# Function: `DoRWStuffStartOfFrame_Horizon`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d7d54` |
| **Signature** | `bool DoRWStuffStartOfFrame_Horizon(Int16 TopRed, Int16 TopGreen, Int16 TopBlue, Int16 BottomRed, Int16 BottomGreen, Int16 BottomBlue, Int16 alpha)` |
| **Return Type** | `bool` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 81 |
| **Body Range** | `0x5d7d54` .. `0x5d7e97` |

## Function Metadata

**Comment:**

Main.cpp:1164
DWARF DIE: 9f2dd8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5d7d54
 * Signature: bool DoRWStuffStartOfFrame_Horizon(Int16 TopRed, Int16 TopGreen, Int16 TopBlue, Int16 BottomRed, Int16 BottomGreen, Int16 BottomBlue, Int16 alpha)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: tanf @ 0x322df0 | <EXTERNAL>
 * CALLEE: CalculateAspectRatio @ 0x31deb0 | CDraw
 * CALLEE: CameraSize @ 0x32f3b0 | (global)
 * CALLEE: SetRenderWareCamera @ 0x321c90 | CVisibilityPlugins
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: IsAlive @ 0x326350 | CPed
 * CALLEE: CRGBA @ 0x327980 | CRGBA
 * CALLEE: RwCameraClear @ 0x320220 | (global)
 * CALLEE: RsCameraBeginUpdate @ 0x328a70 | (global)
 * CALLEE: DefinedState @ 0x31d4e0 | (global)
 * CALLEE: Update @ 0x324540 | CMatrix
 * CALLEE: RenderSkyPolys @ 0x320830 | CClouds
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: float | float
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: CMatrix * | CMatrix
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 * TYPE: bool | bool
 * TYPE: CSimpleTransform * | CSimpleTransform
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Main.cpp:1164
   DWARF DIE: 9f2dd8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool DoRWStuffStartOfFrame_Horizon
               (Int16 TopRed,Int16 TopGreen,Int16 TopBlue,Int16 BottomRed,Int16 BottomGreen,
               Int16 BottomBlue,Int16 alpha)

