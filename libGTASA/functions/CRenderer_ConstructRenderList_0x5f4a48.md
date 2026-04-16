# Function: `ConstructRenderList`

> **Qualified Name:** `CRenderer::ConstructRenderList`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f4a48` |
| **Signature** | `void ConstructRenderList(void)` |
| **Return Type** | `void` |
| **Namespace** | `CRenderer` |
| **Class** | `CRenderer` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 161 |
| **Body Range** | `0x5f4a48` .. `0x5f4ccb` |

## Function Metadata

**Comment:**

Renderer.cpp:190
DWARF DIE: a80850
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5f4a48
 * Qualified namespace: CRenderer
 * Class / struct (namespace): CRenderer
 * Signature: void ConstructRenderList(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindTunnelAttributesForCoors @ 0x31a690 | CCullZones
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: CalculateGroundHeight @ 0x31bc40 | CCamera
 * CALLEE: IsPlayerRemotePlane @ 0x331890 | (global)
 * CALLEE: FindPlayerVehicle @ 0x323b80 | (global)
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: BeforeConstructRenderList @ 0x326650 | CMirrors
 * CALLEE: ProcessBeforeRendering @ 0x322650 | COcclusion
 * CALLEE: atan2f @ 0x31c930 | <EXTERNAL>
 * CALLEE: ScanWorld @ 0x5f43bc | CRenderer
 * CALLEE: ProcessLodRenderLists @ 0x5f47f4 | CRenderer
 * CALLEE: StartRenderEntities @ 0x32fcb0 | CStreaming
 * TYPE: float | float
 * TYPE: RwV3d * | RwV3d
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: bool | bool
 * TYPE: uint | uint
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: CVehicle * | CVehicle
 * TYPE: CMatrix * | CMatrix
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Renderer.cpp:190
   DWARF DIE: a80850
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CRenderer::ConstructRenderList(void)

{
  RwV3d *pRVar1;
  CSimpleTransform *pCVar2;
  bool bVar3;
  uint uVar4;
  CPlayerPed *pCVar5;
  CVehicle *pCVar6;
  CMatrix *pCVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
                    /* Unresolved local var: Int32 TunnelAttrFlags@[???]
                       Unresolved local var: CPed * pPlayer@[???] */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pRVar1 = (RwV3d *)&TheCamera.super_CPlaceable.m_transform;
  if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
    pRVar1 = (RwV3d *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
  }
  uVar4 = CCullZones::FindTunnelAttributesForCoors((CVector)*pRVar1);
  ms_bRenderTunnels = (uVar4 & 0x880) != 0;
  ms_bRenderOutsideTunnels = true;
  if ((uVar4 >> 7 & 1) == 0) {
    ms_bRenderOutsideTunnels = (bool)(((byte)(uVar4 >> 0xb) ^ 0xff) & 1);
  }
  ms_lowLodDistScale = 1.0;
  ms_bInTheSky = false;
  pCVar5 = FindPlayerPed(-1);
  if ((pCVar5 != (CPlayerPed *)0x0) &&
     ((pCVar5->super_CPed).super_CPhysical.super_CEntity.m_areaCode == '\0')) {
                    /* Begin: lexical_block_2
                       Unresolved local var: float groundHeight@[???]
                       Unresolved local var: float buildingHeight@[???]
                       Unresolved local var: float height@[???]
                       Unresolved local var: bool inRemotePlane@[???] */
    fVar8 = CCamera::CalculateGroundHeight(&TheCamera,0);
    fVar9 = CCamera::CalculateGroundHeight(&TheCamera,2);
    bVar3 = IsPlayerRemotePlane();
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar7 = (pCVar5->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
    pCVar2 = &(pCVar5->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_transform;
    if (pCVar7 != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&pCVar7->tx;
    }
    fVar10 = (pCVar2->m_translate).super_RwV3d.z;
    if (((50.0 < fVar10 - fVar8) && (10.0 < fVar10 - fVar9)) &&
       (pCVar6 = FindPlayerVehicle(-1,false), !bVar3 && pCVar6 != (CVehicle *)0x0)) {
      ms_bInTheSky = true;
    }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar2 = &TheCamera.super_CPlaceable.m_transform;
    if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
    }
    fVar8 = (pCVar2->m_translate).super_RwV3d.z;
    if (!bVar3 && 80.0 < fVar8) {
                    /* Begin: lexical_block_2_2
                       Unresolved local var: float ratio@[???] */
      fVar8 = (float)NEON_fminnm((fVar8 + -80.0) / 170.0,0x3f800000);
      ms_lowLodDistScale = fVar8 * 1.2 + 1.0;
    }
  }
                    /* Begin: inline float GetLODMultiplier(void) */
  ms_lowLodDistScale = CTimeCycle::m_CurrentColours.m_fLODMultiplier * ms_lowLodDistScale;
  CMirrors::BeforeConstructRenderList();
  COcclusion::ProcessBeforeRendering();
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  ms_nNoOfVisibleEntities = 0;
  ms_nNoOfVisibleLods = 0;
  ms_nNoOfInVisibleEntities = 0;
  pCVar2 = &TheCamera.super_CPlaceable.m_transform;
  if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
    pCVar2 = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
  }
  ms_vecCameraPosition.super_RwV3d.z = (pCVar2->m_translate).super_RwV3d.z;
  ms_vecCameraPosition.super_RwV3d.x = (pCVar2->m_translate).super_RwV3d.x;
  ms_vecCameraPosition.super_RwV3d.y = (pCVar2->m_translate).super_RwV3d.y;
                    /* Begin: inline float GetHeading(CPlaceable * this) */
  fVar8 = TheCamera.super_CPlaceable.m_transform.m_heading;
  if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
                    /* Begin: inline float ATan2(float y, float x) */
    fVar8 = atan2f(-(TheCamera.super_CPlaceable.m_pMat)->xy,(TheCamera.super_CPlaceable.m_pMat)->yy)
    ;
  }
                    /* Begin: inline void ResetLodRenderLists(void) */
  ms_fFarClipPlane = (TheCamera.m_pRwCamera)->farPlane;
  ms_pLodRenderList = (EntityInfo *)(PC_Scratch + 0x18);
  ms_pLodDontRenderList = (EntityInfo *)(PC_Scratch + 0x2000);
  ms_fCameraHeading = fVar8;
  ScanWorld();
  ProcessLodRenderLists();
  CStreaming::StartRenderEntities();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5f4a6c` | **PTRSUB** | `(unique, 0x10000108, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x5f4a6c` | **PTRSUB** | `(unique, 0x10000130, 8)` | `(unique, 0x10000108, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5f4a6c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000130, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5f4a70` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5f4a74` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x5f4a78` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x5f4a78` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000381, 8), (unique, 0x10000389, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x5f4a78` | **COPY** | `(unique, 0x10000381, 8)` | `(unique, 0x1000039d, 8)` | Direct copy/assignment of a value |
