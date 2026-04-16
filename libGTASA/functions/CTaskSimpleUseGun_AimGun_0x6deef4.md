# Function: `AimGun`

> **Qualified Name:** `CTaskSimpleUseGun::AimGun`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6deef4` |
| **Signature** | `void AimGun(CTaskSimpleUseGun * this, CPed * pPed)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleUseGun` |
| **Class** | `CTaskSimpleUseGun` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 484 |
| **Body Range** | `0x6deef4` .. `0x6df683` |

## Function Metadata

**Comment:**

TaskAttack.cpp:3360
DWARF DIE: ea958f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void AimGun(CTaskSimpleUseGun * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6deef4
 * Qualified namespace: CTaskSimpleUseGun
 * Class / struct (namespace): CTaskSimpleUseGun
 * Signature: void AimGun(CTaskSimpleUseGun * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AbortIK @ 0x6dda2c | CTaskSimpleUseGun
 * CALLEE: GetTransformedBonePosition @ 0x328ad0 | CPed
 * CALLEE: GetGasTankPosition @ 0x32e290 | CVehicle
 * CALLEE: Find3rdPersonCamTargetVector @ 0x330000 | CCamera
 * CALLEE: LookAt @ 0x31ff90 | IKChainManager_c
 * CALLEE: PointArm @ 0x32fa80 | IKChainManager_c
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: GetBonePosition @ 0x31c100 | CPed
 * CALLEE: Say @ 0x325d10 | CPed
 * CALLEE: PointGunAtPosition @ 0x32bc30 | CPedIK
 * CALLEE: PointGunInDirection @ 0x323a20 | CPedIK
 * CALLEE: RotateTorsoForArm @ 0x32c7d0 | CPedIK
 * CALLEE: IsArmPointing @ 0x31af60 | IKChainManager_c
 * CALLEE: AbortPointArm @ 0x329f30 | IKChainManager_c
 * TYPE: float | float
 * TYPE: CTaskSimpleUseGun * | CTaskSimpleUseGun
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
 * TYPE: byte | byte
 * TYPE: bool | bool
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: RwV3d * | RwV3d
 * TYPE: CMatrix * | CMatrix
 * TYPE: uint | uint
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: CPlayerPedData * | CPlayerPedData
 * TYPE: uint32 * | uint32
 * TYPE: typedef uint32 dword | typedef uint32 dword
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
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskAttack.cpp:3360
   DWARF DIE: ea958f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void AimGun(CTaskSimpleUseGun * this, CPed * pPed) */

void __thiscall CTaskSimpleUseGun::AimGun(CTaskSimpleUseGun *this,CPed *pPed)

{
  byte bVar1;
  CSimpleTransform *pCVar2;
  bool bVar3;
  bool8 bVar4;
  CPed *pCVar5;
  RwV3d *pRVar6;
  int32 offsetBoneTag;
  uint uVar7;
  CMatrix *pCVar8;
  CPlayerPedData *pCVar9;
  CAnimBlendAssociation *pCVar10;
  int32 blendTime;
  uint32 *puVar11;
  uint32 offsetBoneTag_00;
  float fVar12;
  float pitch;
  float fBlendAmount;
  CVector CVar13;
  RwV3d RStack_80;
  RwV3d local_70;
  
                    /* Unresolved local var: float armIKAimRate@[???]
                       Unresolved local var: int32 armIKBlendTime@[???] */
  if (this->m_bAimImmediate == '\0') {
    blendTime = ARM_IK_AIM_BLEND_TIME;
    fVar12 = ARM_IK_AIM_RATE;
    if (((byte)(pPed->m_nPedFlags).field_0x3 >> 2 & 1) == 0) goto LAB_006def5c;
LAB_006def68:
    if (((byte)(pPed->m_ik).m_flags >> 4 & 1) == 0) {
      AbortIK(this,pPed);
    }
    uVar7 = 0x10;
  }
  else {
    blendTime = 0;
    fVar12 = 1.0;
    this->m_bAimImmediate = '\0';
    if (((byte)(pPed->m_nPedFlags).field_0x3 >> 2 & 1) != 0) goto LAB_006def68;
LAB_006def5c:
    if (((byte)this->m_pWeaponInfo->m_nFlags >> 1 & 1) == 0) goto LAB_006def68;
                    /* Begin: inline void SetFlag(CPedIK * this, uint32 flag) */
    uVar7 = 4;
  }
  puVar11 = &(pPed->m_ik).m_flags;
                    /* Begin: inline void ClearFlag(CPedIK * this, uint32 flag) */
  *puVar11 = *puVar11 & 0xffffffeb | uVar7;
  pCVar5 = (CPed *)this->m_pTargetEntity;
  if (pCVar5 == (CPed *)0x0) {
    if ((uVar7 >> 2 & 1) != 0) {
      if ((((pPed->m_pPlayerData != (CPlayerPedData *)0x0) &&
           (((byte)pPed->m_pPlayerData->field_0x48 >> 3 & 1) != 0)) &&
          ((this->m_vecCoords).super_RwV3d.x == 0.0)) &&
         (((this->m_vecCoords).super_RwV3d.y == 0.0 &&
          ((TheCamera.Cams[0].Mode == 0x41 || (TheCamera.Cams[0].Mode == 0x35)))))) {
                    /* Begin: lexical_block_8
                       Unresolved local var: CVector vecTarget@[???]
                       Unresolved local var: CVector vecStart@[???]
                       Unresolved local var: RwV3d offset@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar8 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
        pCVar2 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
        if (pCVar8 != (CMatrix *)0x0) {
          pCVar2 = (CSimpleTransform *)&pCVar8->tx;
        }
        CVar13.super_RwV3d.x = (pCVar2->m_translate).super_RwV3d.x + 0.0;
        CVar13.super_RwV3d.y = (pCVar2->m_translate).super_RwV3d.y + 0.0;
        CVar13.super_RwV3d.z = (pCVar2->m_translate).super_RwV3d.z + 0.7;
        CCamera::Find3rdPersonCamTargetVector
                  (&TheCamera,20.0,CVar13,(CVector *)&local_70,(CVector *)&RStack_80);
        if (0.98 < this->m_pAnim->m_fBlendAmount) {
          IKChainManager_c::LookAt
                    (&g_ikChainMan,"TaskUseGun",pPed,(CEntity *)0x0,9999999,-1,&RStack_80,'\x01',
                     0.25,0xfa,3,'\0');
          this->m_lookIkInUse = '\x01';
        }
        IKChainManager_c::PointArm
                  (&g_ikChainMan,"CTaskSimpleUseGun",0,pPed,(CEntity *)0x0,-1,&RStack_80,fVar12,
                   blendTime,100.0);
        if (((*(byte *)((long)&this->m_pWeaponInfo->m_nFlags + 1) >> 3 & 1) != 0) &&
           (((byte)(pPed->m_nPedFlags).field_0xa >> 1 & 1) == 0)) {
          IKChainManager_c::PointArm
                    (&g_ikChainMan,"CTaskSimpleUseGun",1,pPed,(CEntity *)0x0,-1,&RStack_80,fVar12,
                     blendTime,100.0);
        }
        this->m_armIkInUse = '\x01';
        pRVar6 = &RStack_80;
        goto LAB_006df614;
      }
      if ((this->m_armIkInUse != '\0') && (this->m_lookIkInUse != '\0')) goto LAB_006df61c;
      pRVar6 = &(this->m_vecCoords).super_RwV3d;
      if (((((CVector *)pRVar6)->super_RwV3d).x == 0.0) ||
         ((this->m_vecCoords).super_RwV3d.y == 0.0)) {
                    /* Begin: lexical_block_10
                       Unresolved local var: RwV3d offset@[???] */
        local_70.z = 0.0;
        local_70.x = 0.0;
        local_70.y = 2.0;
        if ((0.98 < this->m_pAnim->m_fBlendAmount) && (this->m_lookIkInUse == '\0')) {
          IKChainManager_c::LookAt
                    (&g_ikChainMan,"TaskUseGun",pPed,(CEntity *)pPed,9999999,0x16,&local_70,'\x01',
                     0.25,0xfa,3,'\0');
          this->m_lookIkInUse = '\x01';
        }
        IKChainManager_c::PointArm
                  (&g_ikChainMan,"CTaskSimpleUseGun",0,pPed,(CEntity *)pPed,0x16,&local_70,fVar12,
                   blendTime,100.0);
        if (((*(byte *)((long)&this->m_pWeaponInfo->m_nFlags + 1) >> 3 & 1) != 0) &&
           (((byte)(pPed->m_nPedFlags).field_0xa >> 1 & 1) == 0)) {
          offsetBoneTag = 0x16;
          pRVar6 = &local_70;
          pCVar5 = pPed;
          goto LAB_006df4cc;
        }
      }
      else {
        if (0.98 < this->m_pAnim->m_fBlendAmount) {
          IKChainManager_c::LookAt
                    (&g_ikChainMan,"TaskUseGun",pPed,(CEntity *)0x0,9999999,-1,pRVar6,'\x01',0.25,
                     0xfa,3,'\0');
        }
        IKChainManager_c::PointArm
                  (&g_ikChainMan,"CTaskSimpleUseGun",0,pPed,(CEntity *)0x0,-1,pRVar6,fVar12,
                   blendTime,100.0);
        if (((*(byte *)((long)&this->m_pWeaponInfo->m_nFlags + 1) >> 3 & 1) != 0) &&
           (((byte)(pPed->m_nPedFlags).field_0xa >> 1 & 1) == 0)) {
          offsetBoneTag = -1;
          pCVar5 = (CPed *)0x0;
LAB_006df4cc:
          IKChainManager_c::PointArm
                    (&g_ikChainMan,"CTaskSimpleUseGun",1,pPed,(CEntity *)pCVar5,offsetBoneTag,pRVar6
                     ,fVar12,blendTime,100.0);
        }
      }
      this->m_armIkInUse = '\x01';
      goto LAB_006df61c;
    }
    pRVar6 = &(this->m_vecCoords).super_RwV3d;
    if (((((CVector *)pRVar6)->super_RwV3d).x == 0.0) || ((this->m_vecCoords).super_RwV3d.y == 0.0))
    {
      bVar3 = CPed::IsPlayer(pPed);
      if (bVar3) {
        fVar12 = pPed->m_fCurrentHeading;
        pitch = pPed->m_pPlayerData->m_fLookPitch;
                    /* Begin: inline float GetBlendAmount(CAnimBlendAssociation * this) */
        fBlendAmount = this->m_pAnim->m_fBlendAmount;
      }
      else {
        fVar12 = pPed->m_fLookHeading;
        pitch = 0.0;
        fBlendAmount = this->m_pAnim->m_fBlendAmount;
      }
      CPedIK::PointGunInDirection(&pPed->m_ik,fVar12,pitch,false,fBlendAmount);
      goto LAB_006df61c;
    }
    pCVar10 = this->m_pAnim;
  }
  else {
                    /* Begin: lexical_block_3 - Disjoint
                       Unresolved local var: CVector posn@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar8 = (pCVar5->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar2 = &(pCVar5->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar8 != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&pCVar8->tx;
    }
    local_70.z = (pCVar2->m_translate).super_RwV3d.z;
    local_70.x = (pCVar2->m_translate).super_RwV3d.x;
    local_70.y = (pCVar2->m_translate).super_RwV3d.y;
    bVar1 = (byte)(pCVar5->super_CPhysical).super_CEntity.m_info & 7;
    if (bVar1 == 2) {
                    /* Begin: inline CEntity * GetTappedGasTankVehicle(void) */
      if (pCVar5 == (CPed *)CVehicle::m_pTappedGasTankVehicle) {
        CVar13 = CVehicle::GetGasTankPosition((CVehicle *)pCVar5);
        local_70.z = CVar13.super_RwV3d.z;
        local_70._0_8_ = CVar13.super_RwV3d._0_8_;
      }
    }
    else if (bVar1 == 3) {
      pCVar9 = pPed->m_pPlayerData;
      if (pCVar9 == (CPlayerPedData *)0x0) {
        CPed::GetBonePosition(pCVar5,&local_70,3,false);
      }
      else {
        local_70.z = (pCVar9->m_vecTargetBoneOffset).super_RwV3d.z;
        local_70.x = (pCVar9->m_vecTargetBoneOffset).super_RwV3d.x;
        local_70.y = (pCVar9->m_vecTargetBoneOffset).super_RwV3d.y;
        CPed::GetTransformedBonePosition(pCVar5,&local_70,pCVar9->m_nTargetBone,false);
      }
    }
    bVar3 = CPed::IsPlayer(pPed);
    if (!bVar3) {
      CPed::Say(pPed,0xdc,0,1.0,'\0','\0','\0');
    }
    if (((byte)(pPed->m_ik).m_flags >> 2 & 1) != 0) {
      if ((this->m_armIkInUse == '\0') || (this->m_lookIkInUse == '\0')) {
                    /* Begin: lexical_block_3_5 - Disjoint
                       Unresolved local var: int32 offsetBoneTag@[???] */
                    /* Begin: inline bool GetIsTypePed(CEntity * this) */
        if (((byte)this->m_pTargetEntity->m_info & 7) == 3) {
          bVar3 = CPed::IsPlayer(pPed);
          if (bVar3) {
            offsetBoneTag_00 = pPed->m_pPlayerData->m_nTargetBone;
            bVar4 = this->m_lookIkInUse;
          }
          else {
            offsetBoneTag_00 = 3;
            bVar4 = this->m_lookIkInUse;
          }
        }
        else {
          offsetBoneTag_00 = 0xffffffff;
          bVar4 = this->m_lookIkInUse;
        }
        if ((bVar4 == '\0') && (0.98 < this->m_pAnim->m_fBlendAmount)) {
          IKChainManager_c::LookAt
                    (&g_ikChainMan,"TaskUseGun",pPed,this->m_pTargetEntity,9999999,offsetBoneTag_00,
                     (RwV3d *)0x0,'\x01',0.25,0xfa,3,'\0');
          this->m_lookIkInUse = '\x01';
        }
        if (this->m_armIkInUse == '\0') {
          IKChainManager_c::PointArm
                    (&g_ikChainMan,"CTaskSimpleUseGun",0,pPed,this->m_pTargetEntity,offsetBoneTag_00
                     ,(RwV3d *)0x0,fVar12,blendTime,100.0);
          if (((*(byte *)((long)&this->m_pWeaponInfo->m_nFlags + 1) >> 3 & 1) != 0) &&
             (((byte)(pPed->m_nPedFlags).field_0xa >> 1 & 1) == 0)) {
            IKChainManager_c::PointArm
                      (&g_ikChainMan,"CTaskSimpleUseGun",1,pPed,this->m_pTargetEntity,
                       offsetBoneTag_00,(RwV3d *)0x0,fVar12,blendTime,100.0);
          }
          this->m_armIkInUse = '\x01';
        }
      }
      pRVar6 = &local_70;
LAB_006df614:
      CPedIK::RotateTorsoForArm(&pPed->m_ik,(CVector *)pRVar6);
      goto LAB_006df61c;
    }
    pCVar10 = this->m_pAnim;
    pRVar6 = &local_70;
  }
                    /* Begin: inline float GetBlendAmount(CAnimBlendAssociation * this) */
  CPedIK::PointGunAtPosition(&pPed->m_ik,(CVector *)pRVar6,pCVar10->m_fBlendAmount);
LAB_006df61c:
  if ((((*(byte *)((long)&this->m_pWeaponInfo->m_nFlags + 1) >> 3 & 1) != 0) &&
      (((byte)(pPed->m_nPedFlags).field_0xa >> 1 & 1) != 0)) &&
     (bVar4 = IKChainManager_c::IsArmPointing(&g_ikChainMan,1,pPed), bVar4 != '\0')) {
    IKChainManager_c::AbortPointArm(&g_ikChainMan,1,pPed,0xfa);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6def18` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x6def18` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x57, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6def20` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 3 | `0x6def20` | **CBRANCH** | `` | `(ram, 0x6def3c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x6def24` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 5 | `0x6def28` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 6 | `0x6def2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 7 | `0x6def2c` | **INDIRECT** | `(ram, 0x98cd80, 4)` | `(ram, 0x98cd80, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x6def2c` | **INDIRECT** | `(ram, 0x98cd84, 4)` | `(ram, 0x98cd84, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x6def2c` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x6def2c` | **INDIRECT** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x6def2c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x57, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6def30` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 13 | `0x6def30` | **PTRSUB** | `(unique, 0x10000302, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6def30` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000302, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6def34` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100001c4, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 16 | `0x6def34` | **CBRANCH** | `` | `(ram, 0x6def5c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 17 | `0x6def34` | **INT_RIGHT** | `(unique, 0x100001c3, 1)` | `(unique, 0x10000a2d, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 18 | `0x6def34` | **INT_AND** | `(unique, 0x100001c4, 1)` | `(unique, 0x100001c3, 1), (const, 0x1, 1)` | Bitwise AND |
| 19 | `0x6def34` | **COPY** | `(unique, 0x10000a0c, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 20 | `0x6def34` | **COPY** | `(unique, 0x10000a1c, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 21 | `0x6def34` | **CAST** | `(unique, 0x10000a2d, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 22 | `0x6def54` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 23 | `0x6def54` | **PTRSUB** | `(unique, 0x10000312, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6def54` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000312, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6def58` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100001c6, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 26 | `0x6def58` | **CBRANCH** | `` | `(ram, 0x6def68, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 27 | `0x6def58` | **INT_RIGHT** | `(unique, 0x100001c5, 1)` | `(unique, 0x10000a2c, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 28 | `0x6def58` | **INT_AND** | `(unique, 0x100001c6, 1)` | `(unique, 0x100001c5, 1), (const, 0x1, 1)` | Bitwise AND |
| 29 | `0x6def58` | **COPY** | `(unique, 0x10000a10, 4)` | `(ram, 0x98cd84, 4)` | Direct copy/assignment of a value |
| 30 | `0x6def58` | **COPY** | `(unique, 0x10000a20, 4)` | `(ram, 0x98cd80, 4)` | Direct copy/assignment of a value |
| 31 | `0x6def58` | **CAST** | `(unique, 0x10000a2c, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 32 | `0x6def5c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 33 | `0x6def5c` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(unique, 0x10000a0c, 4), (unique, 0x10000a10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x6def5c` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(unique, 0x10000a1c, 4), (unique, 0x10000a20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x6def5c` | **MULTIEQUAL** | `(ram, 0x98cd80, 4)` | `(ram, 0x98cd80, 4), (ram, 0x98cd80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x6def5c` | **MULTIEQUAL** | `(ram, 0x98cd84, 4)` | `(ram, 0x98cd84, 4), (ram, 0x98cd84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x6def5c` | **MULTIEQUAL** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x6def5c` | **MULTIEQUAL** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (ram, 0xdb33e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x6def5c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x6def60` | **LOAD** | `(unique, 0x10000970, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 41 | `0x6def60` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x6def60` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10000970, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 43 | `0x6def64` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100001c8, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 44 | `0x6def64` | **CBRANCH** | `` | `(ram, 0x6def88, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 45 | `0x6def64` | **INT_RIGHT** | `(unique, 0x100001c7, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 46 | `0x6def64` | **INT_AND** | `(unique, 0x100001c8, 1)` | `(unique, 0x100001c7, 1), (const, 0x1, 1)` | Bitwise AND |
| 47 | `0x6def64` | **COPY** | `(unique, 0x10000a14, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 48 | `0x6def64` | **COPY** | `(unique, 0x10000a24, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 49 | `0x6def68` | **LOAD** | `(unique, 0x10000974, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 50 | `0x6def68` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(unique, 0x10000a14, 4), (unique, 0x10000a10, 4), (register, 0x40a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x6def68` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(unique, 0x10000a24, 4), (unique, 0x10000a20, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x6def68` | **MULTIEQUAL** | `(ram, 0x98cd80, 4)` | `(ram, 0x98cd80, 4), (ram, 0x98cd80, 4), (ram, 0x98cd80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x6def68` | **MULTIEQUAL** | `(ram, 0x98cd84, 4)` | `(ram, 0x98cd84, 4), (ram, 0x98cd84, 4), (ram, 0x98cd84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x6def68` | **MULTIEQUAL** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x6def68` | **MULTIEQUAL** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (ram, 0xdb33e0, 8), (ram, 0xdb33e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x6def68` | **PTRSUB** | `(unique, 0x10000332, 8)` | `(register, 0x4008, 8), (const, 0x678, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x6def68` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000332, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x6def68` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10000974, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 59 | `0x6def6c` | **PTRSUB** | `(unique, 0x10000342, 8)` | `(register, 0x4008, 8), (const, 0x678, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x6def6c` | **PTRSUB** | `(register, 0x40b0, 8)` | `(unique, 0x10000342, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x6def70` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100001ca, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 62 | `0x6def70` | **CBRANCH** | `` | `(ram, 0x6def80, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 63 | `0x6def70` | **INT_RIGHT** | `(unique, 0x100001c9, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 64 | `0x6def70` | **INT_AND** | `(unique, 0x100001ca, 1)` | `(unique, 0x100001c9, 1), (const, 0x1, 1)` | Bitwise AND |
| 65 | `0x6def7c` | **CALL** | `` | `(ram, 0x6dda2c, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 66 | `0x6def7c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x6def7c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x6def7c` | **INDIRECT** | `(ram, 0x98cd80, 4)` | `(ram, 0x98cd80, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x6def7c` | **INDIRECT** | `(ram, 0x98cd84, 4)` | `(ram, 0x98cd84, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x6def7c` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x6def7c` | **INDIRECT** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x6def80` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| 73 | `0x6def80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x6def80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x6def80` | **MULTIEQUAL** | `(ram, 0x98cd80, 4)` | `(ram, 0x98cd80, 4), (ram, 0x98cd80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x6def80` | **MULTIEQUAL** | `(ram, 0x98cd84, 4)` | `(ram, 0x98cd84, 4), (ram, 0x98cd84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x6def80` | **MULTIEQUAL** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x6def80` | **MULTIEQUAL** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (ram, 0xdb33e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x6def84` | **BRANCH** | `` | `(ram, 0x6def90, 1)` | Unconditional jump to target address |
| 80 | `0x6def8c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 81 | `0x6def90` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 82 | `0x6def90` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (register, 0x40a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x6def90` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x6def90` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x6def90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x6def90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x6def90` | **MULTIEQUAL** | `(ram, 0x98cd80, 4)` | `(ram, 0x98cd80, 4), (ram, 0x98cd80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x6def90` | **MULTIEQUAL** | `(ram, 0x98cd84, 4)` | `(ram, 0x98cd84, 4), (ram, 0x98cd84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x6def90` | **MULTIEQUAL** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x6def90` | **MULTIEQUAL** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (ram, 0xdb33e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x6def9c` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x48f00, 4), (const, 0xffffffeb, 4)` | Bitwise AND |
| 92 | `0x6defa0` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x24900, 4), (register, 0x4040, 4)` | Bitwise OR |
| 93 | `0x6defa4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40b0, 8), (unique, 0x5a100, 4)` | Store value to memory address |
| 94 | `0x6defa4` | **INDIRECT** | `(ram, 0x98cd80, 4)` | `(ram, 0x98cd80, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x6defa4` | **INDIRECT** | `(ram, 0x98cd84, 4)` | `(ram, 0x98cd84, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x6defa4` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x6defa4` | **INDIRECT** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x6defa8` | **LOAD** | `(unique, 0x10000a2e, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 99 | `0x6defa8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x6defa8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000a2e, 8)` | Type cast without changing bit representation |
| 101 | `0x6defac` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 102 | `0x6defac` | **CBRANCH** | `` | `(ram, 0x6df018, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 103 | `0x6defb0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 104 | `0x6defb0` | **PTRSUB** | `(unique, 0x1000035a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x6defb0` | **PTRSUB** | `(unique, 0x1000077d, 8)` | `(unique, 0x1000035a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x6defb0` | **PTRSUB** | `(unique, 0x100008c0, 8)` | `(unique, 0x1000077d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x6defb0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100008c0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x6defb4` | **PTRSUB** | `(unique, 0x1000036a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x6defb4` | **PTRSUB** | `(unique, 0x1000078d, 8)` | `(unique, 0x1000036a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x6defb4` | **PTRSUB** | `(unique, 0x100008d0, 8)` | `(unique, 0x1000078d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x6defb4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100008d0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x6defb8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x6defbc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 114 | `0x6defc0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 115 | `0x6defc0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100009ec, 8), (unique, 0x100009f4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x6defc0` | **COPY** | `(unique, 0x100009ec, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 117 | `0x6defc0` | **COPY** | `(unique, 0x100009f4, 8)` | `(unique, 0x10000a36, 8)` | Direct copy/assignment of a value |
| 118 | `0x6defc0` | **CAST** | `(unique, 0x10000a36, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 119 | `0x6defc4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 120 | `0x6defc4` | **PTRSUB** | `(unique, 0x10000382, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x6defc4` | **PTRSUB** | `(unique, 0x1000079d, 8)` | `(unique, 0x10000382, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x6defc4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000079d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x6defcc` | **PTRSUB** | `(unique, 0x10000978, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x6defcc` | **PTRSUB** | `(unique, 0x10000980, 8)` | `(unique, 0x10000978, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x6defcc` | **PTRSUB** | `(unique, 0x10000988, 8)` | `(unique, 0x10000980, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x6defcc` | **PTRSUB** | `(unique, 0x10000990, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x6defcc` | **PTRSUB** | `(unique, 0x10000998, 8)` | `(unique, 0x10000990, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x6defcc` | **PTRSUB** | `(unique, 0x100009a0, 8)` | `(unique, 0x10000998, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x6defcc` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 130 | `0x6defcc` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000988, 8)` | Load value from memory address |
| 131 | `0x6defcc` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x100009a0, 8)` | Load value from memory address |
| 132 | `0x6defd4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 133 | `0x6defd4` | **PTRSUB** | `(unique, 0x1000039a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x6defd4` | **PTRSUB** | `(unique, 0x100007b5, 8)` | `(unique, 0x1000039a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x6defd4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100007b5, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x6defd8` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000a3e, 1), (const, 0x7, 1)` | Bitwise AND |
| 137 | `0x6defd8` | **CAST** | `(unique, 0x10000a3e, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 138 | `0x6defdc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 139 | `0x6defe0` | **CBRANCH** | `` | `(ram, 0x6df044, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 140 | `0x6defe4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 141 | `0x6defe8` | **CBRANCH** | `` | `(ram, 0x6df32c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 142 | `0x6defec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 143 | `0x6defec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x6deff0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 145 | `0x6deff0` | **CBRANCH** | `` | `(ram, 0x6df31c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 146 | `0x6deff4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 147 | `0x6deff4` | **PTRSUB** | `(unique, 0x100003b2, 8)` | `(register, 0x4040, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x6deff4` | **PTRSUB** | `(unique, 0x100007c5, 8)` | `(unique, 0x100003b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x6deff4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007c5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x6deff8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x6df004` | **PTRSUB** | `(unique, 0x100009a8, 8)` | `(register, 0x4040, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x6df004` | **PTRSUB** | `(unique, 0x100009b0, 8)` | `(unique, 0x100009a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x6df004` | **PTRSUB** | `(unique, 0x100009b8, 8)` | `(unique, 0x100009b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x6df004` | **PTRSUB** | `(unique, 0x100009c0, 8)` | `(register, 0x4040, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x6df004` | **PTRSUB** | `(unique, 0x100009c8, 8)` | `(unique, 0x100009c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x6df004` | **PTRSUB** | `(unique, 0x100009d0, 8)` | `(unique, 0x100009c8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x6df004` | **PIECE** | `(register, 0x4048, 8)` | `(register, 0x404c, 4), (register, 0x4048, 4)` | Concatenate two values into a larger one |
| 158 | `0x6df004` | **LOAD** | `(register, 0x4048, 4)` | `(const, 0x1b1, 4), (unique, 0x100009b8, 8)` | Load value from memory address |
| 159 | `0x6df004` | **LOAD** | `(register, 0x404c, 4)` | `(const, 0x1b1, 4), (unique, 0x100009d0, 8)` | Load value from memory address |
| 160 | `0x6df00c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 161 | `0x6df00c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x6df010` | **CALL** | `` | `(ram, 0x328ad0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (uni...` | Direct function call |
| 163 | `0x6df010` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(register, 0x4048, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x6df010` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x48f00, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x6df010` | **INDIRECT** | `(ram, 0x98cd80, 4)` | `(ram, 0x98cd80, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x6df010` | **INDIRECT** | `(ram, 0x98cd84, 4)` | `(ram, 0x98cd84, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x6df010` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x6df010` | **INDIRECT** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x6df014` | **BRANCH** | `` | `(ram, 0x6df32c, 1)` | Unconditional jump to target address |
| 170 | `0x6df018` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x678, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x6df01c` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 172 | `0x6df01c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 173 | `0x6df01c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 174 | `0x6df01c` | **CBRANCH** | `` | `(ram, 0x6df068, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 175 | `0x6df024` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100007d5, 8)` | Load value from memory address |
| 176 | `0x6df024` | **PTRSUB** | `(unique, 0x10000a61, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x6df024` | **PTRSUB** | `(unique, 0x100003f2, 8)` | `(unique, 0x10000a69, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x6df024` | **PTRSUB** | `(unique, 0x100007d5, 8)` | `(unique, 0x100003f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x6df024` | **PTRSUB** | `(register, 0x4008, 8)` | `(unique, 0x10000a61, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 180 | `0x6df024` | **CAST** | `(unique, 0x10000a69, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 181 | `0x6df028` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 182 | `0x6df02c` | **CBRANCH** | `` | `(ram, 0x6df2f8, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 183 | `0x6df030` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 184 | `0x6df030` | **PTRSUB** | `(unique, 0x100003fa, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x6df030` | **PTRSUB** | `(unique, 0x100007dd, 8)` | `(unique, 0x100003fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x6df030` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007dd, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x6df034` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 188 | `0x6df038` | **CBRANCH** | `` | `(ram, 0x6df2f8, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 189 | `0x6df03c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 190 | `0x6df03c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x6df040` | **BRANCH** | `` | `(ram, 0x6df36c, 1)` | Unconditional jump to target address |
| 192 | `0x6df050` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (unique, 0x10000a3f, 8)` | Integer equality comparison (==) |
| 193 | `0x6df050` | **CAST** | `(unique, 0x10000a3f, 8)` | `(ram, 0xdb33e0, 8)` | Type cast without changing bit representation |
| 194 | `0x6df054` | **CBRANCH** | `` | `(ram, 0x6df32c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 195 | `0x6df058` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x32e290, 8), (unique, 0x10000a47, 8)` | Direct function call |
| 196 | `0x6df058` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 197 | `0x6df058` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(register, 0x4040, 8), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x6df058` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x48f00, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x6df058` | **INDIRECT** | `(ram, 0x98cd80, 4)` | `(ram, 0x98cd80, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x6df058` | **INDIRECT** | `(ram, 0x98cd84, 4)` | `(ram, 0x98cd84, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x6df058` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x6df058` | **INDIRECT** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x6df058` | **CAST** | `(unique, 0x10000a47, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 204 | `0x6df05c` | **SUBPIECE** | `(stack, 0xffffffffffffff90, 8)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 205 | `0x6df064` | **BRANCH** | `` | `(ram, 0x6df32c, 1)` | Unconditional jump to target address |
| 206 | `0x6df068` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 207 | `0x6df068` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x6df06c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 209 | `0x6df06c` | **CBRANCH** | `` | `(ram, 0x6df1f4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 210 | `0x6df070` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 211 | `0x6df070` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x6df074` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100001cc, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 213 | `0x6df074` | **CBRANCH** | `` | `(ram, 0x6df1f4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 214 | `0x6df074` | **INT_RIGHT** | `(unique, 0x100001cb, 1)` | `(unique, 0x10000a79, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 215 | `0x6df074` | **INT_AND** | `(unique, 0x100001cc, 1)` | `(unique, 0x100001cb, 1), (const, 0x1, 1)` | Bitwise AND |
| 216 | `0x6df074` | **CAST** | `(unique, 0x10000a79, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 217 | `0x6df078` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100007ed, 8)` | Load value from memory address |
| 218 | `0x6df078` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x6df078` | **PTRSUB** | `(unique, 0x1000042a, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x6df078` | **PTRSUB** | `(unique, 0x100007ed, 8)` | `(unique, 0x1000042a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x6df07c` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 222 | `0x6df080` | **CBRANCH** | `` | `(ram, 0x6df1f4, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 223 | `0x6df084` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 224 | `0x6df084` | **PTRSUB** | `(unique, 0x10000432, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x6df084` | **PTRSUB** | `(unique, 0x100007f5, 8)` | `(unique, 0x10000432, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x6df084` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007f5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x6df088` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 228 | `0x6df08c` | **CBRANCH** | `` | `(ram, 0x6df1f4, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 229 | `0x6df09c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xcbaa56, 2), (const, 0x41, 2)` | Integer equality comparison (==) |
| 230 | `0x6df0a0` | **CBRANCH** | `` | `(ram, 0x6df0ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 231 | `0x6df0a4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xcbaa56, 2), (const, 0x35, 2)` | Integer equality comparison (==) |
| 232 | `0x6df0a8` | **CBRANCH** | `` | `(ram, 0x6df1f4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 233 | `0x6df0ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 234 | `0x6df0ac` | **PTRSUB** | `(unique, 0x10000442, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x6df0ac` | **PTRSUB** | `(unique, 0x10000805, 8)` | `(unique, 0x10000442, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x6df0ac` | **PTRSUB** | `(unique, 0x10000908, 8)` | `(unique, 0x10000805, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x6df0ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000908, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x6df0b4` | **PTRSUB** | `(unique, 0x10000452, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x6df0b4` | **PTRSUB** | `(unique, 0x10000815, 8)` | `(unique, 0x10000452, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x6df0b4` | **PTRSUB** | `(unique, 0x10000918, 8)` | `(unique, 0x10000815, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x6df0b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000918, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x6df0bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x6df0c0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 244 | `0x6df0c4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 245 | `0x6df0c4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100009dc, 8), (unique, 0x100009e4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x6df0c4` | **COPY** | `(unique, 0x100009dc, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 247 | `0x6df0c4` | **COPY** | `(unique, 0x100009e4, 8)` | `(unique, 0x10000ac4, 8)` | Direct copy/assignment of a value |
| 248 | `0x6df0c4` | **CAST** | `(unique, 0x10000ac4, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 249 | `0x6df0c8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000928, 8)` | Load value from memory address |
| 250 | `0x6df0c8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 251 | `0x6df0c8` | **PTRSUB** | `(unique, 0x1000046a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x6df0c8` | **PTRSUB** | `(unique, 0x10000472, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x6df0c8` | **PTRSUB** | `(unique, 0x10000825, 8)` | `(unique, 0x1000046a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x6df0c8` | **PTRSUB** | `(unique, 0x1000082d, 8)` | `(unique, 0x10000472, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x6df0c8` | **PTRSUB** | `(unique, 0x10000928, 8)` | `(unique, 0x10000825, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x6df0c8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000082d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x6df0cc` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 258 | `0x6df0cc` | **PTRSUB** | `(unique, 0x10000482, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x6df0cc` | **PTRSUB** | `(unique, 0x1000083d, 8)` | `(unique, 0x10000482, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x6df0cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000083d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x6df0dc` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point addition |
| 262 | `0x6df0e0` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Floating-point addition |
| 263 | `0x6df0e4` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x3f333333, 4)` | Floating-point addition |
| 264 | `0x6df0ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x6df0f0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x6df0f4` | **CALL** | `` | `(ram, 0x330000, 8), (unique, 0x10000282, 8), (const, 0x41a00000, 4), ...` | Direct function call |
| 267 | `0x6df0f4` | **PIECE** | `(VARIABLE, 0x10, 12)` | `(register, 0x5060, 4), (VARIABLE, 0x20, 8)` | Concatenate two values into a larger one |
| 268 | `0x6df0f4` | **PIECE** | `(VARIABLE, 0x20, 8)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Concatenate two values into a larger one |
| 269 | `0x6df0f4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x38f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x6df0f4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x6df0f4` | **INDIRECT** | `(ram, 0x98cd80, 4)` | `(ram, 0x98cd80, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x6df0f4` | **INDIRECT** | `(ram, 0x98cd84, 4)` | `(ram, 0x98cd84, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x6df0f4` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0x38f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x6df0f4` | **INDIRECT** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (const, 0x38f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x6df0f4` | **PTRSUB** | `(unique, 0x10000282, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x6df0f4` | **CAST** | `(unique, 0x10000acc, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 277 | `0x6df0f4` | **CAST** | `(unique, 0x10000ad4, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 278 | `0x6df0f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 279 | `0x6df0f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x6df104` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 281 | `0x6df104` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x6df10c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3f7ae148, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 283 | `0x6df10c` | **CBRANCH** | `` | `(ram, 0x6df160, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 284 | `0x6df13c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x6df158` | **CALL** | `` | `(ram, 0x31ff90, 8), (unique, 0x1000028a, 8), (unique, 0x1000022a, 8),...` | Direct function call |
| 286 | `0x6df158` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x6df158` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x6df158` | **INDIRECT** | `(ram, 0x98cd80, 4)` | `(ram, 0x98cd80, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x6df158` | **INDIRECT** | `(ram, 0x98cd84, 4)` | `(ram, 0x98cd84, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x6df158` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x6df158` | **INDIRECT** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x6df158` | **COPY** | `(unique, 0x1000022a, 8)` | `(const, 0x85ef66, 8)` | Direct copy/assignment of a value |
| 293 | `0x6df158` | **PTRSUB** | `(unique, 0x1000028a, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x6df15c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 295 | `0x6df15c` | **INDIRECT** | `(ram, 0x98cd80, 4)` | `(ram, 0x98cd80, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x6df15c` | **INDIRECT** | `(ram, 0x98cd84, 4)` | `(ram, 0x98cd84, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x6df15c` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0x3de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x6df15c` | **INDIRECT** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (const, 0x3de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x6df15c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x56, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x6df160` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 301 | `0x6df160` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 302 | `0x6df160` | **MULTIEQUAL** | `(ram, 0x98cd80, 4)` | `(ram, 0x98cd80, 4), (ram, 0x98cd80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 303 | `0x6df160` | **MULTIEQUAL** | `(ram, 0x98cd84, 4)` | `(ram, 0x98cd84, 4), (ram, 0x98cd84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 304 | `0x6df160` | **MULTIEQUAL** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 305 | `0x6df160` | **MULTIEQUAL** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (ram, 0xdb33e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 306 | `0x6df17c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x6df198` | **CALL** | `` | `(ram, 0x32fa80, 8), (unique, 0x10000292, 8), (unique, 0x1000024a, 8),...` | Direct function call |
| 308 | `0x6df198` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x6df198` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x6df198` | **INDIRECT** | `(ram, 0x98cd80, 4)` | `(ram, 0x98cd80, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x6df198` | **INDIRECT** | `(ram, 0x98cd84, 4)` | `(ram, 0x98cd84, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x6df198` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0x405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x6df198` | **INDIRECT** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (const, 0x405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x6df198` | **COPY** | `(unique, 0x1000024a, 8)` | `(const, 0x85ef71, 8)` | Direct copy/assignment of a value |
| 315 | `0x6df198` | **PTRSUB** | `(unique, 0x10000292, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x6df19c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 317 | `0x6df19c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x6df1a0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 319 | `0x6df1a0` | **PTRSUB** | `(unique, 0x100004d2, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x6df1a0` | **INT_ADD** | `(unique, 0x10000ae4, 8)` | `(unique, 0x10000adc, 8), (const, 0x1, 8)` | Integer addition |
| 321 | `0x6df1a0` | **CAST** | `(unique, 0x10000adc, 8)` | `(unique, 0x100004d2, 8)` | Type cast without changing bit representation |
| 322 | `0x6df1a0` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000ae4, 8)` | Type cast without changing bit representation |
| 323 | `0x6df1a4` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100001d6, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 324 | `0x6df1a4` | **CBRANCH** | `` | `(ram, 0x6df1e4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 325 | `0x6df1a4` | **INT_RIGHT** | `(unique, 0x100001d5, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 326 | `0x6df1a4` | **INT_AND** | `(unique, 0x100001d6, 1)` | `(unique, 0x100001d5, 1), (const, 0x1, 1)` | Bitwise AND |
| 327 | `0x6df1a8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 328 | `0x6df1a8` | **PTRSUB** | `(unique, 0x100004e2, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 329 | `0x6df1a8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100004e2, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x6df1ac` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100001d8, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 331 | `0x6df1ac` | **CBRANCH** | `` | `(ram, 0x6df1e4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 332 | `0x6df1ac` | **INT_RIGHT** | `(unique, 0x100001d7, 1)` | `(unique, 0x10000aec, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 333 | `0x6df1ac` | **INT_AND** | `(unique, 0x100001d8, 1)` | `(unique, 0x100001d7, 1), (const, 0x1, 1)` | Bitwise AND |
| 334 | `0x6df1ac` | **CAST** | `(unique, 0x10000aec, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 335 | `0x6df1c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x6df1e0` | **CALL** | `` | `(ram, 0x32fa80, 8), (unique, 0x1000029a, 8), (unique, 0x10000252, 8),...` | Direct function call |
| 337 | `0x6df1e0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x6df1e0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x6df1e0` | **INDIRECT** | `(ram, 0x98cd80, 4)` | `(ram, 0x98cd80, 4), (const, 0x436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x6df1e0` | **INDIRECT** | `(ram, 0x98cd84, 4)` | `(ram, 0x98cd84, 4), (const, 0x436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x6df1e0` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0x436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x6df1e0` | **INDIRECT** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (const, 0x436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x6df1e0` | **COPY** | `(unique, 0x10000252, 8)` | `(const, 0x85ef71, 8)` | Direct copy/assignment of a value |
| 344 | `0x6df1e0` | **PTRSUB** | `(unique, 0x1000029a, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 345 | `0x6df1e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 346 | `0x6df1e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 347 | `0x6df1e4` | **MULTIEQUAL** | `(ram, 0x98cd80, 4)` | `(ram, 0x98cd80, 4), (ram, 0x98cd80, 4), (ram, 0x98cd80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 348 | `0x6df1e4` | **MULTIEQUAL** | `(ram, 0x98cd84, 4)` | `(ram, 0x98cd84, 4), (ram, 0x98cd84, 4), (ram, 0x98cd84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 349 | `0x6df1e4` | **MULTIEQUAL** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 350 | `0x6df1e4` | **MULTIEQUAL** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (ram, 0xdb33e0, 8), (ram, 0xdb33e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 351 | `0x6df1e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 352 | `0x6df1e8` | **INDIRECT** | `(ram, 0x98cd80, 4)` | `(ram, 0x98cd80, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x6df1e8` | **INDIRECT** | `(ram, 0x98cd84, 4)` | `(ram, 0x98cd84, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x6df1e8` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x6df1e8` | **INDIRECT** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x6df1e8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x55, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x6df1ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 358 | `0x6df1f0` | **BRANCH** | `` | `(ram, 0x6df614, 1)` | Unconditional jump to target address |
| 359 | `0x6df1f4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 360 | `0x6df1f4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x55, 8)` | Pointer subtraction or struct field offset access |
| 361 | `0x6df1f8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 362 | `0x6df1f8` | **CBRANCH** | `` | `(ram, 0x6df204, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 363 | `0x6df1fc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 364 | `0x6df1fc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x56, 8)` | Pointer subtraction or struct field offset access |
| 365 | `0x6df200` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 366 | `0x6df200` | **CBRANCH** | `` | `(ram, 0x6df61c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 367 | `0x6df208` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000855, 8)` | Load value from memory address |
| 368 | `0x6df208` | **PTRSUB** | `(unique, 0x10000a7a, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 369 | `0x6df208` | **PTRSUB** | `(unique, 0x10000522, 8)` | `(unique, 0x10000a82, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 370 | `0x6df208` | **PTRSUB** | `(unique, 0x10000855, 8)` | `(unique, 0x10000522, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 371 | `0x6df208` | **PTRSUB** | `(register, 0x40b0, 8)` | `(unique, 0x10000a7a, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 372 | `0x6df208` | **CAST** | `(unique, 0x10000a82, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 373 | `0x6df20c` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 374 | `0x6df210` | **CBRANCH** | `` | `(ram, 0x6df3d0, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 375 | `0x6df214` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 376 | `0x6df214` | **PTRSUB** | `(unique, 0x1000052a, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 377 | `0x6df214` | **PTRSUB** | `(unique, 0x1000085d, 8)` | `(unique, 0x1000052a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 378 | `0x6df214` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000085d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 379 | `0x6df218` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 380 | `0x6df21c` | **CBRANCH** | `` | `(ram, 0x6df3d0, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 381 | `0x6df220` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 382 | `0x6df220` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 383 | `0x6df22c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 384 | `0x6df22c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 385 | `0x6df234` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3f7ae148, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 386 | `0x6df234` | **CBRANCH** | `` | `(ram, 0x6df280, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 387 | `0x6df27c` | **CALL** | `` | `(ram, 0x31ff90, 8), (unique, 0x100002a2, 8), (unique, 0x10000232, 8),...` | Direct function call |
| 388 | `0x6df27c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x6df27c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x6df27c` | **INDIRECT** | `(ram, 0x98cd80, 4)` | `(ram, 0x98cd80, 4), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x6df27c` | **INDIRECT** | `(ram, 0x98cd84, 4)` | `(ram, 0x98cd84, 4), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x6df27c` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x6df27c` | **INDIRECT** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x6df27c` | **COPY** | `(unique, 0x10000232, 8)` | `(const, 0x85ef66, 8)` | Direct copy/assignment of a value |
| 395 | `0x6df27c` | **PTRSUB** | `(unique, 0x100002a2, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 396 | `0x6df280` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 397 | `0x6df280` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 398 | `0x6df280` | **MULTIEQUAL** | `(ram, 0x98cd80, 4)` | `(ram, 0x98cd80, 4), (ram, 0x98cd80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 399 | `0x6df280` | **MULTIEQUAL** | `(ram, 0x98cd84, 4)` | `(ram, 0x98cd84, 4), (ram, 0x98cd84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 400 | `0x6df280` | **MULTIEQUAL** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 401 | `0x6df280` | **MULTIEQUAL** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (ram, 0xdb33e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 402 | `0x6df2b8` | **CALL** | `` | `(ram, 0x32fa80, 8), (unique, 0x100002aa, 8), (unique, 0x1000025a, 8),...` | Direct function call |
| 403 | `0x6df2b8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x4db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x6df2b8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x4db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x6df2b8` | **INDIRECT** | `(ram, 0x98cd80, 4)` | `(ram, 0x98cd80, 4), (const, 0x4db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x6df2b8` | **INDIRECT** | `(ram, 0x98cd84, 4)` | `(ram, 0x98cd84, 4), (const, 0x4db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x6df2b8` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0x4db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x6df2b8` | **INDIRECT** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (const, 0x4db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x6df2b8` | **COPY** | `(unique, 0x1000025a, 8)` | `(const, 0x85ef71, 8)` | Direct copy/assignment of a value |
| 410 | `0x6df2b8` | **PTRSUB** | `(unique, 0x100002aa, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 411 | `0x6df2bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 412 | `0x6df2bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 413 | `0x6df2c0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 414 | `0x6df2c0` | **PTRSUB** | `(unique, 0x10000552, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 415 | `0x6df2c0` | **INT_ADD** | `(unique, 0x10000ab3, 8)` | `(unique, 0x10000aab, 8), (const, 0x1, 8)` | Integer addition |
| 416 | `0x6df2c0` | **CAST** | `(unique, 0x10000aab, 8)` | `(unique, 0x10000552, 8)` | Type cast without changing bit representation |
| 417 | `0x6df2c0` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000ab3, 8)` | Type cast without changing bit representation |
| 418 | `0x6df2c4` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100001da, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 419 | `0x6df2c4` | **CBRANCH** | `` | `(ram, 0x6df4dc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 420 | `0x6df2c4` | **INT_RIGHT** | `(unique, 0x100001d9, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 421 | `0x6df2c4` | **INT_AND** | `(unique, 0x100001da, 1)` | `(unique, 0x100001d9, 1), (const, 0x1, 1)` | Bitwise AND |
| 422 | `0x6df2c8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 423 | `0x6df2c8` | **PTRSUB** | `(unique, 0x10000562, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 424 | `0x6df2c8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000562, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 425 | `0x6df2cc` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100001dc, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 426 | `0x6df2cc` | **CBRANCH** | `` | `(ram, 0x6df4dc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 427 | `0x6df2cc` | **INT_RIGHT** | `(unique, 0x100001db, 1)` | `(unique, 0x10000abb, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 428 | `0x6df2cc` | **INT_AND** | `(unique, 0x100001dc, 1)` | `(unique, 0x100001db, 1), (const, 0x1, 1)` | Bitwise AND |
| 429 | `0x6df2cc` | **CAST** | `(unique, 0x10000abb, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 430 | `0x6df2e4` | **COPY** | `(register, 0x4028, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 431 | `0x6df2ec` | **COPY** | `(register, 0x4020, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 432 | `0x6df2f4` | **BRANCH** | `` | `(ram, 0x6df4cc, 1)` | Unconditional jump to target address |
| 433 | `0x6df2f4` | **COPY** | `(unique, 0x100009fc, 8)` | `(register, 0x4020, 8)` | Direct copy/assignment of a value |
| 434 | `0x6df2fc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4008, 8)` | Direct function call |
| 435 | `0x6df2fc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x6df2fc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x6df2fc` | **INDIRECT** | `(ram, 0x98cd80, 4)` | `(ram, 0x98cd80, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x6df2fc` | **INDIRECT** | `(ram, 0x98cd84, 4)` | `(ram, 0x98cd84, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x6df2fc` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x6df2fc` | **INDIRECT** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x6df300` | **CBRANCH** | `` | `(ram, 0x6df4e8, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 442 | `0x6df304` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 443 | `0x6df304` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 444 | `0x6df308` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 445 | `0x6df308` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 446 | `0x6df30c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 447 | `0x6df30c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x6c4, 8)` | Pointer subtraction or struct field offset access |
| 448 | `0x6df310` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 449 | `0x6df310` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 450 | `0x6df314` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 451 | `0x6df314` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 452 | `0x6df318` | **BRANCH** | `` | `(ram, 0x6df4f8, 1)` | Unconditional jump to target address |
| 453 | `0x6df31c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 454 | `0x6df328` | **CALL** | `` | `(ram, 0x31c100, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 455 | `0x6df328` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(register, 0x4040, 8), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x6df328` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x48f00, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x6df328` | **INDIRECT** | `(ram, 0x98cd80, 4)` | `(ram, 0x98cd80, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x6df328` | **INDIRECT** | `(ram, 0x98cd84, 4)` | `(ram, 0x98cd84, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x6df328` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x6df328` | **INDIRECT** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x6df32c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 462 | `0x6df32c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x48f00, 4), (stack, 0xffffffffffffff98, 4), (stack, 0xfffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 463 | `0x6df32c` | **MULTIEQUAL** | `(ram, 0x98cd80, 4)` | `(ram, 0x98cd80, 4), (ram, 0x98cd80, 4), (ram, 0x98cd80, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 464 | `0x6df32c` | **MULTIEQUAL** | `(ram, 0x98cd84, 4)` | `(ram, 0x98cd84, 4), (ram, 0x98cd84, 4), (ram, 0x98cd84, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 465 | `0x6df32c` | **MULTIEQUAL** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 466 | `0x6df32c` | **MULTIEQUAL** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (ram, 0xdb33e0, 8), (ram, 0xdb33e0, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 467 | `0x6df330` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4008, 8)` | Direct function call |
| 468 | `0x6df330` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x6df330` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x6df330` | **INDIRECT** | `(ram, 0x98cd80, 4)` | `(ram, 0x98cd80, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x6df330` | **INDIRECT** | `(ram, 0x98cd84, 4)` | `(ram, 0x98cd84, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x6df330` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x6df330` | **INDIRECT** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x6df334` | **CBRANCH** | `` | `(ram, 0x6df358, 1), (unique, 0x10000213, 1)` | Conditional branch based on boolean condition |
| 475 | `0x6df334` | **BOOL_NEGATE** | `(unique, 0x10000213, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 476 | `0x6df354` | **CALL** | `` | `(ram, 0x325d10, 8), (register, 0x4008, 8), (const, 0xdc, 2), (const, ...` | Direct function call |
| 477 | `0x6df354` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x6df354` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x6df354` | **INDIRECT** | `(ram, 0x98cd80, 4)` | `(ram, 0x98cd80, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x6df354` | **INDIRECT** | `(ram, 0x98cd84, 4)` | `(ram, 0x98cd84, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x6df354` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x6df354` | **INDIRECT** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x6df358` | **LOAD** | `(unique, 0x100009d8, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 484 | `0x6df358` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 485 | `0x6df358` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 486 | `0x6df358` | **MULTIEQUAL** | `(ram, 0x98cd80, 4)` | `(ram, 0x98cd80, 4), (ram, 0x98cd80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 487 | `0x6df358` | **MULTIEQUAL** | `(ram, 0x98cd84, 4)` | `(ram, 0x98cd84, 4), (ram, 0x98cd84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 488 | `0x6df358` | **MULTIEQUAL** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 489 | `0x6df358` | **MULTIEQUAL** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (ram, 0xdb33e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 490 | `0x6df358` | **PTRSUB** | `(unique, 0x100005a2, 8)` | `(register, 0x4008, 8), (const, 0x678, 8)` | Pointer subtraction or struct field offset access |
| 491 | `0x6df358` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100005a2, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 492 | `0x6df358` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x100009d8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 493 | `0x6df360` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100001de, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 494 | `0x6df360` | **CBRANCH** | `` | `(ram, 0x6df37c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 495 | `0x6df360` | **INT_RIGHT** | `(unique, 0x100001dd, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 496 | `0x6df360` | **INT_AND** | `(unique, 0x100001de, 1)` | `(unique, 0x100001dd, 1), (const, 0x1, 1)` | Bitwise AND |
| 497 | `0x6df364` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 498 | `0x6df364` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 499 | `0x6df368` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 500 | `0x6df36c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 501 | `0x6df36c` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x23700, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 502 | `0x6df36c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 503 | `0x6df36c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 504 | `0x6df36c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 505 | `0x6df36c` | **MULTIEQUAL** | `(ram, 0x98cd80, 4)` | `(ram, 0x98cd80, 4), (ram, 0x98cd80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 506 | `0x6df36c` | **MULTIEQUAL** | `(ram, 0x98cd84, 4)` | `(ram, 0x98cd84, 4), (ram, 0x98cd84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 507 | `0x6df36c` | **MULTIEQUAL** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 508 | `0x6df36c` | **MULTIEQUAL** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (ram, 0xdb33e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 509 | `0x6df36c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 510 | `0x6df36c` | **PTRSUB** | `(register, 0x40b0, 8)` | `(register, 0x4008, 8), (const, 0x678, 8)` | Pointer subtraction or struct field offset access |
| 511 | `0x6df374` | **CALL** | `` | `(ram, 0x32bc30, 8), (register, 0x40b0, 8), (unique, 0x10000a71, 8), (...` | Direct function call |
| 512 | `0x6df374` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x6df374` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x6df374` | **INDIRECT** | `(ram, 0x98cd80, 4)` | `(ram, 0x98cd80, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x6df374` | **INDIRECT** | `(ram, 0x98cd84, 4)` | `(ram, 0x98cd84, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x6df374` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x6df374` | **INDIRECT** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x6df374` | **CAST** | `(unique, 0x10000a71, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 519 | `0x6df378` | **BRANCH** | `` | `(ram, 0x6df61c, 1)` | Unconditional jump to target address |
| 520 | `0x6df37c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 521 | `0x6df37c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x55, 8)` | Pointer subtraction or struct field offset access |
| 522 | `0x6df380` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 523 | `0x6df380` | **CBRANCH** | `` | `(ram, 0x6df38c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 524 | `0x6df384` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 525 | `0x6df384` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x56, 8)` | Pointer subtraction or struct field offset access |
| 526 | `0x6df388` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 527 | `0x6df388` | **CBRANCH** | `` | `(ram, 0x6df610, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 528 | `0x6df38c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 529 | `0x6df38c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 530 | `0x6df390` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 531 | `0x6df390` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 532 | `0x6df394` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000a4f, 1), (const, 0x7, 1)` | Bitwise AND |
| 533 | `0x6df394` | **CAST** | `(unique, 0x10000a4f, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 534 | `0x6df398` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 535 | `0x6df39c` | **CBRANCH** | `` | `(ram, 0x6df3c0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 536 | `0x6df3a4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4008, 8)` | Direct function call |
| 537 | `0x6df3a4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x6df3a4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x6df3a4` | **INDIRECT** | `(ram, 0x98cd80, 4)` | `(ram, 0x98cd80, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x6df3a4` | **INDIRECT** | `(ram, 0x98cd84, 4)` | `(ram, 0x98cd84, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x6df3a4` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x6df3a4` | **INDIRECT** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x6df3a8` | **CBRANCH** | `` | `(ram, 0x6df508, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 544 | `0x6df3ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 545 | `0x6df3ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 546 | `0x6df3b0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 547 | `0x6df3b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 548 | `0x6df3b4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 549 | `0x6df3b4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x56, 8)` | Pointer subtraction or struct field offset access |
| 550 | `0x6df3c0` | **COPY** | `(register, 0x40b8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 551 | `0x6df3c4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 552 | `0x6df3c4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x56, 8)` | Pointer subtraction or struct field offset access |
| 553 | `0x6df3c8` | **INT_EQUAL** | `(unique, 0x10000895, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 554 | `0x6df3c8` | **CBRANCH** | `` | `(ram, 0x6df57c, 1), (unique, 0x10000895, 1)` | Conditional branch based on boolean condition |
| 555 | `0x6df3c8` | **MULTIEQUAL** | `(unique, 0x10000896, 4)` | `(unique, 0x48f00, 4), (register, 0x40b8, 4), (register, 0x40b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 556 | `0x6df3c8` | **MULTIEQUAL** | `(unique, 0x1000089a, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 557 | `0x6df3c8` | **MULTIEQUAL** | `(unique, 0x100008a2, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 558 | `0x6df3c8` | **MULTIEQUAL** | `(unique, 0x100008a6, 4)` | `(ram, 0x98cd80, 4), (ram, 0x98cd80, 4), (ram, 0x98cd80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 559 | `0x6df3c8` | **MULTIEQUAL** | `(unique, 0x100008aa, 4)` | `(ram, 0x98cd84, 4), (ram, 0x98cd84, 4), (ram, 0x98cd84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 560 | `0x6df3c8` | **MULTIEQUAL** | `(unique, 0x100008ae, 2)` | `(ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 561 | `0x6df3c8` | **MULTIEQUAL** | `(unique, 0x100008b0, 8)` | `(ram, 0xdb33e0, 8), (ram, 0xdb33e0, 8), (ram, 0xdb33e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 562 | `0x6df3c8` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 563 | `0x6df3e0` | **COPY** | `(stack, 0xffffffffffffff98, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 564 | `0x6df3e4` | **PIECE** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff90, 4)` | Concatenate two values into a larger one |
| 565 | `0x6df3e4` | **COPY** | `(stack, 0xffffffffffffff90, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 566 | `0x6df3e4` | **COPY** | `(stack, 0xffffffffffffff94, 4)` | `(const, 0x40000000, 4)` | Direct copy/assignment of a value |
| 567 | `0x6df3e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 568 | `0x6df3e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 569 | `0x6df3f4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 570 | `0x6df3f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 571 | `0x6df3fc` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3f7ae148, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 572 | `0x6df3fc` | **CBRANCH** | `` | `(ram, 0x6df458, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 573 | `0x6df400` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 574 | `0x6df400` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x56, 8)` | Pointer subtraction or struct field offset access |
| 575 | `0x6df404` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 576 | `0x6df404` | **CBRANCH** | `` | `(ram, 0x6df458, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 577 | `0x6df434` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 578 | `0x6df450` | **CALL** | `` | `(ram, 0x31ff90, 8), (unique, 0x100002b2, 8), (unique, 0x1000023a, 8),...` | Direct function call |
| 579 | `0x6df450` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x56e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x6df450` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x56e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x6df450` | **INDIRECT** | `(ram, 0x98cd80, 4)` | `(ram, 0x98cd80, 4), (const, 0x56e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x6df450` | **INDIRECT** | `(ram, 0x98cd84, 4)` | `(ram, 0x98cd84, 4), (const, 0x56e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x6df450` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0x56e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x6df450` | **INDIRECT** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (const, 0x56e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x6df450` | **COPY** | `(unique, 0x1000023a, 8)` | `(const, 0x85ef66, 8)` | Direct copy/assignment of a value |
| 586 | `0x6df450` | **PTRSUB** | `(unique, 0x100002b2, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 587 | `0x6df450` | **CAST** | `(unique, 0x10000a8a, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 588 | `0x6df454` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 589 | `0x6df454` | **INDIRECT** | `(ram, 0x98cd80, 4)` | `(ram, 0x98cd80, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x6df454` | **INDIRECT** | `(ram, 0x98cd84, 4)` | `(ram, 0x98cd84, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x6df454` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x6df454` | **INDIRECT** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x6df454` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x56, 8)` | Pointer subtraction or struct field offset access |
| 594 | `0x6df458` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 595 | `0x6df458` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 596 | `0x6df458` | **MULTIEQUAL** | `(ram, 0x98cd80, 4)` | `(ram, 0x98cd80, 4), (ram, 0x98cd80, 4), (ram, 0x98cd80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 597 | `0x6df458` | **MULTIEQUAL** | `(ram, 0x98cd84, 4)` | `(ram, 0x98cd84, 4), (ram, 0x98cd84, 4), (ram, 0x98cd84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 598 | `0x6df458` | **MULTIEQUAL** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 599 | `0x6df458` | **MULTIEQUAL** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (ram, 0xdb33e0, 8), (ram, 0xdb33e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 600 | `0x6df474` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 601 | `0x6df490` | **CALL** | `` | `(ram, 0x32fa80, 8), (unique, 0x100002ba, 8), (unique, 0x10000262, 8),...` | Direct function call |
| 602 | `0x6df490` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x598, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x6df490` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x6df490` | **INDIRECT** | `(ram, 0x98cd80, 4)` | `(ram, 0x98cd80, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x6df490` | **INDIRECT** | `(ram, 0x98cd84, 4)` | `(ram, 0x98cd84, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x6df490` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0x598, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x6df490` | **INDIRECT** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (const, 0x598, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x6df490` | **COPY** | `(unique, 0x10000262, 8)` | `(const, 0x85ef71, 8)` | Direct copy/assignment of a value |
| 609 | `0x6df490` | **PTRSUB** | `(unique, 0x100002ba, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 610 | `0x6df490` | **CAST** | `(unique, 0x10000a92, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 611 | `0x6df494` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 612 | `0x6df494` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 613 | `0x6df498` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 614 | `0x6df498` | **PTRSUB** | `(unique, 0x1000064a, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 615 | `0x6df498` | **INT_ADD** | `(unique, 0x10000aa2, 8)` | `(unique, 0x10000a9a, 8), (const, 0x1, 8)` | Integer addition |
| 616 | `0x6df498` | **CAST** | `(unique, 0x10000a9a, 8)` | `(unique, 0x1000064a, 8)` | Type cast without changing bit representation |
| 617 | `0x6df498` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000aa2, 8)` | Type cast without changing bit representation |
| 618 | `0x6df49c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100001e0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 619 | `0x6df49c` | **CBRANCH** | `` | `(ram, 0x6df4dc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 620 | `0x6df49c` | **INT_RIGHT** | `(unique, 0x100001df, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 621 | `0x6df49c` | **INT_AND** | `(unique, 0x100001e0, 1)` | `(unique, 0x100001df, 1), (const, 0x1, 1)` | Bitwise AND |
| 622 | `0x6df4a0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 623 | `0x6df4a0` | **PTRSUB** | `(unique, 0x1000065a, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 624 | `0x6df4a0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000065a, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 625 | `0x6df4a4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100001e2, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 626 | `0x6df4a4` | **CBRANCH** | `` | `(ram, 0x6df4dc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 627 | `0x6df4a4` | **INT_RIGHT** | `(unique, 0x100001e1, 1)` | `(unique, 0x10000aaa, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 628 | `0x6df4a4` | **INT_AND** | `(unique, 0x100001e2, 1)` | `(unique, 0x100001e1, 1), (const, 0x1, 1)` | Bitwise AND |
| 629 | `0x6df4a4` | **CAST** | `(unique, 0x10000aaa, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 630 | `0x6df4bc` | **COPY** | `(register, 0x4028, 4)` | `(const, 0x16, 4)` | Direct copy/assignment of a value |
| 631 | `0x6df4c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 632 | `0x6df4c8` | **COPY** | `(unique, 0x10000a04, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 633 | `0x6df4cc` | **MULTIEQUAL** | `(register, 0x4020, 8)` | `(unique, 0x100009fc, 8), (unique, 0x10000a04, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 634 | `0x6df4cc` | **MULTIEQUAL** | `(register, 0x4030, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 635 | `0x6df4cc` | **MULTIEQUAL** | `(register, 0x4028, 4)` | `(register, 0x4028, 4), (register, 0x4028, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 636 | `0x6df4cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 637 | `0x6df4cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 638 | `0x6df4cc` | **MULTIEQUAL** | `(ram, 0x98cd80, 4)` | `(ram, 0x98cd80, 4), (ram, 0x98cd80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 639 | `0x6df4cc` | **MULTIEQUAL** | `(ram, 0x98cd84, 4)` | `(ram, 0x98cd84, 4), (ram, 0x98cd84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 640 | `0x6df4cc` | **MULTIEQUAL** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 641 | `0x6df4cc` | **MULTIEQUAL** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (ram, 0xdb33e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 642 | `0x6df4d8` | **CALL** | `` | `(ram, 0x32fa80, 8), (unique, 0x100002c2, 8), (unique, 0x1000026a, 8),...` | Direct function call |
| 643 | `0x6df4d8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x507, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x6df4d8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x507, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x6df4d8` | **INDIRECT** | `(ram, 0x98cd80, 4)` | `(ram, 0x98cd80, 4), (const, 0x507, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x6df4d8` | **INDIRECT** | `(ram, 0x98cd84, 4)` | `(ram, 0x98cd84, 4), (const, 0x507, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x6df4d8` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0x507, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x6df4d8` | **INDIRECT** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (const, 0x507, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x6df4d8` | **COPY** | `(unique, 0x1000026a, 8)` | `(const, 0x85ef71, 8)` | Direct copy/assignment of a value |
| 650 | `0x6df4d8` | **PTRSUB** | `(unique, 0x100002c2, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 651 | `0x6df4d8` | **CAST** | `(unique, 0x10000abc, 8)` | `(register, 0x4020, 8)` | Type cast without changing bit representation |
| 652 | `0x6df4dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 653 | `0x6df4dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 654 | `0x6df4dc` | **MULTIEQUAL** | `(ram, 0x98cd80, 4)` | `(ram, 0x98cd80, 4), (ram, 0x98cd80, 4), (ram, 0x98cd80, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 655 | `0x6df4dc` | **MULTIEQUAL** | `(ram, 0x98cd84, 4)` | `(ram, 0x98cd84, 4), (ram, 0x98cd84, 4), (ram, 0x98cd84, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 656 | `0x6df4dc` | **MULTIEQUAL** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 657 | `0x6df4dc` | **MULTIEQUAL** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (ram, 0xdb33e0, 8), (ram, 0xdb33e0, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 658 | `0x6df4e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 659 | `0x6df4e0` | **INDIRECT** | `(ram, 0x98cd80, 4)` | `(ram, 0x98cd80, 4), (const, 0x50b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x6df4e0` | **INDIRECT** | `(ram, 0x98cd84, 4)` | `(ram, 0x98cd84, 4), (const, 0x50b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x6df4e0` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0x50b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x6df4e0` | **INDIRECT** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (const, 0x50b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x6df4e0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x55, 8)` | Pointer subtraction or struct field offset access |
| 664 | `0x6df4e4` | **BRANCH** | `` | `(ram, 0x6df61c, 1)` | Unconditional jump to target address |
| 665 | `0x6df4e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 666 | `0x6df4e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 667 | `0x6df4ec` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 668 | `0x6df4ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x918, 8)` | Pointer subtraction or struct field offset access |
| 669 | `0x6df4f0` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 670 | `0x6df4f4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 671 | `0x6df4f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 672 | `0x6df4f8` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 673 | `0x6df4f8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 674 | `0x6df4f8` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 675 | `0x6df500` | **CALL** | `` | `(ram, 0x323a20, 8), (unique, 0x23700, 8), (register, 0x5000, 4), (reg...` | Direct function call |
| 676 | `0x6df500` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x6df500` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x6df500` | **INDIRECT** | `(ram, 0x98cd80, 4)` | `(ram, 0x98cd80, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x6df500` | **INDIRECT** | `(ram, 0x98cd84, 4)` | `(ram, 0x98cd84, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x6df500` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x6df500` | **INDIRECT** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x6df504` | **BRANCH** | `` | `(ram, 0x6df61c, 1)` | Unconditional jump to target address |
| 683 | `0x6df508` | **COPY** | `(register, 0x40b8, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 684 | `0x6df50c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 685 | `0x6df50c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x56, 8)` | Pointer subtraction or struct field offset access |
| 686 | `0x6df514` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 687 | `0x6df514` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 688 | `0x6df520` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 689 | `0x6df520` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 690 | `0x6df528` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3f7ae148, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 691 | `0x6df528` | **CBRANCH** | `` | `(ram, 0x6df57c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 692 | `0x6df52c` | **LOAD** | `(register, 0x4018, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 693 | `0x6df52c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 694 | `0x6df574` | **CALL** | `` | `(ram, 0x31ff90, 8), (unique, 0x100002ca, 8), (unique, 0x10000242, 8),...` | Direct function call |
| 695 | `0x6df574` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(unique, 0x1000089a, 8), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x6df574` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x100008a2, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x6df574` | **INDIRECT** | `(ram, 0x98cd80, 4)` | `(unique, 0x100008a6, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x6df574` | **INDIRECT** | `(ram, 0x98cd84, 4)` | `(unique, 0x100008aa, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x6df574` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(unique, 0x100008ae, 2), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x6df574` | **INDIRECT** | `(ram, 0xdb33e0, 8)` | `(unique, 0x100008b0, 8), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x6df574` | **COPY** | `(unique, 0x10000242, 8)` | `(const, 0x85ef66, 8)` | Direct copy/assignment of a value |
| 702 | `0x6df574` | **PTRSUB** | `(unique, 0x100002ca, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 703 | `0x6df578` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 704 | `0x6df578` | **INDIRECT** | `(ram, 0x98cd80, 4)` | `(ram, 0x98cd80, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x6df578` | **INDIRECT** | `(ram, 0x98cd84, 4)` | `(ram, 0x98cd84, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x6df578` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x6df578` | **INDIRECT** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x6df578` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x56, 8)` | Pointer subtraction or struct field offset access |
| 709 | `0x6df57c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 710 | `0x6df57c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(unique, 0x1000089a, 8), (unique, 0x1000089a, 8), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 711 | `0x6df57c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x100008a2, 4), (unique, 0x100008a2, 4), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 712 | `0x6df57c` | **MULTIEQUAL** | `(ram, 0x98cd80, 4)` | `(unique, 0x100008a6, 4), (unique, 0x100008a6, 4), (ram, 0x98cd80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 713 | `0x6df57c` | **MULTIEQUAL** | `(ram, 0x98cd84, 4)` | `(unique, 0x100008aa, 4), (unique, 0x100008aa, 4), (ram, 0x98cd84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 714 | `0x6df57c` | **MULTIEQUAL** | `(ram, 0xcbaa56, 2)` | `(unique, 0x100008ae, 2), (unique, 0x100008ae, 2), (ram, 0xcbaa56, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 715 | `0x6df57c` | **MULTIEQUAL** | `(ram, 0xdb33e0, 8)` | `(unique, 0x100008b0, 8), (unique, 0x100008b0, 8), (ram, 0xdb33e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 716 | `0x6df57c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x55, 8)` | Pointer subtraction or struct field offset access |
| 717 | `0x6df580` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 718 | `0x6df580` | **CBRANCH** | `` | `(ram, 0x6df610, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 719 | `0x6df590` | **LOAD** | `(register, 0x4020, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 720 | `0x6df590` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 721 | `0x6df5bc` | **CALL** | `` | `(ram, 0x32fa80, 8), (unique, 0x100002d2, 8), (unique, 0x10000272, 8),...` | Direct function call |
| 722 | `0x6df5bc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x6df5bc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x6df5bc` | **INDIRECT** | `(ram, 0x98cd80, 4)` | `(ram, 0x98cd80, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x6df5bc` | **INDIRECT** | `(ram, 0x98cd84, 4)` | `(ram, 0x98cd84, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x6df5bc` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x6df5bc` | **INDIRECT** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x6df5bc` | **COPY** | `(unique, 0x10000272, 8)` | `(const, 0x85ef71, 8)` | Direct copy/assignment of a value |
| 729 | `0x6df5bc` | **PTRSUB** | `(unique, 0x100002d2, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 730 | `0x6df5c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 731 | `0x6df5c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 732 | `0x6df5c4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 733 | `0x6df5c4` | **PTRSUB** | `(unique, 0x100006d2, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 734 | `0x6df5c4` | **INT_ADD** | `(unique, 0x10000a58, 8)` | `(unique, 0x10000a50, 8), (const, 0x1, 8)` | Integer addition |
| 735 | `0x6df5c4` | **CAST** | `(unique, 0x10000a50, 8)` | `(unique, 0x100006d2, 8)` | Type cast without changing bit representation |
| 736 | `0x6df5c4` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000a58, 8)` | Type cast without changing bit representation |
| 737 | `0x6df5c8` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100001e4, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 738 | `0x6df5c8` | **CBRANCH** | `` | `(ram, 0x6df608, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 739 | `0x6df5c8` | **INT_RIGHT** | `(unique, 0x100001e3, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 740 | `0x6df5c8` | **INT_AND** | `(unique, 0x100001e4, 1)` | `(unique, 0x100001e3, 1), (const, 0x1, 1)` | Bitwise AND |
| 741 | `0x6df5cc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 742 | `0x6df5cc` | **PTRSUB** | `(unique, 0x100006e2, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 743 | `0x6df5cc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100006e2, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 744 | `0x6df5d0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100001e6, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 745 | `0x6df5d0` | **CBRANCH** | `` | `(ram, 0x6df608, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 746 | `0x6df5d0` | **INT_RIGHT** | `(unique, 0x100001e5, 1)` | `(unique, 0x10000a60, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 747 | `0x6df5d0` | **INT_AND** | `(unique, 0x100001e6, 1)` | `(unique, 0x100001e5, 1), (const, 0x1, 1)` | Bitwise AND |
| 748 | `0x6df5d0` | **CAST** | `(unique, 0x10000a60, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 749 | `0x6df5d8` | **LOAD** | `(register, 0x4020, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 750 | `0x6df5d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 751 | `0x6df604` | **CALL** | `` | `(ram, 0x32fa80, 8), (unique, 0x100002da, 8), (unique, 0x1000027a, 8),...` | Direct function call |
| 752 | `0x6df604` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x6df604` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x6df604` | **INDIRECT** | `(ram, 0x98cd80, 4)` | `(ram, 0x98cd80, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x6df604` | **INDIRECT** | `(ram, 0x98cd84, 4)` | `(ram, 0x98cd84, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x6df604` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x6df604` | **INDIRECT** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x6df604` | **COPY** | `(unique, 0x1000027a, 8)` | `(const, 0x85ef71, 8)` | Direct copy/assignment of a value |
| 759 | `0x6df604` | **PTRSUB** | `(unique, 0x100002da, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 760 | `0x6df608` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 761 | `0x6df608` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 762 | `0x6df608` | **MULTIEQUAL** | `(ram, 0x98cd80, 4)` | `(ram, 0x98cd80, 4), (ram, 0x98cd80, 4), (ram, 0x98cd80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 763 | `0x6df608` | **MULTIEQUAL** | `(ram, 0x98cd84, 4)` | `(ram, 0x98cd84, 4), (ram, 0x98cd84, 4), (ram, 0x98cd84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 764 | `0x6df608` | **MULTIEQUAL** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 765 | `0x6df608` | **MULTIEQUAL** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (ram, 0xdb33e0, 8), (ram, 0xdb33e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 766 | `0x6df60c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 767 | `0x6df60c` | **INDIRECT** | `(ram, 0x98cd80, 4)` | `(ram, 0x98cd80, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x6df60c` | **INDIRECT** | `(ram, 0x98cd84, 4)` | `(ram, 0x98cd84, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x6df60c` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x6df60c` | **INDIRECT** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x6df60c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x55, 8)` | Pointer subtraction or struct field offset access |
| 772 | `0x6df610` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 773 | `0x6df610` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 774 | `0x6df610` | **MULTIEQUAL** | `(ram, 0x98cd80, 4)` | `(ram, 0x98cd80, 4), (ram, 0x98cd80, 4), (ram, 0x98cd80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 775 | `0x6df610` | **MULTIEQUAL** | `(ram, 0x98cd84, 4)` | `(ram, 0x98cd84, 4), (ram, 0x98cd84, 4), (ram, 0x98cd84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 776 | `0x6df610` | **MULTIEQUAL** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 777 | `0x6df610` | **MULTIEQUAL** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (ram, 0xdb33e0, 8), (ram, 0xdb33e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 778 | `0x6df610` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 779 | `0x6df614` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 780 | `0x6df614` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 781 | `0x6df614` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 782 | `0x6df614` | **MULTIEQUAL** | `(ram, 0x98cd80, 4)` | `(ram, 0x98cd80, 4), (ram, 0x98cd80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 783 | `0x6df614` | **MULTIEQUAL** | `(ram, 0x98cd84, 4)` | `(ram, 0x98cd84, 4), (ram, 0x98cd84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 784 | `0x6df614` | **MULTIEQUAL** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 785 | `0x6df614` | **MULTIEQUAL** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (ram, 0xdb33e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 786 | `0x6df614` | **PTRSUB** | `(register, 0x40b0, 8)` | `(register, 0x4008, 8), (const, 0x678, 8)` | Pointer subtraction or struct field offset access |
| 787 | `0x6df618` | **CALL** | `` | `(ram, 0x32c7d0, 8), (register, 0x40b0, 8), (unique, 0x10000aed, 8)` | Direct function call |
| 788 | `0x6df618` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x6df618` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x6df618` | **INDIRECT** | `(ram, 0x98cd80, 4)` | `(ram, 0x98cd80, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x6df618` | **INDIRECT** | `(ram, 0x98cd84, 4)` | `(ram, 0x98cd84, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x6df618` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x6df618` | **INDIRECT** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x6df618` | **CAST** | `(unique, 0x10000aed, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 795 | `0x6df61c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 796 | `0x6df61c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 797 | `0x6df61c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 798 | `0x6df61c` | **MULTIEQUAL** | `(ram, 0x98cd80, 4)` | `(ram, 0x98cd80, 4), (ram, 0x98cd80, 4), (ram, 0x98cd80, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 799 | `0x6df61c` | **MULTIEQUAL** | `(ram, 0x98cd84, 4)` | `(ram, 0x98cd84, 4), (ram, 0x98cd84, 4), (ram, 0x98cd84, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 800 | `0x6df61c` | **MULTIEQUAL** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 801 | `0x6df61c` | **MULTIEQUAL** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (ram, 0xdb33e0, 8), (ram, 0xdb33e0, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 802 | `0x6df61c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 803 | `0x6df620` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 804 | `0x6df620` | **PTRSUB** | `(unique, 0x1000071a, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 805 | `0x6df620` | **INT_ADD** | `(unique, 0x10000afd, 8)` | `(unique, 0x10000af5, 8), (const, 0x1, 8)` | Integer addition |
| 806 | `0x6df620` | **CAST** | `(unique, 0x10000af5, 8)` | `(unique, 0x1000071a, 8)` | Type cast without changing bit representation |
| 807 | `0x6df620` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000afd, 8)` | Type cast without changing bit representation |
| 808 | `0x6df624` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100001e8, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 809 | `0x6df624` | **CBRANCH** | `` | `(ram, 0x6df664, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 810 | `0x6df624` | **INT_RIGHT** | `(unique, 0x100001e7, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 811 | `0x6df624` | **INT_AND** | `(unique, 0x100001e8, 1)` | `(unique, 0x100001e7, 1), (const, 0x1, 1)` | Bitwise AND |
| 812 | `0x6df628` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 813 | `0x6df628` | **PTRSUB** | `(unique, 0x1000072a, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 814 | `0x6df628` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000072a, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 815 | `0x6df62c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100001ea, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 816 | `0x6df62c` | **CBRANCH** | `` | `(ram, 0x6df664, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 817 | `0x6df62c` | **INT_RIGHT** | `(unique, 0x100001e9, 1)` | `(unique, 0x10000b05, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 818 | `0x6df62c` | **INT_AND** | `(unique, 0x100001ea, 1)` | `(unique, 0x100001e9, 1), (const, 0x1, 1)` | Bitwise AND |
| 819 | `0x6df62c` | **CAST** | `(unique, 0x10000b05, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 820 | `0x6df640` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31af60, 8), (unique, 0x100002e2, 8), (const, 0x1, 4), (regist...` | Direct function call |
| 821 | `0x6df640` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 822 | `0x6df640` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 823 | `0x6df640` | **INDIRECT** | `(ram, 0x98cd80, 4)` | `(ram, 0x98cd80, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x6df640` | **INDIRECT** | `(ram, 0x98cd84, 4)` | `(ram, 0x98cd84, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x6df640` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x6df640` | **INDIRECT** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x6df640` | **PTRSUB** | `(unique, 0x100002e2, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 828 | `0x6df648` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 829 | `0x6df648` | **CBRANCH** | `` | `(ram, 0x6df664, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 830 | `0x6df660` | **CALL** | `` | `(ram, 0x329f30, 8), (unique, 0x100002ea, 8), (const, 0x1, 4), (regist...` | Direct function call |
| 831 | `0x6df660` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x6df660` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x6df660` | **INDIRECT** | `(ram, 0x98cd80, 4)` | `(ram, 0x98cd80, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x6df660` | **INDIRECT** | `(ram, 0x98cd84, 4)` | `(ram, 0x98cd84, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x6df660` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x6df660` | **INDIRECT** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x6df660` | **PTRSUB** | `(unique, 0x100002ea, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 838 | `0x6df664` | **MULTIEQUAL** | `(ram, 0x98cd80, 4)` | `(ram, 0x98cd80, 4), (ram, 0x98cd80, 4), (ram, 0x98cd80, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 839 | `0x6df664` | **MULTIEQUAL** | `(ram, 0x98cd84, 4)` | `(ram, 0x98cd84, 4), (ram, 0x98cd84, 4), (ram, 0x98cd84, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 840 | `0x6df664` | **MULTIEQUAL** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 841 | `0x6df664` | **MULTIEQUAL** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (ram, 0xdb33e0, 8), (ram, 0xdb33e0, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 842 | `0x6df680` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 843 | `0x6df680` | **COPY** | `(ram, 0x98cd80, 4)` | `(ram, 0x98cd80, 4)` | Direct copy/assignment of a value |
| 844 | `0x6df680` | **COPY** | `(ram, 0x98cd84, 4)` | `(ram, 0x98cd84, 4)` | Direct copy/assignment of a value |
| 845 | `0x6df680` | **COPY** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2)` | Direct copy/assignment of a value |
| 846 | `0x6df680` | **COPY** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CALL | Direct function call |
| BRANCH | Unconditional jump to target address |
| INT_OR | Bitwise OR |
| PIECE | Concatenate two values into a larger one |
| FLOAT_EQUAL | Floating-point equality comparison |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| INT_ADD | Integer addition |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fBlendAmount | (register, 0x5040, 4) | ? | — | 707 | 3754 | 3047 |
| fBlendAmount | (register, 0x5040, 4) | ? | — | 697 | 3754 | 3057 |
| fBlendAmount | (register, 0x5040, 4) | ? | — | 724 | 3754 | 3030 |
| this | (register, 0x4000, 8) | ? | — | 83 | 6053 | 5970 |
| pPed | (register, 0x4008, 8) | ? | — | 83 | 6208 | 6125 |
| local_70 | (unique, 0x1000089a, 8) | ? | — | 5074 | 6108 | 1034 |
| local_70 | (register, 0x4040, 8) | ? | — | 5068 | 6160 | 1092 |
| local_70 | (register, 0x4048, 8) | ? | — | 5070 | 6169 | 1099 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 5056 | 5098 | 42 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 5056 | 5097 | 41 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 5097 | 5098 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 5059 | 5098 | 39 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 5070 | 5093 | 23 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 5068 | 5068 | 0 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 5055 | 5093 | 38 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 5062 | 5083 | 21 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 5063 | 5083 | 20 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 5064 | 5083 | 19 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 5064 | 5081 | 17 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 5065 | 5081 | 16 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 5081 | 5082 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 5059 | 5087 | 28 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 5060 | 5087 | 27 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 5060 | 5086 | 26 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 5066 | 5067 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 5069 | 5093 | 24 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 5071 | 5093 | 22 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 5071 | 5095 | 24 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 5072 | 5095 | 23 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 5073 | 6108 | 1035 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 5078 | 5096 | 18 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 5078 | 5092 | 14 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 5073 | 6108 | 1035 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 5057 | 6173 | 1116 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 5057 | 5090 | 33 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 5058 | 5090 | 32 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 5058 | 5086 | 28 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 5061 | 5086 | 25 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 5061 | 5085 | 24 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 5085 | 5092 | 7 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 5067 | 5092 | 25 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 5074 | 5089 | 15 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 5075 | 5089 | 14 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 5075 | 5084 | 9 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 5076 | 5084 | 8 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 5084 | 5088 | 4 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 5082 | 5088 | 6 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 5077 | 5082 | 5 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 5077 | 5092 | 15 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 5079 | 5092 | 13 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 5079 | 5080 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 5080 | 5080 | 0 |
| bVar1 | (unique, 0x24300, 1) | ? | — | 156 | 5622 | 5466 |
| bVar3 | (register, 0x4000, 1) | ? | — | 204 | 5655 | 5451 |
| bVar3 | (register, 0x4000, 1) | ? | — | 374 | 379 | 5 |
| bVar3 | (register, 0x4000, 1) | ? | — | 674 | 679 | 5 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 1923 | 6157 | 4234 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 1921 | 5971 | 4050 |
| pCVar2 | (unique, 0x100009dc, 8) | ? | — | 1921 | 6176 | 4255 |
| pCVar2 | (unique, 0x100009e4, 8) | ? | — | 1921 | 6177 | 4256 |
| pCVar2 | (unique, 0x100009ec, 8) | ? | — | 1923 | 6178 | 4255 |
| pCVar2 | (unique, 0x100009f4, 8) | ? | — | 1923 | 6179 | 4256 |
| pCVar5 | (unique, 0x100009fc, 8) | ? | — | 2729 | 6180 | 3451 |
| pCVar5 | (unique, 0x10000a04, 8) | ? | — | 2729 | 6181 | 3452 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 105 | 6196 | 6091 |
| pCVar5 | (register, 0x4020, 8) | ? | — | 2729 | 6215 | 3486 |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 574 | 6122 | 5548 |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 386 | 6122 | 5736 |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 572 | 6122 | 5550 |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 566 | 6122 | 5556 |
| bVar4 | (register, 0x4000, 1) | ? | — | 285 | 288 | 3 |
| offsetBoneTag | (register, 0x4028, 4) | ? | — | 1287 | 4847 | 3560 |
| offsetBoneTag | (register, 0x4028, 4) | ? | — | 4845 | 4847 | 2 |
| offsetBoneTag | (register, 0x4028, 4) | ? | — | 4846 | 4847 | 1 |
| pRVar6 | (unique, 0x23700, 8) | ? | — | 2587 | 6010 | 3423 |
| pRVar6 | (unique, 0x23700, 8) | ? | — | 2576 | 6051 | 3475 |
| pRVar6 | (unique, 0x23700, 8) | ? | — | 2576 | 5987 | 3411 |
| pRVar6 | (unique, 0x23700, 8) | ? | — | 2827 | 6032 | 3205 |
| pRVar6 | (register, 0x4008, 8) | ? | — | 2587 | 6203 | 3616 |
| pRVar6 | (register, 0x4008, 8) | ? | — | 2587 | 6202 | 3615 |
| pRVar6 | (register, 0x4008, 8) | ? | — | 2576 | 6222 | 3646 |
| pRVar6 | (register, 0x4030, 8) | ? | — | 1287 | 2827 | 1540 |
| pRVar6 | (register, 0x40b0, 8) | ? | — | 1210 | 6206 | 4996 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 108 | 5938 | 5830 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 813 | 5967 | 5154 |
| uVar7 | (register, 0x4040, 4) | ? | — | 99 | 4686 | 4587 |
| uVar7 | (register, 0x4040, 4) | ? | — | 4684 | 4686 | 2 |
| uVar7 | (register, 0x4040, 4) | ? | — | 4685 | 4686 | 1 |
| pCVar10 | (register, 0x4040, 8) | ? | — | 2989 | 6011 | 3022 |
| pCVar10 | (register, 0x4040, 8) | ? | — | 243 | 2989 | 2746 |
| pCVar10 | (register, 0x4040, 8) | ? | — | 670 | 2989 | 2319 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 175 | 6166 | 5991 |
| puVar11 | (register, 0x40b0, 8) | ? | — | 87 | 6070 | 5983 |
| blendTime | (unique, 0x10000a0c, 4) | ? | — | 4664 | 6182 | 1518 |
| blendTime | (unique, 0x10000a10, 4) | ? | — | 4664 | 6183 | 1519 |
| blendTime | (unique, 0x10000a14, 4) | ? | — | 4665 | 6184 | 1519 |
| blendTime | (register, 0x40a8, 4) | ? | — | 503 | 4666 | 4163 |
| blendTime | (register, 0x40a8, 4) | ? | — | 4665 | 4666 | 1 |
| blendTime | (register, 0x40a8, 4) | ? | — | 4663 | 6182 | 1519 |
| blendTime | (register, 0x40a8, 4) | ? | — | 4664 | 6184 | 1520 |
| fVar12 | (unique, 0x10000a1c, 4) | ? | — | 4669 | 6186 | 1517 |
| fVar12 | (unique, 0x10000a20, 4) | ? | — | 4669 | 6187 | 1518 |
| fVar12 | (unique, 0x10000a24, 4) | ? | — | 4670 | 6188 | 1518 |
| fVar12 | (register, 0x5000, 4) | ? | — | 707 | 4799 | 4092 |
| fVar12 | (register, 0x5000, 4) | ? | — | 685 | 4799 | 4114 |
| fVar12 | (register, 0x5000, 4) | ? | — | 712 | 4799 | 4087 |
| fVar12 | (register, 0x5100, 4) | ? | — | 503 | 4671 | 4168 |
| fVar12 | (register, 0x5100, 4) | ? | — | 4670 | 4671 | 1 |
| fVar12 | (register, 0x5100, 4) | ? | — | 4370 | 6186 | 1816 |
| fVar12 | (register, 0x5100, 4) | ? | — | 4669 | 6188 | 1519 |
| offsetBoneTag_00 | (unique, 0x48f00, 4) | ? | — | 383 | 6107 | 5724 |
| offsetBoneTag_00 | (unique, 0x10000896, 4) | ? | — | 461 | 6107 | 5646 |
| offsetBoneTag_00 | (register, 0x40b8, 4) | ? | — | 4819 | 6107 | 1288 |
| offsetBoneTag_00 | (register, 0x40b8, 4) | ? | — | 4820 | 6107 | 1287 |
| pitch | (register, 0x5020, 4) | ? | — | 707 | 4803 | 4096 |
| pitch | (register, 0x5020, 4) | ? | — | 691 | 4803 | 4112 |
| pitch | (register, 0x5020, 4) | ? | — | 4803 | 4804 | 1 |
| CVar13 | (VARIABLE, 0x0, 12) | ? | — | 608 | 5055 | 4447 |
| CVar13 | (VARIABLE, 0x10, 12) | ? | — | 911 | 1592 | 681 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleUseGun * | 1 |
| pPed | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fBlendAmount | (register, 0x5040, 4) | 0x6df4f8 | CALL@0x6df500 |
| local_70 | (unique, 0x1000089a, 8) | 0x6df3c8 | INDIRECT@0x6df574, MULTIEQUAL@0x6df57c, MULTIEQUAL@0x6df57c |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x6def80 | MULTIEQUAL@0x6def90 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x6def90 | INDIRECT@0x6df2fc, MULTIEQUAL@0x6df36c, INDIRECT@0x6df27c, MULTIEQUAL@0x6df280, INDIREC... |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x6df160 | INDIRECT@0x6df198 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x6df1e4 | MULTIEQUAL@0x6df614 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x6df280 | INDIRECT@0x6df2b8 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x6df32c | INDIRECT@0x6df330 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x6df358 | INDIRECT@0x6df3a4, MULTIEQUAL@0x6df3c8, MULTIEQUAL@0x6df610, MULTIEQUAL@0x6df36c |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x6df36c | INDIRECT@0x6df374 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x6df458 | INDIRECT@0x6df490 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x6df4cc | INDIRECT@0x6df4d8 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x6df4dc | MULTIEQUAL@0x6df61c |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x6df57c | INDIRECT@0x6df5bc, MULTIEQUAL@0x6df610 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x6df608 | MULTIEQUAL@0x6df610 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x6df610 | MULTIEQUAL@0x6df614 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x6df614 | INDIRECT@0x6df618 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x6df61c | INDIRECT@0x6df640 |
| pCVar2 | (unique, 0x3b500, 8) | 0x6defc0 | PTRSUB@0x6defc4, PTRSUB@0x6defcc, PTRSUB@0x6defcc |
| pCVar2 | (unique, 0x3b500, 8) | 0x6df0c4 | PTRSUB@0x6df0c8, PTRSUB@0x6df0c8, PTRSUB@0x6df0cc |
| pCVar5 | (register, 0x4020, 8) | 0x6df4cc | CAST@0x6df4d8 |
| bVar4 | (unique, 0x4a100, 1) | 0x6df3c8 | INT_EQUAL@0x6df3c8 |
| offsetBoneTag | (register, 0x4028, 4) | 0x6df4cc | CALL@0x6df4d8 |
| pRVar6 | (register, 0x4008, 8) | 0x6df36c | CAST@0x6df374 |
| pRVar6 | (register, 0x4008, 8) | 0x6df614 | CAST@0x6df618 |
| pRVar6 | (register, 0x4030, 8) | 0x6df4cc | CALL@0x6df4d8 |
| uVar7 | (register, 0x4040, 4) | 0x6def90 | INT_OR@0x6defa0, INT_RIGHT@0x6df01c |
| pCVar10 | (register, 0x4040, 8) | 0x6df36c | PTRSUB@0x6df36c |
| blendTime | (register, 0x40a8, 4) | 0x6def90 | CALL@0x6df5bc, CALL@0x6df604, CALL@0x6df490, CALL@0x6df2b8, CALL@0x6df4d8, CALL@0x6df19... |
| blendTime | (register, 0x40a8, 4) | 0x6def68 | MULTIEQUAL@0x6def90 |
| blendTime | (register, 0x40a8, 4) | 0x6def5c | COPY@0x6def64, MULTIEQUAL@0x6def90 |
| fVar12 | (register, 0x5000, 4) | 0x6df4f8 | CALL@0x6df500 |
| fVar12 | (register, 0x5100, 4) | 0x6def90 | CALL@0x6df5bc, CALL@0x6df604, CALL@0x6df490, CALL@0x6df2b8, CALL@0x6df4d8, CALL@0x6df19... |
| fVar12 | (register, 0x5100, 4) | 0x6def68 | MULTIEQUAL@0x6def90 |
| fVar12 | (register, 0x5100, 4) | 0x6def5c | COPY@0x6def64, MULTIEQUAL@0x6def90 |
| offsetBoneTag_00 | (unique, 0x10000896, 4) | 0x6df3c8 | CALL@0x6df574, CALL@0x6df5bc, CALL@0x6df604 |
| pitch | (register, 0x5020, 4) | 0x6df4f8 | CALL@0x6df500 |

### SSA Def-Use Graph

Nodes: 119 | Edges: 390

## Decompiler AST

Nodes: 1779 | Edges: 1778

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6deef4 | — |
| block_1 | BlockNode | B1 | 0x6def3c | — |
| block_2 | BlockNode | B2 | 0x6def24 | — |
| block_3 | BlockNode | B3 | 0x6def5c | — |
| block_4 | BlockNode | B4 | 0x6def68 | — |
| block_5 | BlockNode | B5 | 0x6def74 | — |
| block_6 | BlockNode | B6 | 0x6def80 | — |
| block_7 | BlockNode | B7 | 0x6def88 | — |
| block_8 | BlockNode | B8 | 0x6def90 | — |
| block_9 | BlockNode | B9 | 0x6defb0 | — |
| block_10 | BlockNode | B10 | 0x6defc0 | — |
| block_11 | BlockNode | B11 | 0x6defc0 | — |
| block_12 | BlockNode | B12 | 0x6df044 | — |
| block_13 | BlockNode | B13 | 0x6df058 | — |
| block_14 | BlockNode | B14 | 0x6defe4 | — |
| block_15 | BlockNode | B15 | 0x6defec | — |
| block_16 | BlockNode | B16 | 0x6df31c | — |
| block_17 | BlockNode | B17 | 0x6deff4 | — |
| block_18 | BlockNode | B18 | 0x6df32c | — |
| block_19 | BlockNode | B19 | 0x6df338 | — |
| block_20 | BlockNode | B20 | 0x6df358 | — |
| block_21 | BlockNode | B21 | 0x6df364 | — |
| block_22 | BlockNode | B22 | 0x6df37c | — |
| block_23 | BlockNode | B23 | 0x6df384 | — |
| block_24 | BlockNode | B24 | 0x6df38c | — |
| block_25 | BlockNode | B25 | 0x6df3c0 | — |
| block_26 | BlockNode | B26 | 0x6df3a0 | — |
| block_27 | BlockNode | B27 | 0x6df508 | — |
| block_28 | BlockNode | B28 | 0x6df3ac | — |
| block_29 | BlockNode | B29 | 0x6df3c8 | — |
| block_30 | BlockNode | B30 | 0x6df514 | — |
| block_31 | BlockNode | B31 | 0x6df52c | — |
| block_32 | BlockNode | B32 | 0x6df57c | — |
| block_33 | BlockNode | B33 | 0x6df584 | — |
| block_34 | BlockNode | B34 | 0x6df5cc | — |
| block_35 | BlockNode | B35 | 0x6df5d4 | — |
| block_36 | BlockNode | B36 | 0x6df608 | — |
| block_37 | BlockNode | B37 | 0x6df610 | — |
| block_38 | BlockNode | B38 | 0x6df018 | — |
| block_39 | BlockNode | B39 | 0x6df020 | — |
| block_40 | BlockNode | B40 | 0x6df030 | — |
| block_41 | BlockNode | B41 | 0x6df2f8 | — |
| block_42 | BlockNode | B42 | 0x6df4e8 | — |
| block_43 | BlockNode | B43 | 0x6df304 | — |
| block_44 | BlockNode | B44 | 0x6df4f8 | — |
| block_45 | BlockNode | B45 | 0x6df03c | — |
| block_46 | BlockNode | B46 | 0x6df36c | — |
| block_47 | BlockNode | B47 | 0x6df068 | — |
| block_48 | BlockNode | B48 | 0x6df070 | — |
| block_49 | BlockNode | B49 | 0x6df078 | — |
| block_50 | BlockNode | B50 | 0x6df084 | — |
| block_51 | BlockNode | B51 | 0x6df090 | — |
| block_52 | BlockNode | B52 | 0x6df0a4 | — |
| block_53 | BlockNode | B53 | 0x6df1f4 | — |
| block_54 | BlockNode | B54 | 0x6df1fc | — |
| block_55 | BlockNode | B55 | 0x6df204 | — |
| block_56 | BlockNode | B56 | 0x6df214 | — |
| block_57 | BlockNode | B57 | 0x6df3d0 | — |
| block_58 | BlockNode | B58 | 0x6df400 | — |
| block_59 | BlockNode | B59 | 0x6df408 | — |
| block_60 | BlockNode | B60 | 0x6df458 | — |
| block_61 | BlockNode | B61 | 0x6df4a0 | — |
| block_62 | BlockNode | B62 | 0x6df4a8 | — |
| block_63 | BlockNode | B63 | 0x6df220 | — |
| block_64 | BlockNode | B64 | 0x6df238 | — |
| block_65 | BlockNode | B65 | 0x6df280 | — |
| block_66 | BlockNode | B66 | 0x6df2c8 | — |
| block_67 | BlockNode | B67 | 0x6df2d0 | — |
| block_68 | BlockNode | B68 | 0x6df4cc | — |
| block_69 | BlockNode | B69 | 0x6df4dc | — |
| block_70 | BlockNode | B70 | 0x6df0ac | — |
| block_71 | BlockNode | B71 | 0x6df0c4 | — |
| block_72 | BlockNode | B72 | 0x6df0c4 | — |
| block_73 | BlockNode | B73 | 0x6df110 | — |
| block_74 | BlockNode | B74 | 0x6df160 | — |
| block_75 | BlockNode | B75 | 0x6df1a8 | — |
| block_76 | BlockNode | B76 | 0x6df1b0 | — |
| block_77 | BlockNode | B77 | 0x6df1e4 | — |
| block_78 | BlockNode | B78 | 0x6df614 | — |
| block_79 | BlockNode | B79 | 0x6df61c | — |
| block_80 | BlockNode | B80 | 0x6df628 | — |
| block_81 | BlockNode | B81 | 0x6df630 | — |
| block_82 | BlockNode | B82 | 0x6df64c | — |
| block_83 | BlockNode | B83 | 0x6df664 | — |
| stmt_0 | StmtNode | load | 0x6def18 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6def18 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x57, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6def20 | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x6def20 | 3 |
| expr_7 | ExprNode | None (ram, 0x6def3c, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x6def24 | 4 |
| expr_9 | ExprNode | (register, 0x40a8, 4) (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x6def28 | 5 |
| expr_11 | ExprNode | (register, 0x5100, 4) (const, 0x3f800000, 4) | — | — |
| stmt_12 | StmtNode | store | 0x6def2c | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x6def2c | 7 |
| expr_15 | ExprNode | (ram, 0x98cd80, 4) (ram, 0x98cd80, 4), (const, 0x37, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x6def2c | 8 |
| expr_17 | ExprNode | (ram, 0x98cd84, 4) (ram, 0x98cd84, 4), (const, 0x37, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x6def2c | 9 |
| expr_19 | ExprNode | (ram, 0xcbaa56, 2) (ram, 0xcbaa56, 2), (const, 0x37, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x6def2c | 10 |
| expr_21 | ExprNode | (ram, 0xdb33e0, 8) (ram, 0xdb33e0, 8), (const, 0x37, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x6def2c | 11 |
| expr_23 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x57, 8) | — | — |
| stmt_24 | StmtNode | load | 0x6def30 | 12 |
| expr_25 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6def30 | 13 |
| expr_27 | ExprNode | (unique, 0x10000302, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6def30 | 14 |
| expr_29 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000302, 8), (const, 0x3, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6def34 | 15 |
| expr_31 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100001c4, 1), (const, 0x0, 1) | — | — |
| stmt_32 | StmtNode | branch | 0x6def34 | 16 |
| expr_33 | ExprNode | None (ram, 0x6def5c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x6def34 | 17 |
| expr_35 | ExprNode | (unique, 0x100001c3, 1) (unique, 0x10000a2d, 1), (const, 0x2, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x6def34 | 18 |
| expr_37 | ExprNode | (unique, 0x100001c4, 1) (unique, 0x100001c3, 1), (const, 0x1, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x6def34 | 19 |
| expr_39 | ExprNode | (unique, 0x10000a0c, 4) (register, 0x40a8, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x6def34 | 20 |
| expr_41 | ExprNode | (unique, 0x10000a1c, 4) (register, 0x5100, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x6def34 | 21 |
| expr_43 | ExprNode | (unique, 0x10000a2d, 1) (unique, 0x4a100, 1) | — | — |
| stmt_44 | StmtNode | load | 0x6def54 | 22 |
| expr_45 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6def54 | 23 |
| expr_47 | ExprNode | (unique, 0x10000312, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6def54 | 24 |
| expr_49 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000312, 8), (const, 0x3, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6def58 | 25 |
| expr_51 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100001c6, 1), (const, 0x0, 1) | — | — |
| stmt_52 | StmtNode | branch | 0x6def58 | 26 |
| expr_53 | ExprNode | None (ram, 0x6def68, 1), (unique, 0x30c00, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x6def58 | 27 |
| expr_55 | ExprNode | (unique, 0x100001c5, 1) (unique, 0x10000a2c, 1), (const, 0x2, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x6def58 | 28 |
| expr_57 | ExprNode | (unique, 0x100001c6, 1) (unique, 0x100001c5, 1), (const, 0x1, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x6def58 | 29 |
| expr_59 | ExprNode | (unique, 0x10000a10, 4) (ram, 0x98cd84, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x6def58 | 30 |
| expr_61 | ExprNode | (unique, 0x10000a20, 4) (ram, 0x98cd80, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x6def58 | 31 |
| expr_63 | ExprNode | (unique, 0x10000a2c, 1) (unique, 0x4a100, 1) | — | — |
| stmt_64 | StmtNode | load | 0x6def5c | 32 |
| expr_65 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6def5c | 33 |
| expr_67 | ExprNode | (register, 0x40a8, 4) (unique, 0x10000a0c, 4), (unique, 0x10000a10, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x6def5c | 34 |
| expr_69 | ExprNode | (register, 0x5100, 4) (unique, 0x10000a1c, 4), (unique, 0x10000a20, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x6def5c | 35 |
| expr_71 | ExprNode | (ram, 0x98cd80, 4) (ram, 0x98cd80, 4), (ram, 0x98cd80, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x6def5c | 36 |
| expr_73 | ExprNode | (ram, 0x98cd84, 4) (ram, 0x98cd84, 4), (ram, 0x98cd84, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x6def5c | 37 |
| expr_75 | ExprNode | (ram, 0xcbaa56, 2) (ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2) | — | — |
| stmt_76 | StmtNode | assignment | 0x6def5c | 38 |
| expr_77 | ExprNode | (ram, 0xdb33e0, 8) (ram, 0xdb33e0, 8), (ram, 0xdb33e0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6def5c | 39 |
| expr_79 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_80 | StmtNode | load | 0x6def60 | 40 |
| expr_81 | ExprNode | (unique, 0x10000970, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6def60 | 41 |
| expr_83 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6def60 | 42 |
| expr_85 | ExprNode | (unique, 0x4a100, 1) (unique, 0x10000970, 4), (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x6def64 | 43 |
| expr_87 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100001c8, 1), (const, 0x0, 1) | — | — |
| stmt_88 | StmtNode | branch | 0x6def64 | 44 |
| expr_89 | ExprNode | None (ram, 0x6def88, 1), (unique, 0x30c00, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x6def64 | 45 |
| expr_91 | ExprNode | (unique, 0x100001c7, 1) (unique, 0x4a100, 1), (const, 0x1, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x6def64 | 46 |
| expr_93 | ExprNode | (unique, 0x100001c8, 1) (unique, 0x100001c7, 1), (const, 0x1, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x6def64 | 47 |
| expr_95 | ExprNode | (unique, 0x10000a14, 4) (register, 0x40a8, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x6def64 | 48 |
| expr_97 | ExprNode | (unique, 0x10000a24, 4) (register, 0x5100, 4) | — | — |
| stmt_98 | StmtNode | load | 0x6def68 | 49 |
| expr_99 | ExprNode | (unique, 0x10000974, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6def68 | 50 |
| expr_101 | ExprNode | (register, 0x40a8, 4) (unique, 0x10000a14, 4), (unique, 0x10000a10, 4), (regi... | — | — |
| stmt_102 | StmtNode | assignment | 0x6def68 | 51 |
| expr_103 | ExprNode | (register, 0x5100, 4) (unique, 0x10000a24, 4), (unique, 0x10000a20, 4), (regi... | — | — |
| stmt_104 | StmtNode | assignment | 0x6def68 | 52 |
| expr_105 | ExprNode | (ram, 0x98cd80, 4) (ram, 0x98cd80, 4), (ram, 0x98cd80, 4), (ram, 0x98cd80, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x6def68 | 53 |
| expr_107 | ExprNode | (ram, 0x98cd84, 4) (ram, 0x98cd84, 4), (ram, 0x98cd84, 4), (ram, 0x98cd84, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x6def68 | 54 |
| expr_109 | ExprNode | (ram, 0xcbaa56, 2) (ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2) | — | — |
| stmt_110 | StmtNode | assignment | 0x6def68 | 55 |
| expr_111 | ExprNode | (ram, 0xdb33e0, 8) (ram, 0xdb33e0, 8), (ram, 0xdb33e0, 8), (ram, 0xdb33e0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6def68 | 56 |
| expr_113 | ExprNode | (unique, 0x10000332, 8) (register, 0x4008, 8), (const, 0x678, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6def68 | 57 |
| expr_115 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000332, 8), (const, 0x20, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6def68 | 58 |
| expr_117 | ExprNode | (unique, 0x4a100, 1) (unique, 0x10000974, 4), (const, 0x0, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x6def6c | 59 |
| expr_119 | ExprNode | (unique, 0x10000342, 8) (register, 0x4008, 8), (const, 0x678, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6def6c | 60 |
| expr_121 | ExprNode | (register, 0x40b0, 8) (unique, 0x10000342, 8), (const, 0x20, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6def70 | 61 |
| expr_123 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100001ca, 1), (const, 0x0, 1) | — | — |
| stmt_124 | StmtNode | branch | 0x6def70 | 62 |
| expr_125 | ExprNode | None (ram, 0x6def80, 1), (unique, 0x30c00, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x6def70 | 63 |
| expr_127 | ExprNode | (unique, 0x100001c9, 1) (unique, 0x4a100, 1), (const, 0x4, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x6def70 | 64 |
| expr_129 | ExprNode | (unique, 0x100001ca, 1) (unique, 0x100001c9, 1), (const, 0x1, 1) | — | — |
| stmt_130 | StmtNode | call | 0x6def7c | 65 |
| expr_131 | ExprNode | None (ram, 0x6dda2c, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6def7c | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x53, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x6def7c | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x53, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x6def7c | 68 |
| expr_137 | ExprNode | (ram, 0x98cd80, 4) (ram, 0x98cd80, 4), (const, 0x53, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x6def7c | 69 |
| expr_139 | ExprNode | (ram, 0x98cd84, 4) (ram, 0x98cd84, 4), (const, 0x53, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x6def7c | 70 |
| expr_141 | ExprNode | (ram, 0xcbaa56, 2) (ram, 0xcbaa56, 2), (const, 0x53, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x6def7c | 71 |
| expr_143 | ExprNode | (ram, 0xdb33e0, 8) (ram, 0xdb33e0, 8), (const, 0x53, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x6def80 | 72 |
| expr_145 | ExprNode | (register, 0x4040, 4) (const, 0x10, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x6def80 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (stack, 0xffff... | — | — |
| stmt_148 | StmtNode | assignment | 0x6def80 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (stack, 0xffff... | — | — |
| stmt_150 | StmtNode | assignment | 0x6def80 | 75 |
| expr_151 | ExprNode | (ram, 0x98cd80, 4) (ram, 0x98cd80, 4), (ram, 0x98cd80, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x6def80 | 76 |
| expr_153 | ExprNode | (ram, 0x98cd84, 4) (ram, 0x98cd84, 4), (ram, 0x98cd84, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x6def80 | 77 |
| expr_155 | ExprNode | (ram, 0xcbaa56, 2) (ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2) | — | — |
| stmt_156 | StmtNode | assignment | 0x6def80 | 78 |
| expr_157 | ExprNode | (ram, 0xdb33e0, 8) (ram, 0xdb33e0, 8), (ram, 0xdb33e0, 8) | — | — |
| stmt_158 | StmtNode | branch | 0x6def84 | 79 |
| expr_159 | ExprNode | None (ram, 0x6def90, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x6def8c | 80 |
| expr_161 | ExprNode | (register, 0x4040, 4) (const, 0x4, 4) | — | — |
| stmt_162 | StmtNode | load | 0x6def90 | 81 |
| expr_163 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x40b0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x6def90 | 82 |
| expr_165 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 4), (register, 0x40a8, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x6def90 | 83 |
| expr_167 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5100, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x6def90 | 84 |
| expr_169 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (register, 0x4040, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x6def90 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (stack, 0xffff... | — | — |
| stmt_172 | StmtNode | assignment | 0x6def90 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (stack, 0xffff... | — | — |
| stmt_174 | StmtNode | assignment | 0x6def90 | 87 |
| expr_175 | ExprNode | (ram, 0x98cd80, 4) (ram, 0x98cd80, 4), (ram, 0x98cd80, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x6def90 | 88 |
| expr_177 | ExprNode | (ram, 0x98cd84, 4) (ram, 0x98cd84, 4), (ram, 0x98cd84, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x6def90 | 89 |
| expr_179 | ExprNode | (ram, 0xcbaa56, 2) (ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2) | — | — |
| stmt_180 | StmtNode | assignment | 0x6def90 | 90 |
| expr_181 | ExprNode | (ram, 0xdb33e0, 8) (ram, 0xdb33e0, 8), (ram, 0xdb33e0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6def9c | 91 |
| expr_183 | ExprNode | (unique, 0x24900, 4) (unique, 0x48f00, 4), (const, 0xffffffeb, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x6defa0 | 92 |
| expr_185 | ExprNode | (unique, 0x5a100, 4) (unique, 0x24900, 4), (register, 0x4040, 4) | — | — |
| stmt_186 | StmtNode | store | 0x6defa4 | 93 |
| expr_187 | ExprNode | None (const, 0x1b1, 4), (register, 0x40b0, 8), (unique, 0x5a100, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x6defa4 | 94 |
| expr_189 | ExprNode | (ram, 0x98cd80, 4) (ram, 0x98cd80, 4), (const, 0x66, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x6defa4 | 95 |
| expr_191 | ExprNode | (ram, 0x98cd84, 4) (ram, 0x98cd84, 4), (const, 0x66, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x6defa4 | 96 |
| expr_193 | ExprNode | (ram, 0xcbaa56, 2) (ram, 0xcbaa56, 2), (const, 0x66, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x6defa4 | 97 |
| expr_195 | ExprNode | (ram, 0xdb33e0, 8) (ram, 0xdb33e0, 8), (const, 0x66, 4) | — | — |
| stmt_196 | StmtNode | load | 0x6defa8 | 98 |
| expr_197 | ExprNode | (unique, 0x10000a2e, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x6defa8 | 99 |
| expr_199 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x6defa8 | 100 |
| expr_201 | ExprNode | (register, 0x4000, 8) (unique, 0x10000a2e, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x6defac | 101 |
| expr_203 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | branch | 0x6defac | 102 |
| expr_205 | ExprNode | None (ram, 0x6df018, 1), (unique, 0x31600, 1) | — | — |
| stmt_206 | StmtNode | load | 0x6defb0 | 103 |
| expr_207 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x6defb0 | 104 |
| expr_209 | ExprNode | (unique, 0x1000035a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x6defb0 | 105 |
| expr_211 | ExprNode | (unique, 0x1000077d, 8) (unique, 0x1000035a, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x6defb0 | 106 |
| expr_213 | ExprNode | (unique, 0x100008c0, 8) (unique, 0x1000077d, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x6defb0 | 107 |
| expr_215 | ExprNode | (unique, 0xc200, 8) (unique, 0x100008c0, 8), (const, 0x18, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x6defb4 | 108 |
| expr_217 | ExprNode | (unique, 0x1000036a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x6defb4 | 109 |
| expr_219 | ExprNode | (unique, 0x1000078d, 8) (unique, 0x1000036a, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x6defb4 | 110 |
| expr_221 | ExprNode | (unique, 0x100008d0, 8) (unique, 0x1000078d, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x6defb4 | 111 |
| expr_223 | ExprNode | (unique, 0x23700, 8) (unique, 0x100008d0, 8), (const, 0x8, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x6defb8 | 112 |
| expr_225 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x6defbc | 113 |
| expr_227 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | branch | 0x6defc0 | 114 |
| expr_229 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x6defc0 | 115 |
| expr_231 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100009ec, 8), (unique, 0x100009f4, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x6defc0 | 116 |
| expr_233 | ExprNode | (unique, 0x100009ec, 8) (unique, 0x23700, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x6defc0 | 117 |
| expr_235 | ExprNode | (unique, 0x100009f4, 8) (unique, 0x10000a36, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x6defc0 | 118 |
| expr_237 | ExprNode | (unique, 0x10000a36, 8) (unique, 0x23700, 8) | — | — |
| stmt_238 | StmtNode | load | 0x6defc4 | 119 |
| expr_239 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x6defc4 | 120 |
| expr_241 | ExprNode | (unique, 0x10000382, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x6defc4 | 121 |
| expr_243 | ExprNode | (unique, 0x1000079d, 8) (unique, 0x10000382, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x6defc4 | 122 |
| expr_245 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000079d, 8), (const, 0x8, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x6defcc | 123 |
| expr_247 | ExprNode | (unique, 0x10000978, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x6defcc | 124 |
| expr_249 | ExprNode | (unique, 0x10000980, 8) (unique, 0x10000978, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x6defcc | 125 |
| expr_251 | ExprNode | (unique, 0x10000988, 8) (unique, 0x10000980, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x6defcc | 126 |
| expr_253 | ExprNode | (unique, 0x10000990, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x6defcc | 127 |
| expr_255 | ExprNode | (unique, 0x10000998, 8) (unique, 0x10000990, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x6defcc | 128 |
| expr_257 | ExprNode | (unique, 0x100009a0, 8) (unique, 0x10000998, 8), (const, 0x4, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x6defcc | 129 |
| expr_259 | ExprNode | (register, 0x4040, 8) (register, 0x4044, 4), (register, 0x4040, 4) | — | — |
| stmt_260 | StmtNode | load | 0x6defcc | 130 |
| expr_261 | ExprNode | (register, 0x4040, 4) (const, 0x1b1, 4), (unique, 0x10000988, 8) | — | — |
| stmt_262 | StmtNode | load | 0x6defcc | 131 |
| expr_263 | ExprNode | (register, 0x4044, 4) (const, 0x1b1, 4), (unique, 0x100009a0, 8) | — | — |
| stmt_264 | StmtNode | load | 0x6defd4 | 132 |
| expr_265 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x6defd4 | 133 |
| expr_267 | ExprNode | (unique, 0x1000039a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x6defd4 | 134 |
| expr_269 | ExprNode | (unique, 0x100007b5, 8) (unique, 0x1000039a, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x6defd4 | 135 |
| expr_271 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100007b5, 8), (const, 0x5a, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x6defd8 | 136 |
| expr_273 | ExprNode | (unique, 0x24300, 1) (unique, 0x10000a3e, 1), (const, 0x7, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x6defd8 | 137 |
| expr_275 | ExprNode | (unique, 0x10000a3e, 1) (unique, 0x4a100, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x6defdc | 138 |
| expr_277 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x2, 1) | — | — |
| stmt_278 | StmtNode | branch | 0x6defe0 | 139 |
| expr_279 | ExprNode | None (ram, 0x6df044, 1), (register, 0x108, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x6defe4 | 140 |
| expr_281 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x3, 1) | — | — |
| stmt_282 | StmtNode | branch | 0x6defe8 | 141 |
| expr_283 | ExprNode | None (ram, 0x6df32c, 1), (register, 0x108, 1) | — | — |
| stmt_284 | StmtNode | load | 0x6defec | 142 |
| expr_285 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x6defec | 143 |
| expr_287 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x540, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x6deff0 | 144 |
| expr_289 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | branch | 0x6deff0 | 145 |
| expr_291 | ExprNode | None (ram, 0x6df31c, 1), (unique, 0x31600, 1) | — | — |
| stmt_292 | StmtNode | load | 0x6deff4 | 146 |
| expr_293 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x6deff4 | 147 |
| expr_295 | ExprNode | (unique, 0x100003b2, 8) (register, 0x4040, 8), (const, 0x90, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x6deff4 | 148 |
| expr_297 | ExprNode | (unique, 0x100007c5, 8) (unique, 0x100003b2, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x6deff4 | 149 |
| expr_299 | ExprNode | (unique, 0xc000, 8) (unique, 0x100007c5, 8), (const, 0x8, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x6deff8 | 150 |
| expr_301 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x6df004 | 151 |
| expr_303 | ExprNode | (unique, 0x100009a8, 8) (register, 0x4040, 8), (const, 0x90, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x6df004 | 152 |
| expr_305 | ExprNode | (unique, 0x100009b0, 8) (unique, 0x100009a8, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x6df004 | 153 |
| expr_307 | ExprNode | (unique, 0x100009b8, 8) (unique, 0x100009b0, 8), (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x6df004 | 154 |
| expr_309 | ExprNode | (unique, 0x100009c0, 8) (register, 0x4040, 8), (const, 0x90, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x6df004 | 155 |
| expr_311 | ExprNode | (unique, 0x100009c8, 8) (unique, 0x100009c0, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x6df004 | 156 |
| expr_313 | ExprNode | (unique, 0x100009d0, 8) (unique, 0x100009c8, 8), (const, 0x4, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x6df004 | 157 |
| expr_315 | ExprNode | (register, 0x4048, 8) (register, 0x404c, 4), (register, 0x4048, 4) | — | — |
| stmt_316 | StmtNode | load | 0x6df004 | 158 |
| expr_317 | ExprNode | (register, 0x4048, 4) (const, 0x1b1, 4), (unique, 0x100009b8, 8) | — | — |
| stmt_318 | StmtNode | load | 0x6df004 | 159 |
| expr_319 | ExprNode | (register, 0x404c, 4) (const, 0x1b1, 4), (unique, 0x100009d0, 8) | — | — |
| stmt_320 | StmtNode | load | 0x6df00c | 160 |
| expr_321 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x6df00c | 161 |
| expr_323 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x8c, 8) | — | — |
| stmt_324 | StmtNode | call | 0x6df010 | 162 |
| expr_325 | ExprNode | None (ram, 0x328ad0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (unique... | — | — |
| stmt_326 | StmtNode | assignment | 0x6df010 | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffff90, 8) (register, 0x4048, 8), (const, 0xc8, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x6df010 | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffff98, 4) (unique, 0x48f00, 4), (const, 0xc8, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x6df010 | 165 |
| expr_331 | ExprNode | (ram, 0x98cd80, 4) (ram, 0x98cd80, 4), (const, 0xc8, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x6df010 | 166 |
| expr_333 | ExprNode | (ram, 0x98cd84, 4) (ram, 0x98cd84, 4), (const, 0xc8, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x6df010 | 167 |
| expr_335 | ExprNode | (ram, 0xcbaa56, 2) (ram, 0xcbaa56, 2), (const, 0xc8, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x6df010 | 168 |
| expr_337 | ExprNode | (ram, 0xdb33e0, 8) (ram, 0xdb33e0, 8), (const, 0xc8, 4) | — | — |
| stmt_338 | StmtNode | branch | 0x6df014 | 169 |
| expr_339 | ExprNode | None (ram, 0x6df32c, 1) | — | — |
| stmt_340 | StmtNode | assignment | 0x6df018 | 170 |
| expr_341 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x678, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x6df01c | 171 |
| expr_343 | ExprNode | (unique, 0x30900, 4) (register, 0x4040, 4), (const, 0x2, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x6df01c | 172 |
| expr_345 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x6df01c | 173 |
| expr_347 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_348 | StmtNode | branch | 0x6df01c | 174 |
| expr_349 | ExprNode | None (ram, 0x6df068, 1), (unique, 0x30c00, 1) | — | — |
| stmt_350 | StmtNode | load | 0x6df024 | 175 |
| expr_351 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100007d5, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x6df024 | 176 |
| expr_353 | ExprNode | (unique, 0x10000a61, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x6df024 | 177 |
| expr_355 | ExprNode | (unique, 0x100003f2, 8) (unique, 0x10000a69, 8), (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x6df024 | 178 |
| expr_357 | ExprNode | (unique, 0x100007d5, 8) (unique, 0x100003f2, 8), (const, 0x0, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x6df024 | 179 |
| expr_359 | ExprNode | (register, 0x4008, 8) (unique, 0x10000a61, 8), (const, 0x0, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x6df024 | 180 |
| expr_361 | ExprNode | (unique, 0x10000a69, 8) (register, 0x4008, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x6df028 | 181 |
| expr_363 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_364 | StmtNode | branch | 0x6df02c | 182 |
| expr_365 | ExprNode | None (ram, 0x6df2f8, 1), (register, 0x101, 1) | — | — |
| stmt_366 | StmtNode | load | 0x6df030 | 183 |
| expr_367 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x6df030 | 184 |
| expr_369 | ExprNode | (unique, 0x100003fa, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x6df030 | 185 |
| expr_371 | ExprNode | (unique, 0x100007dd, 8) (unique, 0x100003fa, 8), (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x6df030 | 186 |
| expr_373 | ExprNode | (unique, 0xc000, 8) (unique, 0x100007dd, 8), (const, 0x4, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x6df034 | 187 |
| expr_375 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_376 | StmtNode | branch | 0x6df038 | 188 |
| expr_377 | ExprNode | None (ram, 0x6df2f8, 1), (register, 0x101, 1) | — | — |
| stmt_378 | StmtNode | load | 0x6df03c | 189 |
| expr_379 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x6df03c | 190 |
| expr_381 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_382 | StmtNode | branch | 0x6df040 | 191 |
| expr_383 | ExprNode | None (ram, 0x6df36c, 1) | — | — |
| stmt_384 | StmtNode | assignment | 0x6df050 | 192 |
| expr_385 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (unique, 0x10000a3f, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x6df050 | 193 |
| expr_387 | ExprNode | (unique, 0x10000a3f, 8) (ram, 0xdb33e0, 8) | — | — |
| stmt_388 | StmtNode | branch | 0x6df054 | 194 |
| expr_389 | ExprNode | None (ram, 0x6df32c, 1), (register, 0x108, 1) | — | — |
| stmt_390 | StmtNode | call | 0x6df058 | 195 |
| expr_391 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x32e290, 8), (unique, 0x10000a47, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x6df058 | 196 |
| expr_393 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x6df058 | 197 |
| expr_395 | ExprNode | (stack, 0xffffffffffffff90, 8) (register, 0x4040, 8), (const, 0x260, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x6df058 | 198 |
| expr_397 | ExprNode | (stack, 0xffffffffffffff98, 4) (unique, 0x48f00, 4), (const, 0x260, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x6df058 | 199 |
| expr_399 | ExprNode | (ram, 0x98cd80, 4) (ram, 0x98cd80, 4), (const, 0x260, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x6df058 | 200 |
| expr_401 | ExprNode | (ram, 0x98cd84, 4) (ram, 0x98cd84, 4), (const, 0x260, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x6df058 | 201 |
| expr_403 | ExprNode | (ram, 0xcbaa56, 2) (ram, 0xcbaa56, 2), (const, 0x260, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x6df058 | 202 |
| expr_405 | ExprNode | (ram, 0xdb33e0, 8) (ram, 0xdb33e0, 8), (const, 0x260, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x6df058 | 203 |
| expr_407 | ExprNode | (unique, 0x10000a47, 8) (register, 0x4000, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x6df05c | 204 |
| expr_409 | ExprNode | (stack, 0xffffffffffffff90, 8) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_410 | StmtNode | branch | 0x6df064 | 205 |
| expr_411 | ExprNode | None (ram, 0x6df32c, 1) | — | — |
| stmt_412 | StmtNode | load | 0x6df068 | 206 |
| expr_413 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x6df068 | 207 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6def18 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x6def18 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x57, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x57, 8) | inferred |
| 2 | 0x6def20 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 3 | 0x6def20 | if ((unique, 0x31500, 1)) goto (ram, 0x6def3c, 1) |  | (ram, 0x6def3c, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x6def24 | (register, 0x40a8, 4) = copy((const, 0x0, 4)) | (register, 0x40a8, 4) | (const, 0x0, 4) | inferred |
| 5 | 0x6def28 | (register, 0x5100, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5100, 4) | (const, 0x3f800000, 4) | inferred |
| 6 | 0x6def2c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 7 | 0x6def2c | (ram, 0x98cd80, 4) = indirect((ram, 0x98cd80, 4), (const, 0x37, 4)) | (ram, 0x98cd80, 4) | (ram, 0x98cd80, 4), (const, 0x37, 4) | inferred |
| 8 | 0x6def2c | (ram, 0x98cd84, 4) = indirect((ram, 0x98cd84, 4), (const, 0x37, 4)) | (ram, 0x98cd84, 4) | (ram, 0x98cd84, 4), (const, 0x37, 4) | inferred |
| 9 | 0x6def2c | (ram, 0xcbaa56, 2) = indirect((ram, 0xcbaa56, 2), (const, 0x37, 4)) | (ram, 0xcbaa56, 2) | (ram, 0xcbaa56, 2), (const, 0x37, 4) | inferred |
| 10 | 0x6def2c | (ram, 0xdb33e0, 8) = indirect((ram, 0xdb33e0, 8), (const, 0x37, 4)) | (ram, 0xdb33e0, 8) | (ram, 0xdb33e0, 8), (const, 0x37, 4) | inferred |
| 11 | 0x6def2c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x57, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x57, 8) | inferred |
| 12 | 0x6def30 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 13 | 0x6def30 | (unique, 0x10000302, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x10000302, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 14 | 0x6def30 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000302, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000302, 8), (const, 0x3, 8) | inferred |
| 15 | 0x6def34 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100001c4, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100001c4, 1), (const, 0x0, 1) | inferred |
| 16 | 0x6def34 | if ((unique, 0x30c00, 1)) goto (ram, 0x6def5c, 1) |  | (ram, 0x6def5c, 1), (unique, 0x30c00, 1) | inferred |
| 17 | 0x6def34 | (unique, 0x100001c3, 1) = int_right((unique, 0x10000a2d, 1), (const, 0x2, 4)) | (unique, 0x100001c3, 1) | (unique, 0x10000a2d, 1), (const, 0x2, 4) | inferred |
| 18 | 0x6def34 | (unique, 0x100001c4, 1) = int_and((unique, 0x100001c3, 1), (const, 0x1, 1)) | (unique, 0x100001c4, 1) | (unique, 0x100001c3, 1), (const, 0x1, 1) | inferred |
| 19 | 0x6def34 | (unique, 0x10000a0c, 4) = copy((register, 0x40a8, 4)) | (unique, 0x10000a0c, 4) | (register, 0x40a8, 4) | inferred |
| 20 | 0x6def34 | (unique, 0x10000a1c, 4) = copy((register, 0x5100, 4)) | (unique, 0x10000a1c, 4) | (register, 0x5100, 4) | inferred |
| 21 | 0x6def34 | (unique, 0x10000a2d, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000a2d, 1) | (unique, 0x4a100, 1) | inferred |
| 22 | 0x6def54 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 23 | 0x6def54 | (unique, 0x10000312, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x10000312, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 24 | 0x6def54 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000312, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000312, 8), (const, 0x3, 8) | inferred |
| 25 | 0x6def58 | (unique, 0x30c00, 1) = int_equal((unique, 0x100001c6, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100001c6, 1), (const, 0x0, 1) | inferred |
| 26 | 0x6def58 | if ((unique, 0x30c00, 1)) goto (ram, 0x6def68, 1) |  | (ram, 0x6def68, 1), (unique, 0x30c00, 1) | inferred |
| 27 | 0x6def58 | (unique, 0x100001c5, 1) = int_right((unique, 0x10000a2c, 1), (const, 0x2, 4)) | (unique, 0x100001c5, 1) | (unique, 0x10000a2c, 1), (const, 0x2, 4) | inferred |
| 28 | 0x6def58 | (unique, 0x100001c6, 1) = int_and((unique, 0x100001c5, 1), (const, 0x1, 1)) | (unique, 0x100001c6, 1) | (unique, 0x100001c5, 1), (const, 0x1, 1) | inferred |
| 29 | 0x6def58 | (unique, 0x10000a10, 4) = copy((ram, 0x98cd84, 4)) | (unique, 0x10000a10, 4) | (ram, 0x98cd84, 4) | inferred |
| 30 | 0x6def58 | (unique, 0x10000a20, 4) = copy((ram, 0x98cd80, 4)) | (unique, 0x10000a20, 4) | (ram, 0x98cd80, 4) | inferred |
| 31 | 0x6def58 | (unique, 0x10000a2c, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000a2c, 1) | (unique, 0x4a100, 1) | inferred |
| 32 | 0x6def5c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 33 | 0x6def5c | (register, 0x40a8, 4) = phi((unique, 0x10000a0c, 4), (unique, 0x10000a10, 4)) | (register, 0x40a8, 4) | (unique, 0x10000a0c, 4), (unique, 0x10000a10, 4) | inferred |
| 34 | 0x6def5c | (register, 0x5100, 4) = phi((unique, 0x10000a1c, 4), (unique, 0x10000a20, 4)) | (register, 0x5100, 4) | (unique, 0x10000a1c, 4), (unique, 0x10000a20, 4) | inferred |
| 35 | 0x6def5c | (ram, 0x98cd80, 4) = phi((ram, 0x98cd80, 4), (ram, 0x98cd80, 4)) | (ram, 0x98cd80, 4) | (ram, 0x98cd80, 4), (ram, 0x98cd80, 4) | inferred |
| 36 | 0x6def5c | (ram, 0x98cd84, 4) = phi((ram, 0x98cd84, 4), (ram, 0x98cd84, 4)) | (ram, 0x98cd84, 4) | (ram, 0x98cd84, 4), (ram, 0x98cd84, 4) | inferred |
| 37 | 0x6def5c | (ram, 0xcbaa56, 2) = phi((ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2)) | (ram, 0xcbaa56, 2) | (ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2) | inferred |
| 38 | 0x6def5c | (ram, 0xdb33e0, 8) = phi((ram, 0xdb33e0, 8), (ram, 0xdb33e0, 8)) | (ram, 0xdb33e0, 8) | (ram, 0xdb33e0, 8), (ram, 0xdb33e0, 8) | inferred |
| 39 | 0x6def5c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 40 | 0x6def60 | (unique, 0x10000970, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000970, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 41 | 0x6def60 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 42 | 0x6def60 | (unique, 0x4a100, 1) = subpiece((unique, 0x10000970, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x10000970, 4), (const, 0x0, 4) | inferred |
| 43 | 0x6def64 | (unique, 0x30c00, 1) = int_equal((unique, 0x100001c8, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100001c8, 1), (const, 0x0, 1) | inferred |
| 44 | 0x6def64 | if ((unique, 0x30c00, 1)) goto (ram, 0x6def88, 1) |  | (ram, 0x6def88, 1), (unique, 0x30c00, 1) | inferred |
| 45 | 0x6def64 | (unique, 0x100001c7, 1) = int_right((unique, 0x4a100, 1), (const, 0x1, 4)) | (unique, 0x100001c7, 1) | (unique, 0x4a100, 1), (const, 0x1, 4) | inferred |
| 46 | 0x6def64 | (unique, 0x100001c8, 1) = int_and((unique, 0x100001c7, 1), (const, 0x1, 1)) | (unique, 0x100001c8, 1) | (unique, 0x100001c7, 1), (const, 0x1, 1) | inferred |
| 47 | 0x6def64 | (unique, 0x10000a14, 4) = copy((register, 0x40a8, 4)) | (unique, 0x10000a14, 4) | (register, 0x40a8, 4) | inferred |
| 48 | 0x6def64 | (unique, 0x10000a24, 4) = copy((register, 0x5100, 4)) | (unique, 0x10000a24, 4) | (register, 0x5100, 4) | inferred |
| 49 | 0x6def68 | (unique, 0x10000974, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000974, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 50 | 0x6def68 | (register, 0x40a8, 4) = phi((unique, 0x10000a14, 4), (unique, 0x10000a10, 4), (register, 0x40a8, 4)) | (register, 0x40a8, 4) | (unique, 0x10000a14, 4), (unique, 0x10000a10, 4), (register, 0x40a8... | inferred |
| 51 | 0x6def68 | (register, 0x5100, 4) = phi((unique, 0x10000a24, 4), (unique, 0x10000a20, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (unique, 0x10000a24, 4), (unique, 0x10000a20, 4), (register, 0x5100... | inferred |
| 52 | 0x6def68 | (ram, 0x98cd80, 4) = phi((ram, 0x98cd80, 4), (ram, 0x98cd80, 4), (ram, 0x98cd80, 4)) | (ram, 0x98cd80, 4) | (ram, 0x98cd80, 4), (ram, 0x98cd80, 4), (ram, 0x98cd80, 4) | inferred |
| 53 | 0x6def68 | (ram, 0x98cd84, 4) = phi((ram, 0x98cd84, 4), (ram, 0x98cd84, 4), (ram, 0x98cd84, 4)) | (ram, 0x98cd84, 4) | (ram, 0x98cd84, 4), (ram, 0x98cd84, 4), (ram, 0x98cd84, 4) | inferred |
| 54 | 0x6def68 | (ram, 0xcbaa56, 2) = phi((ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2)) | (ram, 0xcbaa56, 2) | (ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2) | inferred |
| 55 | 0x6def68 | (ram, 0xdb33e0, 8) = phi((ram, 0xdb33e0, 8), (ram, 0xdb33e0, 8), (ram, 0xdb33e0, 8)) | (ram, 0xdb33e0, 8) | (ram, 0xdb33e0, 8), (ram, 0xdb33e0, 8), (ram, 0xdb33e0, 8) | inferred |
| 56 | 0x6def68 | (unique, 0x10000332, 8) = ptrsub((register, 0x4008, 8), (const, 0x678, 8)) | (unique, 0x10000332, 8) | (register, 0x4008, 8), (const, 0x678, 8) | inferred |
| 57 | 0x6def68 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000332, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000332, 8), (const, 0x20, 8) | inferred |
| 58 | 0x6def68 | (unique, 0x4a100, 1) = subpiece((unique, 0x10000974, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x10000974, 4), (const, 0x0, 4) | inferred |
| 59 | 0x6def6c | (unique, 0x10000342, 8) = ptrsub((register, 0x4008, 8), (const, 0x678, 8)) | (unique, 0x10000342, 8) | (register, 0x4008, 8), (const, 0x678, 8) | inferred |
| 60 | 0x6def6c | (register, 0x40b0, 8) = ptrsub((unique, 0x10000342, 8), (const, 0x20, 8)) | (register, 0x40b0, 8) | (unique, 0x10000342, 8), (const, 0x20, 8) | inferred |
| 61 | 0x6def70 | (unique, 0x30c00, 1) = int_equal((unique, 0x100001ca, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100001ca, 1), (const, 0x0, 1) | inferred |
| 62 | 0x6def70 | if ((unique, 0x30c00, 1)) goto (ram, 0x6def80, 1) |  | (ram, 0x6def80, 1), (unique, 0x30c00, 1) | inferred |
| 63 | 0x6def70 | (unique, 0x100001c9, 1) = int_right((unique, 0x4a100, 1), (const, 0x4, 4)) | (unique, 0x100001c9, 1) | (unique, 0x4a100, 1), (const, 0x4, 4) | inferred |
| 64 | 0x6def70 | (unique, 0x100001ca, 1) = int_and((unique, 0x100001c9, 1), (const, 0x1, 1)) | (unique, 0x100001ca, 1) | (unique, 0x100001c9, 1), (const, 0x1, 1) | inferred |
| 65 | 0x6def7c | (ram, 0x6dda2c, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x6dda2c, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 66 | 0x6def7c | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x53, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x53, 4) | inferred |
| 67 | 0x6def7c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x53, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x53, 4) | inferred |
| 68 | 0x6def7c | (ram, 0x98cd80, 4) = indirect((ram, 0x98cd80, 4), (const, 0x53, 4)) | (ram, 0x98cd80, 4) | (ram, 0x98cd80, 4), (const, 0x53, 4) | inferred |
| 69 | 0x6def7c | (ram, 0x98cd84, 4) = indirect((ram, 0x98cd84, 4), (const, 0x53, 4)) | (ram, 0x98cd84, 4) | (ram, 0x98cd84, 4), (const, 0x53, 4) | inferred |
| 70 | 0x6def7c | (ram, 0xcbaa56, 2) = indirect((ram, 0xcbaa56, 2), (const, 0x53, 4)) | (ram, 0xcbaa56, 2) | (ram, 0xcbaa56, 2), (const, 0x53, 4) | inferred |
| 71 | 0x6def7c | (ram, 0xdb33e0, 8) = indirect((ram, 0xdb33e0, 8), (const, 0x53, 4)) | (ram, 0xdb33e0, 8) | (ram, 0xdb33e0, 8), (const, 0x53, 4) | inferred |
| 72 | 0x6def80 | (register, 0x4040, 4) = copy((const, 0x10, 4)) | (register, 0x4040, 4) | (const, 0x10, 4) | inferred |
| 73 | 0x6def80 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 74 | 0x6def80 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 75 | 0x6def80 | (ram, 0x98cd80, 4) = phi((ram, 0x98cd80, 4), (ram, 0x98cd80, 4)) | (ram, 0x98cd80, 4) | (ram, 0x98cd80, 4), (ram, 0x98cd80, 4) | inferred |
| 76 | 0x6def80 | (ram, 0x98cd84, 4) = phi((ram, 0x98cd84, 4), (ram, 0x98cd84, 4)) | (ram, 0x98cd84, 4) | (ram, 0x98cd84, 4), (ram, 0x98cd84, 4) | inferred |
| 77 | 0x6def80 | (ram, 0xcbaa56, 2) = phi((ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2)) | (ram, 0xcbaa56, 2) | (ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2) | inferred |
| 78 | 0x6def80 | (ram, 0xdb33e0, 8) = phi((ram, 0xdb33e0, 8), (ram, 0xdb33e0, 8)) | (ram, 0xdb33e0, 8) | (ram, 0xdb33e0, 8), (ram, 0xdb33e0, 8) | inferred |
| 79 | 0x6def84 | branch((ram, 0x6def90, 1)) |  | (ram, 0x6def90, 1) | inferred |
| 80 | 0x6def8c | (register, 0x4040, 4) = copy((const, 0x4, 4)) | (register, 0x4040, 4) | (const, 0x4, 4) | inferred |
| 81 | 0x6def90 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x40b0, 8) | exact |
| 82 | 0x6def90 | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (register, 0x40a8, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (register, 0x40a8, 4) | inferred |
| 83 | 0x6def90 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 84 | 0x6def90 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4) | inferred |
| 85 | 0x6def90 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 86 | 0x6def90 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 87 | 0x6def90 | (ram, 0x98cd80, 4) = phi((ram, 0x98cd80, 4), (ram, 0x98cd80, 4)) | (ram, 0x98cd80, 4) | (ram, 0x98cd80, 4), (ram, 0x98cd80, 4) | inferred |
| 88 | 0x6def90 | (ram, 0x98cd84, 4) = phi((ram, 0x98cd84, 4), (ram, 0x98cd84, 4)) | (ram, 0x98cd84, 4) | (ram, 0x98cd84, 4), (ram, 0x98cd84, 4) | inferred |
| 89 | 0x6def90 | (ram, 0xcbaa56, 2) = phi((ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2)) | (ram, 0xcbaa56, 2) | (ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2) | inferred |
| 90 | 0x6def90 | (ram, 0xdb33e0, 8) = phi((ram, 0xdb33e0, 8), (ram, 0xdb33e0, 8)) | (ram, 0xdb33e0, 8) | (ram, 0xdb33e0, 8), (ram, 0xdb33e0, 8) | inferred |
| 91 | 0x6def9c | (unique, 0x24900, 4) = int_and((unique, 0x48f00, 4), (const, 0xffffffeb, 4)) | (unique, 0x24900, 4) | (unique, 0x48f00, 4), (const, 0xffffffeb, 4) | inferred |
| 92 | 0x6defa0 | (unique, 0x5a100, 4) = int_or((unique, 0x24900, 4), (register, 0x4040, 4)) | (unique, 0x5a100, 4) | (unique, 0x24900, 4), (register, 0x4040, 4) | inferred |
| 93 | 0x6defa4 | *((register, 0x40b0, 8)) = (unique, 0x5a100, 4) |  | (const, 0x1b1, 4), (register, 0x40b0, 8), (unique, 0x5a100, 4) | exact |
| 94 | 0x6defa4 | (ram, 0x98cd80, 4) = indirect((ram, 0x98cd80, 4), (const, 0x66, 4)) | (ram, 0x98cd80, 4) | (ram, 0x98cd80, 4), (const, 0x66, 4) | inferred |
| 95 | 0x6defa4 | (ram, 0x98cd84, 4) = indirect((ram, 0x98cd84, 4), (const, 0x66, 4)) | (ram, 0x98cd84, 4) | (ram, 0x98cd84, 4), (const, 0x66, 4) | inferred |
| 96 | 0x6defa4 | (ram, 0xcbaa56, 2) = indirect((ram, 0xcbaa56, 2), (const, 0x66, 4)) | (ram, 0xcbaa56, 2) | (ram, 0xcbaa56, 2), (const, 0x66, 4) | inferred |
| 97 | 0x6defa4 | (ram, 0xdb33e0, 8) = indirect((ram, 0xdb33e0, 8), (const, 0x66, 4)) | (ram, 0xdb33e0, 8) | (ram, 0xdb33e0, 8), (const, 0x66, 4) | inferred |
| 98 | 0x6defa8 | (unique, 0x10000a2e, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000a2e, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 99 | 0x6defa8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 100 | 0x6defa8 | (register, 0x4000, 8) = cast((unique, 0x10000a2e, 8)) | (register, 0x4000, 8) | (unique, 0x10000a2e, 8) | inferred |
| 101 | 0x6defac | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 102 | 0x6defac | if ((unique, 0x31600, 1)) goto (ram, 0x6df018, 1) |  | (ram, 0x6df018, 1), (unique, 0x31600, 1) | inferred |
| 103 | 0x6defb0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 104 | 0x6defb0 | (unique, 0x1000035a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000035a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 105 | 0x6defb0 | (unique, 0x1000077d, 8) = ptrsub((unique, 0x1000035a, 8), (const, 0x0, 8)) | (unique, 0x1000077d, 8) | (unique, 0x1000035a, 8), (const, 0x0, 8) | inferred |
| 106 | 0x6defb0 | (unique, 0x100008c0, 8) = ptrsub((unique, 0x1000077d, 8), (const, 0x0, 8)) | (unique, 0x100008c0, 8) | (unique, 0x1000077d, 8), (const, 0x0, 8) | inferred |
| 107 | 0x6defb0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100008c0, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100008c0, 8), (const, 0x18, 8) | inferred |
| 108 | 0x6defb4 | (unique, 0x1000036a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000036a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 109 | 0x6defb4 | (unique, 0x1000078d, 8) = ptrsub((unique, 0x1000036a, 8), (const, 0x0, 8)) | (unique, 0x1000078d, 8) | (unique, 0x1000036a, 8), (const, 0x0, 8) | inferred |
| 110 | 0x6defb4 | (unique, 0x100008d0, 8) = ptrsub((unique, 0x1000078d, 8), (const, 0x0, 8)) | (unique, 0x100008d0, 8) | (unique, 0x1000078d, 8), (const, 0x0, 8) | inferred |
| 111 | 0x6defb4 | (unique, 0x23700, 8) = ptrsub((unique, 0x100008d0, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100008d0, 8), (const, 0x8, 8) | inferred |
| 112 | 0x6defb8 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 113 | 0x6defbc | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 114 | 0x6defc0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 115 | 0x6defc0 | (unique, 0x3b500, 8) = phi((unique, 0x100009ec, 8), (unique, 0x100009f4, 8)) | (unique, 0x3b500, 8) | (unique, 0x100009ec, 8), (unique, 0x100009f4, 8) | inferred |
| 116 | 0x6defc0 | (unique, 0x100009ec, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100009ec, 8) | (unique, 0x23700, 8) | inferred |
| 117 | 0x6defc0 | (unique, 0x100009f4, 8) = copy((unique, 0x10000a36, 8)) | (unique, 0x100009f4, 8) | (unique, 0x10000a36, 8) | inferred |
| 118 | 0x6defc0 | (unique, 0x10000a36, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000a36, 8) | (unique, 0x23700, 8) | inferred |
| 119 | 0x6defc4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 120 | 0x6defc4 | (unique, 0x10000382, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000382, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 121 | 0x6defc4 | (unique, 0x1000079d, 8) = ptrsub((unique, 0x10000382, 8), (const, 0x0, 8)) | (unique, 0x1000079d, 8) | (unique, 0x10000382, 8), (const, 0x0, 8) | inferred |
| 122 | 0x6defc4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000079d, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000079d, 8), (const, 0x8, 8) | inferred |
| 123 | 0x6defcc | (unique, 0x10000978, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000978, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 124 | 0x6defcc | (unique, 0x10000980, 8) = ptrsub((unique, 0x10000978, 8), (const, 0x0, 8)) | (unique, 0x10000980, 8) | (unique, 0x10000978, 8), (const, 0x0, 8) | inferred |
| 125 | 0x6defcc | (unique, 0x10000988, 8) = ptrsub((unique, 0x10000980, 8), (const, 0x0, 8)) | (unique, 0x10000988, 8) | (unique, 0x10000980, 8), (const, 0x0, 8) | inferred |
| 126 | 0x6defcc | (unique, 0x10000990, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000990, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 127 | 0x6defcc | (unique, 0x10000998, 8) = ptrsub((unique, 0x10000990, 8), (const, 0x0, 8)) | (unique, 0x10000998, 8) | (unique, 0x10000990, 8), (const, 0x0, 8) | inferred |
| 128 | 0x6defcc | (unique, 0x100009a0, 8) = ptrsub((unique, 0x10000998, 8), (const, 0x4, 8)) | (unique, 0x100009a0, 8) | (unique, 0x10000998, 8), (const, 0x4, 8) | inferred |
| 129 | 0x6defcc | (register, 0x4040, 8) = piece((register, 0x4044, 4), (register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4044, 4), (register, 0x4040, 4) | inferred |
| 130 | 0x6defcc | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x10000988, 8) | exact |
| 131 | 0x6defcc | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x100009a0, 8) | exact |
| 132 | 0x6defd4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 133 | 0x6defd4 | (unique, 0x1000039a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000039a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 134 | 0x6defd4 | (unique, 0x100007b5, 8) = ptrsub((unique, 0x1000039a, 8), (const, 0x0, 8)) | (unique, 0x100007b5, 8) | (unique, 0x1000039a, 8), (const, 0x0, 8) | inferred |
| 135 | 0x6defd4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100007b5, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100007b5, 8), (const, 0x5a, 8) | inferred |
| 136 | 0x6defd8 | (unique, 0x24300, 1) = int_and((unique, 0x10000a3e, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10000a3e, 1), (const, 0x7, 1) | inferred |
| 137 | 0x6defd8 | (unique, 0x10000a3e, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000a3e, 1) | (unique, 0x4a100, 1) | inferred |
| 138 | 0x6defdc | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 139 | 0x6defe0 | if ((register, 0x108, 1)) goto (ram, 0x6df044, 1) |  | (ram, 0x6df044, 1), (register, 0x108, 1) | inferred |
| 140 | 0x6defe4 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 141 | 0x6defe8 | if ((register, 0x108, 1)) goto (ram, 0x6df32c, 1) |  | (ram, 0x6df32c, 1), (register, 0x108, 1) | inferred |
| 142 | 0x6defec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 143 | 0x6defec | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x540, 8) | inferred |
| 144 | 0x6deff0 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 145 | 0x6deff0 | if ((unique, 0x31600, 1)) goto (ram, 0x6df31c, 1) |  | (ram, 0x6df31c, 1), (unique, 0x31600, 1) | inferred |
| 146 | 0x6deff4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 147 | 0x6deff4 | (unique, 0x100003b2, 8) = ptrsub((register, 0x4040, 8), (const, 0x90, 8)) | (unique, 0x100003b2, 8) | (register, 0x4040, 8), (const, 0x90, 8) | inferred |
| 148 | 0x6deff4 | (unique, 0x100007c5, 8) = ptrsub((unique, 0x100003b2, 8), (const, 0x0, 8)) | (unique, 0x100007c5, 8) | (unique, 0x100003b2, 8), (const, 0x0, 8) | inferred |
| 149 | 0x6deff4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100007c5, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100007c5, 8), (const, 0x8, 8) | inferred |
| 150 | 0x6deff8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 151 | 0x6df004 | (unique, 0x100009a8, 8) = ptrsub((register, 0x4040, 8), (const, 0x90, 8)) | (unique, 0x100009a8, 8) | (register, 0x4040, 8), (const, 0x90, 8) | inferred |
| 152 | 0x6df004 | (unique, 0x100009b0, 8) = ptrsub((unique, 0x100009a8, 8), (const, 0x0, 8)) | (unique, 0x100009b0, 8) | (unique, 0x100009a8, 8), (const, 0x0, 8) | inferred |
| 153 | 0x6df004 | (unique, 0x100009b8, 8) = ptrsub((unique, 0x100009b0, 8), (const, 0x0, 8)) | (unique, 0x100009b8, 8) | (unique, 0x100009b0, 8), (const, 0x0, 8) | inferred |
| 154 | 0x6df004 | (unique, 0x100009c0, 8) = ptrsub((register, 0x4040, 8), (const, 0x90, 8)) | (unique, 0x100009c0, 8) | (register, 0x4040, 8), (const, 0x90, 8) | inferred |
| 155 | 0x6df004 | (unique, 0x100009c8, 8) = ptrsub((unique, 0x100009c0, 8), (const, 0x0, 8)) | (unique, 0x100009c8, 8) | (unique, 0x100009c0, 8), (const, 0x0, 8) | inferred |
| 156 | 0x6df004 | (unique, 0x100009d0, 8) = ptrsub((unique, 0x100009c8, 8), (const, 0x4, 8)) | (unique, 0x100009d0, 8) | (unique, 0x100009c8, 8), (const, 0x4, 8) | inferred |
| 157 | 0x6df004 | (register, 0x4048, 8) = piece((register, 0x404c, 4), (register, 0x4048, 4)) | (register, 0x4048, 8) | (register, 0x404c, 4), (register, 0x4048, 4) | inferred |
| 158 | 0x6df004 | (register, 0x4048, 4) = *((const, 0x1b1, 4)) | (register, 0x4048, 4) | (const, 0x1b1, 4), (unique, 0x100009b8, 8) | exact |
| 159 | 0x6df004 | (register, 0x404c, 4) = *((const, 0x1b1, 4)) | (register, 0x404c, 4) | (const, 0x1b1, 4), (unique, 0x100009d0, 8) | exact |
| 160 | 0x6df00c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 161 | 0x6df00c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x8c, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x8c, 8) | inferred |
| 162 | 0x6df010 | (ram, 0x328ad0, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (unique, 0x48f00, 4), (const, 0x0, 1)) |  | (ram, 0x328ad0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (u... | inferred |
| 163 | 0x6df010 | (stack, 0xffffffffffffff90, 8) = indirect((register, 0x4048, 8), (const, 0xc8, 4)) | (stack, 0xffffffffffffff90, 8) | (register, 0x4048, 8), (const, 0xc8, 4) | inferred |
| 164 | 0x6df010 | (stack, 0xffffffffffffff98, 4) = indirect((unique, 0x48f00, 4), (const, 0xc8, 4)) | (stack, 0xffffffffffffff98, 4) | (unique, 0x48f00, 4), (const, 0xc8, 4) | inferred |
| 165 | 0x6df010 | (ram, 0x98cd80, 4) = indirect((ram, 0x98cd80, 4), (const, 0xc8, 4)) | (ram, 0x98cd80, 4) | (ram, 0x98cd80, 4), (const, 0xc8, 4) | inferred |
| 166 | 0x6df010 | (ram, 0x98cd84, 4) = indirect((ram, 0x98cd84, 4), (const, 0xc8, 4)) | (ram, 0x98cd84, 4) | (ram, 0x98cd84, 4), (const, 0xc8, 4) | inferred |
| 167 | 0x6df010 | (ram, 0xcbaa56, 2) = indirect((ram, 0xcbaa56, 2), (const, 0xc8, 4)) | (ram, 0xcbaa56, 2) | (ram, 0xcbaa56, 2), (const, 0xc8, 4) | inferred |
| 168 | 0x6df010 | (ram, 0xdb33e0, 8) = indirect((ram, 0xdb33e0, 8), (const, 0xc8, 4)) | (ram, 0xdb33e0, 8) | (ram, 0xdb33e0, 8), (const, 0xc8, 4) | inferred |
| 169 | 0x6df014 | branch((ram, 0x6df32c, 1)) |  | (ram, 0x6df32c, 1) | inferred |
| 170 | 0x6df018 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x678, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x678, 8) | inferred |
| 171 | 0x6df01c | (unique, 0x30900, 4) = int_right((register, 0x4040, 4), (const, 0x2, 4)) | (unique, 0x30900, 4) | (register, 0x4040, 4), (const, 0x2, 4) | inferred |
| 172 | 0x6df01c | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 173 | 0x6df01c | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 174 | 0x6df01c | if ((unique, 0x30c00, 1)) goto (ram, 0x6df068, 1) |  | (ram, 0x6df068, 1), (unique, 0x30c00, 1) | inferred |
| 175 | 0x6df024 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100007d5, 8) | exact |
| 176 | 0x6df024 | (unique, 0x10000a61, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000a61, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 177 | 0x6df024 | (unique, 0x100003f2, 8) = ptrsub((unique, 0x10000a69, 8), (const, 0x0, 8)) | (unique, 0x100003f2, 8) | (unique, 0x10000a69, 8), (const, 0x0, 8) | inferred |
| 178 | 0x6df024 | (unique, 0x100007d5, 8) = ptrsub((unique, 0x100003f2, 8), (const, 0x0, 8)) | (unique, 0x100007d5, 8) | (unique, 0x100003f2, 8), (const, 0x0, 8) | inferred |
| 179 | 0x6df024 | (register, 0x4008, 8) = ptrsub((unique, 0x10000a61, 8), (const, 0x0, 4)) | (register, 0x4008, 8) | (unique, 0x10000a61, 8), (const, 0x0, 4) | inferred |
| 180 | 0x6df024 | (unique, 0x10000a69, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000a69, 8) | (register, 0x4008, 8) | inferred |
| 181 | 0x6df028 | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 182 | 0x6df02c | if ((register, 0x101, 1)) goto (ram, 0x6df2f8, 1) |  | (ram, 0x6df2f8, 1), (register, 0x101, 1) | inferred |
| 183 | 0x6df030 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 184 | 0x6df030 | (unique, 0x100003fa, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100003fa, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 185 | 0x6df030 | (unique, 0x100007dd, 8) = ptrsub((unique, 0x100003fa, 8), (const, 0x0, 8)) | (unique, 0x100007dd, 8) | (unique, 0x100003fa, 8), (const, 0x0, 8) | inferred |
| 186 | 0x6df030 | (unique, 0xc000, 8) = ptrsub((unique, 0x100007dd, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100007dd, 8), (const, 0x4, 8) | inferred |
| 187 | 0x6df034 | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 188 | 0x6df038 | if ((register, 0x101, 1)) goto (ram, 0x6df2f8, 1) |  | (ram, 0x6df2f8, 1), (register, 0x101, 1) | inferred |
| 189 | 0x6df03c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 190 | 0x6df03c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 191 | 0x6df040 | branch((ram, 0x6df36c, 1)) |  | (ram, 0x6df36c, 1) | inferred |
| 192 | 0x6df050 | (register, 0x108, 1) = int_equal((register, 0x4000, 8), (unique, 0x10000a3f, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (unique, 0x10000a3f, 8) | inferred |
| 193 | 0x6df050 | (unique, 0x10000a3f, 8) = cast((ram, 0xdb33e0, 8)) | (unique, 0x10000a3f, 8) | (ram, 0xdb33e0, 8) | inferred |
| 194 | 0x6df054 | if ((register, 0x108, 1)) goto (ram, 0x6df32c, 1) |  | (ram, 0x6df32c, 1), (register, 0x108, 1) | inferred |
| 195 | 0x6df058 | (VARIABLE, 0x0, 12) = (ram, 0x32e290, 8)((unique, 0x10000a47, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x32e290, 8), (unique, 0x10000a47, 8) | inferred |
| 196 | 0x6df058 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 197 | 0x6df058 | (stack, 0xffffffffffffff90, 8) = indirect((register, 0x4040, 8), (const, 0x260, 4)) | (stack, 0xffffffffffffff90, 8) | (register, 0x4040, 8), (const, 0x260, 4) | inferred |
| 198 | 0x6df058 | (stack, 0xffffffffffffff98, 4) = indirect((unique, 0x48f00, 4), (const, 0x260, 4)) | (stack, 0xffffffffffffff98, 4) | (unique, 0x48f00, 4), (const, 0x260, 4) | inferred |
| 199 | 0x6df058 | (ram, 0x98cd80, 4) = indirect((ram, 0x98cd80, 4), (const, 0x260, 4)) | (ram, 0x98cd80, 4) | (ram, 0x98cd80, 4), (const, 0x260, 4) | inferred |
| 200 | 0x6df058 | (ram, 0x98cd84, 4) = indirect((ram, 0x98cd84, 4), (const, 0x260, 4)) | (ram, 0x98cd84, 4) | (ram, 0x98cd84, 4), (const, 0x260, 4) | inferred |
| 201 | 0x6df058 | (ram, 0xcbaa56, 2) = indirect((ram, 0xcbaa56, 2), (const, 0x260, 4)) | (ram, 0xcbaa56, 2) | (ram, 0xcbaa56, 2), (const, 0x260, 4) | inferred |
| 202 | 0x6df058 | (ram, 0xdb33e0, 8) = indirect((ram, 0xdb33e0, 8), (const, 0x260, 4)) | (ram, 0xdb33e0, 8) | (ram, 0xdb33e0, 8), (const, 0x260, 4) | inferred |
| 203 | 0x6df058 | (unique, 0x10000a47, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000a47, 8) | (register, 0x4000, 8) | inferred |
| 204 | 0x6df05c | (stack, 0xffffffffffffff90, 8) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (stack, 0xffffffffffffff90, 8) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 205 | 0x6df064 | branch((ram, 0x6df32c, 1)) |  | (ram, 0x6df32c, 1) | inferred |
| 206 | 0x6df068 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 207 | 0x6df068 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x540, 8) | inferred |
| 208 | 0x6df06c | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 209 | 0x6df06c | if ((unique, 0x31600, 1)) goto (ram, 0x6df1f4, 1) |  | (ram, 0x6df1f4, 1), (unique, 0x31600, 1) | inferred |
| 210 | 0x6df070 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 211 | 0x6df070 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x48, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x48, 8) | inferred |
| 212 | 0x6df074 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100001cc, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100001cc, 1), (const, 0x0, 1) | inferred |
| 213 | 0x6df074 | if ((unique, 0x30c00, 1)) goto (ram, 0x6df1f4, 1) |  | (ram, 0x6df1f4, 1), (unique, 0x30c00, 1) | inferred |
| 214 | 0x6df074 | (unique, 0x100001cb, 1) = int_right((unique, 0x10000a79, 1), (const, 0x3, 4)) | (unique, 0x100001cb, 1) | (unique, 0x10000a79, 1), (const, 0x3, 4) | inferred |
| 215 | 0x6df074 | (unique, 0x100001cc, 1) = int_and((unique, 0x100001cb, 1), (const, 0x1, 1)) | (unique, 0x100001cc, 1) | (unique, 0x100001cb, 1), (const, 0x1, 1) | inferred |
| 216 | 0x6df074 | (unique, 0x10000a79, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000a79, 1) | (unique, 0x4a100, 1) | inferred |
| 217 | 0x6df078 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100007ed, 8) | exact |
| 218 | 0x6df078 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 219 | 0x6df078 | (unique, 0x1000042a, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000042a, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 220 | 0x6df078 | (unique, 0x100007ed, 8) = ptrsub((unique, 0x1000042a, 8), (const, 0x0, 8)) | (unique, 0x100007ed, 8) | (unique, 0x1000042a, 8), (const, 0x0, 8) | inferred |
| 221 | 0x6df07c | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 222 | 0x6df080 | if ((register, 0x101, 1)) goto (ram, 0x6df1f4, 1) |  | (ram, 0x6df1f4, 1), (register, 0x101, 1) | inferred |
| 223 | 0x6df084 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 224 | 0x6df084 | (unique, 0x10000432, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000432, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 225 | 0x6df084 | (unique, 0x100007f5, 8) = ptrsub((unique, 0x10000432, 8), (const, 0x0, 8)) | (unique, 0x100007f5, 8) | (unique, 0x10000432, 8), (const, 0x0, 8) | inferred |
| 226 | 0x6df084 | (unique, 0xc000, 8) = ptrsub((unique, 0x100007f5, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100007f5, 8), (const, 0x4, 8) | inferred |
| 227 | 0x6df088 | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 228 | 0x6df08c | if ((register, 0x101, 1)) goto (ram, 0x6df1f4, 1) |  | (ram, 0x6df1f4, 1), (register, 0x101, 1) | inferred |
| 229 | 0x6df09c | (register, 0x108, 1) = int_equal((ram, 0xcbaa56, 2), (const, 0x41, 2)) | (register, 0x108, 1) | (ram, 0xcbaa56, 2), (const, 0x41, 2) | inferred |
| 230 | 0x6df0a0 | if ((register, 0x108, 1)) goto (ram, 0x6df0ac, 1) |  | (ram, 0x6df0ac, 1), (register, 0x108, 1) | inferred |
| 231 | 0x6df0a4 | (register, 0x108, 1) = int_equal((ram, 0xcbaa56, 2), (const, 0x35, 2)) | (register, 0x108, 1) | (ram, 0xcbaa56, 2), (const, 0x35, 2) | inferred |
| 232 | 0x6df0a8 | if ((register, 0x108, 1)) goto (ram, 0x6df1f4, 1) |  | (ram, 0x6df1f4, 1), (register, 0x108, 1) | inferred |
| 233 | 0x6df0ac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 234 | 0x6df0ac | (unique, 0x10000442, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000442, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 235 | 0x6df0ac | (unique, 0x10000805, 8) = ptrsub((unique, 0x10000442, 8), (const, 0x0, 8)) | (unique, 0x10000805, 8) | (unique, 0x10000442, 8), (const, 0x0, 8) | inferred |
| 236 | 0x6df0ac | (unique, 0x10000908, 8) = ptrsub((unique, 0x10000805, 8), (const, 0x0, 8)) | (unique, 0x10000908, 8) | (unique, 0x10000805, 8), (const, 0x0, 8) | inferred |
| 237 | 0x6df0ac | (unique, 0xc200, 8) = ptrsub((unique, 0x10000908, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000908, 8), (const, 0x18, 8) | inferred |
| 238 | 0x6df0b4 | (unique, 0x10000452, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000452, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 239 | 0x6df0b4 | (unique, 0x10000815, 8) = ptrsub((unique, 0x10000452, 8), (const, 0x0, 8)) | (unique, 0x10000815, 8) | (unique, 0x10000452, 8), (const, 0x0, 8) | inferred |
| 240 | 0x6df0b4 | (unique, 0x10000918, 8) = ptrsub((unique, 0x10000815, 8), (const, 0x0, 8)) | (unique, 0x10000918, 8) | (unique, 0x10000815, 8), (const, 0x0, 8) | inferred |
| 241 | 0x6df0b4 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000918, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000918, 8), (const, 0x8, 8) | inferred |
| 242 | 0x6df0bc | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 243 | 0x6df0c0 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 244 | 0x6df0c4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 245 | 0x6df0c4 | (unique, 0x3b500, 8) = phi((unique, 0x100009dc, 8), (unique, 0x100009e4, 8)) | (unique, 0x3b500, 8) | (unique, 0x100009dc, 8), (unique, 0x100009e4, 8) | inferred |
| 246 | 0x6df0c4 | (unique, 0x100009dc, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100009dc, 8) | (unique, 0x23700, 8) | inferred |
| 247 | 0x6df0c4 | (unique, 0x100009e4, 8) = copy((unique, 0x10000ac4, 8)) | (unique, 0x100009e4, 8) | (unique, 0x10000ac4, 8) | inferred |
| 248 | 0x6df0c4 | (unique, 0x10000ac4, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000ac4, 8) | (unique, 0x23700, 8) | inferred |
| 249 | 0x6df0c8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000928, 8) | exact |
| 250 | 0x6df0c8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 251 | 0x6df0c8 | (unique, 0x1000046a, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000046a, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 252 | 0x6df0c8 | (unique, 0x10000472, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000472, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 253 | 0x6df0c8 | (unique, 0x10000825, 8) = ptrsub((unique, 0x1000046a, 8), (const, 0x0, 8)) | (unique, 0x10000825, 8) | (unique, 0x1000046a, 8), (const, 0x0, 8) | inferred |
| 254 | 0x6df0c8 | (unique, 0x1000082d, 8) = ptrsub((unique, 0x10000472, 8), (const, 0x0, 8)) | (unique, 0x1000082d, 8) | (unique, 0x10000472, 8), (const, 0x0, 8) | inferred |
| 255 | 0x6df0c8 | (unique, 0x10000928, 8) = ptrsub((unique, 0x10000825, 8), (const, 0x0, 8)) | (unique, 0x10000928, 8) | (unique, 0x10000825, 8), (const, 0x0, 8) | inferred |
| 256 | 0x6df0c8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000082d, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000082d, 8), (const, 0x4, 8) | inferred |
| 257 | 0x6df0cc | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 258 | 0x6df0cc | (unique, 0x10000482, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000482, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 259 | 0x6df0cc | (unique, 0x1000083d, 8) = ptrsub((unique, 0x10000482, 8), (const, 0x0, 8)) | (unique, 0x1000083d, 8) | (unique, 0x10000482, 8), (const, 0x0, 8) | inferred |
| 260 | 0x6df0cc | (unique, 0xc000, 8) = ptrsub((unique, 0x1000083d, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000083d, 8), (const, 0x8, 8) | inferred |
| 261 | 0x6df0dc | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (const, 0x0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 262 | 0x6df0e0 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (const, 0x0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x0, 4) | inferred |
| 263 | 0x6df0e4 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (const, 0x3f333333, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x3f333333, 4) | inferred |
| 264 | 0x6df0ec | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 265 | 0x6df0f0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 266 | 0x6df0f4 | (ram, 0x330000, 8)((unique, 0x10000282, 8), (const, 0x41a00000, 4), (VARIABLE, 0x10, 12), (unique, 0x10000acc, 8), (unique, 0x10000ad4, 8)) |  | (ram, 0x330000, 8), (unique, 0x10000282, 8), (const, 0x41a00000, 4)... | inferred |
| 267 | 0x6df0f4 | (VARIABLE, 0x10, 12) = piece((register, 0x5060, 4), (VARIABLE, 0x20, 8)) | (VARIABLE, 0x10, 12) | (register, 0x5060, 4), (VARIABLE, 0x20, 8) | inferred |
| 268 | 0x6df0f4 | (VARIABLE, 0x20, 8) = piece((register, 0x5040, 4), (register, 0x5020, 4)) | (VARIABLE, 0x20, 8) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 269 | 0x6df0f4 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x38f, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x38f, 4) | inferred |
| 270 | 0x6df0f4 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x38f, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x38f, 4) | inferred |
| 271 | 0x6df0f4 | (ram, 0x98cd80, 4) = indirect((ram, 0x98cd80, 4), (const, 0x38f, 4)) | (ram, 0x98cd80, 4) | (ram, 0x98cd80, 4), (const, 0x38f, 4) | inferred |
| 272 | 0x6df0f4 | (ram, 0x98cd84, 4) = indirect((ram, 0x98cd84, 4), (const, 0x38f, 4)) | (ram, 0x98cd84, 4) | (ram, 0x98cd84, 4), (const, 0x38f, 4) | inferred |
| 273 | 0x6df0f4 | (ram, 0xcbaa56, 2) = indirect((ram, 0xcbaa56, 2), (const, 0x38f, 4)) | (ram, 0xcbaa56, 2) | (ram, 0xcbaa56, 2), (const, 0x38f, 4) | inferred |
| 274 | 0x6df0f4 | (ram, 0xdb33e0, 8) = indirect((ram, 0xdb33e0, 8), (const, 0x38f, 4)) | (ram, 0xdb33e0, 8) | (ram, 0xdb33e0, 8), (const, 0x38f, 4) | inferred |
| 275 | 0x6df0f4 | (unique, 0x10000282, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000282, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 276 | 0x6df0f4 | (unique, 0x10000acc, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000acc, 8) | (unique, 0x23700, 8) | inferred |
| 277 | 0x6df0f4 | (unique, 0x10000ad4, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000ad4, 8) | (unique, 0x23700, 8) | inferred |
| 278 | 0x6df0f8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 279 | 0x6df0f8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 280 | 0x6df104 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 281 | 0x6df104 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 282 | 0x6df10c | (unique, 0x2b00, 1) = float_less((const, 0x3f7ae148, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x3f7ae148, 4), (register, 0x5000, 4) | inferred |
| 283 | 0x6df10c | if ((unique, 0x2b00, 1)) goto (ram, 0x6df160, 1) |  | (ram, 0x6df160, 1), (unique, 0x2b00, 1) | inferred |
| 284 | 0x6df13c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 285 | 0x6df158 | (ram, 0x31ff90, 8)((unique, 0x1000028a, 8), (unique, 0x1000022a, 8), (register, 0x4008, 8), (const, 0x0, 8), (const, 0x98967f, 4), (const, 0xffffffff, 4), (unique, 0x23700, 8), (const, 0x1, 1), (const, 0x3e800000, 4), (const, 0xfa, 4), (const, 0x3, 4), (const, 0x0, 1)) |  | (ram, 0x31ff90, 8), (unique, 0x1000028a, 8), (unique, 0x1000022a, 8... | inferred |
| 286 | 0x6df158 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x3db, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x3db, 4) | inferred |
| 287 | 0x6df158 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x3db, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x3db, 4) | inferred |
| 288 | 0x6df158 | (ram, 0x98cd80, 4) = indirect((ram, 0x98cd80, 4), (const, 0x3db, 4)) | (ram, 0x98cd80, 4) | (ram, 0x98cd80, 4), (const, 0x3db, 4) | inferred |
| 289 | 0x6df158 | (ram, 0x98cd84, 4) = indirect((ram, 0x98cd84, 4), (const, 0x3db, 4)) | (ram, 0x98cd84, 4) | (ram, 0x98cd84, 4), (const, 0x3db, 4) | inferred |
| 290 | 0x6df158 | (ram, 0xcbaa56, 2) = indirect((ram, 0xcbaa56, 2), (const, 0x3db, 4)) | (ram, 0xcbaa56, 2) | (ram, 0xcbaa56, 2), (const, 0x3db, 4) | inferred |
| 291 | 0x6df158 | (ram, 0xdb33e0, 8) = indirect((ram, 0xdb33e0, 8), (const, 0x3db, 4)) | (ram, 0xdb33e0, 8) | (ram, 0xdb33e0, 8), (const, 0x3db, 4) | inferred |
| 292 | 0x6df158 | (unique, 0x1000022a, 8) = copy((const, 0x85ef66, 8)) | (unique, 0x1000022a, 8) | (const, 0x85ef66, 8) | inferred |
| 293 | 0x6df158 | (unique, 0x1000028a, 8) = ptrsub((const, 0x0, 8), (const, 0xd98340, 8)) | (unique, 0x1000028a, 8) | (const, 0x0, 8), (const, 0xd98340, 8) | inferred |
| 294 | 0x6df15c | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 295 | 0x6df15c | (ram, 0x98cd80, 4) = indirect((ram, 0x98cd80, 4), (const, 0x3de, 4)) | (ram, 0x98cd80, 4) | (ram, 0x98cd80, 4), (const, 0x3de, 4) | inferred |
| 296 | 0x6df15c | (ram, 0x98cd84, 4) = indirect((ram, 0x98cd84, 4), (const, 0x3de, 4)) | (ram, 0x98cd84, 4) | (ram, 0x98cd84, 4), (const, 0x3de, 4) | inferred |
| 297 | 0x6df15c | (ram, 0xcbaa56, 2) = indirect((ram, 0xcbaa56, 2), (const, 0x3de, 4)) | (ram, 0xcbaa56, 2) | (ram, 0xcbaa56, 2), (const, 0x3de, 4) | inferred |
| 298 | 0x6df15c | (ram, 0xdb33e0, 8) = indirect((ram, 0xdb33e0, 8), (const, 0x3de, 4)) | (ram, 0xdb33e0, 8) | (ram, 0xdb33e0, 8), (const, 0x3de, 4) | inferred |
| 299 | 0x6df15c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x56, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x56, 8) | inferred |
| 300 | 0x6df160 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 301 | 0x6df160 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 302 | 0x6df160 | (ram, 0x98cd80, 4) = phi((ram, 0x98cd80, 4), (ram, 0x98cd80, 4)) | (ram, 0x98cd80, 4) | (ram, 0x98cd80, 4), (ram, 0x98cd80, 4) | inferred |
| 303 | 0x6df160 | (ram, 0x98cd84, 4) = phi((ram, 0x98cd84, 4), (ram, 0x98cd84, 4)) | (ram, 0x98cd84, 4) | (ram, 0x98cd84, 4), (ram, 0x98cd84, 4) | inferred |
| 304 | 0x6df160 | (ram, 0xcbaa56, 2) = phi((ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2)) | (ram, 0xcbaa56, 2) | (ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2) | inferred |
| 305 | 0x6df160 | (ram, 0xdb33e0, 8) = phi((ram, 0xdb33e0, 8), (ram, 0xdb33e0, 8)) | (ram, 0xdb33e0, 8) | (ram, 0xdb33e0, 8), (ram, 0xdb33e0, 8) | inferred |
| 306 | 0x6df17c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 307 | 0x6df198 | (ram, 0x32fa80, 8)((unique, 0x10000292, 8), (unique, 0x1000024a, 8), (const, 0x0, 4), (register, 0x4008, 8), (const, 0x0, 8), (const, 0xffffffff, 4), (unique, 0x23700, 8), (register, 0x5100, 4), (register, 0x40a8, 4), (const, 0x42c80000, 4)) |  | (ram, 0x32fa80, 8), (unique, 0x10000292, 8), (unique, 0x1000024a, 8... | inferred |
| 308 | 0x6df198 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x405, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x405, 4) | inferred |
| 309 | 0x6df198 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x405, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x405, 4) | inferred |
| 310 | 0x6df198 | (ram, 0x98cd80, 4) = indirect((ram, 0x98cd80, 4), (const, 0x405, 4)) | (ram, 0x98cd80, 4) | (ram, 0x98cd80, 4), (const, 0x405, 4) | inferred |
| 311 | 0x6df198 | (ram, 0x98cd84, 4) = indirect((ram, 0x98cd84, 4), (const, 0x405, 4)) | (ram, 0x98cd84, 4) | (ram, 0x98cd84, 4), (const, 0x405, 4) | inferred |
| 312 | 0x6df198 | (ram, 0xcbaa56, 2) = indirect((ram, 0xcbaa56, 2), (const, 0x405, 4)) | (ram, 0xcbaa56, 2) | (ram, 0xcbaa56, 2), (const, 0x405, 4) | inferred |
| 313 | 0x6df198 | (ram, 0xdb33e0, 8) = indirect((ram, 0xdb33e0, 8), (const, 0x405, 4)) | (ram, 0xdb33e0, 8) | (ram, 0xdb33e0, 8), (const, 0x405, 4) | inferred |
| 314 | 0x6df198 | (unique, 0x1000024a, 8) = copy((const, 0x85ef71, 8)) | (unique, 0x1000024a, 8) | (const, 0x85ef71, 8) | inferred |
| 315 | 0x6df198 | (unique, 0x10000292, 8) = ptrsub((const, 0x0, 8), (const, 0xd98340, 8)) | (unique, 0x10000292, 8) | (const, 0x0, 8), (const, 0xd98340, 8) | inferred |
| 316 | 0x6df19c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 317 | 0x6df19c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 318 | 0x6df1a0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 319 | 0x6df1a0 | (unique, 0x100004d2, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0x100004d2, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 320 | 0x6df1a0 | (unique, 0x10000ae4, 8) = (unique, 0x10000adc, 8) + (const, 0x1, 8) | (unique, 0x10000ae4, 8) | (unique, 0x10000adc, 8), (const, 0x1, 8) | exact |
| 321 | 0x6df1a0 | (unique, 0x10000adc, 8) = cast((unique, 0x100004d2, 8)) | (unique, 0x10000adc, 8) | (unique, 0x100004d2, 8) | inferred |
| 322 | 0x6df1a0 | (unique, 0xbc00, 8) = cast((unique, 0x10000ae4, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000ae4, 8) | inferred |
| 323 | 0x6df1a4 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100001d6, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100001d6, 1), (const, 0x0, 1) | inferred |
| 324 | 0x6df1a4 | if ((unique, 0x30c00, 1)) goto (ram, 0x6df1e4, 1) |  | (ram, 0x6df1e4, 1), (unique, 0x30c00, 1) | inferred |
| 325 | 0x6df1a4 | (unique, 0x100001d5, 1) = int_right((unique, 0x4a100, 1), (const, 0x3, 4)) | (unique, 0x100001d5, 1) | (unique, 0x4a100, 1), (const, 0x3, 4) | inferred |
| 326 | 0x6df1a4 | (unique, 0x100001d6, 1) = int_and((unique, 0x100001d5, 1), (const, 0x1, 1)) | (unique, 0x100001d6, 1) | (unique, 0x100001d5, 1), (const, 0x1, 1) | inferred |
| 327 | 0x6df1a8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 328 | 0x6df1a8 | (unique, 0x100004e2, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x100004e2, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 329 | 0x6df1a8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100004e2, 8), (const, 0xa, 8)) | (unique, 0xbc00, 8) | (unique, 0x100004e2, 8), (const, 0xa, 8) | inferred |
| 330 | 0x6df1ac | (unique, 0x30c00, 1) = int_equal((unique, 0x100001d8, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100001d8, 1), (const, 0x0, 1) | inferred |
| 331 | 0x6df1ac | if ((unique, 0x30c00, 1)) goto (ram, 0x6df1e4, 1) |  | (ram, 0x6df1e4, 1), (unique, 0x30c00, 1) | inferred |
| 332 | 0x6df1ac | (unique, 0x100001d7, 1) = int_right((unique, 0x10000aec, 1), (const, 0x1, 4)) | (unique, 0x100001d7, 1) | (unique, 0x10000aec, 1), (const, 0x1, 4) | inferred |
| 333 | 0x6df1ac | (unique, 0x100001d8, 1) = int_and((unique, 0x100001d7, 1), (const, 0x1, 1)) | (unique, 0x100001d8, 1) | (unique, 0x100001d7, 1), (const, 0x1, 1) | inferred |
| 334 | 0x6df1ac | (unique, 0x10000aec, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000aec, 1) | (unique, 0x4a100, 1) | inferred |
| 335 | 0x6df1c8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 336 | 0x6df1e0 | (ram, 0x32fa80, 8)((unique, 0x1000029a, 8), (unique, 0x10000252, 8), (const, 0x1, 4), (register, 0x4008, 8), (const, 0x0, 8), (const, 0xffffffff, 4), (unique, 0x23700, 8), (register, 0x5100, 4), (register, 0x40a8, 4), (const, 0x42c80000, 4)) |  | (ram, 0x32fa80, 8), (unique, 0x1000029a, 8), (unique, 0x10000252, 8... | inferred |
| 337 | 0x6df1e0 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x436, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x436, 4) | inferred |
| 338 | 0x6df1e0 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x436, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x436, 4) | inferred |
| 339 | 0x6df1e0 | (ram, 0x98cd80, 4) = indirect((ram, 0x98cd80, 4), (const, 0x436, 4)) | (ram, 0x98cd80, 4) | (ram, 0x98cd80, 4), (const, 0x436, 4) | inferred |
| 340 | 0x6df1e0 | (ram, 0x98cd84, 4) = indirect((ram, 0x98cd84, 4), (const, 0x436, 4)) | (ram, 0x98cd84, 4) | (ram, 0x98cd84, 4), (const, 0x436, 4) | inferred |
| 341 | 0x6df1e0 | (ram, 0xcbaa56, 2) = indirect((ram, 0xcbaa56, 2), (const, 0x436, 4)) | (ram, 0xcbaa56, 2) | (ram, 0xcbaa56, 2), (const, 0x436, 4) | inferred |
| 342 | 0x6df1e0 | (ram, 0xdb33e0, 8) = indirect((ram, 0xdb33e0, 8), (const, 0x436, 4)) | (ram, 0xdb33e0, 8) | (ram, 0xdb33e0, 8), (const, 0x436, 4) | inferred |
| 343 | 0x6df1e0 | (unique, 0x10000252, 8) = copy((const, 0x85ef71, 8)) | (unique, 0x10000252, 8) | (const, 0x85ef71, 8) | inferred |
| 344 | 0x6df1e0 | (unique, 0x1000029a, 8) = ptrsub((const, 0x0, 8), (const, 0xd98340, 8)) | (unique, 0x1000029a, 8) | (const, 0x0, 8), (const, 0xd98340, 8) | inferred |
| 345 | 0x6df1e4 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (st... | inferred |
| 346 | 0x6df1e4 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (st... | inferred |
| 347 | 0x6df1e4 | (ram, 0x98cd80, 4) = phi((ram, 0x98cd80, 4), (ram, 0x98cd80, 4), (ram, 0x98cd80, 4)) | (ram, 0x98cd80, 4) | (ram, 0x98cd80, 4), (ram, 0x98cd80, 4), (ram, 0x98cd80, 4) | inferred |
| 348 | 0x6df1e4 | (ram, 0x98cd84, 4) = phi((ram, 0x98cd84, 4), (ram, 0x98cd84, 4), (ram, 0x98cd84, 4)) | (ram, 0x98cd84, 4) | (ram, 0x98cd84, 4), (ram, 0x98cd84, 4), (ram, 0x98cd84, 4) | inferred |
| 349 | 0x6df1e4 | (ram, 0xcbaa56, 2) = phi((ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2)) | (ram, 0xcbaa56, 2) | (ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2) | inferred |
| 350 | 0x6df1e4 | (ram, 0xdb33e0, 8) = phi((ram, 0xdb33e0, 8), (ram, 0xdb33e0, 8), (ram, 0xdb33e0, 8)) | (ram, 0xdb33e0, 8) | (ram, 0xdb33e0, 8), (ram, 0xdb33e0, 8), (ram, 0xdb33e0, 8) | inferred |
| 351 | 0x6df1e8 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 352 | 0x6df1e8 | (ram, 0x98cd80, 4) = indirect((ram, 0x98cd80, 4), (const, 0x43a, 4)) | (ram, 0x98cd80, 4) | (ram, 0x98cd80, 4), (const, 0x43a, 4) | inferred |
| 353 | 0x6df1e8 | (ram, 0x98cd84, 4) = indirect((ram, 0x98cd84, 4), (const, 0x43a, 4)) | (ram, 0x98cd84, 4) | (ram, 0x98cd84, 4), (const, 0x43a, 4) | inferred |
| 354 | 0x6df1e8 | (ram, 0xcbaa56, 2) = indirect((ram, 0xcbaa56, 2), (const, 0x43a, 4)) | (ram, 0xcbaa56, 2) | (ram, 0xcbaa56, 2), (const, 0x43a, 4) | inferred |
| 355 | 0x6df1e8 | (ram, 0xdb33e0, 8) = indirect((ram, 0xdb33e0, 8), (const, 0x43a, 4)) | (ram, 0xdb33e0, 8) | (ram, 0xdb33e0, 8), (const, 0x43a, 4) | inferred |
| 356 | 0x6df1e8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x55, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x55, 8) | inferred |
| 357 | 0x6df1ec | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 358 | 0x6df1f0 | branch((ram, 0x6df614, 1)) |  | (ram, 0x6df614, 1) | inferred |
| 359 | 0x6df1f4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 360 | 0x6df1f4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x55, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x55, 8) | inferred |
| 361 | 0x6df1f8 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 362 | 0x6df1f8 | if ((unique, 0x31500, 1)) goto (ram, 0x6df204, 1) |  | (ram, 0x6df204, 1), (unique, 0x31500, 1) | inferred |
| 363 | 0x6df1fc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 364 | 0x6df1fc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x56, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x56, 8) | inferred |
| 365 | 0x6df200 | (unique, 0x31300, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 366 | 0x6df200 | if ((unique, 0x31300, 1)) goto (ram, 0x6df61c, 1) |  | (ram, 0x6df61c, 1), (unique, 0x31300, 1) | inferred |
| 367 | 0x6df208 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000855, 8) | exact |
| 368 | 0x6df208 | (unique, 0x10000a7a, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000a7a, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 369 | 0x6df208 | (unique, 0x10000522, 8) = ptrsub((unique, 0x10000a82, 8), (const, 0x0, 8)) | (unique, 0x10000522, 8) | (unique, 0x10000a82, 8), (const, 0x0, 8) | inferred |
| 370 | 0x6df208 | (unique, 0x10000855, 8) = ptrsub((unique, 0x10000522, 8), (const, 0x0, 8)) | (unique, 0x10000855, 8) | (unique, 0x10000522, 8), (const, 0x0, 8) | inferred |
| 371 | 0x6df208 | (register, 0x40b0, 8) = ptrsub((unique, 0x10000a7a, 8), (const, 0x0, 4)) | (register, 0x40b0, 8) | (unique, 0x10000a7a, 8), (const, 0x0, 4) | inferred |
| 372 | 0x6df208 | (unique, 0x10000a82, 8) = cast((register, 0x40b0, 8)) | (unique, 0x10000a82, 8) | (register, 0x40b0, 8) | inferred |
| 373 | 0x6df20c | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 374 | 0x6df210 | if ((register, 0x101, 1)) goto (ram, 0x6df3d0, 1) |  | (ram, 0x6df3d0, 1), (register, 0x101, 1) | inferred |
| 375 | 0x6df214 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 376 | 0x6df214 | (unique, 0x1000052a, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x1000052a, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 377 | 0x6df214 | (unique, 0x1000085d, 8) = ptrsub((unique, 0x1000052a, 8), (const, 0x0, 8)) | (unique, 0x1000085d, 8) | (unique, 0x1000052a, 8), (const, 0x0, 8) | inferred |
| 378 | 0x6df214 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000085d, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000085d, 8), (const, 0x4, 8) | inferred |
| 379 | 0x6df218 | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 380 | 0x6df21c | if ((register, 0x101, 1)) goto (ram, 0x6df3d0, 1) |  | (ram, 0x6df3d0, 1), (register, 0x101, 1) | inferred |
| 381 | 0x6df220 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 382 | 0x6df220 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 383 | 0x6df22c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 384 | 0x6df22c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 385 | 0x6df234 | (unique, 0x2b00, 1) = float_less((const, 0x3f7ae148, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x3f7ae148, 4), (register, 0x5000, 4) | inferred |
| 386 | 0x6df234 | if ((unique, 0x2b00, 1)) goto (ram, 0x6df280, 1) |  | (ram, 0x6df280, 1), (unique, 0x2b00, 1) | inferred |
| 387 | 0x6df27c | (ram, 0x31ff90, 8)((unique, 0x100002a2, 8), (unique, 0x10000232, 8), (register, 0x4008, 8), (const, 0x0, 8), (const, 0x98967f, 4), (const, 0xffffffff, 4), (register, 0x40b0, 8), (const, 0x1, 1), (const, 0x3e800000, 4), (const, 0xfa, 4), (const, 0x3, 4), (const, 0x0, 1)) |  | (ram, 0x31ff90, 8), (unique, 0x100002a2, 8), (unique, 0x10000232, 8... | inferred |
| 388 | 0x6df27c | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x4ba, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x4ba, 4) | inferred |
| 389 | 0x6df27c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x4ba, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x4ba, 4) | inferred |
| 390 | 0x6df27c | (ram, 0x98cd80, 4) = indirect((ram, 0x98cd80, 4), (const, 0x4ba, 4)) | (ram, 0x98cd80, 4) | (ram, 0x98cd80, 4), (const, 0x4ba, 4) | inferred |
| 391 | 0x6df27c | (ram, 0x98cd84, 4) = indirect((ram, 0x98cd84, 4), (const, 0x4ba, 4)) | (ram, 0x98cd84, 4) | (ram, 0x98cd84, 4), (const, 0x4ba, 4) | inferred |
| 392 | 0x6df27c | (ram, 0xcbaa56, 2) = indirect((ram, 0xcbaa56, 2), (const, 0x4ba, 4)) | (ram, 0xcbaa56, 2) | (ram, 0xcbaa56, 2), (const, 0x4ba, 4) | inferred |
| 393 | 0x6df27c | (ram, 0xdb33e0, 8) = indirect((ram, 0xdb33e0, 8), (const, 0x4ba, 4)) | (ram, 0xdb33e0, 8) | (ram, 0xdb33e0, 8), (const, 0x4ba, 4) | inferred |
| 394 | 0x6df27c | (unique, 0x10000232, 8) = copy((const, 0x85ef66, 8)) | (unique, 0x10000232, 8) | (const, 0x85ef66, 8) | inferred |
| 395 | 0x6df27c | (unique, 0x100002a2, 8) = ptrsub((const, 0x0, 8), (const, 0xd98340, 8)) | (unique, 0x100002a2, 8) | (const, 0x0, 8), (const, 0xd98340, 8) | inferred |
| 396 | 0x6df280 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 397 | 0x6df280 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 398 | 0x6df280 | (ram, 0x98cd80, 4) = phi((ram, 0x98cd80, 4), (ram, 0x98cd80, 4)) | (ram, 0x98cd80, 4) | (ram, 0x98cd80, 4), (ram, 0x98cd80, 4) | inferred |
| 399 | 0x6df280 | (ram, 0x98cd84, 4) = phi((ram, 0x98cd84, 4), (ram, 0x98cd84, 4)) | (ram, 0x98cd84, 4) | (ram, 0x98cd84, 4), (ram, 0x98cd84, 4) | inferred |
| 400 | 0x6df280 | (ram, 0xcbaa56, 2) = phi((ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2)) | (ram, 0xcbaa56, 2) | (ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2) | inferred |
| 401 | 0x6df280 | (ram, 0xdb33e0, 8) = phi((ram, 0xdb33e0, 8), (ram, 0xdb33e0, 8)) | (ram, 0xdb33e0, 8) | (ram, 0xdb33e0, 8), (ram, 0xdb33e0, 8) | inferred |
| 402 | 0x6df2b8 | (ram, 0x32fa80, 8)((unique, 0x100002aa, 8), (unique, 0x1000025a, 8), (const, 0x0, 4), (register, 0x4008, 8), (const, 0x0, 8), (const, 0xffffffff, 4), (register, 0x40b0, 8), (register, 0x5100, 4), (register, 0x40a8, 4), (const, 0x42c80000, 4)) |  | (ram, 0x32fa80, 8), (unique, 0x100002aa, 8), (unique, 0x1000025a, 8... | inferred |
| 403 | 0x6df2b8 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x4db, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x4db, 4) | inferred |
| 404 | 0x6df2b8 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x4db, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x4db, 4) | inferred |
| 405 | 0x6df2b8 | (ram, 0x98cd80, 4) = indirect((ram, 0x98cd80, 4), (const, 0x4db, 4)) | (ram, 0x98cd80, 4) | (ram, 0x98cd80, 4), (const, 0x4db, 4) | inferred |
| 406 | 0x6df2b8 | (ram, 0x98cd84, 4) = indirect((ram, 0x98cd84, 4), (const, 0x4db, 4)) | (ram, 0x98cd84, 4) | (ram, 0x98cd84, 4), (const, 0x4db, 4) | inferred |
| 407 | 0x6df2b8 | (ram, 0xcbaa56, 2) = indirect((ram, 0xcbaa56, 2), (const, 0x4db, 4)) | (ram, 0xcbaa56, 2) | (ram, 0xcbaa56, 2), (const, 0x4db, 4) | inferred |
| 408 | 0x6df2b8 | (ram, 0xdb33e0, 8) = indirect((ram, 0xdb33e0, 8), (const, 0x4db, 4)) | (ram, 0xdb33e0, 8) | (ram, 0xdb33e0, 8), (const, 0x4db, 4) | inferred |
| 409 | 0x6df2b8 | (unique, 0x1000025a, 8) = copy((const, 0x85ef71, 8)) | (unique, 0x1000025a, 8) | (const, 0x85ef71, 8) | inferred |
| 410 | 0x6df2b8 | (unique, 0x100002aa, 8) = ptrsub((const, 0x0, 8), (const, 0xd98340, 8)) | (unique, 0x100002aa, 8) | (const, 0x0, 8), (const, 0xd98340, 8) | inferred |
| 411 | 0x6df2bc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 412 | 0x6df2bc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 413 | 0x6df2c0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 414 | 0x6df2c0 | (unique, 0x10000552, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0x10000552, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 415 | 0x6df2c0 | (unique, 0x10000ab3, 8) = (unique, 0x10000aab, 8) + (const, 0x1, 8) | (unique, 0x10000ab3, 8) | (unique, 0x10000aab, 8), (const, 0x1, 8) | exact |
| 416 | 0x6df2c0 | (unique, 0x10000aab, 8) = cast((unique, 0x10000552, 8)) | (unique, 0x10000aab, 8) | (unique, 0x10000552, 8) | inferred |
| 417 | 0x6df2c0 | (unique, 0xbc00, 8) = cast((unique, 0x10000ab3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000ab3, 8) | inferred |
| 418 | 0x6df2c4 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100001da, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100001da, 1), (const, 0x0, 1) | inferred |
| 419 | 0x6df2c4 | if ((unique, 0x30c00, 1)) goto (ram, 0x6df4dc, 1) |  | (ram, 0x6df4dc, 1), (unique, 0x30c00, 1) | inferred |
| 420 | 0x6df2c4 | (unique, 0x100001d9, 1) = int_right((unique, 0x4a100, 1), (const, 0x3, 4)) | (unique, 0x100001d9, 1) | (unique, 0x4a100, 1), (const, 0x3, 4) | inferred |
| 421 | 0x6df2c4 | (unique, 0x100001da, 1) = int_and((unique, 0x100001d9, 1), (const, 0x1, 1)) | (unique, 0x100001da, 1) | (unique, 0x100001d9, 1), (const, 0x1, 1) | inferred |
| 422 | 0x6df2c8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 423 | 0x6df2c8 | (unique, 0x10000562, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x10000562, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 424 | 0x6df2c8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000562, 8), (const, 0xa, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000562, 8), (const, 0xa, 8) | inferred |
| 425 | 0x6df2cc | (unique, 0x30c00, 1) = int_equal((unique, 0x100001dc, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100001dc, 1), (const, 0x0, 1) | inferred |
| 426 | 0x6df2cc | if ((unique, 0x30c00, 1)) goto (ram, 0x6df4dc, 1) |  | (ram, 0x6df4dc, 1), (unique, 0x30c00, 1) | inferred |
| 427 | 0x6df2cc | (unique, 0x100001db, 1) = int_right((unique, 0x10000abb, 1), (const, 0x1, 4)) | (unique, 0x100001db, 1) | (unique, 0x10000abb, 1), (const, 0x1, 4) | inferred |
| 428 | 0x6df2cc | (unique, 0x100001dc, 1) = int_and((unique, 0x100001db, 1), (const, 0x1, 1)) | (unique, 0x100001dc, 1) | (unique, 0x100001db, 1), (const, 0x1, 1) | inferred |
| 429 | 0x6df2cc | (unique, 0x10000abb, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000abb, 1) | (unique, 0x4a100, 1) | inferred |
| 430 | 0x6df2e4 | (register, 0x4028, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4028, 4) | (const, 0xffffffff, 4) | inferred |
| 431 | 0x6df2ec | (register, 0x4020, 8) = copy((const, 0x0, 8)) | (register, 0x4020, 8) | (const, 0x0, 8) | inferred |
| 432 | 0x6df2f4 | branch((ram, 0x6df4cc, 1)) |  | (ram, 0x6df4cc, 1) | inferred |
| 433 | 0x6df2f4 | (unique, 0x100009fc, 8) = copy((register, 0x4020, 8)) | (unique, 0x100009fc, 8) | (register, 0x4020, 8) | inferred |
| 434 | 0x6df2fc | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4008, 8) | inferred |
| 435 | 0x6df2fc | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x2a2, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x2a2, 4) | inferred |
| 436 | 0x6df2fc | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x2a2, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x2a2, 4) | inferred |
| 437 | 0x6df2fc | (ram, 0x98cd80, 4) = indirect((ram, 0x98cd80, 4), (const, 0x2a2, 4)) | (ram, 0x98cd80, 4) | (ram, 0x98cd80, 4), (const, 0x2a2, 4) | inferred |
| 438 | 0x6df2fc | (ram, 0x98cd84, 4) = indirect((ram, 0x98cd84, 4), (const, 0x2a2, 4)) | (ram, 0x98cd84, 4) | (ram, 0x98cd84, 4), (const, 0x2a2, 4) | inferred |
| 439 | 0x6df2fc | (ram, 0xcbaa56, 2) = indirect((ram, 0xcbaa56, 2), (const, 0x2a2, 4)) | (ram, 0xcbaa56, 2) | (ram, 0xcbaa56, 2), (const, 0x2a2, 4) | inferred |
| 440 | 0x6df2fc | (ram, 0xdb33e0, 8) = indirect((ram, 0xdb33e0, 8), (const, 0x2a2, 4)) | (ram, 0xdb33e0, 8) | (ram, 0xdb33e0, 8), (const, 0x2a2, 4) | inferred |
| 441 | 0x6df300 | if ((register, 0x4000, 1)) goto (ram, 0x6df4e8, 1) |  | (ram, 0x6df4e8, 1), (register, 0x4000, 1) | inferred |
| 442 | 0x6df304 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 443 | 0x6df304 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x540, 8) | inferred |
| 444 | 0x6df308 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 445 | 0x6df308 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 446 | 0x6df30c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 447 | 0x6df30c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x6c4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x6c4, 8) | inferred |
| 448 | 0x6df310 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 449 | 0x6df310 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x68, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x68, 8) | inferred |
| 450 | 0x6df314 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 451 | 0x6df314 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 452 | 0x6df318 | branch((ram, 0x6df4f8, 1)) |  | (ram, 0x6df4f8, 1) | inferred |
| 453 | 0x6df31c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 454 | 0x6df328 | (ram, 0x31c100, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x3, 4), (const, 0x0, 1)) |  | (ram, 0x31c100, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 455 | 0x6df328 | (stack, 0xffffffffffffff90, 8) = indirect((register, 0x4040, 8), (const, 0x24e, 4)) | (stack, 0xffffffffffffff90, 8) | (register, 0x4040, 8), (const, 0x24e, 4) | inferred |
| 456 | 0x6df328 | (stack, 0xffffffffffffff98, 4) = indirect((unique, 0x48f00, 4), (const, 0x24e, 4)) | (stack, 0xffffffffffffff98, 4) | (unique, 0x48f00, 4), (const, 0x24e, 4) | inferred |
| 457 | 0x6df328 | (ram, 0x98cd80, 4) = indirect((ram, 0x98cd80, 4), (const, 0x24e, 4)) | (ram, 0x98cd80, 4) | (ram, 0x98cd80, 4), (const, 0x24e, 4) | inferred |
| 458 | 0x6df328 | (ram, 0x98cd84, 4) = indirect((ram, 0x98cd84, 4), (const, 0x24e, 4)) | (ram, 0x98cd84, 4) | (ram, 0x98cd84, 4), (const, 0x24e, 4) | inferred |
| 459 | 0x6df328 | (ram, 0xcbaa56, 2) = indirect((ram, 0xcbaa56, 2), (const, 0x24e, 4)) | (ram, 0xcbaa56, 2) | (ram, 0xcbaa56, 2), (const, 0x24e, 4) | inferred |
| 460 | 0x6df328 | (ram, 0xdb33e0, 8) = indirect((ram, 0xdb33e0, 8), (const, 0x24e, 4)) | (ram, 0xdb33e0, 8) | (ram, 0xdb33e0, 8), (const, 0x24e, 4) | inferred |
| 461 | 0x6df32c | (stack, 0xffffffffffffff90, 8) = phi((register, 0x4040, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (register, 0x4040, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (register, 0x4040, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xff... | inferred |
| 462 | 0x6df32c | (stack, 0xffffffffffffff98, 4) = phi((unique, 0x48f00, 4), (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (unique, 0x48f00, 4), (register, 0x5040, 4)) | (stack, 0xffffffffffffff98, 4) | (unique, 0x48f00, 4), (stack, 0xffffffffffffff98, 4), (stack, 0xfff... | inferred |
| 463 | 0x6df32c | (ram, 0x98cd80, 4) = phi((ram, 0x98cd80, 4), (ram, 0x98cd80, 4), (ram, 0x98cd80, 4), (ram, 0x98cd80, 4), (ram, 0x98cd80, 4)) | (ram, 0x98cd80, 4) | (ram, 0x98cd80, 4), (ram, 0x98cd80, 4), (ram, 0x98cd80, 4), (ram, 0... | inferred |
| 464 | 0x6df32c | (ram, 0x98cd84, 4) = phi((ram, 0x98cd84, 4), (ram, 0x98cd84, 4), (ram, 0x98cd84, 4), (ram, 0x98cd84, 4), (ram, 0x98cd84, 4)) | (ram, 0x98cd84, 4) | (ram, 0x98cd84, 4), (ram, 0x98cd84, 4), (ram, 0x98cd84, 4), (ram, 0... | inferred |
| 465 | 0x6df32c | (ram, 0xcbaa56, 2) = phi((ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2)) | (ram, 0xcbaa56, 2) | (ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2), (ram, 0... | inferred |
| 466 | 0x6df32c | (ram, 0xdb33e0, 8) = phi((ram, 0xdb33e0, 8), (ram, 0xdb33e0, 8), (ram, 0xdb33e0, 8), (ram, 0xdb33e0, 8), (ram, 0xdb33e0, 8)) | (ram, 0xdb33e0, 8) | (ram, 0xdb33e0, 8), (ram, 0xdb33e0, 8), (ram, 0xdb33e0, 8), (ram, 0... | inferred |
| 467 | 0x6df330 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4008, 8) | inferred |
| 468 | 0x6df330 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0xcc, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0xcc, 4) | inferred |
| 469 | 0x6df330 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xcc, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xcc, 4) | inferred |
| 470 | 0x6df330 | (ram, 0x98cd80, 4) = indirect((ram, 0x98cd80, 4), (const, 0xcc, 4)) | (ram, 0x98cd80, 4) | (ram, 0x98cd80, 4), (const, 0xcc, 4) | inferred |
| 471 | 0x6df330 | (ram, 0x98cd84, 4) = indirect((ram, 0x98cd84, 4), (const, 0xcc, 4)) | (ram, 0x98cd84, 4) | (ram, 0x98cd84, 4), (const, 0xcc, 4) | inferred |
| 472 | 0x6df330 | (ram, 0xcbaa56, 2) = indirect((ram, 0xcbaa56, 2), (const, 0xcc, 4)) | (ram, 0xcbaa56, 2) | (ram, 0xcbaa56, 2), (const, 0xcc, 4) | inferred |
| 473 | 0x6df330 | (ram, 0xdb33e0, 8) = indirect((ram, 0xdb33e0, 8), (const, 0xcc, 4)) | (ram, 0xdb33e0, 8) | (ram, 0xdb33e0, 8), (const, 0xcc, 4) | inferred |
| 474 | 0x6df334 | if ((unique, 0x10000213, 1)) goto (ram, 0x6df358, 1) |  | (ram, 0x6df358, 1), (unique, 0x10000213, 1) | inferred |
| 475 | 0x6df334 | (unique, 0x10000213, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000213, 1) | (register, 0x4000, 1) | inferred |
| 476 | 0x6df354 | (ram, 0x325d10, 8)((register, 0x4008, 8), (const, 0xdc, 2), (const, 0x0, 4), (const, 0x3f800000, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x325d10, 8), (register, 0x4008, 8), (const, 0xdc, 2), (const... | inferred |
| 477 | 0x6df354 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0xe2, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0xe2, 4) | inferred |
| 478 | 0x6df354 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xe2, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xe2, 4) | inferred |
| 479 | 0x6df354 | (ram, 0x98cd80, 4) = indirect((ram, 0x98cd80, 4), (const, 0xe2, 4)) | (ram, 0x98cd80, 4) | (ram, 0x98cd80, 4), (const, 0xe2, 4) | inferred |
| 480 | 0x6df354 | (ram, 0x98cd84, 4) = indirect((ram, 0x98cd84, 4), (const, 0xe2, 4)) | (ram, 0x98cd84, 4) | (ram, 0x98cd84, 4), (const, 0xe2, 4) | inferred |
| 481 | 0x6df354 | (ram, 0xcbaa56, 2) = indirect((ram, 0xcbaa56, 2), (const, 0xe2, 4)) | (ram, 0xcbaa56, 2) | (ram, 0xcbaa56, 2), (const, 0xe2, 4) | inferred |
| 482 | 0x6df354 | (ram, 0xdb33e0, 8) = indirect((ram, 0xdb33e0, 8), (const, 0xe2, 4)) | (ram, 0xdb33e0, 8) | (ram, 0xdb33e0, 8), (const, 0xe2, 4) | inferred |
| 483 | 0x6df358 | (unique, 0x100009d8, 4) = *((const, 0x1b1, 4)) | (unique, 0x100009d8, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 484 | 0x6df358 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 485 | 0x6df358 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 486 | 0x6df358 | (ram, 0x98cd80, 4) = phi((ram, 0x98cd80, 4), (ram, 0x98cd80, 4)) | (ram, 0x98cd80, 4) | (ram, 0x98cd80, 4), (ram, 0x98cd80, 4) | inferred |
| 487 | 0x6df358 | (ram, 0x98cd84, 4) = phi((ram, 0x98cd84, 4), (ram, 0x98cd84, 4)) | (ram, 0x98cd84, 4) | (ram, 0x98cd84, 4), (ram, 0x98cd84, 4) | inferred |
| 488 | 0x6df358 | (ram, 0xcbaa56, 2) = phi((ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2)) | (ram, 0xcbaa56, 2) | (ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2) | inferred |
| 489 | 0x6df358 | (ram, 0xdb33e0, 8) = phi((ram, 0xdb33e0, 8), (ram, 0xdb33e0, 8)) | (ram, 0xdb33e0, 8) | (ram, 0xdb33e0, 8), (ram, 0xdb33e0, 8) | inferred |
| 490 | 0x6df358 | (unique, 0x100005a2, 8) = ptrsub((register, 0x4008, 8), (const, 0x678, 8)) | (unique, 0x100005a2, 8) | (register, 0x4008, 8), (const, 0x678, 8) | inferred |
| 491 | 0x6df358 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100005a2, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (unique, 0x100005a2, 8), (const, 0x20, 8) | inferred |
| 492 | 0x6df358 | (unique, 0x4a100, 1) = subpiece((unique, 0x100009d8, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x100009d8, 4), (const, 0x0, 4) | inferred |
| 493 | 0x6df360 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100001de, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100001de, 1), (const, 0x0, 1) | inferred |
| 494 | 0x6df360 | if ((unique, 0x30c00, 1)) goto (ram, 0x6df37c, 1) |  | (ram, 0x6df37c, 1), (unique, 0x30c00, 1) | inferred |
| 495 | 0x6df360 | (unique, 0x100001dd, 1) = int_right((unique, 0x4a100, 1), (const, 0x2, 4)) | (unique, 0x100001dd, 1) | (unique, 0x4a100, 1), (const, 0x2, 4) | inferred |
| 496 | 0x6df360 | (unique, 0x100001de, 1) = int_and((unique, 0x100001dd, 1), (const, 0x1, 1)) | (unique, 0x100001de, 1) | (unique, 0x100001dd, 1), (const, 0x1, 1) | inferred |
| 497 | 0x6df364 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 498 | 0x6df364 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 499 | 0x6df368 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -160 | local_a0 | undefined4 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined4 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined1 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 84 | **Edges:** 133

```mermaid
flowchart TD
    BB0["Block 0\n0x6deef4\n0x6def20"]
    BB1["Block 1\n0x6def3c\n0x6def58"]
    BB2["Block 2\n0x6def24\n0x6def34"]
    BB3["Block 3\n0x6def5c\n0x6def64"]
    BB4["Block 4\n0x6def68\n0x6def70"]
    BB5["Block 5\n0x6def74\n0x6def7c"]
    BB6["Block 6\n0x6def80\n0x6def84"]
    BB7["Block 7\n0x6def88\n0x6def8c"]
    BB8["Block 8\n0x6def90\n0x6defac"]
    BB9["Block 9\n0x6defb0\n0x6defc0"]
    BB10["Block 10\n0x6defc0\n0x6defc0"]
    BB11["Block 11\n0x6defc0\n0x6defe0"]
    BB12["Block 12\n0x6df044\n0x6df054"]
    BB13["Block 13\n0x6df058\n0x6df064"]
    BB14["Block 14\n0x6defe4\n0x6defe8"]
    BB15["Block 15\n0x6defec\n0x6deff0"]
    BB16["Block 16\n0x6df31c\n0x6df328"]
    BB17["Block 17\n0x6deff4\n0x6df014"]
    BB18["Block 18\n0x6df32c\n0x6df334"]
    BB19["Block 19\n0x6df338\n0x6df354"]
    BB20["Block 20\n0x6df358\n0x6df360"]
    BB21["Block 21\n0x6df364\n0x6df368"]
    BB22["Block 22\n0x6df37c\n0x6df380"]
    BB23["Block 23\n0x6df384\n0x6df388"]
    BB24["Block 24\n0x6df38c\n0x6df39c"]
    BB25["Block 25\n0x6df3c0\n0x6df3c8"]
    BB26["Block 26\n0x6df3a0\n0x6df3a8"]
    BB27["Block 27\n0x6df508\n0x6df510"]
    BB28["Block 28\n0x6df3ac\n0x6df3b8"]
    BB29["Block 29\n0x6df3c8\n0x6df3c8"]
    BB30["Block 30\n0x6df514\n0x6df528"]
    BB31["Block 31\n0x6df52c\n0x6df578"]
    BB32["Block 32\n0x6df57c\n0x6df580"]
    BB33["Block 33\n0x6df584\n0x6df5c8"]
    BB34["Block 34\n0x6df5cc\n0x6df5d0"]
    BB35["Block 35\n0x6df5d4\n0x6df604"]
    BB36["Block 36\n0x6df608\n0x6df60c"]
    BB37["Block 37\n0x6df610\n0x6df610"]
    BB38["Block 38\n0x6df018\n0x6df01c"]
    BB39["Block 39\n0x6df020\n0x6df02c"]
    BB40["Block 40\n0x6df030\n0x6df038"]
    BB41["Block 41\n0x6df2f8\n0x6df300"]
    BB42["Block 42\n0x6df4e8\n0x6df4f4"]
    BB43["Block 43\n0x6df304\n0x6df318"]
    BB44["Block 44\n0x6df4f8\n0x6df504"]
    BB45["Block 45\n0x6df03c\n0x6df040"]
    BB46["Block 46\n0x6df36c\n0x6df378"]
    BB47["Block 47\n0x6df068\n0x6df06c"]
    BB48["Block 48\n0x6df070\n0x6df074"]
    BB49["Block 49\n0x6df078\n0x6df080"]
    BB50["Block 50\n0x6df084\n0x6df08c"]
    BB51["Block 51\n0x6df090\n0x6df0a0"]
    BB52["Block 52\n0x6df0a4\n0x6df0a8"]
    BB53["Block 53\n0x6df1f4\n0x6df1f8"]
    BB54["Block 54\n0x6df1fc\n0x6df200"]
    BB55["Block 55\n0x6df204\n0x6df210"]
    BB56["Block 56\n0x6df214\n0x6df21c"]
    BB57["Block 57\n0x6df3d0\n0x6df3fc"]
    BB58["Block 58\n0x6df400\n0x6df404"]
    BB59["Block 59\n0x6df408\n0x6df454"]
    BB60["Block 60\n0x6df458\n0x6df49c"]
    BB61["Block 61\n0x6df4a0\n0x6df4a4"]
    BB62["Block 62\n0x6df4a8\n0x6df4c8"]
    BB63["Block 63\n0x6df220\n0x6df234"]
    BB64["Block 64\n0x6df238\n0x6df27c"]
    BB65["Block 65\n0x6df280\n0x6df2c4"]
    BB66["Block 66\n0x6df2c8\n0x6df2cc"]
    BB67["Block 67\n0x6df2d0\n0x6df2f4"]
    BB68["Block 68\n0x6df4cc\n0x6df4d8"]
    BB69["Block 69\n0x6df4dc\n0x6df4e4"]
    BB70["Block 70\n0x6df0ac\n0x6df0c4"]
    BB71["Block 71\n0x6df0c4\n0x6df0c4"]
    BB72["Block 72\n0x6df0c4\n0x6df10c"]
    BB73["Block 73\n0x6df110\n0x6df15c"]
    BB74["Block 74\n0x6df160\n0x6df1a4"]
    BB75["Block 75\n0x6df1a8\n0x6df1ac"]
    BB76["Block 76\n0x6df1b0\n0x6df1e0"]
    BB77["Block 77\n0x6df1e4\n0x6df1f0"]
    BB78["Block 78\n0x6df614\n0x6df618"]
    BB79["Block 79\n0x6df61c\n0x6df624"]
    BB80["Block 80\n0x6df628\n0x6df62c"]
    BB81["Block 81\n0x6df630\n0x6df648"]
    BB82["Block 82\n0x6df64c\n0x6df660"]
    BB83["Block 83\n0x6df664\n0x6df680"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB38
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB18
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB18
    BB14 -->|"branch false"| BB18
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB22
    BB21 -->|"fallthrough"| BB46
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB24
    BB23 -->|"branch false"| BB37
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB26
    BB25 -->|"fallthrough"| BB29
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB28
    BB27 -->|"fallthrough"| BB29
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB32
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB37
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB36
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"fallthrough"| BB78
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB47
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB41
    BB40 -->|"branch false"| BB45
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB43
    BB42 -->|"fallthrough"| BB44
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"fallthrough"| BB79
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"fallthrough"| BB79
    BB47 -->|"branch false"| BB53
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch false"| BB53
    BB48 -->|"branch true"| BB49
    BB49 -->|"branch false"| BB53
    BB49 -->|"branch true"| BB50
    BB50 -->|"branch false"| BB53
    BB50 -->|"branch true"| BB51
    BB51 -->|"branch false"| BB52
    BB51 -->|"branch true"| BB70
    BB52 -->|"branch false"| BB53
    BB52 -->|"branch true"| BB70
    BB53 -->|"branch false"| BB55
    BB53 -->|"branch true"| BB54
    BB54 -->|"branch false"| BB55
    BB54 -->|"branch true"| BB79
    BB55 -->|"branch false"| BB56
    BB55 -->|"branch true"| BB57
    BB56 -->|"branch false"| BB63
    BB56 -->|"branch true"| BB57
    BB57 -->|"branch false"| BB60
    BB57 -->|"branch true"| BB58
    BB58 -->|"branch false"| BB60
    BB58 -->|"branch true"| BB59
    BB59 -->|"fallthrough"| BB60
    BB60 -->|"branch false"| BB69
    BB60 -->|"branch true"| BB61
    BB61 -->|"branch false"| BB69
    BB61 -->|"branch true"| BB62
    BB62 -->|"fallthrough"| BB68
    BB63 -->|"branch false"| BB65
    BB63 -->|"branch true"| BB64
    BB64 -->|"fallthrough"| BB65
    BB65 -->|"branch false"| BB69
    BB65 -->|"branch true"| BB66
    BB66 -->|"branch false"| BB69
    BB66 -->|"branch true"| BB67
    BB67 -->|"fallthrough"| BB68
    BB68 -->|"fallthrough"| BB69
    BB69 -->|"fallthrough"| BB79
    BB70 -->|"branch false"| BB72
    BB70 -->|"branch true"| BB72
    BB71 -->|"fallthrough"| BB72
    BB72 -->|"branch false"| BB74
    BB72 -->|"branch true"| BB73
    BB73 -->|"fallthrough"| BB74
    BB74 -->|"branch false"| BB77
    BB74 -->|"branch true"| BB75
    BB75 -->|"branch false"| BB77
    BB75 -->|"branch true"| BB76
    BB76 -->|"fallthrough"| BB77
    BB77 -->|"fallthrough"| BB78
    BB78 -->|"fallthrough"| BB79
    BB79 -->|"branch false"| BB83
    BB79 -->|"branch true"| BB80
    BB80 -->|"branch false"| BB83
    BB80 -->|"branch true"| BB81
    BB81 -->|"branch false"| BB83
    BB81 -->|"branch true"| BB82
    BB82 -->|"fallthrough"| BB83
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6deef4 | 0x6def20 | 0 | 2 |
| 1 | 0x6def3c | 0x6def58 | 1 | 2 |
| 2 | 0x6def24 | 0x6def34 | 1 | 2 |
| 3 | 0x6def5c | 0x6def64 | 2 | 2 |
| 4 | 0x6def68 | 0x6def70 | 3 | 2 |
| 5 | 0x6def74 | 0x6def7c | 1 | 1 |
| 6 | 0x6def80 | 0x6def84 | 2 | 1 |
| 7 | 0x6def88 | 0x6def8c | 1 | 1 |
| 8 | 0x6def90 | 0x6defac | 2 | 2 |
| 9 | 0x6defb0 | 0x6defc0 | 1 | 2 |
| 10 | 0x6defc0 | 0x6defc0 | 1 | 1 |
| 11 | 0x6defc0 | 0x6defe0 | 2 | 2 |
| 12 | 0x6df044 | 0x6df054 | 1 | 2 |
| 13 | 0x6df058 | 0x6df064 | 1 | 1 |
| 14 | 0x6defe4 | 0x6defe8 | 1 | 2 |
| 15 | 0x6defec | 0x6deff0 | 1 | 2 |
| 16 | 0x6df31c | 0x6df328 | 1 | 1 |
| 17 | 0x6deff4 | 0x6df014 | 1 | 1 |
| 18 | 0x6df32c | 0x6df334 | 5 | 2 |
| 19 | 0x6df338 | 0x6df354 | 1 | 1 |
| 20 | 0x6df358 | 0x6df360 | 2 | 2 |
| 21 | 0x6df364 | 0x6df368 | 1 | 1 |
| 22 | 0x6df37c | 0x6df380 | 1 | 2 |
| 23 | 0x6df384 | 0x6df388 | 1 | 2 |
| 24 | 0x6df38c | 0x6df39c | 2 | 2 |
| 25 | 0x6df3c0 | 0x6df3c8 | 1 | 1 |
| 26 | 0x6df3a0 | 0x6df3a8 | 1 | 2 |
| 27 | 0x6df508 | 0x6df510 | 1 | 1 |
| 28 | 0x6df3ac | 0x6df3b8 | 1 | 1 |
| 29 | 0x6df3c8 | 0x6df3c8 | 3 | 2 |
| 30 | 0x6df514 | 0x6df528 | 1 | 2 |
| 31 | 0x6df52c | 0x6df578 | 1 | 1 |
| 32 | 0x6df57c | 0x6df580 | 3 | 2 |
| 33 | 0x6df584 | 0x6df5c8 | 1 | 2 |
| 34 | 0x6df5cc | 0x6df5d0 | 1 | 2 |
| 35 | 0x6df5d4 | 0x6df604 | 1 | 1 |
| 36 | 0x6df608 | 0x6df60c | 3 | 1 |
| 37 | 0x6df610 | 0x6df610 | 3 | 1 |
| 38 | 0x6df018 | 0x6df01c | 1 | 2 |
| 39 | 0x6df020 | 0x6df02c | 1 | 2 |
| 40 | 0x6df030 | 0x6df038 | 1 | 2 |
| 41 | 0x6df2f8 | 0x6df300 | 2 | 2 |
| 42 | 0x6df4e8 | 0x6df4f4 | 1 | 1 |
| 43 | 0x6df304 | 0x6df318 | 1 | 1 |
| 44 | 0x6df4f8 | 0x6df504 | 2 | 1 |
| 45 | 0x6df03c | 0x6df040 | 1 | 1 |
| 46 | 0x6df36c | 0x6df378 | 2 | 1 |
| 47 | 0x6df068 | 0x6df06c | 1 | 2 |
| 48 | 0x6df070 | 0x6df074 | 1 | 2 |
| 49 | 0x6df078 | 0x6df080 | 1 | 2 |
| 50 | 0x6df084 | 0x6df08c | 1 | 2 |
| 51 | 0x6df090 | 0x6df0a0 | 1 | 2 |
| 52 | 0x6df0a4 | 0x6df0a8 | 1 | 2 |
| 53 | 0x6df1f4 | 0x6df1f8 | 5 | 2 |
| 54 | 0x6df1fc | 0x6df200 | 1 | 2 |
| 55 | 0x6df204 | 0x6df210 | 2 | 2 |
| 56 | 0x6df214 | 0x6df21c | 1 | 2 |
| 57 | 0x6df3d0 | 0x6df3fc | 2 | 2 |
| 58 | 0x6df400 | 0x6df404 | 1 | 2 |
| 59 | 0x6df408 | 0x6df454 | 1 | 1 |
| 60 | 0x6df458 | 0x6df49c | 3 | 2 |
| 61 | 0x6df4a0 | 0x6df4a4 | 1 | 2 |
| 62 | 0x6df4a8 | 0x6df4c8 | 1 | 1 |
| 63 | 0x6df220 | 0x6df234 | 1 | 2 |
| 64 | 0x6df238 | 0x6df27c | 1 | 1 |
| 65 | 0x6df280 | 0x6df2c4 | 2 | 2 |
| 66 | 0x6df2c8 | 0x6df2cc | 1 | 2 |
| 67 | 0x6df2d0 | 0x6df2f4 | 1 | 1 |
| 68 | 0x6df4cc | 0x6df4d8 | 2 | 1 |
| 69 | 0x6df4dc | 0x6df4e4 | 5 | 1 |
| 70 | 0x6df0ac | 0x6df0c4 | 2 | 2 |
| 71 | 0x6df0c4 | 0x6df0c4 | 1 | 1 |
| 72 | 0x6df0c4 | 0x6df10c | 2 | 2 |
| 73 | 0x6df110 | 0x6df15c | 1 | 1 |
| 74 | 0x6df160 | 0x6df1a4 | 2 | 2 |
| 75 | 0x6df1a8 | 0x6df1ac | 1 | 2 |
| 76 | 0x6df1b0 | 0x6df1e0 | 1 | 1 |
| 77 | 0x6df1e4 | 0x6df1f0 | 3 | 1 |
| 78 | 0x6df614 | 0x6df618 | 2 | 1 |
| 79 | 0x6df61c | 0x6df624 | 5 | 2 |
| 80 | 0x6df628 | 0x6df62c | 1 | 2 |
| 81 | 0x6df630 | 0x6df648 | 1 | 2 |
| 82 | 0x6df64c | 0x6df660 | 1 | 1 |
| 83 | 0x6df664 | 0x6df680 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 82 | **Edges:** 131

```mermaid
flowchart TD
    BB0["Block 0\n0x6deef4\n0x6def23"]
    BB1["Block 1\n0x6def24\n0x6def37"]
    BB2["Block 2\n0x6def38\n0x6def3b"]
    BB3["Block 3\n0x6def3c\n0x6def5b"]
    BB4["Block 4\n0x6def5c\n0x6def67"]
    BB5["Block 5\n0x6def68\n0x6def73"]
    BB6["Block 6\n0x6def74\n0x6def7f"]
    BB7["Block 7\n0x6def80\n0x6def87"]
    BB8["Block 8\n0x6def88\n0x6def8f"]
    BB9["Block 9\n0x6def90\n0x6defaf"]
    BB10["Block 10\n0x6defb0\n0x6defe3"]
    BB11["Block 11\n0x6defe4\n0x6defeb"]
    BB12["Block 12\n0x6defec\n0x6deff3"]
    BB13["Block 13\n0x6deff4\n0x6df017"]
    BB14["Block 14\n0x6df018\n0x6df01f"]
    BB15["Block 15\n0x6df020\n0x6df02f"]
    BB16["Block 16\n0x6df030\n0x6df03b"]
    BB17["Block 17\n0x6df03c\n0x6df043"]
    BB18["Block 18\n0x6df044\n0x6df057"]
    BB19["Block 19\n0x6df058\n0x6df067"]
    BB20["Block 20\n0x6df068\n0x6df06f"]
    BB21["Block 21\n0x6df070\n0x6df077"]
    BB22["Block 22\n0x6df078\n0x6df083"]
    BB23["Block 23\n0x6df084\n0x6df08f"]
    BB24["Block 24\n0x6df090\n0x6df0a3"]
    BB25["Block 25\n0x6df0a4\n0x6df0ab"]
    BB26["Block 26\n0x6df0ac\n0x6df10f"]
    BB27["Block 27\n0x6df110\n0x6df15f"]
    BB28["Block 28\n0x6df160\n0x6df1a7"]
    BB29["Block 29\n0x6df1a8\n0x6df1af"]
    BB30["Block 30\n0x6df1b0\n0x6df1e3"]
    BB31["Block 31\n0x6df1e4\n0x6df1f3"]
    BB32["Block 32\n0x6df1f4\n0x6df1fb"]
    BB33["Block 33\n0x6df1fc\n0x6df203"]
    BB34["Block 34\n0x6df204\n0x6df213"]
    BB35["Block 35\n0x6df214\n0x6df21f"]
    BB36["Block 36\n0x6df220\n0x6df237"]
    BB37["Block 37\n0x6df238\n0x6df27f"]
    BB38["Block 38\n0x6df280\n0x6df2c7"]
    BB39["Block 39\n0x6df2c8\n0x6df2cf"]
    BB40["Block 40\n0x6df2d0\n0x6df2f7"]
    BB41["Block 41\n0x6df2f8\n0x6df303"]
    BB42["Block 42\n0x6df304\n0x6df31b"]
    BB43["Block 43\n0x6df31c\n0x6df32b"]
    BB44["Block 44\n0x6df32c\n0x6df337"]
    BB45["Block 45\n0x6df338\n0x6df357"]
    BB46["Block 46\n0x6df358\n0x6df363"]
    BB47["Block 47\n0x6df364\n0x6df36b"]
    BB48["Block 48\n0x6df36c\n0x6df37b"]
    BB49["Block 49\n0x6df37c\n0x6df383"]
    BB50["Block 50\n0x6df384\n0x6df38b"]
    BB51["Block 51\n0x6df38c\n0x6df39f"]
    BB52["Block 52\n0x6df3a0\n0x6df3ab"]
    BB53["Block 53\n0x6df3ac\n0x6df3bb"]
    BB54["Block 54\n0x6df3bc\n0x6df3bf"]
    BB55["Block 55\n0x6df3c0\n0x6df3cb"]
    BB56["Block 56\n0x6df3cc\n0x6df3cf"]
    BB57["Block 57\n0x6df3d0\n0x6df3ff"]
    BB58["Block 58\n0x6df400\n0x6df407"]
    BB59["Block 59\n0x6df408\n0x6df457"]
    BB60["Block 60\n0x6df458\n0x6df49f"]
    BB61["Block 61\n0x6df4a0\n0x6df4a7"]
    BB62["Block 62\n0x6df4a8\n0x6df4cb"]
    BB63["Block 63\n0x6df4cc\n0x6df4db"]
    BB64["Block 64\n0x6df4dc\n0x6df4e7"]
    BB65["Block 65\n0x6df4e8\n0x6df4f7"]
    BB66["Block 66\n0x6df4f8\n0x6df507"]
    BB67["Block 67\n0x6df508\n0x6df513"]
    BB68["Block 68\n0x6df514\n0x6df52b"]
    BB69["Block 69\n0x6df52c\n0x6df57b"]
    BB70["Block 70\n0x6df57c\n0x6df583"]
    BB71["Block 71\n0x6df584\n0x6df5cb"]
    BB72["Block 72\n0x6df5cc\n0x6df5d3"]
    BB73["Block 73\n0x6df5d4\n0x6df607"]
    BB74["Block 74\n0x6df608\n0x6df60f"]
    BB75["Block 75\n0x6df610\n0x6df613"]
    BB76["Block 76\n0x6df614\n0x6df61b"]
    BB77["Block 77\n0x6df61c\n0x6df627"]
    BB78["Block 78\n0x6df628\n0x6df62f"]
    BB79["Block 79\n0x6df630\n0x6df64b"]
    BB80["Block 80\n0x6df64c\n0x6df663"]
    BB81["Block 81\n0x6df664\n0x6df683"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB5
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB9
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB14
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB18
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB44
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB43
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB44
    BB14 -->|"CONDITIONAL JUMP"| BB20
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB41
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB41
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB48
    BB18 -->|"CONDITIONAL JUMP"| BB44
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB44
    BB20 -->|"CONDITIONAL JUMP"| BB32
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB32
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB32
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB32
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB32
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB31
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB31
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"UNCONDITIONAL JUMP"| BB76
    BB32 -->|"CONDITIONAL JUMP"| BB34
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB77
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB57
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB57
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB38
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB64
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB64
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"UNCONDITIONAL JUMP"| BB63
    BB41 -->|"CONDITIONAL JUMP"| BB65
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"UNCONDITIONAL JUMP"| BB66
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB46
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB49
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"UNCONDITIONAL JUMP"| BB77
    BB49 -->|"CONDITIONAL JUMP"| BB51
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB75
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB55
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB67
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB70
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"UNCONDITIONAL JUMP"| BB68
    BB55 -->|"CONDITIONAL JUMP"| BB70
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"UNCONDITIONAL JUMP"| BB68
    BB57 -->|"CONDITIONAL JUMP"| BB60
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"CONDITIONAL JUMP"| BB60
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"CONDITIONAL JUMP"| BB64
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"CONDITIONAL JUMP"| BB64
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"UNCONDITIONAL JUMP"| BB77
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"UNCONDITIONAL JUMP"| BB77
    BB67 -->|"CONDITIONAL JUMP"| BB70
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"CONDITIONAL JUMP"| BB70
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"CONDITIONAL JUMP"| BB75
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"CONDITIONAL JUMP"| BB74
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"CONDITIONAL JUMP"| BB74
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"FALL THROUGH"| BB75
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"CONDITIONAL JUMP"| BB81
    BB77 -->|"FALL THROUGH"| BB78
    BB78 -->|"CONDITIONAL JUMP"| BB81
    BB78 -->|"FALL THROUGH"| BB79
    BB79 -->|"CONDITIONAL JUMP"| BB81
    BB79 -->|"FALL THROUGH"| BB80
    BB80 -->|"FALL THROUGH"| BB81
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6deef4 | 0x6def23 | 12 |
| 1 | 0x6def24 | 0x6def37 | 5 |
| 2 | 0x6def38 | 0x6def3b | 1 |
| 3 | 0x6def3c | 0x6def5b | 8 |
| 4 | 0x6def5c | 0x6def67 | 3 |
| 5 | 0x6def68 | 0x6def73 | 3 |
| 6 | 0x6def74 | 0x6def7f | 3 |
| 7 | 0x6def80 | 0x6def87 | 2 |
| 8 | 0x6def88 | 0x6def8f | 2 |
| 9 | 0x6def90 | 0x6defaf | 8 |
| 10 | 0x6defb0 | 0x6defe3 | 13 |
| 11 | 0x6defe4 | 0x6defeb | 2 |
| 12 | 0x6defec | 0x6deff3 | 2 |
| 13 | 0x6deff4 | 0x6df017 | 9 |
| 14 | 0x6df018 | 0x6df01f | 2 |
| 15 | 0x6df020 | 0x6df02f | 4 |
| 16 | 0x6df030 | 0x6df03b | 3 |
| 17 | 0x6df03c | 0x6df043 | 2 |
| 18 | 0x6df044 | 0x6df057 | 5 |
| 19 | 0x6df058 | 0x6df067 | 4 |
| 20 | 0x6df068 | 0x6df06f | 2 |
| 21 | 0x6df070 | 0x6df077 | 2 |
| 22 | 0x6df078 | 0x6df083 | 3 |
| 23 | 0x6df084 | 0x6df08f | 3 |
| 24 | 0x6df090 | 0x6df0a3 | 5 |
| 25 | 0x6df0a4 | 0x6df0ab | 2 |
| 26 | 0x6df0ac | 0x6df10f | 25 |
| 27 | 0x6df110 | 0x6df15f | 20 |
| 28 | 0x6df160 | 0x6df1a7 | 18 |
| 29 | 0x6df1a8 | 0x6df1af | 2 |
| 30 | 0x6df1b0 | 0x6df1e3 | 13 |
| 31 | 0x6df1e4 | 0x6df1f3 | 4 |
| 32 | 0x6df1f4 | 0x6df1fb | 2 |
| 33 | 0x6df1fc | 0x6df203 | 2 |
| 34 | 0x6df204 | 0x6df213 | 4 |
| 35 | 0x6df214 | 0x6df21f | 3 |
| 36 | 0x6df220 | 0x6df237 | 6 |
| 37 | 0x6df238 | 0x6df27f | 18 |
| 38 | 0x6df280 | 0x6df2c7 | 18 |
| 39 | 0x6df2c8 | 0x6df2cf | 2 |
| 40 | 0x6df2d0 | 0x6df2f7 | 10 |
| 41 | 0x6df2f8 | 0x6df303 | 3 |
| 42 | 0x6df304 | 0x6df31b | 6 |
| 43 | 0x6df31c | 0x6df32b | 4 |
| 44 | 0x6df32c | 0x6df337 | 3 |
| 45 | 0x6df338 | 0x6df357 | 8 |
| 46 | 0x6df358 | 0x6df363 | 3 |
| 47 | 0x6df364 | 0x6df36b | 2 |
| 48 | 0x6df36c | 0x6df37b | 4 |
| 49 | 0x6df37c | 0x6df383 | 2 |
| 50 | 0x6df384 | 0x6df38b | 2 |
| 51 | 0x6df38c | 0x6df39f | 5 |
| 52 | 0x6df3a0 | 0x6df3ab | 3 |
| 53 | 0x6df3ac | 0x6df3bb | 4 |
| 54 | 0x6df3bc | 0x6df3bf | 1 |
| 55 | 0x6df3c0 | 0x6df3cb | 3 |
| 56 | 0x6df3cc | 0x6df3cf | 1 |
| 57 | 0x6df3d0 | 0x6df3ff | 12 |
| 58 | 0x6df400 | 0x6df407 | 2 |
| 59 | 0x6df408 | 0x6df457 | 20 |
| 60 | 0x6df458 | 0x6df49f | 18 |
| 61 | 0x6df4a0 | 0x6df4a7 | 2 |
| 62 | 0x6df4a8 | 0x6df4cb | 9 |
| 63 | 0x6df4cc | 0x6df4db | 4 |
| 64 | 0x6df4dc | 0x6df4e7 | 3 |
| 65 | 0x6df4e8 | 0x6df4f7 | 4 |
| 66 | 0x6df4f8 | 0x6df507 | 4 |
| 67 | 0x6df508 | 0x6df513 | 3 |
| 68 | 0x6df514 | 0x6df52b | 6 |
| 69 | 0x6df52c | 0x6df57b | 20 |
| 70 | 0x6df57c | 0x6df583 | 2 |
| 71 | 0x6df584 | 0x6df5cb | 18 |
| 72 | 0x6df5cc | 0x6df5d3 | 2 |
| 73 | 0x6df5d4 | 0x6df607 | 13 |
| 74 | 0x6df608 | 0x6df60f | 2 |
| 75 | 0x6df610 | 0x6df613 | 1 |
| 76 | 0x6df614 | 0x6df61b | 2 |
| 77 | 0x6df61c | 0x6df627 | 3 |
| 78 | 0x6df628 | 0x6df62f | 2 |
| 79 | 0x6df630 | 0x6df64b | 7 |
| 80 | 0x6df64c | 0x6df663 | 6 |
| 81 | 0x6df664 | 0x6df683 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 0 | 4 |
| 4 | 5 |
| 4 | 6 |
| 3 | 7 |
| 0 | 8 |
| 8 | 9 |
| 11 | 12 |
| 12 | 13 |
| 11 | 14 |
| 14 | 15 |
| 15 | 16 |
| 15 | 17 |
| 11 | 18 |
| 18 | 19 |
| 18 | 20 |
| 20 | 21 |
| 20 | 22 |
| 22 | 23 |
| 22 | 24 |
| 24 | 25 |
| 24 | 26 |
| 26 | 27 |
| 26 | 28 |
| 24 | 29 |
| 29 | 30 |
| 30 | 31 |
| 29 | 32 |
| 32 | 33 |
| 33 | 34 |
| 34 | 35 |
| 33 | 36 |
| 22 | 37 |
| 8 | 38 |
| 38 | 39 |
| 39 | 40 |
| 39 | 41 |
| 41 | 42 |
| 41 | 43 |
| 41 | 44 |
| 40 | 45 |
| 38 | 47 |
| 47 | 48 |
| 48 | 49 |
| 49 | 50 |
| 50 | 51 |
| 51 | 52 |
| 47 | 53 |
| 53 | 54 |
| 53 | 55 |
| 55 | 56 |
| 55 | 57 |
| 57 | 58 |
| 58 | 59 |
| 57 | 60 |
| 60 | 61 |
| 61 | 62 |
| 56 | 63 |
| 63 | 64 |
| 63 | 65 |
| 65 | 66 |
| 66 | 67 |
| 55 | 68 |
| 55 | 69 |
| 51 | 70 |
| 72 | 73 |
| 72 | 74 |
| 74 | 75 |
| 75 | 76 |
| 74 | 77 |
| 79 | 80 |
| 80 | 81 |
| 81 | 82 |
| 79 | 83 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleUseGun * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x6dda2c, 8) |
| global_write | addr: (register, 0x40b0, 8) |
| call_arg | callee: (ram, 0x328ad0, 8) |
| call_arg | callee: (ram, 0x32e290, 8) |
| call_arg | callee: (ram, 0x330000, 8) |
| call_arg | callee: (ram, 0x31ff90, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x32fa80, 8) |
| call_arg | callee: (ram, 0x32fa80, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x31ff90, 8) |
| call_arg | callee: (ram, 0x32fa80, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x31c100, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x325d10, 8) |
| call_arg | callee: (ram, 0x32bc30, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x31ff90, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x32fa80, 8) |
| call_arg | callee: (ram, 0x32fa80, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x323a20, 8) |
| call_arg | callee: (ram, 0x31ff90, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x32fa80, 8) |
| call_arg | callee: (ram, 0x32fa80, 8) |
| global_write | addr: (unique, 0xbc00, 8) |

## Call Graph

```mermaid
flowchart LR
    AimGun["AimGun"]
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> AimGun
    AbortIK_callee["AbortIK"]
    AimGun -->|"call"| AbortIK_callee
    GetTransformedBonePosition_callee["GetTransformedBonePosition"]
    AimGun -->|"call"| GetTransformedBonePosition_callee
    GetGasTankPosition_callee["GetGasTankPosition"]
    AimGun -->|"call"| GetGasTankPosition_callee
    Find3rdPersonCamTargetVector_callee["Find3rdPersonCamTargetVector"]
    AimGun -->|"call"| Find3rdPersonCamTargetVector_callee
    LookAt_callee["LookAt"]
    AimGun -->|"call"| LookAt_callee
    PointArm_callee["PointArm"]
    AimGun -->|"call"| PointArm_callee
    PointArm_callee["PointArm"]
    AimGun -->|"call"| PointArm_callee
    LookAt_callee["LookAt"]
    AimGun -->|"call"| LookAt_callee
    PointArm_callee["PointArm"]
    AimGun -->|"call"| PointArm_callee
    IsPlayer_callee["IsPlayer"]
    AimGun -->|"call"| IsPlayer_callee
    GetBonePosition_callee["GetBonePosition"]
    AimGun -->|"call"| GetBonePosition_callee
    IsPlayer_callee["IsPlayer"]
    AimGun -->|"call"| IsPlayer_callee
    Say_callee["Say"]
    AimGun -->|"call"| Say_callee
    PointGunAtPosition_callee["PointGunAtPosition"]
    AimGun -->|"call"| PointGunAtPosition_callee
    IsPlayer_callee["IsPlayer"]
    AimGun -->|"call"| IsPlayer_callee
    LookAt_callee["LookAt"]
    AimGun -->|"call"| LookAt_callee
    PointArm_callee["PointArm"]
    AimGun -->|"call"| PointArm_callee
    PointArm_callee["PointArm"]
    AimGun -->|"call"| PointArm_callee
    PointGunInDirection_callee["PointGunInDirection"]
    AimGun -->|"call"| PointGunInDirection_callee
    LookAt_callee["LookAt"]
    AimGun -->|"call"| LookAt_callee
    PointArm_callee["PointArm"]
    AimGun -->|"call"| PointArm_callee
    PointArm_callee["PointArm"]
    AimGun -->|"call"| PointArm_callee
    RotateTorsoForArm_callee["RotateTorsoForArm"]
    AimGun -->|"call"| RotateTorsoForArm_callee
    IsArmPointing_callee["IsArmPointing"]
    AimGun -->|"call"| IsArmPointing_callee
    AbortPointArm_callee["AbortPointArm"]
    AimGun -->|"call"| AbortPointArm_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessPed` | `CTaskSimpleUseGun` | `0x6dde2c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AbortIK` | `CTaskSimpleUseGun` | `0x6dda2c` | `0x6def7c` | No | No |  |
| `GetTransformedBonePosition` | `CPed` | `0x328ad0` | `0x6df010` | No | Yes | GetTransformedBonePosition |
| `GetGasTankPosition` | `CVehicle` | `0x32e290` | `0x6df058` | No | Yes | GetGasTankPosition |
| `Find3rdPersonCamTargetVector` | `CCamera` | `0x330000` | `0x6df0f4` | No | Yes | Find3rdPersonCamTargetVector |
| `LookAt` | `IKChainManager_c` | `0x31ff90` | `0x6df158` | No | Yes | LookAt |
| `PointArm` | `IKChainManager_c` | `0x32fa80` | `0x6df198` | No | Yes | PointArm |
| `PointArm` | `IKChainManager_c` | `0x32fa80` | `0x6df1e0` | No | Yes | PointArm |
| `LookAt` | `IKChainManager_c` | `0x31ff90` | `0x6df27c` | No | Yes | LookAt |
| `PointArm` | `IKChainManager_c` | `0x32fa80` | `0x6df2b8` | No | Yes | PointArm |
| `IsPlayer` | `CPed` | `0x328750` | `0x6df2fc` | No | Yes | IsPlayer |
| `GetBonePosition` | `CPed` | `0x31c100` | `0x6df328` | No | Yes | GetBonePosition |
| `IsPlayer` | `CPed` | `0x328750` | `0x6df330` | No | Yes | IsPlayer |
| `Say` | `CPed` | `0x325d10` | `0x6df354` | No | Yes | Say |
| `PointGunAtPosition` | `CPedIK` | `0x32bc30` | `0x6df374` | No | Yes | PointGunAtPosition |
| `IsPlayer` | `CPed` | `0x328750` | `0x6df3a4` | No | Yes | IsPlayer |
| `LookAt` | `IKChainManager_c` | `0x31ff90` | `0x6df450` | No | Yes | LookAt |
| `PointArm` | `IKChainManager_c` | `0x32fa80` | `0x6df490` | No | Yes | PointArm |
| `PointArm` | `IKChainManager_c` | `0x32fa80` | `0x6df4d8` | No | Yes | PointArm |
| `PointGunInDirection` | `CPedIK` | `0x323a20` | `0x6df500` | No | Yes | PointGunInDirection |
| `LookAt` | `IKChainManager_c` | `0x31ff90` | `0x6df574` | No | Yes | LookAt |
| `PointArm` | `IKChainManager_c` | `0x32fa80` | `0x6df5bc` | No | Yes | PointArm |
| `PointArm` | `IKChainManager_c` | `0x32fa80` | `0x6df604` | No | Yes | PointArm |
| `RotateTorsoForArm` | `CPedIK` | `0x32c7d0` | `0x6df618` | No | Yes | RotateTorsoForArm |
| `IsArmPointing` | `IKChainManager_c` | `0x31af60` | `0x6df640` | No | Yes | IsArmPointing |
| `AbortPointArm` | `IKChainManager_c` | `0x329f30` | `0x6df660` | No | Yes | AbortPointArm |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87ed50` | — | — | INDIRECTION | No | Yes |
| `0x8eaf28` | — | — | DATA | No | Yes |
| `0x6deb48` | CTaskSimpleUseGun::ProcessPed | CTaskSimpleUseGun | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CTaskSimpleUseGun`

```mermaid
classDiagram
    class CTaskSimpleUseGun {
        CTaskSimple super_CTaskSimple
        bool m_bIsFinished
        bool m_bIsInControl
        bool m_bMoveControl
        bool m_bFiredGun
        CreateTask()
        ControlGunMove()
        CTaskSimpleUseGun()
        PlayerPassiveControlGun()
        RequirePistolWhip()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9338c8`
