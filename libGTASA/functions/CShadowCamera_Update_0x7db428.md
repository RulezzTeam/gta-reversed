# Function: `Update`

> **Qualified Name:** `CShadowCamera::Update`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7db428` |
| **Signature** | `RwCamera * Update(CShadowCamera * this, RpClump * pClump, bool isVehicle, CPed * playerPed)` |
| **Return Type** | `RwCamera *` |
| **Namespace** | `CShadowCamera` |
| **Class** | `CShadowCamera` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 145 |
| **Body Range** | `0x7db428` .. `0x7db66b` |

## Function Metadata

**Comment:**

RealTimeShadow.cpp:258
DWARF DIE: 1262823
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: RwCamera * Update(CShadowCamera * this, RpClump * pClump, bool isVehicle, CPed * playerPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7db428
 * Qualified namespace: CShadowCamera
 * Class / struct (namespace): CShadowCamera
 * Signature: RwCamera * Update(CShadowCamera * this, RpClump * pClump, bool isVehicle, CPed * playerPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CRGBA @ 0x327980 | CRGBA
 * CALLEE: RwCameraClear @ 0x320220 | (global)
 * CALLEE: RwCameraBeginUpdate @ 0x328f20 | (global)
 * CALLEE: RwRenderStateSet @ 0x321f40 | (global)
 * CALLEE: SetupVehicleVariables @ 0x31b600 | CVisibilityPlugins
 * CALLEE: GetFirstAtomic @ 0x31f7b0 | (global)
 * CALLEE: RpClumpForAllAtomics @ 0x31d940 | (global)
 * CALLEE: GetAnimHierarchyFromSkinClump @ 0x329320 | (global)
 * CALLEE: RpHAnimHierarchyGetMatrixArray @ 0x31fac0 | (global)
 * CALLEE: RpHAnimIDGetIndex @ 0x321740 | (global)
 * CALLEE: RwMatrixTranslate @ 0x3202d0 | (global)
 * CALLEE: RwMatrixRotate @ 0x31a630 | (global)
 * CALLEE: RwFrameUpdateObjects @ 0x321f90 | (global)
 * CALLEE: GetTaskJetPack @ 0x31c7f0 | CPedIntelligence
 * CALLEE: RenderJetPack @ 0x31fd80 | CTaskSimpleJetPack
 * CALLEE: InvertRaster @ 0x7db6f8 | CShadowCamera
 * CALLEE: DrawOutlineBorder @ 0x7db81c | CShadowCamera
 * CALLEE: RwCameraEndUpdate @ 0x32def0 | (global)
 * TYPE: CPed * | CPed
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: uint | uint
 * TYPE: RwFrame * | RwFrame
 * TYPE: RpGeometry * | RpGeometry
 * TYPE: RpAtomic * | RpAtomic
 * TYPE: RpHAnimHierarchy * | RpHAnimHierarchy
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: CShadowCamera * | CShadowCamera
 * TYPE: RwCamera * | RwCamera
 * TYPE: undefined * | undefined
 * TYPE: RpClump * | RpClump
 * TYPE: bool | bool
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: CTaskSimpleJetPack * | CTaskSimpleJetPack
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* RealTimeShadow.cpp:258
   DWARF DIE: 1262823
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: RwCamera * Update(CShadowCamera * this, RpClump * pClump, bool
   isVehicle, CPed * playerPed) */

RwCamera * __thiscall
CShadowCamera::Update(CShadowCamera *this,RpClump *pClump,bool isVehicle,CPed *playerPed)

{
  uint uVar1;
  RwReal RVar2;
  RwReal RVar3;
  RwInt32 RVar4;
  RwCamera *pRVar5;
  RpAtomic *pRVar6;
  RpHAnimHierarchy *hierarchy;
  RwMatrix *pRVar7;
  CTaskSimpleJetPack *pCVar8;
  code *callback;
  RpClump *clump;
  RwFrame *frame;
  RpGeometry *pRVar9;
  CRGBA aCStack_70 [2];
  CRGBA aCStack_68 [2];
  
                    /* Unresolved local var: CRGBA bgColor@[???] */
  CRGBA::CRGBA(aCStack_68,0xff,0xff,0xff,'\0');
  RwCameraClear(this->m_pShadowCamera,&aCStack_68[0].super_RwRGBA,3);
  pRVar5 = RwCameraBeginUpdate(this->m_pShadowCamera);
  if (pRVar5 != (RwCamera *)0x0) {
                    /* Begin: lexical_block_0
                       Unresolved local var: RpGeometry * pGeometry@[???]
                       Unresolved local var: RwUInt32 flags@[???]
                       Unresolved local var: RwUInt32 oldFlags@[???]
                       Unresolved local var: CRGBA borderColor@[???] */
    RwRenderStateSet(rwRENDERSTATEFOGENABLE,(void *)0x0);
    if (isVehicle) {
      RwRenderStateSet(rwRENDERSTATECULLMODE,(void *)0x1);
      CVisibilityPlugins::SetupVehicleVariables(pClump);
      carLodLerp = 1.0;
    }
    pRVar6 = GetFirstAtomic(pClump);
    pRVar9 = pRVar6->geometry;
    uVar1 = pRVar9->flags;
    pRVar9->flags = uVar1 & 0xffffff13;
    if (isVehicle) {
      callback = ShCamStdClumpRenderVehicleCB;
    }
    else {
      callback = ShCamStdClumpRenderCB;
    }
    RpClumpForAllAtomics(pClump,callback,(void *)0x0);
    if (playerPed != (CPed *)0x0) {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: RpClump * gunClump@[???] */
      clump = playerPed->m_pWeaponClump;
      if (clump != (RpClump *)0x0) {
                    /* Begin: lexical_block_0_0_0
                       Unresolved local var: int32 boneTag@[???]
                       Unresolved local var: RpHAnimHierarchy * pHierarchy@[???]
                       Unresolved local var: RwMatrix * pNodeMatrix@[???]
                       Unresolved local var: RwFrame * pWeaponFrame@[???]
                       Unresolved local var: RwMatrix * pWeaponMatrix@[???] */
                    /* Begin: inline eWeaponType GetWeaponType(CWeapon * this) */
        RVar4 = 3;
        if (playerPed->m_WeaponSlots[playerPed->m_nCurrentWeapon].m_eWeaponType !=
            WEAPONTYPE_PARACHUTE) {
          RVar4 = 0x18;
        }
        hierarchy = GetAnimHierarchyFromSkinClump
                              ((RpClump *)(playerPed->super_CPhysical).super_CEntity.m_pRwObject);
        pRVar7 = RpHAnimHierarchyGetMatrixArray(hierarchy);
        RVar4 = RpHAnimIDGetIndex(hierarchy,RVar4);
        pRVar7 = pRVar7 + RVar4;
        RVar2 = (pRVar7->pos).x;
        RVar3 = (pRVar7->pos).y;
        frame = (playerPed->m_pWeaponClump->object).parent;
        *(undefined8 *)&(frame->modelling).pos.z = *(undefined8 *)&(pRVar7->pos).z;
        (frame->modelling).pos.x = RVar2;
        (frame->modelling).pos.y = RVar3;
        RVar2 = (pRVar7->at).x;
        RVar3 = (pRVar7->at).y;
        *(undefined8 *)&(frame->modelling).at.z = *(undefined8 *)&(pRVar7->at).z;
        (frame->modelling).at.x = RVar2;
        (frame->modelling).at.y = RVar3;
        RVar2 = (pRVar7->up).x;
        RVar3 = (pRVar7->up).y;
        *(undefined8 *)&(frame->modelling).up.z = *(undefined8 *)&(pRVar7->up).z;
        (frame->modelling).up.x = RVar2;
        (frame->modelling).up.y = RVar3;
        RVar2 = (pRVar7->right).x;
        RVar3 = (pRVar7->right).y;
        *(undefined8 *)&(frame->modelling).right.z = *(undefined8 *)&(pRVar7->right).z;
        (frame->modelling).right.x = RVar2;
        (frame->modelling).right.y = RVar3;
                    /* Begin: inline eWeaponType GetWeaponType(CWeapon * this) */
        if (playerPed->m_WeaponSlots[playerPed->m_nCurrentWeapon].m_eWeaponType ==
            WEAPONTYPE_PARACHUTE) {
          RwMatrixTranslate(&frame->modelling,&Update::parachuteOffset,rwCOMBINEPRECONCAT);
          RwMatrixRotate(&frame->modelling,&CPedIK::YaxisIK,90.0,rwCOMBINEPRECONCAT);
        }
        RwFrameUpdateObjects(frame);
      }
      pCVar8 = CPedIntelligence::GetTaskJetPack(playerPed->m_pPedIntelligence);
      if (pCVar8 != (CTaskSimpleJetPack *)0x0) {
        pCVar8 = CPedIntelligence::GetTaskJetPack(playerPed->m_pPedIntelligence);
        CTaskSimpleJetPack::RenderJetPack(pCVar8,playerPed);
      }
      if (clump != (RpClump *)0x0) {
        RpClumpForAllAtomics(clump,ShCamStdClumpRenderCB,(void *)0x0);
      }
    }
    InvertRaster(this);
    CRGBA::CRGBA(aCStack_70,'\0','\0','\0',0xff);
    DrawOutlineBorder(this,&aCStack_70[0].super_RwRGBA);
    if (isVehicle) {
      RwRenderStateSet(rwRENDERSTATECULLMODE,(void *)0x2);
    }
    pRVar9->flags = uVar1;
    RwCameraEndUpdate(this->m_pShadowCamera);
  }
  return this->m_pShadowCamera;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7db428` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x7db428` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7db458` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7db46c` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const, 0...` | Direct function call |
