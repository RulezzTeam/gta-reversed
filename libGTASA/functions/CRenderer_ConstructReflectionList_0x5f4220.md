# Function: `ConstructReflectionList`

> **Qualified Name:** `CRenderer::ConstructReflectionList`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f4220` |
| **Signature** | `void ConstructReflectionList(void)` |
| **Return Type** | `void` |
| **Namespace** | `CRenderer` |
| **Class** | `CRenderer` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 92 |
| **Body Range** | `0x5f4220` .. `0x5f438f` |

## Function Metadata

**Comment:**

Renderer.cpp:163
DWARF DIE: a7ccaa
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5f4220
 * Qualified namespace: CRenderer
 * Class / struct (namespace): CRenderer
 * Signature: void ConstructReflectionList(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindTunnelAttributesForCoors @ 0x31a690 | CCullZones
 * CALLEE: ProcessBeforeRendering @ 0x322650 | COcclusion
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: atan2f @ 0x31c930 | <EXTERNAL>
 * CALLEE: ScanWorld @ 0x5f43bc | CRenderer
 * CALLEE: ProcessLodRenderLists @ 0x5f47f4 | CRenderer
 * CALLEE: StartRenderEntities @ 0x32fcb0 | CStreaming
 * TYPE: uint | uint
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CMatrix * | CMatrix
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: RwV3d * | RwV3d
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Renderer.cpp:163
   DWARF DIE: a7ccaa
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CRenderer::ConstructReflectionList(void)

{
  RwV3d *pRVar1;
  CSimpleTransform *pCVar2;
  uint uVar3;
  CPlayerPed *pCVar4;
  CMatrix *pCVar5;
  
                    /* Unresolved local var: Int32 TunnelAttrFlags@[???] */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pRVar1 = (RwV3d *)&TheCamera.super_CPlaceable.m_transform;
  if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
    pRVar1 = (RwV3d *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
  }
  uVar3 = CCullZones::FindTunnelAttributesForCoors((CVector)*pRVar1);
  ms_bRenderTunnels = (uVar3 & 0x880) != 0;
  ms_bRenderOutsideTunnels = true;
  if ((uVar3 >> 7 & 1) == 0) {
    ms_bRenderOutsideTunnels = (bool)(((byte)(uVar3 >> 0xb) ^ 0xff) & 1);
  }
                    /* Begin: inline float GetLODMultiplier(void) */
  ms_bInTheSky = false;
  ms_lowLodDistScale = CTimeCycle::m_CurrentColours.m_fLODMultiplier * 10.0;
  COcclusion::ProcessBeforeRendering();
  ms_nNoOfVisibleEntities = 0;
  ms_nNoOfVisibleLods = 0;
  ms_nNoOfInVisibleEntities = 0;
  pCVar4 = FindPlayerPed(-1);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar5 = (pCVar4->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
  pCVar2 = &(pCVar4->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_transform;
  if (pCVar5 != (CMatrix *)0x0) {
    pCVar2 = (CSimpleTransform *)&pCVar5->tx;
  }
  ms_vecCameraPosition.super_RwV3d.z = (pCVar2->m_translate).super_RwV3d.z;
  ms_vecCameraPosition.super_RwV3d.x = (pCVar2->m_translate).super_RwV3d.x;
  ms_vecCameraPosition.super_RwV3d.y = (pCVar2->m_translate).super_RwV3d.y;
                    /* Begin: inline float GetReverseHeading(CPlaceable * this) */
  if (TheCamera.super_CPlaceable.m_pMat == (CMatrix *)0x0) {
                    /* Begin: inline float GetReverseHeading(CSimpleTransform * this) */
    ms_fCameraHeading = TheCamera.super_CPlaceable.m_transform.m_heading + 3.14159;
  }
  else {
                    /* Begin: inline float ATan2(float y, float x) */
    ms_fCameraHeading =
         atan2f((TheCamera.super_CPlaceable.m_pMat)->xy,-(TheCamera.super_CPlaceable.m_pMat)->yy);
  }
                    /* Begin: inline void ResetLodRenderLists(void) */
  ms_fFarClipPlane = (TheCamera.m_pRwCamera)->farPlane;
  ms_pLodRenderList = (EntityInfo *)(PC_Scratch + 0x18);
  ms_pLodDontRenderList = (EntityInfo *)(PC_Scratch + 0x2000);
  ScanWorld();
  ProcessLodRenderLists();
  CStreaming::StartRenderEntities();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5f4238` | **PTRSUB** | `(unique, 0x1000007a, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x5f4238` | **PTRSUB** | `(unique, 0x10000092, 8)` | `(unique, 0x1000007a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5f4238` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000092, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5f423c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5f4240` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x5f4244` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x5f4244` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100001ea, 8), (unique, 0x100001f2, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x5f4244` | **COPY** | `(unique, 0x100001ea, 8)` | `(unique, 0x100001fa, 8)` | Direct copy/assignment of a value |