{
  CSimpleTransform *pCVar1;
  bool bVar2;
  RwBool RVar3;
  CPlayerPed *this;
  CMatrix *pCVar4;
  RwInt32 clearMode;
  float viewWindow;
  CRGBA aCStack_28 [2];
  
                    /* Unresolved local var: float ViewWindow@[???]
                       Unresolved local var: float playerZ@[???]
                       Unresolved local var: CPlayerPed * ped@[???]
                       Unresolved local var: uint flags@[???]
                       Unresolved local var: CRGBA clearColor@[???] */
                    /* Begin: inline float GetFOV(void) */
                    /* Begin: inline float Tan(float f) */
  viewWindow = tanf(CDraw::ms_fFOV * 0.008726646);
  CDraw::CalculateAspectRatio();
                    /* Begin: inline float GetAspectRatio(void) */
  CameraSize(Scene.camera,(RwRect *)0x0,viewWindow,CDraw::ms_fAspectRatio);
  CVisibilityPlugins::SetRenderWareCamera(Scene.camera);
  this = FindPlayerPed(-1);
  if (this == (CPlayerPed *)0x0) {
LAB_005d7de8:
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar1 = &TheCamera.super_CPlaceable.m_transform;
    if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
    }
    if ((0.1 <= (pCVar1->m_translate).super_RwV3d.z) &&
       ((this == (CPlayerPed *)0x0 || (bVar2 = CPed::IsAlive(&this->super_CPed), bVar2)))) {
      clearMode = 2;
      goto LAB_005d7e30;
    }
  }
  else {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar4 = (this->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetTranslate(CSimpleTransform * this) */
    pCVar1 = &(this->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_transform;
    if (pCVar4 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar4->tx;
    }
    if ((pCVar1->m_translate).super_RwV3d.z <= 500.0) goto LAB_005d7de8;
  }
  clearMode = 3;
LAB_005d7e30:
                    /* Begin: inline uint16 GetSkyTopRed(void) */
  CRGBA::CRGBA(aCStack_28,(UInt8)CTimeCycle::m_CurrentColours.m_nSkyTopRed,
               (UInt8)CTimeCycle::m_CurrentColours.m_nSkyTopGreen,
               (UInt8)CTimeCycle::m_CurrentColours.m_nSkyTopBlue,0xff);
  RwCameraClear(Scene.camera,&aCStack_28[0].super_RwRGBA,clearMode);
  RVar3 = RsCameraBeginUpdate(Scene.camera);
  if (RVar3 != 0) {
    DefinedState();
                    /* Begin: inline void UpdateViewMatrix(CCamera * this) */
    CMatrix::Update(&TheCamera.m_viewMatrix);
    CClouds::RenderSkyPolys();
  }
  return RVar3 != 0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d7d78` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(ram, 0x98e6bc, 4), (const, 0x3c0efa35, 4)` | Floating-point multiplication |
| 1 | `0x5d7d7c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x322df0, 8), (register, 0x5000, 4)` | Direct function call |
| 2 | `0x5d7d7c` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x5d7d7c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x5d7d7c` | **INDIRECT** | `(ram, 0xcd75ec, 1)` | `(ram, 0xcd75ec, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x5d7d7c` | **INDIRECT** | `(ram, 0xcd75ee, 1)` | `(ram, 0xcd75ee, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x5d7d7c` | **INDIRECT** | `(ram, 0xcd75f0, 1)` | `(ram, 0xcd75f0, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x5d7d7c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x5d7d7c` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x5d7d84` | **CALL** | `` | `(ram, 0x31deb0, 8)` | Direct function call |
| 10 | `0x5d7d84` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x5d7d84` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x5d7d84` | **INDIRECT** | `(ram, 0xcd75ec, 1)` | `(ram, 0xcd75ec, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x5d7d84` | **INDIRECT** | `(ram, 0xcd75ee, 1)` | `(ram, 0xcd75ee, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x5d7d84` | **INDIRECT** | `(ram, 0xcd75f0, 1)` | `(ram, 0xcd75f0, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x5d7d84` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x5d7d84` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x5d7da8` | **CALL** | `` | `(ram, 0x32f3b0, 8), (ram, 0xd9b378, 8), (const, 0x0, 8), (register, 0...` | Direct function call |
| 18 | `0x5d7da8` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x5d7da8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x5d7da8` | **INDIRECT** | `(ram, 0xcd75ec, 1)` | `(ram, 0xcd75ec, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x5d7da8` | **INDIRECT** | `(ram, 0xcd75ee, 1)` | `(ram, 0xcd75ee, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x5d7da8` | **INDIRECT** | `(ram, 0xcd75f0, 1)` | `(ram, 0xcd75f0, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x5d7da8` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x5d7da8` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x5d7db0` | **CALL** | `` | `(ram, 0x321c90, 8), (ram, 0xd9b378, 8)` | Direct function call |
| 26 | `0x5d7db0` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x5d7db0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x5d7db0` | **INDIRECT** | `(ram, 0xcd75ec, 1)` | `(ram, 0xcd75ec, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x5d7db0` | **INDIRECT** | `(ram, 0xcd75ee, 1)` | `(ram, 0xcd75ee, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x5d7db0` | **INDIRECT** | `(ram, 0xcd75f0, 1)` | `(ram, 0xcd75f0, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x5d7db0` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x5d7db0` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x5d7db8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 34 | `0x5d7db8` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x5d7db8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x5d7db8` | **INDIRECT** | `(ram, 0xcd75ec, 1)` | `(ram, 0xcd75ec, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x5d7db8` | **INDIRECT** | `(ram, 0xcd75ee, 1)` | `(ram, 0xcd75ee, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x5d7db8` | **INDIRECT** | `(ram, 0xcd75f0, 1)` | `(ram, 0xcd75f0, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x5d7db8` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x5d7db8` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x5d7dbc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 42 | `0x5d7dbc` | **CBRANCH** | `` | `(ram, 0x5d7de8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 43 | `0x5d7dc0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 44 | `0x5d7dc0` | **PTRSUB** | `(unique, 0x100000ad, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x5d7dc0` | **PTRSUB** | `(unique, 0x1000011d, 8)` | `(unique, 0x100000ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x5d7dc0` | **PTRSUB** | `(unique, 0x10000165, 8)` | `(unique, 0x1000011d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x5d7dc0` | **PTRSUB** | `(unique, 0x1000019d, 8)` | `(unique, 0x10000165, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x5d7dc0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000019d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x5d7dc4` | **PTRSUB** | `(unique, 0x100000bd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x5d7dc4` | **PTRSUB** | `(unique, 0x1000012d, 8)` | `(unique, 0x100000bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x5d7dc4` | **PTRSUB** | `(unique, 0x10000175, 8)` | `(unique, 0x1000012d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x5d7dc4` | **PTRSUB** | `(unique, 0x100001ad, 8)` | `(unique, 0x10000175, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x5d7dc4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001ad, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x5d7dd0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x5d7dd4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 56 | `0x5d7dd8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 57 | `0x5d7dd8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100001e5, 8), (unique, 0x100001ed, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x5d7dd8` | **COPY** | `(unique, 0x100001e5, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 59 | `0x5d7dd8` | **COPY** | `(unique, 0x100001ed, 8)` | `(unique, 0x100001f5, 8)` | Direct copy/assignment of a value |
| 60 | `0x5d7dd8` | **CAST** | `(unique, 0x100001f5, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 61 | `0x5d7ddc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 62 | `0x5d7ddc` | **PTRSUB** | `(unique, 0x100000d5, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x5d7ddc` | **PTRSUB** | `(unique, 0x1000013d, 8)` | `(unique, 0x100000d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x5d7ddc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000013d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x5d7de4` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (const, 0x43fa0000, 4)` | Floating-point less-than-or-equal |
| 66 | `0x5d7de4` | **CBRANCH** | `` | `(ram, 0x5d7e2c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 67 | `0x5d7dfc` | **PTRSUB** | `(unique, 0x10000095, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x5d7dfc` | **PTRSUB** | `(unique, 0x100000e5, 8)` | `(unique, 0x10000095, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x5d7dfc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000e5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x5d7e00` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x5d7e04` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 72 | `0x5d7e08` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 73 | `0x5d7e08` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100001d5, 8), (unique, 0x100001dd, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x5d7e08` | **COPY** | `(unique, 0x100001d5, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 75 | `0x5d7e08` | **COPY** | `(unique, 0x100001dd, 8)` | `(unique, 0x100001fd, 8)` | Direct copy/assignment of a value |
| 76 | `0x5d7e08` | **CAST** | `(unique, 0x100001fd, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 77 | `0x5d7e0c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 78 | `0x5d7e0c` | **PTRSUB** | `(unique, 0x10000155, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x5d7e0c` | **PTRSUB** | `(unique, 0x1000018d, 8)` | `(unique, 0x10000155, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x5d7e0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000018d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x5d7e10` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3dcccccd, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 82 | `0x5d7e14` | **CBRANCH** | `` | `(ram, 0x5d7e2c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 83 | `0x5d7e18` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 84 | `0x5d7e18` | **CBRANCH** | `` | `(ram, 0x5d7e24, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 85 | `0x5d7e1c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326350, 8), (unique, 0x10000205, 8)` | Direct function call |
| 86 | `0x5d7e1c` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x5d7e1c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x5d7e1c` | **INDIRECT** | `(ram, 0xcd75ec, 1)` | `(ram, 0xcd75ec, 1), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x5d7e1c` | **INDIRECT** | `(ram, 0xcd75ee, 1)` | `(ram, 0xcd75ee, 1), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x5d7e1c` | **INDIRECT** | `(ram, 0xcd75f0, 1)` | `(ram, 0xcd75f0, 1), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x5d7e1c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x5d7e1c` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x5d7e1c` | **PTRSUB** | `(unique, 0x10000205, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 94 | `0x5d7e20` | **CBRANCH** | `` | `(ram, 0x5d7e2c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 95 | `0x5d7e24` | **COPY** | `(register, 0x4098, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 96 | `0x5d7e24` | **MULTIEQUAL** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (ram, 0x98e6bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x5d7e24` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x5d7e24` | **MULTIEQUAL** | `(ram, 0xcd75ec, 1)` | `(ram, 0xcd75ec, 1), (ram, 0xcd75ec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x5d7e24` | **MULTIEQUAL** | `(ram, 0xcd75ee, 1)` | `(ram, 0xcd75ee, 1), (ram, 0xcd75ee, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x5d7e24` | **MULTIEQUAL** | `(ram, 0xcd75f0, 1)` | `(ram, 0xcd75f0, 1), (ram, 0xcd75f0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x5d7e24` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x5d7e24` | **MULTIEQUAL** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x5d7e28` | **BRANCH** | `` | `(ram, 0x5d7e30, 1)` | Unconditional jump to target address |
| 104 | `0x5d7e2c` | **COPY** | `(register, 0x4098, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 105 | `0x5d7e2c` | **MULTIEQUAL** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (ram, 0x98e6bc, 4), (ram, 0x98e6bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x5d7e2c` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x5d7e2c` | **MULTIEQUAL** | `(ram, 0xcd75ec, 1)` | `(ram, 0xcd75ec, 1), (ram, 0xcd75ec, 1), (ram, 0xcd75ec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x5d7e2c` | **MULTIEQUAL** | `(ram, 0xcd75ee, 1)` | `(ram, 0xcd75ee, 1), (ram, 0xcd75ee, 1), (ram, 0xcd75ee, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x5d7e2c` | **MULTIEQUAL** | `(ram, 0xcd75f0, 1)` | `(ram, 0xcd75f0, 1), (ram, 0xcd75f0, 1), (ram, 0xcd75f0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x5d7e2c` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x5d7e2c` | **MULTIEQUAL** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x5d7e30` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4098, 4), (register, 0x4098, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x5d7e30` | **MULTIEQUAL** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (ram, 0x98e6bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x5d7e30` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x5d7e30` | **MULTIEQUAL** | `(ram, 0xcd75ec, 1)` | `(ram, 0xcd75ec, 1), (ram, 0xcd75ec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x5d7e30` | **MULTIEQUAL** | `(ram, 0xcd75ee, 1)` | `(ram, 0xcd75ee, 1), (ram, 0xcd75ee, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x5d7e30` | **MULTIEQUAL** | `(ram, 0xcd75f0, 1)` | `(ram, 0xcd75f0, 1), (ram, 0xcd75f0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x5d7e30` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x5d7e30` | **MULTIEQUAL** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x5d7e38` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x5d7e4c` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (ram, 0xcd75ec, 1), (ram, 0...` | Direct function call |
| 122 | `0x5d7e4c` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x5d7e4c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x5d7e4c` | **INDIRECT** | `(ram, 0xcd75ec, 1)` | `(ram, 0xcd75ec, 1), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x5d7e4c` | **INDIRECT** | `(ram, 0xcd75ee, 1)` | `(ram, 0xcd75ee, 1), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x5d7e4c` | **INDIRECT** | `(ram, 0xcd75f0, 1)` | `(ram, 0xcd75f0, 1), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x5d7e4c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x5d7e4c` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x5d7e54` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x5d7e5c` | **CALL** | `` | `(ram, 0x320220, 8), (ram, 0xd9b378, 8), (unique, 0x1000020d, 8), (reg...` | Direct function call |
| 131 | `0x5d7e5c` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x5d7e5c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x5d7e5c` | **INDIRECT** | `(ram, 0xcd75ec, 1)` | `(ram, 0xcd75ec, 1), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x5d7e5c` | **INDIRECT** | `(ram, 0xcd75ee, 1)` | `(ram, 0xcd75ee, 1), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x5d7e5c` | **INDIRECT** | `(ram, 0xcd75f0, 1)` | `(ram, 0xcd75f0, 1), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x5d7e5c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x5d7e5c` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x5d7e5c` | **PTRSUB** | `(unique, 0x1000020d, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 139 | `0x5d7e64` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328a70, 8), (ram, 0xd9b378, 8)` | Direct function call |
| 140 | `0x5d7e64` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x5d7e64` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x5d7e64` | **INDIRECT** | `(ram, 0xcd75ec, 1)` | `(ram, 0xcd75ec, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x5d7e64` | **INDIRECT** | `(ram, 0xcd75ee, 1)` | `(ram, 0xcd75ee, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x5d7e64` | **INDIRECT** | `(ram, 0xcd75f0, 1)` | `(ram, 0xcd75f0, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x5d7e64` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x5d7e64` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x5d7e68` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 148 | `0x5d7e68` | **CBRANCH** | `` | `(ram, 0x5d7e88, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 149 | `0x5d7e6c` | **CALL** | `` | `(ram, 0x31d4e0, 8)` | Direct function call |
| 150 | `0x5d7e6c` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x5d7e6c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x5d7e6c` | **INDIRECT** | `(ram, 0xcd75ec, 1)` | `(ram, 0xcd75ec, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x5d7e6c` | **INDIRECT** | `(ram, 0xcd75ee, 1)` | `(ram, 0xcd75ee, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x5d7e6c` | **INDIRECT** | `(ram, 0xcd75f0, 1)` | `(ram, 0xcd75f0, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x5d7e6c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x5d7e6c` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x5d7e7c` | **CALL** | `` | `(ram, 0x324540, 8), (unique, 0x100000a5, 8)` | Direct function call |
| 158 | `0x5d7e7c` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x5d7e7c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x5d7e7c` | **INDIRECT** | `(ram, 0xcd75ec, 1)` | `(ram, 0xcd75ec, 1), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x5d7e7c` | **INDIRECT** | `(ram, 0xcd75ee, 1)` | `(ram, 0xcd75ee, 1), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x5d7e7c` | **INDIRECT** | `(ram, 0xcd75f0, 1)` | `(ram, 0xcd75f0, 1), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x5d7e7c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x5d7e7c` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x5d7e7c` | **PTRSUB** | `(unique, 0x1000009d, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x5d7e7c` | **PTRSUB** | `(unique, 0x100000a5, 8)` | `(unique, 0x1000009d, 8), (const, 0xa10, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x5d7e80` | **CALL** | `` | `(ram, 0x320830, 8)` | Direct function call |
| 168 | `0x5d7e80` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x5d7e80` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x5d7e80` | **INDIRECT** | `(ram, 0xcd75ec, 1)` | `(ram, 0xcd75ec, 1), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x5d7e80` | **INDIRECT** | `(ram, 0xcd75ee, 1)` | `(ram, 0xcd75ee, 1), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x5d7e80` | **INDIRECT** | `(ram, 0xcd75f0, 1)` | `(ram, 0xcd75f0, 1), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x5d7e80` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x5d7e80` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x5d7e88` | **MULTIEQUAL** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (ram, 0x98e6bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x5d7e88` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x5d7e88` | **MULTIEQUAL** | `(ram, 0xcd75ec, 1)` | `(ram, 0xcd75ec, 1), (ram, 0xcd75ec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x5d7e88` | **MULTIEQUAL** | `(ram, 0xcd75ee, 1)` | `(ram, 0xcd75ee, 1), (ram, 0xcd75ee, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x5d7e88` | **MULTIEQUAL** | `(ram, 0xcd75f0, 1)` | `(ram, 0xcd75f0, 1), (ram, 0xcd75f0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x5d7e88` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x5d7e88` | **MULTIEQUAL** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x5d7e94` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 183 | `0x5d7e94` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x31500, 1)` | Direct copy/assignment of a value |
| 184 | `0x5d7e94` | **COPY** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4)` | Direct copy/assignment of a value |
| 185 | `0x5d7e94` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 186 | `0x5d7e94` | **COPY** | `(ram, 0xcd75ec, 1)` | `(ram, 0xcd75ec, 1)` | Direct copy/assignment of a value |
| 187 | `0x5d7e94` | **COPY** | `(ram, 0xcd75ee, 1)` | `(ram, 0xcd75ee, 1)` | Direct copy/assignment of a value |
| 188 | `0x5d7e94` | **COPY** | `(ram, 0xcd75f0, 1)` | `(ram, 0xcd75f0, 1)` | Direct copy/assignment of a value |
| 189 | `0x5d7e94` | **COPY** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8)` | Direct copy/assignment of a value |
| 190 | `0x5d7e94` | **COPY** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| FLOAT_MULT | Floating-point multiplication |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| TopGreen | (register, 0x4008, 2) | ? | — | — | — | — |
| TopRed | (register, 0x4000, 2) | ? | — | — | — | — |
| BottomRed | (register, 0x4018, 2) | ? | — | — | — | — |
| TopBlue | (register, 0x4010, 2) | ? | — | — | — | — |
| BottomBlue | (register, 0x4028, 2) | ? | — | — | — | — |
| BottomGreen | (register, 0x4020, 2) | ? | — | — | — | — |
| alpha | (register, 0x4030, 2) | ? | — | — | — | — |
| viewWindow | (register, 0x5000, 4) | ? | — | 43 | 68 | 25 |
| clearMode | (register, 0x4098, 4) | ? | — | 243 | 1013 | 770 |
| clearMode | (register, 0x4098, 4) | ? | — | 1013 | 1014 | 1 |
| clearMode | (register, 0x4098, 4) | ? | — | 1012 | 1013 | 1 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 79 | 1243 | 1164 |
| this | (register, 0x4000, 8) | ? | — | 75 | 1282 | 1207 |
| RVar3 | (register, 0x4000, 4) | ? | — | 247 | 248 | 1 |
| bVar2 | (register, 0x4000, 1) | ? | — | 200 | 205 | 5 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 383 | 1244 | 861 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 380 | 1260 | 880 |
| pCVar1 | (unique, 0x100001d5, 8) | ? | — | 380 | 1276 | 896 |
| pCVar1 | (unique, 0x100001dd, 8) | ? | — | 380 | 1277 | 897 |
| pCVar1 | (unique, 0x100001e5, 8) | ? | — | 383 | 1278 | 895 |
| pCVar1 | (unique, 0x100001ed, 8) | ? | — | 383 | 1279 | 896 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| TopGreen | typedef Int16 sword | 1 |
| TopRed | typedef Int16 sword | 1 |
| BottomRed | typedef Int16 sword | 1 |
| TopBlue | typedef Int16 sword | 1 |
| BottomBlue | typedef Int16 sword | 1 |
| BottomGreen | typedef Int16 sword | 1 |
| alpha | typedef Int16 sword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar2 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| clearMode | (register, 0x4098, 4) | 0x5d7e30 | CALL@0x5d7e5c |
| pCVar1 | (unique, 0x3b500, 8) | 0x5d7dd8 | PTRSUB@0x5d7ddc |
| pCVar1 | (unique, 0x3b500, 8) | 0x5d7e08 | PTRSUB@0x5d7e0c |

### SSA Def-Use Graph

Nodes: 21 | Edges: 33

## Decompiler AST

Nodes: 397 | Edges: 396

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5d7d54 | — |
| block_1 | BlockNode | B1 | 0x5d7dc0 | — |
| block_2 | BlockNode | B2 | 0x5d7dd8 | — |
| block_3 | BlockNode | B3 | 0x5d7dd8 | — |
| block_4 | BlockNode | B4 | 0x5d7de8 | — |
| block_5 | BlockNode | B5 | 0x5d7e08 | — |
| block_6 | BlockNode | B6 | 0x5d7e08 | — |
| block_7 | BlockNode | B7 | 0x5d7e18 | — |
| block_8 | BlockNode | B8 | 0x5d7e1c | — |
| block_9 | BlockNode | B9 | 0x5d7e24 | — |
| block_10 | BlockNode | B10 | 0x5d7e2c | — |
| block_11 | BlockNode | B11 | 0x5d7e30 | — |
| block_12 | BlockNode | B12 | 0x5d7e6c | — |
| block_13 | BlockNode | B13 | 0x5d7e88 | — |
| stmt_0 | StmtNode | assignment | 0x5d7d78 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (ram, 0x98e6bc, 4), (const, 0x3c0efa35, 4) | — | — |
| stmt_2 | StmtNode | call | 0x5d7d7c | 1 |
| expr_3 | ExprNode | (register, 0x5000, 4) (ram, 0x322df0, 8), (register, 0x5000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x5d7d7c | 2 |
| expr_5 | ExprNode | (ram, 0x98e6bc, 4) (ram, 0x98e6bc, 4), (const, 0x2b, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x5d7d7c | 3 |
| expr_7 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x2b, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x5d7d7c | 4 |
| expr_9 | ExprNode | (ram, 0xcd75ec, 1) (ram, 0xcd75ec, 1), (const, 0x2b, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x5d7d7c | 5 |
| expr_11 | ExprNode | (ram, 0xcd75ee, 1) (ram, 0xcd75ee, 1), (const, 0x2b, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x5d7d7c | 6 |
| expr_13 | ExprNode | (ram, 0xcd75f0, 1) (ram, 0xcd75f0, 1), (const, 0x2b, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x5d7d7c | 7 |
| expr_15 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x2b, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x5d7d7c | 8 |
| expr_17 | ExprNode | (ram, 0xdc7f00, 4) (ram, 0xdc7f00, 4), (const, 0x2b, 4) | — | — |
| stmt_18 | StmtNode | call | 0x5d7d84 | 9 |
| expr_19 | ExprNode | None (ram, 0x31deb0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5d7d84 | 10 |
| expr_21 | ExprNode | (ram, 0x98e6bc, 4) (ram, 0x98e6bc, 4), (const, 0x30, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x5d7d84 | 11 |
| expr_23 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x30, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5d7d84 | 12 |
| expr_25 | ExprNode | (ram, 0xcd75ec, 1) (ram, 0xcd75ec, 1), (const, 0x30, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x5d7d84 | 13 |
| expr_27 | ExprNode | (ram, 0xcd75ee, 1) (ram, 0xcd75ee, 1), (const, 0x30, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x5d7d84 | 14 |
| expr_29 | ExprNode | (ram, 0xcd75f0, 1) (ram, 0xcd75f0, 1), (const, 0x30, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x5d7d84 | 15 |
| expr_31 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x30, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x5d7d84 | 16 |
| expr_33 | ExprNode | (ram, 0xdc7f00, 4) (ram, 0xdc7f00, 4), (const, 0x30, 4) | — | — |
| stmt_34 | StmtNode | call | 0x5d7da8 | 17 |
| expr_35 | ExprNode | None (ram, 0x32f3b0, 8), (ram, 0xd9b378, 8), (const, 0x0, 8), (register, 0x50... | — | — |
| stmt_36 | StmtNode | assignment | 0x5d7da8 | 18 |
| expr_37 | ExprNode | (ram, 0x98e6bc, 4) (ram, 0x98e6bc, 4), (const, 0x44, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x5d7da8 | 19 |
| expr_39 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x44, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x5d7da8 | 20 |
| expr_41 | ExprNode | (ram, 0xcd75ec, 1) (ram, 0xcd75ec, 1), (const, 0x44, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x5d7da8 | 21 |
| expr_43 | ExprNode | (ram, 0xcd75ee, 1) (ram, 0xcd75ee, 1), (const, 0x44, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x5d7da8 | 22 |
| expr_45 | ExprNode | (ram, 0xcd75f0, 1) (ram, 0xcd75f0, 1), (const, 0x44, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x5d7da8 | 23 |
| expr_47 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x44, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x5d7da8 | 24 |
| expr_49 | ExprNode | (ram, 0xdc7f00, 4) (ram, 0xdc7f00, 4), (const, 0x44, 4) | — | — |
| stmt_50 | StmtNode | call | 0x5d7db0 | 25 |
| expr_51 | ExprNode | None (ram, 0x321c90, 8), (ram, 0xd9b378, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5d7db0 | 26 |
| expr_53 | ExprNode | (ram, 0x98e6bc, 4) (ram, 0x98e6bc, 4), (const, 0x48, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x5d7db0 | 27 |
| expr_55 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x48, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x5d7db0 | 28 |
| expr_57 | ExprNode | (ram, 0xcd75ec, 1) (ram, 0xcd75ec, 1), (const, 0x48, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x5d7db0 | 29 |
| expr_59 | ExprNode | (ram, 0xcd75ee, 1) (ram, 0xcd75ee, 1), (const, 0x48, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x5d7db0 | 30 |
| expr_61 | ExprNode | (ram, 0xcd75f0, 1) (ram, 0xcd75f0, 1), (const, 0x48, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x5d7db0 | 31 |
| expr_63 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x48, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5d7db0 | 32 |
| expr_65 | ExprNode | (ram, 0xdc7f00, 4) (ram, 0xdc7f00, 4), (const, 0x48, 4) | — | — |
| stmt_66 | StmtNode | call | 0x5d7db8 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x5d7db8 | 34 |
| expr_69 | ExprNode | (ram, 0x98e6bc, 4) (ram, 0x98e6bc, 4), (const, 0x4b, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x5d7db8 | 35 |
| expr_71 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x4b, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x5d7db8 | 36 |
| expr_73 | ExprNode | (ram, 0xcd75ec, 1) (ram, 0xcd75ec, 1), (const, 0x4b, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x5d7db8 | 37 |
| expr_75 | ExprNode | (ram, 0xcd75ee, 1) (ram, 0xcd75ee, 1), (const, 0x4b, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x5d7db8 | 38 |
| expr_77 | ExprNode | (ram, 0xcd75f0, 1) (ram, 0xcd75f0, 1), (const, 0x4b, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x5d7db8 | 39 |
| expr_79 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x4b, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x5d7db8 | 40 |
| expr_81 | ExprNode | (ram, 0xdc7f00, 4) (ram, 0xdc7f00, 4), (const, 0x4b, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x5d7dbc | 41 |
| expr_83 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | branch | 0x5d7dbc | 42 |
| expr_85 | ExprNode | None (ram, 0x5d7de8, 1), (unique, 0x31600, 1) | — | — |
| stmt_86 | StmtNode | load | 0x5d7dc0 | 43 |
| expr_87 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x5d7dc0 | 44 |
| expr_89 | ExprNode | (unique, 0x100000ad, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x5d7dc0 | 45 |
| expr_91 | ExprNode | (unique, 0x1000011d, 8) (unique, 0x100000ad, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x5d7dc0 | 46 |
| expr_93 | ExprNode | (unique, 0x10000165, 8) (unique, 0x1000011d, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x5d7dc0 | 47 |
| expr_95 | ExprNode | (unique, 0x1000019d, 8) (unique, 0x10000165, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x5d7dc0 | 48 |
| expr_97 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000019d, 8), (const, 0x18, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x5d7dc4 | 49 |
| expr_99 | ExprNode | (unique, 0x100000bd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x5d7dc4 | 50 |
| expr_101 | ExprNode | (unique, 0x1000012d, 8) (unique, 0x100000bd, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x5d7dc4 | 51 |
| expr_103 | ExprNode | (unique, 0x10000175, 8) (unique, 0x1000012d, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x5d7dc4 | 52 |
| expr_105 | ExprNode | (unique, 0x100001ad, 8) (unique, 0x10000175, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x5d7dc4 | 53 |
| expr_107 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001ad, 8), (const, 0x8, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x5d7dd0 | 54 |
| expr_109 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x5d7dd4 | 55 |
| expr_111 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | branch | 0x5d7dd8 | 56 |
| expr_113 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x5d7dd8 | 57 |
| expr_115 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100001e5, 8), (unique, 0x100001ed, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x5d7dd8 | 58 |
| expr_117 | ExprNode | (unique, 0x100001e5, 8) (unique, 0x23700, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x5d7dd8 | 59 |
| expr_119 | ExprNode | (unique, 0x100001ed, 8) (unique, 0x100001f5, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x5d7dd8 | 60 |
| expr_121 | ExprNode | (unique, 0x100001f5, 8) (unique, 0x23700, 8) | — | — |
| stmt_122 | StmtNode | load | 0x5d7ddc | 61 |
| expr_123 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x5d7ddc | 62 |
| expr_125 | ExprNode | (unique, 0x100000d5, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x5d7ddc | 63 |
| expr_127 | ExprNode | (unique, 0x1000013d, 8) (unique, 0x100000d5, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x5d7ddc | 64 |
| expr_129 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000013d, 8), (const, 0x8, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x5d7de4 | 65 |
| expr_131 | ExprNode | (unique, 0x2800, 1) (register, 0x5000, 4), (const, 0x43fa0000, 4) | — | — |
| stmt_132 | StmtNode | branch | 0x5d7de4 | 66 |
| expr_133 | ExprNode | None (ram, 0x5d7e2c, 1), (unique, 0x2800, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x5d7dfc | 67 |
| expr_135 | ExprNode | (unique, 0x10000095, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x5d7dfc | 68 |
| expr_137 | ExprNode | (unique, 0x100000e5, 8) (unique, 0x10000095, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x5d7dfc | 69 |
| expr_139 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000e5, 8), (const, 0x8, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x5d7e00 | 70 |
| expr_141 | ExprNode | (unique, 0x23700, 8) (ram, 0xcba8e8, 8), (const, 0x30, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x5d7e04 | 71 |
| expr_143 | ExprNode | (register, 0x108, 1) (ram, 0xcba8e8, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | branch | 0x5d7e08 | 72 |
| expr_145 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x5d7e08 | 73 |
| expr_147 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100001d5, 8), (unique, 0x100001dd, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x5d7e08 | 74 |
| expr_149 | ExprNode | (unique, 0x100001d5, 8) (unique, 0x23700, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x5d7e08 | 75 |
| expr_151 | ExprNode | (unique, 0x100001dd, 8) (unique, 0x100001fd, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x5d7e08 | 76 |
| expr_153 | ExprNode | (unique, 0x100001fd, 8) (unique, 0x23700, 8) | — | — |
| stmt_154 | StmtNode | load | 0x5d7e0c | 77 |
| expr_155 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x5d7e0c | 78 |
| expr_157 | ExprNode | (unique, 0x10000155, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x5d7e0c | 79 |
| expr_159 | ExprNode | (unique, 0x1000018d, 8) (unique, 0x10000155, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x5d7e0c | 80 |
| expr_161 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000018d, 8), (const, 0x8, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x5d7e10 | 81 |
| expr_163 | ExprNode | (register, 0x100, 1) (const, 0x3dcccccd, 4), (register, 0x5000, 4) | — | — |
| stmt_164 | StmtNode | branch | 0x5d7e14 | 82 |
| expr_165 | ExprNode | None (ram, 0x5d7e2c, 1), (register, 0x100, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x5d7e18 | 83 |
| expr_167 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | branch | 0x5d7e18 | 84 |
| expr_169 | ExprNode | None (ram, 0x5d7e24, 1), (unique, 0x31600, 1) | — | — |
| stmt_170 | StmtNode | call | 0x5d7e1c | 85 |
| expr_171 | ExprNode | (register, 0x4000, 1) (ram, 0x326350, 8), (unique, 0x10000205, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x5d7e1c | 86 |
| expr_173 | ExprNode | (ram, 0x98e6bc, 4) (ram, 0x98e6bc, 4), (const, 0xc8, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x5d7e1c | 87 |
| expr_175 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xc8, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x5d7e1c | 88 |
| expr_177 | ExprNode | (ram, 0xcd75ec, 1) (ram, 0xcd75ec, 1), (const, 0xc8, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x5d7e1c | 89 |
| expr_179 | ExprNode | (ram, 0xcd75ee, 1) (ram, 0xcd75ee, 1), (const, 0xc8, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x5d7e1c | 90 |
| expr_181 | ExprNode | (ram, 0xcd75f0, 1) (ram, 0xcd75f0, 1), (const, 0xc8, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x5d7e1c | 91 |
| expr_183 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0xc8, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x5d7e1c | 92 |
| expr_185 | ExprNode | (ram, 0xdc7f00, 4) (ram, 0xdc7f00, 4), (const, 0xc8, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x5d7e1c | 93 |
| expr_187 | ExprNode | (unique, 0x10000205, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_188 | StmtNode | branch | 0x5d7e20 | 94 |
| expr_189 | ExprNode | None (ram, 0x5d7e2c, 1), (register, 0x4000, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x5d7e24 | 95 |
| expr_191 | ExprNode | (register, 0x4098, 4) (const, 0x2, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x5d7e24 | 96 |
| expr_193 | ExprNode | (ram, 0x98e6bc, 4) (ram, 0x98e6bc, 4), (ram, 0x98e6bc, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x5d7e24 | 97 |
| expr_195 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x5d7e24 | 98 |
| expr_197 | ExprNode | (ram, 0xcd75ec, 1) (ram, 0xcd75ec, 1), (ram, 0xcd75ec, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x5d7e24 | 99 |
| expr_199 | ExprNode | (ram, 0xcd75ee, 1) (ram, 0xcd75ee, 1), (ram, 0xcd75ee, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x5d7e24 | 100 |
| expr_201 | ExprNode | (ram, 0xcd75f0, 1) (ram, 0xcd75f0, 1), (ram, 0xcd75f0, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x5d7e24 | 101 |
| expr_203 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (ram, 0xd9b378, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x5d7e24 | 102 |
| expr_205 | ExprNode | (ram, 0xdc7f00, 4) (ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4) | — | — |
| stmt_206 | StmtNode | branch | 0x5d7e28 | 103 |
| expr_207 | ExprNode | None (ram, 0x5d7e30, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x5d7e2c | 104 |
| expr_209 | ExprNode | (register, 0x4098, 4) (const, 0x3, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x5d7e2c | 105 |
| expr_211 | ExprNode | (ram, 0x98e6bc, 4) (ram, 0x98e6bc, 4), (ram, 0x98e6bc, 4), (ram, 0x98e6bc, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x5d7e2c | 106 |
| expr_213 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x5d7e2c | 107 |
| expr_215 | ExprNode | (ram, 0xcd75ec, 1) (ram, 0xcd75ec, 1), (ram, 0xcd75ec, 1), (ram, 0xcd75ec, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x5d7e2c | 108 |
| expr_217 | ExprNode | (ram, 0xcd75ee, 1) (ram, 0xcd75ee, 1), (ram, 0xcd75ee, 1), (ram, 0xcd75ee, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x5d7e2c | 109 |
| expr_219 | ExprNode | (ram, 0xcd75f0, 1) (ram, 0xcd75f0, 1), (ram, 0xcd75f0, 1), (ram, 0xcd75f0, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x5d7e2c | 110 |
| expr_221 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x5d7e2c | 111 |
| expr_223 | ExprNode | (ram, 0xdc7f00, 4) (ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x5d7e30 | 112 |
| expr_225 | ExprNode | (register, 0x4098, 4) (register, 0x4098, 4), (register, 0x4098, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x5d7e30 | 113 |
| expr_227 | ExprNode | (ram, 0x98e6bc, 4) (ram, 0x98e6bc, 4), (ram, 0x98e6bc, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x5d7e30 | 114 |
| expr_229 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x5d7e30 | 115 |
| expr_231 | ExprNode | (ram, 0xcd75ec, 1) (ram, 0xcd75ec, 1), (ram, 0xcd75ec, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x5d7e30 | 116 |
| expr_233 | ExprNode | (ram, 0xcd75ee, 1) (ram, 0xcd75ee, 1), (ram, 0xcd75ee, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x5d7e30 | 117 |
| expr_235 | ExprNode | (ram, 0xcd75f0, 1) (ram, 0xcd75f0, 1), (ram, 0xcd75f0, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x5d7e30 | 118 |
| expr_237 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (ram, 0xd9b378, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x5d7e30 | 119 |
| expr_239 | ExprNode | (ram, 0xdc7f00, 4) (ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x5d7e38 | 120 |
| expr_241 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_242 | StmtNode | call | 0x5d7e4c | 121 |
| expr_243 | ExprNode | None (ram, 0x327980, 8), (unique, 0x23700, 8), (ram, 0xcd75ec, 1), (ram, 0xcd... | — | — |
| stmt_244 | StmtNode | assignment | 0x5d7e4c | 122 |
| expr_245 | ExprNode | (ram, 0x98e6bc, 4) (ram, 0x98e6bc, 4), (const, 0xe7, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x5d7e4c | 123 |
| expr_247 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xe7, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x5d7e4c | 124 |
| expr_249 | ExprNode | (ram, 0xcd75ec, 1) (ram, 0xcd75ec, 1), (const, 0xe7, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x5d7e4c | 125 |
| expr_251 | ExprNode | (ram, 0xcd75ee, 1) (ram, 0xcd75ee, 1), (const, 0xe7, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x5d7e4c | 126 |
| expr_253 | ExprNode | (ram, 0xcd75f0, 1) (ram, 0xcd75f0, 1), (const, 0xe7, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x5d7e4c | 127 |
| expr_255 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0xe7, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x5d7e4c | 128 |
| expr_257 | ExprNode | (ram, 0xdc7f00, 4) (ram, 0xdc7f00, 4), (const, 0xe7, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x5d7e54 | 129 |
| expr_259 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_260 | StmtNode | call | 0x5d7e5c | 130 |
| expr_261 | ExprNode | None (ram, 0x320220, 8), (ram, 0xd9b378, 8), (unique, 0x1000020d, 8), (regist... | — | — |
| stmt_262 | StmtNode | assignment | 0x5d7e5c | 131 |
| expr_263 | ExprNode | (ram, 0x98e6bc, 4) (ram, 0x98e6bc, 4), (const, 0xf3, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x5d7e5c | 132 |
| expr_265 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xf3, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x5d7e5c | 133 |
| expr_267 | ExprNode | (ram, 0xcd75ec, 1) (ram, 0xcd75ec, 1), (const, 0xf3, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x5d7e5c | 134 |
| expr_269 | ExprNode | (ram, 0xcd75ee, 1) (ram, 0xcd75ee, 1), (const, 0xf3, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x5d7e5c | 135 |
| expr_271 | ExprNode | (ram, 0xcd75f0, 1) (ram, 0xcd75f0, 1), (const, 0xf3, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x5d7e5c | 136 |
| expr_273 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0xf3, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x5d7e5c | 137 |
| expr_275 | ExprNode | (ram, 0xdc7f00, 4) (ram, 0xdc7f00, 4), (const, 0xf3, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x5d7e5c | 138 |
| expr_277 | ExprNode | (unique, 0x1000020d, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_278 | StmtNode | call | 0x5d7e64 | 139 |
| expr_279 | ExprNode | (register, 0x4000, 4) (ram, 0x328a70, 8), (ram, 0xd9b378, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x5d7e64 | 140 |
| expr_281 | ExprNode | (ram, 0x98e6bc, 4) (ram, 0x98e6bc, 4), (const, 0xf7, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x5d7e64 | 141 |
| expr_283 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xf7, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x5d7e64 | 142 |
| expr_285 | ExprNode | (ram, 0xcd75ec, 1) (ram, 0xcd75ec, 1), (const, 0xf7, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x5d7e64 | 143 |
| expr_287 | ExprNode | (ram, 0xcd75ee, 1) (ram, 0xcd75ee, 1), (const, 0xf7, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x5d7e64 | 144 |
| expr_289 | ExprNode | (ram, 0xcd75f0, 1) (ram, 0xcd75f0, 1), (const, 0xf7, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x5d7e64 | 145 |
| expr_291 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0xf7, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x5d7e64 | 146 |
| expr_293 | ExprNode | (ram, 0xdc7f00, 4) (ram, 0xdc7f00, 4), (const, 0xf7, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x5d7e68 | 147 |
| expr_295 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_296 | StmtNode | branch | 0x5d7e68 | 148 |
| expr_297 | ExprNode | None (ram, 0x5d7e88, 1), (unique, 0x31500, 1) | — | — |
| stmt_298 | StmtNode | call | 0x5d7e6c | 149 |
| expr_299 | ExprNode | None (ram, 0x31d4e0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x5d7e6c | 150 |
| expr_301 | ExprNode | (ram, 0x98e6bc, 4) (ram, 0x98e6bc, 4), (const, 0xfb, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x5d7e6c | 151 |
| expr_303 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xfb, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x5d7e6c | 152 |
| expr_305 | ExprNode | (ram, 0xcd75ec, 1) (ram, 0xcd75ec, 1), (const, 0xfb, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x5d7e6c | 153 |
| expr_307 | ExprNode | (ram, 0xcd75ee, 1) (ram, 0xcd75ee, 1), (const, 0xfb, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x5d7e6c | 154 |
| expr_309 | ExprNode | (ram, 0xcd75f0, 1) (ram, 0xcd75f0, 1), (const, 0xfb, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x5d7e6c | 155 |
| expr_311 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0xfb, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x5d7e6c | 156 |
| expr_313 | ExprNode | (ram, 0xdc7f00, 4) (ram, 0xdc7f00, 4), (const, 0xfb, 4) | — | — |
| stmt_314 | StmtNode | call | 0x5d7e7c | 157 |
| expr_315 | ExprNode | None (ram, 0x324540, 8), (unique, 0x100000a5, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x5d7e7c | 158 |
| expr_317 | ExprNode | (ram, 0x98e6bc, 4) (ram, 0x98e6bc, 4), (const, 0x107, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x5d7e7c | 159 |
| expr_319 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x107, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x5d7e7c | 160 |
| expr_321 | ExprNode | (ram, 0xcd75ec, 1) (ram, 0xcd75ec, 1), (const, 0x107, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x5d7e7c | 161 |
| expr_323 | ExprNode | (ram, 0xcd75ee, 1) (ram, 0xcd75ee, 1), (const, 0x107, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x5d7e7c | 162 |
| expr_325 | ExprNode | (ram, 0xcd75f0, 1) (ram, 0xcd75f0, 1), (const, 0x107, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x5d7e7c | 163 |
| expr_327 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x107, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x5d7e7c | 164 |
| expr_329 | ExprNode | (ram, 0xdc7f00, 4) (ram, 0xdc7f00, 4), (const, 0x107, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x5d7e7c | 165 |
| expr_331 | ExprNode | (unique, 0x1000009d, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x5d7e7c | 166 |
| expr_333 | ExprNode | (unique, 0x100000a5, 8) (unique, 0x1000009d, 8), (const, 0xa10, 8) | — | — |
| stmt_334 | StmtNode | call | 0x5d7e80 | 167 |
| expr_335 | ExprNode | None (ram, 0x320830, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x5d7e80 | 168 |
| expr_337 | ExprNode | (ram, 0x98e6bc, 4) (ram, 0x98e6bc, 4), (const, 0x109, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x5d7e80 | 169 |
| expr_339 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x109, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x5d7e80 | 170 |
| expr_341 | ExprNode | (ram, 0xcd75ec, 1) (ram, 0xcd75ec, 1), (const, 0x109, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x5d7e80 | 171 |
| expr_343 | ExprNode | (ram, 0xcd75ee, 1) (ram, 0xcd75ee, 1), (const, 0x109, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x5d7e80 | 172 |
| expr_345 | ExprNode | (ram, 0xcd75f0, 1) (ram, 0xcd75f0, 1), (const, 0x109, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x5d7e80 | 173 |
| expr_347 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x109, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x5d7e80 | 174 |
| expr_349 | ExprNode | (ram, 0xdc7f00, 4) (ram, 0xdc7f00, 4), (const, 0x109, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x5d7e88 | 175 |
| expr_351 | ExprNode | (ram, 0x98e6bc, 4) (ram, 0x98e6bc, 4), (ram, 0x98e6bc, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x5d7e88 | 176 |
| expr_353 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x5d7e88 | 177 |
| expr_355 | ExprNode | (ram, 0xcd75ec, 1) (ram, 0xcd75ec, 1), (ram, 0xcd75ec, 1) | — | — |
| stmt_356 | StmtNode | assignment | 0x5d7e88 | 178 |
| expr_357 | ExprNode | (ram, 0xcd75ee, 1) (ram, 0xcd75ee, 1), (ram, 0xcd75ee, 1) | — | — |
| stmt_358 | StmtNode | assignment | 0x5d7e88 | 179 |
| expr_359 | ExprNode | (ram, 0xcd75f0, 1) (ram, 0xcd75f0, 1), (ram, 0xcd75f0, 1) | — | — |
| stmt_360 | StmtNode | assignment | 0x5d7e88 | 180 |
| expr_361 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (ram, 0xd9b378, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x5d7e88 | 181 |
| expr_363 | ExprNode | (ram, 0xdc7f00, 4) (ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4) | — | — |
| stmt_364 | StmtNode | return | 0x5d7e94 | 182 |
| expr_365 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_366 | StmtNode | assignment | 0x5d7e94 | 183 |
| expr_367 | ExprNode | (register, 0x4000, 1) (unique, 0x31500, 1) | — | — |
| stmt_368 | StmtNode | assignment | 0x5d7e94 | 184 |
| expr_369 | ExprNode | (ram, 0x98e6bc, 4) (ram, 0x98e6bc, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x5d7e94 | 185 |
| expr_371 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x5d7e94 | 186 |
| expr_373 | ExprNode | (ram, 0xcd75ec, 1) (ram, 0xcd75ec, 1) | — | — |
| stmt_374 | StmtNode | assignment | 0x5d7e94 | 187 |
| expr_375 | ExprNode | (ram, 0xcd75ee, 1) (ram, 0xcd75ee, 1) | — | — |
| stmt_376 | StmtNode | assignment | 0x5d7e94 | 188 |
| expr_377 | ExprNode | (ram, 0xcd75f0, 1) (ram, 0xcd75f0, 1) | — | — |
| stmt_378 | StmtNode | assignment | 0x5d7e94 | 189 |
| expr_379 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x5d7e94 | 190 |
| expr_381 | ExprNode | (ram, 0xdc7f00, 4) (ram, 0xdc7f00, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5d7d78 | (register, 0x5000, 4) = float_mult((ram, 0x98e6bc, 4), (const, 0x3c0efa35, 4)) | (register, 0x5000, 4) | (ram, 0x98e6bc, 4), (const, 0x3c0efa35, 4) | inferred |
| 1 | 0x5d7d7c | (register, 0x5000, 4) = (ram, 0x322df0, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x322df0, 8), (register, 0x5000, 4) | inferred |
| 2 | 0x5d7d7c | (ram, 0x98e6bc, 4) = indirect((ram, 0x98e6bc, 4), (const, 0x2b, 4)) | (ram, 0x98e6bc, 4) | (ram, 0x98e6bc, 4), (const, 0x2b, 4) | inferred |
| 3 | 0x5d7d7c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x2b, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x2b, 4) | inferred |
| 4 | 0x5d7d7c | (ram, 0xcd75ec, 1) = indirect((ram, 0xcd75ec, 1), (const, 0x2b, 4)) | (ram, 0xcd75ec, 1) | (ram, 0xcd75ec, 1), (const, 0x2b, 4) | inferred |
| 5 | 0x5d7d7c | (ram, 0xcd75ee, 1) = indirect((ram, 0xcd75ee, 1), (const, 0x2b, 4)) | (ram, 0xcd75ee, 1) | (ram, 0xcd75ee, 1), (const, 0x2b, 4) | inferred |
| 6 | 0x5d7d7c | (ram, 0xcd75f0, 1) = indirect((ram, 0xcd75f0, 1), (const, 0x2b, 4)) | (ram, 0xcd75f0, 1) | (ram, 0xcd75f0, 1), (const, 0x2b, 4) | inferred |
| 7 | 0x5d7d7c | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x2b, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x2b, 4) | inferred |
| 8 | 0x5d7d7c | (ram, 0xdc7f00, 4) = indirect((ram, 0xdc7f00, 4), (const, 0x2b, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (const, 0x2b, 4) | inferred |
| 9 | 0x5d7d84 | (ram, 0x31deb0, 8)() |  | (ram, 0x31deb0, 8) | inferred |
| 10 | 0x5d7d84 | (ram, 0x98e6bc, 4) = indirect((ram, 0x98e6bc, 4), (const, 0x30, 4)) | (ram, 0x98e6bc, 4) | (ram, 0x98e6bc, 4), (const, 0x30, 4) | inferred |
| 11 | 0x5d7d84 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x30, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x30, 4) | inferred |
| 12 | 0x5d7d84 | (ram, 0xcd75ec, 1) = indirect((ram, 0xcd75ec, 1), (const, 0x30, 4)) | (ram, 0xcd75ec, 1) | (ram, 0xcd75ec, 1), (const, 0x30, 4) | inferred |
| 13 | 0x5d7d84 | (ram, 0xcd75ee, 1) = indirect((ram, 0xcd75ee, 1), (const, 0x30, 4)) | (ram, 0xcd75ee, 1) | (ram, 0xcd75ee, 1), (const, 0x30, 4) | inferred |
| 14 | 0x5d7d84 | (ram, 0xcd75f0, 1) = indirect((ram, 0xcd75f0, 1), (const, 0x30, 4)) | (ram, 0xcd75f0, 1) | (ram, 0xcd75f0, 1), (const, 0x30, 4) | inferred |
| 15 | 0x5d7d84 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x30, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x30, 4) | inferred |
| 16 | 0x5d7d84 | (ram, 0xdc7f00, 4) = indirect((ram, 0xdc7f00, 4), (const, 0x30, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (const, 0x30, 4) | inferred |
| 17 | 0x5d7da8 | (ram, 0x32f3b0, 8)((ram, 0xd9b378, 8), (const, 0x0, 8), (register, 0x5000, 4), (ram, 0xdc7f00, 4)) |  | (ram, 0x32f3b0, 8), (ram, 0xd9b378, 8), (const, 0x0, 8), (register,... | inferred |
| 18 | 0x5d7da8 | (ram, 0x98e6bc, 4) = indirect((ram, 0x98e6bc, 4), (const, 0x44, 4)) | (ram, 0x98e6bc, 4) | (ram, 0x98e6bc, 4), (const, 0x44, 4) | inferred |
| 19 | 0x5d7da8 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x44, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x44, 4) | inferred |
| 20 | 0x5d7da8 | (ram, 0xcd75ec, 1) = indirect((ram, 0xcd75ec, 1), (const, 0x44, 4)) | (ram, 0xcd75ec, 1) | (ram, 0xcd75ec, 1), (const, 0x44, 4) | inferred |
| 21 | 0x5d7da8 | (ram, 0xcd75ee, 1) = indirect((ram, 0xcd75ee, 1), (const, 0x44, 4)) | (ram, 0xcd75ee, 1) | (ram, 0xcd75ee, 1), (const, 0x44, 4) | inferred |
| 22 | 0x5d7da8 | (ram, 0xcd75f0, 1) = indirect((ram, 0xcd75f0, 1), (const, 0x44, 4)) | (ram, 0xcd75f0, 1) | (ram, 0xcd75f0, 1), (const, 0x44, 4) | inferred |
| 23 | 0x5d7da8 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x44, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x44, 4) | inferred |
| 24 | 0x5d7da8 | (ram, 0xdc7f00, 4) = indirect((ram, 0xdc7f00, 4), (const, 0x44, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (const, 0x44, 4) | inferred |
| 25 | 0x5d7db0 | (ram, 0x321c90, 8)((ram, 0xd9b378, 8)) |  | (ram, 0x321c90, 8), (ram, 0xd9b378, 8) | inferred |
| 26 | 0x5d7db0 | (ram, 0x98e6bc, 4) = indirect((ram, 0x98e6bc, 4), (const, 0x48, 4)) | (ram, 0x98e6bc, 4) | (ram, 0x98e6bc, 4), (const, 0x48, 4) | inferred |
| 27 | 0x5d7db0 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x48, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x48, 4) | inferred |
| 28 | 0x5d7db0 | (ram, 0xcd75ec, 1) = indirect((ram, 0xcd75ec, 1), (const, 0x48, 4)) | (ram, 0xcd75ec, 1) | (ram, 0xcd75ec, 1), (const, 0x48, 4) | inferred |
| 29 | 0x5d7db0 | (ram, 0xcd75ee, 1) = indirect((ram, 0xcd75ee, 1), (const, 0x48, 4)) | (ram, 0xcd75ee, 1) | (ram, 0xcd75ee, 1), (const, 0x48, 4) | inferred |
| 30 | 0x5d7db0 | (ram, 0xcd75f0, 1) = indirect((ram, 0xcd75f0, 1), (const, 0x48, 4)) | (ram, 0xcd75f0, 1) | (ram, 0xcd75f0, 1), (const, 0x48, 4) | inferred |
| 31 | 0x5d7db0 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x48, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x48, 4) | inferred |
| 32 | 0x5d7db0 | (ram, 0xdc7f00, 4) = indirect((ram, 0xdc7f00, 4), (const, 0x48, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (const, 0x48, 4) | inferred |
| 33 | 0x5d7db8 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 34 | 0x5d7db8 | (ram, 0x98e6bc, 4) = indirect((ram, 0x98e6bc, 4), (const, 0x4b, 4)) | (ram, 0x98e6bc, 4) | (ram, 0x98e6bc, 4), (const, 0x4b, 4) | inferred |
| 35 | 0x5d7db8 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x4b, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x4b, 4) | inferred |
| 36 | 0x5d7db8 | (ram, 0xcd75ec, 1) = indirect((ram, 0xcd75ec, 1), (const, 0x4b, 4)) | (ram, 0xcd75ec, 1) | (ram, 0xcd75ec, 1), (const, 0x4b, 4) | inferred |
| 37 | 0x5d7db8 | (ram, 0xcd75ee, 1) = indirect((ram, 0xcd75ee, 1), (const, 0x4b, 4)) | (ram, 0xcd75ee, 1) | (ram, 0xcd75ee, 1), (const, 0x4b, 4) | inferred |
| 38 | 0x5d7db8 | (ram, 0xcd75f0, 1) = indirect((ram, 0xcd75f0, 1), (const, 0x4b, 4)) | (ram, 0xcd75f0, 1) | (ram, 0xcd75f0, 1), (const, 0x4b, 4) | inferred |
| 39 | 0x5d7db8 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x4b, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x4b, 4) | inferred |
| 40 | 0x5d7db8 | (ram, 0xdc7f00, 4) = indirect((ram, 0xdc7f00, 4), (const, 0x4b, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (const, 0x4b, 4) | inferred |
| 41 | 0x5d7dbc | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 42 | 0x5d7dbc | if ((unique, 0x31600, 1)) goto (ram, 0x5d7de8, 1) |  | (ram, 0x5d7de8, 1), (unique, 0x31600, 1) | inferred |
| 43 | 0x5d7dc0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 44 | 0x5d7dc0 | (unique, 0x100000ad, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ad, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 45 | 0x5d7dc0 | (unique, 0x1000011d, 8) = ptrsub((unique, 0x100000ad, 8), (const, 0x0, 8)) | (unique, 0x1000011d, 8) | (unique, 0x100000ad, 8), (const, 0x0, 8) | inferred |
| 46 | 0x5d7dc0 | (unique, 0x10000165, 8) = ptrsub((unique, 0x1000011d, 8), (const, 0x0, 8)) | (unique, 0x10000165, 8) | (unique, 0x1000011d, 8), (const, 0x0, 8) | inferred |
| 47 | 0x5d7dc0 | (unique, 0x1000019d, 8) = ptrsub((unique, 0x10000165, 8), (const, 0x0, 8)) | (unique, 0x1000019d, 8) | (unique, 0x10000165, 8), (const, 0x0, 8) | inferred |
| 48 | 0x5d7dc0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000019d, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000019d, 8), (const, 0x18, 8) | inferred |
| 49 | 0x5d7dc4 | (unique, 0x100000bd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000bd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 50 | 0x5d7dc4 | (unique, 0x1000012d, 8) = ptrsub((unique, 0x100000bd, 8), (const, 0x0, 8)) | (unique, 0x1000012d, 8) | (unique, 0x100000bd, 8), (const, 0x0, 8) | inferred |
| 51 | 0x5d7dc4 | (unique, 0x10000175, 8) = ptrsub((unique, 0x1000012d, 8), (const, 0x0, 8)) | (unique, 0x10000175, 8) | (unique, 0x1000012d, 8), (const, 0x0, 8) | inferred |
| 52 | 0x5d7dc4 | (unique, 0x100001ad, 8) = ptrsub((unique, 0x10000175, 8), (const, 0x0, 8)) | (unique, 0x100001ad, 8) | (unique, 0x10000175, 8), (const, 0x0, 8) | inferred |
| 53 | 0x5d7dc4 | (unique, 0x23700, 8) = ptrsub((unique, 0x100001ad, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100001ad, 8), (const, 0x8, 8) | inferred |
| 54 | 0x5d7dd0 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 55 | 0x5d7dd4 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 56 | 0x5d7dd8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 57 | 0x5d7dd8 | (unique, 0x3b500, 8) = phi((unique, 0x100001e5, 8), (unique, 0x100001ed, 8)) | (unique, 0x3b500, 8) | (unique, 0x100001e5, 8), (unique, 0x100001ed, 8) | inferred |
| 58 | 0x5d7dd8 | (unique, 0x100001e5, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100001e5, 8) | (unique, 0x23700, 8) | inferred |
| 59 | 0x5d7dd8 | (unique, 0x100001ed, 8) = copy((unique, 0x100001f5, 8)) | (unique, 0x100001ed, 8) | (unique, 0x100001f5, 8) | inferred |
| 60 | 0x5d7dd8 | (unique, 0x100001f5, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001f5, 8) | (unique, 0x23700, 8) | inferred |
| 61 | 0x5d7ddc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 62 | 0x5d7ddc | (unique, 0x100000d5, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000d5, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 63 | 0x5d7ddc | (unique, 0x1000013d, 8) = ptrsub((unique, 0x100000d5, 8), (const, 0x0, 8)) | (unique, 0x1000013d, 8) | (unique, 0x100000d5, 8), (const, 0x0, 8) | inferred |
| 64 | 0x5d7ddc | (unique, 0xc000, 8) = ptrsub((unique, 0x1000013d, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000013d, 8), (const, 0x8, 8) | inferred |
| 65 | 0x5d7de4 | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (const, 0x43fa0000, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (const, 0x43fa0000, 4) | inferred |
| 66 | 0x5d7de4 | if ((unique, 0x2800, 1)) goto (ram, 0x5d7e2c, 1) |  | (ram, 0x5d7e2c, 1), (unique, 0x2800, 1) | inferred |
| 67 | 0x5d7dfc | (unique, 0x10000095, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000095, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 68 | 0x5d7dfc | (unique, 0x100000e5, 8) = ptrsub((unique, 0x10000095, 8), (const, 0x0, 8)) | (unique, 0x100000e5, 8) | (unique, 0x10000095, 8), (const, 0x0, 8) | inferred |
| 69 | 0x5d7dfc | (unique, 0x23700, 8) = ptrsub((unique, 0x100000e5, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100000e5, 8), (const, 0x8, 8) | inferred |
| 70 | 0x5d7e00 | (unique, 0x23700, 8) = ptrsub((ram, 0xcba8e8, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (ram, 0xcba8e8, 8), (const, 0x30, 8) | inferred |
| 71 | 0x5d7e04 | (register, 0x108, 1) = int_notequal((ram, 0xcba8e8, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (ram, 0xcba8e8, 8), (const, 0x0, 8) | inferred |
| 72 | 0x5d7e08 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 73 | 0x5d7e08 | (unique, 0x3b500, 8) = phi((unique, 0x100001d5, 8), (unique, 0x100001dd, 8)) | (unique, 0x3b500, 8) | (unique, 0x100001d5, 8), (unique, 0x100001dd, 8) | inferred |
| 74 | 0x5d7e08 | (unique, 0x100001d5, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100001d5, 8) | (unique, 0x23700, 8) | inferred |
| 75 | 0x5d7e08 | (unique, 0x100001dd, 8) = copy((unique, 0x100001fd, 8)) | (unique, 0x100001dd, 8) | (unique, 0x100001fd, 8) | inferred |
| 76 | 0x5d7e08 | (unique, 0x100001fd, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001fd, 8) | (unique, 0x23700, 8) | inferred |
| 77 | 0x5d7e0c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 78 | 0x5d7e0c | (unique, 0x10000155, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000155, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 79 | 0x5d7e0c | (unique, 0x1000018d, 8) = ptrsub((unique, 0x10000155, 8), (const, 0x0, 8)) | (unique, 0x1000018d, 8) | (unique, 0x10000155, 8), (const, 0x0, 8) | inferred |
| 80 | 0x5d7e0c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000018d, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000018d, 8), (const, 0x8, 8) | inferred |
| 81 | 0x5d7e10 | (register, 0x100, 1) = float_lessequal((const, 0x3dcccccd, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x3dcccccd, 4), (register, 0x5000, 4) | inferred |
| 82 | 0x5d7e14 | if ((register, 0x100, 1)) goto (ram, 0x5d7e2c, 1) |  | (ram, 0x5d7e2c, 1), (register, 0x100, 1) | inferred |
| 83 | 0x5d7e18 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 84 | 0x5d7e18 | if ((unique, 0x31600, 1)) goto (ram, 0x5d7e24, 1) |  | (ram, 0x5d7e24, 1), (unique, 0x31600, 1) | inferred |
| 85 | 0x5d7e1c | (register, 0x4000, 1) = (ram, 0x326350, 8)((unique, 0x10000205, 8)) | (register, 0x4000, 1) | (ram, 0x326350, 8), (unique, 0x10000205, 8) | inferred |
| 86 | 0x5d7e1c | (ram, 0x98e6bc, 4) = indirect((ram, 0x98e6bc, 4), (const, 0xc8, 4)) | (ram, 0x98e6bc, 4) | (ram, 0x98e6bc, 4), (const, 0xc8, 4) | inferred |
| 87 | 0x5d7e1c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xc8, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xc8, 4) | inferred |
| 88 | 0x5d7e1c | (ram, 0xcd75ec, 1) = indirect((ram, 0xcd75ec, 1), (const, 0xc8, 4)) | (ram, 0xcd75ec, 1) | (ram, 0xcd75ec, 1), (const, 0xc8, 4) | inferred |
| 89 | 0x5d7e1c | (ram, 0xcd75ee, 1) = indirect((ram, 0xcd75ee, 1), (const, 0xc8, 4)) | (ram, 0xcd75ee, 1) | (ram, 0xcd75ee, 1), (const, 0xc8, 4) | inferred |
| 90 | 0x5d7e1c | (ram, 0xcd75f0, 1) = indirect((ram, 0xcd75f0, 1), (const, 0xc8, 4)) | (ram, 0xcd75f0, 1) | (ram, 0xcd75f0, 1), (const, 0xc8, 4) | inferred |
| 91 | 0x5d7e1c | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0xc8, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0xc8, 4) | inferred |
| 92 | 0x5d7e1c | (ram, 0xdc7f00, 4) = indirect((ram, 0xdc7f00, 4), (const, 0xc8, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (const, 0xc8, 4) | inferred |
| 93 | 0x5d7e1c | (unique, 0x10000205, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000205, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 94 | 0x5d7e20 | if ((register, 0x4000, 1)) goto (ram, 0x5d7e2c, 1) |  | (ram, 0x5d7e2c, 1), (register, 0x4000, 1) | inferred |
| 95 | 0x5d7e24 | (register, 0x4098, 4) = copy((const, 0x2, 4)) | (register, 0x4098, 4) | (const, 0x2, 4) | inferred |
| 96 | 0x5d7e24 | (ram, 0x98e6bc, 4) = phi((ram, 0x98e6bc, 4), (ram, 0x98e6bc, 4)) | (ram, 0x98e6bc, 4) | (ram, 0x98e6bc, 4), (ram, 0x98e6bc, 4) | inferred |
| 97 | 0x5d7e24 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 98 | 0x5d7e24 | (ram, 0xcd75ec, 1) = phi((ram, 0xcd75ec, 1), (ram, 0xcd75ec, 1)) | (ram, 0xcd75ec, 1) | (ram, 0xcd75ec, 1), (ram, 0xcd75ec, 1) | inferred |
| 99 | 0x5d7e24 | (ram, 0xcd75ee, 1) = phi((ram, 0xcd75ee, 1), (ram, 0xcd75ee, 1)) | (ram, 0xcd75ee, 1) | (ram, 0xcd75ee, 1), (ram, 0xcd75ee, 1) | inferred |
| 100 | 0x5d7e24 | (ram, 0xcd75f0, 1) = phi((ram, 0xcd75f0, 1), (ram, 0xcd75f0, 1)) | (ram, 0xcd75f0, 1) | (ram, 0xcd75f0, 1), (ram, 0xcd75f0, 1) | inferred |
| 101 | 0x5d7e24 | (ram, 0xd9b378, 8) = phi((ram, 0xd9b378, 8), (ram, 0xd9b378, 8)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (ram, 0xd9b378, 8) | inferred |
| 102 | 0x5d7e24 | (ram, 0xdc7f00, 4) = phi((ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4) | inferred |
| 103 | 0x5d7e28 | branch((ram, 0x5d7e30, 1)) |  | (ram, 0x5d7e30, 1) | inferred |
| 104 | 0x5d7e2c | (register, 0x4098, 4) = copy((const, 0x3, 4)) | (register, 0x4098, 4) | (const, 0x3, 4) | inferred |
| 105 | 0x5d7e2c | (ram, 0x98e6bc, 4) = phi((ram, 0x98e6bc, 4), (ram, 0x98e6bc, 4), (ram, 0x98e6bc, 4)) | (ram, 0x98e6bc, 4) | (ram, 0x98e6bc, 4), (ram, 0x98e6bc, 4), (ram, 0x98e6bc, 4) | inferred |
| 106 | 0x5d7e2c | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 107 | 0x5d7e2c | (ram, 0xcd75ec, 1) = phi((ram, 0xcd75ec, 1), (ram, 0xcd75ec, 1), (ram, 0xcd75ec, 1)) | (ram, 0xcd75ec, 1) | (ram, 0xcd75ec, 1), (ram, 0xcd75ec, 1), (ram, 0xcd75ec, 1) | inferred |
| 108 | 0x5d7e2c | (ram, 0xcd75ee, 1) = phi((ram, 0xcd75ee, 1), (ram, 0xcd75ee, 1), (ram, 0xcd75ee, 1)) | (ram, 0xcd75ee, 1) | (ram, 0xcd75ee, 1), (ram, 0xcd75ee, 1), (ram, 0xcd75ee, 1) | inferred |
| 109 | 0x5d7e2c | (ram, 0xcd75f0, 1) = phi((ram, 0xcd75f0, 1), (ram, 0xcd75f0, 1), (ram, 0xcd75f0, 1)) | (ram, 0xcd75f0, 1) | (ram, 0xcd75f0, 1), (ram, 0xcd75f0, 1), (ram, 0xcd75f0, 1) | inferred |
| 110 | 0x5d7e2c | (ram, 0xd9b378, 8) = phi((ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8) | inferred |
| 111 | 0x5d7e2c | (ram, 0xdc7f00, 4) = phi((ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4) | inferred |
| 112 | 0x5d7e30 | (register, 0x4098, 4) = phi((register, 0x4098, 4), (register, 0x4098, 4)) | (register, 0x4098, 4) | (register, 0x4098, 4), (register, 0x4098, 4) | inferred |
| 113 | 0x5d7e30 | (ram, 0x98e6bc, 4) = phi((ram, 0x98e6bc, 4), (ram, 0x98e6bc, 4)) | (ram, 0x98e6bc, 4) | (ram, 0x98e6bc, 4), (ram, 0x98e6bc, 4) | inferred |
| 114 | 0x5d7e30 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 115 | 0x5d7e30 | (ram, 0xcd75ec, 1) = phi((ram, 0xcd75ec, 1), (ram, 0xcd75ec, 1)) | (ram, 0xcd75ec, 1) | (ram, 0xcd75ec, 1), (ram, 0xcd75ec, 1) | inferred |
| 116 | 0x5d7e30 | (ram, 0xcd75ee, 1) = phi((ram, 0xcd75ee, 1), (ram, 0xcd75ee, 1)) | (ram, 0xcd75ee, 1) | (ram, 0xcd75ee, 1), (ram, 0xcd75ee, 1) | inferred |
| 117 | 0x5d7e30 | (ram, 0xcd75f0, 1) = phi((ram, 0xcd75f0, 1), (ram, 0xcd75f0, 1)) | (ram, 0xcd75f0, 1) | (ram, 0xcd75f0, 1), (ram, 0xcd75f0, 1) | inferred |
| 118 | 0x5d7e30 | (ram, 0xd9b378, 8) = phi((ram, 0xd9b378, 8), (ram, 0xd9b378, 8)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (ram, 0xd9b378, 8) | inferred |
| 119 | 0x5d7e30 | (ram, 0xdc7f00, 4) = phi((ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4) | inferred |
| 120 | 0x5d7e38 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 121 | 0x5d7e4c | (ram, 0x327980, 8)((unique, 0x23700, 8), (ram, 0xcd75ec, 1), (ram, 0xcd75ee, 1), (ram, 0xcd75f0, 1), (const, 0xff, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (ram, 0xcd75ec, 1), (ram,... | inferred |
| 122 | 0x5d7e4c | (ram, 0x98e6bc, 4) = indirect((ram, 0x98e6bc, 4), (const, 0xe7, 4)) | (ram, 0x98e6bc, 4) | (ram, 0x98e6bc, 4), (const, 0xe7, 4) | inferred |
| 123 | 0x5d7e4c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xe7, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xe7, 4) | inferred |
| 124 | 0x5d7e4c | (ram, 0xcd75ec, 1) = indirect((ram, 0xcd75ec, 1), (const, 0xe7, 4)) | (ram, 0xcd75ec, 1) | (ram, 0xcd75ec, 1), (const, 0xe7, 4) | inferred |
| 125 | 0x5d7e4c | (ram, 0xcd75ee, 1) = indirect((ram, 0xcd75ee, 1), (const, 0xe7, 4)) | (ram, 0xcd75ee, 1) | (ram, 0xcd75ee, 1), (const, 0xe7, 4) | inferred |
| 126 | 0x5d7e4c | (ram, 0xcd75f0, 1) = indirect((ram, 0xcd75f0, 1), (const, 0xe7, 4)) | (ram, 0xcd75f0, 1) | (ram, 0xcd75f0, 1), (const, 0xe7, 4) | inferred |
| 127 | 0x5d7e4c | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0xe7, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0xe7, 4) | inferred |
| 128 | 0x5d7e4c | (ram, 0xdc7f00, 4) = indirect((ram, 0xdc7f00, 4), (const, 0xe7, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (const, 0xe7, 4) | inferred |
| 129 | 0x5d7e54 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 130 | 0x5d7e5c | (ram, 0x320220, 8)((ram, 0xd9b378, 8), (unique, 0x1000020d, 8), (register, 0x4098, 4)) |  | (ram, 0x320220, 8), (ram, 0xd9b378, 8), (unique, 0x1000020d, 8), (r... | inferred |
| 131 | 0x5d7e5c | (ram, 0x98e6bc, 4) = indirect((ram, 0x98e6bc, 4), (const, 0xf3, 4)) | (ram, 0x98e6bc, 4) | (ram, 0x98e6bc, 4), (const, 0xf3, 4) | inferred |
| 132 | 0x5d7e5c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xf3, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xf3, 4) | inferred |
| 133 | 0x5d7e5c | (ram, 0xcd75ec, 1) = indirect((ram, 0xcd75ec, 1), (const, 0xf3, 4)) | (ram, 0xcd75ec, 1) | (ram, 0xcd75ec, 1), (const, 0xf3, 4) | inferred |
| 134 | 0x5d7e5c | (ram, 0xcd75ee, 1) = indirect((ram, 0xcd75ee, 1), (const, 0xf3, 4)) | (ram, 0xcd75ee, 1) | (ram, 0xcd75ee, 1), (const, 0xf3, 4) | inferred |
| 135 | 0x5d7e5c | (ram, 0xcd75f0, 1) = indirect((ram, 0xcd75f0, 1), (const, 0xf3, 4)) | (ram, 0xcd75f0, 1) | (ram, 0xcd75f0, 1), (const, 0xf3, 4) | inferred |
| 136 | 0x5d7e5c | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0xf3, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0xf3, 4) | inferred |
| 137 | 0x5d7e5c | (ram, 0xdc7f00, 4) = indirect((ram, 0xdc7f00, 4), (const, 0xf3, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (const, 0xf3, 4) | inferred |
| 138 | 0x5d7e5c | (unique, 0x1000020d, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x1000020d, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 139 | 0x5d7e64 | (register, 0x4000, 4) = (ram, 0x328a70, 8)((ram, 0xd9b378, 8)) | (register, 0x4000, 4) | (ram, 0x328a70, 8), (ram, 0xd9b378, 8) | inferred |
| 140 | 0x5d7e64 | (ram, 0x98e6bc, 4) = indirect((ram, 0x98e6bc, 4), (const, 0xf7, 4)) | (ram, 0x98e6bc, 4) | (ram, 0x98e6bc, 4), (const, 0xf7, 4) | inferred |
| 141 | 0x5d7e64 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xf7, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xf7, 4) | inferred |
| 142 | 0x5d7e64 | (ram, 0xcd75ec, 1) = indirect((ram, 0xcd75ec, 1), (const, 0xf7, 4)) | (ram, 0xcd75ec, 1) | (ram, 0xcd75ec, 1), (const, 0xf7, 4) | inferred |
| 143 | 0x5d7e64 | (ram, 0xcd75ee, 1) = indirect((ram, 0xcd75ee, 1), (const, 0xf7, 4)) | (ram, 0xcd75ee, 1) | (ram, 0xcd75ee, 1), (const, 0xf7, 4) | inferred |
| 144 | 0x5d7e64 | (ram, 0xcd75f0, 1) = indirect((ram, 0xcd75f0, 1), (const, 0xf7, 4)) | (ram, 0xcd75f0, 1) | (ram, 0xcd75f0, 1), (const, 0xf7, 4) | inferred |
| 145 | 0x5d7e64 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0xf7, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0xf7, 4) | inferred |
| 146 | 0x5d7e64 | (ram, 0xdc7f00, 4) = indirect((ram, 0xdc7f00, 4), (const, 0xf7, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (const, 0xf7, 4) | inferred |
| 147 | 0x5d7e68 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 148 | 0x5d7e68 | if ((unique, 0x31500, 1)) goto (ram, 0x5d7e88, 1) |  | (ram, 0x5d7e88, 1), (unique, 0x31500, 1) | inferred |
| 149 | 0x5d7e6c | (ram, 0x31d4e0, 8)() |  | (ram, 0x31d4e0, 8) | inferred |
| 150 | 0x5d7e6c | (ram, 0x98e6bc, 4) = indirect((ram, 0x98e6bc, 4), (const, 0xfb, 4)) | (ram, 0x98e6bc, 4) | (ram, 0x98e6bc, 4), (const, 0xfb, 4) | inferred |
| 151 | 0x5d7e6c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xfb, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xfb, 4) | inferred |
| 152 | 0x5d7e6c | (ram, 0xcd75ec, 1) = indirect((ram, 0xcd75ec, 1), (const, 0xfb, 4)) | (ram, 0xcd75ec, 1) | (ram, 0xcd75ec, 1), (const, 0xfb, 4) | inferred |
| 153 | 0x5d7e6c | (ram, 0xcd75ee, 1) = indirect((ram, 0xcd75ee, 1), (const, 0xfb, 4)) | (ram, 0xcd75ee, 1) | (ram, 0xcd75ee, 1), (const, 0xfb, 4) | inferred |
| 154 | 0x5d7e6c | (ram, 0xcd75f0, 1) = indirect((ram, 0xcd75f0, 1), (const, 0xfb, 4)) | (ram, 0xcd75f0, 1) | (ram, 0xcd75f0, 1), (const, 0xfb, 4) | inferred |
| 155 | 0x5d7e6c | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0xfb, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0xfb, 4) | inferred |
| 156 | 0x5d7e6c | (ram, 0xdc7f00, 4) = indirect((ram, 0xdc7f00, 4), (const, 0xfb, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (const, 0xfb, 4) | inferred |
| 157 | 0x5d7e7c | (ram, 0x324540, 8)((unique, 0x100000a5, 8)) |  | (ram, 0x324540, 8), (unique, 0x100000a5, 8) | inferred |
| 158 | 0x5d7e7c | (ram, 0x98e6bc, 4) = indirect((ram, 0x98e6bc, 4), (const, 0x107, 4)) | (ram, 0x98e6bc, 4) | (ram, 0x98e6bc, 4), (const, 0x107, 4) | inferred |
| 159 | 0x5d7e7c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x107, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x107, 4) | inferred |
| 160 | 0x5d7e7c | (ram, 0xcd75ec, 1) = indirect((ram, 0xcd75ec, 1), (const, 0x107, 4)) | (ram, 0xcd75ec, 1) | (ram, 0xcd75ec, 1), (const, 0x107, 4) | inferred |
| 161 | 0x5d7e7c | (ram, 0xcd75ee, 1) = indirect((ram, 0xcd75ee, 1), (const, 0x107, 4)) | (ram, 0xcd75ee, 1) | (ram, 0xcd75ee, 1), (const, 0x107, 4) | inferred |
| 162 | 0x5d7e7c | (ram, 0xcd75f0, 1) = indirect((ram, 0xcd75f0, 1), (const, 0x107, 4)) | (ram, 0xcd75f0, 1) | (ram, 0xcd75f0, 1), (const, 0x107, 4) | inferred |
| 163 | 0x5d7e7c | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x107, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x107, 4) | inferred |
| 164 | 0x5d7e7c | (ram, 0xdc7f00, 4) = indirect((ram, 0xdc7f00, 4), (const, 0x107, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (const, 0x107, 4) | inferred |
| 165 | 0x5d7e7c | (unique, 0x1000009d, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x1000009d, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 166 | 0x5d7e7c | (unique, 0x100000a5, 8) = ptrsub((unique, 0x1000009d, 8), (const, 0xa10, 8)) | (unique, 0x100000a5, 8) | (unique, 0x1000009d, 8), (const, 0xa10, 8) | inferred |
| 167 | 0x5d7e80 | (ram, 0x320830, 8)() |  | (ram, 0x320830, 8) | inferred |
| 168 | 0x5d7e80 | (ram, 0x98e6bc, 4) = indirect((ram, 0x98e6bc, 4), (const, 0x109, 4)) | (ram, 0x98e6bc, 4) | (ram, 0x98e6bc, 4), (const, 0x109, 4) | inferred |
| 169 | 0x5d7e80 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x109, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x109, 4) | inferred |
| 170 | 0x5d7e80 | (ram, 0xcd75ec, 1) = indirect((ram, 0xcd75ec, 1), (const, 0x109, 4)) | (ram, 0xcd75ec, 1) | (ram, 0xcd75ec, 1), (const, 0x109, 4) | inferred |
| 171 | 0x5d7e80 | (ram, 0xcd75ee, 1) = indirect((ram, 0xcd75ee, 1), (const, 0x109, 4)) | (ram, 0xcd75ee, 1) | (ram, 0xcd75ee, 1), (const, 0x109, 4) | inferred |
| 172 | 0x5d7e80 | (ram, 0xcd75f0, 1) = indirect((ram, 0xcd75f0, 1), (const, 0x109, 4)) | (ram, 0xcd75f0, 1) | (ram, 0xcd75f0, 1), (const, 0x109, 4) | inferred |
| 173 | 0x5d7e80 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x109, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x109, 4) | inferred |
| 174 | 0x5d7e80 | (ram, 0xdc7f00, 4) = indirect((ram, 0xdc7f00, 4), (const, 0x109, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (const, 0x109, 4) | inferred |
| 175 | 0x5d7e88 | (ram, 0x98e6bc, 4) = phi((ram, 0x98e6bc, 4), (ram, 0x98e6bc, 4)) | (ram, 0x98e6bc, 4) | (ram, 0x98e6bc, 4), (ram, 0x98e6bc, 4) | inferred |
| 176 | 0x5d7e88 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 177 | 0x5d7e88 | (ram, 0xcd75ec, 1) = phi((ram, 0xcd75ec, 1), (ram, 0xcd75ec, 1)) | (ram, 0xcd75ec, 1) | (ram, 0xcd75ec, 1), (ram, 0xcd75ec, 1) | inferred |
| 178 | 0x5d7e88 | (ram, 0xcd75ee, 1) = phi((ram, 0xcd75ee, 1), (ram, 0xcd75ee, 1)) | (ram, 0xcd75ee, 1) | (ram, 0xcd75ee, 1), (ram, 0xcd75ee, 1) | inferred |
| 179 | 0x5d7e88 | (ram, 0xcd75f0, 1) = phi((ram, 0xcd75f0, 1), (ram, 0xcd75f0, 1)) | (ram, 0xcd75f0, 1) | (ram, 0xcd75f0, 1), (ram, 0xcd75f0, 1) | inferred |
| 180 | 0x5d7e88 | (ram, 0xd9b378, 8) = phi((ram, 0xd9b378, 8), (ram, 0xd9b378, 8)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (ram, 0xd9b378, 8) | inferred |
| 181 | 0x5d7e88 | (ram, 0xdc7f00, 4) = phi((ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4) | inferred |
| 182 | 0x5d7e94 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 183 | 0x5d7e94 | (register, 0x4000, 1) = copy((unique, 0x31500, 1)) | (register, 0x4000, 1) | (unique, 0x31500, 1) | inferred |
| 184 | 0x5d7e94 | (ram, 0x98e6bc, 4) = copy((ram, 0x98e6bc, 4)) | (ram, 0x98e6bc, 4) | (ram, 0x98e6bc, 4) | inferred |
| 185 | 0x5d7e94 | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 186 | 0x5d7e94 | (ram, 0xcd75ec, 1) = copy((ram, 0xcd75ec, 1)) | (ram, 0xcd75ec, 1) | (ram, 0xcd75ec, 1) | inferred |
| 187 | 0x5d7e94 | (ram, 0xcd75ee, 1) = copy((ram, 0xcd75ee, 1)) | (ram, 0xcd75ee, 1) | (ram, 0xcd75ee, 1) | inferred |
| 188 | 0x5d7e94 | (ram, 0xcd75f0, 1) = copy((ram, 0xcd75f0, 1)) | (ram, 0xcd75f0, 1) | (ram, 0xcd75f0, 1) | inferred |
| 189 | 0x5d7e94 | (ram, 0xd9b378, 8) = copy((ram, 0xd9b378, 8)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8) | inferred |
| 190 | 0x5d7e94 | (ram, 0xdc7f00, 4) = copy((ram, 0xdc7f00, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x5d7d54\n0x5d7dbc"]
    BB1["Block 1\n0x5d7dc0\n0x5d7dd8"]
    BB2["Block 2\n0x5d7dd8\n0x5d7dd8"]
    BB3["Block 3\n0x5d7dd8\n0x5d7de4"]
    BB4["Block 4\n0x5d7de8\n0x5d7e08"]
    BB5["Block 5\n0x5d7e08\n0x5d7e08"]
    BB6["Block 6\n0x5d7e08\n0x5d7e14"]
    BB7["Block 7\n0x5d7e18\n0x5d7e18"]
    BB8["Block 8\n0x5d7e1c\n0x5d7e20"]
    BB9["Block 9\n0x5d7e24\n0x5d7e28"]
    BB10["Block 10\n0x5d7e2c\n0x5d7e2c"]
    BB11["Block 11\n0x5d7e30\n0x5d7e68"]
    BB12["Block 12\n0x5d7e6c\n0x5d7e84"]
    BB13["Block 13\n0x5d7e88\n0x5d7e94"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB10
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d7d54 | 0x5d7dbc | 0 | 2 |
| 1 | 0x5d7dc0 | 0x5d7dd8 | 1 | 2 |
| 2 | 0x5d7dd8 | 0x5d7dd8 | 1 | 1 |
| 3 | 0x5d7dd8 | 0x5d7de4 | 2 | 2 |
| 4 | 0x5d7de8 | 0x5d7e08 | 2 | 2 |
| 5 | 0x5d7e08 | 0x5d7e08 | 1 | 1 |
| 6 | 0x5d7e08 | 0x5d7e14 | 2 | 2 |
| 7 | 0x5d7e18 | 0x5d7e18 | 1 | 2 |
| 8 | 0x5d7e1c | 0x5d7e20 | 1 | 2 |
| 9 | 0x5d7e24 | 0x5d7e28 | 2 | 1 |
| 10 | 0x5d7e2c | 0x5d7e2c | 3 | 1 |
| 11 | 0x5d7e30 | 0x5d7e68 | 2 | 2 |
| 12 | 0x5d7e6c | 0x5d7e84 | 1 | 1 |
| 13 | 0x5d7e88 | 0x5d7e94 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x5d7d54\n0x5d7dbf"]
    BB1["Block 1\n0x5d7dc0\n0x5d7de7"]
    BB2["Block 2\n0x5d7de8\n0x5d7e17"]
    BB3["Block 3\n0x5d7e18\n0x5d7e1b"]
    BB4["Block 4\n0x5d7e1c\n0x5d7e23"]
    BB5["Block 5\n0x5d7e24\n0x5d7e2b"]
    BB6["Block 6\n0x5d7e2c\n0x5d7e2f"]
    BB7["Block 7\n0x5d7e30\n0x5d7e6b"]
    BB8["Block 8\n0x5d7e6c\n0x5d7e87"]
    BB9["Block 9\n0x5d7e88\n0x5d7e97"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5d7d54 | 0x5d7dbf | 27 |
| 1 | 0x5d7dc0 | 0x5d7de7 | 10 |
| 2 | 0x5d7de8 | 0x5d7e17 | 12 |
| 3 | 0x5d7e18 | 0x5d7e1b | 1 |
| 4 | 0x5d7e1c | 0x5d7e23 | 2 |
| 5 | 0x5d7e24 | 0x5d7e2b | 2 |
| 6 | 0x5d7e2c | 0x5d7e2f | 1 |
| 7 | 0x5d7e30 | 0x5d7e6b | 15 |
| 8 | 0x5d7e6c | 0x5d7e87 | 7 |
| 9 | 0x5d7e88 | 0x5d7e97 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 6 | 7 |
| 7 | 8 |
| 7 | 9 |
| 11 | 12 |
| 11 | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | TopGreen | typedef Int16 sword |
| parameter | TopRed | typedef Int16 sword |
| parameter | BottomRed | typedef Int16 sword |
| parameter | TopBlue | typedef Int16 sword |
| parameter | BottomBlue | typedef Int16 sword |
| parameter | BottomGreen | typedef Int16 sword |
| parameter | alpha | typedef Int16 sword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x322df0, 8) |
| call_arg | callee: (ram, 0x31deb0, 8) |
| call_arg | callee: (ram, 0x32f3b0, 8) |
| call_arg | callee: (ram, 0x321c90, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x326350, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x320220, 8) |
| call_arg | callee: (ram, 0x328a70, 8) |
| call_arg | callee: (ram, 0x31d4e0, 8) |
| call_arg | callee: (ram, 0x324540, 8) |
| call_arg | callee: (ram, 0x320830, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    DoRWStuffStartOfFrame_Horizon["DoRWStuffStartOfFrame_Horizon"]
    Idle_caller["Idle"]
    Idle_caller --> DoRWStuffStartOfFrame_Horizon
    tanf_callee["tanf"]
    DoRWStuffStartOfFrame_Horizon -->|"call"| tanf_callee
    CalculateAspectRatio_callee["CalculateAspectRatio"]
    DoRWStuffStartOfFrame_Horizon -->|"call"| CalculateAspectRatio_callee
    CameraSize_callee["CameraSize"]
    DoRWStuffStartOfFrame_Horizon -->|"call"| CameraSize_callee
    SetRenderWareCamera_callee["SetRenderWareCamera"]
    DoRWStuffStartOfFrame_Horizon -->|"call"| SetRenderWareCamera_callee
    FindPlayerPed_callee["FindPlayerPed"]
    DoRWStuffStartOfFrame_Horizon -->|"call"| FindPlayerPed_callee
    IsAlive_callee["IsAlive"]
    DoRWStuffStartOfFrame_Horizon -->|"call"| IsAlive_callee
    CRGBA_callee["CRGBA"]
    DoRWStuffStartOfFrame_Horizon -->|"call"| CRGBA_callee
    RwCameraClear_callee["RwCameraClear"]
    DoRWStuffStartOfFrame_Horizon -->|"call"| RwCameraClear_callee
    RsCameraBeginUpdate_callee["RsCameraBeginUpdate"]
    DoRWStuffStartOfFrame_Horizon -->|"call"| RsCameraBeginUpdate_callee
    DefinedState_callee["DefinedState"]
    DoRWStuffStartOfFrame_Horizon -->|"call"| DefinedState_callee
    Update_callee["Update"]
    DoRWStuffStartOfFrame_Horizon -->|"call"| Update_callee
    RenderSkyPolys_callee["RenderSkyPolys"]
    DoRWStuffStartOfFrame_Horizon -->|"call"| RenderSkyPolys_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Idle` | `—` | `0x5d8e60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `tanf` | `<EXTERNAL>` | `0x322df0` | `0x5d7d7c` | No | Yes | tanf |
| `CalculateAspectRatio` | `CDraw` | `0x31deb0` | `0x5d7d84` | No | Yes | CalculateAspectRatio |
| `CameraSize` | `—` | `0x32f3b0` | `0x5d7da8` | No | Yes | CameraSize |
| `SetRenderWareCamera` | `CVisibilityPlugins` | `0x321c90` | `0x5d7db0` | No | Yes | SetRenderWareCamera |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x5d7db8` | No | Yes | FindPlayerPed |
| `IsAlive` | `CPed` | `0x326350` | `0x5d7e1c` | No | Yes | IsAlive |
| `CRGBA` | `CRGBA` | `0x327980` | `0x5d7e4c` | No | Yes | CRGBA |
| `RwCameraClear` | `—` | `0x320220` | `0x5d7e5c` | No | Yes | RwCameraClear |
| `RsCameraBeginUpdate` | `—` | `0x328a70` | `0x5d7e64` | No | Yes | RsCameraBeginUpdate |
| `DefinedState` | `—` | `0x31d4e0` | `0x5d7e6c` | No | Yes | DefinedState |
| `Update` | `CMatrix` | `0x324540` | `0x5d7e7c` | No | Yes | Update |
| `RenderSkyPolys` | `CClouds` | `0x320830` | `0x5d7e80` | No | Yes | RenderSkyPolys |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8788b0` | — | — | INDIRECTION | No | Yes |
| `0x8d0388` | — | — | DATA | No | Yes |
| `0x5d902c` | Idle | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | DoRWStuffStartOfFrame_Horizon | — | WRITE | Yes | Yes |
