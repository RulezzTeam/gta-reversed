# Function: `SetShadowedObject`

> **Qualified Name:** `CRealTimeShadow::SetShadowedObject`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7dc400` |
| **Signature** | `bool SetShadowedObject(CRealTimeShadow * this, CPhysical * pPhysical)` |
| **Return Type** | `bool` |
| **Namespace** | `CRealTimeShadow` |
| **Class** | `CRealTimeShadow` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 129 |
| **Body Range** | `0x7dc400` .. `0x7dc603` |

## Function Metadata

**Comment:**

RealTimeShadow.cpp:877
DWARF DIE: 126bcd6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool SetShadowedObject(CRealTimeShadow * this, CPhysical * pPhysical)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7dc400
 * Qualified namespace: CRealTimeShadow
 * Class / struct (namespace): CRealTimeShadow
 * Signature: bool SetShadowedObject(CRealTimeShadow * this, CPhysical * pPhysical)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpClumpGetBoundingSphere @ 0x32e9e0 | (global)
 * CALLEE: Destroy @ 0x7db128 | CShadowCamera
 * CALLEE: operator.delete @ 0x3209a0 | <EXTERNAL>
 * CALLEE: _rwObjectHasFrameSetFrame @ 0x330330 | (global)
 * CALLEE: RwFrameDestroy @ 0x31ade0 | (global)
 * CALLEE: RpLightDestroy @ 0x31f270 | (global)
 * CALLEE: _rpAtomicResyncInterpolatedSphere @ 0x3218d0 | (global)
 * CALLEE: RwV3dTransformPoints @ 0x331990 | (global)
 * CALLEE: RwCameraSetFarClipPlane @ 0x32b960 | (global)
 * CALLEE: RwCameraSetNearClipPlane @ 0x320f10 | (global)
 * CALLEE: RwCameraSetViewWindow @ 0x31f8e0 | (global)
 * CALLEE: RwMatrixUpdate @ 0x325bf0 | (global)
 * CALLEE: RwFrameUpdateObjects @ 0x321f90 | (global)
 * CALLEE: RwFrameOrthoNormalize @ 0x322040 | (global)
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
 * TYPE: float | float
 * TYPE: RwFrame * | RwFrame
 * TYPE: CRealTimeShadow * | CRealTimeShadow
 * TYPE: RpAtomic * | RpAtomic
 * TYPE: CShadowCamera * | CShadowCamera
 * TYPE: byte | byte
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: RpLight * | RpLight
 * TYPE: CPhysical * | CPhysical
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* RealTimeShadow.cpp:877
   DWARF DIE: 126bcd6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool SetShadowedObject(CRealTimeShadow * this, CPhysical * pPhysical)
    */

bool __thiscall CRealTimeShadow::SetShadowedObject(CRealTimeShadow *this,CPhysical *pPhysical)

{
  byte bVar1;
  RwReal RVar2;
  RpLight *object;
  RwReal RVar3;
  RwFrame *pRVar4;
  RpAtomic *atomic;
  CShadowCamera *pCVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  RwV2d local_48;
  
                    /* Unresolved local var: RwObject * pShadowedObject@[???] */
  this->m_pPhysical = pPhysical;
  atomic = (RpAtomic *)(pPhysical->super_CEntity).m_pRwObject;
  if (atomic == (RpAtomic *)0x0) {
    return false;
  }
  bVar1 = (atomic->object).object.type;
  this->m_rpObjectType = (uint)bVar1;
  if (1 < bVar1 - 1) {
                    /* Begin: inline void Destroy(CRealTimeShadow * this) */
    pCVar5 = this->m_ShadowCamera;
    if (pCVar5 != (CShadowCamera *)0x0) {
                    /* Begin: inline void ~CShadowCamera(CShadowCamera * this) */
      CShadowCamera::Destroy(pCVar5);
      operator_delete(pCVar5);
      this->m_ShadowCamera = (CShadowCamera *)0x0;
    }
    object = this->m_pDirectionalLight;
    this->m_pPhysical = (CPhysical *)0x0;
    this->m_rpObjectType = 0xffffffff;
    if (object == (RpLight *)0x0) {
      return false;
    }
                    /* Begin: lexical_block_3_1
                       Unresolved local var: RwFrame * frame@[???] */
    pRVar4 = (object->object).object.parent;
    _rwObjectHasFrameSetFrame(object,(RwFrame *)0x0);
    RwFrameDestroy(pRVar4);
    RpLightDestroy(this->m_pDirectionalLight);
    this->m_pDirectionalLight = (RpLight *)0x0;
    return false;
  }
  if (bVar1 == 1) {
                    /* Begin: lexical_block_2
                       Unresolved local var: RpAtomic * pAtomic@[???] */
    if (((byte)(atomic->interpolator).flags >> 1 & 1) != 0) {
      _rpAtomicResyncInterpolatedSphere(atomic);
    }
    RVar3 = (atomic->boundingSphere).center.x;
    RVar2 = (atomic->boundingSphere).center.y;
    *(undefined8 *)&(this->m_ClumpBoundingSphere).center.z =
         *(undefined8 *)&(atomic->boundingSphere).center.z;
    (this->m_ClumpBoundingSphere).center.x = RVar3;
    (this->m_ClumpBoundingSphere).center.y = RVar2;
    RVar3 = (this->m_ClumpBoundingSphere).radius;
  }
  else {
    if (bVar1 != 2) goto LAB_007dc518;
                    /* Begin: lexical_block_1
                       Unresolved local var: RpClump * pClump@[???] */
    RpClumpGetBoundingSphere((RpClump *)atomic,&this->m_ClumpBoundingSphere,true);
    RVar3 = (this->m_ClumpBoundingSphere).radius;
  }
  (this->m_ClumpWorldBoundingSphere).radius = RVar3;
  RwV3dTransformPoints
            (&(this->m_ClumpWorldBoundingSphere).center,&(this->m_ClumpBoundingSphere).center,1,
             (RwMatrix *)((long)(atomic->object).object.parent + 0x20));
LAB_007dc518:
  pCVar5 = this->m_ShadowCamera;
  fVar7 = (this->m_ClumpBoundingSphere).radius;
                    /* Begin: inline RwCamera * SetFrustum(CShadowCamera * this, RwReal
                       objectRadius)
                       Unresolved local var: RwV2d vw@[???] */
  fVar8 = fVar7 * 1.1;
  RwCameraSetFarClipPlane(pCVar5->m_pShadowCamera,fVar8 + fVar8);
  RwCameraSetNearClipPlane(pCVar5->m_pShadowCamera,fVar8 * 0.001);
  local_48.y = -(fVar7 * 1.1);
  local_48.x = fVar8;
  RwCameraSetViewWindow(pCVar5->m_pShadowCamera,&local_48);
  pCVar5 = this->m_ShadowCamera;
                    /* Begin: inline RwCamera * SetCenter(CShadowCamera * this, RwV3d * center)
                       Unresolved local var: RwFrame * camFrame@[???]
                       Unresolved local var: RwMatrix * camMatrix@[???] */
  pRVar4 = (pCVar5->m_pShadowCamera->object).object.parent;
  (pRVar4->modelling).pos.z = (this->m_ClumpWorldBoundingSphere).center.z;
  RVar3 = (this->m_ClumpWorldBoundingSphere).center.y;
  fVar7 = (pRVar4->modelling).at.x;
  fVar8 = (pRVar4->modelling).at.y;
  (pRVar4->modelling).pos.x = (this->m_ClumpWorldBoundingSphere).center.x;
  (pRVar4->modelling).pos.y = RVar3;
  fVar6 = (pRVar4->modelling).pos.y;
  (pRVar4->modelling).pos.x =
       (pRVar4->modelling).pos.x + pCVar5->m_pShadowCamera->farPlane * -0.5 * fVar7;
  fVar7 = (pRVar4->modelling).pos.z;
  (pRVar4->modelling).pos.y = fVar6 + pCVar5->m_pShadowCamera->farPlane * -0.5 * fVar8;
  (pRVar4->modelling).pos.z =
       fVar7 + pCVar5->m_pShadowCamera->farPlane * -0.5 * (pRVar4->modelling).at.z;
  RwMatrixUpdate(&pRVar4->modelling);
  RwFrameUpdateObjects(pRVar4);
  RwFrameOrthoNormalize(pRVar4);
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7dc420` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b0, 8), (register, 0x4008, 8)` | Store value to memory address |
| 1 | `0x7dc420` | **PTRSUB** | `(unique, 0x100000b0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7dc424` | **LOAD** | `(unique, 0x100005aa, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x7dc424` | **PTRSUB** | `(unique, 0x100000b8, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7dc424` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000b8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7dc424` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x100005aa, 8)` | Type cast without changing bit representation |
| 6 | `0x7dc428` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 7 | `0x7dc428` | **CBRANCH** | `` | `(ram, 0x7dc474, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x7dc42c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000450, 8)` | Load value from memory address |
| 9 | `0x7dc42c` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7dc42c` | **PTRSUB** | `(unique, 0x10000320, 8)` | `(unique, 0x100000c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x7dc42c` | **PTRSUB** | `(unique, 0x10000450, 8)` | `(unique, 0x10000320, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7dc430` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer subtraction |
| 13 | `0x7dc430` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 14 | `0x7dc434` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 15 | `0x7dc438` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 16 | `0x7dc438` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x7dc43c` | **CBRANCH** | `` | `(ram, 0x7dc47c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 18 | `0x7dc440` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 19 | `0x7dc444` | **CBRANCH** | `` | `(ram, 0x7dc4d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 20 | `0x7dc448` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 21 | `0x7dc44c` | **CBRANCH** | `` | `(ram, 0x7dc514, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 22 | `0x7dc450` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x7dc460` | **CALL** | `` | `(ram, 0x32e9e0, 8), (unique, 0x100005c2, 8), (unique, 0x23700, 8), (c...` | Direct function call |
| 24 | `0x7dc460` | **CAST** | `(unique, 0x100005c2, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 25 | `0x7dc464` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 26 | `0x7dc464` | **PTRSUB** | `(unique, 0x100000e0, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x7dc464` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000e0, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x7dc470` | **BRANCH** | `` | `(ram, 0x7dc4f8, 1)` | Unconditional jump to target address |
| 29 | `0x7dc47c` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 30 | `0x7dc47c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x7dc480` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 32 | `0x7dc480` | **CBRANCH** | `` | `(ram, 0x7dc498, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 33 | `0x7dc488` | **CALL** | `` | `(ram, 0x7db128, 8), (register, 0x40a0, 8)` | Direct function call |
| 34 | `0x7dc490` | **CALL** | `` | `(ram, 0x3209a0, 8), (register, 0x40a0, 8)` | Direct function call |
| 35 | `0x7dc494` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 36 | `0x7dc494` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x7dc498` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 38 | `0x7dc498` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x7dc4a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000108, 8), (const, 0x0, 8)` | Store value to memory address |
| 40 | `0x7dc4a0` | **PTRSUB** | `(unique, 0x10000108, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x7dc4a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 42 | `0x7dc4a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x7dc4a8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 44 | `0x7dc4a8` | **CBRANCH** | `` | `(ram, 0x7dc5e8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 45 | `0x7dc4ac` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 46 | `0x7dc4ac` | **PTRSUB** | `(unique, 0x10000118, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x7dc4ac` | **PTRSUB** | `(unique, 0x10000330, 8)` | `(unique, 0x10000118, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x7dc4ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000330, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x7dc4b4` | **CALL** | `` | `(ram, 0x330330, 8), (register, 0x4000, 8), (const, 0x0, 8)` | Direct function call |
| 50 | `0x7dc4bc` | **CALL** | `` | `(ram, 0x31ade0, 8), (register, 0x40a0, 8)` | Direct function call |
| 51 | `0x7dc4c0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 52 | `0x7dc4c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x7dc4c4` | **CALL** | `` | `(ram, 0x31f270, 8), (register, 0x4000, 8)` | Direct function call |
| 54 | `0x7dc4cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 55 | `0x7dc4cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x7dc4d4` | **LOAD** | `(unique, 0x100004d2, 4)` | `(const, 0x1b1, 4), (unique, 0x10000140, 8)` | Load value from memory address |
| 57 | `0x7dc4d4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40a0, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x7dc4d4` | **PTRSUB** | `(unique, 0x10000140, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x7dc4d4` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x100004d2, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 60 | `0x7dc4d8` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000a3, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 61 | `0x7dc4d8` | **CBRANCH** | `` | `(ram, 0x7dc4e4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 62 | `0x7dc4d8` | **INT_RIGHT** | `(unique, 0x100000a2, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 63 | `0x7dc4d8` | **INT_AND** | `(unique, 0x100000a3, 1)` | `(unique, 0x100000a2, 1), (const, 0x1, 1)` | Bitwise AND |
| 64 | `0x7dc4e0` | **CALL** | `` | `(ram, 0x3218d0, 8), (register, 0x40a0, 8)` | Direct function call |
| 65 | `0x7dc4e4` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100005b2, 8)` | Load value from memory address |
| 66 | `0x7dc4e4` | **PTRSUB** | `(unique, 0x10000158, 8)` | `(register, 0x40a0, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x7dc4e4` | **PTRSUB** | `(unique, 0x10000340, 8)` | `(unique, 0x10000158, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x7dc4e4` | **PTRSUB** | `(unique, 0x1000007e, 8)` | `(unique, 0x10000340, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x7dc4e4` | **PTRSUB** | `(unique, 0x100004d6, 8)` | `(register, 0x40a0, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x7dc4e4` | **PTRSUB** | `(unique, 0x100004de, 8)` | `(unique, 0x100004d6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x7dc4e4` | **PTRSUB** | `(unique, 0x100004e6, 8)` | `(unique, 0x100004de, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x7dc4e4` | **PTRSUB** | `(unique, 0x100004ee, 8)` | `(register, 0x40a0, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x7dc4e4` | **PTRSUB** | `(unique, 0x100004f6, 8)` | `(unique, 0x100004ee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x7dc4e4` | **PTRSUB** | `(unique, 0x100004fe, 8)` | `(unique, 0x100004f6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x7dc4e4` | **LOAD** | `(unique, 0x10000506, 4)` | `(const, 0x1b1, 4), (unique, 0x100004e6, 8)` | Load value from memory address |
| 76 | `0x7dc4e4` | **LOAD** | `(unique, 0x1000050a, 4)` | `(const, 0x1b1, 4), (unique, 0x100004fe, 8)` | Load value from memory address |
| 77 | `0x7dc4e4` | **CAST** | `(unique, 0x100005b2, 8)` | `(unique, 0x1000007e, 8)` | Type cast without changing bit representation |
| 78 | `0x7dc4f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005ba, 8), (register, 0x5008, 8)` | Store value to memory address |
| 79 | `0x7dc4f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000051e, 8), (unique, 0x10000506, 4)` | Store value to memory address |
| 80 | `0x7dc4f0` | **PTRSUB** | `(unique, 0x10000178, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x7dc4f0` | **PTRSUB** | `(unique, 0x10000350, 8)` | `(unique, 0x10000178, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x7dc4f0` | **PTRSUB** | `(unique, 0x10000086, 8)` | `(unique, 0x10000350, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x7dc4f0` | **PTRSUB** | `(unique, 0x1000050e, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x7dc4f0` | **PTRSUB** | `(unique, 0x10000516, 8)` | `(unique, 0x1000050e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x7dc4f0` | **PTRSUB** | `(unique, 0x1000051e, 8)` | `(unique, 0x10000516, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x7dc4f0` | **PTRSUB** | `(unique, 0x10000526, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x7dc4f0` | **PTRSUB** | `(unique, 0x1000052e, 8)` | `(unique, 0x10000526, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x7dc4f0` | **PTRSUB** | `(unique, 0x10000536, 8)` | `(unique, 0x1000052e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x7dc4f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000536, 8), (unique, 0x1000050a, 4)` | Store value to memory address |
| 90 | `0x7dc4f0` | **CAST** | `(unique, 0x100005ba, 8)` | `(unique, 0x10000086, 8)` | Type cast without changing bit representation |
| 91 | `0x7dc4f4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 92 | `0x7dc4f4` | **PTRSUB** | `(unique, 0x10000188, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x7dc4f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000188, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x7dc4f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 95 | `0x7dc4f8` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x7dc4f8` | **PTRSUB** | `(unique, 0x10000198, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x7dc4f8` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x7dc4f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000198, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x7dc4fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 100 | `0x7dc4fc` | **PTRSUB** | `(unique, 0x100001b0, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x7dc4fc` | **PTRSUB** | `(unique, 0x10000370, 8)` | `(unique, 0x100001b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x7dc4fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000370, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x7dc500` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x7dc508` | **INT_ADD** | `(unique, 0x100005d2, 8)` | `(unique, 0x100005ca, 8), (const, 0x20, 8)` | Integer addition |
| 105 | `0x7dc508` | **CAST** | `(unique, 0x100005ca, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 106 | `0x7dc508` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100005d2, 8)` | Type cast without changing bit representation |
| 107 | `0x7dc50c` | **CALL** | `` | `(ram, 0x331990, 8), (unique, 0x100005da, 8), (unique, 0x100005e2, 8),...` | Direct function call |
| 108 | `0x7dc50c` | **PTRSUB** | `(unique, 0x100005da, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 109 | `0x7dc50c` | **PTRSUB** | `(unique, 0x100005e2, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 110 | `0x7dc510` | **BRANCH** | `` | `(ram, 0x7dc518, 1)` | Unconditional jump to target address |
| 111 | `0x7dc518` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 112 | `0x7dc518` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x7dc520` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 114 | `0x7dc520` | **PTRSUB** | `(unique, 0x100001d8, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x7dc520` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001d8, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x7dc528` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100001e8, 8)` | Load value from memory address |
| 117 | `0x7dc528` | **PTRSUB** | `(unique, 0x100001e8, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x7dc52c` | **FLOAT_MULT** | `(register, 0x5140, 4)` | `(register, 0x5100, 4), (const, 0x3f8ccccd, 4)` | Floating-point multiplication |
| 119 | `0x7dc530` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | Floating-point addition |
| 120 | `0x7dc534` | **CALL** | `` | `(ram, 0x32b960, 8), (register, 0x4000, 8), (register, 0x5000, 4)` | Direct function call |
| 121 | `0x7dc540` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100001f0, 8)` | Load value from memory address |
| 122 | `0x7dc540` | **PTRSUB** | `(unique, 0x100001f0, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x7dc544` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (const, 0x3a83126f, 4)` | Floating-point multiplication |
| 124 | `0x7dc548` | **CALL** | `` | `(ram, 0x320f10, 8), (register, 0x4000, 8), (register, 0x5000, 4)` | Direct function call |
| 125 | `0x7dc54c` | **FLOAT_MULT** | `(unique, 0x19a400, 4)` | `(register, 0x5100, 4), (const, 0x3f8ccccd, 4)` | Floating-point multiplication |
| 126 | `0x7dc54c` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(unique, 0x19a400, 4)` | Floating-point negation (unary minus) |
| 127 | `0x7dc554` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100001f8, 8)` | Load value from memory address |
| 128 | `0x7dc554` | **PTRSUB** | `(unique, 0x100001f8, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x7dc558` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x7dc55c` | **CALL** | `` | `(ram, 0x31f8e0, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 131 | `0x7dc55c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x100005a6, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x7dc55c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(register, 0x5000, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x7dc55c` | **COPY** | `(unique, 0x100005a6, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 134 | `0x7dc560` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 135 | `0x7dc560` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x7dc564` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 137 | `0x7dc564` | **PTRSUB** | `(unique, 0x10000210, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x7dc564` | **PTRSUB** | `(unique, 0x10000388, 8)` | `(unique, 0x10000210, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x7dc564` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000388, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x7dc56c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000220, 8)` | Load value from memory address |
| 141 | `0x7dc56c` | **PTRSUB** | `(unique, 0x10000220, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x7dc570` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 143 | `0x7dc570` | **PTRSUB** | `(unique, 0x10000398, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x7dc570` | **PTRSUB** | `(unique, 0x10000480, 8)` | `(unique, 0x10000398, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x7dc570` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000480, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x7dc574` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 147 | `0x7dc574` | **PTRSUB** | `(unique, 0x10000228, 8)` | `(register, 0x4098, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x7dc574` | **PTRSUB** | `(unique, 0x100003a8, 8)` | `(unique, 0x10000228, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x7dc574` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x7dc578` | **PTRSUB** | `(unique, 0x1000053e, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x7dc578` | **PTRSUB** | `(unique, 0x10000546, 8)` | `(unique, 0x1000053e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x7dc578` | **PTRSUB** | `(unique, 0x1000054e, 8)` | `(unique, 0x10000546, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x7dc578` | **PTRSUB** | `(unique, 0x10000556, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x7dc578` | **PTRSUB** | `(unique, 0x1000055e, 8)` | `(unique, 0x10000556, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x7dc578` | **PTRSUB** | `(unique, 0x10000566, 8)` | `(unique, 0x1000055e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x7dc578` | **LOAD** | `(unique, 0x1000056e, 4)` | `(const, 0x1b1, 4), (unique, 0x1000054e, 8)` | Load value from memory address |
| 157 | `0x7dc578` | **LOAD** | `(unique, 0x10000572, 4)` | `(const, 0x1b1, 4), (unique, 0x10000566, 8)` | Load value from memory address |
| 158 | `0x7dc57c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000250, 8)` | Load value from memory address |
| 159 | `0x7dc57c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 160 | `0x7dc57c` | **PTRSUB** | `(unique, 0x10000240, 8)` | `(register, 0x4098, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x7dc57c` | **PTRSUB** | `(unique, 0x10000250, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x7dc57c` | **PTRSUB** | `(unique, 0x10000258, 8)` | `(register, 0x4098, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x7dc57c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000240, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x7dc57c` | **PTRSUB** | `(unique, 0x100003c0, 8)` | `(unique, 0x10000258, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x7dc57c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100003c0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x7dc580` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x7dc584` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000586, 8), (unique, 0x1000056e, 4)` | Store value to memory address |
| 168 | `0x7dc584` | **PTRSUB** | `(unique, 0x10000576, 8)` | `(register, 0x4098, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x7dc584` | **PTRSUB** | `(unique, 0x1000057e, 8)` | `(unique, 0x10000576, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x7dc584` | **PTRSUB** | `(unique, 0x10000586, 8)` | `(unique, 0x1000057e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x7dc584` | **PTRSUB** | `(unique, 0x1000058e, 8)` | `(register, 0x4098, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x7dc584` | **PTRSUB** | `(unique, 0x10000596, 8)` | `(unique, 0x1000058e, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x7dc584` | **PTRSUB** | `(unique, 0x1000059e, 8)` | `(unique, 0x10000596, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x7dc584` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000059e, 8), (unique, 0x10000572, 4)` | Store value to memory address |
| 175 | `0x7dc588` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000280, 8)` | Load value from memory address |
| 176 | `0x7dc588` | **PTRSUB** | `(unique, 0x10000280, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x7dc58c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000298, 8)` | Load value from memory address |
| 178 | `0x7dc58c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 179 | `0x7dc58c` | **PTRSUB** | `(unique, 0x10000288, 8)` | `(register, 0x4098, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x7dc58c` | **PTRSUB** | `(unique, 0x10000298, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x7dc58c` | **PTRSUB** | `(unique, 0x100002a0, 8)` | `(register, 0x4098, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x7dc58c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000288, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x7dc58c` | **PTRSUB** | `(unique, 0x100003e0, 8)` | `(unique, 0x100002a0, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x7dc58c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100003e0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x7dc590` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 186 | `0x7dc590` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x7dc594` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0xbf000000, 4)` | Floating-point multiplication |
| 188 | `0x7dc598` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 189 | `0x7dc598` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 190 | `0x7dc59c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002c0, 8), (register, 0x5020, 4)` | Store value to memory address |
| 191 | `0x7dc59c` | **PTRSUB** | `(unique, 0x100002b0, 8)` | `(register, 0x4098, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x7dc59c` | **PTRSUB** | `(unique, 0x100002c0, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x7dc59c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002b0, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x7dc5a0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100002c8, 8)` | Load value from memory address |
| 195 | `0x7dc5a0` | **PTRSUB** | `(unique, 0x100002c8, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x7dc5a4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 197 | `0x7dc5a4` | **PTRSUB** | `(unique, 0x100002d0, 8)` | `(register, 0x4098, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x7dc5a4` | **PTRSUB** | `(unique, 0x10000400, 8)` | `(unique, 0x100002d0, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x7dc5a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000400, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x7dc5a8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 201 | `0x7dc5a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x7dc5ac` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0xbf000000, 4)` | Floating-point multiplication |
| 203 | `0x7dc5b0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 204 | `0x7dc5b0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 205 | `0x7dc5b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 206 | `0x7dc5b4` | **PTRSUB** | `(unique, 0x100002e0, 8)` | `(register, 0x4098, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x7dc5b4` | **PTRSUB** | `(unique, 0x10000418, 8)` | `(unique, 0x100002e0, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x7dc5b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000418, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x7dc5b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100002f0, 8)` | Load value from memory address |
| 210 | `0x7dc5b8` | **PTRSUB** | `(unique, 0x100002f0, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x7dc5bc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 212 | `0x7dc5bc` | **PTRSUB** | `(unique, 0x100002f8, 8)` | `(register, 0x4098, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x7dc5bc` | **PTRSUB** | `(unique, 0x10000428, 8)` | `(unique, 0x100002f8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x7dc5bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000428, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x7dc5c0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 216 | `0x7dc5c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x7dc5c4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (const, 0xbf000000, 4)` | Floating-point multiplication |
| 218 | `0x7dc5c8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 219 | `0x7dc5c8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 220 | `0x7dc5cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 221 | `0x7dc5cc` | **PTRSUB** | `(unique, 0x10000308, 8)` | `(register, 0x4098, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x7dc5cc` | **PTRSUB** | `(unique, 0x10000440, 8)` | `(unique, 0x10000308, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x7dc5cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000440, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x7dc5d0` | **CALL** | `` | `(ram, 0x325bf0, 8), (unique, 0x23700, 8)` | Direct function call |
| 225 | `0x7dc5d0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x7dc5d0` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x7dc5d8` | **CALL** | `` | `(ram, 0x321f90, 8), (register, 0x4098, 8)` | Direct function call |
| 228 | `0x7dc5d8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x7dc5d8` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x7dc5e0` | **CALL** | `` | `(ram, 0x322040, 8), (register, 0x4098, 8)` | Direct function call |
| 231 | `0x7dc5e0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x7dc5e0` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x7dc600` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 234 | `0x7dc600` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 235 | `0x7dc600` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 236 | `0x7dc600` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 237 | `0x7dc600` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 238 | `0x7dc600` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 239 | `0x7dc600` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 240 | `0x7dc600` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SUB | Integer subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| BRANCH | Unconditional jump to target address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_NEG | Floating-point negation (unary minus) |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_48 | (unique, 0x100005a6, 4) | ? | — | 1668 | 2033 | 365 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1668 | 1669 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1669 | 1670 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1670 | 1671 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1671 | 1671 | 0 |
| fVar7 | (register, 0x5060, 4) | ? | — | 201 | 246 | 45 |
| fVar7 | (register, 0x5060, 4) | ? | — | 253 | 293 | 40 |
| fVar7 | (register, 0x5100, 4) | ? | — | 120 | 161 | 41 |
| fVar8 | (register, 0x5080, 4) | ? | — | 207 | 269 | 62 |
| fVar8 | (register, 0x5140, 4) | ? | — | 133 | 2033 | 1900 |
| pRVar4 | (register, 0x4098, 8) | ? | — | 195 | 2029 | 1834 |
| pRVar4 | (register, 0x40a0, 8) | ? | — | 402 | 408 | 6 |
| this | (register, 0x4000, 8) | ? | — | 1859 | 2021 | 162 |
| atomic | (register, 0x40a0, 8) | ? | — | 33 | 2037 | 2004 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 183 | 1931 | 1748 |
| pCVar5 | (register, 0x40a0, 8) | ? | — | 379 | 387 | 8 |
| pCVar5 | (register, 0x40a8, 8) | ? | — | 117 | 1900 | 1783 |
| fVar6 | (register, 0x50a0, 4) | ? | — | 230 | 270 | 40 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 36 | 766 | 730 |
| RVar2 | (unique, 0x1000050a, 4) | ? | — | 2010 | 2017 | 7 |
| object | (register, 0x4000, 8) | ? | — | 392 | 1872 | 1480 |
| RVar3 | (unique, 0x48f00, 4) | ? | — | 89 | 1635 | 1546 |
| RVar3 | (unique, 0x48f00, 4) | ? | — | 376 | 1635 | 1259 |
| RVar3 | (unique, 0x10000506, 4) | ? | — | 456 | 2009 | 1553 |
| RVar3 | (unique, 0x10000572, 4) | ? | — | 2025 | 2032 | 7 |
| RVar3 | (register, 0x4040, 4) | ? | — | 95 | 1635 | 1540 |
| pPhysical | (register, 0x4008, 8) | ? | — | 30 | 1860 | 1830 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CRealTimeShadow * | 1 |
| pPhysical | CPhysical * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| RVar3 | (register, 0x4040, 4) | 0x7dc4f8 | STORE@0x7dc4f8 |

### SSA Def-Use Graph

Nodes: 27 | Edges: 112

## Decompiler AST

Nodes: 499 | Edges: 498

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7dc400 | — |
| block_1 | BlockNode | B1 | 0x7dc474 | — |
| block_2 | BlockNode | B2 | 0x7dc42c | — |
| block_3 | BlockNode | B3 | 0x7dc47c | — |
| block_4 | BlockNode | B4 | 0x7dc484 | — |
| block_5 | BlockNode | B5 | 0x7dc498 | — |
| block_6 | BlockNode | B6 | 0x7dc4ac | — |
| block_7 | BlockNode | B7 | 0x7dc5e8 | — |
| block_8 | BlockNode | B8 | 0x7dc440 | — |
| block_9 | BlockNode | B9 | 0x7dc4d4 | — |
| block_10 | BlockNode | B10 | 0x7dc4dc | — |
| block_11 | BlockNode | B11 | 0x7dc4e4 | — |
| block_12 | BlockNode | B12 | 0x7dc448 | — |
| block_13 | BlockNode | B13 | 0x7dc450 | — |
| block_14 | BlockNode | B14 | 0x7dc4f8 | — |
| block_15 | BlockNode | B15 | 0x7dc518 | — |
| stmt_0 | StmtNode | store | 0x7dc420 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b0, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7dc420 | 1 |
| expr_3 | ExprNode | (unique, 0x100000b0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | load | 0x7dc424 | 2 |
| expr_5 | ExprNode | (unique, 0x100005aa, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7dc424 | 3 |
| expr_7 | ExprNode | (unique, 0x100000b8, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7dc424 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000b8, 8), (const, 0x20, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7dc424 | 5 |
| expr_11 | ExprNode | (register, 0x40a0, 8) (unique, 0x100005aa, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7dc428 | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x7dc428 | 7 |
| expr_15 | ExprNode | None (ram, 0x7dc474, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | load | 0x7dc42c | 8 |
| expr_17 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000450, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7dc42c | 9 |
| expr_19 | ExprNode | (unique, 0x100000c8, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7dc42c | 10 |
| expr_21 | ExprNode | (unique, 0x10000320, 8) (unique, 0x100000c8, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7dc42c | 11 |
| expr_23 | ExprNode | (unique, 0x10000450, 8) (unique, 0x10000320, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7dc430 | 12 |
| expr_25 | ExprNode | (unique, 0x78c00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7dc430 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x7dc434 | 14 |
| expr_29 | ExprNode | (register, 0x105, 1) (const, 0x1, 4), (unique, 0x78c00, 4) | — | — |
| stmt_30 | StmtNode | store | 0x7dc438 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7dc438 | 16 |
| expr_33 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x7dc43c | 17 |
| expr_35 | ExprNode | None (ram, 0x7dc47c, 1), (register, 0x105, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x7dc440 | 18 |
| expr_37 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_38 | StmtNode | branch | 0x7dc444 | 19 |
| expr_39 | ExprNode | None (ram, 0x7dc4d4, 1), (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x7dc448 | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_42 | StmtNode | branch | 0x7dc44c | 21 |
| expr_43 | ExprNode | None (ram, 0x7dc514, 1), (register, 0x108, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x7dc450 | 22 |
| expr_45 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_46 | StmtNode | call | 0x7dc460 | 23 |
| expr_47 | ExprNode | None (ram, 0x32e9e0, 8), (unique, 0x100005c2, 8), (unique, 0x23700, 8), (cons... | — | — |
| stmt_48 | StmtNode | assignment | 0x7dc460 | 24 |
| expr_49 | ExprNode | (unique, 0x100005c2, 8) (register, 0x40a0, 8) | — | — |
| stmt_50 | StmtNode | load | 0x7dc464 | 25 |
| expr_51 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7dc464 | 26 |
| expr_53 | ExprNode | (unique, 0x100000e0, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7dc464 | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000e0, 8), (const, 0xc, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x7dc470 | 28 |
| expr_57 | ExprNode | None (ram, 0x7dc4f8, 1) | — | — |
| stmt_58 | StmtNode | load | 0x7dc47c | 29 |
| expr_59 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7dc47c | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7dc480 | 31 |
| expr_63 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | branch | 0x7dc480 | 32 |
| expr_65 | ExprNode | None (ram, 0x7dc498, 1), (unique, 0x31600, 1) | — | — |
| stmt_66 | StmtNode | call | 0x7dc488 | 33 |
| expr_67 | ExprNode | None (ram, 0x7db128, 8), (register, 0x40a0, 8) | — | — |
| stmt_68 | StmtNode | call | 0x7dc490 | 34 |
| expr_69 | ExprNode | None (ram, 0x3209a0, 8), (register, 0x40a0, 8) | — | — |
| stmt_70 | StmtNode | store | 0x7dc494 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7dc494 | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_74 | StmtNode | load | 0x7dc498 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7dc498 | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_78 | StmtNode | store | 0x7dc4a0 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000108, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7dc4a0 | 40 |
| expr_81 | ExprNode | (unique, 0x10000108, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | store | 0x7dc4a4 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7dc4a4 | 42 |
| expr_85 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7dc4a8 | 43 |
| expr_87 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | branch | 0x7dc4a8 | 44 |
| expr_89 | ExprNode | None (ram, 0x7dc5e8, 1), (unique, 0x31600, 1) | — | — |
| stmt_90 | StmtNode | load | 0x7dc4ac | 45 |
| expr_91 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7dc4ac | 46 |
| expr_93 | ExprNode | (unique, 0x10000118, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x7dc4ac | 47 |
| expr_95 | ExprNode | (unique, 0x10000330, 8) (unique, 0x10000118, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x7dc4ac | 48 |
| expr_97 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000330, 8), (const, 0x8, 8) | — | — |
| stmt_98 | StmtNode | call | 0x7dc4b4 | 49 |
| expr_99 | ExprNode | None (ram, 0x330330, 8), (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | call | 0x7dc4bc | 50 |
| expr_101 | ExprNode | None (ram, 0x31ade0, 8), (register, 0x40a0, 8) | — | — |
| stmt_102 | StmtNode | load | 0x7dc4c0 | 51 |
| expr_103 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x7dc4c0 | 52 |
| expr_105 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_106 | StmtNode | call | 0x7dc4c4 | 53 |
| expr_107 | ExprNode | None (ram, 0x31f270, 8), (register, 0x4000, 8) | — | — |
| stmt_108 | StmtNode | store | 0x7dc4cc | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x7dc4cc | 55 |
| expr_111 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_112 | StmtNode | load | 0x7dc4d4 | 56 |
| expr_113 | ExprNode | (unique, 0x100004d2, 4) (const, 0x1b1, 4), (unique, 0x10000140, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x7dc4d4 | 57 |
| expr_115 | ExprNode | (unique, 0xbc00, 8) (register, 0x40a0, 8), (const, 0x78, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x7dc4d4 | 58 |
| expr_117 | ExprNode | (unique, 0x10000140, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x7dc4d4 | 59 |
| expr_119 | ExprNode | (unique, 0x4a100, 1) (unique, 0x100004d2, 4), (const, 0x0, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7dc4d8 | 60 |
| expr_121 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000a3, 1), (const, 0x0, 1) | — | — |
| stmt_122 | StmtNode | branch | 0x7dc4d8 | 61 |
| expr_123 | ExprNode | None (ram, 0x7dc4e4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x7dc4d8 | 62 |
| expr_125 | ExprNode | (unique, 0x100000a2, 1) (unique, 0x4a100, 1), (const, 0x1, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7dc4d8 | 63 |
| expr_127 | ExprNode | (unique, 0x100000a3, 1) (unique, 0x100000a2, 1), (const, 0x1, 1) | — | — |
| stmt_128 | StmtNode | call | 0x7dc4e0 | 64 |
| expr_129 | ExprNode | None (ram, 0x3218d0, 8), (register, 0x40a0, 8) | — | — |
| stmt_130 | StmtNode | load | 0x7dc4e4 | 65 |
| expr_131 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x100005b2, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x7dc4e4 | 66 |
| expr_133 | ExprNode | (unique, 0x10000158, 8) (register, 0x40a0, 8), (const, 0x38, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x7dc4e4 | 67 |
| expr_135 | ExprNode | (unique, 0x10000340, 8) (unique, 0x10000158, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x7dc4e4 | 68 |
| expr_137 | ExprNode | (unique, 0x1000007e, 8) (unique, 0x10000340, 8), (const, 0x8, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x7dc4e4 | 69 |
| expr_139 | ExprNode | (unique, 0x100004d6, 8) (register, 0x40a0, 8), (const, 0x38, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x7dc4e4 | 70 |
| expr_141 | ExprNode | (unique, 0x100004de, 8) (unique, 0x100004d6, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x7dc4e4 | 71 |
| expr_143 | ExprNode | (unique, 0x100004e6, 8) (unique, 0x100004de, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x7dc4e4 | 72 |
| expr_145 | ExprNode | (unique, 0x100004ee, 8) (register, 0x40a0, 8), (const, 0x38, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x7dc4e4 | 73 |
| expr_147 | ExprNode | (unique, 0x100004f6, 8) (unique, 0x100004ee, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x7dc4e4 | 74 |
| expr_149 | ExprNode | (unique, 0x100004fe, 8) (unique, 0x100004f6, 8), (const, 0x4, 8) | — | — |
| stmt_150 | StmtNode | load | 0x7dc4e4 | 75 |
| expr_151 | ExprNode | (unique, 0x10000506, 4) (const, 0x1b1, 4), (unique, 0x100004e6, 8) | — | — |
| stmt_152 | StmtNode | load | 0x7dc4e4 | 76 |
| expr_153 | ExprNode | (unique, 0x1000050a, 4) (const, 0x1b1, 4), (unique, 0x100004fe, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x7dc4e4 | 77 |
| expr_155 | ExprNode | (unique, 0x100005b2, 8) (unique, 0x1000007e, 8) | — | — |
| stmt_156 | StmtNode | store | 0x7dc4f0 | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005ba, 8), (register, 0x5008, 8) | — | — |
| stmt_158 | StmtNode | store | 0x7dc4f0 | 79 |
| expr_159 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000051e, 8), (unique, 0x10000506, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x7dc4f0 | 80 |
| expr_161 | ExprNode | (unique, 0x10000178, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x7dc4f0 | 81 |
| expr_163 | ExprNode | (unique, 0x10000350, 8) (unique, 0x10000178, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x7dc4f0 | 82 |
| expr_165 | ExprNode | (unique, 0x10000086, 8) (unique, 0x10000350, 8), (const, 0x8, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x7dc4f0 | 83 |
| expr_167 | ExprNode | (unique, 0x1000050e, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x7dc4f0 | 84 |
| expr_169 | ExprNode | (unique, 0x10000516, 8) (unique, 0x1000050e, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x7dc4f0 | 85 |
| expr_171 | ExprNode | (unique, 0x1000051e, 8) (unique, 0x10000516, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x7dc4f0 | 86 |
| expr_173 | ExprNode | (unique, 0x10000526, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x7dc4f0 | 87 |
| expr_175 | ExprNode | (unique, 0x1000052e, 8) (unique, 0x10000526, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x7dc4f0 | 88 |
| expr_177 | ExprNode | (unique, 0x10000536, 8) (unique, 0x1000052e, 8), (const, 0x4, 8) | — | — |
| stmt_178 | StmtNode | store | 0x7dc4f0 | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000536, 8), (unique, 0x1000050a, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x7dc4f0 | 90 |
| expr_181 | ExprNode | (unique, 0x100005ba, 8) (unique, 0x10000086, 8) | — | — |
| stmt_182 | StmtNode | load | 0x7dc4f4 | 91 |
| expr_183 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x7dc4f4 | 92 |
| expr_185 | ExprNode | (unique, 0x10000188, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x7dc4f4 | 93 |
| expr_187 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000188, 8), (const, 0xc, 8) | — | — |
| stmt_188 | StmtNode | store | 0x7dc4f8 | 94 |
| expr_189 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x7dc4f8 | 95 |
| expr_191 | ExprNode | (register, 0x4040, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x7dc4f8 | 96 |
| expr_193 | ExprNode | (unique, 0x10000198, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x7dc4f8 | 97 |
| expr_195 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x7dc4f8 | 98 |
| expr_197 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000198, 8), (const, 0xc, 8) | — | — |
| stmt_198 | StmtNode | load | 0x7dc4fc | 99 |
| expr_199 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x7dc4fc | 100 |
| expr_201 | ExprNode | (unique, 0x100001b0, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x7dc4fc | 101 |
| expr_203 | ExprNode | (unique, 0x10000370, 8) (unique, 0x100001b0, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x7dc4fc | 102 |
| expr_205 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000370, 8), (const, 0x8, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x7dc500 | 103 |
| expr_207 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x7dc508 | 104 |
| expr_209 | ExprNode | (unique, 0x100005d2, 8) (unique, 0x100005ca, 8), (const, 0x20, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x7dc508 | 105 |
| expr_211 | ExprNode | (unique, 0x100005ca, 8) (register, 0x4040, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x7dc508 | 106 |
| expr_213 | ExprNode | (unique, 0x23700, 8) (unique, 0x100005d2, 8) | — | — |
| stmt_214 | StmtNode | call | 0x7dc50c | 107 |
| expr_215 | ExprNode | None (ram, 0x331990, 8), (unique, 0x100005da, 8), (unique, 0x100005e2, 8), (c... | — | — |
| stmt_216 | StmtNode | assignment | 0x7dc50c | 108 |
| expr_217 | ExprNode | (unique, 0x100005da, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x7dc50c | 109 |
| expr_219 | ExprNode | (unique, 0x100005e2, 8) (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_220 | StmtNode | branch | 0x7dc510 | 110 |
| expr_221 | ExprNode | None (ram, 0x7dc518, 1) | — | — |
| stmt_222 | StmtNode | load | 0x7dc518 | 111 |
| expr_223 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x7dc518 | 112 |
| expr_225 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_226 | StmtNode | load | 0x7dc520 | 113 |
| expr_227 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x7dc520 | 114 |
| expr_229 | ExprNode | (unique, 0x100001d8, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x7dc520 | 115 |
| expr_231 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001d8, 8), (const, 0xc, 8) | — | — |
| stmt_232 | StmtNode | load | 0x7dc528 | 116 |
| expr_233 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x100001e8, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x7dc528 | 117 |
| expr_235 | ExprNode | (unique, 0x100001e8, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x7dc52c | 118 |
| expr_237 | ExprNode | (register, 0x5140, 4) (register, 0x5100, 4), (const, 0x3f8ccccd, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x7dc530 | 119 |
| expr_239 | ExprNode | (register, 0x5000, 4) (register, 0x5140, 4), (register, 0x5140, 4) | — | — |
| stmt_240 | StmtNode | call | 0x7dc534 | 120 |
| expr_241 | ExprNode | None (ram, 0x32b960, 8), (register, 0x4000, 8), (register, 0x5000, 4) | — | — |
| stmt_242 | StmtNode | load | 0x7dc540 | 121 |
| expr_243 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x100001f0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x7dc540 | 122 |
| expr_245 | ExprNode | (unique, 0x100001f0, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x7dc544 | 123 |
| expr_247 | ExprNode | (register, 0x5000, 4) (register, 0x5140, 4), (const, 0x3a83126f, 4) | — | — |
| stmt_248 | StmtNode | call | 0x7dc548 | 124 |
| expr_249 | ExprNode | None (ram, 0x320f10, 8), (register, 0x4000, 8), (register, 0x5000, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x7dc54c | 125 |
| expr_251 | ExprNode | (unique, 0x19a400, 4) (register, 0x5100, 4), (const, 0x3f8ccccd, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x7dc54c | 126 |
| expr_253 | ExprNode | (register, 0x5000, 4) (unique, 0x19a400, 4) | — | — |
| stmt_254 | StmtNode | load | 0x7dc554 | 127 |
| expr_255 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x100001f8, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x7dc554 | 128 |
| expr_257 | ExprNode | (unique, 0x100001f8, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x7dc558 | 129 |
| expr_259 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_260 | StmtNode | call | 0x7dc55c | 130 |
| expr_261 | ExprNode | None (ram, 0x31f8e0, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x7dc55c | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffffb8, 4) (unique, 0x100005a6, 4), (const, 0xb5, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x7dc55c | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffffbc, 4) (register, 0x5000, 4), (const, 0xb5, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x7dc55c | 133 |
| expr_267 | ExprNode | (unique, 0x100005a6, 4) (register, 0x5140, 4) | — | — |
| stmt_268 | StmtNode | load | 0x7dc560 | 134 |
| expr_269 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x7dc560 | 135 |
| expr_271 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_272 | StmtNode | load | 0x7dc564 | 136 |
| expr_273 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x7dc564 | 137 |
| expr_275 | ExprNode | (unique, 0x10000210, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x7dc564 | 138 |
| expr_277 | ExprNode | (unique, 0x10000388, 8) (unique, 0x10000210, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x7dc564 | 139 |
| expr_279 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000388, 8), (const, 0x8, 8) | — | — |
| stmt_280 | StmtNode | load | 0x7dc56c | 140 |
| expr_281 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000220, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x7dc56c | 141 |
| expr_283 | ExprNode | (unique, 0x10000220, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | load | 0x7dc570 | 142 |
| expr_285 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x7dc570 | 143 |
| expr_287 | ExprNode | (unique, 0x10000398, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x7dc570 | 144 |
| expr_289 | ExprNode | (unique, 0x10000480, 8) (unique, 0x10000398, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x7dc570 | 145 |
| expr_291 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000480, 8), (const, 0x8, 8) | — | — |
| stmt_292 | StmtNode | store | 0x7dc574 | 146 |
| expr_293 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x7dc574 | 147 |
| expr_295 | ExprNode | (unique, 0x10000228, 8) (register, 0x4098, 8), (const, 0x20, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x7dc574 | 148 |
| expr_297 | ExprNode | (unique, 0x100003a8, 8) (unique, 0x10000228, 8), (const, 0x30, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x7dc574 | 149 |
| expr_299 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003a8, 8), (const, 0x8, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x7dc578 | 150 |
| expr_301 | ExprNode | (unique, 0x1000053e, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x7dc578 | 151 |
| expr_303 | ExprNode | (unique, 0x10000546, 8) (unique, 0x1000053e, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x7dc578 | 152 |
| expr_305 | ExprNode | (unique, 0x1000054e, 8) (unique, 0x10000546, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x7dc578 | 153 |
| expr_307 | ExprNode | (unique, 0x10000556, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x7dc578 | 154 |
| expr_309 | ExprNode | (unique, 0x1000055e, 8) (unique, 0x10000556, 8), (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x7dc578 | 155 |
| expr_311 | ExprNode | (unique, 0x10000566, 8) (unique, 0x1000055e, 8), (const, 0x4, 8) | — | — |
| stmt_312 | StmtNode | load | 0x7dc578 | 156 |
| expr_313 | ExprNode | (unique, 0x1000056e, 4) (const, 0x1b1, 4), (unique, 0x1000054e, 8) | — | — |
| stmt_314 | StmtNode | load | 0x7dc578 | 157 |
| expr_315 | ExprNode | (unique, 0x10000572, 4) (const, 0x1b1, 4), (unique, 0x10000566, 8) | — | — |
| stmt_316 | StmtNode | load | 0x7dc57c | 158 |
| expr_317 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000250, 8) | — | — |
| stmt_318 | StmtNode | load | 0x7dc57c | 159 |
| expr_319 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x7dc57c | 160 |
| expr_321 | ExprNode | (unique, 0x10000240, 8) (register, 0x4098, 8), (const, 0x20, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x7dc57c | 161 |
| expr_323 | ExprNode | (unique, 0x10000250, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x7dc57c | 162 |
| expr_325 | ExprNode | (unique, 0x10000258, 8) (register, 0x4098, 8), (const, 0x20, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x7dc57c | 163 |
| expr_327 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000240, 8), (const, 0x20, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x7dc57c | 164 |
| expr_329 | ExprNode | (unique, 0x100003c0, 8) (unique, 0x10000258, 8), (const, 0x20, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x7dc57c | 165 |
| expr_331 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100003c0, 8), (const, 0x4, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x7dc580 | 166 |
| expr_333 | ExprNode | (unique, 0x23700, 8) (register, 0x4098, 8), (const, 0x20, 8) | — | — |
| stmt_334 | StmtNode | store | 0x7dc584 | 167 |
| expr_335 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000586, 8), (unique, 0x1000056e, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x7dc584 | 168 |
| expr_337 | ExprNode | (unique, 0x10000576, 8) (register, 0x4098, 8), (const, 0x20, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x7dc584 | 169 |
| expr_339 | ExprNode | (unique, 0x1000057e, 8) (unique, 0x10000576, 8), (const, 0x30, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x7dc584 | 170 |
| expr_341 | ExprNode | (unique, 0x10000586, 8) (unique, 0x1000057e, 8), (const, 0x0, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x7dc584 | 171 |
| expr_343 | ExprNode | (unique, 0x1000058e, 8) (register, 0x4098, 8), (const, 0x20, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x7dc584 | 172 |
| expr_345 | ExprNode | (unique, 0x10000596, 8) (unique, 0x1000058e, 8), (const, 0x30, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x7dc584 | 173 |
| expr_347 | ExprNode | (unique, 0x1000059e, 8) (unique, 0x10000596, 8), (const, 0x4, 8) | — | — |
| stmt_348 | StmtNode | store | 0x7dc584 | 174 |
| expr_349 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000059e, 8), (unique, 0x10000572, 4) | — | — |
| stmt_350 | StmtNode | load | 0x7dc588 | 175 |
| expr_351 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000280, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x7dc588 | 176 |
| expr_353 | ExprNode | (unique, 0x10000280, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | load | 0x7dc58c | 177 |
| expr_355 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000298, 8) | — | — |
| stmt_356 | StmtNode | load | 0x7dc58c | 178 |
| expr_357 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x7dc58c | 179 |
| expr_359 | ExprNode | (unique, 0x10000288, 8) (register, 0x4098, 8), (const, 0x20, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x7dc58c | 180 |
| expr_361 | ExprNode | (unique, 0x10000298, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x7dc58c | 181 |
| expr_363 | ExprNode | (unique, 0x100002a0, 8) (register, 0x4098, 8), (const, 0x20, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x7dc58c | 182 |
| expr_365 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000288, 8), (const, 0x30, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x7dc58c | 183 |
| expr_367 | ExprNode | (unique, 0x100003e0, 8) (unique, 0x100002a0, 8), (const, 0x30, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x7dc58c | 184 |
| expr_369 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100003e0, 8), (const, 0x4, 8) | — | — |
| stmt_370 | StmtNode | load | 0x7dc590 | 185 |
| expr_371 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x7dc590 | 186 |
| expr_373 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0xac, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x7dc594 | 187 |
| expr_375 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0xbf000000, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x7dc598 | 188 |
| expr_377 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x7dc598 | 189 |
| expr_379 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_380 | StmtNode | store | 0x7dc59c | 190 |
| expr_381 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002c0, 8), (register, 0x5020, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x7dc59c | 191 |
| expr_383 | ExprNode | (unique, 0x100002b0, 8) (register, 0x4098, 8), (const, 0x20, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x7dc59c | 192 |
| expr_385 | ExprNode | (unique, 0x100002c0, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x7dc59c | 193 |
| expr_387 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002b0, 8), (const, 0x30, 8) | — | — |
| stmt_388 | StmtNode | load | 0x7dc5a0 | 194 |
| expr_389 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100002c8, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x7dc5a0 | 195 |
| expr_391 | ExprNode | (unique, 0x100002c8, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_392 | StmtNode | load | 0x7dc5a4 | 196 |
| expr_393 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x7dc5a4 | 197 |
| expr_395 | ExprNode | (unique, 0x100002d0, 8) (register, 0x4098, 8), (const, 0x20, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x7dc5a4 | 198 |
| expr_397 | ExprNode | (unique, 0x10000400, 8) (unique, 0x100002d0, 8), (const, 0x30, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x7dc5a4 | 199 |
| expr_399 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000400, 8), (const, 0x8, 8) | — | — |
| stmt_400 | StmtNode | load | 0x7dc5a8 | 200 |
| expr_401 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x7dc5a8 | 201 |
| expr_403 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0xac, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x7dc5ac | 202 |
| expr_405 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0xbf000000, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x7dc5b0 | 203 |
| expr_407 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5080, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x7dc5b0 | 204 |
| expr_409 | ExprNode | (register, 0x5020, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_410 | StmtNode | store | 0x7dc5b4 | 205 |
| expr_411 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x7dc5b4 | 206 |
| expr_413 | ExprNode | (unique, 0x100002e0, 8) (register, 0x4098, 8), (const, 0x20, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x7dc5b4 | 207 |
| expr_415 | ExprNode | (unique, 0x10000418, 8) (unique, 0x100002e0, 8), (const, 0x30, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x7dc5b4 | 208 |
| expr_417 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000418, 8), (const, 0x4, 8) | — | — |
| stmt_418 | StmtNode | load | 0x7dc5b8 | 209 |
| expr_419 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100002f0, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x7dc5b8 | 210 |
| expr_421 | ExprNode | (unique, 0x100002f0, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_422 | StmtNode | load | 0x7dc5bc | 211 |
| expr_423 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x7dc5bc | 212 |
| expr_425 | ExprNode | (unique, 0x100002f8, 8) (register, 0x4098, 8), (const, 0x20, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x7dc5bc | 213 |
| expr_427 | ExprNode | (unique, 0x10000428, 8) (unique, 0x100002f8, 8), (const, 0x20, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x7dc5bc | 214 |
| expr_429 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000428, 8), (const, 0x8, 8) | — | — |
| stmt_430 | StmtNode | load | 0x7dc5c0 | 215 |
| expr_431 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x7dc5c0 | 216 |
| expr_433 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0xac, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x7dc5c4 | 217 |
| expr_435 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (const, 0xbf000000, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x7dc5c8 | 218 |
| expr_437 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x7dc5c8 | 219 |
| expr_439 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_440 | StmtNode | store | 0x7dc5cc | 220 |
| expr_441 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x7dc5cc | 221 |
| expr_443 | ExprNode | (unique, 0x10000308, 8) (register, 0x4098, 8), (const, 0x20, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x7dc5cc | 222 |
| expr_445 | ExprNode | (unique, 0x10000440, 8) (unique, 0x10000308, 8), (const, 0x30, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x7dc5cc | 223 |
| expr_447 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000440, 8), (const, 0x8, 8) | — | — |
| stmt_448 | StmtNode | call | 0x7dc5d0 | 224 |
| expr_449 | ExprNode | None (ram, 0x325bf0, 8), (unique, 0x23700, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x7dc5d0 | 225 |
| expr_451 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x129, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x7dc5d0 | 226 |
| expr_453 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x129, 4) | — | — |
| stmt_454 | StmtNode | call | 0x7dc5d8 | 227 |
| expr_455 | ExprNode | None (ram, 0x321f90, 8), (register, 0x4098, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x7dc5d8 | 228 |
| expr_457 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x12c, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x7dc5d8 | 229 |
| expr_459 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x12c, 4) | — | — |
| stmt_460 | StmtNode | call | 0x7dc5e0 | 230 |
| expr_461 | ExprNode | None (ram, 0x322040, 8), (register, 0x4098, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x7dc5e0 | 231 |
| expr_463 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x12f, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x7dc5e0 | 232 |
| expr_465 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x12f, 4) | — | — |
| stmt_466 | StmtNode | return | 0x7dc600 | 233 |
| expr_467 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_468 | StmtNode | assignment | 0x7dc600 | 234 |
| expr_469 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_470 | StmtNode | assignment | 0x7dc600 | 235 |
| expr_471 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_472 | StmtNode | return | 0x7dc600 | 236 |
| expr_473 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_474 | StmtNode | assignment | 0x7dc600 | 237 |
| expr_475 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_476 | StmtNode | return | 0x7dc600 | 238 |
| expr_477 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_478 | StmtNode | assignment | 0x7dc600 | 239 |
| expr_479 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_480 | StmtNode | return | 0x7dc600 | 240 |
| expr_481 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7dc420 | *((unique, 0x100000b0, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0x100000b0, 8), (register, 0x4008, 8) | exact |
| 1 | 0x7dc420 | (unique, 0x100000b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x7dc424 | (unique, 0x100005aa, 8) = *((const, 0x1b1, 4)) | (unique, 0x100005aa, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x7dc424 | (unique, 0x100000b8, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000b8, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 4 | 0x7dc424 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000b8, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100000b8, 8), (const, 0x20, 8) | inferred |
| 5 | 0x7dc424 | (register, 0x40a0, 8) = cast((unique, 0x100005aa, 8)) | (register, 0x40a0, 8) | (unique, 0x100005aa, 8) | inferred |
| 6 | 0x7dc428 | (unique, 0x31600, 1) = int_equal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 7 | 0x7dc428 | if ((unique, 0x31600, 1)) goto (ram, 0x7dc474, 1) |  | (ram, 0x7dc474, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x7dc42c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000450, 8) | exact |
| 9 | 0x7dc42c | (unique, 0x100000c8, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100000c8, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 10 | 0x7dc42c | (unique, 0x10000320, 8) = ptrsub((unique, 0x100000c8, 8), (const, 0x0, 8)) | (unique, 0x10000320, 8) | (unique, 0x100000c8, 8), (const, 0x0, 8) | inferred |
| 11 | 0x7dc42c | (unique, 0x10000450, 8) = ptrsub((unique, 0x10000320, 8), (const, 0x0, 8)) | (unique, 0x10000450, 8) | (unique, 0x10000320, 8), (const, 0x0, 8) | inferred |
| 12 | 0x7dc430 | (unique, 0x78c00, 4) = (register, 0x4040, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 13 | 0x7dc430 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 14 | 0x7dc434 | (register, 0x105, 1) = int_less((const, 0x1, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (const, 0x1, 4), (unique, 0x78c00, 4) | inferred |
| 15 | 0x7dc438 | *((unique, 0xc000, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | exact |
| 16 | 0x7dc438 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 17 | 0x7dc43c | if ((register, 0x105, 1)) goto (ram, 0x7dc47c, 1) |  | (ram, 0x7dc47c, 1), (register, 0x105, 1) | inferred |
| 18 | 0x7dc440 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 19 | 0x7dc444 | if ((register, 0x108, 1)) goto (ram, 0x7dc4d4, 1) |  | (ram, 0x7dc4d4, 1), (register, 0x108, 1) | inferred |
| 20 | 0x7dc448 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 21 | 0x7dc44c | if ((register, 0x108, 1)) goto (ram, 0x7dc514, 1) |  | (ram, 0x7dc514, 1), (register, 0x108, 1) | inferred |
| 22 | 0x7dc450 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 23 | 0x7dc460 | (ram, 0x32e9e0, 8)((unique, 0x100005c2, 8), (unique, 0x23700, 8), (const, 0x1, 1)) |  | (ram, 0x32e9e0, 8), (unique, 0x100005c2, 8), (unique, 0x23700, 8), ... | inferred |
| 24 | 0x7dc460 | (unique, 0x100005c2, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100005c2, 8) | (register, 0x40a0, 8) | inferred |
| 25 | 0x7dc464 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 26 | 0x7dc464 | (unique, 0x100000e0, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100000e0, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 27 | 0x7dc464 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000e0, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100000e0, 8), (const, 0xc, 8) | inferred |
| 28 | 0x7dc470 | branch((ram, 0x7dc4f8, 1)) |  | (ram, 0x7dc4f8, 1) | inferred |
| 29 | 0x7dc47c | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 30 | 0x7dc47c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 31 | 0x7dc480 | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 32 | 0x7dc480 | if ((unique, 0x31600, 1)) goto (ram, 0x7dc498, 1) |  | (ram, 0x7dc498, 1), (unique, 0x31600, 1) | inferred |
| 33 | 0x7dc488 | (ram, 0x7db128, 8)((register, 0x40a0, 8)) |  | (ram, 0x7db128, 8), (register, 0x40a0, 8) | inferred |
| 34 | 0x7dc490 | (ram, 0x3209a0, 8)((register, 0x40a0, 8)) |  | (ram, 0x3209a0, 8), (register, 0x40a0, 8) | inferred |
| 35 | 0x7dc494 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 36 | 0x7dc494 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 37 | 0x7dc498 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 38 | 0x7dc498 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 39 | 0x7dc4a0 | *((unique, 0x10000108, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000108, 8), (const, 0x0, 8) | exact |
| 40 | 0x7dc4a0 | (unique, 0x10000108, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000108, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 41 | 0x7dc4a4 | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 42 | 0x7dc4a4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 43 | 0x7dc4a8 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 44 | 0x7dc4a8 | if ((unique, 0x31600, 1)) goto (ram, 0x7dc5e8, 1) |  | (ram, 0x7dc5e8, 1), (unique, 0x31600, 1) | inferred |
| 45 | 0x7dc4ac | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 46 | 0x7dc4ac | (unique, 0x10000118, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000118, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 47 | 0x7dc4ac | (unique, 0x10000330, 8) = ptrsub((unique, 0x10000118, 8), (const, 0x0, 8)) | (unique, 0x10000330, 8) | (unique, 0x10000118, 8), (const, 0x0, 8) | inferred |
| 48 | 0x7dc4ac | (unique, 0xc200, 8) = ptrsub((unique, 0x10000330, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000330, 8), (const, 0x8, 8) | inferred |
| 49 | 0x7dc4b4 | (ram, 0x330330, 8)((register, 0x4000, 8), (const, 0x0, 8)) |  | (ram, 0x330330, 8), (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 50 | 0x7dc4bc | (ram, 0x31ade0, 8)((register, 0x40a0, 8)) |  | (ram, 0x31ade0, 8), (register, 0x40a0, 8) | inferred |
| 51 | 0x7dc4c0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 52 | 0x7dc4c0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 53 | 0x7dc4c4 | (ram, 0x31f270, 8)((register, 0x4000, 8)) |  | (ram, 0x31f270, 8), (register, 0x4000, 8) | inferred |
| 54 | 0x7dc4cc | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 55 | 0x7dc4cc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 56 | 0x7dc4d4 | (unique, 0x100004d2, 4) = *((const, 0x1b1, 4)) | (unique, 0x100004d2, 4) | (const, 0x1b1, 4), (unique, 0x10000140, 8) | exact |
| 57 | 0x7dc4d4 | (unique, 0xbc00, 8) = ptrsub((register, 0x40a0, 8), (const, 0x78, 8)) | (unique, 0xbc00, 8) | (register, 0x40a0, 8), (const, 0x78, 8) | inferred |
| 58 | 0x7dc4d4 | (unique, 0x10000140, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000140, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 59 | 0x7dc4d4 | (unique, 0x4a100, 1) = subpiece((unique, 0x100004d2, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x100004d2, 4), (const, 0x0, 4) | inferred |
| 60 | 0x7dc4d8 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100000a3, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000a3, 1), (const, 0x0, 1) | inferred |
| 61 | 0x7dc4d8 | if ((unique, 0x30c00, 1)) goto (ram, 0x7dc4e4, 1) |  | (ram, 0x7dc4e4, 1), (unique, 0x30c00, 1) | inferred |
| 62 | 0x7dc4d8 | (unique, 0x100000a2, 1) = int_right((unique, 0x4a100, 1), (const, 0x1, 4)) | (unique, 0x100000a2, 1) | (unique, 0x4a100, 1), (const, 0x1, 4) | inferred |
| 63 | 0x7dc4d8 | (unique, 0x100000a3, 1) = int_and((unique, 0x100000a2, 1), (const, 0x1, 1)) | (unique, 0x100000a3, 1) | (unique, 0x100000a2, 1), (const, 0x1, 1) | inferred |
| 64 | 0x7dc4e0 | (ram, 0x3218d0, 8)((register, 0x40a0, 8)) |  | (ram, 0x3218d0, 8), (register, 0x40a0, 8) | inferred |
| 65 | 0x7dc4e4 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x100005b2, 8) | exact |
| 66 | 0x7dc4e4 | (unique, 0x10000158, 8) = ptrsub((register, 0x40a0, 8), (const, 0x38, 8)) | (unique, 0x10000158, 8) | (register, 0x40a0, 8), (const, 0x38, 8) | inferred |
| 67 | 0x7dc4e4 | (unique, 0x10000340, 8) = ptrsub((unique, 0x10000158, 8), (const, 0x0, 8)) | (unique, 0x10000340, 8) | (unique, 0x10000158, 8), (const, 0x0, 8) | inferred |
| 68 | 0x7dc4e4 | (unique, 0x1000007e, 8) = ptrsub((unique, 0x10000340, 8), (const, 0x8, 8)) | (unique, 0x1000007e, 8) | (unique, 0x10000340, 8), (const, 0x8, 8) | inferred |
| 69 | 0x7dc4e4 | (unique, 0x100004d6, 8) = ptrsub((register, 0x40a0, 8), (const, 0x38, 8)) | (unique, 0x100004d6, 8) | (register, 0x40a0, 8), (const, 0x38, 8) | inferred |
| 70 | 0x7dc4e4 | (unique, 0x100004de, 8) = ptrsub((unique, 0x100004d6, 8), (const, 0x0, 8)) | (unique, 0x100004de, 8) | (unique, 0x100004d6, 8), (const, 0x0, 8) | inferred |
| 71 | 0x7dc4e4 | (unique, 0x100004e6, 8) = ptrsub((unique, 0x100004de, 8), (const, 0x0, 8)) | (unique, 0x100004e6, 8) | (unique, 0x100004de, 8), (const, 0x0, 8) | inferred |
| 72 | 0x7dc4e4 | (unique, 0x100004ee, 8) = ptrsub((register, 0x40a0, 8), (const, 0x38, 8)) | (unique, 0x100004ee, 8) | (register, 0x40a0, 8), (const, 0x38, 8) | inferred |
| 73 | 0x7dc4e4 | (unique, 0x100004f6, 8) = ptrsub((unique, 0x100004ee, 8), (const, 0x0, 8)) | (unique, 0x100004f6, 8) | (unique, 0x100004ee, 8), (const, 0x0, 8) | inferred |
| 74 | 0x7dc4e4 | (unique, 0x100004fe, 8) = ptrsub((unique, 0x100004f6, 8), (const, 0x4, 8)) | (unique, 0x100004fe, 8) | (unique, 0x100004f6, 8), (const, 0x4, 8) | inferred |
| 75 | 0x7dc4e4 | (unique, 0x10000506, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000506, 4) | (const, 0x1b1, 4), (unique, 0x100004e6, 8) | exact |
| 76 | 0x7dc4e4 | (unique, 0x1000050a, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000050a, 4) | (const, 0x1b1, 4), (unique, 0x100004fe, 8) | exact |
| 77 | 0x7dc4e4 | (unique, 0x100005b2, 8) = cast((unique, 0x1000007e, 8)) | (unique, 0x100005b2, 8) | (unique, 0x1000007e, 8) | inferred |
| 78 | 0x7dc4f0 | *((unique, 0x100005ba, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100005ba, 8), (register, 0x5008, 8) | exact |
| 79 | 0x7dc4f0 | *((unique, 0x1000051e, 8)) = (unique, 0x10000506, 4) |  | (const, 0x1b1, 4), (unique, 0x1000051e, 8), (unique, 0x10000506, 4) | exact |
| 80 | 0x7dc4f0 | (unique, 0x10000178, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000178, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 81 | 0x7dc4f0 | (unique, 0x10000350, 8) = ptrsub((unique, 0x10000178, 8), (const, 0x0, 8)) | (unique, 0x10000350, 8) | (unique, 0x10000178, 8), (const, 0x0, 8) | inferred |
| 82 | 0x7dc4f0 | (unique, 0x10000086, 8) = ptrsub((unique, 0x10000350, 8), (const, 0x8, 8)) | (unique, 0x10000086, 8) | (unique, 0x10000350, 8), (const, 0x8, 8) | inferred |
| 83 | 0x7dc4f0 | (unique, 0x1000050e, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x1000050e, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 84 | 0x7dc4f0 | (unique, 0x10000516, 8) = ptrsub((unique, 0x1000050e, 8), (const, 0x0, 8)) | (unique, 0x10000516, 8) | (unique, 0x1000050e, 8), (const, 0x0, 8) | inferred |
| 85 | 0x7dc4f0 | (unique, 0x1000051e, 8) = ptrsub((unique, 0x10000516, 8), (const, 0x0, 8)) | (unique, 0x1000051e, 8) | (unique, 0x10000516, 8), (const, 0x0, 8) | inferred |
| 86 | 0x7dc4f0 | (unique, 0x10000526, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000526, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 87 | 0x7dc4f0 | (unique, 0x1000052e, 8) = ptrsub((unique, 0x10000526, 8), (const, 0x0, 8)) | (unique, 0x1000052e, 8) | (unique, 0x10000526, 8), (const, 0x0, 8) | inferred |
| 88 | 0x7dc4f0 | (unique, 0x10000536, 8) = ptrsub((unique, 0x1000052e, 8), (const, 0x4, 8)) | (unique, 0x10000536, 8) | (unique, 0x1000052e, 8), (const, 0x4, 8) | inferred |
| 89 | 0x7dc4f0 | *((unique, 0x10000536, 8)) = (unique, 0x1000050a, 4) |  | (const, 0x1b1, 4), (unique, 0x10000536, 8), (unique, 0x1000050a, 4) | exact |
| 90 | 0x7dc4f0 | (unique, 0x100005ba, 8) = cast((unique, 0x10000086, 8)) | (unique, 0x100005ba, 8) | (unique, 0x10000086, 8) | inferred |
| 91 | 0x7dc4f4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 92 | 0x7dc4f4 | (unique, 0x10000188, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000188, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 93 | 0x7dc4f4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000188, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000188, 8), (const, 0xc, 8) | inferred |
| 94 | 0x7dc4f8 | *((unique, 0xc000, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | exact |
| 95 | 0x7dc4f8 | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 96 | 0x7dc4f8 | (unique, 0x10000198, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x10000198, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 97 | 0x7dc4f8 | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 98 | 0x7dc4f8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000198, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000198, 8), (const, 0xc, 8) | inferred |
| 99 | 0x7dc4fc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 100 | 0x7dc4fc | (unique, 0x100001b0, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100001b0, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 101 | 0x7dc4fc | (unique, 0x10000370, 8) = ptrsub((unique, 0x100001b0, 8), (const, 0x0, 8)) | (unique, 0x10000370, 8) | (unique, 0x100001b0, 8), (const, 0x0, 8) | inferred |
| 102 | 0x7dc4fc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000370, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000370, 8), (const, 0x8, 8) | inferred |
| 103 | 0x7dc500 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 104 | 0x7dc508 | (unique, 0x100005d2, 8) = (unique, 0x100005ca, 8) + (const, 0x20, 8) | (unique, 0x100005d2, 8) | (unique, 0x100005ca, 8), (const, 0x20, 8) | exact |
| 105 | 0x7dc508 | (unique, 0x100005ca, 8) = cast((register, 0x4040, 8)) | (unique, 0x100005ca, 8) | (register, 0x4040, 8) | inferred |
| 106 | 0x7dc508 | (unique, 0x23700, 8) = cast((unique, 0x100005d2, 8)) | (unique, 0x23700, 8) | (unique, 0x100005d2, 8) | inferred |
| 107 | 0x7dc50c | (ram, 0x331990, 8)((unique, 0x100005da, 8), (unique, 0x100005e2, 8), (const, 0x1, 4), (unique, 0x23700, 8)) |  | (ram, 0x331990, 8), (unique, 0x100005da, 8), (unique, 0x100005e2, 8... | inferred |
| 108 | 0x7dc50c | (unique, 0x100005da, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100005da, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 109 | 0x7dc50c | (unique, 0x100005e2, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 4)) | (unique, 0x100005e2, 8) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 110 | 0x7dc510 | branch((ram, 0x7dc518, 1)) |  | (ram, 0x7dc518, 1) | inferred |
| 111 | 0x7dc518 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 112 | 0x7dc518 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 113 | 0x7dc520 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 114 | 0x7dc520 | (unique, 0x100001d8, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100001d8, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 115 | 0x7dc520 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001d8, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100001d8, 8), (const, 0xc, 8) | inferred |
| 116 | 0x7dc528 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x100001e8, 8) | exact |
| 117 | 0x7dc528 | (unique, 0x100001e8, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x100001e8, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 118 | 0x7dc52c | (register, 0x5140, 4) = float_mult((register, 0x5100, 4), (const, 0x3f8ccccd, 4)) | (register, 0x5140, 4) | (register, 0x5100, 4), (const, 0x3f8ccccd, 4) | inferred |
| 119 | 0x7dc530 | (register, 0x5000, 4) = float_add((register, 0x5140, 4), (register, 0x5140, 4)) | (register, 0x5000, 4) | (register, 0x5140, 4), (register, 0x5140, 4) | inferred |
| 120 | 0x7dc534 | (ram, 0x32b960, 8)((register, 0x4000, 8), (register, 0x5000, 4)) |  | (ram, 0x32b960, 8), (register, 0x4000, 8), (register, 0x5000, 4) | inferred |
| 121 | 0x7dc540 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x100001f0, 8) | exact |
| 122 | 0x7dc540 | (unique, 0x100001f0, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x100001f0, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 123 | 0x7dc544 | (register, 0x5000, 4) = float_mult((register, 0x5140, 4), (const, 0x3a83126f, 4)) | (register, 0x5000, 4) | (register, 0x5140, 4), (const, 0x3a83126f, 4) | inferred |
| 124 | 0x7dc548 | (ram, 0x320f10, 8)((register, 0x4000, 8), (register, 0x5000, 4)) |  | (ram, 0x320f10, 8), (register, 0x4000, 8), (register, 0x5000, 4) | inferred |
| 125 | 0x7dc54c | (unique, 0x19a400, 4) = float_mult((register, 0x5100, 4), (const, 0x3f8ccccd, 4)) | (unique, 0x19a400, 4) | (register, 0x5100, 4), (const, 0x3f8ccccd, 4) | inferred |
| 126 | 0x7dc54c | (register, 0x5000, 4) = float_neg((unique, 0x19a400, 4)) | (register, 0x5000, 4) | (unique, 0x19a400, 4) | inferred |
| 127 | 0x7dc554 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x100001f8, 8) | exact |
| 128 | 0x7dc554 | (unique, 0x100001f8, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x100001f8, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 129 | 0x7dc558 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 130 | 0x7dc55c | (ram, 0x31f8e0, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) |  | (ram, 0x31f8e0, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 131 | 0x7dc55c | (stack, 0xffffffffffffffb8, 4) = indirect((unique, 0x100005a6, 4), (const, 0xb5, 4)) | (stack, 0xffffffffffffffb8, 4) | (unique, 0x100005a6, 4), (const, 0xb5, 4) | inferred |
| 132 | 0x7dc55c | (stack, 0xffffffffffffffbc, 4) = indirect((register, 0x5000, 4), (const, 0xb5, 4)) | (stack, 0xffffffffffffffbc, 4) | (register, 0x5000, 4), (const, 0xb5, 4) | inferred |
| 133 | 0x7dc55c | (unique, 0x100005a6, 4) = copy((register, 0x5140, 4)) | (unique, 0x100005a6, 4) | (register, 0x5140, 4) | inferred |
| 134 | 0x7dc560 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 135 | 0x7dc560 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 136 | 0x7dc564 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 137 | 0x7dc564 | (unique, 0x10000210, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x10000210, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 138 | 0x7dc564 | (unique, 0x10000388, 8) = ptrsub((unique, 0x10000210, 8), (const, 0x0, 8)) | (unique, 0x10000388, 8) | (unique, 0x10000210, 8), (const, 0x0, 8) | inferred |
| 139 | 0x7dc564 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000388, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000388, 8), (const, 0x8, 8) | inferred |
| 140 | 0x7dc56c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000220, 8) | exact |
| 141 | 0x7dc56c | (unique, 0x10000220, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000220, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 142 | 0x7dc570 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 143 | 0x7dc570 | (unique, 0x10000398, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000398, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 144 | 0x7dc570 | (unique, 0x10000480, 8) = ptrsub((unique, 0x10000398, 8), (const, 0x0, 8)) | (unique, 0x10000480, 8) | (unique, 0x10000398, 8), (const, 0x0, 8) | inferred |
| 145 | 0x7dc570 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000480, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000480, 8), (const, 0x8, 8) | inferred |
| 146 | 0x7dc574 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 147 | 0x7dc574 | (unique, 0x10000228, 8) = ptrsub((register, 0x4098, 8), (const, 0x20, 8)) | (unique, 0x10000228, 8) | (register, 0x4098, 8), (const, 0x20, 8) | inferred |
| 148 | 0x7dc574 | (unique, 0x100003a8, 8) = ptrsub((unique, 0x10000228, 8), (const, 0x30, 8)) | (unique, 0x100003a8, 8) | (unique, 0x10000228, 8), (const, 0x30, 8) | inferred |
| 149 | 0x7dc574 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003a8, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003a8, 8), (const, 0x8, 8) | inferred |
| 150 | 0x7dc578 | (unique, 0x1000053e, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x1000053e, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 151 | 0x7dc578 | (unique, 0x10000546, 8) = ptrsub((unique, 0x1000053e, 8), (const, 0x0, 8)) | (unique, 0x10000546, 8) | (unique, 0x1000053e, 8), (const, 0x0, 8) | inferred |
| 152 | 0x7dc578 | (unique, 0x1000054e, 8) = ptrsub((unique, 0x10000546, 8), (const, 0x0, 8)) | (unique, 0x1000054e, 8) | (unique, 0x10000546, 8), (const, 0x0, 8) | inferred |
| 153 | 0x7dc578 | (unique, 0x10000556, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x10000556, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 154 | 0x7dc578 | (unique, 0x1000055e, 8) = ptrsub((unique, 0x10000556, 8), (const, 0x0, 8)) | (unique, 0x1000055e, 8) | (unique, 0x10000556, 8), (const, 0x0, 8) | inferred |
| 155 | 0x7dc578 | (unique, 0x10000566, 8) = ptrsub((unique, 0x1000055e, 8), (const, 0x4, 8)) | (unique, 0x10000566, 8) | (unique, 0x1000055e, 8), (const, 0x4, 8) | inferred |
| 156 | 0x7dc578 | (unique, 0x1000056e, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000056e, 4) | (const, 0x1b1, 4), (unique, 0x1000054e, 8) | exact |
| 157 | 0x7dc578 | (unique, 0x10000572, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000572, 4) | (const, 0x1b1, 4), (unique, 0x10000566, 8) | exact |
| 158 | 0x7dc57c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000250, 8) | exact |
| 159 | 0x7dc57c | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 160 | 0x7dc57c | (unique, 0x10000240, 8) = ptrsub((register, 0x4098, 8), (const, 0x20, 8)) | (unique, 0x10000240, 8) | (register, 0x4098, 8), (const, 0x20, 8) | inferred |
| 161 | 0x7dc57c | (unique, 0x10000250, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000250, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 162 | 0x7dc57c | (unique, 0x10000258, 8) = ptrsub((register, 0x4098, 8), (const, 0x20, 8)) | (unique, 0x10000258, 8) | (register, 0x4098, 8), (const, 0x20, 8) | inferred |
| 163 | 0x7dc57c | (unique, 0xef00, 8) = ptrsub((unique, 0x10000240, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (unique, 0x10000240, 8), (const, 0x20, 8) | inferred |
| 164 | 0x7dc57c | (unique, 0x100003c0, 8) = ptrsub((unique, 0x10000258, 8), (const, 0x20, 8)) | (unique, 0x100003c0, 8) | (unique, 0x10000258, 8), (const, 0x20, 8) | inferred |
| 165 | 0x7dc57c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100003c0, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100003c0, 8), (const, 0x4, 8) | inferred |
| 166 | 0x7dc580 | (unique, 0x23700, 8) = ptrsub((register, 0x4098, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x20, 8) | inferred |
| 167 | 0x7dc584 | *((unique, 0x10000586, 8)) = (unique, 0x1000056e, 4) |  | (const, 0x1b1, 4), (unique, 0x10000586, 8), (unique, 0x1000056e, 4) | exact |
| 168 | 0x7dc584 | (unique, 0x10000576, 8) = ptrsub((register, 0x4098, 8), (const, 0x20, 8)) | (unique, 0x10000576, 8) | (register, 0x4098, 8), (const, 0x20, 8) | inferred |
| 169 | 0x7dc584 | (unique, 0x1000057e, 8) = ptrsub((unique, 0x10000576, 8), (const, 0x30, 8)) | (unique, 0x1000057e, 8) | (unique, 0x10000576, 8), (const, 0x30, 8) | inferred |
| 170 | 0x7dc584 | (unique, 0x10000586, 8) = ptrsub((unique, 0x1000057e, 8), (const, 0x0, 8)) | (unique, 0x10000586, 8) | (unique, 0x1000057e, 8), (const, 0x0, 8) | inferred |
| 171 | 0x7dc584 | (unique, 0x1000058e, 8) = ptrsub((register, 0x4098, 8), (const, 0x20, 8)) | (unique, 0x1000058e, 8) | (register, 0x4098, 8), (const, 0x20, 8) | inferred |
| 172 | 0x7dc584 | (unique, 0x10000596, 8) = ptrsub((unique, 0x1000058e, 8), (const, 0x30, 8)) | (unique, 0x10000596, 8) | (unique, 0x1000058e, 8), (const, 0x30, 8) | inferred |
| 173 | 0x7dc584 | (unique, 0x1000059e, 8) = ptrsub((unique, 0x10000596, 8), (const, 0x4, 8)) | (unique, 0x1000059e, 8) | (unique, 0x10000596, 8), (const, 0x4, 8) | inferred |
| 174 | 0x7dc584 | *((unique, 0x1000059e, 8)) = (unique, 0x10000572, 4) |  | (const, 0x1b1, 4), (unique, 0x1000059e, 8), (unique, 0x10000572, 4) | exact |
| 175 | 0x7dc588 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000280, 8) | exact |
| 176 | 0x7dc588 | (unique, 0x10000280, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000280, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 177 | 0x7dc58c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000298, 8) | exact |
| 178 | 0x7dc58c | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 179 | 0x7dc58c | (unique, 0x10000288, 8) = ptrsub((register, 0x4098, 8), (const, 0x20, 8)) | (unique, 0x10000288, 8) | (register, 0x4098, 8), (const, 0x20, 8) | inferred |
| 180 | 0x7dc58c | (unique, 0x10000298, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000298, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 181 | 0x7dc58c | (unique, 0x100002a0, 8) = ptrsub((register, 0x4098, 8), (const, 0x20, 8)) | (unique, 0x100002a0, 8) | (register, 0x4098, 8), (const, 0x20, 8) | inferred |
| 182 | 0x7dc58c | (unique, 0xef00, 8) = ptrsub((unique, 0x10000288, 8), (const, 0x30, 8)) | (unique, 0xef00, 8) | (unique, 0x10000288, 8), (const, 0x30, 8) | inferred |
| 183 | 0x7dc58c | (unique, 0x100003e0, 8) = ptrsub((unique, 0x100002a0, 8), (const, 0x30, 8)) | (unique, 0x100003e0, 8) | (unique, 0x100002a0, 8), (const, 0x30, 8) | inferred |
| 184 | 0x7dc58c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100003e0, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100003e0, 8), (const, 0x4, 8) | inferred |
| 185 | 0x7dc590 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 186 | 0x7dc590 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0xac, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0xac, 8) | inferred |
| 187 | 0x7dc594 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0xbf000000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0xbf000000, 4) | inferred |
| 188 | 0x7dc598 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 189 | 0x7dc598 | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 190 | 0x7dc59c | *((unique, 0x100002c0, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x100002c0, 8), (register, 0x5020, 4) | exact |
| 191 | 0x7dc59c | (unique, 0x100002b0, 8) = ptrsub((register, 0x4098, 8), (const, 0x20, 8)) | (unique, 0x100002b0, 8) | (register, 0x4098, 8), (const, 0x20, 8) | inferred |
| 192 | 0x7dc59c | (unique, 0x100002c0, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100002c0, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 193 | 0x7dc59c | (unique, 0xc000, 8) = ptrsub((unique, 0x100002b0, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (unique, 0x100002b0, 8), (const, 0x30, 8) | inferred |
| 194 | 0x7dc5a0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100002c8, 8) | exact |
| 195 | 0x7dc5a0 | (unique, 0x100002c8, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100002c8, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 196 | 0x7dc5a4 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 197 | 0x7dc5a4 | (unique, 0x100002d0, 8) = ptrsub((register, 0x4098, 8), (const, 0x20, 8)) | (unique, 0x100002d0, 8) | (register, 0x4098, 8), (const, 0x20, 8) | inferred |
| 198 | 0x7dc5a4 | (unique, 0x10000400, 8) = ptrsub((unique, 0x100002d0, 8), (const, 0x30, 8)) | (unique, 0x10000400, 8) | (unique, 0x100002d0, 8), (const, 0x30, 8) | inferred |
| 199 | 0x7dc5a4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000400, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000400, 8), (const, 0x8, 8) | inferred |
| 200 | 0x7dc5a8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 201 | 0x7dc5a8 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0xac, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0xac, 8) | inferred |
| 202 | 0x7dc5ac | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0xbf000000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0xbf000000, 4) | inferred |
| 203 | 0x7dc5b0 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 204 | 0x7dc5b0 | (register, 0x5020, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 205 | 0x7dc5b4 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 206 | 0x7dc5b4 | (unique, 0x100002e0, 8) = ptrsub((register, 0x4098, 8), (const, 0x20, 8)) | (unique, 0x100002e0, 8) | (register, 0x4098, 8), (const, 0x20, 8) | inferred |
| 207 | 0x7dc5b4 | (unique, 0x10000418, 8) = ptrsub((unique, 0x100002e0, 8), (const, 0x30, 8)) | (unique, 0x10000418, 8) | (unique, 0x100002e0, 8), (const, 0x30, 8) | inferred |
| 208 | 0x7dc5b4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000418, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000418, 8), (const, 0x4, 8) | inferred |
| 209 | 0x7dc5b8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100002f0, 8) | exact |
| 210 | 0x7dc5b8 | (unique, 0x100002f0, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100002f0, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 211 | 0x7dc5bc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 212 | 0x7dc5bc | (unique, 0x100002f8, 8) = ptrsub((register, 0x4098, 8), (const, 0x20, 8)) | (unique, 0x100002f8, 8) | (register, 0x4098, 8), (const, 0x20, 8) | inferred |
| 213 | 0x7dc5bc | (unique, 0x10000428, 8) = ptrsub((unique, 0x100002f8, 8), (const, 0x20, 8)) | (unique, 0x10000428, 8) | (unique, 0x100002f8, 8), (const, 0x20, 8) | inferred |
| 214 | 0x7dc5bc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000428, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000428, 8), (const, 0x8, 8) | inferred |
| 215 | 0x7dc5c0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 216 | 0x7dc5c0 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0xac, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0xac, 8) | inferred |
| 217 | 0x7dc5c4 | (register, 0x5000, 4) = float_mult((register, 0x5040, 4), (const, 0xbf000000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (const, 0xbf000000, 4) | inferred |
| 218 | 0x7dc5c8 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 219 | 0x7dc5c8 | (register, 0x5000, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 220 | 0x7dc5cc | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 221 | 0x7dc5cc | (unique, 0x10000308, 8) = ptrsub((register, 0x4098, 8), (const, 0x20, 8)) | (unique, 0x10000308, 8) | (register, 0x4098, 8), (const, 0x20, 8) | inferred |
| 222 | 0x7dc5cc | (unique, 0x10000440, 8) = ptrsub((unique, 0x10000308, 8), (const, 0x30, 8)) | (unique, 0x10000440, 8) | (unique, 0x10000308, 8), (const, 0x30, 8) | inferred |
| 223 | 0x7dc5cc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000440, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000440, 8), (const, 0x8, 8) | inferred |
| 224 | 0x7dc5d0 | (ram, 0x325bf0, 8)((unique, 0x23700, 8)) |  | (ram, 0x325bf0, 8), (unique, 0x23700, 8) | inferred |
| 225 | 0x7dc5d0 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x129, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x129, 4) | inferred |
| 226 | 0x7dc5d0 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x129, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x129, 4) | inferred |
| 227 | 0x7dc5d8 | (ram, 0x321f90, 8)((register, 0x4098, 8)) |  | (ram, 0x321f90, 8), (register, 0x4098, 8) | inferred |
| 228 | 0x7dc5d8 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x12c, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x12c, 4) | inferred |
| 229 | 0x7dc5d8 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x12c, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x12c, 4) | inferred |
| 230 | 0x7dc5e0 | (ram, 0x322040, 8)((register, 0x4098, 8)) |  | (ram, 0x322040, 8), (register, 0x4098, 8) | inferred |
| 231 | 0x7dc5e0 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x12f, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x12f, 4) | inferred |
| 232 | 0x7dc5e0 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x12f, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x12f, 4) | inferred |
| 233 | 0x7dc600 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 234 | 0x7dc600 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 235 | 0x7dc600 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 236 | 0x7dc600 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 237 | 0x7dc600 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 238 | 0x7dc600 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 239 | 0x7dc600 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 240 | 0x7dc600 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x7dc400\n0x7dc428"]
    BB1["Block 1\n0x7dc474\n0x7dc600"]
    BB2["Block 2\n0x7dc42c\n0x7dc43c"]
    BB3["Block 3\n0x7dc47c\n0x7dc480"]
    BB4["Block 4\n0x7dc484\n0x7dc494"]
    BB5["Block 5\n0x7dc498\n0x7dc4a8"]
    BB6["Block 6\n0x7dc4ac\n0x7dc600"]
    BB7["Block 7\n0x7dc5e8\n0x7dc600"]
    BB8["Block 8\n0x7dc440\n0x7dc444"]
    BB9["Block 9\n0x7dc4d4\n0x7dc4d8"]
    BB10["Block 10\n0x7dc4dc\n0x7dc4e0"]
    BB11["Block 11\n0x7dc4e4\n0x7dc4f4"]
    BB12["Block 12\n0x7dc448\n0x7dc44c"]
    BB13["Block 13\n0x7dc450\n0x7dc470"]
    BB14["Block 14\n0x7dc4f8\n0x7dc510"]
    BB15["Block 15\n0x7dc518\n0x7dc600"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB14
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB15
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7dc400 | 0x7dc428 | 0 | 2 |
| 1 | 0x7dc474 | 0x7dc600 | 1 | 0 |
| 2 | 0x7dc42c | 0x7dc43c | 1 | 2 |
| 3 | 0x7dc47c | 0x7dc480 | 1 | 2 |
| 4 | 0x7dc484 | 0x7dc494 | 1 | 1 |
| 5 | 0x7dc498 | 0x7dc4a8 | 2 | 2 |
| 6 | 0x7dc4ac | 0x7dc600 | 1 | 0 |
| 7 | 0x7dc5e8 | 0x7dc600 | 1 | 0 |
| 8 | 0x7dc440 | 0x7dc444 | 1 | 2 |
| 9 | 0x7dc4d4 | 0x7dc4d8 | 1 | 2 |
| 10 | 0x7dc4dc | 0x7dc4e0 | 1 | 1 |
| 11 | 0x7dc4e4 | 0x7dc4f4 | 2 | 1 |
| 12 | 0x7dc448 | 0x7dc44c | 1 | 2 |
| 13 | 0x7dc450 | 0x7dc470 | 1 | 1 |
| 14 | 0x7dc4f8 | 0x7dc510 | 2 | 1 |
| 15 | 0x7dc518 | 0x7dc600 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 17 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x7dc400\n0x7dc42b"]
    BB1["Block 1\n0x7dc42c\n0x7dc43f"]
    BB2["Block 2\n0x7dc440\n0x7dc447"]
    BB3["Block 3\n0x7dc448\n0x7dc44f"]
    BB4["Block 4\n0x7dc450\n0x7dc473"]
    BB5["Block 5\n0x7dc474\n0x7dc47b"]
    BB6["Block 6\n0x7dc47c\n0x7dc483"]
    BB7["Block 7\n0x7dc484\n0x7dc497"]
    BB8["Block 8\n0x7dc498\n0x7dc4ab"]
    BB9["Block 9\n0x7dc4ac\n0x7dc4d3"]
    BB10["Block 10\n0x7dc4d4\n0x7dc4db"]
    BB11["Block 11\n0x7dc4dc\n0x7dc4e3"]
    BB12["Block 12\n0x7dc4e4\n0x7dc4f7"]
    BB13["Block 13\n0x7dc4f8\n0x7dc513"]
    BB14["Block 14\n0x7dc514\n0x7dc517"]
    BB15["Block 15\n0x7dc518\n0x7dc5e7"]
    BB16["Block 16\n0x7dc5e8\n0x7dc603"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB10
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB14
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB13
    BB5 -->|"UNCONDITIONAL JUMP"| BB16
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB16
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB16
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB15
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7dc400 | 0x7dc42b | 11 |
| 1 | 0x7dc42c | 0x7dc43f | 5 |
| 2 | 0x7dc440 | 0x7dc447 | 2 |
| 3 | 0x7dc448 | 0x7dc44f | 2 |
| 4 | 0x7dc450 | 0x7dc473 | 9 |
| 5 | 0x7dc474 | 0x7dc47b | 2 |
| 6 | 0x7dc47c | 0x7dc483 | 2 |
| 7 | 0x7dc484 | 0x7dc497 | 5 |
| 8 | 0x7dc498 | 0x7dc4ab | 5 |
| 9 | 0x7dc4ac | 0x7dc4d3 | 10 |
| 10 | 0x7dc4d4 | 0x7dc4db | 2 |
| 11 | 0x7dc4dc | 0x7dc4e3 | 2 |
| 12 | 0x7dc4e4 | 0x7dc4f7 | 5 |
| 13 | 0x7dc4f8 | 0x7dc513 | 7 |
| 14 | 0x7dc514 | 0x7dc517 | 1 |
| 15 | 0x7dc518 | 0x7dc5e7 | 52 |
| 16 | 0x7dc5e8 | 0x7dc603 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 5 | 7 |
| 2 | 8 |
| 8 | 9 |
| 9 | 10 |
| 9 | 11 |
| 8 | 12 |
| 12 | 13 |
| 8 | 14 |
| 8 | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CRealTimeShadow * |
| parameter | pPhysical | CPhysical * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x100000b0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32e9e0, 8) |
| call_arg | callee: (ram, 0x7db128, 8) |
| call_arg | callee: (ram, 0x3209a0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000108, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x330330, 8) |
| call_arg | callee: (ram, 0x31ade0, 8) |
| call_arg | callee: (ram, 0x31f270, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x3218d0, 8) |
| global_write | addr: (unique, 0x100005ba, 8) |
| global_write | addr: (unique, 0x1000051e, 8) |
| global_write | addr: (unique, 0x10000536, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x331990, 8) |
| call_arg | callee: (ram, 0x32b960, 8) |
| call_arg | callee: (ram, 0x320f10, 8) |
| call_arg | callee: (ram, 0x31f8e0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000586, 8) |
| global_write | addr: (unique, 0x1000059e, 8) |
| global_write | addr: (unique, 0x100002c0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x325bf0, 8) |
| call_arg | callee: (ram, 0x321f90, 8) |
| call_arg | callee: (ram, 0x322040, 8) |

## Call Graph

```mermaid
flowchart LR
    SetShadowedObject["SetShadowedObject"]
    GetRealTimeShadow_caller["GetRealTimeShadow"]
    GetRealTimeShadow_caller --> SetShadowedObject
    DoShadowThisFrame_caller["DoShadowThisFrame"]
    DoShadowThisFrame_caller --> SetShadowedObject
    RpClumpGetBoundingSphere_callee["RpClumpGetBoundingSphere"]
    SetShadowedObject -->|"call"| RpClumpGetBoundingSphere_callee
    Destroy_callee["Destroy"]
    SetShadowedObject -->|"call"| Destroy_callee
    operator_delete_callee["operator.delete"]
    SetShadowedObject -->|"call"| operator_delete_callee
    _rwObjectHasFrameSetFrame_callee["_rwObjectHasFrameSetFrame"]
    SetShadowedObject -->|"call"| _rwObjectHasFrameSetFrame_callee
    RwFrameDestroy_callee["RwFrameDestroy"]
    SetShadowedObject -->|"call"| RwFrameDestroy_callee
    RpLightDestroy_callee["RpLightDestroy"]
    SetShadowedObject -->|"call"| RpLightDestroy_callee
    _rpAtomicResyncInterpolatedSphere_callee["_rpAtomicResyncInterpolatedSphere"]
    SetShadowedObject -->|"call"| _rpAtomicResyncInterpolatedSphere_callee
    RwV3dTransformPoints_callee["RwV3dTransformPoints"]
    SetShadowedObject -->|"call"| RwV3dTransformPoints_callee
    RwCameraSetFarClipPlane_callee["RwCameraSetFarClipPlane"]
    SetShadowedObject -->|"call"| RwCameraSetFarClipPlane_callee
    RwCameraSetNearClipPlane_callee["RwCameraSetNearClipPlane"]
    SetShadowedObject -->|"call"| RwCameraSetNearClipPlane_callee
    RwCameraSetViewWindow_callee["RwCameraSetViewWindow"]
    SetShadowedObject -->|"call"| RwCameraSetViewWindow_callee
    RwMatrixUpdate_callee["RwMatrixUpdate"]
    SetShadowedObject -->|"call"| RwMatrixUpdate_callee
    RwFrameUpdateObjects_callee["RwFrameUpdateObjects"]
    SetShadowedObject -->|"call"| RwFrameUpdateObjects_callee
    RwFrameOrthoNormalize_callee["RwFrameOrthoNormalize"]
    SetShadowedObject -->|"call"| RwFrameOrthoNormalize_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetRealTimeShadow` | `CRealTimeShadowManager` | `0x7dd0c4` |
| `DoShadowThisFrame` | `CRealTimeShadowManager` | `0x7dcfd8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpClumpGetBoundingSphere` | `—` | `0x32e9e0` | `0x7dc460` | No | Yes | RpClumpGetBoundingSphere |
| `Destroy` | `CShadowCamera` | `0x7db128` | `0x7dc488` | No | No |  |
| `operator.delete` | `<EXTERNAL>` | `0x3209a0` | `0x7dc490` | No | Yes | operator.delete |
| `_rwObjectHasFrameSetFrame` | `—` | `0x330330` | `0x7dc4b4` | No | Yes | _rwObjectHasFrameSetFrame |
| `RwFrameDestroy` | `—` | `0x31ade0` | `0x7dc4bc` | No | Yes | RwFrameDestroy |
| `RpLightDestroy` | `—` | `0x31f270` | `0x7dc4c4` | No | Yes | RpLightDestroy |
| `_rpAtomicResyncInterpolatedSphere` | `—` | `0x3218d0` | `0x7dc4e0` | No | Yes | _rpAtomicResyncInterpolatedSphere |
| `RwV3dTransformPoints` | `—` | `0x331990` | `0x7dc50c` | No | Yes | RwV3dTransformPoints |
| `RwCameraSetFarClipPlane` | `—` | `0x32b960` | `0x7dc534` | No | Yes | RwCameraSetFarClipPlane |
| `RwCameraSetNearClipPlane` | `—` | `0x320f10` | `0x7dc548` | No | Yes | RwCameraSetNearClipPlane |
| `RwCameraSetViewWindow` | `—` | `0x31f8e0` | `0x7dc55c` | No | Yes | RwCameraSetViewWindow |
| `RwMatrixUpdate` | `—` | `0x325bf0` | `0x7dc5d0` | No | Yes | RwMatrixUpdate |
| `RwFrameUpdateObjects` | `—` | `0x321f90` | `0x7dc5d8` | No | Yes | RwFrameUpdateObjects |
| `RwFrameOrthoNormalize` | `—` | `0x322040` | `0x7dc5e0` | No | Yes | RwFrameOrthoNormalize |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x886928` | — | — | INDIRECTION | No | Yes |
| `0x90b5f0` | — | — | DATA | No | Yes |
| `0x7dd0b0` | CRealTimeShadowManager::DoShadowThisFrame | CRealTimeShadowManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dd14c` | CRealTimeShadowManager::GetRealTimeShadow | CRealTimeShadowManager | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CRealTimeShadow`

```mermaid
classDiagram
    class CRealTimeShadow {
        CPhysical * m_pPhysical
        bool8 m_usedThisFrame
        int8 m_fadeVal
        CShadowCamera * m_ShadowCamera
        bool m_bAAResample
        SetLightProperties()
        GetShadowRwTexture()
        GetShadowCamera()
        CRealTimeShadow()
        ~CRealTimeShadow()
    }
    note "No inheritance relations found"
```