| 8 | `0x5f4a78` | **COPY** | `(unique, 0x10000389, 8)` | `(unique, 0x100003a5, 8)` | Direct copy/assignment of a value |
| 9 | `0x5f4a78` | **CAST** | `(unique, 0x1000039d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 10 | `0x5f4a78` | **CAST** | `(unique, 0x100003a5, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 11 | `0x5f4a80` | **LOAD** | `(unique, 0x100000ce, 12)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 12 | `0x5f4a84` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31a690, 8), (unique, 0x100003ad, 12)` | Direct function call |
| 13 | `0x5f4a84` | **INDIRECT** | `(ram, 0x986368, 4)` | `(ram, 0x986368, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x5f4a84` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x5f4a84` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x5f4a84` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x5f4a84` | **INDIRECT** | `(ram, 0xccf8d0, 8)` | `(ram, 0xccf8d0, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x5f4a84` | **INDIRECT** | `(ram, 0xccf8d8, 4)` | `(ram, 0xccf8d8, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x5f4a84` | **INDIRECT** | `(ram, 0xccf8dc, 4)` | `(ram, 0xccf8dc, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x5f4a84` | **INDIRECT** | `(ram, 0xccf8e0, 4)` | `(ram, 0xccf8e0, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x5f4a84` | **INDIRECT** | `(ram, 0xccf8e4, 4)` | `(ram, 0xccf8e4, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x5f4a84` | **INDIRECT** | `(ram, 0xccf8e8, 4)` | `(ram, 0xccf8e8, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x5f4a84` | **INDIRECT** | `(ram, 0xccf8ec, 4)` | `(ram, 0xccf8ec, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x5f4a84` | **INDIRECT** | `(ram, 0xcd3df1, 1)` | `(ram, 0xcd3df1, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x5f4a84` | **INDIRECT** | `(ram, 0xcd3e00, 8)` | `(ram, 0xcd3e00, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x5f4a84` | **INDIRECT** | `(ram, 0xcd3e08, 8)` | `(ram, 0xcd3e08, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x5f4a84` | **INDIRECT** | `(ram, 0xcd3e10, 1)` | `(ram, 0xcd3e10, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x5f4a84` | **INDIRECT** | `(ram, 0xcd3e11, 1)` | `(ram, 0xcd3e11, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x5f4a84` | **INDIRECT** | `(ram, 0xcd7670, 4)` | `(ram, 0xcd7670, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x5f4a84` | **CAST** | `(unique, 0x100003ad, 12)` | `(unique, 0x100000ce, 12)` | Type cast without changing bit representation |
| 31 | `0x5f4a94` | **INT_AND** | `(unique, 0x7e800, 4)` | `(register, 0x4000, 4), (const, 0x880, 4)` | Bitwise AND |
| 32 | `0x5f4a94` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e800, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 33 | `0x5f4aa0` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 34 | `0x5f4aa4` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4000, 4), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| 35 | `0x5f4aa4` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 36 | `0x5f4aa4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 37 | `0x5f4aa4` | **CBRANCH** | `` | `(ram, 0x5f4aac, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 38 | `0x5f4aa8` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(register, 0x4000, 4), (const, 0xb, 4)` | Unsigned (logical) right bit shift |
| 39 | `0x5f4aa8` | **INT_XOR** | `(unique, 0x100000f4, 1)` | `(unique, 0x100000f6, 1), (const, 0xff, 1)` | Bitwise exclusive OR |
| 40 | `0x5f4aa8` | **INT_AND** | `(unique, 0x100003b9, 1)` | `(unique, 0x100000f4, 1), (const, 0x1, 1)` | Bitwise AND |
| 41 | `0x5f4aa8` | **SUBPIECE** | `(unique, 0x100000f6, 1)` | `(unique, 0x7f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 42 | `0x5f4aa8` | **CAST** | `(unique, 0x2b900, 1)` | `(unique, 0x100003b9, 1)` | Type cast without changing bit representation |
| 43 | `0x5f4aac` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(register, 0x4040, 1), (unique, 0x2b900, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x5f4ad0` | **COPY** | `(ram, 0x986368, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 45 | `0x5f4ad4` | **COPY** | `(ram, 0xcd3df1, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 46 | `0x5f4ad8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 47 | `0x5f4ad8` | **INDIRECT** | `(ram, 0x986368, 4)` | `(ram, 0x986368, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x5f4ad8` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x5f4ad8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x5f4ad8` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x5f4ad8` | **INDIRECT** | `(ram, 0xccf8d0, 8)` | `(ram, 0xccf8d0, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x5f4ad8` | **INDIRECT** | `(ram, 0xccf8d8, 4)` | `(ram, 0xccf8d8, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x5f4ad8` | **INDIRECT** | `(ram, 0xccf8dc, 4)` | `(ram, 0xccf8dc, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x5f4ad8` | **INDIRECT** | `(ram, 0xccf8e0, 4)` | `(ram, 0xccf8e0, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x5f4ad8` | **INDIRECT** | `(ram, 0xccf8e4, 4)` | `(ram, 0xccf8e4, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x5f4ad8` | **INDIRECT** | `(ram, 0xccf8e8, 4)` | `(ram, 0xccf8e8, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x5f4ad8` | **INDIRECT** | `(ram, 0xccf8ec, 4)` | `(ram, 0xccf8ec, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x5f4ad8` | **INDIRECT** | `(ram, 0xcd3df1, 1)` | `(ram, 0xcd3df1, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x5f4ad8` | **INDIRECT** | `(ram, 0xcd3e00, 8)` | `(ram, 0xcd3e00, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x5f4ad8` | **INDIRECT** | `(ram, 0xcd3e08, 8)` | `(ram, 0xcd3e08, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x5f4ad8` | **INDIRECT** | `(ram, 0xcd3e10, 1)` | `(register, 0x4040, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x5f4ad8` | **INDIRECT** | `(ram, 0xcd3e11, 1)` | `(register, 0x108, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x5f4ad8` | **INDIRECT** | `(ram, 0xcd7670, 4)` | `(ram, 0xcd7670, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x5f4ae0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 65 | `0x5f4ae0` | **CBRANCH** | `` | `(ram, 0x5f4bdc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 66 | `0x5f4ae4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 67 | `0x5f4ae4` | **PTRSUB** | `(unique, 0x10000148, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x5f4ae4` | **PTRSUB** | `(unique, 0x10000201, 8)` | `(unique, 0x10000148, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x5f4ae4` | **PTRSUB** | `(unique, 0x10000279, 8)` | `(unique, 0x10000201, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x5f4ae4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000279, 8), (const, 0x4b, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x5f4ae8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 72 | `0x5f4ae8` | **CBRANCH** | `` | `(ram, 0x5f4bdc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 73 | `0x5f4afc` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bc40, 8), (unique, 0x100000f8, 8), (const, 0x0, 4)` | Direct function call |
| 74 | `0x5f4afc` | **INDIRECT** | `(ram, 0x986368, 4)` | `(ram, 0x986368, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x5f4afc` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x5f4afc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x5f4afc` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x5f4afc` | **INDIRECT** | `(ram, 0xccf8d0, 8)` | `(ram, 0xccf8d0, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x5f4afc` | **INDIRECT** | `(ram, 0xccf8d8, 4)` | `(ram, 0xccf8d8, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x5f4afc` | **INDIRECT** | `(ram, 0xccf8dc, 4)` | `(ram, 0xccf8dc, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x5f4afc` | **INDIRECT** | `(ram, 0xccf8e0, 4)` | `(ram, 0xccf8e0, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x5f4afc` | **INDIRECT** | `(ram, 0xccf8e4, 4)` | `(ram, 0xccf8e4, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x5f4afc` | **INDIRECT** | `(ram, 0xccf8e8, 4)` | `(ram, 0xccf8e8, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x5f4afc` | **INDIRECT** | `(ram, 0xccf8ec, 4)` | `(ram, 0xccf8ec, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x5f4afc` | **INDIRECT** | `(ram, 0xcd3df1, 1)` | `(ram, 0xcd3df1, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x5f4afc` | **INDIRECT** | `(ram, 0xcd3e00, 8)` | `(ram, 0xcd3e00, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x5f4afc` | **INDIRECT** | `(ram, 0xcd3e08, 8)` | `(ram, 0xcd3e08, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x5f4afc` | **INDIRECT** | `(ram, 0xcd3e10, 1)` | `(ram, 0xcd3e10, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x5f4afc` | **INDIRECT** | `(ram, 0xcd3e11, 1)` | `(ram, 0xcd3e11, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x5f4afc` | **INDIRECT** | `(ram, 0xcd7670, 4)` | `(ram, 0xcd7670, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x5f4afc` | **PTRSUB** | `(unique, 0x100000f8, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x5f4b0c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bc40, 8), (unique, 0x10000100, 8), (const, 0x2, 4)` | Direct function call |
| 93 | `0x5f4b0c` | **INDIRECT** | `(ram, 0x986368, 4)` | `(ram, 0x986368, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x5f4b0c` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x5f4b0c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x5f4b0c` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x5f4b0c` | **INDIRECT** | `(ram, 0xccf8d0, 8)` | `(ram, 0xccf8d0, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x5f4b0c` | **INDIRECT** | `(ram, 0xccf8d8, 4)` | `(ram, 0xccf8d8, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x5f4b0c` | **INDIRECT** | `(ram, 0xccf8dc, 4)` | `(ram, 0xccf8dc, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x5f4b0c` | **INDIRECT** | `(ram, 0xccf8e0, 4)` | `(ram, 0xccf8e0, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x5f4b0c` | **INDIRECT** | `(ram, 0xccf8e4, 4)` | `(ram, 0xccf8e4, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x5f4b0c` | **INDIRECT** | `(ram, 0xccf8e8, 4)` | `(ram, 0xccf8e8, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x5f4b0c` | **INDIRECT** | `(ram, 0xccf8ec, 4)` | `(ram, 0xccf8ec, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x5f4b0c` | **INDIRECT** | `(ram, 0xcd3df1, 1)` | `(ram, 0xcd3df1, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x5f4b0c` | **INDIRECT** | `(ram, 0xcd3e00, 8)` | `(ram, 0xcd3e00, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x5f4b0c` | **INDIRECT** | `(ram, 0xcd3e08, 8)` | `(ram, 0xcd3e08, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x5f4b0c` | **INDIRECT** | `(ram, 0xcd3e10, 1)` | `(ram, 0xcd3e10, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x5f4b0c` | **INDIRECT** | `(ram, 0xcd3e11, 1)` | `(ram, 0xcd3e11, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x5f4b0c` | **INDIRECT** | `(ram, 0xcd7670, 4)` | `(ram, 0xcd7670, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x5f4b0c` | **PTRSUB** | `(unique, 0x10000100, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x5f4b14` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x331890, 8)` | Direct function call |
| 112 | `0x5f4b14` | **INDIRECT** | `(ram, 0x986368, 4)` | `(ram, 0x986368, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x5f4b14` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x5f4b14` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x5f4b14` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x5f4b14` | **INDIRECT** | `(ram, 0xccf8d0, 8)` | `(ram, 0xccf8d0, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x5f4b14` | **INDIRECT** | `(ram, 0xccf8d8, 4)` | `(ram, 0xccf8d8, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x5f4b14` | **INDIRECT** | `(ram, 0xccf8dc, 4)` | `(ram, 0xccf8dc, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x5f4b14` | **INDIRECT** | `(ram, 0xccf8e0, 4)` | `(ram, 0xccf8e0, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x5f4b14` | **INDIRECT** | `(ram, 0xccf8e4, 4)` | `(ram, 0xccf8e4, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x5f4b14` | **INDIRECT** | `(ram, 0xccf8e8, 4)` | `(ram, 0xccf8e8, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x5f4b14` | **INDIRECT** | `(ram, 0xccf8ec, 4)` | `(ram, 0xccf8ec, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x5f4b14` | **INDIRECT** | `(ram, 0xcd3df1, 1)` | `(ram, 0xcd3df1, 1), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x5f4b14` | **INDIRECT** | `(ram, 0xcd3e00, 8)` | `(ram, 0xcd3e00, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x5f4b14` | **INDIRECT** | `(ram, 0xcd3e08, 8)` | `(ram, 0xcd3e08, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x5f4b14` | **INDIRECT** | `(ram, 0xcd3e10, 1)` | `(ram, 0xcd3e10, 1), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x5f4b14` | **INDIRECT** | `(ram, 0xcd3e11, 1)` | `(ram, 0xcd3e11, 1), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x5f4b14` | **INDIRECT** | `(ram, 0xcd7670, 4)` | `(ram, 0xcd7670, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x5f4b18` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 130 | `0x5f4b18` | **PTRSUB** | `(unique, 0x10000158, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x5f4b18` | **PTRSUB** | `(unique, 0x10000211, 8)` | `(unique, 0x10000158, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x5f4b18` | **PTRSUB** | `(unique, 0x10000289, 8)` | `(unique, 0x10000211, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x5f4b18` | **PTRSUB** | `(unique, 0x100002e1, 8)` | `(unique, 0x10000289, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x5f4b18` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002e1, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x5f4b1c` | **PTRSUB** | `(unique, 0x10000168, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x5f4b1c` | **PTRSUB** | `(unique, 0x10000221, 8)` | `(unique, 0x10000168, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x5f4b1c` | **PTRSUB** | `(unique, 0x10000299, 8)` | `(unique, 0x10000221, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x5f4b1c` | **PTRSUB** | `(unique, 0x100002f1, 8)` | `(unique, 0x10000299, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x5f4b1c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100002f1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x5f4b24` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x5f4b28` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 142 | `0x5f4b2c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 143 | `0x5f4b2c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000361, 8), (unique, 0x10000369, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x5f4b2c` | **COPY** | `(unique, 0x10000361, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 145 | `0x5f4b2c` | **COPY** | `(unique, 0x10000369, 8)` | `(unique, 0x100003ba, 8)` | Direct copy/assignment of a value |
| 146 | `0x5f4b2c` | **CAST** | `(unique, 0x100003ba, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 147 | `0x5f4b30` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 148 | `0x5f4b30` | **PTRSUB** | `(unique, 0x10000180, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x5f4b30` | **PTRSUB** | `(unique, 0x10000231, 8)` | `(unique, 0x10000180, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x5f4b30` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000231, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x5f4b3c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 152 | `0x5f4b44` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x42480000, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 153 | `0x5f4b44` | **CBRANCH** | `` | `(ram, 0x5f4b7c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 154 | `0x5f4b48` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 155 | `0x5f4b54` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x41200000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 156 | `0x5f4b54` | **CBRANCH** | `` | `(ram, 0x5f4b7c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 157 | `0x5f4b60` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 158 | `0x5f4b60` | **INDIRECT** | `(ram, 0x986368, 4)` | `(ram, 0x986368, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x5f4b60` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x5f4b60` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x5f4b60` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x5f4b60` | **INDIRECT** | `(ram, 0xccf8d0, 8)` | `(ram, 0xccf8d0, 8), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x5f4b60` | **INDIRECT** | `(ram, 0xccf8d8, 4)` | `(ram, 0xccf8d8, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x5f4b60` | **INDIRECT** | `(ram, 0xccf8dc, 4)` | `(ram, 0xccf8dc, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x5f4b60` | **INDIRECT** | `(ram, 0xccf8e0, 4)` | `(ram, 0xccf8e0, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x5f4b60` | **INDIRECT** | `(ram, 0xccf8e4, 4)` | `(ram, 0xccf8e4, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x5f4b60` | **INDIRECT** | `(ram, 0xccf8e8, 4)` | `(ram, 0xccf8e8, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x5f4b60` | **INDIRECT** | `(ram, 0xccf8ec, 4)` | `(ram, 0xccf8ec, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x5f4b60` | **INDIRECT** | `(ram, 0xcd3df1, 1)` | `(ram, 0xcd3df1, 1), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x5f4b60` | **INDIRECT** | `(ram, 0xcd3e00, 8)` | `(ram, 0xcd3e00, 8), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x5f4b60` | **INDIRECT** | `(ram, 0xcd3e08, 8)` | `(ram, 0xcd3e08, 8), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x5f4b60` | **INDIRECT** | `(ram, 0xcd3e10, 1)` | `(ram, 0xcd3e10, 1), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x5f4b60` | **INDIRECT** | `(ram, 0xcd3e11, 1)` | `(ram, 0xcd3e11, 1), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x5f4b60` | **INDIRECT** | `(ram, 0xcd7670, 4)` | `(ram, 0xcd7670, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x5f4b64` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 176 | `0x5f4b70` | **CBRANCH** | `` | `(ram, 0x5f4b7c, 1), (unique, 0x100000e9, 1)` | Conditional branch based on boolean condition |
| 177 | `0x5f4b70` | **BOOL_AND** | `(unique, 0x100000e9, 1)` | `(unique, 0x100000ea, 1), (register, 0x108, 1)` | Boolean AND |
| 178 | `0x5f4b70` | **BOOL_NEGATE** | `(unique, 0x100000ea, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 179 | `0x5f4b78` | **COPY** | `(ram, 0xcd3df1, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 180 | `0x5f4b7c` | **MULTIEQUAL** | `(ram, 0x986368, 4)` | `(ram, 0x986368, 4), (ram, 0x986368, 4), (ram, 0x986368, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x5f4b7c` | **MULTIEQUAL** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x5f4b7c` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x5f4b7c` | **MULTIEQUAL** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (ram, 0xcbb200, 8), (ram, 0xcbb200, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x5f4b7c` | **MULTIEQUAL** | `(ram, 0xccf8d0, 8)` | `(ram, 0xccf8d0, 8), (ram, 0xccf8d0, 8), (ram, 0xccf8d0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x5f4b7c` | **MULTIEQUAL** | `(ram, 0xccf8d8, 4)` | `(ram, 0xccf8d8, 4), (ram, 0xccf8d8, 4), (ram, 0xccf8d8, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x5f4b7c` | **MULTIEQUAL** | `(ram, 0xccf8dc, 4)` | `(ram, 0xccf8dc, 4), (ram, 0xccf8dc, 4), (ram, 0xccf8dc, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x5f4b7c` | **MULTIEQUAL** | `(ram, 0xccf8e0, 4)` | `(ram, 0xccf8e0, 4), (ram, 0xccf8e0, 4), (ram, 0xccf8e0, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x5f4b7c` | **MULTIEQUAL** | `(ram, 0xccf8e4, 4)` | `(ram, 0xccf8e4, 4), (ram, 0xccf8e4, 4), (ram, 0xccf8e4, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x5f4b7c` | **MULTIEQUAL** | `(ram, 0xccf8e8, 4)` | `(ram, 0xccf8e8, 4), (ram, 0xccf8e8, 4), (ram, 0xccf8e8, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x5f4b7c` | **MULTIEQUAL** | `(ram, 0xccf8ec, 4)` | `(ram, 0xccf8ec, 4), (ram, 0xccf8ec, 4), (ram, 0xccf8ec, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x5f4b7c` | **MULTIEQUAL** | `(ram, 0xcd3df1, 1)` | `(ram, 0xcd3df1, 1), (ram, 0xcd3df1, 1), (ram, 0xcd3df1, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x5f4b7c` | **MULTIEQUAL** | `(ram, 0xcd3e00, 8)` | `(ram, 0xcd3e00, 8), (ram, 0xcd3e00, 8), (ram, 0xcd3e00, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x5f4b7c` | **MULTIEQUAL** | `(ram, 0xcd3e08, 8)` | `(ram, 0xcd3e08, 8), (ram, 0xcd3e08, 8), (ram, 0xcd3e08, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x5f4b7c` | **MULTIEQUAL** | `(ram, 0xcd3e10, 1)` | `(ram, 0xcd3e10, 1), (ram, 0xcd3e10, 1), (ram, 0xcd3e10, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x5f4b7c` | **MULTIEQUAL** | `(ram, 0xcd3e11, 1)` | `(ram, 0xcd3e11, 1), (ram, 0xcd3e11, 1), (ram, 0xcd3e11, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x5f4b7c` | **MULTIEQUAL** | `(ram, 0xcd7670, 4)` | `(ram, 0xcd7670, 4), (ram, 0xcd7670, 4), (ram, 0xcd7670, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x5f4b80` | **PTRSUB** | `(unique, 0x10000110, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x5f4b80` | **PTRSUB** | `(unique, 0x10000190, 8)` | `(unique, 0x10000110, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x5f4b80` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000190, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x5f4b8c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x5f4b90` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 202 | `0x5f4b94` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 203 | `0x5f4b94` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000351, 8), (unique, 0x10000359, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x5f4b94` | **COPY** | `(unique, 0x10000351, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 205 | `0x5f4b94` | **COPY** | `(unique, 0x10000359, 8)` | `(unique, 0x100003c2, 8)` | Direct copy/assignment of a value |
| 206 | `0x5f4b94` | **CAST** | `(unique, 0x100003c2, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 207 | `0x5f4b98` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 208 | `0x5f4b98` | **PTRSUB** | `(unique, 0x10000249, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x5f4b98` | **PTRSUB** | `(unique, 0x100002b1, 8)` | `(unique, 0x10000249, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x5f4b98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002b1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x5f4ba0` | **FLOAT_LESS** | `(unique, 0x5d00, 1)` | `(const, 0x42a00000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 212 | `0x5f4ba8` | **CBRANCH** | `` | `(ram, 0x5f4bdc, 1), (unique, 0x100000f0, 1)` | Conditional branch based on boolean condition |
| 213 | `0x5f4ba8` | **BOOL_AND** | `(unique, 0x100000f0, 1)` | `(unique, 0x100000f1, 1), (unique, 0x5d00, 1)` | Boolean AND |
| 214 | `0x5f4ba8` | **BOOL_NEGATE** | `(unique, 0x100000f1, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 215 | `0x5f4bc4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xc2a00000, 4)` | Floating-point addition |
| 216 | `0x5f4bc8` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x432a0000, 4)` | Floating-point division |
| 217 | `0x5f4bd0` | **CALLOTHER** | `(unique, 0x100003ca, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 218 | `0x5f4bd0` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100003ca, 4)` | Type cast without changing bit representation |
| 219 | `0x5f4bd4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3f99999a, 4)` | Floating-point multiplication |
| 220 | `0x5f4bd4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 221 | `0x5f4bdc` | **MULTIEQUAL** | `(ram, 0x986368, 4)` | `(ram, 0x986368, 4), (ram, 0x986368, 4), (ram, 0x986368, 4), (register...` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x5f4bdc` | **MULTIEQUAL** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x5f4bdc` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x5f4bdc` | **MULTIEQUAL** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (ram, 0xcbb200, 8), (ram, 0xcbb200, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x5f4bdc` | **MULTIEQUAL** | `(ram, 0xccf8d0, 8)` | `(ram, 0xccf8d0, 8), (ram, 0xccf8d0, 8), (ram, 0xccf8d0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x5f4bdc` | **MULTIEQUAL** | `(ram, 0xccf8d8, 4)` | `(ram, 0xccf8d8, 4), (ram, 0xccf8d8, 4), (ram, 0xccf8d8, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x5f4bdc` | **MULTIEQUAL** | `(ram, 0xccf8dc, 4)` | `(ram, 0xccf8dc, 4), (ram, 0xccf8dc, 4), (ram, 0xccf8dc, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x5f4bdc` | **MULTIEQUAL** | `(ram, 0xccf8e0, 4)` | `(ram, 0xccf8e0, 4), (ram, 0xccf8e0, 4), (ram, 0xccf8e0, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x5f4bdc` | **MULTIEQUAL** | `(ram, 0xccf8e4, 4)` | `(ram, 0xccf8e4, 4), (ram, 0xccf8e4, 4), (ram, 0xccf8e4, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x5f4bdc` | **MULTIEQUAL** | `(ram, 0xccf8e8, 4)` | `(ram, 0xccf8e8, 4), (ram, 0xccf8e8, 4), (ram, 0xccf8e8, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x5f4bdc` | **MULTIEQUAL** | `(ram, 0xccf8ec, 4)` | `(ram, 0xccf8ec, 4), (ram, 0xccf8ec, 4), (ram, 0xccf8ec, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x5f4bdc` | **MULTIEQUAL** | `(ram, 0xcd3df1, 1)` | `(ram, 0xcd3df1, 1), (ram, 0xcd3df1, 1), (ram, 0xcd3df1, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x5f4bdc` | **MULTIEQUAL** | `(ram, 0xcd3e00, 8)` | `(ram, 0xcd3e00, 8), (ram, 0xcd3e00, 8), (ram, 0xcd3e00, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x5f4bdc` | **MULTIEQUAL** | `(ram, 0xcd3e08, 8)` | `(ram, 0xcd3e08, 8), (ram, 0xcd3e08, 8), (ram, 0xcd3e08, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x5f4bdc` | **MULTIEQUAL** | `(ram, 0xcd3e10, 1)` | `(ram, 0xcd3e10, 1), (ram, 0xcd3e10, 1), (ram, 0xcd3e10, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x5f4bdc` | **MULTIEQUAL** | `(ram, 0xcd3e11, 1)` | `(ram, 0xcd3e11, 1), (ram, 0xcd3e11, 1), (ram, 0xcd3e11, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x5f4bdc` | **MULTIEQUAL** | `(ram, 0xcd7670, 4)` | `(ram, 0xcd7670, 4), (ram, 0xcd7670, 4), (ram, 0xcd7670, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x5f4bec` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(ram, 0xcd7670, 4), (ram, 0x986368, 4)` | Floating-point multiplication |
| 239 | `0x5f4bf4` | **CALL** | `` | `(ram, 0x326650, 8)` | Direct function call |
| 240 | `0x5f4bf4` | **INDIRECT** | `(ram, 0x986368, 4)` | `(register, 0x5000, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x5f4bf4` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x5f4bf4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x5f4bf4` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x5f4bf4` | **INDIRECT** | `(ram, 0xccf8d0, 8)` | `(ram, 0xccf8d0, 8), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x5f4bf4` | **INDIRECT** | `(ram, 0xccf8d8, 4)` | `(ram, 0xccf8d8, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x5f4bf4` | **INDIRECT** | `(ram, 0xccf8dc, 4)` | `(ram, 0xccf8dc, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x5f4bf4` | **INDIRECT** | `(ram, 0xccf8e0, 4)` | `(ram, 0xccf8e0, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x5f4bf4` | **INDIRECT** | `(ram, 0xccf8e4, 4)` | `(ram, 0xccf8e4, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x5f4bf4` | **INDIRECT** | `(ram, 0xccf8e8, 4)` | `(ram, 0xccf8e8, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x5f4bf4` | **INDIRECT** | `(ram, 0xccf8ec, 4)` | `(ram, 0xccf8ec, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x5f4bf4` | **INDIRECT** | `(ram, 0xcd3df1, 1)` | `(ram, 0xcd3df1, 1), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x5f4bf4` | **INDIRECT** | `(ram, 0xcd3e00, 8)` | `(ram, 0xcd3e00, 8), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x5f4bf4` | **INDIRECT** | `(ram, 0xcd3e08, 8)` | `(ram, 0xcd3e08, 8), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x5f4bf4` | **INDIRECT** | `(ram, 0xcd3e10, 1)` | `(ram, 0xcd3e10, 1), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x5f4bf4` | **INDIRECT** | `(ram, 0xcd3e11, 1)` | `(ram, 0xcd3e11, 1), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x5f4bf4` | **INDIRECT** | `(ram, 0xcd7670, 4)` | `(ram, 0xcd7670, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x5f4bf8` | **CALL** | `` | `(ram, 0x322650, 8)` | Direct function call |
| 258 | `0x5f4bf8` | **INDIRECT** | `(ram, 0x986368, 4)` | `(ram, 0x986368, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x5f4bf8` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x5f4bf8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x5f4bf8` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x5f4bf8` | **INDIRECT** | `(ram, 0xccf8d0, 8)` | `(ram, 0xccf8d0, 8), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x5f4bf8` | **INDIRECT** | `(ram, 0xccf8d8, 4)` | `(ram, 0xccf8d8, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x5f4bf8` | **INDIRECT** | `(ram, 0xccf8dc, 4)` | `(ram, 0xccf8dc, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x5f4bf8` | **INDIRECT** | `(ram, 0xccf8e0, 4)` | `(ram, 0xccf8e0, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x5f4bf8` | **INDIRECT** | `(ram, 0xccf8e4, 4)` | `(ram, 0xccf8e4, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x5f4bf8` | **INDIRECT** | `(ram, 0xccf8e8, 4)` | `(ram, 0xccf8e8, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x5f4bf8` | **INDIRECT** | `(ram, 0xccf8ec, 4)` | `(ram, 0xccf8ec, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x5f4bf8` | **INDIRECT** | `(ram, 0xcd3df1, 1)` | `(ram, 0xcd3df1, 1), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x5f4bf8` | **INDIRECT** | `(ram, 0xcd3e00, 8)` | `(ram, 0xcd3e00, 8), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x5f4bf8` | **INDIRECT** | `(ram, 0xcd3e08, 8)` | `(ram, 0xcd3e08, 8), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x5f4bf8` | **INDIRECT** | `(ram, 0xcd3e10, 1)` | `(ram, 0xcd3e10, 1), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x5f4bf8` | **INDIRECT** | `(ram, 0xcd3e11, 1)` | `(ram, 0xcd3e11, 1), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x5f4bf8` | **INDIRECT** | `(ram, 0xcd7670, 4)` | `(ram, 0xcd7670, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x5f4c18` | **COPY** | `(ram, 0xccf8e4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 276 | `0x5f4c1c` | **PTRSUB** | `(unique, 0x10000118, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x5f4c1c` | **PTRSUB** | `(unique, 0x100001b0, 8)` | `(unique, 0x10000118, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x5f4c1c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001b0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x5f4c20` | **COPY** | `(ram, 0xccf8e8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 280 | `0x5f4c24` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x5f4c28` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 282 | `0x5f4c2c` | **COPY** | `(ram, 0xccf8ec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 283 | `0x5f4c30` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 284 | `0x5f4c30` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000371, 8), (unique, 0x10000379, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x5f4c30` | **COPY** | `(unique, 0x10000371, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 286 | `0x5f4c30` | **COPY** | `(unique, 0x10000379, 8)` | `(unique, 0x100003ce, 8)` | Direct copy/assignment of a value |
| 287 | `0x5f4c30` | **CAST** | `(unique, 0x100003ce, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 288 | `0x5f4c38` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 289 | `0x5f4c38` | **PTRSUB** | `(unique, 0x10000261, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x5f4c38` | **PTRSUB** | `(unique, 0x100002c1, 8)` | `(unique, 0x10000261, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x5f4c38` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002c1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x5f4c44` | **PTRSUB** | `(unique, 0x10000321, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x5f4c44` | **PTRSUB** | `(unique, 0x10000329, 8)` | `(unique, 0x10000321, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x5f4c44` | **PTRSUB** | `(unique, 0x10000331, 8)` | `(unique, 0x10000329, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x5f4c44` | **PTRSUB** | `(unique, 0x10000339, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x5f4c44` | **PTRSUB** | `(unique, 0x10000341, 8)` | `(unique, 0x10000339, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x5f4c44` | **PTRSUB** | `(unique, 0x10000349, 8)` | `(unique, 0x10000341, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x5f4c44` | **PIECE** | `(register, 0x4048, 8)` | `(register, 0x404c, 4), (register, 0x4048, 4)` | Concatenate two values into a larger one |
| 299 | `0x5f4c44` | **LOAD** | `(register, 0x4048, 4)` | `(const, 0x1b1, 4), (unique, 0x10000331, 8)` | Load value from memory address |
| 300 | `0x5f4c44` | **LOAD** | `(register, 0x404c, 4)` | `(const, 0x1b1, 4), (unique, 0x10000349, 8)` | Load value from memory address |
| 301 | `0x5f4c4c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 302 | `0x5f4c4c` | **CBRANCH** | `` | `(ram, 0x5f4c60, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 303 | `0x5f4c4c` | **COPY** | `(unique, 0x10000395, 4)` | `(ram, 0xcba8e4, 4)` | Direct copy/assignment of a value |
| 304 | `0x5f4c50` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 305 | `0x5f4c50` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 306 | `0x5f4c50` | **PTRSUB** | `(unique, 0xef00, 8)` | `(ram, 0xcba8e8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x5f4c50` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(ram, 0xcba8e8, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x5f4c54` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 309 | `0x5f4c58` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 310 | `0x5f4c58` | **INDIRECT** | `(ram, 0x986368, 4)` | `(ram, 0x986368, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x5f4c58` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x5f4c58` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x5f4c58` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x5f4c58` | **INDIRECT** | `(ram, 0xccf8d0, 8)` | `(register, 0x4048, 8), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x5f4c58` | **INDIRECT** | `(ram, 0xccf8d8, 4)` | `(unique, 0x48f00, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x5f4c58` | **INDIRECT** | `(ram, 0xccf8dc, 4)` | `(ram, 0xccf8dc, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x5f4c58` | **INDIRECT** | `(ram, 0xccf8e0, 4)` | `(ram, 0xccf8e0, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x5f4c58` | **INDIRECT** | `(ram, 0xccf8e4, 4)` | `(ram, 0xccf8e4, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x5f4c58` | **INDIRECT** | `(ram, 0xccf8e8, 4)` | `(ram, 0xccf8e8, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x5f4c58` | **INDIRECT** | `(ram, 0xccf8ec, 4)` | `(ram, 0xccf8ec, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x5f4c58` | **INDIRECT** | `(ram, 0xcd3df1, 1)` | `(ram, 0xcd3df1, 1), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x5f4c58` | **INDIRECT** | `(ram, 0xcd3e00, 8)` | `(ram, 0xcd3e00, 8), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x5f4c58` | **INDIRECT** | `(ram, 0xcd3e08, 8)` | `(ram, 0xcd3e08, 8), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x5f4c58` | **INDIRECT** | `(ram, 0xcd3e10, 1)` | `(ram, 0xcd3e10, 1), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x5f4c58` | **INDIRECT** | `(ram, 0xcd3e11, 1)` | `(ram, 0xcd3e11, 1), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x5f4c58` | **INDIRECT** | `(ram, 0xcd7670, 4)` | `(ram, 0xcd7670, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x5f4c5c` | **BRANCH** | `` | `(ram, 0x5f4c64, 1)` | Unconditional jump to target address |
| 328 | `0x5f4c5c` | **COPY** | `(unique, 0x10000391, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 329 | `0x5f4c64` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000391, 4), (unique, 0x10000395, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 330 | `0x5f4c64` | **MULTIEQUAL** | `(ram, 0x986368, 4)` | `(ram, 0x986368, 4), (ram, 0x986368, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 331 | `0x5f4c64` | **MULTIEQUAL** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 332 | `0x5f4c64` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 333 | `0x5f4c64` | **MULTIEQUAL** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (ram, 0xcbb200, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 334 | `0x5f4c64` | **MULTIEQUAL** | `(ram, 0xccf8d0, 8)` | `(ram, 0xccf8d0, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 335 | `0x5f4c64` | **MULTIEQUAL** | `(ram, 0xccf8d8, 4)` | `(ram, 0xccf8d8, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 336 | `0x5f4c64` | **MULTIEQUAL** | `(ram, 0xccf8e4, 4)` | `(ram, 0xccf8e4, 4), (ram, 0xccf8e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 337 | `0x5f4c64` | **MULTIEQUAL** | `(ram, 0xccf8e8, 4)` | `(ram, 0xccf8e8, 4), (ram, 0xccf8e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 338 | `0x5f4c64` | **MULTIEQUAL** | `(ram, 0xccf8ec, 4)` | `(ram, 0xccf8ec, 4), (ram, 0xccf8ec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 339 | `0x5f4c64` | **MULTIEQUAL** | `(ram, 0xcd3df1, 1)` | `(ram, 0xcd3df1, 1), (ram, 0xcd3df1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 340 | `0x5f4c64` | **MULTIEQUAL** | `(ram, 0xcd3e10, 1)` | `(ram, 0xcd3e10, 1), (ram, 0xcd3e10, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 341 | `0x5f4c64` | **MULTIEQUAL** | `(ram, 0xcd3e11, 1)` | `(ram, 0xcd3e11, 1), (ram, 0xcd3e11, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 342 | `0x5f4c64` | **MULTIEQUAL** | `(ram, 0xcd7670, 4)` | `(ram, 0xcd7670, 4), (ram, 0xcd7670, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 343 | `0x5f4c94` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 344 | `0x5f4c94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcbb200, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 345 | `0x5f4ca0` | **PTRSUB** | `(unique, 0x10000120, 8)` | `(const, 0x0, 8), (const, 0xe2d638, 8)` | Pointer subtraction or struct field offset access |
| 346 | `0x5f4ca0` | **PTRADD** | `(unique, 0x100003d6, 8)` | `(unique, 0x10000120, 8), (const, 0x18, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 347 | `0x5f4ca0` | **CAST** | `(ram, 0xcd3e00, 8)` | `(unique, 0x100003d6, 8)` | Type cast without changing bit representation |
| 348 | `0x5f4ca8` | **PTRSUB** | `(unique, 0x10000128, 8)` | `(const, 0x0, 8), (const, 0xe2d638, 8)` | Pointer subtraction or struct field offset access |
| 349 | `0x5f4ca8` | **PTRADD** | `(unique, 0x100003de, 8)` | `(unique, 0x10000128, 8), (const, 0x2000, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 350 | `0x5f4ca8` | **CAST** | `(ram, 0xcd3e08, 8)` | `(unique, 0x100003de, 8)` | Type cast without changing bit representation |
| 351 | `0x5f4cac` | **CALL** | `` | `(ram, 0x5f43bc, 8)` | Direct function call |
| 352 | `0x5f4cac` | **INDIRECT** | `(ram, 0x986368, 4)` | `(ram, 0x986368, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x5f4cac` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x5f4cac` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x5f4cac` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x5f4cac` | **INDIRECT** | `(ram, 0xccf8d0, 8)` | `(ram, 0xccf8d0, 8), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x5f4cac` | **INDIRECT** | `(ram, 0xccf8d8, 4)` | `(ram, 0xccf8d8, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x5f4cac` | **INDIRECT** | `(ram, 0xccf8dc, 4)` | `(unique, 0x10000399, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x5f4cac` | **INDIRECT** | `(ram, 0xccf8e0, 4)` | `(unique, 0x48f00, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x5f4cac` | **INDIRECT** | `(ram, 0xccf8e4, 4)` | `(ram, 0xccf8e4, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x5f4cac` | **INDIRECT** | `(ram, 0xccf8e8, 4)` | `(ram, 0xccf8e8, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x5f4cac` | **INDIRECT** | `(ram, 0xccf8ec, 4)` | `(ram, 0xccf8ec, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x5f4cac` | **INDIRECT** | `(ram, 0xcd3df1, 1)` | `(ram, 0xcd3df1, 1), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x5f4cac` | **INDIRECT** | `(ram, 0xcd3e00, 8)` | `(ram, 0xcd3e00, 8), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x5f4cac` | **INDIRECT** | `(ram, 0xcd3e08, 8)` | `(ram, 0xcd3e08, 8), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x5f4cac` | **INDIRECT** | `(ram, 0xcd3e10, 1)` | `(ram, 0xcd3e10, 1), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x5f4cac` | **INDIRECT** | `(ram, 0xcd3e11, 1)` | `(ram, 0xcd3e11, 1), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x5f4cac` | **INDIRECT** | `(ram, 0xcd7670, 4)` | `(ram, 0xcd7670, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x5f4cac` | **COPY** | `(unique, 0x10000399, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 370 | `0x5f4cb0` | **CALL** | `` | `(ram, 0x5f47f4, 8)` | Direct function call |
| 371 | `0x5f4cb0` | **INDIRECT** | `(ram, 0x986368, 4)` | `(ram, 0x986368, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x5f4cb0` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x5f4cb0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x5f4cb0` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x5f4cb0` | **INDIRECT** | `(ram, 0xccf8d0, 8)` | `(ram, 0xccf8d0, 8), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x5f4cb0` | **INDIRECT** | `(ram, 0xccf8d8, 4)` | `(ram, 0xccf8d8, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x5f4cb0` | **INDIRECT** | `(ram, 0xccf8dc, 4)` | `(ram, 0xccf8dc, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x5f4cb0` | **INDIRECT** | `(ram, 0xccf8e0, 4)` | `(ram, 0xccf8e0, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x5f4cb0` | **INDIRECT** | `(ram, 0xccf8e4, 4)` | `(ram, 0xccf8e4, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x5f4cb0` | **INDIRECT** | `(ram, 0xccf8e8, 4)` | `(ram, 0xccf8e8, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x5f4cb0` | **INDIRECT** | `(ram, 0xccf8ec, 4)` | `(ram, 0xccf8ec, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x5f4cb0` | **INDIRECT** | `(ram, 0xcd3df1, 1)` | `(ram, 0xcd3df1, 1), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x5f4cb0` | **INDIRECT** | `(ram, 0xcd3e00, 8)` | `(ram, 0xcd3e00, 8), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x5f4cb0` | **INDIRECT** | `(ram, 0xcd3e08, 8)` | `(ram, 0xcd3e08, 8), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x5f4cb0` | **INDIRECT** | `(ram, 0xcd3e10, 1)` | `(ram, 0xcd3e10, 1), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x5f4cb0` | **INDIRECT** | `(ram, 0xcd3e11, 1)` | `(ram, 0xcd3e11, 1), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x5f4cb0` | **INDIRECT** | `(ram, 0xcd7670, 4)` | `(ram, 0xcd7670, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x5f4cc8` | **CALL** | `` | `(ram, 0x32fcb0, 8)` | Direct function call |
| 389 | `0x5f4cc8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 390 | `0x5f4cc8` | **INDIRECT** | `(ram, 0x986368, 4)` | `(ram, 0x986368, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x5f4cc8` | **COPY** | `(ram, 0x986368, 4)` | `(ram, 0x986368, 4)` | Direct copy/assignment of a value |
| 392 | `0x5f4cc8` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x5f4cc8` | **COPY** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4)` | Direct copy/assignment of a value |
| 394 | `0x5f4cc8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x5f4cc8` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 396 | `0x5f4cc8` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x5f4cc8` | **COPY** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8)` | Direct copy/assignment of a value |
| 398 | `0x5f4cc8` | **INDIRECT** | `(ram, 0xccf8d0, 8)` | `(ram, 0xccf8d0, 8), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x5f4cc8` | **COPY** | `(ram, 0xccf8d0, 8)` | `(ram, 0xccf8d0, 8)` | Direct copy/assignment of a value |
| 400 | `0x5f4cc8` | **INDIRECT** | `(ram, 0xccf8d8, 4)` | `(ram, 0xccf8d8, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x5f4cc8` | **COPY** | `(ram, 0xccf8d8, 4)` | `(ram, 0xccf8d8, 4)` | Direct copy/assignment of a value |
| 402 | `0x5f4cc8` | **INDIRECT** | `(ram, 0xccf8dc, 4)` | `(ram, 0xccf8dc, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x5f4cc8` | **COPY** | `(ram, 0xccf8dc, 4)` | `(ram, 0xccf8dc, 4)` | Direct copy/assignment of a value |
| 404 | `0x5f4cc8` | **INDIRECT** | `(ram, 0xccf8e0, 4)` | `(ram, 0xccf8e0, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x5f4cc8` | **COPY** | `(ram, 0xccf8e0, 4)` | `(ram, 0xccf8e0, 4)` | Direct copy/assignment of a value |
| 406 | `0x5f4cc8` | **INDIRECT** | `(ram, 0xccf8e4, 4)` | `(ram, 0xccf8e4, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x5f4cc8` | **COPY** | `(ram, 0xccf8e4, 4)` | `(ram, 0xccf8e4, 4)` | Direct copy/assignment of a value |
| 408 | `0x5f4cc8` | **INDIRECT** | `(ram, 0xccf8e8, 4)` | `(ram, 0xccf8e8, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x5f4cc8` | **COPY** | `(ram, 0xccf8e8, 4)` | `(ram, 0xccf8e8, 4)` | Direct copy/assignment of a value |
| 410 | `0x5f4cc8` | **INDIRECT** | `(ram, 0xccf8ec, 4)` | `(ram, 0xccf8ec, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x5f4cc8` | **COPY** | `(ram, 0xccf8ec, 4)` | `(ram, 0xccf8ec, 4)` | Direct copy/assignment of a value |
| 412 | `0x5f4cc8` | **INDIRECT** | `(ram, 0xcd3df1, 1)` | `(ram, 0xcd3df1, 1), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x5f4cc8` | **COPY** | `(ram, 0xcd3df1, 1)` | `(ram, 0xcd3df1, 1)` | Direct copy/assignment of a value |
| 414 | `0x5f4cc8` | **INDIRECT** | `(ram, 0xcd3e00, 8)` | `(ram, 0xcd3e00, 8), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x5f4cc8` | **COPY** | `(ram, 0xcd3e00, 8)` | `(ram, 0xcd3e00, 8)` | Direct copy/assignment of a value |
| 416 | `0x5f4cc8` | **INDIRECT** | `(ram, 0xcd3e08, 8)` | `(ram, 0xcd3e08, 8), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x5f4cc8` | **COPY** | `(ram, 0xcd3e08, 8)` | `(ram, 0xcd3e08, 8)` | Direct copy/assignment of a value |
| 418 | `0x5f4cc8` | **INDIRECT** | `(ram, 0xcd3e10, 1)` | `(ram, 0xcd3e10, 1), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x5f4cc8` | **COPY** | `(ram, 0xcd3e10, 1)` | `(ram, 0xcd3e10, 1)` | Direct copy/assignment of a value |
| 420 | `0x5f4cc8` | **INDIRECT** | `(ram, 0xcd3e11, 1)` | `(ram, 0xcd3e11, 1), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x5f4cc8` | **COPY** | `(ram, 0xcd3e11, 1)` | `(ram, 0xcd3e11, 1)` | Direct copy/assignment of a value |
| 422 | `0x5f4cc8` | **INDIRECT** | `(ram, 0xcd7670, 4)` | `(ram, 0xcd7670, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x5f4cc8` | **COPY** | `(ram, 0xcd7670, 4)` | `(ram, 0xcd7670, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_AND | Bitwise AND |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_EQUAL | Integer equality comparison (==) |
| INT_XOR | Bitwise exclusive OR |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_LESS | Floating-point less-than |
| BOOL_AND | Boolean AND |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| FLOAT_ADD | Floating-point addition |
| FLOAT_DIV | Floating-point division |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| FLOAT_MULT | Floating-point multiplication |
| PIECE | Concatenate two values into a larger one |
| FLOAT_NEG | Floating-point negation (unary minus) |
| BRANCH | Unconditional jump to target address |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar8 | (unique, 0x10000391, 4) | ? | — | 971 | 1934 | 963 |
| fVar8 | (unique, 0x10000395, 4) | ? | — | 971 | 1935 | 964 |
| fVar8 | (register, 0x5000, 4) | ? | — | 150 | 207 | 57 |
| fVar8 | (register, 0x5000, 4) | ? | — | 317 | 365 | 48 |
| fVar8 | (register, 0x5000, 4) | ? | — | 381 | 1943 | 1562 |
| fVar8 | (register, 0x5000, 4) | ? | — | 971 | 1936 | 965 |
| fVar8 | (register, 0x5000, 4) | ? | — | 491 | 1934 | 1443 |
| fVar9 | (register, 0x5000, 4) | ? | — | 157 | 227 | 70 |
| fVar10 | (register, 0x5000, 4) | ? | — | 195 | 227 | 32 |
| pRVar1 | (unique, 0x3b500, 8) | ? | — | 658 | 1404 | 746 |
| pRVar1 | (unique, 0x10000381, 8) | ? | — | 658 | 1932 | 1274 |
| pRVar1 | (unique, 0x10000389, 8) | ? | — | 658 | 1933 | 1275 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 656 | 1864 | 1208 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 654 | 1890 | 1236 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 657 | 1920 | 1263 |
| pCVar2 | (unique, 0x10000351, 8) | ? | — | 654 | 1926 | 1272 |
| pCVar2 | (unique, 0x10000359, 8) | ? | — | 654 | 1927 | 1273 |
| pCVar2 | (unique, 0x10000361, 8) | ? | — | 656 | 1928 | 1272 |
| pCVar2 | (unique, 0x10000369, 8) | ? | — | 656 | 1929 | 1273 |
| pCVar2 | (unique, 0x10000371, 8) | ? | — | 657 | 1930 | 1273 |
| pCVar2 | (unique, 0x10000379, 8) | ? | — | 657 | 1931 | 1274 |
| bVar3 | (register, 0x4000, 1) | ? | — | 162 | 1568 | 1406 |
| uVar4 | (register, 0x4000, 4) | ? | — | 83 | 106 | 23 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 134 | 1861 | 1727 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 256 | 262 | 6 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 164 | 1863 | 1699 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar8 | (register, 0x5000, 4) | 0x5f4c64 | COPY@0x5f4cac |
| pRVar1 | (unique, 0x3b500, 8) | 0x5f4a78 | LOAD@0x5f4a80 |
| pCVar2 | (unique, 0x3b500, 8) | 0x5f4b2c | PTRSUB@0x5f4b30 |
| pCVar2 | (unique, 0x3b500, 8) | 0x5f4b94 | PTRSUB@0x5f4b98 |
| pCVar2 | (unique, 0x3b500, 8) | 0x5f4c30 | PTRSUB@0x5f4c38, PTRSUB@0x5f4c44, PTRSUB@0x5f4c44 |

### SSA Def-Use Graph

Nodes: 26 | Edges: 63

## Decompiler AST

Nodes: 870 | Edges: 869

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5f4a48 | — |
| block_1 | BlockNode | B1 | 0x5f4a78 | — |
| block_2 | BlockNode | B2 | 0x5f4a78 | — |
| block_3 | BlockNode | B3 | 0x5f4aa8 | — |
| block_4 | BlockNode | B4 | 0x5f4aac | — |
| block_5 | BlockNode | B5 | 0x5f4ae4 | — |
| block_6 | BlockNode | B6 | 0x5f4aec | — |
| block_7 | BlockNode | B7 | 0x5f4b2c | — |
| block_8 | BlockNode | B8 | 0x5f4b2c | — |
| block_9 | BlockNode | B9 | 0x5f4b48 | — |
| block_10 | BlockNode | B10 | 0x5f4b58 | — |
| block_11 | BlockNode | B11 | 0x5f4b74 | — |
| block_12 | BlockNode | B12 | 0x5f4b7c | — |
| block_13 | BlockNode | B13 | 0x5f4b94 | — |
| block_14 | BlockNode | B14 | 0x5f4b94 | — |
| block_15 | BlockNode | B15 | 0x5f4bac | — |
| block_16 | BlockNode | B16 | 0x5f4bdc | — |
| block_17 | BlockNode | B17 | 0x5f4c30 | — |
| block_18 | BlockNode | B18 | 0x5f4c30 | — |
| block_19 | BlockNode | B19 | 0x5f4c50 | — |
| block_20 | BlockNode | B20 | 0x5f4c64 | — |
| stmt_0 | StmtNode | assignment | 0x5f4a6c | 0 |
| expr_1 | ExprNode | (unique, 0x10000108, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5f4a6c | 1 |
| expr_3 | ExprNode | (unique, 0x10000130, 8) (unique, 0x10000108, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5f4a6c | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000130, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5f4a70 | 3 |
| expr_7 | ExprNode | (unique, 0x23700, 8) (ram, 0xcba8e8, 8), (const, 0x30, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5f4a74 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (ram, 0xcba8e8, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x5f4a78 | 5 |
| expr_11 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x5f4a78 | 6 |
| expr_13 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000381, 8), (unique, 0x10000389, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5f4a78 | 7 |
| expr_15 | ExprNode | (unique, 0x10000381, 8) (unique, 0x1000039d, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5f4a78 | 8 |
| expr_17 | ExprNode | (unique, 0x10000389, 8) (unique, 0x100003a5, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5f4a78 | 9 |
| expr_19 | ExprNode | (unique, 0x1000039d, 8) (unique, 0x23700, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5f4a78 | 10 |
| expr_21 | ExprNode | (unique, 0x100003a5, 8) (unique, 0x23700, 8) | — | — |
| stmt_22 | StmtNode | load | 0x5f4a80 | 11 |
| expr_23 | ExprNode | (unique, 0x100000ce, 12) (const, 0x1b1, 4), (unique, 0x3b500, 8) | — | — |
| stmt_24 | StmtNode | call | 0x5f4a84 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 4) (ram, 0x31a690, 8), (unique, 0x100003ad, 12) | — | — |
| stmt_26 | StmtNode | assignment | 0x5f4a84 | 13 |
| expr_27 | ExprNode | (ram, 0x986368, 4) (ram, 0x986368, 4), (const, 0x53, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x5f4a84 | 14 |
| expr_29 | ExprNode | (ram, 0xcba8e4, 4) (ram, 0xcba8e4, 4), (const, 0x53, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x5f4a84 | 15 |
| expr_31 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x53, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x5f4a84 | 16 |
| expr_33 | ExprNode | (ram, 0xcbb200, 8) (ram, 0xcbb200, 8), (const, 0x53, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x5f4a84 | 17 |
| expr_35 | ExprNode | (ram, 0xccf8d0, 8) (ram, 0xccf8d0, 8), (const, 0x53, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x5f4a84 | 18 |
| expr_37 | ExprNode | (ram, 0xccf8d8, 4) (ram, 0xccf8d8, 4), (const, 0x53, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x5f4a84 | 19 |
| expr_39 | ExprNode | (ram, 0xccf8dc, 4) (ram, 0xccf8dc, 4), (const, 0x53, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x5f4a84 | 20 |
| expr_41 | ExprNode | (ram, 0xccf8e0, 4) (ram, 0xccf8e0, 4), (const, 0x53, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x5f4a84 | 21 |
| expr_43 | ExprNode | (ram, 0xccf8e4, 4) (ram, 0xccf8e4, 4), (const, 0x53, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x5f4a84 | 22 |
| expr_45 | ExprNode | (ram, 0xccf8e8, 4) (ram, 0xccf8e8, 4), (const, 0x53, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x5f4a84 | 23 |
| expr_47 | ExprNode | (ram, 0xccf8ec, 4) (ram, 0xccf8ec, 4), (const, 0x53, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x5f4a84 | 24 |
| expr_49 | ExprNode | (ram, 0xcd3df1, 1) (ram, 0xcd3df1, 1), (const, 0x53, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x5f4a84 | 25 |
| expr_51 | ExprNode | (ram, 0xcd3e00, 8) (ram, 0xcd3e00, 8), (const, 0x53, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5f4a84 | 26 |
| expr_53 | ExprNode | (ram, 0xcd3e08, 8) (ram, 0xcd3e08, 8), (const, 0x53, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x5f4a84 | 27 |
| expr_55 | ExprNode | (ram, 0xcd3e10, 1) (ram, 0xcd3e10, 1), (const, 0x53, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x5f4a84 | 28 |
| expr_57 | ExprNode | (ram, 0xcd3e11, 1) (ram, 0xcd3e11, 1), (const, 0x53, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x5f4a84 | 29 |
| expr_59 | ExprNode | (ram, 0xcd7670, 4) (ram, 0xcd7670, 4), (const, 0x53, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x5f4a84 | 30 |
| expr_61 | ExprNode | (unique, 0x100003ad, 12) (unique, 0x100000ce, 12) | — | — |
| stmt_62 | StmtNode | assignment | 0x5f4a94 | 31 |
| expr_63 | ExprNode | (unique, 0x7e800, 4) (register, 0x4000, 4), (const, 0x880, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5f4a94 | 32 |
| expr_65 | ExprNode | (register, 0x108, 1) (unique, 0x7e800, 4), (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x5f4aa0 | 33 |
| expr_67 | ExprNode | (register, 0x4040, 1) (const, 0x1, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x5f4aa4 | 34 |
| expr_69 | ExprNode | (unique, 0x30900, 4) (register, 0x4000, 4), (const, 0x7, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x5f4aa4 | 35 |
| expr_71 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x5f4aa4 | 36 |
| expr_73 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x5f4aa4 | 37 |
| expr_75 | ExprNode | None (ram, 0x5f4aac, 1), (unique, 0x30c00, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x5f4aa8 | 38 |
| expr_77 | ExprNode | (unique, 0x7f00, 4) (register, 0x4000, 4), (const, 0xb, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x5f4aa8 | 39 |
| expr_79 | ExprNode | (unique, 0x100000f4, 1) (unique, 0x100000f6, 1), (const, 0xff, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x5f4aa8 | 40 |
| expr_81 | ExprNode | (unique, 0x100003b9, 1) (unique, 0x100000f4, 1), (const, 0x1, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x5f4aa8 | 41 |
| expr_83 | ExprNode | (unique, 0x100000f6, 1) (unique, 0x7f00, 4), (const, 0x0, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x5f4aa8 | 42 |
| expr_85 | ExprNode | (unique, 0x2b900, 1) (unique, 0x100003b9, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x5f4aac | 43 |
| expr_87 | ExprNode | (register, 0x4040, 1) (register, 0x4040, 1), (unique, 0x2b900, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x5f4ad0 | 44 |
| expr_89 | ExprNode | (ram, 0x986368, 4) (const, 0x3f800000, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x5f4ad4 | 45 |
| expr_91 | ExprNode | (ram, 0xcd3df1, 1) (const, 0x0, 1) | — | — |
| stmt_92 | StmtNode | call | 0x5f4ad8 | 46 |
| expr_93 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x5f4ad8 | 47 |
| expr_95 | ExprNode | (ram, 0x986368, 4) (ram, 0x986368, 4), (const, 0x86, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x5f4ad8 | 48 |
| expr_97 | ExprNode | (ram, 0xcba8e4, 4) (ram, 0xcba8e4, 4), (const, 0x86, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x5f4ad8 | 49 |
| expr_99 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x86, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x5f4ad8 | 50 |
| expr_101 | ExprNode | (ram, 0xcbb200, 8) (ram, 0xcbb200, 8), (const, 0x86, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x5f4ad8 | 51 |
| expr_103 | ExprNode | (ram, 0xccf8d0, 8) (ram, 0xccf8d0, 8), (const, 0x86, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x5f4ad8 | 52 |
| expr_105 | ExprNode | (ram, 0xccf8d8, 4) (ram, 0xccf8d8, 4), (const, 0x86, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x5f4ad8 | 53 |
| expr_107 | ExprNode | (ram, 0xccf8dc, 4) (ram, 0xccf8dc, 4), (const, 0x86, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x5f4ad8 | 54 |
| expr_109 | ExprNode | (ram, 0xccf8e0, 4) (ram, 0xccf8e0, 4), (const, 0x86, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x5f4ad8 | 55 |
| expr_111 | ExprNode | (ram, 0xccf8e4, 4) (ram, 0xccf8e4, 4), (const, 0x86, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x5f4ad8 | 56 |
| expr_113 | ExprNode | (ram, 0xccf8e8, 4) (ram, 0xccf8e8, 4), (const, 0x86, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x5f4ad8 | 57 |
| expr_115 | ExprNode | (ram, 0xccf8ec, 4) (ram, 0xccf8ec, 4), (const, 0x86, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x5f4ad8 | 58 |
| expr_117 | ExprNode | (ram, 0xcd3df1, 1) (ram, 0xcd3df1, 1), (const, 0x86, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x5f4ad8 | 59 |
| expr_119 | ExprNode | (ram, 0xcd3e00, 8) (ram, 0xcd3e00, 8), (const, 0x86, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x5f4ad8 | 60 |
| expr_121 | ExprNode | (ram, 0xcd3e08, 8) (ram, 0xcd3e08, 8), (const, 0x86, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x5f4ad8 | 61 |
| expr_123 | ExprNode | (ram, 0xcd3e10, 1) (register, 0x4040, 1), (const, 0x86, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x5f4ad8 | 62 |
| expr_125 | ExprNode | (ram, 0xcd3e11, 1) (register, 0x108, 1), (const, 0x86, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x5f4ad8 | 63 |
| expr_127 | ExprNode | (ram, 0xcd7670, 4) (ram, 0xcd7670, 4), (const, 0x86, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x5f4ae0 | 64 |
| expr_129 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | branch | 0x5f4ae0 | 65 |
| expr_131 | ExprNode | None (ram, 0x5f4bdc, 1), (unique, 0x31600, 1) | — | — |
| stmt_132 | StmtNode | load | 0x5f4ae4 | 66 |
| expr_133 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x5f4ae4 | 67 |
| expr_135 | ExprNode | (unique, 0x10000148, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x5f4ae4 | 68 |
| expr_137 | ExprNode | (unique, 0x10000201, 8) (unique, 0x10000148, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x5f4ae4 | 69 |
| expr_139 | ExprNode | (unique, 0x10000279, 8) (unique, 0x10000201, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x5f4ae4 | 70 |
| expr_141 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000279, 8), (const, 0x4b, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x5f4ae8 | 71 |
| expr_143 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_144 | StmtNode | branch | 0x5f4ae8 | 72 |
| expr_145 | ExprNode | None (ram, 0x5f4bdc, 1), (unique, 0x31300, 1) | — | — |
| stmt_146 | StmtNode | call | 0x5f4afc | 73 |
| expr_147 | ExprNode | (register, 0x5000, 4) (ram, 0x31bc40, 8), (unique, 0x100000f8, 8), (const, 0x... | — | — |
| stmt_148 | StmtNode | assignment | 0x5f4afc | 74 |
| expr_149 | ExprNode | (ram, 0x986368, 4) (ram, 0x986368, 4), (const, 0x96, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x5f4afc | 75 |
| expr_151 | ExprNode | (ram, 0xcba8e4, 4) (ram, 0xcba8e4, 4), (const, 0x96, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x5f4afc | 76 |
| expr_153 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x96, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x5f4afc | 77 |
| expr_155 | ExprNode | (ram, 0xcbb200, 8) (ram, 0xcbb200, 8), (const, 0x96, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x5f4afc | 78 |
| expr_157 | ExprNode | (ram, 0xccf8d0, 8) (ram, 0xccf8d0, 8), (const, 0x96, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x5f4afc | 79 |
| expr_159 | ExprNode | (ram, 0xccf8d8, 4) (ram, 0xccf8d8, 4), (const, 0x96, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x5f4afc | 80 |
| expr_161 | ExprNode | (ram, 0xccf8dc, 4) (ram, 0xccf8dc, 4), (const, 0x96, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x5f4afc | 81 |
| expr_163 | ExprNode | (ram, 0xccf8e0, 4) (ram, 0xccf8e0, 4), (const, 0x96, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x5f4afc | 82 |
| expr_165 | ExprNode | (ram, 0xccf8e4, 4) (ram, 0xccf8e4, 4), (const, 0x96, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x5f4afc | 83 |
| expr_167 | ExprNode | (ram, 0xccf8e8, 4) (ram, 0xccf8e8, 4), (const, 0x96, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x5f4afc | 84 |
| expr_169 | ExprNode | (ram, 0xccf8ec, 4) (ram, 0xccf8ec, 4), (const, 0x96, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x5f4afc | 85 |
| expr_171 | ExprNode | (ram, 0xcd3df1, 1) (ram, 0xcd3df1, 1), (const, 0x96, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x5f4afc | 86 |
| expr_173 | ExprNode | (ram, 0xcd3e00, 8) (ram, 0xcd3e00, 8), (const, 0x96, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x5f4afc | 87 |
| expr_175 | ExprNode | (ram, 0xcd3e08, 8) (ram, 0xcd3e08, 8), (const, 0x96, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x5f4afc | 88 |
| expr_177 | ExprNode | (ram, 0xcd3e10, 1) (ram, 0xcd3e10, 1), (const, 0x96, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x5f4afc | 89 |
| expr_179 | ExprNode | (ram, 0xcd3e11, 1) (ram, 0xcd3e11, 1), (const, 0x96, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x5f4afc | 90 |
| expr_181 | ExprNode | (ram, 0xcd7670, 4) (ram, 0xcd7670, 4), (const, 0x96, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x5f4afc | 91 |
| expr_183 | ExprNode | (unique, 0x100000f8, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_184 | StmtNode | call | 0x5f4b0c | 92 |
| expr_185 | ExprNode | (register, 0x5000, 4) (ram, 0x31bc40, 8), (unique, 0x10000100, 8), (const, 0x... | — | — |
| stmt_186 | StmtNode | assignment | 0x5f4b0c | 93 |
| expr_187 | ExprNode | (ram, 0x986368, 4) (ram, 0x986368, 4), (const, 0x9d, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x5f4b0c | 94 |
| expr_189 | ExprNode | (ram, 0xcba8e4, 4) (ram, 0xcba8e4, 4), (const, 0x9d, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x5f4b0c | 95 |
| expr_191 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x9d, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x5f4b0c | 96 |
| expr_193 | ExprNode | (ram, 0xcbb200, 8) (ram, 0xcbb200, 8), (const, 0x9d, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x5f4b0c | 97 |
| expr_195 | ExprNode | (ram, 0xccf8d0, 8) (ram, 0xccf8d0, 8), (const, 0x9d, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x5f4b0c | 98 |
| expr_197 | ExprNode | (ram, 0xccf8d8, 4) (ram, 0xccf8d8, 4), (const, 0x9d, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x5f4b0c | 99 |
| expr_199 | ExprNode | (ram, 0xccf8dc, 4) (ram, 0xccf8dc, 4), (const, 0x9d, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x5f4b0c | 100 |
| expr_201 | ExprNode | (ram, 0xccf8e0, 4) (ram, 0xccf8e0, 4), (const, 0x9d, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x5f4b0c | 101 |
| expr_203 | ExprNode | (ram, 0xccf8e4, 4) (ram, 0xccf8e4, 4), (const, 0x9d, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x5f4b0c | 102 |
| expr_205 | ExprNode | (ram, 0xccf8e8, 4) (ram, 0xccf8e8, 4), (const, 0x9d, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x5f4b0c | 103 |
| expr_207 | ExprNode | (ram, 0xccf8ec, 4) (ram, 0xccf8ec, 4), (const, 0x9d, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x5f4b0c | 104 |
| expr_209 | ExprNode | (ram, 0xcd3df1, 1) (ram, 0xcd3df1, 1), (const, 0x9d, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x5f4b0c | 105 |
| expr_211 | ExprNode | (ram, 0xcd3e00, 8) (ram, 0xcd3e00, 8), (const, 0x9d, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x5f4b0c | 106 |
| expr_213 | ExprNode | (ram, 0xcd3e08, 8) (ram, 0xcd3e08, 8), (const, 0x9d, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x5f4b0c | 107 |
| expr_215 | ExprNode | (ram, 0xcd3e10, 1) (ram, 0xcd3e10, 1), (const, 0x9d, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x5f4b0c | 108 |
| expr_217 | ExprNode | (ram, 0xcd3e11, 1) (ram, 0xcd3e11, 1), (const, 0x9d, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x5f4b0c | 109 |
| expr_219 | ExprNode | (ram, 0xcd7670, 4) (ram, 0xcd7670, 4), (const, 0x9d, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x5f4b0c | 110 |
| expr_221 | ExprNode | (unique, 0x10000100, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_222 | StmtNode | call | 0x5f4b14 | 111 |
| expr_223 | ExprNode | (register, 0x4000, 1) (ram, 0x331890, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x5f4b14 | 112 |
| expr_225 | ExprNode | (ram, 0x986368, 4) (ram, 0x986368, 4), (const, 0xa2, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x5f4b14 | 113 |
| expr_227 | ExprNode | (ram, 0xcba8e4, 4) (ram, 0xcba8e4, 4), (const, 0xa2, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x5f4b14 | 114 |
| expr_229 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xa2, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x5f4b14 | 115 |
| expr_231 | ExprNode | (ram, 0xcbb200, 8) (ram, 0xcbb200, 8), (const, 0xa2, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x5f4b14 | 116 |
| expr_233 | ExprNode | (ram, 0xccf8d0, 8) (ram, 0xccf8d0, 8), (const, 0xa2, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x5f4b14 | 117 |
| expr_235 | ExprNode | (ram, 0xccf8d8, 4) (ram, 0xccf8d8, 4), (const, 0xa2, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x5f4b14 | 118 |
| expr_237 | ExprNode | (ram, 0xccf8dc, 4) (ram, 0xccf8dc, 4), (const, 0xa2, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x5f4b14 | 119 |
| expr_239 | ExprNode | (ram, 0xccf8e0, 4) (ram, 0xccf8e0, 4), (const, 0xa2, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x5f4b14 | 120 |
| expr_241 | ExprNode | (ram, 0xccf8e4, 4) (ram, 0xccf8e4, 4), (const, 0xa2, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x5f4b14 | 121 |
| expr_243 | ExprNode | (ram, 0xccf8e8, 4) (ram, 0xccf8e8, 4), (const, 0xa2, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x5f4b14 | 122 |
| expr_245 | ExprNode | (ram, 0xccf8ec, 4) (ram, 0xccf8ec, 4), (const, 0xa2, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x5f4b14 | 123 |
| expr_247 | ExprNode | (ram, 0xcd3df1, 1) (ram, 0xcd3df1, 1), (const, 0xa2, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x5f4b14 | 124 |
| expr_249 | ExprNode | (ram, 0xcd3e00, 8) (ram, 0xcd3e00, 8), (const, 0xa2, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x5f4b14 | 125 |
| expr_251 | ExprNode | (ram, 0xcd3e08, 8) (ram, 0xcd3e08, 8), (const, 0xa2, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x5f4b14 | 126 |
| expr_253 | ExprNode | (ram, 0xcd3e10, 1) (ram, 0xcd3e10, 1), (const, 0xa2, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x5f4b14 | 127 |
| expr_255 | ExprNode | (ram, 0xcd3e11, 1) (ram, 0xcd3e11, 1), (const, 0xa2, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x5f4b14 | 128 |
| expr_257 | ExprNode | (ram, 0xcd7670, 4) (ram, 0xcd7670, 4), (const, 0xa2, 4) | — | — |
| stmt_258 | StmtNode | load | 0x5f4b18 | 129 |
| expr_259 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x5f4b18 | 130 |
| expr_261 | ExprNode | (unique, 0x10000158, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x5f4b18 | 131 |
| expr_263 | ExprNode | (unique, 0x10000211, 8) (unique, 0x10000158, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x5f4b18 | 132 |
| expr_265 | ExprNode | (unique, 0x10000289, 8) (unique, 0x10000211, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x5f4b18 | 133 |
| expr_267 | ExprNode | (unique, 0x100002e1, 8) (unique, 0x10000289, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x5f4b18 | 134 |
| expr_269 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002e1, 8), (const, 0x18, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x5f4b1c | 135 |
| expr_271 | ExprNode | (unique, 0x10000168, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x5f4b1c | 136 |
| expr_273 | ExprNode | (unique, 0x10000221, 8) (unique, 0x10000168, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x5f4b1c | 137 |
| expr_275 | ExprNode | (unique, 0x10000299, 8) (unique, 0x10000221, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x5f4b1c | 138 |
| expr_277 | ExprNode | (unique, 0x100002f1, 8) (unique, 0x10000299, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x5f4b1c | 139 |
| expr_279 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002f1, 8), (const, 0x8, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x5f4b24 | 140 |
| expr_281 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x5f4b28 | 141 |
| expr_283 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | branch | 0x5f4b2c | 142 |
| expr_285 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x5f4b2c | 143 |
| expr_287 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000361, 8), (unique, 0x10000369, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x5f4b2c | 144 |
| expr_289 | ExprNode | (unique, 0x10000361, 8) (unique, 0x23700, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x5f4b2c | 145 |
| expr_291 | ExprNode | (unique, 0x10000369, 8) (unique, 0x100003ba, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x5f4b2c | 146 |
| expr_293 | ExprNode | (unique, 0x100003ba, 8) (unique, 0x23700, 8) | — | — |
| stmt_294 | StmtNode | load | 0x5f4b30 | 147 |
| expr_295 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x5f4b30 | 148 |
| expr_297 | ExprNode | (unique, 0x10000180, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x5f4b30 | 149 |
| expr_299 | ExprNode | (unique, 0x10000231, 8) (unique, 0x10000180, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x5f4b30 | 150 |
| expr_301 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000231, 8), (const, 0x8, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x5f4b3c | 151 |
| expr_303 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x5f4b44 | 152 |
| expr_305 | ExprNode | (unique, 0x2b00, 1) (const, 0x42480000, 4), (register, 0x5040, 4) | — | — |
| stmt_306 | StmtNode | branch | 0x5f4b44 | 153 |
| expr_307 | ExprNode | None (ram, 0x5f4b7c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_308 | StmtNode | assignment | 0x5f4b48 | 154 |
| expr_309 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x5f4b54 | 155 |
| expr_311 | ExprNode | (unique, 0x2b00, 1) (const, 0x41200000, 4), (register, 0x5000, 4) | — | — |
| stmt_312 | StmtNode | branch | 0x5f4b54 | 156 |
| expr_313 | ExprNode | None (ram, 0x5f4b7c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_314 | StmtNode | call | 0x5f4b60 | 157 |
| expr_315 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_316 | StmtNode | assignment | 0x5f4b60 | 158 |
| expr_317 | ExprNode | (ram, 0x986368, 4) (ram, 0x986368, 4), (const, 0x100, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x5f4b60 | 159 |
| expr_319 | ExprNode | (ram, 0xcba8e4, 4) (ram, 0xcba8e4, 4), (const, 0x100, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x5f4b60 | 160 |
| expr_321 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x100, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x5f4b60 | 161 |
| expr_323 | ExprNode | (ram, 0xcbb200, 8) (ram, 0xcbb200, 8), (const, 0x100, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x5f4b60 | 162 |
| expr_325 | ExprNode | (ram, 0xccf8d0, 8) (ram, 0xccf8d0, 8), (const, 0x100, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x5f4b60 | 163 |
| expr_327 | ExprNode | (ram, 0xccf8d8, 4) (ram, 0xccf8d8, 4), (const, 0x100, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x5f4b60 | 164 |
| expr_329 | ExprNode | (ram, 0xccf8dc, 4) (ram, 0xccf8dc, 4), (const, 0x100, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x5f4b60 | 165 |
| expr_331 | ExprNode | (ram, 0xccf8e0, 4) (ram, 0xccf8e0, 4), (const, 0x100, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x5f4b60 | 166 |
| expr_333 | ExprNode | (ram, 0xccf8e4, 4) (ram, 0xccf8e4, 4), (const, 0x100, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x5f4b60 | 167 |
| expr_335 | ExprNode | (ram, 0xccf8e8, 4) (ram, 0xccf8e8, 4), (const, 0x100, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x5f4b60 | 168 |
| expr_337 | ExprNode | (ram, 0xccf8ec, 4) (ram, 0xccf8ec, 4), (const, 0x100, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x5f4b60 | 169 |
| expr_339 | ExprNode | (ram, 0xcd3df1, 1) (ram, 0xcd3df1, 1), (const, 0x100, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x5f4b60 | 170 |
| expr_341 | ExprNode | (ram, 0xcd3e00, 8) (ram, 0xcd3e00, 8), (const, 0x100, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x5f4b60 | 171 |
| expr_343 | ExprNode | (ram, 0xcd3e08, 8) (ram, 0xcd3e08, 8), (const, 0x100, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x5f4b60 | 172 |
| expr_345 | ExprNode | (ram, 0xcd3e10, 1) (ram, 0xcd3e10, 1), (const, 0x100, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x5f4b60 | 173 |
| expr_347 | ExprNode | (ram, 0xcd3e11, 1) (ram, 0xcd3e11, 1), (const, 0x100, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x5f4b60 | 174 |
| expr_349 | ExprNode | (ram, 0xcd7670, 4) (ram, 0xcd7670, 4), (const, 0x100, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x5f4b64 | 175 |
| expr_351 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | branch | 0x5f4b70 | 176 |
| expr_353 | ExprNode | None (ram, 0x5f4b7c, 1), (unique, 0x100000e9, 1) | — | — |
| stmt_354 | StmtNode | assignment | 0x5f4b70 | 177 |
| expr_355 | ExprNode | (unique, 0x100000e9, 1) (unique, 0x100000ea, 1), (register, 0x108, 1) | — | — |
| stmt_356 | StmtNode | assignment | 0x5f4b70 | 178 |
| expr_357 | ExprNode | (unique, 0x100000ea, 1) (register, 0x4000, 1) | — | — |
| stmt_358 | StmtNode | assignment | 0x5f4b78 | 179 |
| expr_359 | ExprNode | (ram, 0xcd3df1, 1) (const, 0x1, 1) | — | — |
| stmt_360 | StmtNode | assignment | 0x5f4b7c | 180 |
| expr_361 | ExprNode | (ram, 0x986368, 4) (ram, 0x986368, 4), (ram, 0x986368, 4), (ram, 0x986368, 4)... | — | — |
| stmt_362 | StmtNode | assignment | 0x5f4b7c | 181 |
| expr_363 | ExprNode | (ram, 0xcba8e4, 4) (ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4)... | — | — |
| stmt_364 | StmtNode | assignment | 0x5f4b7c | 182 |
| expr_365 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)... | — | — |
| stmt_366 | StmtNode | assignment | 0x5f4b7c | 183 |
| expr_367 | ExprNode | (ram, 0xcbb200, 8) (ram, 0xcbb200, 8), (ram, 0xcbb200, 8), (ram, 0xcbb200, 8)... | — | — |
| stmt_368 | StmtNode | assignment | 0x5f4b7c | 184 |
| expr_369 | ExprNode | (ram, 0xccf8d0, 8) (ram, 0xccf8d0, 8), (ram, 0xccf8d0, 8), (ram, 0xccf8d0, 8)... | — | — |
| stmt_370 | StmtNode | assignment | 0x5f4b7c | 185 |
| expr_371 | ExprNode | (ram, 0xccf8d8, 4) (ram, 0xccf8d8, 4), (ram, 0xccf8d8, 4), (ram, 0xccf8d8, 4)... | — | — |
| stmt_372 | StmtNode | assignment | 0x5f4b7c | 186 |
| expr_373 | ExprNode | (ram, 0xccf8dc, 4) (ram, 0xccf8dc, 4), (ram, 0xccf8dc, 4), (ram, 0xccf8dc, 4)... | — | — |
| stmt_374 | StmtNode | assignment | 0x5f4b7c | 187 |
| expr_375 | ExprNode | (ram, 0xccf8e0, 4) (ram, 0xccf8e0, 4), (ram, 0xccf8e0, 4), (ram, 0xccf8e0, 4)... | — | — |
| stmt_376 | StmtNode | assignment | 0x5f4b7c | 188 |
| expr_377 | ExprNode | (ram, 0xccf8e4, 4) (ram, 0xccf8e4, 4), (ram, 0xccf8e4, 4), (ram, 0xccf8e4, 4)... | — | — |
| stmt_378 | StmtNode | assignment | 0x5f4b7c | 189 |
| expr_379 | ExprNode | (ram, 0xccf8e8, 4) (ram, 0xccf8e8, 4), (ram, 0xccf8e8, 4), (ram, 0xccf8e8, 4)... | — | — |
| stmt_380 | StmtNode | assignment | 0x5f4b7c | 190 |
| expr_381 | ExprNode | (ram, 0xccf8ec, 4) (ram, 0xccf8ec, 4), (ram, 0xccf8ec, 4), (ram, 0xccf8ec, 4)... | — | — |
| stmt_382 | StmtNode | assignment | 0x5f4b7c | 191 |
| expr_383 | ExprNode | (ram, 0xcd3df1, 1) (ram, 0xcd3df1, 1), (ram, 0xcd3df1, 1), (ram, 0xcd3df1, 1)... | — | — |
| stmt_384 | StmtNode | assignment | 0x5f4b7c | 192 |
| expr_385 | ExprNode | (ram, 0xcd3e00, 8) (ram, 0xcd3e00, 8), (ram, 0xcd3e00, 8), (ram, 0xcd3e00, 8)... | — | — |
| stmt_386 | StmtNode | assignment | 0x5f4b7c | 193 |
| expr_387 | ExprNode | (ram, 0xcd3e08, 8) (ram, 0xcd3e08, 8), (ram, 0xcd3e08, 8), (ram, 0xcd3e08, 8)... | — | — |
| stmt_388 | StmtNode | assignment | 0x5f4b7c | 194 |
| expr_389 | ExprNode | (ram, 0xcd3e10, 1) (ram, 0xcd3e10, 1), (ram, 0xcd3e10, 1), (ram, 0xcd3e10, 1)... | — | — |
| stmt_390 | StmtNode | assignment | 0x5f4b7c | 195 |
| expr_391 | ExprNode | (ram, 0xcd3e11, 1) (ram, 0xcd3e11, 1), (ram, 0xcd3e11, 1), (ram, 0xcd3e11, 1)... | — | — |
| stmt_392 | StmtNode | assignment | 0x5f4b7c | 196 |
| expr_393 | ExprNode | (ram, 0xcd7670, 4) (ram, 0xcd7670, 4), (ram, 0xcd7670, 4), (ram, 0xcd7670, 4)... | — | — |
| stmt_394 | StmtNode | assignment | 0x5f4b80 | 197 |
| expr_395 | ExprNode | (unique, 0x10000110, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x5f4b80 | 198 |
| expr_397 | ExprNode | (unique, 0x10000190, 8) (unique, 0x10000110, 8), (const, 0x0, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x5f4b80 | 199 |
| expr_399 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000190, 8), (const, 0x8, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x5f4b8c | 200 |
| expr_401 | ExprNode | (unique, 0x23700, 8) (ram, 0xcba8e8, 8), (const, 0x30, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x5f4b90 | 201 |
| expr_403 | ExprNode | (register, 0x108, 1) (ram, 0xcba8e8, 8), (const, 0x0, 8) | — | — |
| stmt_404 | StmtNode | branch | 0x5f4b94 | 202 |
| expr_405 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_406 | StmtNode | assignment | 0x5f4b94 | 203 |
| expr_407 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000351, 8), (unique, 0x10000359, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x5f4b94 | 204 |
| expr_409 | ExprNode | (unique, 0x10000351, 8) (unique, 0x23700, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x5f4b94 | 205 |
| expr_411 | ExprNode | (unique, 0x10000359, 8) (unique, 0x100003c2, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x5f4b94 | 206 |
| expr_413 | ExprNode | (unique, 0x100003c2, 8) (unique, 0x23700, 8) | — | — |
| stmt_414 | StmtNode | load | 0x5f4b98 | 207 |
| expr_415 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x5f4b98 | 208 |
| expr_417 | ExprNode | (unique, 0x10000249, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x5f4b98 | 209 |
| expr_419 | ExprNode | (unique, 0x100002b1, 8) (unique, 0x10000249, 8), (const, 0x0, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x5f4b98 | 210 |
| expr_421 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002b1, 8), (const, 0x8, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x5f4ba0 | 211 |
| expr_423 | ExprNode | (unique, 0x5d00, 1) (const, 0x42a00000, 4), (register, 0x5000, 4) | — | — |
| stmt_424 | StmtNode | branch | 0x5f4ba8 | 212 |
| expr_425 | ExprNode | None (ram, 0x5f4bdc, 1), (unique, 0x100000f0, 1) | — | — |
| stmt_426 | StmtNode | assignment | 0x5f4ba8 | 213 |
| expr_427 | ExprNode | (unique, 0x100000f0, 1) (unique, 0x100000f1, 1), (unique, 0x5d00, 1) | — | — |
| stmt_428 | StmtNode | assignment | 0x5f4ba8 | 214 |
| expr_429 | ExprNode | (unique, 0x100000f1, 1) (register, 0x4000, 1) | — | — |
| stmt_430 | StmtNode | assignment | 0x5f4bc4 | 215 |
| expr_431 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0xc2a00000, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x5f4bc8 | 216 |
| expr_433 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x432a0000, 4) | — | — |
| stmt_434 | StmtNode | call | 0x5f4bd0 | 217 |
| expr_435 | ExprNode | (unique, 0x100003ca, 4) (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f... | — | — |
| stmt_436 | StmtNode | assignment | 0x5f4bd0 | 218 |
| expr_437 | ExprNode | (register, 0x5000, 4) (unique, 0x100003ca, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x5f4bd4 | 219 |
| expr_439 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x3f99999a, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x5f4bd4 | 220 |
| expr_441 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0x3f800000, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x5f4bdc | 221 |
| expr_443 | ExprNode | (ram, 0x986368, 4) (ram, 0x986368, 4), (ram, 0x986368, 4), (ram, 0x986368, 4)... | — | — |
| stmt_444 | StmtNode | assignment | 0x5f4bdc | 222 |
| expr_445 | ExprNode | (ram, 0xcba8e4, 4) (ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4)... | — | — |
| stmt_446 | StmtNode | assignment | 0x5f4bdc | 223 |
| expr_447 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)... | — | — |
| stmt_448 | StmtNode | assignment | 0x5f4bdc | 224 |
| expr_449 | ExprNode | (ram, 0xcbb200, 8) (ram, 0xcbb200, 8), (ram, 0xcbb200, 8), (ram, 0xcbb200, 8)... | — | — |
| stmt_450 | StmtNode | assignment | 0x5f4bdc | 225 |
| expr_451 | ExprNode | (ram, 0xccf8d0, 8) (ram, 0xccf8d0, 8), (ram, 0xccf8d0, 8), (ram, 0xccf8d0, 8)... | — | — |
| stmt_452 | StmtNode | assignment | 0x5f4bdc | 226 |
| expr_453 | ExprNode | (ram, 0xccf8d8, 4) (ram, 0xccf8d8, 4), (ram, 0xccf8d8, 4), (ram, 0xccf8d8, 4)... | — | — |
| stmt_454 | StmtNode | assignment | 0x5f4bdc | 227 |
| expr_455 | ExprNode | (ram, 0xccf8dc, 4) (ram, 0xccf8dc, 4), (ram, 0xccf8dc, 4), (ram, 0xccf8dc, 4)... | — | — |
| stmt_456 | StmtNode | assignment | 0x5f4bdc | 228 |
| expr_457 | ExprNode | (ram, 0xccf8e0, 4) (ram, 0xccf8e0, 4), (ram, 0xccf8e0, 4), (ram, 0xccf8e0, 4)... | — | — |
| stmt_458 | StmtNode | assignment | 0x5f4bdc | 229 |
| expr_459 | ExprNode | (ram, 0xccf8e4, 4) (ram, 0xccf8e4, 4), (ram, 0xccf8e4, 4), (ram, 0xccf8e4, 4)... | — | — |
| stmt_460 | StmtNode | assignment | 0x5f4bdc | 230 |
| expr_461 | ExprNode | (ram, 0xccf8e8, 4) (ram, 0xccf8e8, 4), (ram, 0xccf8e8, 4), (ram, 0xccf8e8, 4)... | — | — |
| stmt_462 | StmtNode | assignment | 0x5f4bdc | 231 |
| expr_463 | ExprNode | (ram, 0xccf8ec, 4) (ram, 0xccf8ec, 4), (ram, 0xccf8ec, 4), (ram, 0xccf8ec, 4)... | — | — |
| stmt_464 | StmtNode | assignment | 0x5f4bdc | 232 |
| expr_465 | ExprNode | (ram, 0xcd3df1, 1) (ram, 0xcd3df1, 1), (ram, 0xcd3df1, 1), (ram, 0xcd3df1, 1)... | — | — |
| stmt_466 | StmtNode | assignment | 0x5f4bdc | 233 |
| expr_467 | ExprNode | (ram, 0xcd3e00, 8) (ram, 0xcd3e00, 8), (ram, 0xcd3e00, 8), (ram, 0xcd3e00, 8)... | — | — |
| stmt_468 | StmtNode | assignment | 0x5f4bdc | 234 |
| expr_469 | ExprNode | (ram, 0xcd3e08, 8) (ram, 0xcd3e08, 8), (ram, 0xcd3e08, 8), (ram, 0xcd3e08, 8)... | — | — |
| stmt_470 | StmtNode | assignment | 0x5f4bdc | 235 |
| expr_471 | ExprNode | (ram, 0xcd3e10, 1) (ram, 0xcd3e10, 1), (ram, 0xcd3e10, 1), (ram, 0xcd3e10, 1)... | — | — |
| stmt_472 | StmtNode | assignment | 0x5f4bdc | 236 |
| expr_473 | ExprNode | (ram, 0xcd3e11, 1) (ram, 0xcd3e11, 1), (ram, 0xcd3e11, 1), (ram, 0xcd3e11, 1)... | — | — |
| stmt_474 | StmtNode | assignment | 0x5f4bdc | 237 |
| expr_475 | ExprNode | (ram, 0xcd7670, 4) (ram, 0xcd7670, 4), (ram, 0xcd7670, 4), (ram, 0xcd7670, 4)... | — | — |
| stmt_476 | StmtNode | assignment | 0x5f4bec | 238 |
| expr_477 | ExprNode | (register, 0x5000, 4) (ram, 0xcd7670, 4), (ram, 0x986368, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5f4a6c | (unique, 0x10000108, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000108, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 1 | 0x5f4a6c | (unique, 0x10000130, 8) = ptrsub((unique, 0x10000108, 8), (const, 0x0, 8)) | (unique, 0x10000130, 8) | (unique, 0x10000108, 8), (const, 0x0, 8) | inferred |
| 2 | 0x5f4a6c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000130, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000130, 8), (const, 0x8, 8) | inferred |
| 3 | 0x5f4a70 | (unique, 0x23700, 8) = ptrsub((ram, 0xcba8e8, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (ram, 0xcba8e8, 8), (const, 0x30, 8) | inferred |
| 4 | 0x5f4a74 | (register, 0x108, 1) = int_notequal((ram, 0xcba8e8, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (ram, 0xcba8e8, 8), (const, 0x0, 8) | inferred |
| 5 | 0x5f4a78 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 6 | 0x5f4a78 | (unique, 0x3b500, 8) = phi((unique, 0x10000381, 8), (unique, 0x10000389, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000381, 8), (unique, 0x10000389, 8) | inferred |
| 7 | 0x5f4a78 | (unique, 0x10000381, 8) = copy((unique, 0x1000039d, 8)) | (unique, 0x10000381, 8) | (unique, 0x1000039d, 8) | inferred |
| 8 | 0x5f4a78 | (unique, 0x10000389, 8) = copy((unique, 0x100003a5, 8)) | (unique, 0x10000389, 8) | (unique, 0x100003a5, 8) | inferred |
| 9 | 0x5f4a78 | (unique, 0x1000039d, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000039d, 8) | (unique, 0x23700, 8) | inferred |
| 10 | 0x5f4a78 | (unique, 0x100003a5, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100003a5, 8) | (unique, 0x23700, 8) | inferred |
| 11 | 0x5f4a80 | (unique, 0x100000ce, 12) = *((const, 0x1b1, 4)) | (unique, 0x100000ce, 12) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 12 | 0x5f4a84 | (register, 0x4000, 4) = (ram, 0x31a690, 8)((unique, 0x100003ad, 12)) | (register, 0x4000, 4) | (ram, 0x31a690, 8), (unique, 0x100003ad, 12) | inferred |
| 13 | 0x5f4a84 | (ram, 0x986368, 4) = indirect((ram, 0x986368, 4), (const, 0x53, 4)) | (ram, 0x986368, 4) | (ram, 0x986368, 4), (const, 0x53, 4) | inferred |
| 14 | 0x5f4a84 | (ram, 0xcba8e4, 4) = indirect((ram, 0xcba8e4, 4), (const, 0x53, 4)) | (ram, 0xcba8e4, 4) | (ram, 0xcba8e4, 4), (const, 0x53, 4) | inferred |
| 15 | 0x5f4a84 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x53, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x53, 4) | inferred |
| 16 | 0x5f4a84 | (ram, 0xcbb200, 8) = indirect((ram, 0xcbb200, 8), (const, 0x53, 4)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8), (const, 0x53, 4) | inferred |
| 17 | 0x5f4a84 | (ram, 0xccf8d0, 8) = indirect((ram, 0xccf8d0, 8), (const, 0x53, 4)) | (ram, 0xccf8d0, 8) | (ram, 0xccf8d0, 8), (const, 0x53, 4) | inferred |
| 18 | 0x5f4a84 | (ram, 0xccf8d8, 4) = indirect((ram, 0xccf8d8, 4), (const, 0x53, 4)) | (ram, 0xccf8d8, 4) | (ram, 0xccf8d8, 4), (const, 0x53, 4) | inferred |
| 19 | 0x5f4a84 | (ram, 0xccf8dc, 4) = indirect((ram, 0xccf8dc, 4), (const, 0x53, 4)) | (ram, 0xccf8dc, 4) | (ram, 0xccf8dc, 4), (const, 0x53, 4) | inferred |
| 20 | 0x5f4a84 | (ram, 0xccf8e0, 4) = indirect((ram, 0xccf8e0, 4), (const, 0x53, 4)) | (ram, 0xccf8e0, 4) | (ram, 0xccf8e0, 4), (const, 0x53, 4) | inferred |
| 21 | 0x5f4a84 | (ram, 0xccf8e4, 4) = indirect((ram, 0xccf8e4, 4), (const, 0x53, 4)) | (ram, 0xccf8e4, 4) | (ram, 0xccf8e4, 4), (const, 0x53, 4) | inferred |
| 22 | 0x5f4a84 | (ram, 0xccf8e8, 4) = indirect((ram, 0xccf8e8, 4), (const, 0x53, 4)) | (ram, 0xccf8e8, 4) | (ram, 0xccf8e8, 4), (const, 0x53, 4) | inferred |
| 23 | 0x5f4a84 | (ram, 0xccf8ec, 4) = indirect((ram, 0xccf8ec, 4), (const, 0x53, 4)) | (ram, 0xccf8ec, 4) | (ram, 0xccf8ec, 4), (const, 0x53, 4) | inferred |
| 24 | 0x5f4a84 | (ram, 0xcd3df1, 1) = indirect((ram, 0xcd3df1, 1), (const, 0x53, 4)) | (ram, 0xcd3df1, 1) | (ram, 0xcd3df1, 1), (const, 0x53, 4) | inferred |
| 25 | 0x5f4a84 | (ram, 0xcd3e00, 8) = indirect((ram, 0xcd3e00, 8), (const, 0x53, 4)) | (ram, 0xcd3e00, 8) | (ram, 0xcd3e00, 8), (const, 0x53, 4) | inferred |
| 26 | 0x5f4a84 | (ram, 0xcd3e08, 8) = indirect((ram, 0xcd3e08, 8), (const, 0x53, 4)) | (ram, 0xcd3e08, 8) | (ram, 0xcd3e08, 8), (const, 0x53, 4) | inferred |
| 27 | 0x5f4a84 | (ram, 0xcd3e10, 1) = indirect((ram, 0xcd3e10, 1), (const, 0x53, 4)) | (ram, 0xcd3e10, 1) | (ram, 0xcd3e10, 1), (const, 0x53, 4) | inferred |
| 28 | 0x5f4a84 | (ram, 0xcd3e11, 1) = indirect((ram, 0xcd3e11, 1), (const, 0x53, 4)) | (ram, 0xcd3e11, 1) | (ram, 0xcd3e11, 1), (const, 0x53, 4) | inferred |
| 29 | 0x5f4a84 | (ram, 0xcd7670, 4) = indirect((ram, 0xcd7670, 4), (const, 0x53, 4)) | (ram, 0xcd7670, 4) | (ram, 0xcd7670, 4), (const, 0x53, 4) | inferred |
| 30 | 0x5f4a84 | (unique, 0x100003ad, 12) = cast((unique, 0x100000ce, 12)) | (unique, 0x100003ad, 12) | (unique, 0x100000ce, 12) | inferred |
| 31 | 0x5f4a94 | (unique, 0x7e800, 4) = int_and((register, 0x4000, 4), (const, 0x880, 4)) | (unique, 0x7e800, 4) | (register, 0x4000, 4), (const, 0x880, 4) | inferred |
| 32 | 0x5f4a94 | (register, 0x108, 1) = int_notequal((unique, 0x7e800, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7e800, 4), (const, 0x0, 4) | inferred |
| 33 | 0x5f4aa0 | (register, 0x4040, 1) = copy((const, 0x1, 1)) | (register, 0x4040, 1) | (const, 0x1, 1) | inferred |
| 34 | 0x5f4aa4 | (unique, 0x30900, 4) = int_right((register, 0x4000, 4), (const, 0x7, 4)) | (unique, 0x30900, 4) | (register, 0x4000, 4), (const, 0x7, 4) | inferred |
| 35 | 0x5f4aa4 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 36 | 0x5f4aa4 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 37 | 0x5f4aa4 | if ((unique, 0x30c00, 1)) goto (ram, 0x5f4aac, 1) |  | (ram, 0x5f4aac, 1), (unique, 0x30c00, 1) | inferred |
| 38 | 0x5f4aa8 | (unique, 0x7f00, 4) = int_right((register, 0x4000, 4), (const, 0xb, 4)) | (unique, 0x7f00, 4) | (register, 0x4000, 4), (const, 0xb, 4) | inferred |
| 39 | 0x5f4aa8 | (unique, 0x100000f4, 1) = int_xor((unique, 0x100000f6, 1), (const, 0xff, 1)) | (unique, 0x100000f4, 1) | (unique, 0x100000f6, 1), (const, 0xff, 1) | inferred |
| 40 | 0x5f4aa8 | (unique, 0x100003b9, 1) = int_and((unique, 0x100000f4, 1), (const, 0x1, 1)) | (unique, 0x100003b9, 1) | (unique, 0x100000f4, 1), (const, 0x1, 1) | inferred |
| 41 | 0x5f4aa8 | (unique, 0x100000f6, 1) = subpiece((unique, 0x7f00, 4), (const, 0x0, 4)) | (unique, 0x100000f6, 1) | (unique, 0x7f00, 4), (const, 0x0, 4) | inferred |
| 42 | 0x5f4aa8 | (unique, 0x2b900, 1) = cast((unique, 0x100003b9, 1)) | (unique, 0x2b900, 1) | (unique, 0x100003b9, 1) | inferred |
| 43 | 0x5f4aac | (register, 0x4040, 1) = phi((register, 0x4040, 1), (unique, 0x2b900, 1)) | (register, 0x4040, 1) | (register, 0x4040, 1), (unique, 0x2b900, 1) | inferred |
| 44 | 0x5f4ad0 | (ram, 0x986368, 4) = copy((const, 0x3f800000, 4)) | (ram, 0x986368, 4) | (const, 0x3f800000, 4) | inferred |
| 45 | 0x5f4ad4 | (ram, 0xcd3df1, 1) = copy((const, 0x0, 1)) | (ram, 0xcd3df1, 1) | (const, 0x0, 1) | inferred |
| 46 | 0x5f4ad8 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 47 | 0x5f4ad8 | (ram, 0x986368, 4) = indirect((ram, 0x986368, 4), (const, 0x86, 4)) | (ram, 0x986368, 4) | (ram, 0x986368, 4), (const, 0x86, 4) | inferred |
| 48 | 0x5f4ad8 | (ram, 0xcba8e4, 4) = indirect((ram, 0xcba8e4, 4), (const, 0x86, 4)) | (ram, 0xcba8e4, 4) | (ram, 0xcba8e4, 4), (const, 0x86, 4) | inferred |
| 49 | 0x5f4ad8 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x86, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x86, 4) | inferred |
| 50 | 0x5f4ad8 | (ram, 0xcbb200, 8) = indirect((ram, 0xcbb200, 8), (const, 0x86, 4)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8), (const, 0x86, 4) | inferred |
| 51 | 0x5f4ad8 | (ram, 0xccf8d0, 8) = indirect((ram, 0xccf8d0, 8), (const, 0x86, 4)) | (ram, 0xccf8d0, 8) | (ram, 0xccf8d0, 8), (const, 0x86, 4) | inferred |
| 52 | 0x5f4ad8 | (ram, 0xccf8d8, 4) = indirect((ram, 0xccf8d8, 4), (const, 0x86, 4)) | (ram, 0xccf8d8, 4) | (ram, 0xccf8d8, 4), (const, 0x86, 4) | inferred |
| 53 | 0x5f4ad8 | (ram, 0xccf8dc, 4) = indirect((ram, 0xccf8dc, 4), (const, 0x86, 4)) | (ram, 0xccf8dc, 4) | (ram, 0xccf8dc, 4), (const, 0x86, 4) | inferred |
| 54 | 0x5f4ad8 | (ram, 0xccf8e0, 4) = indirect((ram, 0xccf8e0, 4), (const, 0x86, 4)) | (ram, 0xccf8e0, 4) | (ram, 0xccf8e0, 4), (const, 0x86, 4) | inferred |
| 55 | 0x5f4ad8 | (ram, 0xccf8e4, 4) = indirect((ram, 0xccf8e4, 4), (const, 0x86, 4)) | (ram, 0xccf8e4, 4) | (ram, 0xccf8e4, 4), (const, 0x86, 4) | inferred |
| 56 | 0x5f4ad8 | (ram, 0xccf8e8, 4) = indirect((ram, 0xccf8e8, 4), (const, 0x86, 4)) | (ram, 0xccf8e8, 4) | (ram, 0xccf8e8, 4), (const, 0x86, 4) | inferred |
| 57 | 0x5f4ad8 | (ram, 0xccf8ec, 4) = indirect((ram, 0xccf8ec, 4), (const, 0x86, 4)) | (ram, 0xccf8ec, 4) | (ram, 0xccf8ec, 4), (const, 0x86, 4) | inferred |
| 58 | 0x5f4ad8 | (ram, 0xcd3df1, 1) = indirect((ram, 0xcd3df1, 1), (const, 0x86, 4)) | (ram, 0xcd3df1, 1) | (ram, 0xcd3df1, 1), (const, 0x86, 4) | inferred |
| 59 | 0x5f4ad8 | (ram, 0xcd3e00, 8) = indirect((ram, 0xcd3e00, 8), (const, 0x86, 4)) | (ram, 0xcd3e00, 8) | (ram, 0xcd3e00, 8), (const, 0x86, 4) | inferred |
| 60 | 0x5f4ad8 | (ram, 0xcd3e08, 8) = indirect((ram, 0xcd3e08, 8), (const, 0x86, 4)) | (ram, 0xcd3e08, 8) | (ram, 0xcd3e08, 8), (const, 0x86, 4) | inferred |
| 61 | 0x5f4ad8 | (ram, 0xcd3e10, 1) = indirect((register, 0x4040, 1), (const, 0x86, 4)) | (ram, 0xcd3e10, 1) | (register, 0x4040, 1), (const, 0x86, 4) | inferred |
| 62 | 0x5f4ad8 | (ram, 0xcd3e11, 1) = indirect((register, 0x108, 1), (const, 0x86, 4)) | (ram, 0xcd3e11, 1) | (register, 0x108, 1), (const, 0x86, 4) | inferred |
| 63 | 0x5f4ad8 | (ram, 0xcd7670, 4) = indirect((ram, 0xcd7670, 4), (const, 0x86, 4)) | (ram, 0xcd7670, 4) | (ram, 0xcd7670, 4), (const, 0x86, 4) | inferred |
| 64 | 0x5f4ae0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 65 | 0x5f4ae0 | if ((unique, 0x31600, 1)) goto (ram, 0x5f4bdc, 1) |  | (ram, 0x5f4bdc, 1), (unique, 0x31600, 1) | inferred |
| 66 | 0x5f4ae4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 67 | 0x5f4ae4 | (unique, 0x10000148, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000148, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 68 | 0x5f4ae4 | (unique, 0x10000201, 8) = ptrsub((unique, 0x10000148, 8), (const, 0x0, 8)) | (unique, 0x10000201, 8) | (unique, 0x10000148, 8), (const, 0x0, 8) | inferred |
| 69 | 0x5f4ae4 | (unique, 0x10000279, 8) = ptrsub((unique, 0x10000201, 8), (const, 0x0, 8)) | (unique, 0x10000279, 8) | (unique, 0x10000201, 8), (const, 0x0, 8) | inferred |
| 70 | 0x5f4ae4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000279, 8), (const, 0x4b, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000279, 8), (const, 0x4b, 8) | inferred |
| 71 | 0x5f4ae8 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 72 | 0x5f4ae8 | if ((unique, 0x31300, 1)) goto (ram, 0x5f4bdc, 1) |  | (ram, 0x5f4bdc, 1), (unique, 0x31300, 1) | inferred |
| 73 | 0x5f4afc | (register, 0x5000, 4) = (ram, 0x31bc40, 8)((unique, 0x100000f8, 8), (const, 0x0, 4)) | (register, 0x5000, 4) | (ram, 0x31bc40, 8), (unique, 0x100000f8, 8), (const, 0x0, 4) | inferred |
| 74 | 0x5f4afc | (ram, 0x986368, 4) = indirect((ram, 0x986368, 4), (const, 0x96, 4)) | (ram, 0x986368, 4) | (ram, 0x986368, 4), (const, 0x96, 4) | inferred |
| 75 | 0x5f4afc | (ram, 0xcba8e4, 4) = indirect((ram, 0xcba8e4, 4), (const, 0x96, 4)) | (ram, 0xcba8e4, 4) | (ram, 0xcba8e4, 4), (const, 0x96, 4) | inferred |
| 76 | 0x5f4afc | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x96, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x96, 4) | inferred |
| 77 | 0x5f4afc | (ram, 0xcbb200, 8) = indirect((ram, 0xcbb200, 8), (const, 0x96, 4)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8), (const, 0x96, 4) | inferred |
| 78 | 0x5f4afc | (ram, 0xccf8d0, 8) = indirect((ram, 0xccf8d0, 8), (const, 0x96, 4)) | (ram, 0xccf8d0, 8) | (ram, 0xccf8d0, 8), (const, 0x96, 4) | inferred |
| 79 | 0x5f4afc | (ram, 0xccf8d8, 4) = indirect((ram, 0xccf8d8, 4), (const, 0x96, 4)) | (ram, 0xccf8d8, 4) | (ram, 0xccf8d8, 4), (const, 0x96, 4) | inferred |
| 80 | 0x5f4afc | (ram, 0xccf8dc, 4) = indirect((ram, 0xccf8dc, 4), (const, 0x96, 4)) | (ram, 0xccf8dc, 4) | (ram, 0xccf8dc, 4), (const, 0x96, 4) | inferred |
| 81 | 0x5f4afc | (ram, 0xccf8e0, 4) = indirect((ram, 0xccf8e0, 4), (const, 0x96, 4)) | (ram, 0xccf8e0, 4) | (ram, 0xccf8e0, 4), (const, 0x96, 4) | inferred |
| 82 | 0x5f4afc | (ram, 0xccf8e4, 4) = indirect((ram, 0xccf8e4, 4), (const, 0x96, 4)) | (ram, 0xccf8e4, 4) | (ram, 0xccf8e4, 4), (const, 0x96, 4) | inferred |
| 83 | 0x5f4afc | (ram, 0xccf8e8, 4) = indirect((ram, 0xccf8e8, 4), (const, 0x96, 4)) | (ram, 0xccf8e8, 4) | (ram, 0xccf8e8, 4), (const, 0x96, 4) | inferred |
| 84 | 0x5f4afc | (ram, 0xccf8ec, 4) = indirect((ram, 0xccf8ec, 4), (const, 0x96, 4)) | (ram, 0xccf8ec, 4) | (ram, 0xccf8ec, 4), (const, 0x96, 4) | inferred |
| 85 | 0x5f4afc | (ram, 0xcd3df1, 1) = indirect((ram, 0xcd3df1, 1), (const, 0x96, 4)) | (ram, 0xcd3df1, 1) | (ram, 0xcd3df1, 1), (const, 0x96, 4) | inferred |
| 86 | 0x5f4afc | (ram, 0xcd3e00, 8) = indirect((ram, 0xcd3e00, 8), (const, 0x96, 4)) | (ram, 0xcd3e00, 8) | (ram, 0xcd3e00, 8), (const, 0x96, 4) | inferred |
| 87 | 0x5f4afc | (ram, 0xcd3e08, 8) = indirect((ram, 0xcd3e08, 8), (const, 0x96, 4)) | (ram, 0xcd3e08, 8) | (ram, 0xcd3e08, 8), (const, 0x96, 4) | inferred |
| 88 | 0x5f4afc | (ram, 0xcd3e10, 1) = indirect((ram, 0xcd3e10, 1), (const, 0x96, 4)) | (ram, 0xcd3e10, 1) | (ram, 0xcd3e10, 1), (const, 0x96, 4) | inferred |
| 89 | 0x5f4afc | (ram, 0xcd3e11, 1) = indirect((ram, 0xcd3e11, 1), (const, 0x96, 4)) | (ram, 0xcd3e11, 1) | (ram, 0xcd3e11, 1), (const, 0x96, 4) | inferred |
| 90 | 0x5f4afc | (ram, 0xcd7670, 4) = indirect((ram, 0xcd7670, 4), (const, 0x96, 4)) | (ram, 0xcd7670, 4) | (ram, 0xcd7670, 4), (const, 0x96, 4) | inferred |
| 91 | 0x5f4afc | (unique, 0x100000f8, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x100000f8, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 92 | 0x5f4b0c | (register, 0x5000, 4) = (ram, 0x31bc40, 8)((unique, 0x10000100, 8), (const, 0x2, 4)) | (register, 0x5000, 4) | (ram, 0x31bc40, 8), (unique, 0x10000100, 8), (const, 0x2, 4) | inferred |
| 93 | 0x5f4b0c | (ram, 0x986368, 4) = indirect((ram, 0x986368, 4), (const, 0x9d, 4)) | (ram, 0x986368, 4) | (ram, 0x986368, 4), (const, 0x9d, 4) | inferred |
| 94 | 0x5f4b0c | (ram, 0xcba8e4, 4) = indirect((ram, 0xcba8e4, 4), (const, 0x9d, 4)) | (ram, 0xcba8e4, 4) | (ram, 0xcba8e4, 4), (const, 0x9d, 4) | inferred |
| 95 | 0x5f4b0c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x9d, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x9d, 4) | inferred |
| 96 | 0x5f4b0c | (ram, 0xcbb200, 8) = indirect((ram, 0xcbb200, 8), (const, 0x9d, 4)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8), (const, 0x9d, 4) | inferred |
| 97 | 0x5f4b0c | (ram, 0xccf8d0, 8) = indirect((ram, 0xccf8d0, 8), (const, 0x9d, 4)) | (ram, 0xccf8d0, 8) | (ram, 0xccf8d0, 8), (const, 0x9d, 4) | inferred |
| 98 | 0x5f4b0c | (ram, 0xccf8d8, 4) = indirect((ram, 0xccf8d8, 4), (const, 0x9d, 4)) | (ram, 0xccf8d8, 4) | (ram, 0xccf8d8, 4), (const, 0x9d, 4) | inferred |
| 99 | 0x5f4b0c | (ram, 0xccf8dc, 4) = indirect((ram, 0xccf8dc, 4), (const, 0x9d, 4)) | (ram, 0xccf8dc, 4) | (ram, 0xccf8dc, 4), (const, 0x9d, 4) | inferred |
| 100 | 0x5f4b0c | (ram, 0xccf8e0, 4) = indirect((ram, 0xccf8e0, 4), (const, 0x9d, 4)) | (ram, 0xccf8e0, 4) | (ram, 0xccf8e0, 4), (const, 0x9d, 4) | inferred |
| 101 | 0x5f4b0c | (ram, 0xccf8e4, 4) = indirect((ram, 0xccf8e4, 4), (const, 0x9d, 4)) | (ram, 0xccf8e4, 4) | (ram, 0xccf8e4, 4), (const, 0x9d, 4) | inferred |
| 102 | 0x5f4b0c | (ram, 0xccf8e8, 4) = indirect((ram, 0xccf8e8, 4), (const, 0x9d, 4)) | (ram, 0xccf8e8, 4) | (ram, 0xccf8e8, 4), (const, 0x9d, 4) | inferred |
| 103 | 0x5f4b0c | (ram, 0xccf8ec, 4) = indirect((ram, 0xccf8ec, 4), (const, 0x9d, 4)) | (ram, 0xccf8ec, 4) | (ram, 0xccf8ec, 4), (const, 0x9d, 4) | inferred |
| 104 | 0x5f4b0c | (ram, 0xcd3df1, 1) = indirect((ram, 0xcd3df1, 1), (const, 0x9d, 4)) | (ram, 0xcd3df1, 1) | (ram, 0xcd3df1, 1), (const, 0x9d, 4) | inferred |
| 105 | 0x5f4b0c | (ram, 0xcd3e00, 8) = indirect((ram, 0xcd3e00, 8), (const, 0x9d, 4)) | (ram, 0xcd3e00, 8) | (ram, 0xcd3e00, 8), (const, 0x9d, 4) | inferred |
| 106 | 0x5f4b0c | (ram, 0xcd3e08, 8) = indirect((ram, 0xcd3e08, 8), (const, 0x9d, 4)) | (ram, 0xcd3e08, 8) | (ram, 0xcd3e08, 8), (const, 0x9d, 4) | inferred |
| 107 | 0x5f4b0c | (ram, 0xcd3e10, 1) = indirect((ram, 0xcd3e10, 1), (const, 0x9d, 4)) | (ram, 0xcd3e10, 1) | (ram, 0xcd3e10, 1), (const, 0x9d, 4) | inferred |
| 108 | 0x5f4b0c | (ram, 0xcd3e11, 1) = indirect((ram, 0xcd3e11, 1), (const, 0x9d, 4)) | (ram, 0xcd3e11, 1) | (ram, 0xcd3e11, 1), (const, 0x9d, 4) | inferred |
| 109 | 0x5f4b0c | (ram, 0xcd7670, 4) = indirect((ram, 0xcd7670, 4), (const, 0x9d, 4)) | (ram, 0xcd7670, 4) | (ram, 0xcd7670, 4), (const, 0x9d, 4) | inferred |
| 110 | 0x5f4b0c | (unique, 0x10000100, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000100, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 111 | 0x5f4b14 | (register, 0x4000, 1) = (ram, 0x331890, 8)() | (register, 0x4000, 1) | (ram, 0x331890, 8) | inferred |
| 112 | 0x5f4b14 | (ram, 0x986368, 4) = indirect((ram, 0x986368, 4), (const, 0xa2, 4)) | (ram, 0x986368, 4) | (ram, 0x986368, 4), (const, 0xa2, 4) | inferred |
| 113 | 0x5f4b14 | (ram, 0xcba8e4, 4) = indirect((ram, 0xcba8e4, 4), (const, 0xa2, 4)) | (ram, 0xcba8e4, 4) | (ram, 0xcba8e4, 4), (const, 0xa2, 4) | inferred |
| 114 | 0x5f4b14 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xa2, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xa2, 4) | inferred |
| 115 | 0x5f4b14 | (ram, 0xcbb200, 8) = indirect((ram, 0xcbb200, 8), (const, 0xa2, 4)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8), (const, 0xa2, 4) | inferred |
| 116 | 0x5f4b14 | (ram, 0xccf8d0, 8) = indirect((ram, 0xccf8d0, 8), (const, 0xa2, 4)) | (ram, 0xccf8d0, 8) | (ram, 0xccf8d0, 8), (const, 0xa2, 4) | inferred |
| 117 | 0x5f4b14 | (ram, 0xccf8d8, 4) = indirect((ram, 0xccf8d8, 4), (const, 0xa2, 4)) | (ram, 0xccf8d8, 4) | (ram, 0xccf8d8, 4), (const, 0xa2, 4) | inferred |
| 118 | 0x5f4b14 | (ram, 0xccf8dc, 4) = indirect((ram, 0xccf8dc, 4), (const, 0xa2, 4)) | (ram, 0xccf8dc, 4) | (ram, 0xccf8dc, 4), (const, 0xa2, 4) | inferred |
| 119 | 0x5f4b14 | (ram, 0xccf8e0, 4) = indirect((ram, 0xccf8e0, 4), (const, 0xa2, 4)) | (ram, 0xccf8e0, 4) | (ram, 0xccf8e0, 4), (const, 0xa2, 4) | inferred |
| 120 | 0x5f4b14 | (ram, 0xccf8e4, 4) = indirect((ram, 0xccf8e4, 4), (const, 0xa2, 4)) | (ram, 0xccf8e4, 4) | (ram, 0xccf8e4, 4), (const, 0xa2, 4) | inferred |
| 121 | 0x5f4b14 | (ram, 0xccf8e8, 4) = indirect((ram, 0xccf8e8, 4), (const, 0xa2, 4)) | (ram, 0xccf8e8, 4) | (ram, 0xccf8e8, 4), (const, 0xa2, 4) | inferred |
| 122 | 0x5f4b14 | (ram, 0xccf8ec, 4) = indirect((ram, 0xccf8ec, 4), (const, 0xa2, 4)) | (ram, 0xccf8ec, 4) | (ram, 0xccf8ec, 4), (const, 0xa2, 4) | inferred |
| 123 | 0x5f4b14 | (ram, 0xcd3df1, 1) = indirect((ram, 0xcd3df1, 1), (const, 0xa2, 4)) | (ram, 0xcd3df1, 1) | (ram, 0xcd3df1, 1), (const, 0xa2, 4) | inferred |
| 124 | 0x5f4b14 | (ram, 0xcd3e00, 8) = indirect((ram, 0xcd3e00, 8), (const, 0xa2, 4)) | (ram, 0xcd3e00, 8) | (ram, 0xcd3e00, 8), (const, 0xa2, 4) | inferred |
| 125 | 0x5f4b14 | (ram, 0xcd3e08, 8) = indirect((ram, 0xcd3e08, 8), (const, 0xa2, 4)) | (ram, 0xcd3e08, 8) | (ram, 0xcd3e08, 8), (const, 0xa2, 4) | inferred |
| 126 | 0x5f4b14 | (ram, 0xcd3e10, 1) = indirect((ram, 0xcd3e10, 1), (const, 0xa2, 4)) | (ram, 0xcd3e10, 1) | (ram, 0xcd3e10, 1), (const, 0xa2, 4) | inferred |
| 127 | 0x5f4b14 | (ram, 0xcd3e11, 1) = indirect((ram, 0xcd3e11, 1), (const, 0xa2, 4)) | (ram, 0xcd3e11, 1) | (ram, 0xcd3e11, 1), (const, 0xa2, 4) | inferred |
| 128 | 0x5f4b14 | (ram, 0xcd7670, 4) = indirect((ram, 0xcd7670, 4), (const, 0xa2, 4)) | (ram, 0xcd7670, 4) | (ram, 0xcd7670, 4), (const, 0xa2, 4) | inferred |
| 129 | 0x5f4b18 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 130 | 0x5f4b18 | (unique, 0x10000158, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000158, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 131 | 0x5f4b18 | (unique, 0x10000211, 8) = ptrsub((unique, 0x10000158, 8), (const, 0x0, 8)) | (unique, 0x10000211, 8) | (unique, 0x10000158, 8), (const, 0x0, 8) | inferred |
| 132 | 0x5f4b18 | (unique, 0x10000289, 8) = ptrsub((unique, 0x10000211, 8), (const, 0x0, 8)) | (unique, 0x10000289, 8) | (unique, 0x10000211, 8), (const, 0x0, 8) | inferred |
| 133 | 0x5f4b18 | (unique, 0x100002e1, 8) = ptrsub((unique, 0x10000289, 8), (const, 0x0, 8)) | (unique, 0x100002e1, 8) | (unique, 0x10000289, 8), (const, 0x0, 8) | inferred |
| 134 | 0x5f4b18 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002e1, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100002e1, 8), (const, 0x18, 8) | inferred |
| 135 | 0x5f4b1c | (unique, 0x10000168, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000168, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 136 | 0x5f4b1c | (unique, 0x10000221, 8) = ptrsub((unique, 0x10000168, 8), (const, 0x0, 8)) | (unique, 0x10000221, 8) | (unique, 0x10000168, 8), (const, 0x0, 8) | inferred |
| 137 | 0x5f4b1c | (unique, 0x10000299, 8) = ptrsub((unique, 0x10000221, 8), (const, 0x0, 8)) | (unique, 0x10000299, 8) | (unique, 0x10000221, 8), (const, 0x0, 8) | inferred |
| 138 | 0x5f4b1c | (unique, 0x100002f1, 8) = ptrsub((unique, 0x10000299, 8), (const, 0x0, 8)) | (unique, 0x100002f1, 8) | (unique, 0x10000299, 8), (const, 0x0, 8) | inferred |
| 139 | 0x5f4b1c | (unique, 0x23700, 8) = ptrsub((unique, 0x100002f1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100002f1, 8), (const, 0x8, 8) | inferred |
| 140 | 0x5f4b24 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 141 | 0x5f4b28 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 142 | 0x5f4b2c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 143 | 0x5f4b2c | (unique, 0x3b500, 8) = phi((unique, 0x10000361, 8), (unique, 0x10000369, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000361, 8), (unique, 0x10000369, 8) | inferred |
| 144 | 0x5f4b2c | (unique, 0x10000361, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000361, 8) | (unique, 0x23700, 8) | inferred |
| 145 | 0x5f4b2c | (unique, 0x10000369, 8) = copy((unique, 0x100003ba, 8)) | (unique, 0x10000369, 8) | (unique, 0x100003ba, 8) | inferred |
| 146 | 0x5f4b2c | (unique, 0x100003ba, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100003ba, 8) | (unique, 0x23700, 8) | inferred |
| 147 | 0x5f4b30 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 148 | 0x5f4b30 | (unique, 0x10000180, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000180, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 149 | 0x5f4b30 | (unique, 0x10000231, 8) = ptrsub((unique, 0x10000180, 8), (const, 0x0, 8)) | (unique, 0x10000231, 8) | (unique, 0x10000180, 8), (const, 0x0, 8) | inferred |
| 150 | 0x5f4b30 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000231, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000231, 8), (const, 0x8, 8) | inferred |
| 151 | 0x5f4b3c | (register, 0x5040, 4) = float_sub((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 152 | 0x5f4b44 | (unique, 0x2b00, 1) = float_less((const, 0x42480000, 4), (register, 0x5040, 4)) | (unique, 0x2b00, 1) | (const, 0x42480000, 4), (register, 0x5040, 4) | inferred |
| 153 | 0x5f4b44 | if ((unique, 0x2b00, 1)) goto (ram, 0x5f4b7c, 1) |  | (ram, 0x5f4b7c, 1), (unique, 0x2b00, 1) | inferred |
| 154 | 0x5f4b48 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 155 | 0x5f4b54 | (unique, 0x2b00, 1) = float_less((const, 0x41200000, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x41200000, 4), (register, 0x5000, 4) | inferred |
| 156 | 0x5f4b54 | if ((unique, 0x2b00, 1)) goto (ram, 0x5f4b7c, 1) |  | (ram, 0x5f4b7c, 1), (unique, 0x2b00, 1) | inferred |
| 157 | 0x5f4b60 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 158 | 0x5f4b60 | (ram, 0x986368, 4) = indirect((ram, 0x986368, 4), (const, 0x100, 4)) | (ram, 0x986368, 4) | (ram, 0x986368, 4), (const, 0x100, 4) | inferred |
| 159 | 0x5f4b60 | (ram, 0xcba8e4, 4) = indirect((ram, 0xcba8e4, 4), (const, 0x100, 4)) | (ram, 0xcba8e4, 4) | (ram, 0xcba8e4, 4), (const, 0x100, 4) | inferred |
| 160 | 0x5f4b60 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x100, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x100, 4) | inferred |
| 161 | 0x5f4b60 | (ram, 0xcbb200, 8) = indirect((ram, 0xcbb200, 8), (const, 0x100, 4)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8), (const, 0x100, 4) | inferred |
| 162 | 0x5f4b60 | (ram, 0xccf8d0, 8) = indirect((ram, 0xccf8d0, 8), (const, 0x100, 4)) | (ram, 0xccf8d0, 8) | (ram, 0xccf8d0, 8), (const, 0x100, 4) | inferred |
| 163 | 0x5f4b60 | (ram, 0xccf8d8, 4) = indirect((ram, 0xccf8d8, 4), (const, 0x100, 4)) | (ram, 0xccf8d8, 4) | (ram, 0xccf8d8, 4), (const, 0x100, 4) | inferred |
| 164 | 0x5f4b60 | (ram, 0xccf8dc, 4) = indirect((ram, 0xccf8dc, 4), (const, 0x100, 4)) | (ram, 0xccf8dc, 4) | (ram, 0xccf8dc, 4), (const, 0x100, 4) | inferred |
| 165 | 0x5f4b60 | (ram, 0xccf8e0, 4) = indirect((ram, 0xccf8e0, 4), (const, 0x100, 4)) | (ram, 0xccf8e0, 4) | (ram, 0xccf8e0, 4), (const, 0x100, 4) | inferred |
| 166 | 0x5f4b60 | (ram, 0xccf8e4, 4) = indirect((ram, 0xccf8e4, 4), (const, 0x100, 4)) | (ram, 0xccf8e4, 4) | (ram, 0xccf8e4, 4), (const, 0x100, 4) | inferred |
| 167 | 0x5f4b60 | (ram, 0xccf8e8, 4) = indirect((ram, 0xccf8e8, 4), (const, 0x100, 4)) | (ram, 0xccf8e8, 4) | (ram, 0xccf8e8, 4), (const, 0x100, 4) | inferred |
| 168 | 0x5f4b60 | (ram, 0xccf8ec, 4) = indirect((ram, 0xccf8ec, 4), (const, 0x100, 4)) | (ram, 0xccf8ec, 4) | (ram, 0xccf8ec, 4), (const, 0x100, 4) | inferred |
| 169 | 0x5f4b60 | (ram, 0xcd3df1, 1) = indirect((ram, 0xcd3df1, 1), (const, 0x100, 4)) | (ram, 0xcd3df1, 1) | (ram, 0xcd3df1, 1), (const, 0x100, 4) | inferred |
| 170 | 0x5f4b60 | (ram, 0xcd3e00, 8) = indirect((ram, 0xcd3e00, 8), (const, 0x100, 4)) | (ram, 0xcd3e00, 8) | (ram, 0xcd3e00, 8), (const, 0x100, 4) | inferred |
| 171 | 0x5f4b60 | (ram, 0xcd3e08, 8) = indirect((ram, 0xcd3e08, 8), (const, 0x100, 4)) | (ram, 0xcd3e08, 8) | (ram, 0xcd3e08, 8), (const, 0x100, 4) | inferred |
| 172 | 0x5f4b60 | (ram, 0xcd3e10, 1) = indirect((ram, 0xcd3e10, 1), (const, 0x100, 4)) | (ram, 0xcd3e10, 1) | (ram, 0xcd3e10, 1), (const, 0x100, 4) | inferred |
| 173 | 0x5f4b60 | (ram, 0xcd3e11, 1) = indirect((ram, 0xcd3e11, 1), (const, 0x100, 4)) | (ram, 0xcd3e11, 1) | (ram, 0xcd3e11, 1), (const, 0x100, 4) | inferred |
| 174 | 0x5f4b60 | (ram, 0xcd7670, 4) = indirect((ram, 0xcd7670, 4), (const, 0x100, 4)) | (ram, 0xcd7670, 4) | (ram, 0xcd7670, 4), (const, 0x100, 4) | inferred |
| 175 | 0x5f4b64 | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 176 | 0x5f4b70 | if ((unique, 0x100000e9, 1)) goto (ram, 0x5f4b7c, 1) |  | (ram, 0x5f4b7c, 1), (unique, 0x100000e9, 1) | inferred |
| 177 | 0x5f4b70 | (unique, 0x100000e9, 1) = bool_and((unique, 0x100000ea, 1), (register, 0x108, 1)) | (unique, 0x100000e9, 1) | (unique, 0x100000ea, 1), (register, 0x108, 1) | inferred |
| 178 | 0x5f4b70 | (unique, 0x100000ea, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100000ea, 1) | (register, 0x4000, 1) | inferred |
| 179 | 0x5f4b78 | (ram, 0xcd3df1, 1) = copy((const, 0x1, 1)) | (ram, 0xcd3df1, 1) | (const, 0x1, 1) | inferred |
| 180 | 0x5f4b7c | (ram, 0x986368, 4) = phi((ram, 0x986368, 4), (ram, 0x986368, 4), (ram, 0x986368, 4), (ram, 0x986368, 4)) | (ram, 0x986368, 4) | (ram, 0x986368, 4), (ram, 0x986368, 4), (ram, 0x986368, 4), (ram, 0... | inferred |
| 181 | 0x5f4b7c | (ram, 0xcba8e4, 4) = phi((ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4)) | (ram, 0xcba8e4, 4) | (ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4), (ram, 0... | inferred |
| 182 | 0x5f4b7c | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0... | inferred |
| 183 | 0x5f4b7c | (ram, 0xcbb200, 8) = phi((ram, 0xcbb200, 8), (ram, 0xcbb200, 8), (ram, 0xcbb200, 8), (ram, 0xcbb200, 8)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8), (ram, 0xcbb200, 8), (ram, 0xcbb200, 8), (ram, 0... | inferred |
| 184 | 0x5f4b7c | (ram, 0xccf8d0, 8) = phi((ram, 0xccf8d0, 8), (ram, 0xccf8d0, 8), (ram, 0xccf8d0, 8), (ram, 0xccf8d0, 8)) | (ram, 0xccf8d0, 8) | (ram, 0xccf8d0, 8), (ram, 0xccf8d0, 8), (ram, 0xccf8d0, 8), (ram, 0... | inferred |
| 185 | 0x5f4b7c | (ram, 0xccf8d8, 4) = phi((ram, 0xccf8d8, 4), (ram, 0xccf8d8, 4), (ram, 0xccf8d8, 4), (ram, 0xccf8d8, 4)) | (ram, 0xccf8d8, 4) | (ram, 0xccf8d8, 4), (ram, 0xccf8d8, 4), (ram, 0xccf8d8, 4), (ram, 0... | inferred |
| 186 | 0x5f4b7c | (ram, 0xccf8dc, 4) = phi((ram, 0xccf8dc, 4), (ram, 0xccf8dc, 4), (ram, 0xccf8dc, 4), (ram, 0xccf8dc, 4)) | (ram, 0xccf8dc, 4) | (ram, 0xccf8dc, 4), (ram, 0xccf8dc, 4), (ram, 0xccf8dc, 4), (ram, 0... | inferred |
| 187 | 0x5f4b7c | (ram, 0xccf8e0, 4) = phi((ram, 0xccf8e0, 4), (ram, 0xccf8e0, 4), (ram, 0xccf8e0, 4), (ram, 0xccf8e0, 4)) | (ram, 0xccf8e0, 4) | (ram, 0xccf8e0, 4), (ram, 0xccf8e0, 4), (ram, 0xccf8e0, 4), (ram, 0... | inferred |
| 188 | 0x5f4b7c | (ram, 0xccf8e4, 4) = phi((ram, 0xccf8e4, 4), (ram, 0xccf8e4, 4), (ram, 0xccf8e4, 4), (ram, 0xccf8e4, 4)) | (ram, 0xccf8e4, 4) | (ram, 0xccf8e4, 4), (ram, 0xccf8e4, 4), (ram, 0xccf8e4, 4), (ram, 0... | inferred |
| 189 | 0x5f4b7c | (ram, 0xccf8e8, 4) = phi((ram, 0xccf8e8, 4), (ram, 0xccf8e8, 4), (ram, 0xccf8e8, 4), (ram, 0xccf8e8, 4)) | (ram, 0xccf8e8, 4) | (ram, 0xccf8e8, 4), (ram, 0xccf8e8, 4), (ram, 0xccf8e8, 4), (ram, 0... | inferred |
| 190 | 0x5f4b7c | (ram, 0xccf8ec, 4) = phi((ram, 0xccf8ec, 4), (ram, 0xccf8ec, 4), (ram, 0xccf8ec, 4), (ram, 0xccf8ec, 4)) | (ram, 0xccf8ec, 4) | (ram, 0xccf8ec, 4), (ram, 0xccf8ec, 4), (ram, 0xccf8ec, 4), (ram, 0... | inferred |
| 191 | 0x5f4b7c | (ram, 0xcd3df1, 1) = phi((ram, 0xcd3df1, 1), (ram, 0xcd3df1, 1), (ram, 0xcd3df1, 1), (ram, 0xcd3df1, 1)) | (ram, 0xcd3df1, 1) | (ram, 0xcd3df1, 1), (ram, 0xcd3df1, 1), (ram, 0xcd3df1, 1), (ram, 0... | inferred |
| 192 | 0x5f4b7c | (ram, 0xcd3e00, 8) = phi((ram, 0xcd3e00, 8), (ram, 0xcd3e00, 8), (ram, 0xcd3e00, 8), (ram, 0xcd3e00, 8)) | (ram, 0xcd3e00, 8) | (ram, 0xcd3e00, 8), (ram, 0xcd3e00, 8), (ram, 0xcd3e00, 8), (ram, 0... | inferred |
| 193 | 0x5f4b7c | (ram, 0xcd3e08, 8) = phi((ram, 0xcd3e08, 8), (ram, 0xcd3e08, 8), (ram, 0xcd3e08, 8), (ram, 0xcd3e08, 8)) | (ram, 0xcd3e08, 8) | (ram, 0xcd3e08, 8), (ram, 0xcd3e08, 8), (ram, 0xcd3e08, 8), (ram, 0... | inferred |
| 194 | 0x5f4b7c | (ram, 0xcd3e10, 1) = phi((ram, 0xcd3e10, 1), (ram, 0xcd3e10, 1), (ram, 0xcd3e10, 1), (ram, 0xcd3e10, 1)) | (ram, 0xcd3e10, 1) | (ram, 0xcd3e10, 1), (ram, 0xcd3e10, 1), (ram, 0xcd3e10, 1), (ram, 0... | inferred |
| 195 | 0x5f4b7c | (ram, 0xcd3e11, 1) = phi((ram, 0xcd3e11, 1), (ram, 0xcd3e11, 1), (ram, 0xcd3e11, 1), (ram, 0xcd3e11, 1)) | (ram, 0xcd3e11, 1) | (ram, 0xcd3e11, 1), (ram, 0xcd3e11, 1), (ram, 0xcd3e11, 1), (ram, 0... | inferred |
| 196 | 0x5f4b7c | (ram, 0xcd7670, 4) = phi((ram, 0xcd7670, 4), (ram, 0xcd7670, 4), (ram, 0xcd7670, 4), (ram, 0xcd7670, 4)) | (ram, 0xcd7670, 4) | (ram, 0xcd7670, 4), (ram, 0xcd7670, 4), (ram, 0xcd7670, 4), (ram, 0... | inferred |
| 197 | 0x5f4b80 | (unique, 0x10000110, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000110, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 198 | 0x5f4b80 | (unique, 0x10000190, 8) = ptrsub((unique, 0x10000110, 8), (const, 0x0, 8)) | (unique, 0x10000190, 8) | (unique, 0x10000110, 8), (const, 0x0, 8) | inferred |
| 199 | 0x5f4b80 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000190, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000190, 8), (const, 0x8, 8) | inferred |
| 200 | 0x5f4b8c | (unique, 0x23700, 8) = ptrsub((ram, 0xcba8e8, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (ram, 0xcba8e8, 8), (const, 0x30, 8) | inferred |
| 201 | 0x5f4b90 | (register, 0x108, 1) = int_notequal((ram, 0xcba8e8, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (ram, 0xcba8e8, 8), (const, 0x0, 8) | inferred |
| 202 | 0x5f4b94 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 203 | 0x5f4b94 | (unique, 0x3b500, 8) = phi((unique, 0x10000351, 8), (unique, 0x10000359, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000351, 8), (unique, 0x10000359, 8) | inferred |
| 204 | 0x5f4b94 | (unique, 0x10000351, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000351, 8) | (unique, 0x23700, 8) | inferred |
| 205 | 0x5f4b94 | (unique, 0x10000359, 8) = copy((unique, 0x100003c2, 8)) | (unique, 0x10000359, 8) | (unique, 0x100003c2, 8) | inferred |
| 206 | 0x5f4b94 | (unique, 0x100003c2, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100003c2, 8) | (unique, 0x23700, 8) | inferred |
| 207 | 0x5f4b98 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 208 | 0x5f4b98 | (unique, 0x10000249, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000249, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 209 | 0x5f4b98 | (unique, 0x100002b1, 8) = ptrsub((unique, 0x10000249, 8), (const, 0x0, 8)) | (unique, 0x100002b1, 8) | (unique, 0x10000249, 8), (const, 0x0, 8) | inferred |
| 210 | 0x5f4b98 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002b1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002b1, 8), (const, 0x8, 8) | inferred |
| 211 | 0x5f4ba0 | (unique, 0x5d00, 1) = float_less((const, 0x42a00000, 4), (register, 0x5000, 4)) | (unique, 0x5d00, 1) | (const, 0x42a00000, 4), (register, 0x5000, 4) | inferred |
| 212 | 0x5f4ba8 | if ((unique, 0x100000f0, 1)) goto (ram, 0x5f4bdc, 1) |  | (ram, 0x5f4bdc, 1), (unique, 0x100000f0, 1) | inferred |
| 213 | 0x5f4ba8 | (unique, 0x100000f0, 1) = bool_and((unique, 0x100000f1, 1), (unique, 0x5d00, 1)) | (unique, 0x100000f0, 1) | (unique, 0x100000f1, 1), (unique, 0x5d00, 1) | inferred |
| 214 | 0x5f4ba8 | (unique, 0x100000f1, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100000f1, 1) | (register, 0x4000, 1) | inferred |
| 215 | 0x5f4bc4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0xc2a00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xc2a00000, 4) | inferred |
| 216 | 0x5f4bc8 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x432a0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x432a0000, 4) | inferred |
| 217 | 0x5f4bd0 | (unique, 0x100003ca, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x3f800000, 4)) | (unique, 0x100003ca, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 218 | 0x5f4bd0 | (register, 0x5000, 4) = cast((unique, 0x100003ca, 4)) | (register, 0x5000, 4) | (unique, 0x100003ca, 4) | inferred |
| 219 | 0x5f4bd4 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3f99999a, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3f99999a, 4) | inferred |
| 220 | 0x5f4bd4 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x3f800000, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x3f800000, 4) | inferred |
| 221 | 0x5f4bdc | (ram, 0x986368, 4) = phi((ram, 0x986368, 4), (ram, 0x986368, 4), (ram, 0x986368, 4), (register, 0x5000, 4)) | (ram, 0x986368, 4) | (ram, 0x986368, 4), (ram, 0x986368, 4), (ram, 0x986368, 4), (regist... | inferred |
| 222 | 0x5f4bdc | (ram, 0xcba8e4, 4) = phi((ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4)) | (ram, 0xcba8e4, 4) | (ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4), (ram, 0... | inferred |
| 223 | 0x5f4bdc | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0... | inferred |
| 224 | 0x5f4bdc | (ram, 0xcbb200, 8) = phi((ram, 0xcbb200, 8), (ram, 0xcbb200, 8), (ram, 0xcbb200, 8), (ram, 0xcbb200, 8)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8), (ram, 0xcbb200, 8), (ram, 0xcbb200, 8), (ram, 0... | inferred |
| 225 | 0x5f4bdc | (ram, 0xccf8d0, 8) = phi((ram, 0xccf8d0, 8), (ram, 0xccf8d0, 8), (ram, 0xccf8d0, 8), (ram, 0xccf8d0, 8)) | (ram, 0xccf8d0, 8) | (ram, 0xccf8d0, 8), (ram, 0xccf8d0, 8), (ram, 0xccf8d0, 8), (ram, 0... | inferred |
| 226 | 0x5f4bdc | (ram, 0xccf8d8, 4) = phi((ram, 0xccf8d8, 4), (ram, 0xccf8d8, 4), (ram, 0xccf8d8, 4), (ram, 0xccf8d8, 4)) | (ram, 0xccf8d8, 4) | (ram, 0xccf8d8, 4), (ram, 0xccf8d8, 4), (ram, 0xccf8d8, 4), (ram, 0... | inferred |
| 227 | 0x5f4bdc | (ram, 0xccf8dc, 4) = phi((ram, 0xccf8dc, 4), (ram, 0xccf8dc, 4), (ram, 0xccf8dc, 4), (ram, 0xccf8dc, 4)) | (ram, 0xccf8dc, 4) | (ram, 0xccf8dc, 4), (ram, 0xccf8dc, 4), (ram, 0xccf8dc, 4), (ram, 0... | inferred |
| 228 | 0x5f4bdc | (ram, 0xccf8e0, 4) = phi((ram, 0xccf8e0, 4), (ram, 0xccf8e0, 4), (ram, 0xccf8e0, 4), (ram, 0xccf8e0, 4)) | (ram, 0xccf8e0, 4) | (ram, 0xccf8e0, 4), (ram, 0xccf8e0, 4), (ram, 0xccf8e0, 4), (ram, 0... | inferred |
| 229 | 0x5f4bdc | (ram, 0xccf8e4, 4) = phi((ram, 0xccf8e4, 4), (ram, 0xccf8e4, 4), (ram, 0xccf8e4, 4), (ram, 0xccf8e4, 4)) | (ram, 0xccf8e4, 4) | (ram, 0xccf8e4, 4), (ram, 0xccf8e4, 4), (ram, 0xccf8e4, 4), (ram, 0... | inferred |
| 230 | 0x5f4bdc | (ram, 0xccf8e8, 4) = phi((ram, 0xccf8e8, 4), (ram, 0xccf8e8, 4), (ram, 0xccf8e8, 4), (ram, 0xccf8e8, 4)) | (ram, 0xccf8e8, 4) | (ram, 0xccf8e8, 4), (ram, 0xccf8e8, 4), (ram, 0xccf8e8, 4), (ram, 0... | inferred |
| 231 | 0x5f4bdc | (ram, 0xccf8ec, 4) = phi((ram, 0xccf8ec, 4), (ram, 0xccf8ec, 4), (ram, 0xccf8ec, 4), (ram, 0xccf8ec, 4)) | (ram, 0xccf8ec, 4) | (ram, 0xccf8ec, 4), (ram, 0xccf8ec, 4), (ram, 0xccf8ec, 4), (ram, 0... | inferred |
| 232 | 0x5f4bdc | (ram, 0xcd3df1, 1) = phi((ram, 0xcd3df1, 1), (ram, 0xcd3df1, 1), (ram, 0xcd3df1, 1), (ram, 0xcd3df1, 1)) | (ram, 0xcd3df1, 1) | (ram, 0xcd3df1, 1), (ram, 0xcd3df1, 1), (ram, 0xcd3df1, 1), (ram, 0... | inferred |
| 233 | 0x5f4bdc | (ram, 0xcd3e00, 8) = phi((ram, 0xcd3e00, 8), (ram, 0xcd3e00, 8), (ram, 0xcd3e00, 8), (ram, 0xcd3e00, 8)) | (ram, 0xcd3e00, 8) | (ram, 0xcd3e00, 8), (ram, 0xcd3e00, 8), (ram, 0xcd3e00, 8), (ram, 0... | inferred |
| 234 | 0x5f4bdc | (ram, 0xcd3e08, 8) = phi((ram, 0xcd3e08, 8), (ram, 0xcd3e08, 8), (ram, 0xcd3e08, 8), (ram, 0xcd3e08, 8)) | (ram, 0xcd3e08, 8) | (ram, 0xcd3e08, 8), (ram, 0xcd3e08, 8), (ram, 0xcd3e08, 8), (ram, 0... | inferred |
| 235 | 0x5f4bdc | (ram, 0xcd3e10, 1) = phi((ram, 0xcd3e10, 1), (ram, 0xcd3e10, 1), (ram, 0xcd3e10, 1), (ram, 0xcd3e10, 1)) | (ram, 0xcd3e10, 1) | (ram, 0xcd3e10, 1), (ram, 0xcd3e10, 1), (ram, 0xcd3e10, 1), (ram, 0... | inferred |
| 236 | 0x5f4bdc | (ram, 0xcd3e11, 1) = phi((ram, 0xcd3e11, 1), (ram, 0xcd3e11, 1), (ram, 0xcd3e11, 1), (ram, 0xcd3e11, 1)) | (ram, 0xcd3e11, 1) | (ram, 0xcd3e11, 1), (ram, 0xcd3e11, 1), (ram, 0xcd3e11, 1), (ram, 0... | inferred |
| 237 | 0x5f4bdc | (ram, 0xcd7670, 4) = phi((ram, 0xcd7670, 4), (ram, 0xcd7670, 4), (ram, 0xcd7670, 4), (ram, 0xcd7670, 4)) | (ram, 0xcd7670, 4) | (ram, 0xcd7670, 4), (ram, 0xcd7670, 4), (ram, 0xcd7670, 4), (ram, 0... | inferred |
| 238 | 0x5f4bec | (register, 0x5000, 4) = float_mult((ram, 0xcd7670, 4), (ram, 0x986368, 4)) | (register, 0x5000, 4) | (ram, 0xcd7670, 4), (ram, 0x986368, 4) | inferred |
| 239 | 0x5f4bf4 | (ram, 0x326650, 8)() |  | (ram, 0x326650, 8) | inferred |
| 240 | 0x5f4bf4 | (ram, 0x986368, 4) = indirect((register, 0x5000, 4), (const, 0x198, 4)) | (ram, 0x986368, 4) | (register, 0x5000, 4), (const, 0x198, 4) | inferred |
| 241 | 0x5f4bf4 | (ram, 0xcba8e4, 4) = indirect((ram, 0xcba8e4, 4), (const, 0x198, 4)) | (ram, 0xcba8e4, 4) | (ram, 0xcba8e4, 4), (const, 0x198, 4) | inferred |
| 242 | 0x5f4bf4 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x198, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x198, 4) | inferred |
| 243 | 0x5f4bf4 | (ram, 0xcbb200, 8) = indirect((ram, 0xcbb200, 8), (const, 0x198, 4)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8), (const, 0x198, 4) | inferred |
| 244 | 0x5f4bf4 | (ram, 0xccf8d0, 8) = indirect((ram, 0xccf8d0, 8), (const, 0x198, 4)) | (ram, 0xccf8d0, 8) | (ram, 0xccf8d0, 8), (const, 0x198, 4) | inferred |
| 245 | 0x5f4bf4 | (ram, 0xccf8d8, 4) = indirect((ram, 0xccf8d8, 4), (const, 0x198, 4)) | (ram, 0xccf8d8, 4) | (ram, 0xccf8d8, 4), (const, 0x198, 4) | inferred |
| 246 | 0x5f4bf4 | (ram, 0xccf8dc, 4) = indirect((ram, 0xccf8dc, 4), (const, 0x198, 4)) | (ram, 0xccf8dc, 4) | (ram, 0xccf8dc, 4), (const, 0x198, 4) | inferred |
| 247 | 0x5f4bf4 | (ram, 0xccf8e0, 4) = indirect((ram, 0xccf8e0, 4), (const, 0x198, 4)) | (ram, 0xccf8e0, 4) | (ram, 0xccf8e0, 4), (const, 0x198, 4) | inferred |
| 248 | 0x5f4bf4 | (ram, 0xccf8e4, 4) = indirect((ram, 0xccf8e4, 4), (const, 0x198, 4)) | (ram, 0xccf8e4, 4) | (ram, 0xccf8e4, 4), (const, 0x198, 4) | inferred |
| 249 | 0x5f4bf4 | (ram, 0xccf8e8, 4) = indirect((ram, 0xccf8e8, 4), (const, 0x198, 4)) | (ram, 0xccf8e8, 4) | (ram, 0xccf8e8, 4), (const, 0x198, 4) | inferred |
| 250 | 0x5f4bf4 | (ram, 0xccf8ec, 4) = indirect((ram, 0xccf8ec, 4), (const, 0x198, 4)) | (ram, 0xccf8ec, 4) | (ram, 0xccf8ec, 4), (const, 0x198, 4) | inferred |
| 251 | 0x5f4bf4 | (ram, 0xcd3df1, 1) = indirect((ram, 0xcd3df1, 1), (const, 0x198, 4)) | (ram, 0xcd3df1, 1) | (ram, 0xcd3df1, 1), (const, 0x198, 4) | inferred |
| 252 | 0x5f4bf4 | (ram, 0xcd3e00, 8) = indirect((ram, 0xcd3e00, 8), (const, 0x198, 4)) | (ram, 0xcd3e00, 8) | (ram, 0xcd3e00, 8), (const, 0x198, 4) | inferred |
| 253 | 0x5f4bf4 | (ram, 0xcd3e08, 8) = indirect((ram, 0xcd3e08, 8), (const, 0x198, 4)) | (ram, 0xcd3e08, 8) | (ram, 0xcd3e08, 8), (const, 0x198, 4) | inferred |
| 254 | 0x5f4bf4 | (ram, 0xcd3e10, 1) = indirect((ram, 0xcd3e10, 1), (const, 0x198, 4)) | (ram, 0xcd3e10, 1) | (ram, 0xcd3e10, 1), (const, 0x198, 4) | inferred |
| 255 | 0x5f4bf4 | (ram, 0xcd3e11, 1) = indirect((ram, 0xcd3e11, 1), (const, 0x198, 4)) | (ram, 0xcd3e11, 1) | (ram, 0xcd3e11, 1), (const, 0x198, 4) | inferred |
| 256 | 0x5f4bf4 | (ram, 0xcd7670, 4) = indirect((ram, 0xcd7670, 4), (const, 0x198, 4)) | (ram, 0xcd7670, 4) | (ram, 0xcd7670, 4), (const, 0x198, 4) | inferred |
| 257 | 0x5f4bf8 | (ram, 0x322650, 8)() |  | (ram, 0x322650, 8) | inferred |
| 258 | 0x5f4bf8 | (ram, 0x986368, 4) = indirect((ram, 0x986368, 4), (const, 0x19a, 4)) | (ram, 0x986368, 4) | (ram, 0x986368, 4), (const, 0x19a, 4) | inferred |
| 259 | 0x5f4bf8 | (ram, 0xcba8e4, 4) = indirect((ram, 0xcba8e4, 4), (const, 0x19a, 4)) | (ram, 0xcba8e4, 4) | (ram, 0xcba8e4, 4), (const, 0x19a, 4) | inferred |
| 260 | 0x5f4bf8 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x19a, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x19a, 4) | inferred |
| 261 | 0x5f4bf8 | (ram, 0xcbb200, 8) = indirect((ram, 0xcbb200, 8), (const, 0x19a, 4)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8), (const, 0x19a, 4) | inferred |
| 262 | 0x5f4bf8 | (ram, 0xccf8d0, 8) = indirect((ram, 0xccf8d0, 8), (const, 0x19a, 4)) | (ram, 0xccf8d0, 8) | (ram, 0xccf8d0, 8), (const, 0x19a, 4) | inferred |
| 263 | 0x5f4bf8 | (ram, 0xccf8d8, 4) = indirect((ram, 0xccf8d8, 4), (const, 0x19a, 4)) | (ram, 0xccf8d8, 4) | (ram, 0xccf8d8, 4), (const, 0x19a, 4) | inferred |
| 264 | 0x5f4bf8 | (ram, 0xccf8dc, 4) = indirect((ram, 0xccf8dc, 4), (const, 0x19a, 4)) | (ram, 0xccf8dc, 4) | (ram, 0xccf8dc, 4), (const, 0x19a, 4) | inferred |
| 265 | 0x5f4bf8 | (ram, 0xccf8e0, 4) = indirect((ram, 0xccf8e0, 4), (const, 0x19a, 4)) | (ram, 0xccf8e0, 4) | (ram, 0xccf8e0, 4), (const, 0x19a, 4) | inferred |
| 266 | 0x5f4bf8 | (ram, 0xccf8e4, 4) = indirect((ram, 0xccf8e4, 4), (const, 0x19a, 4)) | (ram, 0xccf8e4, 4) | (ram, 0xccf8e4, 4), (const, 0x19a, 4) | inferred |
| 267 | 0x5f4bf8 | (ram, 0xccf8e8, 4) = indirect((ram, 0xccf8e8, 4), (const, 0x19a, 4)) | (ram, 0xccf8e8, 4) | (ram, 0xccf8e8, 4), (const, 0x19a, 4) | inferred |
| 268 | 0x5f4bf8 | (ram, 0xccf8ec, 4) = indirect((ram, 0xccf8ec, 4), (const, 0x19a, 4)) | (ram, 0xccf8ec, 4) | (ram, 0xccf8ec, 4), (const, 0x19a, 4) | inferred |
| 269 | 0x5f4bf8 | (ram, 0xcd3df1, 1) = indirect((ram, 0xcd3df1, 1), (const, 0x19a, 4)) | (ram, 0xcd3df1, 1) | (ram, 0xcd3df1, 1), (const, 0x19a, 4) | inferred |
| 270 | 0x5f4bf8 | (ram, 0xcd3e00, 8) = indirect((ram, 0xcd3e00, 8), (const, 0x19a, 4)) | (ram, 0xcd3e00, 8) | (ram, 0xcd3e00, 8), (const, 0x19a, 4) | inferred |
| 271 | 0x5f4bf8 | (ram, 0xcd3e08, 8) = indirect((ram, 0xcd3e08, 8), (const, 0x19a, 4)) | (ram, 0xcd3e08, 8) | (ram, 0xcd3e08, 8), (const, 0x19a, 4) | inferred |
| 272 | 0x5f4bf8 | (ram, 0xcd3e10, 1) = indirect((ram, 0xcd3e10, 1), (const, 0x19a, 4)) | (ram, 0xcd3e10, 1) | (ram, 0xcd3e10, 1), (const, 0x19a, 4) | inferred |
| 273 | 0x5f4bf8 | (ram, 0xcd3e11, 1) = indirect((ram, 0xcd3e11, 1), (const, 0x19a, 4)) | (ram, 0xcd3e11, 1) | (ram, 0xcd3e11, 1), (const, 0x19a, 4) | inferred |
| 274 | 0x5f4bf8 | (ram, 0xcd7670, 4) = indirect((ram, 0xcd7670, 4), (const, 0x19a, 4)) | (ram, 0xcd7670, 4) | (ram, 0xcd7670, 4), (const, 0x19a, 4) | inferred |
| 275 | 0x5f4c18 | (ram, 0xccf8e4, 4) = copy((const, 0x0, 4)) | (ram, 0xccf8e4, 4) | (const, 0x0, 4) | inferred |
| 276 | 0x5f4c1c | (unique, 0x10000118, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000118, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 277 | 0x5f4c1c | (unique, 0x100001b0, 8) = ptrsub((unique, 0x10000118, 8), (const, 0x0, 8)) | (unique, 0x100001b0, 8) | (unique, 0x10000118, 8), (const, 0x0, 8) | inferred |
| 278 | 0x5f4c1c | (unique, 0x23700, 8) = ptrsub((unique, 0x100001b0, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100001b0, 8), (const, 0x8, 8) | inferred |
| 279 | 0x5f4c20 | (ram, 0xccf8e8, 4) = copy((const, 0x0, 4)) | (ram, 0xccf8e8, 4) | (const, 0x0, 4) | inferred |
| 280 | 0x5f4c24 | (unique, 0x23700, 8) = ptrsub((ram, 0xcba8e8, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (ram, 0xcba8e8, 8), (const, 0x30, 8) | inferred |
| 281 | 0x5f4c28 | (register, 0x108, 1) = int_notequal((ram, 0xcba8e8, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (ram, 0xcba8e8, 8), (const, 0x0, 8) | inferred |
| 282 | 0x5f4c2c | (ram, 0xccf8ec, 4) = copy((const, 0x0, 4)) | (ram, 0xccf8ec, 4) | (const, 0x0, 4) | inferred |
| 283 | 0x5f4c30 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 284 | 0x5f4c30 | (unique, 0x3b500, 8) = phi((unique, 0x10000371, 8), (unique, 0x10000379, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000371, 8), (unique, 0x10000379, 8) | inferred |
| 285 | 0x5f4c30 | (unique, 0x10000371, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000371, 8) | (unique, 0x23700, 8) | inferred |
| 286 | 0x5f4c30 | (unique, 0x10000379, 8) = copy((unique, 0x100003ce, 8)) | (unique, 0x10000379, 8) | (unique, 0x100003ce, 8) | inferred |
| 287 | 0x5f4c30 | (unique, 0x100003ce, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100003ce, 8) | (unique, 0x23700, 8) | inferred |
| 288 | 0x5f4c38 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 289 | 0x5f4c38 | (unique, 0x10000261, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000261, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 290 | 0x5f4c38 | (unique, 0x100002c1, 8) = ptrsub((unique, 0x10000261, 8), (const, 0x0, 8)) | (unique, 0x100002c1, 8) | (unique, 0x10000261, 8), (const, 0x0, 8) | inferred |
| 291 | 0x5f4c38 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002c1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002c1, 8), (const, 0x8, 8) | inferred |
| 292 | 0x5f4c44 | (unique, 0x10000321, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000321, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 293 | 0x5f4c44 | (unique, 0x10000329, 8) = ptrsub((unique, 0x10000321, 8), (const, 0x0, 8)) | (unique, 0x10000329, 8) | (unique, 0x10000321, 8), (const, 0x0, 8) | inferred |
| 294 | 0x5f4c44 | (unique, 0x10000331, 8) = ptrsub((unique, 0x10000329, 8), (const, 0x0, 8)) | (unique, 0x10000331, 8) | (unique, 0x10000329, 8), (const, 0x0, 8) | inferred |
| 295 | 0x5f4c44 | (unique, 0x10000339, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000339, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 296 | 0x5f4c44 | (unique, 0x10000341, 8) = ptrsub((unique, 0x10000339, 8), (const, 0x0, 8)) | (unique, 0x10000341, 8) | (unique, 0x10000339, 8), (const, 0x0, 8) | inferred |
| 297 | 0x5f4c44 | (unique, 0x10000349, 8) = ptrsub((unique, 0x10000341, 8), (const, 0x4, 8)) | (unique, 0x10000349, 8) | (unique, 0x10000341, 8), (const, 0x4, 8) | inferred |
| 298 | 0x5f4c44 | (register, 0x4048, 8) = piece((register, 0x404c, 4), (register, 0x4048, 4)) | (register, 0x4048, 8) | (register, 0x404c, 4), (register, 0x4048, 4) | inferred |
| 299 | 0x5f4c44 | (register, 0x4048, 4) = *((const, 0x1b1, 4)) | (register, 0x4048, 4) | (const, 0x1b1, 4), (unique, 0x10000331, 8) | exact |
| 300 | 0x5f4c44 | (register, 0x404c, 4) = *((const, 0x1b1, 4)) | (register, 0x404c, 4) | (const, 0x1b1, 4), (unique, 0x10000349, 8) | exact |
| 301 | 0x5f4c4c | (unique, 0x31600, 1) = int_notequal((ram, 0xcba8e8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xcba8e8, 8), (const, 0x0, 8) | inferred |
| 302 | 0x5f4c4c | if ((unique, 0x31600, 1)) goto (ram, 0x5f4c60, 1) |  | (ram, 0x5f4c60, 1), (unique, 0x31600, 1) | inferred |
| 303 | 0x5f4c4c | (unique, 0x10000395, 4) = copy((ram, 0xcba8e4, 4)) | (unique, 0x10000395, 4) | (ram, 0xcba8e4, 4) | inferred |
| 304 | 0x5f4c50 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 305 | 0x5f4c50 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 306 | 0x5f4c50 | (unique, 0xef00, 8) = ptrsub((ram, 0xcba8e8, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (ram, 0xcba8e8, 8), (const, 0x10, 8) | inferred |
| 307 | 0x5f4c50 | (unique, 0x1a2300, 8) = ptrsub((ram, 0xcba8e8, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (ram, 0xcba8e8, 8), (const, 0x14, 8) | inferred |
| 308 | 0x5f4c54 | (register, 0x5000, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 309 | 0x5f4c58 | (register, 0x5000, 4) = (ram, 0x31c930, 8)((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 310 | 0x5f4c58 | (ram, 0x986368, 4) = indirect((ram, 0x986368, 4), (const, 0x1eb, 4)) | (ram, 0x986368, 4) | (ram, 0x986368, 4), (const, 0x1eb, 4) | inferred |
| 311 | 0x5f4c58 | (ram, 0xcba8e4, 4) = indirect((ram, 0xcba8e4, 4), (const, 0x1eb, 4)) | (ram, 0xcba8e4, 4) | (ram, 0xcba8e4, 4), (const, 0x1eb, 4) | inferred |
| 312 | 0x5f4c58 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x1eb, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x1eb, 4) | inferred |
| 313 | 0x5f4c58 | (ram, 0xcbb200, 8) = indirect((ram, 0xcbb200, 8), (const, 0x1eb, 4)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8), (const, 0x1eb, 4) | inferred |
| 314 | 0x5f4c58 | (ram, 0xccf8d0, 8) = indirect((register, 0x4048, 8), (const, 0x1eb, 4)) | (ram, 0xccf8d0, 8) | (register, 0x4048, 8), (const, 0x1eb, 4) | inferred |
| 315 | 0x5f4c58 | (ram, 0xccf8d8, 4) = indirect((unique, 0x48f00, 4), (const, 0x1eb, 4)) | (ram, 0xccf8d8, 4) | (unique, 0x48f00, 4), (const, 0x1eb, 4) | inferred |
| 316 | 0x5f4c58 | (ram, 0xccf8dc, 4) = indirect((ram, 0xccf8dc, 4), (const, 0x1eb, 4)) | (ram, 0xccf8dc, 4) | (ram, 0xccf8dc, 4), (const, 0x1eb, 4) | inferred |
| 317 | 0x5f4c58 | (ram, 0xccf8e0, 4) = indirect((ram, 0xccf8e0, 4), (const, 0x1eb, 4)) | (ram, 0xccf8e0, 4) | (ram, 0xccf8e0, 4), (const, 0x1eb, 4) | inferred |
| 318 | 0x5f4c58 | (ram, 0xccf8e4, 4) = indirect((ram, 0xccf8e4, 4), (const, 0x1eb, 4)) | (ram, 0xccf8e4, 4) | (ram, 0xccf8e4, 4), (const, 0x1eb, 4) | inferred |
| 319 | 0x5f4c58 | (ram, 0xccf8e8, 4) = indirect((ram, 0xccf8e8, 4), (const, 0x1eb, 4)) | (ram, 0xccf8e8, 4) | (ram, 0xccf8e8, 4), (const, 0x1eb, 4) | inferred |
| 320 | 0x5f4c58 | (ram, 0xccf8ec, 4) = indirect((ram, 0xccf8ec, 4), (const, 0x1eb, 4)) | (ram, 0xccf8ec, 4) | (ram, 0xccf8ec, 4), (const, 0x1eb, 4) | inferred |
| 321 | 0x5f4c58 | (ram, 0xcd3df1, 1) = indirect((ram, 0xcd3df1, 1), (const, 0x1eb, 4)) | (ram, 0xcd3df1, 1) | (ram, 0xcd3df1, 1), (const, 0x1eb, 4) | inferred |
| 322 | 0x5f4c58 | (ram, 0xcd3e00, 8) = indirect((ram, 0xcd3e00, 8), (const, 0x1eb, 4)) | (ram, 0xcd3e00, 8) | (ram, 0xcd3e00, 8), (const, 0x1eb, 4) | inferred |
| 323 | 0x5f4c58 | (ram, 0xcd3e08, 8) = indirect((ram, 0xcd3e08, 8), (const, 0x1eb, 4)) | (ram, 0xcd3e08, 8) | (ram, 0xcd3e08, 8), (const, 0x1eb, 4) | inferred |
| 324 | 0x5f4c58 | (ram, 0xcd3e10, 1) = indirect((ram, 0xcd3e10, 1), (const, 0x1eb, 4)) | (ram, 0xcd3e10, 1) | (ram, 0xcd3e10, 1), (const, 0x1eb, 4) | inferred |
| 325 | 0x5f4c58 | (ram, 0xcd3e11, 1) = indirect((ram, 0xcd3e11, 1), (const, 0x1eb, 4)) | (ram, 0xcd3e11, 1) | (ram, 0xcd3e11, 1), (const, 0x1eb, 4) | inferred |
| 326 | 0x5f4c58 | (ram, 0xcd7670, 4) = indirect((ram, 0xcd7670, 4), (const, 0x1eb, 4)) | (ram, 0xcd7670, 4) | (ram, 0xcd7670, 4), (const, 0x1eb, 4) | inferred |
| 327 | 0x5f4c5c | branch((ram, 0x5f4c64, 1)) |  | (ram, 0x5f4c64, 1) | inferred |
| 328 | 0x5f4c5c | (unique, 0x10000391, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000391, 4) | (register, 0x5000, 4) | inferred |
| 329 | 0x5f4c64 | (register, 0x5000, 4) = phi((unique, 0x10000391, 4), (unique, 0x10000395, 4)) | (register, 0x5000, 4) | (unique, 0x10000391, 4), (unique, 0x10000395, 4) | inferred |
| 330 | 0x5f4c64 | (ram, 0x986368, 4) = phi((ram, 0x986368, 4), (ram, 0x986368, 4)) | (ram, 0x986368, 4) | (ram, 0x986368, 4), (ram, 0x986368, 4) | inferred |
| 331 | 0x5f4c64 | (ram, 0xcba8e4, 4) = phi((ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4)) | (ram, 0xcba8e4, 4) | (ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4) | inferred |
| 332 | 0x5f4c64 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 333 | 0x5f4c64 | (ram, 0xcbb200, 8) = phi((ram, 0xcbb200, 8), (ram, 0xcbb200, 8)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8), (ram, 0xcbb200, 8) | inferred |
| 334 | 0x5f4c64 | (ram, 0xccf8d0, 8) = phi((ram, 0xccf8d0, 8), (register, 0x4048, 8)) | (ram, 0xccf8d0, 8) | (ram, 0xccf8d0, 8), (register, 0x4048, 8) | inferred |
| 335 | 0x5f4c64 | (ram, 0xccf8d8, 4) = phi((ram, 0xccf8d8, 4), (unique, 0x48f00, 4)) | (ram, 0xccf8d8, 4) | (ram, 0xccf8d8, 4), (unique, 0x48f00, 4) | inferred |
| 336 | 0x5f4c64 | (ram, 0xccf8e4, 4) = phi((ram, 0xccf8e4, 4), (ram, 0xccf8e4, 4)) | (ram, 0xccf8e4, 4) | (ram, 0xccf8e4, 4), (ram, 0xccf8e4, 4) | inferred |
| 337 | 0x5f4c64 | (ram, 0xccf8e8, 4) = phi((ram, 0xccf8e8, 4), (ram, 0xccf8e8, 4)) | (ram, 0xccf8e8, 4) | (ram, 0xccf8e8, 4), (ram, 0xccf8e8, 4) | inferred |
| 338 | 0x5f4c64 | (ram, 0xccf8ec, 4) = phi((ram, 0xccf8ec, 4), (ram, 0xccf8ec, 4)) | (ram, 0xccf8ec, 4) | (ram, 0xccf8ec, 4), (ram, 0xccf8ec, 4) | inferred |
| 339 | 0x5f4c64 | (ram, 0xcd3df1, 1) = phi((ram, 0xcd3df1, 1), (ram, 0xcd3df1, 1)) | (ram, 0xcd3df1, 1) | (ram, 0xcd3df1, 1), (ram, 0xcd3df1, 1) | inferred |
| 340 | 0x5f4c64 | (ram, 0xcd3e10, 1) = phi((ram, 0xcd3e10, 1), (ram, 0xcd3e10, 1)) | (ram, 0xcd3e10, 1) | (ram, 0xcd3e10, 1), (ram, 0xcd3e10, 1) | inferred |
| 341 | 0x5f4c64 | (ram, 0xcd3e11, 1) = phi((ram, 0xcd3e11, 1), (ram, 0xcd3e11, 1)) | (ram, 0xcd3e11, 1) | (ram, 0xcd3e11, 1), (ram, 0xcd3e11, 1) | inferred |
| 342 | 0x5f4c64 | (ram, 0xcd7670, 4) = phi((ram, 0xcd7670, 4), (ram, 0xcd7670, 4)) | (ram, 0xcd7670, 4) | (ram, 0xcd7670, 4), (ram, 0xcd7670, 4) | inferred |
| 343 | 0x5f4c94 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 344 | 0x5f4c94 | (unique, 0xc000, 8) = ptrsub((ram, 0xcbb200, 8), (const, 0xac, 8)) | (unique, 0xc000, 8) | (ram, 0xcbb200, 8), (const, 0xac, 8) | inferred |
| 345 | 0x5f4ca0 | (unique, 0x10000120, 8) = ptrsub((const, 0x0, 8), (const, 0xe2d638, 8)) | (unique, 0x10000120, 8) | (const, 0x0, 8), (const, 0xe2d638, 8) | inferred |
| 346 | 0x5f4ca0 | (unique, 0x100003d6, 8) = ptradd((unique, 0x10000120, 8), (const, 0x18, 8), (const, 0x4, 8)) | (unique, 0x100003d6, 8) | (unique, 0x10000120, 8), (const, 0x18, 8), (const, 0x4, 8) | inferred |
| 347 | 0x5f4ca0 | (ram, 0xcd3e00, 8) = cast((unique, 0x100003d6, 8)) | (ram, 0xcd3e00, 8) | (unique, 0x100003d6, 8) | inferred |
| 348 | 0x5f4ca8 | (unique, 0x10000128, 8) = ptrsub((const, 0x0, 8), (const, 0xe2d638, 8)) | (unique, 0x10000128, 8) | (const, 0x0, 8), (const, 0xe2d638, 8) | inferred |
| 349 | 0x5f4ca8 | (unique, 0x100003de, 8) = ptradd((unique, 0x10000128, 8), (const, 0x2000, 8), (const, 0x4, 8)) | (unique, 0x100003de, 8) | (unique, 0x10000128, 8), (const, 0x2000, 8), (const, 0x4, 8) | inferred |
| 350 | 0x5f4ca8 | (ram, 0xcd3e08, 8) = cast((unique, 0x100003de, 8)) | (ram, 0xcd3e08, 8) | (unique, 0x100003de, 8) | inferred |
| 351 | 0x5f4cac | (ram, 0x5f43bc, 8)() |  | (ram, 0x5f43bc, 8) | inferred |
| 352 | 0x5f4cac | (ram, 0x986368, 4) = indirect((ram, 0x986368, 4), (const, 0x219, 4)) | (ram, 0x986368, 4) | (ram, 0x986368, 4), (const, 0x219, 4) | inferred |
| 353 | 0x5f4cac | (ram, 0xcba8e4, 4) = indirect((ram, 0xcba8e4, 4), (const, 0x219, 4)) | (ram, 0xcba8e4, 4) | (ram, 0xcba8e4, 4), (const, 0x219, 4) | inferred |
| 354 | 0x5f4cac | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x219, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x219, 4) | inferred |
| 355 | 0x5f4cac | (ram, 0xcbb200, 8) = indirect((ram, 0xcbb200, 8), (const, 0x219, 4)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8), (const, 0x219, 4) | inferred |
| 356 | 0x5f4cac | (ram, 0xccf8d0, 8) = indirect((ram, 0xccf8d0, 8), (const, 0x219, 4)) | (ram, 0xccf8d0, 8) | (ram, 0xccf8d0, 8), (const, 0x219, 4) | inferred |
| 357 | 0x5f4cac | (ram, 0xccf8d8, 4) = indirect((ram, 0xccf8d8, 4), (const, 0x219, 4)) | (ram, 0xccf8d8, 4) | (ram, 0xccf8d8, 4), (const, 0x219, 4) | inferred |
| 358 | 0x5f4cac | (ram, 0xccf8dc, 4) = indirect((unique, 0x10000399, 4), (const, 0x219, 4)) | (ram, 0xccf8dc, 4) | (unique, 0x10000399, 4), (const, 0x219, 4) | inferred |
| 359 | 0x5f4cac | (ram, 0xccf8e0, 4) = indirect((unique, 0x48f00, 4), (const, 0x219, 4)) | (ram, 0xccf8e0, 4) | (unique, 0x48f00, 4), (const, 0x219, 4) | inferred |
| 360 | 0x5f4cac | (ram, 0xccf8e4, 4) = indirect((ram, 0xccf8e4, 4), (const, 0x219, 4)) | (ram, 0xccf8e4, 4) | (ram, 0xccf8e4, 4), (const, 0x219, 4) | inferred |
| 361 | 0x5f4cac | (ram, 0xccf8e8, 4) = indirect((ram, 0xccf8e8, 4), (const, 0x219, 4)) | (ram, 0xccf8e8, 4) | (ram, 0xccf8e8, 4), (const, 0x219, 4) | inferred |
| 362 | 0x5f4cac | (ram, 0xccf8ec, 4) = indirect((ram, 0xccf8ec, 4), (const, 0x219, 4)) | (ram, 0xccf8ec, 4) | (ram, 0xccf8ec, 4), (const, 0x219, 4) | inferred |
| 363 | 0x5f4cac | (ram, 0xcd3df1, 1) = indirect((ram, 0xcd3df1, 1), (const, 0x219, 4)) | (ram, 0xcd3df1, 1) | (ram, 0xcd3df1, 1), (const, 0x219, 4) | inferred |
| 364 | 0x5f4cac | (ram, 0xcd3e00, 8) = indirect((ram, 0xcd3e00, 8), (const, 0x219, 4)) | (ram, 0xcd3e00, 8) | (ram, 0xcd3e00, 8), (const, 0x219, 4) | inferred |
| 365 | 0x5f4cac | (ram, 0xcd3e08, 8) = indirect((ram, 0xcd3e08, 8), (const, 0x219, 4)) | (ram, 0xcd3e08, 8) | (ram, 0xcd3e08, 8), (const, 0x219, 4) | inferred |
| 366 | 0x5f4cac | (ram, 0xcd3e10, 1) = indirect((ram, 0xcd3e10, 1), (const, 0x219, 4)) | (ram, 0xcd3e10, 1) | (ram, 0xcd3e10, 1), (const, 0x219, 4) | inferred |
| 367 | 0x5f4cac | (ram, 0xcd3e11, 1) = indirect((ram, 0xcd3e11, 1), (const, 0x219, 4)) | (ram, 0xcd3e11, 1) | (ram, 0xcd3e11, 1), (const, 0x219, 4) | inferred |
| 368 | 0x5f4cac | (ram, 0xcd7670, 4) = indirect((ram, 0xcd7670, 4), (const, 0x219, 4)) | (ram, 0xcd7670, 4) | (ram, 0xcd7670, 4), (const, 0x219, 4) | inferred |
| 369 | 0x5f4cac | (unique, 0x10000399, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000399, 4) | (register, 0x5000, 4) | inferred |
| 370 | 0x5f4cb0 | (ram, 0x5f47f4, 8)() |  | (ram, 0x5f47f4, 8) | inferred |
| 371 | 0x5f4cb0 | (ram, 0x986368, 4) = indirect((ram, 0x986368, 4), (const, 0x21b, 4)) | (ram, 0x986368, 4) | (ram, 0x986368, 4), (const, 0x21b, 4) | inferred |
| 372 | 0x5f4cb0 | (ram, 0xcba8e4, 4) = indirect((ram, 0xcba8e4, 4), (const, 0x21b, 4)) | (ram, 0xcba8e4, 4) | (ram, 0xcba8e4, 4), (const, 0x21b, 4) | inferred |
| 373 | 0x5f4cb0 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x21b, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x21b, 4) | inferred |
| 374 | 0x5f4cb0 | (ram, 0xcbb200, 8) = indirect((ram, 0xcbb200, 8), (const, 0x21b, 4)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8), (const, 0x21b, 4) | inferred |
| 375 | 0x5f4cb0 | (ram, 0xccf8d0, 8) = indirect((ram, 0xccf8d0, 8), (const, 0x21b, 4)) | (ram, 0xccf8d0, 8) | (ram, 0xccf8d0, 8), (const, 0x21b, 4) | inferred |
| 376 | 0x5f4cb0 | (ram, 0xccf8d8, 4) = indirect((ram, 0xccf8d8, 4), (const, 0x21b, 4)) | (ram, 0xccf8d8, 4) | (ram, 0xccf8d8, 4), (const, 0x21b, 4) | inferred |
| 377 | 0x5f4cb0 | (ram, 0xccf8dc, 4) = indirect((ram, 0xccf8dc, 4), (const, 0x21b, 4)) | (ram, 0xccf8dc, 4) | (ram, 0xccf8dc, 4), (const, 0x21b, 4) | inferred |
| 378 | 0x5f4cb0 | (ram, 0xccf8e0, 4) = indirect((ram, 0xccf8e0, 4), (const, 0x21b, 4)) | (ram, 0xccf8e0, 4) | (ram, 0xccf8e0, 4), (const, 0x21b, 4) | inferred |
| 379 | 0x5f4cb0 | (ram, 0xccf8e4, 4) = indirect((ram, 0xccf8e4, 4), (const, 0x21b, 4)) | (ram, 0xccf8e4, 4) | (ram, 0xccf8e4, 4), (const, 0x21b, 4) | inferred |
| 380 | 0x5f4cb0 | (ram, 0xccf8e8, 4) = indirect((ram, 0xccf8e8, 4), (const, 0x21b, 4)) | (ram, 0xccf8e8, 4) | (ram, 0xccf8e8, 4), (const, 0x21b, 4) | inferred |
| 381 | 0x5f4cb0 | (ram, 0xccf8ec, 4) = indirect((ram, 0xccf8ec, 4), (const, 0x21b, 4)) | (ram, 0xccf8ec, 4) | (ram, 0xccf8ec, 4), (const, 0x21b, 4) | inferred |
| 382 | 0x5f4cb0 | (ram, 0xcd3df1, 1) = indirect((ram, 0xcd3df1, 1), (const, 0x21b, 4)) | (ram, 0xcd3df1, 1) | (ram, 0xcd3df1, 1), (const, 0x21b, 4) | inferred |
| 383 | 0x5f4cb0 | (ram, 0xcd3e00, 8) = indirect((ram, 0xcd3e00, 8), (const, 0x21b, 4)) | (ram, 0xcd3e00, 8) | (ram, 0xcd3e00, 8), (const, 0x21b, 4) | inferred |
| 384 | 0x5f4cb0 | (ram, 0xcd3e08, 8) = indirect((ram, 0xcd3e08, 8), (const, 0x21b, 4)) | (ram, 0xcd3e08, 8) | (ram, 0xcd3e08, 8), (const, 0x21b, 4) | inferred |
| 385 | 0x5f4cb0 | (ram, 0xcd3e10, 1) = indirect((ram, 0xcd3e10, 1), (const, 0x21b, 4)) | (ram, 0xcd3e10, 1) | (ram, 0xcd3e10, 1), (const, 0x21b, 4) | inferred |
| 386 | 0x5f4cb0 | (ram, 0xcd3e11, 1) = indirect((ram, 0xcd3e11, 1), (const, 0x21b, 4)) | (ram, 0xcd3e11, 1) | (ram, 0xcd3e11, 1), (const, 0x21b, 4) | inferred |
| 387 | 0x5f4cb0 | (ram, 0xcd7670, 4) = indirect((ram, 0xcd7670, 4), (const, 0x21b, 4)) | (ram, 0xcd7670, 4) | (ram, 0xcd7670, 4), (const, 0x21b, 4) | inferred |
| 388 | 0x5f4cc8 | (ram, 0x32fcb0, 8)() |  | (ram, 0x32fcb0, 8) | inferred |
| 389 | 0x5f4cc8 | return  |  | (const, 0x0, 8) | inferred |
| 390 | 0x5f4cc8 | (ram, 0x986368, 4) = indirect((ram, 0x986368, 4), (const, 0x23b, 4)) | (ram, 0x986368, 4) | (ram, 0x986368, 4), (const, 0x23b, 4) | inferred |
| 391 | 0x5f4cc8 | (ram, 0x986368, 4) = copy((ram, 0x986368, 4)) | (ram, 0x986368, 4) | (ram, 0x986368, 4) | inferred |
| 392 | 0x5f4cc8 | (ram, 0xcba8e4, 4) = indirect((ram, 0xcba8e4, 4), (const, 0x23b, 4)) | (ram, 0xcba8e4, 4) | (ram, 0xcba8e4, 4), (const, 0x23b, 4) | inferred |
| 393 | 0x5f4cc8 | (ram, 0xcba8e4, 4) = copy((ram, 0xcba8e4, 4)) | (ram, 0xcba8e4, 4) | (ram, 0xcba8e4, 4) | inferred |
| 394 | 0x5f4cc8 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x23b, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x23b, 4) | inferred |
| 395 | 0x5f4cc8 | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 396 | 0x5f4cc8 | (ram, 0xcbb200, 8) = indirect((ram, 0xcbb200, 8), (const, 0x23b, 4)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8), (const, 0x23b, 4) | inferred |
| 397 | 0x5f4cc8 | (ram, 0xcbb200, 8) = copy((ram, 0xcbb200, 8)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8) | inferred |
| 398 | 0x5f4cc8 | (ram, 0xccf8d0, 8) = indirect((ram, 0xccf8d0, 8), (const, 0x23b, 4)) | (ram, 0xccf8d0, 8) | (ram, 0xccf8d0, 8), (const, 0x23b, 4) | inferred |
| 399 | 0x5f4cc8 | (ram, 0xccf8d0, 8) = copy((ram, 0xccf8d0, 8)) | (ram, 0xccf8d0, 8) | (ram, 0xccf8d0, 8) | inferred |
| 400 | 0x5f4cc8 | (ram, 0xccf8d8, 4) = indirect((ram, 0xccf8d8, 4), (const, 0x23b, 4)) | (ram, 0xccf8d8, 4) | (ram, 0xccf8d8, 4), (const, 0x23b, 4) | inferred |
| 401 | 0x5f4cc8 | (ram, 0xccf8d8, 4) = copy((ram, 0xccf8d8, 4)) | (ram, 0xccf8d8, 4) | (ram, 0xccf8d8, 4) | inferred |
| 402 | 0x5f4cc8 | (ram, 0xccf8dc, 4) = indirect((ram, 0xccf8dc, 4), (const, 0x23b, 4)) | (ram, 0xccf8dc, 4) | (ram, 0xccf8dc, 4), (const, 0x23b, 4) | inferred |
| 403 | 0x5f4cc8 | (ram, 0xccf8dc, 4) = copy((ram, 0xccf8dc, 4)) | (ram, 0xccf8dc, 4) | (ram, 0xccf8dc, 4) | inferred |
| 404 | 0x5f4cc8 | (ram, 0xccf8e0, 4) = indirect((ram, 0xccf8e0, 4), (const, 0x23b, 4)) | (ram, 0xccf8e0, 4) | (ram, 0xccf8e0, 4), (const, 0x23b, 4) | inferred |
| 405 | 0x5f4cc8 | (ram, 0xccf8e0, 4) = copy((ram, 0xccf8e0, 4)) | (ram, 0xccf8e0, 4) | (ram, 0xccf8e0, 4) | inferred |
| 406 | 0x5f4cc8 | (ram, 0xccf8e4, 4) = indirect((ram, 0xccf8e4, 4), (const, 0x23b, 4)) | (ram, 0xccf8e4, 4) | (ram, 0xccf8e4, 4), (const, 0x23b, 4) | inferred |
| 407 | 0x5f4cc8 | (ram, 0xccf8e4, 4) = copy((ram, 0xccf8e4, 4)) | (ram, 0xccf8e4, 4) | (ram, 0xccf8e4, 4) | inferred |
| 408 | 0x5f4cc8 | (ram, 0xccf8e8, 4) = indirect((ram, 0xccf8e8, 4), (const, 0x23b, 4)) | (ram, 0xccf8e8, 4) | (ram, 0xccf8e8, 4), (const, 0x23b, 4) | inferred |
| 409 | 0x5f4cc8 | (ram, 0xccf8e8, 4) = copy((ram, 0xccf8e8, 4)) | (ram, 0xccf8e8, 4) | (ram, 0xccf8e8, 4) | inferred |
| 410 | 0x5f4cc8 | (ram, 0xccf8ec, 4) = indirect((ram, 0xccf8ec, 4), (const, 0x23b, 4)) | (ram, 0xccf8ec, 4) | (ram, 0xccf8ec, 4), (const, 0x23b, 4) | inferred |
| 411 | 0x5f4cc8 | (ram, 0xccf8ec, 4) = copy((ram, 0xccf8ec, 4)) | (ram, 0xccf8ec, 4) | (ram, 0xccf8ec, 4) | inferred |
| 412 | 0x5f4cc8 | (ram, 0xcd3df1, 1) = indirect((ram, 0xcd3df1, 1), (const, 0x23b, 4)) | (ram, 0xcd3df1, 1) | (ram, 0xcd3df1, 1), (const, 0x23b, 4) | inferred |
| 413 | 0x5f4cc8 | (ram, 0xcd3df1, 1) = copy((ram, 0xcd3df1, 1)) | (ram, 0xcd3df1, 1) | (ram, 0xcd3df1, 1) | inferred |
| 414 | 0x5f4cc8 | (ram, 0xcd3e00, 8) = indirect((ram, 0xcd3e00, 8), (const, 0x23b, 4)) | (ram, 0xcd3e00, 8) | (ram, 0xcd3e00, 8), (const, 0x23b, 4) | inferred |
| 415 | 0x5f4cc8 | (ram, 0xcd3e00, 8) = copy((ram, 0xcd3e00, 8)) | (ram, 0xcd3e00, 8) | (ram, 0xcd3e00, 8) | inferred |
| 416 | 0x5f4cc8 | (ram, 0xcd3e08, 8) = indirect((ram, 0xcd3e08, 8), (const, 0x23b, 4)) | (ram, 0xcd3e08, 8) | (ram, 0xcd3e08, 8), (const, 0x23b, 4) | inferred |
| 417 | 0x5f4cc8 | (ram, 0xcd3e08, 8) = copy((ram, 0xcd3e08, 8)) | (ram, 0xcd3e08, 8) | (ram, 0xcd3e08, 8) | inferred |
| 418 | 0x5f4cc8 | (ram, 0xcd3e10, 1) = indirect((ram, 0xcd3e10, 1), (const, 0x23b, 4)) | (ram, 0xcd3e10, 1) | (ram, 0xcd3e10, 1), (const, 0x23b, 4) | inferred |
| 419 | 0x5f4cc8 | (ram, 0xcd3e10, 1) = copy((ram, 0xcd3e10, 1)) | (ram, 0xcd3e10, 1) | (ram, 0xcd3e10, 1) | inferred |
| 420 | 0x5f4cc8 | (ram, 0xcd3e11, 1) = indirect((ram, 0xcd3e11, 1), (const, 0x23b, 4)) | (ram, 0xcd3e11, 1) | (ram, 0xcd3e11, 1), (const, 0x23b, 4) | inferred |
| 421 | 0x5f4cc8 | (ram, 0xcd3e11, 1) = copy((ram, 0xcd3e11, 1)) | (ram, 0xcd3e11, 1) | (ram, 0xcd3e11, 1) | inferred |
| 422 | 0x5f4cc8 | (ram, 0xcd7670, 4) = indirect((ram, 0xcd7670, 4), (const, 0x23b, 4)) | (ram, 0xcd7670, 4) | (ram, 0xcd7670, 4), (const, 0x23b, 4) | inferred |
| 423 | 0x5f4cc8 | (ram, 0xcd7670, 4) = copy((ram, 0xcd7670, 4)) | (ram, 0xcd7670, 4) | (ram, 0xcd7670, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 32

```mermaid
flowchart TD
    BB0["Block 0\n0x5f4a48\n0x5f4a78"]
    BB1["Block 1\n0x5f4a78\n0x5f4a78"]
    BB2["Block 2\n0x5f4a78\n0x5f4aa4"]
    BB3["Block 3\n0x5f4aa8\n0x5f4aa8"]
    BB4["Block 4\n0x5f4aac\n0x5f4ae0"]
    BB5["Block 5\n0x5f4ae4\n0x5f4ae8"]
    BB6["Block 6\n0x5f4aec\n0x5f4b2c"]
    BB7["Block 7\n0x5f4b2c\n0x5f4b2c"]
    BB8["Block 8\n0x5f4b2c\n0x5f4b44"]
    BB9["Block 9\n0x5f4b48\n0x5f4b54"]
    BB10["Block 10\n0x5f4b58\n0x5f4b70"]
    BB11["Block 11\n0x5f4b74\n0x5f4b78"]
    BB12["Block 12\n0x5f4b7c\n0x5f4b94"]
    BB13["Block 13\n0x5f4b94\n0x5f4b94"]
    BB14["Block 14\n0x5f4b94\n0x5f4ba8"]
    BB15["Block 15\n0x5f4bac\n0x5f4bd8"]
    BB16["Block 16\n0x5f4bdc\n0x5f4c30"]
    BB17["Block 17\n0x5f4c30\n0x5f4c30"]
    BB18["Block 18\n0x5f4c30\n0x5f4c4c"]
    BB19["Block 19\n0x5f4c50\n0x5f4c5c"]
    BB20["Block 20\n0x5f4c64\n0x5f4cc8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB16
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB16
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f4a48 | 0x5f4a78 | 0 | 2 |
| 1 | 0x5f4a78 | 0x5f4a78 | 1 | 1 |
| 2 | 0x5f4a78 | 0x5f4aa4 | 2 | 2 |
| 3 | 0x5f4aa8 | 0x5f4aa8 | 1 | 1 |
| 4 | 0x5f4aac | 0x5f4ae0 | 2 | 2 |
| 5 | 0x5f4ae4 | 0x5f4ae8 | 1 | 2 |
| 6 | 0x5f4aec | 0x5f4b2c | 1 | 2 |
| 7 | 0x5f4b2c | 0x5f4b2c | 1 | 1 |
| 8 | 0x5f4b2c | 0x5f4b44 | 2 | 2 |
| 9 | 0x5f4b48 | 0x5f4b54 | 1 | 2 |
| 10 | 0x5f4b58 | 0x5f4b70 | 1 | 2 |
| 11 | 0x5f4b74 | 0x5f4b78 | 1 | 1 |
| 12 | 0x5f4b7c | 0x5f4b94 | 4 | 2 |
| 13 | 0x5f4b94 | 0x5f4b94 | 1 | 1 |
| 14 | 0x5f4b94 | 0x5f4ba8 | 2 | 2 |
| 15 | 0x5f4bac | 0x5f4bd8 | 1 | 1 |
| 16 | 0x5f4bdc | 0x5f4c30 | 4 | 2 |
| 17 | 0x5f4c30 | 0x5f4c30 | 1 | 1 |
| 18 | 0x5f4c30 | 0x5f4c4c | 2 | 2 |
| 19 | 0x5f4c50 | 0x5f4c5c | 1 | 1 |
| 20 | 0x5f4c64 | 0x5f4cc8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x5f4a48\n0x5f4aa7"]
    BB1["Block 1\n0x5f4aa8\n0x5f4aab"]
    BB2["Block 2\n0x5f4aac\n0x5f4ae3"]
    BB3["Block 3\n0x5f4ae4\n0x5f4aeb"]
    BB4["Block 4\n0x5f4aec\n0x5f4b47"]
    BB5["Block 5\n0x5f4b48\n0x5f4b57"]
    BB6["Block 6\n0x5f4b58\n0x5f4b73"]
    BB7["Block 7\n0x5f4b74\n0x5f4b7b"]
    BB8["Block 8\n0x5f4b7c\n0x5f4bab"]
    BB9["Block 9\n0x5f4bac\n0x5f4bdb"]
    BB10["Block 10\n0x5f4bdc\n0x5f4c4f"]
    BB11["Block 11\n0x5f4c50\n0x5f4c5f"]
    BB12["Block 12\n0x5f4c60\n0x5f4c63"]
    BB13["Block 13\n0x5f4c64\n0x5f4ccb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB10
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB10
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB13
    BB12 -->|"FALL THROUGH"| BB13
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5f4a48 | 0x5f4aa7 | 24 |
| 1 | 0x5f4aa8 | 0x5f4aab | 1 |
| 2 | 0x5f4aac | 0x5f4ae3 | 14 |
| 3 | 0x5f4ae4 | 0x5f4aeb | 2 |
| 4 | 0x5f4aec | 0x5f4b47 | 23 |
| 5 | 0x5f4b48 | 0x5f4b57 | 4 |
| 6 | 0x5f4b58 | 0x5f4b73 | 7 |
| 7 | 0x5f4b74 | 0x5f4b7b | 2 |
| 8 | 0x5f4b7c | 0x5f4bab | 12 |
| 9 | 0x5f4bac | 0x5f4bdb | 12 |
| 10 | 0x5f4bdc | 0x5f4c4f | 29 |
| 11 | 0x5f4c50 | 0x5f4c5f | 4 |
| 12 | 0x5f4c60 | 0x5f4c63 | 1 |
| 13 | 0x5f4c64 | 0x5f4ccb | 26 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 8 | 12 |
| 14 | 15 |
| 18 | 19 |
| 18 | 20 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31a690, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x31bc40, 8) |
| call_arg | callee: (ram, 0x31bc40, 8) |
| call_arg | callee: (ram, 0x331890, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x326650, 8) |
| call_arg | callee: (ram, 0x322650, 8) |
| call_arg | callee: (ram, 0x31c930, 8) |
| call_arg | callee: (ram, 0x5f43bc, 8) |
| call_arg | callee: (ram, 0x5f47f4, 8) |
| call_arg | callee: (ram, 0x32fcb0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ConstructRenderList["ConstructRenderList"]
    ConstructRenderList_caller["ConstructRenderList"]
    ConstructRenderList_caller --> ConstructRenderList
    FindTunnelAttributesForCoors_callee["FindTunnelAttributesForCoors"]
    ConstructRenderList -->|"call"| FindTunnelAttributesForCoors_callee
    FindPlayerPed_callee["FindPlayerPed"]
    ConstructRenderList -->|"call"| FindPlayerPed_callee
    CalculateGroundHeight_callee["CalculateGroundHeight"]
    ConstructRenderList -->|"call"| CalculateGroundHeight_callee
    CalculateGroundHeight_callee["CalculateGroundHeight"]
    ConstructRenderList -->|"call"| CalculateGroundHeight_callee
    IsPlayerRemotePlane_callee["IsPlayerRemotePlane"]
    ConstructRenderList -->|"call"| IsPlayerRemotePlane_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    ConstructRenderList -->|"call"| FindPlayerVehicle_callee
    None_callee[""]
    ConstructRenderList -->|"call"| None_callee
    BeforeConstructRenderList_callee["BeforeConstructRenderList"]
    ConstructRenderList -->|"call"| BeforeConstructRenderList_callee
    ProcessBeforeRendering_callee["ProcessBeforeRendering"]
    ConstructRenderList -->|"call"| ProcessBeforeRendering_callee
    atan2f_callee["atan2f"]
    ConstructRenderList -->|"call"| atan2f_callee
    ScanWorld_callee["ScanWorld"]
    ConstructRenderList -->|"call"| ScanWorld_callee
    ProcessLodRenderLists_callee["ProcessLodRenderLists"]
    ConstructRenderList -->|"call"| ProcessLodRenderLists_callee
    StartRenderEntities_callee["StartRenderEntities"]
    ConstructRenderList -->|"call"| StartRenderEntities_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ConstructRenderList` | `CRenderer` | `0x31bb00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindTunnelAttributesForCoors` | `CCullZones` | `0x31a690` | `0x5f4a84` | No | Yes | FindTunnelAttributesForCoors |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x5f4ad8` | No | Yes | FindPlayerPed |
| `CalculateGroundHeight` | `CCamera` | `0x31bc40` | `0x5f4afc` | No | Yes | CalculateGroundHeight |
| `CalculateGroundHeight` | `CCamera` | `0x31bc40` | `0x5f4b0c` | No | Yes | CalculateGroundHeight |
| `IsPlayerRemotePlane` | `—` | `0x331890` | `0x5f4b14` | No | Yes | IsPlayerRemotePlane |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x5f4b60` | No | Yes | FindPlayerVehicle |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x5f4bd0` | No | No |  |
| `BeforeConstructRenderList` | `CMirrors` | `0x326650` | `0x5f4bf4` | No | Yes | BeforeConstructRenderList |
| `ProcessBeforeRendering` | `COcclusion` | `0x322650` | `0x5f4bf8` | No | Yes | ProcessBeforeRendering |
| `atan2f` | `<EXTERNAL>` | `0x31c930` | `0x5f4c58` | No | Yes | atan2f |
| `ScanWorld` | `CRenderer` | `0x5f43bc` | `0x5f4cac` | No | No |  |
| `ProcessLodRenderLists` | `CRenderer` | `0x5f47f4` | `0x5f4cb0` | No | No |  |
| `StartRenderEntities` | `CStreaming` | `0x32fcb0` | `0x5f4cc8` | No | Yes | StartRenderEntities |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93ee30` | — | — | DATA | No | Yes |
| `0x31bb0c` | CRenderer::ConstructRenderList | CRenderer | COMPUTED_CALL | Yes | Yes |
| `0x8793e8` | — | — | INDIRECTION | No | Yes |
| `0x8d31d8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CRenderer::ConstructRenderList | CRenderer | WRITE | Yes | Yes |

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

