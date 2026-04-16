# Function: `DoHeadLightBeam`

> **Qualified Name:** `CVehicle::DoHeadLightBeam`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7b4744` |
| **Signature** | `void DoHeadLightBeam(CVehicle * this, int32 lightId, CMatrix * matVehicle, bool8 isRight)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 249 |
| **Body Range** | `0x7b4744` .. `0x7b4b27` |

## Function Metadata

**Comment:**

Vehicle.cpp:10436
DWARF DIE: 11d0125
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void DoHeadLightBeam(CVehicle * this, int32 lightId, CMatrix * matVehicle, bool8 isRight)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7b4744
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: void DoHeadLightBeam(CVehicle * this, int32 lightId, CMatrix * matVehicle, bool8 isRight)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator* @ 0x3272a0 | (global)
 * CALLEE: NormaliseAndMag @ 0x3280f0 | CVector
 * CALLEE: RwRenderStateSet @ 0x321f40 | (global)
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * CALLEE: CrossProduct @ 0x31aad0 | (global)
 * CALLEE: RwIm3DTransform @ 0x319110 | (global)
 * CALLEE: RwIm3DRenderIndexedPrimitive @ 0x3261c0 | (global)
 * CALLEE: RwIm3DEnd @ 0x31cbe0 | (global)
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
 * TYPE: float | float
 * TYPE: CVehicle * | CVehicle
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
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: void * | void
 * TYPE: undefined8 * | undefined8
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: CMatrix * | CMatrix
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Vehicle.cpp:10436
   DWARF DIE: 11d0125
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void DoHeadLightBeam(CVehicle * this, int32 lightId, CMatrix *
   matVehicle, bool8 isRight) */

void __thiscall
CVehicle::DoHeadLightBeam(CVehicle *this,int32 lightId,CMatrix *matVehicle,bool8 isRight)

