# Function: `Render`

> **Qualified Name:** `C3dMarker::Render`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7e74a4` |
| **Signature** | `void Render(C3dMarker * this)` |
| **Return Type** | `void` |
| **Namespace** | `C3dMarker` |
| **Class** | `C3dMarker` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 178 |
| **Body Range** | `0x7e74a4` .. `0x7e776b` |

## Function Metadata

**Comment:**

specialfx.cpp:2662
DWARF DIE: 1291451
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Render(C3dMarker * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7e74a4
 * Qualified namespace: C3dMarker
 * Class / struct (namespace): C3dMarker
 * Signature: void Render(C3dMarker * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwRenderStateSet @ 0x321f40 | (global)
 * CALLEE: UpdateRW @ 0x326b30 | CMatrix
 * CALLEE: Attach @ 0x32fee0 | CMatrix
 * CALLEE: SetUnity @ 0x32e580 | CMatrix
 * CALLEE: CrossProduct @ 0x31aad0 | (global)
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * CALLEE: operator* @ 0x325af0 | (global)
 * CALLEE: operator= @ 0x323730 | CMatrix
 * CALLEE: ~CMatrix @ 0x320820 | CMatrix
 * CALLEE: RwFrameUpdateObjects @ 0x321f90 | (global)
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * CALLEE: emu_EnableAlphaModulate @ 0x3266e0 | (global)
 * CALLEE: SetBrightMarkerColours @ 0x32afe0 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: emu_DisableAlphaModulate @ 0x31ede0 | (global)
 * CALLEE: ReSetAmbientAndDirectionalColours @ 0x31b7b0 | (global)
 * TYPE: float | float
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
 * TYPE: void * | void
 * TYPE: CVector * | CVector
 * TYPE: ushort | ushort
 * TYPE: C3dMarker * | C3dMarker
 */

/* specialfx.cpp:2662
   DWARF DIE: 1291451
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Render(C3dMarker * this) */

void __thiscall C3dMarker::Render(C3dMarker *this)

{
  ushort uVar1;
  void *value;
  CVector *v2;
  float fVar2;
  CVector CVar3;
  RwV3d local_140;
  CVector local_130;
  CMatrix local_120;
  CMatrix local_d0;
  CMatrix local_80;
  
                    /* Unresolved local var: CMatrix matrix@[???] */
  if (this->m_pRwObject != (RwObject *)0x0) {
    if (this->m_nType == 1) {
      value = (void *)0x1;
    }
    else {
      value = (void *)0x2;
    }
    RwRenderStateSet(rwRENDERSTATECULLMODE,value);
    CMatrix::UpdateRW(&this->m_mat);
                    /* Begin: inline void CMatrix(CMatrix * this) */
    local_d0.m_pRwMat = (RwMatrix *)0x0;
    local_d0.m_owner = 0;
    CMatrix::Attach(&local_d0,(this->m_mat).m_pRwMat,false);
    uVar1 = this->m_nType;
    if (uVar1 - 3 < 2) {
                    /* Begin: lexical_block_1
                       Unresolved local var: CMatrix aMat@[???] */
                    /* Begin: inline void CMatrix(CMatrix * this) */
      local_120.m_pRwMat = (RwMatrix *)0x0;
      local_120.m_owner = 0;
      CMatrix::SetUnity(&local_120);
      v2 = &this->m_normal;
      if ((((v2->super_RwV3d).x != 0.0) || ((this->m_normal).super_RwV3d.y != 0.0)) ||
         ((this->m_normal).super_RwV3d.z != 1.0)) {
        local_140.x = 0.0;
        local_140.y = 0.0;
                    /* Begin: lexical_block_1_1
                       Unresolved local var: CVector z_vec@[???]
                       Unresolved local var: CVector vec@[???]
                       Unresolved local var: CVector vec2@[???] */
        local_140.z = 1.0;
        CVar3 = CrossProduct((CVector *)&local_140,v2);
        local_80.zx = CVar3.super_RwV3d.z;
        local_80.yx = CVar3.super_RwV3d.y;
        local_80.xx = CVar3.super_RwV3d.x;
        CVector::Normalise((CVector *)&local_80);
        CVar3 = CrossProduct(v2,(CVector *)&local_80);
        local_130.super_RwV3d.z = CVar3.super_RwV3d.z;
        local_130.super_RwV3d.y = CVar3.super_RwV3d.y;
        local_130.super_RwV3d.x = CVar3.super_RwV3d.x;
        CVector::Normalise(&local_130);
        local_120.xx = local_80.xx;
        local_120.xy = local_130.super_RwV3d.x;
        local_120.yy = local_130.super_RwV3d.y;
        local_120.xz = (this->m_normal).super_RwV3d.x;
        local_120.yx = local_80.yx;
        local_120.yz = (this->m_normal).super_RwV3d.y;
        local_120.zy = local_130.super_RwV3d.z;
        local_120.zx = local_80.zx;
        local_120.zz = (this->m_normal).super_RwV3d.z;
      }
                    /* Begin: inline CMatrix * operator*=(CMatrix * this, CMatrix * m) */
      operator*(&local_80,&local_d0,&local_120);
      CMatrix::operator=(&local_d0,&local_80);
      CMatrix::~CMatrix(&local_80);
      CMatrix::~CMatrix(&local_120);
      uVar1 = this->m_nType;
    }
    fVar2 = this->m_fSize;
                    /* Begin: inline void Scale(CMatrix * this, float s) */
    local_d0.xx = fVar2 * local_d0.xx;
    local_d0.xy = fVar2 * local_d0.xy;
    local_d0.xz = fVar2 * local_d0.xz;
    local_d0.yx = fVar2 * local_d0.yx;
    local_d0.yy = fVar2 * local_d0.yy;
    local_d0.yz = fVar2 * local_d0.yz;
    local_d0.zx = fVar2 * local_d0.zx;
    local_d0.zy = fVar2 * local_d0.zy;
    local_d0.zz = fVar2 * local_d0.zz;
    if (uVar1 == 2) {
                    /* Begin: inline void Scale(CMatrix * this, float sx, float sy, float sz) */
      local_d0.zx = local_d0.zx * 20.0;
      local_d0.zy = local_d0.zy * 20.0;
      local_d0.zz = local_d0.zz * 20.0;
    }
    CMatrix::UpdateRW(&local_d0);
    RwFrameUpdateObjects(this->m_pRwObject->parent);
    if ((this->m_nType < 7) && ((1 << (ulong)(this->m_nType & 0x1f) & 0x61U) != 0)) {
      fVar2 = 255.0;
      (this->rwColour).super_RwRGBA_Base.field_0.field_0.alpha = 0xff;
    }
    else {
      fVar2 = (float)NEON_ucvtf((uint)(this->rwColour).super_RwRGBA_Base.field_0.field_0.alpha);
    }
    emu_EnableAlphaModulate((float)(float16)ZEXT416((uint)(fVar2 / 255.0)));
    (this->m_pMaterial->color).super_RwRGBA_Base.field_0 =
         (this->rwColour).super_RwRGBA_Base.field_0;
    SetBrightMarkerColours(this->m_fBrightness);
    RwRenderStateSet(rwRENDERSTATEZWRITEENABLE,(void *)0x0);
    if (this->m_nType == 3) {
      RwRenderStateSet(rwRENDERSTATECULLMODE,(void *)0x1);
    }
    (**(code **)(this->m_pRwObject + 7))();
    RwRenderStateSet(rwRENDERSTATEZWRITEENABLE,(void *)0x1);
    emu_DisableAlphaModulate();
    ReSetAmbientAndDirectionalColours();
    CMatrix::~CMatrix(&local_d0);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7e74a4` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x7e74bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x7e74bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7e74c0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4 | `0x7e74c0` | **CBRANCH** | `` | `(ram, 0x7e7758, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x7e74c4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 6 | `0x7e74c4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7e74cc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Integer equality comparison (==) |
