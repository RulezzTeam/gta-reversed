# Function: `Render`

> **Qualified Name:** `C3dMarkers::Render`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7e5844` |
| **Signature** | `void Render(void)` |
| **Return Type** | `void` |
| **Namespace** | `C3dMarkers` |
| **Class** | `C3dMarkers` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 123 |
| **Body Range** | `0x7e5844` .. `0x7e5a2f` |

## Function Metadata

**Comment:**

specialfx.cpp:3094
DWARF DIE: 1288de5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7e5844
 * Qualified namespace: C3dMarkers
 * Class / struct (namespace): C3dMarkers
 * Signature: void Render(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ActivateDirectional @ 0x324f30 | (global)
 * CALLEE: SetAmbientColours @ 0x331080 | (global)
 * CALLEE: SetDirectionalColours @ 0x3255d0 | (global)
 * CALLEE: User3dMarkersDraw @ 0x7e38ac | C3dMarkers
 * CALLEE: RwV3dTransformPoints @ 0x331990 | (global)
 * CALLEE: Render @ 0x7e74a4 | C3dMarker
 * CALLEE: RpAtomicDestroy @ 0x319600 | (global)
 * CALLEE: RwFrameDestroy @ 0x31ade0 | (global)
 * CALLEE: DirectionArrowsDraw @ 0x7e3b84 | C3dMarkers
 * TYPE: long | long
 * TYPE: C3dMarker * | C3dMarker
 * TYPE: RwFrame * | RwFrame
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
 * TYPE: C3dMarkers * | C3dMarkers
 * TYPE: RpAtomic * | RpAtomic
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* specialfx.cpp:3094
   DWARF DIE: 1288de5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void C3dMarkers::Render(void)

{
  C3dMarkers *this;
  RpAtomic *atomic;
  C3dMarker *this_00;
  RwFrame *frame;
  long lVar1;
  RwV3d local_90;
  
  NumActiveMarkers = 0;
  ActivateDirectional();
  SetAmbientColours(&Render::AmbientL);
  SetDirectionalColours(&Render::DirectL);
  User3dMarkersDraw(this);
  this_00 = m_aMarkerArray;
  lVar1 = 0x20;
  do {
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 i@[???]
                       Begin: lexical_block_0_0
                       Unresolved local var: C3dMarker * pMarker@[???] */
    if (this_00->m_bIsActive == false) {
      atomic = (RpAtomic *)this_00->m_pRwObject;
      if (atomic != (RpAtomic *)0x0) {
                    /* Begin: inline void DeleteMarkerObject(C3dMarker * this)
                       Unresolved local var: RwFrame * pFrame@[???] */
        this_00->m_nIdentifier = 0;
        this_00->m_nStartTime = 0;
        this_00->m_nType = 0x101;
        this_00->m_bIsUsed = false;
        this_00->m_bIsActive = false;
        frame = (atomic->object).object.parent;
        RpAtomicDestroy(atomic);
        RwFrameDestroy(frame);
        this_00->m_pRwObject = (RwObject *)0x0;
      }
    }
    else {
      if (((this_00->m_fCameraRange < 150.0) || (IgnoreRenderLimit != '\0')) ||
         (this_00->m_nType == 4)) {
                    /* Begin: inline bool IsSphereVisible2d(CCamera * this, CVector * posn, float
                       radius)
                       Begin: inline bool IsSphereVisible(CCamera * this, CVector * posn, float
                       radius, CMatrix * pMat)
                       Unresolved local var: CVector vecCentre@[???] */
        local_90.x = (this_00->m_mat).tx;
        local_90.y = (this_00->m_mat).ty;
        local_90.z = (this_00->m_mat).tz;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
        RwV3dTransformPoints(&local_90,&local_90,1,(RwMatrix *)&TheCamera.m_matInverse);
        if ((((CDraw::ms_fNearClipZ <= local_90.y + 2.0) &&
             (local_90.y + -2.0 <= CDraw::ms_fFarClipZ)) &&
            ((local_90.y * TheCamera.m_vecFrustumNormals[0].super_RwV3d.y +
              TheCamera.m_vecFrustumNormals[0].super_RwV3d.x * local_90.x <= 2.0 &&
             ((local_90.y * TheCamera.m_vecFrustumNormals[1].super_RwV3d.y +
               TheCamera.m_vecFrustumNormals[1].super_RwV3d.x * local_90.x <= 2.0 &&
              (local_90.z * TheCamera.m_vecFrustumNormals[2].super_RwV3d.z +
               TheCamera.m_vecFrustumNormals[2].super_RwV3d.y * local_90.y <= 2.0)))))) &&
           (local_90.z * TheCamera.m_vecFrustumNormals[3].super_RwV3d.z +
            TheCamera.m_vecFrustumNormals[3].super_RwV3d.y * local_90.y <= 2.0)) {
          C3dMarker::Render(this_00);
        }
      }
      this_00->m_bIsUsed = false;
      this_00->m_bIsActive = false;
      NumActiveMarkers = NumActiveMarkers + 1;
    }
    lVar1 = lVar1 + -1;
    this_00 = this_00 + 1;
  } while (lVar1 != 0);
  DirectionArrowsDraw();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7e5844` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x7e5844` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7e5874` | **COPY** | `(ram, 0xdfd260, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3 | `0x7e5878` | **CALL** | `` | `(ram, 0x324f30, 8)` | Direct function call |
| 4 | `0x7e5878` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x7e5878` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x7e5878` | **INDIRECT** | `(ram, 0xcbb420, 4)` | `(ram, 0xcbb420, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x7e5878` | **INDIRECT** | `(ram, 0xcbb424, 4)` | `(ram, 0xcbb424, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x7e5878` | **INDIRECT** | `(ram, 0xcbb42c, 4)` | `(ram, 0xcbb42c, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x7e5878` | **INDIRECT** | `(ram, 0xcbb430, 4)` | `(ram, 0xcbb430, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x7e5878` | **INDIRECT** | `(ram, 0xcbb43c, 4)` | `(ram, 0xcbb43c, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x7e5878` | **INDIRECT** | `(ram, 0xcbb440, 4)` | `(ram, 0xcbb440, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x7e5878` | **INDIRECT** | `(ram, 0xcbb448, 4)` | `(ram, 0xcbb448, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x7e5878` | **INDIRECT** | `(ram, 0xcbb44c, 4)` | `(ram, 0xcbb44c, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x7e5878` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x7e5878` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x7e5878` | **INDIRECT** | `(ram, 0xdfd260, 4)` | `(ram, 0xdfd260, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x7e5878` | **INDIRECT** | `(ram, 0xdfd26c, 1)` | `(ram, 0xdfd26c, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x7e5884` | **CALL** | `` | `(ram, 0x331080, 8), (unique, 0x100000ae, 8)` | Direct function call |
| 19 | `0x7e5884` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x7e5884` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x7e5884` | **INDIRECT** | `(ram, 0xcbb420, 4)` | `(ram, 0xcbb420, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x7e5884` | **INDIRECT** | `(ram, 0xcbb424, 4)` | `(ram, 0xcbb424, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x7e5884` | **INDIRECT** | `(ram, 0xcbb42c, 4)` | `(ram, 0xcbb42c, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x7e5884` | **INDIRECT** | `(ram, 0xcbb430, 4)` | `(ram, 0xcbb430, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x7e5884` | **INDIRECT** | `(ram, 0xcbb43c, 4)` | `(ram, 0xcbb43c, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x7e5884` | **INDIRECT** | `(ram, 0xcbb440, 4)` | `(ram, 0xcbb440, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x7e5884` | **INDIRECT** | `(ram, 0xcbb448, 4)` | `(ram, 0xcbb448, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x7e5884` | **INDIRECT** | `(ram, 0xcbb44c, 4)` | `(ram, 0xcbb44c, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x7e5884` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x7e5884` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x7e5884` | **INDIRECT** | `(ram, 0xdfd260, 4)` | `(ram, 0xdfd260, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x7e5884` | **INDIRECT** | `(ram, 0xdfd26c, 1)` | `(ram, 0xdfd26c, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x7e5884` | **PTRSUB** | `(unique, 0x100000ae, 8)` | `(const, 0x0, 8), (const, 0xdfe620, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x7e5890` | **CALL** | `` | `(ram, 0x3255d0, 8), (unique, 0x100000b6, 8)` | Direct function call |
| 35 | `0x7e5890` | **INDIRECT** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x7e5890` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x7e5890` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x7e5890` | **INDIRECT** | `(ram, 0xcbb420, 4)` | `(ram, 0xcbb420, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x7e5890` | **INDIRECT** | `(ram, 0xcbb424, 4)` | `(ram, 0xcbb424, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x7e5890` | **INDIRECT** | `(ram, 0xcbb42c, 4)` | `(ram, 0xcbb42c, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x7e5890` | **INDIRECT** | `(ram, 0xcbb430, 4)` | `(ram, 0xcbb430, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x7e5890` | **INDIRECT** | `(ram, 0xcbb43c, 4)` | `(ram, 0xcbb43c, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x7e5890` | **INDIRECT** | `(ram, 0xcbb440, 4)` | `(ram, 0xcbb440, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x7e5890` | **INDIRECT** | `(ram, 0xcbb448, 4)` | `(ram, 0xcbb448, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x7e5890` | **INDIRECT** | `(ram, 0xcbb44c, 4)` | `(ram, 0xcbb44c, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x7e5890` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x7e5890` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x7e5890` | **INDIRECT** | `(ram, 0xdfd260, 4)` | `(ram, 0xdfd260, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x7e5890` | **INDIRECT** | `(ram, 0xdfd26c, 1)` | `(ram, 0xdfd26c, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x7e5890` | **PTRSUB** | `(unique, 0x100000b6, 8)` | `(const, 0x0, 8), (const, 0xdfe630, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x7e5894` | **CALL** | `` | `(ram, 0x7e38ac, 8), (register, 0x4000, 8)` | Direct function call |
| 52 | `0x7e5894` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x7e5894` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x7e5894` | **INDIRECT** | `(ram, 0xcbb420, 4)` | `(ram, 0xcbb420, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x7e5894` | **INDIRECT** | `(ram, 0xcbb424, 4)` | `(ram, 0xcbb424, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x7e5894` | **INDIRECT** | `(ram, 0xcbb42c, 4)` | `(ram, 0xcbb42c, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x7e5894` | **INDIRECT** | `(ram, 0xcbb430, 4)` | `(ram, 0xcbb430, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x7e5894` | **INDIRECT** | `(ram, 0xcbb43c, 4)` | `(ram, 0xcbb43c, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x7e5894` | **INDIRECT** | `(ram, 0xcbb440, 4)` | `(ram, 0xcbb440, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x7e5894` | **INDIRECT** | `(ram, 0xcbb448, 4)` | `(ram, 0xcbb448, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x7e5894` | **INDIRECT** | `(ram, 0xcbb44c, 4)` | `(ram, 0xcbb44c, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x7e5894` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x7e5894` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x7e5894` | **INDIRECT** | `(ram, 0xdfd260, 4)` | `(ram, 0xdfd260, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x7e5894` | **INDIRECT** | `(ram, 0xdfd26c, 1)` | `(ram, 0xdfd26c, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x7e58a4` | **PTRSUB** | `(register, 0x4098, 8)` | `(const, 0x0, 8), (const, 0xdfbb60, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x7e58c8` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x20, 8)` | Direct copy/assignment of a value |
| 68 | `0x7e58dc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 69 | `0x7e58dc` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x7e58dc` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x7e58dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x7e58dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x7e58dc` | **MULTIEQUAL** | `(ram, 0xcbb420, 4)` | `(ram, 0xcbb420, 4), (ram, 0xcbb420, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x7e58dc` | **MULTIEQUAL** | `(ram, 0xcbb424, 4)` | `(ram, 0xcbb424, 4), (ram, 0xcbb424, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x7e58dc` | **MULTIEQUAL** | `(ram, 0xcbb42c, 4)` | `(ram, 0xcbb42c, 4), (ram, 0xcbb42c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x7e58dc` | **MULTIEQUAL** | `(ram, 0xcbb430, 4)` | `(ram, 0xcbb430, 4), (ram, 0xcbb430, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x7e58dc` | **MULTIEQUAL** | `(ram, 0xcbb43c, 4)` | `(ram, 0xcbb43c, 4), (ram, 0xcbb43c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x7e58dc` | **MULTIEQUAL** | `(ram, 0xcbb440, 4)` | `(ram, 0xcbb440, 4), (ram, 0xcbb440, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x7e58dc` | **MULTIEQUAL** | `(ram, 0xcbb448, 4)` | `(ram, 0xcbb448, 4), (ram, 0xcbb448, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x7e58dc` | **MULTIEQUAL** | `(ram, 0xcbb44c, 4)` | `(ram, 0xcbb44c, 4), (ram, 0xcbb44c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x7e58dc` | **MULTIEQUAL** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (ram, 0xdc7ef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x7e58dc` | **MULTIEQUAL** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (ram, 0xdc7ef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x7e58dc` | **MULTIEQUAL** | `(ram, 0xdfd260, 4)` | `(ram, 0xdfd260, 4), (ram, 0xdfd260, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x7e58dc` | **MULTIEQUAL** | `(ram, 0xdfd26c, 1)` | `(ram, 0xdfd26c, 1), (ram, 0xdfd26c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x7e58dc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4098, 8), (const, 0x63, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x7e58e0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 87 | `0x7e58e0` | **CBRANCH** | `` | `(ram, 0x7e59d0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 88 | `0x7e58e4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 89 | `0x7e58e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x7e58e8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x43160000, 4)` | Floating-point less-than |
| 91 | `0x7e58ec` | **CBRANCH** | `` | `(ram, 0x7e5904, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 92 | `0x7e58f4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xdfd26c, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 93 | `0x7e58f4` | **CBRANCH** | `` | `(ram, 0x7e5904, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 94 | `0x7e58f8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 95 | `0x7e58f8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4098, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x7e58fc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x4, 2)` | Integer equality comparison (==) |
| 97 | `0x7e5900` | **CBRANCH** | `` | `(ram, 0x7e59bc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 98 | `0x7e5904` | **PTRSUB** | `(unique, 0x1000017e, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x7e5904` | **PTRSUB** | `(unique, 0x10000186, 8)` | `(unique, 0x1000017e, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x7e5904` | **PTRSUB** | `(unique, 0x1000018e, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x7e5904` | **PTRSUB** | `(unique, 0x10000196, 8)` | `(unique, 0x1000018e, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x7e5904` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 103 | `0x7e5904` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000186, 8)` | Load value from memory address |
| 104 | `0x7e5904` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x10000196, 8)` | Load value from memory address |
| 105 | `0x7e5908` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 106 | `0x7e5908` | **PTRSUB** | `(unique, 0x100000f6, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x7e5908` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000f6, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x7e5924` | **CALL** | `` | `(ram, 0x331990, 8), (register, 0x8, 8), (register, 0x8, 8), (const, 0...` | Direct function call |
| 109 | `0x7e5924` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(register, 0x4040, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x7e5924` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x48f00, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x7e5924` | **INDIRECT** | `(ram, 0xcbb420, 4)` | `(ram, 0xcbb420, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x7e5924` | **INDIRECT** | `(ram, 0xcbb424, 4)` | `(ram, 0xcbb424, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x7e5924` | **INDIRECT** | `(ram, 0xcbb42c, 4)` | `(ram, 0xcbb42c, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x7e5924` | **INDIRECT** | `(ram, 0xcbb430, 4)` | `(ram, 0xcbb430, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x7e5924` | **INDIRECT** | `(ram, 0xcbb43c, 4)` | `(ram, 0xcbb43c, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x7e5924` | **INDIRECT** | `(ram, 0xcbb440, 4)` | `(ram, 0xcbb440, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x7e5924` | **INDIRECT** | `(ram, 0xcbb448, 4)` | `(ram, 0xcbb448, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x7e5924` | **INDIRECT** | `(ram, 0xcbb44c, 4)` | `(ram, 0xcbb44c, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x7e5924` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x7e5924` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x7e5924` | **INDIRECT** | `(ram, 0xdfd260, 4)` | `(ram, 0xdfd260, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x7e5924` | **INDIRECT** | `(ram, 0xdfd26c, 1)` | `(ram, 0xdfd26c, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x7e5924` | **PTRSUB** | `(unique, 0x1000009e, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x7e5924` | **PTRSUB** | `(unique, 0x100000a6, 8)` | `(unique, 0x1000009e, 8), (const, 0xa60, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x7e5924` | **CAST** | `(unique, 0x100001ce, 8)` | `(unique, 0x100000a6, 8)` | Type cast without changing bit representation |
| 126 | `0x7e5928` | **SUBPIECE** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff70, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 127 | `0x7e5930` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x40000000, 4)` | Floating-point addition |
| 128 | `0x7e5934` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(ram, 0xdc7ef4, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 129 | `0x7e5938` | **CBRANCH** | `` | `(ram, 0x7e59bc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 130 | `0x7e5940` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xc0000000, 4)` | Floating-point addition |
| 131 | `0x7e5948` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5040, 4), (ram, 0xdc7ef8, 4)` | Floating-point less-than-or-equal |
| 132 | `0x7e5948` | **CBRANCH** | `` | `(ram, 0x7e59bc, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 133 | `0x7e5950` | **SUBPIECE** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 134 | `0x7e5958` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff74, 4), (ram, 0xcbb424, 4)` | Floating-point multiplication |
| 135 | `0x7e595c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcbb420, 4), (stack, 0xffffffffffffff70, 4)` | Floating-point multiplication |
| 136 | `0x7e595c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 137 | `0x7e5964` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5040, 4), (const, 0x40000000, 4)` | Floating-point less-than-or-equal |
| 138 | `0x7e5964` | **CBRANCH** | `` | `(ram, 0x7e59bc, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 139 | `0x7e5970` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff74, 4), (ram, 0xcbb430, 4)` | Floating-point multiplication |
| 140 | `0x7e5974` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcbb42c, 4), (stack, 0xffffffffffffff70, 4)` | Floating-point multiplication |
| 141 | `0x7e5974` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 142 | `0x7e597c` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5020, 4), (const, 0x40000000, 4)` | Floating-point less-than-or-equal |
| 143 | `0x7e597c` | **CBRANCH** | `` | `(ram, 0x7e59bc, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 144 | `0x7e598c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff78, 4), (ram, 0xcbb440, 4)` | Floating-point multiplication |
| 145 | `0x7e5990` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcbb43c, 4), (stack, 0xffffffffffffff74, 4)` | Floating-point multiplication |
| 146 | `0x7e5990` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 147 | `0x7e5998` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5040, 4), (const, 0x40000000, 4)` | Floating-point less-than-or-equal |
| 148 | `0x7e5998` | **CBRANCH** | `` | `(ram, 0x7e59bc, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 149 | `0x7e59a4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff78, 4), (ram, 0xcbb44c, 4)` | Floating-point multiplication |
| 150 | `0x7e59a8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcbb448, 4), (stack, 0xffffffffffffff74, 4)` | Floating-point multiplication |
| 151 | `0x7e59a8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 152 | `0x7e59b0` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (const, 0x40000000, 4)` | Floating-point less-than-or-equal |
| 153 | `0x7e59b0` | **CBRANCH** | `` | `(ram, 0x7e59bc, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 154 | `0x7e59b8` | **CALL** | `` | `(ram, 0x7e74a4, 8), (register, 0x4098, 8)` | Direct function call |
| 155 | `0x7e59b8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x7e59b8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x7e59b8` | **INDIRECT** | `(ram, 0xcbb420, 4)` | `(ram, 0xcbb420, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x7e59b8` | **INDIRECT** | `(ram, 0xcbb424, 4)` | `(ram, 0xcbb424, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x7e59b8` | **INDIRECT** | `(ram, 0xcbb42c, 4)` | `(ram, 0xcbb42c, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x7e59b8` | **INDIRECT** | `(ram, 0xcbb430, 4)` | `(ram, 0xcbb430, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x7e59b8` | **INDIRECT** | `(ram, 0xcbb43c, 4)` | `(ram, 0xcbb43c, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x7e59b8` | **INDIRECT** | `(ram, 0xcbb440, 4)` | `(ram, 0xcbb440, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x7e59b8` | **INDIRECT** | `(ram, 0xcbb448, 4)` | `(ram, 0xcbb448, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x7e59b8` | **INDIRECT** | `(ram, 0xcbb44c, 4)` | `(ram, 0xcbb44c, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x7e59b8` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x7e59b8` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x7e59b8` | **INDIRECT** | `(ram, 0xdfd260, 4)` | `(ram, 0xdfd260, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x7e59b8` | **INDIRECT** | `(ram, 0xdfd26c, 1)` | `(ram, 0xdfd26c, 1), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x7e59bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x7e59bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x7e59bc` | **MULTIEQUAL** | `(ram, 0xcbb420, 4)` | `(ram, 0xcbb420, 4), (ram, 0xcbb420, 4), (ram, 0xcbb420, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x7e59bc` | **MULTIEQUAL** | `(ram, 0xcbb424, 4)` | `(ram, 0xcbb424, 4), (ram, 0xcbb424, 4), (ram, 0xcbb424, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x7e59bc` | **MULTIEQUAL** | `(ram, 0xcbb42c, 4)` | `(ram, 0xcbb42c, 4), (ram, 0xcbb42c, 4), (ram, 0xcbb42c, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x7e59bc` | **MULTIEQUAL** | `(ram, 0xcbb430, 4)` | `(ram, 0xcbb430, 4), (ram, 0xcbb430, 4), (ram, 0xcbb430, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x7e59bc` | **MULTIEQUAL** | `(ram, 0xcbb43c, 4)` | `(ram, 0xcbb43c, 4), (ram, 0xcbb43c, 4), (ram, 0xcbb43c, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x7e59bc` | **MULTIEQUAL** | `(ram, 0xcbb440, 4)` | `(ram, 0xcbb440, 4), (ram, 0xcbb440, 4), (ram, 0xcbb440, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x7e59bc` | **MULTIEQUAL** | `(ram, 0xcbb448, 4)` | `(ram, 0xcbb448, 4), (ram, 0xcbb448, 4), (ram, 0xcbb448, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x7e59bc` | **MULTIEQUAL** | `(ram, 0xcbb44c, 4)` | `(ram, 0xcbb44c, 4), (ram, 0xcbb44c, 4), (ram, 0xcbb44c, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x7e59bc` | **MULTIEQUAL** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (ram, 0xdc7ef4, 4), (ram, 0xdc7ef4, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x7e59bc` | **MULTIEQUAL** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (ram, 0xdc7ef8, 4), (ram, 0xdc7ef8, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x7e59bc` | **MULTIEQUAL** | `(ram, 0xdfd260, 4)` | `(ram, 0xdfd260, 4), (ram, 0xdfd260, 4), (ram, 0xdfd260, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x7e59bc` | **MULTIEQUAL** | `(ram, 0xdfd26c, 1)` | `(ram, 0xdfd26c, 1), (ram, 0xdfd26c, 1), (ram, 0xdfd26c, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x7e59c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000019e, 8), (const, 0x0, 1)` | Store value to memory address |
| 184 | `0x7e59c0` | **INDIRECT** | `(ram, 0xcbb420, 4)` | `(ram, 0xcbb420, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x7e59c0` | **INDIRECT** | `(ram, 0xcbb424, 4)` | `(ram, 0xcbb424, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x7e59c0` | **INDIRECT** | `(ram, 0xcbb42c, 4)` | `(ram, 0xcbb42c, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x7e59c0` | **INDIRECT** | `(ram, 0xcbb430, 4)` | `(ram, 0xcbb430, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x7e59c0` | **INDIRECT** | `(ram, 0xcbb43c, 4)` | `(ram, 0xcbb43c, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x7e59c0` | **INDIRECT** | `(ram, 0xcbb440, 4)` | `(ram, 0xcbb440, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x7e59c0` | **INDIRECT** | `(ram, 0xcbb448, 4)` | `(ram, 0xcbb448, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x7e59c0` | **INDIRECT** | `(ram, 0xcbb44c, 4)` | `(ram, 0xcbb44c, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x7e59c0` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x7e59c0` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x7e59c0` | **INDIRECT** | `(ram, 0xdfd26c, 1)` | `(ram, 0xdfd26c, 1), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x7e59c0` | **PTRSUB** | `(unique, 0x1000019e, 8)` | `(register, 0x4098, 8), (const, 0x62, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x7e59c0` | **PTRSUB** | `(unique, 0x100001a6, 8)` | `(register, 0x4098, 8), (const, 0x63, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x7e59c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001a6, 8), (const, 0x0, 1)` | Store value to memory address |
| 198 | `0x7e59c4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xdfd260, 4), (const, 0x1, 4)` | Integer addition |
| 199 | `0x7e59cc` | **BRANCH** | `` | `(ram, 0x7e59f8, 1)` | Unconditional jump to target address |
| 200 | `0x7e59d0` | **LOAD** | `(unique, 0x100001c6, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 201 | `0x7e59d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4098, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x7e59d0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100001c6, 8)` | Type cast without changing bit representation |
| 203 | `0x7e59d4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 204 | `0x7e59d4` | **CBRANCH** | `` | `(ram, 0x7e59f8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 205 | `0x7e59d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 206 | `0x7e59d8` | **INDIRECT** | `(ram, 0xcbb420, 4)` | `(ram, 0xcbb420, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x7e59d8` | **INDIRECT** | `(ram, 0xcbb424, 4)` | `(ram, 0xcbb424, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x7e59d8` | **INDIRECT** | `(ram, 0xcbb42c, 4)` | `(ram, 0xcbb42c, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x7e59d8` | **INDIRECT** | `(ram, 0xcbb430, 4)` | `(ram, 0xcbb430, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x7e59d8` | **INDIRECT** | `(ram, 0xcbb43c, 4)` | `(ram, 0xcbb43c, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x7e59d8` | **INDIRECT** | `(ram, 0xcbb440, 4)` | `(ram, 0xcbb440, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x7e59d8` | **INDIRECT** | `(ram, 0xcbb448, 4)` | `(ram, 0xcbb448, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x7e59d8` | **INDIRECT** | `(ram, 0xcbb44c, 4)` | `(ram, 0xcbb44c, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x7e59d8` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x7e59d8` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x7e59d8` | **INDIRECT** | `(ram, 0xdfd260, 4)` | `(ram, 0xdfd260, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x7e59d8` | **INDIRECT** | `(ram, 0xdfd26c, 1)` | `(ram, 0xdfd26c, 1), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x7e59d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4098, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x7e59dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 220 | `0x7e59dc` | **INDIRECT** | `(ram, 0xcbb420, 4)` | `(ram, 0xcbb420, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x7e59dc` | **INDIRECT** | `(ram, 0xcbb424, 4)` | `(ram, 0xcbb424, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x7e59dc` | **INDIRECT** | `(ram, 0xcbb42c, 4)` | `(ram, 0xcbb42c, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x7e59dc` | **INDIRECT** | `(ram, 0xcbb430, 4)` | `(ram, 0xcbb430, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x7e59dc` | **INDIRECT** | `(ram, 0xcbb43c, 4)` | `(ram, 0xcbb43c, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x7e59dc` | **INDIRECT** | `(ram, 0xcbb440, 4)` | `(ram, 0xcbb440, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x7e59dc` | **INDIRECT** | `(ram, 0xcbb448, 4)` | `(ram, 0xcbb448, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x7e59dc` | **INDIRECT** | `(ram, 0xcbb44c, 4)` | `(ram, 0xcbb44c, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x7e59dc` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x7e59dc` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x7e59dc` | **INDIRECT** | `(ram, 0xdfd260, 4)` | `(ram, 0xdfd260, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x7e59dc` | **INDIRECT** | `(ram, 0xdfd26c, 1)` | `(ram, 0xdfd26c, 1), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x7e59dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x7e59e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001ae, 8), (const, 0x101, 2)` | Store value to memory address |
| 234 | `0x7e59e0` | **INDIRECT** | `(ram, 0xcbb420, 4)` | `(ram, 0xcbb420, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x7e59e0` | **INDIRECT** | `(ram, 0xcbb424, 4)` | `(ram, 0xcbb424, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x7e59e0` | **INDIRECT** | `(ram, 0xcbb42c, 4)` | `(ram, 0xcbb42c, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x7e59e0` | **INDIRECT** | `(ram, 0xcbb430, 4)` | `(ram, 0xcbb430, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x7e59e0` | **INDIRECT** | `(ram, 0xcbb43c, 4)` | `(ram, 0xcbb43c, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x7e59e0` | **INDIRECT** | `(ram, 0xcbb440, 4)` | `(ram, 0xcbb440, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x7e59e0` | **INDIRECT** | `(ram, 0xcbb448, 4)` | `(ram, 0xcbb448, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x7e59e0` | **INDIRECT** | `(ram, 0xcbb44c, 4)` | `(ram, 0xcbb44c, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x7e59e0` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x7e59e0` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x7e59e0` | **INDIRECT** | `(ram, 0xdfd260, 4)` | `(ram, 0xdfd260, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x7e59e0` | **INDIRECT** | `(ram, 0xdfd26c, 1)` | `(ram, 0xdfd26c, 1), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x7e59e0` | **PTRSUB** | `(unique, 0x100001ae, 8)` | `(register, 0x4098, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x7e59e0` | **PTRSUB** | `(unique, 0x100001b6, 8)` | `(register, 0x4098, 8), (const, 0x62, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x7e59e0` | **PTRSUB** | `(unique, 0x100001be, 8)` | `(register, 0x4098, 8), (const, 0x63, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x7e59e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001b6, 8), (const, 0x0, 1)` | Store value to memory address |
| 250 | `0x7e59e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001be, 8), (const, 0x0, 1)` | Store value to memory address |
| 251 | `0x7e59e4` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 252 | `0x7e59e4` | **PTRSUB** | `(unique, 0x10000136, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x7e59e4` | **PTRSUB** | `(unique, 0x10000166, 8)` | `(unique, 0x10000136, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x7e59e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000166, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x7e59e8` | **CALL** | `` | `(ram, 0x319600, 8), (register, 0x4000, 8)` | Direct function call |
| 256 | `0x7e59e8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x7e59e8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x7e59e8` | **INDIRECT** | `(ram, 0xcbb420, 4)` | `(ram, 0xcbb420, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x7e59e8` | **INDIRECT** | `(ram, 0xcbb424, 4)` | `(ram, 0xcbb424, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x7e59e8` | **INDIRECT** | `(ram, 0xcbb42c, 4)` | `(ram, 0xcbb42c, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x7e59e8` | **INDIRECT** | `(ram, 0xcbb430, 4)` | `(ram, 0xcbb430, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x7e59e8` | **INDIRECT** | `(ram, 0xcbb43c, 4)` | `(ram, 0xcbb43c, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x7e59e8` | **INDIRECT** | `(ram, 0xcbb440, 4)` | `(ram, 0xcbb440, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x7e59e8` | **INDIRECT** | `(ram, 0xcbb448, 4)` | `(ram, 0xcbb448, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x7e59e8` | **INDIRECT** | `(ram, 0xcbb44c, 4)` | `(ram, 0xcbb44c, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x7e59e8` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x7e59e8` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x7e59e8` | **INDIRECT** | `(ram, 0xdfd260, 4)` | `(ram, 0xdfd260, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x7e59e8` | **INDIRECT** | `(ram, 0xdfd26c, 1)` | `(ram, 0xdfd26c, 1), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x7e59f0` | **CALL** | `` | `(ram, 0x31ade0, 8), (register, 0x40a8, 8)` | Direct function call |
| 271 | `0x7e59f0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x7e59f0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x7e59f0` | **INDIRECT** | `(ram, 0xcbb420, 4)` | `(ram, 0xcbb420, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x7e59f0` | **INDIRECT** | `(ram, 0xcbb424, 4)` | `(ram, 0xcbb424, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x7e59f0` | **INDIRECT** | `(ram, 0xcbb42c, 4)` | `(ram, 0xcbb42c, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x7e59f0` | **INDIRECT** | `(ram, 0xcbb430, 4)` | `(ram, 0xcbb430, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x7e59f0` | **INDIRECT** | `(ram, 0xcbb43c, 4)` | `(ram, 0xcbb43c, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x7e59f0` | **INDIRECT** | `(ram, 0xcbb440, 4)` | `(ram, 0xcbb440, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x7e59f0` | **INDIRECT** | `(ram, 0xcbb448, 4)` | `(ram, 0xcbb448, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x7e59f0` | **INDIRECT** | `(ram, 0xcbb44c, 4)` | `(ram, 0xcbb44c, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x7e59f0` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x7e59f0` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x7e59f0` | **INDIRECT** | `(ram, 0xdfd260, 4)` | `(ram, 0xdfd260, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x7e59f0` | **INDIRECT** | `(ram, 0xdfd26c, 1)` | `(ram, 0xdfd26c, 1), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x7e59f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 286 | `0x7e59f4` | **INDIRECT** | `(ram, 0xcbb420, 4)` | `(ram, 0xcbb420, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x7e59f4` | **INDIRECT** | `(ram, 0xcbb424, 4)` | `(ram, 0xcbb424, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x7e59f4` | **INDIRECT** | `(ram, 0xcbb42c, 4)` | `(ram, 0xcbb42c, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x7e59f4` | **INDIRECT** | `(ram, 0xcbb430, 4)` | `(ram, 0xcbb430, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x7e59f4` | **INDIRECT** | `(ram, 0xcbb43c, 4)` | `(ram, 0xcbb43c, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x7e59f4` | **INDIRECT** | `(ram, 0xcbb440, 4)` | `(ram, 0xcbb440, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x7e59f4` | **INDIRECT** | `(ram, 0xcbb448, 4)` | `(ram, 0xcbb448, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x7e59f4` | **INDIRECT** | `(ram, 0xcbb44c, 4)` | `(ram, 0xcbb44c, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x7e59f4` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x7e59f4` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x7e59f4` | **INDIRECT** | `(ram, 0xdfd260, 4)` | `(ram, 0xdfd260, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x7e59f4` | **INDIRECT** | `(ram, 0xdfd26c, 1)` | `(ram, 0xdfd26c, 1), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x7e59f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4098, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x7e59f8` | **INT_ADD** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 300 | `0x7e59f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 301 | `0x7e59f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 302 | `0x7e59f8` | **MULTIEQUAL** | `(ram, 0xcbb420, 4)` | `(ram, 0xcbb420, 4), (ram, 0xcbb420, 4), (ram, 0xcbb420, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 303 | `0x7e59f8` | **MULTIEQUAL** | `(ram, 0xcbb424, 4)` | `(ram, 0xcbb424, 4), (ram, 0xcbb424, 4), (ram, 0xcbb424, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 304 | `0x7e59f8` | **MULTIEQUAL** | `(ram, 0xcbb42c, 4)` | `(ram, 0xcbb42c, 4), (ram, 0xcbb42c, 4), (ram, 0xcbb42c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 305 | `0x7e59f8` | **MULTIEQUAL** | `(ram, 0xcbb430, 4)` | `(ram, 0xcbb430, 4), (ram, 0xcbb430, 4), (ram, 0xcbb430, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 306 | `0x7e59f8` | **MULTIEQUAL** | `(ram, 0xcbb43c, 4)` | `(ram, 0xcbb43c, 4), (ram, 0xcbb43c, 4), (ram, 0xcbb43c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 307 | `0x7e59f8` | **MULTIEQUAL** | `(ram, 0xcbb440, 4)` | `(ram, 0xcbb440, 4), (ram, 0xcbb440, 4), (ram, 0xcbb440, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 308 | `0x7e59f8` | **MULTIEQUAL** | `(ram, 0xcbb448, 4)` | `(ram, 0xcbb448, 4), (ram, 0xcbb448, 4), (ram, 0xcbb448, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 309 | `0x7e59f8` | **MULTIEQUAL** | `(ram, 0xcbb44c, 4)` | `(ram, 0xcbb44c, 4), (ram, 0xcbb44c, 4), (ram, 0xcbb44c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 310 | `0x7e59f8` | **MULTIEQUAL** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (ram, 0xdc7ef4, 4), (ram, 0xdc7ef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 311 | `0x7e59f8` | **MULTIEQUAL** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (ram, 0xdc7ef8, 4), (ram, 0xdc7ef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 312 | `0x7e59f8` | **MULTIEQUAL** | `(ram, 0xdfd260, 4)` | `(unique, 0x22f00, 4), (ram, 0xdfd260, 4), (ram, 0xdfd260, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 313 | `0x7e59f8` | **MULTIEQUAL** | `(ram, 0xdfd26c, 1)` | `(ram, 0xdfd26c, 1), (ram, 0xdfd26c, 1), (ram, 0xdfd26c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 314 | `0x7e59fc` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x1, 8), (const, 0xb8, 8)` | Pointer arithmetic with element-size scaling |
| 315 | `0x7e5a00` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 316 | `0x7e5a00` | **CBRANCH** | `` | `(ram, 0x7e58dc, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 317 | `0x7e5a04` | **CALL** | `` | `(ram, 0x7e3b84, 8)` | Direct function call |
| 318 | `0x7e5a04` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x7e5a04` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x7e5a04` | **INDIRECT** | `(ram, 0xcbb420, 4)` | `(ram, 0xcbb420, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x7e5a04` | **INDIRECT** | `(ram, 0xcbb424, 4)` | `(ram, 0xcbb424, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x7e5a04` | **INDIRECT** | `(ram, 0xcbb42c, 4)` | `(ram, 0xcbb42c, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x7e5a04` | **INDIRECT** | `(ram, 0xcbb430, 4)` | `(ram, 0xcbb430, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x7e5a04` | **INDIRECT** | `(ram, 0xcbb43c, 4)` | `(ram, 0xcbb43c, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x7e5a04` | **INDIRECT** | `(ram, 0xcbb440, 4)` | `(ram, 0xcbb440, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x7e5a04` | **INDIRECT** | `(ram, 0xcbb448, 4)` | `(ram, 0xcbb448, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x7e5a04` | **INDIRECT** | `(ram, 0xcbb44c, 4)` | `(ram, 0xcbb44c, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x7e5a04` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x7e5a04` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x7e5a04` | **INDIRECT** | `(ram, 0xdfd260, 4)` | `(ram, 0xdfd260, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x7e5a04` | **INDIRECT** | `(ram, 0xdfd26c, 1)` | `(ram, 0xdfd26c, 1), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x7e5a2c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 333 | `0x7e5a2c` | **COPY** | `(ram, 0xcbb420, 4)` | `(ram, 0xcbb420, 4)` | Direct copy/assignment of a value |
| 334 | `0x7e5a2c` | **COPY** | `(ram, 0xcbb424, 4)` | `(ram, 0xcbb424, 4)` | Direct copy/assignment of a value |
| 335 | `0x7e5a2c` | **COPY** | `(ram, 0xcbb42c, 4)` | `(ram, 0xcbb42c, 4)` | Direct copy/assignment of a value |
| 336 | `0x7e5a2c` | **COPY** | `(ram, 0xcbb430, 4)` | `(ram, 0xcbb430, 4)` | Direct copy/assignment of a value |
| 337 | `0x7e5a2c` | **COPY** | `(ram, 0xcbb43c, 4)` | `(ram, 0xcbb43c, 4)` | Direct copy/assignment of a value |
| 338 | `0x7e5a2c` | **COPY** | `(ram, 0xcbb440, 4)` | `(ram, 0xcbb440, 4)` | Direct copy/assignment of a value |
| 339 | `0x7e5a2c` | **COPY** | `(ram, 0xcbb448, 4)` | `(ram, 0xcbb448, 4)` | Direct copy/assignment of a value |
| 340 | `0x7e5a2c` | **COPY** | `(ram, 0xcbb44c, 4)` | `(ram, 0xcbb44c, 4)` | Direct copy/assignment of a value |
| 341 | `0x7e5a2c` | **COPY** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4)` | Direct copy/assignment of a value |
| 342 | `0x7e5a2c` | **COPY** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4)` | Direct copy/assignment of a value |
| 343 | `0x7e5a2c` | **COPY** | `(ram, 0xdfd260, 4)` | `(ram, 0xdfd260, 4)` | Direct copy/assignment of a value |
| 344 | `0x7e5a2c` | **COPY** | `(ram, 0xdfd26c, 1)` | `(ram, 0xdfd26c, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_LESS | Floating-point less-than |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| PIECE | Concatenate two values into a larger one |
| CAST | Type cast without changing bit representation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_MULT | Floating-point multiplication |
| STORE | Store value to memory address |
| INT_ADD | Integer addition |
| BRANCH | Unconditional jump to target address |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar1 | (register, 0x40b8, 8) | ? | — | 411 | 850 | 439 |
| lVar1 | (register, 0x40b8, 8) | ? | — | 102 | 850 | 748 |
| lVar1 | (register, 0x40b8, 8) | ? | — | 411 | 850 | 439 |
| this_00 | (unique, 0x23700, 8) | ? | — | 847 | 1762 | 915 |
| this_00 | (register, 0x4098, 8) | ? | — | 393 | 1780 | 1387 |
| this_00 | (register, 0x4098, 8) | ? | — | 84 | 847 | 763 |
| frame | (register, 0x40a8, 8) | ? | — | 496 | 501 | 5 |
| local_90 | (register, 0x4040, 8) | ? | — | 1303 | 1772 | 469 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1297 | 1297 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1297 | 1298 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1298 | 1299 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1299 | 1300 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1300 | 1308 | 8 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1301 | 1308 | 7 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1295 | 1306 | 11 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1304 | 1306 | 2 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1306 | 1307 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1301 | 1302 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1302 | 1307 | 5 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1305 | 1308 | 3 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1305 | 1305 | 0 |
| this | (register, 0x4000, 8) | ? | — | 79 | 766 | 687 |
| atomic | (register, 0x4000, 8) | ? | — | 485 | 1783 | 1298 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar1 | (register, 0x40b8, 8) | 0x7e58dc | INT_ADD@0x7e59f8 |
| this_00 | (register, 0x4098, 8) | 0x7e58dc | PTRSUB@0x7e58dc, PTRSUB@0x7e59d0, PTRSUB@0x7e59d8, PTRSUB@0x7e59dc, PTRSUB@0x7e59e0, PT... |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x7e58dc | INDIRECT@0x7e59e8, MULTIEQUAL@0x7e59bc, MULTIEQUAL@0x7e59f8 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x7e59bc | MULTIEQUAL@0x7e59f8 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x7e59f8 | MULTIEQUAL@0x7e58dc, INDIRECT@0x7e5a04 |

### SSA Def-Use Graph

Nodes: 23 | Edges: 74

## Decompiler AST

Nodes: 708 | Edges: 707

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7e5844 | — |
| block_1 | BlockNode | B1 | 0x7e58dc | — |
| block_2 | BlockNode | B2 | 0x7e59d0 | — |
| block_3 | BlockNode | B3 | 0x7e59d8 | — |
| block_4 | BlockNode | B4 | 0x7e58e4 | — |
| block_5 | BlockNode | B5 | 0x7e58f0 | — |
| block_6 | BlockNode | B6 | 0x7e58f8 | — |
| block_7 | BlockNode | B7 | 0x7e5904 | — |
| block_8 | BlockNode | B8 | 0x7e593c | — |
| block_9 | BlockNode | B9 | 0x7e594c | — |
| block_10 | BlockNode | B10 | 0x7e5968 | — |
| block_11 | BlockNode | B11 | 0x7e5980 | — |
| block_12 | BlockNode | B12 | 0x7e599c | — |
| block_13 | BlockNode | B13 | 0x7e59b4 | — |
| block_14 | BlockNode | B14 | 0x7e59bc | — |
| block_15 | BlockNode | B15 | 0x7e59f8 | — |
| block_16 | BlockNode | B16 | 0x7e5a04 | — |
| stmt_0 | StmtNode | assignment | 0x7e5844 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7e5844 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7e5874 | 2 |
| expr_5 | ExprNode | (ram, 0xdfd260, 4) (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | call | 0x7e5878 | 3 |
| expr_7 | ExprNode | None (ram, 0x324f30, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7e5878 | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x39, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7e5878 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x39, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7e5878 | 6 |
| expr_13 | ExprNode | (ram, 0xcbb420, 4) (ram, 0xcbb420, 4), (const, 0x39, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7e5878 | 7 |
| expr_15 | ExprNode | (ram, 0xcbb424, 4) (ram, 0xcbb424, 4), (const, 0x39, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7e5878 | 8 |
| expr_17 | ExprNode | (ram, 0xcbb42c, 4) (ram, 0xcbb42c, 4), (const, 0x39, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7e5878 | 9 |
| expr_19 | ExprNode | (ram, 0xcbb430, 4) (ram, 0xcbb430, 4), (const, 0x39, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7e5878 | 10 |
| expr_21 | ExprNode | (ram, 0xcbb43c, 4) (ram, 0xcbb43c, 4), (const, 0x39, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7e5878 | 11 |
| expr_23 | ExprNode | (ram, 0xcbb440, 4) (ram, 0xcbb440, 4), (const, 0x39, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7e5878 | 12 |
| expr_25 | ExprNode | (ram, 0xcbb448, 4) (ram, 0xcbb448, 4), (const, 0x39, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7e5878 | 13 |
| expr_27 | ExprNode | (ram, 0xcbb44c, 4) (ram, 0xcbb44c, 4), (const, 0x39, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7e5878 | 14 |
| expr_29 | ExprNode | (ram, 0xdc7ef4, 4) (ram, 0xdc7ef4, 4), (const, 0x39, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7e5878 | 15 |
| expr_31 | ExprNode | (ram, 0xdc7ef8, 4) (ram, 0xdc7ef8, 4), (const, 0x39, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7e5878 | 16 |
| expr_33 | ExprNode | (ram, 0xdfd260, 4) (ram, 0xdfd260, 4), (const, 0x39, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7e5878 | 17 |
| expr_35 | ExprNode | (ram, 0xdfd26c, 1) (ram, 0xdfd26c, 1), (const, 0x39, 4) | — | — |
| stmt_36 | StmtNode | call | 0x7e5884 | 18 |
| expr_37 | ExprNode | None (ram, 0x331080, 8), (unique, 0x100000ae, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7e5884 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x43, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7e5884 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x43, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7e5884 | 21 |
| expr_43 | ExprNode | (ram, 0xcbb420, 4) (ram, 0xcbb420, 4), (const, 0x43, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7e5884 | 22 |
| expr_45 | ExprNode | (ram, 0xcbb424, 4) (ram, 0xcbb424, 4), (const, 0x43, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7e5884 | 23 |
| expr_47 | ExprNode | (ram, 0xcbb42c, 4) (ram, 0xcbb42c, 4), (const, 0x43, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7e5884 | 24 |
| expr_49 | ExprNode | (ram, 0xcbb430, 4) (ram, 0xcbb430, 4), (const, 0x43, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7e5884 | 25 |
| expr_51 | ExprNode | (ram, 0xcbb43c, 4) (ram, 0xcbb43c, 4), (const, 0x43, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7e5884 | 26 |
| expr_53 | ExprNode | (ram, 0xcbb440, 4) (ram, 0xcbb440, 4), (const, 0x43, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7e5884 | 27 |
| expr_55 | ExprNode | (ram, 0xcbb448, 4) (ram, 0xcbb448, 4), (const, 0x43, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7e5884 | 28 |
| expr_57 | ExprNode | (ram, 0xcbb44c, 4) (ram, 0xcbb44c, 4), (const, 0x43, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7e5884 | 29 |
| expr_59 | ExprNode | (ram, 0xdc7ef4, 4) (ram, 0xdc7ef4, 4), (const, 0x43, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7e5884 | 30 |
| expr_61 | ExprNode | (ram, 0xdc7ef8, 4) (ram, 0xdc7ef8, 4), (const, 0x43, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7e5884 | 31 |
| expr_63 | ExprNode | (ram, 0xdfd260, 4) (ram, 0xdfd260, 4), (const, 0x43, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7e5884 | 32 |
| expr_65 | ExprNode | (ram, 0xdfd26c, 1) (ram, 0xdfd26c, 1), (const, 0x43, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7e5884 | 33 |
| expr_67 | ExprNode | (unique, 0x100000ae, 8) (const, 0x0, 8), (const, 0xdfe620, 8) | — | — |
| stmt_68 | StmtNode | call | 0x7e5890 | 34 |
| expr_69 | ExprNode | None (ram, 0x3255d0, 8), (unique, 0x100000b6, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7e5890 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8), (const, 0x4d, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7e5890 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x4d, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7e5890 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x4d, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7e5890 | 38 |
| expr_77 | ExprNode | (ram, 0xcbb420, 4) (ram, 0xcbb420, 4), (const, 0x4d, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7e5890 | 39 |
| expr_79 | ExprNode | (ram, 0xcbb424, 4) (ram, 0xcbb424, 4), (const, 0x4d, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7e5890 | 40 |
| expr_81 | ExprNode | (ram, 0xcbb42c, 4) (ram, 0xcbb42c, 4), (const, 0x4d, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7e5890 | 41 |
| expr_83 | ExprNode | (ram, 0xcbb430, 4) (ram, 0xcbb430, 4), (const, 0x4d, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7e5890 | 42 |
| expr_85 | ExprNode | (ram, 0xcbb43c, 4) (ram, 0xcbb43c, 4), (const, 0x4d, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7e5890 | 43 |
| expr_87 | ExprNode | (ram, 0xcbb440, 4) (ram, 0xcbb440, 4), (const, 0x4d, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7e5890 | 44 |
| expr_89 | ExprNode | (ram, 0xcbb448, 4) (ram, 0xcbb448, 4), (const, 0x4d, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7e5890 | 45 |
| expr_91 | ExprNode | (ram, 0xcbb44c, 4) (ram, 0xcbb44c, 4), (const, 0x4d, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7e5890 | 46 |
| expr_93 | ExprNode | (ram, 0xdc7ef4, 4) (ram, 0xdc7ef4, 4), (const, 0x4d, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7e5890 | 47 |
| expr_95 | ExprNode | (ram, 0xdc7ef8, 4) (ram, 0xdc7ef8, 4), (const, 0x4d, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7e5890 | 48 |
| expr_97 | ExprNode | (ram, 0xdfd260, 4) (ram, 0xdfd260, 4), (const, 0x4d, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7e5890 | 49 |
| expr_99 | ExprNode | (ram, 0xdfd26c, 1) (ram, 0xdfd26c, 1), (const, 0x4d, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7e5890 | 50 |
| expr_101 | ExprNode | (unique, 0x100000b6, 8) (const, 0x0, 8), (const, 0xdfe630, 8) | — | — |
| stmt_102 | StmtNode | call | 0x7e5894 | 51 |
| expr_103 | ExprNode | None (ram, 0x7e38ac, 8), (register, 0x4000, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x7e5894 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x4f, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7e5894 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x4f, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7e5894 | 54 |
| expr_109 | ExprNode | (ram, 0xcbb420, 4) (ram, 0xcbb420, 4), (const, 0x4f, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x7e5894 | 55 |
| expr_111 | ExprNode | (ram, 0xcbb424, 4) (ram, 0xcbb424, 4), (const, 0x4f, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7e5894 | 56 |
| expr_113 | ExprNode | (ram, 0xcbb42c, 4) (ram, 0xcbb42c, 4), (const, 0x4f, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7e5894 | 57 |
| expr_115 | ExprNode | (ram, 0xcbb430, 4) (ram, 0xcbb430, 4), (const, 0x4f, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7e5894 | 58 |
| expr_117 | ExprNode | (ram, 0xcbb43c, 4) (ram, 0xcbb43c, 4), (const, 0x4f, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7e5894 | 59 |
| expr_119 | ExprNode | (ram, 0xcbb440, 4) (ram, 0xcbb440, 4), (const, 0x4f, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7e5894 | 60 |
| expr_121 | ExprNode | (ram, 0xcbb448, 4) (ram, 0xcbb448, 4), (const, 0x4f, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7e5894 | 61 |
| expr_123 | ExprNode | (ram, 0xcbb44c, 4) (ram, 0xcbb44c, 4), (const, 0x4f, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7e5894 | 62 |
| expr_125 | ExprNode | (ram, 0xdc7ef4, 4) (ram, 0xdc7ef4, 4), (const, 0x4f, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7e5894 | 63 |
| expr_127 | ExprNode | (ram, 0xdc7ef8, 4) (ram, 0xdc7ef8, 4), (const, 0x4f, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7e5894 | 64 |
| expr_129 | ExprNode | (ram, 0xdfd260, 4) (ram, 0xdfd260, 4), (const, 0x4f, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7e5894 | 65 |
| expr_131 | ExprNode | (ram, 0xdfd26c, 1) (ram, 0xdfd26c, 1), (const, 0x4f, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7e58a4 | 66 |
| expr_133 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8), (const, 0xdfbb60, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x7e58c8 | 67 |
| expr_135 | ExprNode | (register, 0x40b8, 8) (const, 0x20, 8) | — | — |
| stmt_136 | StmtNode | load | 0x7e58dc | 68 |
| expr_137 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x7e58dc | 69 |
| expr_139 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (unique, 0x23700, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x7e58dc | 70 |
| expr_141 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (register, 0x40b8, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x7e58dc | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (stack, 0xffff... | — | — |
| stmt_144 | StmtNode | assignment | 0x7e58dc | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (stack, 0xffff... | — | — |
| stmt_146 | StmtNode | assignment | 0x7e58dc | 73 |
| expr_147 | ExprNode | (ram, 0xcbb420, 4) (ram, 0xcbb420, 4), (ram, 0xcbb420, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x7e58dc | 74 |
| expr_149 | ExprNode | (ram, 0xcbb424, 4) (ram, 0xcbb424, 4), (ram, 0xcbb424, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7e58dc | 75 |
| expr_151 | ExprNode | (ram, 0xcbb42c, 4) (ram, 0xcbb42c, 4), (ram, 0xcbb42c, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x7e58dc | 76 |
| expr_153 | ExprNode | (ram, 0xcbb430, 4) (ram, 0xcbb430, 4), (ram, 0xcbb430, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x7e58dc | 77 |
| expr_155 | ExprNode | (ram, 0xcbb43c, 4) (ram, 0xcbb43c, 4), (ram, 0xcbb43c, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x7e58dc | 78 |
| expr_157 | ExprNode | (ram, 0xcbb440, 4) (ram, 0xcbb440, 4), (ram, 0xcbb440, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7e58dc | 79 |
| expr_159 | ExprNode | (ram, 0xcbb448, 4) (ram, 0xcbb448, 4), (ram, 0xcbb448, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x7e58dc | 80 |
| expr_161 | ExprNode | (ram, 0xcbb44c, 4) (ram, 0xcbb44c, 4), (ram, 0xcbb44c, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x7e58dc | 81 |
| expr_163 | ExprNode | (ram, 0xdc7ef4, 4) (ram, 0xdc7ef4, 4), (ram, 0xdc7ef4, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x7e58dc | 82 |
| expr_165 | ExprNode | (ram, 0xdc7ef8, 4) (ram, 0xdc7ef8, 4), (ram, 0xdc7ef8, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x7e58dc | 83 |
| expr_167 | ExprNode | (ram, 0xdfd260, 4) (ram, 0xdfd260, 4), (ram, 0xdfd260, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x7e58dc | 84 |
| expr_169 | ExprNode | (ram, 0xdfd26c, 1) (ram, 0xdfd26c, 1), (ram, 0xdfd26c, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x7e58dc | 85 |
| expr_171 | ExprNode | (unique, 0xbc00, 8) (register, 0x4098, 8), (const, 0x63, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x7e58e0 | 86 |
| expr_173 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_174 | StmtNode | branch | 0x7e58e0 | 87 |
| expr_175 | ExprNode | None (ram, 0x7e59d0, 1), (unique, 0x31500, 1) | — | — |
| stmt_176 | StmtNode | load | 0x7e58e4 | 88 |
| expr_177 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x7e58e4 | 89 |
| expr_179 | ExprNode | (unique, 0xc000, 8) (register, 0x4098, 8), (const, 0x8c, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x7e58e8 | 90 |
| expr_181 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x43160000, 4) | — | — |
| stmt_182 | StmtNode | branch | 0x7e58ec | 91 |
| expr_183 | ExprNode | None (ram, 0x7e5904, 1), (register, 0x100, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x7e58f4 | 92 |
| expr_185 | ExprNode | (unique, 0x31300, 1) (ram, 0xdfd26c, 1), (const, 0x0, 1) | — | — |
| stmt_186 | StmtNode | branch | 0x7e58f4 | 93 |
| expr_187 | ExprNode | None (ram, 0x7e5904, 1), (unique, 0x31300, 1) | — | — |
| stmt_188 | StmtNode | load | 0x7e58f8 | 94 |
| expr_189 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x7e58f8 | 95 |
| expr_191 | ExprNode | (unique, 0xbe00, 8) (register, 0x4098, 8), (const, 0x60, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x7e58fc | 96 |
| expr_193 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x4, 2) | — | — |
| stmt_194 | StmtNode | branch | 0x7e5900 | 97 |
| expr_195 | ExprNode | None (ram, 0x7e59bc, 1), (register, 0x108, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x7e5904 | 98 |
| expr_197 | ExprNode | (unique, 0x1000017e, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x7e5904 | 99 |
| expr_199 | ExprNode | (unique, 0x10000186, 8) (unique, 0x1000017e, 8), (const, 0x30, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x7e5904 | 100 |
| expr_201 | ExprNode | (unique, 0x1000018e, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x7e5904 | 101 |
| expr_203 | ExprNode | (unique, 0x10000196, 8) (unique, 0x1000018e, 8), (const, 0x34, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x7e5904 | 102 |
| expr_205 | ExprNode | (register, 0x4040, 8) (register, 0x4044, 4), (register, 0x4040, 4) | — | — |
| stmt_206 | StmtNode | load | 0x7e5904 | 103 |
| expr_207 | ExprNode | (register, 0x4040, 4) (const, 0x1b1, 4), (unique, 0x10000186, 8) | — | — |
| stmt_208 | StmtNode | load | 0x7e5904 | 104 |
| expr_209 | ExprNode | (register, 0x4044, 4) (const, 0x1b1, 4), (unique, 0x10000196, 8) | — | — |
| stmt_210 | StmtNode | load | 0x7e5908 | 105 |
| expr_211 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x7e5908 | 106 |
| expr_213 | ExprNode | (unique, 0x100000f6, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x7e5908 | 107 |
| expr_215 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000f6, 8), (const, 0x38, 8) | — | — |
| stmt_216 | StmtNode | call | 0x7e5924 | 108 |
| expr_217 | ExprNode | None (ram, 0x331990, 8), (register, 0x8, 8), (register, 0x8, 8), (const, 0x1,... | — | — |
| stmt_218 | StmtNode | assignment | 0x7e5924 | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffff70, 8) (register, 0x4040, 8), (const, 0xb4, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x7e5924 | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffff78, 4) (unique, 0x48f00, 4), (const, 0xb4, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x7e5924 | 111 |
| expr_223 | ExprNode | (ram, 0xcbb420, 4) (ram, 0xcbb420, 4), (const, 0xb4, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x7e5924 | 112 |
| expr_225 | ExprNode | (ram, 0xcbb424, 4) (ram, 0xcbb424, 4), (const, 0xb4, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x7e5924 | 113 |
| expr_227 | ExprNode | (ram, 0xcbb42c, 4) (ram, 0xcbb42c, 4), (const, 0xb4, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x7e5924 | 114 |
| expr_229 | ExprNode | (ram, 0xcbb430, 4) (ram, 0xcbb430, 4), (const, 0xb4, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x7e5924 | 115 |
| expr_231 | ExprNode | (ram, 0xcbb43c, 4) (ram, 0xcbb43c, 4), (const, 0xb4, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x7e5924 | 116 |
| expr_233 | ExprNode | (ram, 0xcbb440, 4) (ram, 0xcbb440, 4), (const, 0xb4, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x7e5924 | 117 |
| expr_235 | ExprNode | (ram, 0xcbb448, 4) (ram, 0xcbb448, 4), (const, 0xb4, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x7e5924 | 118 |
| expr_237 | ExprNode | (ram, 0xcbb44c, 4) (ram, 0xcbb44c, 4), (const, 0xb4, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x7e5924 | 119 |
| expr_239 | ExprNode | (ram, 0xdc7ef4, 4) (ram, 0xdc7ef4, 4), (const, 0xb4, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x7e5924 | 120 |
| expr_241 | ExprNode | (ram, 0xdc7ef8, 4) (ram, 0xdc7ef8, 4), (const, 0xb4, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x7e5924 | 121 |
| expr_243 | ExprNode | (ram, 0xdfd260, 4) (ram, 0xdfd260, 4), (const, 0xb4, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x7e5924 | 122 |
| expr_245 | ExprNode | (ram, 0xdfd26c, 1) (ram, 0xdfd26c, 1), (const, 0xb4, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x7e5924 | 123 |
| expr_247 | ExprNode | (unique, 0x1000009e, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x7e5924 | 124 |
| expr_249 | ExprNode | (unique, 0x100000a6, 8) (unique, 0x1000009e, 8), (const, 0xa60, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x7e5924 | 125 |
| expr_251 | ExprNode | (unique, 0x100001ce, 8) (unique, 0x100000a6, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x7e5928 | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff70, 8), (const, 0x4, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x7e5930 | 127 |
| expr_255 | ExprNode | (register, 0x5040, 4) (stack, 0xffffffffffffff74, 4), (const, 0x40000000, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x7e5934 | 128 |
| expr_257 | ExprNode | (register, 0x100, 1) (ram, 0xdc7ef4, 4), (register, 0x5040, 4) | — | — |
| stmt_258 | StmtNode | branch | 0x7e5938 | 129 |
| expr_259 | ExprNode | None (ram, 0x7e59bc, 1), (register, 0x100, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x7e5940 | 130 |
| expr_261 | ExprNode | (register, 0x5040, 4) (stack, 0xffffffffffffff74, 4), (const, 0xc0000000, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x7e5948 | 131 |
| expr_263 | ExprNode | (unique, 0x2800, 1) (register, 0x5040, 4), (ram, 0xdc7ef8, 4) | — | — |
| stmt_264 | StmtNode | branch | 0x7e5948 | 132 |
| expr_265 | ExprNode | None (ram, 0x7e59bc, 1), (unique, 0x2800, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x7e5950 | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x7e5958 | 134 |
| expr_269 | ExprNode | (register, 0x5040, 4) (stack, 0xffffffffffffff74, 4), (ram, 0xcbb424, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x7e595c | 135 |
| expr_271 | ExprNode | (unique, 0x176400, 4) (ram, 0xcbb420, 4), (stack, 0xffffffffffffff70, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x7e595c | 136 |
| expr_273 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x7e5964 | 137 |
| expr_275 | ExprNode | (unique, 0x2800, 1) (register, 0x5040, 4), (const, 0x40000000, 4) | — | — |
| stmt_276 | StmtNode | branch | 0x7e5964 | 138 |
| expr_277 | ExprNode | None (ram, 0x7e59bc, 1), (unique, 0x2800, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x7e5970 | 139 |
| expr_279 | ExprNode | (register, 0x5040, 4) (stack, 0xffffffffffffff74, 4), (ram, 0xcbb430, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x7e5974 | 140 |
| expr_281 | ExprNode | (unique, 0x176400, 4) (ram, 0xcbb42c, 4), (stack, 0xffffffffffffff70, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x7e5974 | 141 |
| expr_283 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x7e597c | 142 |
| expr_285 | ExprNode | (unique, 0x2800, 1) (register, 0x5020, 4), (const, 0x40000000, 4) | — | — |
| stmt_286 | StmtNode | branch | 0x7e597c | 143 |
| expr_287 | ExprNode | None (ram, 0x7e59bc, 1), (unique, 0x2800, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x7e598c | 144 |
| expr_289 | ExprNode | (register, 0x5040, 4) (stack, 0xffffffffffffff78, 4), (ram, 0xcbb440, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x7e5990 | 145 |
| expr_291 | ExprNode | (unique, 0x176400, 4) (ram, 0xcbb43c, 4), (stack, 0xffffffffffffff74, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x7e5990 | 146 |
| expr_293 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x7e5998 | 147 |
| expr_295 | ExprNode | (unique, 0x2800, 1) (register, 0x5040, 4), (const, 0x40000000, 4) | — | — |
| stmt_296 | StmtNode | branch | 0x7e5998 | 148 |
| expr_297 | ExprNode | None (ram, 0x7e59bc, 1), (unique, 0x2800, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x7e59a4 | 149 |
| expr_299 | ExprNode | (register, 0x5020, 4) (stack, 0xffffffffffffff78, 4), (ram, 0xcbb44c, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x7e59a8 | 150 |
| expr_301 | ExprNode | (unique, 0x176400, 4) (ram, 0xcbb448, 4), (stack, 0xffffffffffffff74, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x7e59a8 | 151 |
| expr_303 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x7e59b0 | 152 |
| expr_305 | ExprNode | (unique, 0x2800, 1) (register, 0x5000, 4), (const, 0x40000000, 4) | — | — |
| stmt_306 | StmtNode | branch | 0x7e59b0 | 153 |
| expr_307 | ExprNode | None (ram, 0x7e59bc, 1), (unique, 0x2800, 1) | — | — |
| stmt_308 | StmtNode | call | 0x7e59b8 | 154 |
| expr_309 | ExprNode | None (ram, 0x7e74a4, 8), (register, 0x4098, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x7e59b8 | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x189, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x7e59b8 | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x189, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x7e59b8 | 157 |
| expr_315 | ExprNode | (ram, 0xcbb420, 4) (ram, 0xcbb420, 4), (const, 0x189, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x7e59b8 | 158 |
| expr_317 | ExprNode | (ram, 0xcbb424, 4) (ram, 0xcbb424, 4), (const, 0x189, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x7e59b8 | 159 |
| expr_319 | ExprNode | (ram, 0xcbb42c, 4) (ram, 0xcbb42c, 4), (const, 0x189, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x7e59b8 | 160 |
| expr_321 | ExprNode | (ram, 0xcbb430, 4) (ram, 0xcbb430, 4), (const, 0x189, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x7e59b8 | 161 |
| expr_323 | ExprNode | (ram, 0xcbb43c, 4) (ram, 0xcbb43c, 4), (const, 0x189, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x7e59b8 | 162 |
| expr_325 | ExprNode | (ram, 0xcbb440, 4) (ram, 0xcbb440, 4), (const, 0x189, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x7e59b8 | 163 |
| expr_327 | ExprNode | (ram, 0xcbb448, 4) (ram, 0xcbb448, 4), (const, 0x189, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x7e59b8 | 164 |
| expr_329 | ExprNode | (ram, 0xcbb44c, 4) (ram, 0xcbb44c, 4), (const, 0x189, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x7e59b8 | 165 |
| expr_331 | ExprNode | (ram, 0xdc7ef4, 4) (ram, 0xdc7ef4, 4), (const, 0x189, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x7e59b8 | 166 |
| expr_333 | ExprNode | (ram, 0xdc7ef8, 4) (ram, 0xdc7ef8, 4), (const, 0x189, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x7e59b8 | 167 |
| expr_335 | ExprNode | (ram, 0xdfd260, 4) (ram, 0xdfd260, 4), (const, 0x189, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x7e59b8 | 168 |
| expr_337 | ExprNode | (ram, 0xdfd26c, 1) (ram, 0xdfd26c, 1), (const, 0x189, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x7e59bc | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (stack, 0xffff... | — | — |
| stmt_340 | StmtNode | assignment | 0x7e59bc | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (stack, 0xffff... | — | — |
| stmt_342 | StmtNode | assignment | 0x7e59bc | 171 |
| expr_343 | ExprNode | (ram, 0xcbb420, 4) (ram, 0xcbb420, 4), (ram, 0xcbb420, 4), (ram, 0xcbb420, 4)... | — | — |
| stmt_344 | StmtNode | assignment | 0x7e59bc | 172 |
| expr_345 | ExprNode | (ram, 0xcbb424, 4) (ram, 0xcbb424, 4), (ram, 0xcbb424, 4), (ram, 0xcbb424, 4)... | — | — |
| stmt_346 | StmtNode | assignment | 0x7e59bc | 173 |
| expr_347 | ExprNode | (ram, 0xcbb42c, 4) (ram, 0xcbb42c, 4), (ram, 0xcbb42c, 4), (ram, 0xcbb42c, 4)... | — | — |
| stmt_348 | StmtNode | assignment | 0x7e59bc | 174 |
| expr_349 | ExprNode | (ram, 0xcbb430, 4) (ram, 0xcbb430, 4), (ram, 0xcbb430, 4), (ram, 0xcbb430, 4)... | — | — |
| stmt_350 | StmtNode | assignment | 0x7e59bc | 175 |
| expr_351 | ExprNode | (ram, 0xcbb43c, 4) (ram, 0xcbb43c, 4), (ram, 0xcbb43c, 4), (ram, 0xcbb43c, 4)... | — | — |
| stmt_352 | StmtNode | assignment | 0x7e59bc | 176 |
| expr_353 | ExprNode | (ram, 0xcbb440, 4) (ram, 0xcbb440, 4), (ram, 0xcbb440, 4), (ram, 0xcbb440, 4)... | — | — |
| stmt_354 | StmtNode | assignment | 0x7e59bc | 177 |
| expr_355 | ExprNode | (ram, 0xcbb448, 4) (ram, 0xcbb448, 4), (ram, 0xcbb448, 4), (ram, 0xcbb448, 4)... | — | — |
| stmt_356 | StmtNode | assignment | 0x7e59bc | 178 |
| expr_357 | ExprNode | (ram, 0xcbb44c, 4) (ram, 0xcbb44c, 4), (ram, 0xcbb44c, 4), (ram, 0xcbb44c, 4)... | — | — |
| stmt_358 | StmtNode | assignment | 0x7e59bc | 179 |
| expr_359 | ExprNode | (ram, 0xdc7ef4, 4) (ram, 0xdc7ef4, 4), (ram, 0xdc7ef4, 4), (ram, 0xdc7ef4, 4)... | — | — |
| stmt_360 | StmtNode | assignment | 0x7e59bc | 180 |
| expr_361 | ExprNode | (ram, 0xdc7ef8, 4) (ram, 0xdc7ef8, 4), (ram, 0xdc7ef8, 4), (ram, 0xdc7ef8, 4)... | — | — |
| stmt_362 | StmtNode | assignment | 0x7e59bc | 181 |
| expr_363 | ExprNode | (ram, 0xdfd260, 4) (ram, 0xdfd260, 4), (ram, 0xdfd260, 4), (ram, 0xdfd260, 4)... | — | — |
| stmt_364 | StmtNode | assignment | 0x7e59bc | 182 |
| expr_365 | ExprNode | (ram, 0xdfd26c, 1) (ram, 0xdfd26c, 1), (ram, 0xdfd26c, 1), (ram, 0xdfd26c, 1)... | — | — |
| stmt_366 | StmtNode | store | 0x7e59c0 | 183 |
| expr_367 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000019e, 8), (const, 0x0, 1) | — | — |
| stmt_368 | StmtNode | assignment | 0x7e59c0 | 184 |
| expr_369 | ExprNode | (ram, 0xcbb420, 4) (ram, 0xcbb420, 4), (const, 0x190, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x7e59c0 | 185 |
| expr_371 | ExprNode | (ram, 0xcbb424, 4) (ram, 0xcbb424, 4), (const, 0x190, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x7e59c0 | 186 |
| expr_373 | ExprNode | (ram, 0xcbb42c, 4) (ram, 0xcbb42c, 4), (const, 0x190, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x7e59c0 | 187 |
| expr_375 | ExprNode | (ram, 0xcbb430, 4) (ram, 0xcbb430, 4), (const, 0x190, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x7e59c0 | 188 |
| expr_377 | ExprNode | (ram, 0xcbb43c, 4) (ram, 0xcbb43c, 4), (const, 0x190, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x7e59c0 | 189 |
| expr_379 | ExprNode | (ram, 0xcbb440, 4) (ram, 0xcbb440, 4), (const, 0x190, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x7e59c0 | 190 |
| expr_381 | ExprNode | (ram, 0xcbb448, 4) (ram, 0xcbb448, 4), (const, 0x190, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x7e59c0 | 191 |
| expr_383 | ExprNode | (ram, 0xcbb44c, 4) (ram, 0xcbb44c, 4), (const, 0x190, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x7e59c0 | 192 |
| expr_385 | ExprNode | (ram, 0xdc7ef4, 4) (ram, 0xdc7ef4, 4), (const, 0x190, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x7e59c0 | 193 |
| expr_387 | ExprNode | (ram, 0xdc7ef8, 4) (ram, 0xdc7ef8, 4), (const, 0x190, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x7e59c0 | 194 |
| expr_389 | ExprNode | (ram, 0xdfd26c, 1) (ram, 0xdfd26c, 1), (const, 0x190, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x7e59c0 | 195 |
| expr_391 | ExprNode | (unique, 0x1000019e, 8) (register, 0x4098, 8), (const, 0x62, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x7e59c0 | 196 |
| expr_393 | ExprNode | (unique, 0x100001a6, 8) (register, 0x4098, 8), (const, 0x63, 8) | — | — |
| stmt_394 | StmtNode | store | 0x7e59c0 | 197 |
| expr_395 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001a6, 8), (const, 0x0, 1) | — | — |
| stmt_396 | StmtNode | assignment | 0x7e59c4 | 198 |
| expr_397 | ExprNode | (unique, 0x22f00, 4) (ram, 0xdfd260, 4), (const, 0x1, 4) | — | — |
| stmt_398 | StmtNode | branch | 0x7e59cc | 199 |
| expr_399 | ExprNode | None (ram, 0x7e59f8, 1) | — | — |
| stmt_400 | StmtNode | load | 0x7e59d0 | 200 |
| expr_401 | ExprNode | (unique, 0x100001c6, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x7e59d0 | 201 |
| expr_403 | ExprNode | (unique, 0xc200, 8) (register, 0x4098, 8), (const, 0x50, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x7e59d0 | 202 |
| expr_405 | ExprNode | (register, 0x4000, 8) (unique, 0x100001c6, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x7e59d4 | 203 |
| expr_407 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_408 | StmtNode | branch | 0x7e59d4 | 204 |
| expr_409 | ExprNode | None (ram, 0x7e59f8, 1), (unique, 0x31600, 1) | — | — |
| stmt_410 | StmtNode | store | 0x7e59d8 | 205 |
| expr_411 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x7e59d8 | 206 |
| expr_413 | ExprNode | (ram, 0xcbb420, 4) (ram, 0xcbb420, 4), (const, 0x1e9, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x7e59d8 | 207 |
| expr_415 | ExprNode | (ram, 0xcbb424, 4) (ram, 0xcbb424, 4), (const, 0x1e9, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x7e59d8 | 208 |
| expr_417 | ExprNode | (ram, 0xcbb42c, 4) (ram, 0xcbb42c, 4), (const, 0x1e9, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x7e59d8 | 209 |
| expr_419 | ExprNode | (ram, 0xcbb430, 4) (ram, 0xcbb430, 4), (const, 0x1e9, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x7e59d8 | 210 |
| expr_421 | ExprNode | (ram, 0xcbb43c, 4) (ram, 0xcbb43c, 4), (const, 0x1e9, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x7e59d8 | 211 |
| expr_423 | ExprNode | (ram, 0xcbb440, 4) (ram, 0xcbb440, 4), (const, 0x1e9, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x7e59d8 | 212 |
| expr_425 | ExprNode | (ram, 0xcbb448, 4) (ram, 0xcbb448, 4), (const, 0x1e9, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x7e59d8 | 213 |
| expr_427 | ExprNode | (ram, 0xcbb44c, 4) (ram, 0xcbb44c, 4), (const, 0x1e9, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x7e59d8 | 214 |
| expr_429 | ExprNode | (ram, 0xdc7ef4, 4) (ram, 0xdc7ef4, 4), (const, 0x1e9, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x7e59d8 | 215 |
| expr_431 | ExprNode | (ram, 0xdc7ef8, 4) (ram, 0xdc7ef8, 4), (const, 0x1e9, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x7e59d8 | 216 |
| expr_433 | ExprNode | (ram, 0xdfd260, 4) (ram, 0xdfd260, 4), (const, 0x1e9, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x7e59d8 | 217 |
| expr_435 | ExprNode | (ram, 0xdfd26c, 1) (ram, 0xdfd26c, 1), (const, 0x1e9, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x7e59d8 | 218 |
| expr_437 | ExprNode | (unique, 0xc200, 8) (register, 0x4098, 8), (const, 0x68, 8) | — | — |
| stmt_438 | StmtNode | store | 0x7e59dc | 219 |
| expr_439 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x7e59dc | 220 |
| expr_441 | ExprNode | (ram, 0xcbb420, 4) (ram, 0xcbb420, 4), (const, 0x1ec, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x7e59dc | 221 |
| expr_443 | ExprNode | (ram, 0xcbb424, 4) (ram, 0xcbb424, 4), (const, 0x1ec, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x7e59dc | 222 |
| expr_445 | ExprNode | (ram, 0xcbb42c, 4) (ram, 0xcbb42c, 4), (const, 0x1ec, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x7e59dc | 223 |
| expr_447 | ExprNode | (ram, 0xcbb430, 4) (ram, 0xcbb430, 4), (const, 0x1ec, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x7e59dc | 224 |
| expr_449 | ExprNode | (ram, 0xcbb43c, 4) (ram, 0xcbb43c, 4), (const, 0x1ec, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x7e59dc | 225 |
| expr_451 | ExprNode | (ram, 0xcbb440, 4) (ram, 0xcbb440, 4), (const, 0x1ec, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x7e59dc | 226 |
| expr_453 | ExprNode | (ram, 0xcbb448, 4) (ram, 0xcbb448, 4), (const, 0x1ec, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x7e59dc | 227 |
| expr_455 | ExprNode | (ram, 0xcbb44c, 4) (ram, 0xcbb44c, 4), (const, 0x1ec, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x7e59dc | 228 |
| expr_457 | ExprNode | (ram, 0xdc7ef4, 4) (ram, 0xdc7ef4, 4), (const, 0x1ec, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x7e59dc | 229 |
| expr_459 | ExprNode | (ram, 0xdc7ef8, 4) (ram, 0xdc7ef8, 4), (const, 0x1ec, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x7e59dc | 230 |
| expr_461 | ExprNode | (ram, 0xdfd260, 4) (ram, 0xdfd260, 4), (const, 0x1ec, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x7e59dc | 231 |
| expr_463 | ExprNode | (ram, 0xdfd26c, 1) (ram, 0xdfd26c, 1), (const, 0x1ec, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x7e59dc | 232 |
| expr_465 | ExprNode | (unique, 0xc000, 8) (register, 0x4098, 8), (const, 0x78, 8) | — | — |
| stmt_466 | StmtNode | store | 0x7e59e0 | 233 |
| expr_467 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001ae, 8), (const, 0x101, 2) | — | — |
| stmt_468 | StmtNode | assignment | 0x7e59e0 | 234 |
| expr_469 | ExprNode | (ram, 0xcbb420, 4) (ram, 0xcbb420, 4), (const, 0x1ee, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x7e59e0 | 235 |
| expr_471 | ExprNode | (ram, 0xcbb424, 4) (ram, 0xcbb424, 4), (const, 0x1ee, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x7e59e0 | 236 |
| expr_473 | ExprNode | (ram, 0xcbb42c, 4) (ram, 0xcbb42c, 4), (const, 0x1ee, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x7e59e0 | 237 |
| expr_475 | ExprNode | (ram, 0xcbb430, 4) (ram, 0xcbb430, 4), (const, 0x1ee, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x7e59e0 | 238 |
| expr_477 | ExprNode | (ram, 0xcbb43c, 4) (ram, 0xcbb43c, 4), (const, 0x1ee, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x7e59e0 | 239 |
| expr_479 | ExprNode | (ram, 0xcbb440, 4) (ram, 0xcbb440, 4), (const, 0x1ee, 4) | — | — |
| stmt_480 | StmtNode | assignment | 0x7e59e0 | 240 |
| expr_481 | ExprNode | (ram, 0xcbb448, 4) (ram, 0xcbb448, 4), (const, 0x1ee, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7e5844 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 1 | 0x7e5844 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 2 | 0x7e5874 | (ram, 0xdfd260, 4) = copy((const, 0x0, 4)) | (ram, 0xdfd260, 4) | (const, 0x0, 4) | inferred |
| 3 | 0x7e5878 | (ram, 0x324f30, 8)() |  | (ram, 0x324f30, 8) | inferred |
| 4 | 0x7e5878 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x39, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x39, 4) | inferred |
| 5 | 0x7e5878 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x39, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x39, 4) | inferred |
| 6 | 0x7e5878 | (ram, 0xcbb420, 4) = indirect((ram, 0xcbb420, 4), (const, 0x39, 4)) | (ram, 0xcbb420, 4) | (ram, 0xcbb420, 4), (const, 0x39, 4) | inferred |
| 7 | 0x7e5878 | (ram, 0xcbb424, 4) = indirect((ram, 0xcbb424, 4), (const, 0x39, 4)) | (ram, 0xcbb424, 4) | (ram, 0xcbb424, 4), (const, 0x39, 4) | inferred |
| 8 | 0x7e5878 | (ram, 0xcbb42c, 4) = indirect((ram, 0xcbb42c, 4), (const, 0x39, 4)) | (ram, 0xcbb42c, 4) | (ram, 0xcbb42c, 4), (const, 0x39, 4) | inferred |
| 9 | 0x7e5878 | (ram, 0xcbb430, 4) = indirect((ram, 0xcbb430, 4), (const, 0x39, 4)) | (ram, 0xcbb430, 4) | (ram, 0xcbb430, 4), (const, 0x39, 4) | inferred |
| 10 | 0x7e5878 | (ram, 0xcbb43c, 4) = indirect((ram, 0xcbb43c, 4), (const, 0x39, 4)) | (ram, 0xcbb43c, 4) | (ram, 0xcbb43c, 4), (const, 0x39, 4) | inferred |
| 11 | 0x7e5878 | (ram, 0xcbb440, 4) = indirect((ram, 0xcbb440, 4), (const, 0x39, 4)) | (ram, 0xcbb440, 4) | (ram, 0xcbb440, 4), (const, 0x39, 4) | inferred |
| 12 | 0x7e5878 | (ram, 0xcbb448, 4) = indirect((ram, 0xcbb448, 4), (const, 0x39, 4)) | (ram, 0xcbb448, 4) | (ram, 0xcbb448, 4), (const, 0x39, 4) | inferred |
| 13 | 0x7e5878 | (ram, 0xcbb44c, 4) = indirect((ram, 0xcbb44c, 4), (const, 0x39, 4)) | (ram, 0xcbb44c, 4) | (ram, 0xcbb44c, 4), (const, 0x39, 4) | inferred |
| 14 | 0x7e5878 | (ram, 0xdc7ef4, 4) = indirect((ram, 0xdc7ef4, 4), (const, 0x39, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4), (const, 0x39, 4) | inferred |
| 15 | 0x7e5878 | (ram, 0xdc7ef8, 4) = indirect((ram, 0xdc7ef8, 4), (const, 0x39, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (const, 0x39, 4) | inferred |
| 16 | 0x7e5878 | (ram, 0xdfd260, 4) = indirect((ram, 0xdfd260, 4), (const, 0x39, 4)) | (ram, 0xdfd260, 4) | (ram, 0xdfd260, 4), (const, 0x39, 4) | inferred |
| 17 | 0x7e5878 | (ram, 0xdfd26c, 1) = indirect((ram, 0xdfd26c, 1), (const, 0x39, 4)) | (ram, 0xdfd26c, 1) | (ram, 0xdfd26c, 1), (const, 0x39, 4) | inferred |
| 18 | 0x7e5884 | (ram, 0x331080, 8)((unique, 0x100000ae, 8)) |  | (ram, 0x331080, 8), (unique, 0x100000ae, 8) | inferred |
| 19 | 0x7e5884 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x43, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x43, 4) | inferred |
| 20 | 0x7e5884 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x43, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x43, 4) | inferred |
| 21 | 0x7e5884 | (ram, 0xcbb420, 4) = indirect((ram, 0xcbb420, 4), (const, 0x43, 4)) | (ram, 0xcbb420, 4) | (ram, 0xcbb420, 4), (const, 0x43, 4) | inferred |
| 22 | 0x7e5884 | (ram, 0xcbb424, 4) = indirect((ram, 0xcbb424, 4), (const, 0x43, 4)) | (ram, 0xcbb424, 4) | (ram, 0xcbb424, 4), (const, 0x43, 4) | inferred |
| 23 | 0x7e5884 | (ram, 0xcbb42c, 4) = indirect((ram, 0xcbb42c, 4), (const, 0x43, 4)) | (ram, 0xcbb42c, 4) | (ram, 0xcbb42c, 4), (const, 0x43, 4) | inferred |
| 24 | 0x7e5884 | (ram, 0xcbb430, 4) = indirect((ram, 0xcbb430, 4), (const, 0x43, 4)) | (ram, 0xcbb430, 4) | (ram, 0xcbb430, 4), (const, 0x43, 4) | inferred |
| 25 | 0x7e5884 | (ram, 0xcbb43c, 4) = indirect((ram, 0xcbb43c, 4), (const, 0x43, 4)) | (ram, 0xcbb43c, 4) | (ram, 0xcbb43c, 4), (const, 0x43, 4) | inferred |
| 26 | 0x7e5884 | (ram, 0xcbb440, 4) = indirect((ram, 0xcbb440, 4), (const, 0x43, 4)) | (ram, 0xcbb440, 4) | (ram, 0xcbb440, 4), (const, 0x43, 4) | inferred |
| 27 | 0x7e5884 | (ram, 0xcbb448, 4) = indirect((ram, 0xcbb448, 4), (const, 0x43, 4)) | (ram, 0xcbb448, 4) | (ram, 0xcbb448, 4), (const, 0x43, 4) | inferred |
| 28 | 0x7e5884 | (ram, 0xcbb44c, 4) = indirect((ram, 0xcbb44c, 4), (const, 0x43, 4)) | (ram, 0xcbb44c, 4) | (ram, 0xcbb44c, 4), (const, 0x43, 4) | inferred |
| 29 | 0x7e5884 | (ram, 0xdc7ef4, 4) = indirect((ram, 0xdc7ef4, 4), (const, 0x43, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4), (const, 0x43, 4) | inferred |
| 30 | 0x7e5884 | (ram, 0xdc7ef8, 4) = indirect((ram, 0xdc7ef8, 4), (const, 0x43, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (const, 0x43, 4) | inferred |
| 31 | 0x7e5884 | (ram, 0xdfd260, 4) = indirect((ram, 0xdfd260, 4), (const, 0x43, 4)) | (ram, 0xdfd260, 4) | (ram, 0xdfd260, 4), (const, 0x43, 4) | inferred |
| 32 | 0x7e5884 | (ram, 0xdfd26c, 1) = indirect((ram, 0xdfd26c, 1), (const, 0x43, 4)) | (ram, 0xdfd26c, 1) | (ram, 0xdfd26c, 1), (const, 0x43, 4) | inferred |
| 33 | 0x7e5884 | (unique, 0x100000ae, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe620, 8)) | (unique, 0x100000ae, 8) | (const, 0x0, 8), (const, 0xdfe620, 8) | inferred |
| 34 | 0x7e5890 | (ram, 0x3255d0, 8)((unique, 0x100000b6, 8)) |  | (ram, 0x3255d0, 8), (unique, 0x100000b6, 8) | inferred |
| 35 | 0x7e5890 | (register, 0x4000, 8) = indirect((const, 0x0, 8), (const, 0x4d, 4)) | (register, 0x4000, 8) | (const, 0x0, 8), (const, 0x4d, 4) | inferred |
| 36 | 0x7e5890 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x4d, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x4d, 4) | inferred |
| 37 | 0x7e5890 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x4d, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x4d, 4) | inferred |
| 38 | 0x7e5890 | (ram, 0xcbb420, 4) = indirect((ram, 0xcbb420, 4), (const, 0x4d, 4)) | (ram, 0xcbb420, 4) | (ram, 0xcbb420, 4), (const, 0x4d, 4) | inferred |
| 39 | 0x7e5890 | (ram, 0xcbb424, 4) = indirect((ram, 0xcbb424, 4), (const, 0x4d, 4)) | (ram, 0xcbb424, 4) | (ram, 0xcbb424, 4), (const, 0x4d, 4) | inferred |
| 40 | 0x7e5890 | (ram, 0xcbb42c, 4) = indirect((ram, 0xcbb42c, 4), (const, 0x4d, 4)) | (ram, 0xcbb42c, 4) | (ram, 0xcbb42c, 4), (const, 0x4d, 4) | inferred |
| 41 | 0x7e5890 | (ram, 0xcbb430, 4) = indirect((ram, 0xcbb430, 4), (const, 0x4d, 4)) | (ram, 0xcbb430, 4) | (ram, 0xcbb430, 4), (const, 0x4d, 4) | inferred |
| 42 | 0x7e5890 | (ram, 0xcbb43c, 4) = indirect((ram, 0xcbb43c, 4), (const, 0x4d, 4)) | (ram, 0xcbb43c, 4) | (ram, 0xcbb43c, 4), (const, 0x4d, 4) | inferred |
| 43 | 0x7e5890 | (ram, 0xcbb440, 4) = indirect((ram, 0xcbb440, 4), (const, 0x4d, 4)) | (ram, 0xcbb440, 4) | (ram, 0xcbb440, 4), (const, 0x4d, 4) | inferred |
| 44 | 0x7e5890 | (ram, 0xcbb448, 4) = indirect((ram, 0xcbb448, 4), (const, 0x4d, 4)) | (ram, 0xcbb448, 4) | (ram, 0xcbb448, 4), (const, 0x4d, 4) | inferred |
| 45 | 0x7e5890 | (ram, 0xcbb44c, 4) = indirect((ram, 0xcbb44c, 4), (const, 0x4d, 4)) | (ram, 0xcbb44c, 4) | (ram, 0xcbb44c, 4), (const, 0x4d, 4) | inferred |
| 46 | 0x7e5890 | (ram, 0xdc7ef4, 4) = indirect((ram, 0xdc7ef4, 4), (const, 0x4d, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4), (const, 0x4d, 4) | inferred |
| 47 | 0x7e5890 | (ram, 0xdc7ef8, 4) = indirect((ram, 0xdc7ef8, 4), (const, 0x4d, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (const, 0x4d, 4) | inferred |
| 48 | 0x7e5890 | (ram, 0xdfd260, 4) = indirect((ram, 0xdfd260, 4), (const, 0x4d, 4)) | (ram, 0xdfd260, 4) | (ram, 0xdfd260, 4), (const, 0x4d, 4) | inferred |
| 49 | 0x7e5890 | (ram, 0xdfd26c, 1) = indirect((ram, 0xdfd26c, 1), (const, 0x4d, 4)) | (ram, 0xdfd26c, 1) | (ram, 0xdfd26c, 1), (const, 0x4d, 4) | inferred |
| 50 | 0x7e5890 | (unique, 0x100000b6, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe630, 8)) | (unique, 0x100000b6, 8) | (const, 0x0, 8), (const, 0xdfe630, 8) | inferred |
| 51 | 0x7e5894 | (ram, 0x7e38ac, 8)((register, 0x4000, 8)) |  | (ram, 0x7e38ac, 8), (register, 0x4000, 8) | inferred |
| 52 | 0x7e5894 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x4f, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x4f, 4) | inferred |
| 53 | 0x7e5894 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x4f, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x4f, 4) | inferred |
| 54 | 0x7e5894 | (ram, 0xcbb420, 4) = indirect((ram, 0xcbb420, 4), (const, 0x4f, 4)) | (ram, 0xcbb420, 4) | (ram, 0xcbb420, 4), (const, 0x4f, 4) | inferred |
| 55 | 0x7e5894 | (ram, 0xcbb424, 4) = indirect((ram, 0xcbb424, 4), (const, 0x4f, 4)) | (ram, 0xcbb424, 4) | (ram, 0xcbb424, 4), (const, 0x4f, 4) | inferred |
| 56 | 0x7e5894 | (ram, 0xcbb42c, 4) = indirect((ram, 0xcbb42c, 4), (const, 0x4f, 4)) | (ram, 0xcbb42c, 4) | (ram, 0xcbb42c, 4), (const, 0x4f, 4) | inferred |
| 57 | 0x7e5894 | (ram, 0xcbb430, 4) = indirect((ram, 0xcbb430, 4), (const, 0x4f, 4)) | (ram, 0xcbb430, 4) | (ram, 0xcbb430, 4), (const, 0x4f, 4) | inferred |
| 58 | 0x7e5894 | (ram, 0xcbb43c, 4) = indirect((ram, 0xcbb43c, 4), (const, 0x4f, 4)) | (ram, 0xcbb43c, 4) | (ram, 0xcbb43c, 4), (const, 0x4f, 4) | inferred |
| 59 | 0x7e5894 | (ram, 0xcbb440, 4) = indirect((ram, 0xcbb440, 4), (const, 0x4f, 4)) | (ram, 0xcbb440, 4) | (ram, 0xcbb440, 4), (const, 0x4f, 4) | inferred |
| 60 | 0x7e5894 | (ram, 0xcbb448, 4) = indirect((ram, 0xcbb448, 4), (const, 0x4f, 4)) | (ram, 0xcbb448, 4) | (ram, 0xcbb448, 4), (const, 0x4f, 4) | inferred |
| 61 | 0x7e5894 | (ram, 0xcbb44c, 4) = indirect((ram, 0xcbb44c, 4), (const, 0x4f, 4)) | (ram, 0xcbb44c, 4) | (ram, 0xcbb44c, 4), (const, 0x4f, 4) | inferred |
| 62 | 0x7e5894 | (ram, 0xdc7ef4, 4) = indirect((ram, 0xdc7ef4, 4), (const, 0x4f, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4), (const, 0x4f, 4) | inferred |
| 63 | 0x7e5894 | (ram, 0xdc7ef8, 4) = indirect((ram, 0xdc7ef8, 4), (const, 0x4f, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (const, 0x4f, 4) | inferred |
| 64 | 0x7e5894 | (ram, 0xdfd260, 4) = indirect((ram, 0xdfd260, 4), (const, 0x4f, 4)) | (ram, 0xdfd260, 4) | (ram, 0xdfd260, 4), (const, 0x4f, 4) | inferred |
| 65 | 0x7e5894 | (ram, 0xdfd26c, 1) = indirect((ram, 0xdfd26c, 1), (const, 0x4f, 4)) | (ram, 0xdfd26c, 1) | (ram, 0xdfd26c, 1), (const, 0x4f, 4) | inferred |
| 66 | 0x7e58a4 | (register, 0x4098, 8) = ptrsub((const, 0x0, 8), (const, 0xdfbb60, 8)) | (register, 0x4098, 8) | (const, 0x0, 8), (const, 0xdfbb60, 8) | inferred |
| 67 | 0x7e58c8 | (register, 0x40b8, 8) = copy((const, 0x20, 8)) | (register, 0x40b8, 8) | (const, 0x20, 8) | inferred |
| 68 | 0x7e58dc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 69 | 0x7e58dc | (register, 0x4098, 8) = phi((register, 0x4098, 8), (unique, 0x23700, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (unique, 0x23700, 8) | inferred |
| 70 | 0x7e58dc | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (register, 0x40b8, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (register, 0x40b8, 8) | inferred |
| 71 | 0x7e58dc | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 72 | 0x7e58dc | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 73 | 0x7e58dc | (ram, 0xcbb420, 4) = phi((ram, 0xcbb420, 4), (ram, 0xcbb420, 4)) | (ram, 0xcbb420, 4) | (ram, 0xcbb420, 4), (ram, 0xcbb420, 4) | inferred |
| 74 | 0x7e58dc | (ram, 0xcbb424, 4) = phi((ram, 0xcbb424, 4), (ram, 0xcbb424, 4)) | (ram, 0xcbb424, 4) | (ram, 0xcbb424, 4), (ram, 0xcbb424, 4) | inferred |
| 75 | 0x7e58dc | (ram, 0xcbb42c, 4) = phi((ram, 0xcbb42c, 4), (ram, 0xcbb42c, 4)) | (ram, 0xcbb42c, 4) | (ram, 0xcbb42c, 4), (ram, 0xcbb42c, 4) | inferred |
| 76 | 0x7e58dc | (ram, 0xcbb430, 4) = phi((ram, 0xcbb430, 4), (ram, 0xcbb430, 4)) | (ram, 0xcbb430, 4) | (ram, 0xcbb430, 4), (ram, 0xcbb430, 4) | inferred |
| 77 | 0x7e58dc | (ram, 0xcbb43c, 4) = phi((ram, 0xcbb43c, 4), (ram, 0xcbb43c, 4)) | (ram, 0xcbb43c, 4) | (ram, 0xcbb43c, 4), (ram, 0xcbb43c, 4) | inferred |
| 78 | 0x7e58dc | (ram, 0xcbb440, 4) = phi((ram, 0xcbb440, 4), (ram, 0xcbb440, 4)) | (ram, 0xcbb440, 4) | (ram, 0xcbb440, 4), (ram, 0xcbb440, 4) | inferred |
| 79 | 0x7e58dc | (ram, 0xcbb448, 4) = phi((ram, 0xcbb448, 4), (ram, 0xcbb448, 4)) | (ram, 0xcbb448, 4) | (ram, 0xcbb448, 4), (ram, 0xcbb448, 4) | inferred |
| 80 | 0x7e58dc | (ram, 0xcbb44c, 4) = phi((ram, 0xcbb44c, 4), (ram, 0xcbb44c, 4)) | (ram, 0xcbb44c, 4) | (ram, 0xcbb44c, 4), (ram, 0xcbb44c, 4) | inferred |
| 81 | 0x7e58dc | (ram, 0xdc7ef4, 4) = phi((ram, 0xdc7ef4, 4), (ram, 0xdc7ef4, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4), (ram, 0xdc7ef4, 4) | inferred |
| 82 | 0x7e58dc | (ram, 0xdc7ef8, 4) = phi((ram, 0xdc7ef8, 4), (ram, 0xdc7ef8, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (ram, 0xdc7ef8, 4) | inferred |
| 83 | 0x7e58dc | (ram, 0xdfd260, 4) = phi((ram, 0xdfd260, 4), (ram, 0xdfd260, 4)) | (ram, 0xdfd260, 4) | (ram, 0xdfd260, 4), (ram, 0xdfd260, 4) | inferred |
| 84 | 0x7e58dc | (ram, 0xdfd26c, 1) = phi((ram, 0xdfd26c, 1), (ram, 0xdfd26c, 1)) | (ram, 0xdfd26c, 1) | (ram, 0xdfd26c, 1), (ram, 0xdfd26c, 1) | inferred |
| 85 | 0x7e58dc | (unique, 0xbc00, 8) = ptrsub((register, 0x4098, 8), (const, 0x63, 8)) | (unique, 0xbc00, 8) | (register, 0x4098, 8), (const, 0x63, 8) | inferred |
| 86 | 0x7e58e0 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 87 | 0x7e58e0 | if ((unique, 0x31500, 1)) goto (ram, 0x7e59d0, 1) |  | (ram, 0x7e59d0, 1), (unique, 0x31500, 1) | inferred |
| 88 | 0x7e58e4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 89 | 0x7e58e4 | (unique, 0xc000, 8) = ptrsub((register, 0x4098, 8), (const, 0x8c, 8)) | (unique, 0xc000, 8) | (register, 0x4098, 8), (const, 0x8c, 8) | inferred |
| 90 | 0x7e58e8 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x43160000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x43160000, 4) | inferred |
| 91 | 0x7e58ec | if ((register, 0x100, 1)) goto (ram, 0x7e5904, 1) |  | (ram, 0x7e5904, 1), (register, 0x100, 1) | inferred |
| 92 | 0x7e58f4 | (unique, 0x31300, 1) = int_notequal((ram, 0xdfd26c, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (ram, 0xdfd26c, 1), (const, 0x0, 1) | inferred |
| 93 | 0x7e58f4 | if ((unique, 0x31300, 1)) goto (ram, 0x7e5904, 1) |  | (ram, 0x7e5904, 1), (unique, 0x31300, 1) | inferred |
| 94 | 0x7e58f8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 95 | 0x7e58f8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4098, 8), (const, 0x60, 8)) | (unique, 0xbe00, 8) | (register, 0x4098, 8), (const, 0x60, 8) | inferred |
| 96 | 0x7e58fc | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x4, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x4, 2) | inferred |
| 97 | 0x7e5900 | if ((register, 0x108, 1)) goto (ram, 0x7e59bc, 1) |  | (ram, 0x7e59bc, 1), (register, 0x108, 1) | inferred |
| 98 | 0x7e5904 | (unique, 0x1000017e, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x1000017e, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 99 | 0x7e5904 | (unique, 0x10000186, 8) = ptrsub((unique, 0x1000017e, 8), (const, 0x30, 8)) | (unique, 0x10000186, 8) | (unique, 0x1000017e, 8), (const, 0x30, 8) | inferred |
| 100 | 0x7e5904 | (unique, 0x1000018e, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x1000018e, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 101 | 0x7e5904 | (unique, 0x10000196, 8) = ptrsub((unique, 0x1000018e, 8), (const, 0x34, 8)) | (unique, 0x10000196, 8) | (unique, 0x1000018e, 8), (const, 0x34, 8) | inferred |
| 102 | 0x7e5904 | (register, 0x4040, 8) = piece((register, 0x4044, 4), (register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4044, 4), (register, 0x4040, 4) | inferred |
| 103 | 0x7e5904 | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x10000186, 8) | exact |
| 104 | 0x7e5904 | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x10000196, 8) | exact |
| 105 | 0x7e5908 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 106 | 0x7e5908 | (unique, 0x100000f6, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x100000f6, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 107 | 0x7e5908 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000f6, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (unique, 0x100000f6, 8), (const, 0x38, 8) | inferred |
| 108 | 0x7e5924 | (ram, 0x331990, 8)((register, 0x8, 8), (register, 0x8, 8), (const, 0x1, 4), (unique, 0x100001ce, 8)) |  | (ram, 0x331990, 8), (register, 0x8, 8), (register, 0x8, 8), (const,... | inferred |
| 109 | 0x7e5924 | (stack, 0xffffffffffffff70, 8) = indirect((register, 0x4040, 8), (const, 0xb4, 4)) | (stack, 0xffffffffffffff70, 8) | (register, 0x4040, 8), (const, 0xb4, 4) | inferred |
| 110 | 0x7e5924 | (stack, 0xffffffffffffff78, 4) = indirect((unique, 0x48f00, 4), (const, 0xb4, 4)) | (stack, 0xffffffffffffff78, 4) | (unique, 0x48f00, 4), (const, 0xb4, 4) | inferred |
| 111 | 0x7e5924 | (ram, 0xcbb420, 4) = indirect((ram, 0xcbb420, 4), (const, 0xb4, 4)) | (ram, 0xcbb420, 4) | (ram, 0xcbb420, 4), (const, 0xb4, 4) | inferred |
| 112 | 0x7e5924 | (ram, 0xcbb424, 4) = indirect((ram, 0xcbb424, 4), (const, 0xb4, 4)) | (ram, 0xcbb424, 4) | (ram, 0xcbb424, 4), (const, 0xb4, 4) | inferred |
| 113 | 0x7e5924 | (ram, 0xcbb42c, 4) = indirect((ram, 0xcbb42c, 4), (const, 0xb4, 4)) | (ram, 0xcbb42c, 4) | (ram, 0xcbb42c, 4), (const, 0xb4, 4) | inferred |
| 114 | 0x7e5924 | (ram, 0xcbb430, 4) = indirect((ram, 0xcbb430, 4), (const, 0xb4, 4)) | (ram, 0xcbb430, 4) | (ram, 0xcbb430, 4), (const, 0xb4, 4) | inferred |
| 115 | 0x7e5924 | (ram, 0xcbb43c, 4) = indirect((ram, 0xcbb43c, 4), (const, 0xb4, 4)) | (ram, 0xcbb43c, 4) | (ram, 0xcbb43c, 4), (const, 0xb4, 4) | inferred |
| 116 | 0x7e5924 | (ram, 0xcbb440, 4) = indirect((ram, 0xcbb440, 4), (const, 0xb4, 4)) | (ram, 0xcbb440, 4) | (ram, 0xcbb440, 4), (const, 0xb4, 4) | inferred |
| 117 | 0x7e5924 | (ram, 0xcbb448, 4) = indirect((ram, 0xcbb448, 4), (const, 0xb4, 4)) | (ram, 0xcbb448, 4) | (ram, 0xcbb448, 4), (const, 0xb4, 4) | inferred |
| 118 | 0x7e5924 | (ram, 0xcbb44c, 4) = indirect((ram, 0xcbb44c, 4), (const, 0xb4, 4)) | (ram, 0xcbb44c, 4) | (ram, 0xcbb44c, 4), (const, 0xb4, 4) | inferred |
| 119 | 0x7e5924 | (ram, 0xdc7ef4, 4) = indirect((ram, 0xdc7ef4, 4), (const, 0xb4, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4), (const, 0xb4, 4) | inferred |
| 120 | 0x7e5924 | (ram, 0xdc7ef8, 4) = indirect((ram, 0xdc7ef8, 4), (const, 0xb4, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (const, 0xb4, 4) | inferred |
| 121 | 0x7e5924 | (ram, 0xdfd260, 4) = indirect((ram, 0xdfd260, 4), (const, 0xb4, 4)) | (ram, 0xdfd260, 4) | (ram, 0xdfd260, 4), (const, 0xb4, 4) | inferred |
| 122 | 0x7e5924 | (ram, 0xdfd26c, 1) = indirect((ram, 0xdfd26c, 1), (const, 0xb4, 4)) | (ram, 0xdfd26c, 1) | (ram, 0xdfd26c, 1), (const, 0xb4, 4) | inferred |
| 123 | 0x7e5924 | (unique, 0x1000009e, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x1000009e, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 124 | 0x7e5924 | (unique, 0x100000a6, 8) = ptrsub((unique, 0x1000009e, 8), (const, 0xa60, 8)) | (unique, 0x100000a6, 8) | (unique, 0x1000009e, 8), (const, 0xa60, 8) | inferred |
| 125 | 0x7e5924 | (unique, 0x100001ce, 8) = cast((unique, 0x100000a6, 8)) | (unique, 0x100001ce, 8) | (unique, 0x100000a6, 8) | inferred |
| 126 | 0x7e5928 | (stack, 0xffffffffffffff74, 4) = subpiece((stack, 0xffffffffffffff70, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff70, 8), (const, 0x4, 8) | inferred |
| 127 | 0x7e5930 | (register, 0x5040, 4) = float_add((stack, 0xffffffffffffff74, 4), (const, 0x40000000, 4)) | (register, 0x5040, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x40000000, 4) | inferred |
| 128 | 0x7e5934 | (register, 0x100, 1) = float_lessequal((ram, 0xdc7ef4, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (ram, 0xdc7ef4, 4), (register, 0x5040, 4) | inferred |
| 129 | 0x7e5938 | if ((register, 0x100, 1)) goto (ram, 0x7e59bc, 1) |  | (ram, 0x7e59bc, 1), (register, 0x100, 1) | inferred |
| 130 | 0x7e5940 | (register, 0x5040, 4) = float_add((stack, 0xffffffffffffff74, 4), (const, 0xc0000000, 4)) | (register, 0x5040, 4) | (stack, 0xffffffffffffff74, 4), (const, 0xc0000000, 4) | inferred |
| 131 | 0x7e5948 | (unique, 0x2800, 1) = float_lessequal((register, 0x5040, 4), (ram, 0xdc7ef8, 4)) | (unique, 0x2800, 1) | (register, 0x5040, 4), (ram, 0xdc7ef8, 4) | inferred |
| 132 | 0x7e5948 | if ((unique, 0x2800, 1)) goto (ram, 0x7e59bc, 1) |  | (ram, 0x7e59bc, 1), (unique, 0x2800, 1) | inferred |
| 133 | 0x7e5950 | (stack, 0xffffffffffffff70, 4) = subpiece((stack, 0xffffffffffffff70, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 8), (const, 0x0, 8) | inferred |
| 134 | 0x7e5958 | (register, 0x5040, 4) = float_mult((stack, 0xffffffffffffff74, 4), (ram, 0xcbb424, 4)) | (register, 0x5040, 4) | (stack, 0xffffffffffffff74, 4), (ram, 0xcbb424, 4) | inferred |
| 135 | 0x7e595c | (unique, 0x176400, 4) = float_mult((ram, 0xcbb420, 4), (stack, 0xffffffffffffff70, 4)) | (unique, 0x176400, 4) | (ram, 0xcbb420, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 136 | 0x7e595c | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 137 | 0x7e5964 | (unique, 0x2800, 1) = float_lessequal((register, 0x5040, 4), (const, 0x40000000, 4)) | (unique, 0x2800, 1) | (register, 0x5040, 4), (const, 0x40000000, 4) | inferred |
| 138 | 0x7e5964 | if ((unique, 0x2800, 1)) goto (ram, 0x7e59bc, 1) |  | (ram, 0x7e59bc, 1), (unique, 0x2800, 1) | inferred |
| 139 | 0x7e5970 | (register, 0x5040, 4) = float_mult((stack, 0xffffffffffffff74, 4), (ram, 0xcbb430, 4)) | (register, 0x5040, 4) | (stack, 0xffffffffffffff74, 4), (ram, 0xcbb430, 4) | inferred |
| 140 | 0x7e5974 | (unique, 0x176400, 4) = float_mult((ram, 0xcbb42c, 4), (stack, 0xffffffffffffff70, 4)) | (unique, 0x176400, 4) | (ram, 0xcbb42c, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 141 | 0x7e5974 | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 142 | 0x7e597c | (unique, 0x2800, 1) = float_lessequal((register, 0x5020, 4), (const, 0x40000000, 4)) | (unique, 0x2800, 1) | (register, 0x5020, 4), (const, 0x40000000, 4) | inferred |
| 143 | 0x7e597c | if ((unique, 0x2800, 1)) goto (ram, 0x7e59bc, 1) |  | (ram, 0x7e59bc, 1), (unique, 0x2800, 1) | inferred |
| 144 | 0x7e598c | (register, 0x5040, 4) = float_mult((stack, 0xffffffffffffff78, 4), (ram, 0xcbb440, 4)) | (register, 0x5040, 4) | (stack, 0xffffffffffffff78, 4), (ram, 0xcbb440, 4) | inferred |
| 145 | 0x7e5990 | (unique, 0x176400, 4) = float_mult((ram, 0xcbb43c, 4), (stack, 0xffffffffffffff74, 4)) | (unique, 0x176400, 4) | (ram, 0xcbb43c, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 146 | 0x7e5990 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 147 | 0x7e5998 | (unique, 0x2800, 1) = float_lessequal((register, 0x5040, 4), (const, 0x40000000, 4)) | (unique, 0x2800, 1) | (register, 0x5040, 4), (const, 0x40000000, 4) | inferred |
| 148 | 0x7e5998 | if ((unique, 0x2800, 1)) goto (ram, 0x7e59bc, 1) |  | (ram, 0x7e59bc, 1), (unique, 0x2800, 1) | inferred |
| 149 | 0x7e59a4 | (register, 0x5020, 4) = float_mult((stack, 0xffffffffffffff78, 4), (ram, 0xcbb44c, 4)) | (register, 0x5020, 4) | (stack, 0xffffffffffffff78, 4), (ram, 0xcbb44c, 4) | inferred |
| 150 | 0x7e59a8 | (unique, 0x176400, 4) = float_mult((ram, 0xcbb448, 4), (stack, 0xffffffffffffff74, 4)) | (unique, 0x176400, 4) | (ram, 0xcbb448, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 151 | 0x7e59a8 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 152 | 0x7e59b0 | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (const, 0x40000000, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (const, 0x40000000, 4) | inferred |
| 153 | 0x7e59b0 | if ((unique, 0x2800, 1)) goto (ram, 0x7e59bc, 1) |  | (ram, 0x7e59bc, 1), (unique, 0x2800, 1) | inferred |
| 154 | 0x7e59b8 | (ram, 0x7e74a4, 8)((register, 0x4098, 8)) |  | (ram, 0x7e74a4, 8), (register, 0x4098, 8) | inferred |
| 155 | 0x7e59b8 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x189, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x189, 4) | inferred |
| 156 | 0x7e59b8 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x189, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x189, 4) | inferred |
| 157 | 0x7e59b8 | (ram, 0xcbb420, 4) = indirect((ram, 0xcbb420, 4), (const, 0x189, 4)) | (ram, 0xcbb420, 4) | (ram, 0xcbb420, 4), (const, 0x189, 4) | inferred |
| 158 | 0x7e59b8 | (ram, 0xcbb424, 4) = indirect((ram, 0xcbb424, 4), (const, 0x189, 4)) | (ram, 0xcbb424, 4) | (ram, 0xcbb424, 4), (const, 0x189, 4) | inferred |
| 159 | 0x7e59b8 | (ram, 0xcbb42c, 4) = indirect((ram, 0xcbb42c, 4), (const, 0x189, 4)) | (ram, 0xcbb42c, 4) | (ram, 0xcbb42c, 4), (const, 0x189, 4) | inferred |
| 160 | 0x7e59b8 | (ram, 0xcbb430, 4) = indirect((ram, 0xcbb430, 4), (const, 0x189, 4)) | (ram, 0xcbb430, 4) | (ram, 0xcbb430, 4), (const, 0x189, 4) | inferred |
| 161 | 0x7e59b8 | (ram, 0xcbb43c, 4) = indirect((ram, 0xcbb43c, 4), (const, 0x189, 4)) | (ram, 0xcbb43c, 4) | (ram, 0xcbb43c, 4), (const, 0x189, 4) | inferred |
| 162 | 0x7e59b8 | (ram, 0xcbb440, 4) = indirect((ram, 0xcbb440, 4), (const, 0x189, 4)) | (ram, 0xcbb440, 4) | (ram, 0xcbb440, 4), (const, 0x189, 4) | inferred |
| 163 | 0x7e59b8 | (ram, 0xcbb448, 4) = indirect((ram, 0xcbb448, 4), (const, 0x189, 4)) | (ram, 0xcbb448, 4) | (ram, 0xcbb448, 4), (const, 0x189, 4) | inferred |
| 164 | 0x7e59b8 | (ram, 0xcbb44c, 4) = indirect((ram, 0xcbb44c, 4), (const, 0x189, 4)) | (ram, 0xcbb44c, 4) | (ram, 0xcbb44c, 4), (const, 0x189, 4) | inferred |
| 165 | 0x7e59b8 | (ram, 0xdc7ef4, 4) = indirect((ram, 0xdc7ef4, 4), (const, 0x189, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4), (const, 0x189, 4) | inferred |
| 166 | 0x7e59b8 | (ram, 0xdc7ef8, 4) = indirect((ram, 0xdc7ef8, 4), (const, 0x189, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (const, 0x189, 4) | inferred |
| 167 | 0x7e59b8 | (ram, 0xdfd260, 4) = indirect((ram, 0xdfd260, 4), (const, 0x189, 4)) | (ram, 0xdfd260, 4) | (ram, 0xdfd260, 4), (const, 0x189, 4) | inferred |
| 168 | 0x7e59b8 | (ram, 0xdfd26c, 1) = indirect((ram, 0xdfd26c, 1), (const, 0x189, 4)) | (ram, 0xdfd26c, 1) | (ram, 0xdfd26c, 1), (const, 0x189, 4) | inferred |
| 169 | 0x7e59bc | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (st... | inferred |
| 170 | 0x7e59bc | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (st... | inferred |
| 171 | 0x7e59bc | (ram, 0xcbb420, 4) = phi((ram, 0xcbb420, 4), (ram, 0xcbb420, 4), (ram, 0xcbb420, 4), (ram, 0xcbb420, 4), (ram, 0xcbb420, 4), (ram, 0xcbb420, 4), (ram, 0xcbb420, 4), (ram, 0xcbb420, 4)) | (ram, 0xcbb420, 4) | (ram, 0xcbb420, 4), (ram, 0xcbb420, 4), (ram, 0xcbb420, 4), (ram, 0... | inferred |
| 172 | 0x7e59bc | (ram, 0xcbb424, 4) = phi((ram, 0xcbb424, 4), (ram, 0xcbb424, 4), (ram, 0xcbb424, 4), (ram, 0xcbb424, 4), (ram, 0xcbb424, 4), (ram, 0xcbb424, 4), (ram, 0xcbb424, 4), (ram, 0xcbb424, 4)) | (ram, 0xcbb424, 4) | (ram, 0xcbb424, 4), (ram, 0xcbb424, 4), (ram, 0xcbb424, 4), (ram, 0... | inferred |
| 173 | 0x7e59bc | (ram, 0xcbb42c, 4) = phi((ram, 0xcbb42c, 4), (ram, 0xcbb42c, 4), (ram, 0xcbb42c, 4), (ram, 0xcbb42c, 4), (ram, 0xcbb42c, 4), (ram, 0xcbb42c, 4), (ram, 0xcbb42c, 4), (ram, 0xcbb42c, 4)) | (ram, 0xcbb42c, 4) | (ram, 0xcbb42c, 4), (ram, 0xcbb42c, 4), (ram, 0xcbb42c, 4), (ram, 0... | inferred |
| 174 | 0x7e59bc | (ram, 0xcbb430, 4) = phi((ram, 0xcbb430, 4), (ram, 0xcbb430, 4), (ram, 0xcbb430, 4), (ram, 0xcbb430, 4), (ram, 0xcbb430, 4), (ram, 0xcbb430, 4), (ram, 0xcbb430, 4), (ram, 0xcbb430, 4)) | (ram, 0xcbb430, 4) | (ram, 0xcbb430, 4), (ram, 0xcbb430, 4), (ram, 0xcbb430, 4), (ram, 0... | inferred |
| 175 | 0x7e59bc | (ram, 0xcbb43c, 4) = phi((ram, 0xcbb43c, 4), (ram, 0xcbb43c, 4), (ram, 0xcbb43c, 4), (ram, 0xcbb43c, 4), (ram, 0xcbb43c, 4), (ram, 0xcbb43c, 4), (ram, 0xcbb43c, 4), (ram, 0xcbb43c, 4)) | (ram, 0xcbb43c, 4) | (ram, 0xcbb43c, 4), (ram, 0xcbb43c, 4), (ram, 0xcbb43c, 4), (ram, 0... | inferred |
| 176 | 0x7e59bc | (ram, 0xcbb440, 4) = phi((ram, 0xcbb440, 4), (ram, 0xcbb440, 4), (ram, 0xcbb440, 4), (ram, 0xcbb440, 4), (ram, 0xcbb440, 4), (ram, 0xcbb440, 4), (ram, 0xcbb440, 4), (ram, 0xcbb440, 4)) | (ram, 0xcbb440, 4) | (ram, 0xcbb440, 4), (ram, 0xcbb440, 4), (ram, 0xcbb440, 4), (ram, 0... | inferred |
| 177 | 0x7e59bc | (ram, 0xcbb448, 4) = phi((ram, 0xcbb448, 4), (ram, 0xcbb448, 4), (ram, 0xcbb448, 4), (ram, 0xcbb448, 4), (ram, 0xcbb448, 4), (ram, 0xcbb448, 4), (ram, 0xcbb448, 4), (ram, 0xcbb448, 4)) | (ram, 0xcbb448, 4) | (ram, 0xcbb448, 4), (ram, 0xcbb448, 4), (ram, 0xcbb448, 4), (ram, 0... | inferred |
| 178 | 0x7e59bc | (ram, 0xcbb44c, 4) = phi((ram, 0xcbb44c, 4), (ram, 0xcbb44c, 4), (ram, 0xcbb44c, 4), (ram, 0xcbb44c, 4), (ram, 0xcbb44c, 4), (ram, 0xcbb44c, 4), (ram, 0xcbb44c, 4), (ram, 0xcbb44c, 4)) | (ram, 0xcbb44c, 4) | (ram, 0xcbb44c, 4), (ram, 0xcbb44c, 4), (ram, 0xcbb44c, 4), (ram, 0... | inferred |
| 179 | 0x7e59bc | (ram, 0xdc7ef4, 4) = phi((ram, 0xdc7ef4, 4), (ram, 0xdc7ef4, 4), (ram, 0xdc7ef4, 4), (ram, 0xdc7ef4, 4), (ram, 0xdc7ef4, 4), (ram, 0xdc7ef4, 4), (ram, 0xdc7ef4, 4), (ram, 0xdc7ef4, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4), (ram, 0xdc7ef4, 4), (ram, 0xdc7ef4, 4), (ram, 0... | inferred |
| 180 | 0x7e59bc | (ram, 0xdc7ef8, 4) = phi((ram, 0xdc7ef8, 4), (ram, 0xdc7ef8, 4), (ram, 0xdc7ef8, 4), (ram, 0xdc7ef8, 4), (ram, 0xdc7ef8, 4), (ram, 0xdc7ef8, 4), (ram, 0xdc7ef8, 4), (ram, 0xdc7ef8, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (ram, 0xdc7ef8, 4), (ram, 0xdc7ef8, 4), (ram, 0... | inferred |
| 181 | 0x7e59bc | (ram, 0xdfd260, 4) = phi((ram, 0xdfd260, 4), (ram, 0xdfd260, 4), (ram, 0xdfd260, 4), (ram, 0xdfd260, 4), (ram, 0xdfd260, 4), (ram, 0xdfd260, 4), (ram, 0xdfd260, 4), (ram, 0xdfd260, 4)) | (ram, 0xdfd260, 4) | (ram, 0xdfd260, 4), (ram, 0xdfd260, 4), (ram, 0xdfd260, 4), (ram, 0... | inferred |
| 182 | 0x7e59bc | (ram, 0xdfd26c, 1) = phi((ram, 0xdfd26c, 1), (ram, 0xdfd26c, 1), (ram, 0xdfd26c, 1), (ram, 0xdfd26c, 1), (ram, 0xdfd26c, 1), (ram, 0xdfd26c, 1), (ram, 0xdfd26c, 1), (ram, 0xdfd26c, 1)) | (ram, 0xdfd26c, 1) | (ram, 0xdfd26c, 1), (ram, 0xdfd26c, 1), (ram, 0xdfd26c, 1), (ram, 0... | inferred |
| 183 | 0x7e59c0 | *((unique, 0x1000019e, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000019e, 8), (const, 0x0, 1) | exact |
| 184 | 0x7e59c0 | (ram, 0xcbb420, 4) = indirect((ram, 0xcbb420, 4), (const, 0x190, 4)) | (ram, 0xcbb420, 4) | (ram, 0xcbb420, 4), (const, 0x190, 4) | inferred |
| 185 | 0x7e59c0 | (ram, 0xcbb424, 4) = indirect((ram, 0xcbb424, 4), (const, 0x190, 4)) | (ram, 0xcbb424, 4) | (ram, 0xcbb424, 4), (const, 0x190, 4) | inferred |
| 186 | 0x7e59c0 | (ram, 0xcbb42c, 4) = indirect((ram, 0xcbb42c, 4), (const, 0x190, 4)) | (ram, 0xcbb42c, 4) | (ram, 0xcbb42c, 4), (const, 0x190, 4) | inferred |
| 187 | 0x7e59c0 | (ram, 0xcbb430, 4) = indirect((ram, 0xcbb430, 4), (const, 0x190, 4)) | (ram, 0xcbb430, 4) | (ram, 0xcbb430, 4), (const, 0x190, 4) | inferred |
| 188 | 0x7e59c0 | (ram, 0xcbb43c, 4) = indirect((ram, 0xcbb43c, 4), (const, 0x190, 4)) | (ram, 0xcbb43c, 4) | (ram, 0xcbb43c, 4), (const, 0x190, 4) | inferred |
| 189 | 0x7e59c0 | (ram, 0xcbb440, 4) = indirect((ram, 0xcbb440, 4), (const, 0x190, 4)) | (ram, 0xcbb440, 4) | (ram, 0xcbb440, 4), (const, 0x190, 4) | inferred |
| 190 | 0x7e59c0 | (ram, 0xcbb448, 4) = indirect((ram, 0xcbb448, 4), (const, 0x190, 4)) | (ram, 0xcbb448, 4) | (ram, 0xcbb448, 4), (const, 0x190, 4) | inferred |
| 191 | 0x7e59c0 | (ram, 0xcbb44c, 4) = indirect((ram, 0xcbb44c, 4), (const, 0x190, 4)) | (ram, 0xcbb44c, 4) | (ram, 0xcbb44c, 4), (const, 0x190, 4) | inferred |
| 192 | 0x7e59c0 | (ram, 0xdc7ef4, 4) = indirect((ram, 0xdc7ef4, 4), (const, 0x190, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4), (const, 0x190, 4) | inferred |
| 193 | 0x7e59c0 | (ram, 0xdc7ef8, 4) = indirect((ram, 0xdc7ef8, 4), (const, 0x190, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (const, 0x190, 4) | inferred |
| 194 | 0x7e59c0 | (ram, 0xdfd26c, 1) = indirect((ram, 0xdfd26c, 1), (const, 0x190, 4)) | (ram, 0xdfd26c, 1) | (ram, 0xdfd26c, 1), (const, 0x190, 4) | inferred |
| 195 | 0x7e59c0 | (unique, 0x1000019e, 8) = ptrsub((register, 0x4098, 8), (const, 0x62, 8)) | (unique, 0x1000019e, 8) | (register, 0x4098, 8), (const, 0x62, 8) | inferred |
| 196 | 0x7e59c0 | (unique, 0x100001a6, 8) = ptrsub((register, 0x4098, 8), (const, 0x63, 8)) | (unique, 0x100001a6, 8) | (register, 0x4098, 8), (const, 0x63, 8) | inferred |
| 197 | 0x7e59c0 | *((unique, 0x100001a6, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001a6, 8), (const, 0x0, 1) | exact |
| 198 | 0x7e59c4 | (unique, 0x22f00, 4) = (ram, 0xdfd260, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0xdfd260, 4), (const, 0x1, 4) | exact |
| 199 | 0x7e59cc | branch((ram, 0x7e59f8, 1)) |  | (ram, 0x7e59f8, 1) | inferred |
| 200 | 0x7e59d0 | (unique, 0x100001c6, 8) = *((const, 0x1b1, 4)) | (unique, 0x100001c6, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 201 | 0x7e59d0 | (unique, 0xc200, 8) = ptrsub((register, 0x4098, 8), (const, 0x50, 8)) | (unique, 0xc200, 8) | (register, 0x4098, 8), (const, 0x50, 8) | inferred |
| 202 | 0x7e59d0 | (register, 0x4000, 8) = cast((unique, 0x100001c6, 8)) | (register, 0x4000, 8) | (unique, 0x100001c6, 8) | inferred |
| 203 | 0x7e59d4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 204 | 0x7e59d4 | if ((unique, 0x31600, 1)) goto (ram, 0x7e59f8, 1) |  | (ram, 0x7e59f8, 1), (unique, 0x31600, 1) | inferred |
| 205 | 0x7e59d8 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 206 | 0x7e59d8 | (ram, 0xcbb420, 4) = indirect((ram, 0xcbb420, 4), (const, 0x1e9, 4)) | (ram, 0xcbb420, 4) | (ram, 0xcbb420, 4), (const, 0x1e9, 4) | inferred |
| 207 | 0x7e59d8 | (ram, 0xcbb424, 4) = indirect((ram, 0xcbb424, 4), (const, 0x1e9, 4)) | (ram, 0xcbb424, 4) | (ram, 0xcbb424, 4), (const, 0x1e9, 4) | inferred |
| 208 | 0x7e59d8 | (ram, 0xcbb42c, 4) = indirect((ram, 0xcbb42c, 4), (const, 0x1e9, 4)) | (ram, 0xcbb42c, 4) | (ram, 0xcbb42c, 4), (const, 0x1e9, 4) | inferred |
| 209 | 0x7e59d8 | (ram, 0xcbb430, 4) = indirect((ram, 0xcbb430, 4), (const, 0x1e9, 4)) | (ram, 0xcbb430, 4) | (ram, 0xcbb430, 4), (const, 0x1e9, 4) | inferred |
| 210 | 0x7e59d8 | (ram, 0xcbb43c, 4) = indirect((ram, 0xcbb43c, 4), (const, 0x1e9, 4)) | (ram, 0xcbb43c, 4) | (ram, 0xcbb43c, 4), (const, 0x1e9, 4) | inferred |
| 211 | 0x7e59d8 | (ram, 0xcbb440, 4) = indirect((ram, 0xcbb440, 4), (const, 0x1e9, 4)) | (ram, 0xcbb440, 4) | (ram, 0xcbb440, 4), (const, 0x1e9, 4) | inferred |
| 212 | 0x7e59d8 | (ram, 0xcbb448, 4) = indirect((ram, 0xcbb448, 4), (const, 0x1e9, 4)) | (ram, 0xcbb448, 4) | (ram, 0xcbb448, 4), (const, 0x1e9, 4) | inferred |
| 213 | 0x7e59d8 | (ram, 0xcbb44c, 4) = indirect((ram, 0xcbb44c, 4), (const, 0x1e9, 4)) | (ram, 0xcbb44c, 4) | (ram, 0xcbb44c, 4), (const, 0x1e9, 4) | inferred |
| 214 | 0x7e59d8 | (ram, 0xdc7ef4, 4) = indirect((ram, 0xdc7ef4, 4), (const, 0x1e9, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4), (const, 0x1e9, 4) | inferred |
| 215 | 0x7e59d8 | (ram, 0xdc7ef8, 4) = indirect((ram, 0xdc7ef8, 4), (const, 0x1e9, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (const, 0x1e9, 4) | inferred |
| 216 | 0x7e59d8 | (ram, 0xdfd260, 4) = indirect((ram, 0xdfd260, 4), (const, 0x1e9, 4)) | (ram, 0xdfd260, 4) | (ram, 0xdfd260, 4), (const, 0x1e9, 4) | inferred |
| 217 | 0x7e59d8 | (ram, 0xdfd26c, 1) = indirect((ram, 0xdfd26c, 1), (const, 0x1e9, 4)) | (ram, 0xdfd26c, 1) | (ram, 0xdfd26c, 1), (const, 0x1e9, 4) | inferred |
| 218 | 0x7e59d8 | (unique, 0xc200, 8) = ptrsub((register, 0x4098, 8), (const, 0x68, 8)) | (unique, 0xc200, 8) | (register, 0x4098, 8), (const, 0x68, 8) | inferred |
| 219 | 0x7e59dc | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 220 | 0x7e59dc | (ram, 0xcbb420, 4) = indirect((ram, 0xcbb420, 4), (const, 0x1ec, 4)) | (ram, 0xcbb420, 4) | (ram, 0xcbb420, 4), (const, 0x1ec, 4) | inferred |
| 221 | 0x7e59dc | (ram, 0xcbb424, 4) = indirect((ram, 0xcbb424, 4), (const, 0x1ec, 4)) | (ram, 0xcbb424, 4) | (ram, 0xcbb424, 4), (const, 0x1ec, 4) | inferred |
| 222 | 0x7e59dc | (ram, 0xcbb42c, 4) = indirect((ram, 0xcbb42c, 4), (const, 0x1ec, 4)) | (ram, 0xcbb42c, 4) | (ram, 0xcbb42c, 4), (const, 0x1ec, 4) | inferred |
| 223 | 0x7e59dc | (ram, 0xcbb430, 4) = indirect((ram, 0xcbb430, 4), (const, 0x1ec, 4)) | (ram, 0xcbb430, 4) | (ram, 0xcbb430, 4), (const, 0x1ec, 4) | inferred |
| 224 | 0x7e59dc | (ram, 0xcbb43c, 4) = indirect((ram, 0xcbb43c, 4), (const, 0x1ec, 4)) | (ram, 0xcbb43c, 4) | (ram, 0xcbb43c, 4), (const, 0x1ec, 4) | inferred |
| 225 | 0x7e59dc | (ram, 0xcbb440, 4) = indirect((ram, 0xcbb440, 4), (const, 0x1ec, 4)) | (ram, 0xcbb440, 4) | (ram, 0xcbb440, 4), (const, 0x1ec, 4) | inferred |
| 226 | 0x7e59dc | (ram, 0xcbb448, 4) = indirect((ram, 0xcbb448, 4), (const, 0x1ec, 4)) | (ram, 0xcbb448, 4) | (ram, 0xcbb448, 4), (const, 0x1ec, 4) | inferred |
| 227 | 0x7e59dc | (ram, 0xcbb44c, 4) = indirect((ram, 0xcbb44c, 4), (const, 0x1ec, 4)) | (ram, 0xcbb44c, 4) | (ram, 0xcbb44c, 4), (const, 0x1ec, 4) | inferred |
| 228 | 0x7e59dc | (ram, 0xdc7ef4, 4) = indirect((ram, 0xdc7ef4, 4), (const, 0x1ec, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4), (const, 0x1ec, 4) | inferred |
| 229 | 0x7e59dc | (ram, 0xdc7ef8, 4) = indirect((ram, 0xdc7ef8, 4), (const, 0x1ec, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (const, 0x1ec, 4) | inferred |
| 230 | 0x7e59dc | (ram, 0xdfd260, 4) = indirect((ram, 0xdfd260, 4), (const, 0x1ec, 4)) | (ram, 0xdfd260, 4) | (ram, 0xdfd260, 4), (const, 0x1ec, 4) | inferred |
| 231 | 0x7e59dc | (ram, 0xdfd26c, 1) = indirect((ram, 0xdfd26c, 1), (const, 0x1ec, 4)) | (ram, 0xdfd26c, 1) | (ram, 0xdfd26c, 1), (const, 0x1ec, 4) | inferred |
| 232 | 0x7e59dc | (unique, 0xc000, 8) = ptrsub((register, 0x4098, 8), (const, 0x78, 8)) | (unique, 0xc000, 8) | (register, 0x4098, 8), (const, 0x78, 8) | inferred |
| 233 | 0x7e59e0 | *((unique, 0x100001ae, 8)) = (const, 0x101, 2) |  | (const, 0x1b1, 4), (unique, 0x100001ae, 8), (const, 0x101, 2) | exact |
| 234 | 0x7e59e0 | (ram, 0xcbb420, 4) = indirect((ram, 0xcbb420, 4), (const, 0x1ee, 4)) | (ram, 0xcbb420, 4) | (ram, 0xcbb420, 4), (const, 0x1ee, 4) | inferred |
| 235 | 0x7e59e0 | (ram, 0xcbb424, 4) = indirect((ram, 0xcbb424, 4), (const, 0x1ee, 4)) | (ram, 0xcbb424, 4) | (ram, 0xcbb424, 4), (const, 0x1ee, 4) | inferred |
| 236 | 0x7e59e0 | (ram, 0xcbb42c, 4) = indirect((ram, 0xcbb42c, 4), (const, 0x1ee, 4)) | (ram, 0xcbb42c, 4) | (ram, 0xcbb42c, 4), (const, 0x1ee, 4) | inferred |
| 237 | 0x7e59e0 | (ram, 0xcbb430, 4) = indirect((ram, 0xcbb430, 4), (const, 0x1ee, 4)) | (ram, 0xcbb430, 4) | (ram, 0xcbb430, 4), (const, 0x1ee, 4) | inferred |
| 238 | 0x7e59e0 | (ram, 0xcbb43c, 4) = indirect((ram, 0xcbb43c, 4), (const, 0x1ee, 4)) | (ram, 0xcbb43c, 4) | (ram, 0xcbb43c, 4), (const, 0x1ee, 4) | inferred |
| 239 | 0x7e59e0 | (ram, 0xcbb440, 4) = indirect((ram, 0xcbb440, 4), (const, 0x1ee, 4)) | (ram, 0xcbb440, 4) | (ram, 0xcbb440, 4), (const, 0x1ee, 4) | inferred |
| 240 | 0x7e59e0 | (ram, 0xcbb448, 4) = indirect((ram, 0xcbb448, 4), (const, 0x1ee, 4)) | (ram, 0xcbb448, 4) | (ram, 0xcbb448, 4), (const, 0x1ee, 4) | inferred |
| 241 | 0x7e59e0 | (ram, 0xcbb44c, 4) = indirect((ram, 0xcbb44c, 4), (const, 0x1ee, 4)) | (ram, 0xcbb44c, 4) | (ram, 0xcbb44c, 4), (const, 0x1ee, 4) | inferred |
| 242 | 0x7e59e0 | (ram, 0xdc7ef4, 4) = indirect((ram, 0xdc7ef4, 4), (const, 0x1ee, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4), (const, 0x1ee, 4) | inferred |
| 243 | 0x7e59e0 | (ram, 0xdc7ef8, 4) = indirect((ram, 0xdc7ef8, 4), (const, 0x1ee, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (const, 0x1ee, 4) | inferred |
| 244 | 0x7e59e0 | (ram, 0xdfd260, 4) = indirect((ram, 0xdfd260, 4), (const, 0x1ee, 4)) | (ram, 0xdfd260, 4) | (ram, 0xdfd260, 4), (const, 0x1ee, 4) | inferred |
| 245 | 0x7e59e0 | (ram, 0xdfd26c, 1) = indirect((ram, 0xdfd26c, 1), (const, 0x1ee, 4)) | (ram, 0xdfd26c, 1) | (ram, 0xdfd26c, 1), (const, 0x1ee, 4) | inferred |
| 246 | 0x7e59e0 | (unique, 0x100001ae, 8) = ptrsub((register, 0x4098, 8), (const, 0x60, 8)) | (unique, 0x100001ae, 8) | (register, 0x4098, 8), (const, 0x60, 8) | inferred |
| 247 | 0x7e59e0 | (unique, 0x100001b6, 8) = ptrsub((register, 0x4098, 8), (const, 0x62, 8)) | (unique, 0x100001b6, 8) | (register, 0x4098, 8), (const, 0x62, 8) | inferred |
| 248 | 0x7e59e0 | (unique, 0x100001be, 8) = ptrsub((register, 0x4098, 8), (const, 0x63, 8)) | (unique, 0x100001be, 8) | (register, 0x4098, 8), (const, 0x63, 8) | inferred |
| 249 | 0x7e59e0 | *((unique, 0x100001b6, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001b6, 8), (const, 0x0, 1) | exact |
| 250 | 0x7e59e0 | *((unique, 0x100001be, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001be, 8), (const, 0x0, 1) | exact |
| 251 | 0x7e59e4 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 252 | 0x7e59e4 | (unique, 0x10000136, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000136, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 253 | 0x7e59e4 | (unique, 0x10000166, 8) = ptrsub((unique, 0x10000136, 8), (const, 0x0, 8)) | (unique, 0x10000166, 8) | (unique, 0x10000136, 8), (const, 0x0, 8) | inferred |
| 254 | 0x7e59e4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000166, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000166, 8), (const, 0x8, 8) | inferred |
| 255 | 0x7e59e8 | (ram, 0x319600, 8)((register, 0x4000, 8)) |  | (ram, 0x319600, 8), (register, 0x4000, 8) | inferred |
| 256 | 0x7e59e8 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x1f2, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x1f2, 4) | inferred |
| 257 | 0x7e59e8 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x1f2, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x1f2, 4) | inferred |
| 258 | 0x7e59e8 | (ram, 0xcbb420, 4) = indirect((ram, 0xcbb420, 4), (const, 0x1f2, 4)) | (ram, 0xcbb420, 4) | (ram, 0xcbb420, 4), (const, 0x1f2, 4) | inferred |
| 259 | 0x7e59e8 | (ram, 0xcbb424, 4) = indirect((ram, 0xcbb424, 4), (const, 0x1f2, 4)) | (ram, 0xcbb424, 4) | (ram, 0xcbb424, 4), (const, 0x1f2, 4) | inferred |
| 260 | 0x7e59e8 | (ram, 0xcbb42c, 4) = indirect((ram, 0xcbb42c, 4), (const, 0x1f2, 4)) | (ram, 0xcbb42c, 4) | (ram, 0xcbb42c, 4), (const, 0x1f2, 4) | inferred |
| 261 | 0x7e59e8 | (ram, 0xcbb430, 4) = indirect((ram, 0xcbb430, 4), (const, 0x1f2, 4)) | (ram, 0xcbb430, 4) | (ram, 0xcbb430, 4), (const, 0x1f2, 4) | inferred |
| 262 | 0x7e59e8 | (ram, 0xcbb43c, 4) = indirect((ram, 0xcbb43c, 4), (const, 0x1f2, 4)) | (ram, 0xcbb43c, 4) | (ram, 0xcbb43c, 4), (const, 0x1f2, 4) | inferred |
| 263 | 0x7e59e8 | (ram, 0xcbb440, 4) = indirect((ram, 0xcbb440, 4), (const, 0x1f2, 4)) | (ram, 0xcbb440, 4) | (ram, 0xcbb440, 4), (const, 0x1f2, 4) | inferred |
| 264 | 0x7e59e8 | (ram, 0xcbb448, 4) = indirect((ram, 0xcbb448, 4), (const, 0x1f2, 4)) | (ram, 0xcbb448, 4) | (ram, 0xcbb448, 4), (const, 0x1f2, 4) | inferred |
| 265 | 0x7e59e8 | (ram, 0xcbb44c, 4) = indirect((ram, 0xcbb44c, 4), (const, 0x1f2, 4)) | (ram, 0xcbb44c, 4) | (ram, 0xcbb44c, 4), (const, 0x1f2, 4) | inferred |
| 266 | 0x7e59e8 | (ram, 0xdc7ef4, 4) = indirect((ram, 0xdc7ef4, 4), (const, 0x1f2, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4), (const, 0x1f2, 4) | inferred |
| 267 | 0x7e59e8 | (ram, 0xdc7ef8, 4) = indirect((ram, 0xdc7ef8, 4), (const, 0x1f2, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (const, 0x1f2, 4) | inferred |
| 268 | 0x7e59e8 | (ram, 0xdfd260, 4) = indirect((ram, 0xdfd260, 4), (const, 0x1f2, 4)) | (ram, 0xdfd260, 4) | (ram, 0xdfd260, 4), (const, 0x1f2, 4) | inferred |
| 269 | 0x7e59e8 | (ram, 0xdfd26c, 1) = indirect((ram, 0xdfd26c, 1), (const, 0x1f2, 4)) | (ram, 0xdfd26c, 1) | (ram, 0xdfd26c, 1), (const, 0x1f2, 4) | inferred |
| 270 | 0x7e59f0 | (ram, 0x31ade0, 8)((register, 0x40a8, 8)) |  | (ram, 0x31ade0, 8), (register, 0x40a8, 8) | inferred |
| 271 | 0x7e59f0 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x1f5, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x1f5, 4) | inferred |
| 272 | 0x7e59f0 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x1f5, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x1f5, 4) | inferred |
| 273 | 0x7e59f0 | (ram, 0xcbb420, 4) = indirect((ram, 0xcbb420, 4), (const, 0x1f5, 4)) | (ram, 0xcbb420, 4) | (ram, 0xcbb420, 4), (const, 0x1f5, 4) | inferred |
| 274 | 0x7e59f0 | (ram, 0xcbb424, 4) = indirect((ram, 0xcbb424, 4), (const, 0x1f5, 4)) | (ram, 0xcbb424, 4) | (ram, 0xcbb424, 4), (const, 0x1f5, 4) | inferred |
| 275 | 0x7e59f0 | (ram, 0xcbb42c, 4) = indirect((ram, 0xcbb42c, 4), (const, 0x1f5, 4)) | (ram, 0xcbb42c, 4) | (ram, 0xcbb42c, 4), (const, 0x1f5, 4) | inferred |
| 276 | 0x7e59f0 | (ram, 0xcbb430, 4) = indirect((ram, 0xcbb430, 4), (const, 0x1f5, 4)) | (ram, 0xcbb430, 4) | (ram, 0xcbb430, 4), (const, 0x1f5, 4) | inferred |
| 277 | 0x7e59f0 | (ram, 0xcbb43c, 4) = indirect((ram, 0xcbb43c, 4), (const, 0x1f5, 4)) | (ram, 0xcbb43c, 4) | (ram, 0xcbb43c, 4), (const, 0x1f5, 4) | inferred |
| 278 | 0x7e59f0 | (ram, 0xcbb440, 4) = indirect((ram, 0xcbb440, 4), (const, 0x1f5, 4)) | (ram, 0xcbb440, 4) | (ram, 0xcbb440, 4), (const, 0x1f5, 4) | inferred |
| 279 | 0x7e59f0 | (ram, 0xcbb448, 4) = indirect((ram, 0xcbb448, 4), (const, 0x1f5, 4)) | (ram, 0xcbb448, 4) | (ram, 0xcbb448, 4), (const, 0x1f5, 4) | inferred |
| 280 | 0x7e59f0 | (ram, 0xcbb44c, 4) = indirect((ram, 0xcbb44c, 4), (const, 0x1f5, 4)) | (ram, 0xcbb44c, 4) | (ram, 0xcbb44c, 4), (const, 0x1f5, 4) | inferred |
| 281 | 0x7e59f0 | (ram, 0xdc7ef4, 4) = indirect((ram, 0xdc7ef4, 4), (const, 0x1f5, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4), (const, 0x1f5, 4) | inferred |
| 282 | 0x7e59f0 | (ram, 0xdc7ef8, 4) = indirect((ram, 0xdc7ef8, 4), (const, 0x1f5, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (const, 0x1f5, 4) | inferred |
| 283 | 0x7e59f0 | (ram, 0xdfd260, 4) = indirect((ram, 0xdfd260, 4), (const, 0x1f5, 4)) | (ram, 0xdfd260, 4) | (ram, 0xdfd260, 4), (const, 0x1f5, 4) | inferred |
| 284 | 0x7e59f0 | (ram, 0xdfd26c, 1) = indirect((ram, 0xdfd26c, 1), (const, 0x1f5, 4)) | (ram, 0xdfd26c, 1) | (ram, 0xdfd26c, 1), (const, 0x1f5, 4) | inferred |
| 285 | 0x7e59f4 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 286 | 0x7e59f4 | (ram, 0xcbb420, 4) = indirect((ram, 0xcbb420, 4), (const, 0x1f8, 4)) | (ram, 0xcbb420, 4) | (ram, 0xcbb420, 4), (const, 0x1f8, 4) | inferred |
| 287 | 0x7e59f4 | (ram, 0xcbb424, 4) = indirect((ram, 0xcbb424, 4), (const, 0x1f8, 4)) | (ram, 0xcbb424, 4) | (ram, 0xcbb424, 4), (const, 0x1f8, 4) | inferred |
| 288 | 0x7e59f4 | (ram, 0xcbb42c, 4) = indirect((ram, 0xcbb42c, 4), (const, 0x1f8, 4)) | (ram, 0xcbb42c, 4) | (ram, 0xcbb42c, 4), (const, 0x1f8, 4) | inferred |
| 289 | 0x7e59f4 | (ram, 0xcbb430, 4) = indirect((ram, 0xcbb430, 4), (const, 0x1f8, 4)) | (ram, 0xcbb430, 4) | (ram, 0xcbb430, 4), (const, 0x1f8, 4) | inferred |
| 290 | 0x7e59f4 | (ram, 0xcbb43c, 4) = indirect((ram, 0xcbb43c, 4), (const, 0x1f8, 4)) | (ram, 0xcbb43c, 4) | (ram, 0xcbb43c, 4), (const, 0x1f8, 4) | inferred |
| 291 | 0x7e59f4 | (ram, 0xcbb440, 4) = indirect((ram, 0xcbb440, 4), (const, 0x1f8, 4)) | (ram, 0xcbb440, 4) | (ram, 0xcbb440, 4), (const, 0x1f8, 4) | inferred |
| 292 | 0x7e59f4 | (ram, 0xcbb448, 4) = indirect((ram, 0xcbb448, 4), (const, 0x1f8, 4)) | (ram, 0xcbb448, 4) | (ram, 0xcbb448, 4), (const, 0x1f8, 4) | inferred |
| 293 | 0x7e59f4 | (ram, 0xcbb44c, 4) = indirect((ram, 0xcbb44c, 4), (const, 0x1f8, 4)) | (ram, 0xcbb44c, 4) | (ram, 0xcbb44c, 4), (const, 0x1f8, 4) | inferred |
| 294 | 0x7e59f4 | (ram, 0xdc7ef4, 4) = indirect((ram, 0xdc7ef4, 4), (const, 0x1f8, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4), (const, 0x1f8, 4) | inferred |
| 295 | 0x7e59f4 | (ram, 0xdc7ef8, 4) = indirect((ram, 0xdc7ef8, 4), (const, 0x1f8, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (const, 0x1f8, 4) | inferred |
| 296 | 0x7e59f4 | (ram, 0xdfd260, 4) = indirect((ram, 0xdfd260, 4), (const, 0x1f8, 4)) | (ram, 0xdfd260, 4) | (ram, 0xdfd260, 4), (const, 0x1f8, 4) | inferred |
| 297 | 0x7e59f4 | (ram, 0xdfd26c, 1) = indirect((ram, 0xdfd26c, 1), (const, 0x1f8, 4)) | (ram, 0xdfd26c, 1) | (ram, 0xdfd26c, 1), (const, 0x1f8, 4) | inferred |
| 298 | 0x7e59f4 | (unique, 0xc200, 8) = ptrsub((register, 0x4098, 8), (const, 0x50, 8)) | (unique, 0xc200, 8) | (register, 0x4098, 8), (const, 0x50, 8) | inferred |
| 299 | 0x7e59f8 | (register, 0x40b8, 8) = (register, 0x40b8, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (const, 0xffffffffffffffff, 8) | exact |
| 300 | 0x7e59f8 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (st... | inferred |
| 301 | 0x7e59f8 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (st... | inferred |
| 302 | 0x7e59f8 | (ram, 0xcbb420, 4) = phi((ram, 0xcbb420, 4), (ram, 0xcbb420, 4), (ram, 0xcbb420, 4)) | (ram, 0xcbb420, 4) | (ram, 0xcbb420, 4), (ram, 0xcbb420, 4), (ram, 0xcbb420, 4) | inferred |
| 303 | 0x7e59f8 | (ram, 0xcbb424, 4) = phi((ram, 0xcbb424, 4), (ram, 0xcbb424, 4), (ram, 0xcbb424, 4)) | (ram, 0xcbb424, 4) | (ram, 0xcbb424, 4), (ram, 0xcbb424, 4), (ram, 0xcbb424, 4) | inferred |
| 304 | 0x7e59f8 | (ram, 0xcbb42c, 4) = phi((ram, 0xcbb42c, 4), (ram, 0xcbb42c, 4), (ram, 0xcbb42c, 4)) | (ram, 0xcbb42c, 4) | (ram, 0xcbb42c, 4), (ram, 0xcbb42c, 4), (ram, 0xcbb42c, 4) | inferred |
| 305 | 0x7e59f8 | (ram, 0xcbb430, 4) = phi((ram, 0xcbb430, 4), (ram, 0xcbb430, 4), (ram, 0xcbb430, 4)) | (ram, 0xcbb430, 4) | (ram, 0xcbb430, 4), (ram, 0xcbb430, 4), (ram, 0xcbb430, 4) | inferred |
| 306 | 0x7e59f8 | (ram, 0xcbb43c, 4) = phi((ram, 0xcbb43c, 4), (ram, 0xcbb43c, 4), (ram, 0xcbb43c, 4)) | (ram, 0xcbb43c, 4) | (ram, 0xcbb43c, 4), (ram, 0xcbb43c, 4), (ram, 0xcbb43c, 4) | inferred |
| 307 | 0x7e59f8 | (ram, 0xcbb440, 4) = phi((ram, 0xcbb440, 4), (ram, 0xcbb440, 4), (ram, 0xcbb440, 4)) | (ram, 0xcbb440, 4) | (ram, 0xcbb440, 4), (ram, 0xcbb440, 4), (ram, 0xcbb440, 4) | inferred |
| 308 | 0x7e59f8 | (ram, 0xcbb448, 4) = phi((ram, 0xcbb448, 4), (ram, 0xcbb448, 4), (ram, 0xcbb448, 4)) | (ram, 0xcbb448, 4) | (ram, 0xcbb448, 4), (ram, 0xcbb448, 4), (ram, 0xcbb448, 4) | inferred |
| 309 | 0x7e59f8 | (ram, 0xcbb44c, 4) = phi((ram, 0xcbb44c, 4), (ram, 0xcbb44c, 4), (ram, 0xcbb44c, 4)) | (ram, 0xcbb44c, 4) | (ram, 0xcbb44c, 4), (ram, 0xcbb44c, 4), (ram, 0xcbb44c, 4) | inferred |
| 310 | 0x7e59f8 | (ram, 0xdc7ef4, 4) = phi((ram, 0xdc7ef4, 4), (ram, 0xdc7ef4, 4), (ram, 0xdc7ef4, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4), (ram, 0xdc7ef4, 4), (ram, 0xdc7ef4, 4) | inferred |
| 311 | 0x7e59f8 | (ram, 0xdc7ef8, 4) = phi((ram, 0xdc7ef8, 4), (ram, 0xdc7ef8, 4), (ram, 0xdc7ef8, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (ram, 0xdc7ef8, 4), (ram, 0xdc7ef8, 4) | inferred |
| 312 | 0x7e59f8 | (ram, 0xdfd260, 4) = phi((unique, 0x22f00, 4), (ram, 0xdfd260, 4), (ram, 0xdfd260, 4)) | (ram, 0xdfd260, 4) | (unique, 0x22f00, 4), (ram, 0xdfd260, 4), (ram, 0xdfd260, 4) | inferred |
| 313 | 0x7e59f8 | (ram, 0xdfd26c, 1) = phi((ram, 0xdfd26c, 1), (ram, 0xdfd26c, 1), (ram, 0xdfd26c, 1)) | (ram, 0xdfd26c, 1) | (ram, 0xdfd26c, 1), (ram, 0xdfd26c, 1), (ram, 0xdfd26c, 1) | inferred |
| 314 | 0x7e59fc | (unique, 0x23700, 8) = ptradd((register, 0x4098, 8), (const, 0x1, 8), (const, 0xb8, 8)) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x1, 8), (const, 0xb8, 8) | inferred |
| 315 | 0x7e5a00 | (unique, 0x31400, 1) = int_notequal((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 316 | 0x7e5a00 | if ((unique, 0x31400, 1)) goto (ram, 0x7e58dc, 1) |  | (ram, 0x7e58dc, 1), (unique, 0x31400, 1) | inferred |
| 317 | 0x7e5a04 | (ram, 0x7e3b84, 8)() |  | (ram, 0x7e3b84, 8) | inferred |
| 318 | 0x7e5a04 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x1a6, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x1a6, 4) | inferred |
| 319 | 0x7e5a04 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x1a6, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x1a6, 4) | inferred |
| 320 | 0x7e5a04 | (ram, 0xcbb420, 4) = indirect((ram, 0xcbb420, 4), (const, 0x1a6, 4)) | (ram, 0xcbb420, 4) | (ram, 0xcbb420, 4), (const, 0x1a6, 4) | inferred |
| 321 | 0x7e5a04 | (ram, 0xcbb424, 4) = indirect((ram, 0xcbb424, 4), (const, 0x1a6, 4)) | (ram, 0xcbb424, 4) | (ram, 0xcbb424, 4), (const, 0x1a6, 4) | inferred |
| 322 | 0x7e5a04 | (ram, 0xcbb42c, 4) = indirect((ram, 0xcbb42c, 4), (const, 0x1a6, 4)) | (ram, 0xcbb42c, 4) | (ram, 0xcbb42c, 4), (const, 0x1a6, 4) | inferred |
| 323 | 0x7e5a04 | (ram, 0xcbb430, 4) = indirect((ram, 0xcbb430, 4), (const, 0x1a6, 4)) | (ram, 0xcbb430, 4) | (ram, 0xcbb430, 4), (const, 0x1a6, 4) | inferred |
| 324 | 0x7e5a04 | (ram, 0xcbb43c, 4) = indirect((ram, 0xcbb43c, 4), (const, 0x1a6, 4)) | (ram, 0xcbb43c, 4) | (ram, 0xcbb43c, 4), (const, 0x1a6, 4) | inferred |
| 325 | 0x7e5a04 | (ram, 0xcbb440, 4) = indirect((ram, 0xcbb440, 4), (const, 0x1a6, 4)) | (ram, 0xcbb440, 4) | (ram, 0xcbb440, 4), (const, 0x1a6, 4) | inferred |
| 326 | 0x7e5a04 | (ram, 0xcbb448, 4) = indirect((ram, 0xcbb448, 4), (const, 0x1a6, 4)) | (ram, 0xcbb448, 4) | (ram, 0xcbb448, 4), (const, 0x1a6, 4) | inferred |
| 327 | 0x7e5a04 | (ram, 0xcbb44c, 4) = indirect((ram, 0xcbb44c, 4), (const, 0x1a6, 4)) | (ram, 0xcbb44c, 4) | (ram, 0xcbb44c, 4), (const, 0x1a6, 4) | inferred |
| 328 | 0x7e5a04 | (ram, 0xdc7ef4, 4) = indirect((ram, 0xdc7ef4, 4), (const, 0x1a6, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4), (const, 0x1a6, 4) | inferred |
| 329 | 0x7e5a04 | (ram, 0xdc7ef8, 4) = indirect((ram, 0xdc7ef8, 4), (const, 0x1a6, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (const, 0x1a6, 4) | inferred |
| 330 | 0x7e5a04 | (ram, 0xdfd260, 4) = indirect((ram, 0xdfd260, 4), (const, 0x1a6, 4)) | (ram, 0xdfd260, 4) | (ram, 0xdfd260, 4), (const, 0x1a6, 4) | inferred |
| 331 | 0x7e5a04 | (ram, 0xdfd26c, 1) = indirect((ram, 0xdfd26c, 1), (const, 0x1a6, 4)) | (ram, 0xdfd26c, 1) | (ram, 0xdfd26c, 1), (const, 0x1a6, 4) | inferred |
| 332 | 0x7e5a2c | return  |  | (const, 0x0, 8) | inferred |
| 333 | 0x7e5a2c | (ram, 0xcbb420, 4) = copy((ram, 0xcbb420, 4)) | (ram, 0xcbb420, 4) | (ram, 0xcbb420, 4) | inferred |
| 334 | 0x7e5a2c | (ram, 0xcbb424, 4) = copy((ram, 0xcbb424, 4)) | (ram, 0xcbb424, 4) | (ram, 0xcbb424, 4) | inferred |
| 335 | 0x7e5a2c | (ram, 0xcbb42c, 4) = copy((ram, 0xcbb42c, 4)) | (ram, 0xcbb42c, 4) | (ram, 0xcbb42c, 4) | inferred |
| 336 | 0x7e5a2c | (ram, 0xcbb430, 4) = copy((ram, 0xcbb430, 4)) | (ram, 0xcbb430, 4) | (ram, 0xcbb430, 4) | inferred |
| 337 | 0x7e5a2c | (ram, 0xcbb43c, 4) = copy((ram, 0xcbb43c, 4)) | (ram, 0xcbb43c, 4) | (ram, 0xcbb43c, 4) | inferred |
| 338 | 0x7e5a2c | (ram, 0xcbb440, 4) = copy((ram, 0xcbb440, 4)) | (ram, 0xcbb440, 4) | (ram, 0xcbb440, 4) | inferred |
| 339 | 0x7e5a2c | (ram, 0xcbb448, 4) = copy((ram, 0xcbb448, 4)) | (ram, 0xcbb448, 4) | (ram, 0xcbb448, 4) | inferred |
| 340 | 0x7e5a2c | (ram, 0xcbb44c, 4) = copy((ram, 0xcbb44c, 4)) | (ram, 0xcbb44c, 4) | (ram, 0xcbb44c, 4) | inferred |
| 341 | 0x7e5a2c | (ram, 0xdc7ef4, 4) = copy((ram, 0xdc7ef4, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4) | inferred |
| 342 | 0x7e5a2c | (ram, 0xdc7ef8, 4) = copy((ram, 0xdc7ef8, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4) | inferred |
| 343 | 0x7e5a2c | (ram, 0xdfd260, 4) = copy((ram, 0xdfd260, 4)) | (ram, 0xdfd260, 4) | (ram, 0xdfd260, 4) | inferred |
| 344 | 0x7e5a2c | (ram, 0xdfd26c, 1) = copy((ram, 0xdfd26c, 1)) | (ram, 0xdfd26c, 1) | (ram, 0xdfd26c, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x7e5844\n0x7e58d8"]
    BB1["Block 1\n0x7e58dc\n0x7e58e0"]
    BB2["Block 2\n0x7e59d0\n0x7e59d4"]
    BB3["Block 3\n0x7e59d8\n0x7e59f4"]
    BB4["Block 4\n0x7e58e4\n0x7e58ec"]
    BB5["Block 5\n0x7e58f0\n0x7e58f4"]
    BB6["Block 6\n0x7e58f8\n0x7e5900"]
    BB7["Block 7\n0x7e5904\n0x7e5938"]
    BB8["Block 8\n0x7e593c\n0x7e5948"]
    BB9["Block 9\n0x7e594c\n0x7e5964"]
    BB10["Block 10\n0x7e5968\n0x7e597c"]
    BB11["Block 11\n0x7e5980\n0x7e5998"]
    BB12["Block 12\n0x7e599c\n0x7e59b0"]
    BB13["Block 13\n0x7e59b4\n0x7e59b8"]
    BB14["Block 14\n0x7e59bc\n0x7e59cc"]
    BB15["Block 15\n0x7e59f8\n0x7e5a00"]
    BB16["Block 16\n0x7e5a04\n0x7e5a2c"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB15
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB15
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB7
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB14
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB14
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB14
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB14
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7e5844 | 0x7e58d8 | 0 | 1 |
| 1 | 0x7e58dc | 0x7e58e0 | 2 | 2 |
| 2 | 0x7e59d0 | 0x7e59d4 | 1 | 2 |
| 3 | 0x7e59d8 | 0x7e59f4 | 1 | 1 |
| 4 | 0x7e58e4 | 0x7e58ec | 1 | 2 |
| 5 | 0x7e58f0 | 0x7e58f4 | 1 | 2 |
| 6 | 0x7e58f8 | 0x7e5900 | 1 | 2 |
| 7 | 0x7e5904 | 0x7e5938 | 3 | 2 |
| 8 | 0x7e593c | 0x7e5948 | 1 | 2 |
| 9 | 0x7e594c | 0x7e5964 | 1 | 2 |
| 10 | 0x7e5968 | 0x7e597c | 1 | 2 |
| 11 | 0x7e5980 | 0x7e5998 | 1 | 2 |
| 12 | 0x7e599c | 0x7e59b0 | 1 | 2 |
| 13 | 0x7e59b4 | 0x7e59b8 | 1 | 1 |
| 14 | 0x7e59bc | 0x7e59cc | 8 | 1 |
| 15 | 0x7e59f8 | 0x7e5a00 | 3 | 2 |
| 16 | 0x7e5a04 | 0x7e5a2c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 17 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x7e5844\n0x7e58db"]
    BB1["Block 1\n0x7e58dc\n0x7e58e3"]
    BB2["Block 2\n0x7e58e4\n0x7e58ef"]
    BB3["Block 3\n0x7e58f0\n0x7e58f7"]
    BB4["Block 4\n0x7e58f8\n0x7e5903"]
    BB5["Block 5\n0x7e5904\n0x7e593b"]
    BB6["Block 6\n0x7e593c\n0x7e594b"]
    BB7["Block 7\n0x7e594c\n0x7e5967"]
    BB8["Block 8\n0x7e5968\n0x7e597f"]
    BB9["Block 9\n0x7e5980\n0x7e599b"]
    BB10["Block 10\n0x7e599c\n0x7e59b3"]
    BB11["Block 11\n0x7e59b4\n0x7e59bb"]
    BB12["Block 12\n0x7e59bc\n0x7e59cf"]
    BB13["Block 13\n0x7e59d0\n0x7e59d7"]
    BB14["Block 14\n0x7e59d8\n0x7e59f7"]
    BB15["Block 15\n0x7e59f8\n0x7e5a03"]
    BB16["Block 16\n0x7e5a04\n0x7e5a2f"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB13
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB12
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB12
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB12
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB12
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB15
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB1
    BB15 -->|"FALL THROUGH"| BB16
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7e5844 | 0x7e58db | 38 |
| 1 | 0x7e58dc | 0x7e58e3 | 2 |
| 2 | 0x7e58e4 | 0x7e58ef | 3 |
| 3 | 0x7e58f0 | 0x7e58f7 | 2 |
| 4 | 0x7e58f8 | 0x7e5903 | 3 |
| 5 | 0x7e5904 | 0x7e593b | 14 |
| 6 | 0x7e593c | 0x7e594b | 4 |
| 7 | 0x7e594c | 0x7e5967 | 7 |
| 8 | 0x7e5968 | 0x7e597f | 6 |
| 9 | 0x7e5980 | 0x7e599b | 7 |
| 10 | 0x7e599c | 0x7e59b3 | 6 |
| 11 | 0x7e59b4 | 0x7e59bb | 2 |
| 12 | 0x7e59bc | 0x7e59cf | 5 |
| 13 | 0x7e59d0 | 0x7e59d7 | 2 |
| 14 | 0x7e59d8 | 0x7e59f7 | 8 |
| 15 | 0x7e59f8 | 0x7e5a03 | 3 |
| 16 | 0x7e5a04 | 0x7e5a2f | 11 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 4 |
| 4 | 5 |
| 5 | 6 |
| 4 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 4 | 14 |
| 1 | 15 |
| 15 | 16 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x324f30, 8) |
| call_arg | callee: (ram, 0x331080, 8) |
| call_arg | callee: (ram, 0x3255d0, 8) |
| call_arg | callee: (ram, 0x7e38ac, 8) |
| call_arg | callee: (ram, 0x331990, 8) |
| call_arg | callee: (ram, 0x7e74a4, 8) |
| global_write | addr: (unique, 0x1000019e, 8) |
| global_write | addr: (unique, 0x100001a6, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100001ae, 8) |
| global_write | addr: (unique, 0x100001b6, 8) |
| global_write | addr: (unique, 0x100001be, 8) |
| call_arg | callee: (ram, 0x319600, 8) |
| call_arg | callee: (ram, 0x31ade0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x7e3b84, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Render["Render"]
    Render_caller["Render"]
    Render_caller --> Render
    ActivateDirectional_callee["ActivateDirectional"]
    Render -->|"call"| ActivateDirectional_callee
    SetAmbientColours_callee["SetAmbientColours"]
    Render -->|"call"| SetAmbientColours_callee
    SetDirectionalColours_callee["SetDirectionalColours"]
    Render -->|"call"| SetDirectionalColours_callee
    User3dMarkersDraw_callee["User3dMarkersDraw"]
    Render -->|"call"| User3dMarkersDraw_callee
    RwV3dTransformPoints_callee["RwV3dTransformPoints"]
    Render -->|"call"| RwV3dTransformPoints_callee
    Render_callee["Render"]
    Render -->|"call"| Render_callee
    RpAtomicDestroy_callee["RpAtomicDestroy"]
    Render -->|"call"| RpAtomicDestroy_callee
    RwFrameDestroy_callee["RwFrameDestroy"]
    Render -->|"call"| RwFrameDestroy_callee
    DirectionArrowsDraw_callee["DirectionArrowsDraw"]
    Render -->|"call"| DirectionArrowsDraw_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Render` | `CSpecialFX` | `0x7e50cc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ActivateDirectional` | `—` | `0x324f30` | `0x7e5878` | No | Yes | ActivateDirectional |
| `SetAmbientColours` | `—` | `0x331080` | `0x7e5884` | No | Yes | SetAmbientColours |
| `SetDirectionalColours` | `—` | `0x3255d0` | `0x7e5890` | No | Yes | SetDirectionalColours |
| `User3dMarkersDraw` | `C3dMarkers` | `0x7e38ac` | `0x7e5894` | No | No |  |
| `RwV3dTransformPoints` | `—` | `0x331990` | `0x7e5924` | No | Yes | RwV3dTransformPoints |
| `Render` | `C3dMarker` | `0x7e74a4` | `0x7e59b8` | No | No |  |
| `RpAtomicDestroy` | `—` | `0x319600` | `0x7e59e8` | No | Yes | RpAtomicDestroy |
| `RwFrameDestroy` | `—` | `0x31ade0` | `0x7e59f0` | No | Yes | RwFrameDestroy |
| `DirectionArrowsDraw` | `C3dMarkers` | `0x7e3b84` | `0x7e5a04` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x886c18` | — | — | INDIRECTION | No | Yes |
| `0x90c420` | — | — | DATA | No | Yes |
| `0x7e5140` | CSpecialFX::Render | CSpecialFX | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `C3dMarkers`

```mermaid
classDiagram
    class C3dMarkers {
        undefined ?
        User3dMarkerDelete()
        LoadUser3dMarkers()
        PlaceMarkerCone()
        SaveUser3dMarkers()
        ForceRender()
    }
    note "No inheritance relations found"
```