{
  CSimpleTransform *pCVar1;
  void *pvVar2;
  undefined8 *puVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  CVector CVar11;
  CVector local_a0;
  CVector local_90;
  CVector local_80;
  RwV3d local_70;
  
                    /* Unresolved local var: CVector lightPosLcl@[???]
                       Unresolved local var: CVector lightToCam@[???]
                       Unresolved local var: float dotProd@[???]
                       Unresolved local var: float tilt@[???]
                       Unresolved local var: CVector lightForward@[???]
                       Unresolved local var: CVector lightUpVec@[???]
                       Unresolved local var: CVector lightPos@[???]
                       Unresolved local var: float lightToCamDist@[???]
                       Unresolved local var: uint8 col@[???]
                       Unresolved local var: CVector[5] verts@[???] */
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
                    /* Begin: inline CVector * GetPosnOnVehicle(CVehicleModelInfo * this,
                       VehiclePartPosn posn) */
  puVar3 = (undefined8 *)
           ((long)CModelInfo::ms_modelInfoPtrs[(this->super_CPhysical).super_CEntity.m_nModelIndex]
                  [2]._vptr_CBaseModelInfo + (ulong)(uint)(lightId << 1) * 0xc);
  local_70.z = *(RwReal *)(puVar3 + 1);
  local_70._0_8_ = *puVar3;
  if ((((lightId != 1) || (local_70.x != 0.0)) || (local_70.y != 0.0)) || (local_70.z != 0.0)) {
    CVar11 = operator*(matVehicle,(CVector *)&local_70);
    fVar8 = CVar11.super_RwV3d.z;
    fVar7 = CVar11.super_RwV3d.y;
    fVar6 = CVar11.super_RwV3d.x;
    if (isRight == '\0') {
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
      fVar4 = local_70.x + local_70.x;
                    /* Begin: inline CVector * operator-=(CVector * this, CVector * v) */
      fVar6 = fVar6 - fVar4 * matVehicle->xx;
      fVar7 = fVar7 - matVehicle->yx * fVar4;
      fVar8 = fVar8 - matVehicle->zx * fVar4;
    }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar1 = &TheCamera.super_CPlaceable.m_transform;
    if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
    }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    local_80.super_RwV3d.x = (pCVar1->m_translate).super_RwV3d.x - fVar6;
    local_80.super_RwV3d.y = (pCVar1->m_translate).super_RwV3d.y - fVar7;
    local_80.super_RwV3d.z = (pCVar1->m_translate).super_RwV3d.z - fVar8;
    CVector::NormaliseAndMag(&local_80);
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
    fVar5 = local_80.super_RwV3d.y * matVehicle->yy;
    fVar4 = matVehicle->xy * local_80.super_RwV3d.x;
    fVar9 = matVehicle->zy * local_80.super_RwV3d.z;
    RwRenderStateSet(rwRENDERSTATEZWRITEENABLE,(void *)0x0);
    RwRenderStateSet(rwRENDERSTATEZTESTENABLE,(void *)0x1);
    RwRenderStateSet(rwRENDERSTATEVERTEXALPHAENABLE,(void *)0x1);
    RwRenderStateSet(rwRENDERSTATESRCBLEND,(void *)0x5);
    RwRenderStateSet(rwRENDERSTATEDESTBLEND,(void *)0x2);
    RwRenderStateSet(rwRENDERSTATESHADEMODE,(void *)0x2);
    RwRenderStateSet(rwRENDERSTATETEXTURERASTER,(void *)0x0);
    RwRenderStateSet(rwRENDERSTATECULLMODE,(void *)0x1);
    RwRenderStateSet(rwRENDERSTATEALPHATESTFUNCTION,(void *)0x5);
    RwRenderStateSet(rwRENDERSTATEALPHATESTFUNCTIONREF,(void *)0x0);
                    /* Begin: inline uint32 GetModelIndex(CEntity * this) */
                    /* Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    fVar10 = 0.5;
    if ((this->super_CPhysical).super_CEntity.m_nModelIndex != 0x212) {
      fVar10 = 0.15;
    }
    local_90.super_RwV3d.x = matVehicle->xy - fVar10 * matVehicle->xz;
    local_90.super_RwV3d.y = matVehicle->yy - matVehicle->yz * fVar10;
    local_90.super_RwV3d.z = matVehicle->zy - matVehicle->zz * fVar10;
    CVector::Normalise(&local_90);
    CVar11 = CrossProduct(&local_90,&local_80);
    local_a0.super_RwV3d.z = CVar11.super_RwV3d.z;
    local_a0.super_RwV3d.y = CVar11.super_RwV3d.y;
    local_a0.super_RwV3d.x = CVar11.super_RwV3d.x;
    CVector::Normalise(&local_a0);
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
    TempBufferRenderIndexList[8] = 4;
    TempBufferRenderIndexList[9] = 0;
    TempBufferRenderIndexList[10] = 2;
    TempBufferRenderIndexList[0xb] = 4;
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
    TempBufferIndicesStored = 0xc;
                    /* Begin: lexical_block_14 - Disjoint
                       Unresolved local var: int32 i@[???]
                       Begin: lexical_block_14_0 - Disjoint
                       Unresolved local var: RwV3d tempV3d@[???] */
    TempVertexBuffer.m_3d[0].color.super_RwRGBA_Base.field_0 =
         (RwRGBA_Base)((int)(32.0 - ABS(fVar5 + fVar4 + fVar9) * 32.0) << 0x18 | 0xffffff);
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: lexical_block_14_1
                       Unresolved local var: RwRGBA tempRGBA@[???] */
    TempVertexBuffer.m_3d[2].color.super_RwRGBA_Base.field_0 =
         (RwRGBA_Base)(anon_union_4_2_77b2c258_for_RwRGBA_Base_0)0xffffff;
    TempVertexBuffer.m_3d[3].color.super_RwRGBA_Base.field_0 =
         (RwRGBA_Base)(anon_union_4_2_77b2c258_for_RwRGBA_Base_0)0xffffff;
                    /* Begin: inline CVector * operator-=(CVector * this, CVector * v) */
    fVar7 = fVar7 - matVehicle->yy * 0.1;
    fVar6 = fVar6 - matVehicle->xy * 0.1;
    fVar8 = fVar8 - matVehicle->zy * 0.1;
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
    fVar9 = fVar6 + local_90.super_RwV3d.x * 3.0;
    fVar10 = fVar7 + local_90.super_RwV3d.y * 3.0;
    fVar4 = fVar8 + local_90.super_RwV3d.z * 3.0;
    TempBufferRenderIndexList[4] = 3;
    TempBufferRenderIndexList[5] = 4;
    TempBufferRenderIndexList[6] = 2;
    TempBufferRenderIndexList[7] = 3;
    TempBufferRenderIndexList[0] = 0;
    TempBufferRenderIndexList[1] = 1;
    TempBufferRenderIndexList[2] = 4;
    TempBufferRenderIndexList[3] = 1;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    TempVertexBuffer.m_3d[0].position.x = fVar6 - local_a0.super_RwV3d.x * 0.05;
    TempVertexBuffer.m_3d[0].position.y = fVar7 - local_a0.super_RwV3d.y * 0.05;
    TempVertexBuffer.m_3d[0].position.z = fVar8 - local_a0.super_RwV3d.z * 0.05;
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
    TempVertexBuffer.m_3d[1].position.x = fVar6 + local_a0.super_RwV3d.x * 0.05;
    TempVertexBuffer.m_3d[1].position.y = fVar7 + local_a0.super_RwV3d.y * 0.05;
    TempVertexBuffer.m_3d[1].position.z = fVar8 + local_a0.super_RwV3d.z * 0.05;
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
    TempVertexBuffer.m_3d[4].position.x = fVar6 + local_90.super_RwV3d.x * 0.2;
    TempVertexBuffer.m_3d[4].position.y = fVar7 + local_90.super_RwV3d.y * 0.2;
    TempVertexBuffer.m_3d[4].position.z = fVar8 + local_90.super_RwV3d.z * 0.2;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    TempVertexBuffer.m_3d[2].position.x = fVar9 - local_a0.super_RwV3d.x * 0.5;
    TempVertexBuffer.m_3d[2].position.y = fVar10 - local_a0.super_RwV3d.y * 0.5;
    TempVertexBuffer.m_3d[2].position.z = fVar4 - local_a0.super_RwV3d.z * 0.5;
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
    TempVertexBuffer.m_3d[3].position.x = fVar9 + local_a0.super_RwV3d.x * 0.5;
    TempVertexBuffer.m_3d[3].position.y = fVar10 + local_a0.super_RwV3d.y * 0.5;
    TempVertexBuffer.m_3d[3].position.z = fVar4 + local_a0.super_RwV3d.z * 0.5;
    TempBufferVerticesStored = 5;
    TempVertexBuffer.m_3d[1].color.super_RwRGBA_Base.field_0 =
         TempVertexBuffer.m_3d[0].color.super_RwRGBA_Base.field_0;
    TempVertexBuffer.m_3d[4].color.super_RwRGBA_Base.field_0 =
         TempVertexBuffer.m_3d[0].color.super_RwRGBA_Base.field_0;
    pvVar2 = RwIm3DTransform(TempVertexBuffer.m_3d,5,(RwMatrix *)0x0,0x18);
    if (pvVar2 != (void *)0x0) {
      RwIm3DRenderIndexedPrimitive
                (rwPRIMTYPETRILIST,TempBufferRenderIndexList,TempBufferIndicesStored);
      RwIm3DEnd();
    }
    RwRenderStateSet(rwRENDERSTATETEXTURERASTER,(void *)0x0);
    RwRenderStateSet(rwRENDERSTATEZWRITEENABLE,(void *)0x1);
    RwRenderStateSet(rwRENDERSTATEZTESTENABLE,(void *)0x1);
    RwRenderStateSet(rwRENDERSTATESRCBLEND,(void *)0x5);
    RwRenderStateSet(rwRENDERSTATEDESTBLEND,(void *)0x6);
    RwRenderStateSet(rwRENDERSTATEVERTEXALPHAENABLE,(void *)0x0);
    RwRenderStateSet(rwRENDERSTATECULLMODE,(void *)0x2);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7b4744` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x7b476c` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 2 | `0x7b476c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 3 | `0x7b476c` | **PTRSUB** | `(unique, 0x10000180, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7b476c` | **PTRSUB** | `(unique, 0x10000278, 8)` | `(unique, 0x10000180, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7b476c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000278, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7b4780` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 7 | `0x7b4780` | **PTRSUB** | `(unique, 0x10000158, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7b4780` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000158, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x7b4784` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4008, 4), (const, 0x1, 4)` | Left bit shift |
| 10 | `0x7b4788` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 11 | `0x7b478c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000290, 8)` | Load value from memory address |
| 12 | `0x7b478c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x7b478c` | **PTRSUB** | `(unique, 0x10000290, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7b4794` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(unique, 0x1000034c, 4)` | Zero-extend integer to a larger bit-width |
| 15 | `0x7b4794` | **INT_MULT** | `(unique, 0x83700, 8)` | `(unique, 0x83300, 8), (const, 0xc, 8)` | Integer multiplication |
| 16 | `0x7b4794` | **INT_ADD** | `(unique, 0x10000358, 8)` | `(unique, 0x10000350, 8), (unique, 0x83700, 8)` | Integer addition |
| 17 | `0x7b4794` | **CAST** | `(unique, 0x1000034c, 4)` | `(unique, 0x4fd00, 4)` | Type cast without changing bit representation |
| 18 | `0x7b4794` | **CAST** | `(unique, 0x10000350, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 19 | `0x7b4794` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000358, 8)` | Type cast without changing bit representation |
| 20 | `0x7b4798` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000360, 8)` | Load value from memory address |
| 21 | `0x7b4798` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x7b4798` | **CAST** | `(unique, 0x10000360, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 23 | `0x7b47a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 24 | `0x7b47a8` | **CBRANCH** | `` | `(ram, 0x7b47d0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 25 | `0x7b47ac` | **SUBPIECE** | `(stack, 0xffffffffffffff90, 4)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 26 | `0x7b47b0` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(stack, 0xffffffffffffff90, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 27 | `0x7b47b4` | **CBRANCH** | `` | `(ram, 0x7b47d0, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 28 | `0x7b47b8` | **SUBPIECE** | `(stack, 0xffffffffffffff94, 4)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 29 | `0x7b47bc` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(stack, 0xffffffffffffff94, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 30 | `0x7b47c0` | **CBRANCH** | `` | `(ram, 0x7b47d0, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 31 | `0x7b47c8` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 32 | `0x7b47cc` | **CBRANCH** | `` | `(ram, 0x7b4b08, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 33 | `0x7b47d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x7b47d8` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (register, 0x4010, 8), (unique, 0x10000368, 8)` | Direct function call |
| 35 | `0x7b47d8` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 36 | `0x7b47d8` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 37 | `0x7b47d8` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 38 | `0x7b47d8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(register, 0x4040, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x7b47d8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x48f00, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x7b47d8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x7b47d8` | **INDIRECT** | `(ram, 0xdfe6f8, 4)` | `(ram, 0xdfe6f8, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x7b47d8` | **INDIRECT** | `(ram, 0xdfe6fc, 4)` | `(ram, 0xdfe6fc, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x7b47d8` | **INDIRECT** | `(ram, 0xdfe700, 4)` | `(ram, 0xdfe700, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x7b47d8` | **INDIRECT** | `(ram, 0xdfe710, 4)` | `(ram, 0xdfe710, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x7b47d8` | **INDIRECT** | `(ram, 0xdfe71c, 4)` | `(ram, 0xdfe71c, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x7b47d8` | **INDIRECT** | `(ram, 0xdfe720, 4)` | `(ram, 0xdfe720, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x7b47d8` | **INDIRECT** | `(ram, 0xdfe724, 4)` | `(ram, 0xdfe724, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x7b47d8` | **INDIRECT** | `(ram, 0xdfe734, 4)` | `(ram, 0xdfe734, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x7b47d8` | **INDIRECT** | `(ram, 0xdfe740, 4)` | `(ram, 0xdfe740, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x7b47d8` | **INDIRECT** | `(ram, 0xdfe744, 4)` | `(ram, 0xdfe744, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x7b47d8` | **INDIRECT** | `(ram, 0xdfe748, 4)` | `(ram, 0xdfe748, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x7b47d8` | **INDIRECT** | `(ram, 0xdfe758, 4)` | `(ram, 0xdfe758, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x7b47d8` | **INDIRECT** | `(ram, 0xdfe764, 4)` | `(ram, 0xdfe764, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x7b47d8` | **INDIRECT** | `(ram, 0xdfe768, 4)` | `(ram, 0xdfe768, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x7b47d8` | **INDIRECT** | `(ram, 0xdfe76c, 4)` | `(ram, 0xdfe76c, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x7b47d8` | **INDIRECT** | `(ram, 0xdfe77c, 4)` | `(ram, 0xdfe77c, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x7b47d8` | **INDIRECT** | `(ram, 0xdfe788, 4)` | `(ram, 0xdfe788, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x7b47d8` | **INDIRECT** | `(ram, 0xdfe78c, 4)` | `(ram, 0xdfe78c, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x7b47d8` | **INDIRECT** | `(ram, 0xdfe790, 4)` | `(ram, 0xdfe790, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x7b47d8` | **INDIRECT** | `(ram, 0xdfe7a0, 4)` | `(ram, 0xdfe7a0, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x7b47d8` | **INDIRECT** | `(ram, 0xe1e6f8, 8)` | `(ram, 0xe1e6f8, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x7b47d8` | **INDIRECT** | `(ram, 0xe1e700, 8)` | `(ram, 0xe1e700, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x7b47d8` | **INDIRECT** | `(ram, 0xe1e708, 8)` | `(ram, 0xe1e708, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x7b47d8` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x7b47d8` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x7b47d8` | **CAST** | `(unique, 0x10000368, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 67 | `0x7b47ec` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4018, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 68 | `0x7b47ec` | **CBRANCH** | `` | `(ram, 0x7b480c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 69 | `0x7b47f0` | **SUBPIECE** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 70 | `0x7b47f4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100001a8, 8)` | Load value from memory address |
| 71 | `0x7b47f4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 72 | `0x7b47f4` | **PTRSUB** | `(unique, 0x100001a8, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x7b47f4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4010, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x7b47f8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 75 | `0x7b47f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x7b47fc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | Floating-point addition |
| 77 | `0x7b4800` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 78 | `0x7b4800` | **FLOAT_SUB** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 79 | `0x7b4804` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 80 | `0x7b4804` | **FLOAT_SUB** | `(register, 0x5120, 4)` | `(register, 0x5020, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 81 | `0x7b4808` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 82 | `0x7b4808` | **FLOAT_SUB** | `(register, 0x5140, 4)` | `(register, 0x5040, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 83 | `0x7b480c` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x7b480c` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5020, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x7b480c` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5040, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x7b4814` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x7b481c` | **PTRSUB** | `(unique, 0x10000160, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x7b481c` | **PTRSUB** | `(unique, 0x100001c8, 8)` | `(unique, 0x10000160, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x7b481c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001c8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x7b4820` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x7b4824` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 92 | `0x7b4828` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 93 | `0x7b4828` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000032c, 8), (unique, 0x10000334, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x7b4828` | **COPY** | `(unique, 0x1000032c, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 95 | `0x7b4828` | **COPY** | `(unique, 0x10000334, 8)` | `(unique, 0x10000370, 8)` | Direct copy/assignment of a value |
| 96 | `0x7b4828` | **CAST** | `(unique, 0x10000370, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 97 | `0x7b482c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000314, 8)` | Load value from memory address |
| 98 | `0x7b482c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 99 | `0x7b482c` | **PTRSUB** | `(unique, 0x100002a0, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x7b482c` | **PTRSUB** | `(unique, 0x100002a8, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x7b482c` | **PTRSUB** | `(unique, 0x100002e4, 8)` | `(unique, 0x100002a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x7b482c` | **PTRSUB** | `(unique, 0x100002ec, 8)` | `(unique, 0x100002a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x7b482c` | **PTRSUB** | `(unique, 0x10000314, 8)` | `(unique, 0x100002e4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x7b482c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100002ec, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x7b4830` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 106 | `0x7b4830` | **PTRSUB** | `(unique, 0x100002b8, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x7b4830` | **PTRSUB** | `(unique, 0x100002fc, 8)` | `(unique, 0x100002b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x7b4830` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002fc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x7b4834` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point subtraction |
| 110 | `0x7b4838` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5120, 4)` | Floating-point subtraction |
| 111 | `0x7b483c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5140, 4)` | Floating-point subtraction |
| 112 | `0x7b4848` | **CALL** | `` | `(ram, 0x3280f0, 8), (unique, 0x23700, 8)` | Direct function call |
| 113 | `0x7b4848` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(register, 0x5000, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x7b4848` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(register, 0x5020, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x7b4848` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(register, 0x5040, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x7b4848` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x7b4848` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x7b4848` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x7b4848` | **INDIRECT** | `(ram, 0xdfe6f8, 4)` | `(ram, 0xdfe6f8, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x7b4848` | **INDIRECT** | `(ram, 0xdfe6fc, 4)` | `(ram, 0xdfe6fc, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x7b4848` | **INDIRECT** | `(ram, 0xdfe700, 4)` | `(ram, 0xdfe700, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x7b4848` | **INDIRECT** | `(ram, 0xdfe710, 4)` | `(ram, 0xdfe710, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x7b4848` | **INDIRECT** | `(ram, 0xdfe71c, 4)` | `(ram, 0xdfe71c, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x7b4848` | **INDIRECT** | `(ram, 0xdfe720, 4)` | `(ram, 0xdfe720, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x7b4848` | **INDIRECT** | `(ram, 0xdfe724, 4)` | `(ram, 0xdfe724, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x7b4848` | **INDIRECT** | `(ram, 0xdfe734, 4)` | `(ram, 0xdfe734, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x7b4848` | **INDIRECT** | `(ram, 0xdfe740, 4)` | `(ram, 0xdfe740, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x7b4848` | **INDIRECT** | `(ram, 0xdfe744, 4)` | `(ram, 0xdfe744, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x7b4848` | **INDIRECT** | `(ram, 0xdfe748, 4)` | `(ram, 0xdfe748, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x7b4848` | **INDIRECT** | `(ram, 0xdfe758, 4)` | `(ram, 0xdfe758, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x7b4848` | **INDIRECT** | `(ram, 0xdfe764, 4)` | `(ram, 0xdfe764, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x7b4848` | **INDIRECT** | `(ram, 0xdfe768, 4)` | `(ram, 0xdfe768, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x7b4848` | **INDIRECT** | `(ram, 0xdfe76c, 4)` | `(ram, 0xdfe76c, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x7b4848` | **INDIRECT** | `(ram, 0xdfe77c, 4)` | `(ram, 0xdfe77c, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x7b4848` | **INDIRECT** | `(ram, 0xdfe788, 4)` | `(ram, 0xdfe788, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x7b4848` | **INDIRECT** | `(ram, 0xdfe78c, 4)` | `(ram, 0xdfe78c, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x7b4848` | **INDIRECT** | `(ram, 0xdfe790, 4)` | `(ram, 0xdfe790, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x7b4848` | **INDIRECT** | `(ram, 0xdfe7a0, 4)` | `(ram, 0xdfe7a0, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x7b4848` | **INDIRECT** | `(ram, 0xe1e6f8, 8)` | `(ram, 0xe1e6f8, 8), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x7b4848` | **INDIRECT** | `(ram, 0xe1e700, 8)` | `(ram, 0xe1e700, 8), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x7b4848` | **INDIRECT** | `(ram, 0xe1e708, 8)` | `(ram, 0xe1e708, 8), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x7b4848` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x7b4848` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x7b4850` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 145 | `0x7b4850` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 146 | `0x7b4850` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x7b4850` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4010, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x7b4858` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 149 | `0x7b4858` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x7b4860` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff84, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 151 | `0x7b4864` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (stack, 0xffffffffffffff80, 4)` | Floating-point multiplication |
| 152 | `0x7b4864` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 153 | `0x7b486c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (stack, 0xffffffffffffff88, 4)` | Floating-point multiplication |
| 154 | `0x7b486c` | **FLOAT_ADD** | `(register, 0x5160, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 155 | `0x7b4870` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x0, 8)` | Direct function call |
| 156 | `0x7b4870` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x7b4870` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x7b4870` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x7b4870` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x7b4870` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x7b4870` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x7b4870` | **INDIRECT** | `(ram, 0xdfe6f8, 4)` | `(ram, 0xdfe6f8, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x7b4870` | **INDIRECT** | `(ram, 0xdfe6fc, 4)` | `(ram, 0xdfe6fc, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x7b4870` | **INDIRECT** | `(ram, 0xdfe700, 4)` | `(ram, 0xdfe700, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x7b4870` | **INDIRECT** | `(ram, 0xdfe710, 4)` | `(ram, 0xdfe710, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x7b4870` | **INDIRECT** | `(ram, 0xdfe71c, 4)` | `(ram, 0xdfe71c, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x7b4870` | **INDIRECT** | `(ram, 0xdfe720, 4)` | `(ram, 0xdfe720, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x7b4870` | **INDIRECT** | `(ram, 0xdfe724, 4)` | `(ram, 0xdfe724, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x7b4870` | **INDIRECT** | `(ram, 0xdfe734, 4)` | `(ram, 0xdfe734, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x7b4870` | **INDIRECT** | `(ram, 0xdfe740, 4)` | `(ram, 0xdfe740, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x7b4870` | **INDIRECT** | `(ram, 0xdfe744, 4)` | `(ram, 0xdfe744, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x7b4870` | **INDIRECT** | `(ram, 0xdfe748, 4)` | `(ram, 0xdfe748, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x7b4870` | **INDIRECT** | `(ram, 0xdfe758, 4)` | `(ram, 0xdfe758, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x7b4870` | **INDIRECT** | `(ram, 0xdfe764, 4)` | `(ram, 0xdfe764, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x7b4870` | **INDIRECT** | `(ram, 0xdfe768, 4)` | `(ram, 0xdfe768, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x7b4870` | **INDIRECT** | `(ram, 0xdfe76c, 4)` | `(ram, 0xdfe76c, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x7b4870` | **INDIRECT** | `(ram, 0xdfe77c, 4)` | `(ram, 0xdfe77c, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x7b4870` | **INDIRECT** | `(ram, 0xdfe788, 4)` | `(ram, 0xdfe788, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x7b4870` | **INDIRECT** | `(ram, 0xdfe78c, 4)` | `(ram, 0xdfe78c, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x7b4870` | **INDIRECT** | `(ram, 0xdfe790, 4)` | `(ram, 0xdfe790, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x7b4870` | **INDIRECT** | `(ram, 0xdfe7a0, 4)` | `(ram, 0xdfe7a0, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x7b4870` | **INDIRECT** | `(ram, 0xe1e6f8, 8)` | `(ram, 0xe1e6f8, 8), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x7b4870` | **INDIRECT** | `(ram, 0xe1e700, 8)` | `(ram, 0xe1e700, 8), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x7b4870` | **INDIRECT** | `(ram, 0xe1e708, 8)` | `(ram, 0xe1e708, 8), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x7b4870` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x7b4870` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x7b487c` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x1, 8)` | Direct function call |
| 188 | `0x7b487c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x7b487c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x7b487c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x7b487c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x7b487c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x7b487c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x7b487c` | **INDIRECT** | `(ram, 0xdfe6f8, 4)` | `(ram, 0xdfe6f8, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x7b487c` | **INDIRECT** | `(ram, 0xdfe6fc, 4)` | `(ram, 0xdfe6fc, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x7b487c` | **INDIRECT** | `(ram, 0xdfe700, 4)` | `(ram, 0xdfe700, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x7b487c` | **INDIRECT** | `(ram, 0xdfe710, 4)` | `(ram, 0xdfe710, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x7b487c` | **INDIRECT** | `(ram, 0xdfe71c, 4)` | `(ram, 0xdfe71c, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x7b487c` | **INDIRECT** | `(ram, 0xdfe720, 4)` | `(ram, 0xdfe720, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x7b487c` | **INDIRECT** | `(ram, 0xdfe724, 4)` | `(ram, 0xdfe724, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x7b487c` | **INDIRECT** | `(ram, 0xdfe734, 4)` | `(ram, 0xdfe734, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x7b487c` | **INDIRECT** | `(ram, 0xdfe740, 4)` | `(ram, 0xdfe740, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x7b487c` | **INDIRECT** | `(ram, 0xdfe744, 4)` | `(ram, 0xdfe744, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x7b487c` | **INDIRECT** | `(ram, 0xdfe748, 4)` | `(ram, 0xdfe748, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x7b487c` | **INDIRECT** | `(ram, 0xdfe758, 4)` | `(ram, 0xdfe758, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x7b487c` | **INDIRECT** | `(ram, 0xdfe764, 4)` | `(ram, 0xdfe764, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x7b487c` | **INDIRECT** | `(ram, 0xdfe768, 4)` | `(ram, 0xdfe768, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x7b487c` | **INDIRECT** | `(ram, 0xdfe76c, 4)` | `(ram, 0xdfe76c, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x7b487c` | **INDIRECT** | `(ram, 0xdfe77c, 4)` | `(ram, 0xdfe77c, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x7b487c` | **INDIRECT** | `(ram, 0xdfe788, 4)` | `(ram, 0xdfe788, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x7b487c` | **INDIRECT** | `(ram, 0xdfe78c, 4)` | `(ram, 0xdfe78c, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x7b487c` | **INDIRECT** | `(ram, 0xdfe790, 4)` | `(ram, 0xdfe790, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x7b487c` | **INDIRECT** | `(ram, 0xdfe7a0, 4)` | `(ram, 0xdfe7a0, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x7b487c` | **INDIRECT** | `(ram, 0xe1e6f8, 8)` | `(ram, 0xe1e6f8, 8), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x7b487c` | **INDIRECT** | `(ram, 0xe1e700, 8)` | `(ram, 0xe1e700, 8), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x7b487c` | **INDIRECT** | `(ram, 0xe1e708, 8)` | `(ram, 0xe1e708, 8), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x7b487c` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x7b487c` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x7b488c` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x1, 8)` | Direct function call |
| 220 | `0x7b488c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x7b488c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x7b488c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x7b488c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x7b488c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x7b488c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x7b488c` | **INDIRECT** | `(ram, 0xdfe6f8, 4)` | `(ram, 0xdfe6f8, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x7b488c` | **INDIRECT** | `(ram, 0xdfe6fc, 4)` | `(ram, 0xdfe6fc, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x7b488c` | **INDIRECT** | `(ram, 0xdfe700, 4)` | `(ram, 0xdfe700, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x7b488c` | **INDIRECT** | `(ram, 0xdfe710, 4)` | `(ram, 0xdfe710, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x7b488c` | **INDIRECT** | `(ram, 0xdfe71c, 4)` | `(ram, 0xdfe71c, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x7b488c` | **INDIRECT** | `(ram, 0xdfe720, 4)` | `(ram, 0xdfe720, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x7b488c` | **INDIRECT** | `(ram, 0xdfe724, 4)` | `(ram, 0xdfe724, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x7b488c` | **INDIRECT** | `(ram, 0xdfe734, 4)` | `(ram, 0xdfe734, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x7b488c` | **INDIRECT** | `(ram, 0xdfe740, 4)` | `(ram, 0xdfe740, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x7b488c` | **INDIRECT** | `(ram, 0xdfe744, 4)` | `(ram, 0xdfe744, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x7b488c` | **INDIRECT** | `(ram, 0xdfe748, 4)` | `(ram, 0xdfe748, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x7b488c` | **INDIRECT** | `(ram, 0xdfe758, 4)` | `(ram, 0xdfe758, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x7b488c` | **INDIRECT** | `(ram, 0xdfe764, 4)` | `(ram, 0xdfe764, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x7b488c` | **INDIRECT** | `(ram, 0xdfe768, 4)` | `(ram, 0xdfe768, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x7b488c` | **INDIRECT** | `(ram, 0xdfe76c, 4)` | `(ram, 0xdfe76c, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x7b488c` | **INDIRECT** | `(ram, 0xdfe77c, 4)` | `(ram, 0xdfe77c, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x7b488c` | **INDIRECT** | `(ram, 0xdfe788, 4)` | `(ram, 0xdfe788, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x7b488c` | **INDIRECT** | `(ram, 0xdfe78c, 4)` | `(ram, 0xdfe78c, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x7b488c` | **INDIRECT** | `(ram, 0xdfe790, 4)` | `(ram, 0xdfe790, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x7b488c` | **INDIRECT** | `(ram, 0xdfe7a0, 4)` | `(ram, 0xdfe7a0, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x7b488c` | **INDIRECT** | `(ram, 0xe1e6f8, 8)` | `(ram, 0xe1e6f8, 8), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x7b488c` | **INDIRECT** | `(ram, 0xe1e700, 8)` | `(ram, 0xe1e700, 8), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x7b488c` | **INDIRECT** | `(ram, 0xe1e708, 8)` | `(ram, 0xe1e708, 8), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x7b488c` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x7b488c` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x7b489c` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x5, 8)` | Direct function call |
| 252 | `0x7b489c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x7b489c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x7b489c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x7b489c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x7b489c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x7b489c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x7b489c` | **INDIRECT** | `(ram, 0xdfe6f8, 4)` | `(ram, 0xdfe6f8, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x7b489c` | **INDIRECT** | `(ram, 0xdfe6fc, 4)` | `(ram, 0xdfe6fc, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x7b489c` | **INDIRECT** | `(ram, 0xdfe700, 4)` | `(ram, 0xdfe700, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x7b489c` | **INDIRECT** | `(ram, 0xdfe710, 4)` | `(ram, 0xdfe710, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x7b489c` | **INDIRECT** | `(ram, 0xdfe71c, 4)` | `(ram, 0xdfe71c, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x7b489c` | **INDIRECT** | `(ram, 0xdfe720, 4)` | `(ram, 0xdfe720, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x7b489c` | **INDIRECT** | `(ram, 0xdfe724, 4)` | `(ram, 0xdfe724, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x7b489c` | **INDIRECT** | `(ram, 0xdfe734, 4)` | `(ram, 0xdfe734, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x7b489c` | **INDIRECT** | `(ram, 0xdfe740, 4)` | `(ram, 0xdfe740, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x7b489c` | **INDIRECT** | `(ram, 0xdfe744, 4)` | `(ram, 0xdfe744, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x7b489c` | **INDIRECT** | `(ram, 0xdfe748, 4)` | `(ram, 0xdfe748, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x7b489c` | **INDIRECT** | `(ram, 0xdfe758, 4)` | `(ram, 0xdfe758, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x7b489c` | **INDIRECT** | `(ram, 0xdfe764, 4)` | `(ram, 0xdfe764, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x7b489c` | **INDIRECT** | `(ram, 0xdfe768, 4)` | `(ram, 0xdfe768, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x7b489c` | **INDIRECT** | `(ram, 0xdfe76c, 4)` | `(ram, 0xdfe76c, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x7b489c` | **INDIRECT** | `(ram, 0xdfe77c, 4)` | `(ram, 0xdfe77c, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x7b489c` | **INDIRECT** | `(ram, 0xdfe788, 4)` | `(ram, 0xdfe788, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x7b489c` | **INDIRECT** | `(ram, 0xdfe78c, 4)` | `(ram, 0xdfe78c, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x7b489c` | **INDIRECT** | `(ram, 0xdfe790, 4)` | `(ram, 0xdfe790, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x7b489c` | **INDIRECT** | `(ram, 0xdfe7a0, 4)` | `(ram, 0xdfe7a0, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x7b489c` | **INDIRECT** | `(ram, 0xe1e6f8, 8)` | `(ram, 0xe1e6f8, 8), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x7b489c` | **INDIRECT** | `(ram, 0xe1e700, 8)` | `(ram, 0xe1e700, 8), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x7b489c` | **INDIRECT** | `(ram, 0xe1e708, 8)` | `(ram, 0xe1e708, 8), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x7b489c` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x7b489c` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x7b48a8` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x2, 8)` | Direct function call |
| 284 | `0x7b48a8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x7b48a8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x7b48a8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x7b48a8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x7b48a8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x7b48a8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x7b48a8` | **INDIRECT** | `(ram, 0xdfe6f8, 4)` | `(ram, 0xdfe6f8, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x7b48a8` | **INDIRECT** | `(ram, 0xdfe6fc, 4)` | `(ram, 0xdfe6fc, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x7b48a8` | **INDIRECT** | `(ram, 0xdfe700, 4)` | `(ram, 0xdfe700, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x7b48a8` | **INDIRECT** | `(ram, 0xdfe710, 4)` | `(ram, 0xdfe710, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x7b48a8` | **INDIRECT** | `(ram, 0xdfe71c, 4)` | `(ram, 0xdfe71c, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x7b48a8` | **INDIRECT** | `(ram, 0xdfe720, 4)` | `(ram, 0xdfe720, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x7b48a8` | **INDIRECT** | `(ram, 0xdfe724, 4)` | `(ram, 0xdfe724, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x7b48a8` | **INDIRECT** | `(ram, 0xdfe734, 4)` | `(ram, 0xdfe734, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x7b48a8` | **INDIRECT** | `(ram, 0xdfe740, 4)` | `(ram, 0xdfe740, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x7b48a8` | **INDIRECT** | `(ram, 0xdfe744, 4)` | `(ram, 0xdfe744, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x7b48a8` | **INDIRECT** | `(ram, 0xdfe748, 4)` | `(ram, 0xdfe748, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x7b48a8` | **INDIRECT** | `(ram, 0xdfe758, 4)` | `(ram, 0xdfe758, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x7b48a8` | **INDIRECT** | `(ram, 0xdfe764, 4)` | `(ram, 0xdfe764, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x7b48a8` | **INDIRECT** | `(ram, 0xdfe768, 4)` | `(ram, 0xdfe768, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x7b48a8` | **INDIRECT** | `(ram, 0xdfe76c, 4)` | `(ram, 0xdfe76c, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x7b48a8` | **INDIRECT** | `(ram, 0xdfe77c, 4)` | `(ram, 0xdfe77c, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x7b48a8` | **INDIRECT** | `(ram, 0xdfe788, 4)` | `(ram, 0xdfe788, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x7b48a8` | **INDIRECT** | `(ram, 0xdfe78c, 4)` | `(ram, 0xdfe78c, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x7b48a8` | **INDIRECT** | `(ram, 0xdfe790, 4)` | `(ram, 0xdfe790, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x7b48a8` | **INDIRECT** | `(ram, 0xdfe7a0, 4)` | `(ram, 0xdfe7a0, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x7b48a8` | **INDIRECT** | `(ram, 0xe1e6f8, 8)` | `(ram, 0xe1e6f8, 8), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x7b48a8` | **INDIRECT** | `(ram, 0xe1e700, 8)` | `(ram, 0xe1e700, 8), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x7b48a8` | **INDIRECT** | `(ram, 0xe1e708, 8)` | `(ram, 0xe1e708, 8), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x7b48a8` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x7b48a8` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x7b48b4` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x7, 4), (const, 0x2, 8)` | Direct function call |
| 316 | `0x7b48b4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x7b48b4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x7b48b4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x7b48b4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x7b48b4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x7b48b4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x7b48b4` | **INDIRECT** | `(ram, 0xdfe6f8, 4)` | `(ram, 0xdfe6f8, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x7b48b4` | **INDIRECT** | `(ram, 0xdfe6fc, 4)` | `(ram, 0xdfe6fc, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x7b48b4` | **INDIRECT** | `(ram, 0xdfe700, 4)` | `(ram, 0xdfe700, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x7b48b4` | **INDIRECT** | `(ram, 0xdfe710, 4)` | `(ram, 0xdfe710, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x7b48b4` | **INDIRECT** | `(ram, 0xdfe71c, 4)` | `(ram, 0xdfe71c, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x7b48b4` | **INDIRECT** | `(ram, 0xdfe720, 4)` | `(ram, 0xdfe720, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x7b48b4` | **INDIRECT** | `(ram, 0xdfe724, 4)` | `(ram, 0xdfe724, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x7b48b4` | **INDIRECT** | `(ram, 0xdfe734, 4)` | `(ram, 0xdfe734, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x7b48b4` | **INDIRECT** | `(ram, 0xdfe740, 4)` | `(ram, 0xdfe740, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x7b48b4` | **INDIRECT** | `(ram, 0xdfe744, 4)` | `(ram, 0xdfe744, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x7b48b4` | **INDIRECT** | `(ram, 0xdfe748, 4)` | `(ram, 0xdfe748, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x7b48b4` | **INDIRECT** | `(ram, 0xdfe758, 4)` | `(ram, 0xdfe758, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x7b48b4` | **INDIRECT** | `(ram, 0xdfe764, 4)` | `(ram, 0xdfe764, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x7b48b4` | **INDIRECT** | `(ram, 0xdfe768, 4)` | `(ram, 0xdfe768, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x7b48b4` | **INDIRECT** | `(ram, 0xdfe76c, 4)` | `(ram, 0xdfe76c, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x7b48b4` | **INDIRECT** | `(ram, 0xdfe77c, 4)` | `(ram, 0xdfe77c, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x7b48b4` | **INDIRECT** | `(ram, 0xdfe788, 4)` | `(ram, 0xdfe788, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x7b48b4` | **INDIRECT** | `(ram, 0xdfe78c, 4)` | `(ram, 0xdfe78c, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x7b48b4` | **INDIRECT** | `(ram, 0xdfe790, 4)` | `(ram, 0xdfe790, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x7b48b4` | **INDIRECT** | `(ram, 0xdfe7a0, 4)` | `(ram, 0xdfe7a0, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x7b48b4` | **INDIRECT** | `(ram, 0xe1e6f8, 8)` | `(ram, 0xe1e6f8, 8), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x7b48b4` | **INDIRECT** | `(ram, 0xe1e700, 8)` | `(ram, 0xe1e700, 8), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x7b48b4` | **INDIRECT** | `(ram, 0xe1e708, 8)` | `(ram, 0xe1e708, 8), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x7b48b4` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x7b48b4` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x7b48c0` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x1, 4), (const, 0x0, 8)` | Direct function call |
| 348 | `0x7b48c0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x7b48c0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x7b48c0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x7b48c0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x7b48c0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x7b48c0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x7b48c0` | **INDIRECT** | `(ram, 0xdfe6f8, 4)` | `(ram, 0xdfe6f8, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x7b48c0` | **INDIRECT** | `(ram, 0xdfe6fc, 4)` | `(ram, 0xdfe6fc, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x7b48c0` | **INDIRECT** | `(ram, 0xdfe700, 4)` | `(ram, 0xdfe700, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x7b48c0` | **INDIRECT** | `(ram, 0xdfe710, 4)` | `(ram, 0xdfe710, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x7b48c0` | **INDIRECT** | `(ram, 0xdfe71c, 4)` | `(ram, 0xdfe71c, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x7b48c0` | **INDIRECT** | `(ram, 0xdfe720, 4)` | `(ram, 0xdfe720, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x7b48c0` | **INDIRECT** | `(ram, 0xdfe724, 4)` | `(ram, 0xdfe724, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x7b48c0` | **INDIRECT** | `(ram, 0xdfe734, 4)` | `(ram, 0xdfe734, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x7b48c0` | **INDIRECT** | `(ram, 0xdfe740, 4)` | `(ram, 0xdfe740, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x7b48c0` | **INDIRECT** | `(ram, 0xdfe744, 4)` | `(ram, 0xdfe744, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x7b48c0` | **INDIRECT** | `(ram, 0xdfe748, 4)` | `(ram, 0xdfe748, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x7b48c0` | **INDIRECT** | `(ram, 0xdfe758, 4)` | `(ram, 0xdfe758, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x7b48c0` | **INDIRECT** | `(ram, 0xdfe764, 4)` | `(ram, 0xdfe764, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x7b48c0` | **INDIRECT** | `(ram, 0xdfe768, 4)` | `(ram, 0xdfe768, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x7b48c0` | **INDIRECT** | `(ram, 0xdfe76c, 4)` | `(ram, 0xdfe76c, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x7b48c0` | **INDIRECT** | `(ram, 0xdfe77c, 4)` | `(ram, 0xdfe77c, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x7b48c0` | **INDIRECT** | `(ram, 0xdfe788, 4)` | `(ram, 0xdfe788, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x7b48c0` | **INDIRECT** | `(ram, 0xdfe78c, 4)` | `(ram, 0xdfe78c, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x7b48c0` | **INDIRECT** | `(ram, 0xdfe790, 4)` | `(ram, 0xdfe790, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x7b48c0` | **INDIRECT** | `(ram, 0xdfe7a0, 4)` | `(ram, 0xdfe7a0, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x7b48c0` | **INDIRECT** | `(ram, 0xe1e6f8, 8)` | `(ram, 0xe1e6f8, 8), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x7b48c0` | **INDIRECT** | `(ram, 0xe1e700, 8)` | `(ram, 0xe1e700, 8), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x7b48c0` | **INDIRECT** | `(ram, 0xe1e708, 8)` | `(ram, 0xe1e708, 8), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x7b48c0` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x7b48c0` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x7b48cc` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x14, 4), (const, 0x1, 8)` | Direct function call |
| 380 | `0x7b48cc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x7b48cc` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x7b48cc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x7b48cc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x7b48cc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x7b48cc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x7b48cc` | **INDIRECT** | `(ram, 0xdfe6f8, 4)` | `(ram, 0xdfe6f8, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x7b48cc` | **INDIRECT** | `(ram, 0xdfe6fc, 4)` | `(ram, 0xdfe6fc, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x7b48cc` | **INDIRECT** | `(ram, 0xdfe700, 4)` | `(ram, 0xdfe700, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x7b48cc` | **INDIRECT** | `(ram, 0xdfe710, 4)` | `(ram, 0xdfe710, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x7b48cc` | **INDIRECT** | `(ram, 0xdfe71c, 4)` | `(ram, 0xdfe71c, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x7b48cc` | **INDIRECT** | `(ram, 0xdfe720, 4)` | `(ram, 0xdfe720, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x7b48cc` | **INDIRECT** | `(ram, 0xdfe724, 4)` | `(ram, 0xdfe724, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x7b48cc` | **INDIRECT** | `(ram, 0xdfe734, 4)` | `(ram, 0xdfe734, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x7b48cc` | **INDIRECT** | `(ram, 0xdfe740, 4)` | `(ram, 0xdfe740, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x7b48cc` | **INDIRECT** | `(ram, 0xdfe744, 4)` | `(ram, 0xdfe744, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x7b48cc` | **INDIRECT** | `(ram, 0xdfe748, 4)` | `(ram, 0xdfe748, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x7b48cc` | **INDIRECT** | `(ram, 0xdfe758, 4)` | `(ram, 0xdfe758, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x7b48cc` | **INDIRECT** | `(ram, 0xdfe764, 4)` | `(ram, 0xdfe764, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x7b48cc` | **INDIRECT** | `(ram, 0xdfe768, 4)` | `(ram, 0xdfe768, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x7b48cc` | **INDIRECT** | `(ram, 0xdfe76c, 4)` | `(ram, 0xdfe76c, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x7b48cc` | **INDIRECT** | `(ram, 0xdfe77c, 4)` | `(ram, 0xdfe77c, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x7b48cc` | **INDIRECT** | `(ram, 0xdfe788, 4)` | `(ram, 0xdfe788, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x7b48cc` | **INDIRECT** | `(ram, 0xdfe78c, 4)` | `(ram, 0xdfe78c, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x7b48cc` | **INDIRECT** | `(ram, 0xdfe790, 4)` | `(ram, 0xdfe790, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x7b48cc` | **INDIRECT** | `(ram, 0xdfe7a0, 4)` | `(ram, 0xdfe7a0, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x7b48cc` | **INDIRECT** | `(ram, 0xe1e6f8, 8)` | `(ram, 0xe1e6f8, 8), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x7b48cc` | **INDIRECT** | `(ram, 0xe1e700, 8)` | `(ram, 0xe1e700, 8), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x7b48cc` | **INDIRECT** | `(ram, 0xe1e708, 8)` | `(ram, 0xe1e708, 8), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x7b48cc` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x7b48cc` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x7b48d8` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x1d, 4), (const, 0x5, 8)` | Direct function call |
| 412 | `0x7b48d8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x7b48d8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x7b48d8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x7b48d8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x7b48d8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x7b48d8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x7b48d8` | **INDIRECT** | `(ram, 0xdfe6f8, 4)` | `(ram, 0xdfe6f8, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x7b48d8` | **INDIRECT** | `(ram, 0xdfe6fc, 4)` | `(ram, 0xdfe6fc, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x7b48d8` | **INDIRECT** | `(ram, 0xdfe700, 4)` | `(ram, 0xdfe700, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x7b48d8` | **INDIRECT** | `(ram, 0xdfe710, 4)` | `(ram, 0xdfe710, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x7b48d8` | **INDIRECT** | `(ram, 0xdfe71c, 4)` | `(ram, 0xdfe71c, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x7b48d8` | **INDIRECT** | `(ram, 0xdfe720, 4)` | `(ram, 0xdfe720, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x7b48d8` | **INDIRECT** | `(ram, 0xdfe724, 4)` | `(ram, 0xdfe724, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x7b48d8` | **INDIRECT** | `(ram, 0xdfe734, 4)` | `(ram, 0xdfe734, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x7b48d8` | **INDIRECT** | `(ram, 0xdfe740, 4)` | `(ram, 0xdfe740, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x7b48d8` | **INDIRECT** | `(ram, 0xdfe744, 4)` | `(ram, 0xdfe744, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x7b48d8` | **INDIRECT** | `(ram, 0xdfe748, 4)` | `(ram, 0xdfe748, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x7b48d8` | **INDIRECT** | `(ram, 0xdfe758, 4)` | `(ram, 0xdfe758, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x7b48d8` | **INDIRECT** | `(ram, 0xdfe764, 4)` | `(ram, 0xdfe764, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x7b48d8` | **INDIRECT** | `(ram, 0xdfe768, 4)` | `(ram, 0xdfe768, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x7b48d8` | **INDIRECT** | `(ram, 0xdfe76c, 4)` | `(ram, 0xdfe76c, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x7b48d8` | **INDIRECT** | `(ram, 0xdfe77c, 4)` | `(ram, 0xdfe77c, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x7b48d8` | **INDIRECT** | `(ram, 0xdfe788, 4)` | `(ram, 0xdfe788, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x7b48d8` | **INDIRECT** | `(ram, 0xdfe78c, 4)` | `(ram, 0xdfe78c, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x7b48d8` | **INDIRECT** | `(ram, 0xdfe790, 4)` | `(ram, 0xdfe790, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x7b48d8` | **INDIRECT** | `(ram, 0xdfe7a0, 4)` | `(ram, 0xdfe7a0, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x7b48d8` | **INDIRECT** | `(ram, 0xe1e6f8, 8)` | `(ram, 0xe1e6f8, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x7b48d8` | **INDIRECT** | `(ram, 0xe1e700, 8)` | `(ram, 0xe1e700, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x7b48d8` | **INDIRECT** | `(ram, 0xe1e708, 8)` | `(ram, 0xe1e708, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x7b48d8` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x7b48d8` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x7b48e4` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x1e, 4), (const, 0x0, 8)` | Direct function call |
| 444 | `0x7b48e4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x7b48e4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x7b48e4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x7b48e4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x7b48e4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x7b48e4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x7b48e4` | **INDIRECT** | `(ram, 0xdfe6f8, 4)` | `(ram, 0xdfe6f8, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x7b48e4` | **INDIRECT** | `(ram, 0xdfe6fc, 4)` | `(ram, 0xdfe6fc, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x7b48e4` | **INDIRECT** | `(ram, 0xdfe700, 4)` | `(ram, 0xdfe700, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x7b48e4` | **INDIRECT** | `(ram, 0xdfe710, 4)` | `(ram, 0xdfe710, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x7b48e4` | **INDIRECT** | `(ram, 0xdfe71c, 4)` | `(ram, 0xdfe71c, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x7b48e4` | **INDIRECT** | `(ram, 0xdfe720, 4)` | `(ram, 0xdfe720, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x7b48e4` | **INDIRECT** | `(ram, 0xdfe724, 4)` | `(ram, 0xdfe724, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x7b48e4` | **INDIRECT** | `(ram, 0xdfe734, 4)` | `(ram, 0xdfe734, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x7b48e4` | **INDIRECT** | `(ram, 0xdfe740, 4)` | `(ram, 0xdfe740, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x7b48e4` | **INDIRECT** | `(ram, 0xdfe744, 4)` | `(ram, 0xdfe744, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x7b48e4` | **INDIRECT** | `(ram, 0xdfe748, 4)` | `(ram, 0xdfe748, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x7b48e4` | **INDIRECT** | `(ram, 0xdfe758, 4)` | `(ram, 0xdfe758, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x7b48e4` | **INDIRECT** | `(ram, 0xdfe764, 4)` | `(ram, 0xdfe764, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x7b48e4` | **INDIRECT** | `(ram, 0xdfe768, 4)` | `(ram, 0xdfe768, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x7b48e4` | **INDIRECT** | `(ram, 0xdfe76c, 4)` | `(ram, 0xdfe76c, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x7b48e4` | **INDIRECT** | `(ram, 0xdfe77c, 4)` | `(ram, 0xdfe77c, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x7b48e4` | **INDIRECT** | `(ram, 0xdfe788, 4)` | `(ram, 0xdfe788, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x7b48e4` | **INDIRECT** | `(ram, 0xdfe78c, 4)` | `(ram, 0xdfe78c, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x7b48e4` | **INDIRECT** | `(ram, 0xdfe790, 4)` | `(ram, 0xdfe790, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x7b48e4` | **INDIRECT** | `(ram, 0xdfe7a0, 4)` | `(ram, 0xdfe7a0, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x7b48e4` | **INDIRECT** | `(ram, 0xe1e6f8, 8)` | `(ram, 0xe1e6f8, 8), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x7b48e4` | **INDIRECT** | `(ram, 0xe1e700, 8)` | `(ram, 0xe1e700, 8), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x7b48e4` | **INDIRECT** | `(ram, 0xe1e708, 8)` | `(ram, 0xe1e708, 8), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x7b48e4` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x7b48e4` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x7b48f0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 476 | `0x7b48f0` | **PTRSUB** | `(unique, 0x10000208, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 477 | `0x7b48f0` | **PTRSUB** | `(unique, 0x100002c8, 8)` | `(unique, 0x10000208, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 478 | `0x7b48f0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100002c8, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 479 | `0x7b48f8` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5160, 4)` | Floating-point absolute value |
| 480 | `0x7b48fc` | **COPY** | `(register, 0x50e0, 4)` | `(const, 0x3e19999a, 4)` | Direct copy/assignment of a value |
| 481 | `0x7b4900` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 482 | `0x7b4900` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 483 | `0x7b4900` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4010, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 484 | `0x7b4900` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4010, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 485 | `0x7b4904` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 486 | `0x7b4904` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 487 | `0x7b4908` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 488 | `0x7b4908` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 489 | `0x7b4908` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 490 | `0x7b4908` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4010, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 491 | `0x7b490c` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (const, 0x42000000, 4)` | Floating-point multiplication |
| 492 | `0x7b490c` | **FLOAT_SUB** | `(register, 0x5180, 4)` | `(const, 0x42000000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 493 | `0x7b4910` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 494 | `0x7b4910` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 495 | `0x7b4914` | **COPY** | `(register, 0x5160, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| 496 | `0x7b4918` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x212, 2)` | Integer inequality comparison (!=) |
| 497 | `0x7b491c` | **CBRANCH** | `` | `(ram, 0x7b4920, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 498 | `0x7b491c` | **COPY** | `(unique, 0x1000033c, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 499 | `0x7b491c` | **COPY** | `(unique, 0x10000340, 4)` | `(register, 0x50e0, 4)` | Direct copy/assignment of a value |
| 500 | `0x7b4920` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 501 | `0x7b4920` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x50a0, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 502 | `0x7b4920` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x1000033c, 4), (unique, 0x10000340, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 503 | `0x7b4924` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 504 | `0x7b4924` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x50c0, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 505 | `0x7b4928` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 506 | `0x7b4928` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 507 | `0x7b492c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 508 | `0x7b4938` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 509 | `0x7b4938` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(register, 0x5040, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x7b4938` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(register, 0x5060, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x7b4938` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(register, 0x5000, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x7b4938` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x7b4938` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x7b4938` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x7b4938` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x7b4938` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x7b4938` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x7b4938` | **INDIRECT** | `(ram, 0xdfe6f8, 4)` | `(ram, 0xdfe6f8, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x7b4938` | **INDIRECT** | `(ram, 0xdfe6fc, 4)` | `(ram, 0xdfe6fc, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x7b4938` | **INDIRECT** | `(ram, 0xdfe700, 4)` | `(ram, 0xdfe700, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x7b4938` | **INDIRECT** | `(ram, 0xdfe710, 4)` | `(ram, 0xdfe710, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x7b4938` | **INDIRECT** | `(ram, 0xdfe71c, 4)` | `(ram, 0xdfe71c, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x7b4938` | **INDIRECT** | `(ram, 0xdfe720, 4)` | `(ram, 0xdfe720, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x7b4938` | **INDIRECT** | `(ram, 0xdfe724, 4)` | `(ram, 0xdfe724, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x7b4938` | **INDIRECT** | `(ram, 0xdfe734, 4)` | `(ram, 0xdfe734, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x7b4938` | **INDIRECT** | `(ram, 0xdfe740, 4)` | `(ram, 0xdfe740, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x7b4938` | **INDIRECT** | `(ram, 0xdfe744, 4)` | `(ram, 0xdfe744, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x7b4938` | **INDIRECT** | `(ram, 0xdfe748, 4)` | `(ram, 0xdfe748, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x7b4938` | **INDIRECT** | `(ram, 0xdfe758, 4)` | `(ram, 0xdfe758, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x7b4938` | **INDIRECT** | `(ram, 0xdfe764, 4)` | `(ram, 0xdfe764, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x7b4938` | **INDIRECT** | `(ram, 0xdfe768, 4)` | `(ram, 0xdfe768, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x7b4938` | **INDIRECT** | `(ram, 0xdfe76c, 4)` | `(ram, 0xdfe76c, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x7b4938` | **INDIRECT** | `(ram, 0xdfe77c, 4)` | `(ram, 0xdfe77c, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x7b4938` | **INDIRECT** | `(ram, 0xdfe788, 4)` | `(ram, 0xdfe788, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x7b4938` | **INDIRECT** | `(ram, 0xdfe78c, 4)` | `(ram, 0xdfe78c, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x7b4938` | **INDIRECT** | `(ram, 0xdfe790, 4)` | `(ram, 0xdfe790, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x7b4938` | **INDIRECT** | `(ram, 0xdfe7a0, 4)` | `(ram, 0xdfe7a0, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x7b4938` | **INDIRECT** | `(ram, 0xe1e6f8, 8)` | `(ram, 0xe1e6f8, 8), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x7b4938` | **INDIRECT** | `(ram, 0xe1e700, 8)` | `(ram, 0xe1e700, 8), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x7b4938` | **INDIRECT** | `(ram, 0xe1e708, 8)` | `(ram, 0xe1e708, 8), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x7b4938` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x7b4938` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x7b493c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 544 | `0x7b4940` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 545 | `0x7b4944` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31aad0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 546 | `0x7b4944` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 547 | `0x7b4944` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 548 | `0x7b4944` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 549 | `0x7b4944` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x7b4944` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x7b4944` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x7b4944` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x7b4944` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x7b4944` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x7b4944` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x7b4944` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x7b4944` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x7b4944` | **INDIRECT** | `(ram, 0xdfe6f8, 4)` | `(ram, 0xdfe6f8, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x7b4944` | **INDIRECT** | `(ram, 0xdfe6fc, 4)` | `(ram, 0xdfe6fc, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x7b4944` | **INDIRECT** | `(ram, 0xdfe700, 4)` | `(ram, 0xdfe700, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x7b4944` | **INDIRECT** | `(ram, 0xdfe710, 4)` | `(ram, 0xdfe710, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x7b4944` | **INDIRECT** | `(ram, 0xdfe71c, 4)` | `(ram, 0xdfe71c, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x7b4944` | **INDIRECT** | `(ram, 0xdfe720, 4)` | `(ram, 0xdfe720, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x7b4944` | **INDIRECT** | `(ram, 0xdfe724, 4)` | `(ram, 0xdfe724, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x7b4944` | **INDIRECT** | `(ram, 0xdfe734, 4)` | `(ram, 0xdfe734, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x7b4944` | **INDIRECT** | `(ram, 0xdfe740, 4)` | `(ram, 0xdfe740, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x7b4944` | **INDIRECT** | `(ram, 0xdfe744, 4)` | `(ram, 0xdfe744, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x7b4944` | **INDIRECT** | `(ram, 0xdfe748, 4)` | `(ram, 0xdfe748, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x7b4944` | **INDIRECT** | `(ram, 0xdfe758, 4)` | `(ram, 0xdfe758, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x7b4944` | **INDIRECT** | `(ram, 0xdfe764, 4)` | `(ram, 0xdfe764, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x7b4944` | **INDIRECT** | `(ram, 0xdfe768, 4)` | `(ram, 0xdfe768, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x7b4944` | **INDIRECT** | `(ram, 0xdfe76c, 4)` | `(ram, 0xdfe76c, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x7b4944` | **INDIRECT** | `(ram, 0xdfe77c, 4)` | `(ram, 0xdfe77c, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x7b4944` | **INDIRECT** | `(ram, 0xdfe788, 4)` | `(ram, 0xdfe788, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x7b4944` | **INDIRECT** | `(ram, 0xdfe78c, 4)` | `(ram, 0xdfe78c, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x7b4944` | **INDIRECT** | `(ram, 0xdfe790, 4)` | `(ram, 0xdfe790, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x7b4944` | **INDIRECT** | `(ram, 0xdfe7a0, 4)` | `(ram, 0xdfe7a0, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x7b4944` | **INDIRECT** | `(ram, 0xe1e6f8, 8)` | `(ram, 0xe1e6f8, 8), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x7b4944` | **INDIRECT** | `(ram, 0xe1e700, 8)` | `(ram, 0xe1e700, 8), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x7b4944` | **INDIRECT** | `(ram, 0xe1e708, 8)` | `(ram, 0xe1e708, 8), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x7b4944` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x7b4944` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x7b4954` | **CALL** | `` | `(ram, 0x32b8a0, 8), (register, 0x8, 8)` | Direct function call |
| 584 | `0x7b4954` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(register, 0x5000, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x7b4954` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(register, 0x5020, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x7b4954` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(register, 0x5040, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x7b4954` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x7b4954` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x7b4954` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x7b4954` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x7b4954` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x7b4954` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x7b4954` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x7b4954` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x7b4954` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x7b4954` | **INDIRECT** | `(ram, 0xdfe6f8, 4)` | `(ram, 0xdfe6f8, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x7b4954` | **INDIRECT** | `(ram, 0xdfe6fc, 4)` | `(ram, 0xdfe6fc, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x7b4954` | **INDIRECT** | `(ram, 0xdfe700, 4)` | `(ram, 0xdfe700, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x7b4954` | **INDIRECT** | `(ram, 0xdfe710, 4)` | `(ram, 0xdfe710, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x7b4954` | **INDIRECT** | `(ram, 0xdfe71c, 4)` | `(ram, 0xdfe71c, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x7b4954` | **INDIRECT** | `(ram, 0xdfe720, 4)` | `(ram, 0xdfe720, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x7b4954` | **INDIRECT** | `(ram, 0xdfe724, 4)` | `(ram, 0xdfe724, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x7b4954` | **INDIRECT** | `(ram, 0xdfe734, 4)` | `(ram, 0xdfe734, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x7b4954` | **INDIRECT** | `(ram, 0xdfe740, 4)` | `(ram, 0xdfe740, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x7b4954` | **INDIRECT** | `(ram, 0xdfe744, 4)` | `(ram, 0xdfe744, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x7b4954` | **INDIRECT** | `(ram, 0xdfe748, 4)` | `(ram, 0xdfe748, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x7b4954` | **INDIRECT** | `(ram, 0xdfe758, 4)` | `(ram, 0xdfe758, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x7b4954` | **INDIRECT** | `(ram, 0xdfe764, 4)` | `(ram, 0xdfe764, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x7b4954` | **INDIRECT** | `(ram, 0xdfe768, 4)` | `(ram, 0xdfe768, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x7b4954` | **INDIRECT** | `(ram, 0xdfe76c, 4)` | `(ram, 0xdfe76c, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x7b4954` | **INDIRECT** | `(ram, 0xdfe77c, 4)` | `(ram, 0xdfe77c, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x7b4954` | **INDIRECT** | `(ram, 0xdfe788, 4)` | `(ram, 0xdfe788, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x7b4954` | **INDIRECT** | `(ram, 0xdfe78c, 4)` | `(ram, 0xdfe78c, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x7b4954` | **INDIRECT** | `(ram, 0xdfe790, 4)` | `(ram, 0xdfe790, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x7b4954` | **INDIRECT** | `(ram, 0xdfe7a0, 4)` | `(ram, 0xdfe7a0, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x7b4954` | **INDIRECT** | `(ram, 0xe1e6f8, 8)` | `(ram, 0xe1e6f8, 8), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x7b4954` | **INDIRECT** | `(ram, 0xe1e700, 8)` | `(ram, 0xe1e700, 8), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x7b4954` | **INDIRECT** | `(ram, 0xe1e708, 8)` | `(ram, 0xe1e708, 8), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x7b4954` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x7b4954` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x7b495c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 622 | `0x7b495c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 623 | `0x7b495c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 624 | `0x7b495c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4010, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 625 | `0x7b4960` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 626 | `0x7b4960` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 627 | `0x7b498c` | **PIECE** | `(ram, 0xe1e70c, 4)` | `(ram, 0xe1e70e, 2), (ram, 0xe1e70c, 2)` | Concatenate two values into a larger one |
| 628 | `0x7b498c` | **PIECE** | `(ram, 0xe1e70a, 6)` | `(ram, 0xe1e70c, 4), (ram, 0xe1e70a, 2)` | Concatenate two values into a larger one |
| 629 | `0x7b498c` | **PIECE** | `(ram, 0xe1e708, 8)` | `(ram, 0xe1e70a, 6), (ram, 0xe1e708, 2)` | Concatenate two values into a larger one |
| 630 | `0x7b498c` | **COPY** | `(ram, 0xe1e708, 2)` | `(const, 0x4, 2)` | Direct copy/assignment of a value |
| 631 | `0x7b498c` | **COPY** | `(ram, 0xe1e70a, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 632 | `0x7b498c` | **COPY** | `(ram, 0xe1e70c, 2)` | `(const, 0x2, 2)` | Direct copy/assignment of a value |
| 633 | `0x7b498c` | **COPY** | `(ram, 0xe1e70e, 2)` | `(const, 0x4, 2)` | Direct copy/assignment of a value |
| 634 | `0x7b4990` | **COPY** | `(ram, 0xe206f8, 4)` | `(const, 0xc, 4)` | Direct copy/assignment of a value |
| 635 | `0x7b49a0` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5180, 4)` | P-code operation |
| 636 | `0x7b49b8` | **INT_OR** | `(unique, 0x10000378, 4)` | `(unique, 0x10000142, 4), (const, 0xffffff, 4)` | Bitwise OR |
| 637 | `0x7b49b8` | **INT_LEFT** | `(unique, 0x10000142, 4)` | `(register, 0x4048, 4), (const, 0x18, 4)` | Left bit shift |
| 638 | `0x7b49b8` | **CAST** | `(unique, 0x28400, 4)` | `(unique, 0x10000378, 4)` | Type cast without changing bit representation |
| 639 | `0x7b49cc` | **COPY** | `(unique, 0x1000037c, 4)` | `(const, 0xffffff, 4)` | Direct copy/assignment of a value |
| 640 | `0x7b49cc` | **CAST** | `(ram, 0xdfe758, 4)` | `(unique, 0x1000037c, 4)` | Type cast without changing bit representation |
| 641 | `0x7b49d0` | **COPY** | `(unique, 0x10000380, 4)` | `(const, 0xffffff, 4)` | Direct copy/assignment of a value |
| 642 | `0x7b49d0` | **CAST** | `(ram, 0xdfe77c, 4)` | `(unique, 0x10000380, 4)` | Type cast without changing bit representation |
| 643 | `0x7b49ec` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5020, 4), (const, 0x3dcccccd, 4)` | Floating-point multiplication |
| 644 | `0x7b49ec` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5120, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 645 | `0x7b49f0` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (const, 0x3dcccccd, 4)` | Floating-point multiplication |
| 646 | `0x7b49f0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 647 | `0x7b49f4` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5040, 4), (const, 0x3dcccccd, 4)` | Floating-point multiplication |
| 648 | `0x7b49f4` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5140, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 649 | `0x7b49f8` | **FLOAT_MULT** | `(register, 0x52c0, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 650 | `0x7b49fc` | **FLOAT_MULT** | `(register, 0x52e0, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 651 | `0x7b4a00` | **FLOAT_MULT** | `(register, 0x5300, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 652 | `0x7b4a04` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x3d4ccccd, 4)` | Floating-point multiplication |
| 653 | `0x7b4a08` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x3d4ccccd, 4)` | Floating-point multiplication |
| 654 | `0x7b4a0c` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x3d4ccccd, 4)` | Floating-point multiplication |
| 655 | `0x7b4a10` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x40400000, 4)` | Floating-point multiplication |
| 656 | `0x7b4a10` | **FLOAT_ADD** | `(register, 0x5320, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 657 | `0x7b4a14` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x40400000, 4)` | Floating-point multiplication |
| 658 | `0x7b4a14` | **FLOAT_ADD** | `(register, 0x5340, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 659 | `0x7b4a18` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x40400000, 4)` | Floating-point multiplication |
| 660 | `0x7b4a18` | **FLOAT_ADD** | `(register, 0x52a0, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 661 | `0x7b4a1c` | **PIECE** | `(ram, 0xe1e704, 4)` | `(ram, 0xe1e706, 2), (ram, 0xe1e704, 2)` | Concatenate two values into a larger one |
| 662 | `0x7b4a1c` | **PIECE** | `(ram, 0xe1e702, 6)` | `(ram, 0xe1e704, 4), (ram, 0xe1e702, 2)` | Concatenate two values into a larger one |
| 663 | `0x7b4a1c` | **PIECE** | `(ram, 0xe1e700, 8)` | `(ram, 0xe1e702, 6), (ram, 0xe1e700, 2)` | Concatenate two values into a larger one |
| 664 | `0x7b4a1c` | **COPY** | `(ram, 0xe1e700, 2)` | `(const, 0x3, 2)` | Direct copy/assignment of a value |
| 665 | `0x7b4a1c` | **COPY** | `(ram, 0xe1e702, 2)` | `(const, 0x4, 2)` | Direct copy/assignment of a value |
| 666 | `0x7b4a1c` | **COPY** | `(ram, 0xe1e704, 2)` | `(const, 0x2, 2)` | Direct copy/assignment of a value |
| 667 | `0x7b4a1c` | **COPY** | `(ram, 0xe1e706, 2)` | `(const, 0x3, 2)` | Direct copy/assignment of a value |
| 668 | `0x7b4a1c` | **PIECE** | `(ram, 0xe1e6fc, 4)` | `(ram, 0xe1e6fe, 2), (ram, 0xe1e6fc, 2)` | Concatenate two values into a larger one |
| 669 | `0x7b4a1c` | **PIECE** | `(ram, 0xe1e6fa, 6)` | `(ram, 0xe1e6fc, 4), (ram, 0xe1e6fa, 2)` | Concatenate two values into a larger one |
| 670 | `0x7b4a1c` | **PIECE** | `(ram, 0xe1e6f8, 8)` | `(ram, 0xe1e6fa, 6), (ram, 0xe1e6f8, 2)` | Concatenate two values into a larger one |
| 671 | `0x7b4a1c` | **COPY** | `(ram, 0xe1e6f8, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 672 | `0x7b4a1c` | **COPY** | `(ram, 0xe1e6fa, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 673 | `0x7b4a1c` | **COPY** | `(ram, 0xe1e6fc, 2)` | `(const, 0x4, 2)` | Direct copy/assignment of a value |
| 674 | `0x7b4a1c` | **COPY** | `(ram, 0xe1e6fe, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 675 | `0x7b4a20` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 676 | `0x7b4a24` | **FLOAT_SUB** | `(register, 0x5200, 4)` | `(register, 0x5020, 4), (register, 0x50e0, 4)` | Floating-point subtraction |
| 677 | `0x7b4a28` | **FLOAT_SUB** | `(register, 0x5220, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 678 | `0x7b4a2c` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point addition |
| 679 | `0x7b4a30` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x5020, 4), (register, 0x50e0, 4)` | Floating-point addition |
| 680 | `0x7b4a34` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point addition |
| 681 | `0x7b4a38` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x3e4ccccd, 4)` | Floating-point multiplication |
| 682 | `0x7b4a38` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 683 | `0x7b4a3c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x3e4ccccd, 4)` | Floating-point multiplication |
| 684 | `0x7b4a3c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 685 | `0x7b4a40` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x3e4ccccd, 4)` | Floating-point multiplication |
| 686 | `0x7b4a40` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 687 | `0x7b4a44` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x5320, 4), (register, 0x52c0, 4)` | Floating-point subtraction |
| 688 | `0x7b4a48` | **FLOAT_SUB** | `(register, 0x5240, 4)` | `(register, 0x5340, 4), (register, 0x52e0, 4)` | Floating-point subtraction |
| 689 | `0x7b4a4c` | **FLOAT_SUB** | `(register, 0x5260, 4)` | `(register, 0x52a0, 4), (register, 0x5300, 4)` | Floating-point subtraction |
| 690 | `0x7b4a50` | **FLOAT_ADD** | `(register, 0x5280, 4)` | `(register, 0x5320, 4), (register, 0x52c0, 4)` | Floating-point addition |
| 691 | `0x7b4a54` | **FLOAT_ADD** | `(register, 0x52c0, 4)` | `(register, 0x5340, 4), (register, 0x52e0, 4)` | Floating-point addition |
| 692 | `0x7b4a58` | **FLOAT_ADD** | `(register, 0x52a0, 4)` | `(register, 0x52a0, 4), (register, 0x5300, 4)` | Floating-point addition |
| 693 | `0x7b4a90` | **COPY** | `(ram, 0xe206fc, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 694 | `0x7b4a94` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319110, 8), (unique, 0x10000384, 8), (const, 0x5, 4), (const,...` | Direct function call |
| 695 | `0x7b4a94` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x7b4a94` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x7b4a94` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x7b4a94` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x7b4a94` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x7b4a94` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x7b4a94` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x7b4a94` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x7b4a94` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x7b4a94` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x7b4a94` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x7b4a94` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x7b4a94` | **INDIRECT** | `(ram, 0xdfe6f8, 4)` | `(register, 0x50c0, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x7b4a94` | **INDIRECT** | `(ram, 0xdfe6fc, 4)` | `(register, 0x5200, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x7b4a94` | **INDIRECT** | `(ram, 0xdfe700, 4)` | `(register, 0x5220, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x7b4a94` | **INDIRECT** | `(ram, 0xdfe710, 4)` | `(unique, 0x28400, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x7b4a94` | **INDIRECT** | `(ram, 0xdfe71c, 4)` | `(register, 0x5060, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x7b4a94` | **INDIRECT** | `(ram, 0xdfe720, 4)` | `(register, 0x50e0, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x7b4a94` | **INDIRECT** | `(ram, 0xdfe724, 4)` | `(register, 0x5080, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x7b4a94` | **INDIRECT** | `(ram, 0xdfe734, 4)` | `(unique, 0x10000344, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x7b4a94` | **INDIRECT** | `(ram, 0xdfe740, 4)` | `(register, 0x50a0, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x7b4a94` | **INDIRECT** | `(ram, 0xdfe744, 4)` | `(register, 0x5240, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x7b4a94` | **INDIRECT** | `(ram, 0xdfe748, 4)` | `(register, 0x5260, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x7b4a94` | **INDIRECT** | `(ram, 0xdfe758, 4)` | `(ram, 0xdfe758, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x7b4a94` | **INDIRECT** | `(ram, 0xdfe764, 4)` | `(register, 0x5280, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x7b4a94` | **INDIRECT** | `(ram, 0xdfe768, 4)` | `(register, 0x52c0, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x7b4a94` | **INDIRECT** | `(ram, 0xdfe76c, 4)` | `(register, 0x52a0, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x7b4a94` | **INDIRECT** | `(ram, 0xdfe77c, 4)` | `(ram, 0xdfe77c, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x7b4a94` | **INDIRECT** | `(ram, 0xdfe788, 4)` | `(register, 0x5000, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x7b4a94` | **INDIRECT** | `(ram, 0xdfe78c, 4)` | `(register, 0x5020, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x7b4a94` | **INDIRECT** | `(ram, 0xdfe790, 4)` | `(register, 0x5040, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x7b4a94` | **INDIRECT** | `(ram, 0xdfe7a0, 4)` | `(unique, 0x10000348, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x7b4a94` | **INDIRECT** | `(ram, 0xe1e6f8, 8)` | `(ram, 0xe1e6f8, 8), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x7b4a94` | **INDIRECT** | `(ram, 0xe1e700, 8)` | `(ram, 0xe1e700, 8), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x7b4a94` | **INDIRECT** | `(ram, 0xe1e708, 8)` | `(ram, 0xe1e708, 8), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x7b4a94` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x7b4a94` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x7b4a94` | **PTRSUB** | `(unique, 0x10000168, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 733 | `0x7b4a94` | **COPY** | `(unique, 0x10000344, 4)` | `(unique, 0x28400, 4)` | Direct copy/assignment of a value |
| 734 | `0x7b4a94` | **COPY** | `(unique, 0x10000348, 4)` | `(unique, 0x28400, 4)` | Direct copy/assignment of a value |
| 735 | `0x7b4a94` | **PTRSUB** | `(unique, 0x10000384, 8)` | `(unique, 0x10000168, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 736 | `0x7b4a98` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 737 | `0x7b4a98` | **CBRANCH** | `` | `(ram, 0x7b4ab4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 738 | `0x7b4aac` | **CALL** | `` | `(ram, 0x3261c0, 8), (const, 0x3, 4), (unique, 0x10000170, 8), (ram, 0...` | Direct function call |
| 739 | `0x7b4aac` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x7b4aac` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x7b4aac` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x7b4aac` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x7b4aac` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x7b4aac` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x7b4aac` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x7b4aac` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x7b4aac` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x7b4aac` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x7b4aac` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x7b4aac` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x7b4aac` | **INDIRECT** | `(ram, 0xdfe6f8, 4)` | `(ram, 0xdfe6f8, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x7b4aac` | **INDIRECT** | `(ram, 0xdfe6fc, 4)` | `(ram, 0xdfe6fc, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x7b4aac` | **INDIRECT** | `(ram, 0xdfe700, 4)` | `(ram, 0xdfe700, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x7b4aac` | **INDIRECT** | `(ram, 0xdfe710, 4)` | `(ram, 0xdfe710, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x7b4aac` | **INDIRECT** | `(ram, 0xdfe71c, 4)` | `(ram, 0xdfe71c, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x7b4aac` | **INDIRECT** | `(ram, 0xdfe720, 4)` | `(ram, 0xdfe720, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x7b4aac` | **INDIRECT** | `(ram, 0xdfe724, 4)` | `(ram, 0xdfe724, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x7b4aac` | **INDIRECT** | `(ram, 0xdfe734, 4)` | `(ram, 0xdfe734, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x7b4aac` | **INDIRECT** | `(ram, 0xdfe740, 4)` | `(ram, 0xdfe740, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x7b4aac` | **INDIRECT** | `(ram, 0xdfe744, 4)` | `(ram, 0xdfe744, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x7b4aac` | **INDIRECT** | `(ram, 0xdfe748, 4)` | `(ram, 0xdfe748, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x7b4aac` | **INDIRECT** | `(ram, 0xdfe758, 4)` | `(ram, 0xdfe758, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x7b4aac` | **INDIRECT** | `(ram, 0xdfe764, 4)` | `(ram, 0xdfe764, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x7b4aac` | **INDIRECT** | `(ram, 0xdfe768, 4)` | `(ram, 0xdfe768, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x7b4aac` | **INDIRECT** | `(ram, 0xdfe76c, 4)` | `(ram, 0xdfe76c, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x7b4aac` | **INDIRECT** | `(ram, 0xdfe77c, 4)` | `(ram, 0xdfe77c, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x7b4aac` | **INDIRECT** | `(ram, 0xdfe788, 4)` | `(ram, 0xdfe788, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x7b4aac` | **INDIRECT** | `(ram, 0xdfe78c, 4)` | `(ram, 0xdfe78c, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x7b4aac` | **INDIRECT** | `(ram, 0xdfe790, 4)` | `(ram, 0xdfe790, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x7b4aac` | **INDIRECT** | `(ram, 0xdfe7a0, 4)` | `(ram, 0xdfe7a0, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x7b4aac` | **INDIRECT** | `(ram, 0xe1e6f8, 8)` | `(ram, 0xe1e6f8, 8), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x7b4aac` | **INDIRECT** | `(ram, 0xe1e700, 8)` | `(ram, 0xe1e700, 8), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x7b4aac` | **INDIRECT** | `(ram, 0xe1e708, 8)` | `(ram, 0xe1e708, 8), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x7b4aac` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x7b4aac` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x7b4aac` | **PTRSUB** | `(unique, 0x10000170, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 777 | `0x7b4ab0` | **CALL** | `` | `(ram, 0x31cbe0, 8)` | Direct function call |
| 778 | `0x7b4ab0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x7b4ab0` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x7b4ab0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x7b4ab0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x7b4ab0` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x7b4ab0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x7b4ab0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x7b4ab0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x7b4ab0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x7b4ab0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x7b4ab0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x7b4ab0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x7b4ab0` | **INDIRECT** | `(ram, 0xdfe6f8, 4)` | `(ram, 0xdfe6f8, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x7b4ab0` | **INDIRECT** | `(ram, 0xdfe6fc, 4)` | `(ram, 0xdfe6fc, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x7b4ab0` | **INDIRECT** | `(ram, 0xdfe700, 4)` | `(ram, 0xdfe700, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x7b4ab0` | **INDIRECT** | `(ram, 0xdfe710, 4)` | `(ram, 0xdfe710, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x7b4ab0` | **INDIRECT** | `(ram, 0xdfe71c, 4)` | `(ram, 0xdfe71c, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x7b4ab0` | **INDIRECT** | `(ram, 0xdfe720, 4)` | `(ram, 0xdfe720, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x7b4ab0` | **INDIRECT** | `(ram, 0xdfe724, 4)` | `(ram, 0xdfe724, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x7b4ab0` | **INDIRECT** | `(ram, 0xdfe734, 4)` | `(ram, 0xdfe734, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x7b4ab0` | **INDIRECT** | `(ram, 0xdfe740, 4)` | `(ram, 0xdfe740, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x7b4ab0` | **INDIRECT** | `(ram, 0xdfe744, 4)` | `(ram, 0xdfe744, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x7b4ab0` | **INDIRECT** | `(ram, 0xdfe748, 4)` | `(ram, 0xdfe748, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x7b4ab0` | **INDIRECT** | `(ram, 0xdfe758, 4)` | `(ram, 0xdfe758, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x7b4ab0` | **INDIRECT** | `(ram, 0xdfe764, 4)` | `(ram, 0xdfe764, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x7b4ab0` | **INDIRECT** | `(ram, 0xdfe768, 4)` | `(ram, 0xdfe768, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x7b4ab0` | **INDIRECT** | `(ram, 0xdfe76c, 4)` | `(ram, 0xdfe76c, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x7b4ab0` | **INDIRECT** | `(ram, 0xdfe77c, 4)` | `(ram, 0xdfe77c, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x7b4ab0` | **INDIRECT** | `(ram, 0xdfe788, 4)` | `(ram, 0xdfe788, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x7b4ab0` | **INDIRECT** | `(ram, 0xdfe78c, 4)` | `(ram, 0xdfe78c, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x7b4ab0` | **INDIRECT** | `(ram, 0xdfe790, 4)` | `(ram, 0xdfe790, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x7b4ab0` | **INDIRECT** | `(ram, 0xdfe7a0, 4)` | `(ram, 0xdfe7a0, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x7b4ab0` | **INDIRECT** | `(ram, 0xe1e6f8, 8)` | `(ram, 0xe1e6f8, 8), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x7b4ab0` | **INDIRECT** | `(ram, 0xe1e700, 8)` | `(ram, 0xe1e700, 8), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x7b4ab0` | **INDIRECT** | `(ram, 0xe1e708, 8)` | `(ram, 0xe1e708, 8), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x7b4ab0` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x7b4ab0` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x7b4ab4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 816 | `0x7b4ab4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 817 | `0x7b4ab4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 818 | `0x7b4ab4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 819 | `0x7b4ab4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 820 | `0x7b4ab4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 821 | `0x7b4ab4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 822 | `0x7b4ab4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 823 | `0x7b4ab4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 824 | `0x7b4ab4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 825 | `0x7b4ab4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 826 | `0x7b4ab4` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 827 | `0x7b4ab4` | **MULTIEQUAL** | `(ram, 0xdfe6f8, 4)` | `(ram, 0xdfe6f8, 4), (ram, 0xdfe6f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 828 | `0x7b4ab4` | **MULTIEQUAL** | `(ram, 0xdfe6fc, 4)` | `(ram, 0xdfe6fc, 4), (ram, 0xdfe6fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 829 | `0x7b4ab4` | **MULTIEQUAL** | `(ram, 0xdfe700, 4)` | `(ram, 0xdfe700, 4), (ram, 0xdfe700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 830 | `0x7b4ab4` | **MULTIEQUAL** | `(ram, 0xdfe710, 4)` | `(ram, 0xdfe710, 4), (ram, 0xdfe710, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 831 | `0x7b4ab4` | **MULTIEQUAL** | `(ram, 0xdfe71c, 4)` | `(ram, 0xdfe71c, 4), (ram, 0xdfe71c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 832 | `0x7b4ab4` | **MULTIEQUAL** | `(ram, 0xdfe720, 4)` | `(ram, 0xdfe720, 4), (ram, 0xdfe720, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 833 | `0x7b4ab4` | **MULTIEQUAL** | `(ram, 0xdfe724, 4)` | `(ram, 0xdfe724, 4), (ram, 0xdfe724, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 834 | `0x7b4ab4` | **MULTIEQUAL** | `(ram, 0xdfe734, 4)` | `(ram, 0xdfe734, 4), (ram, 0xdfe734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 835 | `0x7b4ab4` | **MULTIEQUAL** | `(ram, 0xdfe740, 4)` | `(ram, 0xdfe740, 4), (ram, 0xdfe740, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 836 | `0x7b4ab4` | **MULTIEQUAL** | `(ram, 0xdfe744, 4)` | `(ram, 0xdfe744, 4), (ram, 0xdfe744, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 837 | `0x7b4ab4` | **MULTIEQUAL** | `(ram, 0xdfe748, 4)` | `(ram, 0xdfe748, 4), (ram, 0xdfe748, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 838 | `0x7b4ab4` | **MULTIEQUAL** | `(ram, 0xdfe758, 4)` | `(ram, 0xdfe758, 4), (ram, 0xdfe758, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 839 | `0x7b4ab4` | **MULTIEQUAL** | `(ram, 0xdfe764, 4)` | `(ram, 0xdfe764, 4), (ram, 0xdfe764, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 840 | `0x7b4ab4` | **MULTIEQUAL** | `(ram, 0xdfe768, 4)` | `(ram, 0xdfe768, 4), (ram, 0xdfe768, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 841 | `0x7b4ab4` | **MULTIEQUAL** | `(ram, 0xdfe76c, 4)` | `(ram, 0xdfe76c, 4), (ram, 0xdfe76c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 842 | `0x7b4ab4` | **MULTIEQUAL** | `(ram, 0xdfe77c, 4)` | `(ram, 0xdfe77c, 4), (ram, 0xdfe77c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 843 | `0x7b4ab4` | **MULTIEQUAL** | `(ram, 0xdfe788, 4)` | `(ram, 0xdfe788, 4), (ram, 0xdfe788, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 844 | `0x7b4ab4` | **MULTIEQUAL** | `(ram, 0xdfe78c, 4)` | `(ram, 0xdfe78c, 4), (ram, 0xdfe78c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 845 | `0x7b4ab4` | **MULTIEQUAL** | `(ram, 0xdfe790, 4)` | `(ram, 0xdfe790, 4), (ram, 0xdfe790, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 846 | `0x7b4ab4` | **MULTIEQUAL** | `(ram, 0xdfe7a0, 4)` | `(ram, 0xdfe7a0, 4), (ram, 0xdfe7a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 847 | `0x7b4ab4` | **MULTIEQUAL** | `(ram, 0xe1e6f8, 8)` | `(ram, 0xe1e6f8, 8), (ram, 0xe1e6f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 848 | `0x7b4ab4` | **MULTIEQUAL** | `(ram, 0xe1e700, 8)` | `(ram, 0xe1e700, 8), (ram, 0xe1e700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 849 | `0x7b4ab4` | **MULTIEQUAL** | `(ram, 0xe1e708, 8)` | `(ram, 0xe1e708, 8), (ram, 0xe1e708, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 850 | `0x7b4ab4` | **MULTIEQUAL** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (ram, 0xe206f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 851 | `0x7b4ab4` | **MULTIEQUAL** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (ram, 0xe206fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 852 | `0x7b4abc` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x1, 4), (const, 0x0, 8)` | Direct function call |
| 853 | `0x7b4abc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x7b4abc` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x7b4abc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x7b4abc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x7b4abc` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x7b4abc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x7b4abc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x7b4abc` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x7b4abc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x7b4abc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x336, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 863 | `0x7b4abc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x7b4abc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x336, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x7b4abc` | **INDIRECT** | `(ram, 0xdfe6f8, 4)` | `(ram, 0xdfe6f8, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x7b4abc` | **INDIRECT** | `(ram, 0xdfe6fc, 4)` | `(ram, 0xdfe6fc, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x7b4abc` | **INDIRECT** | `(ram, 0xdfe700, 4)` | `(ram, 0xdfe700, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x7b4abc` | **INDIRECT** | `(ram, 0xdfe710, 4)` | `(ram, 0xdfe710, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x7b4abc` | **INDIRECT** | `(ram, 0xdfe71c, 4)` | `(ram, 0xdfe71c, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x7b4abc` | **INDIRECT** | `(ram, 0xdfe720, 4)` | `(ram, 0xdfe720, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x7b4abc` | **INDIRECT** | `(ram, 0xdfe724, 4)` | `(ram, 0xdfe724, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x7b4abc` | **INDIRECT** | `(ram, 0xdfe734, 4)` | `(ram, 0xdfe734, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x7b4abc` | **INDIRECT** | `(ram, 0xdfe740, 4)` | `(ram, 0xdfe740, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 874 | `0x7b4abc` | **INDIRECT** | `(ram, 0xdfe744, 4)` | `(ram, 0xdfe744, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 875 | `0x7b4abc` | **INDIRECT** | `(ram, 0xdfe748, 4)` | `(ram, 0xdfe748, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x7b4abc` | **INDIRECT** | `(ram, 0xdfe758, 4)` | `(ram, 0xdfe758, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 877 | `0x7b4abc` | **INDIRECT** | `(ram, 0xdfe764, 4)` | `(ram, 0xdfe764, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 878 | `0x7b4abc` | **INDIRECT** | `(ram, 0xdfe768, 4)` | `(ram, 0xdfe768, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 879 | `0x7b4abc` | **INDIRECT** | `(ram, 0xdfe76c, 4)` | `(ram, 0xdfe76c, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x7b4abc` | **INDIRECT** | `(ram, 0xdfe77c, 4)` | `(ram, 0xdfe77c, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x7b4abc` | **INDIRECT** | `(ram, 0xdfe788, 4)` | `(ram, 0xdfe788, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x7b4abc` | **INDIRECT** | `(ram, 0xdfe78c, 4)` | `(ram, 0xdfe78c, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x7b4abc` | **INDIRECT** | `(ram, 0xdfe790, 4)` | `(ram, 0xdfe790, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x7b4abc` | **INDIRECT** | `(ram, 0xdfe7a0, 4)` | `(ram, 0xdfe7a0, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 885 | `0x7b4abc` | **INDIRECT** | `(ram, 0xe1e6f8, 8)` | `(ram, 0xe1e6f8, 8), (const, 0x336, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 886 | `0x7b4abc` | **INDIRECT** | `(ram, 0xe1e700, 8)` | `(ram, 0xe1e700, 8), (const, 0x336, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 887 | `0x7b4abc` | **INDIRECT** | `(ram, 0xe1e708, 8)` | `(ram, 0xe1e708, 8), (const, 0x336, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x7b4abc` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 889 | `0x7b4abc` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 890 | `0x7b4ac8` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x1, 8)` | Direct function call |
| 891 | `0x7b4ac8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 892 | `0x7b4ac8` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 893 | `0x7b4ac8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 894 | `0x7b4ac8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 895 | `0x7b4ac8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x7b4ac8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 897 | `0x7b4ac8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 898 | `0x7b4ac8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 899 | `0x7b4ac8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 900 | `0x7b4ac8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x7b4ac8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 902 | `0x7b4ac8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 903 | `0x7b4ac8` | **INDIRECT** | `(ram, 0xdfe6f8, 4)` | `(ram, 0xdfe6f8, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 904 | `0x7b4ac8` | **INDIRECT** | `(ram, 0xdfe6fc, 4)` | `(ram, 0xdfe6fc, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 905 | `0x7b4ac8` | **INDIRECT** | `(ram, 0xdfe700, 4)` | `(ram, 0xdfe700, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 906 | `0x7b4ac8` | **INDIRECT** | `(ram, 0xdfe710, 4)` | `(ram, 0xdfe710, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 907 | `0x7b4ac8` | **INDIRECT** | `(ram, 0xdfe71c, 4)` | `(ram, 0xdfe71c, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 908 | `0x7b4ac8` | **INDIRECT** | `(ram, 0xdfe720, 4)` | `(ram, 0xdfe720, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 909 | `0x7b4ac8` | **INDIRECT** | `(ram, 0xdfe724, 4)` | `(ram, 0xdfe724, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 910 | `0x7b4ac8` | **INDIRECT** | `(ram, 0xdfe734, 4)` | `(ram, 0xdfe734, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x7b4ac8` | **INDIRECT** | `(ram, 0xdfe740, 4)` | `(ram, 0xdfe740, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x7b4ac8` | **INDIRECT** | `(ram, 0xdfe744, 4)` | `(ram, 0xdfe744, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x7b4ac8` | **INDIRECT** | `(ram, 0xdfe748, 4)` | `(ram, 0xdfe748, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 914 | `0x7b4ac8` | **INDIRECT** | `(ram, 0xdfe758, 4)` | `(ram, 0xdfe758, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 915 | `0x7b4ac8` | **INDIRECT** | `(ram, 0xdfe764, 4)` | `(ram, 0xdfe764, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 916 | `0x7b4ac8` | **INDIRECT** | `(ram, 0xdfe768, 4)` | `(ram, 0xdfe768, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x7b4ac8` | **INDIRECT** | `(ram, 0xdfe76c, 4)` | `(ram, 0xdfe76c, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x7b4ac8` | **INDIRECT** | `(ram, 0xdfe77c, 4)` | `(ram, 0xdfe77c, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 919 | `0x7b4ac8` | **INDIRECT** | `(ram, 0xdfe788, 4)` | `(ram, 0xdfe788, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 920 | `0x7b4ac8` | **INDIRECT** | `(ram, 0xdfe78c, 4)` | `(ram, 0xdfe78c, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 921 | `0x7b4ac8` | **INDIRECT** | `(ram, 0xdfe790, 4)` | `(ram, 0xdfe790, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 922 | `0x7b4ac8` | **INDIRECT** | `(ram, 0xdfe7a0, 4)` | `(ram, 0xdfe7a0, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 923 | `0x7b4ac8` | **INDIRECT** | `(ram, 0xe1e6f8, 8)` | `(ram, 0xe1e6f8, 8), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 924 | `0x7b4ac8` | **INDIRECT** | `(ram, 0xe1e700, 8)` | `(ram, 0xe1e700, 8), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x7b4ac8` | **INDIRECT** | `(ram, 0xe1e708, 8)` | `(ram, 0xe1e708, 8), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x7b4ac8` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x7b4ac8` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 928 | `0x7b4ad4` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x1, 8)` | Direct function call |
| 929 | `0x7b4ad4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 930 | `0x7b4ad4` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 931 | `0x7b4ad4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 932 | `0x7b4ad4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 933 | `0x7b4ad4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 934 | `0x7b4ad4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 935 | `0x7b4ad4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 936 | `0x7b4ad4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 937 | `0x7b4ad4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 938 | `0x7b4ad4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x340, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 939 | `0x7b4ad4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 940 | `0x7b4ad4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x340, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 941 | `0x7b4ad4` | **INDIRECT** | `(ram, 0xdfe6f8, 4)` | `(ram, 0xdfe6f8, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 942 | `0x7b4ad4` | **INDIRECT** | `(ram, 0xdfe6fc, 4)` | `(ram, 0xdfe6fc, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 943 | `0x7b4ad4` | **INDIRECT** | `(ram, 0xdfe700, 4)` | `(ram, 0xdfe700, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 944 | `0x7b4ad4` | **INDIRECT** | `(ram, 0xdfe710, 4)` | `(ram, 0xdfe710, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 945 | `0x7b4ad4` | **INDIRECT** | `(ram, 0xdfe71c, 4)` | `(ram, 0xdfe71c, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 946 | `0x7b4ad4` | **INDIRECT** | `(ram, 0xdfe720, 4)` | `(ram, 0xdfe720, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 947 | `0x7b4ad4` | **INDIRECT** | `(ram, 0xdfe724, 4)` | `(ram, 0xdfe724, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 948 | `0x7b4ad4` | **INDIRECT** | `(ram, 0xdfe734, 4)` | `(ram, 0xdfe734, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 949 | `0x7b4ad4` | **INDIRECT** | `(ram, 0xdfe740, 4)` | `(ram, 0xdfe740, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 950 | `0x7b4ad4` | **INDIRECT** | `(ram, 0xdfe744, 4)` | `(ram, 0xdfe744, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 951 | `0x7b4ad4` | **INDIRECT** | `(ram, 0xdfe748, 4)` | `(ram, 0xdfe748, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 952 | `0x7b4ad4` | **INDIRECT** | `(ram, 0xdfe758, 4)` | `(ram, 0xdfe758, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 953 | `0x7b4ad4` | **INDIRECT** | `(ram, 0xdfe764, 4)` | `(ram, 0xdfe764, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 954 | `0x7b4ad4` | **INDIRECT** | `(ram, 0xdfe768, 4)` | `(ram, 0xdfe768, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 955 | `0x7b4ad4` | **INDIRECT** | `(ram, 0xdfe76c, 4)` | `(ram, 0xdfe76c, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 956 | `0x7b4ad4` | **INDIRECT** | `(ram, 0xdfe77c, 4)` | `(ram, 0xdfe77c, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 957 | `0x7b4ad4` | **INDIRECT** | `(ram, 0xdfe788, 4)` | `(ram, 0xdfe788, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 958 | `0x7b4ad4` | **INDIRECT** | `(ram, 0xdfe78c, 4)` | `(ram, 0xdfe78c, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 959 | `0x7b4ad4` | **INDIRECT** | `(ram, 0xdfe790, 4)` | `(ram, 0xdfe790, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 960 | `0x7b4ad4` | **INDIRECT** | `(ram, 0xdfe7a0, 4)` | `(ram, 0xdfe7a0, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 961 | `0x7b4ad4` | **INDIRECT** | `(ram, 0xe1e6f8, 8)` | `(ram, 0xe1e6f8, 8), (const, 0x340, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 962 | `0x7b4ad4` | **INDIRECT** | `(ram, 0xe1e700, 8)` | `(ram, 0xe1e700, 8), (const, 0x340, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 963 | `0x7b4ad4` | **INDIRECT** | `(ram, 0xe1e708, 8)` | `(ram, 0xe1e708, 8), (const, 0x340, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 964 | `0x7b4ad4` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 965 | `0x7b4ad4` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 966 | `0x7b4ae0` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x5, 8)` | Direct function call |
| 967 | `0x7b4ae0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 968 | `0x7b4ae0` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 969 | `0x7b4ae0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 970 | `0x7b4ae0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 971 | `0x7b4ae0` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 972 | `0x7b4ae0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 973 | `0x7b4ae0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 974 | `0x7b4ae0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 975 | `0x7b4ae0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 976 | `0x7b4ae0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 977 | `0x7b4ae0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 978 | `0x7b4ae0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 979 | `0x7b4ae0` | **INDIRECT** | `(ram, 0xdfe6f8, 4)` | `(ram, 0xdfe6f8, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 980 | `0x7b4ae0` | **INDIRECT** | `(ram, 0xdfe6fc, 4)` | `(ram, 0xdfe6fc, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 981 | `0x7b4ae0` | **INDIRECT** | `(ram, 0xdfe700, 4)` | `(ram, 0xdfe700, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 982 | `0x7b4ae0` | **INDIRECT** | `(ram, 0xdfe710, 4)` | `(ram, 0xdfe710, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 983 | `0x7b4ae0` | **INDIRECT** | `(ram, 0xdfe71c, 4)` | `(ram, 0xdfe71c, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 984 | `0x7b4ae0` | **INDIRECT** | `(ram, 0xdfe720, 4)` | `(ram, 0xdfe720, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 985 | `0x7b4ae0` | **INDIRECT** | `(ram, 0xdfe724, 4)` | `(ram, 0xdfe724, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 986 | `0x7b4ae0` | **INDIRECT** | `(ram, 0xdfe734, 4)` | `(ram, 0xdfe734, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 987 | `0x7b4ae0` | **INDIRECT** | `(ram, 0xdfe740, 4)` | `(ram, 0xdfe740, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 988 | `0x7b4ae0` | **INDIRECT** | `(ram, 0xdfe744, 4)` | `(ram, 0xdfe744, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 989 | `0x7b4ae0` | **INDIRECT** | `(ram, 0xdfe748, 4)` | `(ram, 0xdfe748, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 990 | `0x7b4ae0` | **INDIRECT** | `(ram, 0xdfe758, 4)` | `(ram, 0xdfe758, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 991 | `0x7b4ae0` | **INDIRECT** | `(ram, 0xdfe764, 4)` | `(ram, 0xdfe764, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 992 | `0x7b4ae0` | **INDIRECT** | `(ram, 0xdfe768, 4)` | `(ram, 0xdfe768, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 993 | `0x7b4ae0` | **INDIRECT** | `(ram, 0xdfe76c, 4)` | `(ram, 0xdfe76c, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 994 | `0x7b4ae0` | **INDIRECT** | `(ram, 0xdfe77c, 4)` | `(ram, 0xdfe77c, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 995 | `0x7b4ae0` | **INDIRECT** | `(ram, 0xdfe788, 4)` | `(ram, 0xdfe788, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 996 | `0x7b4ae0` | **INDIRECT** | `(ram, 0xdfe78c, 4)` | `(ram, 0xdfe78c, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 997 | `0x7b4ae0` | **INDIRECT** | `(ram, 0xdfe790, 4)` | `(ram, 0xdfe790, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 998 | `0x7b4ae0` | **INDIRECT** | `(ram, 0xdfe7a0, 4)` | `(ram, 0xdfe7a0, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 999 | `0x7b4ae0` | **INDIRECT** | `(ram, 0xe1e6f8, 8)` | `(ram, 0xe1e6f8, 8), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1000 | `0x7b4ae0` | **INDIRECT** | `(ram, 0xe1e700, 8)` | `(ram, 0xe1e700, 8), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1001 | `0x7b4ae0` | **INDIRECT** | `(ram, 0xe1e708, 8)` | `(ram, 0xe1e708, 8), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1002 | `0x7b4ae0` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1003 | `0x7b4ae0` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1004 | `0x7b4aec` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x6, 8)` | Direct function call |
| 1005 | `0x7b4aec` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1006 | `0x7b4aec` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1007 | `0x7b4aec` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1008 | `0x7b4aec` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1009 | `0x7b4aec` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1010 | `0x7b4aec` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1011 | `0x7b4aec` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1012 | `0x7b4aec` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1013 | `0x7b4aec` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1014 | `0x7b4aec` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1015 | `0x7b4aec` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1016 | `0x7b4aec` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1017 | `0x7b4aec` | **INDIRECT** | `(ram, 0xdfe6f8, 4)` | `(ram, 0xdfe6f8, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1018 | `0x7b4aec` | **INDIRECT** | `(ram, 0xdfe6fc, 4)` | `(ram, 0xdfe6fc, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1019 | `0x7b4aec` | **INDIRECT** | `(ram, 0xdfe700, 4)` | `(ram, 0xdfe700, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1020 | `0x7b4aec` | **INDIRECT** | `(ram, 0xdfe710, 4)` | `(ram, 0xdfe710, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1021 | `0x7b4aec` | **INDIRECT** | `(ram, 0xdfe71c, 4)` | `(ram, 0xdfe71c, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1022 | `0x7b4aec` | **INDIRECT** | `(ram, 0xdfe720, 4)` | `(ram, 0xdfe720, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1023 | `0x7b4aec` | **INDIRECT** | `(ram, 0xdfe724, 4)` | `(ram, 0xdfe724, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1024 | `0x7b4aec` | **INDIRECT** | `(ram, 0xdfe734, 4)` | `(ram, 0xdfe734, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1025 | `0x7b4aec` | **INDIRECT** | `(ram, 0xdfe740, 4)` | `(ram, 0xdfe740, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1026 | `0x7b4aec` | **INDIRECT** | `(ram, 0xdfe744, 4)` | `(ram, 0xdfe744, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1027 | `0x7b4aec` | **INDIRECT** | `(ram, 0xdfe748, 4)` | `(ram, 0xdfe748, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1028 | `0x7b4aec` | **INDIRECT** | `(ram, 0xdfe758, 4)` | `(ram, 0xdfe758, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1029 | `0x7b4aec` | **INDIRECT** | `(ram, 0xdfe764, 4)` | `(ram, 0xdfe764, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1030 | `0x7b4aec` | **INDIRECT** | `(ram, 0xdfe768, 4)` | `(ram, 0xdfe768, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1031 | `0x7b4aec` | **INDIRECT** | `(ram, 0xdfe76c, 4)` | `(ram, 0xdfe76c, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1032 | `0x7b4aec` | **INDIRECT** | `(ram, 0xdfe77c, 4)` | `(ram, 0xdfe77c, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1033 | `0x7b4aec` | **INDIRECT** | `(ram, 0xdfe788, 4)` | `(ram, 0xdfe788, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1034 | `0x7b4aec` | **INDIRECT** | `(ram, 0xdfe78c, 4)` | `(ram, 0xdfe78c, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1035 | `0x7b4aec` | **INDIRECT** | `(ram, 0xdfe790, 4)` | `(ram, 0xdfe790, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1036 | `0x7b4aec` | **INDIRECT** | `(ram, 0xdfe7a0, 4)` | `(ram, 0xdfe7a0, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1037 | `0x7b4aec` | **INDIRECT** | `(ram, 0xe1e6f8, 8)` | `(ram, 0xe1e6f8, 8), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1038 | `0x7b4aec` | **INDIRECT** | `(ram, 0xe1e700, 8)` | `(ram, 0xe1e700, 8), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1039 | `0x7b4aec` | **INDIRECT** | `(ram, 0xe1e708, 8)` | `(ram, 0xe1e708, 8), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1040 | `0x7b4aec` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1041 | `0x7b4aec` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1042 | `0x7b4af8` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x0, 8)` | Direct function call |
| 1043 | `0x7b4af8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1044 | `0x7b4af8` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1045 | `0x7b4af8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1046 | `0x7b4af8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1047 | `0x7b4af8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1048 | `0x7b4af8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1049 | `0x7b4af8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1050 | `0x7b4af8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1051 | `0x7b4af8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1052 | `0x7b4af8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1053 | `0x7b4af8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1054 | `0x7b4af8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1055 | `0x7b4af8` | **INDIRECT** | `(ram, 0xdfe6f8, 4)` | `(ram, 0xdfe6f8, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1056 | `0x7b4af8` | **INDIRECT** | `(ram, 0xdfe6fc, 4)` | `(ram, 0xdfe6fc, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1057 | `0x7b4af8` | **INDIRECT** | `(ram, 0xdfe700, 4)` | `(ram, 0xdfe700, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1058 | `0x7b4af8` | **INDIRECT** | `(ram, 0xdfe710, 4)` | `(ram, 0xdfe710, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1059 | `0x7b4af8` | **INDIRECT** | `(ram, 0xdfe71c, 4)` | `(ram, 0xdfe71c, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1060 | `0x7b4af8` | **INDIRECT** | `(ram, 0xdfe720, 4)` | `(ram, 0xdfe720, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1061 | `0x7b4af8` | **INDIRECT** | `(ram, 0xdfe724, 4)` | `(ram, 0xdfe724, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1062 | `0x7b4af8` | **INDIRECT** | `(ram, 0xdfe734, 4)` | `(ram, 0xdfe734, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1063 | `0x7b4af8` | **INDIRECT** | `(ram, 0xdfe740, 4)` | `(ram, 0xdfe740, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1064 | `0x7b4af8` | **INDIRECT** | `(ram, 0xdfe744, 4)` | `(ram, 0xdfe744, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1065 | `0x7b4af8` | **INDIRECT** | `(ram, 0xdfe748, 4)` | `(ram, 0xdfe748, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1066 | `0x7b4af8` | **INDIRECT** | `(ram, 0xdfe758, 4)` | `(ram, 0xdfe758, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1067 | `0x7b4af8` | **INDIRECT** | `(ram, 0xdfe764, 4)` | `(ram, 0xdfe764, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1068 | `0x7b4af8` | **INDIRECT** | `(ram, 0xdfe768, 4)` | `(ram, 0xdfe768, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1069 | `0x7b4af8` | **INDIRECT** | `(ram, 0xdfe76c, 4)` | `(ram, 0xdfe76c, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1070 | `0x7b4af8` | **INDIRECT** | `(ram, 0xdfe77c, 4)` | `(ram, 0xdfe77c, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1071 | `0x7b4af8` | **INDIRECT** | `(ram, 0xdfe788, 4)` | `(ram, 0xdfe788, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1072 | `0x7b4af8` | **INDIRECT** | `(ram, 0xdfe78c, 4)` | `(ram, 0xdfe78c, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1073 | `0x7b4af8` | **INDIRECT** | `(ram, 0xdfe790, 4)` | `(ram, 0xdfe790, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1074 | `0x7b4af8` | **INDIRECT** | `(ram, 0xdfe7a0, 4)` | `(ram, 0xdfe7a0, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1075 | `0x7b4af8` | **INDIRECT** | `(ram, 0xe1e6f8, 8)` | `(ram, 0xe1e6f8, 8), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1076 | `0x7b4af8` | **INDIRECT** | `(ram, 0xe1e700, 8)` | `(ram, 0xe1e700, 8), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1077 | `0x7b4af8` | **INDIRECT** | `(ram, 0xe1e708, 8)` | `(ram, 0xe1e708, 8), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1078 | `0x7b4af8` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1079 | `0x7b4af8` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1080 | `0x7b4b04` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x14, 4), (const, 0x2, 8)` | Direct function call |
| 1081 | `0x7b4b04` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1082 | `0x7b4b04` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1083 | `0x7b4b04` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1084 | `0x7b4b04` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1085 | `0x7b4b04` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1086 | `0x7b4b04` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1087 | `0x7b4b04` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1088 | `0x7b4b04` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1089 | `0x7b4b04` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1090 | `0x7b4b04` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1091 | `0x7b4b04` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1092 | `0x7b4b04` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1093 | `0x7b4b04` | **INDIRECT** | `(ram, 0xdfe6f8, 4)` | `(ram, 0xdfe6f8, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1094 | `0x7b4b04` | **INDIRECT** | `(ram, 0xdfe6fc, 4)` | `(ram, 0xdfe6fc, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1095 | `0x7b4b04` | **INDIRECT** | `(ram, 0xdfe700, 4)` | `(ram, 0xdfe700, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1096 | `0x7b4b04` | **INDIRECT** | `(ram, 0xdfe710, 4)` | `(ram, 0xdfe710, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1097 | `0x7b4b04` | **INDIRECT** | `(ram, 0xdfe71c, 4)` | `(ram, 0xdfe71c, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1098 | `0x7b4b04` | **INDIRECT** | `(ram, 0xdfe720, 4)` | `(ram, 0xdfe720, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1099 | `0x7b4b04` | **INDIRECT** | `(ram, 0xdfe724, 4)` | `(ram, 0xdfe724, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1100 | `0x7b4b04` | **INDIRECT** | `(ram, 0xdfe734, 4)` | `(ram, 0xdfe734, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1101 | `0x7b4b04` | **INDIRECT** | `(ram, 0xdfe740, 4)` | `(ram, 0xdfe740, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1102 | `0x7b4b04` | **INDIRECT** | `(ram, 0xdfe744, 4)` | `(ram, 0xdfe744, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1103 | `0x7b4b04` | **INDIRECT** | `(ram, 0xdfe748, 4)` | `(ram, 0xdfe748, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1104 | `0x7b4b04` | **INDIRECT** | `(ram, 0xdfe758, 4)` | `(ram, 0xdfe758, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1105 | `0x7b4b04` | **INDIRECT** | `(ram, 0xdfe764, 4)` | `(ram, 0xdfe764, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1106 | `0x7b4b04` | **INDIRECT** | `(ram, 0xdfe768, 4)` | `(ram, 0xdfe768, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1107 | `0x7b4b04` | **INDIRECT** | `(ram, 0xdfe76c, 4)` | `(ram, 0xdfe76c, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1108 | `0x7b4b04` | **INDIRECT** | `(ram, 0xdfe77c, 4)` | `(ram, 0xdfe77c, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1109 | `0x7b4b04` | **INDIRECT** | `(ram, 0xdfe788, 4)` | `(ram, 0xdfe788, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1110 | `0x7b4b04` | **INDIRECT** | `(ram, 0xdfe78c, 4)` | `(ram, 0xdfe78c, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1111 | `0x7b4b04` | **INDIRECT** | `(ram, 0xdfe790, 4)` | `(ram, 0xdfe790, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1112 | `0x7b4b04` | **INDIRECT** | `(ram, 0xdfe7a0, 4)` | `(ram, 0xdfe7a0, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1113 | `0x7b4b04` | **INDIRECT** | `(ram, 0xe1e6f8, 8)` | `(ram, 0xe1e6f8, 8), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1114 | `0x7b4b04` | **INDIRECT** | `(ram, 0xe1e700, 8)` | `(ram, 0xe1e700, 8), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1115 | `0x7b4b04` | **INDIRECT** | `(ram, 0xe1e708, 8)` | `(ram, 0xe1e708, 8), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1116 | `0x7b4b04` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1117 | `0x7b4b04` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1118 | `0x7b4b08` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1119 | `0x7b4b08` | **MULTIEQUAL** | `(ram, 0xdfe6f8, 4)` | `(ram, 0xdfe6f8, 4), (ram, 0xdfe6f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1120 | `0x7b4b08` | **MULTIEQUAL** | `(ram, 0xdfe6fc, 4)` | `(ram, 0xdfe6fc, 4), (ram, 0xdfe6fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1121 | `0x7b4b08` | **MULTIEQUAL** | `(ram, 0xdfe700, 4)` | `(ram, 0xdfe700, 4), (ram, 0xdfe700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1122 | `0x7b4b08` | **MULTIEQUAL** | `(ram, 0xdfe710, 4)` | `(ram, 0xdfe710, 4), (ram, 0xdfe710, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1123 | `0x7b4b08` | **MULTIEQUAL** | `(ram, 0xdfe71c, 4)` | `(ram, 0xdfe71c, 4), (ram, 0xdfe71c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1124 | `0x7b4b08` | **MULTIEQUAL** | `(ram, 0xdfe720, 4)` | `(ram, 0xdfe720, 4), (ram, 0xdfe720, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1125 | `0x7b4b08` | **MULTIEQUAL** | `(ram, 0xdfe724, 4)` | `(ram, 0xdfe724, 4), (ram, 0xdfe724, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1126 | `0x7b4b08` | **MULTIEQUAL** | `(ram, 0xdfe734, 4)` | `(ram, 0xdfe734, 4), (ram, 0xdfe734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1127 | `0x7b4b08` | **MULTIEQUAL** | `(ram, 0xdfe740, 4)` | `(ram, 0xdfe740, 4), (ram, 0xdfe740, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1128 | `0x7b4b08` | **MULTIEQUAL** | `(ram, 0xdfe744, 4)` | `(ram, 0xdfe744, 4), (ram, 0xdfe744, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1129 | `0x7b4b08` | **MULTIEQUAL** | `(ram, 0xdfe748, 4)` | `(ram, 0xdfe748, 4), (ram, 0xdfe748, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1130 | `0x7b4b08` | **MULTIEQUAL** | `(ram, 0xdfe758, 4)` | `(ram, 0xdfe758, 4), (ram, 0xdfe758, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1131 | `0x7b4b08` | **MULTIEQUAL** | `(ram, 0xdfe764, 4)` | `(ram, 0xdfe764, 4), (ram, 0xdfe764, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1132 | `0x7b4b08` | **MULTIEQUAL** | `(ram, 0xdfe768, 4)` | `(ram, 0xdfe768, 4), (ram, 0xdfe768, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1133 | `0x7b4b08` | **MULTIEQUAL** | `(ram, 0xdfe76c, 4)` | `(ram, 0xdfe76c, 4), (ram, 0xdfe76c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1134 | `0x7b4b08` | **MULTIEQUAL** | `(ram, 0xdfe77c, 4)` | `(ram, 0xdfe77c, 4), (ram, 0xdfe77c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1135 | `0x7b4b08` | **MULTIEQUAL** | `(ram, 0xdfe788, 4)` | `(ram, 0xdfe788, 4), (ram, 0xdfe788, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1136 | `0x7b4b08` | **MULTIEQUAL** | `(ram, 0xdfe78c, 4)` | `(ram, 0xdfe78c, 4), (ram, 0xdfe78c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1137 | `0x7b4b08` | **MULTIEQUAL** | `(ram, 0xdfe790, 4)` | `(ram, 0xdfe790, 4), (ram, 0xdfe790, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1138 | `0x7b4b08` | **MULTIEQUAL** | `(ram, 0xdfe7a0, 4)` | `(ram, 0xdfe7a0, 4), (ram, 0xdfe7a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1139 | `0x7b4b08` | **MULTIEQUAL** | `(ram, 0xe1e6f8, 8)` | `(ram, 0xe1e6f8, 8), (ram, 0xe1e6f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1140 | `0x7b4b08` | **MULTIEQUAL** | `(ram, 0xe1e700, 8)` | `(ram, 0xe1e700, 8), (ram, 0xe1e700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1141 | `0x7b4b08` | **MULTIEQUAL** | `(ram, 0xe1e708, 8)` | `(ram, 0xe1e708, 8), (ram, 0xe1e708, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1142 | `0x7b4b08` | **MULTIEQUAL** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (ram, 0xe206f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1143 | `0x7b4b08` | **MULTIEQUAL** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (ram, 0xe206fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1144 | `0x7b4b24` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1145 | `0x7b4b24` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 1146 | `0x7b4b24` | **COPY** | `(ram, 0xdfe6f8, 4)` | `(ram, 0xdfe6f8, 4)` | Direct copy/assignment of a value |
| 1147 | `0x7b4b24` | **COPY** | `(ram, 0xdfe6fc, 4)` | `(ram, 0xdfe6fc, 4)` | Direct copy/assignment of a value |
| 1148 | `0x7b4b24` | **COPY** | `(ram, 0xdfe700, 4)` | `(ram, 0xdfe700, 4)` | Direct copy/assignment of a value |
| 1149 | `0x7b4b24` | **COPY** | `(ram, 0xdfe710, 4)` | `(ram, 0xdfe710, 4)` | Direct copy/assignment of a value |
| 1150 | `0x7b4b24` | **COPY** | `(ram, 0xdfe71c, 4)` | `(ram, 0xdfe71c, 4)` | Direct copy/assignment of a value |
| 1151 | `0x7b4b24` | **COPY** | `(ram, 0xdfe720, 4)` | `(ram, 0xdfe720, 4)` | Direct copy/assignment of a value |
| 1152 | `0x7b4b24` | **COPY** | `(ram, 0xdfe724, 4)` | `(ram, 0xdfe724, 4)` | Direct copy/assignment of a value |
| 1153 | `0x7b4b24` | **COPY** | `(ram, 0xdfe734, 4)` | `(ram, 0xdfe734, 4)` | Direct copy/assignment of a value |
| 1154 | `0x7b4b24` | **COPY** | `(ram, 0xdfe740, 4)` | `(ram, 0xdfe740, 4)` | Direct copy/assignment of a value |
| 1155 | `0x7b4b24` | **COPY** | `(ram, 0xdfe744, 4)` | `(ram, 0xdfe744, 4)` | Direct copy/assignment of a value |
| 1156 | `0x7b4b24` | **COPY** | `(ram, 0xdfe748, 4)` | `(ram, 0xdfe748, 4)` | Direct copy/assignment of a value |
| 1157 | `0x7b4b24` | **COPY** | `(ram, 0xdfe758, 4)` | `(ram, 0xdfe758, 4)` | Direct copy/assignment of a value |
| 1158 | `0x7b4b24` | **COPY** | `(ram, 0xdfe764, 4)` | `(ram, 0xdfe764, 4)` | Direct copy/assignment of a value |
| 1159 | `0x7b4b24` | **COPY** | `(ram, 0xdfe768, 4)` | `(ram, 0xdfe768, 4)` | Direct copy/assignment of a value |
| 1160 | `0x7b4b24` | **COPY** | `(ram, 0xdfe76c, 4)` | `(ram, 0xdfe76c, 4)` | Direct copy/assignment of a value |
| 1161 | `0x7b4b24` | **COPY** | `(ram, 0xdfe77c, 4)` | `(ram, 0xdfe77c, 4)` | Direct copy/assignment of a value |
| 1162 | `0x7b4b24` | **COPY** | `(ram, 0xdfe788, 4)` | `(ram, 0xdfe788, 4)` | Direct copy/assignment of a value |
| 1163 | `0x7b4b24` | **COPY** | `(ram, 0xdfe78c, 4)` | `(ram, 0xdfe78c, 4)` | Direct copy/assignment of a value |
| 1164 | `0x7b4b24` | **COPY** | `(ram, 0xdfe790, 4)` | `(ram, 0xdfe790, 4)` | Direct copy/assignment of a value |
| 1165 | `0x7b4b24` | **COPY** | `(ram, 0xdfe7a0, 4)` | `(ram, 0xdfe7a0, 4)` | Direct copy/assignment of a value |
| 1166 | `0x7b4b24` | **COPY** | `(ram, 0xe1e6f8, 8)` | `(ram, 0xe1e6f8, 8)` | Direct copy/assignment of a value |
| 1167 | `0x7b4b24` | **COPY** | `(ram, 0xe1e700, 8)` | `(ram, 0xe1e700, 8)` | Direct copy/assignment of a value |
| 1168 | `0x7b4b24` | **COPY** | `(ram, 0xe1e708, 8)` | `(ram, 0xe1e708, 8)` | Direct copy/assignment of a value |
| 1169 | `0x7b4b24` | **COPY** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4)` | Direct copy/assignment of a value |
| 1170 | `0x7b4b24` | **COPY** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_LEFT | Left bit shift |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| CBRANCH | Conditional branch based on boolean condition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| FLOAT_ADD | Floating-point addition |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_SUB | Floating-point subtraction |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| FLOAT_ABS | Floating-point absolute value |
| PIECE | Concatenate two values into a larger one |
| TRUNC | P-code operation |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_70 | (register, 0x4040, 8) | ? | — | 77 | 4757 | 4680 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 4755 | 4758 | 3 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 4758 | 4759 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 4759 | 4760 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 4760 | 4761 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 4761 | 4762 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 4762 | 4763 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 4763 | 4764 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 4764 | 4765 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 4765 | 4766 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 4766 | 4767 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 4767 | 4768 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 4768 | 4769 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 4769 | 4770 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 4770 | 4771 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 4771 | 4772 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 4772 | 4783 | 11 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 4773 | 4774 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 4774 | 4783 | 9 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 4775 | 4783 | 8 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 4775 | 4776 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 4776 | 4777 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 4777 | 4778 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 4778 | 4779 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 4779 | 4780 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 4780 | 4781 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 4781 | 4781 | 0 |
| fVar9 | (unique, 0x176400, 4) | ? | — | 328 | 329 | 1 |
| fVar9 | (register, 0x5320, 4) | ? | — | 692 | 750 | 58 |
| this | (register, 0x4000, 8) | ? | — | 5851 | 5868 | 17 |
| fVar10 | (unique, 0x1000033c, 4) | ? | — | 1819 | 5931 | 4112 |
| fVar10 | (unique, 0x10000340, 4) | ? | — | 1819 | 5932 | 4113 |
| fVar10 | (register, 0x5020, 4) | ? | — | 467 | 1819 | 1352 |
| fVar10 | (register, 0x5340, 4) | ? | — | 694 | 755 | 61 |
| CVar11 | (VARIABLE, 0x0, 12) | ? | — | 153 | 979 | 826 |
| CVar11 | (VARIABLE, 0x0, 12) | ? | — | 503 | 983 | 480 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 1047 | 5890 | 4843 |
| pCVar1 | (unique, 0x1000032c, 8) | ? | — | 1047 | 5929 | 4882 |
| pCVar1 | (unique, 0x10000334, 8) | ? | — | 1047 | 5930 | 4883 |
| pvVar2 | (register, 0x4000, 8) | ? | — | 803 | 804 | 1 |
| puVar3 | (register, 0x4040, 8) | ? | — | 77 | 5937 | 5860 |
| fVar4 | (unique, 0x176400, 4) | ? | — | 325 | 326 | 1 |
| fVar4 | (register, 0x5000, 4) | ? | — | 191 | 200 | 9 |
| fVar4 | (register, 0x52a0, 4) | ? | — | 696 | 760 | 64 |
| fVar5 | (register, 0x5020, 4) | ? | — | 320 | 326 | 6 |
| fVar6 | (register, 0x5000, 4) | ? | — | 658 | 730 | 72 |
| fVar6 | (register, 0x5000, 4) | ? | — | 197 | 4472 | 4275 |
| fVar6 | (register, 0x5100, 4) | ? | — | 260 | 4472 | 4212 |
| fVar6 | (register, 0x5100, 4) | ? | — | 197 | 4472 | 4275 |
| fVar7 | (register, 0x5020, 4) | ? | — | 656 | 732 | 76 |
| fVar7 | (register, 0x5020, 4) | ? | — | 199 | 4476 | 4277 |
| fVar7 | (register, 0x5120, 4) | ? | — | 265 | 4476 | 4211 |
| fVar7 | (register, 0x5120, 4) | ? | — | 199 | 4476 | 4277 |
| lightId | (register, 0x4008, 4) | ? | — | 53 | 60 | 7 |
| fVar8 | (register, 0x5040, 4) | ? | — | 660 | 734 | 74 |
| fVar8 | (register, 0x5040, 4) | ? | — | 201 | 4480 | 4279 |
| fVar8 | (register, 0x5140, 4) | ? | — | 270 | 4480 | 4210 |
| fVar8 | (register, 0x5140, 4) | ? | — | 201 | 4480 | 4279 |
| isRight | (register, 0x4018, 1) | ? | — | 165 | 165 | 0 |
| local_a0 | (register, 0x5000, 4) | ? | — | 983 | 4525 | 3542 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 661 | 4526 | 3865 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 4526 | 4537 | 11 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 4527 | 4528 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 4528 | 4537 | 9 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 4529 | 4537 | 8 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 4529 | 4530 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 4530 | 4531 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 4531 | 4532 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 4532 | 4533 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 4533 | 4534 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 4534 | 4535 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 4535 | 4535 | 0 |
| matVehicle | (register, 0x4010, 8) | ? | — | 153 | 5881 | 5728 |
| local_80 | (register, 0x5000, 4) | ? | — | 260 | 4674 | 4414 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 325 | 4675 | 4350 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 4675 | 4676 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 4676 | 4677 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 4677 | 4678 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 4678 | 4679 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 4679 | 4680 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 4680 | 4681 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 4681 | 4682 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 4682 | 4683 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 4683 | 4684 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 4684 | 4685 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 4685 | 4686 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 4686 | 4687 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 4687 | 4688 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 4688 | 4699 | 11 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 4689 | 4690 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 4690 | 4699 | 9 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 4691 | 4699 | 8 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 4691 | 4692 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 4692 | 4693 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 4693 | 4694 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 4694 | 4695 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 4695 | 4696 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 4696 | 4697 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 4697 | 4697 | 0 |
| local_90 | (register, 0x5000, 4) | ? | — | 472 | 4658 | 4186 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 4658 | 4659 | 1 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 4659 | 4660 | 1 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 695 | 4661 | 3966 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 4661 | 4672 | 11 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 4662 | 4663 | 1 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 4663 | 4672 | 9 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 4664 | 4672 | 8 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 4664 | 4665 | 1 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 4665 | 4666 | 1 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 4666 | 4667 | 1 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 4667 | 4668 | 1 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 4668 | 4669 | 1 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 4669 | 4670 | 1 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 4670 | 4670 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CVehicle * | 1 |
| lightId | typedef int32 sdword | 1 |
| isRight | typedef bool8 uchar | 1 |
| matVehicle | CMatrix * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x7b4ab4 | INDIRECT@0x7b4abc |
| fVar10 | (register, 0x5020, 4) | 0x7b4920 | FLOAT_MULT@0x7b4920, FLOAT_MULT@0x7b4924, FLOAT_MULT@0x7b4928 |
| pCVar1 | (unique, 0x3b500, 8) | 0x7b4828 | PTRSUB@0x7b482c, PTRSUB@0x7b482c, PTRSUB@0x7b4830 |
| fVar6 | (register, 0x5100, 4) | 0x7b480c | FLOAT_SUB@0x7b4834, FLOAT_SUB@0x7b49f0 |
| fVar7 | (register, 0x5120, 4) | 0x7b480c | FLOAT_SUB@0x7b4838, FLOAT_SUB@0x7b49ec |
| fVar8 | (register, 0x5140, 4) | 0x7b480c | FLOAT_SUB@0x7b483c, FLOAT_SUB@0x7b49f4 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x7b4ab4 | INDIRECT@0x7b4abc |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x7b4ab4 | INDIRECT@0x7b4abc |
| local_90 | (stack, 0xffffffffffffff78, 4) | 0x7b4ab4 | INDIRECT@0x7b4abc |

### SSA Def-Use Graph

Nodes: 114 | Edges: 278

## Decompiler AST

Nodes: 2357 | Edges: 2356

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7b4744 | — |
| block_1 | BlockNode | B1 | 0x7b47ac | — |
| block_2 | BlockNode | B2 | 0x7b47b8 | — |
| block_3 | BlockNode | B3 | 0x7b47c4 | — |
| block_4 | BlockNode | B4 | 0x7b47d0 | — |
| block_5 | BlockNode | B5 | 0x7b47f0 | — |
| block_6 | BlockNode | B6 | 0x7b480c | — |
| block_7 | BlockNode | B7 | 0x7b4828 | — |
| block_8 | BlockNode | B8 | 0x7b4828 | — |
| block_9 | BlockNode | B9 | 0x7b491c | — |
| block_10 | BlockNode | B10 | 0x7b4920 | — |
| block_11 | BlockNode | B11 | 0x7b4a9c | — |
| block_12 | BlockNode | B12 | 0x7b4ab4 | — |
| block_13 | BlockNode | B13 | 0x7b4b08 | — |
| stmt_0 | StmtNode | assignment | 0x7b4744 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_2 | StmtNode | load | 0x7b476c | 1 |
| expr_3 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7b476c | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_6 | StmtNode | assignment | 0x7b476c | 3 |
| expr_7 | ExprNode | (unique, 0x10000180, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7b476c | 4 |
| expr_9 | ExprNode | (unique, 0x10000278, 8) (unique, 0x10000180, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7b476c | 5 |
| expr_11 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000278, 8), (const, 0x32, 8) | — | — |
| stmt_12 | StmtNode | load | 0x7b4780 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7b4780 | 7 |
| expr_15 | ExprNode | (unique, 0x10000158, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7b4780 | 8 |
| expr_17 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000158, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_18 | StmtNode | assignment | 0x7b4784 | 9 |
| expr_19 | ExprNode | (unique, 0x4fd00, 4) (register, 0x4008, 4), (const, 0x1, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7b4788 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x1, 4) | — | — |
| stmt_22 | StmtNode | load | 0x7b478c | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000290, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7b478c | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x48, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7b478c | 13 |
| expr_27 | ExprNode | (unique, 0x10000290, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7b4794 | 14 |
| expr_29 | ExprNode | (unique, 0x83300, 8) (unique, 0x1000034c, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7b4794 | 15 |
| expr_31 | ExprNode | (unique, 0x83700, 8) (unique, 0x83300, 8), (const, 0xc, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7b4794 | 16 |
| expr_33 | ExprNode | (unique, 0x10000358, 8) (unique, 0x10000350, 8), (unique, 0x83700, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7b4794 | 17 |
| expr_35 | ExprNode | (unique, 0x1000034c, 4) (unique, 0x4fd00, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7b4794 | 18 |
| expr_37 | ExprNode | (unique, 0x10000350, 8) (register, 0x4040, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7b4794 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (unique, 0x10000358, 8) | — | — |
| stmt_40 | StmtNode | load | 0x7b4798 | 20 |
| expr_41 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000360, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7b4798 | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7b4798 | 22 |
| expr_45 | ExprNode | (unique, 0x10000360, 8) (unique, 0xc000, 8) | — | — |
| stmt_46 | StmtNode | load | 0x7b47a0 | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x7b47a8 | 24 |
| expr_49 | ExprNode | None (ram, 0x7b47d0, 1), (register, 0x108, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x7b47ac | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffff90, 4) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7b47b0 | 26 |
| expr_53 | ExprNode | (register, 0x101, 1) (stack, 0xffffffffffffff90, 4), (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x7b47b4 | 27 |
| expr_55 | ExprNode | None (ram, 0x7b47d0, 1), (register, 0x101, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x7b47b8 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffff94, 4) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7b47bc | 29 |
| expr_59 | ExprNode | (register, 0x101, 1) (stack, 0xffffffffffffff94, 4), (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x7b47c0 | 30 |
| expr_61 | ExprNode | None (ram, 0x7b47d0, 1), (register, 0x101, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x7b47c8 | 31 |
| expr_63 | ExprNode | (register, 0x101, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x7b47cc | 32 |
| expr_65 | ExprNode | None (ram, 0x7b4b08, 1), (register, 0x101, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x7b47d0 | 33 |
| expr_67 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_68 | StmtNode | call | 0x7b47d8 | 34 |
| expr_69 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x3272a0, 8), (register, 0x4010, 8), (unique, 0x100... | — | — |
| stmt_70 | StmtNode | assignment | 0x7b47d8 | 35 |
| expr_71 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7b47d8 | 36 |
| expr_73 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7b47d8 | 37 |
| expr_75 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7b47d8 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffff90, 8) (register, 0x4040, 8), (const, 0x99, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7b47d8 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffff98, 4) (unique, 0x48f00, 4), (const, 0x99, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7b47d8 | 40 |
| expr_81 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x99, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7b47d8 | 41 |
| expr_83 | ExprNode | (ram, 0xdfe6f8, 4) (ram, 0xdfe6f8, 4), (const, 0x99, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7b47d8 | 42 |
| expr_85 | ExprNode | (ram, 0xdfe6fc, 4) (ram, 0xdfe6fc, 4), (const, 0x99, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7b47d8 | 43 |
| expr_87 | ExprNode | (ram, 0xdfe700, 4) (ram, 0xdfe700, 4), (const, 0x99, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7b47d8 | 44 |
| expr_89 | ExprNode | (ram, 0xdfe710, 4) (ram, 0xdfe710, 4), (const, 0x99, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7b47d8 | 45 |
| expr_91 | ExprNode | (ram, 0xdfe71c, 4) (ram, 0xdfe71c, 4), (const, 0x99, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7b47d8 | 46 |
| expr_93 | ExprNode | (ram, 0xdfe720, 4) (ram, 0xdfe720, 4), (const, 0x99, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7b47d8 | 47 |
| expr_95 | ExprNode | (ram, 0xdfe724, 4) (ram, 0xdfe724, 4), (const, 0x99, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7b47d8 | 48 |
| expr_97 | ExprNode | (ram, 0xdfe734, 4) (ram, 0xdfe734, 4), (const, 0x99, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7b47d8 | 49 |
| expr_99 | ExprNode | (ram, 0xdfe740, 4) (ram, 0xdfe740, 4), (const, 0x99, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7b47d8 | 50 |
| expr_101 | ExprNode | (ram, 0xdfe744, 4) (ram, 0xdfe744, 4), (const, 0x99, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7b47d8 | 51 |
| expr_103 | ExprNode | (ram, 0xdfe748, 4) (ram, 0xdfe748, 4), (const, 0x99, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7b47d8 | 52 |
| expr_105 | ExprNode | (ram, 0xdfe758, 4) (ram, 0xdfe758, 4), (const, 0x99, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7b47d8 | 53 |
| expr_107 | ExprNode | (ram, 0xdfe764, 4) (ram, 0xdfe764, 4), (const, 0x99, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7b47d8 | 54 |
| expr_109 | ExprNode | (ram, 0xdfe768, 4) (ram, 0xdfe768, 4), (const, 0x99, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x7b47d8 | 55 |
| expr_111 | ExprNode | (ram, 0xdfe76c, 4) (ram, 0xdfe76c, 4), (const, 0x99, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7b47d8 | 56 |
| expr_113 | ExprNode | (ram, 0xdfe77c, 4) (ram, 0xdfe77c, 4), (const, 0x99, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7b47d8 | 57 |
| expr_115 | ExprNode | (ram, 0xdfe788, 4) (ram, 0xdfe788, 4), (const, 0x99, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7b47d8 | 58 |
| expr_117 | ExprNode | (ram, 0xdfe78c, 4) (ram, 0xdfe78c, 4), (const, 0x99, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7b47d8 | 59 |
| expr_119 | ExprNode | (ram, 0xdfe790, 4) (ram, 0xdfe790, 4), (const, 0x99, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7b47d8 | 60 |
| expr_121 | ExprNode | (ram, 0xdfe7a0, 4) (ram, 0xdfe7a0, 4), (const, 0x99, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7b47d8 | 61 |
| expr_123 | ExprNode | (ram, 0xe1e6f8, 8) (ram, 0xe1e6f8, 8), (const, 0x99, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7b47d8 | 62 |
| expr_125 | ExprNode | (ram, 0xe1e700, 8) (ram, 0xe1e700, 8), (const, 0x99, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7b47d8 | 63 |
| expr_127 | ExprNode | (ram, 0xe1e708, 8) (ram, 0xe1e708, 8), (const, 0x99, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7b47d8 | 64 |
| expr_129 | ExprNode | (ram, 0xe206f8, 4) (ram, 0xe206f8, 4), (const, 0x99, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7b47d8 | 65 |
| expr_131 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4), (const, 0x99, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7b47d8 | 66 |
| expr_133 | ExprNode | (unique, 0x10000368, 8) (unique, 0x23700, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x7b47ec | 67 |
| expr_135 | ExprNode | (unique, 0x31300, 1) (register, 0x4018, 1), (const, 0x0, 1) | — | — |
| stmt_136 | StmtNode | branch | 0x7b47ec | 68 |
| expr_137 | ExprNode | None (ram, 0x7b480c, 1), (unique, 0x31300, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x7b47f0 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | load | 0x7b47f4 | 70 |
| expr_141 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100001a8, 8) | — | — |
| stmt_142 | StmtNode | load | 0x7b47f4 | 71 |
| expr_143 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x7b47f4 | 72 |
| expr_145 | ExprNode | (unique, 0x100001a8, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x7b47f4 | 73 |
| expr_147 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4010, 8), (const, 0x4, 8) | — | — |
| stmt_148 | StmtNode | load | 0x7b47f8 | 74 |
| expr_149 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x7b47f8 | 75 |
| expr_151 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x8, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x7b47fc | 76 |
| expr_153 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffff90, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_154 | StmtNode | assignment | 0x7b4800 | 77 |
| expr_155 | ExprNode | (unique, 0x190f00, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x7b4800 | 78 |
| expr_157 | ExprNode | (register, 0x5100, 4) (register, 0x5000, 4), (unique, 0x190f00, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7b4804 | 79 |
| expr_159 | ExprNode | (unique, 0x190f00, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x7b4804 | 80 |
| expr_161 | ExprNode | (register, 0x5120, 4) (register, 0x5020, 4), (unique, 0x190f00, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x7b4808 | 81 |
| expr_163 | ExprNode | (unique, 0x190f00, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x7b4808 | 82 |
| expr_165 | ExprNode | (register, 0x5140, 4) (register, 0x5040, 4), (unique, 0x190f00, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x7b480c | 83 |
| expr_167 | ExprNode | (register, 0x5100, 4) (register, 0x5000, 4), (register, 0x5100, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x7b480c | 84 |
| expr_169 | ExprNode | (register, 0x5120, 4) (register, 0x5020, 4), (register, 0x5120, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x7b480c | 85 |
| expr_171 | ExprNode | (register, 0x5140, 4) (register, 0x5040, 4), (register, 0x5140, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x7b4814 | 86 |
| expr_173 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x7b481c | 87 |
| expr_175 | ExprNode | (unique, 0x10000160, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x7b481c | 88 |
| expr_177 | ExprNode | (unique, 0x100001c8, 8) (unique, 0x10000160, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x7b481c | 89 |
| expr_179 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001c8, 8), (const, 0x8, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x7b4820 | 90 |
| expr_181 | ExprNode | (unique, 0x23700, 8) (ram, 0xcba8e8, 8), (const, 0x30, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x7b4824 | 91 |
| expr_183 | ExprNode | (register, 0x108, 1) (ram, 0xcba8e8, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | branch | 0x7b4828 | 92 |
| expr_185 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x7b4828 | 93 |
| expr_187 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000032c, 8), (unique, 0x10000334, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x7b4828 | 94 |
| expr_189 | ExprNode | (unique, 0x1000032c, 8) (unique, 0x23700, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x7b4828 | 95 |
| expr_191 | ExprNode | (unique, 0x10000334, 8) (unique, 0x10000370, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x7b4828 | 96 |
| expr_193 | ExprNode | (unique, 0x10000370, 8) (unique, 0x23700, 8) | — | — |
| stmt_194 | StmtNode | load | 0x7b482c | 97 |
| expr_195 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000314, 8) | — | — |
| stmt_196 | StmtNode | load | 0x7b482c | 98 |
| expr_197 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x7b482c | 99 |
| expr_199 | ExprNode | (unique, 0x100002a0, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x7b482c | 100 |
| expr_201 | ExprNode | (unique, 0x100002a8, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x7b482c | 101 |
| expr_203 | ExprNode | (unique, 0x100002e4, 8) (unique, 0x100002a0, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x7b482c | 102 |
| expr_205 | ExprNode | (unique, 0x100002ec, 8) (unique, 0x100002a8, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x7b482c | 103 |
| expr_207 | ExprNode | (unique, 0x10000314, 8) (unique, 0x100002e4, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x7b482c | 104 |
| expr_209 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100002ec, 8), (const, 0x4, 8) | — | — |
| stmt_210 | StmtNode | load | 0x7b4830 | 105 |
| expr_211 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x7b4830 | 106 |
| expr_213 | ExprNode | (unique, 0x100002b8, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x7b4830 | 107 |
| expr_215 | ExprNode | (unique, 0x100002fc, 8) (unique, 0x100002b8, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x7b4830 | 108 |
| expr_217 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002fc, 8), (const, 0x8, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x7b4834 | 109 |
| expr_219 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5100, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x7b4838 | 110 |
| expr_221 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5120, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x7b483c | 111 |
| expr_223 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5140, 4) | — | — |
| stmt_224 | StmtNode | call | 0x7b4848 | 112 |
| expr_225 | ExprNode | None (ram, 0x3280f0, 8), (unique, 0x23700, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x7b4848 | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffff80, 4) (register, 0x5000, 4), (const, 0x11a, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x7b4848 | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffff84, 4) (register, 0x5020, 4), (const, 0x11a, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x7b4848 | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffff88, 4) (register, 0x5040, 4), (const, 0x11a, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x7b4848 | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x11a, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x7b4848 | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x11a, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x7b4848 | 118 |
| expr_237 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x11a, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x7b4848 | 119 |
| expr_239 | ExprNode | (ram, 0xdfe6f8, 4) (ram, 0xdfe6f8, 4), (const, 0x11a, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x7b4848 | 120 |
| expr_241 | ExprNode | (ram, 0xdfe6fc, 4) (ram, 0xdfe6fc, 4), (const, 0x11a, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x7b4848 | 121 |
| expr_243 | ExprNode | (ram, 0xdfe700, 4) (ram, 0xdfe700, 4), (const, 0x11a, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x7b4848 | 122 |
| expr_245 | ExprNode | (ram, 0xdfe710, 4) (ram, 0xdfe710, 4), (const, 0x11a, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x7b4848 | 123 |
| expr_247 | ExprNode | (ram, 0xdfe71c, 4) (ram, 0xdfe71c, 4), (const, 0x11a, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x7b4848 | 124 |
| expr_249 | ExprNode | (ram, 0xdfe720, 4) (ram, 0xdfe720, 4), (const, 0x11a, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x7b4848 | 125 |
| expr_251 | ExprNode | (ram, 0xdfe724, 4) (ram, 0xdfe724, 4), (const, 0x11a, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x7b4848 | 126 |
| expr_253 | ExprNode | (ram, 0xdfe734, 4) (ram, 0xdfe734, 4), (const, 0x11a, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x7b4848 | 127 |
| expr_255 | ExprNode | (ram, 0xdfe740, 4) (ram, 0xdfe740, 4), (const, 0x11a, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x7b4848 | 128 |
| expr_257 | ExprNode | (ram, 0xdfe744, 4) (ram, 0xdfe744, 4), (const, 0x11a, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x7b4848 | 129 |
| expr_259 | ExprNode | (ram, 0xdfe748, 4) (ram, 0xdfe748, 4), (const, 0x11a, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x7b4848 | 130 |
| expr_261 | ExprNode | (ram, 0xdfe758, 4) (ram, 0xdfe758, 4), (const, 0x11a, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x7b4848 | 131 |
| expr_263 | ExprNode | (ram, 0xdfe764, 4) (ram, 0xdfe764, 4), (const, 0x11a, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x7b4848 | 132 |
| expr_265 | ExprNode | (ram, 0xdfe768, 4) (ram, 0xdfe768, 4), (const, 0x11a, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x7b4848 | 133 |
| expr_267 | ExprNode | (ram, 0xdfe76c, 4) (ram, 0xdfe76c, 4), (const, 0x11a, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x7b4848 | 134 |
| expr_269 | ExprNode | (ram, 0xdfe77c, 4) (ram, 0xdfe77c, 4), (const, 0x11a, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x7b4848 | 135 |
| expr_271 | ExprNode | (ram, 0xdfe788, 4) (ram, 0xdfe788, 4), (const, 0x11a, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x7b4848 | 136 |
| expr_273 | ExprNode | (ram, 0xdfe78c, 4) (ram, 0xdfe78c, 4), (const, 0x11a, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x7b4848 | 137 |
| expr_275 | ExprNode | (ram, 0xdfe790, 4) (ram, 0xdfe790, 4), (const, 0x11a, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x7b4848 | 138 |
| expr_277 | ExprNode | (ram, 0xdfe7a0, 4) (ram, 0xdfe7a0, 4), (const, 0x11a, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x7b4848 | 139 |
| expr_279 | ExprNode | (ram, 0xe1e6f8, 8) (ram, 0xe1e6f8, 8), (const, 0x11a, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x7b4848 | 140 |
| expr_281 | ExprNode | (ram, 0xe1e700, 8) (ram, 0xe1e700, 8), (const, 0x11a, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x7b4848 | 141 |
| expr_283 | ExprNode | (ram, 0xe1e708, 8) (ram, 0xe1e708, 8), (const, 0x11a, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x7b4848 | 142 |
| expr_285 | ExprNode | (ram, 0xe206f8, 4) (ram, 0xe206f8, 4), (const, 0x11a, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x7b4848 | 143 |
| expr_287 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4), (const, 0x11a, 4) | — | — |
| stmt_288 | StmtNode | load | 0x7b4850 | 144 |
| expr_289 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_290 | StmtNode | load | 0x7b4850 | 145 |
| expr_291 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x7b4850 | 146 |
| expr_293 | ExprNode | (unique, 0xef00, 8) (register, 0x4010, 8), (const, 0x10, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x7b4850 | 147 |
| expr_295 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4010, 8), (const, 0x14, 8) | — | — |
| stmt_296 | StmtNode | load | 0x7b4858 | 148 |
| expr_297 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x7b4858 | 149 |
| expr_299 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x18, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x7b4860 | 150 |
| expr_301 | ExprNode | (register, 0x5020, 4) (stack, 0xffffffffffffff84, 4), (register, 0x5060, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x7b4864 | 151 |
| expr_303 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (stack, 0xffffffffffffff80, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x7b4864 | 152 |
| expr_305 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x7b486c | 153 |
| expr_307 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (stack, 0xffffffffffffff88, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x7b486c | 154 |
| expr_309 | ExprNode | (register, 0x5160, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_310 | StmtNode | call | 0x7b4870 | 155 |
| expr_311 | ExprNode | None (ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x7b4870 | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x14b, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x7b4870 | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x14b, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x7b4870 | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x14b, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x7b4870 | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x14b, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x7b4870 | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x14b, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x7b4870 | 161 |
| expr_323 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x14b, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x7b4870 | 162 |
| expr_325 | ExprNode | (ram, 0xdfe6f8, 4) (ram, 0xdfe6f8, 4), (const, 0x14b, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x7b4870 | 163 |
| expr_327 | ExprNode | (ram, 0xdfe6fc, 4) (ram, 0xdfe6fc, 4), (const, 0x14b, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x7b4870 | 164 |
| expr_329 | ExprNode | (ram, 0xdfe700, 4) (ram, 0xdfe700, 4), (const, 0x14b, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x7b4870 | 165 |
| expr_331 | ExprNode | (ram, 0xdfe710, 4) (ram, 0xdfe710, 4), (const, 0x14b, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x7b4870 | 166 |
| expr_333 | ExprNode | (ram, 0xdfe71c, 4) (ram, 0xdfe71c, 4), (const, 0x14b, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x7b4870 | 167 |
| expr_335 | ExprNode | (ram, 0xdfe720, 4) (ram, 0xdfe720, 4), (const, 0x14b, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x7b4870 | 168 |
| expr_337 | ExprNode | (ram, 0xdfe724, 4) (ram, 0xdfe724, 4), (const, 0x14b, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x7b4870 | 169 |
| expr_339 | ExprNode | (ram, 0xdfe734, 4) (ram, 0xdfe734, 4), (const, 0x14b, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x7b4870 | 170 |
| expr_341 | ExprNode | (ram, 0xdfe740, 4) (ram, 0xdfe740, 4), (const, 0x14b, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x7b4870 | 171 |
| expr_343 | ExprNode | (ram, 0xdfe744, 4) (ram, 0xdfe744, 4), (const, 0x14b, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x7b4870 | 172 |
| expr_345 | ExprNode | (ram, 0xdfe748, 4) (ram, 0xdfe748, 4), (const, 0x14b, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x7b4870 | 173 |
| expr_347 | ExprNode | (ram, 0xdfe758, 4) (ram, 0xdfe758, 4), (const, 0x14b, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x7b4870 | 174 |
| expr_349 | ExprNode | (ram, 0xdfe764, 4) (ram, 0xdfe764, 4), (const, 0x14b, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x7b4870 | 175 |
| expr_351 | ExprNode | (ram, 0xdfe768, 4) (ram, 0xdfe768, 4), (const, 0x14b, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x7b4870 | 176 |
| expr_353 | ExprNode | (ram, 0xdfe76c, 4) (ram, 0xdfe76c, 4), (const, 0x14b, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x7b4870 | 177 |
| expr_355 | ExprNode | (ram, 0xdfe77c, 4) (ram, 0xdfe77c, 4), (const, 0x14b, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x7b4870 | 178 |
| expr_357 | ExprNode | (ram, 0xdfe788, 4) (ram, 0xdfe788, 4), (const, 0x14b, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x7b4870 | 179 |
| expr_359 | ExprNode | (ram, 0xdfe78c, 4) (ram, 0xdfe78c, 4), (const, 0x14b, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x7b4870 | 180 |
| expr_361 | ExprNode | (ram, 0xdfe790, 4) (ram, 0xdfe790, 4), (const, 0x14b, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x7b4870 | 181 |
| expr_363 | ExprNode | (ram, 0xdfe7a0, 4) (ram, 0xdfe7a0, 4), (const, 0x14b, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x7b4870 | 182 |
| expr_365 | ExprNode | (ram, 0xe1e6f8, 8) (ram, 0xe1e6f8, 8), (const, 0x14b, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x7b4870 | 183 |
| expr_367 | ExprNode | (ram, 0xe1e700, 8) (ram, 0xe1e700, 8), (const, 0x14b, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x7b4870 | 184 |
| expr_369 | ExprNode | (ram, 0xe1e708, 8) (ram, 0xe1e708, 8), (const, 0x14b, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x7b4870 | 185 |
| expr_371 | ExprNode | (ram, 0xe206f8, 4) (ram, 0xe206f8, 4), (const, 0x14b, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x7b4870 | 186 |
| expr_373 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4), (const, 0x14b, 4) | — | — |
| stmt_374 | StmtNode | call | 0x7b487c | 187 |
| expr_375 | ExprNode | None (ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x1, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x7b487c | 188 |
| expr_377 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x151, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x7b487c | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x151, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x7b487c | 190 |
| expr_381 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x151, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x7b487c | 191 |
| expr_383 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x151, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x7b487c | 192 |
| expr_385 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x151, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x7b487c | 193 |
| expr_387 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x151, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x7b487c | 194 |
| expr_389 | ExprNode | (ram, 0xdfe6f8, 4) (ram, 0xdfe6f8, 4), (const, 0x151, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x7b487c | 195 |
| expr_391 | ExprNode | (ram, 0xdfe6fc, 4) (ram, 0xdfe6fc, 4), (const, 0x151, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x7b487c | 196 |
| expr_393 | ExprNode | (ram, 0xdfe700, 4) (ram, 0xdfe700, 4), (const, 0x151, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x7b487c | 197 |
| expr_395 | ExprNode | (ram, 0xdfe710, 4) (ram, 0xdfe710, 4), (const, 0x151, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x7b487c | 198 |
| expr_397 | ExprNode | (ram, 0xdfe71c, 4) (ram, 0xdfe71c, 4), (const, 0x151, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x7b487c | 199 |
| expr_399 | ExprNode | (ram, 0xdfe720, 4) (ram, 0xdfe720, 4), (const, 0x151, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x7b487c | 200 |
| expr_401 | ExprNode | (ram, 0xdfe724, 4) (ram, 0xdfe724, 4), (const, 0x151, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x7b487c | 201 |
| expr_403 | ExprNode | (ram, 0xdfe734, 4) (ram, 0xdfe734, 4), (const, 0x151, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x7b487c | 202 |
| expr_405 | ExprNode | (ram, 0xdfe740, 4) (ram, 0xdfe740, 4), (const, 0x151, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x7b487c | 203 |
| expr_407 | ExprNode | (ram, 0xdfe744, 4) (ram, 0xdfe744, 4), (const, 0x151, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x7b487c | 204 |
| expr_409 | ExprNode | (ram, 0xdfe748, 4) (ram, 0xdfe748, 4), (const, 0x151, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x7b487c | 205 |
| expr_411 | ExprNode | (ram, 0xdfe758, 4) (ram, 0xdfe758, 4), (const, 0x151, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x7b487c | 206 |
| expr_413 | ExprNode | (ram, 0xdfe764, 4) (ram, 0xdfe764, 4), (const, 0x151, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x7b487c | 207 |
| expr_415 | ExprNode | (ram, 0xdfe768, 4) (ram, 0xdfe768, 4), (const, 0x151, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x7b487c | 208 |
| expr_417 | ExprNode | (ram, 0xdfe76c, 4) (ram, 0xdfe76c, 4), (const, 0x151, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x7b487c | 209 |
| expr_419 | ExprNode | (ram, 0xdfe77c, 4) (ram, 0xdfe77c, 4), (const, 0x151, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x7b487c | 210 |
| expr_421 | ExprNode | (ram, 0xdfe788, 4) (ram, 0xdfe788, 4), (const, 0x151, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x7b487c | 211 |
| expr_423 | ExprNode | (ram, 0xdfe78c, 4) (ram, 0xdfe78c, 4), (const, 0x151, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x7b487c | 212 |
| expr_425 | ExprNode | (ram, 0xdfe790, 4) (ram, 0xdfe790, 4), (const, 0x151, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x7b487c | 213 |
| expr_427 | ExprNode | (ram, 0xdfe7a0, 4) (ram, 0xdfe7a0, 4), (const, 0x151, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x7b487c | 214 |
| expr_429 | ExprNode | (ram, 0xe1e6f8, 8) (ram, 0xe1e6f8, 8), (const, 0x151, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x7b487c | 215 |
| expr_431 | ExprNode | (ram, 0xe1e700, 8) (ram, 0xe1e700, 8), (const, 0x151, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x7b487c | 216 |
| expr_433 | ExprNode | (ram, 0xe1e708, 8) (ram, 0xe1e708, 8), (const, 0x151, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x7b487c | 217 |
| expr_435 | ExprNode | (ram, 0xe206f8, 4) (ram, 0xe206f8, 4), (const, 0x151, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x7b487c | 218 |
| expr_437 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4), (const, 0x151, 4) | — | — |
| stmt_438 | StmtNode | call | 0x7b488c | 219 |
| expr_439 | ExprNode | None (ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x1, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x7b488c | 220 |
| expr_441 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x15a, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x7b488c | 221 |
| expr_443 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x15a, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x7b488c | 222 |
| expr_445 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x15a, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x7b488c | 223 |
| expr_447 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x15a, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x7b488c | 224 |
| expr_449 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x15a, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x7b488c | 225 |
| expr_451 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x15a, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x7b488c | 226 |
| expr_453 | ExprNode | (ram, 0xdfe6f8, 4) (ram, 0xdfe6f8, 4), (const, 0x15a, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x7b488c | 227 |
| expr_455 | ExprNode | (ram, 0xdfe6fc, 4) (ram, 0xdfe6fc, 4), (const, 0x15a, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x7b488c | 228 |
| expr_457 | ExprNode | (ram, 0xdfe700, 4) (ram, 0xdfe700, 4), (const, 0x15a, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x7b488c | 229 |
| expr_459 | ExprNode | (ram, 0xdfe710, 4) (ram, 0xdfe710, 4), (const, 0x15a, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x7b488c | 230 |
| expr_461 | ExprNode | (ram, 0xdfe71c, 4) (ram, 0xdfe71c, 4), (const, 0x15a, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x7b488c | 231 |
| expr_463 | ExprNode | (ram, 0xdfe720, 4) (ram, 0xdfe720, 4), (const, 0x15a, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x7b488c | 232 |
| expr_465 | ExprNode | (ram, 0xdfe724, 4) (ram, 0xdfe724, 4), (const, 0x15a, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x7b488c | 233 |
| expr_467 | ExprNode | (ram, 0xdfe734, 4) (ram, 0xdfe734, 4), (const, 0x15a, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x7b488c | 234 |
| expr_469 | ExprNode | (ram, 0xdfe740, 4) (ram, 0xdfe740, 4), (const, 0x15a, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x7b488c | 235 |
| expr_471 | ExprNode | (ram, 0xdfe744, 4) (ram, 0xdfe744, 4), (const, 0x15a, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x7b488c | 236 |
| expr_473 | ExprNode | (ram, 0xdfe748, 4) (ram, 0xdfe748, 4), (const, 0x15a, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x7b488c | 237 |
| expr_475 | ExprNode | (ram, 0xdfe758, 4) (ram, 0xdfe758, 4), (const, 0x15a, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x7b488c | 238 |
| expr_477 | ExprNode | (ram, 0xdfe764, 4) (ram, 0xdfe764, 4), (const, 0x15a, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x7b488c | 239 |
| expr_479 | ExprNode | (ram, 0xdfe768, 4) (ram, 0xdfe768, 4), (const, 0x15a, 4) | — | — |
| stmt_480 | StmtNode | assignment | 0x7b488c | 240 |
| expr_481 | ExprNode | (ram, 0xdfe76c, 4) (ram, 0xdfe76c, 4), (const, 0x15a, 4) | — | — |
| stmt_482 | StmtNode | assignment | 0x7b488c | 241 |
| expr_483 | ExprNode | (ram, 0xdfe77c, 4) (ram, 0xdfe77c, 4), (const, 0x15a, 4) | — | — |
| stmt_484 | StmtNode | assignment | 0x7b488c | 242 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7b4744 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 1 | 0x7b476c | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 2 | 0x7b476c | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 3 | 0x7b476c | (unique, 0x10000180, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000180, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x7b476c | (unique, 0x10000278, 8) = ptrsub((unique, 0x10000180, 8), (const, 0x0, 8)) | (unique, 0x10000278, 8) | (unique, 0x10000180, 8), (const, 0x0, 8) | inferred |
| 5 | 0x7b476c | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000278, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000278, 8), (const, 0x32, 8) | inferred |
| 6 | 0x7b4780 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 7 | 0x7b4780 | (unique, 0x10000158, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000158, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 8 | 0x7b4780 | (unique, 0xe300, 8) = ptradd((unique, 0x10000158, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000158, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 9 | 0x7b4784 | (unique, 0x4fd00, 4) = int_left((register, 0x4008, 4), (const, 0x1, 4)) | (unique, 0x4fd00, 4) | (register, 0x4008, 4), (const, 0x1, 4) | inferred |
| 10 | 0x7b4788 | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x1, 4) | inferred |
| 11 | 0x7b478c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000290, 8) | exact |
| 12 | 0x7b478c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x48, 8) | inferred |
| 13 | 0x7b478c | (unique, 0x10000290, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000290, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 14 | 0x7b4794 | (unique, 0x83300, 8) = int_zext((unique, 0x1000034c, 4)) | (unique, 0x83300, 8) | (unique, 0x1000034c, 4) | inferred |
| 15 | 0x7b4794 | (unique, 0x83700, 8) = int_mult((unique, 0x83300, 8), (const, 0xc, 8)) | (unique, 0x83700, 8) | (unique, 0x83300, 8), (const, 0xc, 8) | inferred |
| 16 | 0x7b4794 | (unique, 0x10000358, 8) = (unique, 0x10000350, 8) + (unique, 0x83700, 8) | (unique, 0x10000358, 8) | (unique, 0x10000350, 8), (unique, 0x83700, 8) | exact |
| 17 | 0x7b4794 | (unique, 0x1000034c, 4) = cast((unique, 0x4fd00, 4)) | (unique, 0x1000034c, 4) | (unique, 0x4fd00, 4) | inferred |
| 18 | 0x7b4794 | (unique, 0x10000350, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000350, 8) | (register, 0x4040, 8) | inferred |
| 19 | 0x7b4794 | (register, 0x4040, 8) = cast((unique, 0x10000358, 8)) | (register, 0x4040, 8) | (unique, 0x10000358, 8) | inferred |
| 20 | 0x7b4798 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000360, 8) | exact |
| 21 | 0x7b4798 | (unique, 0xc000, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 22 | 0x7b4798 | (unique, 0x10000360, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000360, 8) | (unique, 0xc000, 8) | inferred |
| 23 | 0x7b47a0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 24 | 0x7b47a8 | if ((register, 0x108, 1)) goto (ram, 0x7b47d0, 1) |  | (ram, 0x7b47d0, 1), (register, 0x108, 1) | inferred |
| 25 | 0x7b47ac | (stack, 0xffffffffffffff90, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffff90, 4) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 26 | 0x7b47b0 | (register, 0x101, 1) = float_notequal((stack, 0xffffffffffffff90, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (stack, 0xffffffffffffff90, 4), (const, 0x0, 4) | inferred |
| 27 | 0x7b47b4 | if ((register, 0x101, 1)) goto (ram, 0x7b47d0, 1) |  | (ram, 0x7b47d0, 1), (register, 0x101, 1) | inferred |
| 28 | 0x7b47b8 | (stack, 0xffffffffffffff94, 4) = subpiece((register, 0x4040, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffff94, 4) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 29 | 0x7b47bc | (register, 0x101, 1) = float_notequal((stack, 0xffffffffffffff94, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (stack, 0xffffffffffffff94, 4), (const, 0x0, 4) | inferred |
| 30 | 0x7b47c0 | if ((register, 0x101, 1)) goto (ram, 0x7b47d0, 1) |  | (ram, 0x7b47d0, 1), (register, 0x101, 1) | inferred |
| 31 | 0x7b47c8 | (register, 0x101, 1) = float_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 32 | 0x7b47cc | if ((register, 0x101, 1)) goto (ram, 0x7b4b08, 1) |  | (ram, 0x7b4b08, 1), (register, 0x101, 1) | inferred |
| 33 | 0x7b47d0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 34 | 0x7b47d8 | (VARIABLE, 0x0, 12) = (ram, 0x3272a0, 8)((register, 0x4010, 8), (unique, 0x10000368, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x3272a0, 8), (register, 0x4010, 8), (unique, 0x10000368, 8) | inferred |
| 35 | 0x7b47d8 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 36 | 0x7b47d8 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 37 | 0x7b47d8 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 38 | 0x7b47d8 | (stack, 0xffffffffffffff90, 8) = indirect((register, 0x4040, 8), (const, 0x99, 4)) | (stack, 0xffffffffffffff90, 8) | (register, 0x4040, 8), (const, 0x99, 4) | inferred |
| 39 | 0x7b47d8 | (stack, 0xffffffffffffff98, 4) = indirect((unique, 0x48f00, 4), (const, 0x99, 4)) | (stack, 0xffffffffffffff98, 4) | (unique, 0x48f00, 4), (const, 0x99, 4) | inferred |
| 40 | 0x7b47d8 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x99, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x99, 4) | inferred |
| 41 | 0x7b47d8 | (ram, 0xdfe6f8, 4) = indirect((ram, 0xdfe6f8, 4), (const, 0x99, 4)) | (ram, 0xdfe6f8, 4) | (ram, 0xdfe6f8, 4), (const, 0x99, 4) | inferred |
| 42 | 0x7b47d8 | (ram, 0xdfe6fc, 4) = indirect((ram, 0xdfe6fc, 4), (const, 0x99, 4)) | (ram, 0xdfe6fc, 4) | (ram, 0xdfe6fc, 4), (const, 0x99, 4) | inferred |
| 43 | 0x7b47d8 | (ram, 0xdfe700, 4) = indirect((ram, 0xdfe700, 4), (const, 0x99, 4)) | (ram, 0xdfe700, 4) | (ram, 0xdfe700, 4), (const, 0x99, 4) | inferred |
| 44 | 0x7b47d8 | (ram, 0xdfe710, 4) = indirect((ram, 0xdfe710, 4), (const, 0x99, 4)) | (ram, 0xdfe710, 4) | (ram, 0xdfe710, 4), (const, 0x99, 4) | inferred |
| 45 | 0x7b47d8 | (ram, 0xdfe71c, 4) = indirect((ram, 0xdfe71c, 4), (const, 0x99, 4)) | (ram, 0xdfe71c, 4) | (ram, 0xdfe71c, 4), (const, 0x99, 4) | inferred |
| 46 | 0x7b47d8 | (ram, 0xdfe720, 4) = indirect((ram, 0xdfe720, 4), (const, 0x99, 4)) | (ram, 0xdfe720, 4) | (ram, 0xdfe720, 4), (const, 0x99, 4) | inferred |
| 47 | 0x7b47d8 | (ram, 0xdfe724, 4) = indirect((ram, 0xdfe724, 4), (const, 0x99, 4)) | (ram, 0xdfe724, 4) | (ram, 0xdfe724, 4), (const, 0x99, 4) | inferred |
| 48 | 0x7b47d8 | (ram, 0xdfe734, 4) = indirect((ram, 0xdfe734, 4), (const, 0x99, 4)) | (ram, 0xdfe734, 4) | (ram, 0xdfe734, 4), (const, 0x99, 4) | inferred |
| 49 | 0x7b47d8 | (ram, 0xdfe740, 4) = indirect((ram, 0xdfe740, 4), (const, 0x99, 4)) | (ram, 0xdfe740, 4) | (ram, 0xdfe740, 4), (const, 0x99, 4) | inferred |
| 50 | 0x7b47d8 | (ram, 0xdfe744, 4) = indirect((ram, 0xdfe744, 4), (const, 0x99, 4)) | (ram, 0xdfe744, 4) | (ram, 0xdfe744, 4), (const, 0x99, 4) | inferred |
| 51 | 0x7b47d8 | (ram, 0xdfe748, 4) = indirect((ram, 0xdfe748, 4), (const, 0x99, 4)) | (ram, 0xdfe748, 4) | (ram, 0xdfe748, 4), (const, 0x99, 4) | inferred |
| 52 | 0x7b47d8 | (ram, 0xdfe758, 4) = indirect((ram, 0xdfe758, 4), (const, 0x99, 4)) | (ram, 0xdfe758, 4) | (ram, 0xdfe758, 4), (const, 0x99, 4) | inferred |
| 53 | 0x7b47d8 | (ram, 0xdfe764, 4) = indirect((ram, 0xdfe764, 4), (const, 0x99, 4)) | (ram, 0xdfe764, 4) | (ram, 0xdfe764, 4), (const, 0x99, 4) | inferred |
| 54 | 0x7b47d8 | (ram, 0xdfe768, 4) = indirect((ram, 0xdfe768, 4), (const, 0x99, 4)) | (ram, 0xdfe768, 4) | (ram, 0xdfe768, 4), (const, 0x99, 4) | inferred |
| 55 | 0x7b47d8 | (ram, 0xdfe76c, 4) = indirect((ram, 0xdfe76c, 4), (const, 0x99, 4)) | (ram, 0xdfe76c, 4) | (ram, 0xdfe76c, 4), (const, 0x99, 4) | inferred |
| 56 | 0x7b47d8 | (ram, 0xdfe77c, 4) = indirect((ram, 0xdfe77c, 4), (const, 0x99, 4)) | (ram, 0xdfe77c, 4) | (ram, 0xdfe77c, 4), (const, 0x99, 4) | inferred |
| 57 | 0x7b47d8 | (ram, 0xdfe788, 4) = indirect((ram, 0xdfe788, 4), (const, 0x99, 4)) | (ram, 0xdfe788, 4) | (ram, 0xdfe788, 4), (const, 0x99, 4) | inferred |
| 58 | 0x7b47d8 | (ram, 0xdfe78c, 4) = indirect((ram, 0xdfe78c, 4), (const, 0x99, 4)) | (ram, 0xdfe78c, 4) | (ram, 0xdfe78c, 4), (const, 0x99, 4) | inferred |
| 59 | 0x7b47d8 | (ram, 0xdfe790, 4) = indirect((ram, 0xdfe790, 4), (const, 0x99, 4)) | (ram, 0xdfe790, 4) | (ram, 0xdfe790, 4), (const, 0x99, 4) | inferred |
| 60 | 0x7b47d8 | (ram, 0xdfe7a0, 4) = indirect((ram, 0xdfe7a0, 4), (const, 0x99, 4)) | (ram, 0xdfe7a0, 4) | (ram, 0xdfe7a0, 4), (const, 0x99, 4) | inferred |
| 61 | 0x7b47d8 | (ram, 0xe1e6f8, 8) = indirect((ram, 0xe1e6f8, 8), (const, 0x99, 4)) | (ram, 0xe1e6f8, 8) | (ram, 0xe1e6f8, 8), (const, 0x99, 4) | inferred |
| 62 | 0x7b47d8 | (ram, 0xe1e700, 8) = indirect((ram, 0xe1e700, 8), (const, 0x99, 4)) | (ram, 0xe1e700, 8) | (ram, 0xe1e700, 8), (const, 0x99, 4) | inferred |
| 63 | 0x7b47d8 | (ram, 0xe1e708, 8) = indirect((ram, 0xe1e708, 8), (const, 0x99, 4)) | (ram, 0xe1e708, 8) | (ram, 0xe1e708, 8), (const, 0x99, 4) | inferred |
| 64 | 0x7b47d8 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x99, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x99, 4) | inferred |
| 65 | 0x7b47d8 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x99, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x99, 4) | inferred |
| 66 | 0x7b47d8 | (unique, 0x10000368, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000368, 8) | (unique, 0x23700, 8) | inferred |
| 67 | 0x7b47ec | (unique, 0x31300, 1) = int_equal((register, 0x4018, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4018, 1), (const, 0x0, 1) | inferred |
| 68 | 0x7b47ec | if ((unique, 0x31300, 1)) goto (ram, 0x7b480c, 1) |  | (ram, 0x7b480c, 1), (unique, 0x31300, 1) | inferred |
| 69 | 0x7b47f0 | (stack, 0xffffffffffffff90, 4) = subpiece((stack, 0xffffffffffffff90, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 8), (const, 0x0, 8) | inferred |
| 70 | 0x7b47f4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100001a8, 8) | exact |
| 71 | 0x7b47f4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 72 | 0x7b47f4 | (unique, 0x100001a8, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100001a8, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 73 | 0x7b47f4 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4010, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4010, 8), (const, 0x4, 8) | inferred |
| 74 | 0x7b47f8 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 75 | 0x7b47f8 | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x8, 8) | inferred |
| 76 | 0x7b47fc | (register, 0x5000, 4) = float_add((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 77 | 0x7b4800 | (unique, 0x190f00, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x190f00, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 78 | 0x7b4800 | (register, 0x5100, 4) = float_sub((register, 0x5000, 4), (unique, 0x190f00, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (unique, 0x190f00, 4) | inferred |
| 79 | 0x7b4804 | (unique, 0x190f00, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x190f00, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 80 | 0x7b4804 | (register, 0x5120, 4) = float_sub((register, 0x5020, 4), (unique, 0x190f00, 4)) | (register, 0x5120, 4) | (register, 0x5020, 4), (unique, 0x190f00, 4) | inferred |
| 81 | 0x7b4808 | (unique, 0x190f00, 4) = float_mult((register, 0x5060, 4), (register, 0x5000, 4)) | (unique, 0x190f00, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 82 | 0x7b4808 | (register, 0x5140, 4) = float_sub((register, 0x5040, 4), (unique, 0x190f00, 4)) | (register, 0x5140, 4) | (register, 0x5040, 4), (unique, 0x190f00, 4) | inferred |
| 83 | 0x7b480c | (register, 0x5100, 4) = phi((register, 0x5000, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (register, 0x5100, 4) | inferred |
| 84 | 0x7b480c | (register, 0x5120, 4) = phi((register, 0x5020, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (register, 0x5020, 4), (register, 0x5120, 4) | inferred |
| 85 | 0x7b480c | (register, 0x5140, 4) = phi((register, 0x5040, 4), (register, 0x5140, 4)) | (register, 0x5140, 4) | (register, 0x5040, 4), (register, 0x5140, 4) | inferred |
| 86 | 0x7b4814 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 87 | 0x7b481c | (unique, 0x10000160, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000160, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 88 | 0x7b481c | (unique, 0x100001c8, 8) = ptrsub((unique, 0x10000160, 8), (const, 0x0, 8)) | (unique, 0x100001c8, 8) | (unique, 0x10000160, 8), (const, 0x0, 8) | inferred |
| 89 | 0x7b481c | (unique, 0x23700, 8) = ptrsub((unique, 0x100001c8, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100001c8, 8), (const, 0x8, 8) | inferred |
| 90 | 0x7b4820 | (unique, 0x23700, 8) = ptrsub((ram, 0xcba8e8, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (ram, 0xcba8e8, 8), (const, 0x30, 8) | inferred |
| 91 | 0x7b4824 | (register, 0x108, 1) = int_notequal((ram, 0xcba8e8, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (ram, 0xcba8e8, 8), (const, 0x0, 8) | inferred |
| 92 | 0x7b4828 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 93 | 0x7b4828 | (unique, 0x3b500, 8) = phi((unique, 0x1000032c, 8), (unique, 0x10000334, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000032c, 8), (unique, 0x10000334, 8) | inferred |
| 94 | 0x7b4828 | (unique, 0x1000032c, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000032c, 8) | (unique, 0x23700, 8) | inferred |
| 95 | 0x7b4828 | (unique, 0x10000334, 8) = copy((unique, 0x10000370, 8)) | (unique, 0x10000334, 8) | (unique, 0x10000370, 8) | inferred |
| 96 | 0x7b4828 | (unique, 0x10000370, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000370, 8) | (unique, 0x23700, 8) | inferred |
| 97 | 0x7b482c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000314, 8) | exact |
| 98 | 0x7b482c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 99 | 0x7b482c | (unique, 0x100002a0, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002a0, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 100 | 0x7b482c | (unique, 0x100002a8, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002a8, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 101 | 0x7b482c | (unique, 0x100002e4, 8) = ptrsub((unique, 0x100002a0, 8), (const, 0x0, 8)) | (unique, 0x100002e4, 8) | (unique, 0x100002a0, 8), (const, 0x0, 8) | inferred |
| 102 | 0x7b482c | (unique, 0x100002ec, 8) = ptrsub((unique, 0x100002a8, 8), (const, 0x0, 8)) | (unique, 0x100002ec, 8) | (unique, 0x100002a8, 8), (const, 0x0, 8) | inferred |
| 103 | 0x7b482c | (unique, 0x10000314, 8) = ptrsub((unique, 0x100002e4, 8), (const, 0x0, 8)) | (unique, 0x10000314, 8) | (unique, 0x100002e4, 8), (const, 0x0, 8) | inferred |
| 104 | 0x7b482c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100002ec, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100002ec, 8), (const, 0x4, 8) | inferred |
| 105 | 0x7b4830 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 106 | 0x7b4830 | (unique, 0x100002b8, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002b8, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 107 | 0x7b4830 | (unique, 0x100002fc, 8) = ptrsub((unique, 0x100002b8, 8), (const, 0x0, 8)) | (unique, 0x100002fc, 8) | (unique, 0x100002b8, 8), (const, 0x0, 8) | inferred |
| 108 | 0x7b4830 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002fc, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002fc, 8), (const, 0x8, 8) | inferred |
| 109 | 0x7b4834 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5100, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5100, 4) | inferred |
| 110 | 0x7b4838 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5120, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5120, 4) | inferred |
| 111 | 0x7b483c | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x5140, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5140, 4) | inferred |
| 112 | 0x7b4848 | (ram, 0x3280f0, 8)((unique, 0x23700, 8)) |  | (ram, 0x3280f0, 8), (unique, 0x23700, 8) | inferred |
| 113 | 0x7b4848 | (stack, 0xffffffffffffff80, 4) = indirect((register, 0x5000, 4), (const, 0x11a, 4)) | (stack, 0xffffffffffffff80, 4) | (register, 0x5000, 4), (const, 0x11a, 4) | inferred |
| 114 | 0x7b4848 | (stack, 0xffffffffffffff84, 4) = indirect((register, 0x5020, 4), (const, 0x11a, 4)) | (stack, 0xffffffffffffff84, 4) | (register, 0x5020, 4), (const, 0x11a, 4) | inferred |
| 115 | 0x7b4848 | (stack, 0xffffffffffffff88, 4) = indirect((register, 0x5040, 4), (const, 0x11a, 4)) | (stack, 0xffffffffffffff88, 4) | (register, 0x5040, 4), (const, 0x11a, 4) | inferred |
| 116 | 0x7b4848 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x11a, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x11a, 4) | inferred |
| 117 | 0x7b4848 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x11a, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x11a, 4) | inferred |
| 118 | 0x7b4848 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x11a, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x11a, 4) | inferred |
| 119 | 0x7b4848 | (ram, 0xdfe6f8, 4) = indirect((ram, 0xdfe6f8, 4), (const, 0x11a, 4)) | (ram, 0xdfe6f8, 4) | (ram, 0xdfe6f8, 4), (const, 0x11a, 4) | inferred |
| 120 | 0x7b4848 | (ram, 0xdfe6fc, 4) = indirect((ram, 0xdfe6fc, 4), (const, 0x11a, 4)) | (ram, 0xdfe6fc, 4) | (ram, 0xdfe6fc, 4), (const, 0x11a, 4) | inferred |
| 121 | 0x7b4848 | (ram, 0xdfe700, 4) = indirect((ram, 0xdfe700, 4), (const, 0x11a, 4)) | (ram, 0xdfe700, 4) | (ram, 0xdfe700, 4), (const, 0x11a, 4) | inferred |
| 122 | 0x7b4848 | (ram, 0xdfe710, 4) = indirect((ram, 0xdfe710, 4), (const, 0x11a, 4)) | (ram, 0xdfe710, 4) | (ram, 0xdfe710, 4), (const, 0x11a, 4) | inferred |
| 123 | 0x7b4848 | (ram, 0xdfe71c, 4) = indirect((ram, 0xdfe71c, 4), (const, 0x11a, 4)) | (ram, 0xdfe71c, 4) | (ram, 0xdfe71c, 4), (const, 0x11a, 4) | inferred |
| 124 | 0x7b4848 | (ram, 0xdfe720, 4) = indirect((ram, 0xdfe720, 4), (const, 0x11a, 4)) | (ram, 0xdfe720, 4) | (ram, 0xdfe720, 4), (const, 0x11a, 4) | inferred |
| 125 | 0x7b4848 | (ram, 0xdfe724, 4) = indirect((ram, 0xdfe724, 4), (const, 0x11a, 4)) | (ram, 0xdfe724, 4) | (ram, 0xdfe724, 4), (const, 0x11a, 4) | inferred |
| 126 | 0x7b4848 | (ram, 0xdfe734, 4) = indirect((ram, 0xdfe734, 4), (const, 0x11a, 4)) | (ram, 0xdfe734, 4) | (ram, 0xdfe734, 4), (const, 0x11a, 4) | inferred |
| 127 | 0x7b4848 | (ram, 0xdfe740, 4) = indirect((ram, 0xdfe740, 4), (const, 0x11a, 4)) | (ram, 0xdfe740, 4) | (ram, 0xdfe740, 4), (const, 0x11a, 4) | inferred |
| 128 | 0x7b4848 | (ram, 0xdfe744, 4) = indirect((ram, 0xdfe744, 4), (const, 0x11a, 4)) | (ram, 0xdfe744, 4) | (ram, 0xdfe744, 4), (const, 0x11a, 4) | inferred |
| 129 | 0x7b4848 | (ram, 0xdfe748, 4) = indirect((ram, 0xdfe748, 4), (const, 0x11a, 4)) | (ram, 0xdfe748, 4) | (ram, 0xdfe748, 4), (const, 0x11a, 4) | inferred |
| 130 | 0x7b4848 | (ram, 0xdfe758, 4) = indirect((ram, 0xdfe758, 4), (const, 0x11a, 4)) | (ram, 0xdfe758, 4) | (ram, 0xdfe758, 4), (const, 0x11a, 4) | inferred |
| 131 | 0x7b4848 | (ram, 0xdfe764, 4) = indirect((ram, 0xdfe764, 4), (const, 0x11a, 4)) | (ram, 0xdfe764, 4) | (ram, 0xdfe764, 4), (const, 0x11a, 4) | inferred |
| 132 | 0x7b4848 | (ram, 0xdfe768, 4) = indirect((ram, 0xdfe768, 4), (const, 0x11a, 4)) | (ram, 0xdfe768, 4) | (ram, 0xdfe768, 4), (const, 0x11a, 4) | inferred |
| 133 | 0x7b4848 | (ram, 0xdfe76c, 4) = indirect((ram, 0xdfe76c, 4), (const, 0x11a, 4)) | (ram, 0xdfe76c, 4) | (ram, 0xdfe76c, 4), (const, 0x11a, 4) | inferred |
| 134 | 0x7b4848 | (ram, 0xdfe77c, 4) = indirect((ram, 0xdfe77c, 4), (const, 0x11a, 4)) | (ram, 0xdfe77c, 4) | (ram, 0xdfe77c, 4), (const, 0x11a, 4) | inferred |
| 135 | 0x7b4848 | (ram, 0xdfe788, 4) = indirect((ram, 0xdfe788, 4), (const, 0x11a, 4)) | (ram, 0xdfe788, 4) | (ram, 0xdfe788, 4), (const, 0x11a, 4) | inferred |
| 136 | 0x7b4848 | (ram, 0xdfe78c, 4) = indirect((ram, 0xdfe78c, 4), (const, 0x11a, 4)) | (ram, 0xdfe78c, 4) | (ram, 0xdfe78c, 4), (const, 0x11a, 4) | inferred |
| 137 | 0x7b4848 | (ram, 0xdfe790, 4) = indirect((ram, 0xdfe790, 4), (const, 0x11a, 4)) | (ram, 0xdfe790, 4) | (ram, 0xdfe790, 4), (const, 0x11a, 4) | inferred |
| 138 | 0x7b4848 | (ram, 0xdfe7a0, 4) = indirect((ram, 0xdfe7a0, 4), (const, 0x11a, 4)) | (ram, 0xdfe7a0, 4) | (ram, 0xdfe7a0, 4), (const, 0x11a, 4) | inferred |
| 139 | 0x7b4848 | (ram, 0xe1e6f8, 8) = indirect((ram, 0xe1e6f8, 8), (const, 0x11a, 4)) | (ram, 0xe1e6f8, 8) | (ram, 0xe1e6f8, 8), (const, 0x11a, 4) | inferred |
| 140 | 0x7b4848 | (ram, 0xe1e700, 8) = indirect((ram, 0xe1e700, 8), (const, 0x11a, 4)) | (ram, 0xe1e700, 8) | (ram, 0xe1e700, 8), (const, 0x11a, 4) | inferred |
| 141 | 0x7b4848 | (ram, 0xe1e708, 8) = indirect((ram, 0xe1e708, 8), (const, 0x11a, 4)) | (ram, 0xe1e708, 8) | (ram, 0xe1e708, 8), (const, 0x11a, 4) | inferred |
| 142 | 0x7b4848 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x11a, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x11a, 4) | inferred |
| 143 | 0x7b4848 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x11a, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x11a, 4) | inferred |
| 144 | 0x7b4850 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 145 | 0x7b4850 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 146 | 0x7b4850 | (unique, 0xef00, 8) = ptrsub((register, 0x4010, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4010, 8), (const, 0x10, 8) | inferred |
| 147 | 0x7b4850 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4010, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4010, 8), (const, 0x14, 8) | inferred |
| 148 | 0x7b4858 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 149 | 0x7b4858 | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x18, 8) | inferred |
| 150 | 0x7b4860 | (register, 0x5020, 4) = float_mult((stack, 0xffffffffffffff84, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (stack, 0xffffffffffffff84, 4), (register, 0x5060, 4) | inferred |
| 151 | 0x7b4864 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (stack, 0xffffffffffffff80, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 152 | 0x7b4864 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 153 | 0x7b486c | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (stack, 0xffffffffffffff88, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 154 | 0x7b486c | (register, 0x5160, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5160, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 155 | 0x7b4870 | (ram, 0x321f40, 8)((const, 0x8, 4), (const, 0x0, 8)) |  | (ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x0, 8) | inferred |
| 156 | 0x7b4870 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x14b, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x14b, 4) | inferred |
| 157 | 0x7b4870 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x14b, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x14b, 4) | inferred |
| 158 | 0x7b4870 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x14b, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x14b, 4) | inferred |
| 159 | 0x7b4870 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x14b, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x14b, 4) | inferred |
| 160 | 0x7b4870 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x14b, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x14b, 4) | inferred |
| 161 | 0x7b4870 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x14b, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x14b, 4) | inferred |
| 162 | 0x7b4870 | (ram, 0xdfe6f8, 4) = indirect((ram, 0xdfe6f8, 4), (const, 0x14b, 4)) | (ram, 0xdfe6f8, 4) | (ram, 0xdfe6f8, 4), (const, 0x14b, 4) | inferred |
| 163 | 0x7b4870 | (ram, 0xdfe6fc, 4) = indirect((ram, 0xdfe6fc, 4), (const, 0x14b, 4)) | (ram, 0xdfe6fc, 4) | (ram, 0xdfe6fc, 4), (const, 0x14b, 4) | inferred |
| 164 | 0x7b4870 | (ram, 0xdfe700, 4) = indirect((ram, 0xdfe700, 4), (const, 0x14b, 4)) | (ram, 0xdfe700, 4) | (ram, 0xdfe700, 4), (const, 0x14b, 4) | inferred |
| 165 | 0x7b4870 | (ram, 0xdfe710, 4) = indirect((ram, 0xdfe710, 4), (const, 0x14b, 4)) | (ram, 0xdfe710, 4) | (ram, 0xdfe710, 4), (const, 0x14b, 4) | inferred |
| 166 | 0x7b4870 | (ram, 0xdfe71c, 4) = indirect((ram, 0xdfe71c, 4), (const, 0x14b, 4)) | (ram, 0xdfe71c, 4) | (ram, 0xdfe71c, 4), (const, 0x14b, 4) | inferred |
| 167 | 0x7b4870 | (ram, 0xdfe720, 4) = indirect((ram, 0xdfe720, 4), (const, 0x14b, 4)) | (ram, 0xdfe720, 4) | (ram, 0xdfe720, 4), (const, 0x14b, 4) | inferred |
| 168 | 0x7b4870 | (ram, 0xdfe724, 4) = indirect((ram, 0xdfe724, 4), (const, 0x14b, 4)) | (ram, 0xdfe724, 4) | (ram, 0xdfe724, 4), (const, 0x14b, 4) | inferred |
| 169 | 0x7b4870 | (ram, 0xdfe734, 4) = indirect((ram, 0xdfe734, 4), (const, 0x14b, 4)) | (ram, 0xdfe734, 4) | (ram, 0xdfe734, 4), (const, 0x14b, 4) | inferred |
| 170 | 0x7b4870 | (ram, 0xdfe740, 4) = indirect((ram, 0xdfe740, 4), (const, 0x14b, 4)) | (ram, 0xdfe740, 4) | (ram, 0xdfe740, 4), (const, 0x14b, 4) | inferred |
| 171 | 0x7b4870 | (ram, 0xdfe744, 4) = indirect((ram, 0xdfe744, 4), (const, 0x14b, 4)) | (ram, 0xdfe744, 4) | (ram, 0xdfe744, 4), (const, 0x14b, 4) | inferred |
| 172 | 0x7b4870 | (ram, 0xdfe748, 4) = indirect((ram, 0xdfe748, 4), (const, 0x14b, 4)) | (ram, 0xdfe748, 4) | (ram, 0xdfe748, 4), (const, 0x14b, 4) | inferred |
| 173 | 0x7b4870 | (ram, 0xdfe758, 4) = indirect((ram, 0xdfe758, 4), (const, 0x14b, 4)) | (ram, 0xdfe758, 4) | (ram, 0xdfe758, 4), (const, 0x14b, 4) | inferred |
| 174 | 0x7b4870 | (ram, 0xdfe764, 4) = indirect((ram, 0xdfe764, 4), (const, 0x14b, 4)) | (ram, 0xdfe764, 4) | (ram, 0xdfe764, 4), (const, 0x14b, 4) | inferred |
| 175 | 0x7b4870 | (ram, 0xdfe768, 4) = indirect((ram, 0xdfe768, 4), (const, 0x14b, 4)) | (ram, 0xdfe768, 4) | (ram, 0xdfe768, 4), (const, 0x14b, 4) | inferred |
| 176 | 0x7b4870 | (ram, 0xdfe76c, 4) = indirect((ram, 0xdfe76c, 4), (const, 0x14b, 4)) | (ram, 0xdfe76c, 4) | (ram, 0xdfe76c, 4), (const, 0x14b, 4) | inferred |
| 177 | 0x7b4870 | (ram, 0xdfe77c, 4) = indirect((ram, 0xdfe77c, 4), (const, 0x14b, 4)) | (ram, 0xdfe77c, 4) | (ram, 0xdfe77c, 4), (const, 0x14b, 4) | inferred |
| 178 | 0x7b4870 | (ram, 0xdfe788, 4) = indirect((ram, 0xdfe788, 4), (const, 0x14b, 4)) | (ram, 0xdfe788, 4) | (ram, 0xdfe788, 4), (const, 0x14b, 4) | inferred |
| 179 | 0x7b4870 | (ram, 0xdfe78c, 4) = indirect((ram, 0xdfe78c, 4), (const, 0x14b, 4)) | (ram, 0xdfe78c, 4) | (ram, 0xdfe78c, 4), (const, 0x14b, 4) | inferred |
| 180 | 0x7b4870 | (ram, 0xdfe790, 4) = indirect((ram, 0xdfe790, 4), (const, 0x14b, 4)) | (ram, 0xdfe790, 4) | (ram, 0xdfe790, 4), (const, 0x14b, 4) | inferred |
| 181 | 0x7b4870 | (ram, 0xdfe7a0, 4) = indirect((ram, 0xdfe7a0, 4), (const, 0x14b, 4)) | (ram, 0xdfe7a0, 4) | (ram, 0xdfe7a0, 4), (const, 0x14b, 4) | inferred |
| 182 | 0x7b4870 | (ram, 0xe1e6f8, 8) = indirect((ram, 0xe1e6f8, 8), (const, 0x14b, 4)) | (ram, 0xe1e6f8, 8) | (ram, 0xe1e6f8, 8), (const, 0x14b, 4) | inferred |
| 183 | 0x7b4870 | (ram, 0xe1e700, 8) = indirect((ram, 0xe1e700, 8), (const, 0x14b, 4)) | (ram, 0xe1e700, 8) | (ram, 0xe1e700, 8), (const, 0x14b, 4) | inferred |
| 184 | 0x7b4870 | (ram, 0xe1e708, 8) = indirect((ram, 0xe1e708, 8), (const, 0x14b, 4)) | (ram, 0xe1e708, 8) | (ram, 0xe1e708, 8), (const, 0x14b, 4) | inferred |
| 185 | 0x7b4870 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x14b, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x14b, 4) | inferred |
| 186 | 0x7b4870 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x14b, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x14b, 4) | inferred |
| 187 | 0x7b487c | (ram, 0x321f40, 8)((const, 0x6, 4), (const, 0x1, 8)) |  | (ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x1, 8) | inferred |
| 188 | 0x7b487c | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x151, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x151, 4) | inferred |
| 189 | 0x7b487c | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x151, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x151, 4) | inferred |
| 190 | 0x7b487c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x151, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x151, 4) | inferred |
| 191 | 0x7b487c | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x151, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x151, 4) | inferred |
| 192 | 0x7b487c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x151, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x151, 4) | inferred |
| 193 | 0x7b487c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x151, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x151, 4) | inferred |
| 194 | 0x7b487c | (ram, 0xdfe6f8, 4) = indirect((ram, 0xdfe6f8, 4), (const, 0x151, 4)) | (ram, 0xdfe6f8, 4) | (ram, 0xdfe6f8, 4), (const, 0x151, 4) | inferred |
| 195 | 0x7b487c | (ram, 0xdfe6fc, 4) = indirect((ram, 0xdfe6fc, 4), (const, 0x151, 4)) | (ram, 0xdfe6fc, 4) | (ram, 0xdfe6fc, 4), (const, 0x151, 4) | inferred |
| 196 | 0x7b487c | (ram, 0xdfe700, 4) = indirect((ram, 0xdfe700, 4), (const, 0x151, 4)) | (ram, 0xdfe700, 4) | (ram, 0xdfe700, 4), (const, 0x151, 4) | inferred |
| 197 | 0x7b487c | (ram, 0xdfe710, 4) = indirect((ram, 0xdfe710, 4), (const, 0x151, 4)) | (ram, 0xdfe710, 4) | (ram, 0xdfe710, 4), (const, 0x151, 4) | inferred |
| 198 | 0x7b487c | (ram, 0xdfe71c, 4) = indirect((ram, 0xdfe71c, 4), (const, 0x151, 4)) | (ram, 0xdfe71c, 4) | (ram, 0xdfe71c, 4), (const, 0x151, 4) | inferred |
| 199 | 0x7b487c | (ram, 0xdfe720, 4) = indirect((ram, 0xdfe720, 4), (const, 0x151, 4)) | (ram, 0xdfe720, 4) | (ram, 0xdfe720, 4), (const, 0x151, 4) | inferred |
| 200 | 0x7b487c | (ram, 0xdfe724, 4) = indirect((ram, 0xdfe724, 4), (const, 0x151, 4)) | (ram, 0xdfe724, 4) | (ram, 0xdfe724, 4), (const, 0x151, 4) | inferred |
| 201 | 0x7b487c | (ram, 0xdfe734, 4) = indirect((ram, 0xdfe734, 4), (const, 0x151, 4)) | (ram, 0xdfe734, 4) | (ram, 0xdfe734, 4), (const, 0x151, 4) | inferred |
| 202 | 0x7b487c | (ram, 0xdfe740, 4) = indirect((ram, 0xdfe740, 4), (const, 0x151, 4)) | (ram, 0xdfe740, 4) | (ram, 0xdfe740, 4), (const, 0x151, 4) | inferred |
| 203 | 0x7b487c | (ram, 0xdfe744, 4) = indirect((ram, 0xdfe744, 4), (const, 0x151, 4)) | (ram, 0xdfe744, 4) | (ram, 0xdfe744, 4), (const, 0x151, 4) | inferred |
| 204 | 0x7b487c | (ram, 0xdfe748, 4) = indirect((ram, 0xdfe748, 4), (const, 0x151, 4)) | (ram, 0xdfe748, 4) | (ram, 0xdfe748, 4), (const, 0x151, 4) | inferred |
| 205 | 0x7b487c | (ram, 0xdfe758, 4) = indirect((ram, 0xdfe758, 4), (const, 0x151, 4)) | (ram, 0xdfe758, 4) | (ram, 0xdfe758, 4), (const, 0x151, 4) | inferred |
| 206 | 0x7b487c | (ram, 0xdfe764, 4) = indirect((ram, 0xdfe764, 4), (const, 0x151, 4)) | (ram, 0xdfe764, 4) | (ram, 0xdfe764, 4), (const, 0x151, 4) | inferred |
| 207 | 0x7b487c | (ram, 0xdfe768, 4) = indirect((ram, 0xdfe768, 4), (const, 0x151, 4)) | (ram, 0xdfe768, 4) | (ram, 0xdfe768, 4), (const, 0x151, 4) | inferred |
| 208 | 0x7b487c | (ram, 0xdfe76c, 4) = indirect((ram, 0xdfe76c, 4), (const, 0x151, 4)) | (ram, 0xdfe76c, 4) | (ram, 0xdfe76c, 4), (const, 0x151, 4) | inferred |
| 209 | 0x7b487c | (ram, 0xdfe77c, 4) = indirect((ram, 0xdfe77c, 4), (const, 0x151, 4)) | (ram, 0xdfe77c, 4) | (ram, 0xdfe77c, 4), (const, 0x151, 4) | inferred |
| 210 | 0x7b487c | (ram, 0xdfe788, 4) = indirect((ram, 0xdfe788, 4), (const, 0x151, 4)) | (ram, 0xdfe788, 4) | (ram, 0xdfe788, 4), (const, 0x151, 4) | inferred |
| 211 | 0x7b487c | (ram, 0xdfe78c, 4) = indirect((ram, 0xdfe78c, 4), (const, 0x151, 4)) | (ram, 0xdfe78c, 4) | (ram, 0xdfe78c, 4), (const, 0x151, 4) | inferred |
| 212 | 0x7b487c | (ram, 0xdfe790, 4) = indirect((ram, 0xdfe790, 4), (const, 0x151, 4)) | (ram, 0xdfe790, 4) | (ram, 0xdfe790, 4), (const, 0x151, 4) | inferred |
| 213 | 0x7b487c | (ram, 0xdfe7a0, 4) = indirect((ram, 0xdfe7a0, 4), (const, 0x151, 4)) | (ram, 0xdfe7a0, 4) | (ram, 0xdfe7a0, 4), (const, 0x151, 4) | inferred |
| 214 | 0x7b487c | (ram, 0xe1e6f8, 8) = indirect((ram, 0xe1e6f8, 8), (const, 0x151, 4)) | (ram, 0xe1e6f8, 8) | (ram, 0xe1e6f8, 8), (const, 0x151, 4) | inferred |
| 215 | 0x7b487c | (ram, 0xe1e700, 8) = indirect((ram, 0xe1e700, 8), (const, 0x151, 4)) | (ram, 0xe1e700, 8) | (ram, 0xe1e700, 8), (const, 0x151, 4) | inferred |
| 216 | 0x7b487c | (ram, 0xe1e708, 8) = indirect((ram, 0xe1e708, 8), (const, 0x151, 4)) | (ram, 0xe1e708, 8) | (ram, 0xe1e708, 8), (const, 0x151, 4) | inferred |
| 217 | 0x7b487c | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x151, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x151, 4) | inferred |
| 218 | 0x7b487c | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x151, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x151, 4) | inferred |
| 219 | 0x7b488c | (ram, 0x321f40, 8)((const, 0xc, 4), (const, 0x1, 8)) |  | (ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x1, 8) | inferred |
| 220 | 0x7b488c | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x15a, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x15a, 4) | inferred |
| 221 | 0x7b488c | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x15a, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x15a, 4) | inferred |
| 222 | 0x7b488c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x15a, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x15a, 4) | inferred |
| 223 | 0x7b488c | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x15a, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x15a, 4) | inferred |
| 224 | 0x7b488c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x15a, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x15a, 4) | inferred |
| 225 | 0x7b488c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x15a, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x15a, 4) | inferred |
| 226 | 0x7b488c | (ram, 0xdfe6f8, 4) = indirect((ram, 0xdfe6f8, 4), (const, 0x15a, 4)) | (ram, 0xdfe6f8, 4) | (ram, 0xdfe6f8, 4), (const, 0x15a, 4) | inferred |
| 227 | 0x7b488c | (ram, 0xdfe6fc, 4) = indirect((ram, 0xdfe6fc, 4), (const, 0x15a, 4)) | (ram, 0xdfe6fc, 4) | (ram, 0xdfe6fc, 4), (const, 0x15a, 4) | inferred |
| 228 | 0x7b488c | (ram, 0xdfe700, 4) = indirect((ram, 0xdfe700, 4), (const, 0x15a, 4)) | (ram, 0xdfe700, 4) | (ram, 0xdfe700, 4), (const, 0x15a, 4) | inferred |
| 229 | 0x7b488c | (ram, 0xdfe710, 4) = indirect((ram, 0xdfe710, 4), (const, 0x15a, 4)) | (ram, 0xdfe710, 4) | (ram, 0xdfe710, 4), (const, 0x15a, 4) | inferred |
| 230 | 0x7b488c | (ram, 0xdfe71c, 4) = indirect((ram, 0xdfe71c, 4), (const, 0x15a, 4)) | (ram, 0xdfe71c, 4) | (ram, 0xdfe71c, 4), (const, 0x15a, 4) | inferred |
| 231 | 0x7b488c | (ram, 0xdfe720, 4) = indirect((ram, 0xdfe720, 4), (const, 0x15a, 4)) | (ram, 0xdfe720, 4) | (ram, 0xdfe720, 4), (const, 0x15a, 4) | inferred |
| 232 | 0x7b488c | (ram, 0xdfe724, 4) = indirect((ram, 0xdfe724, 4), (const, 0x15a, 4)) | (ram, 0xdfe724, 4) | (ram, 0xdfe724, 4), (const, 0x15a, 4) | inferred |
| 233 | 0x7b488c | (ram, 0xdfe734, 4) = indirect((ram, 0xdfe734, 4), (const, 0x15a, 4)) | (ram, 0xdfe734, 4) | (ram, 0xdfe734, 4), (const, 0x15a, 4) | inferred |
| 234 | 0x7b488c | (ram, 0xdfe740, 4) = indirect((ram, 0xdfe740, 4), (const, 0x15a, 4)) | (ram, 0xdfe740, 4) | (ram, 0xdfe740, 4), (const, 0x15a, 4) | inferred |
| 235 | 0x7b488c | (ram, 0xdfe744, 4) = indirect((ram, 0xdfe744, 4), (const, 0x15a, 4)) | (ram, 0xdfe744, 4) | (ram, 0xdfe744, 4), (const, 0x15a, 4) | inferred |
| 236 | 0x7b488c | (ram, 0xdfe748, 4) = indirect((ram, 0xdfe748, 4), (const, 0x15a, 4)) | (ram, 0xdfe748, 4) | (ram, 0xdfe748, 4), (const, 0x15a, 4) | inferred |
| 237 | 0x7b488c | (ram, 0xdfe758, 4) = indirect((ram, 0xdfe758, 4), (const, 0x15a, 4)) | (ram, 0xdfe758, 4) | (ram, 0xdfe758, 4), (const, 0x15a, 4) | inferred |
| 238 | 0x7b488c | (ram, 0xdfe764, 4) = indirect((ram, 0xdfe764, 4), (const, 0x15a, 4)) | (ram, 0xdfe764, 4) | (ram, 0xdfe764, 4), (const, 0x15a, 4) | inferred |
| 239 | 0x7b488c | (ram, 0xdfe768, 4) = indirect((ram, 0xdfe768, 4), (const, 0x15a, 4)) | (ram, 0xdfe768, 4) | (ram, 0xdfe768, 4), (const, 0x15a, 4) | inferred |
| 240 | 0x7b488c | (ram, 0xdfe76c, 4) = indirect((ram, 0xdfe76c, 4), (const, 0x15a, 4)) | (ram, 0xdfe76c, 4) | (ram, 0xdfe76c, 4), (const, 0x15a, 4) | inferred |
| 241 | 0x7b488c | (ram, 0xdfe77c, 4) = indirect((ram, 0xdfe77c, 4), (const, 0x15a, 4)) | (ram, 0xdfe77c, 4) | (ram, 0xdfe77c, 4), (const, 0x15a, 4) | inferred |
| 242 | 0x7b488c | (ram, 0xdfe788, 4) = indirect((ram, 0xdfe788, 4), (const, 0x15a, 4)) | (ram, 0xdfe788, 4) | (ram, 0xdfe788, 4), (const, 0x15a, 4) | inferred |
| 243 | 0x7b488c | (ram, 0xdfe78c, 4) = indirect((ram, 0xdfe78c, 4), (const, 0x15a, 4)) | (ram, 0xdfe78c, 4) | (ram, 0xdfe78c, 4), (const, 0x15a, 4) | inferred |
| 244 | 0x7b488c | (ram, 0xdfe790, 4) = indirect((ram, 0xdfe790, 4), (const, 0x15a, 4)) | (ram, 0xdfe790, 4) | (ram, 0xdfe790, 4), (const, 0x15a, 4) | inferred |
| 245 | 0x7b488c | (ram, 0xdfe7a0, 4) = indirect((ram, 0xdfe7a0, 4), (const, 0x15a, 4)) | (ram, 0xdfe7a0, 4) | (ram, 0xdfe7a0, 4), (const, 0x15a, 4) | inferred |
| 246 | 0x7b488c | (ram, 0xe1e6f8, 8) = indirect((ram, 0xe1e6f8, 8), (const, 0x15a, 4)) | (ram, 0xe1e6f8, 8) | (ram, 0xe1e6f8, 8), (const, 0x15a, 4) | inferred |
| 247 | 0x7b488c | (ram, 0xe1e700, 8) = indirect((ram, 0xe1e700, 8), (const, 0x15a, 4)) | (ram, 0xe1e700, 8) | (ram, 0xe1e700, 8), (const, 0x15a, 4) | inferred |
| 248 | 0x7b488c | (ram, 0xe1e708, 8) = indirect((ram, 0xe1e708, 8), (const, 0x15a, 4)) | (ram, 0xe1e708, 8) | (ram, 0xe1e708, 8), (const, 0x15a, 4) | inferred |
| 249 | 0x7b488c | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x15a, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x15a, 4) | inferred |
| 250 | 0x7b488c | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x15a, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x15a, 4) | inferred |
| 251 | 0x7b489c | (ram, 0x321f40, 8)((const, 0xa, 4), (const, 0x5, 8)) |  | (ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x5, 8) | inferred |
| 252 | 0x7b489c | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x15f, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x15f, 4) | inferred |
| 253 | 0x7b489c | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x15f, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x15f, 4) | inferred |
| 254 | 0x7b489c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x15f, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x15f, 4) | inferred |
| 255 | 0x7b489c | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x15f, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x15f, 4) | inferred |
| 256 | 0x7b489c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x15f, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x15f, 4) | inferred |
| 257 | 0x7b489c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x15f, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x15f, 4) | inferred |
| 258 | 0x7b489c | (ram, 0xdfe6f8, 4) = indirect((ram, 0xdfe6f8, 4), (const, 0x15f, 4)) | (ram, 0xdfe6f8, 4) | (ram, 0xdfe6f8, 4), (const, 0x15f, 4) | inferred |
| 259 | 0x7b489c | (ram, 0xdfe6fc, 4) = indirect((ram, 0xdfe6fc, 4), (const, 0x15f, 4)) | (ram, 0xdfe6fc, 4) | (ram, 0xdfe6fc, 4), (const, 0x15f, 4) | inferred |
| 260 | 0x7b489c | (ram, 0xdfe700, 4) = indirect((ram, 0xdfe700, 4), (const, 0x15f, 4)) | (ram, 0xdfe700, 4) | (ram, 0xdfe700, 4), (const, 0x15f, 4) | inferred |
| 261 | 0x7b489c | (ram, 0xdfe710, 4) = indirect((ram, 0xdfe710, 4), (const, 0x15f, 4)) | (ram, 0xdfe710, 4) | (ram, 0xdfe710, 4), (const, 0x15f, 4) | inferred |
| 262 | 0x7b489c | (ram, 0xdfe71c, 4) = indirect((ram, 0xdfe71c, 4), (const, 0x15f, 4)) | (ram, 0xdfe71c, 4) | (ram, 0xdfe71c, 4), (const, 0x15f, 4) | inferred |
| 263 | 0x7b489c | (ram, 0xdfe720, 4) = indirect((ram, 0xdfe720, 4), (const, 0x15f, 4)) | (ram, 0xdfe720, 4) | (ram, 0xdfe720, 4), (const, 0x15f, 4) | inferred |
| 264 | 0x7b489c | (ram, 0xdfe724, 4) = indirect((ram, 0xdfe724, 4), (const, 0x15f, 4)) | (ram, 0xdfe724, 4) | (ram, 0xdfe724, 4), (const, 0x15f, 4) | inferred |
| 265 | 0x7b489c | (ram, 0xdfe734, 4) = indirect((ram, 0xdfe734, 4), (const, 0x15f, 4)) | (ram, 0xdfe734, 4) | (ram, 0xdfe734, 4), (const, 0x15f, 4) | inferred |
| 266 | 0x7b489c | (ram, 0xdfe740, 4) = indirect((ram, 0xdfe740, 4), (const, 0x15f, 4)) | (ram, 0xdfe740, 4) | (ram, 0xdfe740, 4), (const, 0x15f, 4) | inferred |
| 267 | 0x7b489c | (ram, 0xdfe744, 4) = indirect((ram, 0xdfe744, 4), (const, 0x15f, 4)) | (ram, 0xdfe744, 4) | (ram, 0xdfe744, 4), (const, 0x15f, 4) | inferred |
| 268 | 0x7b489c | (ram, 0xdfe748, 4) = indirect((ram, 0xdfe748, 4), (const, 0x15f, 4)) | (ram, 0xdfe748, 4) | (ram, 0xdfe748, 4), (const, 0x15f, 4) | inferred |
| 269 | 0x7b489c | (ram, 0xdfe758, 4) = indirect((ram, 0xdfe758, 4), (const, 0x15f, 4)) | (ram, 0xdfe758, 4) | (ram, 0xdfe758, 4), (const, 0x15f, 4) | inferred |
| 270 | 0x7b489c | (ram, 0xdfe764, 4) = indirect((ram, 0xdfe764, 4), (const, 0x15f, 4)) | (ram, 0xdfe764, 4) | (ram, 0xdfe764, 4), (const, 0x15f, 4) | inferred |
| 271 | 0x7b489c | (ram, 0xdfe768, 4) = indirect((ram, 0xdfe768, 4), (const, 0x15f, 4)) | (ram, 0xdfe768, 4) | (ram, 0xdfe768, 4), (const, 0x15f, 4) | inferred |
| 272 | 0x7b489c | (ram, 0xdfe76c, 4) = indirect((ram, 0xdfe76c, 4), (const, 0x15f, 4)) | (ram, 0xdfe76c, 4) | (ram, 0xdfe76c, 4), (const, 0x15f, 4) | inferred |
| 273 | 0x7b489c | (ram, 0xdfe77c, 4) = indirect((ram, 0xdfe77c, 4), (const, 0x15f, 4)) | (ram, 0xdfe77c, 4) | (ram, 0xdfe77c, 4), (const, 0x15f, 4) | inferred |
| 274 | 0x7b489c | (ram, 0xdfe788, 4) = indirect((ram, 0xdfe788, 4), (const, 0x15f, 4)) | (ram, 0xdfe788, 4) | (ram, 0xdfe788, 4), (const, 0x15f, 4) | inferred |
| 275 | 0x7b489c | (ram, 0xdfe78c, 4) = indirect((ram, 0xdfe78c, 4), (const, 0x15f, 4)) | (ram, 0xdfe78c, 4) | (ram, 0xdfe78c, 4), (const, 0x15f, 4) | inferred |
| 276 | 0x7b489c | (ram, 0xdfe790, 4) = indirect((ram, 0xdfe790, 4), (const, 0x15f, 4)) | (ram, 0xdfe790, 4) | (ram, 0xdfe790, 4), (const, 0x15f, 4) | inferred |
| 277 | 0x7b489c | (ram, 0xdfe7a0, 4) = indirect((ram, 0xdfe7a0, 4), (const, 0x15f, 4)) | (ram, 0xdfe7a0, 4) | (ram, 0xdfe7a0, 4), (const, 0x15f, 4) | inferred |
| 278 | 0x7b489c | (ram, 0xe1e6f8, 8) = indirect((ram, 0xe1e6f8, 8), (const, 0x15f, 4)) | (ram, 0xe1e6f8, 8) | (ram, 0xe1e6f8, 8), (const, 0x15f, 4) | inferred |
| 279 | 0x7b489c | (ram, 0xe1e700, 8) = indirect((ram, 0xe1e700, 8), (const, 0x15f, 4)) | (ram, 0xe1e700, 8) | (ram, 0xe1e700, 8), (const, 0x15f, 4) | inferred |
| 280 | 0x7b489c | (ram, 0xe1e708, 8) = indirect((ram, 0xe1e708, 8), (const, 0x15f, 4)) | (ram, 0xe1e708, 8) | (ram, 0xe1e708, 8), (const, 0x15f, 4) | inferred |
| 281 | 0x7b489c | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x15f, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x15f, 4) | inferred |
| 282 | 0x7b489c | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x15f, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x15f, 4) | inferred |
| 283 | 0x7b48a8 | (ram, 0x321f40, 8)((const, 0xb, 4), (const, 0x2, 8)) |  | (ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x2, 8) | inferred |
| 284 | 0x7b48a8 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x163, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x163, 4) | inferred |
| 285 | 0x7b48a8 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x163, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x163, 4) | inferred |
| 286 | 0x7b48a8 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x163, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x163, 4) | inferred |
| 287 | 0x7b48a8 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x163, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x163, 4) | inferred |
| 288 | 0x7b48a8 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x163, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x163, 4) | inferred |
| 289 | 0x7b48a8 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x163, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x163, 4) | inferred |
| 290 | 0x7b48a8 | (ram, 0xdfe6f8, 4) = indirect((ram, 0xdfe6f8, 4), (const, 0x163, 4)) | (ram, 0xdfe6f8, 4) | (ram, 0xdfe6f8, 4), (const, 0x163, 4) | inferred |
| 291 | 0x7b48a8 | (ram, 0xdfe6fc, 4) = indirect((ram, 0xdfe6fc, 4), (const, 0x163, 4)) | (ram, 0xdfe6fc, 4) | (ram, 0xdfe6fc, 4), (const, 0x163, 4) | inferred |
| 292 | 0x7b48a8 | (ram, 0xdfe700, 4) = indirect((ram, 0xdfe700, 4), (const, 0x163, 4)) | (ram, 0xdfe700, 4) | (ram, 0xdfe700, 4), (const, 0x163, 4) | inferred |
| 293 | 0x7b48a8 | (ram, 0xdfe710, 4) = indirect((ram, 0xdfe710, 4), (const, 0x163, 4)) | (ram, 0xdfe710, 4) | (ram, 0xdfe710, 4), (const, 0x163, 4) | inferred |
| 294 | 0x7b48a8 | (ram, 0xdfe71c, 4) = indirect((ram, 0xdfe71c, 4), (const, 0x163, 4)) | (ram, 0xdfe71c, 4) | (ram, 0xdfe71c, 4), (const, 0x163, 4) | inferred |
| 295 | 0x7b48a8 | (ram, 0xdfe720, 4) = indirect((ram, 0xdfe720, 4), (const, 0x163, 4)) | (ram, 0xdfe720, 4) | (ram, 0xdfe720, 4), (const, 0x163, 4) | inferred |
| 296 | 0x7b48a8 | (ram, 0xdfe724, 4) = indirect((ram, 0xdfe724, 4), (const, 0x163, 4)) | (ram, 0xdfe724, 4) | (ram, 0xdfe724, 4), (const, 0x163, 4) | inferred |
| 297 | 0x7b48a8 | (ram, 0xdfe734, 4) = indirect((ram, 0xdfe734, 4), (const, 0x163, 4)) | (ram, 0xdfe734, 4) | (ram, 0xdfe734, 4), (const, 0x163, 4) | inferred |
| 298 | 0x7b48a8 | (ram, 0xdfe740, 4) = indirect((ram, 0xdfe740, 4), (const, 0x163, 4)) | (ram, 0xdfe740, 4) | (ram, 0xdfe740, 4), (const, 0x163, 4) | inferred |
| 299 | 0x7b48a8 | (ram, 0xdfe744, 4) = indirect((ram, 0xdfe744, 4), (const, 0x163, 4)) | (ram, 0xdfe744, 4) | (ram, 0xdfe744, 4), (const, 0x163, 4) | inferred |
| 300 | 0x7b48a8 | (ram, 0xdfe748, 4) = indirect((ram, 0xdfe748, 4), (const, 0x163, 4)) | (ram, 0xdfe748, 4) | (ram, 0xdfe748, 4), (const, 0x163, 4) | inferred |
| 301 | 0x7b48a8 | (ram, 0xdfe758, 4) = indirect((ram, 0xdfe758, 4), (const, 0x163, 4)) | (ram, 0xdfe758, 4) | (ram, 0xdfe758, 4), (const, 0x163, 4) | inferred |
| 302 | 0x7b48a8 | (ram, 0xdfe764, 4) = indirect((ram, 0xdfe764, 4), (const, 0x163, 4)) | (ram, 0xdfe764, 4) | (ram, 0xdfe764, 4), (const, 0x163, 4) | inferred |
| 303 | 0x7b48a8 | (ram, 0xdfe768, 4) = indirect((ram, 0xdfe768, 4), (const, 0x163, 4)) | (ram, 0xdfe768, 4) | (ram, 0xdfe768, 4), (const, 0x163, 4) | inferred |
| 304 | 0x7b48a8 | (ram, 0xdfe76c, 4) = indirect((ram, 0xdfe76c, 4), (const, 0x163, 4)) | (ram, 0xdfe76c, 4) | (ram, 0xdfe76c, 4), (const, 0x163, 4) | inferred |
| 305 | 0x7b48a8 | (ram, 0xdfe77c, 4) = indirect((ram, 0xdfe77c, 4), (const, 0x163, 4)) | (ram, 0xdfe77c, 4) | (ram, 0xdfe77c, 4), (const, 0x163, 4) | inferred |
| 306 | 0x7b48a8 | (ram, 0xdfe788, 4) = indirect((ram, 0xdfe788, 4), (const, 0x163, 4)) | (ram, 0xdfe788, 4) | (ram, 0xdfe788, 4), (const, 0x163, 4) | inferred |
| 307 | 0x7b48a8 | (ram, 0xdfe78c, 4) = indirect((ram, 0xdfe78c, 4), (const, 0x163, 4)) | (ram, 0xdfe78c, 4) | (ram, 0xdfe78c, 4), (const, 0x163, 4) | inferred |
| 308 | 0x7b48a8 | (ram, 0xdfe790, 4) = indirect((ram, 0xdfe790, 4), (const, 0x163, 4)) | (ram, 0xdfe790, 4) | (ram, 0xdfe790, 4), (const, 0x163, 4) | inferred |
| 309 | 0x7b48a8 | (ram, 0xdfe7a0, 4) = indirect((ram, 0xdfe7a0, 4), (const, 0x163, 4)) | (ram, 0xdfe7a0, 4) | (ram, 0xdfe7a0, 4), (const, 0x163, 4) | inferred |
| 310 | 0x7b48a8 | (ram, 0xe1e6f8, 8) = indirect((ram, 0xe1e6f8, 8), (const, 0x163, 4)) | (ram, 0xe1e6f8, 8) | (ram, 0xe1e6f8, 8), (const, 0x163, 4) | inferred |
| 311 | 0x7b48a8 | (ram, 0xe1e700, 8) = indirect((ram, 0xe1e700, 8), (const, 0x163, 4)) | (ram, 0xe1e700, 8) | (ram, 0xe1e700, 8), (const, 0x163, 4) | inferred |
| 312 | 0x7b48a8 | (ram, 0xe1e708, 8) = indirect((ram, 0xe1e708, 8), (const, 0x163, 4)) | (ram, 0xe1e708, 8) | (ram, 0xe1e708, 8), (const, 0x163, 4) | inferred |
| 313 | 0x7b48a8 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x163, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x163, 4) | inferred |
| 314 | 0x7b48a8 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x163, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x163, 4) | inferred |
| 315 | 0x7b48b4 | (ram, 0x321f40, 8)((const, 0x7, 4), (const, 0x2, 8)) |  | (ram, 0x321f40, 8), (const, 0x7, 4), (const, 0x2, 8) | inferred |
| 316 | 0x7b48b4 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x169, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x169, 4) | inferred |
| 317 | 0x7b48b4 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x169, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x169, 4) | inferred |
| 318 | 0x7b48b4 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x169, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x169, 4) | inferred |
| 319 | 0x7b48b4 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x169, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x169, 4) | inferred |
| 320 | 0x7b48b4 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x169, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x169, 4) | inferred |
| 321 | 0x7b48b4 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x169, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x169, 4) | inferred |
| 322 | 0x7b48b4 | (ram, 0xdfe6f8, 4) = indirect((ram, 0xdfe6f8, 4), (const, 0x169, 4)) | (ram, 0xdfe6f8, 4) | (ram, 0xdfe6f8, 4), (const, 0x169, 4) | inferred |
| 323 | 0x7b48b4 | (ram, 0xdfe6fc, 4) = indirect((ram, 0xdfe6fc, 4), (const, 0x169, 4)) | (ram, 0xdfe6fc, 4) | (ram, 0xdfe6fc, 4), (const, 0x169, 4) | inferred |
| 324 | 0x7b48b4 | (ram, 0xdfe700, 4) = indirect((ram, 0xdfe700, 4), (const, 0x169, 4)) | (ram, 0xdfe700, 4) | (ram, 0xdfe700, 4), (const, 0x169, 4) | inferred |
| 325 | 0x7b48b4 | (ram, 0xdfe710, 4) = indirect((ram, 0xdfe710, 4), (const, 0x169, 4)) | (ram, 0xdfe710, 4) | (ram, 0xdfe710, 4), (const, 0x169, 4) | inferred |
| 326 | 0x7b48b4 | (ram, 0xdfe71c, 4) = indirect((ram, 0xdfe71c, 4), (const, 0x169, 4)) | (ram, 0xdfe71c, 4) | (ram, 0xdfe71c, 4), (const, 0x169, 4) | inferred |
| 327 | 0x7b48b4 | (ram, 0xdfe720, 4) = indirect((ram, 0xdfe720, 4), (const, 0x169, 4)) | (ram, 0xdfe720, 4) | (ram, 0xdfe720, 4), (const, 0x169, 4) | inferred |
| 328 | 0x7b48b4 | (ram, 0xdfe724, 4) = indirect((ram, 0xdfe724, 4), (const, 0x169, 4)) | (ram, 0xdfe724, 4) | (ram, 0xdfe724, 4), (const, 0x169, 4) | inferred |
| 329 | 0x7b48b4 | (ram, 0xdfe734, 4) = indirect((ram, 0xdfe734, 4), (const, 0x169, 4)) | (ram, 0xdfe734, 4) | (ram, 0xdfe734, 4), (const, 0x169, 4) | inferred |
| 330 | 0x7b48b4 | (ram, 0xdfe740, 4) = indirect((ram, 0xdfe740, 4), (const, 0x169, 4)) | (ram, 0xdfe740, 4) | (ram, 0xdfe740, 4), (const, 0x169, 4) | inferred |
| 331 | 0x7b48b4 | (ram, 0xdfe744, 4) = indirect((ram, 0xdfe744, 4), (const, 0x169, 4)) | (ram, 0xdfe744, 4) | (ram, 0xdfe744, 4), (const, 0x169, 4) | inferred |
| 332 | 0x7b48b4 | (ram, 0xdfe748, 4) = indirect((ram, 0xdfe748, 4), (const, 0x169, 4)) | (ram, 0xdfe748, 4) | (ram, 0xdfe748, 4), (const, 0x169, 4) | inferred |
| 333 | 0x7b48b4 | (ram, 0xdfe758, 4) = indirect((ram, 0xdfe758, 4), (const, 0x169, 4)) | (ram, 0xdfe758, 4) | (ram, 0xdfe758, 4), (const, 0x169, 4) | inferred |
| 334 | 0x7b48b4 | (ram, 0xdfe764, 4) = indirect((ram, 0xdfe764, 4), (const, 0x169, 4)) | (ram, 0xdfe764, 4) | (ram, 0xdfe764, 4), (const, 0x169, 4) | inferred |
| 335 | 0x7b48b4 | (ram, 0xdfe768, 4) = indirect((ram, 0xdfe768, 4), (const, 0x169, 4)) | (ram, 0xdfe768, 4) | (ram, 0xdfe768, 4), (const, 0x169, 4) | inferred |
| 336 | 0x7b48b4 | (ram, 0xdfe76c, 4) = indirect((ram, 0xdfe76c, 4), (const, 0x169, 4)) | (ram, 0xdfe76c, 4) | (ram, 0xdfe76c, 4), (const, 0x169, 4) | inferred |
| 337 | 0x7b48b4 | (ram, 0xdfe77c, 4) = indirect((ram, 0xdfe77c, 4), (const, 0x169, 4)) | (ram, 0xdfe77c, 4) | (ram, 0xdfe77c, 4), (const, 0x169, 4) | inferred |
| 338 | 0x7b48b4 | (ram, 0xdfe788, 4) = indirect((ram, 0xdfe788, 4), (const, 0x169, 4)) | (ram, 0xdfe788, 4) | (ram, 0xdfe788, 4), (const, 0x169, 4) | inferred |
| 339 | 0x7b48b4 | (ram, 0xdfe78c, 4) = indirect((ram, 0xdfe78c, 4), (const, 0x169, 4)) | (ram, 0xdfe78c, 4) | (ram, 0xdfe78c, 4), (const, 0x169, 4) | inferred |
| 340 | 0x7b48b4 | (ram, 0xdfe790, 4) = indirect((ram, 0xdfe790, 4), (const, 0x169, 4)) | (ram, 0xdfe790, 4) | (ram, 0xdfe790, 4), (const, 0x169, 4) | inferred |
| 341 | 0x7b48b4 | (ram, 0xdfe7a0, 4) = indirect((ram, 0xdfe7a0, 4), (const, 0x169, 4)) | (ram, 0xdfe7a0, 4) | (ram, 0xdfe7a0, 4), (const, 0x169, 4) | inferred |
| 342 | 0x7b48b4 | (ram, 0xe1e6f8, 8) = indirect((ram, 0xe1e6f8, 8), (const, 0x169, 4)) | (ram, 0xe1e6f8, 8) | (ram, 0xe1e6f8, 8), (const, 0x169, 4) | inferred |
| 343 | 0x7b48b4 | (ram, 0xe1e700, 8) = indirect((ram, 0xe1e700, 8), (const, 0x169, 4)) | (ram, 0xe1e700, 8) | (ram, 0xe1e700, 8), (const, 0x169, 4) | inferred |
| 344 | 0x7b48b4 | (ram, 0xe1e708, 8) = indirect((ram, 0xe1e708, 8), (const, 0x169, 4)) | (ram, 0xe1e708, 8) | (ram, 0xe1e708, 8), (const, 0x169, 4) | inferred |
| 345 | 0x7b48b4 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x169, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x169, 4) | inferred |
| 346 | 0x7b48b4 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x169, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x169, 4) | inferred |
| 347 | 0x7b48c0 | (ram, 0x321f40, 8)((const, 0x1, 4), (const, 0x0, 8)) |  | (ram, 0x321f40, 8), (const, 0x1, 4), (const, 0x0, 8) | inferred |
| 348 | 0x7b48c0 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x16d, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x16d, 4) | inferred |
| 349 | 0x7b48c0 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x16d, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x16d, 4) | inferred |
| 350 | 0x7b48c0 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x16d, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x16d, 4) | inferred |
| 351 | 0x7b48c0 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x16d, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x16d, 4) | inferred |
| 352 | 0x7b48c0 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x16d, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x16d, 4) | inferred |
| 353 | 0x7b48c0 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x16d, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x16d, 4) | inferred |
| 354 | 0x7b48c0 | (ram, 0xdfe6f8, 4) = indirect((ram, 0xdfe6f8, 4), (const, 0x16d, 4)) | (ram, 0xdfe6f8, 4) | (ram, 0xdfe6f8, 4), (const, 0x16d, 4) | inferred |
| 355 | 0x7b48c0 | (ram, 0xdfe6fc, 4) = indirect((ram, 0xdfe6fc, 4), (const, 0x16d, 4)) | (ram, 0xdfe6fc, 4) | (ram, 0xdfe6fc, 4), (const, 0x16d, 4) | inferred |
| 356 | 0x7b48c0 | (ram, 0xdfe700, 4) = indirect((ram, 0xdfe700, 4), (const, 0x16d, 4)) | (ram, 0xdfe700, 4) | (ram, 0xdfe700, 4), (const, 0x16d, 4) | inferred |
| 357 | 0x7b48c0 | (ram, 0xdfe710, 4) = indirect((ram, 0xdfe710, 4), (const, 0x16d, 4)) | (ram, 0xdfe710, 4) | (ram, 0xdfe710, 4), (const, 0x16d, 4) | inferred |
| 358 | 0x7b48c0 | (ram, 0xdfe71c, 4) = indirect((ram, 0xdfe71c, 4), (const, 0x16d, 4)) | (ram, 0xdfe71c, 4) | (ram, 0xdfe71c, 4), (const, 0x16d, 4) | inferred |
| 359 | 0x7b48c0 | (ram, 0xdfe720, 4) = indirect((ram, 0xdfe720, 4), (const, 0x16d, 4)) | (ram, 0xdfe720, 4) | (ram, 0xdfe720, 4), (const, 0x16d, 4) | inferred |
| 360 | 0x7b48c0 | (ram, 0xdfe724, 4) = indirect((ram, 0xdfe724, 4), (const, 0x16d, 4)) | (ram, 0xdfe724, 4) | (ram, 0xdfe724, 4), (const, 0x16d, 4) | inferred |
| 361 | 0x7b48c0 | (ram, 0xdfe734, 4) = indirect((ram, 0xdfe734, 4), (const, 0x16d, 4)) | (ram, 0xdfe734, 4) | (ram, 0xdfe734, 4), (const, 0x16d, 4) | inferred |
| 362 | 0x7b48c0 | (ram, 0xdfe740, 4) = indirect((ram, 0xdfe740, 4), (const, 0x16d, 4)) | (ram, 0xdfe740, 4) | (ram, 0xdfe740, 4), (const, 0x16d, 4) | inferred |
| 363 | 0x7b48c0 | (ram, 0xdfe744, 4) = indirect((ram, 0xdfe744, 4), (const, 0x16d, 4)) | (ram, 0xdfe744, 4) | (ram, 0xdfe744, 4), (const, 0x16d, 4) | inferred |
| 364 | 0x7b48c0 | (ram, 0xdfe748, 4) = indirect((ram, 0xdfe748, 4), (const, 0x16d, 4)) | (ram, 0xdfe748, 4) | (ram, 0xdfe748, 4), (const, 0x16d, 4) | inferred |
| 365 | 0x7b48c0 | (ram, 0xdfe758, 4) = indirect((ram, 0xdfe758, 4), (const, 0x16d, 4)) | (ram, 0xdfe758, 4) | (ram, 0xdfe758, 4), (const, 0x16d, 4) | inferred |
| 366 | 0x7b48c0 | (ram, 0xdfe764, 4) = indirect((ram, 0xdfe764, 4), (const, 0x16d, 4)) | (ram, 0xdfe764, 4) | (ram, 0xdfe764, 4), (const, 0x16d, 4) | inferred |
| 367 | 0x7b48c0 | (ram, 0xdfe768, 4) = indirect((ram, 0xdfe768, 4), (const, 0x16d, 4)) | (ram, 0xdfe768, 4) | (ram, 0xdfe768, 4), (const, 0x16d, 4) | inferred |
| 368 | 0x7b48c0 | (ram, 0xdfe76c, 4) = indirect((ram, 0xdfe76c, 4), (const, 0x16d, 4)) | (ram, 0xdfe76c, 4) | (ram, 0xdfe76c, 4), (const, 0x16d, 4) | inferred |
| 369 | 0x7b48c0 | (ram, 0xdfe77c, 4) = indirect((ram, 0xdfe77c, 4), (const, 0x16d, 4)) | (ram, 0xdfe77c, 4) | (ram, 0xdfe77c, 4), (const, 0x16d, 4) | inferred |
| 370 | 0x7b48c0 | (ram, 0xdfe788, 4) = indirect((ram, 0xdfe788, 4), (const, 0x16d, 4)) | (ram, 0xdfe788, 4) | (ram, 0xdfe788, 4), (const, 0x16d, 4) | inferred |
| 371 | 0x7b48c0 | (ram, 0xdfe78c, 4) = indirect((ram, 0xdfe78c, 4), (const, 0x16d, 4)) | (ram, 0xdfe78c, 4) | (ram, 0xdfe78c, 4), (const, 0x16d, 4) | inferred |
| 372 | 0x7b48c0 | (ram, 0xdfe790, 4) = indirect((ram, 0xdfe790, 4), (const, 0x16d, 4)) | (ram, 0xdfe790, 4) | (ram, 0xdfe790, 4), (const, 0x16d, 4) | inferred |
| 373 | 0x7b48c0 | (ram, 0xdfe7a0, 4) = indirect((ram, 0xdfe7a0, 4), (const, 0x16d, 4)) | (ram, 0xdfe7a0, 4) | (ram, 0xdfe7a0, 4), (const, 0x16d, 4) | inferred |
| 374 | 0x7b48c0 | (ram, 0xe1e6f8, 8) = indirect((ram, 0xe1e6f8, 8), (const, 0x16d, 4)) | (ram, 0xe1e6f8, 8) | (ram, 0xe1e6f8, 8), (const, 0x16d, 4) | inferred |
| 375 | 0x7b48c0 | (ram, 0xe1e700, 8) = indirect((ram, 0xe1e700, 8), (const, 0x16d, 4)) | (ram, 0xe1e700, 8) | (ram, 0xe1e700, 8), (const, 0x16d, 4) | inferred |
| 376 | 0x7b48c0 | (ram, 0xe1e708, 8) = indirect((ram, 0xe1e708, 8), (const, 0x16d, 4)) | (ram, 0xe1e708, 8) | (ram, 0xe1e708, 8), (const, 0x16d, 4) | inferred |
| 377 | 0x7b48c0 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x16d, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x16d, 4) | inferred |
| 378 | 0x7b48c0 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x16d, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x16d, 4) | inferred |
| 379 | 0x7b48cc | (ram, 0x321f40, 8)((const, 0x14, 4), (const, 0x1, 8)) |  | (ram, 0x321f40, 8), (const, 0x14, 4), (const, 0x1, 8) | inferred |
| 380 | 0x7b48cc | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x171, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x171, 4) | inferred |
| 381 | 0x7b48cc | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x171, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x171, 4) | inferred |
| 382 | 0x7b48cc | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x171, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x171, 4) | inferred |
| 383 | 0x7b48cc | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x171, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x171, 4) | inferred |
| 384 | 0x7b48cc | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x171, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x171, 4) | inferred |
| 385 | 0x7b48cc | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x171, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x171, 4) | inferred |
| 386 | 0x7b48cc | (ram, 0xdfe6f8, 4) = indirect((ram, 0xdfe6f8, 4), (const, 0x171, 4)) | (ram, 0xdfe6f8, 4) | (ram, 0xdfe6f8, 4), (const, 0x171, 4) | inferred |
| 387 | 0x7b48cc | (ram, 0xdfe6fc, 4) = indirect((ram, 0xdfe6fc, 4), (const, 0x171, 4)) | (ram, 0xdfe6fc, 4) | (ram, 0xdfe6fc, 4), (const, 0x171, 4) | inferred |
| 388 | 0x7b48cc | (ram, 0xdfe700, 4) = indirect((ram, 0xdfe700, 4), (const, 0x171, 4)) | (ram, 0xdfe700, 4) | (ram, 0xdfe700, 4), (const, 0x171, 4) | inferred |
| 389 | 0x7b48cc | (ram, 0xdfe710, 4) = indirect((ram, 0xdfe710, 4), (const, 0x171, 4)) | (ram, 0xdfe710, 4) | (ram, 0xdfe710, 4), (const, 0x171, 4) | inferred |
| 390 | 0x7b48cc | (ram, 0xdfe71c, 4) = indirect((ram, 0xdfe71c, 4), (const, 0x171, 4)) | (ram, 0xdfe71c, 4) | (ram, 0xdfe71c, 4), (const, 0x171, 4) | inferred |
| 391 | 0x7b48cc | (ram, 0xdfe720, 4) = indirect((ram, 0xdfe720, 4), (const, 0x171, 4)) | (ram, 0xdfe720, 4) | (ram, 0xdfe720, 4), (const, 0x171, 4) | inferred |
| 392 | 0x7b48cc | (ram, 0xdfe724, 4) = indirect((ram, 0xdfe724, 4), (const, 0x171, 4)) | (ram, 0xdfe724, 4) | (ram, 0xdfe724, 4), (const, 0x171, 4) | inferred |
| 393 | 0x7b48cc | (ram, 0xdfe734, 4) = indirect((ram, 0xdfe734, 4), (const, 0x171, 4)) | (ram, 0xdfe734, 4) | (ram, 0xdfe734, 4), (const, 0x171, 4) | inferred |
| 394 | 0x7b48cc | (ram, 0xdfe740, 4) = indirect((ram, 0xdfe740, 4), (const, 0x171, 4)) | (ram, 0xdfe740, 4) | (ram, 0xdfe740, 4), (const, 0x171, 4) | inferred |
| 395 | 0x7b48cc | (ram, 0xdfe744, 4) = indirect((ram, 0xdfe744, 4), (const, 0x171, 4)) | (ram, 0xdfe744, 4) | (ram, 0xdfe744, 4), (const, 0x171, 4) | inferred |
| 396 | 0x7b48cc | (ram, 0xdfe748, 4) = indirect((ram, 0xdfe748, 4), (const, 0x171, 4)) | (ram, 0xdfe748, 4) | (ram, 0xdfe748, 4), (const, 0x171, 4) | inferred |
| 397 | 0x7b48cc | (ram, 0xdfe758, 4) = indirect((ram, 0xdfe758, 4), (const, 0x171, 4)) | (ram, 0xdfe758, 4) | (ram, 0xdfe758, 4), (const, 0x171, 4) | inferred |
| 398 | 0x7b48cc | (ram, 0xdfe764, 4) = indirect((ram, 0xdfe764, 4), (const, 0x171, 4)) | (ram, 0xdfe764, 4) | (ram, 0xdfe764, 4), (const, 0x171, 4) | inferred |
| 399 | 0x7b48cc | (ram, 0xdfe768, 4) = indirect((ram, 0xdfe768, 4), (const, 0x171, 4)) | (ram, 0xdfe768, 4) | (ram, 0xdfe768, 4), (const, 0x171, 4) | inferred |
| 400 | 0x7b48cc | (ram, 0xdfe76c, 4) = indirect((ram, 0xdfe76c, 4), (const, 0x171, 4)) | (ram, 0xdfe76c, 4) | (ram, 0xdfe76c, 4), (const, 0x171, 4) | inferred |
| 401 | 0x7b48cc | (ram, 0xdfe77c, 4) = indirect((ram, 0xdfe77c, 4), (const, 0x171, 4)) | (ram, 0xdfe77c, 4) | (ram, 0xdfe77c, 4), (const, 0x171, 4) | inferred |
| 402 | 0x7b48cc | (ram, 0xdfe788, 4) = indirect((ram, 0xdfe788, 4), (const, 0x171, 4)) | (ram, 0xdfe788, 4) | (ram, 0xdfe788, 4), (const, 0x171, 4) | inferred |
| 403 | 0x7b48cc | (ram, 0xdfe78c, 4) = indirect((ram, 0xdfe78c, 4), (const, 0x171, 4)) | (ram, 0xdfe78c, 4) | (ram, 0xdfe78c, 4), (const, 0x171, 4) | inferred |
| 404 | 0x7b48cc | (ram, 0xdfe790, 4) = indirect((ram, 0xdfe790, 4), (const, 0x171, 4)) | (ram, 0xdfe790, 4) | (ram, 0xdfe790, 4), (const, 0x171, 4) | inferred |
| 405 | 0x7b48cc | (ram, 0xdfe7a0, 4) = indirect((ram, 0xdfe7a0, 4), (const, 0x171, 4)) | (ram, 0xdfe7a0, 4) | (ram, 0xdfe7a0, 4), (const, 0x171, 4) | inferred |
| 406 | 0x7b48cc | (ram, 0xe1e6f8, 8) = indirect((ram, 0xe1e6f8, 8), (const, 0x171, 4)) | (ram, 0xe1e6f8, 8) | (ram, 0xe1e6f8, 8), (const, 0x171, 4) | inferred |
| 407 | 0x7b48cc | (ram, 0xe1e700, 8) = indirect((ram, 0xe1e700, 8), (const, 0x171, 4)) | (ram, 0xe1e700, 8) | (ram, 0xe1e700, 8), (const, 0x171, 4) | inferred |
| 408 | 0x7b48cc | (ram, 0xe1e708, 8) = indirect((ram, 0xe1e708, 8), (const, 0x171, 4)) | (ram, 0xe1e708, 8) | (ram, 0xe1e708, 8), (const, 0x171, 4) | inferred |
| 409 | 0x7b48cc | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x171, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x171, 4) | inferred |
| 410 | 0x7b48cc | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x171, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x171, 4) | inferred |
| 411 | 0x7b48d8 | (ram, 0x321f40, 8)((const, 0x1d, 4), (const, 0x5, 8)) |  | (ram, 0x321f40, 8), (const, 0x1d, 4), (const, 0x5, 8) | inferred |
| 412 | 0x7b48d8 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x175, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x175, 4) | inferred |
| 413 | 0x7b48d8 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x175, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x175, 4) | inferred |
| 414 | 0x7b48d8 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x175, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x175, 4) | inferred |
| 415 | 0x7b48d8 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x175, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x175, 4) | inferred |
| 416 | 0x7b48d8 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x175, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x175, 4) | inferred |
| 417 | 0x7b48d8 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x175, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x175, 4) | inferred |
| 418 | 0x7b48d8 | (ram, 0xdfe6f8, 4) = indirect((ram, 0xdfe6f8, 4), (const, 0x175, 4)) | (ram, 0xdfe6f8, 4) | (ram, 0xdfe6f8, 4), (const, 0x175, 4) | inferred |
| 419 | 0x7b48d8 | (ram, 0xdfe6fc, 4) = indirect((ram, 0xdfe6fc, 4), (const, 0x175, 4)) | (ram, 0xdfe6fc, 4) | (ram, 0xdfe6fc, 4), (const, 0x175, 4) | inferred |
| 420 | 0x7b48d8 | (ram, 0xdfe700, 4) = indirect((ram, 0xdfe700, 4), (const, 0x175, 4)) | (ram, 0xdfe700, 4) | (ram, 0xdfe700, 4), (const, 0x175, 4) | inferred |
| 421 | 0x7b48d8 | (ram, 0xdfe710, 4) = indirect((ram, 0xdfe710, 4), (const, 0x175, 4)) | (ram, 0xdfe710, 4) | (ram, 0xdfe710, 4), (const, 0x175, 4) | inferred |
| 422 | 0x7b48d8 | (ram, 0xdfe71c, 4) = indirect((ram, 0xdfe71c, 4), (const, 0x175, 4)) | (ram, 0xdfe71c, 4) | (ram, 0xdfe71c, 4), (const, 0x175, 4) | inferred |
| 423 | 0x7b48d8 | (ram, 0xdfe720, 4) = indirect((ram, 0xdfe720, 4), (const, 0x175, 4)) | (ram, 0xdfe720, 4) | (ram, 0xdfe720, 4), (const, 0x175, 4) | inferred |
| 424 | 0x7b48d8 | (ram, 0xdfe724, 4) = indirect((ram, 0xdfe724, 4), (const, 0x175, 4)) | (ram, 0xdfe724, 4) | (ram, 0xdfe724, 4), (const, 0x175, 4) | inferred |
| 425 | 0x7b48d8 | (ram, 0xdfe734, 4) = indirect((ram, 0xdfe734, 4), (const, 0x175, 4)) | (ram, 0xdfe734, 4) | (ram, 0xdfe734, 4), (const, 0x175, 4) | inferred |
| 426 | 0x7b48d8 | (ram, 0xdfe740, 4) = indirect((ram, 0xdfe740, 4), (const, 0x175, 4)) | (ram, 0xdfe740, 4) | (ram, 0xdfe740, 4), (const, 0x175, 4) | inferred |
| 427 | 0x7b48d8 | (ram, 0xdfe744, 4) = indirect((ram, 0xdfe744, 4), (const, 0x175, 4)) | (ram, 0xdfe744, 4) | (ram, 0xdfe744, 4), (const, 0x175, 4) | inferred |
| 428 | 0x7b48d8 | (ram, 0xdfe748, 4) = indirect((ram, 0xdfe748, 4), (const, 0x175, 4)) | (ram, 0xdfe748, 4) | (ram, 0xdfe748, 4), (const, 0x175, 4) | inferred |
| 429 | 0x7b48d8 | (ram, 0xdfe758, 4) = indirect((ram, 0xdfe758, 4), (const, 0x175, 4)) | (ram, 0xdfe758, 4) | (ram, 0xdfe758, 4), (const, 0x175, 4) | inferred |
| 430 | 0x7b48d8 | (ram, 0xdfe764, 4) = indirect((ram, 0xdfe764, 4), (const, 0x175, 4)) | (ram, 0xdfe764, 4) | (ram, 0xdfe764, 4), (const, 0x175, 4) | inferred |
| 431 | 0x7b48d8 | (ram, 0xdfe768, 4) = indirect((ram, 0xdfe768, 4), (const, 0x175, 4)) | (ram, 0xdfe768, 4) | (ram, 0xdfe768, 4), (const, 0x175, 4) | inferred |
| 432 | 0x7b48d8 | (ram, 0xdfe76c, 4) = indirect((ram, 0xdfe76c, 4), (const, 0x175, 4)) | (ram, 0xdfe76c, 4) | (ram, 0xdfe76c, 4), (const, 0x175, 4) | inferred |
| 433 | 0x7b48d8 | (ram, 0xdfe77c, 4) = indirect((ram, 0xdfe77c, 4), (const, 0x175, 4)) | (ram, 0xdfe77c, 4) | (ram, 0xdfe77c, 4), (const, 0x175, 4) | inferred |
| 434 | 0x7b48d8 | (ram, 0xdfe788, 4) = indirect((ram, 0xdfe788, 4), (const, 0x175, 4)) | (ram, 0xdfe788, 4) | (ram, 0xdfe788, 4), (const, 0x175, 4) | inferred |
| 435 | 0x7b48d8 | (ram, 0xdfe78c, 4) = indirect((ram, 0xdfe78c, 4), (const, 0x175, 4)) | (ram, 0xdfe78c, 4) | (ram, 0xdfe78c, 4), (const, 0x175, 4) | inferred |
| 436 | 0x7b48d8 | (ram, 0xdfe790, 4) = indirect((ram, 0xdfe790, 4), (const, 0x175, 4)) | (ram, 0xdfe790, 4) | (ram, 0xdfe790, 4), (const, 0x175, 4) | inferred |
| 437 | 0x7b48d8 | (ram, 0xdfe7a0, 4) = indirect((ram, 0xdfe7a0, 4), (const, 0x175, 4)) | (ram, 0xdfe7a0, 4) | (ram, 0xdfe7a0, 4), (const, 0x175, 4) | inferred |
| 438 | 0x7b48d8 | (ram, 0xe1e6f8, 8) = indirect((ram, 0xe1e6f8, 8), (const, 0x175, 4)) | (ram, 0xe1e6f8, 8) | (ram, 0xe1e6f8, 8), (const, 0x175, 4) | inferred |
| 439 | 0x7b48d8 | (ram, 0xe1e700, 8) = indirect((ram, 0xe1e700, 8), (const, 0x175, 4)) | (ram, 0xe1e700, 8) | (ram, 0xe1e700, 8), (const, 0x175, 4) | inferred |
| 440 | 0x7b48d8 | (ram, 0xe1e708, 8) = indirect((ram, 0xe1e708, 8), (const, 0x175, 4)) | (ram, 0xe1e708, 8) | (ram, 0xe1e708, 8), (const, 0x175, 4) | inferred |
| 441 | 0x7b48d8 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x175, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x175, 4) | inferred |
| 442 | 0x7b48d8 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x175, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x175, 4) | inferred |
| 443 | 0x7b48e4 | (ram, 0x321f40, 8)((const, 0x1e, 4), (const, 0x0, 8)) |  | (ram, 0x321f40, 8), (const, 0x1e, 4), (const, 0x0, 8) | inferred |
| 444 | 0x7b48e4 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x17b, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x17b, 4) | inferred |
| 445 | 0x7b48e4 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x17b, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x17b, 4) | inferred |
| 446 | 0x7b48e4 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x17b, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x17b, 4) | inferred |
| 447 | 0x7b48e4 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x17b, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x17b, 4) | inferred |
| 448 | 0x7b48e4 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x17b, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x17b, 4) | inferred |
| 449 | 0x7b48e4 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x17b, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x17b, 4) | inferred |
| 450 | 0x7b48e4 | (ram, 0xdfe6f8, 4) = indirect((ram, 0xdfe6f8, 4), (const, 0x17b, 4)) | (ram, 0xdfe6f8, 4) | (ram, 0xdfe6f8, 4), (const, 0x17b, 4) | inferred |
| 451 | 0x7b48e4 | (ram, 0xdfe6fc, 4) = indirect((ram, 0xdfe6fc, 4), (const, 0x17b, 4)) | (ram, 0xdfe6fc, 4) | (ram, 0xdfe6fc, 4), (const, 0x17b, 4) | inferred |
| 452 | 0x7b48e4 | (ram, 0xdfe700, 4) = indirect((ram, 0xdfe700, 4), (const, 0x17b, 4)) | (ram, 0xdfe700, 4) | (ram, 0xdfe700, 4), (const, 0x17b, 4) | inferred |
| 453 | 0x7b48e4 | (ram, 0xdfe710, 4) = indirect((ram, 0xdfe710, 4), (const, 0x17b, 4)) | (ram, 0xdfe710, 4) | (ram, 0xdfe710, 4), (const, 0x17b, 4) | inferred |
| 454 | 0x7b48e4 | (ram, 0xdfe71c, 4) = indirect((ram, 0xdfe71c, 4), (const, 0x17b, 4)) | (ram, 0xdfe71c, 4) | (ram, 0xdfe71c, 4), (const, 0x17b, 4) | inferred |
| 455 | 0x7b48e4 | (ram, 0xdfe720, 4) = indirect((ram, 0xdfe720, 4), (const, 0x17b, 4)) | (ram, 0xdfe720, 4) | (ram, 0xdfe720, 4), (const, 0x17b, 4) | inferred |
| 456 | 0x7b48e4 | (ram, 0xdfe724, 4) = indirect((ram, 0xdfe724, 4), (const, 0x17b, 4)) | (ram, 0xdfe724, 4) | (ram, 0xdfe724, 4), (const, 0x17b, 4) | inferred |
| 457 | 0x7b48e4 | (ram, 0xdfe734, 4) = indirect((ram, 0xdfe734, 4), (const, 0x17b, 4)) | (ram, 0xdfe734, 4) | (ram, 0xdfe734, 4), (const, 0x17b, 4) | inferred |
| 458 | 0x7b48e4 | (ram, 0xdfe740, 4) = indirect((ram, 0xdfe740, 4), (const, 0x17b, 4)) | (ram, 0xdfe740, 4) | (ram, 0xdfe740, 4), (const, 0x17b, 4) | inferred |
| 459 | 0x7b48e4 | (ram, 0xdfe744, 4) = indirect((ram, 0xdfe744, 4), (const, 0x17b, 4)) | (ram, 0xdfe744, 4) | (ram, 0xdfe744, 4), (const, 0x17b, 4) | inferred |
| 460 | 0x7b48e4 | (ram, 0xdfe748, 4) = indirect((ram, 0xdfe748, 4), (const, 0x17b, 4)) | (ram, 0xdfe748, 4) | (ram, 0xdfe748, 4), (const, 0x17b, 4) | inferred |
| 461 | 0x7b48e4 | (ram, 0xdfe758, 4) = indirect((ram, 0xdfe758, 4), (const, 0x17b, 4)) | (ram, 0xdfe758, 4) | (ram, 0xdfe758, 4), (const, 0x17b, 4) | inferred |
| 462 | 0x7b48e4 | (ram, 0xdfe764, 4) = indirect((ram, 0xdfe764, 4), (const, 0x17b, 4)) | (ram, 0xdfe764, 4) | (ram, 0xdfe764, 4), (const, 0x17b, 4) | inferred |
| 463 | 0x7b48e4 | (ram, 0xdfe768, 4) = indirect((ram, 0xdfe768, 4), (const, 0x17b, 4)) | (ram, 0xdfe768, 4) | (ram, 0xdfe768, 4), (const, 0x17b, 4) | inferred |
| 464 | 0x7b48e4 | (ram, 0xdfe76c, 4) = indirect((ram, 0xdfe76c, 4), (const, 0x17b, 4)) | (ram, 0xdfe76c, 4) | (ram, 0xdfe76c, 4), (const, 0x17b, 4) | inferred |
| 465 | 0x7b48e4 | (ram, 0xdfe77c, 4) = indirect((ram, 0xdfe77c, 4), (const, 0x17b, 4)) | (ram, 0xdfe77c, 4) | (ram, 0xdfe77c, 4), (const, 0x17b, 4) | inferred |
| 466 | 0x7b48e4 | (ram, 0xdfe788, 4) = indirect((ram, 0xdfe788, 4), (const, 0x17b, 4)) | (ram, 0xdfe788, 4) | (ram, 0xdfe788, 4), (const, 0x17b, 4) | inferred |
| 467 | 0x7b48e4 | (ram, 0xdfe78c, 4) = indirect((ram, 0xdfe78c, 4), (const, 0x17b, 4)) | (ram, 0xdfe78c, 4) | (ram, 0xdfe78c, 4), (const, 0x17b, 4) | inferred |
| 468 | 0x7b48e4 | (ram, 0xdfe790, 4) = indirect((ram, 0xdfe790, 4), (const, 0x17b, 4)) | (ram, 0xdfe790, 4) | (ram, 0xdfe790, 4), (const, 0x17b, 4) | inferred |
| 469 | 0x7b48e4 | (ram, 0xdfe7a0, 4) = indirect((ram, 0xdfe7a0, 4), (const, 0x17b, 4)) | (ram, 0xdfe7a0, 4) | (ram, 0xdfe7a0, 4), (const, 0x17b, 4) | inferred |
| 470 | 0x7b48e4 | (ram, 0xe1e6f8, 8) = indirect((ram, 0xe1e6f8, 8), (const, 0x17b, 4)) | (ram, 0xe1e6f8, 8) | (ram, 0xe1e6f8, 8), (const, 0x17b, 4) | inferred |
| 471 | 0x7b48e4 | (ram, 0xe1e700, 8) = indirect((ram, 0xe1e700, 8), (const, 0x17b, 4)) | (ram, 0xe1e700, 8) | (ram, 0xe1e700, 8), (const, 0x17b, 4) | inferred |
| 472 | 0x7b48e4 | (ram, 0xe1e708, 8) = indirect((ram, 0xe1e708, 8), (const, 0x17b, 4)) | (ram, 0xe1e708, 8) | (ram, 0xe1e708, 8), (const, 0x17b, 4) | inferred |
| 473 | 0x7b48e4 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x17b, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x17b, 4) | inferred |
| 474 | 0x7b48e4 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x17b, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x17b, 4) | inferred |
| 475 | 0x7b48f0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 476 | 0x7b48f0 | (unique, 0x10000208, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000208, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 477 | 0x7b48f0 | (unique, 0x100002c8, 8) = ptrsub((unique, 0x10000208, 8), (const, 0x0, 8)) | (unique, 0x100002c8, 8) | (unique, 0x10000208, 8), (const, 0x0, 8) | inferred |
| 478 | 0x7b48f0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100002c8, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x100002c8, 8), (const, 0x32, 8) | inferred |
| 479 | 0x7b48f8 | (register, 0x5000, 4) = float_abs((register, 0x5160, 4)) | (register, 0x5000, 4) | (register, 0x5160, 4) | inferred |
| 480 | 0x7b48fc | (register, 0x50e0, 4) = copy((const, 0x3e19999a, 4)) | (register, 0x50e0, 4) | (const, 0x3e19999a, 4) | inferred |
| 481 | 0x7b4900 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 482 | 0x7b4900 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 483 | 0x7b4900 | (unique, 0xef00, 8) = ptrsub((register, 0x4010, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4010, 8), (const, 0x20, 8) | inferred |
| 484 | 0x7b4900 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4010, 8), (const, 0x24, 8)) | (unique, 0x1a2300, 8) | (register, 0x4010, 8), (const, 0x24, 8) | inferred |
| 485 | 0x7b4904 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 486 | 0x7b4904 | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x28, 8) | inferred |
| 487 | 0x7b4908 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 488 | 0x7b4908 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 489 | 0x7b4908 | (unique, 0xef00, 8) = ptrsub((register, 0x4010, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4010, 8), (const, 0x10, 8) | inferred |
| 490 | 0x7b4908 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4010, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4010, 8), (const, 0x14, 8) | inferred |
| 491 | 0x7b490c | (unique, 0x190f00, 4) = float_mult((register, 0x5000, 4), (const, 0x42000000, 4)) | (unique, 0x190f00, 4) | (register, 0x5000, 4), (const, 0x42000000, 4) | inferred |
| 492 | 0x7b490c | (register, 0x5180, 4) = float_sub((const, 0x42000000, 4), (unique, 0x190f00, 4)) | (register, 0x5180, 4) | (const, 0x42000000, 4), (unique, 0x190f00, 4) | inferred |
| 493 | 0x7b4910 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 494 | 0x7b4910 | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x18, 8) | inferred |
| 495 | 0x7b4914 | (register, 0x5160, 4) = copy((const, 0x3f000000, 4)) | (register, 0x5160, 4) | (const, 0x3f000000, 4) | inferred |
| 496 | 0x7b4918 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x212, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x212, 2) | inferred |
| 497 | 0x7b491c | if ((register, 0x108, 1)) goto (ram, 0x7b4920, 1) |  | (ram, 0x7b4920, 1), (register, 0x108, 1) | inferred |
| 498 | 0x7b491c | (unique, 0x1000033c, 4) = copy((register, 0x5160, 4)) | (unique, 0x1000033c, 4) | (register, 0x5160, 4) | inferred |
| 499 | 0x7b491c | (unique, 0x10000340, 4) = copy((register, 0x50e0, 4)) | (unique, 0x10000340, 4) | (register, 0x50e0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -160 | local_a0 | undefined4 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined4 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined4 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined4 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x7b4744\n0x7b47a8"]
    BB1["Block 1\n0x7b47ac\n0x7b47b4"]
    BB2["Block 2\n0x7b47b8\n0x7b47c0"]
    BB3["Block 3\n0x7b47c4\n0x7b47cc"]
    BB4["Block 4\n0x7b47d0\n0x7b47ec"]
    BB5["Block 5\n0x7b47f0\n0x7b4808"]
    BB6["Block 6\n0x7b480c\n0x7b4828"]
    BB7["Block 7\n0x7b4828\n0x7b4828"]
    BB8["Block 8\n0x7b4828\n0x7b491c"]
    BB9["Block 9\n0x7b491c\n0x7b491c"]
    BB10["Block 10\n0x7b4920\n0x7b4a98"]
    BB11["Block 11\n0x7b4a9c\n0x7b4ab0"]
    BB12["Block 12\n0x7b4ab4\n0x7b4b04"]
    BB13["Block 13\n0x7b4b08\n0x7b4b24"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB13
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7b4744 | 0x7b47a8 | 0 | 2 |
| 1 | 0x7b47ac | 0x7b47b4 | 1 | 2 |
| 2 | 0x7b47b8 | 0x7b47c0 | 1 | 2 |
| 3 | 0x7b47c4 | 0x7b47cc | 1 | 2 |
| 4 | 0x7b47d0 | 0x7b47ec | 4 | 2 |
| 5 | 0x7b47f0 | 0x7b4808 | 1 | 1 |
| 6 | 0x7b480c | 0x7b4828 | 2 | 2 |
| 7 | 0x7b4828 | 0x7b4828 | 1 | 1 |
| 8 | 0x7b4828 | 0x7b491c | 2 | 2 |
| 9 | 0x7b491c | 0x7b491c | 1 | 1 |
| 10 | 0x7b4920 | 0x7b4a98 | 2 | 2 |
| 11 | 0x7b4a9c | 0x7b4ab0 | 1 | 1 |
| 12 | 0x7b4ab4 | 0x7b4b04 | 2 | 1 |
| 13 | 0x7b4b08 | 0x7b4b24 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x7b4744\n0x7b47ab"]
    BB1["Block 1\n0x7b47ac\n0x7b47b7"]
    BB2["Block 2\n0x7b47b8\n0x7b47c3"]
    BB3["Block 3\n0x7b47c4\n0x7b47cf"]
    BB4["Block 4\n0x7b47d0\n0x7b47ef"]
    BB5["Block 5\n0x7b47f0\n0x7b480b"]
    BB6["Block 6\n0x7b480c\n0x7b4a9b"]
    BB7["Block 7\n0x7b4a9c\n0x7b4ab3"]
    BB8["Block 8\n0x7b4ab4\n0x7b4b07"]
    BB9["Block 9\n0x7b4b08\n0x7b4b27"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB9
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7b4744 | 0x7b47ab | 26 |
| 1 | 0x7b47ac | 0x7b47b7 | 3 |
| 2 | 0x7b47b8 | 0x7b47c3 | 3 |
| 3 | 0x7b47c4 | 0x7b47cf | 3 |
| 4 | 0x7b47d0 | 0x7b47ef | 8 |
| 5 | 0x7b47f0 | 0x7b480b | 7 |
| 6 | 0x7b480c | 0x7b4a9b | 164 |
| 7 | 0x7b4a9c | 0x7b4ab3 | 6 |
| 8 | 0x7b4ab4 | 0x7b4b07 | 21 |
| 9 | 0x7b4b08 | 0x7b4b27 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 0 | 4 |
| 4 | 5 |
| 4 | 6 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 10 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CVehicle * |
| parameter | lightId | typedef int32 sdword |
| parameter | isRight | typedef bool8 uchar |
| parameter | matVehicle | CMatrix * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3272a0, 8) |
| call_arg | callee: (ram, 0x3280f0, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| call_arg | callee: (ram, 0x31aad0, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| call_arg | callee: (ram, 0x319110, 8) |
| call_arg | callee: (ram, 0x3261c0, 8) |
| call_arg | callee: (ram, 0x31cbe0, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DoHeadLightBeam["DoHeadLightBeam"]
    DoHeadLightBeam_caller["DoHeadLightBeam"]
    DoHeadLightBeam_caller --> DoHeadLightBeam
    operator__callee["operator*"]
    DoHeadLightBeam -->|"call"| operator__callee
    NormaliseAndMag_callee["NormaliseAndMag"]
    DoHeadLightBeam -->|"call"| NormaliseAndMag_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    DoHeadLightBeam -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    DoHeadLightBeam -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    DoHeadLightBeam -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    DoHeadLightBeam -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    DoHeadLightBeam -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    DoHeadLightBeam -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    DoHeadLightBeam -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    DoHeadLightBeam -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    DoHeadLightBeam -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    DoHeadLightBeam -->|"call"| RwRenderStateSet_callee
    Normalise_callee["Normalise"]
    DoHeadLightBeam -->|"call"| Normalise_callee
    CrossProduct_callee["CrossProduct"]
    DoHeadLightBeam -->|"call"| CrossProduct_callee
    Normalise_callee["Normalise"]
    DoHeadLightBeam -->|"call"| Normalise_callee
    RwIm3DTransform_callee["RwIm3DTransform"]
    DoHeadLightBeam -->|"call"| RwIm3DTransform_callee
    RwIm3DRenderIndexedPrimitive_callee["RwIm3DRenderIndexedPrimitive"]
    DoHeadLightBeam -->|"call"| RwIm3DRenderIndexedPrimitive_callee
    RwIm3DEnd_callee["RwIm3DEnd"]
    DoHeadLightBeam -->|"call"| RwIm3DEnd_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    DoHeadLightBeam -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    DoHeadLightBeam -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    DoHeadLightBeam -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    DoHeadLightBeam -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    DoHeadLightBeam -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    DoHeadLightBeam -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    DoHeadLightBeam -->|"call"| RwRenderStateSet_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DoHeadLightBeam` | `CVehicle` | `0x31f7c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator*` | `—` | `0x3272a0` | `0x7b47d8` | No | Yes | operator* |
| `NormaliseAndMag` | `CVector` | `0x3280f0` | `0x7b4848` | No | Yes | NormaliseAndMag |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7b4870` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7b487c` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7b488c` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7b489c` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7b48a8` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7b48b4` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7b48c0` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7b48cc` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7b48d8` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7b48e4` | No | Yes | RwRenderStateSet |
| `Normalise` | `CVector` | `0x32b8a0` | `0x7b4938` | No | Yes | Normalise |
| `CrossProduct` | `—` | `0x31aad0` | `0x7b4944` | No | Yes | CrossProduct |
| `Normalise` | `CVector` | `0x32b8a0` | `0x7b4954` | No | Yes | Normalise |
| `RwIm3DTransform` | `—` | `0x319110` | `0x7b4a94` | No | Yes | RwIm3DTransform |
| `RwIm3DRenderIndexedPrimitive` | `—` | `0x3261c0` | `0x7b4aac` | No | Yes | RwIm3DRenderIndexedPrimitive |
| `RwIm3DEnd` | `—` | `0x31cbe0` | `0x7b4ab0` | No | Yes | RwIm3DEnd |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7b4abc` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7b4ac8` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7b4ad4` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7b4ae0` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7b4aec` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7b4af8` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7b4b04` | No | Yes | RwRenderStateSet |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940c90` | — | — | DATA | No | Yes |
| `0x31f7cc` | CVehicle::DoHeadLightBeam | CVehicle | COMPUTED_CALL | Yes | Yes |
| `0x885c68` | — | — | INDIRECTION | No | Yes |
| `0x907b98` | — | — | DATA | No | Yes |

## Class Context: `CVehicle`

```mermaid
classDiagram
    class CVehicle {
        CPhysical super_CPhysical
        CAEVehicleAudioEntity m_VehicleAudioEntity
        undefined ?
        undefined ?
        undefined ?
        RemovePassenger()
        UsesSiren()
        IsSphereTouchingVehicle()
        SetComponentVisibility()
        GetRemapIndex()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93d270`