| 8 | `0x7e74d0` | **CBRANCH** | `` | `(ram, 0x7e74dc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 9 | `0x7e74d4` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 10 | `0x7e74d8` | **BRANCH** | `` | `(ram, 0x7e74e0, 1)` | Unconditional jump to target address |
| 11 | `0x7e74dc` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 12 | `0x7e74e0` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x14, 4), (register, 0x4008, 8)` | Direct function call |
| 13 | `0x7e74e0` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x7e74e0` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x7e74e0` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x7e74e0` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x7e74e0` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x7e74e0` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x7e74e0` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x7e74e0` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x7e74e0` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x7e74e0` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x7e74e0` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x7e74e0` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x7e74e0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x7e74e0` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x7e74e0` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x7e74e0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x7e74e0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x7e74e0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x7e74e0` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x7e74e0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x7e74e0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x7e74e0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x7e74e0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x7e74e0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x7e74e0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x7e74e0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x7e74e0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x7e74e0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x7e74e0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x7e74e8` | **CALL** | `` | `(ram, 0x326b30, 8), (unique, 0x100003e0, 8)` | Direct function call |
| 43 | `0x7e74e8` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x7e74e8` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x7e74e8` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x7e74e8` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x7e74e8` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x7e74e8` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x7e74e8` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x7e74e8` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x7e74e8` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x7e74e8` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x7e74e8` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x7e74e8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x7e74e8` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x7e74e8` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x7e74e8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x7e74e8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x7e74e8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x7e74e8` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x7e74e8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x7e74e8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x7e74e8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x7e74e8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x7e74e8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x7e74e8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x7e74e8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x7e74e8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x7e74e8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x7e74e8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x7e74e8` | **PTRSUB** | `(unique, 0x100003e0, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 72 | `0x7e74ec` | **COPY** | `(stack, 0xffffffffffffff70, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 73 | `0x7e74f0` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 74 | `0x7e74f4` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 75 | `0x7e74f4` | **PTRSUB** | `(unique, 0x1000018f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x7e74f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000018f, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x7e74f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x7e7500` | **CALL** | `` | `(ram, 0x32fee0, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (con...` | Direct function call |
| 79 | `0x7e7500` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x7e7500` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x7e7500` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x7e7500` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x7e7500` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x7e7500` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x7e7500` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x7e7500` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x7e7500` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x7e7500` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x7e7500` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x7e7500` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x7e7500` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x7e7500` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x7e7500` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x7e7500` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x7e7500` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x7e7500` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x7e7500` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x7e7500` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x7e7500` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x7e7500` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x7e7500` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x7e7500` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x7e7500` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x7e7500` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x7e7500` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x7e7500` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x7e7500` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x7e7500` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x7e7504` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 110 | `0x7e7504` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x7e7508` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Integer subtraction |
| 112 | `0x7e7508` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 113 | `0x7e7510` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 114 | `0x7e7510` | **CBRANCH** | `` | `(ram, 0x7e7604, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 115 | `0x7e7514` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x7e7518` | **COPY** | `(stack, 0xffffffffffffff20, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 117 | `0x7e751c` | **COPY** | `(stack, 0xffffffffffffff28, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 118 | `0x7e7520` | **CALL** | `` | `(ram, 0x32e580, 8), (unique, 0x23700, 8)` | Direct function call |
| 119 | `0x7e7520` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x7e7520` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x7e7520` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x7e7520` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x7e7520` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x7e7520` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x7e7520` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x7e7520` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x7e7520` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x7e7520` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x7e7520` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x7e7520` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x7e7520` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x7e7520` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x7e7520` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x7e7520` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x7e7520` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x7e7520` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x7e7520` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x7e7520` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x7e7520` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x7e7520` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x7e7520` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x7e7520` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x7e7520` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x7e7520` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x7e7520` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x7e7520` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x7e7520` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x7e7520` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x7e7528` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000030f, 8)` | Load value from memory address |
| 150 | `0x7e7528` | **PTRSUB** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x7e7528` | **PTRSUB** | `(unique, 0x100001bf, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x7e7528` | **PTRSUB** | `(unique, 0x1000030f, 8)` | `(unique, 0x100001bf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x7e752c` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 154 | `0x7e7530` | **CBRANCH** | `` | `(ram, 0x7e7550, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 155 | `0x7e7534` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 156 | `0x7e7534` | **PTRSUB** | `(unique, 0x100001c7, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x7e7534` | **PTRSUB** | `(unique, 0x10000317, 8)` | `(unique, 0x100001c7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x7e7534` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000317, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x7e7538` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 160 | `0x7e753c` | **CBRANCH** | `` | `(ram, 0x7e7550, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 161 | `0x7e7540` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 162 | `0x7e7540` | **PTRSUB** | `(unique, 0x100001d7, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x7e7540` | **PTRSUB** | `(unique, 0x10000327, 8)` | `(unique, 0x100001d7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x7e7540` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000327, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x7e7548` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point inequality comparison |
| 166 | `0x7e754c` | **CBRANCH** | `` | `(ram, 0x7e75d4, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 167 | `0x7e755c` | **PIECE** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec0, 4)` | Concatenate two values into a larger one |
| 168 | `0x7e755c` | **COPY** | `(stack, 0xfffffffffffffec0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 169 | `0x7e755c` | **COPY** | `(stack, 0xfffffffffffffec4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 170 | `0x7e7560` | **COPY** | `(stack, 0xfffffffffffffec8, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 171 | `0x7e7564` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31aad0, 8), (unique, 0x100003e8, 8), (register, 0x40a0, 8)` | Direct function call |
| 172 | `0x7e7564` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 173 | `0x7e7564` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 174 | `0x7e7564` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 175 | `0x7e7564` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x7e7564` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x7e7564` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x7e7564` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x7e7564` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x7e7564` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x7e7564` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x7e7564` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x7e7564` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x7e7564` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x7e7564` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x7e7564` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x7e7564` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x7e7564` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x7e7564` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x7e7564` | **CAST** | `(unique, 0x100003e8, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 191 | `0x7e7568` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x7e7574` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x100003f0, 8)` | Direct function call |
| 193 | `0x7e7574` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x7e7574` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x7e7574` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x7e7574` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x7e7574` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x7e7574` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x7e7574` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x7e7574` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x7e7574` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x7e7574` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x7e7574` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x7e7574` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x7e7574` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x7e7574` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x7e7574` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x7e7574` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(register, 0x5000, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x7e7574` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(register, 0x5020, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x7e7574` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(register, 0x5040, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x7e7574` | **CAST** | `(unique, 0x100003f0, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 212 | `0x7e7578` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x7e7580` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31aad0, 8), (register, 0x40a0, 8), (unique, 0x100003f8, 8)` | Direct function call |
| 214 | `0x7e7580` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 215 | `0x7e7580` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 216 | `0x7e7580` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 217 | `0x7e7580` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x7e7580` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x7e7580` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x7e7580` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x7e7580` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x7e7580` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x7e7580` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x7e7580` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x7e7580` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x7e7580` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x7e7580` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x7e7580` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x7e7580` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x7e7580` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x7e7580` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x7e7580` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x7e7580` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x7e7580` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x7e7580` | **CAST** | `(unique, 0x100003f8, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 236 | `0x7e7584` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed0, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x7e7590` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 238 | `0x7e7590` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x7e7590` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x7e7590` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(register, 0x5000, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x7e7590` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(register, 0x5020, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x7e7590` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(register, 0x5040, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x7e7590` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x7e7590` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x7e7590` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x7e7590` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x7e7590` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x7e7590` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x7e7590` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x7e7590` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x7e7590` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x7e7590` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x7e7590` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x7e7590` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x7e7590` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x7e7590` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x7e7590` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x7e7590` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x7e759c` | **COPY** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xffffffffffffff80, 4)` | Direct copy/assignment of a value |
| 260 | `0x7e75a0` | **COPY** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffed0, 4)` | Direct copy/assignment of a value |
| 261 | `0x7e75a0` | **COPY** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffed4, 4)` | Direct copy/assignment of a value |
| 262 | `0x7e75a4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000337, 8)` | Load value from memory address |
| 263 | `0x7e75a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x7e75a4` | **PTRSUB** | `(unique, 0x10000207, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x7e75a4` | **PTRSUB** | `(unique, 0x10000337, 8)` | `(unique, 0x10000207, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x7e75b4` | **COPY** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xffffffffffffff84, 4)` | Direct copy/assignment of a value |
| 267 | `0x7e75b8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 268 | `0x7e75b8` | **PTRSUB** | `(unique, 0x1000020f, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x7e75b8` | **PTRSUB** | `(unique, 0x1000033f, 8)` | `(unique, 0x1000020f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x7e75b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000033f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x7e75c0` | **COPY** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffed8, 4)` | Direct copy/assignment of a value |
| 272 | `0x7e75c8` | **COPY** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xffffffffffffff88, 4)` | Direct copy/assignment of a value |
| 273 | `0x7e75cc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 274 | `0x7e75cc` | **PTRSUB** | `(unique, 0x1000021f, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x7e75cc` | **PTRSUB** | `(unique, 0x1000034f, 8)` | `(unique, 0x1000021f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x7e75cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000034f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x7e75d4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (stack, 0xfffffffffffffec0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x7e75d4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x7e75d4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x7e75d4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x7e75d4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x7e75d4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x7e75d4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x7e75d4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x7e75d4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x7e75d4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x7e75d4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x7e75d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x7e75d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 290 | `0x7e75d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x7e75d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x7e75d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x7e75d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 294 | `0x7e75d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 295 | `0x7e75d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 296 | `0x7e75d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 297 | `0x7e75d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 298 | `0x7e75d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 299 | `0x7e75d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 300 | `0x7e75d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 301 | `0x7e75d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 302 | `0x7e75d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 303 | `0x7e75d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 304 | `0x7e75d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 305 | `0x7e75d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 306 | `0x7e75d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 307 | `0x7e75d4` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x7e75d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x7e75dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee0, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x7e75e0` | **CALL** | `` | `(ram, 0x325af0, 8), (register, 0x4040, 8), (unique, 0x23700, 8), (uni...` | Direct function call |
| 311 | `0x7e75e0` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x7e75e0` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x7e75e0` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x7e75e0` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x7e75e0` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x7e75e0` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x7e75e0` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x7e75e0` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x7e75e0` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x7e75e0` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x7e75e0` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x7e75e0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x7e75e0` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x7e75e0` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x7e75e0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x7e75e0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x7e75e0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x7e75e0` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x7e75e0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x7e75e0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x7e75e0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x7e75e0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x7e75e0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x7e75e0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x7e75e0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x7e75e0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x7e75e0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x7e75e0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x7e75e0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x7e75e0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x7e75e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 342 | `0x7e75e8` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 343 | `0x7e75ec` | **CALL** | `` | `(ram, 0x323730, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 344 | `0x7e75ec` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x7e75ec` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x7e75ec` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x7e75ec` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x7e75ec` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x7e75ec` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x7e75ec` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x7e75ec` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x7e75ec` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x7e75ec` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x7e75ec` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x7e75ec` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x7e75ec` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x7e75ec` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x7e75ec` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x7e75ec` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x7e75ec` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x7e75ec` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x7e75ec` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x7e75ec` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x7e75ec` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x7e75ec` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x7e75ec` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x7e75ec` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x7e75ec` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x7e75ec` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x7e75ec` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x7e75ec` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x7e75ec` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x7e75ec` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x7e75f0` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 375 | `0x7e75f4` | **CALL** | `` | `(ram, 0x320820, 8), (register, 0x4000, 8)` | Direct function call |
| 376 | `0x7e75f4` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x7e75f4` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x7e75f4` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x7e75f4` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x7e75f4` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x7e75f4` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x7e75f4` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x7e75f4` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x7e75f4` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x7e75f4` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x7e75f4` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x7e75f4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x7e75f4` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x7e75f4` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x7e75f4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x7e75f4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x7e75f4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x7e75f4` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x7e75f4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x7e75f4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x7e75f4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x7e75f4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x7e75f4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x7e75f4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x7e75f4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x7e75f4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x7e75f4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x7e75f4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x7e75f4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x7e75f4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x7e75f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee0, 8)` | Pointer subtraction or struct field offset access |
| 407 | `0x7e75fc` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x23700, 8)` | Direct function call |
| 408 | `0x7e75fc` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x7e75fc` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x7e75fc` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x7e75fc` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x7e75fc` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x7e75fc` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x7e75fc` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x7e75fc` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x7e75fc` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x7e75fc` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x7e75fc` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x7e75fc` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x7e75fc` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x7e75fc` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x7e75fc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x7e75fc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x7e75fc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x7e75fc` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x7e75fc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x7e75fc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x7e75fc` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x7e75fc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x7e75fc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x7e75fc` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x7e75fc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x7e75fc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x7e75fc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x7e75fc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x7e75fc` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x7e75fc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x7e7600` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 439 | `0x7e7600` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 440 | `0x7e7604` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 441 | `0x7e7604` | **MULTIEQUAL** | `(unique, 0x4a500, 2)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 442 | `0x7e7604` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (stack, 0xfffffffffffffec0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 443 | `0x7e7604` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 444 | `0x7e7604` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 445 | `0x7e7604` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 446 | `0x7e7604` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 447 | `0x7e7604` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 448 | `0x7e7604` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 449 | `0x7e7604` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 450 | `0x7e7604` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 451 | `0x7e7604` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 452 | `0x7e7604` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 453 | `0x7e7604` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 454 | `0x7e7604` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 455 | `0x7e7604` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 456 | `0x7e7604` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 457 | `0x7e7604` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 458 | `0x7e7604` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 459 | `0x7e7604` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 460 | `0x7e7604` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 461 | `0x7e7604` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 462 | `0x7e7604` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 463 | `0x7e7604` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 464 | `0x7e7604` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 465 | `0x7e7604` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 466 | `0x7e7604` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 467 | `0x7e7604` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 468 | `0x7e7604` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 469 | `0x7e7604` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 470 | `0x7e7604` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 471 | `0x7e7604` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 472 | `0x7e7604` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 473 | `0x7e7614` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x2, 2)` | Integer equality comparison (==) |
| 474 | `0x7e7618` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (stack, 0xffffffffffffff30, 4)` | Floating-point multiplication |
| 475 | `0x7e761c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (stack, 0xffffffffffffff40, 4)` | Floating-point multiplication |
| 476 | `0x7e7620` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5040, 4), (stack, 0xffffffffffffff50, 4)` | Floating-point multiplication |
| 477 | `0x7e763c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (stack, 0xffffffffffffff34, 4)` | Floating-point multiplication |
| 478 | `0x7e7640` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (stack, 0xffffffffffffff44, 4)` | Floating-point multiplication |
| 479 | `0x7e7648` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5040, 4), (stack, 0xffffffffffffff54, 4)` | Floating-point multiplication |
| 480 | `0x7e7660` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (stack, 0xffffffffffffff38, 4)` | Floating-point multiplication |
| 481 | `0x7e7664` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (stack, 0xffffffffffffff48, 4)` | Floating-point multiplication |
| 482 | `0x7e766c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (stack, 0xffffffffffffff58, 4)` | Floating-point multiplication |
| 483 | `0x7e7678` | **CBRANCH** | `` | `(ram, 0x7e7698, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 484 | `0x7e7680` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x41a00000, 4)` | Floating-point multiplication |
| 485 | `0x7e7684` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x41a00000, 4)` | Floating-point multiplication |
| 486 | `0x7e7688` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x41a00000, 4)` | Floating-point multiplication |
| 487 | `0x7e7698` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 488 | `0x7e7698` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 489 | `0x7e7698` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 490 | `0x7e7698` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 491 | `0x7e769c` | **CALL** | `` | `(ram, 0x326b30, 8), (unique, 0x23700, 8)` | Direct function call |
| 492 | `0x7e769c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x7e769c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x7e769c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x7e769c` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x7e769c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x7e769c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x7e769c` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x7e769c` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x7e769c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x7e769c` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x7e769c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x7e769c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x7e769c` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x7e769c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x7e769c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x7e769c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x7e769c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(register, 0x5000, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x7e769c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(register, 0x5000, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x7e769c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x7e769c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(register, 0x5020, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x7e769c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(register, 0x5020, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x7e769c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x7e769c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(register, 0x5060, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x7e769c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(register, 0x5060, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x7e769c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x7e769c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x7e769c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x7e769c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x7e769c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x7e769c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x7e76a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 523 | `0x7e76a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 524 | `0x7e76a4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 525 | `0x7e76a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 526 | `0x7e76a8` | **CALL** | `` | `(ram, 0x321f90, 8), (register, 0x4000, 8)` | Direct function call |
| 527 | `0x7e76a8` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x7e76a8` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x7e76a8` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x7e76a8` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x7e76a8` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x7e76a8` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x7e76a8` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x7e76a8` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x7e76a8` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x7e76a8` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x7e76a8` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x7e76a8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x7e76a8` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x7e76a8` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x7e76a8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x7e76a8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x7e76a8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x7e76a8` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x7e76a8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x7e76a8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x7e76a8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x7e76a8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x7e76a8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x7e76a8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x7e76a8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x7e76a8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x7e76a8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x7e76a8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x7e76a8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x7e76a8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x7e76ac` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 558 | `0x7e76ac` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 559 | `0x7e76b4` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x4a500, 2), (const, 0x7, 2)` | Unsigned integer less-than (<) |
| 560 | `0x7e76b4` | **CBRANCH** | `` | `(ram, 0x7e76e0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 561 | `0x7e76bc` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x4040, 4), (const, 0x1f, 4)` | Bitwise AND |
| 562 | `0x7e76bc` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 563 | `0x7e76bc` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 564 | `0x7e76bc` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 565 | `0x7e76c4` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0x61, 4)` | Bitwise AND |
| 566 | `0x7e76c8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 567 | `0x7e76c8` | **CBRANCH** | `` | `(ram, 0x7e76e0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 568 | `0x7e76d0` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x437f0000, 4)` | Direct copy/assignment of a value |
| 569 | `0x7e76d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1)` | Store value to memory address |
| 570 | `0x7e76d8` | **PTRSUB** | `(unique, 0x10000297, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 571 | `0x7e76d8` | **PTRSUB** | `(unique, 0x1000035f, 8)` | `(unique, 0x10000297, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 572 | `0x7e76d8` | **PTRSUB** | `(unique, 0x100003b0, 8)` | `(unique, 0x1000035f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 573 | `0x7e76d8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000040c, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 574 | `0x7e76d8` | **PTRSUB** | `(unique, 0x1000040c, 8)` | `(unique, 0x100003b0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 575 | `0x7e76dc` | **BRANCH** | `` | `(ram, 0x7e76e8, 1)` | Unconditional jump to target address |
| 576 | `0x7e76e0` | **LOAD** | `(register, 0x5000, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 577 | `0x7e76e0` | **PTRSUB** | `(unique, 0x100002a7, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 578 | `0x7e76e0` | **PTRSUB** | `(unique, 0x1000036f, 8)` | `(unique, 0x100002a7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 579 | `0x7e76e0` | **PTRSUB** | `(unique, 0x100003c0, 8)` | `(unique, 0x1000036f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 580 | `0x7e76e0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000400, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 581 | `0x7e76e0` | **PTRSUB** | `(unique, 0x10000400, 8)` | `(unique, 0x100003c0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 582 | `0x7e76e4` | **CALLOTHER** | `(unique, 0x10000408, 4)` | `(const, 0x10a, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 583 | `0x7e76e4` | **INT_ZEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 1)` | Zero-extend integer to a larger bit-width |
| 584 | `0x7e76e4` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000408, 4)` | Type cast without changing bit representation |
| 585 | `0x7e76e8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 586 | `0x7e76f0` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x437f0000, 4)` | Floating-point division |
| 587 | `0x7e76f0` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x10000414, 4)` | Zero-extend integer to a larger bit-width |
| 588 | `0x7e76f0` | **CAST** | `(unique, 0x10000414, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 589 | `0x7e76f4` | **CALL** | `` | `(ram, 0x3266e0, 8), (VARIABLE, 0x10, 4)` | Direct function call |
| 590 | `0x7e76f4` | **FLOAT2FLOAT** | `(VARIABLE, 0x10, 4)` | `(unique, 0x10000418, 16)` | P-code operation |
| 591 | `0x7e76f4` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x7e76f4` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x7e76f4` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x7e76f4` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x7e76f4` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x7e76f4` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x7e76f4` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x7e76f4` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x7e76f4` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x7e76f4` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x7e76f4` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x7e76f4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x7e76f4` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x7e76f4` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x7e76f4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x7e76f4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x7e76f4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x7e76f4` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x7e76f4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x7e76f4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x7e76f4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x7e76f4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x7e76f4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x7e76f4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x7e76f4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x7e76f4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x7e76f4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x7e76f4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x7e76f4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x7e76f4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x7e76f4` | **CAST** | `(unique, 0x10000418, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 622 | `0x7e76f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 623 | `0x7e76f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 624 | `0x7e76fc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000037f, 8)` | Load value from memory address |
| 625 | `0x7e76fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 626 | `0x7e76fc` | **PTRSUB** | `(unique, 0x100002c7, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 627 | `0x7e76fc` | **PTRSUB** | `(unique, 0x1000037f, 8)` | `(unique, 0x100002c7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 628 | `0x7e7700` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000387, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 629 | `0x7e7700` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 630 | `0x7e7700` | **PTRSUB** | `(unique, 0x100002d7, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 631 | `0x7e7700` | **PTRSUB** | `(unique, 0x10000387, 8)` | `(unique, 0x100002d7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 632 | `0x7e7704` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 633 | `0x7e7704` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 634 | `0x7e7708` | **CALL** | `` | `(ram, 0x32afe0, 8), (register, 0x5000, 4)` | Direct function call |
| 635 | `0x7e7708` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x7e7708` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x7e7708` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x7e7708` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x7e7708` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x7e7708` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x7e7708` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x7e7708` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x7e7708` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x7e7708` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x7e7708` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x7e7708` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x7e7708` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x7e7708` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x7e7708` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x7e7708` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x7e7708` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x7e7708` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x7e7708` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x7e7708` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x7e7708` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x7e7708` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x7e7708` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x7e7708` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x7e7708` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x7e7708` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x7e7708` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x7e7708` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x7e7708` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x7e7708` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x7e7714` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x0, 8)` | Direct function call |
| 666 | `0x7e7714` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x7e7714` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x7e7714` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x7e7714` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x7e7714` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x7e7714` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x7e7714` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x7e7714` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x7e7714` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x7e7714` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x7e7714` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x7e7714` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x7e7714` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x7e7714` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x7e7714` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x7e7714` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x7e7714` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x7e7714` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x7e7714` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x7e7714` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x7e7714` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x7e7714` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x7e7714` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x7e7714` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x7e7714` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x7e7714` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x7e7714` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x7e7714` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x7e7714` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x7e7714` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x7e7718` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 697 | `0x7e7718` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 698 | `0x7e771c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x3, 2)` | Integer equality comparison (==) |
| 699 | `0x7e7720` | **CBRANCH** | `` | `(ram, 0x7e7730, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 700 | `0x7e772c` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x14, 4), (const, 0x1, 8)` | Direct function call |
| 701 | `0x7e772c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x7e772c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x7e772c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x7e772c` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x7e772c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x7e772c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x7e772c` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x7e772c` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x7e772c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x7e772c` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x7e772c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x7e772c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x7e772c` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x7e772c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x7e772c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x7e772c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x7e772c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x7e772c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x7e772c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x7e772c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x7e772c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x7e772c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x7e772c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x7e772c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x7e772c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x7e772c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x7e772c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x7e772c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x7e772c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x7e772c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x7e7730` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 732 | `0x7e7730` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (stack, 0xfffffffffffffec0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 733 | `0x7e7730` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 734 | `0x7e7730` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 735 | `0x7e7730` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 736 | `0x7e7730` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 737 | `0x7e7730` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 738 | `0x7e7730` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 739 | `0x7e7730` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 740 | `0x7e7730` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 741 | `0x7e7730` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 742 | `0x7e7730` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 743 | `0x7e7730` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 744 | `0x7e7730` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 745 | `0x7e7730` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 746 | `0x7e7730` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 747 | `0x7e7730` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 748 | `0x7e7730` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 749 | `0x7e7730` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 750 | `0x7e7730` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 751 | `0x7e7730` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 752 | `0x7e7730` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 753 | `0x7e7730` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 754 | `0x7e7730` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 755 | `0x7e7730` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 756 | `0x7e7730` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 757 | `0x7e7730` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 758 | `0x7e7730` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 759 | `0x7e7730` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 760 | `0x7e7730` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 761 | `0x7e7730` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 762 | `0x7e7730` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 763 | `0x7e7734` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000428, 8)` | Load value from memory address |
| 764 | `0x7e7734` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 765 | `0x7e7734` | **CAST** | `(unique, 0x10000428, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 766 | `0x7e7738` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 767 | `0x7e7738` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x7e7738` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x7e7738` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x7e7738` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x7e7738` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x7e7738` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x7e7738` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x7e7738` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x7e7738` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x7e7738` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x7e7738` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x7e7738` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x7e7738` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x7e7738` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x7e7738` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x7e7738` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x7e7738` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x7e7738` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x7e7738` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x7e7738` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x7e7738` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x7e7738` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x7e7738` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x7e7738` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x7e7738` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x7e7738` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x7e7738` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x7e7738` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x7e7738` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x7e7738` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x7e7744` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x1, 8)` | Direct function call |
| 798 | `0x7e7744` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x7e7744` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x7e7744` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x7e7744` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x7e7744` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x7e7744` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x7e7744` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x7e7744` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x7e7744` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x7e7744` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x7e7744` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x7e7744` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x7e7744` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x7e7744` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x7e7744` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x7e7744` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x7e7744` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x7e7744` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x7e7744` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x7e7744` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x7e7744` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x7e7744` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x7e7744` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x7e7744` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 822 | `0x7e7744` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 823 | `0x7e7744` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x7e7744` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x7e7744` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x7e7744` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x7e7744` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x7e7748` | **CALL** | `` | `(ram, 0x31ede0, 8)` | Direct function call |
| 829 | `0x7e7748` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x7e7748` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x7e7748` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x7e7748` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x7e7748` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x7e7748` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x7e7748` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x7e7748` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x7e7748` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x7e7748` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x7e7748` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x7e7748` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x7e7748` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x7e7748` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x7e7748` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x7e7748` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x7e7748` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x7e7748` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x7e7748` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x7e7748` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x7e7748` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x7e7748` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x7e7748` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x7e7748` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x7e7748` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x7e7748` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x7e7748` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x7e7748` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x7e7748` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x7e7748` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x7e774c` | **CALL** | `` | `(ram, 0x31b7b0, 8)` | Direct function call |
| 860 | `0x7e774c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x7e774c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x7e774c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 863 | `0x7e774c` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x7e774c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x7e774c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x7e774c` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x7e774c` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x7e774c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x7e774c` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x7e774c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x7e774c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x7e774c` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x7e774c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 874 | `0x7e774c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 875 | `0x7e774c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x7e774c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 877 | `0x7e774c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 878 | `0x7e774c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 879 | `0x7e774c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x7e774c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x7e774c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x7e774c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x7e774c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x7e774c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 885 | `0x7e774c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 886 | `0x7e774c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 887 | `0x7e774c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x7e774c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 889 | `0x7e774c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 890 | `0x7e7750` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 891 | `0x7e7754` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x23700, 8)` | Direct function call |
| 892 | `0x7e7754` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 893 | `0x7e7754` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 894 | `0x7e7754` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 895 | `0x7e7754` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x7e7754` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 897 | `0x7e7754` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 898 | `0x7e7754` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 899 | `0x7e7754` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 900 | `0x7e7754` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x7e7754` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 902 | `0x7e7754` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 903 | `0x7e7754` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 904 | `0x7e7754` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 905 | `0x7e7754` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 906 | `0x7e7754` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 907 | `0x7e7754` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 908 | `0x7e7754` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 909 | `0x7e7754` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 910 | `0x7e7754` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x7e7754` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x7e7754` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x7e7754` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 914 | `0x7e7754` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 915 | `0x7e7754` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 916 | `0x7e7754` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x7e7754` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x7e7754` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 919 | `0x7e7754` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 920 | `0x7e7754` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 921 | `0x7e7754` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 922 | `0x7e7768` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SUB | Integer subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| PIECE | Concatenate two values into a larger one |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CAST | Type cast without changing bit representation |
| FLOAT_MULT | Floating-point multiplication |
| INT_AND | Bitwise AND |
| INT_LEFT | Left bit shift |
| STORE | Store value to memory address |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| FLOAT_DIV | Floating-point division |
| FLOAT2FLOAT | P-code operation |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar2 | (register, 0x5000, 4) | ? | — | 523 | 2015 | 1492 |
| fVar2 | (register, 0x5000, 4) | ? | — | 504 | 2015 | 1511 |
| fVar2 | (register, 0x5000, 4) | ? | — | 2015 | 3057 | 1042 |
| fVar2 | (register, 0x5040, 4) | ? | — | 301 | 424 | 123 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 2016 | 2016 | 0 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 2016 | 2017 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 2017 | 2018 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 2018 | 2041 | 23 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 2019 | 2042 | 23 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 2020 | 3049 | 1029 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 2020 | 2021 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 2021 | 2022 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 2022 | 2023 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 2023 | 2042 | 19 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 2024 | 2042 | 18 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 2024 | 2025 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 2025 | 2026 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 2026 | 2027 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 2027 | 2041 | 14 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 2028 | 2041 | 13 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 2028 | 2029 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 2029 | 2030 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 2030 | 2031 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 2031 | 2032 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 2032 | 2040 | 8 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 2033 | 2040 | 7 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 2034 | 2040 | 6 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 2034 | 2035 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 2035 | 2036 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 2036 | 2037 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 2037 | 2038 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 2038 | 2038 | 0 |
| CVar3 | (VARIABLE, 0x0, 12) | ? | — | 180 | 678 | 498 |
| CVar3 | (VARIABLE, 0x0, 12) | ? | — | 193 | 682 | 489 |
| local_d0 | (stack, 0xffffffffffffff70, 8) | ? | — | 52 | 2696 | 2644 |
| local_d0 | (stack, 0xffffffffffffff70, 8) | ? | — | 2696 | 2719 | 23 |
| local_d0 | (stack, 0xffffffffffffff70, 8) | ? | — | 2697 | 2720 | 23 |
| local_d0 | (stack, 0xffffffffffffff70, 8) | ? | — | 2698 | 2699 | 1 |
| local_d0 | (stack, 0xffffffffffffff70, 8) | ? | — | 2699 | 2700 | 1 |
| local_d0 | (stack, 0xffffffffffffff70, 8) | ? | — | 2700 | 2701 | 1 |
| local_d0 | (stack, 0xffffffffffffff70, 8) | ? | — | 2701 | 2720 | 19 |
| local_d0 | (stack, 0xffffffffffffff70, 8) | ? | — | 2702 | 2720 | 18 |
| local_d0 | (stack, 0xffffffffffffff70, 8) | ? | — | 2702 | 2703 | 1 |
| local_d0 | (stack, 0xffffffffffffff70, 8) | ? | — | 2703 | 2704 | 1 |
| local_d0 | (stack, 0xffffffffffffff70, 8) | ? | — | 2704 | 2705 | 1 |
| local_d0 | (stack, 0xffffffffffffff70, 8) | ? | — | 2705 | 2719 | 14 |
| local_d0 | (stack, 0xffffffffffffff70, 8) | ? | — | 2706 | 2719 | 13 |
| local_d0 | (stack, 0xffffffffffffff70, 8) | ? | — | 2706 | 2707 | 1 |
| local_d0 | (stack, 0xffffffffffffff70, 8) | ? | — | 2707 | 2708 | 1 |
| local_d0 | (stack, 0xffffffffffffff70, 8) | ? | — | 2708 | 2709 | 1 |
| local_d0 | (stack, 0xffffffffffffff70, 8) | ? | — | 2709 | 2710 | 1 |
| local_d0 | (stack, 0xffffffffffffff70, 8) | ? | — | 2710 | 2718 | 8 |
| local_d0 | (stack, 0xffffffffffffff70, 8) | ? | — | 2711 | 2718 | 7 |
| local_d0 | (stack, 0xffffffffffffff70, 8) | ? | — | 2712 | 2718 | 6 |
| local_d0 | (stack, 0xffffffffffffff70, 8) | ? | — | 2712 | 2713 | 1 |
| local_d0 | (stack, 0xffffffffffffff70, 8) | ? | — | 2713 | 2714 | 1 |
| local_d0 | (stack, 0xffffffffffffff70, 8) | ? | — | 2714 | 2715 | 1 |
| local_d0 | (stack, 0xffffffffffffff70, 8) | ? | — | 2715 | 2716 | 1 |
| local_d0 | (stack, 0xffffffffffffff70, 8) | ? | — | 2716 | 2716 | 0 |
| value | (register, 0x4008, 8) | ? | — | 46 | 1129 | 1083 |
| value | (register, 0x4008, 8) | ? | — | 43 | 1129 | 1086 |
| value | (register, 0x4008, 8) | ? | — | 622 | 1129 | 507 |
| v2 | (register, 0x40a0, 8) | ? | — | 180 | 2980 | 2800 |
| local_120 | (stack, 0xffffffffffffff20, 8) | ? | — | 2394 | 2394 | 0 |
| local_120 | (stack, 0xffffffffffffff20, 8) | ? | — | 2394 | 2395 | 1 |
| local_120 | (stack, 0xffffffffffffff20, 8) | ? | — | 2395 | 2396 | 1 |
| local_120 | (stack, 0xffffffffffffff20, 8) | ? | — | 2396 | 2419 | 23 |
| local_120 | (stack, 0xffffffffffffff20, 8) | ? | — | 96 | 2397 | 2301 |
| local_120 | (stack, 0xffffffffffffff20, 8) | ? | — | 2397 | 2420 | 23 |
| local_120 | (stack, 0xffffffffffffff20, 8) | ? | — | 2398 | 2399 | 1 |
| local_120 | (stack, 0xffffffffffffff20, 8) | ? | — | 2399 | 2400 | 1 |
| local_120 | (stack, 0xffffffffffffff20, 8) | ? | — | 2400 | 2401 | 1 |
| local_120 | (stack, 0xffffffffffffff20, 8) | ? | — | 2401 | 2420 | 19 |
| local_120 | (stack, 0xffffffffffffff20, 8) | ? | — | 2402 | 2420 | 18 |
| local_120 | (stack, 0xffffffffffffff20, 8) | ? | — | 2402 | 2403 | 1 |
| local_120 | (stack, 0xffffffffffffff20, 8) | ? | — | 2403 | 2404 | 1 |
| local_120 | (stack, 0xffffffffffffff20, 8) | ? | — | 2404 | 2405 | 1 |
| local_120 | (stack, 0xffffffffffffff20, 8) | ? | — | 2405 | 2419 | 14 |
| local_120 | (stack, 0xffffffffffffff20, 8) | ? | — | 2406 | 2419 | 13 |
| local_120 | (stack, 0xffffffffffffff20, 8) | ? | — | 2406 | 2407 | 1 |
| local_120 | (stack, 0xffffffffffffff20, 8) | ? | — | 2407 | 2408 | 1 |
| local_120 | (stack, 0xffffffffffffff20, 8) | ? | — | 2408 | 2409 | 1 |
| local_120 | (stack, 0xffffffffffffff20, 8) | ? | — | 2409 | 2410 | 1 |
| local_120 | (stack, 0xffffffffffffff20, 8) | ? | — | 2410 | 2418 | 8 |
| local_120 | (stack, 0xffffffffffffff20, 8) | ? | — | 2411 | 2418 | 7 |
| local_120 | (stack, 0xffffffffffffff20, 8) | ? | — | 2412 | 2418 | 6 |
| local_120 | (stack, 0xffffffffffffff20, 8) | ? | — | 2412 | 2413 | 1 |
| local_120 | (stack, 0xffffffffffffff20, 8) | ? | — | 2413 | 2414 | 1 |
| local_120 | (stack, 0xffffffffffffff20, 8) | ? | — | 2414 | 2415 | 1 |
| local_120 | (stack, 0xffffffffffffff20, 8) | ? | — | 2415 | 2416 | 1 |
| local_120 | (stack, 0xffffffffffffff20, 8) | ? | — | 2416 | 2416 | 0 |
| uVar1 | (unique, 0x4a500, 2) | ? | — | 329 | 1981 | 1652 |
| uVar1 | (unique, 0x4a500, 2) | ? | — | 70 | 1981 | 1911 |
| uVar1 | (unique, 0x4a500, 2) | ? | — | 298 | 1981 | 1683 |
| local_130 | (register, 0x5000, 4) | ? | — | 682 | 2077 | 1395 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 2070 | 2070 | 0 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 2070 | 2071 | 1 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 2071 | 2072 | 1 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 2072 | 2095 | 23 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 2073 | 2096 | 23 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 225 | 2096 | 1871 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 2078 | 2096 | 18 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 2078 | 2079 | 1 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 2079 | 2080 | 1 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 2080 | 2081 | 1 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 2081 | 2095 | 14 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 2082 | 2095 | 13 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 2082 | 2083 | 1 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 2083 | 2084 | 1 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 2084 | 2085 | 1 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 2085 | 2086 | 1 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 2086 | 2094 | 8 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 2087 | 2094 | 7 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 2088 | 2094 | 6 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 2088 | 2089 | 1 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 2089 | 2090 | 1 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 2090 | 2091 | 1 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 2091 | 2092 | 1 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 2092 | 2092 | 0 |
| local_80 | (register, 0x5000, 4) | ? | — | 678 | 2753 | 2075 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2748 | 2748 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2748 | 2749 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2749 | 2750 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2750 | 2773 | 23 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2751 | 2774 | 23 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2753 | 2754 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2754 | 2755 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 221 | 2774 | 2553 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2756 | 2774 | 18 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2756 | 2757 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2757 | 2758 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2758 | 2759 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2759 | 2773 | 14 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2760 | 2773 | 13 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2760 | 2761 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2761 | 2762 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2762 | 2763 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2763 | 2764 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2764 | 2772 | 8 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2765 | 2772 | 7 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2766 | 2772 | 6 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2766 | 2767 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2767 | 2768 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2768 | 2769 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2769 | 2770 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2770 | 2770 | 0 |
| this | (register, 0x4000, 8) | ? | — | 2972 | 3052 | 80 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | C3dMarker * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar2 | (register, 0x5000, 4) | 0x7e76e8 | FLOAT_DIV@0x7e76f0 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | 0x7e75d4 | INDIRECT@0x7e75e0 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | 0x7e7604 | INDIRECT@0x7e769c |
| local_140 | (stack, 0xfffffffffffffec0, 8) | 0x7e7730 | INDIRECT@0x7e7738 |
| local_d0 | (stack, 0xffffffffffffff70, 8) | 0x7e75d4 | INDIRECT@0x7e75e0 |
| local_d0 | (stack, 0xffffffffffffff70, 8) | 0x7e7604 | INDIRECT@0x7e769c |
| local_d0 | (stack, 0xffffffffffffff70, 8) | 0x7e7730 | INDIRECT@0x7e7738 |
| value | (register, 0x4008, 8) | 0x7e74e0 | CALL@0x7e74e0 |
| local_120 | (stack, 0xffffffffffffff20, 8) | 0x7e75d4 | INDIRECT@0x7e75e0 |
| local_120 | (stack, 0xffffffffffffff20, 8) | 0x7e7604 | INDIRECT@0x7e769c |
| local_120 | (stack, 0xffffffffffffff20, 8) | 0x7e7730 | INDIRECT@0x7e7738 |
| uVar1 | (unique, 0x4a500, 2) | 0x7e7604 | INT_EQUAL@0x7e7614 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | 0x7e75d4 | INDIRECT@0x7e75e0 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | 0x7e7604 | INDIRECT@0x7e769c |
| local_130 | (stack, 0xfffffffffffffed0, 4) | 0x7e7730 | INDIRECT@0x7e7738 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x7e75d4 | INDIRECT@0x7e75e0 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x7e7604 | INDIRECT@0x7e769c |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x7e7730 | INDIRECT@0x7e7738 |

### SSA Def-Use Graph

Nodes: 147 | Edges: 333

## Decompiler AST

Nodes: 1867 | Edges: 1866

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7e74a4 | — |
| block_1 | BlockNode | B1 | 0x7e74c4 | — |
| block_2 | BlockNode | B2 | 0x7e74dc | — |
| block_3 | BlockNode | B3 | 0x7e74d4 | — |
| block_4 | BlockNode | B4 | 0x7e74e0 | — |
| block_5 | BlockNode | B5 | 0x7e7514 | — |
| block_6 | BlockNode | B6 | 0x7e7534 | — |
| block_7 | BlockNode | B7 | 0x7e7540 | — |
| block_8 | BlockNode | B8 | 0x7e7550 | — |
| block_9 | BlockNode | B9 | 0x7e75d4 | — |
| block_10 | BlockNode | B10 | 0x7e7604 | — |
| block_11 | BlockNode | B11 | 0x7e767c | — |
| block_12 | BlockNode | B12 | 0x7e7698 | — |
| block_13 | BlockNode | B13 | 0x7e76b8 | — |
| block_14 | BlockNode | B14 | 0x7e76e0 | — |
| block_15 | BlockNode | B15 | 0x7e76cc | — |
| block_16 | BlockNode | B16 | 0x7e76e8 | — |
| block_17 | BlockNode | B17 | 0x7e7724 | — |
| block_18 | BlockNode | B18 | 0x7e7730 | — |
| block_19 | BlockNode | B19 | 0x7e7758 | — |
| stmt_0 | StmtNode | assignment | 0x7e74a4 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xfffffffffffffec0, 8) | — | — |
| stmt_2 | StmtNode | load | 0x7e74bc | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7e74bc | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7e74c0 | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x7e74c0 | 4 |
| expr_9 | ExprNode | None (ram, 0x7e7758, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | load | 0x7e74c4 | 5 |
| expr_11 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7e74c4 | 6 |
| expr_13 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7e74cc | 7 |
| expr_15 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x1, 2) | — | — |
| stmt_16 | StmtNode | branch | 0x7e74d0 | 8 |
| expr_17 | ExprNode | None (ram, 0x7e74dc, 1), (register, 0x108, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x7e74d4 | 9 |
| expr_19 | ExprNode | (register, 0x4008, 8) (const, 0x1, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x7e74d8 | 10 |
| expr_21 | ExprNode | None (ram, 0x7e74e0, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x7e74dc | 11 |
| expr_23 | ExprNode | (register, 0x4008, 8) (const, 0x2, 8) | — | — |
| stmt_24 | StmtNode | call | 0x7e74e0 | 12 |
| expr_25 | ExprNode | None (ram, 0x321f40, 8), (const, 0x14, 4), (register, 0x4008, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7e74e0 | 13 |
| expr_27 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7e74e0 | 14 |
| expr_29 | ExprNode | (stack, 0xfffffffffffffec0, 8) (stack, 0xfffffffffffffec0, 8), (const, 0x2e, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7e74e0 | 15 |
| expr_31 | ExprNode | (stack, 0xfffffffffffffec8, 4) (stack, 0xfffffffffffffec8, 4), (const, 0x2e, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7e74e0 | 16 |
| expr_33 | ExprNode | (stack, 0xfffffffffffffed0, 4) (stack, 0xfffffffffffffed0, 4), (const, 0x2e, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7e74e0 | 17 |
| expr_35 | ExprNode | (stack, 0xfffffffffffffed4, 4) (stack, 0xfffffffffffffed4, 4), (const, 0x2e, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7e74e0 | 18 |
| expr_37 | ExprNode | (stack, 0xfffffffffffffed8, 4) (stack, 0xfffffffffffffed8, 4), (const, 0x2e, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7e74e0 | 19 |
| expr_39 | ExprNode | (stack, 0xfffffffffffffee0, 4) (stack, 0xfffffffffffffee0, 4), (const, 0x2e, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7e74e0 | 20 |
| expr_41 | ExprNode | (stack, 0xfffffffffffffee4, 4) (stack, 0xfffffffffffffee4, 4), (const, 0x2e, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7e74e0 | 21 |
| expr_43 | ExprNode | (stack, 0xfffffffffffffee8, 4) (stack, 0xfffffffffffffee8, 4), (const, 0x2e, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7e74e0 | 22 |
| expr_45 | ExprNode | (stack, 0xfffffffffffffef0, 4) (stack, 0xfffffffffffffef0, 4), (const, 0x2e, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7e74e0 | 23 |
| expr_47 | ExprNode | (stack, 0xfffffffffffffef4, 4) (stack, 0xfffffffffffffef4, 4), (const, 0x2e, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7e74e0 | 24 |
| expr_49 | ExprNode | (stack, 0xfffffffffffffef8, 4) (stack, 0xfffffffffffffef8, 4), (const, 0x2e, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7e74e0 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffff00, 4) (stack, 0xffffffffffffff00, 4), (const, 0x2e, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7e74e0 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffff04, 4) (stack, 0xffffffffffffff04, 4), (const, 0x2e, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7e74e0 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (const, 0x2e, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7e74e0 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0x2e, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7e74e0 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x2e, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7e74e0 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0x2e, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7e74e0 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (const, 0x2e, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7e74e0 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x2e, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7e74e0 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x2e, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7e74e0 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x2e, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7e74e0 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x2e, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7e74e0 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x2e, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7e74e0 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x2e, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7e74e0 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x2e, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7e74e0 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x2e, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7e74e0 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x2e, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7e74e0 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x2e, 4) | — | — |
| stmt_84 | StmtNode | call | 0x7e74e8 | 42 |
| expr_85 | ExprNode | None (ram, 0x326b30, 8), (unique, 0x100003e0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7e74e8 | 43 |
| expr_87 | ExprNode | (stack, 0xfffffffffffffec0, 8) (stack, 0xfffffffffffffec0, 8), (const, 0x31, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7e74e8 | 44 |
| expr_89 | ExprNode | (stack, 0xfffffffffffffec8, 4) (stack, 0xfffffffffffffec8, 4), (const, 0x31, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7e74e8 | 45 |
| expr_91 | ExprNode | (stack, 0xfffffffffffffed0, 4) (stack, 0xfffffffffffffed0, 4), (const, 0x31, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7e74e8 | 46 |
| expr_93 | ExprNode | (stack, 0xfffffffffffffed4, 4) (stack, 0xfffffffffffffed4, 4), (const, 0x31, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7e74e8 | 47 |
| expr_95 | ExprNode | (stack, 0xfffffffffffffed8, 4) (stack, 0xfffffffffffffed8, 4), (const, 0x31, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7e74e8 | 48 |
| expr_97 | ExprNode | (stack, 0xfffffffffffffee0, 4) (stack, 0xfffffffffffffee0, 4), (const, 0x31, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7e74e8 | 49 |
| expr_99 | ExprNode | (stack, 0xfffffffffffffee4, 4) (stack, 0xfffffffffffffee4, 4), (const, 0x31, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7e74e8 | 50 |
| expr_101 | ExprNode | (stack, 0xfffffffffffffee8, 4) (stack, 0xfffffffffffffee8, 4), (const, 0x31, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7e74e8 | 51 |
| expr_103 | ExprNode | (stack, 0xfffffffffffffef0, 4) (stack, 0xfffffffffffffef0, 4), (const, 0x31, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7e74e8 | 52 |
| expr_105 | ExprNode | (stack, 0xfffffffffffffef4, 4) (stack, 0xfffffffffffffef4, 4), (const, 0x31, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7e74e8 | 53 |
| expr_107 | ExprNode | (stack, 0xfffffffffffffef8, 4) (stack, 0xfffffffffffffef8, 4), (const, 0x31, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7e74e8 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffff00, 4) (stack, 0xffffffffffffff00, 4), (const, 0x31, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x7e74e8 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffff04, 4) (stack, 0xffffffffffffff04, 4), (const, 0x31, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7e74e8 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (const, 0x31, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7e74e8 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0x31, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7e74e8 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x31, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7e74e8 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0x31, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7e74e8 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (const, 0x31, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7e74e8 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x31, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7e74e8 | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x31, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7e74e8 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x31, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7e74e8 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x31, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7e74e8 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x31, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7e74e8 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x31, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7e74e8 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x31, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7e74e8 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x31, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7e74e8 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x31, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7e74e8 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x31, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7e74e8 | 71 |
| expr_143 | ExprNode | (unique, 0x100003e0, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7e74ec | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffff70, 8) (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x7e74f0 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffff78, 4) (const, 0x0, 4) | — | — |
| stmt_148 | StmtNode | load | 0x7e74f4 | 74 |
| expr_149 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x7e74f4 | 75 |
| expr_151 | ExprNode | (unique, 0x1000018f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x7e74f4 | 76 |
| expr_153 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000018f, 8), (const, 0x40, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x7e74f8 | 77 |
| expr_155 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | — | — |
| stmt_156 | StmtNode | call | 0x7e7500 | 78 |
| expr_157 | ExprNode | None (ram, 0x32fee0, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (const,... | — | — |
| stmt_158 | StmtNode | assignment | 0x7e7500 | 79 |
| expr_159 | ExprNode | (stack, 0xfffffffffffffec0, 8) (stack, 0xfffffffffffffec0, 8), (const, 0x44, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x7e7500 | 80 |
| expr_161 | ExprNode | (stack, 0xfffffffffffffec8, 4) (stack, 0xfffffffffffffec8, 4), (const, 0x44, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x7e7500 | 81 |
| expr_163 | ExprNode | (stack, 0xfffffffffffffed0, 4) (stack, 0xfffffffffffffed0, 4), (const, 0x44, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x7e7500 | 82 |
| expr_165 | ExprNode | (stack, 0xfffffffffffffed4, 4) (stack, 0xfffffffffffffed4, 4), (const, 0x44, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x7e7500 | 83 |
| expr_167 | ExprNode | (stack, 0xfffffffffffffed8, 4) (stack, 0xfffffffffffffed8, 4), (const, 0x44, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x7e7500 | 84 |
| expr_169 | ExprNode | (stack, 0xfffffffffffffee0, 4) (stack, 0xfffffffffffffee0, 4), (const, 0x44, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x7e7500 | 85 |
| expr_171 | ExprNode | (stack, 0xfffffffffffffee4, 4) (stack, 0xfffffffffffffee4, 4), (const, 0x44, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x7e7500 | 86 |
| expr_173 | ExprNode | (stack, 0xfffffffffffffee8, 4) (stack, 0xfffffffffffffee8, 4), (const, 0x44, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x7e7500 | 87 |
| expr_175 | ExprNode | (stack, 0xfffffffffffffef0, 4) (stack, 0xfffffffffffffef0, 4), (const, 0x44, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x7e7500 | 88 |
| expr_177 | ExprNode | (stack, 0xfffffffffffffef4, 4) (stack, 0xfffffffffffffef4, 4), (const, 0x44, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x7e7500 | 89 |
| expr_179 | ExprNode | (stack, 0xfffffffffffffef8, 4) (stack, 0xfffffffffffffef8, 4), (const, 0x44, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x7e7500 | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffff00, 4) (stack, 0xffffffffffffff00, 4), (const, 0x44, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x7e7500 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffff04, 4) (stack, 0xffffffffffffff04, 4), (const, 0x44, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x7e7500 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (const, 0x44, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x7e7500 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0x44, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x7e7500 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x44, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x7e7500 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0x44, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x7e7500 | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (const, 0x44, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x7e7500 | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x44, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x7e7500 | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x44, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x7e7500 | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x44, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x7e7500 | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x44, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x7e7500 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x44, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x7e7500 | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x44, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x7e7500 | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x44, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x7e7500 | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x44, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x7e7500 | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x44, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x7e7500 | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x44, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x7e7500 | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x44, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x7e7500 | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x44, 4) | — | — |
| stmt_218 | StmtNode | load | 0x7e7504 | 109 |
| expr_219 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x7e7504 | 110 |
| expr_221 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x7e7508 | 111 |
| expr_223 | ExprNode | (unique, 0x78c00, 4) (register, 0x4040, 4), (const, 0x3, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x7e7508 | 112 |
| expr_225 | ExprNode | (register, 0x4040, 4) (unique, 0x4a500, 2) | — | — |
| stmt_226 | StmtNode | assignment | 0x7e7510 | 113 |
| expr_227 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x2, 4) | — | — |
| stmt_228 | StmtNode | branch | 0x7e7510 | 114 |
| expr_229 | ExprNode | None (ram, 0x7e7604, 1), (unique, 0x1d00, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x7e7514 | 115 |
| expr_231 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffee0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x7e7518 | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffff20, 8) (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x7e751c | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffff28, 4) (const, 0x0, 4) | — | — |
| stmt_236 | StmtNode | call | 0x7e7520 | 118 |
| expr_237 | ExprNode | None (ram, 0x32e580, 8), (unique, 0x23700, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x7e7520 | 119 |
| expr_239 | ExprNode | (stack, 0xfffffffffffffec0, 8) (stack, 0xfffffffffffffec0, 8), (const, 0x65, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x7e7520 | 120 |
| expr_241 | ExprNode | (stack, 0xfffffffffffffec8, 4) (stack, 0xfffffffffffffec8, 4), (const, 0x65, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x7e7520 | 121 |
| expr_243 | ExprNode | (stack, 0xfffffffffffffed0, 4) (stack, 0xfffffffffffffed0, 4), (const, 0x65, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x7e7520 | 122 |
| expr_245 | ExprNode | (stack, 0xfffffffffffffed4, 4) (stack, 0xfffffffffffffed4, 4), (const, 0x65, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x7e7520 | 123 |
| expr_247 | ExprNode | (stack, 0xfffffffffffffed8, 4) (stack, 0xfffffffffffffed8, 4), (const, 0x65, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x7e7520 | 124 |
| expr_249 | ExprNode | (stack, 0xfffffffffffffee0, 4) (stack, 0xfffffffffffffee0, 4), (const, 0x65, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x7e7520 | 125 |
| expr_251 | ExprNode | (stack, 0xfffffffffffffee4, 4) (stack, 0xfffffffffffffee4, 4), (const, 0x65, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x7e7520 | 126 |
| expr_253 | ExprNode | (stack, 0xfffffffffffffee8, 4) (stack, 0xfffffffffffffee8, 4), (const, 0x65, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x7e7520 | 127 |
| expr_255 | ExprNode | (stack, 0xfffffffffffffef0, 4) (stack, 0xfffffffffffffef0, 4), (const, 0x65, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x7e7520 | 128 |
| expr_257 | ExprNode | (stack, 0xfffffffffffffef4, 4) (stack, 0xfffffffffffffef4, 4), (const, 0x65, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x7e7520 | 129 |
| expr_259 | ExprNode | (stack, 0xfffffffffffffef8, 4) (stack, 0xfffffffffffffef8, 4), (const, 0x65, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x7e7520 | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffff00, 4) (stack, 0xffffffffffffff00, 4), (const, 0x65, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x7e7520 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffff04, 4) (stack, 0xffffffffffffff04, 4), (const, 0x65, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x7e7520 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (const, 0x65, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x7e7520 | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0x65, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x7e7520 | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x65, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x7e7520 | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0x65, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x7e7520 | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (const, 0x65, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x7e7520 | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x65, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x7e7520 | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x65, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x7e7520 | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x65, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x7e7520 | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x65, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x7e7520 | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x65, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x7e7520 | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x65, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x7e7520 | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x65, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x7e7520 | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x65, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x7e7520 | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x65, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x7e7520 | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x65, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x7e7520 | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x65, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x7e7520 | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x65, 4) | — | — |
| stmt_298 | StmtNode | load | 0x7e7528 | 149 |
| expr_299 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000030f, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x7e7528 | 150 |
| expr_301 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x7e7528 | 151 |
| expr_303 | ExprNode | (unique, 0x100001bf, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x7e7528 | 152 |
| expr_305 | ExprNode | (unique, 0x1000030f, 8) (unique, 0x100001bf, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x7e752c | 153 |
| expr_307 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_308 | StmtNode | branch | 0x7e7530 | 154 |
| expr_309 | ExprNode | None (ram, 0x7e7550, 1), (register, 0x101, 1) | — | — |
| stmt_310 | StmtNode | load | 0x7e7534 | 155 |
| expr_311 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x7e7534 | 156 |
| expr_313 | ExprNode | (unique, 0x100001c7, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x7e7534 | 157 |
| expr_315 | ExprNode | (unique, 0x10000317, 8) (unique, 0x100001c7, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x7e7534 | 158 |
| expr_317 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000317, 8), (const, 0x4, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x7e7538 | 159 |
| expr_319 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_320 | StmtNode | branch | 0x7e753c | 160 |
| expr_321 | ExprNode | None (ram, 0x7e7550, 1), (register, 0x101, 1) | — | — |
| stmt_322 | StmtNode | load | 0x7e7540 | 161 |
| expr_323 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x7e7540 | 162 |
| expr_325 | ExprNode | (unique, 0x100001d7, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x7e7540 | 163 |
| expr_327 | ExprNode | (unique, 0x10000327, 8) (unique, 0x100001d7, 8), (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x7e7540 | 164 |
| expr_329 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000327, 8), (const, 0x8, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x7e7548 | 165 |
| expr_331 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x3f800000, 4) | — | — |
| stmt_332 | StmtNode | branch | 0x7e754c | 166 |
| expr_333 | ExprNode | None (ram, 0x7e75d4, 1), (register, 0x101, 1) | — | — |
| stmt_334 | StmtNode | assignment | 0x7e755c | 167 |
| expr_335 | ExprNode | (stack, 0xfffffffffffffec0, 8) (stack, 0xfffffffffffffec4, 4), (stack, 0xffff... | — | — |
| stmt_336 | StmtNode | assignment | 0x7e755c | 168 |
| expr_337 | ExprNode | (stack, 0xfffffffffffffec0, 4) (const, 0x0, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x7e755c | 169 |
| expr_339 | ExprNode | (stack, 0xfffffffffffffec4, 4) (const, 0x0, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x7e7560 | 170 |
| expr_341 | ExprNode | (stack, 0xfffffffffffffec8, 4) (const, 0x3f800000, 4) | — | — |
| stmt_342 | StmtNode | call | 0x7e7564 | 171 |
| expr_343 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31aad0, 8), (unique, 0x100003e8, 8), (register, 0... | — | — |
| stmt_344 | StmtNode | assignment | 0x7e7564 | 172 |
| expr_345 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x7e7564 | 173 |
| expr_347 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x7e7564 | 174 |
| expr_349 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x7e7564 | 175 |
| expr_351 | ExprNode | (stack, 0xfffffffffffffec0, 8) (stack, 0xfffffffffffffec0, 8), (const, 0xb4, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x7e7564 | 176 |
| expr_353 | ExprNode | (stack, 0xfffffffffffffec8, 4) (stack, 0xfffffffffffffec8, 4), (const, 0xb4, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x7e7564 | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0xb4, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x7e7564 | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0xb4, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x7e7564 | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0xb4, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x7e7564 | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (const, 0xb4, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x7e7564 | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0xb4, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x7e7564 | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0xb4, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x7e7564 | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0xb4, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x7e7564 | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0xb4, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x7e7564 | 185 |
| expr_371 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0xb4, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x7e7564 | 186 |
| expr_373 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0xb4, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x7e7564 | 187 |
| expr_375 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0xb4, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x7e7564 | 188 |
| expr_377 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0xb4, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x7e7564 | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0xb4, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x7e7564 | 190 |
| expr_381 | ExprNode | (unique, 0x100003e8, 8) (register, 0x8, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x7e7568 | 191 |
| expr_383 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_384 | StmtNode | call | 0x7e7574 | 192 |
| expr_385 | ExprNode | None (ram, 0x32b8a0, 8), (unique, 0x100003f0, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x7e7574 | 193 |
| expr_387 | ExprNode | (stack, 0xfffffffffffffec0, 8) (stack, 0xfffffffffffffec0, 8), (const, 0xbd, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x7e7574 | 194 |
| expr_389 | ExprNode | (stack, 0xfffffffffffffec8, 4) (stack, 0xfffffffffffffec8, 4), (const, 0xbd, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x7e7574 | 195 |
| expr_391 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0xbd, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x7e7574 | 196 |
| expr_393 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0xbd, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x7e7574 | 197 |
| expr_395 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0xbd, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x7e7574 | 198 |
| expr_397 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (const, 0xbd, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x7e7574 | 199 |
| expr_399 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0xbd, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x7e7574 | 200 |
| expr_401 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0xbd, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x7e7574 | 201 |
| expr_403 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0xbd, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x7e7574 | 202 |
| expr_405 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0xbd, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x7e7574 | 203 |
| expr_407 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0xbd, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x7e7574 | 204 |
| expr_409 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0xbd, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x7e7574 | 205 |
| expr_411 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0xbd, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x7e7574 | 206 |
| expr_413 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0xbd, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x7e7574 | 207 |
| expr_415 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0xbd, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x7e7574 | 208 |
| expr_417 | ExprNode | (stack, 0xffffffffffffff80, 4) (register, 0x5000, 4), (const, 0xbd, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x7e7574 | 209 |
| expr_419 | ExprNode | (stack, 0xffffffffffffff84, 4) (register, 0x5020, 4), (const, 0xbd, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x7e7574 | 210 |
| expr_421 | ExprNode | (stack, 0xffffffffffffff88, 4) (register, 0x5040, 4), (const, 0xbd, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x7e7574 | 211 |
| expr_423 | ExprNode | (unique, 0x100003f0, 8) (register, 0x4000, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x7e7578 | 212 |
| expr_425 | ExprNode | (register, 0x4008, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_426 | StmtNode | call | 0x7e7580 | 213 |
| expr_427 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31aad0, 8), (register, 0x40a0, 8), (unique, 0x100... | — | — |
| stmt_428 | StmtNode | assignment | 0x7e7580 | 214 |
| expr_429 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x7e7580 | 215 |
| expr_431 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x7e7580 | 216 |
| expr_433 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x7e7580 | 217 |
| expr_435 | ExprNode | (stack, 0xfffffffffffffec0, 8) (stack, 0xfffffffffffffec0, 8), (const, 0xc1, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x7e7580 | 218 |
| expr_437 | ExprNode | (stack, 0xfffffffffffffec8, 4) (stack, 0xfffffffffffffec8, 4), (const, 0xc1, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x7e7580 | 219 |
| expr_439 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0xc1, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x7e7580 | 220 |
| expr_441 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0xc1, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x7e7580 | 221 |
| expr_443 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0xc1, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x7e7580 | 222 |
| expr_445 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (const, 0xc1, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x7e7580 | 223 |
| expr_447 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0xc1, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x7e7580 | 224 |
| expr_449 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0xc1, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x7e7580 | 225 |
| expr_451 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0xc1, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x7e7580 | 226 |
| expr_453 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0xc1, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x7e7580 | 227 |
| expr_455 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0xc1, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x7e7580 | 228 |
| expr_457 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0xc1, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x7e7580 | 229 |
| expr_459 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0xc1, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x7e7580 | 230 |
| expr_461 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0xc1, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x7e7580 | 231 |
| expr_463 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0xc1, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x7e7580 | 232 |
| expr_465 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0xc1, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x7e7580 | 233 |
| expr_467 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0xc1, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x7e7580 | 234 |
| expr_469 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0xc1, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x7e7580 | 235 |
| expr_471 | ExprNode | (unique, 0x100003f8, 8) (register, 0x4008, 8) | — | — |
| stmt_472 | StmtNode | assignment | 0x7e7584 | 236 |
| expr_473 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffed0, 8) | — | — |
| stmt_474 | StmtNode | call | 0x7e7590 | 237 |
| expr_475 | ExprNode | None (ram, 0x32b8a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_476 | StmtNode | assignment | 0x7e7590 | 238 |
| expr_477 | ExprNode | (stack, 0xfffffffffffffec0, 8) (stack, 0xfffffffffffffec0, 8), (const, 0xd0, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x7e7590 | 239 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7e74a4 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffec0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xfffffffffffffec0, 8) | inferred |
| 1 | 0x7e74bc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x7e74bc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 3 | 0x7e74c0 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 4 | 0x7e74c0 | if ((unique, 0x31600, 1)) goto (ram, 0x7e7758, 1) |  | (ram, 0x7e7758, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x7e74c4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 6 | 0x7e74c4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 7 | 0x7e74cc | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x1, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x1, 2) | inferred |
| 8 | 0x7e74d0 | if ((register, 0x108, 1)) goto (ram, 0x7e74dc, 1) |  | (ram, 0x7e74dc, 1), (register, 0x108, 1) | inferred |
| 9 | 0x7e74d4 | (register, 0x4008, 8) = copy((const, 0x1, 8)) | (register, 0x4008, 8) | (const, 0x1, 8) | inferred |
| 10 | 0x7e74d8 | branch((ram, 0x7e74e0, 1)) |  | (ram, 0x7e74e0, 1) | inferred |
| 11 | 0x7e74dc | (register, 0x4008, 8) = copy((const, 0x2, 8)) | (register, 0x4008, 8) | (const, 0x2, 8) | inferred |
| 12 | 0x7e74e0 | (ram, 0x321f40, 8)((const, 0x14, 4), (register, 0x4008, 8)) |  | (ram, 0x321f40, 8), (const, 0x14, 4), (register, 0x4008, 8) | inferred |
| 13 | 0x7e74e0 | (register, 0x4008, 8) = phi((register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 14 | 0x7e74e0 | (stack, 0xfffffffffffffec0, 8) = indirect((stack, 0xfffffffffffffec0, 8), (const, 0x2e, 4)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (const, 0x2e, 4) | inferred |
| 15 | 0x7e74e0 | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0x2e, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0x2e, 4) | inferred |
| 16 | 0x7e74e0 | (stack, 0xfffffffffffffed0, 4) = indirect((stack, 0xfffffffffffffed0, 4), (const, 0x2e, 4)) | (stack, 0xfffffffffffffed0, 4) | (stack, 0xfffffffffffffed0, 4), (const, 0x2e, 4) | inferred |
| 17 | 0x7e74e0 | (stack, 0xfffffffffffffed4, 4) = indirect((stack, 0xfffffffffffffed4, 4), (const, 0x2e, 4)) | (stack, 0xfffffffffffffed4, 4) | (stack, 0xfffffffffffffed4, 4), (const, 0x2e, 4) | inferred |
| 18 | 0x7e74e0 | (stack, 0xfffffffffffffed8, 4) = indirect((stack, 0xfffffffffffffed8, 4), (const, 0x2e, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (const, 0x2e, 4) | inferred |
| 19 | 0x7e74e0 | (stack, 0xfffffffffffffee0, 4) = indirect((stack, 0xfffffffffffffee0, 4), (const, 0x2e, 4)) | (stack, 0xfffffffffffffee0, 4) | (stack, 0xfffffffffffffee0, 4), (const, 0x2e, 4) | inferred |
| 20 | 0x7e74e0 | (stack, 0xfffffffffffffee4, 4) = indirect((stack, 0xfffffffffffffee4, 4), (const, 0x2e, 4)) | (stack, 0xfffffffffffffee4, 4) | (stack, 0xfffffffffffffee4, 4), (const, 0x2e, 4) | inferred |
| 21 | 0x7e74e0 | (stack, 0xfffffffffffffee8, 4) = indirect((stack, 0xfffffffffffffee8, 4), (const, 0x2e, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (const, 0x2e, 4) | inferred |
| 22 | 0x7e74e0 | (stack, 0xfffffffffffffef0, 4) = indirect((stack, 0xfffffffffffffef0, 4), (const, 0x2e, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (const, 0x2e, 4) | inferred |
| 23 | 0x7e74e0 | (stack, 0xfffffffffffffef4, 4) = indirect((stack, 0xfffffffffffffef4, 4), (const, 0x2e, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (const, 0x2e, 4) | inferred |
| 24 | 0x7e74e0 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x2e, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x2e, 4) | inferred |
| 25 | 0x7e74e0 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x2e, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x2e, 4) | inferred |
| 26 | 0x7e74e0 | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x2e, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x2e, 4) | inferred |
| 27 | 0x7e74e0 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x2e, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x2e, 4) | inferred |
| 28 | 0x7e74e0 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x2e, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x2e, 4) | inferred |
| 29 | 0x7e74e0 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x2e, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x2e, 4) | inferred |
| 30 | 0x7e74e0 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x2e, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x2e, 4) | inferred |
| 31 | 0x7e74e0 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x2e, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x2e, 4) | inferred |
| 32 | 0x7e74e0 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x2e, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x2e, 4) | inferred |
| 33 | 0x7e74e0 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x2e, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x2e, 4) | inferred |
| 34 | 0x7e74e0 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x2e, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x2e, 4) | inferred |
| 35 | 0x7e74e0 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x2e, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x2e, 4) | inferred |
| 36 | 0x7e74e0 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x2e, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x2e, 4) | inferred |
| 37 | 0x7e74e0 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x2e, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x2e, 4) | inferred |
| 38 | 0x7e74e0 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x2e, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x2e, 4) | inferred |
| 39 | 0x7e74e0 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x2e, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x2e, 4) | inferred |
| 40 | 0x7e74e0 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x2e, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x2e, 4) | inferred |
| 41 | 0x7e74e0 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x2e, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x2e, 4) | inferred |
| 42 | 0x7e74e8 | (ram, 0x326b30, 8)((unique, 0x100003e0, 8)) |  | (ram, 0x326b30, 8), (unique, 0x100003e0, 8) | inferred |
| 43 | 0x7e74e8 | (stack, 0xfffffffffffffec0, 8) = indirect((stack, 0xfffffffffffffec0, 8), (const, 0x31, 4)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (const, 0x31, 4) | inferred |
| 44 | 0x7e74e8 | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0x31, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0x31, 4) | inferred |
| 45 | 0x7e74e8 | (stack, 0xfffffffffffffed0, 4) = indirect((stack, 0xfffffffffffffed0, 4), (const, 0x31, 4)) | (stack, 0xfffffffffffffed0, 4) | (stack, 0xfffffffffffffed0, 4), (const, 0x31, 4) | inferred |
| 46 | 0x7e74e8 | (stack, 0xfffffffffffffed4, 4) = indirect((stack, 0xfffffffffffffed4, 4), (const, 0x31, 4)) | (stack, 0xfffffffffffffed4, 4) | (stack, 0xfffffffffffffed4, 4), (const, 0x31, 4) | inferred |
| 47 | 0x7e74e8 | (stack, 0xfffffffffffffed8, 4) = indirect((stack, 0xfffffffffffffed8, 4), (const, 0x31, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (const, 0x31, 4) | inferred |
| 48 | 0x7e74e8 | (stack, 0xfffffffffffffee0, 4) = indirect((stack, 0xfffffffffffffee0, 4), (const, 0x31, 4)) | (stack, 0xfffffffffffffee0, 4) | (stack, 0xfffffffffffffee0, 4), (const, 0x31, 4) | inferred |
| 49 | 0x7e74e8 | (stack, 0xfffffffffffffee4, 4) = indirect((stack, 0xfffffffffffffee4, 4), (const, 0x31, 4)) | (stack, 0xfffffffffffffee4, 4) | (stack, 0xfffffffffffffee4, 4), (const, 0x31, 4) | inferred |
| 50 | 0x7e74e8 | (stack, 0xfffffffffffffee8, 4) = indirect((stack, 0xfffffffffffffee8, 4), (const, 0x31, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (const, 0x31, 4) | inferred |
| 51 | 0x7e74e8 | (stack, 0xfffffffffffffef0, 4) = indirect((stack, 0xfffffffffffffef0, 4), (const, 0x31, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (const, 0x31, 4) | inferred |
| 52 | 0x7e74e8 | (stack, 0xfffffffffffffef4, 4) = indirect((stack, 0xfffffffffffffef4, 4), (const, 0x31, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (const, 0x31, 4) | inferred |
| 53 | 0x7e74e8 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x31, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x31, 4) | inferred |
| 54 | 0x7e74e8 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x31, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x31, 4) | inferred |
| 55 | 0x7e74e8 | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x31, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x31, 4) | inferred |
| 56 | 0x7e74e8 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x31, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x31, 4) | inferred |
| 57 | 0x7e74e8 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x31, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x31, 4) | inferred |
| 58 | 0x7e74e8 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x31, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x31, 4) | inferred |
| 59 | 0x7e74e8 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x31, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x31, 4) | inferred |
| 60 | 0x7e74e8 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x31, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x31, 4) | inferred |
| 61 | 0x7e74e8 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x31, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x31, 4) | inferred |
| 62 | 0x7e74e8 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x31, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x31, 4) | inferred |
| 63 | 0x7e74e8 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x31, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x31, 4) | inferred |
| 64 | 0x7e74e8 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x31, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x31, 4) | inferred |
| 65 | 0x7e74e8 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x31, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x31, 4) | inferred |
| 66 | 0x7e74e8 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x31, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x31, 4) | inferred |
| 67 | 0x7e74e8 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x31, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x31, 4) | inferred |
| 68 | 0x7e74e8 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x31, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x31, 4) | inferred |
| 69 | 0x7e74e8 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x31, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x31, 4) | inferred |
| 70 | 0x7e74e8 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x31, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x31, 4) | inferred |
| 71 | 0x7e74e8 | (unique, 0x100003e0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100003e0, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 72 | 0x7e74ec | (stack, 0xffffffffffffff70, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff70, 8) | (const, 0x0, 8) | inferred |
| 73 | 0x7e74f0 | (stack, 0xffffffffffffff78, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff78, 4) | (const, 0x0, 4) | inferred |
| 74 | 0x7e74f4 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 75 | 0x7e74f4 | (unique, 0x1000018f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000018f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 76 | 0x7e74f4 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000018f, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (unique, 0x1000018f, 8), (const, 0x40, 8) | inferred |
| 77 | 0x7e74f8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 78 | 0x7e7500 | (ram, 0x32fee0, 8)((unique, 0x23700, 8), (register, 0x4008, 8), (const, 0x0, 1)) |  | (ram, 0x32fee0, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (c... | inferred |
| 79 | 0x7e7500 | (stack, 0xfffffffffffffec0, 8) = indirect((stack, 0xfffffffffffffec0, 8), (const, 0x44, 4)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (const, 0x44, 4) | inferred |
| 80 | 0x7e7500 | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0x44, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0x44, 4) | inferred |
| 81 | 0x7e7500 | (stack, 0xfffffffffffffed0, 4) = indirect((stack, 0xfffffffffffffed0, 4), (const, 0x44, 4)) | (stack, 0xfffffffffffffed0, 4) | (stack, 0xfffffffffffffed0, 4), (const, 0x44, 4) | inferred |
| 82 | 0x7e7500 | (stack, 0xfffffffffffffed4, 4) = indirect((stack, 0xfffffffffffffed4, 4), (const, 0x44, 4)) | (stack, 0xfffffffffffffed4, 4) | (stack, 0xfffffffffffffed4, 4), (const, 0x44, 4) | inferred |
| 83 | 0x7e7500 | (stack, 0xfffffffffffffed8, 4) = indirect((stack, 0xfffffffffffffed8, 4), (const, 0x44, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (const, 0x44, 4) | inferred |
| 84 | 0x7e7500 | (stack, 0xfffffffffffffee0, 4) = indirect((stack, 0xfffffffffffffee0, 4), (const, 0x44, 4)) | (stack, 0xfffffffffffffee0, 4) | (stack, 0xfffffffffffffee0, 4), (const, 0x44, 4) | inferred |
| 85 | 0x7e7500 | (stack, 0xfffffffffffffee4, 4) = indirect((stack, 0xfffffffffffffee4, 4), (const, 0x44, 4)) | (stack, 0xfffffffffffffee4, 4) | (stack, 0xfffffffffffffee4, 4), (const, 0x44, 4) | inferred |
| 86 | 0x7e7500 | (stack, 0xfffffffffffffee8, 4) = indirect((stack, 0xfffffffffffffee8, 4), (const, 0x44, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (const, 0x44, 4) | inferred |
| 87 | 0x7e7500 | (stack, 0xfffffffffffffef0, 4) = indirect((stack, 0xfffffffffffffef0, 4), (const, 0x44, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (const, 0x44, 4) | inferred |
| 88 | 0x7e7500 | (stack, 0xfffffffffffffef4, 4) = indirect((stack, 0xfffffffffffffef4, 4), (const, 0x44, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (const, 0x44, 4) | inferred |
| 89 | 0x7e7500 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x44, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x44, 4) | inferred |
| 90 | 0x7e7500 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x44, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x44, 4) | inferred |
| 91 | 0x7e7500 | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x44, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x44, 4) | inferred |
| 92 | 0x7e7500 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x44, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x44, 4) | inferred |
| 93 | 0x7e7500 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x44, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x44, 4) | inferred |
| 94 | 0x7e7500 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x44, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x44, 4) | inferred |
| 95 | 0x7e7500 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x44, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x44, 4) | inferred |
| 96 | 0x7e7500 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x44, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x44, 4) | inferred |
| 97 | 0x7e7500 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x44, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x44, 4) | inferred |
| 98 | 0x7e7500 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x44, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x44, 4) | inferred |
| 99 | 0x7e7500 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x44, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x44, 4) | inferred |
| 100 | 0x7e7500 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x44, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x44, 4) | inferred |
| 101 | 0x7e7500 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x44, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x44, 4) | inferred |
| 102 | 0x7e7500 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x44, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x44, 4) | inferred |
| 103 | 0x7e7500 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x44, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x44, 4) | inferred |
| 104 | 0x7e7500 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x44, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x44, 4) | inferred |
| 105 | 0x7e7500 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x44, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x44, 4) | inferred |
| 106 | 0x7e7500 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x44, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x44, 4) | inferred |
| 107 | 0x7e7500 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x44, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x44, 4) | inferred |
| 108 | 0x7e7500 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x44, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x44, 4) | inferred |
| 109 | 0x7e7504 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 110 | 0x7e7504 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 111 | 0x7e7508 | (unique, 0x78c00, 4) = (register, 0x4040, 4) - (const, 0x3, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0x3, 4) | exact |
| 112 | 0x7e7508 | (register, 0x4040, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 4) | (unique, 0x4a500, 2) | inferred |
| 113 | 0x7e7510 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x2, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x2, 4) | inferred |
| 114 | 0x7e7510 | if ((unique, 0x1d00, 1)) goto (ram, 0x7e7604, 1) |  | (ram, 0x7e7604, 1), (unique, 0x1d00, 1) | inferred |
| 115 | 0x7e7514 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffee0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffee0, 8) | inferred |
| 116 | 0x7e7518 | (stack, 0xffffffffffffff20, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff20, 8) | (const, 0x0, 8) | inferred |
| 117 | 0x7e751c | (stack, 0xffffffffffffff28, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff28, 4) | (const, 0x0, 4) | inferred |
| 118 | 0x7e7520 | (ram, 0x32e580, 8)((unique, 0x23700, 8)) |  | (ram, 0x32e580, 8), (unique, 0x23700, 8) | inferred |
| 119 | 0x7e7520 | (stack, 0xfffffffffffffec0, 8) = indirect((stack, 0xfffffffffffffec0, 8), (const, 0x65, 4)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (const, 0x65, 4) | inferred |
| 120 | 0x7e7520 | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0x65, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0x65, 4) | inferred |
| 121 | 0x7e7520 | (stack, 0xfffffffffffffed0, 4) = indirect((stack, 0xfffffffffffffed0, 4), (const, 0x65, 4)) | (stack, 0xfffffffffffffed0, 4) | (stack, 0xfffffffffffffed0, 4), (const, 0x65, 4) | inferred |
| 122 | 0x7e7520 | (stack, 0xfffffffffffffed4, 4) = indirect((stack, 0xfffffffffffffed4, 4), (const, 0x65, 4)) | (stack, 0xfffffffffffffed4, 4) | (stack, 0xfffffffffffffed4, 4), (const, 0x65, 4) | inferred |
| 123 | 0x7e7520 | (stack, 0xfffffffffffffed8, 4) = indirect((stack, 0xfffffffffffffed8, 4), (const, 0x65, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (const, 0x65, 4) | inferred |
| 124 | 0x7e7520 | (stack, 0xfffffffffffffee0, 4) = indirect((stack, 0xfffffffffffffee0, 4), (const, 0x65, 4)) | (stack, 0xfffffffffffffee0, 4) | (stack, 0xfffffffffffffee0, 4), (const, 0x65, 4) | inferred |
| 125 | 0x7e7520 | (stack, 0xfffffffffffffee4, 4) = indirect((stack, 0xfffffffffffffee4, 4), (const, 0x65, 4)) | (stack, 0xfffffffffffffee4, 4) | (stack, 0xfffffffffffffee4, 4), (const, 0x65, 4) | inferred |
| 126 | 0x7e7520 | (stack, 0xfffffffffffffee8, 4) = indirect((stack, 0xfffffffffffffee8, 4), (const, 0x65, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (const, 0x65, 4) | inferred |
| 127 | 0x7e7520 | (stack, 0xfffffffffffffef0, 4) = indirect((stack, 0xfffffffffffffef0, 4), (const, 0x65, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (const, 0x65, 4) | inferred |
| 128 | 0x7e7520 | (stack, 0xfffffffffffffef4, 4) = indirect((stack, 0xfffffffffffffef4, 4), (const, 0x65, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (const, 0x65, 4) | inferred |
| 129 | 0x7e7520 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x65, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x65, 4) | inferred |
| 130 | 0x7e7520 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x65, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x65, 4) | inferred |
| 131 | 0x7e7520 | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x65, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x65, 4) | inferred |
| 132 | 0x7e7520 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x65, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x65, 4) | inferred |
| 133 | 0x7e7520 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x65, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x65, 4) | inferred |
| 134 | 0x7e7520 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x65, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x65, 4) | inferred |
| 135 | 0x7e7520 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x65, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x65, 4) | inferred |
| 136 | 0x7e7520 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x65, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x65, 4) | inferred |
| 137 | 0x7e7520 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x65, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x65, 4) | inferred |
| 138 | 0x7e7520 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x65, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x65, 4) | inferred |
| 139 | 0x7e7520 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x65, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x65, 4) | inferred |
| 140 | 0x7e7520 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x65, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x65, 4) | inferred |
| 141 | 0x7e7520 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x65, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x65, 4) | inferred |
| 142 | 0x7e7520 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x65, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x65, 4) | inferred |
| 143 | 0x7e7520 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x65, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x65, 4) | inferred |
| 144 | 0x7e7520 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x65, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x65, 4) | inferred |
| 145 | 0x7e7520 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x65, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x65, 4) | inferred |
| 146 | 0x7e7520 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x65, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x65, 4) | inferred |
| 147 | 0x7e7520 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x65, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x65, 4) | inferred |
| 148 | 0x7e7520 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x65, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x65, 4) | inferred |
| 149 | 0x7e7528 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000030f, 8) | exact |
| 150 | 0x7e7528 | (register, 0x40a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 151 | 0x7e7528 | (unique, 0x100001bf, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100001bf, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 152 | 0x7e7528 | (unique, 0x1000030f, 8) = ptrsub((unique, 0x100001bf, 8), (const, 0x0, 8)) | (unique, 0x1000030f, 8) | (unique, 0x100001bf, 8), (const, 0x0, 8) | inferred |
| 153 | 0x7e752c | (register, 0x101, 1) = float_notequal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 154 | 0x7e7530 | if ((register, 0x101, 1)) goto (ram, 0x7e7550, 1) |  | (ram, 0x7e7550, 1), (register, 0x101, 1) | inferred |
| 155 | 0x7e7534 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 156 | 0x7e7534 | (unique, 0x100001c7, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0x100001c7, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 157 | 0x7e7534 | (unique, 0x10000317, 8) = ptrsub((unique, 0x100001c7, 8), (const, 0x0, 8)) | (unique, 0x10000317, 8) | (unique, 0x100001c7, 8), (const, 0x0, 8) | inferred |
| 158 | 0x7e7534 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000317, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000317, 8), (const, 0x4, 8) | inferred |
| 159 | 0x7e7538 | (register, 0x101, 1) = float_notequal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 160 | 0x7e753c | if ((register, 0x101, 1)) goto (ram, 0x7e7550, 1) |  | (ram, 0x7e7550, 1), (register, 0x101, 1) | inferred |
| 161 | 0x7e7540 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 162 | 0x7e7540 | (unique, 0x100001d7, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0x100001d7, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 163 | 0x7e7540 | (unique, 0x10000327, 8) = ptrsub((unique, 0x100001d7, 8), (const, 0x0, 8)) | (unique, 0x10000327, 8) | (unique, 0x100001d7, 8), (const, 0x0, 8) | inferred |
| 164 | 0x7e7540 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000327, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000327, 8), (const, 0x8, 8) | inferred |
| 165 | 0x7e7548 | (register, 0x101, 1) = float_notequal((register, 0x5000, 4), (const, 0x3f800000, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 166 | 0x7e754c | if ((register, 0x101, 1)) goto (ram, 0x7e75d4, 1) |  | (ram, 0x7e75d4, 1), (register, 0x101, 1) | inferred |
| 167 | 0x7e755c | (stack, 0xfffffffffffffec0, 8) = piece((stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec0, 4)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec0, 4) | inferred |
| 168 | 0x7e755c | (stack, 0xfffffffffffffec0, 4) = copy((const, 0x0, 4)) | (stack, 0xfffffffffffffec0, 4) | (const, 0x0, 4) | inferred |
| 169 | 0x7e755c | (stack, 0xfffffffffffffec4, 4) = copy((const, 0x0, 4)) | (stack, 0xfffffffffffffec4, 4) | (const, 0x0, 4) | inferred |
| 170 | 0x7e7560 | (stack, 0xfffffffffffffec8, 4) = copy((const, 0x3f800000, 4)) | (stack, 0xfffffffffffffec8, 4) | (const, 0x3f800000, 4) | inferred |
| 171 | 0x7e7564 | (VARIABLE, 0x0, 12) = (ram, 0x31aad0, 8)((unique, 0x100003e8, 8), (register, 0x40a0, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x31aad0, 8), (unique, 0x100003e8, 8), (register, 0x40a0, 8) | inferred |
| 172 | 0x7e7564 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 173 | 0x7e7564 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 174 | 0x7e7564 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 175 | 0x7e7564 | (stack, 0xfffffffffffffec0, 8) = indirect((stack, 0xfffffffffffffec0, 8), (const, 0xb4, 4)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (const, 0xb4, 4) | inferred |
| 176 | 0x7e7564 | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0xb4, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0xb4, 4) | inferred |
| 177 | 0x7e7564 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0xb4, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0xb4, 4) | inferred |
| 178 | 0x7e7564 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0xb4, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0xb4, 4) | inferred |
| 179 | 0x7e7564 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0xb4, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0xb4, 4) | inferred |
| 180 | 0x7e7564 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0xb4, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0xb4, 4) | inferred |
| 181 | 0x7e7564 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0xb4, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0xb4, 4) | inferred |
| 182 | 0x7e7564 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0xb4, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0xb4, 4) | inferred |
| 183 | 0x7e7564 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0xb4, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0xb4, 4) | inferred |
| 184 | 0x7e7564 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0xb4, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0xb4, 4) | inferred |
| 185 | 0x7e7564 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0xb4, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0xb4, 4) | inferred |
| 186 | 0x7e7564 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0xb4, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0xb4, 4) | inferred |
| 187 | 0x7e7564 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0xb4, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0xb4, 4) | inferred |
| 188 | 0x7e7564 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0xb4, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0xb4, 4) | inferred |
| 189 | 0x7e7564 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xb4, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xb4, 4) | inferred |
| 190 | 0x7e7564 | (unique, 0x100003e8, 8) = cast((register, 0x8, 8)) | (unique, 0x100003e8, 8) | (register, 0x8, 8) | inferred |
| 191 | 0x7e7568 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 192 | 0x7e7574 | (ram, 0x32b8a0, 8)((unique, 0x100003f0, 8)) |  | (ram, 0x32b8a0, 8), (unique, 0x100003f0, 8) | inferred |
| 193 | 0x7e7574 | (stack, 0xfffffffffffffec0, 8) = indirect((stack, 0xfffffffffffffec0, 8), (const, 0xbd, 4)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (const, 0xbd, 4) | inferred |
| 194 | 0x7e7574 | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0xbd, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0xbd, 4) | inferred |
| 195 | 0x7e7574 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0xbd, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0xbd, 4) | inferred |
| 196 | 0x7e7574 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0xbd, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0xbd, 4) | inferred |
| 197 | 0x7e7574 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0xbd, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0xbd, 4) | inferred |
| 198 | 0x7e7574 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0xbd, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0xbd, 4) | inferred |
| 199 | 0x7e7574 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0xbd, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0xbd, 4) | inferred |
| 200 | 0x7e7574 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0xbd, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0xbd, 4) | inferred |
| 201 | 0x7e7574 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0xbd, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0xbd, 4) | inferred |
| 202 | 0x7e7574 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0xbd, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0xbd, 4) | inferred |
| 203 | 0x7e7574 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0xbd, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0xbd, 4) | inferred |
| 204 | 0x7e7574 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0xbd, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0xbd, 4) | inferred |
| 205 | 0x7e7574 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0xbd, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0xbd, 4) | inferred |
| 206 | 0x7e7574 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0xbd, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0xbd, 4) | inferred |
| 207 | 0x7e7574 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xbd, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xbd, 4) | inferred |
| 208 | 0x7e7574 | (stack, 0xffffffffffffff80, 4) = indirect((register, 0x5000, 4), (const, 0xbd, 4)) | (stack, 0xffffffffffffff80, 4) | (register, 0x5000, 4), (const, 0xbd, 4) | inferred |
| 209 | 0x7e7574 | (stack, 0xffffffffffffff84, 4) = indirect((register, 0x5020, 4), (const, 0xbd, 4)) | (stack, 0xffffffffffffff84, 4) | (register, 0x5020, 4), (const, 0xbd, 4) | inferred |
| 210 | 0x7e7574 | (stack, 0xffffffffffffff88, 4) = indirect((register, 0x5040, 4), (const, 0xbd, 4)) | (stack, 0xffffffffffffff88, 4) | (register, 0x5040, 4), (const, 0xbd, 4) | inferred |
| 211 | 0x7e7574 | (unique, 0x100003f0, 8) = cast((register, 0x4000, 8)) | (unique, 0x100003f0, 8) | (register, 0x4000, 8) | inferred |
| 212 | 0x7e7578 | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 213 | 0x7e7580 | (VARIABLE, 0x0, 12) = (ram, 0x31aad0, 8)((register, 0x40a0, 8), (unique, 0x100003f8, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x31aad0, 8), (register, 0x40a0, 8), (unique, 0x100003f8, 8) | inferred |
| 214 | 0x7e7580 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 215 | 0x7e7580 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 216 | 0x7e7580 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 217 | 0x7e7580 | (stack, 0xfffffffffffffec0, 8) = indirect((stack, 0xfffffffffffffec0, 8), (const, 0xc1, 4)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (const, 0xc1, 4) | inferred |
| 218 | 0x7e7580 | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0xc1, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0xc1, 4) | inferred |
| 219 | 0x7e7580 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0xc1, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0xc1, 4) | inferred |
| 220 | 0x7e7580 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0xc1, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0xc1, 4) | inferred |
| 221 | 0x7e7580 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0xc1, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0xc1, 4) | inferred |
| 222 | 0x7e7580 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0xc1, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0xc1, 4) | inferred |
| 223 | 0x7e7580 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0xc1, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0xc1, 4) | inferred |
| 224 | 0x7e7580 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0xc1, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0xc1, 4) | inferred |
| 225 | 0x7e7580 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0xc1, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0xc1, 4) | inferred |
| 226 | 0x7e7580 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0xc1, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0xc1, 4) | inferred |
| 227 | 0x7e7580 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0xc1, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0xc1, 4) | inferred |
| 228 | 0x7e7580 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0xc1, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0xc1, 4) | inferred |
| 229 | 0x7e7580 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0xc1, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0xc1, 4) | inferred |
| 230 | 0x7e7580 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0xc1, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0xc1, 4) | inferred |
| 231 | 0x7e7580 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xc1, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xc1, 4) | inferred |
| 232 | 0x7e7580 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0xc1, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0xc1, 4) | inferred |
| 233 | 0x7e7580 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0xc1, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0xc1, 4) | inferred |
| 234 | 0x7e7580 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xc1, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xc1, 4) | inferred |
| 235 | 0x7e7580 | (unique, 0x100003f8, 8) = cast((register, 0x4008, 8)) | (unique, 0x100003f8, 8) | (register, 0x4008, 8) | inferred |
| 236 | 0x7e7584 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffed0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffed0, 8) | inferred |
| 237 | 0x7e7590 | (ram, 0x32b8a0, 8)((unique, 0x23700, 8)) |  | (ram, 0x32b8a0, 8), (unique, 0x23700, 8) | inferred |
| 238 | 0x7e7590 | (stack, 0xfffffffffffffec0, 8) = indirect((stack, 0xfffffffffffffec0, 8), (const, 0xd0, 4)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (const, 0xd0, 4) | inferred |
| 239 | 0x7e7590 | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0xd0, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0xd0, 4) | inferred |
| 240 | 0x7e7590 | (stack, 0xfffffffffffffed0, 4) = indirect((register, 0x5000, 4), (const, 0xd0, 4)) | (stack, 0xfffffffffffffed0, 4) | (register, 0x5000, 4), (const, 0xd0, 4) | inferred |
| 241 | 0x7e7590 | (stack, 0xfffffffffffffed4, 4) = indirect((register, 0x5020, 4), (const, 0xd0, 4)) | (stack, 0xfffffffffffffed4, 4) | (register, 0x5020, 4), (const, 0xd0, 4) | inferred |
| 242 | 0x7e7590 | (stack, 0xfffffffffffffed8, 4) = indirect((register, 0x5040, 4), (const, 0xd0, 4)) | (stack, 0xfffffffffffffed8, 4) | (register, 0x5040, 4), (const, 0xd0, 4) | inferred |
| 243 | 0x7e7590 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0xd0, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0xd0, 4) | inferred |
| 244 | 0x7e7590 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0xd0, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0xd0, 4) | inferred |
| 245 | 0x7e7590 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0xd0, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0xd0, 4) | inferred |
| 246 | 0x7e7590 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0xd0, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0xd0, 4) | inferred |
| 247 | 0x7e7590 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0xd0, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0xd0, 4) | inferred |
| 248 | 0x7e7590 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0xd0, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0xd0, 4) | inferred |
| 249 | 0x7e7590 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0xd0, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0xd0, 4) | inferred |
| 250 | 0x7e7590 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0xd0, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0xd0, 4) | inferred |
| 251 | 0x7e7590 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0xd0, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0xd0, 4) | inferred |
| 252 | 0x7e7590 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0xd0, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0xd0, 4) | inferred |
| 253 | 0x7e7590 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0xd0, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0xd0, 4) | inferred |
| 254 | 0x7e7590 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0xd0, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0xd0, 4) | inferred |
| 255 | 0x7e7590 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xd0, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xd0, 4) | inferred |
| 256 | 0x7e7590 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0xd0, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0xd0, 4) | inferred |
| 257 | 0x7e7590 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0xd0, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0xd0, 4) | inferred |
| 258 | 0x7e7590 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xd0, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xd0, 4) | inferred |
| 259 | 0x7e759c | (stack, 0xfffffffffffffee0, 4) = copy((stack, 0xffffffffffffff80, 4)) | (stack, 0xfffffffffffffee0, 4) | (stack, 0xffffffffffffff80, 4) | inferred |
| 260 | 0x7e75a0 | (stack, 0xfffffffffffffef0, 4) = copy((stack, 0xfffffffffffffed0, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffed0, 4) | inferred |
| 261 | 0x7e75a0 | (stack, 0xfffffffffffffef4, 4) = copy((stack, 0xfffffffffffffed4, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffed4, 4) | inferred |
| 262 | 0x7e75a4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000337, 8) | exact |
| 263 | 0x7e75a4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 264 | 0x7e75a4 | (unique, 0x10000207, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000207, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 265 | 0x7e75a4 | (unique, 0x10000337, 8) = ptrsub((unique, 0x10000207, 8), (const, 0x0, 8)) | (unique, 0x10000337, 8) | (unique, 0x10000207, 8), (const, 0x0, 8) | inferred |
| 266 | 0x7e75b4 | (stack, 0xfffffffffffffee4, 4) = copy((stack, 0xffffffffffffff84, 4)) | (stack, 0xfffffffffffffee4, 4) | (stack, 0xffffffffffffff84, 4) | inferred |
| 267 | 0x7e75b8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 268 | 0x7e75b8 | (unique, 0x1000020f, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0x1000020f, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 269 | 0x7e75b8 | (unique, 0x1000033f, 8) = ptrsub((unique, 0x1000020f, 8), (const, 0x0, 8)) | (unique, 0x1000033f, 8) | (unique, 0x1000020f, 8), (const, 0x0, 8) | inferred |
| 270 | 0x7e75b8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000033f, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000033f, 8), (const, 0x4, 8) | inferred |
| 271 | 0x7e75c0 | (stack, 0xfffffffffffffef8, 4) = copy((stack, 0xfffffffffffffed8, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffed8, 4) | inferred |
| 272 | 0x7e75c8 | (stack, 0xfffffffffffffee8, 4) = copy((stack, 0xffffffffffffff88, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xffffffffffffff88, 4) | inferred |
| 273 | 0x7e75cc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 274 | 0x7e75cc | (unique, 0x1000021f, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0x1000021f, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 275 | 0x7e75cc | (unique, 0x1000034f, 8) = ptrsub((unique, 0x1000021f, 8), (const, 0x0, 8)) | (unique, 0x1000034f, 8) | (unique, 0x1000021f, 8), (const, 0x0, 8) | inferred |
| 276 | 0x7e75cc | (unique, 0xc000, 8) = ptrsub((unique, 0x1000034f, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000034f, 8), (const, 0x8, 8) | inferred |
| 277 | 0x7e75d4 | (stack, 0xfffffffffffffec0, 8) = phi((stack, 0xfffffffffffffec0, 8), (stack, 0xfffffffffffffec0, 8)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (stack, 0xfffffffffffffec0, 8) | inferred |
| 278 | 0x7e75d4 | (stack, 0xfffffffffffffec8, 4) = phi((stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4) | inferred |
| 279 | 0x7e75d4 | (stack, 0xfffffffffffffed0, 4) = phi((stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4)) | (stack, 0xfffffffffffffed0, 4) | (stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4) | inferred |
| 280 | 0x7e75d4 | (stack, 0xfffffffffffffed4, 4) = phi((stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed4, 4)) | (stack, 0xfffffffffffffed4, 4) | (stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed4, 4) | inferred |
| 281 | 0x7e75d4 | (stack, 0xfffffffffffffed8, 4) = phi((stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4) | inferred |
| 282 | 0x7e75d4 | (stack, 0xfffffffffffffee0, 4) = phi((stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)) | (stack, 0xfffffffffffffee0, 4) | (stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4) | inferred |
| 283 | 0x7e75d4 | (stack, 0xfffffffffffffee4, 4) = phi((stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4)) | (stack, 0xfffffffffffffee4, 4) | (stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4) | inferred |
| 284 | 0x7e75d4 | (stack, 0xfffffffffffffee8, 4) = phi((stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4) | inferred |
| 285 | 0x7e75d4 | (stack, 0xfffffffffffffef0, 4) = phi((stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4) | inferred |
| 286 | 0x7e75d4 | (stack, 0xfffffffffffffef4, 4) = phi((stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4) | inferred |
| 287 | 0x7e75d4 | (stack, 0xfffffffffffffef8, 4) = phi((stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4) | inferred |
| 288 | 0x7e75d4 | (stack, 0xffffffffffffff00, 4) = phi((stack, 0xffffffffffffff00, 4), (unique, 0x48f00, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (unique, 0x48f00, 4) | inferred |
| 289 | 0x7e75d4 | (stack, 0xffffffffffffff04, 4) = phi((stack, 0xffffffffffffff04, 4), (unique, 0x48f00, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (unique, 0x48f00, 4) | inferred |
| 290 | 0x7e75d4 | (stack, 0xffffffffffffff08, 4) = phi((stack, 0xffffffffffffff08, 4), (unique, 0x48f00, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (unique, 0x48f00, 4) | inferred |
| 291 | 0x7e75d4 | (stack, 0xffffffffffffff20, 8) = phi((stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8) | inferred |
| 292 | 0x7e75d4 | (stack, 0xffffffffffffff28, 4) = phi((stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4) | inferred |
| 293 | 0x7e75d4 | (stack, 0xffffffffffffff30, 4) = phi((stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4) | inferred |
| 294 | 0x7e75d4 | (stack, 0xffffffffffffff34, 4) = phi((stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4) | inferred |
| 295 | 0x7e75d4 | (stack, 0xffffffffffffff38, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4) | inferred |
| 296 | 0x7e75d4 | (stack, 0xffffffffffffff40, 4) = phi((stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4) | inferred |
| 297 | 0x7e75d4 | (stack, 0xffffffffffffff44, 4) = phi((stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4) | inferred |
| 298 | 0x7e75d4 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 299 | 0x7e75d4 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 300 | 0x7e75d4 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 301 | 0x7e75d4 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 302 | 0x7e75d4 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 303 | 0x7e75d4 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 304 | 0x7e75d4 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 305 | 0x7e75d4 | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 306 | 0x7e75d4 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 307 | 0x7e75d4 | (register, 0x4040, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x4040, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 308 | 0x7e75d8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 309 | 0x7e75dc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffee0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffee0, 8) | inferred |
| 310 | 0x7e75e0 | (ram, 0x325af0, 8)((register, 0x4040, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x325af0, 8), (register, 0x4040, 8), (unique, 0x23700, 8), (u... | inferred |
| 311 | 0x7e75e0 | (stack, 0xfffffffffffffec0, 8) = indirect((stack, 0xfffffffffffffec0, 8), (const, 0x112, 4)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (const, 0x112, 4) | inferred |
| 312 | 0x7e75e0 | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0x112, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0x112, 4) | inferred |
| 313 | 0x7e75e0 | (stack, 0xfffffffffffffed0, 4) = indirect((stack, 0xfffffffffffffed0, 4), (const, 0x112, 4)) | (stack, 0xfffffffffffffed0, 4) | (stack, 0xfffffffffffffed0, 4), (const, 0x112, 4) | inferred |
| 314 | 0x7e75e0 | (stack, 0xfffffffffffffed4, 4) = indirect((stack, 0xfffffffffffffed4, 4), (const, 0x112, 4)) | (stack, 0xfffffffffffffed4, 4) | (stack, 0xfffffffffffffed4, 4), (const, 0x112, 4) | inferred |
| 315 | 0x7e75e0 | (stack, 0xfffffffffffffed8, 4) = indirect((stack, 0xfffffffffffffed8, 4), (const, 0x112, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (const, 0x112, 4) | inferred |
| 316 | 0x7e75e0 | (stack, 0xfffffffffffffee0, 4) = indirect((stack, 0xfffffffffffffee0, 4), (const, 0x112, 4)) | (stack, 0xfffffffffffffee0, 4) | (stack, 0xfffffffffffffee0, 4), (const, 0x112, 4) | inferred |
| 317 | 0x7e75e0 | (stack, 0xfffffffffffffee4, 4) = indirect((stack, 0xfffffffffffffee4, 4), (const, 0x112, 4)) | (stack, 0xfffffffffffffee4, 4) | (stack, 0xfffffffffffffee4, 4), (const, 0x112, 4) | inferred |
| 318 | 0x7e75e0 | (stack, 0xfffffffffffffee8, 4) = indirect((stack, 0xfffffffffffffee8, 4), (const, 0x112, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (const, 0x112, 4) | inferred |
| 319 | 0x7e75e0 | (stack, 0xfffffffffffffef0, 4) = indirect((stack, 0xfffffffffffffef0, 4), (const, 0x112, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (const, 0x112, 4) | inferred |
| 320 | 0x7e75e0 | (stack, 0xfffffffffffffef4, 4) = indirect((stack, 0xfffffffffffffef4, 4), (const, 0x112, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (const, 0x112, 4) | inferred |
| 321 | 0x7e75e0 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x112, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x112, 4) | inferred |
| 322 | 0x7e75e0 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x112, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x112, 4) | inferred |
| 323 | 0x7e75e0 | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x112, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x112, 4) | inferred |
| 324 | 0x7e75e0 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x112, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x112, 4) | inferred |
| 325 | 0x7e75e0 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x112, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x112, 4) | inferred |
| 326 | 0x7e75e0 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x112, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x112, 4) | inferred |
| 327 | 0x7e75e0 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x112, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x112, 4) | inferred |
| 328 | 0x7e75e0 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x112, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x112, 4) | inferred |
| 329 | 0x7e75e0 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x112, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x112, 4) | inferred |
| 330 | 0x7e75e0 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x112, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x112, 4) | inferred |
| 331 | 0x7e75e0 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x112, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x112, 4) | inferred |
| 332 | 0x7e75e0 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x112, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x112, 4) | inferred |
| 333 | 0x7e75e0 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x112, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x112, 4) | inferred |
| 334 | 0x7e75e0 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x112, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x112, 4) | inferred |
| 335 | 0x7e75e0 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x112, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x112, 4) | inferred |
| 336 | 0x7e75e0 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x112, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x112, 4) | inferred |
| 337 | 0x7e75e0 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x112, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x112, 4) | inferred |
| 338 | 0x7e75e0 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x112, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x112, 4) | inferred |
| 339 | 0x7e75e0 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x112, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x112, 4) | inferred |
| 340 | 0x7e75e0 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x112, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x112, 4) | inferred |
| 341 | 0x7e75e4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 342 | 0x7e75e8 | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 343 | 0x7e75ec | (ram, 0x323730, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x323730, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 344 | 0x7e75ec | (stack, 0xfffffffffffffec0, 8) = indirect((stack, 0xfffffffffffffec0, 8), (const, 0x11c, 4)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (const, 0x11c, 4) | inferred |
| 345 | 0x7e75ec | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0x11c, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0x11c, 4) | inferred |
| 346 | 0x7e75ec | (stack, 0xfffffffffffffed0, 4) = indirect((stack, 0xfffffffffffffed0, 4), (const, 0x11c, 4)) | (stack, 0xfffffffffffffed0, 4) | (stack, 0xfffffffffffffed0, 4), (const, 0x11c, 4) | inferred |
| 347 | 0x7e75ec | (stack, 0xfffffffffffffed4, 4) = indirect((stack, 0xfffffffffffffed4, 4), (const, 0x11c, 4)) | (stack, 0xfffffffffffffed4, 4) | (stack, 0xfffffffffffffed4, 4), (const, 0x11c, 4) | inferred |
| 348 | 0x7e75ec | (stack, 0xfffffffffffffed8, 4) = indirect((stack, 0xfffffffffffffed8, 4), (const, 0x11c, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (const, 0x11c, 4) | inferred |
| 349 | 0x7e75ec | (stack, 0xfffffffffffffee0, 4) = indirect((stack, 0xfffffffffffffee0, 4), (const, 0x11c, 4)) | (stack, 0xfffffffffffffee0, 4) | (stack, 0xfffffffffffffee0, 4), (const, 0x11c, 4) | inferred |
| 350 | 0x7e75ec | (stack, 0xfffffffffffffee4, 4) = indirect((stack, 0xfffffffffffffee4, 4), (const, 0x11c, 4)) | (stack, 0xfffffffffffffee4, 4) | (stack, 0xfffffffffffffee4, 4), (const, 0x11c, 4) | inferred |
| 351 | 0x7e75ec | (stack, 0xfffffffffffffee8, 4) = indirect((stack, 0xfffffffffffffee8, 4), (const, 0x11c, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (const, 0x11c, 4) | inferred |
| 352 | 0x7e75ec | (stack, 0xfffffffffffffef0, 4) = indirect((stack, 0xfffffffffffffef0, 4), (const, 0x11c, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (const, 0x11c, 4) | inferred |
| 353 | 0x7e75ec | (stack, 0xfffffffffffffef4, 4) = indirect((stack, 0xfffffffffffffef4, 4), (const, 0x11c, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (const, 0x11c, 4) | inferred |
| 354 | 0x7e75ec | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x11c, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x11c, 4) | inferred |
| 355 | 0x7e75ec | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x11c, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x11c, 4) | inferred |
| 356 | 0x7e75ec | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x11c, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x11c, 4) | inferred |
| 357 | 0x7e75ec | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x11c, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x11c, 4) | inferred |
| 358 | 0x7e75ec | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x11c, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x11c, 4) | inferred |
| 359 | 0x7e75ec | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x11c, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x11c, 4) | inferred |
| 360 | 0x7e75ec | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x11c, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x11c, 4) | inferred |
| 361 | 0x7e75ec | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x11c, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x11c, 4) | inferred |
| 362 | 0x7e75ec | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x11c, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x11c, 4) | inferred |
| 363 | 0x7e75ec | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x11c, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x11c, 4) | inferred |
| 364 | 0x7e75ec | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x11c, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x11c, 4) | inferred |
| 365 | 0x7e75ec | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x11c, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x11c, 4) | inferred |
| 366 | 0x7e75ec | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x11c, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x11c, 4) | inferred |
| 367 | 0x7e75ec | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x11c, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x11c, 4) | inferred |
| 368 | 0x7e75ec | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x11c, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x11c, 4) | inferred |
| 369 | 0x7e75ec | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x11c, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x11c, 4) | inferred |
| 370 | 0x7e75ec | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x11c, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x11c, 4) | inferred |
| 371 | 0x7e75ec | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x11c, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x11c, 4) | inferred |
| 372 | 0x7e75ec | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x11c, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x11c, 4) | inferred |
| 373 | 0x7e75ec | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x11c, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x11c, 4) | inferred |
| 374 | 0x7e75f0 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 375 | 0x7e75f4 | (ram, 0x320820, 8)((register, 0x4000, 8)) |  | (ram, 0x320820, 8), (register, 0x4000, 8) | inferred |
| 376 | 0x7e75f4 | (stack, 0xfffffffffffffec0, 8) = indirect((stack, 0xfffffffffffffec0, 8), (const, 0x11f, 4)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (const, 0x11f, 4) | inferred |
| 377 | 0x7e75f4 | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0x11f, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0x11f, 4) | inferred |
| 378 | 0x7e75f4 | (stack, 0xfffffffffffffed0, 4) = indirect((stack, 0xfffffffffffffed0, 4), (const, 0x11f, 4)) | (stack, 0xfffffffffffffed0, 4) | (stack, 0xfffffffffffffed0, 4), (const, 0x11f, 4) | inferred |
| 379 | 0x7e75f4 | (stack, 0xfffffffffffffed4, 4) = indirect((stack, 0xfffffffffffffed4, 4), (const, 0x11f, 4)) | (stack, 0xfffffffffffffed4, 4) | (stack, 0xfffffffffffffed4, 4), (const, 0x11f, 4) | inferred |
| 380 | 0x7e75f4 | (stack, 0xfffffffffffffed8, 4) = indirect((stack, 0xfffffffffffffed8, 4), (const, 0x11f, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (const, 0x11f, 4) | inferred |
| 381 | 0x7e75f4 | (stack, 0xfffffffffffffee0, 4) = indirect((stack, 0xfffffffffffffee0, 4), (const, 0x11f, 4)) | (stack, 0xfffffffffffffee0, 4) | (stack, 0xfffffffffffffee0, 4), (const, 0x11f, 4) | inferred |
| 382 | 0x7e75f4 | (stack, 0xfffffffffffffee4, 4) = indirect((stack, 0xfffffffffffffee4, 4), (const, 0x11f, 4)) | (stack, 0xfffffffffffffee4, 4) | (stack, 0xfffffffffffffee4, 4), (const, 0x11f, 4) | inferred |
| 383 | 0x7e75f4 | (stack, 0xfffffffffffffee8, 4) = indirect((stack, 0xfffffffffffffee8, 4), (const, 0x11f, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (const, 0x11f, 4) | inferred |
| 384 | 0x7e75f4 | (stack, 0xfffffffffffffef0, 4) = indirect((stack, 0xfffffffffffffef0, 4), (const, 0x11f, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (const, 0x11f, 4) | inferred |
| 385 | 0x7e75f4 | (stack, 0xfffffffffffffef4, 4) = indirect((stack, 0xfffffffffffffef4, 4), (const, 0x11f, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (const, 0x11f, 4) | inferred |
| 386 | 0x7e75f4 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x11f, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x11f, 4) | inferred |
| 387 | 0x7e75f4 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x11f, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x11f, 4) | inferred |
| 388 | 0x7e75f4 | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x11f, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x11f, 4) | inferred |
| 389 | 0x7e75f4 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x11f, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x11f, 4) | inferred |
| 390 | 0x7e75f4 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x11f, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x11f, 4) | inferred |
| 391 | 0x7e75f4 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x11f, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x11f, 4) | inferred |
| 392 | 0x7e75f4 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x11f, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x11f, 4) | inferred |
| 393 | 0x7e75f4 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x11f, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x11f, 4) | inferred |
| 394 | 0x7e75f4 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x11f, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x11f, 4) | inferred |
| 395 | 0x7e75f4 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x11f, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x11f, 4) | inferred |
| 396 | 0x7e75f4 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x11f, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x11f, 4) | inferred |
| 397 | 0x7e75f4 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x11f, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x11f, 4) | inferred |
| 398 | 0x7e75f4 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x11f, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x11f, 4) | inferred |
| 399 | 0x7e75f4 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x11f, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x11f, 4) | inferred |
| 400 | 0x7e75f4 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x11f, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x11f, 4) | inferred |
| 401 | 0x7e75f4 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x11f, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x11f, 4) | inferred |
| 402 | 0x7e75f4 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x11f, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x11f, 4) | inferred |
| 403 | 0x7e75f4 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x11f, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x11f, 4) | inferred |
| 404 | 0x7e75f4 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x11f, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x11f, 4) | inferred |
| 405 | 0x7e75f4 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x11f, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x11f, 4) | inferred |
| 406 | 0x7e75f8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffee0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffee0, 8) | inferred |
| 407 | 0x7e75fc | (ram, 0x320820, 8)((unique, 0x23700, 8)) |  | (ram, 0x320820, 8), (unique, 0x23700, 8) | inferred |
| 408 | 0x7e75fc | (stack, 0xfffffffffffffec0, 8) = indirect((stack, 0xfffffffffffffec0, 8), (const, 0x128, 4)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (const, 0x128, 4) | inferred |
| 409 | 0x7e75fc | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0x128, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0x128, 4) | inferred |
| 410 | 0x7e75fc | (stack, 0xfffffffffffffed0, 4) = indirect((stack, 0xfffffffffffffed0, 4), (const, 0x128, 4)) | (stack, 0xfffffffffffffed0, 4) | (stack, 0xfffffffffffffed0, 4), (const, 0x128, 4) | inferred |
| 411 | 0x7e75fc | (stack, 0xfffffffffffffed4, 4) = indirect((stack, 0xfffffffffffffed4, 4), (const, 0x128, 4)) | (stack, 0xfffffffffffffed4, 4) | (stack, 0xfffffffffffffed4, 4), (const, 0x128, 4) | inferred |
| 412 | 0x7e75fc | (stack, 0xfffffffffffffed8, 4) = indirect((stack, 0xfffffffffffffed8, 4), (const, 0x128, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (const, 0x128, 4) | inferred |
| 413 | 0x7e75fc | (stack, 0xfffffffffffffee0, 4) = indirect((stack, 0xfffffffffffffee0, 4), (const, 0x128, 4)) | (stack, 0xfffffffffffffee0, 4) | (stack, 0xfffffffffffffee0, 4), (const, 0x128, 4) | inferred |
| 414 | 0x7e75fc | (stack, 0xfffffffffffffee4, 4) = indirect((stack, 0xfffffffffffffee4, 4), (const, 0x128, 4)) | (stack, 0xfffffffffffffee4, 4) | (stack, 0xfffffffffffffee4, 4), (const, 0x128, 4) | inferred |
| 415 | 0x7e75fc | (stack, 0xfffffffffffffee8, 4) = indirect((stack, 0xfffffffffffffee8, 4), (const, 0x128, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (const, 0x128, 4) | inferred |
| 416 | 0x7e75fc | (stack, 0xfffffffffffffef0, 4) = indirect((stack, 0xfffffffffffffef0, 4), (const, 0x128, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (const, 0x128, 4) | inferred |
| 417 | 0x7e75fc | (stack, 0xfffffffffffffef4, 4) = indirect((stack, 0xfffffffffffffef4, 4), (const, 0x128, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (const, 0x128, 4) | inferred |
| 418 | 0x7e75fc | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x128, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x128, 4) | inferred |
| 419 | 0x7e75fc | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x128, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x128, 4) | inferred |
| 420 | 0x7e75fc | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x128, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x128, 4) | inferred |
| 421 | 0x7e75fc | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x128, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x128, 4) | inferred |
| 422 | 0x7e75fc | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x128, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x128, 4) | inferred |
| 423 | 0x7e75fc | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x128, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x128, 4) | inferred |
| 424 | 0x7e75fc | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x128, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x128, 4) | inferred |
| 425 | 0x7e75fc | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x128, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x128, 4) | inferred |
| 426 | 0x7e75fc | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x128, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x128, 4) | inferred |
| 427 | 0x7e75fc | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x128, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x128, 4) | inferred |
| 428 | 0x7e75fc | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x128, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x128, 4) | inferred |
| 429 | 0x7e75fc | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x128, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x128, 4) | inferred |
| 430 | 0x7e75fc | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x128, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x128, 4) | inferred |
| 431 | 0x7e75fc | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x128, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x128, 4) | inferred |
| 432 | 0x7e75fc | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x128, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x128, 4) | inferred |
| 433 | 0x7e75fc | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x128, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x128, 4) | inferred |
| 434 | 0x7e75fc | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x128, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x128, 4) | inferred |
| 435 | 0x7e75fc | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x128, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x128, 4) | inferred |
| 436 | 0x7e75fc | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x128, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x128, 4) | inferred |
| 437 | 0x7e75fc | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x128, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x128, 4) | inferred |
| 438 | 0x7e7600 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 439 | 0x7e7600 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 440 | 0x7e7604 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 441 | 0x7e7604 | (unique, 0x4a500, 2) = phi((unique, 0x4a500, 2), (unique, 0x4a500, 2)) | (unique, 0x4a500, 2) | (unique, 0x4a500, 2), (unique, 0x4a500, 2) | inferred |
| 442 | 0x7e7604 | (stack, 0xfffffffffffffec0, 8) = phi((stack, 0xfffffffffffffec0, 8), (stack, 0xfffffffffffffec0, 8)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (stack, 0xfffffffffffffec0, 8) | inferred |
| 443 | 0x7e7604 | (stack, 0xfffffffffffffec8, 4) = phi((stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4) | inferred |
| 444 | 0x7e7604 | (stack, 0xfffffffffffffed0, 4) = phi((stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4)) | (stack, 0xfffffffffffffed0, 4) | (stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4) | inferred |
| 445 | 0x7e7604 | (stack, 0xfffffffffffffed4, 4) = phi((stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed4, 4)) | (stack, 0xfffffffffffffed4, 4) | (stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed4, 4) | inferred |
| 446 | 0x7e7604 | (stack, 0xfffffffffffffed8, 4) = phi((stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4) | inferred |
| 447 | 0x7e7604 | (stack, 0xfffffffffffffee0, 4) = phi((stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)) | (stack, 0xfffffffffffffee0, 4) | (stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4) | inferred |
| 448 | 0x7e7604 | (stack, 0xfffffffffffffee4, 4) = phi((stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4)) | (stack, 0xfffffffffffffee4, 4) | (stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4) | inferred |
| 449 | 0x7e7604 | (stack, 0xfffffffffffffee8, 4) = phi((stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4) | inferred |
| 450 | 0x7e7604 | (stack, 0xfffffffffffffef0, 4) = phi((stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4) | inferred |
| 451 | 0x7e7604 | (stack, 0xfffffffffffffef4, 4) = phi((stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4) | inferred |
| 452 | 0x7e7604 | (stack, 0xfffffffffffffef8, 4) = phi((stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4) | inferred |
| 453 | 0x7e7604 | (stack, 0xffffffffffffff00, 4) = phi((stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4) | inferred |
| 454 | 0x7e7604 | (stack, 0xffffffffffffff04, 4) = phi((stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4) | inferred |
| 455 | 0x7e7604 | (stack, 0xffffffffffffff08, 4) = phi((stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4) | inferred |
| 456 | 0x7e7604 | (stack, 0xffffffffffffff20, 8) = phi((stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8) | inferred |
| 457 | 0x7e7604 | (stack, 0xffffffffffffff28, 4) = phi((stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4) | inferred |
| 458 | 0x7e7604 | (stack, 0xffffffffffffff30, 4) = phi((stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4) | inferred |
| 459 | 0x7e7604 | (stack, 0xffffffffffffff34, 4) = phi((stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4) | inferred |
| 460 | 0x7e7604 | (stack, 0xffffffffffffff38, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4) | inferred |
| 461 | 0x7e7604 | (stack, 0xffffffffffffff40, 4) = phi((stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4) | inferred |
| 462 | 0x7e7604 | (stack, 0xffffffffffffff44, 4) = phi((stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4) | inferred |
| 463 | 0x7e7604 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 464 | 0x7e7604 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 465 | 0x7e7604 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 466 | 0x7e7604 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 467 | 0x7e7604 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 468 | 0x7e7604 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 469 | 0x7e7604 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 470 | 0x7e7604 | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 471 | 0x7e7604 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 472 | 0x7e7604 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x84, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x84, 8) | inferred |
| 473 | 0x7e7614 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x2, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x2, 2) | inferred |
| 474 | 0x7e7618 | (register, 0x5000, 4) = float_mult((register, 0x5040, 4), (stack, 0xffffffffffffff30, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (stack, 0xffffffffffffff30, 4) | inferred |
| 475 | 0x7e761c | (register, 0x5020, 4) = float_mult((register, 0x5040, 4), (stack, 0xffffffffffffff40, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (stack, 0xffffffffffffff40, 4) | inferred |
| 476 | 0x7e7620 | (register, 0x5060, 4) = float_mult((register, 0x5040, 4), (stack, 0xffffffffffffff50, 4)) | (register, 0x5060, 4) | (register, 0x5040, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 477 | 0x7e763c | (register, 0x5000, 4) = float_mult((register, 0x5040, 4), (stack, 0xffffffffffffff34, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (stack, 0xffffffffffffff34, 4) | inferred |
| 478 | 0x7e7640 | (register, 0x5020, 4) = float_mult((register, 0x5040, 4), (stack, 0xffffffffffffff44, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (stack, 0xffffffffffffff44, 4) | inferred |
| 479 | 0x7e7648 | (register, 0x5060, 4) = float_mult((register, 0x5040, 4), (stack, 0xffffffffffffff54, 4)) | (register, 0x5060, 4) | (register, 0x5040, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 480 | 0x7e7660 | (register, 0x5000, 4) = float_mult((register, 0x5040, 4), (stack, 0xffffffffffffff38, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (stack, 0xffffffffffffff38, 4) | inferred |
| 481 | 0x7e7664 | (register, 0x5020, 4) = float_mult((register, 0x5040, 4), (stack, 0xffffffffffffff48, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 482 | 0x7e766c | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (stack, 0xffffffffffffff58, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 483 | 0x7e7678 | if ((register, 0x108, 1)) goto (ram, 0x7e7698, 1) |  | (ram, 0x7e7698, 1), (register, 0x108, 1) | inferred |
| 484 | 0x7e7680 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x41a00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x41a00000, 4) | inferred |
| 485 | 0x7e7684 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x41a00000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x41a00000, 4) | inferred |
| 486 | 0x7e7688 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (const, 0x41a00000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x41a00000, 4) | inferred |
| 487 | 0x7e7698 | (stack, 0xffffffffffffff38, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (stack, 0xffffffffffffff38, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 488 | 0x7e7698 | (stack, 0xffffffffffffff48, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (stack, 0xffffffffffffff48, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 489 | 0x7e7698 | (stack, 0xffffffffffffff58, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (stack, 0xffffffffffffff58, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 490 | 0x7e7698 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 491 | 0x7e769c | (ram, 0x326b30, 8)((unique, 0x23700, 8)) |  | (ram, 0x326b30, 8), (unique, 0x23700, 8) | inferred |
| 492 | 0x7e769c | (stack, 0xfffffffffffffec0, 8) = indirect((stack, 0xfffffffffffffec0, 8), (const, 0x1d5, 4)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (const, 0x1d5, 4) | inferred |
| 493 | 0x7e769c | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0x1d5, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0x1d5, 4) | inferred |
| 494 | 0x7e769c | (stack, 0xfffffffffffffed0, 4) = indirect((stack, 0xfffffffffffffed0, 4), (const, 0x1d5, 4)) | (stack, 0xfffffffffffffed0, 4) | (stack, 0xfffffffffffffed0, 4), (const, 0x1d5, 4) | inferred |
| 495 | 0x7e769c | (stack, 0xfffffffffffffed4, 4) = indirect((stack, 0xfffffffffffffed4, 4), (const, 0x1d5, 4)) | (stack, 0xfffffffffffffed4, 4) | (stack, 0xfffffffffffffed4, 4), (const, 0x1d5, 4) | inferred |
| 496 | 0x7e769c | (stack, 0xfffffffffffffed8, 4) = indirect((stack, 0xfffffffffffffed8, 4), (const, 0x1d5, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (const, 0x1d5, 4) | inferred |
| 497 | 0x7e769c | (stack, 0xfffffffffffffee0, 4) = indirect((stack, 0xfffffffffffffee0, 4), (const, 0x1d5, 4)) | (stack, 0xfffffffffffffee0, 4) | (stack, 0xfffffffffffffee0, 4), (const, 0x1d5, 4) | inferred |
| 498 | 0x7e769c | (stack, 0xfffffffffffffee4, 4) = indirect((stack, 0xfffffffffffffee4, 4), (const, 0x1d5, 4)) | (stack, 0xfffffffffffffee4, 4) | (stack, 0xfffffffffffffee4, 4), (const, 0x1d5, 4) | inferred |
| 499 | 0x7e769c | (stack, 0xfffffffffffffee8, 4) = indirect((stack, 0xfffffffffffffee8, 4), (const, 0x1d5, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (const, 0x1d5, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -320 | local_140 | undefined8 | local | 0 | 0 | 0 |
| -312 | local_138 | undefined4 | local | 0 | 0 | 0 |
| -304 | local_130 | undefined4 | local | 0 | 0 | 0 |
| -296 | local_128 | undefined4 | local | 0 | 0 | 0 |
| -288 | local_120 | undefined4 | local | 0 | 0 | 0 |
| -284 | local_11c | undefined4 | local | 0 | 0 | 0 |
| -280 | local_118 | undefined4 | local | 0 | 0 | 0 |
| -272 | local_110 | undefined4 | local | 0 | 0 | 0 |
| -264 | local_108 | undefined4 | local | 0 | 0 | 0 |
| -256 | local_100 | undefined4 | local | 0 | 0 | 0 |
| -252 | local_fc | undefined4 | local | 0 | 0 | 0 |
| -248 | local_f8 | undefined4 | local | 0 | 0 | 0 |
| -224 | local_e0 | undefined8 | local | 0 | 0 | 0 |
| -216 | local_d8 | undefined4 | local | 0 | 0 | 0 |
| -208 | local_d0 | undefined4 | local | 0 | 0 | 0 |
| -204 | local_cc | undefined4 | local | 0 | 0 | 0 |
| -200 | local_c8 | undefined4 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined4 | local | 0 | 0 | 0 |
| -188 | local_bc | undefined4 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined4 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined4 | local | 0 | 0 | 0 |
| -172 | local_ac | undefined4 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined4 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined4 | local | 0 | 0 | 0 |
| -124 | local_7c | undefined4 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x7e74a4\n0x7e74c0"]
    BB1["Block 1\n0x7e74c4\n0x7e74d0"]
    BB2["Block 2\n0x7e74dc\n0x7e74dc"]
    BB3["Block 3\n0x7e74d4\n0x7e74d8"]
    BB4["Block 4\n0x7e74e0\n0x7e7510"]
    BB5["Block 5\n0x7e7514\n0x7e7530"]
    BB6["Block 6\n0x7e7534\n0x7e753c"]
    BB7["Block 7\n0x7e7540\n0x7e754c"]
    BB8["Block 8\n0x7e7550\n0x7e75d0"]
    BB9["Block 9\n0x7e75d4\n0x7e7600"]
    BB10["Block 10\n0x7e7604\n0x7e7678"]
    BB11["Block 11\n0x7e767c\n0x7e7694"]
    BB12["Block 12\n0x7e7698\n0x7e76b4"]
    BB13["Block 13\n0x7e76b8\n0x7e76c8"]
    BB14["Block 14\n0x7e76e0\n0x7e76e4"]
    BB15["Block 15\n0x7e76cc\n0x7e76dc"]
    BB16["Block 16\n0x7e76e8\n0x7e7720"]
    BB17["Block 17\n0x7e7724\n0x7e772c"]
    BB18["Block 18\n0x7e7730\n0x7e7754"]
    BB19["Block 19\n0x7e7758\n0x7e7768"]
    BB0 -->|"branch false"| BB19
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB10
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB8
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB19
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7e74a4 | 0x7e74c0 | 0 | 2 |
| 1 | 0x7e74c4 | 0x7e74d0 | 1 | 2 |
| 2 | 0x7e74dc | 0x7e74dc | 1 | 1 |
| 3 | 0x7e74d4 | 0x7e74d8 | 1 | 1 |
| 4 | 0x7e74e0 | 0x7e7510 | 2 | 2 |
| 5 | 0x7e7514 | 0x7e7530 | 1 | 2 |
| 6 | 0x7e7534 | 0x7e753c | 1 | 2 |
| 7 | 0x7e7540 | 0x7e754c | 1 | 2 |
| 8 | 0x7e7550 | 0x7e75d0 | 3 | 1 |
| 9 | 0x7e75d4 | 0x7e7600 | 2 | 1 |
| 10 | 0x7e7604 | 0x7e7678 | 2 | 2 |
| 11 | 0x7e767c | 0x7e7694 | 1 | 1 |
| 12 | 0x7e7698 | 0x7e76b4 | 2 | 2 |
| 13 | 0x7e76b8 | 0x7e76c8 | 1 | 2 |
| 14 | 0x7e76e0 | 0x7e76e4 | 2 | 1 |
| 15 | 0x7e76cc | 0x7e76dc | 1 | 1 |
| 16 | 0x7e76e8 | 0x7e7720 | 2 | 2 |
| 17 | 0x7e7724 | 0x7e772c | 1 | 1 |
| 18 | 0x7e7730 | 0x7e7754 | 2 | 1 |
| 19 | 0x7e7758 | 0x7e7768 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 20 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x7e74a4\n0x7e74c3"]
    BB1["Block 1\n0x7e74c4\n0x7e74d3"]
    BB2["Block 2\n0x7e74d4\n0x7e74db"]
    BB3["Block 3\n0x7e74dc\n0x7e74df"]
    BB4["Block 4\n0x7e74e0\n0x7e7513"]
    BB5["Block 5\n0x7e7514\n0x7e7533"]
    BB6["Block 6\n0x7e7534\n0x7e753f"]
    BB7["Block 7\n0x7e7540\n0x7e754f"]
    BB8["Block 8\n0x7e7550\n0x7e75d3"]
    BB9["Block 9\n0x7e75d4\n0x7e7603"]
    BB10["Block 10\n0x7e7604\n0x7e767b"]
    BB11["Block 11\n0x7e767c\n0x7e7697"]
    BB12["Block 12\n0x7e7698\n0x7e76b7"]
    BB13["Block 13\n0x7e76b8\n0x7e76cb"]
    BB14["Block 14\n0x7e76cc\n0x7e76df"]
    BB15["Block 15\n0x7e76e0\n0x7e76e7"]
    BB16["Block 16\n0x7e76e8\n0x7e7723"]
    BB17["Block 17\n0x7e7724\n0x7e772f"]
    BB18["Block 18\n0x7e7730\n0x7e7757"]
    BB19["Block 19\n0x7e7758\n0x7e776b"]
    BB0 -->|"CONDITIONAL JUMP"| BB19
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB10
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB16
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7e74a4 | 0x7e74c3 | 8 |
| 1 | 0x7e74c4 | 0x7e74d3 | 4 |
| 2 | 0x7e74d4 | 0x7e74db | 2 |
| 3 | 0x7e74dc | 0x7e74df | 1 |
| 4 | 0x7e74e0 | 0x7e7513 | 13 |
| 5 | 0x7e7514 | 0x7e7533 | 8 |
| 6 | 0x7e7534 | 0x7e753f | 3 |
| 7 | 0x7e7540 | 0x7e754f | 4 |
| 8 | 0x7e7550 | 0x7e75d3 | 33 |
| 9 | 0x7e75d4 | 0x7e7603 | 12 |
| 10 | 0x7e7604 | 0x7e767b | 30 |
| 11 | 0x7e767c | 0x7e7697 | 7 |
| 12 | 0x7e7698 | 0x7e76b7 | 8 |
| 13 | 0x7e76b8 | 0x7e76cb | 5 |
| 14 | 0x7e76cc | 0x7e76df | 5 |
| 15 | 0x7e76e0 | 0x7e76e7 | 2 |
| 16 | 0x7e76e8 | 0x7e7723 | 15 |
| 17 | 0x7e7724 | 0x7e772f | 3 |
| 18 | 0x7e7730 | 0x7e7757 | 10 |
| 19 | 0x7e7758 | 0x7e776b | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 1 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 5 | 8 |
| 5 | 9 |
| 4 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 12 | 14 |
| 13 | 15 |
| 12 | 16 |
| 16 | 17 |
| 16 | 18 |
| 0 | 19 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | C3dMarker * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x326b30, 8) |
| call_arg | callee: (ram, 0x32fee0, 8) |
| call_arg | callee: (ram, 0x32e580, 8) |
| call_arg | callee: (ram, 0x31aad0, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| call_arg | callee: (ram, 0x31aad0, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| call_arg | callee: (ram, 0x325af0, 8) |
| call_arg | callee: (ram, 0x323730, 8) |
| call_arg | callee: (ram, 0x320820, 8) |
| call_arg | callee: (ram, 0x320820, 8) |
| call_arg | callee: (ram, 0x326b30, 8) |
| call_arg | callee: (ram, 0x321f90, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (ram, 0x3266e0, 8) |
| global_write | addr: (unique, 0x10000387, 8) |
| call_arg | callee: (ram, 0x32afe0, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x31ede0, 8) |
| call_arg | callee: (ram, 0x31b7b0, 8) |
| call_arg | callee: (ram, 0x320820, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Render["Render"]
    Render_caller["Render"]
    Render_caller --> Render
    RwRenderStateSet_callee["RwRenderStateSet"]
    Render -->|"call"| RwRenderStateSet_callee
    UpdateRW_callee["UpdateRW"]
    Render -->|"call"| UpdateRW_callee
    Attach_callee["Attach"]
    Render -->|"call"| Attach_callee
    SetUnity_callee["SetUnity"]
    Render -->|"call"| SetUnity_callee
    CrossProduct_callee["CrossProduct"]
    Render -->|"call"| CrossProduct_callee
    Normalise_callee["Normalise"]
    Render -->|"call"| Normalise_callee
    CrossProduct_callee["CrossProduct"]
    Render -->|"call"| CrossProduct_callee
    Normalise_callee["Normalise"]
    Render -->|"call"| Normalise_callee
    operator__callee["operator*"]
    Render -->|"call"| operator__callee
    operator__callee["operator="]
    Render -->|"call"| operator__callee
    _CMatrix_callee["~CMatrix"]
    Render -->|"call"| _CMatrix_callee
    _CMatrix_callee["~CMatrix"]
    Render -->|"call"| _CMatrix_callee
    UpdateRW_callee["UpdateRW"]
    Render -->|"call"| UpdateRW_callee
    RwFrameUpdateObjects_callee["RwFrameUpdateObjects"]
    Render -->|"call"| RwFrameUpdateObjects_callee
    None_callee[""]
    Render -->|"call"| None_callee
    emu_EnableAlphaModulate_callee["emu_EnableAlphaModulate"]
    Render -->|"call"| emu_EnableAlphaModulate_callee
    SetBrightMarkerColours_callee["SetBrightMarkerColours"]
    Render -->|"call"| SetBrightMarkerColours_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Render -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Render -->|"call"| RwRenderStateSet_callee
    None_callee[""]
    Render --->|"indirect"| None_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Render -->|"call"| RwRenderStateSet_callee
    emu_DisableAlphaModulate_callee["emu_DisableAlphaModulate"]
    Render -->|"call"| emu_DisableAlphaModulate_callee
    ReSetAmbientAndDirectionalColours_callee["ReSetAmbientAndDirectionalColours"]
    Render -->|"call"| ReSetAmbientAndDirectionalColours_callee
    _CMatrix_callee["~CMatrix"]
    Render -->|"call"| _CMatrix_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Render` | `C3dMarkers` | `0x7e5844` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7e74e0` | No | Yes | RwRenderStateSet |
| `UpdateRW` | `CMatrix` | `0x326b30` | `0x7e74e8` | No | Yes | UpdateRW |
| `Attach` | `CMatrix` | `0x32fee0` | `0x7e7500` | No | Yes | Attach |
| `SetUnity` | `CMatrix` | `0x32e580` | `0x7e7520` | No | Yes | SetUnity |
| `CrossProduct` | `—` | `0x31aad0` | `0x7e7564` | No | Yes | CrossProduct |
| `Normalise` | `CVector` | `0x32b8a0` | `0x7e7574` | No | Yes | Normalise |
| `CrossProduct` | `—` | `0x31aad0` | `0x7e7580` | No | Yes | CrossProduct |
| `Normalise` | `CVector` | `0x32b8a0` | `0x7e7590` | No | Yes | Normalise |
| `operator*` | `—` | `0x325af0` | `0x7e75e0` | No | Yes | operator* |
| `operator=` | `CMatrix` | `0x323730` | `0x7e75ec` | No | Yes | operator= |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x7e75f4` | No | Yes | ~CMatrix |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x7e75fc` | No | Yes | ~CMatrix |
| `UpdateRW` | `CMatrix` | `0x326b30` | `0x7e769c` | No | Yes | UpdateRW |
| `RwFrameUpdateObjects` | `—` | `0x321f90` | `0x7e76a8` | No | Yes | RwFrameUpdateObjects |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x7e76e4` | No | No |  |
| `emu_EnableAlphaModulate` | `—` | `0x3266e0` | `0x7e76f4` | No | Yes | emu_EnableAlphaModulate |
| `SetBrightMarkerColours` | `—` | `0x32afe0` | `0x7e7708` | No | Yes | SetBrightMarkerColours |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7e7714` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7e772c` | No | Yes | RwRenderStateSet |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x7e7738` | Yes | No |  |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7e7744` | No | Yes | RwRenderStateSet |
| `emu_DisableAlphaModulate` | `—` | `0x31ede0` | `0x7e7748` | No | Yes | emu_DisableAlphaModulate |
| `ReSetAmbientAndDirectionalColours` | `—` | `0x31b7b0` | `0x7e774c` | No | Yes | ReSetAmbientAndDirectionalColours |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x7e7754` | No | Yes | ~CMatrix |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x886c98` | — | — | INDIRECTION | No | Yes |
| `0x90c688` | — | — | DATA | No | Yes |
| `0x7e59b8` | C3dMarkers::Render | C3dMarkers | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `C3dMarker`

```mermaid
classDiagram
    class C3dMarker {
        CMatrix m_mat
        RwObject * m_pRwObject
        RpMaterial * m_pMaterial
        uint16 m_nType
        bool m_bIsUsed
        AddMarker()
        DeleteMarkerObject()
        Render()
        UpdateZCoordinate()
        IsZCoordinateUpToDate()
    }
    note "No inheritance relations found"
```