| 8 | `0x5f4244` | **COPY** | `(unique, 0x100001f2, 8)` | `(unique, 0x10000202, 8)` | Direct copy/assignment of a value |
| 9 | `0x5f4244` | **CAST** | `(unique, 0x100001fa, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 10 | `0x5f4244` | **CAST** | `(unique, 0x10000202, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 11 | `0x5f424c` | **LOAD** | `(unique, 0x10000067, 12)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 12 | `0x5f4250` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31a690, 8), (unique, 0x1000020a, 12)` | Direct function call |
| 13 | `0x5f4250` | **INDIRECT** | `(ram, 0x986368, 4)` | `(ram, 0x986368, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x5f4250` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x5f4250` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x5f4250` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x5f4250` | **INDIRECT** | `(ram, 0xccf8d0, 8)` | `(ram, 0xccf8d0, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x5f4250` | **INDIRECT** | `(ram, 0xccf8d8, 4)` | `(ram, 0xccf8d8, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x5f4250` | **INDIRECT** | `(ram, 0xccf8dc, 4)` | `(ram, 0xccf8dc, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x5f4250` | **INDIRECT** | `(ram, 0xccf8e0, 4)` | `(ram, 0xccf8e0, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x5f4250` | **INDIRECT** | `(ram, 0xccf8e4, 4)` | `(ram, 0xccf8e4, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x5f4250` | **INDIRECT** | `(ram, 0xccf8e8, 4)` | `(ram, 0xccf8e8, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x5f4250` | **INDIRECT** | `(ram, 0xccf8ec, 4)` | `(ram, 0xccf8ec, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x5f4250` | **INDIRECT** | `(ram, 0xcd3df1, 1)` | `(ram, 0xcd3df1, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x5f4250` | **INDIRECT** | `(ram, 0xcd3e00, 8)` | `(ram, 0xcd3e00, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x5f4250` | **INDIRECT** | `(ram, 0xcd3e08, 8)` | `(ram, 0xcd3e08, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x5f4250` | **INDIRECT** | `(ram, 0xcd3e10, 1)` | `(ram, 0xcd3e10, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x5f4250` | **INDIRECT** | `(ram, 0xcd3e11, 1)` | `(ram, 0xcd3e11, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x5f4250` | **INDIRECT** | `(ram, 0xcd7670, 4)` | `(ram, 0xcd7670, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x5f4250` | **CAST** | `(unique, 0x1000020a, 12)` | `(unique, 0x10000067, 12)` | Type cast without changing bit representation |
| 31 | `0x5f4260` | **INT_AND** | `(unique, 0x7e800, 4)` | `(register, 0x4000, 4), (const, 0x880, 4)` | Bitwise AND |
| 32 | `0x5f4260` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e800, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 33 | `0x5f426c` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 34 | `0x5f4270` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4000, 4), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| 35 | `0x5f4270` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 36 | `0x5f4270` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 37 | `0x5f4270` | **CBRANCH** | `` | `(ram, 0x5f4278, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 38 | `0x5f4274` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(register, 0x4000, 4), (const, 0xb, 4)` | Unsigned (logical) right bit shift |
| 39 | `0x5f4274` | **INT_XOR** | `(unique, 0x10000076, 1)` | `(unique, 0x10000078, 1), (const, 0xff, 1)` | Bitwise exclusive OR |
| 40 | `0x5f4274` | **INT_AND** | `(unique, 0x10000216, 1)` | `(unique, 0x10000076, 1), (const, 0x1, 1)` | Bitwise AND |
| 41 | `0x5f4274` | **SUBPIECE** | `(unique, 0x10000078, 1)` | `(unique, 0x7f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 42 | `0x5f4274` | **CAST** | `(unique, 0x2b900, 1)` | `(unique, 0x10000216, 1)` | Type cast without changing bit representation |
| 43 | `0x5f4278` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(register, 0x4040, 1), (unique, 0x2b900, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x5f4298` | **COPY** | `(ram, 0xcd3df1, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 45 | `0x5f42a8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(ram, 0xcd7670, 4), (const, 0x41200000, 4)` | Floating-point multiplication |
| 46 | `0x5f42b0` | **CALL** | `` | `(ram, 0x322650, 8)` | Direct function call |
| 47 | `0x5f42b0` | **INDIRECT** | `(ram, 0x986368, 4)` | `(register, 0x5000, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x5f42b0` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x5f42b0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x5f42b0` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x5f42b0` | **INDIRECT** | `(ram, 0xccf8d0, 8)` | `(ram, 0xccf8d0, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x5f42b0` | **INDIRECT** | `(ram, 0xccf8d8, 4)` | `(ram, 0xccf8d8, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x5f42b0` | **INDIRECT** | `(ram, 0xccf8dc, 4)` | `(ram, 0xccf8dc, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x5f42b0` | **INDIRECT** | `(ram, 0xccf8e0, 4)` | `(ram, 0xccf8e0, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x5f42b0` | **INDIRECT** | `(ram, 0xccf8e4, 4)` | `(ram, 0xccf8e4, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x5f42b0` | **INDIRECT** | `(ram, 0xccf8e8, 4)` | `(ram, 0xccf8e8, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x5f42b0` | **INDIRECT** | `(ram, 0xccf8ec, 4)` | `(ram, 0xccf8ec, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x5f42b0` | **INDIRECT** | `(ram, 0xcd3df1, 1)` | `(ram, 0xcd3df1, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x5f42b0` | **INDIRECT** | `(ram, 0xcd3e00, 8)` | `(ram, 0xcd3e00, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x5f42b0` | **INDIRECT** | `(ram, 0xcd3e08, 8)` | `(ram, 0xcd3e08, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x5f42b0` | **INDIRECT** | `(ram, 0xcd3e10, 1)` | `(register, 0x4040, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x5f42b0` | **INDIRECT** | `(ram, 0xcd3e11, 1)` | `(register, 0x108, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x5f42b0` | **INDIRECT** | `(ram, 0xcd7670, 4)` | `(ram, 0xcd7670, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x5f42d0` | **COPY** | `(ram, 0xccf8e4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 65 | `0x5f42d4` | **COPY** | `(ram, 0xccf8e8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 66 | `0x5f42d8` | **COPY** | `(ram, 0xccf8ec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 67 | `0x5f42dc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 68 | `0x5f42dc` | **INDIRECT** | `(ram, 0x986368, 4)` | `(ram, 0x986368, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x5f42dc` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x5f42dc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x5f42dc` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x5f42dc` | **INDIRECT** | `(ram, 0xccf8d0, 8)` | `(ram, 0xccf8d0, 8), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x5f42dc` | **INDIRECT** | `(ram, 0xccf8d8, 4)` | `(ram, 0xccf8d8, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x5f42dc` | **INDIRECT** | `(ram, 0xccf8dc, 4)` | `(ram, 0xccf8dc, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x5f42dc` | **INDIRECT** | `(ram, 0xccf8e0, 4)` | `(ram, 0xccf8e0, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x5f42dc` | **INDIRECT** | `(ram, 0xccf8e4, 4)` | `(ram, 0xccf8e4, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x5f42dc` | **INDIRECT** | `(ram, 0xccf8e8, 4)` | `(ram, 0xccf8e8, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x5f42dc` | **INDIRECT** | `(ram, 0xccf8ec, 4)` | `(ram, 0xccf8ec, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x5f42dc` | **INDIRECT** | `(ram, 0xcd3df1, 1)` | `(ram, 0xcd3df1, 1), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x5f42dc` | **INDIRECT** | `(ram, 0xcd3e00, 8)` | `(ram, 0xcd3e00, 8), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x5f42dc` | **INDIRECT** | `(ram, 0xcd3e08, 8)` | `(ram, 0xcd3e08, 8), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x5f42dc` | **INDIRECT** | `(ram, 0xcd3e10, 1)` | `(ram, 0xcd3e10, 1), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x5f42dc` | **INDIRECT** | `(ram, 0xcd3e11, 1)` | `(ram, 0xcd3e11, 1), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x5f42dc` | **INDIRECT** | `(ram, 0xcd7670, 4)` | `(ram, 0xcd7670, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x5f42e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 86 | `0x5f42e0` | **PTRSUB** | `(unique, 0x100000aa, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x5f42e0` | **PTRSUB** | `(unique, 0x1000011a, 8)` | `(unique, 0x100000aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x5f42e0` | **PTRSUB** | `(unique, 0x10000152, 8)` | `(unique, 0x1000011a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x5f42e0` | **PTRSUB** | `(unique, 0x1000017a, 8)` | `(unique, 0x10000152, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x5f42e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000017a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x5f42e4` | **PTRSUB** | `(unique, 0x100000ba, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x5f42e4` | **PTRSUB** | `(unique, 0x1000012a, 8)` | `(unique, 0x100000ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x5f42e4` | **PTRSUB** | `(unique, 0x10000162, 8)` | `(unique, 0x1000012a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x5f42e4` | **PTRSUB** | `(unique, 0x1000018a, 8)` | `(unique, 0x10000162, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x5f42e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000018a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x5f42e8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x5f42ec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 98 | `0x5f42f0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 99 | `0x5f42f0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100001da, 8), (unique, 0x100001e2, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x5f42f0` | **COPY** | `(unique, 0x100001da, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 101 | `0x5f42f0` | **COPY** | `(unique, 0x100001e2, 8)` | `(unique, 0x10000217, 8)` | Direct copy/assignment of a value |
| 102 | `0x5f42f0` | **CAST** | `(unique, 0x10000217, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 103 | `0x5f42f8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 104 | `0x5f42f8` | **PTRSUB** | `(unique, 0x100000d2, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x5f42f8` | **PTRSUB** | `(unique, 0x1000013a, 8)` | `(unique, 0x100000d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x5f42f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000013a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x5f4304` | **PTRSUB** | `(unique, 0x100001aa, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x5f4304` | **PTRSUB** | `(unique, 0x100001b2, 8)` | `(unique, 0x100001aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x5f4304` | **PTRSUB** | `(unique, 0x100001ba, 8)` | `(unique, 0x100001b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x5f4304` | **PTRSUB** | `(unique, 0x100001c2, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x5f4304` | **PTRSUB** | `(unique, 0x100001ca, 8)` | `(unique, 0x100001c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x5f4304` | **PTRSUB** | `(unique, 0x100001d2, 8)` | `(unique, 0x100001ca, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x5f4304` | **PIECE** | `(register, 0x4048, 8)` | `(register, 0x404c, 4), (register, 0x4048, 4)` | Concatenate two values into a larger one |
| 114 | `0x5f4304` | **LOAD** | `(register, 0x4048, 4)` | `(const, 0x1b1, 4), (unique, 0x100001ba, 8)` | Load value from memory address |
| 115 | `0x5f4304` | **LOAD** | `(register, 0x404c, 4)` | `(const, 0x1b1, 4), (unique, 0x100001d2, 8)` | Load value from memory address |
| 116 | `0x5f4310` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 117 | `0x5f4310` | **CBRANCH** | `` | `(ram, 0x5f4324, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 118 | `0x5f4314` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 119 | `0x5f4314` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 120 | `0x5f4314` | **PTRSUB** | `(unique, 0xef00, 8)` | `(ram, 0xcba8e8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x5f4314` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(ram, 0xcba8e8, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x5f4318` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point negation (unary minus) |
| 123 | `0x5f431c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 124 | `0x5f431c` | **INDIRECT** | `(ram, 0x986368, 4)` | `(ram, 0x986368, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x5f431c` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x5f431c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x5f431c` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x5f431c` | **INDIRECT** | `(ram, 0xccf8d0, 8)` | `(register, 0x4048, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x5f431c` | **INDIRECT** | `(ram, 0xccf8d8, 4)` | `(unique, 0x48f00, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x5f431c` | **INDIRECT** | `(ram, 0xccf8dc, 4)` | `(ram, 0xccf8dc, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x5f431c` | **INDIRECT** | `(ram, 0xccf8e0, 4)` | `(ram, 0xccf8e0, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x5f431c` | **INDIRECT** | `(ram, 0xccf8e4, 4)` | `(ram, 0xccf8e4, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x5f431c` | **INDIRECT** | `(ram, 0xccf8e8, 4)` | `(ram, 0xccf8e8, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x5f431c` | **INDIRECT** | `(ram, 0xccf8ec, 4)` | `(ram, 0xccf8ec, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x5f431c` | **INDIRECT** | `(ram, 0xcd3df1, 1)` | `(ram, 0xcd3df1, 1), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x5f431c` | **INDIRECT** | `(ram, 0xcd3e00, 8)` | `(ram, 0xcd3e00, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x5f431c` | **INDIRECT** | `(ram, 0xcd3e08, 8)` | `(ram, 0xcd3e08, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x5f431c` | **INDIRECT** | `(ram, 0xcd3e10, 1)` | `(ram, 0xcd3e10, 1), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x5f431c` | **INDIRECT** | `(ram, 0xcd3e11, 1)` | `(ram, 0xcd3e11, 1), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x5f431c` | **INDIRECT** | `(ram, 0xcd7670, 4)` | `(ram, 0xcd7670, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x5f4320` | **BRANCH** | `` | `(ram, 0x5f4334, 1)` | Unconditional jump to target address |
| 142 | `0x5f4330` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(ram, 0xcba8e4, 4), (const, 0x40490fd0, 4)` | Floating-point addition |
| 143 | `0x5f4334` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x5f4334` | **MULTIEQUAL** | `(ram, 0x986368, 4)` | `(ram, 0x986368, 4), (ram, 0x986368, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x5f4334` | **MULTIEQUAL** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x5f4334` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x5f4334` | **MULTIEQUAL** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (ram, 0xcbb200, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x5f4334` | **MULTIEQUAL** | `(ram, 0xccf8d0, 8)` | `(ram, 0xccf8d0, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x5f4334` | **MULTIEQUAL** | `(ram, 0xccf8d8, 4)` | `(ram, 0xccf8d8, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x5f4334` | **MULTIEQUAL** | `(ram, 0xccf8e4, 4)` | `(ram, 0xccf8e4, 4), (ram, 0xccf8e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x5f4334` | **MULTIEQUAL** | `(ram, 0xccf8e8, 4)` | `(ram, 0xccf8e8, 4), (ram, 0xccf8e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x5f4334` | **MULTIEQUAL** | `(ram, 0xccf8ec, 4)` | `(ram, 0xccf8ec, 4), (ram, 0xccf8ec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x5f4334` | **MULTIEQUAL** | `(ram, 0xcd3df1, 1)` | `(ram, 0xcd3df1, 1), (ram, 0xcd3df1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x5f4334` | **MULTIEQUAL** | `(ram, 0xcd3e10, 1)` | `(ram, 0xcd3e10, 1), (ram, 0xcd3e10, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x5f4334` | **MULTIEQUAL** | `(ram, 0xcd3e11, 1)` | `(ram, 0xcd3e11, 1), (ram, 0xcd3e11, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x5f4334` | **MULTIEQUAL** | `(ram, 0xcd7670, 4)` | `(ram, 0xcd7670, 4), (ram, 0xcd7670, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x5f4364` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 158 | `0x5f4364` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcbb200, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x5f4370` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(const, 0x0, 8), (const, 0xe2d638, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x5f4370` | **PTRADD** | `(unique, 0x1000021f, 8)` | `(unique, 0x10000082, 8), (const, 0x18, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 161 | `0x5f4370` | **CAST** | `(ram, 0xcd3e00, 8)` | `(unique, 0x1000021f, 8)` | Type cast without changing bit representation |
| 162 | `0x5f4378` | **PTRSUB** | `(unique, 0x1000008a, 8)` | `(const, 0x0, 8), (const, 0xe2d638, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x5f4378` | **PTRADD** | `(unique, 0x10000227, 8)` | `(unique, 0x1000008a, 8), (const, 0x2000, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 164 | `0x5f4378` | **CAST** | `(ram, 0xcd3e08, 8)` | `(unique, 0x10000227, 8)` | Type cast without changing bit representation |
| 165 | `0x5f437c` | **CALL** | `` | `(ram, 0x5f43bc, 8)` | Direct function call |
| 166 | `0x5f437c` | **INDIRECT** | `(ram, 0x986368, 4)` | `(ram, 0x986368, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x5f437c` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x5f437c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x5f437c` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x5f437c` | **INDIRECT** | `(ram, 0xccf8d0, 8)` | `(ram, 0xccf8d0, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x5f437c` | **INDIRECT** | `(ram, 0xccf8d8, 4)` | `(ram, 0xccf8d8, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x5f437c` | **INDIRECT** | `(ram, 0xccf8dc, 4)` | `(register, 0x5000, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x5f437c` | **INDIRECT** | `(ram, 0xccf8e0, 4)` | `(unique, 0x48f00, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x5f437c` | **INDIRECT** | `(ram, 0xccf8e4, 4)` | `(ram, 0xccf8e4, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x5f437c` | **INDIRECT** | `(ram, 0xccf8e8, 4)` | `(ram, 0xccf8e8, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x5f437c` | **INDIRECT** | `(ram, 0xccf8ec, 4)` | `(ram, 0xccf8ec, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x5f437c` | **INDIRECT** | `(ram, 0xcd3df1, 1)` | `(ram, 0xcd3df1, 1), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x5f437c` | **INDIRECT** | `(ram, 0xcd3e00, 8)` | `(ram, 0xcd3e00, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x5f437c` | **INDIRECT** | `(ram, 0xcd3e08, 8)` | `(ram, 0xcd3e08, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x5f437c` | **INDIRECT** | `(ram, 0xcd3e10, 1)` | `(ram, 0xcd3e10, 1), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x5f437c` | **INDIRECT** | `(ram, 0xcd3e11, 1)` | `(ram, 0xcd3e11, 1), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x5f437c` | **INDIRECT** | `(ram, 0xcd7670, 4)` | `(ram, 0xcd7670, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x5f4380` | **CALL** | `` | `(ram, 0x5f47f4, 8)` | Direct function call |
| 184 | `0x5f4380` | **INDIRECT** | `(ram, 0x986368, 4)` | `(ram, 0x986368, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x5f4380` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x5f4380` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x5f4380` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x5f4380` | **INDIRECT** | `(ram, 0xccf8d0, 8)` | `(ram, 0xccf8d0, 8), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x5f4380` | **INDIRECT** | `(ram, 0xccf8d8, 4)` | `(ram, 0xccf8d8, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x5f4380` | **INDIRECT** | `(ram, 0xccf8dc, 4)` | `(ram, 0xccf8dc, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x5f4380` | **INDIRECT** | `(ram, 0xccf8e0, 4)` | `(ram, 0xccf8e0, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x5f4380` | **INDIRECT** | `(ram, 0xccf8e4, 4)` | `(ram, 0xccf8e4, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x5f4380` | **INDIRECT** | `(ram, 0xccf8e8, 4)` | `(ram, 0xccf8e8, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x5f4380` | **INDIRECT** | `(ram, 0xccf8ec, 4)` | `(ram, 0xccf8ec, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x5f4380` | **INDIRECT** | `(ram, 0xcd3df1, 1)` | `(ram, 0xcd3df1, 1), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x5f4380` | **INDIRECT** | `(ram, 0xcd3e00, 8)` | `(ram, 0xcd3e00, 8), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x5f4380` | **INDIRECT** | `(ram, 0xcd3e08, 8)` | `(ram, 0xcd3e08, 8), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x5f4380` | **INDIRECT** | `(ram, 0xcd3e10, 1)` | `(ram, 0xcd3e10, 1), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x5f4380` | **INDIRECT** | `(ram, 0xcd3e11, 1)` | `(ram, 0xcd3e11, 1), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x5f4380` | **INDIRECT** | `(ram, 0xcd7670, 4)` | `(ram, 0xcd7670, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x5f438c` | **CALL** | `` | `(ram, 0x32fcb0, 8)` | Direct function call |
| 202 | `0x5f438c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 203 | `0x5f438c` | **INDIRECT** | `(ram, 0x986368, 4)` | `(ram, 0x986368, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x5f438c` | **COPY** | `(ram, 0x986368, 4)` | `(ram, 0x986368, 4)` | Direct copy/assignment of a value |
| 205 | `0x5f438c` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x5f438c` | **COPY** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4)` | Direct copy/assignment of a value |
| 207 | `0x5f438c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x5f438c` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 209 | `0x5f438c` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x5f438c` | **COPY** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8)` | Direct copy/assignment of a value |
| 211 | `0x5f438c` | **INDIRECT** | `(ram, 0xccf8d0, 8)` | `(ram, 0xccf8d0, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x5f438c` | **COPY** | `(ram, 0xccf8d0, 8)` | `(ram, 0xccf8d0, 8)` | Direct copy/assignment of a value |
| 213 | `0x5f438c` | **INDIRECT** | `(ram, 0xccf8d8, 4)` | `(ram, 0xccf8d8, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x5f438c` | **COPY** | `(ram, 0xccf8d8, 4)` | `(ram, 0xccf8d8, 4)` | Direct copy/assignment of a value |
| 215 | `0x5f438c` | **INDIRECT** | `(ram, 0xccf8dc, 4)` | `(ram, 0xccf8dc, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x5f438c` | **COPY** | `(ram, 0xccf8dc, 4)` | `(ram, 0xccf8dc, 4)` | Direct copy/assignment of a value |
| 217 | `0x5f438c` | **INDIRECT** | `(ram, 0xccf8e0, 4)` | `(ram, 0xccf8e0, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x5f438c` | **COPY** | `(ram, 0xccf8e0, 4)` | `(ram, 0xccf8e0, 4)` | Direct copy/assignment of a value |
| 219 | `0x5f438c` | **INDIRECT** | `(ram, 0xccf8e4, 4)` | `(ram, 0xccf8e4, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x5f438c` | **COPY** | `(ram, 0xccf8e4, 4)` | `(ram, 0xccf8e4, 4)` | Direct copy/assignment of a value |
| 221 | `0x5f438c` | **INDIRECT** | `(ram, 0xccf8e8, 4)` | `(ram, 0xccf8e8, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x5f438c` | **COPY** | `(ram, 0xccf8e8, 4)` | `(ram, 0xccf8e8, 4)` | Direct copy/assignment of a value |
| 223 | `0x5f438c` | **INDIRECT** | `(ram, 0xccf8ec, 4)` | `(ram, 0xccf8ec, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x5f438c` | **COPY** | `(ram, 0xccf8ec, 4)` | `(ram, 0xccf8ec, 4)` | Direct copy/assignment of a value |
| 225 | `0x5f438c` | **INDIRECT** | `(ram, 0xcd3df1, 1)` | `(ram, 0xcd3df1, 1), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x5f438c` | **COPY** | `(ram, 0xcd3df1, 1)` | `(ram, 0xcd3df1, 1)` | Direct copy/assignment of a value |
| 227 | `0x5f438c` | **INDIRECT** | `(ram, 0xcd3e00, 8)` | `(ram, 0xcd3e00, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x5f438c` | **COPY** | `(ram, 0xcd3e00, 8)` | `(ram, 0xcd3e00, 8)` | Direct copy/assignment of a value |
| 229 | `0x5f438c` | **INDIRECT** | `(ram, 0xcd3e08, 8)` | `(ram, 0xcd3e08, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x5f438c` | **COPY** | `(ram, 0xcd3e08, 8)` | `(ram, 0xcd3e08, 8)` | Direct copy/assignment of a value |
| 231 | `0x5f438c` | **INDIRECT** | `(ram, 0xcd3e10, 1)` | `(ram, 0xcd3e10, 1), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x5f438c` | **COPY** | `(ram, 0xcd3e10, 1)` | `(ram, 0xcd3e10, 1)` | Direct copy/assignment of a value |
| 233 | `0x5f438c` | **INDIRECT** | `(ram, 0xcd3e11, 1)` | `(ram, 0xcd3e11, 1), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x5f438c` | **COPY** | `(ram, 0xcd3e11, 1)` | `(ram, 0xcd3e11, 1)` | Direct copy/assignment of a value |
| 235 | `0x5f438c` | **INDIRECT** | `(ram, 0xcd7670, 4)` | `(ram, 0xcd7670, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x5f438c` | **COPY** | `(ram, 0xcd7670, 4)` | `(ram, 0xcd7670, 4)` | Direct copy/assignment of a value |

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
| FLOAT_MULT | Floating-point multiplication |
| PIECE | Concatenate two values into a larger one |
| FLOAT_NEG | Floating-point negation (unary minus) |
| BRANCH | Unconditional jump to target address |
| FLOAT_ADD | Floating-point addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar3 | (register, 0x4000, 4) | ? | — | 68 | 91 | 23 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 325 | 826 | 501 |
| pCVar2 | (unique, 0x100001da, 8) | ? | — | 325 | 832 | 507 |
| pCVar2 | (unique, 0x100001e2, 8) | ? | — | 325 | 833 | 508 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 157 | 795 | 638 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 155 | 793 | 638 |
| pRVar1 | (unique, 0x3b500, 8) | ? | — | 326 | 597 | 271 |
| pRVar1 | (unique, 0x100001ea, 8) | ? | — | 326 | 834 | 508 |
| pRVar1 | (unique, 0x100001f2, 8) | ? | — | 326 | 835 | 509 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar2 | (unique, 0x3b500, 8) | 0x5f42f0 | PTRSUB@0x5f42f8, PTRSUB@0x5f4304, PTRSUB@0x5f4304 |
| pRVar1 | (unique, 0x3b500, 8) | 0x5f4244 | LOAD@0x5f424c |

### SSA Def-Use Graph

Nodes: 9 | Edges: 24

## Decompiler AST

Nodes: 485 | Edges: 484

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5f4220 | — |
| block_1 | BlockNode | B1 | 0x5f4244 | — |
| block_2 | BlockNode | B2 | 0x5f4244 | — |
| block_3 | BlockNode | B3 | 0x5f4274 | — |
| block_4 | BlockNode | B4 | 0x5f4278 | — |
| block_5 | BlockNode | B5 | 0x5f42f0 | — |
| block_6 | BlockNode | B6 | 0x5f42f0 | — |
| block_7 | BlockNode | B7 | 0x5f4324 | — |
| block_8 | BlockNode | B8 | 0x5f4314 | — |
| block_9 | BlockNode | B9 | 0x5f4334 | — |
| stmt_0 | StmtNode | assignment | 0x5f4238 | 0 |
| expr_1 | ExprNode | (unique, 0x1000007a, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5f4238 | 1 |
| expr_3 | ExprNode | (unique, 0x10000092, 8) (unique, 0x1000007a, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5f4238 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000092, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5f423c | 3 |
| expr_7 | ExprNode | (unique, 0x23700, 8) (ram, 0xcba8e8, 8), (const, 0x30, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5f4240 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (ram, 0xcba8e8, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x5f4244 | 5 |
| expr_11 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x5f4244 | 6 |
| expr_13 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100001ea, 8), (unique, 0x100001f2, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5f4244 | 7 |
| expr_15 | ExprNode | (unique, 0x100001ea, 8) (unique, 0x100001fa, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5f4244 | 8 |
| expr_17 | ExprNode | (unique, 0x100001f2, 8) (unique, 0x10000202, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5f4244 | 9 |
| expr_19 | ExprNode | (unique, 0x100001fa, 8) (unique, 0x23700, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5f4244 | 10 |
| expr_21 | ExprNode | (unique, 0x10000202, 8) (unique, 0x23700, 8) | — | — |
| stmt_22 | StmtNode | load | 0x5f424c | 11 |
| expr_23 | ExprNode | (unique, 0x10000067, 12) (const, 0x1b1, 4), (unique, 0x3b500, 8) | — | — |
| stmt_24 | StmtNode | call | 0x5f4250 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 4) (ram, 0x31a690, 8), (unique, 0x1000020a, 12) | — | — |
| stmt_26 | StmtNode | assignment | 0x5f4250 | 13 |
| expr_27 | ExprNode | (ram, 0x986368, 4) (ram, 0x986368, 4), (const, 0x44, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x5f4250 | 14 |
| expr_29 | ExprNode | (ram, 0xcba8e4, 4) (ram, 0xcba8e4, 4), (const, 0x44, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x5f4250 | 15 |
| expr_31 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x44, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x5f4250 | 16 |
| expr_33 | ExprNode | (ram, 0xcbb200, 8) (ram, 0xcbb200, 8), (const, 0x44, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x5f4250 | 17 |
| expr_35 | ExprNode | (ram, 0xccf8d0, 8) (ram, 0xccf8d0, 8), (const, 0x44, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x5f4250 | 18 |
| expr_37 | ExprNode | (ram, 0xccf8d8, 4) (ram, 0xccf8d8, 4), (const, 0x44, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x5f4250 | 19 |
| expr_39 | ExprNode | (ram, 0xccf8dc, 4) (ram, 0xccf8dc, 4), (const, 0x44, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x5f4250 | 20 |
| expr_41 | ExprNode | (ram, 0xccf8e0, 4) (ram, 0xccf8e0, 4), (const, 0x44, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x5f4250 | 21 |
| expr_43 | ExprNode | (ram, 0xccf8e4, 4) (ram, 0xccf8e4, 4), (const, 0x44, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x5f4250 | 22 |
| expr_45 | ExprNode | (ram, 0xccf8e8, 4) (ram, 0xccf8e8, 4), (const, 0x44, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x5f4250 | 23 |
| expr_47 | ExprNode | (ram, 0xccf8ec, 4) (ram, 0xccf8ec, 4), (const, 0x44, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x5f4250 | 24 |
| expr_49 | ExprNode | (ram, 0xcd3df1, 1) (ram, 0xcd3df1, 1), (const, 0x44, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x5f4250 | 25 |
| expr_51 | ExprNode | (ram, 0xcd3e00, 8) (ram, 0xcd3e00, 8), (const, 0x44, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5f4250 | 26 |
| expr_53 | ExprNode | (ram, 0xcd3e08, 8) (ram, 0xcd3e08, 8), (const, 0x44, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x5f4250 | 27 |
| expr_55 | ExprNode | (ram, 0xcd3e10, 1) (ram, 0xcd3e10, 1), (const, 0x44, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x5f4250 | 28 |
| expr_57 | ExprNode | (ram, 0xcd3e11, 1) (ram, 0xcd3e11, 1), (const, 0x44, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x5f4250 | 29 |
| expr_59 | ExprNode | (ram, 0xcd7670, 4) (ram, 0xcd7670, 4), (const, 0x44, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x5f4250 | 30 |
| expr_61 | ExprNode | (unique, 0x1000020a, 12) (unique, 0x10000067, 12) | — | — |
| stmt_62 | StmtNode | assignment | 0x5f4260 | 31 |
| expr_63 | ExprNode | (unique, 0x7e800, 4) (register, 0x4000, 4), (const, 0x880, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5f4260 | 32 |
| expr_65 | ExprNode | (register, 0x108, 1) (unique, 0x7e800, 4), (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x5f426c | 33 |
| expr_67 | ExprNode | (register, 0x4040, 1) (const, 0x1, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x5f4270 | 34 |
| expr_69 | ExprNode | (unique, 0x30900, 4) (register, 0x4000, 4), (const, 0x7, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x5f4270 | 35 |
| expr_71 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x5f4270 | 36 |
| expr_73 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x5f4270 | 37 |
| expr_75 | ExprNode | None (ram, 0x5f4278, 1), (unique, 0x30c00, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x5f4274 | 38 |
| expr_77 | ExprNode | (unique, 0x7f00, 4) (register, 0x4000, 4), (const, 0xb, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x5f4274 | 39 |
| expr_79 | ExprNode | (unique, 0x10000076, 1) (unique, 0x10000078, 1), (const, 0xff, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x5f4274 | 40 |
| expr_81 | ExprNode | (unique, 0x10000216, 1) (unique, 0x10000076, 1), (const, 0x1, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x5f4274 | 41 |
| expr_83 | ExprNode | (unique, 0x10000078, 1) (unique, 0x7f00, 4), (const, 0x0, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x5f4274 | 42 |
| expr_85 | ExprNode | (unique, 0x2b900, 1) (unique, 0x10000216, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x5f4278 | 43 |
| expr_87 | ExprNode | (register, 0x4040, 1) (register, 0x4040, 1), (unique, 0x2b900, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x5f4298 | 44 |
| expr_89 | ExprNode | (ram, 0xcd3df1, 1) (const, 0x0, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x5f42a8 | 45 |
| expr_91 | ExprNode | (register, 0x5000, 4) (ram, 0xcd7670, 4), (const, 0x41200000, 4) | — | — |
| stmt_92 | StmtNode | call | 0x5f42b0 | 46 |
| expr_93 | ExprNode | None (ram, 0x322650, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x5f42b0 | 47 |
| expr_95 | ExprNode | (ram, 0x986368, 4) (register, 0x5000, 4), (const, 0x86, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x5f42b0 | 48 |
| expr_97 | ExprNode | (ram, 0xcba8e4, 4) (ram, 0xcba8e4, 4), (const, 0x86, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x5f42b0 | 49 |
| expr_99 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x86, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x5f42b0 | 50 |
| expr_101 | ExprNode | (ram, 0xcbb200, 8) (ram, 0xcbb200, 8), (const, 0x86, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x5f42b0 | 51 |
| expr_103 | ExprNode | (ram, 0xccf8d0, 8) (ram, 0xccf8d0, 8), (const, 0x86, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x5f42b0 | 52 |
| expr_105 | ExprNode | (ram, 0xccf8d8, 4) (ram, 0xccf8d8, 4), (const, 0x86, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x5f42b0 | 53 |
| expr_107 | ExprNode | (ram, 0xccf8dc, 4) (ram, 0xccf8dc, 4), (const, 0x86, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x5f42b0 | 54 |
| expr_109 | ExprNode | (ram, 0xccf8e0, 4) (ram, 0xccf8e0, 4), (const, 0x86, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x5f42b0 | 55 |
| expr_111 | ExprNode | (ram, 0xccf8e4, 4) (ram, 0xccf8e4, 4), (const, 0x86, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x5f42b0 | 56 |
| expr_113 | ExprNode | (ram, 0xccf8e8, 4) (ram, 0xccf8e8, 4), (const, 0x86, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x5f42b0 | 57 |
| expr_115 | ExprNode | (ram, 0xccf8ec, 4) (ram, 0xccf8ec, 4), (const, 0x86, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x5f42b0 | 58 |
| expr_117 | ExprNode | (ram, 0xcd3df1, 1) (ram, 0xcd3df1, 1), (const, 0x86, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x5f42b0 | 59 |
| expr_119 | ExprNode | (ram, 0xcd3e00, 8) (ram, 0xcd3e00, 8), (const, 0x86, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x5f42b0 | 60 |
| expr_121 | ExprNode | (ram, 0xcd3e08, 8) (ram, 0xcd3e08, 8), (const, 0x86, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x5f42b0 | 61 |
| expr_123 | ExprNode | (ram, 0xcd3e10, 1) (register, 0x4040, 1), (const, 0x86, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x5f42b0 | 62 |
| expr_125 | ExprNode | (ram, 0xcd3e11, 1) (register, 0x108, 1), (const, 0x86, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x5f42b0 | 63 |
| expr_127 | ExprNode | (ram, 0xcd7670, 4) (ram, 0xcd7670, 4), (const, 0x86, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x5f42d0 | 64 |
| expr_129 | ExprNode | (ram, 0xccf8e4, 4) (const, 0x0, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x5f42d4 | 65 |
| expr_131 | ExprNode | (ram, 0xccf8e8, 4) (const, 0x0, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x5f42d8 | 66 |
| expr_133 | ExprNode | (ram, 0xccf8ec, 4) (const, 0x0, 4) | — | — |
| stmt_134 | StmtNode | call | 0x5f42dc | 67 |
| expr_135 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x5f42dc | 68 |
| expr_137 | ExprNode | (ram, 0x986368, 4) (ram, 0x986368, 4), (const, 0x9b, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x5f42dc | 69 |
| expr_139 | ExprNode | (ram, 0xcba8e4, 4) (ram, 0xcba8e4, 4), (const, 0x9b, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x5f42dc | 70 |
| expr_141 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x9b, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x5f42dc | 71 |
| expr_143 | ExprNode | (ram, 0xcbb200, 8) (ram, 0xcbb200, 8), (const, 0x9b, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x5f42dc | 72 |
| expr_145 | ExprNode | (ram, 0xccf8d0, 8) (ram, 0xccf8d0, 8), (const, 0x9b, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x5f42dc | 73 |
| expr_147 | ExprNode | (ram, 0xccf8d8, 4) (ram, 0xccf8d8, 4), (const, 0x9b, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x5f42dc | 74 |
| expr_149 | ExprNode | (ram, 0xccf8dc, 4) (ram, 0xccf8dc, 4), (const, 0x9b, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x5f42dc | 75 |
| expr_151 | ExprNode | (ram, 0xccf8e0, 4) (ram, 0xccf8e0, 4), (const, 0x9b, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x5f42dc | 76 |
| expr_153 | ExprNode | (ram, 0xccf8e4, 4) (ram, 0xccf8e4, 4), (const, 0x9b, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x5f42dc | 77 |
| expr_155 | ExprNode | (ram, 0xccf8e8, 4) (ram, 0xccf8e8, 4), (const, 0x9b, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x5f42dc | 78 |
| expr_157 | ExprNode | (ram, 0xccf8ec, 4) (ram, 0xccf8ec, 4), (const, 0x9b, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x5f42dc | 79 |
| expr_159 | ExprNode | (ram, 0xcd3df1, 1) (ram, 0xcd3df1, 1), (const, 0x9b, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x5f42dc | 80 |
| expr_161 | ExprNode | (ram, 0xcd3e00, 8) (ram, 0xcd3e00, 8), (const, 0x9b, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x5f42dc | 81 |
| expr_163 | ExprNode | (ram, 0xcd3e08, 8) (ram, 0xcd3e08, 8), (const, 0x9b, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x5f42dc | 82 |
| expr_165 | ExprNode | (ram, 0xcd3e10, 1) (ram, 0xcd3e10, 1), (const, 0x9b, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x5f42dc | 83 |
| expr_167 | ExprNode | (ram, 0xcd3e11, 1) (ram, 0xcd3e11, 1), (const, 0x9b, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x5f42dc | 84 |
| expr_169 | ExprNode | (ram, 0xcd7670, 4) (ram, 0xcd7670, 4), (const, 0x9b, 4) | — | — |
| stmt_170 | StmtNode | load | 0x5f42e0 | 85 |
| expr_171 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x5f42e0 | 86 |
| expr_173 | ExprNode | (unique, 0x100000aa, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x5f42e0 | 87 |
| expr_175 | ExprNode | (unique, 0x1000011a, 8) (unique, 0x100000aa, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x5f42e0 | 88 |
| expr_177 | ExprNode | (unique, 0x10000152, 8) (unique, 0x1000011a, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x5f42e0 | 89 |
| expr_179 | ExprNode | (unique, 0x1000017a, 8) (unique, 0x10000152, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x5f42e0 | 90 |
| expr_181 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000017a, 8), (const, 0x18, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x5f42e4 | 91 |
| expr_183 | ExprNode | (unique, 0x100000ba, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x5f42e4 | 92 |
| expr_185 | ExprNode | (unique, 0x1000012a, 8) (unique, 0x100000ba, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x5f42e4 | 93 |
| expr_187 | ExprNode | (unique, 0x10000162, 8) (unique, 0x1000012a, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x5f42e4 | 94 |
| expr_189 | ExprNode | (unique, 0x1000018a, 8) (unique, 0x10000162, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x5f42e4 | 95 |
| expr_191 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000018a, 8), (const, 0x8, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x5f42e8 | 96 |
| expr_193 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x5f42ec | 97 |
| expr_195 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | branch | 0x5f42f0 | 98 |
| expr_197 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x5f42f0 | 99 |
| expr_199 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100001da, 8), (unique, 0x100001e2, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x5f42f0 | 100 |
| expr_201 | ExprNode | (unique, 0x100001da, 8) (unique, 0x23700, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x5f42f0 | 101 |
| expr_203 | ExprNode | (unique, 0x100001e2, 8) (unique, 0x10000217, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x5f42f0 | 102 |
| expr_205 | ExprNode | (unique, 0x10000217, 8) (unique, 0x23700, 8) | — | — |
| stmt_206 | StmtNode | load | 0x5f42f8 | 103 |
| expr_207 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x5f42f8 | 104 |
| expr_209 | ExprNode | (unique, 0x100000d2, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x5f42f8 | 105 |
| expr_211 | ExprNode | (unique, 0x1000013a, 8) (unique, 0x100000d2, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x5f42f8 | 106 |
| expr_213 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000013a, 8), (const, 0x8, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x5f4304 | 107 |
| expr_215 | ExprNode | (unique, 0x100001aa, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x5f4304 | 108 |
| expr_217 | ExprNode | (unique, 0x100001b2, 8) (unique, 0x100001aa, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x5f4304 | 109 |
| expr_219 | ExprNode | (unique, 0x100001ba, 8) (unique, 0x100001b2, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x5f4304 | 110 |
| expr_221 | ExprNode | (unique, 0x100001c2, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x5f4304 | 111 |
| expr_223 | ExprNode | (unique, 0x100001ca, 8) (unique, 0x100001c2, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x5f4304 | 112 |
| expr_225 | ExprNode | (unique, 0x100001d2, 8) (unique, 0x100001ca, 8), (const, 0x4, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x5f4304 | 113 |
| expr_227 | ExprNode | (register, 0x4048, 8) (register, 0x404c, 4), (register, 0x4048, 4) | — | — |
| stmt_228 | StmtNode | load | 0x5f4304 | 114 |
| expr_229 | ExprNode | (register, 0x4048, 4) (const, 0x1b1, 4), (unique, 0x100001ba, 8) | — | — |
| stmt_230 | StmtNode | load | 0x5f4304 | 115 |
| expr_231 | ExprNode | (register, 0x404c, 4) (const, 0x1b1, 4), (unique, 0x100001d2, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x5f4310 | 116 |
| expr_233 | ExprNode | (unique, 0x31600, 1) (ram, 0xcba8e8, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | branch | 0x5f4310 | 117 |
| expr_235 | ExprNode | None (ram, 0x5f4324, 1), (unique, 0x31600, 1) | — | — |
| stmt_236 | StmtNode | load | 0x5f4314 | 118 |
| expr_237 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_238 | StmtNode | load | 0x5f4314 | 119 |
| expr_239 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x5f4314 | 120 |
| expr_241 | ExprNode | (unique, 0xef00, 8) (ram, 0xcba8e8, 8), (const, 0x10, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x5f4314 | 121 |
| expr_243 | ExprNode | (unique, 0x1a2300, 8) (ram, 0xcba8e8, 8), (const, 0x14, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x5f4318 | 122 |
| expr_245 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_246 | StmtNode | call | 0x5f431c | 123 |
| expr_247 | ExprNode | (register, 0x5000, 4) (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_248 | StmtNode | assignment | 0x5f431c | 124 |
| expr_249 | ExprNode | (ram, 0x986368, 4) (ram, 0x986368, 4), (const, 0xdc, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x5f431c | 125 |
| expr_251 | ExprNode | (ram, 0xcba8e4, 4) (ram, 0xcba8e4, 4), (const, 0xdc, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x5f431c | 126 |
| expr_253 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xdc, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x5f431c | 127 |
| expr_255 | ExprNode | (ram, 0xcbb200, 8) (ram, 0xcbb200, 8), (const, 0xdc, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x5f431c | 128 |
| expr_257 | ExprNode | (ram, 0xccf8d0, 8) (register, 0x4048, 8), (const, 0xdc, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x5f431c | 129 |
| expr_259 | ExprNode | (ram, 0xccf8d8, 4) (unique, 0x48f00, 4), (const, 0xdc, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x5f431c | 130 |
| expr_261 | ExprNode | (ram, 0xccf8dc, 4) (ram, 0xccf8dc, 4), (const, 0xdc, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x5f431c | 131 |
| expr_263 | ExprNode | (ram, 0xccf8e0, 4) (ram, 0xccf8e0, 4), (const, 0xdc, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x5f431c | 132 |
| expr_265 | ExprNode | (ram, 0xccf8e4, 4) (ram, 0xccf8e4, 4), (const, 0xdc, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x5f431c | 133 |
| expr_267 | ExprNode | (ram, 0xccf8e8, 4) (ram, 0xccf8e8, 4), (const, 0xdc, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x5f431c | 134 |
| expr_269 | ExprNode | (ram, 0xccf8ec, 4) (ram, 0xccf8ec, 4), (const, 0xdc, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x5f431c | 135 |
| expr_271 | ExprNode | (ram, 0xcd3df1, 1) (ram, 0xcd3df1, 1), (const, 0xdc, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x5f431c | 136 |
| expr_273 | ExprNode | (ram, 0xcd3e00, 8) (ram, 0xcd3e00, 8), (const, 0xdc, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x5f431c | 137 |
| expr_275 | ExprNode | (ram, 0xcd3e08, 8) (ram, 0xcd3e08, 8), (const, 0xdc, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x5f431c | 138 |
| expr_277 | ExprNode | (ram, 0xcd3e10, 1) (ram, 0xcd3e10, 1), (const, 0xdc, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x5f431c | 139 |
| expr_279 | ExprNode | (ram, 0xcd3e11, 1) (ram, 0xcd3e11, 1), (const, 0xdc, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x5f431c | 140 |
| expr_281 | ExprNode | (ram, 0xcd7670, 4) (ram, 0xcd7670, 4), (const, 0xdc, 4) | — | — |
| stmt_282 | StmtNode | branch | 0x5f4320 | 141 |
| expr_283 | ExprNode | None (ram, 0x5f4334, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x5f4330 | 142 |
| expr_285 | ExprNode | (register, 0x5000, 4) (ram, 0xcba8e4, 4), (const, 0x40490fd0, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x5f4334 | 143 |
| expr_287 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x5f4334 | 144 |
| expr_289 | ExprNode | (ram, 0x986368, 4) (ram, 0x986368, 4), (ram, 0x986368, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x5f4334 | 145 |
| expr_291 | ExprNode | (ram, 0xcba8e4, 4) (ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x5f4334 | 146 |
| expr_293 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x5f4334 | 147 |
| expr_295 | ExprNode | (ram, 0xcbb200, 8) (ram, 0xcbb200, 8), (ram, 0xcbb200, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x5f4334 | 148 |
| expr_297 | ExprNode | (ram, 0xccf8d0, 8) (ram, 0xccf8d0, 8), (register, 0x4048, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x5f4334 | 149 |
| expr_299 | ExprNode | (ram, 0xccf8d8, 4) (ram, 0xccf8d8, 4), (unique, 0x48f00, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x5f4334 | 150 |
| expr_301 | ExprNode | (ram, 0xccf8e4, 4) (ram, 0xccf8e4, 4), (ram, 0xccf8e4, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x5f4334 | 151 |
| expr_303 | ExprNode | (ram, 0xccf8e8, 4) (ram, 0xccf8e8, 4), (ram, 0xccf8e8, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x5f4334 | 152 |
| expr_305 | ExprNode | (ram, 0xccf8ec, 4) (ram, 0xccf8ec, 4), (ram, 0xccf8ec, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x5f4334 | 153 |
| expr_307 | ExprNode | (ram, 0xcd3df1, 1) (ram, 0xcd3df1, 1), (ram, 0xcd3df1, 1) | — | — |
| stmt_308 | StmtNode | assignment | 0x5f4334 | 154 |
| expr_309 | ExprNode | (ram, 0xcd3e10, 1) (ram, 0xcd3e10, 1), (ram, 0xcd3e10, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x5f4334 | 155 |
| expr_311 | ExprNode | (ram, 0xcd3e11, 1) (ram, 0xcd3e11, 1), (ram, 0xcd3e11, 1) | — | — |
| stmt_312 | StmtNode | assignment | 0x5f4334 | 156 |
| expr_313 | ExprNode | (ram, 0xcd7670, 4) (ram, 0xcd7670, 4), (ram, 0xcd7670, 4) | — | — |
| stmt_314 | StmtNode | load | 0x5f4364 | 157 |
| expr_315 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x5f4364 | 158 |
| expr_317 | ExprNode | (unique, 0xc000, 8) (ram, 0xcbb200, 8), (const, 0xac, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x5f4370 | 159 |
| expr_319 | ExprNode | (unique, 0x10000082, 8) (const, 0x0, 8), (const, 0xe2d638, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x5f4370 | 160 |
| expr_321 | ExprNode | (unique, 0x1000021f, 8) (unique, 0x10000082, 8), (const, 0x18, 8), (const, 0x... | — | — |
| stmt_322 | StmtNode | assignment | 0x5f4370 | 161 |
| expr_323 | ExprNode | (ram, 0xcd3e00, 8) (unique, 0x1000021f, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x5f4378 | 162 |
| expr_325 | ExprNode | (unique, 0x1000008a, 8) (const, 0x0, 8), (const, 0xe2d638, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x5f4378 | 163 |
| expr_327 | ExprNode | (unique, 0x10000227, 8) (unique, 0x1000008a, 8), (const, 0x2000, 8), (const, ... | — | — |
| stmt_328 | StmtNode | assignment | 0x5f4378 | 164 |
| expr_329 | ExprNode | (ram, 0xcd3e08, 8) (unique, 0x10000227, 8) | — | — |
| stmt_330 | StmtNode | call | 0x5f437c | 165 |
| expr_331 | ExprNode | None (ram, 0x5f43bc, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x5f437c | 166 |
| expr_333 | ExprNode | (ram, 0x986368, 4) (ram, 0x986368, 4), (const, 0x10a, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x5f437c | 167 |
| expr_335 | ExprNode | (ram, 0xcba8e4, 4) (ram, 0xcba8e4, 4), (const, 0x10a, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x5f437c | 168 |
| expr_337 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x10a, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x5f437c | 169 |
| expr_339 | ExprNode | (ram, 0xcbb200, 8) (ram, 0xcbb200, 8), (const, 0x10a, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x5f437c | 170 |
| expr_341 | ExprNode | (ram, 0xccf8d0, 8) (ram, 0xccf8d0, 8), (const, 0x10a, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x5f437c | 171 |
| expr_343 | ExprNode | (ram, 0xccf8d8, 4) (ram, 0xccf8d8, 4), (const, 0x10a, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x5f437c | 172 |
| expr_345 | ExprNode | (ram, 0xccf8dc, 4) (register, 0x5000, 4), (const, 0x10a, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x5f437c | 173 |
| expr_347 | ExprNode | (ram, 0xccf8e0, 4) (unique, 0x48f00, 4), (const, 0x10a, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x5f437c | 174 |
| expr_349 | ExprNode | (ram, 0xccf8e4, 4) (ram, 0xccf8e4, 4), (const, 0x10a, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x5f437c | 175 |
| expr_351 | ExprNode | (ram, 0xccf8e8, 4) (ram, 0xccf8e8, 4), (const, 0x10a, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x5f437c | 176 |
| expr_353 | ExprNode | (ram, 0xccf8ec, 4) (ram, 0xccf8ec, 4), (const, 0x10a, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x5f437c | 177 |
| expr_355 | ExprNode | (ram, 0xcd3df1, 1) (ram, 0xcd3df1, 1), (const, 0x10a, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x5f437c | 178 |
| expr_357 | ExprNode | (ram, 0xcd3e00, 8) (ram, 0xcd3e00, 8), (const, 0x10a, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x5f437c | 179 |
| expr_359 | ExprNode | (ram, 0xcd3e08, 8) (ram, 0xcd3e08, 8), (const, 0x10a, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x5f437c | 180 |
| expr_361 | ExprNode | (ram, 0xcd3e10, 1) (ram, 0xcd3e10, 1), (const, 0x10a, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x5f437c | 181 |
| expr_363 | ExprNode | (ram, 0xcd3e11, 1) (ram, 0xcd3e11, 1), (const, 0x10a, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x5f437c | 182 |
| expr_365 | ExprNode | (ram, 0xcd7670, 4) (ram, 0xcd7670, 4), (const, 0x10a, 4) | — | — |
| stmt_366 | StmtNode | call | 0x5f4380 | 183 |
| expr_367 | ExprNode | None (ram, 0x5f47f4, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x5f4380 | 184 |
| expr_369 | ExprNode | (ram, 0x986368, 4) (ram, 0x986368, 4), (const, 0x10c, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x5f4380 | 185 |
| expr_371 | ExprNode | (ram, 0xcba8e4, 4) (ram, 0xcba8e4, 4), (const, 0x10c, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x5f4380 | 186 |
| expr_373 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x10c, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x5f4380 | 187 |
| expr_375 | ExprNode | (ram, 0xcbb200, 8) (ram, 0xcbb200, 8), (const, 0x10c, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x5f4380 | 188 |
| expr_377 | ExprNode | (ram, 0xccf8d0, 8) (ram, 0xccf8d0, 8), (const, 0x10c, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x5f4380 | 189 |
| expr_379 | ExprNode | (ram, 0xccf8d8, 4) (ram, 0xccf8d8, 4), (const, 0x10c, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x5f4380 | 190 |
| expr_381 | ExprNode | (ram, 0xccf8dc, 4) (ram, 0xccf8dc, 4), (const, 0x10c, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x5f4380 | 191 |
| expr_383 | ExprNode | (ram, 0xccf8e0, 4) (ram, 0xccf8e0, 4), (const, 0x10c, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x5f4380 | 192 |
| expr_385 | ExprNode | (ram, 0xccf8e4, 4) (ram, 0xccf8e4, 4), (const, 0x10c, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x5f4380 | 193 |
| expr_387 | ExprNode | (ram, 0xccf8e8, 4) (ram, 0xccf8e8, 4), (const, 0x10c, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x5f4380 | 194 |
| expr_389 | ExprNode | (ram, 0xccf8ec, 4) (ram, 0xccf8ec, 4), (const, 0x10c, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x5f4380 | 195 |
| expr_391 | ExprNode | (ram, 0xcd3df1, 1) (ram, 0xcd3df1, 1), (const, 0x10c, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x5f4380 | 196 |
| expr_393 | ExprNode | (ram, 0xcd3e00, 8) (ram, 0xcd3e00, 8), (const, 0x10c, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x5f4380 | 197 |
| expr_395 | ExprNode | (ram, 0xcd3e08, 8) (ram, 0xcd3e08, 8), (const, 0x10c, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x5f4380 | 198 |
| expr_397 | ExprNode | (ram, 0xcd3e10, 1) (ram, 0xcd3e10, 1), (const, 0x10c, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x5f4380 | 199 |
| expr_399 | ExprNode | (ram, 0xcd3e11, 1) (ram, 0xcd3e11, 1), (const, 0x10c, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x5f4380 | 200 |
| expr_401 | ExprNode | (ram, 0xcd7670, 4) (ram, 0xcd7670, 4), (const, 0x10c, 4) | — | — |
| stmt_402 | StmtNode | call | 0x5f438c | 201 |
| expr_403 | ExprNode | None (ram, 0x32fcb0, 8) | — | — |
| stmt_404 | StmtNode | return | 0x5f438c | 202 |
| expr_405 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x5f438c | 203 |
| expr_407 | ExprNode | (ram, 0x986368, 4) (ram, 0x986368, 4), (const, 0x116, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x5f438c | 204 |
| expr_409 | ExprNode | (ram, 0x986368, 4) (ram, 0x986368, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x5f438c | 205 |
| expr_411 | ExprNode | (ram, 0xcba8e4, 4) (ram, 0xcba8e4, 4), (const, 0x116, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x5f438c | 206 |
| expr_413 | ExprNode | (ram, 0xcba8e4, 4) (ram, 0xcba8e4, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x5f438c | 207 |
| expr_415 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x116, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x5f438c | 208 |
| expr_417 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x5f438c | 209 |
| expr_419 | ExprNode | (ram, 0xcbb200, 8) (ram, 0xcbb200, 8), (const, 0x116, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x5f438c | 210 |
| expr_421 | ExprNode | (ram, 0xcbb200, 8) (ram, 0xcbb200, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x5f438c | 211 |
| expr_423 | ExprNode | (ram, 0xccf8d0, 8) (ram, 0xccf8d0, 8), (const, 0x116, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x5f438c | 212 |
| expr_425 | ExprNode | (ram, 0xccf8d0, 8) (ram, 0xccf8d0, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x5f438c | 213 |
| expr_427 | ExprNode | (ram, 0xccf8d8, 4) (ram, 0xccf8d8, 4), (const, 0x116, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x5f438c | 214 |
| expr_429 | ExprNode | (ram, 0xccf8d8, 4) (ram, 0xccf8d8, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x5f438c | 215 |
| expr_431 | ExprNode | (ram, 0xccf8dc, 4) (ram, 0xccf8dc, 4), (const, 0x116, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x5f438c | 216 |
| expr_433 | ExprNode | (ram, 0xccf8dc, 4) (ram, 0xccf8dc, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x5f438c | 217 |
| expr_435 | ExprNode | (ram, 0xccf8e0, 4) (ram, 0xccf8e0, 4), (const, 0x116, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x5f438c | 218 |
| expr_437 | ExprNode | (ram, 0xccf8e0, 4) (ram, 0xccf8e0, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x5f438c | 219 |
| expr_439 | ExprNode | (ram, 0xccf8e4, 4) (ram, 0xccf8e4, 4), (const, 0x116, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x5f438c | 220 |
| expr_441 | ExprNode | (ram, 0xccf8e4, 4) (ram, 0xccf8e4, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x5f438c | 221 |
| expr_443 | ExprNode | (ram, 0xccf8e8, 4) (ram, 0xccf8e8, 4), (const, 0x116, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x5f438c | 222 |
| expr_445 | ExprNode | (ram, 0xccf8e8, 4) (ram, 0xccf8e8, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x5f438c | 223 |
| expr_447 | ExprNode | (ram, 0xccf8ec, 4) (ram, 0xccf8ec, 4), (const, 0x116, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x5f438c | 224 |
| expr_449 | ExprNode | (ram, 0xccf8ec, 4) (ram, 0xccf8ec, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x5f438c | 225 |
| expr_451 | ExprNode | (ram, 0xcd3df1, 1) (ram, 0xcd3df1, 1), (const, 0x116, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x5f438c | 226 |
| expr_453 | ExprNode | (ram, 0xcd3df1, 1) (ram, 0xcd3df1, 1) | — | — |
| stmt_454 | StmtNode | assignment | 0x5f438c | 227 |
| expr_455 | ExprNode | (ram, 0xcd3e00, 8) (ram, 0xcd3e00, 8), (const, 0x116, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x5f438c | 228 |
| expr_457 | ExprNode | (ram, 0xcd3e00, 8) (ram, 0xcd3e00, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x5f438c | 229 |
| expr_459 | ExprNode | (ram, 0xcd3e08, 8) (ram, 0xcd3e08, 8), (const, 0x116, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x5f438c | 230 |
| expr_461 | ExprNode | (ram, 0xcd3e08, 8) (ram, 0xcd3e08, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x5f438c | 231 |
| expr_463 | ExprNode | (ram, 0xcd3e10, 1) (ram, 0xcd3e10, 1), (const, 0x116, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x5f438c | 232 |
| expr_465 | ExprNode | (ram, 0xcd3e10, 1) (ram, 0xcd3e10, 1) | — | — |
| stmt_466 | StmtNode | assignment | 0x5f438c | 233 |
| expr_467 | ExprNode | (ram, 0xcd3e11, 1) (ram, 0xcd3e11, 1), (const, 0x116, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x5f438c | 234 |
| expr_469 | ExprNode | (ram, 0xcd3e11, 1) (ram, 0xcd3e11, 1) | — | — |
| stmt_470 | StmtNode | assignment | 0x5f438c | 235 |
| expr_471 | ExprNode | (ram, 0xcd7670, 4) (ram, 0xcd7670, 4), (const, 0x116, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x5f438c | 236 |
| expr_473 | ExprNode | (ram, 0xcd7670, 4) (ram, 0xcd7670, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5f4238 | (unique, 0x1000007a, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x1000007a, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 1 | 0x5f4238 | (unique, 0x10000092, 8) = ptrsub((unique, 0x1000007a, 8), (const, 0x0, 8)) | (unique, 0x10000092, 8) | (unique, 0x1000007a, 8), (const, 0x0, 8) | inferred |
| 2 | 0x5f4238 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000092, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000092, 8), (const, 0x8, 8) | inferred |
| 3 | 0x5f423c | (unique, 0x23700, 8) = ptrsub((ram, 0xcba8e8, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (ram, 0xcba8e8, 8), (const, 0x30, 8) | inferred |
| 4 | 0x5f4240 | (register, 0x108, 1) = int_notequal((ram, 0xcba8e8, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (ram, 0xcba8e8, 8), (const, 0x0, 8) | inferred |
| 5 | 0x5f4244 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 6 | 0x5f4244 | (unique, 0x3b500, 8) = phi((unique, 0x100001ea, 8), (unique, 0x100001f2, 8)) | (unique, 0x3b500, 8) | (unique, 0x100001ea, 8), (unique, 0x100001f2, 8) | inferred |
| 7 | 0x5f4244 | (unique, 0x100001ea, 8) = copy((unique, 0x100001fa, 8)) | (unique, 0x100001ea, 8) | (unique, 0x100001fa, 8) | inferred |
| 8 | 0x5f4244 | (unique, 0x100001f2, 8) = copy((unique, 0x10000202, 8)) | (unique, 0x100001f2, 8) | (unique, 0x10000202, 8) | inferred |
| 9 | 0x5f4244 | (unique, 0x100001fa, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001fa, 8) | (unique, 0x23700, 8) | inferred |
| 10 | 0x5f4244 | (unique, 0x10000202, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000202, 8) | (unique, 0x23700, 8) | inferred |
| 11 | 0x5f424c | (unique, 0x10000067, 12) = *((const, 0x1b1, 4)) | (unique, 0x10000067, 12) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 12 | 0x5f4250 | (register, 0x4000, 4) = (ram, 0x31a690, 8)((unique, 0x1000020a, 12)) | (register, 0x4000, 4) | (ram, 0x31a690, 8), (unique, 0x1000020a, 12) | inferred |
| 13 | 0x5f4250 | (ram, 0x986368, 4) = indirect((ram, 0x986368, 4), (const, 0x44, 4)) | (ram, 0x986368, 4) | (ram, 0x986368, 4), (const, 0x44, 4) | inferred |
| 14 | 0x5f4250 | (ram, 0xcba8e4, 4) = indirect((ram, 0xcba8e4, 4), (const, 0x44, 4)) | (ram, 0xcba8e4, 4) | (ram, 0xcba8e4, 4), (const, 0x44, 4) | inferred |
| 15 | 0x5f4250 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x44, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x44, 4) | inferred |
| 16 | 0x5f4250 | (ram, 0xcbb200, 8) = indirect((ram, 0xcbb200, 8), (const, 0x44, 4)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8), (const, 0x44, 4) | inferred |
| 17 | 0x5f4250 | (ram, 0xccf8d0, 8) = indirect((ram, 0xccf8d0, 8), (const, 0x44, 4)) | (ram, 0xccf8d0, 8) | (ram, 0xccf8d0, 8), (const, 0x44, 4) | inferred |
| 18 | 0x5f4250 | (ram, 0xccf8d8, 4) = indirect((ram, 0xccf8d8, 4), (const, 0x44, 4)) | (ram, 0xccf8d8, 4) | (ram, 0xccf8d8, 4), (const, 0x44, 4) | inferred |
| 19 | 0x5f4250 | (ram, 0xccf8dc, 4) = indirect((ram, 0xccf8dc, 4), (const, 0x44, 4)) | (ram, 0xccf8dc, 4) | (ram, 0xccf8dc, 4), (const, 0x44, 4) | inferred |
| 20 | 0x5f4250 | (ram, 0xccf8e0, 4) = indirect((ram, 0xccf8e0, 4), (const, 0x44, 4)) | (ram, 0xccf8e0, 4) | (ram, 0xccf8e0, 4), (const, 0x44, 4) | inferred |
| 21 | 0x5f4250 | (ram, 0xccf8e4, 4) = indirect((ram, 0xccf8e4, 4), (const, 0x44, 4)) | (ram, 0xccf8e4, 4) | (ram, 0xccf8e4, 4), (const, 0x44, 4) | inferred |
| 22 | 0x5f4250 | (ram, 0xccf8e8, 4) = indirect((ram, 0xccf8e8, 4), (const, 0x44, 4)) | (ram, 0xccf8e8, 4) | (ram, 0xccf8e8, 4), (const, 0x44, 4) | inferred |
| 23 | 0x5f4250 | (ram, 0xccf8ec, 4) = indirect((ram, 0xccf8ec, 4), (const, 0x44, 4)) | (ram, 0xccf8ec, 4) | (ram, 0xccf8ec, 4), (const, 0x44, 4) | inferred |
| 24 | 0x5f4250 | (ram, 0xcd3df1, 1) = indirect((ram, 0xcd3df1, 1), (const, 0x44, 4)) | (ram, 0xcd3df1, 1) | (ram, 0xcd3df1, 1), (const, 0x44, 4) | inferred |
| 25 | 0x5f4250 | (ram, 0xcd3e00, 8) = indirect((ram, 0xcd3e00, 8), (const, 0x44, 4)) | (ram, 0xcd3e00, 8) | (ram, 0xcd3e00, 8), (const, 0x44, 4) | inferred |
| 26 | 0x5f4250 | (ram, 0xcd3e08, 8) = indirect((ram, 0xcd3e08, 8), (const, 0x44, 4)) | (ram, 0xcd3e08, 8) | (ram, 0xcd3e08, 8), (const, 0x44, 4) | inferred |
| 27 | 0x5f4250 | (ram, 0xcd3e10, 1) = indirect((ram, 0xcd3e10, 1), (const, 0x44, 4)) | (ram, 0xcd3e10, 1) | (ram, 0xcd3e10, 1), (const, 0x44, 4) | inferred |
| 28 | 0x5f4250 | (ram, 0xcd3e11, 1) = indirect((ram, 0xcd3e11, 1), (const, 0x44, 4)) | (ram, 0xcd3e11, 1) | (ram, 0xcd3e11, 1), (const, 0x44, 4) | inferred |
| 29 | 0x5f4250 | (ram, 0xcd7670, 4) = indirect((ram, 0xcd7670, 4), (const, 0x44, 4)) | (ram, 0xcd7670, 4) | (ram, 0xcd7670, 4), (const, 0x44, 4) | inferred |
| 30 | 0x5f4250 | (unique, 0x1000020a, 12) = cast((unique, 0x10000067, 12)) | (unique, 0x1000020a, 12) | (unique, 0x10000067, 12) | inferred |
| 31 | 0x5f4260 | (unique, 0x7e800, 4) = int_and((register, 0x4000, 4), (const, 0x880, 4)) | (unique, 0x7e800, 4) | (register, 0x4000, 4), (const, 0x880, 4) | inferred |
| 32 | 0x5f4260 | (register, 0x108, 1) = int_notequal((unique, 0x7e800, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7e800, 4), (const, 0x0, 4) | inferred |
| 33 | 0x5f426c | (register, 0x4040, 1) = copy((const, 0x1, 1)) | (register, 0x4040, 1) | (const, 0x1, 1) | inferred |
| 34 | 0x5f4270 | (unique, 0x30900, 4) = int_right((register, 0x4000, 4), (const, 0x7, 4)) | (unique, 0x30900, 4) | (register, 0x4000, 4), (const, 0x7, 4) | inferred |
| 35 | 0x5f4270 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 36 | 0x5f4270 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 37 | 0x5f4270 | if ((unique, 0x30c00, 1)) goto (ram, 0x5f4278, 1) |  | (ram, 0x5f4278, 1), (unique, 0x30c00, 1) | inferred |
| 38 | 0x5f4274 | (unique, 0x7f00, 4) = int_right((register, 0x4000, 4), (const, 0xb, 4)) | (unique, 0x7f00, 4) | (register, 0x4000, 4), (const, 0xb, 4) | inferred |
| 39 | 0x5f4274 | (unique, 0x10000076, 1) = int_xor((unique, 0x10000078, 1), (const, 0xff, 1)) | (unique, 0x10000076, 1) | (unique, 0x10000078, 1), (const, 0xff, 1) | inferred |
| 40 | 0x5f4274 | (unique, 0x10000216, 1) = int_and((unique, 0x10000076, 1), (const, 0x1, 1)) | (unique, 0x10000216, 1) | (unique, 0x10000076, 1), (const, 0x1, 1) | inferred |
| 41 | 0x5f4274 | (unique, 0x10000078, 1) = subpiece((unique, 0x7f00, 4), (const, 0x0, 4)) | (unique, 0x10000078, 1) | (unique, 0x7f00, 4), (const, 0x0, 4) | inferred |
| 42 | 0x5f4274 | (unique, 0x2b900, 1) = cast((unique, 0x10000216, 1)) | (unique, 0x2b900, 1) | (unique, 0x10000216, 1) | inferred |
| 43 | 0x5f4278 | (register, 0x4040, 1) = phi((register, 0x4040, 1), (unique, 0x2b900, 1)) | (register, 0x4040, 1) | (register, 0x4040, 1), (unique, 0x2b900, 1) | inferred |
| 44 | 0x5f4298 | (ram, 0xcd3df1, 1) = copy((const, 0x0, 1)) | (ram, 0xcd3df1, 1) | (const, 0x0, 1) | inferred |
| 45 | 0x5f42a8 | (register, 0x5000, 4) = float_mult((ram, 0xcd7670, 4), (const, 0x41200000, 4)) | (register, 0x5000, 4) | (ram, 0xcd7670, 4), (const, 0x41200000, 4) | inferred |
| 46 | 0x5f42b0 | (ram, 0x322650, 8)() |  | (ram, 0x322650, 8) | inferred |
| 47 | 0x5f42b0 | (ram, 0x986368, 4) = indirect((register, 0x5000, 4), (const, 0x86, 4)) | (ram, 0x986368, 4) | (register, 0x5000, 4), (const, 0x86, 4) | inferred |
| 48 | 0x5f42b0 | (ram, 0xcba8e4, 4) = indirect((ram, 0xcba8e4, 4), (const, 0x86, 4)) | (ram, 0xcba8e4, 4) | (ram, 0xcba8e4, 4), (const, 0x86, 4) | inferred |
| 49 | 0x5f42b0 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x86, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x86, 4) | inferred |
| 50 | 0x5f42b0 | (ram, 0xcbb200, 8) = indirect((ram, 0xcbb200, 8), (const, 0x86, 4)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8), (const, 0x86, 4) | inferred |
| 51 | 0x5f42b0 | (ram, 0xccf8d0, 8) = indirect((ram, 0xccf8d0, 8), (const, 0x86, 4)) | (ram, 0xccf8d0, 8) | (ram, 0xccf8d0, 8), (const, 0x86, 4) | inferred |
| 52 | 0x5f42b0 | (ram, 0xccf8d8, 4) = indirect((ram, 0xccf8d8, 4), (const, 0x86, 4)) | (ram, 0xccf8d8, 4) | (ram, 0xccf8d8, 4), (const, 0x86, 4) | inferred |
| 53 | 0x5f42b0 | (ram, 0xccf8dc, 4) = indirect((ram, 0xccf8dc, 4), (const, 0x86, 4)) | (ram, 0xccf8dc, 4) | (ram, 0xccf8dc, 4), (const, 0x86, 4) | inferred |
| 54 | 0x5f42b0 | (ram, 0xccf8e0, 4) = indirect((ram, 0xccf8e0, 4), (const, 0x86, 4)) | (ram, 0xccf8e0, 4) | (ram, 0xccf8e0, 4), (const, 0x86, 4) | inferred |
| 55 | 0x5f42b0 | (ram, 0xccf8e4, 4) = indirect((ram, 0xccf8e4, 4), (const, 0x86, 4)) | (ram, 0xccf8e4, 4) | (ram, 0xccf8e4, 4), (const, 0x86, 4) | inferred |
| 56 | 0x5f42b0 | (ram, 0xccf8e8, 4) = indirect((ram, 0xccf8e8, 4), (const, 0x86, 4)) | (ram, 0xccf8e8, 4) | (ram, 0xccf8e8, 4), (const, 0x86, 4) | inferred |
| 57 | 0x5f42b0 | (ram, 0xccf8ec, 4) = indirect((ram, 0xccf8ec, 4), (const, 0x86, 4)) | (ram, 0xccf8ec, 4) | (ram, 0xccf8ec, 4), (const, 0x86, 4) | inferred |
| 58 | 0x5f42b0 | (ram, 0xcd3df1, 1) = indirect((ram, 0xcd3df1, 1), (const, 0x86, 4)) | (ram, 0xcd3df1, 1) | (ram, 0xcd3df1, 1), (const, 0x86, 4) | inferred |
| 59 | 0x5f42b0 | (ram, 0xcd3e00, 8) = indirect((ram, 0xcd3e00, 8), (const, 0x86, 4)) | (ram, 0xcd3e00, 8) | (ram, 0xcd3e00, 8), (const, 0x86, 4) | inferred |
| 60 | 0x5f42b0 | (ram, 0xcd3e08, 8) = indirect((ram, 0xcd3e08, 8), (const, 0x86, 4)) | (ram, 0xcd3e08, 8) | (ram, 0xcd3e08, 8), (const, 0x86, 4) | inferred |
| 61 | 0x5f42b0 | (ram, 0xcd3e10, 1) = indirect((register, 0x4040, 1), (const, 0x86, 4)) | (ram, 0xcd3e10, 1) | (register, 0x4040, 1), (const, 0x86, 4) | inferred |
| 62 | 0x5f42b0 | (ram, 0xcd3e11, 1) = indirect((register, 0x108, 1), (const, 0x86, 4)) | (ram, 0xcd3e11, 1) | (register, 0x108, 1), (const, 0x86, 4) | inferred |
| 63 | 0x5f42b0 | (ram, 0xcd7670, 4) = indirect((ram, 0xcd7670, 4), (const, 0x86, 4)) | (ram, 0xcd7670, 4) | (ram, 0xcd7670, 4), (const, 0x86, 4) | inferred |
| 64 | 0x5f42d0 | (ram, 0xccf8e4, 4) = copy((const, 0x0, 4)) | (ram, 0xccf8e4, 4) | (const, 0x0, 4) | inferred |
| 65 | 0x5f42d4 | (ram, 0xccf8e8, 4) = copy((const, 0x0, 4)) | (ram, 0xccf8e8, 4) | (const, 0x0, 4) | inferred |
| 66 | 0x5f42d8 | (ram, 0xccf8ec, 4) = copy((const, 0x0, 4)) | (ram, 0xccf8ec, 4) | (const, 0x0, 4) | inferred |
| 67 | 0x5f42dc | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 68 | 0x5f42dc | (ram, 0x986368, 4) = indirect((ram, 0x986368, 4), (const, 0x9b, 4)) | (ram, 0x986368, 4) | (ram, 0x986368, 4), (const, 0x9b, 4) | inferred |
| 69 | 0x5f42dc | (ram, 0xcba8e4, 4) = indirect((ram, 0xcba8e4, 4), (const, 0x9b, 4)) | (ram, 0xcba8e4, 4) | (ram, 0xcba8e4, 4), (const, 0x9b, 4) | inferred |
| 70 | 0x5f42dc | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x9b, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x9b, 4) | inferred |
| 71 | 0x5f42dc | (ram, 0xcbb200, 8) = indirect((ram, 0xcbb200, 8), (const, 0x9b, 4)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8), (const, 0x9b, 4) | inferred |
| 72 | 0x5f42dc | (ram, 0xccf8d0, 8) = indirect((ram, 0xccf8d0, 8), (const, 0x9b, 4)) | (ram, 0xccf8d0, 8) | (ram, 0xccf8d0, 8), (const, 0x9b, 4) | inferred |
| 73 | 0x5f42dc | (ram, 0xccf8d8, 4) = indirect((ram, 0xccf8d8, 4), (const, 0x9b, 4)) | (ram, 0xccf8d8, 4) | (ram, 0xccf8d8, 4), (const, 0x9b, 4) | inferred |
| 74 | 0x5f42dc | (ram, 0xccf8dc, 4) = indirect((ram, 0xccf8dc, 4), (const, 0x9b, 4)) | (ram, 0xccf8dc, 4) | (ram, 0xccf8dc, 4), (const, 0x9b, 4) | inferred |
| 75 | 0x5f42dc | (ram, 0xccf8e0, 4) = indirect((ram, 0xccf8e0, 4), (const, 0x9b, 4)) | (ram, 0xccf8e0, 4) | (ram, 0xccf8e0, 4), (const, 0x9b, 4) | inferred |
| 76 | 0x5f42dc | (ram, 0xccf8e4, 4) = indirect((ram, 0xccf8e4, 4), (const, 0x9b, 4)) | (ram, 0xccf8e4, 4) | (ram, 0xccf8e4, 4), (const, 0x9b, 4) | inferred |
| 77 | 0x5f42dc | (ram, 0xccf8e8, 4) = indirect((ram, 0xccf8e8, 4), (const, 0x9b, 4)) | (ram, 0xccf8e8, 4) | (ram, 0xccf8e8, 4), (const, 0x9b, 4) | inferred |
| 78 | 0x5f42dc | (ram, 0xccf8ec, 4) = indirect((ram, 0xccf8ec, 4), (const, 0x9b, 4)) | (ram, 0xccf8ec, 4) | (ram, 0xccf8ec, 4), (const, 0x9b, 4) | inferred |
| 79 | 0x5f42dc | (ram, 0xcd3df1, 1) = indirect((ram, 0xcd3df1, 1), (const, 0x9b, 4)) | (ram, 0xcd3df1, 1) | (ram, 0xcd3df1, 1), (const, 0x9b, 4) | inferred |
| 80 | 0x5f42dc | (ram, 0xcd3e00, 8) = indirect((ram, 0xcd3e00, 8), (const, 0x9b, 4)) | (ram, 0xcd3e00, 8) | (ram, 0xcd3e00, 8), (const, 0x9b, 4) | inferred |
| 81 | 0x5f42dc | (ram, 0xcd3e08, 8) = indirect((ram, 0xcd3e08, 8), (const, 0x9b, 4)) | (ram, 0xcd3e08, 8) | (ram, 0xcd3e08, 8), (const, 0x9b, 4) | inferred |
| 82 | 0x5f42dc | (ram, 0xcd3e10, 1) = indirect((ram, 0xcd3e10, 1), (const, 0x9b, 4)) | (ram, 0xcd3e10, 1) | (ram, 0xcd3e10, 1), (const, 0x9b, 4) | inferred |
| 83 | 0x5f42dc | (ram, 0xcd3e11, 1) = indirect((ram, 0xcd3e11, 1), (const, 0x9b, 4)) | (ram, 0xcd3e11, 1) | (ram, 0xcd3e11, 1), (const, 0x9b, 4) | inferred |
| 84 | 0x5f42dc | (ram, 0xcd7670, 4) = indirect((ram, 0xcd7670, 4), (const, 0x9b, 4)) | (ram, 0xcd7670, 4) | (ram, 0xcd7670, 4), (const, 0x9b, 4) | inferred |
| 85 | 0x5f42e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 86 | 0x5f42e0 | (unique, 0x100000aa, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000aa, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 87 | 0x5f42e0 | (unique, 0x1000011a, 8) = ptrsub((unique, 0x100000aa, 8), (const, 0x0, 8)) | (unique, 0x1000011a, 8) | (unique, 0x100000aa, 8), (const, 0x0, 8) | inferred |
| 88 | 0x5f42e0 | (unique, 0x10000152, 8) = ptrsub((unique, 0x1000011a, 8), (const, 0x0, 8)) | (unique, 0x10000152, 8) | (unique, 0x1000011a, 8), (const, 0x0, 8) | inferred |
| 89 | 0x5f42e0 | (unique, 0x1000017a, 8) = ptrsub((unique, 0x10000152, 8), (const, 0x0, 8)) | (unique, 0x1000017a, 8) | (unique, 0x10000152, 8), (const, 0x0, 8) | inferred |
| 90 | 0x5f42e0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000017a, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000017a, 8), (const, 0x18, 8) | inferred |
| 91 | 0x5f42e4 | (unique, 0x100000ba, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ba, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 92 | 0x5f42e4 | (unique, 0x1000012a, 8) = ptrsub((unique, 0x100000ba, 8), (const, 0x0, 8)) | (unique, 0x1000012a, 8) | (unique, 0x100000ba, 8), (const, 0x0, 8) | inferred |
| 93 | 0x5f42e4 | (unique, 0x10000162, 8) = ptrsub((unique, 0x1000012a, 8), (const, 0x0, 8)) | (unique, 0x10000162, 8) | (unique, 0x1000012a, 8), (const, 0x0, 8) | inferred |
| 94 | 0x5f42e4 | (unique, 0x1000018a, 8) = ptrsub((unique, 0x10000162, 8), (const, 0x0, 8)) | (unique, 0x1000018a, 8) | (unique, 0x10000162, 8), (const, 0x0, 8) | inferred |
| 95 | 0x5f42e4 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000018a, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000018a, 8), (const, 0x8, 8) | inferred |
| 96 | 0x5f42e8 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 97 | 0x5f42ec | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 98 | 0x5f42f0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 99 | 0x5f42f0 | (unique, 0x3b500, 8) = phi((unique, 0x100001da, 8), (unique, 0x100001e2, 8)) | (unique, 0x3b500, 8) | (unique, 0x100001da, 8), (unique, 0x100001e2, 8) | inferred |
| 100 | 0x5f42f0 | (unique, 0x100001da, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100001da, 8) | (unique, 0x23700, 8) | inferred |
| 101 | 0x5f42f0 | (unique, 0x100001e2, 8) = copy((unique, 0x10000217, 8)) | (unique, 0x100001e2, 8) | (unique, 0x10000217, 8) | inferred |
| 102 | 0x5f42f0 | (unique, 0x10000217, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000217, 8) | (unique, 0x23700, 8) | inferred |
| 103 | 0x5f42f8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 104 | 0x5f42f8 | (unique, 0x100000d2, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000d2, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 105 | 0x5f42f8 | (unique, 0x1000013a, 8) = ptrsub((unique, 0x100000d2, 8), (const, 0x0, 8)) | (unique, 0x1000013a, 8) | (unique, 0x100000d2, 8), (const, 0x0, 8) | inferred |
| 106 | 0x5f42f8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000013a, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000013a, 8), (const, 0x8, 8) | inferred |
| 107 | 0x5f4304 | (unique, 0x100001aa, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001aa, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 108 | 0x5f4304 | (unique, 0x100001b2, 8) = ptrsub((unique, 0x100001aa, 8), (const, 0x0, 8)) | (unique, 0x100001b2, 8) | (unique, 0x100001aa, 8), (const, 0x0, 8) | inferred |
| 109 | 0x5f4304 | (unique, 0x100001ba, 8) = ptrsub((unique, 0x100001b2, 8), (const, 0x0, 8)) | (unique, 0x100001ba, 8) | (unique, 0x100001b2, 8), (const, 0x0, 8) | inferred |
| 110 | 0x5f4304 | (unique, 0x100001c2, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001c2, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 111 | 0x5f4304 | (unique, 0x100001ca, 8) = ptrsub((unique, 0x100001c2, 8), (const, 0x0, 8)) | (unique, 0x100001ca, 8) | (unique, 0x100001c2, 8), (const, 0x0, 8) | inferred |
| 112 | 0x5f4304 | (unique, 0x100001d2, 8) = ptrsub((unique, 0x100001ca, 8), (const, 0x4, 8)) | (unique, 0x100001d2, 8) | (unique, 0x100001ca, 8), (const, 0x4, 8) | inferred |
| 113 | 0x5f4304 | (register, 0x4048, 8) = piece((register, 0x404c, 4), (register, 0x4048, 4)) | (register, 0x4048, 8) | (register, 0x404c, 4), (register, 0x4048, 4) | inferred |
| 114 | 0x5f4304 | (register, 0x4048, 4) = *((const, 0x1b1, 4)) | (register, 0x4048, 4) | (const, 0x1b1, 4), (unique, 0x100001ba, 8) | exact |
| 115 | 0x5f4304 | (register, 0x404c, 4) = *((const, 0x1b1, 4)) | (register, 0x404c, 4) | (const, 0x1b1, 4), (unique, 0x100001d2, 8) | exact |
| 116 | 0x5f4310 | (unique, 0x31600, 1) = int_equal((ram, 0xcba8e8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xcba8e8, 8), (const, 0x0, 8) | inferred |
| 117 | 0x5f4310 | if ((unique, 0x31600, 1)) goto (ram, 0x5f4324, 1) |  | (ram, 0x5f4324, 1), (unique, 0x31600, 1) | inferred |
| 118 | 0x5f4314 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 119 | 0x5f4314 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 120 | 0x5f4314 | (unique, 0xef00, 8) = ptrsub((ram, 0xcba8e8, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (ram, 0xcba8e8, 8), (const, 0x10, 8) | inferred |
| 121 | 0x5f4314 | (unique, 0x1a2300, 8) = ptrsub((ram, 0xcba8e8, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (ram, 0xcba8e8, 8), (const, 0x14, 8) | inferred |
| 122 | 0x5f4318 | (register, 0x5020, 4) = float_neg((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 123 | 0x5f431c | (register, 0x5000, 4) = (ram, 0x31c930, 8)((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 124 | 0x5f431c | (ram, 0x986368, 4) = indirect((ram, 0x986368, 4), (const, 0xdc, 4)) | (ram, 0x986368, 4) | (ram, 0x986368, 4), (const, 0xdc, 4) | inferred |
| 125 | 0x5f431c | (ram, 0xcba8e4, 4) = indirect((ram, 0xcba8e4, 4), (const, 0xdc, 4)) | (ram, 0xcba8e4, 4) | (ram, 0xcba8e4, 4), (const, 0xdc, 4) | inferred |
| 126 | 0x5f431c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xdc, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xdc, 4) | inferred |
| 127 | 0x5f431c | (ram, 0xcbb200, 8) = indirect((ram, 0xcbb200, 8), (const, 0xdc, 4)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8), (const, 0xdc, 4) | inferred |
| 128 | 0x5f431c | (ram, 0xccf8d0, 8) = indirect((register, 0x4048, 8), (const, 0xdc, 4)) | (ram, 0xccf8d0, 8) | (register, 0x4048, 8), (const, 0xdc, 4) | inferred |
| 129 | 0x5f431c | (ram, 0xccf8d8, 4) = indirect((unique, 0x48f00, 4), (const, 0xdc, 4)) | (ram, 0xccf8d8, 4) | (unique, 0x48f00, 4), (const, 0xdc, 4) | inferred |
| 130 | 0x5f431c | (ram, 0xccf8dc, 4) = indirect((ram, 0xccf8dc, 4), (const, 0xdc, 4)) | (ram, 0xccf8dc, 4) | (ram, 0xccf8dc, 4), (const, 0xdc, 4) | inferred |
| 131 | 0x5f431c | (ram, 0xccf8e0, 4) = indirect((ram, 0xccf8e0, 4), (const, 0xdc, 4)) | (ram, 0xccf8e0, 4) | (ram, 0xccf8e0, 4), (const, 0xdc, 4) | inferred |
| 132 | 0x5f431c | (ram, 0xccf8e4, 4) = indirect((ram, 0xccf8e4, 4), (const, 0xdc, 4)) | (ram, 0xccf8e4, 4) | (ram, 0xccf8e4, 4), (const, 0xdc, 4) | inferred |
| 133 | 0x5f431c | (ram, 0xccf8e8, 4) = indirect((ram, 0xccf8e8, 4), (const, 0xdc, 4)) | (ram, 0xccf8e8, 4) | (ram, 0xccf8e8, 4), (const, 0xdc, 4) | inferred |
| 134 | 0x5f431c | (ram, 0xccf8ec, 4) = indirect((ram, 0xccf8ec, 4), (const, 0xdc, 4)) | (ram, 0xccf8ec, 4) | (ram, 0xccf8ec, 4), (const, 0xdc, 4) | inferred |
| 135 | 0x5f431c | (ram, 0xcd3df1, 1) = indirect((ram, 0xcd3df1, 1), (const, 0xdc, 4)) | (ram, 0xcd3df1, 1) | (ram, 0xcd3df1, 1), (const, 0xdc, 4) | inferred |
| 136 | 0x5f431c | (ram, 0xcd3e00, 8) = indirect((ram, 0xcd3e00, 8), (const, 0xdc, 4)) | (ram, 0xcd3e00, 8) | (ram, 0xcd3e00, 8), (const, 0xdc, 4) | inferred |
| 137 | 0x5f431c | (ram, 0xcd3e08, 8) = indirect((ram, 0xcd3e08, 8), (const, 0xdc, 4)) | (ram, 0xcd3e08, 8) | (ram, 0xcd3e08, 8), (const, 0xdc, 4) | inferred |
| 138 | 0x5f431c | (ram, 0xcd3e10, 1) = indirect((ram, 0xcd3e10, 1), (const, 0xdc, 4)) | (ram, 0xcd3e10, 1) | (ram, 0xcd3e10, 1), (const, 0xdc, 4) | inferred |
| 139 | 0x5f431c | (ram, 0xcd3e11, 1) = indirect((ram, 0xcd3e11, 1), (const, 0xdc, 4)) | (ram, 0xcd3e11, 1) | (ram, 0xcd3e11, 1), (const, 0xdc, 4) | inferred |
| 140 | 0x5f431c | (ram, 0xcd7670, 4) = indirect((ram, 0xcd7670, 4), (const, 0xdc, 4)) | (ram, 0xcd7670, 4) | (ram, 0xcd7670, 4), (const, 0xdc, 4) | inferred |
| 141 | 0x5f4320 | branch((ram, 0x5f4334, 1)) |  | (ram, 0x5f4334, 1) | inferred |
| 142 | 0x5f4330 | (register, 0x5000, 4) = float_add((ram, 0xcba8e4, 4), (const, 0x40490fd0, 4)) | (register, 0x5000, 4) | (ram, 0xcba8e4, 4), (const, 0x40490fd0, 4) | inferred |
| 143 | 0x5f4334 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 144 | 0x5f4334 | (ram, 0x986368, 4) = phi((ram, 0x986368, 4), (ram, 0x986368, 4)) | (ram, 0x986368, 4) | (ram, 0x986368, 4), (ram, 0x986368, 4) | inferred |
| 145 | 0x5f4334 | (ram, 0xcba8e4, 4) = phi((ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4)) | (ram, 0xcba8e4, 4) | (ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4) | inferred |
| 146 | 0x5f4334 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 147 | 0x5f4334 | (ram, 0xcbb200, 8) = phi((ram, 0xcbb200, 8), (ram, 0xcbb200, 8)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8), (ram, 0xcbb200, 8) | inferred |
| 148 | 0x5f4334 | (ram, 0xccf8d0, 8) = phi((ram, 0xccf8d0, 8), (register, 0x4048, 8)) | (ram, 0xccf8d0, 8) | (ram, 0xccf8d0, 8), (register, 0x4048, 8) | inferred |
| 149 | 0x5f4334 | (ram, 0xccf8d8, 4) = phi((ram, 0xccf8d8, 4), (unique, 0x48f00, 4)) | (ram, 0xccf8d8, 4) | (ram, 0xccf8d8, 4), (unique, 0x48f00, 4) | inferred |
| 150 | 0x5f4334 | (ram, 0xccf8e4, 4) = phi((ram, 0xccf8e4, 4), (ram, 0xccf8e4, 4)) | (ram, 0xccf8e4, 4) | (ram, 0xccf8e4, 4), (ram, 0xccf8e4, 4) | inferred |
| 151 | 0x5f4334 | (ram, 0xccf8e8, 4) = phi((ram, 0xccf8e8, 4), (ram, 0xccf8e8, 4)) | (ram, 0xccf8e8, 4) | (ram, 0xccf8e8, 4), (ram, 0xccf8e8, 4) | inferred |
| 152 | 0x5f4334 | (ram, 0xccf8ec, 4) = phi((ram, 0xccf8ec, 4), (ram, 0xccf8ec, 4)) | (ram, 0xccf8ec, 4) | (ram, 0xccf8ec, 4), (ram, 0xccf8ec, 4) | inferred |
| 153 | 0x5f4334 | (ram, 0xcd3df1, 1) = phi((ram, 0xcd3df1, 1), (ram, 0xcd3df1, 1)) | (ram, 0xcd3df1, 1) | (ram, 0xcd3df1, 1), (ram, 0xcd3df1, 1) | inferred |
| 154 | 0x5f4334 | (ram, 0xcd3e10, 1) = phi((ram, 0xcd3e10, 1), (ram, 0xcd3e10, 1)) | (ram, 0xcd3e10, 1) | (ram, 0xcd3e10, 1), (ram, 0xcd3e10, 1) | inferred |
| 155 | 0x5f4334 | (ram, 0xcd3e11, 1) = phi((ram, 0xcd3e11, 1), (ram, 0xcd3e11, 1)) | (ram, 0xcd3e11, 1) | (ram, 0xcd3e11, 1), (ram, 0xcd3e11, 1) | inferred |
| 156 | 0x5f4334 | (ram, 0xcd7670, 4) = phi((ram, 0xcd7670, 4), (ram, 0xcd7670, 4)) | (ram, 0xcd7670, 4) | (ram, 0xcd7670, 4), (ram, 0xcd7670, 4) | inferred |
| 157 | 0x5f4364 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 158 | 0x5f4364 | (unique, 0xc000, 8) = ptrsub((ram, 0xcbb200, 8), (const, 0xac, 8)) | (unique, 0xc000, 8) | (ram, 0xcbb200, 8), (const, 0xac, 8) | inferred |
| 159 | 0x5f4370 | (unique, 0x10000082, 8) = ptrsub((const, 0x0, 8), (const, 0xe2d638, 8)) | (unique, 0x10000082, 8) | (const, 0x0, 8), (const, 0xe2d638, 8) | inferred |
| 160 | 0x5f4370 | (unique, 0x1000021f, 8) = ptradd((unique, 0x10000082, 8), (const, 0x18, 8), (const, 0x4, 8)) | (unique, 0x1000021f, 8) | (unique, 0x10000082, 8), (const, 0x18, 8), (const, 0x4, 8) | inferred |
| 161 | 0x5f4370 | (ram, 0xcd3e00, 8) = cast((unique, 0x1000021f, 8)) | (ram, 0xcd3e00, 8) | (unique, 0x1000021f, 8) | inferred |
| 162 | 0x5f4378 | (unique, 0x1000008a, 8) = ptrsub((const, 0x0, 8), (const, 0xe2d638, 8)) | (unique, 0x1000008a, 8) | (const, 0x0, 8), (const, 0xe2d638, 8) | inferred |
| 163 | 0x5f4378 | (unique, 0x10000227, 8) = ptradd((unique, 0x1000008a, 8), (const, 0x2000, 8), (const, 0x4, 8)) | (unique, 0x10000227, 8) | (unique, 0x1000008a, 8), (const, 0x2000, 8), (const, 0x4, 8) | inferred |
| 164 | 0x5f4378 | (ram, 0xcd3e08, 8) = cast((unique, 0x10000227, 8)) | (ram, 0xcd3e08, 8) | (unique, 0x10000227, 8) | inferred |
| 165 | 0x5f437c | (ram, 0x5f43bc, 8)() |  | (ram, 0x5f43bc, 8) | inferred |
| 166 | 0x5f437c | (ram, 0x986368, 4) = indirect((ram, 0x986368, 4), (const, 0x10a, 4)) | (ram, 0x986368, 4) | (ram, 0x986368, 4), (const, 0x10a, 4) | inferred |
| 167 | 0x5f437c | (ram, 0xcba8e4, 4) = indirect((ram, 0xcba8e4, 4), (const, 0x10a, 4)) | (ram, 0xcba8e4, 4) | (ram, 0xcba8e4, 4), (const, 0x10a, 4) | inferred |
| 168 | 0x5f437c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x10a, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x10a, 4) | inferred |
| 169 | 0x5f437c | (ram, 0xcbb200, 8) = indirect((ram, 0xcbb200, 8), (const, 0x10a, 4)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8), (const, 0x10a, 4) | inferred |
| 170 | 0x5f437c | (ram, 0xccf8d0, 8) = indirect((ram, 0xccf8d0, 8), (const, 0x10a, 4)) | (ram, 0xccf8d0, 8) | (ram, 0xccf8d0, 8), (const, 0x10a, 4) | inferred |
| 171 | 0x5f437c | (ram, 0xccf8d8, 4) = indirect((ram, 0xccf8d8, 4), (const, 0x10a, 4)) | (ram, 0xccf8d8, 4) | (ram, 0xccf8d8, 4), (const, 0x10a, 4) | inferred |
| 172 | 0x5f437c | (ram, 0xccf8dc, 4) = indirect((register, 0x5000, 4), (const, 0x10a, 4)) | (ram, 0xccf8dc, 4) | (register, 0x5000, 4), (const, 0x10a, 4) | inferred |
| 173 | 0x5f437c | (ram, 0xccf8e0, 4) = indirect((unique, 0x48f00, 4), (const, 0x10a, 4)) | (ram, 0xccf8e0, 4) | (unique, 0x48f00, 4), (const, 0x10a, 4) | inferred |
| 174 | 0x5f437c | (ram, 0xccf8e4, 4) = indirect((ram, 0xccf8e4, 4), (const, 0x10a, 4)) | (ram, 0xccf8e4, 4) | (ram, 0xccf8e4, 4), (const, 0x10a, 4) | inferred |
| 175 | 0x5f437c | (ram, 0xccf8e8, 4) = indirect((ram, 0xccf8e8, 4), (const, 0x10a, 4)) | (ram, 0xccf8e8, 4) | (ram, 0xccf8e8, 4), (const, 0x10a, 4) | inferred |
| 176 | 0x5f437c | (ram, 0xccf8ec, 4) = indirect((ram, 0xccf8ec, 4), (const, 0x10a, 4)) | (ram, 0xccf8ec, 4) | (ram, 0xccf8ec, 4), (const, 0x10a, 4) | inferred |
| 177 | 0x5f437c | (ram, 0xcd3df1, 1) = indirect((ram, 0xcd3df1, 1), (const, 0x10a, 4)) | (ram, 0xcd3df1, 1) | (ram, 0xcd3df1, 1), (const, 0x10a, 4) | inferred |
| 178 | 0x5f437c | (ram, 0xcd3e00, 8) = indirect((ram, 0xcd3e00, 8), (const, 0x10a, 4)) | (ram, 0xcd3e00, 8) | (ram, 0xcd3e00, 8), (const, 0x10a, 4) | inferred |
| 179 | 0x5f437c | (ram, 0xcd3e08, 8) = indirect((ram, 0xcd3e08, 8), (const, 0x10a, 4)) | (ram, 0xcd3e08, 8) | (ram, 0xcd3e08, 8), (const, 0x10a, 4) | inferred |
| 180 | 0x5f437c | (ram, 0xcd3e10, 1) = indirect((ram, 0xcd3e10, 1), (const, 0x10a, 4)) | (ram, 0xcd3e10, 1) | (ram, 0xcd3e10, 1), (const, 0x10a, 4) | inferred |
| 181 | 0x5f437c | (ram, 0xcd3e11, 1) = indirect((ram, 0xcd3e11, 1), (const, 0x10a, 4)) | (ram, 0xcd3e11, 1) | (ram, 0xcd3e11, 1), (const, 0x10a, 4) | inferred |
| 182 | 0x5f437c | (ram, 0xcd7670, 4) = indirect((ram, 0xcd7670, 4), (const, 0x10a, 4)) | (ram, 0xcd7670, 4) | (ram, 0xcd7670, 4), (const, 0x10a, 4) | inferred |
| 183 | 0x5f4380 | (ram, 0x5f47f4, 8)() |  | (ram, 0x5f47f4, 8) | inferred |
| 184 | 0x5f4380 | (ram, 0x986368, 4) = indirect((ram, 0x986368, 4), (const, 0x10c, 4)) | (ram, 0x986368, 4) | (ram, 0x986368, 4), (const, 0x10c, 4) | inferred |
| 185 | 0x5f4380 | (ram, 0xcba8e4, 4) = indirect((ram, 0xcba8e4, 4), (const, 0x10c, 4)) | (ram, 0xcba8e4, 4) | (ram, 0xcba8e4, 4), (const, 0x10c, 4) | inferred |
| 186 | 0x5f4380 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x10c, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x10c, 4) | inferred |
| 187 | 0x5f4380 | (ram, 0xcbb200, 8) = indirect((ram, 0xcbb200, 8), (const, 0x10c, 4)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8), (const, 0x10c, 4) | inferred |
| 188 | 0x5f4380 | (ram, 0xccf8d0, 8) = indirect((ram, 0xccf8d0, 8), (const, 0x10c, 4)) | (ram, 0xccf8d0, 8) | (ram, 0xccf8d0, 8), (const, 0x10c, 4) | inferred |
| 189 | 0x5f4380 | (ram, 0xccf8d8, 4) = indirect((ram, 0xccf8d8, 4), (const, 0x10c, 4)) | (ram, 0xccf8d8, 4) | (ram, 0xccf8d8, 4), (const, 0x10c, 4) | inferred |
| 190 | 0x5f4380 | (ram, 0xccf8dc, 4) = indirect((ram, 0xccf8dc, 4), (const, 0x10c, 4)) | (ram, 0xccf8dc, 4) | (ram, 0xccf8dc, 4), (const, 0x10c, 4) | inferred |
| 191 | 0x5f4380 | (ram, 0xccf8e0, 4) = indirect((ram, 0xccf8e0, 4), (const, 0x10c, 4)) | (ram, 0xccf8e0, 4) | (ram, 0xccf8e0, 4), (const, 0x10c, 4) | inferred |
| 192 | 0x5f4380 | (ram, 0xccf8e4, 4) = indirect((ram, 0xccf8e4, 4), (const, 0x10c, 4)) | (ram, 0xccf8e4, 4) | (ram, 0xccf8e4, 4), (const, 0x10c, 4) | inferred |
| 193 | 0x5f4380 | (ram, 0xccf8e8, 4) = indirect((ram, 0xccf8e8, 4), (const, 0x10c, 4)) | (ram, 0xccf8e8, 4) | (ram, 0xccf8e8, 4), (const, 0x10c, 4) | inferred |
| 194 | 0x5f4380 | (ram, 0xccf8ec, 4) = indirect((ram, 0xccf8ec, 4), (const, 0x10c, 4)) | (ram, 0xccf8ec, 4) | (ram, 0xccf8ec, 4), (const, 0x10c, 4) | inferred |
| 195 | 0x5f4380 | (ram, 0xcd3df1, 1) = indirect((ram, 0xcd3df1, 1), (const, 0x10c, 4)) | (ram, 0xcd3df1, 1) | (ram, 0xcd3df1, 1), (const, 0x10c, 4) | inferred |
| 196 | 0x5f4380 | (ram, 0xcd3e00, 8) = indirect((ram, 0xcd3e00, 8), (const, 0x10c, 4)) | (ram, 0xcd3e00, 8) | (ram, 0xcd3e00, 8), (const, 0x10c, 4) | inferred |
| 197 | 0x5f4380 | (ram, 0xcd3e08, 8) = indirect((ram, 0xcd3e08, 8), (const, 0x10c, 4)) | (ram, 0xcd3e08, 8) | (ram, 0xcd3e08, 8), (const, 0x10c, 4) | inferred |
| 198 | 0x5f4380 | (ram, 0xcd3e10, 1) = indirect((ram, 0xcd3e10, 1), (const, 0x10c, 4)) | (ram, 0xcd3e10, 1) | (ram, 0xcd3e10, 1), (const, 0x10c, 4) | inferred |
| 199 | 0x5f4380 | (ram, 0xcd3e11, 1) = indirect((ram, 0xcd3e11, 1), (const, 0x10c, 4)) | (ram, 0xcd3e11, 1) | (ram, 0xcd3e11, 1), (const, 0x10c, 4) | inferred |
| 200 | 0x5f4380 | (ram, 0xcd7670, 4) = indirect((ram, 0xcd7670, 4), (const, 0x10c, 4)) | (ram, 0xcd7670, 4) | (ram, 0xcd7670, 4), (const, 0x10c, 4) | inferred |
| 201 | 0x5f438c | (ram, 0x32fcb0, 8)() |  | (ram, 0x32fcb0, 8) | inferred |
| 202 | 0x5f438c | return  |  | (const, 0x0, 8) | inferred |
| 203 | 0x5f438c | (ram, 0x986368, 4) = indirect((ram, 0x986368, 4), (const, 0x116, 4)) | (ram, 0x986368, 4) | (ram, 0x986368, 4), (const, 0x116, 4) | inferred |
| 204 | 0x5f438c | (ram, 0x986368, 4) = copy((ram, 0x986368, 4)) | (ram, 0x986368, 4) | (ram, 0x986368, 4) | inferred |
| 205 | 0x5f438c | (ram, 0xcba8e4, 4) = indirect((ram, 0xcba8e4, 4), (const, 0x116, 4)) | (ram, 0xcba8e4, 4) | (ram, 0xcba8e4, 4), (const, 0x116, 4) | inferred |
| 206 | 0x5f438c | (ram, 0xcba8e4, 4) = copy((ram, 0xcba8e4, 4)) | (ram, 0xcba8e4, 4) | (ram, 0xcba8e4, 4) | inferred |
| 207 | 0x5f438c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x116, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x116, 4) | inferred |
| 208 | 0x5f438c | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 209 | 0x5f438c | (ram, 0xcbb200, 8) = indirect((ram, 0xcbb200, 8), (const, 0x116, 4)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8), (const, 0x116, 4) | inferred |
| 210 | 0x5f438c | (ram, 0xcbb200, 8) = copy((ram, 0xcbb200, 8)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8) | inferred |
| 211 | 0x5f438c | (ram, 0xccf8d0, 8) = indirect((ram, 0xccf8d0, 8), (const, 0x116, 4)) | (ram, 0xccf8d0, 8) | (ram, 0xccf8d0, 8), (const, 0x116, 4) | inferred |
| 212 | 0x5f438c | (ram, 0xccf8d0, 8) = copy((ram, 0xccf8d0, 8)) | (ram, 0xccf8d0, 8) | (ram, 0xccf8d0, 8) | inferred |
| 213 | 0x5f438c | (ram, 0xccf8d8, 4) = indirect((ram, 0xccf8d8, 4), (const, 0x116, 4)) | (ram, 0xccf8d8, 4) | (ram, 0xccf8d8, 4), (const, 0x116, 4) | inferred |
| 214 | 0x5f438c | (ram, 0xccf8d8, 4) = copy((ram, 0xccf8d8, 4)) | (ram, 0xccf8d8, 4) | (ram, 0xccf8d8, 4) | inferred |
| 215 | 0x5f438c | (ram, 0xccf8dc, 4) = indirect((ram, 0xccf8dc, 4), (const, 0x116, 4)) | (ram, 0xccf8dc, 4) | (ram, 0xccf8dc, 4), (const, 0x116, 4) | inferred |
| 216 | 0x5f438c | (ram, 0xccf8dc, 4) = copy((ram, 0xccf8dc, 4)) | (ram, 0xccf8dc, 4) | (ram, 0xccf8dc, 4) | inferred |
| 217 | 0x5f438c | (ram, 0xccf8e0, 4) = indirect((ram, 0xccf8e0, 4), (const, 0x116, 4)) | (ram, 0xccf8e0, 4) | (ram, 0xccf8e0, 4), (const, 0x116, 4) | inferred |
| 218 | 0x5f438c | (ram, 0xccf8e0, 4) = copy((ram, 0xccf8e0, 4)) | (ram, 0xccf8e0, 4) | (ram, 0xccf8e0, 4) | inferred |
| 219 | 0x5f438c | (ram, 0xccf8e4, 4) = indirect((ram, 0xccf8e4, 4), (const, 0x116, 4)) | (ram, 0xccf8e4, 4) | (ram, 0xccf8e4, 4), (const, 0x116, 4) | inferred |
| 220 | 0x5f438c | (ram, 0xccf8e4, 4) = copy((ram, 0xccf8e4, 4)) | (ram, 0xccf8e4, 4) | (ram, 0xccf8e4, 4) | inferred |
| 221 | 0x5f438c | (ram, 0xccf8e8, 4) = indirect((ram, 0xccf8e8, 4), (const, 0x116, 4)) | (ram, 0xccf8e8, 4) | (ram, 0xccf8e8, 4), (const, 0x116, 4) | inferred |
| 222 | 0x5f438c | (ram, 0xccf8e8, 4) = copy((ram, 0xccf8e8, 4)) | (ram, 0xccf8e8, 4) | (ram, 0xccf8e8, 4) | inferred |
| 223 | 0x5f438c | (ram, 0xccf8ec, 4) = indirect((ram, 0xccf8ec, 4), (const, 0x116, 4)) | (ram, 0xccf8ec, 4) | (ram, 0xccf8ec, 4), (const, 0x116, 4) | inferred |
| 224 | 0x5f438c | (ram, 0xccf8ec, 4) = copy((ram, 0xccf8ec, 4)) | (ram, 0xccf8ec, 4) | (ram, 0xccf8ec, 4) | inferred |
| 225 | 0x5f438c | (ram, 0xcd3df1, 1) = indirect((ram, 0xcd3df1, 1), (const, 0x116, 4)) | (ram, 0xcd3df1, 1) | (ram, 0xcd3df1, 1), (const, 0x116, 4) | inferred |
| 226 | 0x5f438c | (ram, 0xcd3df1, 1) = copy((ram, 0xcd3df1, 1)) | (ram, 0xcd3df1, 1) | (ram, 0xcd3df1, 1) | inferred |
| 227 | 0x5f438c | (ram, 0xcd3e00, 8) = indirect((ram, 0xcd3e00, 8), (const, 0x116, 4)) | (ram, 0xcd3e00, 8) | (ram, 0xcd3e00, 8), (const, 0x116, 4) | inferred |
| 228 | 0x5f438c | (ram, 0xcd3e00, 8) = copy((ram, 0xcd3e00, 8)) | (ram, 0xcd3e00, 8) | (ram, 0xcd3e00, 8) | inferred |
| 229 | 0x5f438c | (ram, 0xcd3e08, 8) = indirect((ram, 0xcd3e08, 8), (const, 0x116, 4)) | (ram, 0xcd3e08, 8) | (ram, 0xcd3e08, 8), (const, 0x116, 4) | inferred |
| 230 | 0x5f438c | (ram, 0xcd3e08, 8) = copy((ram, 0xcd3e08, 8)) | (ram, 0xcd3e08, 8) | (ram, 0xcd3e08, 8) | inferred |
| 231 | 0x5f438c | (ram, 0xcd3e10, 1) = indirect((ram, 0xcd3e10, 1), (const, 0x116, 4)) | (ram, 0xcd3e10, 1) | (ram, 0xcd3e10, 1), (const, 0x116, 4) | inferred |
| 232 | 0x5f438c | (ram, 0xcd3e10, 1) = copy((ram, 0xcd3e10, 1)) | (ram, 0xcd3e10, 1) | (ram, 0xcd3e10, 1) | inferred |
| 233 | 0x5f438c | (ram, 0xcd3e11, 1) = indirect((ram, 0xcd3e11, 1), (const, 0x116, 4)) | (ram, 0xcd3e11, 1) | (ram, 0xcd3e11, 1), (const, 0x116, 4) | inferred |
| 234 | 0x5f438c | (ram, 0xcd3e11, 1) = copy((ram, 0xcd3e11, 1)) | (ram, 0xcd3e11, 1) | (ram, 0xcd3e11, 1) | inferred |
| 235 | 0x5f438c | (ram, 0xcd7670, 4) = indirect((ram, 0xcd7670, 4), (const, 0x116, 4)) | (ram, 0xcd7670, 4) | (ram, 0xcd7670, 4), (const, 0x116, 4) | inferred |
| 236 | 0x5f438c | (ram, 0xcd7670, 4) = copy((ram, 0xcd7670, 4)) | (ram, 0xcd7670, 4) | (ram, 0xcd7670, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x5f4220\n0x5f4244"]
    BB1["Block 1\n0x5f4244\n0x5f4244"]
    BB2["Block 2\n0x5f4244\n0x5f4270"]
    BB3["Block 3\n0x5f4274\n0x5f4274"]
    BB4["Block 4\n0x5f4278\n0x5f42f0"]
    BB5["Block 5\n0x5f42f0\n0x5f42f0"]
    BB6["Block 6\n0x5f42f0\n0x5f4310"]
    BB7["Block 7\n0x5f4324\n0x5f4330"]
    BB8["Block 8\n0x5f4314\n0x5f4320"]
    BB9["Block 9\n0x5f4334\n0x5f438c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f4220 | 0x5f4244 | 0 | 2 |
| 1 | 0x5f4244 | 0x5f4244 | 1 | 1 |
| 2 | 0x5f4244 | 0x5f4270 | 2 | 2 |
| 3 | 0x5f4274 | 0x5f4274 | 1 | 1 |
| 4 | 0x5f4278 | 0x5f42f0 | 2 | 2 |
| 5 | 0x5f42f0 | 0x5f42f0 | 1 | 1 |
| 6 | 0x5f42f0 | 0x5f4310 | 2 | 2 |
| 7 | 0x5f4324 | 0x5f4330 | 1 | 1 |
| 8 | 0x5f4314 | 0x5f4320 | 1 | 1 |
| 9 | 0x5f4334 | 0x5f438c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x5f4220\n0x5f4273"]
    BB1["Block 1\n0x5f4274\n0x5f4277"]
    BB2["Block 2\n0x5f4278\n0x5f4313"]
    BB3["Block 3\n0x5f4314\n0x5f4323"]
    BB4["Block 4\n0x5f4324\n0x5f4333"]
    BB5["Block 5\n0x5f4334\n0x5f438f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5f4220 | 0x5f4273 | 21 |
| 1 | 0x5f4274 | 0x5f4277 | 1 |
| 2 | 0x5f4278 | 0x5f4313 | 39 |
| 3 | 0x5f4314 | 0x5f4323 | 4 |
| 4 | 0x5f4324 | 0x5f4333 | 4 |
| 5 | 0x5f4334 | 0x5f438f | 23 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |
| 2 | 4 |
| 6 | 7 |
| 6 | 8 |
| 6 | 9 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31a690, 8) |
| call_arg | callee: (ram, 0x322650, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x31c930, 8) |
| call_arg | callee: (ram, 0x5f43bc, 8) |
| call_arg | callee: (ram, 0x5f47f4, 8) |
| call_arg | callee: (ram, 0x32fcb0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ConstructReflectionList["ConstructReflectionList"]
    ConstructReflectionList_caller["ConstructReflectionList"]
    ConstructReflectionList_caller --> ConstructReflectionList
    FindTunnelAttributesForCoors_callee["FindTunnelAttributesForCoors"]
    ConstructReflectionList -->|"call"| FindTunnelAttributesForCoors_callee
    ProcessBeforeRendering_callee["ProcessBeforeRendering"]
    ConstructReflectionList -->|"call"| ProcessBeforeRendering_callee
    FindPlayerPed_callee["FindPlayerPed"]
    ConstructReflectionList -->|"call"| FindPlayerPed_callee
    atan2f_callee["atan2f"]
    ConstructReflectionList -->|"call"| atan2f_callee
    ScanWorld_callee["ScanWorld"]
    ConstructReflectionList -->|"call"| ScanWorld_callee
    ProcessLodRenderLists_callee["ProcessLodRenderLists"]
    ConstructReflectionList -->|"call"| ProcessLodRenderLists_callee
    StartRenderEntities_callee["StartRenderEntities"]
    ConstructReflectionList -->|"call"| StartRenderEntities_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ConstructReflectionList` | `CRenderer` | `0x32cdf0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindTunnelAttributesForCoors` | `CCullZones` | `0x31a690` | `0x5f4250` | No | Yes | FindTunnelAttributesForCoors |
| `ProcessBeforeRendering` | `COcclusion` | `0x322650` | `0x5f42b0` | No | Yes | ProcessBeforeRendering |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x5f42dc` | No | Yes | FindPlayerPed |
| `atan2f` | `<EXTERNAL>` | `0x31c930` | `0x5f431c` | No | Yes | atan2f |
| `ScanWorld` | `CRenderer` | `0x5f43bc` | `0x5f437c` | No | No |  |
| `ProcessLodRenderLists` | `CRenderer` | `0x5f47f4` | `0x5f4380` | No | No |  |
| `StartRenderEntities` | `CStreaming` | `0x32fcb0` | `0x5f438c` | No | Yes | StartRenderEntities |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9477a8` | — | — | DATA | No | Yes |
| `0x32cdfc` | CRenderer::ConstructReflectionList | CRenderer | COMPUTED_CALL | Yes | Yes |
| `0x8793c8` | — | — | INDIRECTION | No | Yes |
| `0x8d3148` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CRenderer::ConstructReflectionList | CRenderer | WRITE | Yes | Yes |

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

