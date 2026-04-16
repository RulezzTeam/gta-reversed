# Function: `ScanWorld`

> **Qualified Name:** `CRenderer::ScanWorld`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f43bc` |
| **Signature** | `void ScanWorld(void)` |
| **Return Type** | `void` |
| **Namespace** | `CRenderer` |
| **Class** | `CRenderer` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 270 |
| **Body Range** | `0x5f43bc` .. `0x5f47f3` |

## Function Metadata

**Comment:**

Renderer.cpp:1271
DWARF DIE: a765a4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5f43bc
 * Qualified namespace: CRenderer
 * Class / struct (namespace): CRenderer
 * Signature: void ScanWorld(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: __cxa_guard_acquire @ 0x327660 | <EXTERNAL>
 * CALLEE: __cxa_guard_release @ 0x32b5b0 | <EXTERNAL>
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * CALLEE: InitAlphaEntityList @ 0x319f30 | CVisibilityPlugins
 * CALLEE: ClearScanCodes @ 0x330a60 | CWorld
 * CALLEE: RwV3dTransformPoints @ 0x331990 | (global)
 * CALLEE: ScanWorld @ 0x321560 | CWorldScan
 * CALLEE: ? @ (const, 0xae, 4) | (global)
 * TYPE: undefined1[16] | undefined1[16
 * TYPE: float | float
 * TYPE: void * | void
 * TYPE: undefined8 | undefined8
 * TYPE: /DWARF/batypes.h/RwV2d
pack()
Structure RwV2d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   " | /DWARF/batypes.h/RwV2d
pack()
Structure RwV2d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   ""
}
Length: 8 Alignment: 4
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
 * TYPE: RwCamera * | RwCamera
 * TYPE: int | int
 * TYPE: CSimpleTransform * | CSimpleTransform
 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Renderer.cpp:1271
   DWARF DIE: a765a4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CRenderer::ScanWorld(void)

{
  CSimpleTransform *pCVar1;
  RwCamera *pRVar2;
  int iVar3;
  void *pvVar4;
  float fVar5;
  undefined1[16] auVar6 [16];
  float fVar7;
  RwV2d local_140;
  undefined8 uStack_138;
  float local_130;
  float fStack_12c;
  undefined8 uStack_128;
  ulonglong local_120;
  RwV3d local_110;
  float local_104;
  float local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float fStack_d0;
  float local_cc;
  float local_c8;
  float fStack_c4;
  float local_c0;
  float local_bc;
  float fStack_b8;
  float local_b4;
  float local_b0;
  float fStack_ac;
  float local_a8;
  float local_a4;
  float fStack_a0;
  float local_9c;
  float local_98;
  float fStack_94;
  float local_90;
  float local_8c;
  float fStack_88;
  float local_84;
  float local_80;
  float fStack_7c;
  float local_78;
  
                    /* Unresolved local var: RwV3d[13] frustumPoints@[DW_OP_breg31(sp): +64]
                       Unresolved local var: RwV2d[5] frustumTri@[DW_OP_breg31(sp): +16]
                       Unresolved local var: RwV2d * pVw@[???]
                       Unresolved local var: float farPlane@[???]
                       Unresolved local var: RwFrame * pFrame@[???]
                       Unresolved local var: RwMatrix * pMatrix@[???] */
  if (((ScanWorld()::oldCameraPosn & 1) == 0) &&
     (iVar3 = __cxa_guard_acquire(&ScanWorld()::oldCameraPosn), iVar3 != 0)) {
    __cxa_guard_release(&ScanWorld()::oldCameraPosn);
  }
  if (((ScanWorld()::oldCameraView & 1) == 0) &&
     (iVar3 = __cxa_guard_acquire(&ScanWorld()::oldCameraView), iVar3 != 0)) {
    __cxa_guard_release(&ScanWorld()::oldCameraView);
  }
  pRVar2 = TheCamera.m_pRwCamera;
  fVar7 = (TheCamera.m_pRwCamera)->farPlane;
  local_110.x = 0.0;
  local_110.y = 0.0;
  local_110.z = 0.0;
  local_f8 = ((TheCamera.m_pRwCamera)->viewWindow).x;
  fVar5 = ((TheCamera.m_pRwCamera)->viewWindow).y;
  local_104 = -(fVar7 * local_f8);
  local_f8 = fVar7 * local_f8;
  local_100 = fVar7 * fVar5;
  local_e8 = -(fVar7 * fVar5);
  local_fc = fVar7;
  local_f4 = local_100;
  local_f0 = fVar7;
  local_ec = local_f8;
  local_e4 = fVar7;
  local_e0 = local_104;
  local_dc = local_e8;
  local_d8 = fVar7;
  memset(&local_d4,0,0x60);
  pvVar4 = (pRVar2->object).object.parent;
  m_pFirstPersonVehicle = (CEntity *)0x0;
  CVisibilityPlugins::InitAlphaEntityList();
                    /* Begin: inline void AdvanceCurrentScanCode(void) */
  if (CWorld::ms_nCurrentScanCode == 0xffff) {
    CWorld::ClearScanCodes();
    CWorld::ms_nCurrentScanCode = 1;
  }
  else {
    CWorld::ms_nCurrentScanCode = CWorld::ms_nCurrentScanCode + 1;
  }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
  pCVar1 = &TheCamera.super_CPlaceable.m_transform;
                    /* Begin: inline void CVector(CVector * this, RwV3d * v) */
  if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
  }
  ScanWorld::oldCameraPosn.super_RwV3d.z = (pCVar1->m_translate).super_RwV3d.z;
                    /* Begin: inline CVector operator/(CVector * v, float f) */
  fVar7 = 1.0 / fVar7;
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
  local_d4 = fVar7 * local_104 * 300.0;
  fStack_d0 = fVar7 * local_100 * 300.0;
  local_cc = fVar7 * local_fc * 300.0;
  ScanWorld::oldCameraPosn.super_RwV3d.x = (pCVar1->m_translate).super_RwV3d.x;
  ScanWorld::oldCameraPosn.super_RwV3d.y = (pCVar1->m_translate).super_RwV3d.y;
                    /* Begin: inline void CVector(CVector * this, RwV3d * v) */
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector operator/(CVector * v, float f)
                       Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
  local_c8 = fVar7 * local_f8 * 300.0;
  fStack_c4 = fVar7 * local_f4 * 300.0;
  local_c0 = fVar7 * local_f0 * 300.0;
  ScanWorld::oldCameraView.super_RwV3d.x = TheCamera.m_cameraMatrix.xy;
  ScanWorld::oldCameraView.super_RwV3d.y = TheCamera.m_cameraMatrix.yy;
  ScanWorld::oldCameraView.super_RwV3d.z = TheCamera.m_cameraMatrix.zy;
                    /* Begin: inline void CVector(CVector * this, RwV3d * v) */
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector operator/(CVector * v, float f)
                       Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
  local_9c = fVar7 * local_e4 * 300.0;
                    /* Begin: inline void CVector(CVector * this, RwV3d * v) */
  _local_bc = CONCAT44(fStack_d0 * 0.2,local_d4 * 0.2);
  _local_b0 = CONCAT44(fStack_c4 * 0.2,local_c8 * 0.2);
  local_a4 = fVar7 * local_ec * 300.0;
  fStack_a0 = fVar7 * local_e8 * 300.0;
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector operator/(CVector * v, float f)
                       Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
  local_98 = fVar7 * local_e0 * 300.0;
  fStack_94 = fVar7 * local_dc * 300.0;
  local_90 = fVar7 * local_d8 * 300.0;
  _local_8c = CONCAT44(fStack_a0 * 0.2,local_a4 * 0.2);
  _local_80 = CONCAT44(fStack_94 * 0.2,local_98 * 0.2);
  local_b4 = local_cc;
  local_a8 = local_c0;
  local_84 = local_9c;
  local_78 = local_90;
  RwV3dTransformPoints(&local_110,&local_110,0xd,(RwMatrix *)((long)pvVar4 + 0x20));
  uStack_138 = CONCAT44(fStack_d0 / 50.0 + 60.0,local_d4 / 50.0 + 60.0);
  local_140.y = *(float *)((ulong)&local_110 | 4) / 50.0 + 60.0;
  local_140.x = local_110.x / 50.0 + 60.0;
  local_130 = local_c8 / 50.0 + 60.0;
  fStack_12c = fStack_c4 / 50.0 + 60.0;
  uStack_128 = CONCAT44(fStack_a0 / 50.0 + 60.0,local_a4 / 50.0 + 60.0);
  local_120 = CONCAT44(fStack_94 / 50.0 + 60.0,local_98 / 50.0 + 60.0);
  m_loadingPriority = false;
  CWorldScan::ScanWorld(&local_140,5,ScanSectorList);
  auVar6 = NEON_fmov(0x41700000,4);
  _local_130 = CONCAT44(local_f4 / 200.0 + 15.0,local_f8 / 200.0 + 15.0);
  uStack_138 = CONCAT44(local_100 / 200.0 + auVar6._12_4_,local_104 / 200.0 + auVar6._8_4_);
  local_120 = CONCAT44(local_dc / 200.0 + auVar6._12_4_,local_e0 / 200.0 + auVar6._8_4_);
  local_140.y = *(float *)((ulong)&local_110 | 4) / 200.0 + auVar6._4_4_;
  local_140.x = local_110.x / 200.0 + auVar6._0_4_;
  uStack_128 = CONCAT44(local_e8 / 200.0 + auVar6._4_4_,local_ec / 200.0 + auVar6._0_4_);
  CWorldScan::ScanWorld(&local_140,5,ScanBigBuildingList);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5f43ec` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000da, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1 | `0x5f43ec` | **CBRANCH** | `` | `(ram, 0x5f440c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2 | `0x5f43ec` | **INT_AND** | `(unique, 0x100000da, 1)` | `(ram, 0xcd3e20, 1), (const, 0x1, 1)` | Bitwise AND |
| 3 | `0x5f43f8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x327660, 8), (unique, 0x10000121, 8)` | Direct function call |
| 4 | `0x5f43f8` | **INDIRECT** | `(ram, 0xcd3e14, 8)` | `(ram, 0xcd3e14, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x5f43f8` | **INDIRECT** | `(ram, 0xcd3e1c, 4)` | `(ram, 0xcd3e1c, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x5f43f8` | **INDIRECT** | `(ram, 0xcd3e20, 1)` | `(ram, 0xcd3e20, 1), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x5f43f8` | **INDIRECT** | `(ram, 0xcd3e28, 8)` | `(ram, 0xcd3e28, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x5f43f8` | **INDIRECT** | `(ram, 0xcd3e30, 4)` | `(ram, 0xcd3e30, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x5f43f8` | **INDIRECT** | `(ram, 0xcd3e38, 1)` | `(ram, 0xcd3e38, 1), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x5f43f8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x5f43f8` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x5f43f8` | **INDIRECT** | `(ram, 0xcbb250, 8)` | `(ram, 0xcbb250, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x5f43f8` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x5f43f8` | **INDIRECT** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x5f43f8` | **INDIRECT** | `(ram, 0xcd3df8, 8)` | `(ram, 0xcd3df8, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x5f43f8` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x5f43f8` | **PTRSUB** | `(unique, 0x10000121, 8)` | `(const, 0x0, 8), (const, 0xcd3e20, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x5f43fc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 19 | `0x5f43fc` | **CBRANCH** | `` | `(ram, 0x5f440c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 20 | `0x5f4408` | **CALL** | `` | `(ram, 0x32b5b0, 8), (unique, 0x10000129, 8)` | Direct function call |
| 21 | `0x5f4408` | **INDIRECT** | `(ram, 0xcd3e14, 8)` | `(ram, 0xcd3e14, 8), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x5f4408` | **INDIRECT** | `(ram, 0xcd3e1c, 4)` | `(ram, 0xcd3e1c, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x5f4408` | **INDIRECT** | `(ram, 0xcd3e20, 1)` | `(ram, 0xcd3e20, 1), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x5f4408` | **INDIRECT** | `(ram, 0xcd3e28, 8)` | `(ram, 0xcd3e28, 8), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x5f4408` | **INDIRECT** | `(ram, 0xcd3e30, 4)` | `(ram, 0xcd3e30, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x5f4408` | **INDIRECT** | `(ram, 0xcd3e38, 1)` | `(ram, 0xcd3e38, 1), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x5f4408` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x5f4408` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x5f4408` | **INDIRECT** | `(ram, 0xcbb250, 8)` | `(ram, 0xcbb250, 8), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x5f4408` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x5f4408` | **INDIRECT** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x5f4408` | **INDIRECT** | `(ram, 0xcd3df8, 8)` | `(ram, 0xcd3df8, 8), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x5f4408` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x5f4408` | **PTRSUB** | `(unique, 0x10000129, 8)` | `(const, 0x0, 8), (const, 0xcd3e20, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x5f440c` | **MULTIEQUAL** | `(ram, 0xcd3e14, 8)` | `(ram, 0xcd3e14, 8), (ram, 0xcd3e14, 8), (ram, 0xcd3e14, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x5f440c` | **MULTIEQUAL** | `(ram, 0xcd3e1c, 4)` | `(ram, 0xcd3e1c, 4), (ram, 0xcd3e1c, 4), (ram, 0xcd3e1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x5f440c` | **MULTIEQUAL** | `(ram, 0xcd3e20, 1)` | `(ram, 0xcd3e20, 1), (ram, 0xcd3e20, 1), (ram, 0xcd3e20, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x5f440c` | **MULTIEQUAL** | `(ram, 0xcd3e28, 8)` | `(ram, 0xcd3e28, 8), (ram, 0xcd3e28, 8), (ram, 0xcd3e28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x5f440c` | **MULTIEQUAL** | `(ram, 0xcd3e30, 4)` | `(ram, 0xcd3e30, 4), (ram, 0xcd3e30, 4), (ram, 0xcd3e30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x5f440c` | **MULTIEQUAL** | `(ram, 0xcd3e38, 1)` | `(ram, 0xcd3e38, 1), (ram, 0xcd3e38, 1), (ram, 0xcd3e38, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x5f440c` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x5f440c` | **MULTIEQUAL** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (ram, 0xcbb200, 8), (ram, 0xcbb200, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x5f440c` | **MULTIEQUAL** | `(ram, 0xcbb250, 8)` | `(ram, 0xcbb250, 8), (ram, 0xcbb250, 8), (ram, 0xcbb250, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x5f440c` | **MULTIEQUAL** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (ram, 0xcbb258, 4), (ram, 0xcbb258, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x5f440c` | **MULTIEQUAL** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (ram, 0xcd3df0, 1), (ram, 0xcd3df0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x5f440c` | **MULTIEQUAL** | `(ram, 0xcd3df8, 8)` | `(ram, 0xcd3df8, 8), (ram, 0xcd3df8, 8), (ram, 0xcd3df8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x5f440c` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x5f4418` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000db, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 49 | `0x5f4418` | **CBRANCH** | `` | `(ram, 0x5f4438, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 50 | `0x5f4418` | **INT_AND** | `(unique, 0x100000db, 1)` | `(ram, 0xcd3e38, 1), (const, 0x1, 1)` | Bitwise AND |
| 51 | `0x5f4424` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x327660, 8), (unique, 0x10000131, 8)` | Direct function call |
| 52 | `0x5f4424` | **INDIRECT** | `(ram, 0xcd3e14, 8)` | `(ram, 0xcd3e14, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x5f4424` | **INDIRECT** | `(ram, 0xcd3e1c, 4)` | `(ram, 0xcd3e1c, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x5f4424` | **INDIRECT** | `(ram, 0xcd3e20, 1)` | `(ram, 0xcd3e20, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x5f4424` | **INDIRECT** | `(ram, 0xcd3e28, 8)` | `(ram, 0xcd3e28, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x5f4424` | **INDIRECT** | `(ram, 0xcd3e30, 4)` | `(ram, 0xcd3e30, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x5f4424` | **INDIRECT** | `(ram, 0xcd3e38, 1)` | `(ram, 0xcd3e38, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x5f4424` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x5f4424` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x5f4424` | **INDIRECT** | `(ram, 0xcbb250, 8)` | `(ram, 0xcbb250, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x5f4424` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x5f4424` | **INDIRECT** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x5f4424` | **INDIRECT** | `(ram, 0xcd3df8, 8)` | `(ram, 0xcd3df8, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x5f4424` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x5f4424` | **PTRSUB** | `(unique, 0x10000131, 8)` | `(const, 0x0, 8), (const, 0xcd3e38, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x5f4428` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 67 | `0x5f4428` | **CBRANCH** | `` | `(ram, 0x5f4438, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 68 | `0x5f4434` | **CALL** | `` | `(ram, 0x32b5b0, 8), (unique, 0x10000139, 8)` | Direct function call |
| 69 | `0x5f4434` | **INDIRECT** | `(ram, 0xcd3e14, 8)` | `(ram, 0xcd3e14, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x5f4434` | **INDIRECT** | `(ram, 0xcd3e1c, 4)` | `(ram, 0xcd3e1c, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x5f4434` | **INDIRECT** | `(ram, 0xcd3e20, 1)` | `(ram, 0xcd3e20, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x5f4434` | **INDIRECT** | `(ram, 0xcd3e28, 8)` | `(ram, 0xcd3e28, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x5f4434` | **INDIRECT** | `(ram, 0xcd3e30, 4)` | `(ram, 0xcd3e30, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x5f4434` | **INDIRECT** | `(ram, 0xcd3e38, 1)` | `(ram, 0xcd3e38, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x5f4434` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x5f4434` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x5f4434` | **INDIRECT** | `(ram, 0xcbb250, 8)` | `(ram, 0xcbb250, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x5f4434` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x5f4434` | **INDIRECT** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x5f4434` | **INDIRECT** | `(ram, 0xcd3df8, 8)` | `(ram, 0xcd3df8, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x5f4434` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x5f4434` | **PTRSUB** | `(unique, 0x10000139, 8)` | `(const, 0x0, 8), (const, 0xcd3e38, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x5f4438` | **MULTIEQUAL** | `(ram, 0xcd3e14, 8)` | `(ram, 0xcd3e14, 8), (ram, 0xcd3e14, 8), (ram, 0xcd3e14, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x5f4438` | **MULTIEQUAL** | `(ram, 0xcd3e1c, 4)` | `(ram, 0xcd3e1c, 4), (ram, 0xcd3e1c, 4), (ram, 0xcd3e1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x5f4438` | **MULTIEQUAL** | `(ram, 0xcd3e20, 1)` | `(ram, 0xcd3e20, 1), (ram, 0xcd3e20, 1), (ram, 0xcd3e20, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x5f4438` | **MULTIEQUAL** | `(ram, 0xcd3e28, 8)` | `(ram, 0xcd3e28, 8), (ram, 0xcd3e28, 8), (ram, 0xcd3e28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x5f4438` | **MULTIEQUAL** | `(ram, 0xcd3e30, 4)` | `(ram, 0xcd3e30, 4), (ram, 0xcd3e30, 4), (ram, 0xcd3e30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x5f4438` | **MULTIEQUAL** | `(ram, 0xcd3e38, 1)` | `(ram, 0xcd3e38, 1), (ram, 0xcd3e38, 1), (ram, 0xcd3e38, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x5f4438` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x5f4438` | **MULTIEQUAL** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (ram, 0xcbb200, 8), (ram, 0xcbb200, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x5f4438` | **MULTIEQUAL** | `(ram, 0xcbb250, 8)` | `(ram, 0xcbb250, 8), (ram, 0xcbb250, 8), (ram, 0xcbb250, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x5f4438` | **MULTIEQUAL** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (ram, 0xcbb258, 4), (ram, 0xcbb258, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x5f4438` | **MULTIEQUAL** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (ram, 0xcd3df0, 1), (ram, 0xcd3df0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x5f4438` | **MULTIEQUAL** | `(ram, 0xcd3df8, 8)` | `(ram, 0xcd3df8, 8), (ram, 0xcd3df8, 8), (ram, 0xcd3df8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x5f4438` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x5f4438` | **COPY** | `(unique, 0x10000259, 8)` | `(ram, 0xcbb200, 8)` | Direct copy/assignment of a value |
| 97 | `0x5f4444` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff2c, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x5f445c` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 99 | `0x5f445c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcbb200, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x5f4460` | **PIECE** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef0, 4)` | Concatenate two values into a larger one |
| 101 | `0x5f4460` | **COPY** | `(stack, 0xfffffffffffffef0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 102 | `0x5f4460` | **COPY** | `(stack, 0xfffffffffffffef4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 103 | `0x5f4464` | **COPY** | `(stack, 0xfffffffffffffef8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 104 | `0x5f4468` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000159, 8)` | Load value from memory address |
| 105 | `0x5f4468` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 106 | `0x5f4468` | **PTRSUB** | `(unique, 0xef00, 8)` | `(ram, 0xcbb200, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x5f4468` | **PTRSUB** | `(unique, 0x10000159, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x5f4468` | **PTRSUB** | `(unique, 0x10000161, 8)` | `(ram, 0xcbb200, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x5f4468` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000161, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x5f446c` | **FLOAT_MULT** | `(unique, 0x19a400, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 111 | `0x5f446c` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(unique, 0x19a400, 4)` | Floating-point negation (unary minus) |
| 112 | `0x5f4470` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 113 | `0x5f4474` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5100, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 114 | `0x5f4478` | **FLOAT_MULT** | `(unique, 0x19a400, 4)` | `(register, 0x5100, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 115 | `0x5f4478` | **FLOAT_NEG** | `(register, 0x5040, 4)` | `(unique, 0x19a400, 4)` | Floating-point negation (unary minus) |
| 116 | `0x5f4494` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x...` | Direct function call |
| 117 | `0x5f4494` | **INDIRECT** | `(ram, 0xcd3e14, 8)` | `(ram, 0xcd3e14, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x5f4494` | **INDIRECT** | `(ram, 0xcd3e1c, 4)` | `(ram, 0xcd3e1c, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x5f4494` | **INDIRECT** | `(ram, 0xcd3e20, 1)` | `(ram, 0xcd3e20, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x5f4494` | **INDIRECT** | `(ram, 0xcd3e28, 8)` | `(ram, 0xcd3e28, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x5f4494` | **INDIRECT** | `(ram, 0xcd3e30, 4)` | `(ram, 0xcd3e30, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x5f4494` | **INDIRECT** | `(ram, 0xcd3e38, 1)` | `(ram, 0xcd3e38, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x5f4494` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x5f4494` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x5f4494` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(register, 0x5020, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x5f4494` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(register, 0x5060, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x5f4494` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(unique, 0x10000271, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x5f4494` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(register, 0x5000, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x5f4494` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(unique, 0x10000275, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x5f4494` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(unique, 0x10000279, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x5f4494` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(unique, 0x1000027d, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x5f4494` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(register, 0x5040, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x5f4494` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(unique, 0x10000281, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x5f4494` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(unique, 0x10000285, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x5f4494` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(unique, 0x10000289, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x5f4494` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(unique, 0x1000028d, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x5f4494` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x5f4494` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x5f4494` | **INDIRECT** | `(ram, 0xcbb250, 8)` | `(ram, 0xcbb250, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x5f4494` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x5f4494` | **INDIRECT** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x5f4494` | **INDIRECT** | `(ram, 0xcd3df8, 8)` | `(ram, 0xcd3df8, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x5f4494` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x5f4494` | **COPY** | `(unique, 0x10000271, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 145 | `0x5f4494` | **COPY** | `(unique, 0x10000275, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 146 | `0x5f4494` | **COPY** | `(unique, 0x10000279, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 147 | `0x5f4494` | **COPY** | `(unique, 0x1000027d, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 148 | `0x5f4494` | **COPY** | `(unique, 0x10000281, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 149 | `0x5f4494` | **COPY** | `(unique, 0x10000285, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 150 | `0x5f4494` | **COPY** | `(unique, 0x10000289, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 151 | `0x5f4494` | **COPY** | `(unique, 0x1000028d, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 152 | `0x5f449c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 153 | `0x5f449c` | **PTRSUB** | `(unique, 0x10000171, 8)` | `(unique, 0x10000259, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x5f449c` | **PTRSUB** | `(unique, 0x100001d1, 8)` | `(unique, 0x10000171, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x5f449c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001d1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x5f44a4` | **INT_ADD** | `(unique, 0x100002a9, 8)` | `(unique, 0x100002a1, 8), (const, 0x20, 8)` | Integer addition |
| 157 | `0x5f44a4` | **CAST** | `(unique, 0x100002a1, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 158 | `0x5f44a4` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100002a9, 8)` | Type cast without changing bit representation |
| 159 | `0x5f44a8` | **COPY** | `(ram, 0xcd3df8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 160 | `0x5f44ac` | **CALL** | `` | `(ram, 0x319f30, 8)` | Direct function call |
| 161 | `0x5f44ac` | **INDIRECT** | `(ram, 0xcd3e14, 8)` | `(ram, 0xcd3e14, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x5f44ac` | **INDIRECT** | `(ram, 0xcd3e1c, 4)` | `(ram, 0xcd3e1c, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x5f44ac` | **INDIRECT** | `(ram, 0xcd3e20, 1)` | `(ram, 0xcd3e20, 1), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x5f44ac` | **INDIRECT** | `(ram, 0xcd3e28, 8)` | `(ram, 0xcd3e28, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x5f44ac` | **INDIRECT** | `(ram, 0xcd3e30, 4)` | `(ram, 0xcd3e30, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x5f44ac` | **INDIRECT** | `(ram, 0xcd3e38, 1)` | `(ram, 0xcd3e38, 1), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x5f44ac` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x5f44ac` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x5f44ac` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x5f44ac` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x5f44ac` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x5f44ac` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x5f44ac` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x5f44ac` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x5f44ac` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x5f44ac` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x5f44ac` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x5f44ac` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x5f44ac` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x5f44ac` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x5f44ac` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x5f44ac` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x5f44ac` | **INDIRECT** | `(ram, 0xcbb250, 8)` | `(ram, 0xcbb250, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x5f44ac` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x5f44ac` | **INDIRECT** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x5f44ac` | **INDIRECT** | `(ram, 0xcd3df8, 8)` | `(ram, 0xcd3df8, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x5f44ac` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x5f44c0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xd18350, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 189 | `0x5f44c4` | **CBRANCH** | `` | `(ram, 0x5f44d0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 190 | `0x5f44c8` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(ram, 0xd18350, 2), (const, 0x1, 2)` | Integer addition |
| 191 | `0x5f44cc` | **BRANCH** | `` | `(ram, 0x5f44d8, 1)` | Unconditional jump to target address |
| 192 | `0x5f44d0` | **CALL** | `` | `(ram, 0x330a60, 8)` | Direct function call |
| 193 | `0x5f44d0` | **INDIRECT** | `(ram, 0xcd3e14, 8)` | `(ram, 0xcd3e14, 8), (const, 0x474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x5f44d0` | **INDIRECT** | `(ram, 0xcd3e1c, 4)` | `(ram, 0xcd3e1c, 4), (const, 0x474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x5f44d0` | **INDIRECT** | `(ram, 0xcd3e20, 1)` | `(ram, 0xcd3e20, 1), (const, 0x474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x5f44d0` | **INDIRECT** | `(ram, 0xcd3e28, 8)` | `(ram, 0xcd3e28, 8), (const, 0x474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x5f44d0` | **INDIRECT** | `(ram, 0xcd3e30, 4)` | `(ram, 0xcd3e30, 4), (const, 0x474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x5f44d0` | **INDIRECT** | `(ram, 0xcd3e38, 1)` | `(ram, 0xcd3e38, 1), (const, 0x474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x5f44d0` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x5f44d0` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x5f44d0` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x5f44d0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x5f44d0` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x5f44d0` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x5f44d0` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x5f44d0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x5f44d0` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x5f44d0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x5f44d0` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x5f44d0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x5f44d0` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x5f44d0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x5f44d0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x5f44d0` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x5f44d0` | **INDIRECT** | `(ram, 0xcbb250, 8)` | `(ram, 0xcbb250, 8), (const, 0x474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x5f44d0` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x5f44d0` | **INDIRECT** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (const, 0x474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x5f44d0` | **INDIRECT** | `(ram, 0xcd3df8, 8)` | `(ram, 0xcd3df8, 8), (const, 0x474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x5f44d0` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x5f44d4` | **COPY** | `(register, 0x4040, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 221 | `0x5f44d8` | **MULTIEQUAL** | `(ram, 0xcd3e20, 1)` | `(ram, 0xcd3e20, 1), (ram, 0xcd3e20, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x5f44d8` | **MULTIEQUAL** | `(ram, 0xcd3e38, 1)` | `(ram, 0xcd3e38, 1), (ram, 0xcd3e38, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x5f44d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x5f44d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x5f44d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x5f44d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x5f44d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x5f44d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x5f44d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x5f44d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x5f44d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x5f44d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x5f44d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x5f44d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x5f44d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x5f44d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x5f44d8` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(unique, 0x22f00, 2), (register, 0x4040, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x5f44d8` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x5f44d8` | **MULTIEQUAL** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (ram, 0xcbb200, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x5f44d8` | **MULTIEQUAL** | `(ram, 0xcbb250, 8)` | `(ram, 0xcbb250, 8), (ram, 0xcbb250, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x5f44d8` | **MULTIEQUAL** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (ram, 0xcbb258, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x5f44d8` | **MULTIEQUAL** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (ram, 0xcd3df0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 243 | `0x5f44d8` | **MULTIEQUAL** | `(ram, 0xcd3df8, 8)` | `(ram, 0xcd3df8, 8), (ram, 0xcd3df8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x5f44e0` | **PTRSUB** | `(unique, 0x10000119, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x5f44e0` | **PTRSUB** | `(unique, 0x10000181, 8)` | `(unique, 0x10000119, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x5f44e0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000181, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x5f44e8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x5f44ec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 249 | `0x5f44fc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 250 | `0x5f44fc` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000261, 8), (unique, 0x10000269, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x5f44fc` | **COPY** | `(unique, 0x10000261, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 252 | `0x5f44fc` | **COPY** | `(unique, 0x10000269, 8)` | `(unique, 0x100002b1, 8)` | Direct copy/assignment of a value |
| 253 | `0x5f44fc` | **CAST** | `(unique, 0x100002b1, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 254 | `0x5f4500` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 255 | `0x5f4500` | **PTRSUB** | `(unique, 0x100001e9, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x5f4500` | **PTRSUB** | `(unique, 0x10000209, 8)` | `(unique, 0x100001e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x5f4500` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000209, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x5f4510` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4), (register, 0x5100, 4)` | Floating-point division |
| 259 | `0x5f4514` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x43960000, 4)` | Floating-point multiplication |
| 260 | `0x5f4518` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x43960000, 4)` | Floating-point multiplication |
| 261 | `0x5f451c` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x43960000, 4)` | Floating-point multiplication |
| 262 | `0x5f4520` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 263 | `0x5f4524` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 264 | `0x5f4528` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 265 | `0x5f4530` | **PTRSUB** | `(unique, 0x10000229, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x5f4530` | **PTRSUB** | `(unique, 0x10000231, 8)` | `(unique, 0x10000229, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x5f4530` | **PTRSUB** | `(unique, 0x10000239, 8)` | `(unique, 0x10000231, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x5f4530` | **PTRSUB** | `(unique, 0x10000241, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x5f4530` | **PTRSUB** | `(unique, 0x10000249, 8)` | `(unique, 0x10000241, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x5f4530` | **PTRSUB** | `(unique, 0x10000251, 8)` | `(unique, 0x10000249, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x5f4530` | **PIECE** | `(register, 0x4048, 8)` | `(register, 0x404c, 4), (register, 0x4048, 4)` | Concatenate two values into a larger one |
| 272 | `0x5f4530` | **LOAD** | `(register, 0x4048, 4)` | `(const, 0x1b1, 4), (unique, 0x10000239, 8)` | Load value from memory address |
| 273 | `0x5f4530` | **LOAD** | `(register, 0x404c, 4)` | `(const, 0x1b1, 4), (unique, 0x10000251, 8)` | Load value from memory address |
| 274 | `0x5f454c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x43960000, 4)` | Floating-point multiplication |
| 275 | `0x5f4550` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x43960000, 4)` | Floating-point multiplication |
| 276 | `0x5f4554` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x43960000, 4)` | Floating-point multiplication |
| 277 | `0x5f4558` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 278 | `0x5f455c` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 279 | `0x5f4560` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 280 | `0x5f4574` | **SUBPIECE** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 281 | `0x5f4574` | **SUBPIECE** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb250, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 282 | `0x5f4574` | **PIECE** | `(register, 0x4048, 8)` | `(register, 0x404c, 4), (register, 0x4048, 4)` | Concatenate two values into a larger one |
| 283 | `0x5f4574` | **COPY** | `(register, 0x4048, 4)` | `(ram, 0xcbb250, 4)` | Direct copy/assignment of a value |
| 284 | `0x5f4574` | **COPY** | `(register, 0x404c, 4)` | `(ram, 0xcbb254, 4)` | Direct copy/assignment of a value |
| 285 | `0x5f4578` | **COPY** | `(unique, 0x48f00, 4)` | `(ram, 0xcbb258, 4)` | Direct copy/assignment of a value |
| 286 | `0x5f4584` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef0, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x5f4588` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef0, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x5f458c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef0, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x5f45ac` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5040, 4), (const, 0x3e4ccccd, 4)` | Floating-point multiplication |
| 290 | `0x5f45b4` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x43960000, 4)` | Floating-point multiplication |
| 291 | `0x5f45c0` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5000, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 292 | `0x5f45cc` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5040, 4), (const, 0x3e4ccccd, 4)` | Floating-point multiplication |
| 293 | `0x5f45e4` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x3e4ccccd, 4)` | Floating-point multiplication |
| 294 | `0x5f45e8` | **PIECE** | `(stack, 0xffffffffffffff44, 8)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Concatenate two values into a larger one |
| 295 | `0x5f45fc` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x3e4ccccd, 4)` | Floating-point multiplication |
| 296 | `0x5f4600` | **PIECE** | `(stack, 0xffffffffffffff50, 8)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Concatenate two values into a larger one |
| 297 | `0x5f4614` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x43960000, 4)` | Floating-point multiplication |
| 298 | `0x5f4618` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x43960000, 4)` | Floating-point multiplication |
| 299 | `0x5f461c` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 300 | `0x5f4620` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 301 | `0x5f4630` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x43960000, 4)` | Floating-point multiplication |
| 302 | `0x5f4634` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x43960000, 4)` | Floating-point multiplication |
| 303 | `0x5f4638` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x43960000, 4)` | Floating-point multiplication |
| 304 | `0x5f463c` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 305 | `0x5f4640` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 306 | `0x5f4644` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 307 | `0x5f466c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (const, 0x3e4ccccd, 4)` | Floating-point multiplication |
| 308 | `0x5f4684` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (const, 0x3e4ccccd, 4)` | Floating-point multiplication |
| 309 | `0x5f469c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5080, 4), (const, 0x3e4ccccd, 4)` | Floating-point multiplication |
| 310 | `0x5f46a0` | **PIECE** | `(stack, 0xffffffffffffff74, 8)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 311 | `0x5f46ac` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5080, 4), (const, 0x3e4ccccd, 4)` | Floating-point multiplication |
| 312 | `0x5f46b0` | **PIECE** | `(stack, 0xffffffffffffff80, 8)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 313 | `0x5f46b4` | **CALL** | `` | `(ram, 0x331990, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 314 | `0x5f46b4` | **INDIRECT** | `(ram, 0xcd3e14, 8)` | `(register, 0x4048, 8), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x5f46b4` | **INDIRECT** | `(ram, 0xcd3e1c, 4)` | `(unique, 0x48f00, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x5f46b4` | **INDIRECT** | `(ram, 0xcd3e20, 1)` | `(ram, 0xcd3e20, 1), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x5f46b4` | **INDIRECT** | `(ram, 0xcd3e28, 8)` | `(register, 0x4048, 8), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x5f46b4` | **INDIRECT** | `(ram, 0xcd3e30, 4)` | `(unique, 0x48f00, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x5f46b4` | **INDIRECT** | `(ram, 0xcd3e38, 1)` | `(ram, 0xcd3e38, 1), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x5f46b4` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x5f46b4` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x5f46b4` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x5f46b4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x5f46b4` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x5f46b4` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x5f46b4` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x5f46b4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x5f46b4` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x5f46b4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x5f46b4` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x5f46b4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x5f46b4` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x5f46b4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x5f46b4` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(register, 0x5040, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x5f46b4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(register, 0x5060, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x5f46b4` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(register, 0x5080, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x5f46b4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(register, 0x5040, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x5f46b4` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(register, 0x5060, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x5f46b4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(register, 0x5080, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x5f46b4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 8)` | `(stack, 0xffffffffffffff44, 8), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x5f46b4` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(unique, 0x10000291, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x5f46b4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x5f46b4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x10000295, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x5f46b4` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(register, 0x5060, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x5f46b4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(register, 0x5080, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x5f46b4` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(register, 0x50a0, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x5f46b4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(register, 0x5060, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x5f46b4` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(register, 0x5080, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x5f46b4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(register, 0x5000, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x5f46b4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 8)` | `(stack, 0xffffffffffffff74, 8), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x5f46b4` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(unique, 0x10000299, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x5f46b4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x5f46b4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x1000029d, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x5f46b4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x5f46b4` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x5f46b4` | **INDIRECT** | `(ram, 0xcbb250, 8)` | `(ram, 0xcbb250, 8), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x5f46b4` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x5f46b4` | **INDIRECT** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x5f46b4` | **INDIRECT** | `(ram, 0xcd3df8, 8)` | `(ram, 0xcd3df8, 8), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x5f46b4` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(register, 0x4040, 2), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x5f46b4` | **COPY** | `(unique, 0x10000291, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 362 | `0x5f46b4` | **COPY** | `(unique, 0x10000295, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 363 | `0x5f46b4` | **COPY** | `(unique, 0x10000299, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 364 | `0x5f46b4` | **COPY** | `(unique, 0x1000029d, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 365 | `0x5f46b8` | **SUBPIECE** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 366 | `0x5f46c0` | **INT_OR** | `(unique, 0x100002c1, 8)` | `(unique, 0x100002b9, 8), (const, 0x4, 8)` | Bitwise OR |
| 367 | `0x5f46c0` | **CAST** | `(unique, 0x100002b9, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 368 | `0x5f46c0` | **CAST** | `(register, 0x4098, 8)` | `(unique, 0x100002c1, 8)` | Type cast without changing bit representation |
| 369 | `0x5f46c8` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 370 | `0x5f46e4` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x42480000, 4)` | Floating-point division |
| 371 | `0x5f46e8` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x42480000, 4)` | Floating-point division |
| 372 | `0x5f4700` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 373 | `0x5f4704` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 374 | `0x5f470c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x42480000, 4)` | Floating-point division |
| 375 | `0x5f470c` | **FLOAT_DIV** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (const, 0x42480000, 4)` | Floating-point division |
| 376 | `0x5f470c` | **FLOAT_DIV** | `(register, 0x5008, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x42480000, 4)` | Floating-point division |
| 377 | `0x5f470c` | **FLOAT_DIV** | `(register, 0x500c, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x42480000, 4)` | Floating-point division |
| 378 | `0x5f4710` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x42480000, 4)` | Floating-point division |
| 379 | `0x5f4710` | **FLOAT_DIV** | `(register, 0x5024, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x42480000, 4)` | Floating-point division |
| 380 | `0x5f4710` | **FLOAT_DIV** | `(register, 0x5028, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x42480000, 4)` | Floating-point division |
| 381 | `0x5f4710` | **FLOAT_DIV** | `(register, 0x502c, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x42480000, 4)` | Floating-point division |
| 382 | `0x5f4718` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 383 | `0x5f4718` | **FLOAT_ADD** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 384 | `0x5f4718` | **FLOAT_ADD** | `(register, 0x5008, 4)` | `(register, 0x5008, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 385 | `0x5f4718` | **FLOAT_ADD** | `(register, 0x500c, 4)` | `(register, 0x500c, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 386 | `0x5f4718` | **PIECE** | `(register, 0x5008, 8)` | `(register, 0x500c, 4), (register, 0x5008, 4)` | Concatenate two values into a larger one |
| 387 | `0x5f471c` | **PIECE** | `(unique, 0x1000007a, 8)` | `(unique, 0x1000007e, 4), (unique, 0x1000007a, 4)` | Concatenate two values into a larger one |
| 388 | `0x5f471c` | **COPY** | `(unique, 0x1000007e, 4)` | `(register, 0x5004, 4)` | Direct copy/assignment of a value |
| 389 | `0x5f471c` | **COPY** | `(unique, 0x1000007a, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 390 | `0x5f4728` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 391 | `0x5f4728` | **FLOAT_ADD** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 392 | `0x5f4728` | **FLOAT_ADD** | `(register, 0x5028, 4)` | `(register, 0x5028, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 393 | `0x5f4728` | **FLOAT_ADD** | `(register, 0x502c, 4)` | `(register, 0x502c, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 394 | `0x5f4728` | **PIECE** | `(register, 0x5028, 8)` | `(register, 0x502c, 4), (register, 0x5028, 4)` | Concatenate two values into a larger one |
| 395 | `0x5f4730` | **PIECE** | `(stack, 0xfffffffffffffee0, 8)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Concatenate two values into a larger one |
| 396 | `0x5f4734` | **COPY** | `(ram, 0xcd3df0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 397 | `0x5f4740` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec0, 8)` | Pointer subtraction or struct field offset access |
| 398 | `0x5f4748` | **CALL** | `` | `(ram, 0x321560, 8), (unique, 0x23700, 8), (const, 0x5, 4), (unique, 0...` | Direct function call |
| 399 | `0x5f4748` | **INDIRECT** | `(ram, 0xcd3e14, 8)` | `(ram, 0xcd3e14, 8), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x5f4748` | **INDIRECT** | `(ram, 0xcd3e1c, 4)` | `(ram, 0xcd3e1c, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x5f4748` | **INDIRECT** | `(ram, 0xcd3e20, 1)` | `(ram, 0xcd3e20, 1), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x5f4748` | **INDIRECT** | `(ram, 0xcd3e28, 8)` | `(ram, 0xcd3e28, 8), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x5f4748` | **INDIRECT** | `(ram, 0xcd3e30, 4)` | `(ram, 0xcd3e30, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x5f4748` | **INDIRECT** | `(ram, 0xcd3e38, 1)` | `(ram, 0xcd3e38, 1), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x5f4748` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(unique, 0x1000007a, 8), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x5f4748` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(register, 0x5008, 8), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x5f4748` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(register, 0x5028, 8), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x5f4748` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x5f4748` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x5f4748` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x5f4748` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x5f4748` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x5f4748` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x5f4748` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x5f4748` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x5f4748` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x5f4748` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x5f4748` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x5f4748` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x5f4748` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x5f4748` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x5f4748` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x5f4748` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x5f4748` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x5f4748` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x5f4748` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x5f4748` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x5f4748` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x5f4748` | **INDIRECT** | `(stack, 0xffffffffffffff44, 8)` | `(stack, 0xffffffffffffff44, 8), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x5f4748` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x5f4748` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x5f4748` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x5f4748` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x5f4748` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x5f4748` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x5f4748` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x5f4748` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x5f4748` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x5f4748` | **INDIRECT** | `(stack, 0xffffffffffffff74, 8)` | `(stack, 0xffffffffffffff74, 8), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x5f4748` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x5f4748` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x5f4748` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x5f4748` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(register, 0x5020, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x5f4748` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(register, 0x5024, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x5f4748` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x5f4748` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x5f4748` | **INDIRECT** | `(ram, 0xcbb250, 8)` | `(ram, 0xcbb250, 8), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x5f4748` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x5f4748` | **INDIRECT** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x5f4748` | **INDIRECT** | `(ram, 0xcd3df8, 8)` | `(ram, 0xcd3df8, 8), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x5f4748` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x5f4748` | **PTRSUB** | `(unique, 0x10000109, 8)` | `(const, 0x0, 8), (const, 0x5f5e50, 8)` | Pointer subtraction or struct field offset access |
| 453 | `0x5f4750` | **SUBPIECE** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 454 | `0x5f4760` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 455 | `0x5f4780` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x43480000, 4)` | Floating-point division |
| 456 | `0x5f4784` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x43480000, 4)` | Floating-point division |
| 457 | `0x5f478c` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x41700000, 4)` | Floating-point addition |
| 458 | `0x5f4790` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x41700000, 4)` | Floating-point addition |
| 459 | `0x5f479c` | **CALLOTHER** | `(register, 0x5080, 16)` | `(const, 0xae, 4), (const, 0x41700000, 4), (const, 0x4, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 460 | `0x5f47a0` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x43480000, 4)` | Floating-point division |
| 461 | `0x5f47a0` | **FLOAT_DIV** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (const, 0x43480000, 4)` | Floating-point division |
| 462 | `0x5f47a0` | **FLOAT_DIV** | `(register, 0x5028, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x43480000, 4)` | Floating-point division |
| 463 | `0x5f47a0` | **FLOAT_DIV** | `(register, 0x502c, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x43480000, 4)` | Floating-point division |
| 464 | `0x5f47a4` | **PIECE** | `(stack, 0xfffffffffffffed0, 8)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Concatenate two values into a larger one |
| 465 | `0x5f47a8` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x43480000, 4)` | Floating-point division |
| 466 | `0x5f47a8` | **FLOAT_DIV** | `(register, 0x5004, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x43480000, 4)` | Floating-point division |
| 467 | `0x5f47a8` | **FLOAT_DIV** | `(register, 0x5008, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x43480000, 4)` | Floating-point division |
| 468 | `0x5f47a8` | **FLOAT_DIV** | `(register, 0x500c, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x43480000, 4)` | Floating-point division |
| 469 | `0x5f47ac` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point addition |
| 470 | `0x5f47ac` | **FLOAT_ADD** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5084, 4)` | Floating-point addition |
| 471 | `0x5f47ac` | **FLOAT_ADD** | `(register, 0x5028, 4)` | `(register, 0x5028, 4), (register, 0x5088, 4)` | Floating-point addition |
| 472 | `0x5f47ac` | **FLOAT_ADD** | `(register, 0x502c, 4)` | `(register, 0x502c, 4), (register, 0x508c, 4)` | Floating-point addition |
| 473 | `0x5f47ac` | **PIECE** | `(register, 0x5028, 8)` | `(register, 0x502c, 4), (register, 0x5028, 4)` | Concatenate two values into a larger one |
| 474 | `0x5f47ac` | **SUBPIECE** | `(register, 0x5080, 4)` | `(register, 0x5080, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 475 | `0x5f47ac` | **SUBPIECE** | `(register, 0x5084, 4)` | `(register, 0x5080, 16), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 476 | `0x5f47ac` | **SUBPIECE** | `(register, 0x5088, 4)` | `(register, 0x5080, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 477 | `0x5f47ac` | **SUBPIECE** | `(register, 0x508c, 4)` | `(register, 0x5080, 16), (const, 0xc, 4)` | Extract a sub-piece (byte range) from a larger value |
| 478 | `0x5f47b0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point addition |
| 479 | `0x5f47b0` | **FLOAT_ADD** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (register, 0x5084, 4)` | Floating-point addition |
| 480 | `0x5f47b0` | **FLOAT_ADD** | `(register, 0x5008, 4)` | `(register, 0x5008, 4), (register, 0x5088, 4)` | Floating-point addition |
| 481 | `0x5f47b0` | **FLOAT_ADD** | `(register, 0x500c, 4)` | `(register, 0x500c, 4), (register, 0x508c, 4)` | Floating-point addition |
| 482 | `0x5f47b0` | **PIECE** | `(register, 0x5008, 8)` | `(register, 0x500c, 4), (register, 0x5008, 4)` | Concatenate two values into a larger one |
| 483 | `0x5f47b4` | **PIECE** | `(unique, 0x10000092, 8)` | `(unique, 0x10000096, 4), (unique, 0x10000092, 4)` | Concatenate two values into a larger one |
| 484 | `0x5f47b4` | **COPY** | `(unique, 0x10000096, 4)` | `(register, 0x5024, 4)` | Direct copy/assignment of a value |
| 485 | `0x5f47b4` | **COPY** | `(unique, 0x10000092, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 486 | `0x5f47b8` | **PIECE** | `(unique, 0x10000082, 8)` | `(register, 0x5004, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 487 | `0x5f47c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec0, 8)` | Pointer subtraction or struct field offset access |
| 488 | `0x5f47cc` | **CALL** | `` | `(ram, 0x321560, 8), (unique, 0x23700, 8), (const, 0x5, 4), (unique, 0...` | Direct function call |
| 489 | `0x5f47cc` | **INDIRECT** | `(ram, 0xcd3e14, 8)` | `(ram, 0xcd3e14, 8), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x5f47cc` | **INDIRECT** | `(ram, 0xcd3e1c, 4)` | `(ram, 0xcd3e1c, 4), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x5f47cc` | **INDIRECT** | `(ram, 0xcd3e20, 1)` | `(ram, 0xcd3e20, 1), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x5f47cc` | **INDIRECT** | `(ram, 0xcd3e28, 8)` | `(ram, 0xcd3e28, 8), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x5f47cc` | **INDIRECT** | `(ram, 0xcd3e30, 4)` | `(ram, 0xcd3e30, 4), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x5f47cc` | **INDIRECT** | `(ram, 0xcd3e38, 1)` | `(ram, 0xcd3e38, 1), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x5f47cc` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(unique, 0x10000092, 8), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x5f47cc` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(register, 0x5028, 8), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x5f47cc` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x5f47cc` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(unique, 0x10000082, 8), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x5f47cc` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(register, 0x5008, 8), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x5f47cc` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x5f47cc` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x5f47cc` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x5f47cc` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x5f47cc` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x5f47cc` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x5f47cc` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x5f47cc` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x5f47cc` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x5f47cc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x5f47cc` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x5f47cc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x5f47cc` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x5f47cc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x5f47cc` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x5f47cc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x5f47cc` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x5f47cc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x5f47cc` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x5f47cc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x5f47cc` | **INDIRECT** | `(stack, 0xffffffffffffff44, 8)` | `(stack, 0xffffffffffffff44, 8), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x5f47cc` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x5f47cc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x5f47cc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x5f47cc` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x5f47cc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x5f47cc` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x5f47cc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x5f47cc` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x5f47cc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x5f47cc` | **INDIRECT** | `(stack, 0xffffffffffffff74, 8)` | `(stack, 0xffffffffffffff74, 8), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x5f47cc` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x5f47cc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x5f47cc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x5f47cc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x5f47cc` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x5f47cc` | **INDIRECT** | `(ram, 0xcbb250, 8)` | `(ram, 0xcbb250, 8), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x5f47cc` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x5f47cc` | **INDIRECT** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x5f47cc` | **INDIRECT** | `(ram, 0xcd3df8, 8)` | `(ram, 0xcd3df8, 8), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x5f47cc` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x5f47cc` | **PTRSUB** | `(unique, 0x10000111, 8)` | `(const, 0x0, 8), (const, 0x5f6248, 8)` | Pointer subtraction or struct field offset access |
| 542 | `0x5f47f0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 543 | `0x5f47f0` | **COPY** | `(ram, 0xcd3e14, 8)` | `(ram, 0xcd3e14, 8)` | Direct copy/assignment of a value |
| 544 | `0x5f47f0` | **COPY** | `(ram, 0xcd3e1c, 4)` | `(ram, 0xcd3e1c, 4)` | Direct copy/assignment of a value |
| 545 | `0x5f47f0` | **COPY** | `(ram, 0xcd3e20, 1)` | `(ram, 0xcd3e20, 1)` | Direct copy/assignment of a value |
| 546 | `0x5f47f0` | **COPY** | `(ram, 0xcd3e28, 8)` | `(ram, 0xcd3e28, 8)` | Direct copy/assignment of a value |
| 547 | `0x5f47f0` | **COPY** | `(ram, 0xcd3e30, 4)` | `(ram, 0xcd3e30, 4)` | Direct copy/assignment of a value |
| 548 | `0x5f47f0` | **COPY** | `(ram, 0xcd3e38, 1)` | `(ram, 0xcd3e38, 1)` | Direct copy/assignment of a value |
| 549 | `0x5f47f0` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 550 | `0x5f47f0` | **COPY** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8)` | Direct copy/assignment of a value |
| 551 | `0x5f47f0` | **COPY** | `(ram, 0xcbb250, 8)` | `(ram, 0xcbb250, 8)` | Direct copy/assignment of a value |
| 552 | `0x5f47f0` | **COPY** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4)` | Direct copy/assignment of a value |
| 553 | `0x5f47f0` | **COPY** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1)` | Direct copy/assignment of a value |
| 554 | `0x5f47f0` | **COPY** | `(ram, 0xcd3df8, 8)` | `(ram, 0xcd3df8, 8)` | Direct copy/assignment of a value |
| 555 | `0x5f47f0` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PIECE | Concatenate two values into a larger one |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_NEG | Floating-point negation (unary minus) |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| FLOAT_DIV | Floating-point division |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_OR | Bitwise OR |
| FLOAT_ADD | Floating-point addition |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| auVar6 | (register, 0x5080, 16) | ? | — | 1043 | 1827 | 784 |
| fVar7 | (register, 0x5000, 4) | ? | — | 342 | 700 | 358 |
| fVar7 | (register, 0x5100, 4) | ? | — | 153 | 3192 | 3039 |
| pvVar4 | (register, 0x4040, 8) | ? | — | 226 | 3197 | 2971 |
| fVar5 | (register, 0x5040, 4) | ? | — | 171 | 192 | 21 |
| local_120 | (register, 0x5008, 8) | ? | — | 1510 | 2351 | 841 |
| local_120 | (stack, 0xfffffffffffffee0, 8) | ? | — | 2341 | 2350 | 9 |
| local_120 | (stack, 0xfffffffffffffee0, 8) | ? | — | 2350 | 2350 | 0 |
| local_120 | (stack, 0xfffffffffffffee0, 8) | ? | — | 2351 | 2351 | 0 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 2311 | 2321 | 10 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 2321 | 2321 | 0 |
| local_140 | (unique, 0x1000007a, 8) | ? | — | 1457 | 2290 | 833 |
| local_140 | (unique, 0x10000092, 8) | ? | — | 1551 | 2291 | 740 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 2290 | 2290 | 0 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 2291 | 2291 | 0 |
| local_100 | (register, 0x5060, 4) | ? | — | 187 | 3186 | 2999 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 2400 | 2401 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 2401 | 2406 | 5 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 2402 | 2406 | 4 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 352 | 2406 | 2054 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 2403 | 2404 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 1047 | 2405 | 1358 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 2405 | 2405 | 0 |
| local_104 | (register, 0x5020, 4) | ? | — | 177 | 3190 | 3013 |
| local_104 | (stack, 0xfffffffffffffefc, 4) | ? | — | 2387 | 2388 | 1 |
| local_104 | (stack, 0xfffffffffffffefc, 4) | ? | — | 2388 | 2393 | 5 |
| local_104 | (stack, 0xfffffffffffffefc, 4) | ? | — | 2389 | 2393 | 4 |
| local_104 | (stack, 0xfffffffffffffefc, 4) | ? | — | 347 | 2393 | 2046 |
| local_104 | (stack, 0xfffffffffffffefc, 4) | ? | — | 2390 | 2391 | 1 |
| local_104 | (stack, 0xfffffffffffffefc, 4) | ? | — | 1046 | 2392 | 1346 |
| local_104 | (stack, 0xfffffffffffffefc, 4) | ? | — | 2392 | 2392 | 0 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 2361 | 3161 | 800 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 2361 | 2362 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 2362 | 2367 | 5 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 2363 | 2367 | 4 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 2364 | 2367 | 3 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 2355 | 2365 | 10 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 2356 | 2366 | 10 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 2366 | 2366 | 0 |
| local_f0 | (unique, 0x10000279, 4) | ? | — | 2452 | 3187 | 735 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 2452 | 2453 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 2453 | 2458 | 5 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 2454 | 2458 | 4 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 418 | 2458 | 2040 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 2455 | 2456 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 2456 | 2457 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 2457 | 2457 | 0 |
| local_f4 | (unique, 0x10000275, 4) | ? | — | 2439 | 3186 | 747 |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 2439 | 2440 | 1 |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 2440 | 2445 | 5 |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 2441 | 2445 | 4 |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 413 | 2445 | 2032 |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 2442 | 2443 | 1 |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 1011 | 2444 | 1433 |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 2444 | 2444 | 0 |
| local_f8 | (register, 0x5000, 4) | ? | — | 182 | 3188 | 3006 |
| local_f8 | (register, 0x5000, 4) | ? | — | 165 | 182 | 17 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 2426 | 2427 | 1 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 2427 | 2432 | 5 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 2428 | 2432 | 4 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 408 | 2432 | 2024 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 2429 | 2430 | 1 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 1006 | 2431 | 1425 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 2431 | 2431 | 0 |
| local_fc | (unique, 0x10000271, 4) | ? | — | 2413 | 3185 | 772 |
| local_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 2413 | 2414 | 1 |
| local_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 2414 | 2419 | 5 |
| local_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 2415 | 2419 | 4 |
| local_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 357 | 2419 | 2062 |
| local_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 2416 | 2417 | 1 |
| local_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 2417 | 2418 | 1 |
| local_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 2418 | 2418 | 0 |
| local_e0 | (unique, 0x10000285, 4) | ? | — | 2504 | 3190 | 686 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 2504 | 2505 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 2505 | 2510 | 5 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 2506 | 2510 | 4 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 675 | 2510 | 1835 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 2507 | 2508 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 1056 | 2509 | 1453 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 2509 | 2509 | 0 |
| local_e4 | (unique, 0x10000281, 4) | ? | — | 2491 | 3189 | 698 |
| local_e4 | (stack, 0xffffffffffffff1c, 4) | ? | — | 2491 | 2492 | 1 |
| local_e4 | (stack, 0xffffffffffffff1c, 4) | ? | — | 2492 | 2497 | 5 |
| local_e4 | (stack, 0xffffffffffffff1c, 4) | ? | — | 2493 | 2497 | 4 |
| local_e4 | (stack, 0xffffffffffffff1c, 4) | ? | — | 513 | 2497 | 1984 |
| local_e4 | (stack, 0xffffffffffffff1c, 4) | ? | — | 2494 | 2495 | 1 |
| local_e4 | (stack, 0xffffffffffffff1c, 4) | ? | — | 2495 | 2496 | 1 |
| local_e4 | (stack, 0xffffffffffffff1c, 4) | ? | — | 2496 | 2496 | 0 |
| local_e8 | (register, 0x5040, 4) | ? | — | 193 | 3191 | 2998 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 2478 | 2479 | 1 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 2479 | 2484 | 5 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 2480 | 2484 | 4 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 637 | 2484 | 1847 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 2481 | 2482 | 1 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 1055 | 2483 | 1428 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 2483 | 2483 | 0 |
| local_ec | (unique, 0x1000027d, 4) | ? | — | 2465 | 3188 | 723 |
| local_ec | (stack, 0xffffffffffffff14, 4) | ? | — | 2465 | 2466 | 1 |
| local_ec | (stack, 0xffffffffffffff14, 4) | ? | — | 2466 | 2471 | 5 |
| local_ec | (stack, 0xffffffffffffff14, 4) | ? | — | 2467 | 2471 | 4 |
| local_ec | (stack, 0xffffffffffffff14, 4) | ? | — | 632 | 2471 | 1839 |
| local_ec | (stack, 0xffffffffffffff14, 4) | ? | — | 2468 | 2469 | 1 |
| local_ec | (stack, 0xffffffffffffff14, 4) | ? | — | 1054 | 2470 | 1416 |
| local_ec | (stack, 0xffffffffffffff14, 4) | ? | — | 2470 | 2470 | 0 |
| local_cc | (register, 0x5080, 4) | ? | — | 372 | 3193 | 2821 |
| local_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 2573 | 2574 | 1 |
| local_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 2574 | 2575 | 1 |
| local_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 2575 | 2575 | 0 |
| local_d4 | (register, 0x5040, 4) | ? | — | 362 | 2547 | 2185 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 895 | 2548 | 1653 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 2548 | 2549 | 1 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 2549 | 2549 | 0 |
| local_d8 | (unique, 0x1000028d, 4) | ? | — | 2530 | 3192 | 662 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 2530 | 2531 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 2531 | 2536 | 5 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 2532 | 2536 | 4 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 685 | 2536 | 1851 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 2533 | 2534 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 2534 | 2535 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 2535 | 2535 | 0 |
| local_dc | (unique, 0x10000289, 4) | ? | — | 2517 | 3191 | 674 |
| local_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 2517 | 2518 | 1 |
| local_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 2518 | 2523 | 5 |
| local_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 2519 | 2523 | 4 |
| local_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 680 | 2523 | 1843 |
| local_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 2520 | 2521 | 1 |
| local_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 1057 | 2522 | 1465 |
| local_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 2522 | 2522 | 0 |
| local_b4 | (unique, 0x10000291, 4) | ? | — | 2645 | 3193 | 548 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 2645 | 2646 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 2646 | 2647 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 2647 | 2647 | 0 |
| local_bc | (stack, 0xffffffffffffff44, 8) | ? | — | 2624 | 2632 | 8 |
| local_bc | (stack, 0xffffffffffffff44, 8) | ? | — | 2632 | 2633 | 1 |
| local_bc | (stack, 0xffffffffffffff44, 8) | ? | — | 2633 | 2634 | 1 |
| local_bc | (stack, 0xffffffffffffff44, 8) | ? | — | 2634 | 2634 | 0 |
| local_c0 | (register, 0x5080, 4) | ? | — | 433 | 3194 | 2761 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 2613 | 2614 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 2614 | 2615 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 2615 | 2615 | 0 |
| local_c8 | (register, 0x5040, 4) | ? | — | 423 | 2587 | 2164 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 899 | 2588 | 1689 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 2588 | 2589 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 2589 | 2589 | 0 |
| local_9c | (register, 0x50a0, 4) | ? | — | 526 | 3195 | 2669 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 2717 | 2718 | 1 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 2718 | 2719 | 1 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 2719 | 2719 | 0 |
| local_a4 | (register, 0x5060, 4) | ? | — | 642 | 2691 | 2049 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 901 | 2692 | 1791 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 2692 | 2693 | 1 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 2693 | 2693 | 0 |
| local_a8 | (unique, 0x10000295, 4) | ? | — | 2677 | 3194 | 517 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 2677 | 2678 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 2678 | 2679 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 2679 | 2679 | 0 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 2656 | 2664 | 8 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 2664 | 2665 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 2665 | 2666 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 2666 | 2666 | 0 |
| local_84 | (unique, 0x10000299, 4) | ? | — | 2789 | 3195 | 406 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 2789 | 2790 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 2790 | 2791 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 2791 | 2791 | 0 |
| local_8c | (stack, 0xffffffffffffff74, 8) | ? | — | 2768 | 2776 | 8 |
| local_8c | (stack, 0xffffffffffffff74, 8) | ? | — | 2776 | 2777 | 1 |
| local_8c | (stack, 0xffffffffffffff74, 8) | ? | — | 2777 | 2778 | 1 |
| local_8c | (stack, 0xffffffffffffff74, 8) | ? | — | 2778 | 2778 | 0 |
| local_90 | (register, 0x5000, 4) | ? | — | 700 | 3196 | 2496 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 2757 | 2758 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 2758 | 2759 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 2759 | 2759 | 0 |
| local_98 | (register, 0x5060, 4) | ? | — | 690 | 2731 | 2041 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 853 | 2732 | 1879 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 2732 | 2733 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 2733 | 2733 | 0 |
| local_78 | (unique, 0x1000029d, 4) | ? | — | 2821 | 3196 | 375 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 2821 | 2822 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 2822 | 2823 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 2823 | 2823 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2800 | 2808 | 8 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2808 | 2809 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2809 | 2810 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2810 | 2810 | 0 |
| uStack_138 | (register, 0x5008, 8) | ? | — | 1506 | 2303 | 797 |
| uStack_138 | (register, 0x5028, 8) | ? | — | 1609 | 2304 | 695 |
| uStack_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 2303 | 2303 | 0 |
| uStack_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 2304 | 2304 | 0 |
| uStack_128 | (unique, 0x10000082, 8) | ? | — | 1458 | 2334 | 876 |
| uStack_128 | (register, 0x5028, 8) | ? | — | 1603 | 2333 | 730 |
| uStack_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 2333 | 2333 | 0 |
| uStack_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 2334 | 2334 | 0 |
| fStack_12c | (register, 0x5024, 4) | ? | — | 923 | 3019 | 2096 |
| fStack_12c | (stack, 0xfffffffffffffed4, 4) | ? | — | 3019 | 3019 | 0 |
| fStack_c4 | (register, 0x5060, 4) | ? | — | 428 | 2600 | 2172 |
| fStack_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 900 | 2601 | 1701 |
| fStack_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 2601 | 2602 | 1 |
| fStack_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 2602 | 2602 | 0 |
| fStack_d0 | (register, 0x5060, 4) | ? | — | 367 | 2560 | 2193 |
| fStack_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 896 | 2561 | 1665 |
| fStack_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 2561 | 2562 | 1 |
| fStack_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 2562 | 2562 | 0 |
| pRVar2 | (unique, 0x10000259, 8) | ? | — | 3138 | 3182 | 44 |
| iVar3 | (register, 0x4000, 4) | ? | — | 70 | 71 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 107 | 108 | 1 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 1183 | 3167 | 1984 |
| pCVar1 | (unique, 0x10000261, 8) | ? | — | 1183 | 3183 | 2000 |
| pCVar1 | (unique, 0x10000269, 8) | ? | — | 1183 | 3184 | 2001 |
| fStack_a0 | (register, 0x5080, 4) | ? | — | 647 | 2704 | 2057 |
| fStack_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 902 | 2705 | 1803 |
| fStack_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2705 | 2706 | 1 |
| fStack_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2706 | 2706 | 0 |
| fStack_94 | (register, 0x5080, 4) | ? | — | 695 | 2744 | 2049 |
| fStack_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 858 | 2745 | 1887 |
| fStack_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 2745 | 2746 | 1 |
| fStack_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 2746 | 2746 | 0 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x5f44d8 | FLOAT_MULT@0x5f4518, INDIRECT@0x5f46b4 |
| local_104 | (stack, 0xfffffffffffffefc, 4) | 0x5f44d8 | FLOAT_MULT@0x5f4514, INDIRECT@0x5f46b4 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | 0x5f44d8 | INDIRECT@0x5f46b4 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | 0x5f44d8 | FLOAT_MULT@0x5f4554, INDIRECT@0x5f46b4 |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | 0x5f44d8 | FLOAT_MULT@0x5f4550, INDIRECT@0x5f46b4 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | 0x5f44d8 | FLOAT_MULT@0x5f454c, INDIRECT@0x5f46b4 |
| local_fc | (stack, 0xffffffffffffff04, 4) | 0x5f44d8 | FLOAT_MULT@0x5f451c, INDIRECT@0x5f46b4 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | 0x5f44d8 | FLOAT_MULT@0x5f4630, INDIRECT@0x5f46b4 |
| local_e4 | (stack, 0xffffffffffffff1c, 4) | 0x5f44d8 | FLOAT_MULT@0x5f45b4, INDIRECT@0x5f46b4 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | 0x5f44d8 | FLOAT_MULT@0x5f4618, INDIRECT@0x5f46b4 |
| local_ec | (stack, 0xffffffffffffff14, 4) | 0x5f44d8 | FLOAT_MULT@0x5f4614, INDIRECT@0x5f46b4 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | 0x5f44d8 | FLOAT_MULT@0x5f4638, INDIRECT@0x5f46b4 |
| local_dc | (stack, 0xffffffffffffff24, 4) | 0x5f44d8 | FLOAT_MULT@0x5f4634, INDIRECT@0x5f46b4 |
| pCVar1 | (unique, 0x3b500, 8) | 0x5f44fc | PTRSUB@0x5f4500, PTRSUB@0x5f4530, PTRSUB@0x5f4530 |

### SSA Def-Use Graph

Nodes: 216 | Edges: 474

## Decompiler AST

Nodes: 1125 | Edges: 1124

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5f43bc | — |
| block_1 | BlockNode | B1 | 0x5f43f0 | — |
| block_2 | BlockNode | B2 | 0x5f4400 | — |
| block_3 | BlockNode | B3 | 0x5f440c | — |
| block_4 | BlockNode | B4 | 0x5f441c | — |
| block_5 | BlockNode | B5 | 0x5f442c | — |
| block_6 | BlockNode | B6 | 0x5f4438 | — |
| block_7 | BlockNode | B7 | 0x5f44d0 | — |
| block_8 | BlockNode | B8 | 0x5f44c8 | — |
| block_9 | BlockNode | B9 | 0x5f44d8 | — |
| block_10 | BlockNode | B10 | 0x5f44fc | — |
| block_11 | BlockNode | B11 | 0x5f44fc | — |
| stmt_0 | StmtNode | assignment | 0x5f43ec | 0 |
| expr_1 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000da, 1), (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | branch | 0x5f43ec | 1 |
| expr_3 | ExprNode | None (ram, 0x5f440c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x5f43ec | 2 |
| expr_5 | ExprNode | (unique, 0x100000da, 1) (ram, 0xcd3e20, 1), (const, 0x1, 1) | — | — |
| stmt_6 | StmtNode | call | 0x5f43f8 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 4) (ram, 0x327660, 8), (unique, 0x10000121, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5f43f8 | 4 |
| expr_9 | ExprNode | (ram, 0xcd3e14, 8) (ram, 0xcd3e14, 8), (const, 0x46, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x5f43f8 | 5 |
| expr_11 | ExprNode | (ram, 0xcd3e1c, 4) (ram, 0xcd3e1c, 4), (const, 0x46, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x5f43f8 | 6 |
| expr_13 | ExprNode | (ram, 0xcd3e20, 1) (ram, 0xcd3e20, 1), (const, 0x46, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x5f43f8 | 7 |
| expr_15 | ExprNode | (ram, 0xcd3e28, 8) (ram, 0xcd3e28, 8), (const, 0x46, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x5f43f8 | 8 |
| expr_17 | ExprNode | (ram, 0xcd3e30, 4) (ram, 0xcd3e30, 4), (const, 0x46, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x5f43f8 | 9 |
| expr_19 | ExprNode | (ram, 0xcd3e38, 1) (ram, 0xcd3e38, 1), (const, 0x46, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x5f43f8 | 10 |
| expr_21 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x46, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x5f43f8 | 11 |
| expr_23 | ExprNode | (ram, 0xcbb200, 8) (ram, 0xcbb200, 8), (const, 0x46, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5f43f8 | 12 |
| expr_25 | ExprNode | (ram, 0xcbb250, 8) (ram, 0xcbb250, 8), (const, 0x46, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x5f43f8 | 13 |
| expr_27 | ExprNode | (ram, 0xcbb258, 4) (ram, 0xcbb258, 4), (const, 0x46, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x5f43f8 | 14 |
| expr_29 | ExprNode | (ram, 0xcd3df0, 1) (ram, 0xcd3df0, 1), (const, 0x46, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x5f43f8 | 15 |
| expr_31 | ExprNode | (ram, 0xcd3df8, 8) (ram, 0xcd3df8, 8), (const, 0x46, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x5f43f8 | 16 |
| expr_33 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x46, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x5f43f8 | 17 |
| expr_35 | ExprNode | (unique, 0x10000121, 8) (const, 0x0, 8), (const, 0xcd3e20, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5f43fc | 18 |
| expr_37 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x5f43fc | 19 |
| expr_39 | ExprNode | None (ram, 0x5f440c, 1), (unique, 0x31500, 1) | — | — |
| stmt_40 | StmtNode | call | 0x5f4408 | 20 |
| expr_41 | ExprNode | None (ram, 0x32b5b0, 8), (unique, 0x10000129, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5f4408 | 21 |
| expr_43 | ExprNode | (ram, 0xcd3e14, 8) (ram, 0xcd3e14, 8), (const, 0x52, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x5f4408 | 22 |
| expr_45 | ExprNode | (ram, 0xcd3e1c, 4) (ram, 0xcd3e1c, 4), (const, 0x52, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x5f4408 | 23 |
| expr_47 | ExprNode | (ram, 0xcd3e20, 1) (ram, 0xcd3e20, 1), (const, 0x52, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x5f4408 | 24 |
| expr_49 | ExprNode | (ram, 0xcd3e28, 8) (ram, 0xcd3e28, 8), (const, 0x52, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x5f4408 | 25 |
| expr_51 | ExprNode | (ram, 0xcd3e30, 4) (ram, 0xcd3e30, 4), (const, 0x52, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5f4408 | 26 |
| expr_53 | ExprNode | (ram, 0xcd3e38, 1) (ram, 0xcd3e38, 1), (const, 0x52, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x5f4408 | 27 |
| expr_55 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x52, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x5f4408 | 28 |
| expr_57 | ExprNode | (ram, 0xcbb200, 8) (ram, 0xcbb200, 8), (const, 0x52, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x5f4408 | 29 |
| expr_59 | ExprNode | (ram, 0xcbb250, 8) (ram, 0xcbb250, 8), (const, 0x52, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x5f4408 | 30 |
| expr_61 | ExprNode | (ram, 0xcbb258, 4) (ram, 0xcbb258, 4), (const, 0x52, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x5f4408 | 31 |
| expr_63 | ExprNode | (ram, 0xcd3df0, 1) (ram, 0xcd3df0, 1), (const, 0x52, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5f4408 | 32 |
| expr_65 | ExprNode | (ram, 0xcd3df8, 8) (ram, 0xcd3df8, 8), (const, 0x52, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x5f4408 | 33 |
| expr_67 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x52, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x5f4408 | 34 |
| expr_69 | ExprNode | (unique, 0x10000129, 8) (const, 0x0, 8), (const, 0xcd3e20, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x5f440c | 35 |
| expr_71 | ExprNode | (ram, 0xcd3e14, 8) (ram, 0xcd3e14, 8), (ram, 0xcd3e14, 8), (ram, 0xcd3e14, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x5f440c | 36 |
| expr_73 | ExprNode | (ram, 0xcd3e1c, 4) (ram, 0xcd3e1c, 4), (ram, 0xcd3e1c, 4), (ram, 0xcd3e1c, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x5f440c | 37 |
| expr_75 | ExprNode | (ram, 0xcd3e20, 1) (ram, 0xcd3e20, 1), (ram, 0xcd3e20, 1), (ram, 0xcd3e20, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x5f440c | 38 |
| expr_77 | ExprNode | (ram, 0xcd3e28, 8) (ram, 0xcd3e28, 8), (ram, 0xcd3e28, 8), (ram, 0xcd3e28, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x5f440c | 39 |
| expr_79 | ExprNode | (ram, 0xcd3e30, 4) (ram, 0xcd3e30, 4), (ram, 0xcd3e30, 4), (ram, 0xcd3e30, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x5f440c | 40 |
| expr_81 | ExprNode | (ram, 0xcd3e38, 1) (ram, 0xcd3e38, 1), (ram, 0xcd3e38, 1), (ram, 0xcd3e38, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x5f440c | 41 |
| expr_83 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x5f440c | 42 |
| expr_85 | ExprNode | (ram, 0xcbb200, 8) (ram, 0xcbb200, 8), (ram, 0xcbb200, 8), (ram, 0xcbb200, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x5f440c | 43 |
| expr_87 | ExprNode | (ram, 0xcbb250, 8) (ram, 0xcbb250, 8), (ram, 0xcbb250, 8), (ram, 0xcbb250, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x5f440c | 44 |
| expr_89 | ExprNode | (ram, 0xcbb258, 4) (ram, 0xcbb258, 4), (ram, 0xcbb258, 4), (ram, 0xcbb258, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x5f440c | 45 |
| expr_91 | ExprNode | (ram, 0xcd3df0, 1) (ram, 0xcd3df0, 1), (ram, 0xcd3df0, 1), (ram, 0xcd3df0, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x5f440c | 46 |
| expr_93 | ExprNode | (ram, 0xcd3df8, 8) (ram, 0xcd3df8, 8), (ram, 0xcd3df8, 8), (ram, 0xcd3df8, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x5f440c | 47 |
| expr_95 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2) | — | — |
| stmt_96 | StmtNode | assignment | 0x5f4418 | 48 |
| expr_97 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000db, 1), (const, 0x0, 1) | — | — |
| stmt_98 | StmtNode | branch | 0x5f4418 | 49 |
| expr_99 | ExprNode | None (ram, 0x5f4438, 1), (unique, 0x30c00, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x5f4418 | 50 |
| expr_101 | ExprNode | (unique, 0x100000db, 1) (ram, 0xcd3e38, 1), (const, 0x1, 1) | — | — |
| stmt_102 | StmtNode | call | 0x5f4424 | 51 |
| expr_103 | ExprNode | (register, 0x4000, 4) (ram, 0x327660, 8), (unique, 0x10000131, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x5f4424 | 52 |
| expr_105 | ExprNode | (ram, 0xcd3e14, 8) (ram, 0xcd3e14, 8), (const, 0x6b, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x5f4424 | 53 |
| expr_107 | ExprNode | (ram, 0xcd3e1c, 4) (ram, 0xcd3e1c, 4), (const, 0x6b, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x5f4424 | 54 |
| expr_109 | ExprNode | (ram, 0xcd3e20, 1) (ram, 0xcd3e20, 1), (const, 0x6b, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x5f4424 | 55 |
| expr_111 | ExprNode | (ram, 0xcd3e28, 8) (ram, 0xcd3e28, 8), (const, 0x6b, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x5f4424 | 56 |
| expr_113 | ExprNode | (ram, 0xcd3e30, 4) (ram, 0xcd3e30, 4), (const, 0x6b, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x5f4424 | 57 |
| expr_115 | ExprNode | (ram, 0xcd3e38, 1) (ram, 0xcd3e38, 1), (const, 0x6b, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x5f4424 | 58 |
| expr_117 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x6b, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x5f4424 | 59 |
| expr_119 | ExprNode | (ram, 0xcbb200, 8) (ram, 0xcbb200, 8), (const, 0x6b, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x5f4424 | 60 |
| expr_121 | ExprNode | (ram, 0xcbb250, 8) (ram, 0xcbb250, 8), (const, 0x6b, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x5f4424 | 61 |
| expr_123 | ExprNode | (ram, 0xcbb258, 4) (ram, 0xcbb258, 4), (const, 0x6b, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x5f4424 | 62 |
| expr_125 | ExprNode | (ram, 0xcd3df0, 1) (ram, 0xcd3df0, 1), (const, 0x6b, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x5f4424 | 63 |
| expr_127 | ExprNode | (ram, 0xcd3df8, 8) (ram, 0xcd3df8, 8), (const, 0x6b, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x5f4424 | 64 |
| expr_129 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x6b, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x5f4424 | 65 |
| expr_131 | ExprNode | (unique, 0x10000131, 8) (const, 0x0, 8), (const, 0xcd3e38, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x5f4428 | 66 |
| expr_133 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_134 | StmtNode | branch | 0x5f4428 | 67 |
| expr_135 | ExprNode | None (ram, 0x5f4438, 1), (unique, 0x31500, 1) | — | — |
| stmt_136 | StmtNode | call | 0x5f4434 | 68 |
| expr_137 | ExprNode | None (ram, 0x32b5b0, 8), (unique, 0x10000139, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x5f4434 | 69 |
| expr_139 | ExprNode | (ram, 0xcd3e14, 8) (ram, 0xcd3e14, 8), (const, 0x77, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x5f4434 | 70 |
| expr_141 | ExprNode | (ram, 0xcd3e1c, 4) (ram, 0xcd3e1c, 4), (const, 0x77, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x5f4434 | 71 |
| expr_143 | ExprNode | (ram, 0xcd3e20, 1) (ram, 0xcd3e20, 1), (const, 0x77, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x5f4434 | 72 |
| expr_145 | ExprNode | (ram, 0xcd3e28, 8) (ram, 0xcd3e28, 8), (const, 0x77, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x5f4434 | 73 |
| expr_147 | ExprNode | (ram, 0xcd3e30, 4) (ram, 0xcd3e30, 4), (const, 0x77, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x5f4434 | 74 |
| expr_149 | ExprNode | (ram, 0xcd3e38, 1) (ram, 0xcd3e38, 1), (const, 0x77, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x5f4434 | 75 |
| expr_151 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x77, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x5f4434 | 76 |
| expr_153 | ExprNode | (ram, 0xcbb200, 8) (ram, 0xcbb200, 8), (const, 0x77, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x5f4434 | 77 |
| expr_155 | ExprNode | (ram, 0xcbb250, 8) (ram, 0xcbb250, 8), (const, 0x77, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x5f4434 | 78 |
| expr_157 | ExprNode | (ram, 0xcbb258, 4) (ram, 0xcbb258, 4), (const, 0x77, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x5f4434 | 79 |
| expr_159 | ExprNode | (ram, 0xcd3df0, 1) (ram, 0xcd3df0, 1), (const, 0x77, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x5f4434 | 80 |
| expr_161 | ExprNode | (ram, 0xcd3df8, 8) (ram, 0xcd3df8, 8), (const, 0x77, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x5f4434 | 81 |
| expr_163 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x77, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x5f4434 | 82 |
| expr_165 | ExprNode | (unique, 0x10000139, 8) (const, 0x0, 8), (const, 0xcd3e38, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x5f4438 | 83 |
| expr_167 | ExprNode | (ram, 0xcd3e14, 8) (ram, 0xcd3e14, 8), (ram, 0xcd3e14, 8), (ram, 0xcd3e14, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x5f4438 | 84 |
| expr_169 | ExprNode | (ram, 0xcd3e1c, 4) (ram, 0xcd3e1c, 4), (ram, 0xcd3e1c, 4), (ram, 0xcd3e1c, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x5f4438 | 85 |
| expr_171 | ExprNode | (ram, 0xcd3e20, 1) (ram, 0xcd3e20, 1), (ram, 0xcd3e20, 1), (ram, 0xcd3e20, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x5f4438 | 86 |
| expr_173 | ExprNode | (ram, 0xcd3e28, 8) (ram, 0xcd3e28, 8), (ram, 0xcd3e28, 8), (ram, 0xcd3e28, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x5f4438 | 87 |
| expr_175 | ExprNode | (ram, 0xcd3e30, 4) (ram, 0xcd3e30, 4), (ram, 0xcd3e30, 4), (ram, 0xcd3e30, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x5f4438 | 88 |
| expr_177 | ExprNode | (ram, 0xcd3e38, 1) (ram, 0xcd3e38, 1), (ram, 0xcd3e38, 1), (ram, 0xcd3e38, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x5f4438 | 89 |
| expr_179 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x5f4438 | 90 |
| expr_181 | ExprNode | (ram, 0xcbb200, 8) (ram, 0xcbb200, 8), (ram, 0xcbb200, 8), (ram, 0xcbb200, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x5f4438 | 91 |
| expr_183 | ExprNode | (ram, 0xcbb250, 8) (ram, 0xcbb250, 8), (ram, 0xcbb250, 8), (ram, 0xcbb250, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x5f4438 | 92 |
| expr_185 | ExprNode | (ram, 0xcbb258, 4) (ram, 0xcbb258, 4), (ram, 0xcbb258, 4), (ram, 0xcbb258, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x5f4438 | 93 |
| expr_187 | ExprNode | (ram, 0xcd3df0, 1) (ram, 0xcd3df0, 1), (ram, 0xcd3df0, 1), (ram, 0xcd3df0, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x5f4438 | 94 |
| expr_189 | ExprNode | (ram, 0xcd3df8, 8) (ram, 0xcd3df8, 8), (ram, 0xcd3df8, 8), (ram, 0xcd3df8, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x5f4438 | 95 |
| expr_191 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2) | — | — |
| stmt_192 | StmtNode | assignment | 0x5f4438 | 96 |
| expr_193 | ExprNode | (unique, 0x10000259, 8) (ram, 0xcbb200, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x5f4444 | 97 |
| expr_195 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff2c, 8) | — | — |
| stmt_196 | StmtNode | load | 0x5f445c | 98 |
| expr_197 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x5f445c | 99 |
| expr_199 | ExprNode | (unique, 0xc000, 8) (ram, 0xcbb200, 8), (const, 0xac, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x5f4460 | 100 |
| expr_201 | ExprNode | (stack, 0xfffffffffffffef0, 8) (stack, 0xfffffffffffffef4, 4), (stack, 0xffff... | — | — |
| stmt_202 | StmtNode | assignment | 0x5f4460 | 101 |
| expr_203 | ExprNode | (stack, 0xfffffffffffffef0, 4) (const, 0x0, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x5f4460 | 102 |
| expr_205 | ExprNode | (stack, 0xfffffffffffffef4, 4) (const, 0x0, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x5f4464 | 103 |
| expr_207 | ExprNode | (stack, 0xfffffffffffffef8, 4) (const, 0x0, 4) | — | — |
| stmt_208 | StmtNode | load | 0x5f4468 | 104 |
| expr_209 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000159, 8) | — | — |
| stmt_210 | StmtNode | load | 0x5f4468 | 105 |
| expr_211 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x5f4468 | 106 |
| expr_213 | ExprNode | (unique, 0xef00, 8) (ram, 0xcbb200, 8), (const, 0x90, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x5f4468 | 107 |
| expr_215 | ExprNode | (unique, 0x10000159, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x5f4468 | 108 |
| expr_217 | ExprNode | (unique, 0x10000161, 8) (ram, 0xcbb200, 8), (const, 0x90, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x5f4468 | 109 |
| expr_219 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000161, 8), (const, 0x4, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x5f446c | 110 |
| expr_221 | ExprNode | (unique, 0x19a400, 4) (register, 0x5100, 4), (register, 0x5000, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x5f446c | 111 |
| expr_223 | ExprNode | (register, 0x5020, 4) (unique, 0x19a400, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x5f4470 | 112 |
| expr_225 | ExprNode | (register, 0x5000, 4) (register, 0x5100, 4), (register, 0x5000, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x5f4474 | 113 |
| expr_227 | ExprNode | (register, 0x5060, 4) (register, 0x5100, 4), (register, 0x5040, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x5f4478 | 114 |
| expr_229 | ExprNode | (unique, 0x19a400, 4) (register, 0x5100, 4), (register, 0x5040, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x5f4478 | 115 |
| expr_231 | ExprNode | (register, 0x5040, 4) (unique, 0x19a400, 4) | — | — |
| stmt_232 | StmtNode | call | 0x5f4494 | 116 |
| expr_233 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x60, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x5f4494 | 117 |
| expr_235 | ExprNode | (ram, 0xcd3e14, 8) (ram, 0xcd3e14, 8), (const, 0xdf, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x5f4494 | 118 |
| expr_237 | ExprNode | (ram, 0xcd3e1c, 4) (ram, 0xcd3e1c, 4), (const, 0xdf, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x5f4494 | 119 |
| expr_239 | ExprNode | (ram, 0xcd3e20, 1) (ram, 0xcd3e20, 1), (const, 0xdf, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x5f4494 | 120 |
| expr_241 | ExprNode | (ram, 0xcd3e28, 8) (ram, 0xcd3e28, 8), (const, 0xdf, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x5f4494 | 121 |
| expr_243 | ExprNode | (ram, 0xcd3e30, 4) (ram, 0xcd3e30, 4), (const, 0xdf, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x5f4494 | 122 |
| expr_245 | ExprNode | (ram, 0xcd3e38, 1) (ram, 0xcd3e38, 1), (const, 0xdf, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x5f4494 | 123 |
| expr_247 | ExprNode | (stack, 0xfffffffffffffef0, 8) (stack, 0xfffffffffffffef0, 8), (const, 0xdf, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x5f4494 | 124 |
| expr_249 | ExprNode | (stack, 0xfffffffffffffef8, 4) (stack, 0xfffffffffffffef8, 4), (const, 0xdf, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x5f4494 | 125 |
| expr_251 | ExprNode | (stack, 0xfffffffffffffefc, 4) (register, 0x5020, 4), (const, 0xdf, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x5f4494 | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffff00, 4) (register, 0x5060, 4), (const, 0xdf, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x5f4494 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffff04, 4) (unique, 0x10000271, 4), (const, 0xdf, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x5f4494 | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffff08, 4) (register, 0x5000, 4), (const, 0xdf, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x5f4494 | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffff0c, 4) (unique, 0x10000275, 4), (const, 0xdf, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x5f4494 | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffff10, 4) (unique, 0x10000279, 4), (const, 0xdf, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x5f4494 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffff14, 4) (unique, 0x1000027d, 4), (const, 0xdf, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x5f4494 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffff18, 4) (register, 0x5040, 4), (const, 0xdf, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x5f4494 | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffff1c, 4) (unique, 0x10000281, 4), (const, 0xdf, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x5f4494 | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffff20, 4) (unique, 0x10000285, 4), (const, 0xdf, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x5f4494 | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffff24, 4) (unique, 0x10000289, 4), (const, 0xdf, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x5f4494 | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffff28, 4) (unique, 0x1000028d, 4), (const, 0xdf, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x5f4494 | 137 |
| expr_275 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xdf, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x5f4494 | 138 |
| expr_277 | ExprNode | (ram, 0xcbb200, 8) (ram, 0xcbb200, 8), (const, 0xdf, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x5f4494 | 139 |
| expr_279 | ExprNode | (ram, 0xcbb250, 8) (ram, 0xcbb250, 8), (const, 0xdf, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x5f4494 | 140 |
| expr_281 | ExprNode | (ram, 0xcbb258, 4) (ram, 0xcbb258, 4), (const, 0xdf, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x5f4494 | 141 |
| expr_283 | ExprNode | (ram, 0xcd3df0, 1) (ram, 0xcd3df0, 1), (const, 0xdf, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x5f4494 | 142 |
| expr_285 | ExprNode | (ram, 0xcd3df8, 8) (ram, 0xcd3df8, 8), (const, 0xdf, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x5f4494 | 143 |
| expr_287 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0xdf, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x5f4494 | 144 |
| expr_289 | ExprNode | (unique, 0x10000271, 4) (register, 0x5100, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x5f4494 | 145 |
| expr_291 | ExprNode | (unique, 0x10000275, 4) (register, 0x5060, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x5f4494 | 146 |
| expr_293 | ExprNode | (unique, 0x10000279, 4) (register, 0x5100, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x5f4494 | 147 |
| expr_295 | ExprNode | (unique, 0x1000027d, 4) (register, 0x5000, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x5f4494 | 148 |
| expr_297 | ExprNode | (unique, 0x10000281, 4) (register, 0x5100, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x5f4494 | 149 |
| expr_299 | ExprNode | (unique, 0x10000285, 4) (register, 0x5020, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x5f4494 | 150 |
| expr_301 | ExprNode | (unique, 0x10000289, 4) (register, 0x5040, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x5f4494 | 151 |
| expr_303 | ExprNode | (unique, 0x1000028d, 4) (register, 0x5100, 4) | — | — |
| stmt_304 | StmtNode | load | 0x5f449c | 152 |
| expr_305 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x5f449c | 153 |
| expr_307 | ExprNode | (unique, 0x10000171, 8) (unique, 0x10000259, 8), (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x5f449c | 154 |
| expr_309 | ExprNode | (unique, 0x100001d1, 8) (unique, 0x10000171, 8), (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x5f449c | 155 |
| expr_311 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001d1, 8), (const, 0x8, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x5f44a4 | 156 |
| expr_313 | ExprNode | (unique, 0x100002a9, 8) (unique, 0x100002a1, 8), (const, 0x20, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x5f44a4 | 157 |
| expr_315 | ExprNode | (unique, 0x100002a1, 8) (register, 0x4040, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x5f44a4 | 158 |
| expr_317 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002a9, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x5f44a8 | 159 |
| expr_319 | ExprNode | (ram, 0xcd3df8, 8) (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | call | 0x5f44ac | 160 |
| expr_321 | ExprNode | None (ram, 0x319f30, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x5f44ac | 161 |
| expr_323 | ExprNode | (ram, 0xcd3e14, 8) (ram, 0xcd3e14, 8), (const, 0xf0, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x5f44ac | 162 |
| expr_325 | ExprNode | (ram, 0xcd3e1c, 4) (ram, 0xcd3e1c, 4), (const, 0xf0, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x5f44ac | 163 |
| expr_327 | ExprNode | (ram, 0xcd3e20, 1) (ram, 0xcd3e20, 1), (const, 0xf0, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x5f44ac | 164 |
| expr_329 | ExprNode | (ram, 0xcd3e28, 8) (ram, 0xcd3e28, 8), (const, 0xf0, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x5f44ac | 165 |
| expr_331 | ExprNode | (ram, 0xcd3e30, 4) (ram, 0xcd3e30, 4), (const, 0xf0, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x5f44ac | 166 |
| expr_333 | ExprNode | (ram, 0xcd3e38, 1) (ram, 0xcd3e38, 1), (const, 0xf0, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x5f44ac | 167 |
| expr_335 | ExprNode | (stack, 0xfffffffffffffef0, 8) (stack, 0xfffffffffffffef0, 8), (const, 0xf0, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x5f44ac | 168 |
| expr_337 | ExprNode | (stack, 0xfffffffffffffef8, 4) (stack, 0xfffffffffffffef8, 4), (const, 0xf0, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x5f44ac | 169 |
| expr_339 | ExprNode | (stack, 0xfffffffffffffefc, 4) (stack, 0xfffffffffffffefc, 4), (const, 0xf0, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x5f44ac | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffff00, 4) (stack, 0xffffffffffffff00, 4), (const, 0xf0, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x5f44ac | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffff04, 4) (stack, 0xffffffffffffff04, 4), (const, 0xf0, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x5f44ac | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (const, 0xf0, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x5f44ac | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffff0c, 4) (stack, 0xffffffffffffff0c, 4), (const, 0xf0, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x5f44ac | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffff10, 4) (stack, 0xffffffffffffff10, 4), (const, 0xf0, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x5f44ac | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffff14, 4) (stack, 0xffffffffffffff14, 4), (const, 0xf0, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x5f44ac | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0xf0, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x5f44ac | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffff1c, 4) (stack, 0xffffffffffffff1c, 4), (const, 0xf0, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x5f44ac | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (const, 0xf0, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x5f44ac | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffff24, 4) (stack, 0xffffffffffffff24, 4), (const, 0xf0, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x5f44ac | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0xf0, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x5f44ac | 181 |
| expr_363 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xf0, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x5f44ac | 182 |
| expr_365 | ExprNode | (ram, 0xcbb200, 8) (ram, 0xcbb200, 8), (const, 0xf0, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x5f44ac | 183 |
| expr_367 | ExprNode | (ram, 0xcbb250, 8) (ram, 0xcbb250, 8), (const, 0xf0, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x5f44ac | 184 |
| expr_369 | ExprNode | (ram, 0xcbb258, 4) (ram, 0xcbb258, 4), (const, 0xf0, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x5f44ac | 185 |
| expr_371 | ExprNode | (ram, 0xcd3df0, 1) (ram, 0xcd3df0, 1), (const, 0xf0, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x5f44ac | 186 |
| expr_373 | ExprNode | (ram, 0xcd3df8, 8) (ram, 0xcd3df8, 8), (const, 0xf0, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x5f44ac | 187 |
| expr_375 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0xf0, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x5f44c0 | 188 |
| expr_377 | ExprNode | (register, 0x108, 1) (ram, 0xd18350, 2), (const, 0xffff, 2) | — | — |
| stmt_378 | StmtNode | branch | 0x5f44c4 | 189 |
| expr_379 | ExprNode | None (ram, 0x5f44d0, 1), (register, 0x108, 1) | — | — |
| stmt_380 | StmtNode | assignment | 0x5f44c8 | 190 |
| expr_381 | ExprNode | (unique, 0x22f00, 2) (ram, 0xd18350, 2), (const, 0x1, 2) | — | — |
| stmt_382 | StmtNode | branch | 0x5f44cc | 191 |
| expr_383 | ExprNode | None (ram, 0x5f44d8, 1) | — | — |
| stmt_384 | StmtNode | call | 0x5f44d0 | 192 |
| expr_385 | ExprNode | None (ram, 0x330a60, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x5f44d0 | 193 |
| expr_387 | ExprNode | (ram, 0xcd3e14, 8) (ram, 0xcd3e14, 8), (const, 0x474, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x5f44d0 | 194 |
| expr_389 | ExprNode | (ram, 0xcd3e1c, 4) (ram, 0xcd3e1c, 4), (const, 0x474, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x5f44d0 | 195 |
| expr_391 | ExprNode | (ram, 0xcd3e20, 1) (ram, 0xcd3e20, 1), (const, 0x474, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x5f44d0 | 196 |
| expr_393 | ExprNode | (ram, 0xcd3e28, 8) (ram, 0xcd3e28, 8), (const, 0x474, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x5f44d0 | 197 |
| expr_395 | ExprNode | (ram, 0xcd3e30, 4) (ram, 0xcd3e30, 4), (const, 0x474, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x5f44d0 | 198 |
| expr_397 | ExprNode | (ram, 0xcd3e38, 1) (ram, 0xcd3e38, 1), (const, 0x474, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x5f44d0 | 199 |
| expr_399 | ExprNode | (stack, 0xfffffffffffffef0, 8) (stack, 0xfffffffffffffef0, 8), (const, 0x474, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x5f44d0 | 200 |
| expr_401 | ExprNode | (stack, 0xfffffffffffffef8, 4) (stack, 0xfffffffffffffef8, 4), (const, 0x474, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x5f44d0 | 201 |
| expr_403 | ExprNode | (stack, 0xfffffffffffffefc, 4) (stack, 0xfffffffffffffefc, 4), (const, 0x474, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x5f44d0 | 202 |
| expr_405 | ExprNode | (stack, 0xffffffffffffff00, 4) (stack, 0xffffffffffffff00, 4), (const, 0x474, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x5f44d0 | 203 |
| expr_407 | ExprNode | (stack, 0xffffffffffffff04, 4) (stack, 0xffffffffffffff04, 4), (const, 0x474, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x5f44d0 | 204 |
| expr_409 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (const, 0x474, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x5f44d0 | 205 |
| expr_411 | ExprNode | (stack, 0xffffffffffffff0c, 4) (stack, 0xffffffffffffff0c, 4), (const, 0x474, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x5f44d0 | 206 |
| expr_413 | ExprNode | (stack, 0xffffffffffffff10, 4) (stack, 0xffffffffffffff10, 4), (const, 0x474, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x5f44d0 | 207 |
| expr_415 | ExprNode | (stack, 0xffffffffffffff14, 4) (stack, 0xffffffffffffff14, 4), (const, 0x474, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x5f44d0 | 208 |
| expr_417 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0x474, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x5f44d0 | 209 |
| expr_419 | ExprNode | (stack, 0xffffffffffffff1c, 4) (stack, 0xffffffffffffff1c, 4), (const, 0x474, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x5f44d0 | 210 |
| expr_421 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (const, 0x474, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x5f44d0 | 211 |
| expr_423 | ExprNode | (stack, 0xffffffffffffff24, 4) (stack, 0xffffffffffffff24, 4), (const, 0x474, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x5f44d0 | 212 |
| expr_425 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x474, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x5f44d0 | 213 |
| expr_427 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x474, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x5f44d0 | 214 |
| expr_429 | ExprNode | (ram, 0xcbb200, 8) (ram, 0xcbb200, 8), (const, 0x474, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x5f44d0 | 215 |
| expr_431 | ExprNode | (ram, 0xcbb250, 8) (ram, 0xcbb250, 8), (const, 0x474, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x5f44d0 | 216 |
| expr_433 | ExprNode | (ram, 0xcbb258, 4) (ram, 0xcbb258, 4), (const, 0x474, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x5f44d0 | 217 |
| expr_435 | ExprNode | (ram, 0xcd3df0, 1) (ram, 0xcd3df0, 1), (const, 0x474, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x5f44d0 | 218 |
| expr_437 | ExprNode | (ram, 0xcd3df8, 8) (ram, 0xcd3df8, 8), (const, 0x474, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x5f44d0 | 219 |
| expr_439 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x474, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x5f44d4 | 220 |
| expr_441 | ExprNode | (register, 0x4040, 2) (const, 0x1, 2) | — | — |
| stmt_442 | StmtNode | assignment | 0x5f44d8 | 221 |
| expr_443 | ExprNode | (ram, 0xcd3e20, 1) (ram, 0xcd3e20, 1), (ram, 0xcd3e20, 1) | — | — |
| stmt_444 | StmtNode | assignment | 0x5f44d8 | 222 |
| expr_445 | ExprNode | (ram, 0xcd3e38, 1) (ram, 0xcd3e38, 1), (ram, 0xcd3e38, 1) | — | — |
| stmt_446 | StmtNode | assignment | 0x5f44d8 | 223 |
| expr_447 | ExprNode | (stack, 0xfffffffffffffef0, 8) (stack, 0xfffffffffffffef0, 8), (stack, 0xffff... | — | — |
| stmt_448 | StmtNode | assignment | 0x5f44d8 | 224 |
| expr_449 | ExprNode | (stack, 0xfffffffffffffef8, 4) (stack, 0xfffffffffffffef8, 4), (stack, 0xffff... | — | — |
| stmt_450 | StmtNode | assignment | 0x5f44d8 | 225 |
| expr_451 | ExprNode | (stack, 0xfffffffffffffefc, 4) (stack, 0xfffffffffffffefc, 4), (stack, 0xffff... | — | — |
| stmt_452 | StmtNode | assignment | 0x5f44d8 | 226 |
| expr_453 | ExprNode | (stack, 0xffffffffffffff00, 4) (stack, 0xffffffffffffff00, 4), (stack, 0xffff... | — | — |
| stmt_454 | StmtNode | assignment | 0x5f44d8 | 227 |
| expr_455 | ExprNode | (stack, 0xffffffffffffff04, 4) (stack, 0xffffffffffffff04, 4), (stack, 0xffff... | — | — |
| stmt_456 | StmtNode | assignment | 0x5f44d8 | 228 |
| expr_457 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (stack, 0xffff... | — | — |
| stmt_458 | StmtNode | assignment | 0x5f44d8 | 229 |
| expr_459 | ExprNode | (stack, 0xffffffffffffff0c, 4) (stack, 0xffffffffffffff0c, 4), (stack, 0xffff... | — | — |
| stmt_460 | StmtNode | assignment | 0x5f44d8 | 230 |
| expr_461 | ExprNode | (stack, 0xffffffffffffff10, 4) (stack, 0xffffffffffffff10, 4), (stack, 0xffff... | — | — |
| stmt_462 | StmtNode | assignment | 0x5f44d8 | 231 |
| expr_463 | ExprNode | (stack, 0xffffffffffffff14, 4) (stack, 0xffffffffffffff14, 4), (stack, 0xffff... | — | — |
| stmt_464 | StmtNode | assignment | 0x5f44d8 | 232 |
| expr_465 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (stack, 0xffff... | — | — |
| stmt_466 | StmtNode | assignment | 0x5f44d8 | 233 |
| expr_467 | ExprNode | (stack, 0xffffffffffffff1c, 4) (stack, 0xffffffffffffff1c, 4), (stack, 0xffff... | — | — |
| stmt_468 | StmtNode | assignment | 0x5f44d8 | 234 |
| expr_469 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (stack, 0xffff... | — | — |
| stmt_470 | StmtNode | assignment | 0x5f44d8 | 235 |
| expr_471 | ExprNode | (stack, 0xffffffffffffff24, 4) (stack, 0xffffffffffffff24, 4), (stack, 0xffff... | — | — |
| stmt_472 | StmtNode | assignment | 0x5f44d8 | 236 |
| expr_473 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (stack, 0xffff... | — | — |
| stmt_474 | StmtNode | assignment | 0x5f44d8 | 237 |
| expr_475 | ExprNode | (register, 0x4040, 2) (unique, 0x22f00, 2), (register, 0x4040, 2) | — | — |
| stmt_476 | StmtNode | assignment | 0x5f44d8 | 238 |
| expr_477 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_478 | StmtNode | assignment | 0x5f44d8 | 239 |
| expr_479 | ExprNode | (ram, 0xcbb200, 8) (ram, 0xcbb200, 8), (ram, 0xcbb200, 8) | — | — |
| stmt_480 | StmtNode | assignment | 0x5f44d8 | 240 |
| expr_481 | ExprNode | (ram, 0xcbb250, 8) (ram, 0xcbb250, 8), (ram, 0xcbb250, 8) | — | — |
| stmt_482 | StmtNode | assignment | 0x5f44d8 | 241 |
| expr_483 | ExprNode | (ram, 0xcbb258, 4) (ram, 0xcbb258, 4), (ram, 0xcbb258, 4) | — | — |
| stmt_484 | StmtNode | assignment | 0x5f44d8 | 242 |
| expr_485 | ExprNode | (ram, 0xcd3df0, 1) (ram, 0xcd3df0, 1), (ram, 0xcd3df0, 1) | — | — |
| stmt_486 | StmtNode | assignment | 0x5f44d8 | 243 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5f43ec | (unique, 0x30c00, 1) = int_equal((unique, 0x100000da, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000da, 1), (const, 0x0, 1) | inferred |
| 1 | 0x5f43ec | if ((unique, 0x30c00, 1)) goto (ram, 0x5f440c, 1) |  | (ram, 0x5f440c, 1), (unique, 0x30c00, 1) | inferred |
| 2 | 0x5f43ec | (unique, 0x100000da, 1) = int_and((ram, 0xcd3e20, 1), (const, 0x1, 1)) | (unique, 0x100000da, 1) | (ram, 0xcd3e20, 1), (const, 0x1, 1) | inferred |
| 3 | 0x5f43f8 | (register, 0x4000, 4) = (ram, 0x327660, 8)((unique, 0x10000121, 8)) | (register, 0x4000, 4) | (ram, 0x327660, 8), (unique, 0x10000121, 8) | inferred |
| 4 | 0x5f43f8 | (ram, 0xcd3e14, 8) = indirect((ram, 0xcd3e14, 8), (const, 0x46, 4)) | (ram, 0xcd3e14, 8) | (ram, 0xcd3e14, 8), (const, 0x46, 4) | inferred |
| 5 | 0x5f43f8 | (ram, 0xcd3e1c, 4) = indirect((ram, 0xcd3e1c, 4), (const, 0x46, 4)) | (ram, 0xcd3e1c, 4) | (ram, 0xcd3e1c, 4), (const, 0x46, 4) | inferred |
| 6 | 0x5f43f8 | (ram, 0xcd3e20, 1) = indirect((ram, 0xcd3e20, 1), (const, 0x46, 4)) | (ram, 0xcd3e20, 1) | (ram, 0xcd3e20, 1), (const, 0x46, 4) | inferred |
| 7 | 0x5f43f8 | (ram, 0xcd3e28, 8) = indirect((ram, 0xcd3e28, 8), (const, 0x46, 4)) | (ram, 0xcd3e28, 8) | (ram, 0xcd3e28, 8), (const, 0x46, 4) | inferred |
| 8 | 0x5f43f8 | (ram, 0xcd3e30, 4) = indirect((ram, 0xcd3e30, 4), (const, 0x46, 4)) | (ram, 0xcd3e30, 4) | (ram, 0xcd3e30, 4), (const, 0x46, 4) | inferred |
| 9 | 0x5f43f8 | (ram, 0xcd3e38, 1) = indirect((ram, 0xcd3e38, 1), (const, 0x46, 4)) | (ram, 0xcd3e38, 1) | (ram, 0xcd3e38, 1), (const, 0x46, 4) | inferred |
| 10 | 0x5f43f8 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x46, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x46, 4) | inferred |
| 11 | 0x5f43f8 | (ram, 0xcbb200, 8) = indirect((ram, 0xcbb200, 8), (const, 0x46, 4)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8), (const, 0x46, 4) | inferred |
| 12 | 0x5f43f8 | (ram, 0xcbb250, 8) = indirect((ram, 0xcbb250, 8), (const, 0x46, 4)) | (ram, 0xcbb250, 8) | (ram, 0xcbb250, 8), (const, 0x46, 4) | inferred |
| 13 | 0x5f43f8 | (ram, 0xcbb258, 4) = indirect((ram, 0xcbb258, 4), (const, 0x46, 4)) | (ram, 0xcbb258, 4) | (ram, 0xcbb258, 4), (const, 0x46, 4) | inferred |
| 14 | 0x5f43f8 | (ram, 0xcd3df0, 1) = indirect((ram, 0xcd3df0, 1), (const, 0x46, 4)) | (ram, 0xcd3df0, 1) | (ram, 0xcd3df0, 1), (const, 0x46, 4) | inferred |
| 15 | 0x5f43f8 | (ram, 0xcd3df8, 8) = indirect((ram, 0xcd3df8, 8), (const, 0x46, 4)) | (ram, 0xcd3df8, 8) | (ram, 0xcd3df8, 8), (const, 0x46, 4) | inferred |
| 16 | 0x5f43f8 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x46, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x46, 4) | inferred |
| 17 | 0x5f43f8 | (unique, 0x10000121, 8) = ptrsub((const, 0x0, 8), (const, 0xcd3e20, 8)) | (unique, 0x10000121, 8) | (const, 0x0, 8), (const, 0xcd3e20, 8) | inferred |
| 18 | 0x5f43fc | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 19 | 0x5f43fc | if ((unique, 0x31500, 1)) goto (ram, 0x5f440c, 1) |  | (ram, 0x5f440c, 1), (unique, 0x31500, 1) | inferred |
| 20 | 0x5f4408 | (ram, 0x32b5b0, 8)((unique, 0x10000129, 8)) |  | (ram, 0x32b5b0, 8), (unique, 0x10000129, 8) | inferred |
| 21 | 0x5f4408 | (ram, 0xcd3e14, 8) = indirect((ram, 0xcd3e14, 8), (const, 0x52, 4)) | (ram, 0xcd3e14, 8) | (ram, 0xcd3e14, 8), (const, 0x52, 4) | inferred |
| 22 | 0x5f4408 | (ram, 0xcd3e1c, 4) = indirect((ram, 0xcd3e1c, 4), (const, 0x52, 4)) | (ram, 0xcd3e1c, 4) | (ram, 0xcd3e1c, 4), (const, 0x52, 4) | inferred |
| 23 | 0x5f4408 | (ram, 0xcd3e20, 1) = indirect((ram, 0xcd3e20, 1), (const, 0x52, 4)) | (ram, 0xcd3e20, 1) | (ram, 0xcd3e20, 1), (const, 0x52, 4) | inferred |
| 24 | 0x5f4408 | (ram, 0xcd3e28, 8) = indirect((ram, 0xcd3e28, 8), (const, 0x52, 4)) | (ram, 0xcd3e28, 8) | (ram, 0xcd3e28, 8), (const, 0x52, 4) | inferred |
| 25 | 0x5f4408 | (ram, 0xcd3e30, 4) = indirect((ram, 0xcd3e30, 4), (const, 0x52, 4)) | (ram, 0xcd3e30, 4) | (ram, 0xcd3e30, 4), (const, 0x52, 4) | inferred |
| 26 | 0x5f4408 | (ram, 0xcd3e38, 1) = indirect((ram, 0xcd3e38, 1), (const, 0x52, 4)) | (ram, 0xcd3e38, 1) | (ram, 0xcd3e38, 1), (const, 0x52, 4) | inferred |
| 27 | 0x5f4408 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x52, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x52, 4) | inferred |
| 28 | 0x5f4408 | (ram, 0xcbb200, 8) = indirect((ram, 0xcbb200, 8), (const, 0x52, 4)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8), (const, 0x52, 4) | inferred |
| 29 | 0x5f4408 | (ram, 0xcbb250, 8) = indirect((ram, 0xcbb250, 8), (const, 0x52, 4)) | (ram, 0xcbb250, 8) | (ram, 0xcbb250, 8), (const, 0x52, 4) | inferred |
| 30 | 0x5f4408 | (ram, 0xcbb258, 4) = indirect((ram, 0xcbb258, 4), (const, 0x52, 4)) | (ram, 0xcbb258, 4) | (ram, 0xcbb258, 4), (const, 0x52, 4) | inferred |
| 31 | 0x5f4408 | (ram, 0xcd3df0, 1) = indirect((ram, 0xcd3df0, 1), (const, 0x52, 4)) | (ram, 0xcd3df0, 1) | (ram, 0xcd3df0, 1), (const, 0x52, 4) | inferred |
| 32 | 0x5f4408 | (ram, 0xcd3df8, 8) = indirect((ram, 0xcd3df8, 8), (const, 0x52, 4)) | (ram, 0xcd3df8, 8) | (ram, 0xcd3df8, 8), (const, 0x52, 4) | inferred |
| 33 | 0x5f4408 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x52, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x52, 4) | inferred |
| 34 | 0x5f4408 | (unique, 0x10000129, 8) = ptrsub((const, 0x0, 8), (const, 0xcd3e20, 8)) | (unique, 0x10000129, 8) | (const, 0x0, 8), (const, 0xcd3e20, 8) | inferred |
| 35 | 0x5f440c | (ram, 0xcd3e14, 8) = phi((ram, 0xcd3e14, 8), (ram, 0xcd3e14, 8), (ram, 0xcd3e14, 8)) | (ram, 0xcd3e14, 8) | (ram, 0xcd3e14, 8), (ram, 0xcd3e14, 8), (ram, 0xcd3e14, 8) | inferred |
| 36 | 0x5f440c | (ram, 0xcd3e1c, 4) = phi((ram, 0xcd3e1c, 4), (ram, 0xcd3e1c, 4), (ram, 0xcd3e1c, 4)) | (ram, 0xcd3e1c, 4) | (ram, 0xcd3e1c, 4), (ram, 0xcd3e1c, 4), (ram, 0xcd3e1c, 4) | inferred |
| 37 | 0x5f440c | (ram, 0xcd3e20, 1) = phi((ram, 0xcd3e20, 1), (ram, 0xcd3e20, 1), (ram, 0xcd3e20, 1)) | (ram, 0xcd3e20, 1) | (ram, 0xcd3e20, 1), (ram, 0xcd3e20, 1), (ram, 0xcd3e20, 1) | inferred |
| 38 | 0x5f440c | (ram, 0xcd3e28, 8) = phi((ram, 0xcd3e28, 8), (ram, 0xcd3e28, 8), (ram, 0xcd3e28, 8)) | (ram, 0xcd3e28, 8) | (ram, 0xcd3e28, 8), (ram, 0xcd3e28, 8), (ram, 0xcd3e28, 8) | inferred |
| 39 | 0x5f440c | (ram, 0xcd3e30, 4) = phi((ram, 0xcd3e30, 4), (ram, 0xcd3e30, 4), (ram, 0xcd3e30, 4)) | (ram, 0xcd3e30, 4) | (ram, 0xcd3e30, 4), (ram, 0xcd3e30, 4), (ram, 0xcd3e30, 4) | inferred |
| 40 | 0x5f440c | (ram, 0xcd3e38, 1) = phi((ram, 0xcd3e38, 1), (ram, 0xcd3e38, 1), (ram, 0xcd3e38, 1)) | (ram, 0xcd3e38, 1) | (ram, 0xcd3e38, 1), (ram, 0xcd3e38, 1), (ram, 0xcd3e38, 1) | inferred |
| 41 | 0x5f440c | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 42 | 0x5f440c | (ram, 0xcbb200, 8) = phi((ram, 0xcbb200, 8), (ram, 0xcbb200, 8), (ram, 0xcbb200, 8)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8), (ram, 0xcbb200, 8), (ram, 0xcbb200, 8) | inferred |
| 43 | 0x5f440c | (ram, 0xcbb250, 8) = phi((ram, 0xcbb250, 8), (ram, 0xcbb250, 8), (ram, 0xcbb250, 8)) | (ram, 0xcbb250, 8) | (ram, 0xcbb250, 8), (ram, 0xcbb250, 8), (ram, 0xcbb250, 8) | inferred |
| 44 | 0x5f440c | (ram, 0xcbb258, 4) = phi((ram, 0xcbb258, 4), (ram, 0xcbb258, 4), (ram, 0xcbb258, 4)) | (ram, 0xcbb258, 4) | (ram, 0xcbb258, 4), (ram, 0xcbb258, 4), (ram, 0xcbb258, 4) | inferred |
| 45 | 0x5f440c | (ram, 0xcd3df0, 1) = phi((ram, 0xcd3df0, 1), (ram, 0xcd3df0, 1), (ram, 0xcd3df0, 1)) | (ram, 0xcd3df0, 1) | (ram, 0xcd3df0, 1), (ram, 0xcd3df0, 1), (ram, 0xcd3df0, 1) | inferred |
| 46 | 0x5f440c | (ram, 0xcd3df8, 8) = phi((ram, 0xcd3df8, 8), (ram, 0xcd3df8, 8), (ram, 0xcd3df8, 8)) | (ram, 0xcd3df8, 8) | (ram, 0xcd3df8, 8), (ram, 0xcd3df8, 8), (ram, 0xcd3df8, 8) | inferred |
| 47 | 0x5f440c | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 48 | 0x5f4418 | (unique, 0x30c00, 1) = int_equal((unique, 0x100000db, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000db, 1), (const, 0x0, 1) | inferred |
| 49 | 0x5f4418 | if ((unique, 0x30c00, 1)) goto (ram, 0x5f4438, 1) |  | (ram, 0x5f4438, 1), (unique, 0x30c00, 1) | inferred |
| 50 | 0x5f4418 | (unique, 0x100000db, 1) = int_and((ram, 0xcd3e38, 1), (const, 0x1, 1)) | (unique, 0x100000db, 1) | (ram, 0xcd3e38, 1), (const, 0x1, 1) | inferred |
| 51 | 0x5f4424 | (register, 0x4000, 4) = (ram, 0x327660, 8)((unique, 0x10000131, 8)) | (register, 0x4000, 4) | (ram, 0x327660, 8), (unique, 0x10000131, 8) | inferred |
| 52 | 0x5f4424 | (ram, 0xcd3e14, 8) = indirect((ram, 0xcd3e14, 8), (const, 0x6b, 4)) | (ram, 0xcd3e14, 8) | (ram, 0xcd3e14, 8), (const, 0x6b, 4) | inferred |
| 53 | 0x5f4424 | (ram, 0xcd3e1c, 4) = indirect((ram, 0xcd3e1c, 4), (const, 0x6b, 4)) | (ram, 0xcd3e1c, 4) | (ram, 0xcd3e1c, 4), (const, 0x6b, 4) | inferred |
| 54 | 0x5f4424 | (ram, 0xcd3e20, 1) = indirect((ram, 0xcd3e20, 1), (const, 0x6b, 4)) | (ram, 0xcd3e20, 1) | (ram, 0xcd3e20, 1), (const, 0x6b, 4) | inferred |
| 55 | 0x5f4424 | (ram, 0xcd3e28, 8) = indirect((ram, 0xcd3e28, 8), (const, 0x6b, 4)) | (ram, 0xcd3e28, 8) | (ram, 0xcd3e28, 8), (const, 0x6b, 4) | inferred |
| 56 | 0x5f4424 | (ram, 0xcd3e30, 4) = indirect((ram, 0xcd3e30, 4), (const, 0x6b, 4)) | (ram, 0xcd3e30, 4) | (ram, 0xcd3e30, 4), (const, 0x6b, 4) | inferred |
| 57 | 0x5f4424 | (ram, 0xcd3e38, 1) = indirect((ram, 0xcd3e38, 1), (const, 0x6b, 4)) | (ram, 0xcd3e38, 1) | (ram, 0xcd3e38, 1), (const, 0x6b, 4) | inferred |
| 58 | 0x5f4424 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x6b, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x6b, 4) | inferred |
| 59 | 0x5f4424 | (ram, 0xcbb200, 8) = indirect((ram, 0xcbb200, 8), (const, 0x6b, 4)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8), (const, 0x6b, 4) | inferred |
| 60 | 0x5f4424 | (ram, 0xcbb250, 8) = indirect((ram, 0xcbb250, 8), (const, 0x6b, 4)) | (ram, 0xcbb250, 8) | (ram, 0xcbb250, 8), (const, 0x6b, 4) | inferred |
| 61 | 0x5f4424 | (ram, 0xcbb258, 4) = indirect((ram, 0xcbb258, 4), (const, 0x6b, 4)) | (ram, 0xcbb258, 4) | (ram, 0xcbb258, 4), (const, 0x6b, 4) | inferred |
| 62 | 0x5f4424 | (ram, 0xcd3df0, 1) = indirect((ram, 0xcd3df0, 1), (const, 0x6b, 4)) | (ram, 0xcd3df0, 1) | (ram, 0xcd3df0, 1), (const, 0x6b, 4) | inferred |
| 63 | 0x5f4424 | (ram, 0xcd3df8, 8) = indirect((ram, 0xcd3df8, 8), (const, 0x6b, 4)) | (ram, 0xcd3df8, 8) | (ram, 0xcd3df8, 8), (const, 0x6b, 4) | inferred |
| 64 | 0x5f4424 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x6b, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x6b, 4) | inferred |
| 65 | 0x5f4424 | (unique, 0x10000131, 8) = ptrsub((const, 0x0, 8), (const, 0xcd3e38, 8)) | (unique, 0x10000131, 8) | (const, 0x0, 8), (const, 0xcd3e38, 8) | inferred |
| 66 | 0x5f4428 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 67 | 0x5f4428 | if ((unique, 0x31500, 1)) goto (ram, 0x5f4438, 1) |  | (ram, 0x5f4438, 1), (unique, 0x31500, 1) | inferred |
| 68 | 0x5f4434 | (ram, 0x32b5b0, 8)((unique, 0x10000139, 8)) |  | (ram, 0x32b5b0, 8), (unique, 0x10000139, 8) | inferred |
| 69 | 0x5f4434 | (ram, 0xcd3e14, 8) = indirect((ram, 0xcd3e14, 8), (const, 0x77, 4)) | (ram, 0xcd3e14, 8) | (ram, 0xcd3e14, 8), (const, 0x77, 4) | inferred |
| 70 | 0x5f4434 | (ram, 0xcd3e1c, 4) = indirect((ram, 0xcd3e1c, 4), (const, 0x77, 4)) | (ram, 0xcd3e1c, 4) | (ram, 0xcd3e1c, 4), (const, 0x77, 4) | inferred |
| 71 | 0x5f4434 | (ram, 0xcd3e20, 1) = indirect((ram, 0xcd3e20, 1), (const, 0x77, 4)) | (ram, 0xcd3e20, 1) | (ram, 0xcd3e20, 1), (const, 0x77, 4) | inferred |
| 72 | 0x5f4434 | (ram, 0xcd3e28, 8) = indirect((ram, 0xcd3e28, 8), (const, 0x77, 4)) | (ram, 0xcd3e28, 8) | (ram, 0xcd3e28, 8), (const, 0x77, 4) | inferred |
| 73 | 0x5f4434 | (ram, 0xcd3e30, 4) = indirect((ram, 0xcd3e30, 4), (const, 0x77, 4)) | (ram, 0xcd3e30, 4) | (ram, 0xcd3e30, 4), (const, 0x77, 4) | inferred |
| 74 | 0x5f4434 | (ram, 0xcd3e38, 1) = indirect((ram, 0xcd3e38, 1), (const, 0x77, 4)) | (ram, 0xcd3e38, 1) | (ram, 0xcd3e38, 1), (const, 0x77, 4) | inferred |
| 75 | 0x5f4434 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x77, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x77, 4) | inferred |
| 76 | 0x5f4434 | (ram, 0xcbb200, 8) = indirect((ram, 0xcbb200, 8), (const, 0x77, 4)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8), (const, 0x77, 4) | inferred |
| 77 | 0x5f4434 | (ram, 0xcbb250, 8) = indirect((ram, 0xcbb250, 8), (const, 0x77, 4)) | (ram, 0xcbb250, 8) | (ram, 0xcbb250, 8), (const, 0x77, 4) | inferred |
| 78 | 0x5f4434 | (ram, 0xcbb258, 4) = indirect((ram, 0xcbb258, 4), (const, 0x77, 4)) | (ram, 0xcbb258, 4) | (ram, 0xcbb258, 4), (const, 0x77, 4) | inferred |
| 79 | 0x5f4434 | (ram, 0xcd3df0, 1) = indirect((ram, 0xcd3df0, 1), (const, 0x77, 4)) | (ram, 0xcd3df0, 1) | (ram, 0xcd3df0, 1), (const, 0x77, 4) | inferred |
| 80 | 0x5f4434 | (ram, 0xcd3df8, 8) = indirect((ram, 0xcd3df8, 8), (const, 0x77, 4)) | (ram, 0xcd3df8, 8) | (ram, 0xcd3df8, 8), (const, 0x77, 4) | inferred |
| 81 | 0x5f4434 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x77, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x77, 4) | inferred |
| 82 | 0x5f4434 | (unique, 0x10000139, 8) = ptrsub((const, 0x0, 8), (const, 0xcd3e38, 8)) | (unique, 0x10000139, 8) | (const, 0x0, 8), (const, 0xcd3e38, 8) | inferred |
| 83 | 0x5f4438 | (ram, 0xcd3e14, 8) = phi((ram, 0xcd3e14, 8), (ram, 0xcd3e14, 8), (ram, 0xcd3e14, 8)) | (ram, 0xcd3e14, 8) | (ram, 0xcd3e14, 8), (ram, 0xcd3e14, 8), (ram, 0xcd3e14, 8) | inferred |
| 84 | 0x5f4438 | (ram, 0xcd3e1c, 4) = phi((ram, 0xcd3e1c, 4), (ram, 0xcd3e1c, 4), (ram, 0xcd3e1c, 4)) | (ram, 0xcd3e1c, 4) | (ram, 0xcd3e1c, 4), (ram, 0xcd3e1c, 4), (ram, 0xcd3e1c, 4) | inferred |
| 85 | 0x5f4438 | (ram, 0xcd3e20, 1) = phi((ram, 0xcd3e20, 1), (ram, 0xcd3e20, 1), (ram, 0xcd3e20, 1)) | (ram, 0xcd3e20, 1) | (ram, 0xcd3e20, 1), (ram, 0xcd3e20, 1), (ram, 0xcd3e20, 1) | inferred |
| 86 | 0x5f4438 | (ram, 0xcd3e28, 8) = phi((ram, 0xcd3e28, 8), (ram, 0xcd3e28, 8), (ram, 0xcd3e28, 8)) | (ram, 0xcd3e28, 8) | (ram, 0xcd3e28, 8), (ram, 0xcd3e28, 8), (ram, 0xcd3e28, 8) | inferred |
| 87 | 0x5f4438 | (ram, 0xcd3e30, 4) = phi((ram, 0xcd3e30, 4), (ram, 0xcd3e30, 4), (ram, 0xcd3e30, 4)) | (ram, 0xcd3e30, 4) | (ram, 0xcd3e30, 4), (ram, 0xcd3e30, 4), (ram, 0xcd3e30, 4) | inferred |
| 88 | 0x5f4438 | (ram, 0xcd3e38, 1) = phi((ram, 0xcd3e38, 1), (ram, 0xcd3e38, 1), (ram, 0xcd3e38, 1)) | (ram, 0xcd3e38, 1) | (ram, 0xcd3e38, 1), (ram, 0xcd3e38, 1), (ram, 0xcd3e38, 1) | inferred |
| 89 | 0x5f4438 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 90 | 0x5f4438 | (ram, 0xcbb200, 8) = phi((ram, 0xcbb200, 8), (ram, 0xcbb200, 8), (ram, 0xcbb200, 8)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8), (ram, 0xcbb200, 8), (ram, 0xcbb200, 8) | inferred |
| 91 | 0x5f4438 | (ram, 0xcbb250, 8) = phi((ram, 0xcbb250, 8), (ram, 0xcbb250, 8), (ram, 0xcbb250, 8)) | (ram, 0xcbb250, 8) | (ram, 0xcbb250, 8), (ram, 0xcbb250, 8), (ram, 0xcbb250, 8) | inferred |
| 92 | 0x5f4438 | (ram, 0xcbb258, 4) = phi((ram, 0xcbb258, 4), (ram, 0xcbb258, 4), (ram, 0xcbb258, 4)) | (ram, 0xcbb258, 4) | (ram, 0xcbb258, 4), (ram, 0xcbb258, 4), (ram, 0xcbb258, 4) | inferred |
| 93 | 0x5f4438 | (ram, 0xcd3df0, 1) = phi((ram, 0xcd3df0, 1), (ram, 0xcd3df0, 1), (ram, 0xcd3df0, 1)) | (ram, 0xcd3df0, 1) | (ram, 0xcd3df0, 1), (ram, 0xcd3df0, 1), (ram, 0xcd3df0, 1) | inferred |
| 94 | 0x5f4438 | (ram, 0xcd3df8, 8) = phi((ram, 0xcd3df8, 8), (ram, 0xcd3df8, 8), (ram, 0xcd3df8, 8)) | (ram, 0xcd3df8, 8) | (ram, 0xcd3df8, 8), (ram, 0xcd3df8, 8), (ram, 0xcd3df8, 8) | inferred |
| 95 | 0x5f4438 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 96 | 0x5f4438 | (unique, 0x10000259, 8) = copy((ram, 0xcbb200, 8)) | (unique, 0x10000259, 8) | (ram, 0xcbb200, 8) | inferred |
| 97 | 0x5f4444 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff2c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff2c, 8) | inferred |
| 98 | 0x5f445c | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 99 | 0x5f445c | (unique, 0xc000, 8) = ptrsub((ram, 0xcbb200, 8), (const, 0xac, 8)) | (unique, 0xc000, 8) | (ram, 0xcbb200, 8), (const, 0xac, 8) | inferred |
| 100 | 0x5f4460 | (stack, 0xfffffffffffffef0, 8) = piece((stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef0, 4)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef0, 4) | inferred |
| 101 | 0x5f4460 | (stack, 0xfffffffffffffef0, 4) = copy((const, 0x0, 4)) | (stack, 0xfffffffffffffef0, 4) | (const, 0x0, 4) | inferred |
| 102 | 0x5f4460 | (stack, 0xfffffffffffffef4, 4) = copy((const, 0x0, 4)) | (stack, 0xfffffffffffffef4, 4) | (const, 0x0, 4) | inferred |
| 103 | 0x5f4464 | (stack, 0xfffffffffffffef8, 4) = copy((const, 0x0, 4)) | (stack, 0xfffffffffffffef8, 4) | (const, 0x0, 4) | inferred |
| 104 | 0x5f4468 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000159, 8) | exact |
| 105 | 0x5f4468 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 106 | 0x5f4468 | (unique, 0xef00, 8) = ptrsub((ram, 0xcbb200, 8), (const, 0x90, 8)) | (unique, 0xef00, 8) | (ram, 0xcbb200, 8), (const, 0x90, 8) | inferred |
| 107 | 0x5f4468 | (unique, 0x10000159, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000159, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 108 | 0x5f4468 | (unique, 0x10000161, 8) = ptrsub((ram, 0xcbb200, 8), (const, 0x90, 8)) | (unique, 0x10000161, 8) | (ram, 0xcbb200, 8), (const, 0x90, 8) | inferred |
| 109 | 0x5f4468 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000161, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000161, 8), (const, 0x4, 8) | inferred |
| 110 | 0x5f446c | (unique, 0x19a400, 4) = float_mult((register, 0x5100, 4), (register, 0x5000, 4)) | (unique, 0x19a400, 4) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 111 | 0x5f446c | (register, 0x5020, 4) = float_neg((unique, 0x19a400, 4)) | (register, 0x5020, 4) | (unique, 0x19a400, 4) | inferred |
| 112 | 0x5f4470 | (register, 0x5000, 4) = float_mult((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 113 | 0x5f4474 | (register, 0x5060, 4) = float_mult((register, 0x5100, 4), (register, 0x5040, 4)) | (register, 0x5060, 4) | (register, 0x5100, 4), (register, 0x5040, 4) | inferred |
| 114 | 0x5f4478 | (unique, 0x19a400, 4) = float_mult((register, 0x5100, 4), (register, 0x5040, 4)) | (unique, 0x19a400, 4) | (register, 0x5100, 4), (register, 0x5040, 4) | inferred |
| 115 | 0x5f4478 | (register, 0x5040, 4) = float_neg((unique, 0x19a400, 4)) | (register, 0x5040, 4) | (unique, 0x19a400, 4) | inferred |
| 116 | 0x5f4494 | (ram, 0x31fff0, 8)((unique, 0x23700, 8), (const, 0x0, 4), (const, 0x60, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, ... | inferred |
| 117 | 0x5f4494 | (ram, 0xcd3e14, 8) = indirect((ram, 0xcd3e14, 8), (const, 0xdf, 4)) | (ram, 0xcd3e14, 8) | (ram, 0xcd3e14, 8), (const, 0xdf, 4) | inferred |
| 118 | 0x5f4494 | (ram, 0xcd3e1c, 4) = indirect((ram, 0xcd3e1c, 4), (const, 0xdf, 4)) | (ram, 0xcd3e1c, 4) | (ram, 0xcd3e1c, 4), (const, 0xdf, 4) | inferred |
| 119 | 0x5f4494 | (ram, 0xcd3e20, 1) = indirect((ram, 0xcd3e20, 1), (const, 0xdf, 4)) | (ram, 0xcd3e20, 1) | (ram, 0xcd3e20, 1), (const, 0xdf, 4) | inferred |
| 120 | 0x5f4494 | (ram, 0xcd3e28, 8) = indirect((ram, 0xcd3e28, 8), (const, 0xdf, 4)) | (ram, 0xcd3e28, 8) | (ram, 0xcd3e28, 8), (const, 0xdf, 4) | inferred |
| 121 | 0x5f4494 | (ram, 0xcd3e30, 4) = indirect((ram, 0xcd3e30, 4), (const, 0xdf, 4)) | (ram, 0xcd3e30, 4) | (ram, 0xcd3e30, 4), (const, 0xdf, 4) | inferred |
| 122 | 0x5f4494 | (ram, 0xcd3e38, 1) = indirect((ram, 0xcd3e38, 1), (const, 0xdf, 4)) | (ram, 0xcd3e38, 1) | (ram, 0xcd3e38, 1), (const, 0xdf, 4) | inferred |
| 123 | 0x5f4494 | (stack, 0xfffffffffffffef0, 8) = indirect((stack, 0xfffffffffffffef0, 8), (const, 0xdf, 4)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (const, 0xdf, 4) | inferred |
| 124 | 0x5f4494 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0xdf, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0xdf, 4) | inferred |
| 125 | 0x5f4494 | (stack, 0xfffffffffffffefc, 4) = indirect((register, 0x5020, 4), (const, 0xdf, 4)) | (stack, 0xfffffffffffffefc, 4) | (register, 0x5020, 4), (const, 0xdf, 4) | inferred |
| 126 | 0x5f4494 | (stack, 0xffffffffffffff00, 4) = indirect((register, 0x5060, 4), (const, 0xdf, 4)) | (stack, 0xffffffffffffff00, 4) | (register, 0x5060, 4), (const, 0xdf, 4) | inferred |
| 127 | 0x5f4494 | (stack, 0xffffffffffffff04, 4) = indirect((unique, 0x10000271, 4), (const, 0xdf, 4)) | (stack, 0xffffffffffffff04, 4) | (unique, 0x10000271, 4), (const, 0xdf, 4) | inferred |
| 128 | 0x5f4494 | (stack, 0xffffffffffffff08, 4) = indirect((register, 0x5000, 4), (const, 0xdf, 4)) | (stack, 0xffffffffffffff08, 4) | (register, 0x5000, 4), (const, 0xdf, 4) | inferred |
| 129 | 0x5f4494 | (stack, 0xffffffffffffff0c, 4) = indirect((unique, 0x10000275, 4), (const, 0xdf, 4)) | (stack, 0xffffffffffffff0c, 4) | (unique, 0x10000275, 4), (const, 0xdf, 4) | inferred |
| 130 | 0x5f4494 | (stack, 0xffffffffffffff10, 4) = indirect((unique, 0x10000279, 4), (const, 0xdf, 4)) | (stack, 0xffffffffffffff10, 4) | (unique, 0x10000279, 4), (const, 0xdf, 4) | inferred |
| 131 | 0x5f4494 | (stack, 0xffffffffffffff14, 4) = indirect((unique, 0x1000027d, 4), (const, 0xdf, 4)) | (stack, 0xffffffffffffff14, 4) | (unique, 0x1000027d, 4), (const, 0xdf, 4) | inferred |
| 132 | 0x5f4494 | (stack, 0xffffffffffffff18, 4) = indirect((register, 0x5040, 4), (const, 0xdf, 4)) | (stack, 0xffffffffffffff18, 4) | (register, 0x5040, 4), (const, 0xdf, 4) | inferred |
| 133 | 0x5f4494 | (stack, 0xffffffffffffff1c, 4) = indirect((unique, 0x10000281, 4), (const, 0xdf, 4)) | (stack, 0xffffffffffffff1c, 4) | (unique, 0x10000281, 4), (const, 0xdf, 4) | inferred |
| 134 | 0x5f4494 | (stack, 0xffffffffffffff20, 4) = indirect((unique, 0x10000285, 4), (const, 0xdf, 4)) | (stack, 0xffffffffffffff20, 4) | (unique, 0x10000285, 4), (const, 0xdf, 4) | inferred |
| 135 | 0x5f4494 | (stack, 0xffffffffffffff24, 4) = indirect((unique, 0x10000289, 4), (const, 0xdf, 4)) | (stack, 0xffffffffffffff24, 4) | (unique, 0x10000289, 4), (const, 0xdf, 4) | inferred |
| 136 | 0x5f4494 | (stack, 0xffffffffffffff28, 4) = indirect((unique, 0x1000028d, 4), (const, 0xdf, 4)) | (stack, 0xffffffffffffff28, 4) | (unique, 0x1000028d, 4), (const, 0xdf, 4) | inferred |
| 137 | 0x5f4494 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xdf, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xdf, 4) | inferred |
| 138 | 0x5f4494 | (ram, 0xcbb200, 8) = indirect((ram, 0xcbb200, 8), (const, 0xdf, 4)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8), (const, 0xdf, 4) | inferred |
| 139 | 0x5f4494 | (ram, 0xcbb250, 8) = indirect((ram, 0xcbb250, 8), (const, 0xdf, 4)) | (ram, 0xcbb250, 8) | (ram, 0xcbb250, 8), (const, 0xdf, 4) | inferred |
| 140 | 0x5f4494 | (ram, 0xcbb258, 4) = indirect((ram, 0xcbb258, 4), (const, 0xdf, 4)) | (ram, 0xcbb258, 4) | (ram, 0xcbb258, 4), (const, 0xdf, 4) | inferred |
| 141 | 0x5f4494 | (ram, 0xcd3df0, 1) = indirect((ram, 0xcd3df0, 1), (const, 0xdf, 4)) | (ram, 0xcd3df0, 1) | (ram, 0xcd3df0, 1), (const, 0xdf, 4) | inferred |
| 142 | 0x5f4494 | (ram, 0xcd3df8, 8) = indirect((ram, 0xcd3df8, 8), (const, 0xdf, 4)) | (ram, 0xcd3df8, 8) | (ram, 0xcd3df8, 8), (const, 0xdf, 4) | inferred |
| 143 | 0x5f4494 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0xdf, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0xdf, 4) | inferred |
| 144 | 0x5f4494 | (unique, 0x10000271, 4) = copy((register, 0x5100, 4)) | (unique, 0x10000271, 4) | (register, 0x5100, 4) | inferred |
| 145 | 0x5f4494 | (unique, 0x10000275, 4) = copy((register, 0x5060, 4)) | (unique, 0x10000275, 4) | (register, 0x5060, 4) | inferred |
| 146 | 0x5f4494 | (unique, 0x10000279, 4) = copy((register, 0x5100, 4)) | (unique, 0x10000279, 4) | (register, 0x5100, 4) | inferred |
| 147 | 0x5f4494 | (unique, 0x1000027d, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000027d, 4) | (register, 0x5000, 4) | inferred |
| 148 | 0x5f4494 | (unique, 0x10000281, 4) = copy((register, 0x5100, 4)) | (unique, 0x10000281, 4) | (register, 0x5100, 4) | inferred |
| 149 | 0x5f4494 | (unique, 0x10000285, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000285, 4) | (register, 0x5020, 4) | inferred |
| 150 | 0x5f4494 | (unique, 0x10000289, 4) = copy((register, 0x5040, 4)) | (unique, 0x10000289, 4) | (register, 0x5040, 4) | inferred |
| 151 | 0x5f4494 | (unique, 0x1000028d, 4) = copy((register, 0x5100, 4)) | (unique, 0x1000028d, 4) | (register, 0x5100, 4) | inferred |
| 152 | 0x5f449c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 153 | 0x5f449c | (unique, 0x10000171, 8) = ptrsub((unique, 0x10000259, 8), (const, 0x0, 8)) | (unique, 0x10000171, 8) | (unique, 0x10000259, 8), (const, 0x0, 8) | inferred |
| 154 | 0x5f449c | (unique, 0x100001d1, 8) = ptrsub((unique, 0x10000171, 8), (const, 0x0, 8)) | (unique, 0x100001d1, 8) | (unique, 0x10000171, 8), (const, 0x0, 8) | inferred |
| 155 | 0x5f449c | (unique, 0xc200, 8) = ptrsub((unique, 0x100001d1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001d1, 8), (const, 0x8, 8) | inferred |
| 156 | 0x5f44a4 | (unique, 0x100002a9, 8) = (unique, 0x100002a1, 8) + (const, 0x20, 8) | (unique, 0x100002a9, 8) | (unique, 0x100002a1, 8), (const, 0x20, 8) | exact |
| 157 | 0x5f44a4 | (unique, 0x100002a1, 8) = cast((register, 0x4040, 8)) | (unique, 0x100002a1, 8) | (register, 0x4040, 8) | inferred |
| 158 | 0x5f44a4 | (unique, 0x23700, 8) = cast((unique, 0x100002a9, 8)) | (unique, 0x23700, 8) | (unique, 0x100002a9, 8) | inferred |
| 159 | 0x5f44a8 | (ram, 0xcd3df8, 8) = copy((const, 0x0, 8)) | (ram, 0xcd3df8, 8) | (const, 0x0, 8) | inferred |
| 160 | 0x5f44ac | (ram, 0x319f30, 8)() |  | (ram, 0x319f30, 8) | inferred |
| 161 | 0x5f44ac | (ram, 0xcd3e14, 8) = indirect((ram, 0xcd3e14, 8), (const, 0xf0, 4)) | (ram, 0xcd3e14, 8) | (ram, 0xcd3e14, 8), (const, 0xf0, 4) | inferred |
| 162 | 0x5f44ac | (ram, 0xcd3e1c, 4) = indirect((ram, 0xcd3e1c, 4), (const, 0xf0, 4)) | (ram, 0xcd3e1c, 4) | (ram, 0xcd3e1c, 4), (const, 0xf0, 4) | inferred |
| 163 | 0x5f44ac | (ram, 0xcd3e20, 1) = indirect((ram, 0xcd3e20, 1), (const, 0xf0, 4)) | (ram, 0xcd3e20, 1) | (ram, 0xcd3e20, 1), (const, 0xf0, 4) | inferred |
| 164 | 0x5f44ac | (ram, 0xcd3e28, 8) = indirect((ram, 0xcd3e28, 8), (const, 0xf0, 4)) | (ram, 0xcd3e28, 8) | (ram, 0xcd3e28, 8), (const, 0xf0, 4) | inferred |
| 165 | 0x5f44ac | (ram, 0xcd3e30, 4) = indirect((ram, 0xcd3e30, 4), (const, 0xf0, 4)) | (ram, 0xcd3e30, 4) | (ram, 0xcd3e30, 4), (const, 0xf0, 4) | inferred |
| 166 | 0x5f44ac | (ram, 0xcd3e38, 1) = indirect((ram, 0xcd3e38, 1), (const, 0xf0, 4)) | (ram, 0xcd3e38, 1) | (ram, 0xcd3e38, 1), (const, 0xf0, 4) | inferred |
| 167 | 0x5f44ac | (stack, 0xfffffffffffffef0, 8) = indirect((stack, 0xfffffffffffffef0, 8), (const, 0xf0, 4)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (const, 0xf0, 4) | inferred |
| 168 | 0x5f44ac | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0xf0, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0xf0, 4) | inferred |
| 169 | 0x5f44ac | (stack, 0xfffffffffffffefc, 4) = indirect((stack, 0xfffffffffffffefc, 4), (const, 0xf0, 4)) | (stack, 0xfffffffffffffefc, 4) | (stack, 0xfffffffffffffefc, 4), (const, 0xf0, 4) | inferred |
| 170 | 0x5f44ac | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0xf0, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0xf0, 4) | inferred |
| 171 | 0x5f44ac | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0xf0, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0xf0, 4) | inferred |
| 172 | 0x5f44ac | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0xf0, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0xf0, 4) | inferred |
| 173 | 0x5f44ac | (stack, 0xffffffffffffff0c, 4) = indirect((stack, 0xffffffffffffff0c, 4), (const, 0xf0, 4)) | (stack, 0xffffffffffffff0c, 4) | (stack, 0xffffffffffffff0c, 4), (const, 0xf0, 4) | inferred |
| 174 | 0x5f44ac | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0xf0, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0xf0, 4) | inferred |
| 175 | 0x5f44ac | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0xf0, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0xf0, 4) | inferred |
| 176 | 0x5f44ac | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0xf0, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0xf0, 4) | inferred |
| 177 | 0x5f44ac | (stack, 0xffffffffffffff1c, 4) = indirect((stack, 0xffffffffffffff1c, 4), (const, 0xf0, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (const, 0xf0, 4) | inferred |
| 178 | 0x5f44ac | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0xf0, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0xf0, 4) | inferred |
| 179 | 0x5f44ac | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0xf0, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0xf0, 4) | inferred |
| 180 | 0x5f44ac | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0xf0, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0xf0, 4) | inferred |
| 181 | 0x5f44ac | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xf0, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xf0, 4) | inferred |
| 182 | 0x5f44ac | (ram, 0xcbb200, 8) = indirect((ram, 0xcbb200, 8), (const, 0xf0, 4)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8), (const, 0xf0, 4) | inferred |
| 183 | 0x5f44ac | (ram, 0xcbb250, 8) = indirect((ram, 0xcbb250, 8), (const, 0xf0, 4)) | (ram, 0xcbb250, 8) | (ram, 0xcbb250, 8), (const, 0xf0, 4) | inferred |
| 184 | 0x5f44ac | (ram, 0xcbb258, 4) = indirect((ram, 0xcbb258, 4), (const, 0xf0, 4)) | (ram, 0xcbb258, 4) | (ram, 0xcbb258, 4), (const, 0xf0, 4) | inferred |
| 185 | 0x5f44ac | (ram, 0xcd3df0, 1) = indirect((ram, 0xcd3df0, 1), (const, 0xf0, 4)) | (ram, 0xcd3df0, 1) | (ram, 0xcd3df0, 1), (const, 0xf0, 4) | inferred |
| 186 | 0x5f44ac | (ram, 0xcd3df8, 8) = indirect((ram, 0xcd3df8, 8), (const, 0xf0, 4)) | (ram, 0xcd3df8, 8) | (ram, 0xcd3df8, 8), (const, 0xf0, 4) | inferred |
| 187 | 0x5f44ac | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0xf0, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0xf0, 4) | inferred |
| 188 | 0x5f44c0 | (register, 0x108, 1) = int_equal((ram, 0xd18350, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (ram, 0xd18350, 2), (const, 0xffff, 2) | inferred |
| 189 | 0x5f44c4 | if ((register, 0x108, 1)) goto (ram, 0x5f44d0, 1) |  | (ram, 0x5f44d0, 1), (register, 0x108, 1) | inferred |
| 190 | 0x5f44c8 | (unique, 0x22f00, 2) = (ram, 0xd18350, 2) + (const, 0x1, 2) | (unique, 0x22f00, 2) | (ram, 0xd18350, 2), (const, 0x1, 2) | exact |
| 191 | 0x5f44cc | branch((ram, 0x5f44d8, 1)) |  | (ram, 0x5f44d8, 1) | inferred |
| 192 | 0x5f44d0 | (ram, 0x330a60, 8)() |  | (ram, 0x330a60, 8) | inferred |
| 193 | 0x5f44d0 | (ram, 0xcd3e14, 8) = indirect((ram, 0xcd3e14, 8), (const, 0x474, 4)) | (ram, 0xcd3e14, 8) | (ram, 0xcd3e14, 8), (const, 0x474, 4) | inferred |
| 194 | 0x5f44d0 | (ram, 0xcd3e1c, 4) = indirect((ram, 0xcd3e1c, 4), (const, 0x474, 4)) | (ram, 0xcd3e1c, 4) | (ram, 0xcd3e1c, 4), (const, 0x474, 4) | inferred |
| 195 | 0x5f44d0 | (ram, 0xcd3e20, 1) = indirect((ram, 0xcd3e20, 1), (const, 0x474, 4)) | (ram, 0xcd3e20, 1) | (ram, 0xcd3e20, 1), (const, 0x474, 4) | inferred |
| 196 | 0x5f44d0 | (ram, 0xcd3e28, 8) = indirect((ram, 0xcd3e28, 8), (const, 0x474, 4)) | (ram, 0xcd3e28, 8) | (ram, 0xcd3e28, 8), (const, 0x474, 4) | inferred |
| 197 | 0x5f44d0 | (ram, 0xcd3e30, 4) = indirect((ram, 0xcd3e30, 4), (const, 0x474, 4)) | (ram, 0xcd3e30, 4) | (ram, 0xcd3e30, 4), (const, 0x474, 4) | inferred |
| 198 | 0x5f44d0 | (ram, 0xcd3e38, 1) = indirect((ram, 0xcd3e38, 1), (const, 0x474, 4)) | (ram, 0xcd3e38, 1) | (ram, 0xcd3e38, 1), (const, 0x474, 4) | inferred |
| 199 | 0x5f44d0 | (stack, 0xfffffffffffffef0, 8) = indirect((stack, 0xfffffffffffffef0, 8), (const, 0x474, 4)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (const, 0x474, 4) | inferred |
| 200 | 0x5f44d0 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x474, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x474, 4) | inferred |
| 201 | 0x5f44d0 | (stack, 0xfffffffffffffefc, 4) = indirect((stack, 0xfffffffffffffefc, 4), (const, 0x474, 4)) | (stack, 0xfffffffffffffefc, 4) | (stack, 0xfffffffffffffefc, 4), (const, 0x474, 4) | inferred |
| 202 | 0x5f44d0 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x474, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x474, 4) | inferred |
| 203 | 0x5f44d0 | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x474, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x474, 4) | inferred |
| 204 | 0x5f44d0 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x474, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x474, 4) | inferred |
| 205 | 0x5f44d0 | (stack, 0xffffffffffffff0c, 4) = indirect((stack, 0xffffffffffffff0c, 4), (const, 0x474, 4)) | (stack, 0xffffffffffffff0c, 4) | (stack, 0xffffffffffffff0c, 4), (const, 0x474, 4) | inferred |
| 206 | 0x5f44d0 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x474, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x474, 4) | inferred |
| 207 | 0x5f44d0 | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0x474, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0x474, 4) | inferred |
| 208 | 0x5f44d0 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x474, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x474, 4) | inferred |
| 209 | 0x5f44d0 | (stack, 0xffffffffffffff1c, 4) = indirect((stack, 0xffffffffffffff1c, 4), (const, 0x474, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (const, 0x474, 4) | inferred |
| 210 | 0x5f44d0 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x474, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x474, 4) | inferred |
| 211 | 0x5f44d0 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x474, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x474, 4) | inferred |
| 212 | 0x5f44d0 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x474, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x474, 4) | inferred |
| 213 | 0x5f44d0 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x474, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x474, 4) | inferred |
| 214 | 0x5f44d0 | (ram, 0xcbb200, 8) = indirect((ram, 0xcbb200, 8), (const, 0x474, 4)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8), (const, 0x474, 4) | inferred |
| 215 | 0x5f44d0 | (ram, 0xcbb250, 8) = indirect((ram, 0xcbb250, 8), (const, 0x474, 4)) | (ram, 0xcbb250, 8) | (ram, 0xcbb250, 8), (const, 0x474, 4) | inferred |
| 216 | 0x5f44d0 | (ram, 0xcbb258, 4) = indirect((ram, 0xcbb258, 4), (const, 0x474, 4)) | (ram, 0xcbb258, 4) | (ram, 0xcbb258, 4), (const, 0x474, 4) | inferred |
| 217 | 0x5f44d0 | (ram, 0xcd3df0, 1) = indirect((ram, 0xcd3df0, 1), (const, 0x474, 4)) | (ram, 0xcd3df0, 1) | (ram, 0xcd3df0, 1), (const, 0x474, 4) | inferred |
| 218 | 0x5f44d0 | (ram, 0xcd3df8, 8) = indirect((ram, 0xcd3df8, 8), (const, 0x474, 4)) | (ram, 0xcd3df8, 8) | (ram, 0xcd3df8, 8), (const, 0x474, 4) | inferred |
| 219 | 0x5f44d0 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x474, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x474, 4) | inferred |
| 220 | 0x5f44d4 | (register, 0x4040, 2) = copy((const, 0x1, 2)) | (register, 0x4040, 2) | (const, 0x1, 2) | inferred |
| 221 | 0x5f44d8 | (ram, 0xcd3e20, 1) = phi((ram, 0xcd3e20, 1), (ram, 0xcd3e20, 1)) | (ram, 0xcd3e20, 1) | (ram, 0xcd3e20, 1), (ram, 0xcd3e20, 1) | inferred |
| 222 | 0x5f44d8 | (ram, 0xcd3e38, 1) = phi((ram, 0xcd3e38, 1), (ram, 0xcd3e38, 1)) | (ram, 0xcd3e38, 1) | (ram, 0xcd3e38, 1), (ram, 0xcd3e38, 1) | inferred |
| 223 | 0x5f44d8 | (stack, 0xfffffffffffffef0, 8) = phi((stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8) | inferred |
| 224 | 0x5f44d8 | (stack, 0xfffffffffffffef8, 4) = phi((stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4) | inferred |
| 225 | 0x5f44d8 | (stack, 0xfffffffffffffefc, 4) = phi((stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4)) | (stack, 0xfffffffffffffefc, 4) | (stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4) | inferred |
| 226 | 0x5f44d8 | (stack, 0xffffffffffffff00, 4) = phi((stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4) | inferred |
| 227 | 0x5f44d8 | (stack, 0xffffffffffffff04, 4) = phi((stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4) | inferred |
| 228 | 0x5f44d8 | (stack, 0xffffffffffffff08, 4) = phi((stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4) | inferred |
| 229 | 0x5f44d8 | (stack, 0xffffffffffffff0c, 4) = phi((stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4)) | (stack, 0xffffffffffffff0c, 4) | (stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4) | inferred |
| 230 | 0x5f44d8 | (stack, 0xffffffffffffff10, 4) = phi((stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4) | inferred |
| 231 | 0x5f44d8 | (stack, 0xffffffffffffff14, 4) = phi((stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4) | inferred |
| 232 | 0x5f44d8 | (stack, 0xffffffffffffff18, 4) = phi((stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4) | inferred |
| 233 | 0x5f44d8 | (stack, 0xffffffffffffff1c, 4) = phi((stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4) | inferred |
| 234 | 0x5f44d8 | (stack, 0xffffffffffffff20, 4) = phi((stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4) | inferred |
| 235 | 0x5f44d8 | (stack, 0xffffffffffffff24, 4) = phi((stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4) | inferred |
| 236 | 0x5f44d8 | (stack, 0xffffffffffffff28, 4) = phi((stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4) | inferred |
| 237 | 0x5f44d8 | (register, 0x4040, 2) = phi((unique, 0x22f00, 2), (register, 0x4040, 2)) | (register, 0x4040, 2) | (unique, 0x22f00, 2), (register, 0x4040, 2) | inferred |
| 238 | 0x5f44d8 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 239 | 0x5f44d8 | (ram, 0xcbb200, 8) = phi((ram, 0xcbb200, 8), (ram, 0xcbb200, 8)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8), (ram, 0xcbb200, 8) | inferred |
| 240 | 0x5f44d8 | (ram, 0xcbb250, 8) = phi((ram, 0xcbb250, 8), (ram, 0xcbb250, 8)) | (ram, 0xcbb250, 8) | (ram, 0xcbb250, 8), (ram, 0xcbb250, 8) | inferred |
| 241 | 0x5f44d8 | (ram, 0xcbb258, 4) = phi((ram, 0xcbb258, 4), (ram, 0xcbb258, 4)) | (ram, 0xcbb258, 4) | (ram, 0xcbb258, 4), (ram, 0xcbb258, 4) | inferred |
| 242 | 0x5f44d8 | (ram, 0xcd3df0, 1) = phi((ram, 0xcd3df0, 1), (ram, 0xcd3df0, 1)) | (ram, 0xcd3df0, 1) | (ram, 0xcd3df0, 1), (ram, 0xcd3df0, 1) | inferred |
| 243 | 0x5f44d8 | (ram, 0xcd3df8, 8) = phi((ram, 0xcd3df8, 8), (ram, 0xcd3df8, 8)) | (ram, 0xcd3df8, 8) | (ram, 0xcd3df8, 8), (ram, 0xcd3df8, 8) | inferred |
| 244 | 0x5f44e0 | (unique, 0x10000119, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000119, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 245 | 0x5f44e0 | (unique, 0x10000181, 8) = ptrsub((unique, 0x10000119, 8), (const, 0x0, 8)) | (unique, 0x10000181, 8) | (unique, 0x10000119, 8), (const, 0x0, 8) | inferred |
| 246 | 0x5f44e0 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000181, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000181, 8), (const, 0x8, 8) | inferred |
| 247 | 0x5f44e8 | (unique, 0x23700, 8) = ptrsub((ram, 0xcba8e8, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (ram, 0xcba8e8, 8), (const, 0x30, 8) | inferred |
| 248 | 0x5f44ec | (register, 0x108, 1) = int_notequal((ram, 0xcba8e8, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (ram, 0xcba8e8, 8), (const, 0x0, 8) | inferred |
| 249 | 0x5f44fc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 250 | 0x5f44fc | (unique, 0x3b500, 8) = phi((unique, 0x10000261, 8), (unique, 0x10000269, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000261, 8), (unique, 0x10000269, 8) | inferred |
| 251 | 0x5f44fc | (unique, 0x10000261, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000261, 8) | (unique, 0x23700, 8) | inferred |
| 252 | 0x5f44fc | (unique, 0x10000269, 8) = copy((unique, 0x100002b1, 8)) | (unique, 0x10000269, 8) | (unique, 0x100002b1, 8) | inferred |
| 253 | 0x5f44fc | (unique, 0x100002b1, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002b1, 8) | (unique, 0x23700, 8) | inferred |
| 254 | 0x5f4500 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 255 | 0x5f4500 | (unique, 0x100001e9, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001e9, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 256 | 0x5f4500 | (unique, 0x10000209, 8) = ptrsub((unique, 0x100001e9, 8), (const, 0x0, 8)) | (unique, 0x10000209, 8) | (unique, 0x100001e9, 8), (const, 0x0, 8) | inferred |
| 257 | 0x5f4500 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000209, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000209, 8), (const, 0x8, 8) | inferred |
| 258 | 0x5f4510 | (register, 0x5000, 4) = float_div((const, 0x3f800000, 4), (register, 0x5100, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4), (register, 0x5100, 4) | inferred |
| 259 | 0x5f4514 | (register, 0x5040, 4) = float_mult((stack, 0xfffffffffffffefc, 4), (const, 0x43960000, 4)) | (register, 0x5040, 4) | (stack, 0xfffffffffffffefc, 4), (const, 0x43960000, 4) | inferred |
| 260 | 0x5f4518 | (register, 0x5060, 4) = float_mult((stack, 0xffffffffffffff00, 4), (const, 0x43960000, 4)) | (register, 0x5060, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x43960000, 4) | inferred |
| 261 | 0x5f451c | (register, 0x5080, 4) = float_mult((stack, 0xffffffffffffff04, 4), (const, 0x43960000, 4)) | (register, 0x5080, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x43960000, 4) | inferred |
| 262 | 0x5f4520 | (register, 0x5040, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 263 | 0x5f4524 | (register, 0x5060, 4) = float_mult((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 264 | 0x5f4528 | (register, 0x5080, 4) = float_mult((register, 0x5000, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5000, 4), (register, 0x5080, 4) | inferred |
| 265 | 0x5f4530 | (unique, 0x10000229, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000229, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 266 | 0x5f4530 | (unique, 0x10000231, 8) = ptrsub((unique, 0x10000229, 8), (const, 0x0, 8)) | (unique, 0x10000231, 8) | (unique, 0x10000229, 8), (const, 0x0, 8) | inferred |
| 267 | 0x5f4530 | (unique, 0x10000239, 8) = ptrsub((unique, 0x10000231, 8), (const, 0x0, 8)) | (unique, 0x10000239, 8) | (unique, 0x10000231, 8), (const, 0x0, 8) | inferred |
| 268 | 0x5f4530 | (unique, 0x10000241, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000241, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 269 | 0x5f4530 | (unique, 0x10000249, 8) = ptrsub((unique, 0x10000241, 8), (const, 0x0, 8)) | (unique, 0x10000249, 8) | (unique, 0x10000241, 8), (const, 0x0, 8) | inferred |
| 270 | 0x5f4530 | (unique, 0x10000251, 8) = ptrsub((unique, 0x10000249, 8), (const, 0x4, 8)) | (unique, 0x10000251, 8) | (unique, 0x10000249, 8), (const, 0x4, 8) | inferred |
| 271 | 0x5f4530 | (register, 0x4048, 8) = piece((register, 0x404c, 4), (register, 0x4048, 4)) | (register, 0x4048, 8) | (register, 0x404c, 4), (register, 0x4048, 4) | inferred |
| 272 | 0x5f4530 | (register, 0x4048, 4) = *((const, 0x1b1, 4)) | (register, 0x4048, 4) | (const, 0x1b1, 4), (unique, 0x10000239, 8) | exact |
| 273 | 0x5f4530 | (register, 0x404c, 4) = *((const, 0x1b1, 4)) | (register, 0x404c, 4) | (const, 0x1b1, 4), (unique, 0x10000251, 8) | exact |
| 274 | 0x5f454c | (register, 0x5040, 4) = float_mult((stack, 0xffffffffffffff08, 4), (const, 0x43960000, 4)) | (register, 0x5040, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x43960000, 4) | inferred |
| 275 | 0x5f4550 | (register, 0x5060, 4) = float_mult((stack, 0xffffffffffffff0c, 4), (const, 0x43960000, 4)) | (register, 0x5060, 4) | (stack, 0xffffffffffffff0c, 4), (const, 0x43960000, 4) | inferred |
| 276 | 0x5f4554 | (register, 0x5080, 4) = float_mult((stack, 0xffffffffffffff10, 4), (const, 0x43960000, 4)) | (register, 0x5080, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x43960000, 4) | inferred |
| 277 | 0x5f4558 | (register, 0x5040, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 278 | 0x5f455c | (register, 0x5060, 4) = float_mult((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 279 | 0x5f4560 | (register, 0x5080, 4) = float_mult((register, 0x5000, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5000, 4), (register, 0x5080, 4) | inferred |
| 280 | 0x5f4574 | (ram, 0xcbb250, 4) = subpiece((ram, 0xcbb250, 8), (const, 0x0, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 8), (const, 0x0, 4) | inferred |
| 281 | 0x5f4574 | (ram, 0xcbb254, 4) = subpiece((ram, 0xcbb250, 8), (const, 0x4, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb250, 8), (const, 0x4, 4) | inferred |
| 282 | 0x5f4574 | (register, 0x4048, 8) = piece((register, 0x404c, 4), (register, 0x4048, 4)) | (register, 0x4048, 8) | (register, 0x404c, 4), (register, 0x4048, 4) | inferred |
| 283 | 0x5f4574 | (register, 0x4048, 4) = copy((ram, 0xcbb250, 4)) | (register, 0x4048, 4) | (ram, 0xcbb250, 4) | inferred |
| 284 | 0x5f4574 | (register, 0x404c, 4) = copy((ram, 0xcbb254, 4)) | (register, 0x404c, 4) | (ram, 0xcbb254, 4) | inferred |
| 285 | 0x5f4578 | (unique, 0x48f00, 4) = copy((ram, 0xcbb258, 4)) | (unique, 0x48f00, 4) | (ram, 0xcbb258, 4) | inferred |
| 286 | 0x5f4584 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffef0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffef0, 8) | inferred |
| 287 | 0x5f4588 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffef0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffef0, 8) | inferred |
| 288 | 0x5f458c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffef0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffef0, 8) | inferred |
| 289 | 0x5f45ac | (register, 0x5060, 4) = float_mult((register, 0x5040, 4), (const, 0x3e4ccccd, 4)) | (register, 0x5060, 4) | (register, 0x5040, 4), (const, 0x3e4ccccd, 4) | inferred |
| 290 | 0x5f45b4 | (register, 0x50a0, 4) = float_mult((stack, 0xffffffffffffff1c, 4), (const, 0x43960000, 4)) | (register, 0x50a0, 4) | (stack, 0xffffffffffffff1c, 4), (const, 0x43960000, 4) | inferred |
| 291 | 0x5f45c0 | (register, 0x50a0, 4) = float_mult((register, 0x5000, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x5000, 4), (register, 0x50a0, 4) | inferred |
| 292 | 0x5f45cc | (register, 0x5060, 4) = float_mult((register, 0x5040, 4), (const, 0x3e4ccccd, 4)) | (register, 0x5060, 4) | (register, 0x5040, 4), (const, 0x3e4ccccd, 4) | inferred |
| 293 | 0x5f45e4 | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (const, 0x3e4ccccd, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x3e4ccccd, 4) | inferred |
| 294 | 0x5f45e8 | (stack, 0xffffffffffffff44, 8) = piece((register, 0x5060, 4), (register, 0x5060, 4)) | (stack, 0xffffffffffffff44, 8) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 295 | 0x5f45fc | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (const, 0x3e4ccccd, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x3e4ccccd, 4) | inferred |
| 296 | 0x5f4600 | (stack, 0xffffffffffffff50, 8) = piece((register, 0x5060, 4), (register, 0x5060, 4)) | (stack, 0xffffffffffffff50, 8) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 297 | 0x5f4614 | (register, 0x5060, 4) = float_mult((stack, 0xffffffffffffff14, 4), (const, 0x43960000, 4)) | (register, 0x5060, 4) | (stack, 0xffffffffffffff14, 4), (const, 0x43960000, 4) | inferred |
| 298 | 0x5f4618 | (register, 0x5080, 4) = float_mult((stack, 0xffffffffffffff18, 4), (const, 0x43960000, 4)) | (register, 0x5080, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x43960000, 4) | inferred |
| 299 | 0x5f461c | (register, 0x5060, 4) = float_mult((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 300 | 0x5f4620 | (register, 0x5080, 4) = float_mult((register, 0x5000, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5000, 4), (register, 0x5080, 4) | inferred |
| 301 | 0x5f4630 | (register, 0x5060, 4) = float_mult((stack, 0xffffffffffffff20, 4), (const, 0x43960000, 4)) | (register, 0x5060, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x43960000, 4) | inferred |
| 302 | 0x5f4634 | (register, 0x5080, 4) = float_mult((stack, 0xffffffffffffff24, 4), (const, 0x43960000, 4)) | (register, 0x5080, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x43960000, 4) | inferred |
| 303 | 0x5f4638 | (register, 0x5020, 4) = float_mult((stack, 0xffffffffffffff28, 4), (const, 0x43960000, 4)) | (register, 0x5020, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x43960000, 4) | inferred |
| 304 | 0x5f463c | (register, 0x5060, 4) = float_mult((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 305 | 0x5f4640 | (register, 0x5080, 4) = float_mult((register, 0x5000, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5000, 4), (register, 0x5080, 4) | inferred |
| 306 | 0x5f4644 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 307 | 0x5f466c | (register, 0x5000, 4) = float_mult((register, 0x5060, 4), (const, 0x3e4ccccd, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (const, 0x3e4ccccd, 4) | inferred |
| 308 | 0x5f4684 | (register, 0x5000, 4) = float_mult((register, 0x5060, 4), (const, 0x3e4ccccd, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (const, 0x3e4ccccd, 4) | inferred |
| 309 | 0x5f469c | (register, 0x5000, 4) = float_mult((register, 0x5080, 4), (const, 0x3e4ccccd, 4)) | (register, 0x5000, 4) | (register, 0x5080, 4), (const, 0x3e4ccccd, 4) | inferred |
| 310 | 0x5f46a0 | (stack, 0xffffffffffffff74, 8) = piece((register, 0x5000, 4), (register, 0x5000, 4)) | (stack, 0xffffffffffffff74, 8) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 311 | 0x5f46ac | (register, 0x5000, 4) = float_mult((register, 0x5080, 4), (const, 0x3e4ccccd, 4)) | (register, 0x5000, 4) | (register, 0x5080, 4), (const, 0x3e4ccccd, 4) | inferred |
| 312 | 0x5f46b0 | (stack, 0xffffffffffffff80, 8) = piece((register, 0x5000, 4), (register, 0x5000, 4)) | (stack, 0xffffffffffffff80, 8) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 313 | 0x5f46b4 | (ram, 0x331990, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0xd, 4), (unique, 0x23700, 8)) |  | (ram, 0x331990, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (co... | inferred |
| 314 | 0x5f46b4 | (ram, 0xcd3e14, 8) = indirect((register, 0x4048, 8), (const, 0x327, 4)) | (ram, 0xcd3e14, 8) | (register, 0x4048, 8), (const, 0x327, 4) | inferred |
| 315 | 0x5f46b4 | (ram, 0xcd3e1c, 4) = indirect((unique, 0x48f00, 4), (const, 0x327, 4)) | (ram, 0xcd3e1c, 4) | (unique, 0x48f00, 4), (const, 0x327, 4) | inferred |
| 316 | 0x5f46b4 | (ram, 0xcd3e20, 1) = indirect((ram, 0xcd3e20, 1), (const, 0x327, 4)) | (ram, 0xcd3e20, 1) | (ram, 0xcd3e20, 1), (const, 0x327, 4) | inferred |
| 317 | 0x5f46b4 | (ram, 0xcd3e28, 8) = indirect((register, 0x4048, 8), (const, 0x327, 4)) | (ram, 0xcd3e28, 8) | (register, 0x4048, 8), (const, 0x327, 4) | inferred |
| 318 | 0x5f46b4 | (ram, 0xcd3e30, 4) = indirect((unique, 0x48f00, 4), (const, 0x327, 4)) | (ram, 0xcd3e30, 4) | (unique, 0x48f00, 4), (const, 0x327, 4) | inferred |
| 319 | 0x5f46b4 | (ram, 0xcd3e38, 1) = indirect((ram, 0xcd3e38, 1), (const, 0x327, 4)) | (ram, 0xcd3e38, 1) | (ram, 0xcd3e38, 1), (const, 0x327, 4) | inferred |
| 320 | 0x5f46b4 | (stack, 0xfffffffffffffef0, 8) = indirect((stack, 0xfffffffffffffef0, 8), (const, 0x327, 4)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (const, 0x327, 4) | inferred |
| 321 | 0x5f46b4 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x327, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x327, 4) | inferred |
| 322 | 0x5f46b4 | (stack, 0xfffffffffffffefc, 4) = indirect((stack, 0xfffffffffffffefc, 4), (const, 0x327, 4)) | (stack, 0xfffffffffffffefc, 4) | (stack, 0xfffffffffffffefc, 4), (const, 0x327, 4) | inferred |
| 323 | 0x5f46b4 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x327, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x327, 4) | inferred |
| 324 | 0x5f46b4 | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x327, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x327, 4) | inferred |
| 325 | 0x5f46b4 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x327, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x327, 4) | inferred |
| 326 | 0x5f46b4 | (stack, 0xffffffffffffff0c, 4) = indirect((stack, 0xffffffffffffff0c, 4), (const, 0x327, 4)) | (stack, 0xffffffffffffff0c, 4) | (stack, 0xffffffffffffff0c, 4), (const, 0x327, 4) | inferred |
| 327 | 0x5f46b4 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x327, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x327, 4) | inferred |
| 328 | 0x5f46b4 | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0x327, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0x327, 4) | inferred |
| 329 | 0x5f46b4 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x327, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x327, 4) | inferred |
| 330 | 0x5f46b4 | (stack, 0xffffffffffffff1c, 4) = indirect((stack, 0xffffffffffffff1c, 4), (const, 0x327, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (const, 0x327, 4) | inferred |
| 331 | 0x5f46b4 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x327, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x327, 4) | inferred |
| 332 | 0x5f46b4 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x327, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x327, 4) | inferred |
| 333 | 0x5f46b4 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x327, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x327, 4) | inferred |
| 334 | 0x5f46b4 | (stack, 0xffffffffffffff2c, 4) = indirect((register, 0x5040, 4), (const, 0x327, 4)) | (stack, 0xffffffffffffff2c, 4) | (register, 0x5040, 4), (const, 0x327, 4) | inferred |
| 335 | 0x5f46b4 | (stack, 0xffffffffffffff30, 4) = indirect((register, 0x5060, 4), (const, 0x327, 4)) | (stack, 0xffffffffffffff30, 4) | (register, 0x5060, 4), (const, 0x327, 4) | inferred |
| 336 | 0x5f46b4 | (stack, 0xffffffffffffff34, 4) = indirect((register, 0x5080, 4), (const, 0x327, 4)) | (stack, 0xffffffffffffff34, 4) | (register, 0x5080, 4), (const, 0x327, 4) | inferred |
| 337 | 0x5f46b4 | (stack, 0xffffffffffffff38, 4) = indirect((register, 0x5040, 4), (const, 0x327, 4)) | (stack, 0xffffffffffffff38, 4) | (register, 0x5040, 4), (const, 0x327, 4) | inferred |
| 338 | 0x5f46b4 | (stack, 0xffffffffffffff3c, 4) = indirect((register, 0x5060, 4), (const, 0x327, 4)) | (stack, 0xffffffffffffff3c, 4) | (register, 0x5060, 4), (const, 0x327, 4) | inferred |
| 339 | 0x5f46b4 | (stack, 0xffffffffffffff40, 4) = indirect((register, 0x5080, 4), (const, 0x327, 4)) | (stack, 0xffffffffffffff40, 4) | (register, 0x5080, 4), (const, 0x327, 4) | inferred |
| 340 | 0x5f46b4 | (stack, 0xffffffffffffff44, 8) = indirect((stack, 0xffffffffffffff44, 8), (const, 0x327, 4)) | (stack, 0xffffffffffffff44, 8) | (stack, 0xffffffffffffff44, 8), (const, 0x327, 4) | inferred |
| 341 | 0x5f46b4 | (stack, 0xffffffffffffff4c, 4) = indirect((unique, 0x10000291, 4), (const, 0x327, 4)) | (stack, 0xffffffffffffff4c, 4) | (unique, 0x10000291, 4), (const, 0x327, 4) | inferred |
| 342 | 0x5f46b4 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x327, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x327, 4) | inferred |
| 343 | 0x5f46b4 | (stack, 0xffffffffffffff58, 4) = indirect((unique, 0x10000295, 4), (const, 0x327, 4)) | (stack, 0xffffffffffffff58, 4) | (unique, 0x10000295, 4), (const, 0x327, 4) | inferred |
| 344 | 0x5f46b4 | (stack, 0xffffffffffffff5c, 4) = indirect((register, 0x5060, 4), (const, 0x327, 4)) | (stack, 0xffffffffffffff5c, 4) | (register, 0x5060, 4), (const, 0x327, 4) | inferred |
| 345 | 0x5f46b4 | (stack, 0xffffffffffffff60, 4) = indirect((register, 0x5080, 4), (const, 0x327, 4)) | (stack, 0xffffffffffffff60, 4) | (register, 0x5080, 4), (const, 0x327, 4) | inferred |
| 346 | 0x5f46b4 | (stack, 0xffffffffffffff64, 4) = indirect((register, 0x50a0, 4), (const, 0x327, 4)) | (stack, 0xffffffffffffff64, 4) | (register, 0x50a0, 4), (const, 0x327, 4) | inferred |
| 347 | 0x5f46b4 | (stack, 0xffffffffffffff68, 4) = indirect((register, 0x5060, 4), (const, 0x327, 4)) | (stack, 0xffffffffffffff68, 4) | (register, 0x5060, 4), (const, 0x327, 4) | inferred |
| 348 | 0x5f46b4 | (stack, 0xffffffffffffff6c, 4) = indirect((register, 0x5080, 4), (const, 0x327, 4)) | (stack, 0xffffffffffffff6c, 4) | (register, 0x5080, 4), (const, 0x327, 4) | inferred |
| 349 | 0x5f46b4 | (stack, 0xffffffffffffff70, 4) = indirect((register, 0x5000, 4), (const, 0x327, 4)) | (stack, 0xffffffffffffff70, 4) | (register, 0x5000, 4), (const, 0x327, 4) | inferred |
| 350 | 0x5f46b4 | (stack, 0xffffffffffffff74, 8) = indirect((stack, 0xffffffffffffff74, 8), (const, 0x327, 4)) | (stack, 0xffffffffffffff74, 8) | (stack, 0xffffffffffffff74, 8), (const, 0x327, 4) | inferred |
| 351 | 0x5f46b4 | (stack, 0xffffffffffffff7c, 4) = indirect((unique, 0x10000299, 4), (const, 0x327, 4)) | (stack, 0xffffffffffffff7c, 4) | (unique, 0x10000299, 4), (const, 0x327, 4) | inferred |
| 352 | 0x5f46b4 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x327, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x327, 4) | inferred |
| 353 | 0x5f46b4 | (stack, 0xffffffffffffff88, 4) = indirect((unique, 0x1000029d, 4), (const, 0x327, 4)) | (stack, 0xffffffffffffff88, 4) | (unique, 0x1000029d, 4), (const, 0x327, 4) | inferred |
| 354 | 0x5f46b4 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x327, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x327, 4) | inferred |
| 355 | 0x5f46b4 | (ram, 0xcbb200, 8) = indirect((ram, 0xcbb200, 8), (const, 0x327, 4)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8), (const, 0x327, 4) | inferred |
| 356 | 0x5f46b4 | (ram, 0xcbb250, 8) = indirect((ram, 0xcbb250, 8), (const, 0x327, 4)) | (ram, 0xcbb250, 8) | (ram, 0xcbb250, 8), (const, 0x327, 4) | inferred |
| 357 | 0x5f46b4 | (ram, 0xcbb258, 4) = indirect((ram, 0xcbb258, 4), (const, 0x327, 4)) | (ram, 0xcbb258, 4) | (ram, 0xcbb258, 4), (const, 0x327, 4) | inferred |
| 358 | 0x5f46b4 | (ram, 0xcd3df0, 1) = indirect((ram, 0xcd3df0, 1), (const, 0x327, 4)) | (ram, 0xcd3df0, 1) | (ram, 0xcd3df0, 1), (const, 0x327, 4) | inferred |
| 359 | 0x5f46b4 | (ram, 0xcd3df8, 8) = indirect((ram, 0xcd3df8, 8), (const, 0x327, 4)) | (ram, 0xcd3df8, 8) | (ram, 0xcd3df8, 8), (const, 0x327, 4) | inferred |
| 360 | 0x5f46b4 | (ram, 0xd18350, 2) = indirect((register, 0x4040, 2), (const, 0x327, 4)) | (ram, 0xd18350, 2) | (register, 0x4040, 2), (const, 0x327, 4) | inferred |
| 361 | 0x5f46b4 | (unique, 0x10000291, 4) = copy((register, 0x5080, 4)) | (unique, 0x10000291, 4) | (register, 0x5080, 4) | inferred |
| 362 | 0x5f46b4 | (unique, 0x10000295, 4) = copy((register, 0x5080, 4)) | (unique, 0x10000295, 4) | (register, 0x5080, 4) | inferred |
| 363 | 0x5f46b4 | (unique, 0x10000299, 4) = copy((register, 0x50a0, 4)) | (unique, 0x10000299, 4) | (register, 0x50a0, 4) | inferred |
| 364 | 0x5f46b4 | (unique, 0x1000029d, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000029d, 4) | (register, 0x5000, 4) | inferred |
| 365 | 0x5f46b8 | (stack, 0xfffffffffffffef0, 4) = subpiece((stack, 0xfffffffffffffef0, 8), (const, 0x0, 8)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 8), (const, 0x0, 8) | inferred |
| 366 | 0x5f46c0 | (unique, 0x100002c1, 8) = int_or((unique, 0x100002b9, 8), (const, 0x4, 8)) | (unique, 0x100002c1, 8) | (unique, 0x100002b9, 8), (const, 0x4, 8) | inferred |
| 367 | 0x5f46c0 | (unique, 0x100002b9, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002b9, 8) | (unique, 0x23700, 8) | inferred |
| 368 | 0x5f46c0 | (register, 0x4098, 8) = cast((unique, 0x100002c1, 8)) | (register, 0x4098, 8) | (unique, 0x100002c1, 8) | inferred |
| 369 | 0x5f46c8 | (register, 0x5004, 4) = *((const, 0x1b1, 4)) | (register, 0x5004, 4) | (const, 0x1b1, 4), (register, 0x4098, 8) | exact |
| 370 | 0x5f46e4 | (register, 0x5060, 4) = float_div((stack, 0xffffffffffffff68, 4), (const, 0x42480000, 4)) | (register, 0x5060, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x42480000, 4) | inferred |
| 371 | 0x5f46e8 | (register, 0x5040, 4) = float_div((stack, 0xffffffffffffff6c, 4), (const, 0x42480000, 4)) | (register, 0x5040, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x42480000, 4) | inferred |
| 372 | 0x5f4700 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (const, 0x42700000, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x42700000, 4) | inferred |
| 373 | 0x5f4704 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (const, 0x42700000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x42700000, 4) | inferred |
| 374 | 0x5f470c | (register, 0x5000, 4) = float_div((stack, 0xfffffffffffffef0, 4), (const, 0x42480000, 4)) | (register, 0x5000, 4) | (stack, 0xfffffffffffffef0, 4), (const, 0x42480000, 4) | inferred |
| 375 | 0x5f470c | (register, 0x5004, 4) = float_div((register, 0x5004, 4), (const, 0x42480000, 4)) | (register, 0x5004, 4) | (register, 0x5004, 4), (const, 0x42480000, 4) | inferred |
| 376 | 0x5f470c | (register, 0x5008, 4) = float_div((stack, 0xffffffffffffff2c, 4), (const, 0x42480000, 4)) | (register, 0x5008, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0x42480000, 4) | inferred |
| 377 | 0x5f470c | (register, 0x500c, 4) = float_div((stack, 0xffffffffffffff30, 4), (const, 0x42480000, 4)) | (register, 0x500c, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x42480000, 4) | inferred |
| 378 | 0x5f4710 | (register, 0x5020, 4) = float_div((stack, 0xffffffffffffff38, 4), (const, 0x42480000, 4)) | (register, 0x5020, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x42480000, 4) | inferred |
| 379 | 0x5f4710 | (register, 0x5024, 4) = float_div((stack, 0xffffffffffffff3c, 4), (const, 0x42480000, 4)) | (register, 0x5024, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x42480000, 4) | inferred |
| 380 | 0x5f4710 | (register, 0x5028, 4) = float_div((stack, 0xffffffffffffff5c, 4), (const, 0x42480000, 4)) | (register, 0x5028, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x42480000, 4) | inferred |
| 381 | 0x5f4710 | (register, 0x502c, 4) = float_div((stack, 0xffffffffffffff60, 4), (const, 0x42480000, 4)) | (register, 0x502c, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x42480000, 4) | inferred |
| 382 | 0x5f4718 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x42700000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42700000, 4) | inferred |
| 383 | 0x5f4718 | (register, 0x5004, 4) = float_add((register, 0x5004, 4), (const, 0x42700000, 4)) | (register, 0x5004, 4) | (register, 0x5004, 4), (const, 0x42700000, 4) | inferred |
| 384 | 0x5f4718 | (register, 0x5008, 4) = float_add((register, 0x5008, 4), (const, 0x42700000, 4)) | (register, 0x5008, 4) | (register, 0x5008, 4), (const, 0x42700000, 4) | inferred |
| 385 | 0x5f4718 | (register, 0x500c, 4) = float_add((register, 0x500c, 4), (const, 0x42700000, 4)) | (register, 0x500c, 4) | (register, 0x500c, 4), (const, 0x42700000, 4) | inferred |
| 386 | 0x5f4718 | (register, 0x5008, 8) = piece((register, 0x500c, 4), (register, 0x5008, 4)) | (register, 0x5008, 8) | (register, 0x500c, 4), (register, 0x5008, 4) | inferred |
| 387 | 0x5f471c | (unique, 0x1000007a, 8) = piece((unique, 0x1000007e, 4), (unique, 0x1000007a, 4)) | (unique, 0x1000007a, 8) | (unique, 0x1000007e, 4), (unique, 0x1000007a, 4) | inferred |
| 388 | 0x5f471c | (unique, 0x1000007e, 4) = copy((register, 0x5004, 4)) | (unique, 0x1000007e, 4) | (register, 0x5004, 4) | inferred |
| 389 | 0x5f471c | (unique, 0x1000007a, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000007a, 4) | (register, 0x5000, 4) | inferred |
| 390 | 0x5f4728 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (const, 0x42700000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x42700000, 4) | inferred |
| 391 | 0x5f4728 | (register, 0x5024, 4) = float_add((register, 0x5024, 4), (const, 0x42700000, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (const, 0x42700000, 4) | inferred |
| 392 | 0x5f4728 | (register, 0x5028, 4) = float_add((register, 0x5028, 4), (const, 0x42700000, 4)) | (register, 0x5028, 4) | (register, 0x5028, 4), (const, 0x42700000, 4) | inferred |
| 393 | 0x5f4728 | (register, 0x502c, 4) = float_add((register, 0x502c, 4), (const, 0x42700000, 4)) | (register, 0x502c, 4) | (register, 0x502c, 4), (const, 0x42700000, 4) | inferred |
| 394 | 0x5f4728 | (register, 0x5028, 8) = piece((register, 0x502c, 4), (register, 0x5028, 4)) | (register, 0x5028, 8) | (register, 0x502c, 4), (register, 0x5028, 4) | inferred |
| 395 | 0x5f4730 | (stack, 0xfffffffffffffee0, 8) = piece((register, 0x5040, 4), (register, 0x5060, 4)) | (stack, 0xfffffffffffffee0, 8) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 396 | 0x5f4734 | (ram, 0xcd3df0, 1) = copy((const, 0x0, 1)) | (ram, 0xcd3df0, 1) | (const, 0x0, 1) | inferred |
| 397 | 0x5f4740 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffec0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffec0, 8) | inferred |
| 398 | 0x5f4748 | (ram, 0x321560, 8)((unique, 0x23700, 8), (const, 0x5, 4), (unique, 0x10000109, 8)) |  | (ram, 0x321560, 8), (unique, 0x23700, 8), (const, 0x5, 4), (unique,... | inferred |
| 399 | 0x5f4748 | (ram, 0xcd3e14, 8) = indirect((ram, 0xcd3e14, 8), (const, 0x3b6, 4)) | (ram, 0xcd3e14, 8) | (ram, 0xcd3e14, 8), (const, 0x3b6, 4) | inferred |
| 400 | 0x5f4748 | (ram, 0xcd3e1c, 4) = indirect((ram, 0xcd3e1c, 4), (const, 0x3b6, 4)) | (ram, 0xcd3e1c, 4) | (ram, 0xcd3e1c, 4), (const, 0x3b6, 4) | inferred |
| 401 | 0x5f4748 | (ram, 0xcd3e20, 1) = indirect((ram, 0xcd3e20, 1), (const, 0x3b6, 4)) | (ram, 0xcd3e20, 1) | (ram, 0xcd3e20, 1), (const, 0x3b6, 4) | inferred |
| 402 | 0x5f4748 | (ram, 0xcd3e28, 8) = indirect((ram, 0xcd3e28, 8), (const, 0x3b6, 4)) | (ram, 0xcd3e28, 8) | (ram, 0xcd3e28, 8), (const, 0x3b6, 4) | inferred |
| 403 | 0x5f4748 | (ram, 0xcd3e30, 4) = indirect((ram, 0xcd3e30, 4), (const, 0x3b6, 4)) | (ram, 0xcd3e30, 4) | (ram, 0xcd3e30, 4), (const, 0x3b6, 4) | inferred |
| 404 | 0x5f4748 | (ram, 0xcd3e38, 1) = indirect((ram, 0xcd3e38, 1), (const, 0x3b6, 4)) | (ram, 0xcd3e38, 1) | (ram, 0xcd3e38, 1), (const, 0x3b6, 4) | inferred |
| 405 | 0x5f4748 | (stack, 0xfffffffffffffec0, 8) = indirect((unique, 0x1000007a, 8), (const, 0x3b6, 4)) | (stack, 0xfffffffffffffec0, 8) | (unique, 0x1000007a, 8), (const, 0x3b6, 4) | inferred |
| 406 | 0x5f4748 | (stack, 0xfffffffffffffec8, 8) = indirect((register, 0x5008, 8), (const, 0x3b6, 4)) | (stack, 0xfffffffffffffec8, 8) | (register, 0x5008, 8), (const, 0x3b6, 4) | inferred |
| 407 | 0x5f4748 | (stack, 0xfffffffffffffed8, 8) = indirect((register, 0x5028, 8), (const, 0x3b6, 4)) | (stack, 0xfffffffffffffed8, 8) | (register, 0x5028, 8), (const, 0x3b6, 4) | inferred |
| 408 | 0x5f4748 | (stack, 0xfffffffffffffee0, 8) = indirect((stack, 0xfffffffffffffee0, 8), (const, 0x3b6, 4)) | (stack, 0xfffffffffffffee0, 8) | (stack, 0xfffffffffffffee0, 8), (const, 0x3b6, 4) | inferred |
| 409 | 0x5f4748 | (stack, 0xfffffffffffffef0, 8) = indirect((stack, 0xfffffffffffffef0, 8), (const, 0x3b6, 4)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (const, 0x3b6, 4) | inferred |
| 410 | 0x5f4748 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x3b6, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x3b6, 4) | inferred |
| 411 | 0x5f4748 | (stack, 0xfffffffffffffefc, 4) = indirect((stack, 0xfffffffffffffefc, 4), (const, 0x3b6, 4)) | (stack, 0xfffffffffffffefc, 4) | (stack, 0xfffffffffffffefc, 4), (const, 0x3b6, 4) | inferred |
| 412 | 0x5f4748 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x3b6, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x3b6, 4) | inferred |
| 413 | 0x5f4748 | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x3b6, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x3b6, 4) | inferred |
| 414 | 0x5f4748 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x3b6, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x3b6, 4) | inferred |
| 415 | 0x5f4748 | (stack, 0xffffffffffffff0c, 4) = indirect((stack, 0xffffffffffffff0c, 4), (const, 0x3b6, 4)) | (stack, 0xffffffffffffff0c, 4) | (stack, 0xffffffffffffff0c, 4), (const, 0x3b6, 4) | inferred |
| 416 | 0x5f4748 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x3b6, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x3b6, 4) | inferred |
| 417 | 0x5f4748 | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0x3b6, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0x3b6, 4) | inferred |
| 418 | 0x5f4748 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x3b6, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x3b6, 4) | inferred |
| 419 | 0x5f4748 | (stack, 0xffffffffffffff1c, 4) = indirect((stack, 0xffffffffffffff1c, 4), (const, 0x3b6, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (const, 0x3b6, 4) | inferred |
| 420 | 0x5f4748 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x3b6, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x3b6, 4) | inferred |
| 421 | 0x5f4748 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x3b6, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x3b6, 4) | inferred |
| 422 | 0x5f4748 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x3b6, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x3b6, 4) | inferred |
| 423 | 0x5f4748 | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0x3b6, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0x3b6, 4) | inferred |
| 424 | 0x5f4748 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x3b6, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x3b6, 4) | inferred |
| 425 | 0x5f4748 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x3b6, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x3b6, 4) | inferred |
| 426 | 0x5f4748 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x3b6, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x3b6, 4) | inferred |
| 427 | 0x5f4748 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x3b6, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x3b6, 4) | inferred |
| 428 | 0x5f4748 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x3b6, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x3b6, 4) | inferred |
| 429 | 0x5f4748 | (stack, 0xffffffffffffff44, 8) = indirect((stack, 0xffffffffffffff44, 8), (const, 0x3b6, 4)) | (stack, 0xffffffffffffff44, 8) | (stack, 0xffffffffffffff44, 8), (const, 0x3b6, 4) | inferred |
| 430 | 0x5f4748 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x3b6, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x3b6, 4) | inferred |
| 431 | 0x5f4748 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x3b6, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x3b6, 4) | inferred |
| 432 | 0x5f4748 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x3b6, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x3b6, 4) | inferred |
| 433 | 0x5f4748 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x3b6, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x3b6, 4) | inferred |
| 434 | 0x5f4748 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x3b6, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x3b6, 4) | inferred |
| 435 | 0x5f4748 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x3b6, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x3b6, 4) | inferred |
| 436 | 0x5f4748 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x3b6, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x3b6, 4) | inferred |
| 437 | 0x5f4748 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x3b6, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x3b6, 4) | inferred |
| 438 | 0x5f4748 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x3b6, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x3b6, 4) | inferred |
| 439 | 0x5f4748 | (stack, 0xffffffffffffff74, 8) = indirect((stack, 0xffffffffffffff74, 8), (const, 0x3b6, 4)) | (stack, 0xffffffffffffff74, 8) | (stack, 0xffffffffffffff74, 8), (const, 0x3b6, 4) | inferred |
| 440 | 0x5f4748 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x3b6, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x3b6, 4) | inferred |
| 441 | 0x5f4748 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x3b6, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x3b6, 4) | inferred |
| 442 | 0x5f4748 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x3b6, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x3b6, 4) | inferred |
| 443 | 0x5f4748 | (stack, 0xfffffffffffffed0, 4) = indirect((register, 0x5020, 4), (const, 0x3b6, 4)) | (stack, 0xfffffffffffffed0, 4) | (register, 0x5020, 4), (const, 0x3b6, 4) | inferred |
| 444 | 0x5f4748 | (stack, 0xfffffffffffffed4, 4) = indirect((register, 0x5024, 4), (const, 0x3b6, 4)) | (stack, 0xfffffffffffffed4, 4) | (register, 0x5024, 4), (const, 0x3b6, 4) | inferred |
| 445 | 0x5f4748 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x3b6, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x3b6, 4) | inferred |
| 446 | 0x5f4748 | (ram, 0xcbb200, 8) = indirect((ram, 0xcbb200, 8), (const, 0x3b6, 4)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8), (const, 0x3b6, 4) | inferred |
| 447 | 0x5f4748 | (ram, 0xcbb250, 8) = indirect((ram, 0xcbb250, 8), (const, 0x3b6, 4)) | (ram, 0xcbb250, 8) | (ram, 0xcbb250, 8), (const, 0x3b6, 4) | inferred |
| 448 | 0x5f4748 | (ram, 0xcbb258, 4) = indirect((ram, 0xcbb258, 4), (const, 0x3b6, 4)) | (ram, 0xcbb258, 4) | (ram, 0xcbb258, 4), (const, 0x3b6, 4) | inferred |
| 449 | 0x5f4748 | (ram, 0xcd3df0, 1) = indirect((ram, 0xcd3df0, 1), (const, 0x3b6, 4)) | (ram, 0xcd3df0, 1) | (ram, 0xcd3df0, 1), (const, 0x3b6, 4) | inferred |
| 450 | 0x5f4748 | (ram, 0xcd3df8, 8) = indirect((ram, 0xcd3df8, 8), (const, 0x3b6, 4)) | (ram, 0xcd3df8, 8) | (ram, 0xcd3df8, 8), (const, 0x3b6, 4) | inferred |
| 451 | 0x5f4748 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x3b6, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x3b6, 4) | inferred |
| 452 | 0x5f4748 | (unique, 0x10000109, 8) = ptrsub((const, 0x0, 8), (const, 0x5f5e50, 8)) | (unique, 0x10000109, 8) | (const, 0x0, 8), (const, 0x5f5e50, 8) | inferred |
| 453 | 0x5f4750 | (stack, 0xfffffffffffffef0, 4) = subpiece((stack, 0xfffffffffffffef0, 8), (const, 0x0, 8)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 8), (const, 0x0, 8) | inferred |
| 454 | 0x5f4760 | (register, 0x5024, 4) = *((const, 0x1b1, 4)) | (register, 0x5024, 4) | (const, 0x1b1, 4), (register, 0x4098, 8) | exact |
| 455 | 0x5f4780 | (register, 0x5060, 4) = float_div((stack, 0xffffffffffffff08, 4), (const, 0x43480000, 4)) | (register, 0x5060, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x43480000, 4) | inferred |
| 456 | 0x5f4784 | (register, 0x5000, 4) = float_div((stack, 0xffffffffffffff0c, 4), (const, 0x43480000, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff0c, 4), (const, 0x43480000, 4) | inferred |
| 457 | 0x5f478c | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (const, 0x41700000, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x41700000, 4) | inferred |
| 458 | 0x5f4790 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x41700000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x41700000, 4) | inferred |
| 459 | 0x5f479c | (register, 0x5080, 16) = (const, 0xae, 4)((const, 0x41700000, 4), (const, 0x4, 1)) | (register, 0x5080, 16) | (const, 0xae, 4), (const, 0x41700000, 4), (const, 0x4, 1) | inferred |
| 460 | 0x5f47a0 | (register, 0x5020, 4) = float_div((stack, 0xfffffffffffffef0, 4), (const, 0x43480000, 4)) | (register, 0x5020, 4) | (stack, 0xfffffffffffffef0, 4), (const, 0x43480000, 4) | inferred |
| 461 | 0x5f47a0 | (register, 0x5024, 4) = float_div((register, 0x5024, 4), (const, 0x43480000, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (const, 0x43480000, 4) | inferred |
| 462 | 0x5f47a0 | (register, 0x5028, 4) = float_div((stack, 0xfffffffffffffefc, 4), (const, 0x43480000, 4)) | (register, 0x5028, 4) | (stack, 0xfffffffffffffefc, 4), (const, 0x43480000, 4) | inferred |
| 463 | 0x5f47a0 | (register, 0x502c, 4) = float_div((stack, 0xffffffffffffff00, 4), (const, 0x43480000, 4)) | (register, 0x502c, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x43480000, 4) | inferred |
| 464 | 0x5f47a4 | (stack, 0xfffffffffffffed0, 8) = piece((register, 0x5000, 4), (register, 0x5060, 4)) | (stack, 0xfffffffffffffed0, 8) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 465 | 0x5f47a8 | (register, 0x5000, 4) = float_div((stack, 0xffffffffffffff14, 4), (const, 0x43480000, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff14, 4), (const, 0x43480000, 4) | inferred |
| 466 | 0x5f47a8 | (register, 0x5004, 4) = float_div((stack, 0xffffffffffffff18, 4), (const, 0x43480000, 4)) | (register, 0x5004, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x43480000, 4) | inferred |
| 467 | 0x5f47a8 | (register, 0x5008, 4) = float_div((stack, 0xffffffffffffff20, 4), (const, 0x43480000, 4)) | (register, 0x5008, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x43480000, 4) | inferred |
| 468 | 0x5f47a8 | (register, 0x500c, 4) = float_div((stack, 0xffffffffffffff24, 4), (const, 0x43480000, 4)) | (register, 0x500c, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x43480000, 4) | inferred |
| 469 | 0x5f47ac | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 470 | 0x5f47ac | (register, 0x5024, 4) = float_add((register, 0x5024, 4), (register, 0x5084, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x5084, 4) | inferred |
| 471 | 0x5f47ac | (register, 0x5028, 4) = float_add((register, 0x5028, 4), (register, 0x5088, 4)) | (register, 0x5028, 4) | (register, 0x5028, 4), (register, 0x5088, 4) | inferred |
| 472 | 0x5f47ac | (register, 0x502c, 4) = float_add((register, 0x502c, 4), (register, 0x508c, 4)) | (register, 0x502c, 4) | (register, 0x502c, 4), (register, 0x508c, 4) | inferred |
| 473 | 0x5f47ac | (register, 0x5028, 8) = piece((register, 0x502c, 4), (register, 0x5028, 4)) | (register, 0x5028, 8) | (register, 0x502c, 4), (register, 0x5028, 4) | inferred |
| 474 | 0x5f47ac | (register, 0x5080, 4) = subpiece((register, 0x5080, 16), (const, 0x0, 4)) | (register, 0x5080, 4) | (register, 0x5080, 16), (const, 0x0, 4) | inferred |
| 475 | 0x5f47ac | (register, 0x5084, 4) = subpiece((register, 0x5080, 16), (const, 0x4, 4)) | (register, 0x5084, 4) | (register, 0x5080, 16), (const, 0x4, 4) | inferred |
| 476 | 0x5f47ac | (register, 0x5088, 4) = subpiece((register, 0x5080, 16), (const, 0x8, 4)) | (register, 0x5088, 4) | (register, 0x5080, 16), (const, 0x8, 4) | inferred |
| 477 | 0x5f47ac | (register, 0x508c, 4) = subpiece((register, 0x5080, 16), (const, 0xc, 4)) | (register, 0x508c, 4) | (register, 0x5080, 16), (const, 0xc, 4) | inferred |
| 478 | 0x5f47b0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5080, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5080, 4) | inferred |
| 479 | 0x5f47b0 | (register, 0x5004, 4) = float_add((register, 0x5004, 4), (register, 0x5084, 4)) | (register, 0x5004, 4) | (register, 0x5004, 4), (register, 0x5084, 4) | inferred |
| 480 | 0x5f47b0 | (register, 0x5008, 4) = float_add((register, 0x5008, 4), (register, 0x5088, 4)) | (register, 0x5008, 4) | (register, 0x5008, 4), (register, 0x5088, 4) | inferred |
| 481 | 0x5f47b0 | (register, 0x500c, 4) = float_add((register, 0x500c, 4), (register, 0x508c, 4)) | (register, 0x500c, 4) | (register, 0x500c, 4), (register, 0x508c, 4) | inferred |
| 482 | 0x5f47b0 | (register, 0x5008, 8) = piece((register, 0x500c, 4), (register, 0x5008, 4)) | (register, 0x5008, 8) | (register, 0x500c, 4), (register, 0x5008, 4) | inferred |
| 483 | 0x5f47b4 | (unique, 0x10000092, 8) = piece((unique, 0x10000096, 4), (unique, 0x10000092, 4)) | (unique, 0x10000092, 8) | (unique, 0x10000096, 4), (unique, 0x10000092, 4) | inferred |
| 484 | 0x5f47b4 | (unique, 0x10000096, 4) = copy((register, 0x5024, 4)) | (unique, 0x10000096, 4) | (register, 0x5024, 4) | inferred |
| 485 | 0x5f47b4 | (unique, 0x10000092, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000092, 4) | (register, 0x5020, 4) | inferred |
| 486 | 0x5f47b8 | (unique, 0x10000082, 8) = piece((register, 0x5004, 4), (register, 0x5000, 4)) | (unique, 0x10000082, 8) | (register, 0x5004, 4), (register, 0x5000, 4) | inferred |
| 487 | 0x5f47c4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffec0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffec0, 8) | inferred |
| 488 | 0x5f47cc | (ram, 0x321560, 8)((unique, 0x23700, 8), (const, 0x5, 4), (unique, 0x10000111, 8)) |  | (ram, 0x321560, 8), (unique, 0x23700, 8), (const, 0x5, 4), (unique,... | inferred |
| 489 | 0x5f47cc | (ram, 0xcd3e14, 8) = indirect((ram, 0xcd3e14, 8), (const, 0x440, 4)) | (ram, 0xcd3e14, 8) | (ram, 0xcd3e14, 8), (const, 0x440, 4) | inferred |
| 490 | 0x5f47cc | (ram, 0xcd3e1c, 4) = indirect((ram, 0xcd3e1c, 4), (const, 0x440, 4)) | (ram, 0xcd3e1c, 4) | (ram, 0xcd3e1c, 4), (const, 0x440, 4) | inferred |
| 491 | 0x5f47cc | (ram, 0xcd3e20, 1) = indirect((ram, 0xcd3e20, 1), (const, 0x440, 4)) | (ram, 0xcd3e20, 1) | (ram, 0xcd3e20, 1), (const, 0x440, 4) | inferred |
| 492 | 0x5f47cc | (ram, 0xcd3e28, 8) = indirect((ram, 0xcd3e28, 8), (const, 0x440, 4)) | (ram, 0xcd3e28, 8) | (ram, 0xcd3e28, 8), (const, 0x440, 4) | inferred |
| 493 | 0x5f47cc | (ram, 0xcd3e30, 4) = indirect((ram, 0xcd3e30, 4), (const, 0x440, 4)) | (ram, 0xcd3e30, 4) | (ram, 0xcd3e30, 4), (const, 0x440, 4) | inferred |
| 494 | 0x5f47cc | (ram, 0xcd3e38, 1) = indirect((ram, 0xcd3e38, 1), (const, 0x440, 4)) | (ram, 0xcd3e38, 1) | (ram, 0xcd3e38, 1), (const, 0x440, 4) | inferred |
| 495 | 0x5f47cc | (stack, 0xfffffffffffffec0, 8) = indirect((unique, 0x10000092, 8), (const, 0x440, 4)) | (stack, 0xfffffffffffffec0, 8) | (unique, 0x10000092, 8), (const, 0x440, 4) | inferred |
| 496 | 0x5f47cc | (stack, 0xfffffffffffffec8, 8) = indirect((register, 0x5028, 8), (const, 0x440, 4)) | (stack, 0xfffffffffffffec8, 8) | (register, 0x5028, 8), (const, 0x440, 4) | inferred |
| 497 | 0x5f47cc | (stack, 0xfffffffffffffed0, 8) = indirect((stack, 0xfffffffffffffed0, 8), (const, 0x440, 4)) | (stack, 0xfffffffffffffed0, 8) | (stack, 0xfffffffffffffed0, 8), (const, 0x440, 4) | inferred |
| 498 | 0x5f47cc | (stack, 0xfffffffffffffed8, 8) = indirect((unique, 0x10000082, 8), (const, 0x440, 4)) | (stack, 0xfffffffffffffed8, 8) | (unique, 0x10000082, 8), (const, 0x440, 4) | inferred |
| 499 | 0x5f47cc | (stack, 0xfffffffffffffee0, 8) = indirect((register, 0x5008, 8), (const, 0x440, 4)) | (stack, 0xfffffffffffffee0, 8) | (register, 0x5008, 8), (const, 0x440, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -320 | local_140 | undefined1[16] | local | 0 | 0 | 0 |
| -304 | local_130 | undefined1[16] | local | 0 | 0 | 0 |
| -288 | local_120 | undefined4 | local | 0 | 0 | 0 |
| -272 | local_110 | undefined8 | local | 0 | 0 | 0 |
| -264 | local_108 | undefined4 | local | 0 | 0 | 0 |
| -260 | local_104 | undefined4 | local | 0 | 0 | 0 |
| -256 | local_100 | undefined4 | local | 0 | 0 | 0 |
| -252 | local_fc | undefined4 | local | 0 | 0 | 0 |
| -248 | local_f8 | undefined4 | local | 0 | 0 | 0 |
| -244 | local_f4 | undefined4 | local | 0 | 0 | 0 |
| -240 | local_f0 | undefined4 | local | 0 | 0 | 0 |
| -236 | local_ec | undefined4 | local | 0 | 0 | 0 |
| -232 | local_e8 | undefined4 | local | 0 | 0 | 0 |
| -228 | local_e4 | undefined4 | local | 0 | 0 | 0 |
| -224 | local_e0 | undefined4 | local | 0 | 0 | 0 |
| -220 | local_dc | undefined4 | local | 0 | 0 | 0 |
| -216 | local_d8 | undefined4 | local | 0 | 0 | 0 |
| -212 | local_d4 | undefined8 | local | 0 | 0 | 0 |
| -204 | local_cc | undefined4 | local | 0 | 0 | 0 |
| -200 | local_c8 | undefined8 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined4 | local | 0 | 0 | 0 |
| -188 | local_bc | undefined8 | local | 0 | 0 | 0 |
| -180 | local_b4 | undefined4 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined8 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined4 | local | 0 | 0 | 0 |
| -164 | local_a4 | undefined8 | local | 0 | 0 | 0 |
| -156 | local_9c | undefined4 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined8 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined4 | local | 0 | 0 | 0 |
| -140 | local_8c | undefined8 | local | 0 | 0 | 0 |
| -132 | local_84 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x5f43bc\n0x5f43ec"]
    BB1["Block 1\n0x5f43f0\n0x5f43fc"]
    BB2["Block 2\n0x5f4400\n0x5f4408"]
    BB3["Block 3\n0x5f440c\n0x5f4418"]
    BB4["Block 4\n0x5f441c\n0x5f4428"]
    BB5["Block 5\n0x5f442c\n0x5f4434"]
    BB6["Block 6\n0x5f4438\n0x5f44c4"]
    BB7["Block 7\n0x5f44d0\n0x5f44d4"]
    BB8["Block 8\n0x5f44c8\n0x5f44cc"]
    BB9["Block 9\n0x5f44d8\n0x5f44fc"]
    BB10["Block 10\n0x5f44fc\n0x5f44fc"]
    BB11["Block 11\n0x5f44fc\n0x5f47f0"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f43bc | 0x5f43ec | 0 | 2 |
| 1 | 0x5f43f0 | 0x5f43fc | 1 | 2 |
| 2 | 0x5f4400 | 0x5f4408 | 1 | 1 |
| 3 | 0x5f440c | 0x5f4418 | 3 | 2 |
| 4 | 0x5f441c | 0x5f4428 | 1 | 2 |
| 5 | 0x5f442c | 0x5f4434 | 1 | 1 |
| 6 | 0x5f4438 | 0x5f44c4 | 3 | 2 |
| 7 | 0x5f44d0 | 0x5f44d4 | 1 | 1 |
| 8 | 0x5f44c8 | 0x5f44cc | 1 | 1 |
| 9 | 0x5f44d8 | 0x5f44fc | 2 | 2 |
| 10 | 0x5f44fc | 0x5f44fc | 1 | 1 |
| 11 | 0x5f44fc | 0x5f47f0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x5f43bc\n0x5f43ef"]
    BB1["Block 1\n0x5f43f0\n0x5f43ff"]
    BB2["Block 2\n0x5f4400\n0x5f440b"]
    BB3["Block 3\n0x5f440c\n0x5f441b"]
    BB4["Block 4\n0x5f441c\n0x5f442b"]
    BB5["Block 5\n0x5f442c\n0x5f4437"]
    BB6["Block 6\n0x5f4438\n0x5f44c7"]
    BB7["Block 7\n0x5f44c8\n0x5f44cf"]
    BB8["Block 8\n0x5f44d0\n0x5f44d7"]
    BB9["Block 9\n0x5f44d8\n0x5f47f3"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB9
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5f43bc | 0x5f43ef | 13 |
| 1 | 0x5f43f0 | 0x5f43ff | 4 |
| 2 | 0x5f4400 | 0x5f440b | 3 |
| 3 | 0x5f440c | 0x5f441b | 4 |
| 4 | 0x5f441c | 0x5f442b | 4 |
| 5 | 0x5f442c | 0x5f4437 | 3 |
| 6 | 0x5f4438 | 0x5f44c7 | 36 |
| 7 | 0x5f44c8 | 0x5f44cf | 2 |
| 8 | 0x5f44d0 | 0x5f44d7 | 2 |
| 9 | 0x5f44d8 | 0x5f47f3 | 199 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 3 | 6 |
| 6 | 7 |
| 6 | 8 |
| 6 | 9 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327660, 8) |
| call_arg | callee: (ram, 0x32b5b0, 8) |
| call_arg | callee: (ram, 0x327660, 8) |
| call_arg | callee: (ram, 0x32b5b0, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| call_arg | callee: (ram, 0x319f30, 8) |
| call_arg | callee: (ram, 0x330a60, 8) |
| call_arg | callee: (ram, 0x331990, 8) |
| call_arg | callee: (ram, 0x321560, 8) |
| call_arg | callee: (const, 0xae, 4) |
| call_arg | callee: (ram, 0x321560, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ScanWorld["ScanWorld"]
    ConstructRenderList_caller["ConstructRenderList"]
    ConstructRenderList_caller --> ScanWorld
    ConstructReflectionList_caller["ConstructReflectionList"]
    ConstructReflectionList_caller --> ScanWorld
    __cxa_guard_acquire_callee["__cxa_guard_acquire"]
    ScanWorld -->|"call"| __cxa_guard_acquire_callee
    __cxa_guard_release_callee["__cxa_guard_release"]
    ScanWorld -->|"call"| __cxa_guard_release_callee
    __cxa_guard_acquire_callee["__cxa_guard_acquire"]
    ScanWorld -->|"call"| __cxa_guard_acquire_callee
    __cxa_guard_release_callee["__cxa_guard_release"]
    ScanWorld -->|"call"| __cxa_guard_release_callee
    memset_callee["memset"]
    ScanWorld -->|"call"| memset_callee
    InitAlphaEntityList_callee["InitAlphaEntityList"]
    ScanWorld -->|"call"| InitAlphaEntityList_callee
    ClearScanCodes_callee["ClearScanCodes"]
    ScanWorld -->|"call"| ClearScanCodes_callee
    RwV3dTransformPoints_callee["RwV3dTransformPoints"]
    ScanWorld -->|"call"| RwV3dTransformPoints_callee
    ScanWorld_callee["ScanWorld"]
    ScanWorld -->|"call"| ScanWorld_callee
    None_callee[""]
    ScanWorld -->|"call"| None_callee
    ScanWorld_callee["ScanWorld"]
    ScanWorld -->|"call"| ScanWorld_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ConstructRenderList` | `CRenderer` | `0x5f4a48` |
| `ConstructReflectionList` | `CRenderer` | `0x5f4220` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__cxa_guard_acquire` | `<EXTERNAL>` | `0x327660` | `0x5f43f8` | No | Yes | __cxa_guard_acquire |
| `__cxa_guard_release` | `<EXTERNAL>` | `0x32b5b0` | `0x5f4408` | No | Yes | __cxa_guard_release |
| `__cxa_guard_acquire` | `<EXTERNAL>` | `0x327660` | `0x5f4424` | No | Yes | __cxa_guard_acquire |
| `__cxa_guard_release` | `<EXTERNAL>` | `0x32b5b0` | `0x5f4434` | No | Yes | __cxa_guard_release |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x5f4494` | No | Yes | memset |
| `InitAlphaEntityList` | `CVisibilityPlugins` | `0x319f30` | `0x5f44ac` | No | Yes | InitAlphaEntityList |
| `ClearScanCodes` | `CWorld` | `0x330a60` | `0x5f44d0` | No | Yes | ClearScanCodes |
| `RwV3dTransformPoints` | `—` | `0x331990` | `0x5f46b4` | No | Yes | RwV3dTransformPoints |
| `ScanWorld` | `CWorldScan` | `0x321560` | `0x5f4748` | No | Yes | ScanWorld |
| `(const, 0xae, 4)` | `—` | `(const, 0xae, 4)` | `0x5f479c` | No | No |  |
| `ScanWorld` | `CWorldScan` | `0x321560` | `0x5f47cc` | No | Yes | ScanWorld |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8793d8` | — | — | INDIRECTION | No | Yes |
| `0x8d3180` | — | — | DATA | No | Yes |
| `0x5f437c` | CRenderer::ConstructReflectionList | CRenderer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f4cac` | CRenderer::ConstructRenderList | CRenderer | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CRenderer`

```mermaid
classDiagram
    class CRenderer {
        undefined ?
        RenderFirstPersonVehicle()
        RenderOneNonRoad()
        ConstructRenderList()
        Shutdown()
        RequestObjectsInDirection()
    }
    note "No inheritance relations found"
```