| 4 | `0x7db46c` | **INDIRECT** | `(ram, 0x98dcf4, 4)` | `(ram, 0x98dcf4, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x7db470` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000016b, 8)` | Load value from memory address |
| 6 | `0x7db470` | **PTRSUB** | `(unique, 0x1000016b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7db474` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7db47c` | **CALL** | `` | `(ram, 0x320220, 8), (register, 0x4000, 8), (unique, 0x1000057b, 8), (...` | Direct function call |
| 9 | `0x7db47c` | **INDIRECT** | `(ram, 0x98dcf4, 4)` | `(ram, 0x98dcf4, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x7db47c` | **PTRSUB** | `(unique, 0x1000057b, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 11 | `0x7db480` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000017b, 8)` | Load value from memory address |
| 12 | `0x7db480` | **PTRSUB** | `(unique, 0x1000017b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x7db484` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328f20, 8), (register, 0x4000, 8)` | Direct function call |
| 14 | `0x7db484` | **INDIRECT** | `(ram, 0x98dcf4, 4)` | `(ram, 0x98dcf4, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x7db488` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 16 | `0x7db488` | **CBRANCH** | `` | `(ram, 0x7db648, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 17 | `0x7db494` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xe, 4), (const, 0x0, 8)` | Direct function call |
| 18 | `0x7db494` | **INDIRECT** | `(ram, 0x98dcf4, 4)` | `(ram, 0x98dcf4, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x7db498` | **CBRANCH** | `` | `(ram, 0x7db4c0, 1), (register, 0x4010, 1)` | Conditional branch based on boolean condition |
| 20 | `0x7db4a4` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x14, 4), (const, 0x1, 8)` | Direct function call |
| 21 | `0x7db4a4` | **INDIRECT** | `(ram, 0x98dcf4, 4)` | `(ram, 0x98dcf4, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x7db4ac` | **CALL** | `` | `(ram, 0x31b600, 8), (register, 0x4008, 8)` | Direct function call |
| 23 | `0x7db4ac` | **INDIRECT** | `(ram, 0x98dcf4, 4)` | `(ram, 0x98dcf4, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x7db4bc` | **COPY** | `(ram, 0x98dcf4, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 25 | `0x7db4c0` | **MULTIEQUAL** | `(ram, 0x98dcf4, 4)` | `(ram, 0x98dcf4, 4), (ram, 0x98dcf4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x7db4c4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f7b0, 8), (register, 0x4008, 8)` | Direct function call |
| 27 | `0x7db4c4` | **INDIRECT** | `(ram, 0x98dcf4, 4)` | `(ram, 0x98dcf4, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x7db4c8` | **LOAD** | `(register, 0x40d0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 29 | `0x7db4c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x7db4d0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 31 | `0x7db4d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40d0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x7db4d4` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x48f00, 4), (const, 0xffffff13, 4)` | Bitwise AND |
| 33 | `0x7db4d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24900, 4)` | Store value to memory address |
| 34 | `0x7db4d8` | **INDIRECT** | `(ram, 0x98dcf4, 4)` | `(ram, 0x98dcf4, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x7db4d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40d0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x7db4dc` | **CBRANCH** | `` | `(ram, 0x7db4ec, 1), (register, 0x4010, 1)` | Conditional branch based on boolean condition |
| 37 | `0x7db4e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x7db66c, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x7db4e8` | **BRANCH** | `` | `(ram, 0x7db4f4, 1)` | Unconditional jump to target address |
| 39 | `0x7db4f0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x7db6b0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x7db4f4` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x7db4fc` | **CALL** | `` | `(ram, 0x31d940, 8), (register, 0x4008, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 42 | `0x7db4fc` | **INDIRECT** | `(ram, 0x98dcf4, 4)` | `(ram, 0x98dcf4, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x7db500` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 44 | `0x7db500` | **CBRANCH** | `` | `(ram, 0x7db600, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 45 | `0x7db504` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 46 | `0x7db504` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4018, 8), (const, 0x650, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x7db508` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 48 | `0x7db508` | **CBRANCH** | `` | `(ram, 0x7db5cc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 49 | `0x7db50c` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 50 | `0x7db50c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 51 | `0x7db50c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4018, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x7db514` | **LOAD** | `(unique, 0x10000583, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 53 | `0x7db514` | **PTRSUB** | `(unique, 0x100001bb, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x7db514` | **PTRSUB** | `(unique, 0x10000343, 8)` | `(unique, 0x100001bb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x7db514` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000343, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x7db514` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000583, 8)` | Type cast without changing bit representation |
| 57 | `0x7db520` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x100003eb, 8)` | Load value from memory address |
| 58 | `0x7db520` | **PTRSUB** | `(unique, 0x100001d3, 8)` | `(register, 0x4018, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x7db520` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001d3, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x7db520` | **PTRSUB** | `(unique, 0x100003eb, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x7db524` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x2e, 4)` | Integer inequality comparison (!=) |
| 62 | `0x7db528` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 63 | `0x7db52c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 64 | `0x7db52c` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x18, 4)` | Direct copy/assignment of a value |
| 65 | `0x7db52c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4040, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x7db530` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329320, 8), (register, 0x4000, 8)` | Direct function call |
| 67 | `0x7db530` | **INDIRECT** | `(ram, 0x98dcf4, 4)` | `(ram, 0x98dcf4, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x7db538` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31fac0, 8), (register, 0x4000, 8)` | Direct function call |
| 69 | `0x7db538` | **INDIRECT** | `(ram, 0x98dcf4, 4)` | `(ram, 0x98dcf4, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x7db548` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x321740, 8), (register, 0x4000, 8), (unique, 0x3b200, 4)` | Direct function call |
| 71 | `0x7db548` | **INDIRECT** | `(ram, 0x98dcf4, 4)` | `(ram, 0x98dcf4, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x7db54c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 73 | `0x7db54c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4018, 8), (const, 0x650, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x7db550` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 75 | `0x7db554` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (register, 0x4048, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 76 | `0x7db558` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000058b, 8)` | Load value from memory address |
| 77 | `0x7db558` | **PTRSUB** | `(unique, 0x10000203, 8)` | `(unique, 0x24100, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x7db558` | **PTRSUB** | `(unique, 0x100000cf, 8)` | `(unique, 0x10000203, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x7db558` | **PTRSUB** | `(unique, 0x1000041b, 8)` | `(unique, 0x24100, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x7db558` | **PTRSUB** | `(unique, 0x10000423, 8)` | `(unique, 0x1000041b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x7db558` | **PTRSUB** | `(unique, 0x1000042b, 8)` | `(unique, 0x24100, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x7db558` | **PTRSUB** | `(unique, 0x10000433, 8)` | `(unique, 0x1000042b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x7db558` | **LOAD** | `(unique, 0x1000043b, 4)` | `(const, 0x1b1, 4), (unique, 0x10000423, 8)` | Load value from memory address |
| 84 | `0x7db558` | **LOAD** | `(unique, 0x1000043f, 4)` | `(const, 0x1b1, 4), (unique, 0x10000433, 8)` | Load value from memory address |
| 85 | `0x7db558` | **CAST** | `(unique, 0x1000058b, 8)` | `(unique, 0x100000cf, 8)` | Type cast without changing bit representation |
| 86 | `0x7db55c` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 87 | `0x7db55c` | **PTRSUB** | `(unique, 0x10000213, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x7db55c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000213, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x7db560` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000593, 8), (register, 0x5008, 8)` | Store value to memory address |
| 90 | `0x7db560` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000453, 8), (unique, 0x1000043b, 4)` | Store value to memory address |
| 91 | `0x7db560` | **INDIRECT** | `(ram, 0x98dcf4, 4)` | `(ram, 0x98dcf4, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x7db560` | **INDIRECT** | `(ram, 0x98dcf4, 4)` | `(ram, 0x98dcf4, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x7db560` | **PTRSUB** | `(unique, 0x10000233, 8)` | `(register, 0x40b8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x7db560` | **PTRSUB** | `(unique, 0x10000373, 8)` | `(unique, 0x10000233, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x7db560` | **PTRSUB** | `(unique, 0x100000ef, 8)` | `(unique, 0x10000373, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x7db560` | **PTRSUB** | `(unique, 0x10000443, 8)` | `(register, 0x40b8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x7db560` | **PTRSUB** | `(unique, 0x1000044b, 8)` | `(unique, 0x10000443, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x7db560` | **PTRSUB** | `(unique, 0x10000453, 8)` | `(unique, 0x1000044b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x7db560` | **PTRSUB** | `(unique, 0x1000045b, 8)` | `(register, 0x40b8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x7db560` | **PTRSUB** | `(unique, 0x10000463, 8)` | `(unique, 0x1000045b, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x7db560` | **PTRSUB** | `(unique, 0x1000046b, 8)` | `(unique, 0x10000463, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x7db560` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000046b, 8), (unique, 0x1000043f, 4)` | Store value to memory address |
| 103 | `0x7db560` | **CAST** | `(unique, 0x10000593, 8)` | `(unique, 0x100000ef, 8)` | Type cast without changing bit representation |
| 104 | `0x7db564` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000059b, 8)` | Load value from memory address |
| 105 | `0x7db564` | **PTRSUB** | `(unique, 0x1000024b, 8)` | `(unique, 0x24100, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x7db564` | **PTRSUB** | `(unique, 0x100000d7, 8)` | `(unique, 0x1000024b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x7db564` | **PTRSUB** | `(unique, 0x10000473, 8)` | `(unique, 0x24100, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x7db564` | **PTRSUB** | `(unique, 0x1000047b, 8)` | `(unique, 0x10000473, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x7db564` | **PTRSUB** | `(unique, 0x10000483, 8)` | `(unique, 0x24100, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x7db564` | **PTRSUB** | `(unique, 0x1000048b, 8)` | `(unique, 0x10000483, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x7db564` | **LOAD** | `(unique, 0x10000493, 4)` | `(const, 0x1b1, 4), (unique, 0x1000047b, 8)` | Load value from memory address |
| 112 | `0x7db564` | **LOAD** | `(unique, 0x10000497, 4)` | `(const, 0x1b1, 4), (unique, 0x1000048b, 8)` | Load value from memory address |
| 113 | `0x7db564` | **CAST** | `(unique, 0x1000059b, 8)` | `(unique, 0x100000d7, 8)` | Type cast without changing bit representation |
| 114 | `0x7db568` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005a3, 8), (register, 0x5008, 8)` | Store value to memory address |
| 115 | `0x7db568` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004ab, 8), (unique, 0x10000493, 4)` | Store value to memory address |
| 116 | `0x7db568` | **INDIRECT** | `(ram, 0x98dcf4, 4)` | `(ram, 0x98dcf4, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x7db568` | **INDIRECT** | `(ram, 0x98dcf4, 4)` | `(ram, 0x98dcf4, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x7db568` | **PTRSUB** | `(unique, 0x1000026b, 8)` | `(register, 0x40b8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x7db568` | **PTRSUB** | `(unique, 0x10000393, 8)` | `(unique, 0x1000026b, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x7db568` | **PTRSUB** | `(unique, 0x100000f7, 8)` | `(unique, 0x10000393, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x7db568` | **PTRSUB** | `(unique, 0x1000049b, 8)` | `(register, 0x40b8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x7db568` | **PTRSUB** | `(unique, 0x100004a3, 8)` | `(unique, 0x1000049b, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x7db568` | **PTRSUB** | `(unique, 0x100004ab, 8)` | `(unique, 0x100004a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x7db568` | **PTRSUB** | `(unique, 0x100004b3, 8)` | `(register, 0x40b8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x7db568` | **PTRSUB** | `(unique, 0x100004bb, 8)` | `(unique, 0x100004b3, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x7db568` | **PTRSUB** | `(unique, 0x100004c3, 8)` | `(unique, 0x100004bb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x7db568` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004c3, 8), (unique, 0x10000497, 4)` | Store value to memory address |
| 128 | `0x7db568` | **CAST** | `(unique, 0x100005a3, 8)` | `(unique, 0x100000f7, 8)` | Type cast without changing bit representation |
| 129 | `0x7db56c` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100005ab, 8)` | Load value from memory address |
| 130 | `0x7db56c` | **PTRSUB** | `(unique, 0x10000283, 8)` | `(unique, 0x24100, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x7db56c` | **PTRSUB** | `(unique, 0x100000df, 8)` | `(unique, 0x10000283, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x7db56c` | **PTRSUB** | `(unique, 0x100004cb, 8)` | `(unique, 0x24100, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x7db56c` | **PTRSUB** | `(unique, 0x100004d3, 8)` | `(unique, 0x100004cb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x7db56c` | **PTRSUB** | `(unique, 0x100004db, 8)` | `(unique, 0x24100, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x7db56c` | **PTRSUB** | `(unique, 0x100004e3, 8)` | `(unique, 0x100004db, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x7db56c` | **LOAD** | `(unique, 0x100004eb, 4)` | `(const, 0x1b1, 4), (unique, 0x100004d3, 8)` | Load value from memory address |
| 137 | `0x7db56c` | **LOAD** | `(unique, 0x100004ef, 4)` | `(const, 0x1b1, 4), (unique, 0x100004e3, 8)` | Load value from memory address |
| 138 | `0x7db56c` | **CAST** | `(unique, 0x100005ab, 8)` | `(unique, 0x100000df, 8)` | Type cast without changing bit representation |
| 139 | `0x7db570` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005b3, 8), (register, 0x5008, 8)` | Store value to memory address |
| 140 | `0x7db570` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000503, 8), (unique, 0x100004eb, 4)` | Store value to memory address |
| 141 | `0x7db570` | **INDIRECT** | `(ram, 0x98dcf4, 4)` | `(ram, 0x98dcf4, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x7db570` | **INDIRECT** | `(ram, 0x98dcf4, 4)` | `(ram, 0x98dcf4, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x7db570` | **PTRSUB** | `(unique, 0x100002a3, 8)` | `(register, 0x40b8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x7db570` | **PTRSUB** | `(unique, 0x100003b3, 8)` | `(unique, 0x100002a3, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x7db570` | **PTRSUB** | `(unique, 0x100000ff, 8)` | `(unique, 0x100003b3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x7db570` | **PTRSUB** | `(unique, 0x100004f3, 8)` | `(register, 0x40b8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x7db570` | **PTRSUB** | `(unique, 0x100004fb, 8)` | `(unique, 0x100004f3, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x7db570` | **PTRSUB** | `(unique, 0x10000503, 8)` | `(unique, 0x100004fb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x7db570` | **PTRSUB** | `(unique, 0x1000050b, 8)` | `(register, 0x40b8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x7db570` | **PTRSUB** | `(unique, 0x10000513, 8)` | `(unique, 0x1000050b, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x7db570` | **PTRSUB** | `(unique, 0x1000051b, 8)` | `(unique, 0x10000513, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x7db570` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000051b, 8), (unique, 0x100004ef, 4)` | Store value to memory address |
| 153 | `0x7db570` | **CAST** | `(unique, 0x100005b3, 8)` | `(unique, 0x100000ff, 8)` | Type cast without changing bit representation |
| 154 | `0x7db574` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100005bb, 8)` | Load value from memory address |
| 155 | `0x7db574` | **PTRSUB** | `(unique, 0x100002bb, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x7db574` | **PTRSUB** | `(unique, 0x100000e7, 8)` | `(unique, 0x100002bb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x7db574` | **PTRSUB** | `(unique, 0x10000523, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x7db574` | **PTRSUB** | `(unique, 0x1000052b, 8)` | `(unique, 0x10000523, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x7db574` | **PTRSUB** | `(unique, 0x10000533, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x7db574` | **PTRSUB** | `(unique, 0x1000053b, 8)` | `(unique, 0x10000533, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x7db574` | **LOAD** | `(unique, 0x10000543, 4)` | `(const, 0x1b1, 4), (unique, 0x1000052b, 8)` | Load value from memory address |
| 162 | `0x7db574` | **LOAD** | `(unique, 0x10000547, 4)` | `(const, 0x1b1, 4), (unique, 0x1000053b, 8)` | Load value from memory address |
| 163 | `0x7db574` | **CAST** | `(unique, 0x100005bb, 8)` | `(unique, 0x100000e7, 8)` | Type cast without changing bit representation |
| 164 | `0x7db578` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005c3, 8), (register, 0x5008, 8)` | Store value to memory address |
| 165 | `0x7db578` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000055b, 8), (unique, 0x10000543, 4)` | Store value to memory address |
| 166 | `0x7db578` | **INDIRECT** | `(ram, 0x98dcf4, 4)` | `(ram, 0x98dcf4, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x7db578` | **INDIRECT** | `(ram, 0x98dcf4, 4)` | `(ram, 0x98dcf4, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x7db578` | **PTRSUB** | `(unique, 0x100002db, 8)` | `(register, 0x40b8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x7db578` | **PTRSUB** | `(unique, 0x100003cb, 8)` | `(unique, 0x100002db, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x7db578` | **PTRSUB** | `(unique, 0x10000107, 8)` | `(unique, 0x100003cb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x7db578` | **PTRSUB** | `(unique, 0x1000054b, 8)` | `(register, 0x40b8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x7db578` | **PTRSUB** | `(unique, 0x10000553, 8)` | `(unique, 0x1000054b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x7db578` | **PTRSUB** | `(unique, 0x1000055b, 8)` | `(unique, 0x10000553, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x7db578` | **PTRSUB** | `(unique, 0x10000563, 8)` | `(register, 0x40b8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x7db578` | **PTRSUB** | `(unique, 0x1000056b, 8)` | `(unique, 0x10000563, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x7db578` | **PTRSUB** | `(unique, 0x10000573, 8)` | `(unique, 0x1000056b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x7db578` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000573, 8), (unique, 0x10000547, 4)` | Store value to memory address |
| 178 | `0x7db578` | **CAST** | `(unique, 0x100005c3, 8)` | `(unique, 0x10000107, 8)` | Type cast without changing bit representation |
| 179 | `0x7db57c` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 180 | `0x7db57c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 181 | `0x7db57c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4018, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x7db584` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000413, 8)` | Load value from memory address |
| 183 | `0x7db584` | **PTRSUB** | `(unique, 0x100002fb, 8)` | `(register, 0x4018, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x7db584` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100002fb, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 185 | `0x7db584` | **PTRSUB** | `(unique, 0x10000413, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x7db588` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x2e, 4)` | Integer equality comparison (==) |
| 187 | `0x7db58c` | **CBRANCH** | `` | `(ram, 0x7db5c4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 188 | `0x7db590` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x7db5a4` | **CALL** | `` | `(ram, 0x3202d0, 8), (unique, 0x23700, 8), (unique, 0x1000014b, 8), (c...` | Direct function call |
| 190 | `0x7db5a4` | **INDIRECT** | `(ram, 0x98dcf4, 4)` | `(ram, 0x98dcf4, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x7db5a4` | **PTRSUB** | `(unique, 0x1000014b, 8)` | `(const, 0x0, 8), (const, 0x98ecd0, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x7db5c0` | **CALL** | `` | `(ram, 0x31a630, 8), (unique, 0x23700, 8), (unique, 0x10000143, 8), (c...` | Direct function call |
| 193 | `0x7db5c0` | **INDIRECT** | `(ram, 0x98dcf4, 4)` | `(ram, 0x98dcf4, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x7db5c0` | **PTRSUB** | `(unique, 0x10000143, 8)` | `(const, 0x0, 8), (const, 0x98c238, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x7db5c4` | **MULTIEQUAL** | `(ram, 0x98dcf4, 4)` | `(ram, 0x98dcf4, 4), (ram, 0x98dcf4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x7db5c8` | **CALL** | `` | `(ram, 0x321f90, 8), (register, 0x40b8, 8)` | Direct function call |
| 197 | `0x7db5c8` | **INDIRECT** | `(ram, 0x98dcf4, 4)` | `(ram, 0x98dcf4, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x7db5cc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 199 | `0x7db5cc` | **MULTIEQUAL** | `(ram, 0x98dcf4, 4)` | `(ram, 0x98dcf4, 4), (ram, 0x98dcf4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x7db5cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4018, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x7db5d0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31c7f0, 8), (register, 0x4000, 8)` | Direct function call |
| 202 | `0x7db5d0` | **INDIRECT** | `(ram, 0x98dcf4, 4)` | `(ram, 0x98dcf4, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x7db5d4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 204 | `0x7db5d4` | **CBRANCH** | `` | `(ram, 0x7db5e8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 205 | `0x7db5d8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 206 | `0x7db5d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4018, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x7db5dc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31c7f0, 8), (register, 0x4000, 8)` | Direct function call |
| 208 | `0x7db5dc` | **INDIRECT** | `(ram, 0x98dcf4, 4)` | `(ram, 0x98dcf4, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x7db5e4` | **CALL** | `` | `(ram, 0x31fd80, 8), (register, 0x4000, 8), (register, 0x4018, 8)` | Direct function call |
| 210 | `0x7db5e4` | **INDIRECT** | `(ram, 0x98dcf4, 4)` | `(ram, 0x98dcf4, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x7db5e8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 212 | `0x7db5e8` | **CBRANCH** | `` | `(ram, 0x7db600, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 213 | `0x7db5e8` | **MULTIEQUAL** | `(ram, 0x98dcf4, 4)` | `(ram, 0x98dcf4, 4), (ram, 0x98dcf4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x7db5fc` | **CALL** | `` | `(ram, 0x31d940, 8), (register, 0x40b0, 8), (unique, 0x1000013b, 8), (...` | Direct function call |
| 215 | `0x7db5fc` | **INDIRECT** | `(ram, 0x98dcf4, 4)` | `(ram, 0x98dcf4, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x7db5fc` | **PTRSUB** | `(unique, 0x1000013b, 8)` | `(const, 0x0, 8), (const, 0x7db6b0, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x7db600` | **MULTIEQUAL** | `(ram, 0x98dcf4, 4)` | `(ram, 0x98dcf4, 4), (ram, 0x98dcf4, 4), (ram, 0x98dcf4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x7db604` | **CALL** | `` | `(ram, 0x7db6f8, 8), (register, 0x4000, 8)` | Direct function call |
| 219 | `0x7db604` | **INDIRECT** | `(ram, 0x98dcf4, 4)` | `(ram, 0x98dcf4, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x7db61c` | **CALL** | `` | `(ram, 0x327980, 8), (register, 0x8, 8), (const, 0x0, 1), (const, 0x0,...` | Direct function call |
| 221 | `0x7db61c` | **INDIRECT** | `(ram, 0x98dcf4, 4)` | `(ram, 0x98dcf4, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x7db628` | **CALL** | `` | `(ram, 0x7db81c, 8), (register, 0x4000, 8), (unique, 0x100005cb, 8)` | Direct function call |
| 223 | `0x7db628` | **INDIRECT** | `(ram, 0x98dcf4, 4)` | `(ram, 0x98dcf4, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x7db628` | **PTRSUB** | `(unique, 0x100005cb, 8)` | `(register, 0x8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 225 | `0x7db62c` | **CBRANCH** | `` | `(ram, 0x7db63c, 1), (register, 0x4010, 1)` | Conditional branch based on boolean condition |
| 226 | `0x7db638` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x14, 4), (const, 0x2, 8)` | Direct function call |
| 227 | `0x7db638` | **INDIRECT** | `(ram, 0x98dcf4, 4)` | `(ram, 0x98dcf4, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x7db63c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 229 | `0x7db63c` | **INDIRECT** | `(ram, 0x98dcf4, 4)` | `(ram, 0x98dcf4, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x7db63c` | **MULTIEQUAL** | `(ram, 0x98dcf4, 4)` | `(ram, 0x98dcf4, 4), (ram, 0x98dcf4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x7db63c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40d0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x7db640` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000333, 8)` | Load value from memory address |
| 233 | `0x7db640` | **PTRSUB** | `(unique, 0x10000333, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x7db644` | **CALL** | `` | `(ram, 0x32def0, 8), (register, 0x4000, 8)` | Direct function call |
| 235 | `0x7db644` | **INDIRECT** | `(ram, 0x98dcf4, 4)` | `(ram, 0x98dcf4, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x7db648` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000033b, 8)` | Load value from memory address |
| 237 | `0x7db648` | **MULTIEQUAL** | `(ram, 0x98dcf4, 4)` | `(ram, 0x98dcf4, 4), (ram, 0x98dcf4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x7db648` | **PTRSUB** | `(unique, 0x1000033b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x7db668` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 240 | `0x7db668` | **COPY** | `(ram, 0x98dcf4, 4)` | `(ram, 0x98dcf4, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_AND | Bitwise AND |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| playerPed | (register, 0x4018, 8) | ? | — | 145 | 1742 | 1597 |
| RVar2 | (unique, 0x1000043b, 4) | ? | — | 475 | 1777 | 1302 |
| RVar2 | (unique, 0x10000493, 4) | ? | — | 478 | 1790 | 1312 |
| RVar2 | (unique, 0x100004eb, 4) | ? | — | 481 | 1803 | 1322 |
| RVar2 | (unique, 0x10000543, 4) | ? | — | 484 | 1816 | 1332 |
| RVar3 | (unique, 0x1000043f, 4) | ? | — | 1778 | 1785 | 7 |
| RVar3 | (unique, 0x10000497, 4) | ? | — | 1791 | 1798 | 7 |
| RVar3 | (unique, 0x100004ef, 4) | ? | — | 1804 | 1811 | 7 |
| RVar3 | (unique, 0x10000547, 4) | ? | — | 1817 | 1824 | 7 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 121 | 351 | 230 |
| frame | (register, 0x40b8, 8) | ? | — | 216 | 1821 | 1605 |
| pRVar9 | (register, 0x40d0, 8) | ? | — | 118 | 1743 | 1625 |
| pRVar6 | (register, 0x4000, 8) | ? | — | 116 | 1690 | 1574 |
| hierarchy | (register, 0x4000, 8) | ? | — | 191 | 199 | 8 |
| RVar4 | (unique, 0x3b200, 4) | ? | — | 199 | 556 | 357 |
| RVar4 | (unique, 0x3b200, 4) | ? | — | 188 | 556 | 368 |
| RVar4 | (register, 0x4000, 4) | ? | — | 199 | 202 | 3 |
| RVar4 | (register, 0x4040, 4) | ? | — | 556 | 1254 | 698 |
| this | (register, 0x4000, 8) | ? | — | 324 | 1745 | 1421 |
| pRVar5 | (register, 0x4000, 8) | ? | — | 85 | 86 | 1 |
| callback | (unique, 0x23700, 8) | ? | — | 136 | 910 | 774 |
| callback | (unique, 0x23700, 8) | ? | — | 407 | 910 | 503 |
| callback | (register, 0x4008, 8) | ? | — | 144 | 910 | 766 |
| clump | (register, 0x40b0, 8) | ? | — | 148 | 321 | 173 |
| isVehicle | (register, 0x4010, 1) | ? | — | 98 | 345 | 247 |
| pRVar7 | (unique, 0x24100, 8) | ? | — | 1704 | 1814 | 110 |
| pRVar7 | (register, 0x4000, 8) | ? | — | 194 | 1704 | 1510 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 298 | 299 | 1 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 304 | 307 | 3 |
| pClump | (register, 0x4008, 8) | ? | — | 105 | 144 | 39 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| playerPed | CPed * | 1 |
| this | CShadowCamera * | 1 |
| isVehicle | bool | 1 |
| pClump | RpClump * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar6 | RpAtomic * | (register, 0x4000, 8) |
| hierarchy | RpHAnimHierarchy * | (register, 0x4000, 8) |
| this | CShadowCamera * | (register, 0x4000, 8) |
| pRVar5 | RwCamera * | (register, 0x4000, 8) |
| pRVar7 | RwMatrix * | (register, 0x4000, 8) |
| pCVar8 | CTaskSimpleJetPack * | (register, 0x4000, 8) |
| pCVar8 | CTaskSimpleJetPack * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| RVar4 | (unique, 0x3b200, 4) | 0x7db52c | CALL@0x7db548 |
| callback | (register, 0x4008, 8) | 0x7db4f4 | CALL@0x7db4fc |

### SSA Def-Use Graph

Nodes: 30 | Edges: 105

## Decompiler AST

Nodes: 504 | Edges: 503

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7db428 | — |
| block_1 | BlockNode | B1 | 0x7db48c | — |
| block_2 | BlockNode | B2 | 0x7db49c | — |
| block_3 | BlockNode | B3 | 0x7db4c0 | — |
| block_4 | BlockNode | B4 | 0x7db4ec | — |
| block_5 | BlockNode | B5 | 0x7db4e0 | — |
| block_6 | BlockNode | B6 | 0x7db4f4 | — |
| block_7 | BlockNode | B7 | 0x7db504 | — |
| block_8 | BlockNode | B8 | 0x7db50c | — |
| block_9 | BlockNode | B9 | 0x7db52c | — |
| block_10 | BlockNode | B10 | 0x7db52c | — |
| block_11 | BlockNode | B11 | 0x7db590 | — |
| block_12 | BlockNode | B12 | 0x7db5c4 | — |
| block_13 | BlockNode | B13 | 0x7db5cc | — |
| block_14 | BlockNode | B14 | 0x7db5d8 | — |
| block_15 | BlockNode | B15 | 0x7db5e8 | — |
| block_16 | BlockNode | B16 | 0x7db5ec | — |
| block_17 | BlockNode | B17 | 0x7db600 | — |
| block_18 | BlockNode | B18 | 0x7db630 | — |
| block_19 | BlockNode | B19 | 0x7db63c | — |
| block_20 | BlockNode | B20 | 0x7db648 | — |
| stmt_0 | StmtNode | assignment | 0x7db428 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7db428 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7db458 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | — | — |
| stmt_6 | StmtNode | call | 0x7db46c | 3 |
| expr_7 | ExprNode | None (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const, 0xff... | — | — |
| stmt_8 | StmtNode | assignment | 0x7db46c | 4 |
| expr_9 | ExprNode | (ram, 0x98dcf4, 4) (ram, 0x98dcf4, 4), (const, 0x43, 4) | — | — |
| stmt_10 | StmtNode | load | 0x7db470 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x1000016b, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7db470 | 6 |
| expr_13 | ExprNode | (unique, 0x1000016b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7db474 | 7 |
| expr_15 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | — | — |
| stmt_16 | StmtNode | call | 0x7db47c | 8 |
| expr_17 | ExprNode | None (ram, 0x320220, 8), (register, 0x4000, 8), (unique, 0x1000057b, 8), (con... | — | — |
| stmt_18 | StmtNode | assignment | 0x7db47c | 9 |
| expr_19 | ExprNode | (ram, 0x98dcf4, 4) (ram, 0x98dcf4, 4), (const, 0x51, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7db47c | 10 |
| expr_21 | ExprNode | (unique, 0x1000057b, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | load | 0x7db480 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x1000017b, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7db480 | 12 |
| expr_25 | ExprNode | (unique, 0x1000017b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | call | 0x7db484 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (ram, 0x328f20, 8), (register, 0x4000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7db484 | 14 |
| expr_29 | ExprNode | (ram, 0x98dcf4, 4) (ram, 0x98dcf4, 4), (const, 0x55, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7db488 | 15 |
| expr_31 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x7db488 | 16 |
| expr_33 | ExprNode | None (ram, 0x7db648, 1), (unique, 0x31600, 1) | — | — |
| stmt_34 | StmtNode | call | 0x7db494 | 17 |
| expr_35 | ExprNode | None (ram, 0x321f40, 8), (const, 0xe, 4), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7db494 | 18 |
| expr_37 | ExprNode | (ram, 0x98dcf4, 4) (ram, 0x98dcf4, 4), (const, 0x5d, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x7db498 | 19 |
| expr_39 | ExprNode | None (ram, 0x7db4c0, 1), (register, 0x4010, 1) | — | — |
| stmt_40 | StmtNode | call | 0x7db4a4 | 20 |
| expr_41 | ExprNode | None (ram, 0x321f40, 8), (const, 0x14, 4), (const, 0x1, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7db4a4 | 21 |
| expr_43 | ExprNode | (ram, 0x98dcf4, 4) (ram, 0x98dcf4, 4), (const, 0x66, 4) | — | — |
| stmt_44 | StmtNode | call | 0x7db4ac | 22 |
| expr_45 | ExprNode | None (ram, 0x31b600, 8), (register, 0x4008, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7db4ac | 23 |
| expr_47 | ExprNode | (ram, 0x98dcf4, 4) (ram, 0x98dcf4, 4), (const, 0x69, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7db4bc | 24 |
| expr_49 | ExprNode | (ram, 0x98dcf4, 4) (const, 0x3f800000, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7db4c0 | 25 |
| expr_51 | ExprNode | (ram, 0x98dcf4, 4) (ram, 0x98dcf4, 4), (ram, 0x98dcf4, 4) | — | — |
| stmt_52 | StmtNode | call | 0x7db4c4 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 8) (ram, 0x31f7b0, 8), (register, 0x4008, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7db4c4 | 27 |
| expr_55 | ExprNode | (ram, 0x98dcf4, 4) (ram, 0x98dcf4, 4), (const, 0x74, 4) | — | — |
| stmt_56 | StmtNode | load | 0x7db4c8 | 28 |
| expr_57 | ExprNode | (register, 0x40d0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7db4c8 | 29 |
| expr_59 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_60 | StmtNode | load | 0x7db4d0 | 30 |
| expr_61 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7db4d0 | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (register, 0x40d0, 8), (const, 0x10, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7db4d4 | 32 |
| expr_65 | ExprNode | (unique, 0x24900, 4) (unique, 0x48f00, 4), (const, 0xffffff13, 4) | — | — |
| stmt_66 | StmtNode | store | 0x7db4d8 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24900, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7db4d8 | 34 |
| expr_69 | ExprNode | (ram, 0x98dcf4, 4) (ram, 0x98dcf4, 4), (const, 0x7e, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7db4d8 | 35 |
| expr_71 | ExprNode | (unique, 0xc000, 8) (register, 0x40d0, 8), (const, 0x10, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x7db4dc | 36 |
| expr_73 | ExprNode | None (ram, 0x7db4ec, 1), (register, 0x4010, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x7db4e4 | 37 |
| expr_75 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0x7db66c, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x7db4e8 | 38 |
| expr_77 | ExprNode | None (ram, 0x7db4f4, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x7db4f0 | 39 |
| expr_79 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0x7db6b0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7db4f4 | 40 |
| expr_81 | ExprNode | (register, 0x4008, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_82 | StmtNode | call | 0x7db4fc | 41 |
| expr_83 | ExprNode | None (ram, 0x31d940, 8), (register, 0x4008, 8), (register, 0x4008, 8), (const... | — | — |
| stmt_84 | StmtNode | assignment | 0x7db4fc | 42 |
| expr_85 | ExprNode | (ram, 0x98dcf4, 4) (ram, 0x98dcf4, 4), (const, 0x90, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7db500 | 43 |
| expr_87 | ExprNode | (unique, 0x31600, 1) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | branch | 0x7db500 | 44 |
| expr_89 | ExprNode | None (ram, 0x7db600, 1), (unique, 0x31600, 1) | — | — |
| stmt_90 | StmtNode | load | 0x7db504 | 45 |
| expr_91 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7db504 | 46 |
| expr_93 | ExprNode | (unique, 0xc200, 8) (register, 0x4018, 8), (const, 0x650, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x7db508 | 47 |
| expr_95 | ExprNode | (unique, 0x31600, 1) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | branch | 0x7db508 | 48 |
| expr_97 | ExprNode | None (ram, 0x7db5cc, 1), (unique, 0x31600, 1) | — | — |
| stmt_98 | StmtNode | load | 0x7db50c | 49 |
| expr_99 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x7db50c | 50 |
| expr_101 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x7db50c | 51 |
| expr_103 | ExprNode | (unique, 0xbc00, 8) (register, 0x4018, 8), (const, 0x8dc, 8) | — | — |
| stmt_104 | StmtNode | load | 0x7db514 | 52 |
| expr_105 | ExprNode | (unique, 0x10000583, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x7db514 | 53 |
| expr_107 | ExprNode | (unique, 0x100001bb, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x7db514 | 54 |
| expr_109 | ExprNode | (unique, 0x10000343, 8) (unique, 0x100001bb, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x7db514 | 55 |
| expr_111 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000343, 8), (const, 0x20, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x7db514 | 56 |
| expr_113 | ExprNode | (register, 0x4000, 8) (unique, 0x10000583, 8) | — | — |
| stmt_114 | StmtNode | load | 0x7db520 | 57 |
| expr_115 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x100003eb, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x7db520 | 58 |
| expr_117 | ExprNode | (unique, 0x100001d3, 8) (register, 0x4018, 8), (const, 0x730, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x7db520 | 59 |
| expr_119 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001d3, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_120 | StmtNode | assignment | 0x7db520 | 60 |
| expr_121 | ExprNode | (unique, 0x100003eb, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x7db524 | 61 |
| expr_123 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (const, 0x2e, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7db528 | 62 |
| expr_125 | ExprNode | (register, 0x4040, 4) (const, 0x3, 4) | — | — |
| stmt_126 | StmtNode | branch | 0x7db52c | 63 |
| expr_127 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x7db52c | 64 |
| expr_129 | ExprNode | (unique, 0x3b200, 4) (const, 0x18, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7db52c | 65 |
| expr_131 | ExprNode | (unique, 0x3b200, 4) (register, 0x4040, 4), (unique, 0x3b200, 4) | — | — |
| stmt_132 | StmtNode | call | 0x7db530 | 66 |
| expr_133 | ExprNode | (register, 0x4000, 8) (ram, 0x329320, 8), (register, 0x4000, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x7db530 | 67 |
| expr_135 | ExprNode | (ram, 0x98dcf4, 4) (ram, 0x98dcf4, 4), (const, 0xbf, 4) | — | — |
| stmt_136 | StmtNode | call | 0x7db538 | 68 |
| expr_137 | ExprNode | (register, 0x4000, 8) (ram, 0x31fac0, 8), (register, 0x4000, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x7db538 | 69 |
| expr_139 | ExprNode | (ram, 0x98dcf4, 4) (ram, 0x98dcf4, 4), (const, 0xc2, 4) | — | — |
| stmt_140 | StmtNode | call | 0x7db548 | 70 |
| expr_141 | ExprNode | (register, 0x4000, 4) (ram, 0x321740, 8), (register, 0x4000, 8), (unique, 0x3... | — | — |
| stmt_142 | StmtNode | assignment | 0x7db548 | 71 |
| expr_143 | ExprNode | (ram, 0x98dcf4, 4) (ram, 0x98dcf4, 4), (const, 0xc7, 4) | — | — |
| stmt_144 | StmtNode | load | 0x7db54c | 72 |
| expr_145 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x7db54c | 73 |
| expr_147 | ExprNode | (unique, 0xc200, 8) (register, 0x4018, 8), (const, 0x650, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x7db550 | 74 |
| expr_149 | ExprNode | (register, 0x4048, 8) (register, 0x4000, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7db554 | 75 |
| expr_151 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (register, 0x4048, 8), (const, 0x... | — | — |
| stmt_152 | StmtNode | load | 0x7db558 | 76 |
| expr_153 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x1000058b, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x7db558 | 77 |
| expr_155 | ExprNode | (unique, 0x10000203, 8) (unique, 0x24100, 8), (const, 0x30, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x7db558 | 78 |
| expr_157 | ExprNode | (unique, 0x100000cf, 8) (unique, 0x10000203, 8), (const, 0x8, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x7db558 | 79 |
| expr_159 | ExprNode | (unique, 0x1000041b, 8) (unique, 0x24100, 8), (const, 0x30, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x7db558 | 80 |
| expr_161 | ExprNode | (unique, 0x10000423, 8) (unique, 0x1000041b, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x7db558 | 81 |
| expr_163 | ExprNode | (unique, 0x1000042b, 8) (unique, 0x24100, 8), (const, 0x30, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x7db558 | 82 |
| expr_165 | ExprNode | (unique, 0x10000433, 8) (unique, 0x1000042b, 8), (const, 0x4, 8) | — | — |
| stmt_166 | StmtNode | load | 0x7db558 | 83 |
| expr_167 | ExprNode | (unique, 0x1000043b, 4) (const, 0x1b1, 4), (unique, 0x10000423, 8) | — | — |
| stmt_168 | StmtNode | load | 0x7db558 | 84 |
| expr_169 | ExprNode | (unique, 0x1000043f, 4) (const, 0x1b1, 4), (unique, 0x10000433, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x7db558 | 85 |
| expr_171 | ExprNode | (unique, 0x1000058b, 8) (unique, 0x100000cf, 8) | — | — |
| stmt_172 | StmtNode | load | 0x7db55c | 86 |
| expr_173 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x7db55c | 87 |
| expr_175 | ExprNode | (unique, 0x10000213, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x7db55c | 88 |
| expr_177 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000213, 8), (const, 0x8, 8) | — | — |
| stmt_178 | StmtNode | store | 0x7db560 | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000593, 8), (register, 0x5008, 8) | — | — |
| stmt_180 | StmtNode | store | 0x7db560 | 90 |
| expr_181 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000453, 8), (unique, 0x1000043b, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x7db560 | 91 |
| expr_183 | ExprNode | (ram, 0x98dcf4, 4) (ram, 0x98dcf4, 4), (const, 0x1da, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x7db560 | 92 |
| expr_185 | ExprNode | (ram, 0x98dcf4, 4) (ram, 0x98dcf4, 4), (const, 0x1db, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x7db560 | 93 |
| expr_187 | ExprNode | (unique, 0x10000233, 8) (register, 0x40b8, 8), (const, 0x20, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x7db560 | 94 |
| expr_189 | ExprNode | (unique, 0x10000373, 8) (unique, 0x10000233, 8), (const, 0x30, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x7db560 | 95 |
| expr_191 | ExprNode | (unique, 0x100000ef, 8) (unique, 0x10000373, 8), (const, 0x8, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x7db560 | 96 |
| expr_193 | ExprNode | (unique, 0x10000443, 8) (register, 0x40b8, 8), (const, 0x20, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x7db560 | 97 |
| expr_195 | ExprNode | (unique, 0x1000044b, 8) (unique, 0x10000443, 8), (const, 0x30, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x7db560 | 98 |
| expr_197 | ExprNode | (unique, 0x10000453, 8) (unique, 0x1000044b, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x7db560 | 99 |
| expr_199 | ExprNode | (unique, 0x1000045b, 8) (register, 0x40b8, 8), (const, 0x20, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x7db560 | 100 |
| expr_201 | ExprNode | (unique, 0x10000463, 8) (unique, 0x1000045b, 8), (const, 0x30, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x7db560 | 101 |
| expr_203 | ExprNode | (unique, 0x1000046b, 8) (unique, 0x10000463, 8), (const, 0x4, 8) | — | — |
| stmt_204 | StmtNode | store | 0x7db560 | 102 |
| expr_205 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000046b, 8), (unique, 0x1000043f, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x7db560 | 103 |
| expr_207 | ExprNode | (unique, 0x10000593, 8) (unique, 0x100000ef, 8) | — | — |
| stmt_208 | StmtNode | load | 0x7db564 | 104 |
| expr_209 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x1000059b, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x7db564 | 105 |
| expr_211 | ExprNode | (unique, 0x1000024b, 8) (unique, 0x24100, 8), (const, 0x20, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x7db564 | 106 |
| expr_213 | ExprNode | (unique, 0x100000d7, 8) (unique, 0x1000024b, 8), (const, 0x8, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x7db564 | 107 |
| expr_215 | ExprNode | (unique, 0x10000473, 8) (unique, 0x24100, 8), (const, 0x20, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x7db564 | 108 |
| expr_217 | ExprNode | (unique, 0x1000047b, 8) (unique, 0x10000473, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x7db564 | 109 |
| expr_219 | ExprNode | (unique, 0x10000483, 8) (unique, 0x24100, 8), (const, 0x20, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x7db564 | 110 |
| expr_221 | ExprNode | (unique, 0x1000048b, 8) (unique, 0x10000483, 8), (const, 0x4, 8) | — | — |
| stmt_222 | StmtNode | load | 0x7db564 | 111 |
| expr_223 | ExprNode | (unique, 0x10000493, 4) (const, 0x1b1, 4), (unique, 0x1000047b, 8) | — | — |
| stmt_224 | StmtNode | load | 0x7db564 | 112 |
| expr_225 | ExprNode | (unique, 0x10000497, 4) (const, 0x1b1, 4), (unique, 0x1000048b, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x7db564 | 113 |
| expr_227 | ExprNode | (unique, 0x1000059b, 8) (unique, 0x100000d7, 8) | — | — |
| stmt_228 | StmtNode | store | 0x7db568 | 114 |
| expr_229 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005a3, 8), (register, 0x5008, 8) | — | — |
| stmt_230 | StmtNode | store | 0x7db568 | 115 |
| expr_231 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004ab, 8), (unique, 0x10000493, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x7db568 | 116 |
| expr_233 | ExprNode | (ram, 0x98dcf4, 4) (ram, 0x98dcf4, 4), (const, 0x1dd, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x7db568 | 117 |
| expr_235 | ExprNode | (ram, 0x98dcf4, 4) (ram, 0x98dcf4, 4), (const, 0x1de, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x7db568 | 118 |
| expr_237 | ExprNode | (unique, 0x1000026b, 8) (register, 0x40b8, 8), (const, 0x20, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x7db568 | 119 |
| expr_239 | ExprNode | (unique, 0x10000393, 8) (unique, 0x1000026b, 8), (const, 0x20, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x7db568 | 120 |
| expr_241 | ExprNode | (unique, 0x100000f7, 8) (unique, 0x10000393, 8), (const, 0x8, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x7db568 | 121 |
| expr_243 | ExprNode | (unique, 0x1000049b, 8) (register, 0x40b8, 8), (const, 0x20, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x7db568 | 122 |
| expr_245 | ExprNode | (unique, 0x100004a3, 8) (unique, 0x1000049b, 8), (const, 0x20, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x7db568 | 123 |
| expr_247 | ExprNode | (unique, 0x100004ab, 8) (unique, 0x100004a3, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x7db568 | 124 |
| expr_249 | ExprNode | (unique, 0x100004b3, 8) (register, 0x40b8, 8), (const, 0x20, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x7db568 | 125 |
| expr_251 | ExprNode | (unique, 0x100004bb, 8) (unique, 0x100004b3, 8), (const, 0x20, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x7db568 | 126 |
| expr_253 | ExprNode | (unique, 0x100004c3, 8) (unique, 0x100004bb, 8), (const, 0x4, 8) | — | — |
| stmt_254 | StmtNode | store | 0x7db568 | 127 |
| expr_255 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004c3, 8), (unique, 0x10000497, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x7db568 | 128 |
| expr_257 | ExprNode | (unique, 0x100005a3, 8) (unique, 0x100000f7, 8) | — | — |
| stmt_258 | StmtNode | load | 0x7db56c | 129 |
| expr_259 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x100005ab, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x7db56c | 130 |
| expr_261 | ExprNode | (unique, 0x10000283, 8) (unique, 0x24100, 8), (const, 0x10, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x7db56c | 131 |
| expr_263 | ExprNode | (unique, 0x100000df, 8) (unique, 0x10000283, 8), (const, 0x8, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x7db56c | 132 |
| expr_265 | ExprNode | (unique, 0x100004cb, 8) (unique, 0x24100, 8), (const, 0x10, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x7db56c | 133 |
| expr_267 | ExprNode | (unique, 0x100004d3, 8) (unique, 0x100004cb, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x7db56c | 134 |
| expr_269 | ExprNode | (unique, 0x100004db, 8) (unique, 0x24100, 8), (const, 0x10, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x7db56c | 135 |
| expr_271 | ExprNode | (unique, 0x100004e3, 8) (unique, 0x100004db, 8), (const, 0x4, 8) | — | — |
| stmt_272 | StmtNode | load | 0x7db56c | 136 |
| expr_273 | ExprNode | (unique, 0x100004eb, 4) (const, 0x1b1, 4), (unique, 0x100004d3, 8) | — | — |
| stmt_274 | StmtNode | load | 0x7db56c | 137 |
| expr_275 | ExprNode | (unique, 0x100004ef, 4) (const, 0x1b1, 4), (unique, 0x100004e3, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x7db56c | 138 |
| expr_277 | ExprNode | (unique, 0x100005ab, 8) (unique, 0x100000df, 8) | — | — |
| stmt_278 | StmtNode | store | 0x7db570 | 139 |
| expr_279 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005b3, 8), (register, 0x5008, 8) | — | — |
| stmt_280 | StmtNode | store | 0x7db570 | 140 |
| expr_281 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000503, 8), (unique, 0x100004eb, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x7db570 | 141 |
| expr_283 | ExprNode | (ram, 0x98dcf4, 4) (ram, 0x98dcf4, 4), (const, 0x1e0, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x7db570 | 142 |
| expr_285 | ExprNode | (ram, 0x98dcf4, 4) (ram, 0x98dcf4, 4), (const, 0x1e1, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x7db570 | 143 |
| expr_287 | ExprNode | (unique, 0x100002a3, 8) (register, 0x40b8, 8), (const, 0x20, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x7db570 | 144 |
| expr_289 | ExprNode | (unique, 0x100003b3, 8) (unique, 0x100002a3, 8), (const, 0x10, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x7db570 | 145 |
| expr_291 | ExprNode | (unique, 0x100000ff, 8) (unique, 0x100003b3, 8), (const, 0x8, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x7db570 | 146 |
| expr_293 | ExprNode | (unique, 0x100004f3, 8) (register, 0x40b8, 8), (const, 0x20, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x7db570 | 147 |
| expr_295 | ExprNode | (unique, 0x100004fb, 8) (unique, 0x100004f3, 8), (const, 0x10, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x7db570 | 148 |
| expr_297 | ExprNode | (unique, 0x10000503, 8) (unique, 0x100004fb, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x7db570 | 149 |
| expr_299 | ExprNode | (unique, 0x1000050b, 8) (register, 0x40b8, 8), (const, 0x20, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x7db570 | 150 |
| expr_301 | ExprNode | (unique, 0x10000513, 8) (unique, 0x1000050b, 8), (const, 0x10, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x7db570 | 151 |
| expr_303 | ExprNode | (unique, 0x1000051b, 8) (unique, 0x10000513, 8), (const, 0x4, 8) | — | — |
| stmt_304 | StmtNode | store | 0x7db570 | 152 |
| expr_305 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000051b, 8), (unique, 0x100004ef, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x7db570 | 153 |
| expr_307 | ExprNode | (unique, 0x100005b3, 8) (unique, 0x100000ff, 8) | — | — |
| stmt_308 | StmtNode | load | 0x7db574 | 154 |
| expr_309 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x100005bb, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x7db574 | 155 |
| expr_311 | ExprNode | (unique, 0x100002bb, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x7db574 | 156 |
| expr_313 | ExprNode | (unique, 0x100000e7, 8) (unique, 0x100002bb, 8), (const, 0x8, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x7db574 | 157 |
| expr_315 | ExprNode | (unique, 0x10000523, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x7db574 | 158 |
| expr_317 | ExprNode | (unique, 0x1000052b, 8) (unique, 0x10000523, 8), (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x7db574 | 159 |
| expr_319 | ExprNode | (unique, 0x10000533, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x7db574 | 160 |
| expr_321 | ExprNode | (unique, 0x1000053b, 8) (unique, 0x10000533, 8), (const, 0x4, 8) | — | — |
| stmt_322 | StmtNode | load | 0x7db574 | 161 |
| expr_323 | ExprNode | (unique, 0x10000543, 4) (const, 0x1b1, 4), (unique, 0x1000052b, 8) | — | — |
| stmt_324 | StmtNode | load | 0x7db574 | 162 |
| expr_325 | ExprNode | (unique, 0x10000547, 4) (const, 0x1b1, 4), (unique, 0x1000053b, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x7db574 | 163 |
| expr_327 | ExprNode | (unique, 0x100005bb, 8) (unique, 0x100000e7, 8) | — | — |
| stmt_328 | StmtNode | store | 0x7db578 | 164 |
| expr_329 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005c3, 8), (register, 0x5008, 8) | — | — |
| stmt_330 | StmtNode | store | 0x7db578 | 165 |
| expr_331 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000055b, 8), (unique, 0x10000543, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x7db578 | 166 |
| expr_333 | ExprNode | (ram, 0x98dcf4, 4) (ram, 0x98dcf4, 4), (const, 0x1e3, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x7db578 | 167 |
| expr_335 | ExprNode | (ram, 0x98dcf4, 4) (ram, 0x98dcf4, 4), (const, 0x1e4, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x7db578 | 168 |
| expr_337 | ExprNode | (unique, 0x100002db, 8) (register, 0x40b8, 8), (const, 0x20, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x7db578 | 169 |
| expr_339 | ExprNode | (unique, 0x100003cb, 8) (unique, 0x100002db, 8), (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x7db578 | 170 |
| expr_341 | ExprNode | (unique, 0x10000107, 8) (unique, 0x100003cb, 8), (const, 0x8, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x7db578 | 171 |
| expr_343 | ExprNode | (unique, 0x1000054b, 8) (register, 0x40b8, 8), (const, 0x20, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x7db578 | 172 |
| expr_345 | ExprNode | (unique, 0x10000553, 8) (unique, 0x1000054b, 8), (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x7db578 | 173 |
| expr_347 | ExprNode | (unique, 0x1000055b, 8) (unique, 0x10000553, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x7db578 | 174 |
| expr_349 | ExprNode | (unique, 0x10000563, 8) (register, 0x40b8, 8), (const, 0x20, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x7db578 | 175 |
| expr_351 | ExprNode | (unique, 0x1000056b, 8) (unique, 0x10000563, 8), (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x7db578 | 176 |
| expr_353 | ExprNode | (unique, 0x10000573, 8) (unique, 0x1000056b, 8), (const, 0x4, 8) | — | — |
| stmt_354 | StmtNode | store | 0x7db578 | 177 |
| expr_355 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000573, 8), (unique, 0x10000547, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x7db578 | 178 |
| expr_357 | ExprNode | (unique, 0x100005c3, 8) (unique, 0x10000107, 8) | — | — |
| stmt_358 | StmtNode | load | 0x7db57c | 179 |
| expr_359 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x7db57c | 180 |
| expr_361 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_362 | StmtNode | assignment | 0x7db57c | 181 |
| expr_363 | ExprNode | (unique, 0xbc00, 8) (register, 0x4018, 8), (const, 0x8dc, 8) | — | — |
| stmt_364 | StmtNode | load | 0x7db584 | 182 |
| expr_365 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x10000413, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x7db584 | 183 |
| expr_367 | ExprNode | (unique, 0x100002fb, 8) (register, 0x4018, 8), (const, 0x730, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x7db584 | 184 |
| expr_369 | ExprNode | (unique, 0xe300, 8) (unique, 0x100002fb, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_370 | StmtNode | assignment | 0x7db584 | 185 |
| expr_371 | ExprNode | (unique, 0x10000413, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x7db588 | 186 |
| expr_373 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (const, 0x2e, 4) | — | — |
| stmt_374 | StmtNode | branch | 0x7db58c | 187 |
| expr_375 | ExprNode | None (ram, 0x7db5c4, 1), (register, 0x108, 1) | — | — |
| stmt_376 | StmtNode | assignment | 0x7db590 | 188 |
| expr_377 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x20, 8) | — | — |
| stmt_378 | StmtNode | call | 0x7db5a4 | 189 |
| expr_379 | ExprNode | None (ram, 0x3202d0, 8), (unique, 0x23700, 8), (unique, 0x1000014b, 8), (cons... | — | — |
| stmt_380 | StmtNode | assignment | 0x7db5a4 | 190 |
| expr_381 | ExprNode | (ram, 0x98dcf4, 4) (ram, 0x98dcf4, 4), (const, 0x115, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x7db5a4 | 191 |
| expr_383 | ExprNode | (unique, 0x1000014b, 8) (const, 0x0, 8), (const, 0x98ecd0, 8) | — | — |
| stmt_384 | StmtNode | call | 0x7db5c0 | 192 |
| expr_385 | ExprNode | None (ram, 0x31a630, 8), (unique, 0x23700, 8), (unique, 0x10000143, 8), (cons... | — | — |
| stmt_386 | StmtNode | assignment | 0x7db5c0 | 193 |
| expr_387 | ExprNode | (ram, 0x98dcf4, 4) (ram, 0x98dcf4, 4), (const, 0x123, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x7db5c0 | 194 |
| expr_389 | ExprNode | (unique, 0x10000143, 8) (const, 0x0, 8), (const, 0x98c238, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x7db5c4 | 195 |
| expr_391 | ExprNode | (ram, 0x98dcf4, 4) (ram, 0x98dcf4, 4), (ram, 0x98dcf4, 4) | — | — |
| stmt_392 | StmtNode | call | 0x7db5c8 | 196 |
| expr_393 | ExprNode | None (ram, 0x321f90, 8), (register, 0x40b8, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x7db5c8 | 197 |
| expr_395 | ExprNode | (ram, 0x98dcf4, 4) (ram, 0x98dcf4, 4), (const, 0x126, 4) | — | — |
| stmt_396 | StmtNode | load | 0x7db5cc | 198 |
| expr_397 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x7db5cc | 199 |
| expr_399 | ExprNode | (ram, 0x98dcf4, 4) (ram, 0x98dcf4, 4), (ram, 0x98dcf4, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x7db5cc | 200 |
| expr_401 | ExprNode | (unique, 0xc200, 8) (register, 0x4018, 8), (const, 0x538, 8) | — | — |
| stmt_402 | StmtNode | call | 0x7db5d0 | 201 |
| expr_403 | ExprNode | (register, 0x4000, 8) (ram, 0x31c7f0, 8), (register, 0x4000, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x7db5d0 | 202 |
| expr_405 | ExprNode | (ram, 0x98dcf4, 4) (ram, 0x98dcf4, 4), (const, 0x12a, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x7db5d4 | 203 |
| expr_407 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_408 | StmtNode | branch | 0x7db5d4 | 204 |
| expr_409 | ExprNode | None (ram, 0x7db5e8, 1), (unique, 0x31600, 1) | — | — |
| stmt_410 | StmtNode | load | 0x7db5d8 | 205 |
| expr_411 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x7db5d8 | 206 |
| expr_413 | ExprNode | (unique, 0xc200, 8) (register, 0x4018, 8), (const, 0x538, 8) | — | — |
| stmt_414 | StmtNode | call | 0x7db5dc | 207 |
| expr_415 | ExprNode | (register, 0x4000, 8) (ram, 0x31c7f0, 8), (register, 0x4000, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x7db5dc | 208 |
| expr_417 | ExprNode | (ram, 0x98dcf4, 4) (ram, 0x98dcf4, 4), (const, 0x130, 4) | — | — |
| stmt_418 | StmtNode | call | 0x7db5e4 | 209 |
| expr_419 | ExprNode | None (ram, 0x31fd80, 8), (register, 0x4000, 8), (register, 0x4018, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x7db5e4 | 210 |
| expr_421 | ExprNode | (ram, 0x98dcf4, 4) (ram, 0x98dcf4, 4), (const, 0x133, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x7db5e8 | 211 |
| expr_423 | ExprNode | (unique, 0x31600, 1) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_424 | StmtNode | branch | 0x7db5e8 | 212 |
| expr_425 | ExprNode | None (ram, 0x7db600, 1), (unique, 0x31600, 1) | — | — |
| stmt_426 | StmtNode | assignment | 0x7db5e8 | 213 |
| expr_427 | ExprNode | (ram, 0x98dcf4, 4) (ram, 0x98dcf4, 4), (ram, 0x98dcf4, 4) | — | — |
| stmt_428 | StmtNode | call | 0x7db5fc | 214 |
| expr_429 | ExprNode | None (ram, 0x31d940, 8), (register, 0x40b0, 8), (unique, 0x1000013b, 8), (con... | — | — |
| stmt_430 | StmtNode | assignment | 0x7db5fc | 215 |
| expr_431 | ExprNode | (ram, 0x98dcf4, 4) (ram, 0x98dcf4, 4), (const, 0x141, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x7db5fc | 216 |
| expr_433 | ExprNode | (unique, 0x1000013b, 8) (const, 0x0, 8), (const, 0x7db6b0, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x7db600 | 217 |
| expr_435 | ExprNode | (ram, 0x98dcf4, 4) (ram, 0x98dcf4, 4), (ram, 0x98dcf4, 4), (ram, 0x98dcf4, 4) | — | — |
| stmt_436 | StmtNode | call | 0x7db604 | 218 |
| expr_437 | ExprNode | None (ram, 0x7db6f8, 8), (register, 0x4000, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x7db604 | 219 |
| expr_439 | ExprNode | (ram, 0x98dcf4, 4) (ram, 0x98dcf4, 4), (const, 0x144, 4) | — | — |
| stmt_440 | StmtNode | call | 0x7db61c | 220 |
| expr_441 | ExprNode | None (ram, 0x327980, 8), (register, 0x8, 8), (const, 0x0, 1), (const, 0x0, 1)... | — | — |
| stmt_442 | StmtNode | assignment | 0x7db61c | 221 |
| expr_443 | ExprNode | (ram, 0x98dcf4, 4) (ram, 0x98dcf4, 4), (const, 0x150, 4) | — | — |
| stmt_444 | StmtNode | call | 0x7db628 | 222 |
| expr_445 | ExprNode | None (ram, 0x7db81c, 8), (register, 0x4000, 8), (unique, 0x100005cb, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x7db628 | 223 |
| expr_447 | ExprNode | (ram, 0x98dcf4, 4) (ram, 0x98dcf4, 4), (const, 0x154, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x7db628 | 224 |
| expr_449 | ExprNode | (unique, 0x100005cb, 8) (register, 0x8, 8), (const, 0x0, 4) | — | — |
| stmt_450 | StmtNode | branch | 0x7db62c | 225 |
| expr_451 | ExprNode | None (ram, 0x7db63c, 1), (register, 0x4010, 1) | — | — |
| stmt_452 | StmtNode | call | 0x7db638 | 226 |
| expr_453 | ExprNode | None (ram, 0x321f40, 8), (const, 0x14, 4), (const, 0x2, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x7db638 | 227 |
| expr_455 | ExprNode | (ram, 0x98dcf4, 4) (ram, 0x98dcf4, 4), (const, 0x15d, 4) | — | — |
| stmt_456 | StmtNode | store | 0x7db63c | 228 |
| expr_457 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x7db63c | 229 |
| expr_459 | ExprNode | (ram, 0x98dcf4, 4) (ram, 0x98dcf4, 4), (const, 0x15f, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x7db63c | 230 |
| expr_461 | ExprNode | (ram, 0x98dcf4, 4) (ram, 0x98dcf4, 4), (ram, 0x98dcf4, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x7db63c | 231 |
| expr_463 | ExprNode | (unique, 0xc000, 8) (register, 0x40d0, 8), (const, 0x10, 8) | — | — |
| stmt_464 | StmtNode | load | 0x7db640 | 232 |
| expr_465 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000333, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x7db640 | 233 |
| expr_467 | ExprNode | (unique, 0x10000333, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_468 | StmtNode | call | 0x7db644 | 234 |
| expr_469 | ExprNode | None (ram, 0x32def0, 8), (register, 0x4000, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x7db644 | 235 |
| expr_471 | ExprNode | (ram, 0x98dcf4, 4) (ram, 0x98dcf4, 4), (const, 0x163, 4) | — | — |
| stmt_472 | StmtNode | load | 0x7db648 | 236 |
| expr_473 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x1000033b, 8) | — | — |
| stmt_474 | StmtNode | assignment | 0x7db648 | 237 |
| expr_475 | ExprNode | (ram, 0x98dcf4, 4) (ram, 0x98dcf4, 4), (ram, 0x98dcf4, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x7db648 | 238 |
| expr_477 | ExprNode | (unique, 0x1000033b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7db428 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 1 | 0x7db428 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 2 | 0x7db458 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 3 | 0x7db46c | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1), (const, 0x0, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const,... | inferred |
| 4 | 0x7db46c | (ram, 0x98dcf4, 4) = indirect((ram, 0x98dcf4, 4), (const, 0x43, 4)) | (ram, 0x98dcf4, 4) | (ram, 0x98dcf4, 4), (const, 0x43, 4) | inferred |
| 5 | 0x7db470 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x1000016b, 8) | exact |
| 6 | 0x7db470 | (unique, 0x1000016b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000016b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x7db474 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 8 | 0x7db47c | (ram, 0x320220, 8)((register, 0x4000, 8), (unique, 0x1000057b, 8), (const, 0x3, 4)) |  | (ram, 0x320220, 8), (register, 0x4000, 8), (unique, 0x1000057b, 8),... | inferred |
| 9 | 0x7db47c | (ram, 0x98dcf4, 4) = indirect((ram, 0x98dcf4, 4), (const, 0x51, 4)) | (ram, 0x98dcf4, 4) | (ram, 0x98dcf4, 4), (const, 0x51, 4) | inferred |
| 10 | 0x7db47c | (unique, 0x1000057b, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x1000057b, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 11 | 0x7db480 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x1000017b, 8) | exact |
| 12 | 0x7db480 | (unique, 0x1000017b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000017b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x7db484 | (register, 0x4000, 8) = (ram, 0x328f20, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x328f20, 8), (register, 0x4000, 8) | inferred |
| 14 | 0x7db484 | (ram, 0x98dcf4, 4) = indirect((ram, 0x98dcf4, 4), (const, 0x55, 4)) | (ram, 0x98dcf4, 4) | (ram, 0x98dcf4, 4), (const, 0x55, 4) | inferred |
| 15 | 0x7db488 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x7db488 | if ((unique, 0x31600, 1)) goto (ram, 0x7db648, 1) |  | (ram, 0x7db648, 1), (unique, 0x31600, 1) | inferred |
| 17 | 0x7db494 | (ram, 0x321f40, 8)((const, 0xe, 4), (const, 0x0, 8)) |  | (ram, 0x321f40, 8), (const, 0xe, 4), (const, 0x0, 8) | inferred |
| 18 | 0x7db494 | (ram, 0x98dcf4, 4) = indirect((ram, 0x98dcf4, 4), (const, 0x5d, 4)) | (ram, 0x98dcf4, 4) | (ram, 0x98dcf4, 4), (const, 0x5d, 4) | inferred |
| 19 | 0x7db498 | if ((register, 0x4010, 1)) goto (ram, 0x7db4c0, 1) |  | (ram, 0x7db4c0, 1), (register, 0x4010, 1) | inferred |
| 20 | 0x7db4a4 | (ram, 0x321f40, 8)((const, 0x14, 4), (const, 0x1, 8)) |  | (ram, 0x321f40, 8), (const, 0x14, 4), (const, 0x1, 8) | inferred |
| 21 | 0x7db4a4 | (ram, 0x98dcf4, 4) = indirect((ram, 0x98dcf4, 4), (const, 0x66, 4)) | (ram, 0x98dcf4, 4) | (ram, 0x98dcf4, 4), (const, 0x66, 4) | inferred |
| 22 | 0x7db4ac | (ram, 0x31b600, 8)((register, 0x4008, 8)) |  | (ram, 0x31b600, 8), (register, 0x4008, 8) | inferred |
| 23 | 0x7db4ac | (ram, 0x98dcf4, 4) = indirect((ram, 0x98dcf4, 4), (const, 0x69, 4)) | (ram, 0x98dcf4, 4) | (ram, 0x98dcf4, 4), (const, 0x69, 4) | inferred |
| 24 | 0x7db4bc | (ram, 0x98dcf4, 4) = copy((const, 0x3f800000, 4)) | (ram, 0x98dcf4, 4) | (const, 0x3f800000, 4) | inferred |
| 25 | 0x7db4c0 | (ram, 0x98dcf4, 4) = phi((ram, 0x98dcf4, 4), (ram, 0x98dcf4, 4)) | (ram, 0x98dcf4, 4) | (ram, 0x98dcf4, 4), (ram, 0x98dcf4, 4) | inferred |
| 26 | 0x7db4c4 | (register, 0x4000, 8) = (ram, 0x31f7b0, 8)((register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x31f7b0, 8), (register, 0x4008, 8) | inferred |
| 27 | 0x7db4c4 | (ram, 0x98dcf4, 4) = indirect((ram, 0x98dcf4, 4), (const, 0x74, 4)) | (ram, 0x98dcf4, 4) | (ram, 0x98dcf4, 4), (const, 0x74, 4) | inferred |
| 28 | 0x7db4c8 | (register, 0x40d0, 8) = *((const, 0x1b1, 4)) | (register, 0x40d0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 29 | 0x7db4c8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 30 | 0x7db4d0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 31 | 0x7db4d0 | (unique, 0xc000, 8) = ptrsub((register, 0x40d0, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x40d0, 8), (const, 0x10, 8) | inferred |
| 32 | 0x7db4d4 | (unique, 0x24900, 4) = int_and((unique, 0x48f00, 4), (const, 0xffffff13, 4)) | (unique, 0x24900, 4) | (unique, 0x48f00, 4), (const, 0xffffff13, 4) | inferred |
| 33 | 0x7db4d8 | *((unique, 0xc000, 8)) = (unique, 0x24900, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24900, 4) | exact |
| 34 | 0x7db4d8 | (ram, 0x98dcf4, 4) = indirect((ram, 0x98dcf4, 4), (const, 0x7e, 4)) | (ram, 0x98dcf4, 4) | (ram, 0x98dcf4, 4), (const, 0x7e, 4) | inferred |
| 35 | 0x7db4d8 | (unique, 0xc000, 8) = ptrsub((register, 0x40d0, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x40d0, 8), (const, 0x10, 8) | inferred |
| 36 | 0x7db4dc | if ((register, 0x4010, 1)) goto (ram, 0x7db4ec, 1) |  | (ram, 0x7db4ec, 1), (register, 0x4010, 1) | inferred |
| 37 | 0x7db4e4 | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x7db66c, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x7db66c, 8) | inferred |
| 38 | 0x7db4e8 | branch((ram, 0x7db4f4, 1)) |  | (ram, 0x7db4f4, 1) | inferred |
| 39 | 0x7db4f0 | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x7db6b0, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x7db6b0, 8) | inferred |
| 40 | 0x7db4f4 | (register, 0x4008, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4008, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 41 | 0x7db4fc | (ram, 0x31d940, 8)((register, 0x4008, 8), (register, 0x4008, 8), (const, 0x0, 8)) |  | (ram, 0x31d940, 8), (register, 0x4008, 8), (register, 0x4008, 8), (... | inferred |
| 42 | 0x7db4fc | (ram, 0x98dcf4, 4) = indirect((ram, 0x98dcf4, 4), (const, 0x90, 4)) | (ram, 0x98dcf4, 4) | (ram, 0x98dcf4, 4), (const, 0x90, 4) | inferred |
| 43 | 0x7db500 | (unique, 0x31600, 1) = int_notequal((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 44 | 0x7db500 | if ((unique, 0x31600, 1)) goto (ram, 0x7db600, 1) |  | (ram, 0x7db600, 1), (unique, 0x31600, 1) | inferred |
| 45 | 0x7db504 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 46 | 0x7db504 | (unique, 0xc200, 8) = ptrsub((register, 0x4018, 8), (const, 0x650, 8)) | (unique, 0xc200, 8) | (register, 0x4018, 8), (const, 0x650, 8) | inferred |
| 47 | 0x7db508 | (unique, 0x31600, 1) = int_notequal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 48 | 0x7db508 | if ((unique, 0x31600, 1)) goto (ram, 0x7db5cc, 1) |  | (ram, 0x7db5cc, 1), (unique, 0x31600, 1) | inferred |
| 49 | 0x7db50c | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 50 | 0x7db50c | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 51 | 0x7db50c | (unique, 0xbc00, 8) = ptrsub((register, 0x4018, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (register, 0x4018, 8), (const, 0x8dc, 8) | inferred |
| 52 | 0x7db514 | (unique, 0x10000583, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000583, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 53 | 0x7db514 | (unique, 0x100001bb, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100001bb, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 54 | 0x7db514 | (unique, 0x10000343, 8) = ptrsub((unique, 0x100001bb, 8), (const, 0x0, 8)) | (unique, 0x10000343, 8) | (unique, 0x100001bb, 8), (const, 0x0, 8) | inferred |
| 55 | 0x7db514 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000343, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000343, 8), (const, 0x20, 8) | inferred |
| 56 | 0x7db514 | (register, 0x4000, 8) = cast((unique, 0x10000583, 8)) | (register, 0x4000, 8) | (unique, 0x10000583, 8) | inferred |
| 57 | 0x7db520 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x100003eb, 8) | exact |
| 58 | 0x7db520 | (unique, 0x100001d3, 8) = ptrsub((register, 0x4018, 8), (const, 0x730, 8)) | (unique, 0x100001d3, 8) | (register, 0x4018, 8), (const, 0x730, 8) | inferred |
| 59 | 0x7db520 | (unique, 0xe300, 8) = ptradd((unique, 0x100001d3, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xe300, 8) | (unique, 0x100001d3, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 60 | 0x7db520 | (unique, 0x100003eb, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x100003eb, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 61 | 0x7db524 | (register, 0x108, 1) = int_notequal((unique, 0x49a00, 4), (const, 0x2e, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0x2e, 4) | inferred |
| 62 | 0x7db528 | (register, 0x4040, 4) = copy((const, 0x3, 4)) | (register, 0x4040, 4) | (const, 0x3, 4) | inferred |
| 63 | 0x7db52c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 64 | 0x7db52c | (unique, 0x3b200, 4) = copy((const, 0x18, 4)) | (unique, 0x3b200, 4) | (const, 0x18, 4) | inferred |
| 65 | 0x7db52c | (unique, 0x3b200, 4) = phi((register, 0x4040, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (register, 0x4040, 4), (unique, 0x3b200, 4) | inferred |
| 66 | 0x7db530 | (register, 0x4000, 8) = (ram, 0x329320, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x329320, 8), (register, 0x4000, 8) | inferred |
| 67 | 0x7db530 | (ram, 0x98dcf4, 4) = indirect((ram, 0x98dcf4, 4), (const, 0xbf, 4)) | (ram, 0x98dcf4, 4) | (ram, 0x98dcf4, 4), (const, 0xbf, 4) | inferred |
| 68 | 0x7db538 | (register, 0x4000, 8) = (ram, 0x31fac0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31fac0, 8), (register, 0x4000, 8) | inferred |
| 69 | 0x7db538 | (ram, 0x98dcf4, 4) = indirect((ram, 0x98dcf4, 4), (const, 0xc2, 4)) | (ram, 0x98dcf4, 4) | (ram, 0x98dcf4, 4), (const, 0xc2, 4) | inferred |
| 70 | 0x7db548 | (register, 0x4000, 4) = (ram, 0x321740, 8)((register, 0x4000, 8), (unique, 0x3b200, 4)) | (register, 0x4000, 4) | (ram, 0x321740, 8), (register, 0x4000, 8), (unique, 0x3b200, 4) | inferred |
| 71 | 0x7db548 | (ram, 0x98dcf4, 4) = indirect((ram, 0x98dcf4, 4), (const, 0xc7, 4)) | (ram, 0x98dcf4, 4) | (ram, 0x98dcf4, 4), (const, 0xc7, 4) | inferred |
| 72 | 0x7db54c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 73 | 0x7db54c | (unique, 0xc200, 8) = ptrsub((register, 0x4018, 8), (const, 0x650, 8)) | (unique, 0xc200, 8) | (register, 0x4018, 8), (const, 0x650, 8) | inferred |
| 74 | 0x7db550 | (register, 0x4048, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4048, 8) | (register, 0x4000, 4) | inferred |
| 75 | 0x7db554 | (unique, 0x24100, 8) = ptradd((register, 0x4000, 8), (register, 0x4048, 8), (const, 0x40, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (register, 0x4048, 8), (const, 0x40, 8) | inferred |
| 76 | 0x7db558 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x1000058b, 8) | exact |
| 77 | 0x7db558 | (unique, 0x10000203, 8) = ptrsub((unique, 0x24100, 8), (const, 0x30, 8)) | (unique, 0x10000203, 8) | (unique, 0x24100, 8), (const, 0x30, 8) | inferred |
| 78 | 0x7db558 | (unique, 0x100000cf, 8) = ptrsub((unique, 0x10000203, 8), (const, 0x8, 8)) | (unique, 0x100000cf, 8) | (unique, 0x10000203, 8), (const, 0x8, 8) | inferred |
| 79 | 0x7db558 | (unique, 0x1000041b, 8) = ptrsub((unique, 0x24100, 8), (const, 0x30, 8)) | (unique, 0x1000041b, 8) | (unique, 0x24100, 8), (const, 0x30, 8) | inferred |
| 80 | 0x7db558 | (unique, 0x10000423, 8) = ptrsub((unique, 0x1000041b, 8), (const, 0x0, 8)) | (unique, 0x10000423, 8) | (unique, 0x1000041b, 8), (const, 0x0, 8) | inferred |
| 81 | 0x7db558 | (unique, 0x1000042b, 8) = ptrsub((unique, 0x24100, 8), (const, 0x30, 8)) | (unique, 0x1000042b, 8) | (unique, 0x24100, 8), (const, 0x30, 8) | inferred |
| 82 | 0x7db558 | (unique, 0x10000433, 8) = ptrsub((unique, 0x1000042b, 8), (const, 0x4, 8)) | (unique, 0x10000433, 8) | (unique, 0x1000042b, 8), (const, 0x4, 8) | inferred |
| 83 | 0x7db558 | (unique, 0x1000043b, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000043b, 4) | (const, 0x1b1, 4), (unique, 0x10000423, 8) | exact |
| 84 | 0x7db558 | (unique, 0x1000043f, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000043f, 4) | (const, 0x1b1, 4), (unique, 0x10000433, 8) | exact |
| 85 | 0x7db558 | (unique, 0x1000058b, 8) = cast((unique, 0x100000cf, 8)) | (unique, 0x1000058b, 8) | (unique, 0x100000cf, 8) | inferred |
| 86 | 0x7db55c | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 87 | 0x7db55c | (unique, 0x10000213, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000213, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 88 | 0x7db55c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000213, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000213, 8), (const, 0x8, 8) | inferred |
| 89 | 0x7db560 | *((unique, 0x10000593, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000593, 8), (register, 0x5008, 8) | exact |
| 90 | 0x7db560 | *((unique, 0x10000453, 8)) = (unique, 0x1000043b, 4) |  | (const, 0x1b1, 4), (unique, 0x10000453, 8), (unique, 0x1000043b, 4) | exact |
| 91 | 0x7db560 | (ram, 0x98dcf4, 4) = indirect((ram, 0x98dcf4, 4), (const, 0x1da, 4)) | (ram, 0x98dcf4, 4) | (ram, 0x98dcf4, 4), (const, 0x1da, 4) | inferred |
| 92 | 0x7db560 | (ram, 0x98dcf4, 4) = indirect((ram, 0x98dcf4, 4), (const, 0x1db, 4)) | (ram, 0x98dcf4, 4) | (ram, 0x98dcf4, 4), (const, 0x1db, 4) | inferred |
| 93 | 0x7db560 | (unique, 0x10000233, 8) = ptrsub((register, 0x40b8, 8), (const, 0x20, 8)) | (unique, 0x10000233, 8) | (register, 0x40b8, 8), (const, 0x20, 8) | inferred |
| 94 | 0x7db560 | (unique, 0x10000373, 8) = ptrsub((unique, 0x10000233, 8), (const, 0x30, 8)) | (unique, 0x10000373, 8) | (unique, 0x10000233, 8), (const, 0x30, 8) | inferred |
| 95 | 0x7db560 | (unique, 0x100000ef, 8) = ptrsub((unique, 0x10000373, 8), (const, 0x8, 8)) | (unique, 0x100000ef, 8) | (unique, 0x10000373, 8), (const, 0x8, 8) | inferred |
| 96 | 0x7db560 | (unique, 0x10000443, 8) = ptrsub((register, 0x40b8, 8), (const, 0x20, 8)) | (unique, 0x10000443, 8) | (register, 0x40b8, 8), (const, 0x20, 8) | inferred |
| 97 | 0x7db560 | (unique, 0x1000044b, 8) = ptrsub((unique, 0x10000443, 8), (const, 0x30, 8)) | (unique, 0x1000044b, 8) | (unique, 0x10000443, 8), (const, 0x30, 8) | inferred |
| 98 | 0x7db560 | (unique, 0x10000453, 8) = ptrsub((unique, 0x1000044b, 8), (const, 0x0, 8)) | (unique, 0x10000453, 8) | (unique, 0x1000044b, 8), (const, 0x0, 8) | inferred |
| 99 | 0x7db560 | (unique, 0x1000045b, 8) = ptrsub((register, 0x40b8, 8), (const, 0x20, 8)) | (unique, 0x1000045b, 8) | (register, 0x40b8, 8), (const, 0x20, 8) | inferred |
| 100 | 0x7db560 | (unique, 0x10000463, 8) = ptrsub((unique, 0x1000045b, 8), (const, 0x30, 8)) | (unique, 0x10000463, 8) | (unique, 0x1000045b, 8), (const, 0x30, 8) | inferred |
| 101 | 0x7db560 | (unique, 0x1000046b, 8) = ptrsub((unique, 0x10000463, 8), (const, 0x4, 8)) | (unique, 0x1000046b, 8) | (unique, 0x10000463, 8), (const, 0x4, 8) | inferred |
| 102 | 0x7db560 | *((unique, 0x1000046b, 8)) = (unique, 0x1000043f, 4) |  | (const, 0x1b1, 4), (unique, 0x1000046b, 8), (unique, 0x1000043f, 4) | exact |
| 103 | 0x7db560 | (unique, 0x10000593, 8) = cast((unique, 0x100000ef, 8)) | (unique, 0x10000593, 8) | (unique, 0x100000ef, 8) | inferred |
| 104 | 0x7db564 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x1000059b, 8) | exact |
| 105 | 0x7db564 | (unique, 0x1000024b, 8) = ptrsub((unique, 0x24100, 8), (const, 0x20, 8)) | (unique, 0x1000024b, 8) | (unique, 0x24100, 8), (const, 0x20, 8) | inferred |
| 106 | 0x7db564 | (unique, 0x100000d7, 8) = ptrsub((unique, 0x1000024b, 8), (const, 0x8, 8)) | (unique, 0x100000d7, 8) | (unique, 0x1000024b, 8), (const, 0x8, 8) | inferred |
| 107 | 0x7db564 | (unique, 0x10000473, 8) = ptrsub((unique, 0x24100, 8), (const, 0x20, 8)) | (unique, 0x10000473, 8) | (unique, 0x24100, 8), (const, 0x20, 8) | inferred |
| 108 | 0x7db564 | (unique, 0x1000047b, 8) = ptrsub((unique, 0x10000473, 8), (const, 0x0, 8)) | (unique, 0x1000047b, 8) | (unique, 0x10000473, 8), (const, 0x0, 8) | inferred |
| 109 | 0x7db564 | (unique, 0x10000483, 8) = ptrsub((unique, 0x24100, 8), (const, 0x20, 8)) | (unique, 0x10000483, 8) | (unique, 0x24100, 8), (const, 0x20, 8) | inferred |
| 110 | 0x7db564 | (unique, 0x1000048b, 8) = ptrsub((unique, 0x10000483, 8), (const, 0x4, 8)) | (unique, 0x1000048b, 8) | (unique, 0x10000483, 8), (const, 0x4, 8) | inferred |
| 111 | 0x7db564 | (unique, 0x10000493, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000493, 4) | (const, 0x1b1, 4), (unique, 0x1000047b, 8) | exact |
| 112 | 0x7db564 | (unique, 0x10000497, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000497, 4) | (const, 0x1b1, 4), (unique, 0x1000048b, 8) | exact |
| 113 | 0x7db564 | (unique, 0x1000059b, 8) = cast((unique, 0x100000d7, 8)) | (unique, 0x1000059b, 8) | (unique, 0x100000d7, 8) | inferred |
| 114 | 0x7db568 | *((unique, 0x100005a3, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100005a3, 8), (register, 0x5008, 8) | exact |
| 115 | 0x7db568 | *((unique, 0x100004ab, 8)) = (unique, 0x10000493, 4) |  | (const, 0x1b1, 4), (unique, 0x100004ab, 8), (unique, 0x10000493, 4) | exact |
| 116 | 0x7db568 | (ram, 0x98dcf4, 4) = indirect((ram, 0x98dcf4, 4), (const, 0x1dd, 4)) | (ram, 0x98dcf4, 4) | (ram, 0x98dcf4, 4), (const, 0x1dd, 4) | inferred |
| 117 | 0x7db568 | (ram, 0x98dcf4, 4) = indirect((ram, 0x98dcf4, 4), (const, 0x1de, 4)) | (ram, 0x98dcf4, 4) | (ram, 0x98dcf4, 4), (const, 0x1de, 4) | inferred |
| 118 | 0x7db568 | (unique, 0x1000026b, 8) = ptrsub((register, 0x40b8, 8), (const, 0x20, 8)) | (unique, 0x1000026b, 8) | (register, 0x40b8, 8), (const, 0x20, 8) | inferred |
| 119 | 0x7db568 | (unique, 0x10000393, 8) = ptrsub((unique, 0x1000026b, 8), (const, 0x20, 8)) | (unique, 0x10000393, 8) | (unique, 0x1000026b, 8), (const, 0x20, 8) | inferred |
| 120 | 0x7db568 | (unique, 0x100000f7, 8) = ptrsub((unique, 0x10000393, 8), (const, 0x8, 8)) | (unique, 0x100000f7, 8) | (unique, 0x10000393, 8), (const, 0x8, 8) | inferred |
| 121 | 0x7db568 | (unique, 0x1000049b, 8) = ptrsub((register, 0x40b8, 8), (const, 0x20, 8)) | (unique, 0x1000049b, 8) | (register, 0x40b8, 8), (const, 0x20, 8) | inferred |
| 122 | 0x7db568 | (unique, 0x100004a3, 8) = ptrsub((unique, 0x1000049b, 8), (const, 0x20, 8)) | (unique, 0x100004a3, 8) | (unique, 0x1000049b, 8), (const, 0x20, 8) | inferred |
| 123 | 0x7db568 | (unique, 0x100004ab, 8) = ptrsub((unique, 0x100004a3, 8), (const, 0x0, 8)) | (unique, 0x100004ab, 8) | (unique, 0x100004a3, 8), (const, 0x0, 8) | inferred |
| 124 | 0x7db568 | (unique, 0x100004b3, 8) = ptrsub((register, 0x40b8, 8), (const, 0x20, 8)) | (unique, 0x100004b3, 8) | (register, 0x40b8, 8), (const, 0x20, 8) | inferred |
| 125 | 0x7db568 | (unique, 0x100004bb, 8) = ptrsub((unique, 0x100004b3, 8), (const, 0x20, 8)) | (unique, 0x100004bb, 8) | (unique, 0x100004b3, 8), (const, 0x20, 8) | inferred |
| 126 | 0x7db568 | (unique, 0x100004c3, 8) = ptrsub((unique, 0x100004bb, 8), (const, 0x4, 8)) | (unique, 0x100004c3, 8) | (unique, 0x100004bb, 8), (const, 0x4, 8) | inferred |
| 127 | 0x7db568 | *((unique, 0x100004c3, 8)) = (unique, 0x10000497, 4) |  | (const, 0x1b1, 4), (unique, 0x100004c3, 8), (unique, 0x10000497, 4) | exact |
| 128 | 0x7db568 | (unique, 0x100005a3, 8) = cast((unique, 0x100000f7, 8)) | (unique, 0x100005a3, 8) | (unique, 0x100000f7, 8) | inferred |
| 129 | 0x7db56c | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x100005ab, 8) | exact |
| 130 | 0x7db56c | (unique, 0x10000283, 8) = ptrsub((unique, 0x24100, 8), (const, 0x10, 8)) | (unique, 0x10000283, 8) | (unique, 0x24100, 8), (const, 0x10, 8) | inferred |
| 131 | 0x7db56c | (unique, 0x100000df, 8) = ptrsub((unique, 0x10000283, 8), (const, 0x8, 8)) | (unique, 0x100000df, 8) | (unique, 0x10000283, 8), (const, 0x8, 8) | inferred |
| 132 | 0x7db56c | (unique, 0x100004cb, 8) = ptrsub((unique, 0x24100, 8), (const, 0x10, 8)) | (unique, 0x100004cb, 8) | (unique, 0x24100, 8), (const, 0x10, 8) | inferred |
| 133 | 0x7db56c | (unique, 0x100004d3, 8) = ptrsub((unique, 0x100004cb, 8), (const, 0x0, 8)) | (unique, 0x100004d3, 8) | (unique, 0x100004cb, 8), (const, 0x0, 8) | inferred |
| 134 | 0x7db56c | (unique, 0x100004db, 8) = ptrsub((unique, 0x24100, 8), (const, 0x10, 8)) | (unique, 0x100004db, 8) | (unique, 0x24100, 8), (const, 0x10, 8) | inferred |
| 135 | 0x7db56c | (unique, 0x100004e3, 8) = ptrsub((unique, 0x100004db, 8), (const, 0x4, 8)) | (unique, 0x100004e3, 8) | (unique, 0x100004db, 8), (const, 0x4, 8) | inferred |
| 136 | 0x7db56c | (unique, 0x100004eb, 4) = *((const, 0x1b1, 4)) | (unique, 0x100004eb, 4) | (const, 0x1b1, 4), (unique, 0x100004d3, 8) | exact |
| 137 | 0x7db56c | (unique, 0x100004ef, 4) = *((const, 0x1b1, 4)) | (unique, 0x100004ef, 4) | (const, 0x1b1, 4), (unique, 0x100004e3, 8) | exact |
| 138 | 0x7db56c | (unique, 0x100005ab, 8) = cast((unique, 0x100000df, 8)) | (unique, 0x100005ab, 8) | (unique, 0x100000df, 8) | inferred |
| 139 | 0x7db570 | *((unique, 0x100005b3, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100005b3, 8), (register, 0x5008, 8) | exact |
| 140 | 0x7db570 | *((unique, 0x10000503, 8)) = (unique, 0x100004eb, 4) |  | (const, 0x1b1, 4), (unique, 0x10000503, 8), (unique, 0x100004eb, 4) | exact |
| 141 | 0x7db570 | (ram, 0x98dcf4, 4) = indirect((ram, 0x98dcf4, 4), (const, 0x1e0, 4)) | (ram, 0x98dcf4, 4) | (ram, 0x98dcf4, 4), (const, 0x1e0, 4) | inferred |
| 142 | 0x7db570 | (ram, 0x98dcf4, 4) = indirect((ram, 0x98dcf4, 4), (const, 0x1e1, 4)) | (ram, 0x98dcf4, 4) | (ram, 0x98dcf4, 4), (const, 0x1e1, 4) | inferred |
| 143 | 0x7db570 | (unique, 0x100002a3, 8) = ptrsub((register, 0x40b8, 8), (const, 0x20, 8)) | (unique, 0x100002a3, 8) | (register, 0x40b8, 8), (const, 0x20, 8) | inferred |
| 144 | 0x7db570 | (unique, 0x100003b3, 8) = ptrsub((unique, 0x100002a3, 8), (const, 0x10, 8)) | (unique, 0x100003b3, 8) | (unique, 0x100002a3, 8), (const, 0x10, 8) | inferred |
| 145 | 0x7db570 | (unique, 0x100000ff, 8) = ptrsub((unique, 0x100003b3, 8), (const, 0x8, 8)) | (unique, 0x100000ff, 8) | (unique, 0x100003b3, 8), (const, 0x8, 8) | inferred |
| 146 | 0x7db570 | (unique, 0x100004f3, 8) = ptrsub((register, 0x40b8, 8), (const, 0x20, 8)) | (unique, 0x100004f3, 8) | (register, 0x40b8, 8), (const, 0x20, 8) | inferred |
| 147 | 0x7db570 | (unique, 0x100004fb, 8) = ptrsub((unique, 0x100004f3, 8), (const, 0x10, 8)) | (unique, 0x100004fb, 8) | (unique, 0x100004f3, 8), (const, 0x10, 8) | inferred |
| 148 | 0x7db570 | (unique, 0x10000503, 8) = ptrsub((unique, 0x100004fb, 8), (const, 0x0, 8)) | (unique, 0x10000503, 8) | (unique, 0x100004fb, 8), (const, 0x0, 8) | inferred |
| 149 | 0x7db570 | (unique, 0x1000050b, 8) = ptrsub((register, 0x40b8, 8), (const, 0x20, 8)) | (unique, 0x1000050b, 8) | (register, 0x40b8, 8), (const, 0x20, 8) | inferred |
| 150 | 0x7db570 | (unique, 0x10000513, 8) = ptrsub((unique, 0x1000050b, 8), (const, 0x10, 8)) | (unique, 0x10000513, 8) | (unique, 0x1000050b, 8), (const, 0x10, 8) | inferred |
| 151 | 0x7db570 | (unique, 0x1000051b, 8) = ptrsub((unique, 0x10000513, 8), (const, 0x4, 8)) | (unique, 0x1000051b, 8) | (unique, 0x10000513, 8), (const, 0x4, 8) | inferred |
| 152 | 0x7db570 | *((unique, 0x1000051b, 8)) = (unique, 0x100004ef, 4) |  | (const, 0x1b1, 4), (unique, 0x1000051b, 8), (unique, 0x100004ef, 4) | exact |
| 153 | 0x7db570 | (unique, 0x100005b3, 8) = cast((unique, 0x100000ff, 8)) | (unique, 0x100005b3, 8) | (unique, 0x100000ff, 8) | inferred |
| 154 | 0x7db574 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x100005bb, 8) | exact |
| 155 | 0x7db574 | (unique, 0x100002bb, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x100002bb, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 156 | 0x7db574 | (unique, 0x100000e7, 8) = ptrsub((unique, 0x100002bb, 8), (const, 0x8, 8)) | (unique, 0x100000e7, 8) | (unique, 0x100002bb, 8), (const, 0x8, 8) | inferred |
| 157 | 0x7db574 | (unique, 0x10000523, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000523, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 158 | 0x7db574 | (unique, 0x1000052b, 8) = ptrsub((unique, 0x10000523, 8), (const, 0x0, 8)) | (unique, 0x1000052b, 8) | (unique, 0x10000523, 8), (const, 0x0, 8) | inferred |
| 159 | 0x7db574 | (unique, 0x10000533, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000533, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 160 | 0x7db574 | (unique, 0x1000053b, 8) = ptrsub((unique, 0x10000533, 8), (const, 0x4, 8)) | (unique, 0x1000053b, 8) | (unique, 0x10000533, 8), (const, 0x4, 8) | inferred |
| 161 | 0x7db574 | (unique, 0x10000543, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000543, 4) | (const, 0x1b1, 4), (unique, 0x1000052b, 8) | exact |
| 162 | 0x7db574 | (unique, 0x10000547, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000547, 4) | (const, 0x1b1, 4), (unique, 0x1000053b, 8) | exact |
| 163 | 0x7db574 | (unique, 0x100005bb, 8) = cast((unique, 0x100000e7, 8)) | (unique, 0x100005bb, 8) | (unique, 0x100000e7, 8) | inferred |
| 164 | 0x7db578 | *((unique, 0x100005c3, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100005c3, 8), (register, 0x5008, 8) | exact |
| 165 | 0x7db578 | *((unique, 0x1000055b, 8)) = (unique, 0x10000543, 4) |  | (const, 0x1b1, 4), (unique, 0x1000055b, 8), (unique, 0x10000543, 4) | exact |
| 166 | 0x7db578 | (ram, 0x98dcf4, 4) = indirect((ram, 0x98dcf4, 4), (const, 0x1e3, 4)) | (ram, 0x98dcf4, 4) | (ram, 0x98dcf4, 4), (const, 0x1e3, 4) | inferred |
| 167 | 0x7db578 | (ram, 0x98dcf4, 4) = indirect((ram, 0x98dcf4, 4), (const, 0x1e4, 4)) | (ram, 0x98dcf4, 4) | (ram, 0x98dcf4, 4), (const, 0x1e4, 4) | inferred |
| 168 | 0x7db578 | (unique, 0x100002db, 8) = ptrsub((register, 0x40b8, 8), (const, 0x20, 8)) | (unique, 0x100002db, 8) | (register, 0x40b8, 8), (const, 0x20, 8) | inferred |
| 169 | 0x7db578 | (unique, 0x100003cb, 8) = ptrsub((unique, 0x100002db, 8), (const, 0x0, 8)) | (unique, 0x100003cb, 8) | (unique, 0x100002db, 8), (const, 0x0, 8) | inferred |
| 170 | 0x7db578 | (unique, 0x10000107, 8) = ptrsub((unique, 0x100003cb, 8), (const, 0x8, 8)) | (unique, 0x10000107, 8) | (unique, 0x100003cb, 8), (const, 0x8, 8) | inferred |
| 171 | 0x7db578 | (unique, 0x1000054b, 8) = ptrsub((register, 0x40b8, 8), (const, 0x20, 8)) | (unique, 0x1000054b, 8) | (register, 0x40b8, 8), (const, 0x20, 8) | inferred |
| 172 | 0x7db578 | (unique, 0x10000553, 8) = ptrsub((unique, 0x1000054b, 8), (const, 0x0, 8)) | (unique, 0x10000553, 8) | (unique, 0x1000054b, 8), (const, 0x0, 8) | inferred |
| 173 | 0x7db578 | (unique, 0x1000055b, 8) = ptrsub((unique, 0x10000553, 8), (const, 0x0, 8)) | (unique, 0x1000055b, 8) | (unique, 0x10000553, 8), (const, 0x0, 8) | inferred |
| 174 | 0x7db578 | (unique, 0x10000563, 8) = ptrsub((register, 0x40b8, 8), (const, 0x20, 8)) | (unique, 0x10000563, 8) | (register, 0x40b8, 8), (const, 0x20, 8) | inferred |
| 175 | 0x7db578 | (unique, 0x1000056b, 8) = ptrsub((unique, 0x10000563, 8), (const, 0x0, 8)) | (unique, 0x1000056b, 8) | (unique, 0x10000563, 8), (const, 0x0, 8) | inferred |
| 176 | 0x7db578 | (unique, 0x10000573, 8) = ptrsub((unique, 0x1000056b, 8), (const, 0x4, 8)) | (unique, 0x10000573, 8) | (unique, 0x1000056b, 8), (const, 0x4, 8) | inferred |
| 177 | 0x7db578 | *((unique, 0x10000573, 8)) = (unique, 0x10000547, 4) |  | (const, 0x1b1, 4), (unique, 0x10000573, 8), (unique, 0x10000547, 4) | exact |
| 178 | 0x7db578 | (unique, 0x100005c3, 8) = cast((unique, 0x10000107, 8)) | (unique, 0x100005c3, 8) | (unique, 0x10000107, 8) | inferred |
| 179 | 0x7db57c | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 180 | 0x7db57c | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 181 | 0x7db57c | (unique, 0xbc00, 8) = ptrsub((register, 0x4018, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (register, 0x4018, 8), (const, 0x8dc, 8) | inferred |
| 182 | 0x7db584 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x10000413, 8) | exact |
| 183 | 0x7db584 | (unique, 0x100002fb, 8) = ptrsub((register, 0x4018, 8), (const, 0x730, 8)) | (unique, 0x100002fb, 8) | (register, 0x4018, 8), (const, 0x730, 8) | inferred |
| 184 | 0x7db584 | (unique, 0xe300, 8) = ptradd((unique, 0x100002fb, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xe300, 8) | (unique, 0x100002fb, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 185 | 0x7db584 | (unique, 0x10000413, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000413, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 186 | 0x7db588 | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (const, 0x2e, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0x2e, 4) | inferred |
| 187 | 0x7db58c | if ((register, 0x108, 1)) goto (ram, 0x7db5c4, 1) |  | (ram, 0x7db5c4, 1), (register, 0x108, 1) | inferred |
| 188 | 0x7db590 | (unique, 0x23700, 8) = ptrsub((register, 0x40b8, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x20, 8) | inferred |
| 189 | 0x7db5a4 | (ram, 0x3202d0, 8)((unique, 0x23700, 8), (unique, 0x1000014b, 8), (const, 0x1, 4)) |  | (ram, 0x3202d0, 8), (unique, 0x23700, 8), (unique, 0x1000014b, 8), ... | inferred |
| 190 | 0x7db5a4 | (ram, 0x98dcf4, 4) = indirect((ram, 0x98dcf4, 4), (const, 0x115, 4)) | (ram, 0x98dcf4, 4) | (ram, 0x98dcf4, 4), (const, 0x115, 4) | inferred |
| 191 | 0x7db5a4 | (unique, 0x1000014b, 8) = ptrsub((const, 0x0, 8), (const, 0x98ecd0, 8)) | (unique, 0x1000014b, 8) | (const, 0x0, 8), (const, 0x98ecd0, 8) | inferred |
| 192 | 0x7db5c0 | (ram, 0x31a630, 8)((unique, 0x23700, 8), (unique, 0x10000143, 8), (const, 0x42b40000, 4), (const, 0x1, 4)) |  | (ram, 0x31a630, 8), (unique, 0x23700, 8), (unique, 0x10000143, 8), ... | inferred |
| 193 | 0x7db5c0 | (ram, 0x98dcf4, 4) = indirect((ram, 0x98dcf4, 4), (const, 0x123, 4)) | (ram, 0x98dcf4, 4) | (ram, 0x98dcf4, 4), (const, 0x123, 4) | inferred |
| 194 | 0x7db5c0 | (unique, 0x10000143, 8) = ptrsub((const, 0x0, 8), (const, 0x98c238, 8)) | (unique, 0x10000143, 8) | (const, 0x0, 8), (const, 0x98c238, 8) | inferred |
| 195 | 0x7db5c4 | (ram, 0x98dcf4, 4) = phi((ram, 0x98dcf4, 4), (ram, 0x98dcf4, 4)) | (ram, 0x98dcf4, 4) | (ram, 0x98dcf4, 4), (ram, 0x98dcf4, 4) | inferred |
| 196 | 0x7db5c8 | (ram, 0x321f90, 8)((register, 0x40b8, 8)) |  | (ram, 0x321f90, 8), (register, 0x40b8, 8) | inferred |
| 197 | 0x7db5c8 | (ram, 0x98dcf4, 4) = indirect((ram, 0x98dcf4, 4), (const, 0x126, 4)) | (ram, 0x98dcf4, 4) | (ram, 0x98dcf4, 4), (const, 0x126, 4) | inferred |
| 198 | 0x7db5cc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 199 | 0x7db5cc | (ram, 0x98dcf4, 4) = phi((ram, 0x98dcf4, 4), (ram, 0x98dcf4, 4)) | (ram, 0x98dcf4, 4) | (ram, 0x98dcf4, 4), (ram, 0x98dcf4, 4) | inferred |
| 200 | 0x7db5cc | (unique, 0xc200, 8) = ptrsub((register, 0x4018, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4018, 8), (const, 0x538, 8) | inferred |
| 201 | 0x7db5d0 | (register, 0x4000, 8) = (ram, 0x31c7f0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31c7f0, 8), (register, 0x4000, 8) | inferred |
| 202 | 0x7db5d0 | (ram, 0x98dcf4, 4) = indirect((ram, 0x98dcf4, 4), (const, 0x12a, 4)) | (ram, 0x98dcf4, 4) | (ram, 0x98dcf4, 4), (const, 0x12a, 4) | inferred |
| 203 | 0x7db5d4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 204 | 0x7db5d4 | if ((unique, 0x31600, 1)) goto (ram, 0x7db5e8, 1) |  | (ram, 0x7db5e8, 1), (unique, 0x31600, 1) | inferred |
| 205 | 0x7db5d8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 206 | 0x7db5d8 | (unique, 0xc200, 8) = ptrsub((register, 0x4018, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4018, 8), (const, 0x538, 8) | inferred |
| 207 | 0x7db5dc | (register, 0x4000, 8) = (ram, 0x31c7f0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31c7f0, 8), (register, 0x4000, 8) | inferred |
| 208 | 0x7db5dc | (ram, 0x98dcf4, 4) = indirect((ram, 0x98dcf4, 4), (const, 0x130, 4)) | (ram, 0x98dcf4, 4) | (ram, 0x98dcf4, 4), (const, 0x130, 4) | inferred |
| 209 | 0x7db5e4 | (ram, 0x31fd80, 8)((register, 0x4000, 8), (register, 0x4018, 8)) |  | (ram, 0x31fd80, 8), (register, 0x4000, 8), (register, 0x4018, 8) | inferred |
| 210 | 0x7db5e4 | (ram, 0x98dcf4, 4) = indirect((ram, 0x98dcf4, 4), (const, 0x133, 4)) | (ram, 0x98dcf4, 4) | (ram, 0x98dcf4, 4), (const, 0x133, 4) | inferred |
| 211 | 0x7db5e8 | (unique, 0x31600, 1) = int_notequal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 212 | 0x7db5e8 | if ((unique, 0x31600, 1)) goto (ram, 0x7db600, 1) |  | (ram, 0x7db600, 1), (unique, 0x31600, 1) | inferred |
| 213 | 0x7db5e8 | (ram, 0x98dcf4, 4) = phi((ram, 0x98dcf4, 4), (ram, 0x98dcf4, 4)) | (ram, 0x98dcf4, 4) | (ram, 0x98dcf4, 4), (ram, 0x98dcf4, 4) | inferred |
| 214 | 0x7db5fc | (ram, 0x31d940, 8)((register, 0x40b0, 8), (unique, 0x1000013b, 8), (const, 0x0, 8)) |  | (ram, 0x31d940, 8), (register, 0x40b0, 8), (unique, 0x1000013b, 8),... | inferred |
| 215 | 0x7db5fc | (ram, 0x98dcf4, 4) = indirect((ram, 0x98dcf4, 4), (const, 0x141, 4)) | (ram, 0x98dcf4, 4) | (ram, 0x98dcf4, 4), (const, 0x141, 4) | inferred |
| 216 | 0x7db5fc | (unique, 0x1000013b, 8) = ptrsub((const, 0x0, 8), (const, 0x7db6b0, 8)) | (unique, 0x1000013b, 8) | (const, 0x0, 8), (const, 0x7db6b0, 8) | inferred |
| 217 | 0x7db600 | (ram, 0x98dcf4, 4) = phi((ram, 0x98dcf4, 4), (ram, 0x98dcf4, 4), (ram, 0x98dcf4, 4)) | (ram, 0x98dcf4, 4) | (ram, 0x98dcf4, 4), (ram, 0x98dcf4, 4), (ram, 0x98dcf4, 4) | inferred |
| 218 | 0x7db604 | (ram, 0x7db6f8, 8)((register, 0x4000, 8)) |  | (ram, 0x7db6f8, 8), (register, 0x4000, 8) | inferred |
| 219 | 0x7db604 | (ram, 0x98dcf4, 4) = indirect((ram, 0x98dcf4, 4), (const, 0x144, 4)) | (ram, 0x98dcf4, 4) | (ram, 0x98dcf4, 4), (const, 0x144, 4) | inferred |
| 220 | 0x7db61c | (ram, 0x327980, 8)((register, 0x8, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0xff, 1)) |  | (ram, 0x327980, 8), (register, 0x8, 8), (const, 0x0, 1), (const, 0x... | inferred |
| 221 | 0x7db61c | (ram, 0x98dcf4, 4) = indirect((ram, 0x98dcf4, 4), (const, 0x150, 4)) | (ram, 0x98dcf4, 4) | (ram, 0x98dcf4, 4), (const, 0x150, 4) | inferred |
| 222 | 0x7db628 | (ram, 0x7db81c, 8)((register, 0x4000, 8), (unique, 0x100005cb, 8)) |  | (ram, 0x7db81c, 8), (register, 0x4000, 8), (unique, 0x100005cb, 8) | inferred |
| 223 | 0x7db628 | (ram, 0x98dcf4, 4) = indirect((ram, 0x98dcf4, 4), (const, 0x154, 4)) | (ram, 0x98dcf4, 4) | (ram, 0x98dcf4, 4), (const, 0x154, 4) | inferred |
| 224 | 0x7db628 | (unique, 0x100005cb, 8) = ptrsub((register, 0x8, 8), (const, 0x0, 4)) | (unique, 0x100005cb, 8) | (register, 0x8, 8), (const, 0x0, 4) | inferred |
| 225 | 0x7db62c | if ((register, 0x4010, 1)) goto (ram, 0x7db63c, 1) |  | (ram, 0x7db63c, 1), (register, 0x4010, 1) | inferred |
| 226 | 0x7db638 | (ram, 0x321f40, 8)((const, 0x14, 4), (const, 0x2, 8)) |  | (ram, 0x321f40, 8), (const, 0x14, 4), (const, 0x2, 8) | inferred |
| 227 | 0x7db638 | (ram, 0x98dcf4, 4) = indirect((ram, 0x98dcf4, 4), (const, 0x15d, 4)) | (ram, 0x98dcf4, 4) | (ram, 0x98dcf4, 4), (const, 0x15d, 4) | inferred |
| 228 | 0x7db63c | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 229 | 0x7db63c | (ram, 0x98dcf4, 4) = indirect((ram, 0x98dcf4, 4), (const, 0x15f, 4)) | (ram, 0x98dcf4, 4) | (ram, 0x98dcf4, 4), (const, 0x15f, 4) | inferred |
| 230 | 0x7db63c | (ram, 0x98dcf4, 4) = phi((ram, 0x98dcf4, 4), (ram, 0x98dcf4, 4)) | (ram, 0x98dcf4, 4) | (ram, 0x98dcf4, 4), (ram, 0x98dcf4, 4) | inferred |
| 231 | 0x7db63c | (unique, 0xc000, 8) = ptrsub((register, 0x40d0, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x40d0, 8), (const, 0x10, 8) | inferred |
| 232 | 0x7db640 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000333, 8) | exact |
| 233 | 0x7db640 | (unique, 0x10000333, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000333, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 234 | 0x7db644 | (ram, 0x32def0, 8)((register, 0x4000, 8)) |  | (ram, 0x32def0, 8), (register, 0x4000, 8) | inferred |
| 235 | 0x7db644 | (ram, 0x98dcf4, 4) = indirect((ram, 0x98dcf4, 4), (const, 0x163, 4)) | (ram, 0x98dcf4, 4) | (ram, 0x98dcf4, 4), (const, 0x163, 4) | inferred |
| 236 | 0x7db648 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x1000033b, 8) | exact |
| 237 | 0x7db648 | (ram, 0x98dcf4, 4) = phi((ram, 0x98dcf4, 4), (ram, 0x98dcf4, 4)) | (ram, 0x98dcf4, 4) | (ram, 0x98dcf4, 4), (ram, 0x98dcf4, 4) | inferred |
| 238 | 0x7db648 | (unique, 0x1000033b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000033b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 239 | 0x7db668 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 240 | 0x7db668 | (ram, 0x98dcf4, 4) = copy((ram, 0x98dcf4, 4)) | (ram, 0x98dcf4, 4) | (ram, 0x98dcf4, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x7db428\n0x7db488"]
    BB1["Block 1\n0x7db48c\n0x7db498"]
    BB2["Block 2\n0x7db49c\n0x7db4bc"]
    BB3["Block 3\n0x7db4c0\n0x7db4dc"]
    BB4["Block 4\n0x7db4ec\n0x7db4f0"]
    BB5["Block 5\n0x7db4e0\n0x7db4e8"]
    BB6["Block 6\n0x7db4f4\n0x7db500"]
    BB7["Block 7\n0x7db504\n0x7db508"]
    BB8["Block 8\n0x7db50c\n0x7db52c"]
    BB9["Block 9\n0x7db52c\n0x7db52c"]
    BB10["Block 10\n0x7db52c\n0x7db58c"]
    BB11["Block 11\n0x7db590\n0x7db5c0"]
    BB12["Block 12\n0x7db5c4\n0x7db5c8"]
    BB13["Block 13\n0x7db5cc\n0x7db5d4"]
    BB14["Block 14\n0x7db5d8\n0x7db5e4"]
    BB15["Block 15\n0x7db5e8\n0x7db5e8"]
    BB16["Block 16\n0x7db5ec\n0x7db5fc"]
    BB17["Block 17\n0x7db600\n0x7db62c"]
    BB18["Block 18\n0x7db630\n0x7db638"]
    BB19["Block 19\n0x7db63c\n0x7db644"]
    BB20["Block 20\n0x7db648\n0x7db668"]
    BB0 -->|"branch false"| BB20
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB17
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB13
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7db428 | 0x7db488 | 0 | 2 |
| 1 | 0x7db48c | 0x7db498 | 1 | 2 |
| 2 | 0x7db49c | 0x7db4bc | 1 | 1 |
| 3 | 0x7db4c0 | 0x7db4dc | 2 | 2 |
| 4 | 0x7db4ec | 0x7db4f0 | 1 | 1 |
| 5 | 0x7db4e0 | 0x7db4e8 | 1 | 1 |
| 6 | 0x7db4f4 | 0x7db500 | 2 | 2 |
| 7 | 0x7db504 | 0x7db508 | 1 | 2 |
| 8 | 0x7db50c | 0x7db52c | 1 | 2 |
| 9 | 0x7db52c | 0x7db52c | 1 | 1 |
| 10 | 0x7db52c | 0x7db58c | 2 | 2 |
| 11 | 0x7db590 | 0x7db5c0 | 1 | 1 |
| 12 | 0x7db5c4 | 0x7db5c8 | 2 | 1 |
| 13 | 0x7db5cc | 0x7db5d4 | 2 | 2 |
| 14 | 0x7db5d8 | 0x7db5e4 | 1 | 1 |
| 15 | 0x7db5e8 | 0x7db5e8 | 2 | 2 |
| 16 | 0x7db5ec | 0x7db5fc | 1 | 1 |
| 17 | 0x7db600 | 0x7db62c | 3 | 2 |
| 18 | 0x7db630 | 0x7db638 | 1 | 1 |
| 19 | 0x7db63c | 0x7db644 | 2 | 1 |
| 20 | 0x7db648 | 0x7db668 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 19 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x7db428\n0x7db48b"]
    BB1["Block 1\n0x7db48c\n0x7db49b"]
    BB2["Block 2\n0x7db49c\n0x7db4bf"]
    BB3["Block 3\n0x7db4c0\n0x7db4df"]
    BB4["Block 4\n0x7db4e0\n0x7db4eb"]
    BB5["Block 5\n0x7db4ec\n0x7db4f3"]
    BB6["Block 6\n0x7db4f4\n0x7db503"]
    BB7["Block 7\n0x7db504\n0x7db50b"]
    BB8["Block 8\n0x7db50c\n0x7db58f"]
    BB9["Block 9\n0x7db590\n0x7db5c3"]
    BB10["Block 10\n0x7db5c4\n0x7db5cb"]
    BB11["Block 11\n0x7db5cc\n0x7db5d7"]
    BB12["Block 12\n0x7db5d8\n0x7db5e7"]
    BB13["Block 13\n0x7db5e8\n0x7db5eb"]
    BB14["Block 14\n0x7db5ec\n0x7db5ff"]
    BB15["Block 15\n0x7db600\n0x7db62f"]
    BB16["Block 16\n0x7db630\n0x7db63b"]
    BB17["Block 17\n0x7db63c\n0x7db647"]
    BB18["Block 18\n0x7db648\n0x7db66b"]
    BB0 -->|"CONDITIONAL JUMP"| BB18
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB15
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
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
    BB17 -->|"FALL THROUGH"| BB18
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7db428 | 0x7db48b | 25 |
| 1 | 0x7db48c | 0x7db49b | 4 |
| 2 | 0x7db49c | 0x7db4bf | 9 |
| 3 | 0x7db4c0 | 0x7db4df | 8 |
| 4 | 0x7db4e0 | 0x7db4eb | 3 |
| 5 | 0x7db4ec | 0x7db4f3 | 2 |
| 6 | 0x7db4f4 | 0x7db503 | 4 |
| 7 | 0x7db504 | 0x7db50b | 2 |
| 8 | 0x7db50c | 0x7db58f | 33 |
| 9 | 0x7db590 | 0x7db5c3 | 13 |
| 10 | 0x7db5c4 | 0x7db5cb | 2 |
| 11 | 0x7db5cc | 0x7db5d7 | 3 |
| 12 | 0x7db5d8 | 0x7db5e7 | 4 |
| 13 | 0x7db5e8 | 0x7db5eb | 1 |
| 14 | 0x7db5ec | 0x7db5ff | 5 |
| 15 | 0x7db600 | 0x7db62f | 12 |
| 16 | 0x7db630 | 0x7db63b | 3 |
| 17 | 0x7db63c | 0x7db647 | 3 |
| 18 | 0x7db648 | 0x7db66b | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 3 | 5 |
| 3 | 6 |
| 6 | 7 |
| 7 | 8 |
| 10 | 11 |
| 10 | 12 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 17 | 18 |
| 17 | 19 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | playerPed | CPed * |
| parameter | this | CShadowCamera * |
| parameter | isVehicle | bool |
| parameter | pClump | RpClump * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x320220, 8) |
| call_arg | callee: (ram, 0x328f20, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x31b600, 8) |
| call_arg | callee: (ram, 0x31f7b0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31d940, 8) |
| call_arg | callee: (ram, 0x329320, 8) |
| call_arg | callee: (ram, 0x31fac0, 8) |
| call_arg | callee: (ram, 0x321740, 8) |
| global_write | addr: (unique, 0x10000593, 8) |
| global_write | addr: (unique, 0x10000453, 8) |
| global_write | addr: (unique, 0x1000046b, 8) |
| global_write | addr: (unique, 0x100005a3, 8) |
| global_write | addr: (unique, 0x100004ab, 8) |
| global_write | addr: (unique, 0x100004c3, 8) |
| global_write | addr: (unique, 0x100005b3, 8) |
| global_write | addr: (unique, 0x10000503, 8) |
| global_write | addr: (unique, 0x1000051b, 8) |
| global_write | addr: (unique, 0x100005c3, 8) |
| global_write | addr: (unique, 0x1000055b, 8) |
| global_write | addr: (unique, 0x10000573, 8) |
| call_arg | callee: (ram, 0x3202d0, 8) |
| call_arg | callee: (ram, 0x31a630, 8) |
| call_arg | callee: (ram, 0x321f90, 8) |
| call_arg | callee: (ram, 0x31c7f0, 8) |
| call_arg | callee: (ram, 0x31c7f0, 8) |
| call_arg | callee: (ram, 0x31fd80, 8) |

## Call Graph

```mermaid
flowchart LR
    Update["Update"]
    Update_caller["Update"]
    Update_caller --> Update
    CRGBA_callee["CRGBA"]
    Update -->|"call"| CRGBA_callee
    RwCameraClear_callee["RwCameraClear"]
    Update -->|"call"| RwCameraClear_callee
    RwCameraBeginUpdate_callee["RwCameraBeginUpdate"]
    Update -->|"call"| RwCameraBeginUpdate_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Update -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Update -->|"call"| RwRenderStateSet_callee
    SetupVehicleVariables_callee["SetupVehicleVariables"]
    Update -->|"call"| SetupVehicleVariables_callee
    GetFirstAtomic_callee["GetFirstAtomic"]
    Update -->|"call"| GetFirstAtomic_callee
    RpClumpForAllAtomics_callee["RpClumpForAllAtomics"]
    Update -->|"call"| RpClumpForAllAtomics_callee
    GetAnimHierarchyFromSkinClump_callee["GetAnimHierarchyFromSkinClump"]
    Update -->|"call"| GetAnimHierarchyFromSkinClump_callee
    RpHAnimHierarchyGetMatrixArray_callee["RpHAnimHierarchyGetMatrixArray"]
    Update -->|"call"| RpHAnimHierarchyGetMatrixArray_callee
    RpHAnimIDGetIndex_callee["RpHAnimIDGetIndex"]
    Update -->|"call"| RpHAnimIDGetIndex_callee
    RwMatrixTranslate_callee["RwMatrixTranslate"]
    Update -->|"call"| RwMatrixTranslate_callee
    RwMatrixRotate_callee["RwMatrixRotate"]
    Update -->|"call"| RwMatrixRotate_callee
    RwFrameUpdateObjects_callee["RwFrameUpdateObjects"]
    Update -->|"call"| RwFrameUpdateObjects_callee
    GetTaskJetPack_callee["GetTaskJetPack"]
    Update -->|"call"| GetTaskJetPack_callee
    GetTaskJetPack_callee["GetTaskJetPack"]
    Update -->|"call"| GetTaskJetPack_callee
    RenderJetPack_callee["RenderJetPack"]
    Update -->|"call"| RenderJetPack_callee
    RpClumpForAllAtomics_callee["RpClumpForAllAtomics"]
    Update -->|"call"| RpClumpForAllAtomics_callee
    InvertRaster_callee["InvertRaster"]
    Update -->|"call"| InvertRaster_callee
    CRGBA_callee["CRGBA"]
    Update -->|"call"| CRGBA_callee
    DrawOutlineBorder_callee["DrawOutlineBorder"]
    Update -->|"call"| DrawOutlineBorder_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Update -->|"call"| RwRenderStateSet_callee
    RwCameraEndUpdate_callee["RwCameraEndUpdate"]
    Update -->|"call"| RwCameraEndUpdate_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `CRealTimeShadow` | `0x7dc6f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CRGBA` | `CRGBA` | `0x327980` | `0x7db46c` | No | Yes | CRGBA |
| `RwCameraClear` | `—` | `0x320220` | `0x7db47c` | No | Yes | RwCameraClear |
| `RwCameraBeginUpdate` | `—` | `0x328f20` | `0x7db484` | No | Yes | RwCameraBeginUpdate |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7db494` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7db4a4` | No | Yes | RwRenderStateSet |
| `SetupVehicleVariables` | `CVisibilityPlugins` | `0x31b600` | `0x7db4ac` | No | Yes | SetupVehicleVariables |
| `GetFirstAtomic` | `—` | `0x31f7b0` | `0x7db4c4` | No | Yes | GetFirstAtomic |
| `RpClumpForAllAtomics` | `—` | `0x31d940` | `0x7db4fc` | No | Yes | RpClumpForAllAtomics |
| `GetAnimHierarchyFromSkinClump` | `—` | `0x329320` | `0x7db530` | No | Yes | GetAnimHierarchyFromSkinClump |
| `RpHAnimHierarchyGetMatrixArray` | `—` | `0x31fac0` | `0x7db538` | No | Yes | RpHAnimHierarchyGetMatrixArray |
| `RpHAnimIDGetIndex` | `—` | `0x321740` | `0x7db548` | No | Yes | RpHAnimIDGetIndex |
| `RwMatrixTranslate` | `—` | `0x3202d0` | `0x7db5a4` | No | Yes | RwMatrixTranslate |
| `RwMatrixRotate` | `—` | `0x31a630` | `0x7db5c0` | No | Yes | RwMatrixRotate |
| `RwFrameUpdateObjects` | `—` | `0x321f90` | `0x7db5c8` | No | Yes | RwFrameUpdateObjects |
| `GetTaskJetPack` | `CPedIntelligence` | `0x31c7f0` | `0x7db5d0` | No | Yes | GetTaskJetPack |
| `GetTaskJetPack` | `CPedIntelligence` | `0x31c7f0` | `0x7db5dc` | No | Yes | GetTaskJetPack |
| `RenderJetPack` | `CTaskSimpleJetPack` | `0x31fd80` | `0x7db5e4` | No | Yes | RenderJetPack |
| `RpClumpForAllAtomics` | `—` | `0x31d940` | `0x7db5fc` | No | Yes | RpClumpForAllAtomics |
| `InvertRaster` | `CShadowCamera` | `0x7db6f8` | `0x7db604` | No | No |  |
| `CRGBA` | `CRGBA` | `0x327980` | `0x7db61c` | No | Yes | CRGBA |
| `DrawOutlineBorder` | `CShadowCamera` | `0x7db81c` | `0x7db628` | No | No |  |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7db638` | No | Yes | RwRenderStateSet |
| `RwCameraEndUpdate` | `—` | `0x32def0` | `0x7db644` | No | Yes | RwCameraEndUpdate |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x886890` | — | — | INDIRECTION | No | Yes |
| `0x90b338` | — | — | DATA | No | Yes |
| `0x7dc87c` | CRealTimeShadow::Update | CRealTimeShadow | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CShadowCamera`

```mermaid
classDiagram
    class CShadowCamera {
        RwCamera * m_pShadowCamera
        RwTexture * m_pShadowTexture
        CShadowCamera()
        ~CShadowCamera()
        Destroy()
        Create()
        ReInitRasters()
    }
    note "No inheritance relations found"
```

