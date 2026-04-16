# Function: `Render`

> **Qualified Name:** `CBulletTraces::Render`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7e5274` |
| **Signature** | `void Render(void)` |
| **Return Type** | `void` |
| **Namespace** | `CBulletTraces` |
| **Class** | `CBulletTraces` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 157 |
| **Body Range** | `0x7e5274` .. `0x7e54e7` |

## Function Metadata

**Comment:**

specialfx.cpp:1345
DWARF DIE: 128fa50
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7e5274
 * Qualified namespace: CBulletTraces
 * Class / struct (namespace): CBulletTraces
 * Signature: void Render(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * CALLEE: CrossProduct @ 0x31aad0 | (global)
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * CALLEE: RwIm3DTransform @ 0x319110 | (global)
 * CALLEE: RwIm3DRenderIndexedPrimitive @ 0x3261c0 | (global)
 * CALLEE: RwIm3DEnd @ 0x31cbe0 | (global)
 * CALLEE: RwRenderStateSet @ 0x321f40 | (global)
 * TYPE: float | float
 * TYPE: void * | void
 * TYPE: CSimpleTransform * | CSimpleTransform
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
 * TYPE: typedef RwIm3DVertex RxObjSpace3DLitVertex | typedef RwIm3DVertex RxObjSpace3DLitVertex
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 * TYPE: long | long
 * TYPE: RwImVertexIndex[16] | RwImVertexIndex[16
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* specialfx.cpp:1345
   DWARF DIE: 128fa50
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CBulletTraces::Render(void)

{
  float *pfVar1;
  CSimpleTransform *pCVar2;
  void *pvVar3;
  long lVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  CVector CVar8;
  CVector local_188;
  CVector local_178;
  CVector local_168;
  RwIm3DVertex local_158;
  float local_134;
  float fStack_130;
  float local_12c;
  uint local_11c;
  float local_110;
  float fStack_10c;
  float local_108;
  uint local_f8;
  float local_ec;
  float fStack_e8;
  float local_e4;
  uint local_d4;
  float local_c8;
  float fStack_c4;
  float local_c0;
  uint local_b0;
  float local_a4;
  float fStack_a0;
  float local_9c;
  uint local_8c;
  RwImVertexIndex local_80 [16];
  
                    /* Unresolved local var: RwImVertexIndex[12] traceIndices@[DW_OP_fbreg: -112]
                       Unresolved local var: RwIm3DVertex[6] traceVertices@[DW_OP_breg31(sp): +56]
                        */
  lVar4 = 0;
  local_80[8] = 3;
  local_80[9] = 3;
  local_80[10] = 2;
  local_80[0xb] = 5;
  local_80[4] = 0;
  local_80[5] = 3;
  local_80[6] = 0;
  local_80[7] = 2;
  local_80[0] = 4;
  local_80[1] = 1;
  local_80[2] = 3;
  local_80[3] = 1;
  do {
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 i@[???] */
    pfVar1 = (float *)((long)&aTraces[0].Start.super_RwV3d.x + lVar4);
    if ((&aTraces[0].bIsUsed)[lVar4] != false) {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: CVector camToStart@[???]
                       Unresolved local var: float traceLength@[???]
                       Unresolved local var: CVector traceVec@[???]
                       Unresolved local var: CVector offsetVec@[???]
                       Unresolved local var: uint32 lifeTime@[???]
                       Unresolved local var: float lifeRatio@[???]
                       Unresolved local var: float invLifeRatio@[???]
                       Unresolved local var: float traceAlpha@[???]
                       Unresolved local var: float traceSize@[???]
                       Unresolved local var: CVector newStartPos@[???]
                       Unresolved local var: CVector scaledOffsetVec@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      pCVar2 = &TheCamera.super_CPlaceable.m_transform;
      if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
        pCVar2 = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
      }
      local_168.super_RwV3d.x = *pfVar1 - (pCVar2->m_translate).super_RwV3d.x;
      local_168.super_RwV3d.y =
           *(float *)((long)&aTraces[0].Start.super_RwV3d.y + lVar4) -
           (pCVar2->m_translate).super_RwV3d.y;
      local_168.super_RwV3d.z =
           *(float *)((long)&aTraces[0].Start.super_RwV3d.z + lVar4) -
           (pCVar2->m_translate).super_RwV3d.z;
      CVector::Normalise(&local_168);
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      local_178.super_RwV3d.x = *(float *)((long)&aTraces[0].End.super_RwV3d.x + lVar4) - *pfVar1;
      local_178.super_RwV3d.y =
           *(float *)((long)&aTraces[0].End.super_RwV3d.y + lVar4) -
           *(float *)((long)&aTraces[0].Start.super_RwV3d.y + lVar4);
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
      local_178.super_RwV3d.z =
           *(float *)((long)&aTraces[0].End.super_RwV3d.z + lVar4) -
           *(float *)((long)&aTraces[0].Start.super_RwV3d.z + lVar4);
      fVar7 = SQRT(local_178.super_RwV3d.y * local_178.super_RwV3d.y +
                   local_178.super_RwV3d.x * local_178.super_RwV3d.x +
                   local_178.super_RwV3d.z * local_178.super_RwV3d.z);
      CVector::Normalise(&local_178);
      CVar8 = CrossProduct(&local_168,&local_178);
      local_188.super_RwV3d.z = CVar8.super_RwV3d.z;
      local_188.super_RwV3d.y = CVar8.super_RwV3d.y;
      local_188.super_RwV3d.x = CVar8.super_RwV3d.x;
      CVector::Normalise(&local_188);
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
      fVar6 = (float)NEON_ucvtf(*(undefined4 *)((long)&aTraces[0].LifeTime + lVar4));
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      local_ec = *(float *)((long)&aTraces[0].End.super_RwV3d.x + lVar4);
      fStack_e8 = *(float *)((long)&aTraces[0].End.super_RwV3d.y + lVar4);
      local_e4 = *(float *)((long)&aTraces[0].End.super_RwV3d.z + lVar4);
      fVar5 = (float)NEON_ucvtf((uint)(&aTraces[0].Opaqueness)[lVar4]);
      fVar6 = 1.0 - (float)(CTimer::m_snTimeInMilliseconds -
                           *(int *)((long)&aTraces[0].TimeCreated + lVar4)) / fVar6;
      local_9c = fVar6 * *(float *)((long)&aTraces[0].Size + lVar4);
      local_158.position.x = local_ec - fVar7 * local_178.super_RwV3d.x * fVar6;
      local_158.position.y = fStack_e8 - fVar7 * local_178.super_RwV3d.y * fVar6;
      local_158.position.z = local_e4 - fVar7 * local_178.super_RwV3d.z * fVar6;
                    /* Begin: lexical_block_0_0_8 - Disjoint
                       Unresolved local var: RwRGBA tempRGBA@[???] */
      local_a4 = local_188.super_RwV3d.x * local_9c;
      fStack_a0 = local_9c * local_188.super_RwV3d.y;
      local_9c = local_9c * local_188.super_RwV3d.z;
                    /* Begin: lexical_block_0_0_9 - Disjoint
                       Unresolved local var: RwV3d tempV3d@[???] */
      local_134 = local_a4 + local_158.position.x;
      fStack_130 = fStack_a0 + local_158.position.y;
      local_12c = local_9c + local_158.position.z;
      local_d4 = (int)(fVar6 * fVar5) << 0x18 | 0x80ffff;
                    /* Begin: lexical_block_0_0_10 - Disjoint
                       Unresolved local var: RwV3d tempV3d@[???] */
                    /* Begin: lexical_block_0_0_11 - Disjoint
                       Unresolved local var: RwV3d tempV3d@[???] */
      local_110 = local_158.position.x - local_a4;
      fStack_10c = local_158.position.y - fStack_a0;
      local_108 = local_158.position.z - local_9c;
                    /* Begin: lexical_block_0_0_12 - Disjoint
                       Unresolved local var: RwV3d tempV3d@[???] */
      local_c8 = local_a4 + local_ec;
      fStack_c4 = fStack_a0 + fStack_e8;
      local_c0 = local_9c + local_e4;
                    /* Begin: lexical_block_0_0_13 - Disjoint
                       Unresolved local var: RwV3d tempV3d@[???] */
      local_a4 = local_ec - local_a4;
      fStack_a0 = fStack_e8 - fStack_a0;
      local_9c = local_e4 - local_9c;
                    /* Begin: lexical_block_0_0_14
                       Unresolved local var: RwRGBA tempRGBA@[???] */
      local_158.color.super_RwRGBA_Base.field_0 =
           (RwRGBA_Base)(anon_union_4_2_77b2c258_for_RwRGBA_Base_0)0x80ffff;
                    /* Begin: lexical_block_0_0_15
                       Unresolved local var: RwRGBA tempRGBA@[???] */
      local_11c = 0x80ffff;
                    /* Begin: lexical_block_0_0_16
                       Unresolved local var: RwRGBA tempRGBA@[???] */
      local_f8 = 0x80ffff;
                    /* Begin: lexical_block_0_0_17
                       Unresolved local var: RwRGBA tempRGBA@[???] */
      local_b0 = 0x80ffff;
                    /* Begin: lexical_block_0_0_18
                       Unresolved local var: RwRGBA tempRGBA@[???] */
      local_8c = 0x80ffff;
                    /* Begin: lexical_block_0_0_19
                       Unresolved local var: RwV3d tempV3d@[???] */
      pvVar3 = RwIm3DTransform(&local_158,6,(RwMatrix *)0x0,0x10);
      if (pvVar3 != (void *)0x0) {
        RwIm3DRenderIndexedPrimitive(rwPRIMTYPETRILIST,local_80,0xc);
        RwIm3DEnd();
      }
    }
    lVar4 = lVar4 + 0x2c;
  } while (lVar4 != 0x2c0);
  RwRenderStateSet(rwRENDERSTATEZWRITEENABLE,(void *)0x1);
  RwRenderStateSet(rwRENDERSTATESRCBLEND,(void *)0x5);
  RwRenderStateSet(rwRENDERSTATEDESTBLEND,(void *)0x6);
  RwRenderStateSet(rwRENDERSTATECULLMODE,(void *)0x2);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7e52bc` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x7e52c8` | **PIECE** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff96, 2), (stack, 0xffffffffffffff94, 2)` | Concatenate two values into a larger one |
| 2 | `0x7e52c8` | **PIECE** | `(stack, 0xffffffffffffff92, 6)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff92, 2)` | Concatenate two values into a larger one |
| 3 | `0x7e52c8` | **PIECE** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff92, 6), (stack, 0xffffffffffffff90, 2)` | Concatenate two values into a larger one |
| 4 | `0x7e52c8` | **COPY** | `(stack, 0xffffffffffffff90, 2)` | `(const, 0x3, 2)` | Direct copy/assignment of a value |
| 5 | `0x7e52c8` | **COPY** | `(stack, 0xffffffffffffff92, 2)` | `(const, 0x3, 2)` | Direct copy/assignment of a value |
| 6 | `0x7e52c8` | **COPY** | `(stack, 0xffffffffffffff94, 2)` | `(const, 0x2, 2)` | Direct copy/assignment of a value |
| 7 | `0x7e52c8` | **COPY** | `(stack, 0xffffffffffffff96, 2)` | `(const, 0x5, 2)` | Direct copy/assignment of a value |
| 8 | `0x7e52cc` | **PIECE** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8e, 2), (stack, 0xffffffffffffff8c, 2)` | Concatenate two values into a larger one |
| 9 | `0x7e52cc` | **PIECE** | `(stack, 0xffffffffffffff8a, 6)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8a, 2)` | Concatenate two values into a larger one |
| 10 | `0x7e52cc` | **PIECE** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff8a, 6), (stack, 0xffffffffffffff88, 2)` | Concatenate two values into a larger one |
| 11 | `0x7e52cc` | **COPY** | `(stack, 0xffffffffffffff88, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 12 | `0x7e52cc` | **COPY** | `(stack, 0xffffffffffffff8a, 2)` | `(const, 0x3, 2)` | Direct copy/assignment of a value |
| 13 | `0x7e52cc` | **COPY** | `(stack, 0xffffffffffffff8c, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 14 | `0x7e52cc` | **COPY** | `(stack, 0xffffffffffffff8e, 2)` | `(const, 0x2, 2)` | Direct copy/assignment of a value |
| 15 | `0x7e52cc` | **PIECE** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff86, 2), (stack, 0xffffffffffffff84, 2)` | Concatenate two values into a larger one |
| 16 | `0x7e52cc` | **PIECE** | `(stack, 0xffffffffffffff82, 6)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff82, 2)` | Concatenate two values into a larger one |
| 17 | `0x7e52cc` | **PIECE** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff82, 6), (stack, 0xffffffffffffff80, 2)` | Concatenate two values into a larger one |
| 18 | `0x7e52cc` | **COPY** | `(stack, 0xffffffffffffff80, 2)` | `(const, 0x4, 2)` | Direct copy/assignment of a value |
| 19 | `0x7e52cc` | **COPY** | `(stack, 0xffffffffffffff82, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 20 | `0x7e52cc` | **COPY** | `(stack, 0xffffffffffffff84, 2)` | `(const, 0x3, 2)` | Direct copy/assignment of a value |
| 21 | `0x7e52cc` | **COPY** | `(stack, 0xffffffffffffff86, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 22 | `0x7e52d0` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x7e52d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x7e52d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (stack, 0xfffffffffffffe7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x7e52d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x7e52d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x7e52d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (stack, 0xfffffffffffffe8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x7e52d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x7e52d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x7e52d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (stack, 0xfffffffffffffe9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x7e52d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x7e52d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x7e52d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffeac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x7e52d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x7e52d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x7e52d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffecc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x7e52d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x7e52d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x7e52d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x7e52d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x7e52d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x7e52d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x7e52d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x7e52d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x7e52d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x7e52d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x7e52d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x7e52d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x7e52d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x7e52d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x7e52d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x7e52d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x7e52d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x7e52d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x7e52d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x7e52d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x7e52d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x7e52d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x7e52d0` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x7e52d0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x7e52d0` | **PTRSUB** | `(unique, 0x100000be, 8)` | `(const, 0x0, 8), (const, 0xdfa500, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x7e52d0` | **PTRSUB** | `(unique, 0x100001b6, 8)` | `(unique, 0x100000be, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x7e52d0` | **PTRSUB** | `(unique, 0x100003e6, 8)` | `(unique, 0x100001b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x7e52d0` | **PTRSUB** | `(unique, 0x100004c6, 8)` | `(unique, 0x100003e6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x7e52d0` | **INT_ADD** | `(unique, 0x1000060e, 8)` | `(unique, 0x10000606, 8), (register, 0x4098, 8)` | Integer addition |
| 66 | `0x7e52d0` | **CAST** | `(unique, 0x10000606, 8)` | `(unique, 0x100004c6, 8)` | Type cast without changing bit representation |
| 67 | `0x7e52d0` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000060e, 8)` | Type cast without changing bit representation |
| 68 | `0x7e52d4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 69 | `0x7e52d4` | **PTRSUB** | `(unique, 0x10000166, 8)` | `(const, 0x0, 8), (const, 0xdfa500, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x7e52d4` | **PTRSUB** | `(unique, 0x100002a6, 8)` | `(unique, 0x10000166, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x7e52d4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100002a6, 8), (register, 0x4098, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x7e52d8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 73 | `0x7e52d8` | **CBRANCH** | `` | `(ram, 0x7e548c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 74 | `0x7e52e0` | **PTRSUB** | `(unique, 0x100000b6, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x7e52e0` | **PTRSUB** | `(unique, 0x100001ce, 8)` | `(unique, 0x100000b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x7e52e0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001ce, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x7e52e4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 78 | `0x7e52e4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 79 | `0x7e52e4` | **PTRSUB** | `(unique, 0x100000c6, 8)` | `(const, 0x0, 8), (const, 0xdfa500, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x7e52e4` | **PTRSUB** | `(unique, 0x100002b6, 8)` | `(unique, 0x100000c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x7e52e4` | **PTRSUB** | `(unique, 0x100003fe, 8)` | `(unique, 0x100002b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x7e52e4` | **PTRSUB** | `(unique, 0x100004de, 8)` | `(unique, 0x100003fe, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x7e52e4` | **INT_ADD** | `(unique, 0x1000061e, 8)` | `(unique, 0x10000616, 8), (register, 0x4098, 8)` | Integer addition |
| 84 | `0x7e52e4` | **CAST** | `(unique, 0x10000616, 8)` | `(unique, 0x100004de, 8)` | Type cast without changing bit representation |
| 85 | `0x7e52e4` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000061e, 8)` | Type cast without changing bit representation |
| 86 | `0x7e52e8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 87 | `0x7e52e8` | **PTRSUB** | `(unique, 0x100000e6, 8)` | `(const, 0x0, 8), (const, 0xdfa500, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x7e52e8` | **PTRSUB** | `(unique, 0x100002c6, 8)` | `(unique, 0x100000e6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x7e52e8` | **PTRSUB** | `(unique, 0x1000040e, 8)` | `(unique, 0x100002c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x7e52e8` | **PTRSUB** | `(unique, 0x100004f6, 8)` | `(unique, 0x1000040e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x7e52e8` | **INT_ADD** | `(unique, 0x1000062e, 8)` | `(unique, 0x10000626, 8), (register, 0x4098, 8)` | Integer addition |
| 92 | `0x7e52e8` | **CAST** | `(unique, 0x10000626, 8)` | `(unique, 0x100004f6, 8)` | Type cast without changing bit representation |
| 93 | `0x7e52e8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000062e, 8)` | Type cast without changing bit representation |
| 94 | `0x7e52ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x7e52f0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 96 | `0x7e52f4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 97 | `0x7e52f4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100005f6, 8), (unique, 0x100005fe, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x7e52f4` | **COPY** | `(unique, 0x100005f6, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 99 | `0x7e52f4` | **COPY** | `(unique, 0x100005fe, 8)` | `(unique, 0x10000636, 8)` | Direct copy/assignment of a value |
| 100 | `0x7e52f4` | **CAST** | `(unique, 0x10000636, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 101 | `0x7e52f8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100005de, 8)` | Load value from memory address |
| 102 | `0x7e52f8` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 103 | `0x7e52f8` | **PTRSUB** | `(unique, 0x1000041e, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x7e52f8` | **PTRSUB** | `(unique, 0x10000426, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x7e52f8` | **PTRSUB** | `(unique, 0x10000506, 8)` | `(unique, 0x1000041e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x7e52f8` | **PTRSUB** | `(unique, 0x1000050e, 8)` | `(unique, 0x10000426, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x7e52f8` | **PTRSUB** | `(unique, 0x100005de, 8)` | `(unique, 0x10000506, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x7e52f8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000050e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x7e52fc` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 110 | `0x7e52fc` | **PTRSUB** | `(unique, 0x10000436, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x7e52fc` | **PTRSUB** | `(unique, 0x1000051e, 8)` | `(unique, 0x10000436, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x7e52fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000051e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x7e5300` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x7e5304` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 115 | `0x7e5308` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 116 | `0x7e530c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 117 | `0x7e5318` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 118 | `0x7e5318` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x7e5318` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x7e5318` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x7e5318` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x7e5318` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x7e5318` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x7e5318` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(register, 0x5000, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x7e5318` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(register, 0x5020, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x7e5318` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(register, 0x5040, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x7e5318` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x7e5318` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x7e5318` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x7e5318` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x7e5318` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x7e5318` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x7e5318` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x7e5318` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x7e5318` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x7e5318` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x7e5318` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x7e5318` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x7e5318` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x7e5318` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x7e5318` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x7e5318` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x7e5318` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x7e5318` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x7e5318` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x7e5318` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x7e5318` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x7e5318` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x7e5318` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x7e5318` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x7e5318` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x7e5318` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x7e5318` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x7e5318` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x7e5318` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x7e531c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 157 | `0x7e531c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 158 | `0x7e531c` | **PTRSUB** | `(unique, 0x100000f6, 8)` | `(const, 0x0, 8), (const, 0xdfa500, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x7e531c` | **PTRSUB** | `(unique, 0x10000106, 8)` | `(const, 0x0, 8), (const, 0xdfa500, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x7e531c` | **PTRSUB** | `(unique, 0x100002d6, 8)` | `(unique, 0x100000f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x7e531c` | **PTRSUB** | `(unique, 0x100002ee, 8)` | `(unique, 0x10000106, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x7e531c` | **PTRSUB** | `(unique, 0x10000446, 8)` | `(unique, 0x100002d6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x7e531c` | **PTRSUB** | `(unique, 0x10000456, 8)` | `(unique, 0x100002ee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x7e531c` | **PTRSUB** | `(unique, 0x10000536, 8)` | `(unique, 0x10000446, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x7e531c` | **INT_ADD** | `(unique, 0x10000646, 8)` | `(unique, 0x1000063e, 8), (register, 0x4098, 8)` | Integer addition |
| 166 | `0x7e531c` | **PTRSUB** | `(unique, 0x10000546, 8)` | `(unique, 0x10000456, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x7e531c` | **INT_ADD** | `(unique, 0x10000656, 8)` | `(unique, 0x1000064e, 8), (register, 0x4098, 8)` | Integer addition |
| 168 | `0x7e531c` | **CAST** | `(unique, 0x1000063e, 8)` | `(unique, 0x10000536, 8)` | Type cast without changing bit representation |
| 169 | `0x7e531c` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000646, 8)` | Type cast without changing bit representation |
| 170 | `0x7e531c` | **CAST** | `(unique, 0x1000064e, 8)` | `(unique, 0x10000546, 8)` | Type cast without changing bit representation |
| 171 | `0x7e531c` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000656, 8)` | Type cast without changing bit representation |
| 172 | `0x7e5320` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 173 | `0x7e5320` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 174 | `0x7e5320` | **PTRSUB** | `(unique, 0x100000d6, 8)` | `(const, 0x0, 8), (const, 0xdfa500, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x7e5320` | **PTRSUB** | `(unique, 0x100002fe, 8)` | `(unique, 0x100000d6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x7e5320` | **PTRSUB** | `(unique, 0x10000466, 8)` | `(unique, 0x100002fe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x7e5320` | **PTRSUB** | `(unique, 0x1000055e, 8)` | `(unique, 0x10000466, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x7e5320` | **INT_ADD** | `(unique, 0x10000666, 8)` | `(unique, 0x1000065e, 8), (register, 0x4098, 8)` | Integer addition |
| 179 | `0x7e5320` | **CAST** | `(unique, 0x1000065e, 8)` | `(unique, 0x1000055e, 8)` | Type cast without changing bit representation |
| 180 | `0x7e5320` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000666, 8)` | Type cast without changing bit representation |
| 181 | `0x7e5324` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 182 | `0x7e5324` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 183 | `0x7e5324` | **PTRSUB** | `(unique, 0x10000126, 8)` | `(const, 0x0, 8), (const, 0xdfa500, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x7e5324` | **PTRSUB** | `(unique, 0x10000146, 8)` | `(const, 0x0, 8), (const, 0xdfa500, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x7e5324` | **PTRSUB** | `(unique, 0x10000316, 8)` | `(unique, 0x10000126, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x7e5324` | **PTRSUB** | `(unique, 0x1000032e, 8)` | `(unique, 0x10000146, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x7e5324` | **PTRSUB** | `(unique, 0x10000476, 8)` | `(unique, 0x10000316, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x7e5324` | **PTRSUB** | `(unique, 0x10000486, 8)` | `(unique, 0x1000032e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x7e5324` | **PTRSUB** | `(unique, 0x10000576, 8)` | `(unique, 0x10000476, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x7e5324` | **INT_ADD** | `(unique, 0x10000676, 8)` | `(unique, 0x1000066e, 8), (register, 0x4098, 8)` | Integer addition |
| 191 | `0x7e5324` | **PTRSUB** | `(unique, 0x1000058e, 8)` | `(unique, 0x10000486, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x7e5324` | **INT_ADD** | `(unique, 0x10000686, 8)` | `(unique, 0x1000067e, 8), (register, 0x4098, 8)` | Integer addition |
| 193 | `0x7e5324` | **CAST** | `(unique, 0x1000066e, 8)` | `(unique, 0x10000576, 8)` | Type cast without changing bit representation |
| 194 | `0x7e5324` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000676, 8)` | Type cast without changing bit representation |
| 195 | `0x7e5324` | **CAST** | `(unique, 0x1000067e, 8)` | `(unique, 0x1000058e, 8)` | Type cast without changing bit representation |
| 196 | `0x7e5324` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000686, 8)` | Type cast without changing bit representation |
| 197 | `0x7e5328` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe88, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x7e532c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 199 | `0x7e5330` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 200 | `0x7e5338` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 201 | `0x7e533c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x50a0, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 202 | `0x7e5340` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 203 | `0x7e5340` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 204 | `0x7e5348` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 205 | `0x7e5348` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 206 | `0x7e534c` | **FLOAT_SQRT** | `(register, 0x5120, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 207 | `0x7e5350` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 208 | `0x7e5350` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x7e5350` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x7e5350` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x7e5350` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(register, 0x5020, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x7e5350` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(register, 0x5040, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x7e5350` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(register, 0x5000, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x7e5350` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x7e5350` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x7e5350` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x7e5350` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x7e5350` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x7e5350` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x7e5350` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x7e5350` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x7e5350` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x7e5350` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x7e5350` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x7e5350` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x7e5350` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x7e5350` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x7e5350` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x7e5350` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x7e5350` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x7e5350` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x7e5350` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x7e5350` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x7e5350` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x7e5350` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x7e5350` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x7e5350` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x7e5350` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x7e5350` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x7e5350` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x7e5350` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x7e5350` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x7e5350` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x7e5350` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x7e5350` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x7e5354` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x7e5358` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe88, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x7e535c` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31aad0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 249 | `0x7e535c` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 250 | `0x7e535c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 251 | `0x7e535c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 252 | `0x7e535c` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x7e535c` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x7e535c` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x7e535c` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x7e535c` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x7e535c` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x7e535c` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x7e535c` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x7e535c` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x7e535c` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x7e535c` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x7e535c` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x7e535c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x7e535c` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x7e535c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x7e535c` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x7e535c` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x7e535c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x7e535c` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x7e535c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x7e535c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x7e535c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x7e535c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x7e535c` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x7e535c` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x7e535c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x7e535c` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x7e535c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x7e535c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x7e535c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x7e535c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x7e535c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x7e535c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x7e535c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x7e535c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x7e535c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x7e535c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x7e535c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x7e5360` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe78, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x7e536c` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 292 | `0x7e536c` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(register, 0x5000, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x7e536c` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(register, 0x5020, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x7e536c` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(register, 0x5040, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x7e536c` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x7e536c` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x7e536c` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x7e536c` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x7e536c` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x7e536c` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x7e536c` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x7e536c` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x7e536c` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x7e536c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x7e536c` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x7e536c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x7e536c` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x7e536c` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x7e536c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x7e536c` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x7e536c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x7e536c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x7e536c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x7e536c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x7e536c` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x7e536c` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x7e536c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x7e536c` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x7e536c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x7e536c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x7e536c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x7e536c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x7e536c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x7e536c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x7e536c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x7e536c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x7e536c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x7e536c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x7e536c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x7e5374` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 331 | `0x7e5374` | **PTRSUB** | `(unique, 0x10000176, 8)` | `(const, 0x0, 8), (const, 0xdfa500, 8)` | Pointer subtraction or struct field offset access |
| 332 | `0x7e5374` | **PTRSUB** | `(unique, 0x10000346, 8)` | `(unique, 0x10000176, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 333 | `0x7e5374` | **INT_ADD** | `(unique, 0x10000696, 8)` | `(unique, 0x1000068e, 8), (register, 0x4098, 8)` | Integer addition |
| 334 | `0x7e5374` | **CAST** | `(unique, 0x1000068e, 8)` | `(unique, 0x10000346, 8)` | Type cast without changing bit representation |
| 335 | `0x7e5374` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000696, 8)` | Type cast without changing bit representation |
| 336 | `0x7e5378` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 337 | `0x7e5378` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 338 | `0x7e5378` | **PTRSUB** | `(unique, 0x10000186, 8)` | `(const, 0x0, 8), (const, 0xdfa500, 8)` | Pointer subtraction or struct field offset access |
| 339 | `0x7e5378` | **PTRSUB** | `(unique, 0x10000196, 8)` | `(const, 0x0, 8), (const, 0xdfa500, 8)` | Pointer subtraction or struct field offset access |
| 340 | `0x7e5378` | **PTRSUB** | `(unique, 0x1000035e, 8)` | `(unique, 0x10000186, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x7e5378` | **INT_ADD** | `(unique, 0x100006a6, 8)` | `(unique, 0x1000069e, 8), (register, 0x4098, 8)` | Integer addition |
| 342 | `0x7e5378` | **PTRSUB** | `(unique, 0x10000376, 8)` | `(unique, 0x10000196, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 343 | `0x7e5378` | **INT_ADD** | `(unique, 0x100006b6, 8)` | `(unique, 0x100006ae, 8), (register, 0x4098, 8)` | Integer addition |
| 344 | `0x7e5378` | **CAST** | `(unique, 0x1000069e, 8)` | `(unique, 0x1000035e, 8)` | Type cast without changing bit representation |
| 345 | `0x7e5378` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x100006a6, 8)` | Type cast without changing bit representation |
| 346 | `0x7e5378` | **CAST** | `(unique, 0x100006ae, 8)` | `(unique, 0x10000376, 8)` | Type cast without changing bit representation |
| 347 | `0x7e5378` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x100006b6, 8)` | Type cast without changing bit representation |
| 348 | `0x7e537c` | **LOAD** | `(register, 0x5000, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 349 | `0x7e537c` | **PTRSUB** | `(unique, 0x100001a6, 8)` | `(const, 0x0, 8), (const, 0xdfa500, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x7e537c` | **PTRSUB** | `(unique, 0x1000038e, 8)` | `(unique, 0x100001a6, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x7e537c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000038e, 8), (register, 0x4098, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 352 | `0x7e5384` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(ram, 0xcdc558, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 353 | `0x7e538c` | **CALLOTHER** | `(unique, 0x100006be, 4)` | `(const, 0x10a, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 354 | `0x7e538c` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x100006be, 4)` | Type cast without changing bit representation |
| 355 | `0x7e5390` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x79a00, 4)` | Zero-extend integer to a larger bit-width |
| 356 | `0x7e5390` | **INT2FLOAT** | `(register, 0x5260, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 357 | `0x7e539c` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 358 | `0x7e539c` | **LOAD** | `(register, 0x5240, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 359 | `0x7e539c` | **PTRSUB** | `(unique, 0x10000116, 8)` | `(const, 0x0, 8), (const, 0xdfa500, 8)` | Pointer subtraction or struct field offset access |
| 360 | `0x7e539c` | **PTRSUB** | `(unique, 0x10000136, 8)` | `(const, 0x0, 8), (const, 0xdfa500, 8)` | Pointer subtraction or struct field offset access |
| 361 | `0x7e539c` | **PTRSUB** | `(unique, 0x100003a6, 8)` | `(unique, 0x10000116, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 362 | `0x7e539c` | **PTRSUB** | `(unique, 0x100003be, 8)` | `(unique, 0x10000136, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 363 | `0x7e539c` | **PTRSUB** | `(unique, 0x10000496, 8)` | `(unique, 0x100003a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 364 | `0x7e539c` | **PTRSUB** | `(unique, 0x100004a6, 8)` | `(unique, 0x100003be, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 365 | `0x7e539c` | **PTRSUB** | `(unique, 0x1000059e, 8)` | `(unique, 0x10000496, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 366 | `0x7e539c` | **INT_ADD** | `(unique, 0x100006ca, 8)` | `(unique, 0x100006c2, 8), (register, 0x4098, 8)` | Integer addition |
| 367 | `0x7e539c` | **PTRSUB** | `(unique, 0x100005b6, 8)` | `(unique, 0x100004a6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 368 | `0x7e539c` | **INT_ADD** | `(unique, 0x100006da, 8)` | `(unique, 0x100006d2, 8), (register, 0x4098, 8)` | Integer addition |
| 369 | `0x7e539c` | **CAST** | `(unique, 0x100006c2, 8)` | `(unique, 0x1000059e, 8)` | Type cast without changing bit representation |
| 370 | `0x7e539c` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x100006ca, 8)` | Type cast without changing bit representation |
| 371 | `0x7e539c` | **CAST** | `(unique, 0x100006d2, 8)` | `(unique, 0x100005b6, 8)` | Type cast without changing bit representation |
| 372 | `0x7e539c` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x100006da, 8)` | Type cast without changing bit representation |
| 373 | `0x7e53a0` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5260, 4), (register, 0x5020, 4)` | Floating-point division |
| 374 | `0x7e53a4` | **LOAD** | `(register, 0x5260, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 375 | `0x7e53a4` | **PTRSUB** | `(unique, 0x10000156, 8)` | `(const, 0x0, 8), (const, 0xdfa500, 8)` | Pointer subtraction or struct field offset access |
| 376 | `0x7e53a4` | **PTRSUB** | `(unique, 0x100003d6, 8)` | `(unique, 0x10000156, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 377 | `0x7e53a4` | **PTRSUB** | `(unique, 0x100004b6, 8)` | `(unique, 0x100003d6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 378 | `0x7e53a4` | **PTRSUB** | `(unique, 0x100005ce, 8)` | `(unique, 0x100004b6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 379 | `0x7e53a4` | **INT_ADD** | `(unique, 0x100006ea, 8)` | `(unique, 0x100006e2, 8), (register, 0x4098, 8)` | Integer addition |
| 380 | `0x7e53a4` | **CAST** | `(unique, 0x100006e2, 8)` | `(unique, 0x100005ce, 8)` | Type cast without changing bit representation |
| 381 | `0x7e53a4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100006ea, 8)` | Type cast without changing bit representation |
| 382 | `0x7e53a8` | **CALLOTHER** | `(unique, 0x100006f2, 4)` | `(const, 0x10a, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 383 | `0x7e53a8` | **INT_ZEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 1)` | Zero-extend integer to a larger bit-width |
| 384 | `0x7e53a8` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100006f2, 4)` | Type cast without changing bit representation |
| 385 | `0x7e53ac` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(const, 0x3f800000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 386 | `0x7e53b0` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x5120, 4), (stack, 0xfffffffffffffe88, 4)` | Floating-point multiplication |
| 387 | `0x7e53b4` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x5120, 4), (stack, 0xfffffffffffffe8c, 4)` | Floating-point multiplication |
| 388 | `0x7e53b8` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(register, 0x5120, 4), (stack, 0xfffffffffffffe90, 4)` | Floating-point multiplication |
| 389 | `0x7e53bc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 390 | `0x7e53c0` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 391 | `0x7e53c4` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x50c0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 392 | `0x7e53c4` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x5220, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 393 | `0x7e53c8` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x50e0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 394 | `0x7e53c8` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(register, 0x5240, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 395 | `0x7e53cc` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5200, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 396 | `0x7e53cc` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5260, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 397 | `0x7e53d0` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 398 | `0x7e53d4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(stack, 0xfffffffffffffe78, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 399 | `0x7e53d8` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5040, 4), (stack, 0xfffffffffffffe7c, 4)` | Floating-point multiplication |
| 400 | `0x7e53dc` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (stack, 0xfffffffffffffe80, 4)` | Floating-point multiplication |
| 401 | `0x7e53e4` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5000, 4), (register, 0x50c0, 4)` | Floating-point addition |
| 402 | `0x7e53e8` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x5060, 4), (register, 0x50e0, 4)` | Floating-point addition |
| 403 | `0x7e53ec` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point addition |
| 404 | `0x7e53f0` | **INT_OR** | `(unique, 0x28400, 4)` | `(unique, 0x10000097, 4), (const, 0x80ffff, 4)` | Bitwise OR |
| 405 | `0x7e53f0` | **INT_LEFT** | `(unique, 0x10000097, 4)` | `(register, 0x4040, 4), (const, 0x18, 4)` | Left bit shift |
| 406 | `0x7e53f8` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 407 | `0x7e53fc` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 408 | `0x7e5404` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 409 | `0x7e540c` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5000, 4), (register, 0x5220, 4)` | Floating-point addition |
| 410 | `0x7e5410` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x5060, 4), (register, 0x5240, 4)` | Floating-point addition |
| 411 | `0x7e5418` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x5040, 4), (register, 0x5260, 4)` | Floating-point addition |
| 412 | `0x7e541c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5220, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 413 | `0x7e5420` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5240, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 414 | `0x7e5424` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5260, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 415 | `0x7e5428` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffea8, 8)` | Pointer subtraction or struct field offset access |
| 416 | `0x7e5438` | **COPY** | `(unique, 0x100006f6, 4)` | `(const, 0x80ffff, 4)` | Direct copy/assignment of a value |
| 417 | `0x7e5438` | **CAST** | `(stack, 0xfffffffffffffec0, 4)` | `(unique, 0x100006f6, 4)` | Type cast without changing bit representation |
| 418 | `0x7e543c` | **COPY** | `(stack, 0xfffffffffffffee4, 4)` | `(const, 0x80ffff, 4)` | Direct copy/assignment of a value |
| 419 | `0x7e5440` | **COPY** | `(stack, 0xffffffffffffff08, 4)` | `(const, 0x80ffff, 4)` | Direct copy/assignment of a value |
| 420 | `0x7e5448` | **COPY** | `(stack, 0xffffffffffffff50, 4)` | `(const, 0x80ffff, 4)` | Direct copy/assignment of a value |
| 421 | `0x7e544c` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0x80ffff, 4)` | Direct copy/assignment of a value |
| 422 | `0x7e5470` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319110, 8), (unique, 0x23700, 8), (const, 0x6, 4), (const, 0x...` | Direct function call |
| 423 | `0x7e5470` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x7e5470` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x7e5470` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x7e5470` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x7e5470` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x7e5470` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x7e5470` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x7e5470` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x7e5470` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x7e5470` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(register, 0x50c0, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x7e5470` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(register, 0x50e0, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x7e5470` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(register, 0x5020, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x7e5470` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x7e5470` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(register, 0x5080, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x7e5470` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(register, 0x50a0, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x7e5470` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(register, 0x5200, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x7e5470` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x7e5470` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(register, 0x50c0, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x7e5470` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(register, 0x50e0, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x7e5470` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(register, 0x5020, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x7e5470` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x7e5470` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(register, 0x5220, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x7e5470` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(register, 0x5240, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x7e5470` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(register, 0x5260, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x7e5470` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(unique, 0x28400, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x7e5470` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(register, 0x5080, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x7e5470` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(register, 0x50a0, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x7e5470` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(register, 0x5200, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x7e5470` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x7e5470` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(register, 0x5000, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x7e5470` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(register, 0x5060, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x7e5470` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(register, 0x5040, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x7e5470` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x7e5470` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x7e5470` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x7e5470` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x7e5470` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x7e5470` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x7e5474` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 462 | `0x7e5474` | **CBRANCH** | `` | `(ram, 0x7e548c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 463 | `0x7e547c` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 464 | `0x7e5484` | **CALL** | `` | `(ram, 0x3261c0, 8), (const, 0x3, 4), (register, 0x4008, 8), (const, 0...` | Direct function call |
| 465 | `0x7e5484` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x7e5484` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x7e5484` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x7e5484` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x7e5484` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x7e5484` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x7e5484` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x7e5484` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x7e5484` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x7e5484` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x7e5484` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x7e5484` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x7e5484` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x7e5484` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x7e5484` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x7e5484` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x7e5484` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x7e5484` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x7e5484` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x7e5484` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x7e5484` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x7e5484` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x7e5484` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x7e5484` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x7e5484` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x7e5484` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x7e5484` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x7e5484` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x7e5484` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x7e5484` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x7e5484` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x7e5484` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x7e5484` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x7e5484` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x7e5484` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x7e5484` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x7e5484` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x7e5484` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x7e5488` | **CALL** | `` | `(ram, 0x31cbe0, 8)` | Direct function call |
| 504 | `0x7e5488` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x7e5488` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x7e5488` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x7e5488` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x7e5488` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x7e5488` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x7e5488` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x7e5488` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x7e5488` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x7e5488` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x7e5488` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x7e5488` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x7e5488` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x7e5488` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x7e5488` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x7e5488` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x7e5488` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x7e5488` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x7e5488` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x7e5488` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x7e5488` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x7e5488` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x7e5488` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x7e5488` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x7e5488` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x7e5488` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x7e5488` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x7e5488` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x7e5488` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x7e5488` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x7e5488` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x7e5488` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x7e5488` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x7e5488` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x7e5488` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x7e5488` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x7e5488` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x7e5488` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x7e548c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x2c, 8)` | Integer addition |
| 543 | `0x7e548c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 544 | `0x7e548c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (stack, 0xfffffffffffffe7c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 545 | `0x7e548c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 546 | `0x7e548c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 547 | `0x7e548c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (stack, 0xfffffffffffffe8c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 548 | `0x7e548c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe90, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 549 | `0x7e548c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 550 | `0x7e548c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (stack, 0xfffffffffffffe9c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 551 | `0x7e548c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 552 | `0x7e548c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 553 | `0x7e548c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffeac, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 554 | `0x7e548c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 555 | `0x7e548c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 556 | `0x7e548c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffecc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 557 | `0x7e548c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 558 | `0x7e548c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 559 | `0x7e548c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 560 | `0x7e548c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 561 | `0x7e548c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 562 | `0x7e548c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 563 | `0x7e548c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 564 | `0x7e548c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 565 | `0x7e548c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 566 | `0x7e548c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 567 | `0x7e548c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 568 | `0x7e548c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 569 | `0x7e548c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 570 | `0x7e548c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 571 | `0x7e548c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 572 | `0x7e548c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 573 | `0x7e548c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 574 | `0x7e548c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 575 | `0x7e548c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 576 | `0x7e548c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 577 | `0x7e548c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 578 | `0x7e548c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 579 | `0x7e548c` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 580 | `0x7e548c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 581 | `0x7e5490` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x2c0, 8)` | Integer inequality comparison (!=) |
| 582 | `0x7e5494` | **CBRANCH** | `` | `(ram, 0x7e52d0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 583 | `0x7e54a0` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x1, 8)` | Direct function call |
| 584 | `0x7e54a0` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x7e54a0` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x7e54a0` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x7e54a0` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x7e54a0` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x7e54a0` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x7e54a0` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x7e54a0` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x7e54a0` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x7e54a0` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x7e54a0` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x7e54a0` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x7e54a0` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x7e54a0` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x7e54a0` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x7e54a0` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x7e54a0` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x7e54a0` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x7e54a0` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x7e54a0` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x7e54a0` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x7e54a0` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x7e54a0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x7e54a0` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x7e54a0` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x7e54a0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x7e54a0` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x7e54a0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x7e54a0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x7e54a0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x7e54a0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x7e54a0` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x7e54a0` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x7e54a0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x7e54a0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x7e54a0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x7e54a0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x7e54a0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x7e54ac` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x5, 8)` | Direct function call |
| 623 | `0x7e54ac` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x7e54ac` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x7e54ac` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x7e54ac` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x7e54ac` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x7e54ac` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x7e54ac` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x7e54ac` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x7e54ac` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x7e54ac` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x7e54ac` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x7e54ac` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x7e54ac` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x7e54ac` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x7e54ac` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x7e54ac` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x7e54ac` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x7e54ac` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x7e54ac` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x7e54ac` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x7e54ac` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x7e54ac` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x7e54ac` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x7e54ac` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x7e54ac` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x7e54ac` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x7e54ac` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x7e54ac` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x7e54ac` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x7e54ac` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x7e54ac` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x7e54ac` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x7e54ac` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x7e54ac` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x7e54ac` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x7e54ac` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x7e54ac` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x7e54ac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x7e54b8` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x6, 8)` | Direct function call |
| 662 | `0x7e54b8` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x7e54b8` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x7e54b8` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x7e54b8` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x7e54b8` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x7e54b8` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x7e54b8` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x7e54b8` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x7e54b8` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x7e54b8` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x7e54b8` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x7e54b8` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x7e54b8` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x7e54b8` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x7e54b8` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x7e54b8` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x7e54b8` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x7e54b8` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x7e54b8` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x7e54b8` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x7e54b8` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x7e54b8` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x7e54b8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x7e54b8` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x7e54b8` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x7e54b8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x7e54b8` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x7e54b8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x7e54b8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x7e54b8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x7e54b8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x7e54b8` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x7e54b8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x7e54b8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x7e54b8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x7e54b8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x7e54b8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x7e54b8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x7e54c4` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x14, 4), (const, 0x2, 8)` | Direct function call |
| 701 | `0x7e54c4` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x7e54c4` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x7e54c4` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x7e54c4` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x7e54c4` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x7e54c4` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x7e54c4` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x7e54c4` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x7e54c4` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x7e54c4` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x7e54c4` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x7e54c4` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x7e54c4` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x7e54c4` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x7e54c4` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x7e54c4` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x7e54c4` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x7e54c4` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x7e54c4` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x7e54c4` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x7e54c4` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x7e54c4` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x7e54c4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x7e54c4` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x7e54c4` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x7e54c4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x7e54c4` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x7e54c4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x7e54c4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x7e54c4` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x7e54c4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x7e54c4` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x7e54c4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x7e54c4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x7e54c4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x7e54c4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x7e54c4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x7e54c4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x7e54e4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 740 | `0x7e54e4` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 741 | `0x7e54e4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| PIECE | Concatenate two values into a larger one |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_SUB | Floating-point subtraction |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SUB | Integer subtraction |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT2FLOAT | P-code operation |
| FLOAT_DIV | Floating-point division |
| TRUNC | P-code operation |
| INT_OR | Bitwise OR |
| INT_LEFT | Left bit shift |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fStack_c4 | (register, 0x50a0, 4) | ? | — | 501 | 2339 | 1838 |
| fStack_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 2347 | 2347 | 0 |
| fStack_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 2335 | 2347 | 12 |
| fStack_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 2335 | 2336 | 1 |
| fStack_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 2336 | 2337 | 1 |
| fStack_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 2337 | 2338 | 1 |
| fStack_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 2338 | 2338 | 0 |
| fStack_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 2339 | 2346 | 7 |
| fStack_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 2340 | 2341 | 1 |
| fStack_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 2341 | 2346 | 5 |
| fStack_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 2342 | 2347 | 5 |
| fStack_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 2342 | 2343 | 1 |
| fStack_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 2343 | 2344 | 1 |
| fStack_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 2344 | 2345 | 1 |
| fStack_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 2345 | 2345 | 0 |
| fStack_e8 | (register, 0x5240, 4) | ? | — | 368 | 2287 | 1919 |
| fStack_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 2295 | 2295 | 0 |
| fStack_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 2283 | 2295 | 12 |
| fStack_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 2283 | 2284 | 1 |
| fStack_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 2284 | 2285 | 1 |
| fStack_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 2285 | 2286 | 1 |
| fStack_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 2286 | 2286 | 0 |
| fStack_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 2287 | 2294 | 7 |
| fStack_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 2288 | 2289 | 1 |
| fStack_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 2289 | 2294 | 5 |
| fStack_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 2290 | 2295 | 5 |
| fStack_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 2290 | 2291 | 1 |
| fStack_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 2291 | 2292 | 1 |
| fStack_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 2292 | 2293 | 1 |
| fStack_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 2293 | 2293 | 0 |
| pfVar1 | (unique, 0x24100, 8) | ? | — | 95 | 2831 | 2736 |
| pvVar3 | (register, 0x4000, 8) | ? | — | 577 | 578 | 1 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 771 | 2751 | 1980 |
| pCVar2 | (unique, 0x100005f6, 8) | ? | — | 771 | 2828 | 2057 |
| pCVar2 | (unique, 0x100005fe, 8) | ? | — | 771 | 2829 | 2058 |
| fStack_a0 | (register, 0x5060, 4) | ? | — | 518 | 2391 | 1873 |
| fStack_a0 | (register, 0x5060, 4) | ? | — | 428 | 518 | 90 |
| fStack_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2399 | 2399 | 0 |
| fStack_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2387 | 2399 | 12 |
| fStack_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2387 | 2388 | 1 |
| fStack_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2388 | 2389 | 1 |
| fStack_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2389 | 2390 | 1 |
| fStack_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2390 | 2390 | 0 |
| fStack_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2391 | 2398 | 7 |
| fStack_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2392 | 2393 | 1 |
| fStack_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2393 | 2398 | 5 |
| fStack_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2394 | 2399 | 5 |
| fStack_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2394 | 2395 | 1 |
| fStack_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2395 | 2396 | 1 |
| fStack_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2396 | 2397 | 1 |
| fStack_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2397 | 2397 | 0 |
| fStack_10c | (register, 0x50e0, 4) | ? | — | 480 | 2235 | 1755 |
| fStack_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 2243 | 2243 | 0 |
| fStack_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 2231 | 2243 | 12 |
| fStack_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 2231 | 2232 | 1 |
| fStack_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 2232 | 2233 | 1 |
| fStack_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 2233 | 2234 | 1 |
| fStack_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 2234 | 2234 | 0 |
| fStack_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 2235 | 2242 | 7 |
| fStack_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 2236 | 2237 | 1 |
| fStack_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 2237 | 2242 | 5 |
| fStack_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 2238 | 2243 | 5 |
| fStack_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 2238 | 2239 | 1 |
| fStack_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 2239 | 2240 | 1 |
| fStack_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 2240 | 2241 | 1 |
| fStack_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 2241 | 2241 | 0 |
| fStack_130 | (register, 0x50a0, 4) | ? | — | 444 | 2183 | 1739 |
| fStack_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 2191 | 2191 | 0 |
| fStack_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 2179 | 2191 | 12 |
| fStack_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 2179 | 2180 | 1 |
| fStack_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 2180 | 2181 | 1 |
| fStack_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 2181 | 2182 | 1 |
| fStack_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 2182 | 2182 | 0 |
| fStack_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 2183 | 2190 | 7 |
| fStack_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 2184 | 2185 | 1 |
| fStack_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 2185 | 2190 | 5 |
| fStack_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 2186 | 2191 | 5 |
| fStack_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 2186 | 2187 | 1 |
| fStack_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 2187 | 2188 | 1 |
| fStack_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 2188 | 2189 | 1 |
| fStack_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 2189 | 2189 | 0 |
| local_188 | (register, 0x5000, 4) | ? | — | 704 | 2000 | 1296 |
| local_188 | (stack, 0xfffffffffffffe78, 4) | ? | — | 2009 | 2009 | 0 |
| local_188 | (stack, 0xfffffffffffffe78, 4) | ? | — | 1997 | 2009 | 12 |
| local_188 | (stack, 0xfffffffffffffe78, 4) | ? | — | 1997 | 1998 | 1 |
| local_188 | (stack, 0xfffffffffffffe78, 4) | ? | — | 1998 | 1999 | 1 |
| local_188 | (stack, 0xfffffffffffffe78, 4) | ? | — | 1999 | 1999 | 0 |
| local_188 | (stack, 0xfffffffffffffe78, 4) | ? | — | 423 | 2001 | 1578 |
| local_188 | (stack, 0xfffffffffffffe78, 4) | ? | — | 2001 | 2008 | 7 |
| local_188 | (stack, 0xfffffffffffffe78, 4) | ? | — | 2002 | 2003 | 1 |
| local_188 | (stack, 0xfffffffffffffe78, 4) | ? | — | 2003 | 2008 | 5 |
| local_188 | (stack, 0xfffffffffffffe78, 4) | ? | — | 2004 | 2009 | 5 |
| local_188 | (stack, 0xfffffffffffffe78, 4) | ? | — | 2004 | 2005 | 1 |
| local_188 | (stack, 0xfffffffffffffe78, 4) | ? | — | 2005 | 2006 | 1 |
| local_188 | (stack, 0xfffffffffffffe78, 4) | ? | — | 2006 | 2007 | 1 |
| local_188 | (stack, 0xfffffffffffffe78, 4) | ? | — | 2007 | 2007 | 0 |
| local_168 | (register, 0x5000, 4) | ? | — | 158 | 2075 | 1917 |
| local_168 | (stack, 0xfffffffffffffe98, 4) | ? | — | 2087 | 2087 | 0 |
| local_168 | (stack, 0xfffffffffffffe98, 4) | ? | — | 2086 | 2087 | 1 |
| local_168 | (stack, 0xfffffffffffffe98, 4) | ? | — | 2075 | 2076 | 1 |
| local_168 | (stack, 0xfffffffffffffe98, 4) | ? | — | 2076 | 2077 | 1 |
| local_168 | (stack, 0xfffffffffffffe98, 4) | ? | — | 2077 | 2078 | 1 |
| local_168 | (stack, 0xfffffffffffffe98, 4) | ? | — | 2078 | 2079 | 1 |
| local_168 | (stack, 0xfffffffffffffe98, 4) | ? | — | 2079 | 2086 | 7 |
| local_168 | (stack, 0xfffffffffffffe98, 4) | ? | — | 2080 | 2081 | 1 |
| local_168 | (stack, 0xfffffffffffffe98, 4) | ? | — | 2081 | 2086 | 5 |
| local_168 | (stack, 0xfffffffffffffe98, 4) | ? | — | 2082 | 2087 | 5 |
| local_168 | (stack, 0xfffffffffffffe98, 4) | ? | — | 2082 | 2083 | 1 |
| local_168 | (stack, 0xfffffffffffffe98, 4) | ? | — | 2083 | 2084 | 1 |
| local_168 | (stack, 0xfffffffffffffe98, 4) | ? | — | 2084 | 2085 | 1 |
| local_168 | (stack, 0xfffffffffffffe98, 4) | ? | — | 2085 | 2085 | 0 |
| local_178 | (register, 0x5000, 4) | ? | — | 243 | 2063 | 1820 |
| local_178 | (stack, 0xfffffffffffffe90, 4) | ? | — | 2074 | 2074 | 0 |
| local_178 | (stack, 0xfffffffffffffe90, 4) | ? | — | 2062 | 2074 | 12 |
| local_178 | (stack, 0xfffffffffffffe90, 4) | ? | — | 2062 | 2062 | 0 |
| local_178 | (stack, 0xfffffffffffffe90, 4) | ? | — | 2063 | 2064 | 1 |
| local_178 | (stack, 0xfffffffffffffe90, 4) | ? | — | 2064 | 2065 | 1 |
| local_178 | (stack, 0xfffffffffffffe90, 4) | ? | — | 400 | 2066 | 1666 |
| local_178 | (stack, 0xfffffffffffffe90, 4) | ? | — | 2066 | 2073 | 7 |
| local_178 | (stack, 0xfffffffffffffe90, 4) | ? | — | 2067 | 2068 | 1 |
| local_178 | (stack, 0xfffffffffffffe90, 4) | ? | — | 2068 | 2073 | 5 |
| local_178 | (stack, 0xfffffffffffffe90, 4) | ? | — | 2069 | 2074 | 5 |
| local_178 | (stack, 0xfffffffffffffe90, 4) | ? | — | 2069 | 2070 | 1 |
| local_178 | (stack, 0xfffffffffffffe90, 4) | ? | — | 2070 | 2071 | 1 |
| local_178 | (stack, 0xfffffffffffffe90, 4) | ? | — | 2071 | 2072 | 1 |
| local_178 | (stack, 0xfffffffffffffe90, 4) | ? | — | 2072 | 2072 | 0 |
| local_134 | (register, 0x5080, 4) | ? | — | 439 | 2170 | 1731 |
| local_134 | (stack, 0xfffffffffffffecc, 4) | ? | — | 2178 | 2178 | 0 |
| local_134 | (stack, 0xfffffffffffffecc, 4) | ? | — | 2166 | 2178 | 12 |
| local_134 | (stack, 0xfffffffffffffecc, 4) | ? | — | 2166 | 2167 | 1 |
| local_134 | (stack, 0xfffffffffffffecc, 4) | ? | — | 2167 | 2168 | 1 |
| local_134 | (stack, 0xfffffffffffffecc, 4) | ? | — | 2168 | 2169 | 1 |
| local_134 | (stack, 0xfffffffffffffecc, 4) | ? | — | 2169 | 2169 | 0 |
| local_134 | (stack, 0xfffffffffffffecc, 4) | ? | — | 2170 | 2177 | 7 |
| local_134 | (stack, 0xfffffffffffffecc, 4) | ? | — | 2171 | 2172 | 1 |
| local_134 | (stack, 0xfffffffffffffecc, 4) | ? | — | 2172 | 2177 | 5 |
| local_134 | (stack, 0xfffffffffffffecc, 4) | ? | — | 2173 | 2178 | 5 |
| local_134 | (stack, 0xfffffffffffffecc, 4) | ? | — | 2173 | 2174 | 1 |
| local_134 | (stack, 0xfffffffffffffecc, 4) | ? | — | 2174 | 2175 | 1 |
| local_134 | (stack, 0xfffffffffffffecc, 4) | ? | — | 2175 | 2176 | 1 |
| local_134 | (stack, 0xfffffffffffffecc, 4) | ? | — | 2176 | 2176 | 0 |
| local_158 | (register, 0x5020, 4) | ? | — | 420 | 2144 | 1724 |
| local_158 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 2152 | 2152 | 0 |
| local_158 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 2140 | 2152 | 12 |
| local_158 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 2140 | 2141 | 1 |
| local_158 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 2141 | 2142 | 1 |
| local_158 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 2142 | 2143 | 1 |
| local_158 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 2143 | 2143 | 0 |
| local_158 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 2144 | 2151 | 7 |
| local_158 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 2145 | 2146 | 1 |
| local_158 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 2146 | 2151 | 5 |
| local_158 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 2147 | 2152 | 5 |
| local_158 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 2147 | 2148 | 1 |
| local_158 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 2148 | 2149 | 1 |
| local_158 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 2149 | 2150 | 1 |
| local_158 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 2150 | 2150 | 0 |
| local_110 | (register, 0x50c0, 4) | ? | — | 475 | 2222 | 1747 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 2230 | 2230 | 0 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 2218 | 2230 | 12 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 2218 | 2219 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 2219 | 2220 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 2220 | 2221 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 2221 | 2221 | 0 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 2222 | 2229 | 7 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 2223 | 2224 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 2224 | 2229 | 5 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 2225 | 2230 | 5 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 2225 | 2226 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 2226 | 2227 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 2227 | 2228 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 2228 | 2228 | 0 |
| local_108 | (register, 0x5020, 4) | ? | — | 487 | 2248 | 1761 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 2256 | 2256 | 0 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 2244 | 2256 | 12 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 2244 | 2245 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 2245 | 2246 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 2246 | 2247 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 2247 | 2247 | 0 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 2248 | 2255 | 7 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 2249 | 2250 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 2250 | 2255 | 5 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 2251 | 2256 | 5 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 2251 | 2252 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 2252 | 2253 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 2253 | 2254 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 2254 | 2254 | 0 |
| local_12c | (register, 0x5200, 4) | ? | — | 449 | 2196 | 1747 |
| local_12c | (stack, 0xfffffffffffffed4, 4) | ? | — | 2204 | 2204 | 0 |
| local_12c | (stack, 0xfffffffffffffed4, 4) | ? | — | 2192 | 2204 | 12 |
| local_12c | (stack, 0xfffffffffffffed4, 4) | ? | — | 2192 | 2193 | 1 |
| local_12c | (stack, 0xfffffffffffffed4, 4) | ? | — | 2193 | 2194 | 1 |
| local_12c | (stack, 0xfffffffffffffed4, 4) | ? | — | 2194 | 2195 | 1 |
| local_12c | (stack, 0xfffffffffffffed4, 4) | ? | — | 2195 | 2195 | 0 |
| local_12c | (stack, 0xfffffffffffffed4, 4) | ? | — | 2196 | 2203 | 7 |
| local_12c | (stack, 0xfffffffffffffed4, 4) | ? | — | 2197 | 2198 | 1 |
| local_12c | (stack, 0xfffffffffffffed4, 4) | ? | — | 2198 | 2203 | 5 |
| local_12c | (stack, 0xfffffffffffffed4, 4) | ? | — | 2199 | 2204 | 5 |
| local_12c | (stack, 0xfffffffffffffed4, 4) | ? | — | 2199 | 2200 | 1 |
| local_12c | (stack, 0xfffffffffffffed4, 4) | ? | — | 2200 | 2201 | 1 |
| local_12c | (stack, 0xfffffffffffffed4, 4) | ? | — | 2201 | 2202 | 1 |
| local_12c | (stack, 0xfffffffffffffed4, 4) | ? | — | 2202 | 2202 | 0 |
| local_11c | (stack, 0xfffffffffffffee4, 4) | ? | — | 2217 | 2217 | 0 |
| local_11c | (stack, 0xfffffffffffffee4, 4) | ? | — | 2205 | 2217 | 12 |
| local_11c | (stack, 0xfffffffffffffee4, 4) | ? | — | 2205 | 2206 | 1 |
| local_11c | (stack, 0xfffffffffffffee4, 4) | ? | — | 2206 | 2207 | 1 |
| local_11c | (stack, 0xfffffffffffffee4, 4) | ? | — | 2207 | 2208 | 1 |
| local_11c | (stack, 0xfffffffffffffee4, 4) | ? | — | 2208 | 2208 | 0 |
| local_11c | (stack, 0xfffffffffffffee4, 4) | ? | — | 543 | 2209 | 1666 |
| local_11c | (stack, 0xfffffffffffffee4, 4) | ? | — | 2209 | 2216 | 7 |
| local_11c | (stack, 0xfffffffffffffee4, 4) | ? | — | 2210 | 2211 | 1 |
| local_11c | (stack, 0xfffffffffffffee4, 4) | ? | — | 2211 | 2216 | 5 |
| local_11c | (stack, 0xfffffffffffffee4, 4) | ? | — | 2212 | 2217 | 5 |
| local_11c | (stack, 0xfffffffffffffee4, 4) | ? | — | 2212 | 2213 | 1 |
| local_11c | (stack, 0xfffffffffffffee4, 4) | ? | — | 2213 | 2214 | 1 |
| local_11c | (stack, 0xfffffffffffffee4, 4) | ? | — | 2214 | 2215 | 1 |
| local_11c | (stack, 0xfffffffffffffee4, 4) | ? | — | 2215 | 2215 | 0 |
| local_e4 | (register, 0x5260, 4) | ? | — | 379 | 2300 | 1921 |
| local_e4 | (stack, 0xffffffffffffff1c, 4) | ? | — | 2308 | 2308 | 0 |
| local_e4 | (stack, 0xffffffffffffff1c, 4) | ? | — | 2296 | 2308 | 12 |
| local_e4 | (stack, 0xffffffffffffff1c, 4) | ? | — | 2296 | 2297 | 1 |
| local_e4 | (stack, 0xffffffffffffff1c, 4) | ? | — | 2297 | 2298 | 1 |
| local_e4 | (stack, 0xffffffffffffff1c, 4) | ? | — | 2298 | 2299 | 1 |
| local_e4 | (stack, 0xffffffffffffff1c, 4) | ? | — | 2299 | 2299 | 0 |
| local_e4 | (stack, 0xffffffffffffff1c, 4) | ? | — | 2300 | 2307 | 7 |
| local_e4 | (stack, 0xffffffffffffff1c, 4) | ? | — | 2301 | 2302 | 1 |
| local_e4 | (stack, 0xffffffffffffff1c, 4) | ? | — | 2302 | 2307 | 5 |
| local_e4 | (stack, 0xffffffffffffff1c, 4) | ? | — | 2303 | 2308 | 5 |
| local_e4 | (stack, 0xffffffffffffff1c, 4) | ? | — | 2303 | 2304 | 1 |
| local_e4 | (stack, 0xffffffffffffff1c, 4) | ? | — | 2304 | 2305 | 1 |
| local_e4 | (stack, 0xffffffffffffff1c, 4) | ? | — | 2305 | 2306 | 1 |
| local_e4 | (stack, 0xffffffffffffff1c, 4) | ? | — | 2306 | 2306 | 0 |
| CVar8 | (VARIABLE, 0x0, 12) | ? | — | 276 | 704 | 428 |
| local_d4 | (unique, 0x28400, 4) | ? | — | 465 | 2313 | 1848 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 2321 | 2321 | 0 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 2309 | 2321 | 12 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 2309 | 2310 | 1 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 2310 | 2311 | 1 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 2311 | 2312 | 1 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 2312 | 2312 | 0 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 2313 | 2320 | 7 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 2314 | 2315 | 1 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 2315 | 2320 | 5 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 2316 | 2321 | 5 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 2316 | 2317 | 1 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 2317 | 2318 | 1 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 2318 | 2319 | 1 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 2319 | 2319 | 0 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 2269 | 2269 | 0 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 2257 | 2269 | 12 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 2257 | 2258 | 1 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 2258 | 2259 | 1 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 2259 | 2260 | 1 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 2260 | 2260 | 0 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 545 | 2261 | 1716 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 2261 | 2268 | 7 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 2262 | 2263 | 1 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 2263 | 2268 | 5 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 2264 | 2269 | 5 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 2264 | 2265 | 1 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 2265 | 2266 | 1 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 2266 | 2267 | 1 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 2267 | 2267 | 0 |
| local_ec | (register, 0x5220, 4) | ? | — | 362 | 2274 | 1912 |
| local_ec | (stack, 0xffffffffffffff14, 4) | ? | — | 2282 | 2282 | 0 |
| local_ec | (stack, 0xffffffffffffff14, 4) | ? | — | 2270 | 2282 | 12 |
| local_ec | (stack, 0xffffffffffffff14, 4) | ? | — | 2270 | 2271 | 1 |
| local_ec | (stack, 0xffffffffffffff14, 4) | ? | — | 2271 | 2272 | 1 |
| local_ec | (stack, 0xffffffffffffff14, 4) | ? | — | 2272 | 2273 | 1 |
| local_ec | (stack, 0xffffffffffffff14, 4) | ? | — | 2273 | 2273 | 0 |
| local_ec | (stack, 0xffffffffffffff14, 4) | ? | — | 2274 | 2281 | 7 |
| local_ec | (stack, 0xffffffffffffff14, 4) | ? | — | 2275 | 2276 | 1 |
| local_ec | (stack, 0xffffffffffffff14, 4) | ? | — | 2276 | 2281 | 5 |
| local_ec | (stack, 0xffffffffffffff14, 4) | ? | — | 2277 | 2282 | 5 |
| local_ec | (stack, 0xffffffffffffff14, 4) | ? | — | 2277 | 2278 | 1 |
| local_ec | (stack, 0xffffffffffffff14, 4) | ? | — | 2278 | 2279 | 1 |
| local_ec | (stack, 0xffffffffffffff14, 4) | ? | — | 2279 | 2280 | 1 |
| local_ec | (stack, 0xffffffffffffff14, 4) | ? | — | 2280 | 2280 | 0 |
| fVar5 | (register, 0x5000, 4) | ? | — | 405 | 2860 | 2455 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2373 | 2373 | 0 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2361 | 2373 | 12 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2361 | 2362 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2362 | 2363 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2363 | 2364 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2364 | 2364 | 0 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 549 | 2365 | 1816 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2365 | 2372 | 7 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2366 | 2367 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2367 | 2372 | 5 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2368 | 2373 | 5 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2368 | 2369 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2369 | 2370 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2370 | 2371 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2371 | 2371 | 0 |
| lVar4 | (unique, 0x23700, 8) | ? | — | 594 | 1035 | 441 |
| lVar4 | (register, 0x4098, 8) | ? | — | 594 | 2803 | 2209 |
| lVar4 | (register, 0x4098, 8) | ? | — | 61 | 1035 | 974 |
| local_a4 | (register, 0x5000, 4) | ? | — | 513 | 2378 | 1865 |
| local_a4 | (register, 0x5000, 4) | ? | — | 423 | 513 | 90 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 2386 | 2386 | 0 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 2374 | 2386 | 12 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 2374 | 2375 | 1 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 2375 | 2376 | 1 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 2376 | 2377 | 1 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 2377 | 2377 | 0 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 2378 | 2385 | 7 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 2379 | 2380 | 1 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 2380 | 2385 | 5 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 2381 | 2386 | 5 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 2381 | 2382 | 1 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 2382 | 2383 | 1 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 2383 | 2384 | 1 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 2384 | 2384 | 0 |
| fVar7 | (register, 0x5120, 4) | ? | — | 254 | 400 | 146 |
| local_c8 | (register, 0x5080, 4) | ? | — | 496 | 2326 | 1830 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 2334 | 2334 | 0 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 2322 | 2334 | 12 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 2322 | 2323 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 2323 | 2324 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 2324 | 2325 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 2325 | 2325 | 0 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 2326 | 2333 | 7 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 2327 | 2328 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 2328 | 2333 | 5 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 2329 | 2334 | 5 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 2329 | 2330 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 2330 | 2331 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 2331 | 2332 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 2332 | 2332 | 0 |
| fVar6 | (register, 0x5020, 4) | ? | — | 373 | 2853 | 2480 |
| fVar6 | (register, 0x5020, 4) | ? | — | 385 | 419 | 34 |
| local_c0 | (register, 0x5200, 4) | ? | — | 508 | 2352 | 1844 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 2360 | 2360 | 0 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 2348 | 2360 | 12 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 2348 | 2349 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 2349 | 2350 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 2350 | 2351 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 2351 | 2351 | 0 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 2352 | 2359 | 7 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 2353 | 2354 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 2354 | 2359 | 5 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 2355 | 2360 | 5 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 2355 | 2356 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 2356 | 2357 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 2357 | 2358 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 2358 | 2358 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2438 | 2823 | 385 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2426 | 2438 | 12 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2426 | 2427 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2427 | 2428 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2428 | 2429 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2429 | 2430 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2430 | 2437 | 7 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2431 | 2432 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2432 | 2437 | 5 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2433 | 2438 | 5 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2433 | 2434 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2434 | 2435 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2435 | 2436 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2436 | 2436 | 0 |
| local_9c | (register, 0x5040, 4) | ? | — | 523 | 2404 | 1881 |
| local_9c | (register, 0x5040, 4) | ? | — | 433 | 523 | 90 |
| local_9c | (register, 0x5040, 4) | ? | — | 410 | 433 | 23 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 2412 | 2412 | 0 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 2400 | 2412 | 12 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 2400 | 2401 | 1 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 2401 | 2402 | 1 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 2402 | 2403 | 1 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 2403 | 2403 | 0 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 2404 | 2411 | 7 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 2405 | 2406 | 1 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 2406 | 2411 | 5 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 2407 | 2412 | 5 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 2407 | 2408 | 1 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 2408 | 2409 | 1 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 2409 | 2410 | 1 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 2410 | 2410 | 0 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 2425 | 2425 | 0 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 2413 | 2425 | 12 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 2413 | 2414 | 1 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 2414 | 2415 | 1 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 2415 | 2416 | 1 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 2416 | 2416 | 0 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 551 | 2417 | 1866 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 2417 | 2424 | 7 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 2418 | 2419 | 1 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 2419 | 2424 | 5 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 2420 | 2425 | 5 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 2420 | 2421 | 1 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 2421 | 2422 | 1 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 2422 | 2423 | 1 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 2423 | 2423 | 0 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fStack_c4 | (stack, 0xffffffffffffff3c, 4) | 0x7e52d0 | INDIRECT@0x7e5318, MULTIEQUAL@0x7e548c |
| fStack_c4 | (stack, 0xffffffffffffff3c, 4) | 0x7e548c | MULTIEQUAL@0x7e52d0, INDIRECT@0x7e54a0 |
| fStack_e8 | (stack, 0xffffffffffffff18, 4) | 0x7e52d0 | INDIRECT@0x7e5318, MULTIEQUAL@0x7e548c |
| fStack_e8 | (stack, 0xffffffffffffff18, 4) | 0x7e548c | MULTIEQUAL@0x7e52d0, INDIRECT@0x7e54a0 |
| pCVar2 | (unique, 0x3b500, 8) | 0x7e52f4 | PTRSUB@0x7e52f8, PTRSUB@0x7e52f8, PTRSUB@0x7e52fc |
| fStack_a0 | (stack, 0xffffffffffffff60, 4) | 0x7e52d0 | INDIRECT@0x7e5318, MULTIEQUAL@0x7e548c |
| fStack_a0 | (stack, 0xffffffffffffff60, 4) | 0x7e548c | MULTIEQUAL@0x7e52d0, INDIRECT@0x7e54a0 |
| fStack_10c | (stack, 0xfffffffffffffef4, 4) | 0x7e52d0 | INDIRECT@0x7e5318, MULTIEQUAL@0x7e548c |
| fStack_10c | (stack, 0xfffffffffffffef4, 4) | 0x7e548c | MULTIEQUAL@0x7e52d0, INDIRECT@0x7e54a0 |
| fStack_130 | (stack, 0xfffffffffffffed0, 4) | 0x7e52d0 | INDIRECT@0x7e5318, MULTIEQUAL@0x7e548c |
| fStack_130 | (stack, 0xfffffffffffffed0, 4) | 0x7e548c | MULTIEQUAL@0x7e52d0, INDIRECT@0x7e54a0 |
| local_188 | (stack, 0xfffffffffffffe78, 4) | 0x7e52d0 | INDIRECT@0x7e5318, MULTIEQUAL@0x7e548c |
| local_188 | (stack, 0xfffffffffffffe78, 4) | 0x7e548c | MULTIEQUAL@0x7e52d0, INDIRECT@0x7e54a0 |
| local_168 | (stack, 0xfffffffffffffe98, 4) | 0x7e52d0 | MULTIEQUAL@0x7e548c |
| local_168 | (stack, 0xfffffffffffffe98, 4) | 0x7e548c | MULTIEQUAL@0x7e52d0, INDIRECT@0x7e54a0 |
| local_178 | (stack, 0xfffffffffffffe90, 4) | 0x7e52d0 | INDIRECT@0x7e5318, MULTIEQUAL@0x7e548c |
| local_178 | (stack, 0xfffffffffffffe90, 4) | 0x7e548c | MULTIEQUAL@0x7e52d0, INDIRECT@0x7e54a0 |
| local_134 | (stack, 0xfffffffffffffecc, 4) | 0x7e52d0 | INDIRECT@0x7e5318, MULTIEQUAL@0x7e548c |
| local_134 | (stack, 0xfffffffffffffecc, 4) | 0x7e548c | MULTIEQUAL@0x7e52d0, INDIRECT@0x7e54a0 |
| local_158 | (stack, 0xfffffffffffffeb0, 4) | 0x7e52d0 | INDIRECT@0x7e5318, MULTIEQUAL@0x7e548c |
| local_158 | (stack, 0xfffffffffffffeb0, 4) | 0x7e548c | MULTIEQUAL@0x7e52d0, INDIRECT@0x7e54a0 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | 0x7e52d0 | INDIRECT@0x7e5318, MULTIEQUAL@0x7e548c |
| local_110 | (stack, 0xfffffffffffffef0, 4) | 0x7e548c | MULTIEQUAL@0x7e52d0, INDIRECT@0x7e54a0 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | 0x7e52d0 | INDIRECT@0x7e5318, MULTIEQUAL@0x7e548c |
| local_108 | (stack, 0xfffffffffffffef8, 4) | 0x7e548c | MULTIEQUAL@0x7e52d0, INDIRECT@0x7e54a0 |
| local_12c | (stack, 0xfffffffffffffed4, 4) | 0x7e52d0 | INDIRECT@0x7e5318, MULTIEQUAL@0x7e548c |
| local_12c | (stack, 0xfffffffffffffed4, 4) | 0x7e548c | MULTIEQUAL@0x7e52d0, INDIRECT@0x7e54a0 |
| local_11c | (stack, 0xfffffffffffffee4, 4) | 0x7e52d0 | INDIRECT@0x7e5318, MULTIEQUAL@0x7e548c |
| local_11c | (stack, 0xfffffffffffffee4, 4) | 0x7e548c | MULTIEQUAL@0x7e52d0, INDIRECT@0x7e54a0 |
| local_e4 | (stack, 0xffffffffffffff1c, 4) | 0x7e52d0 | INDIRECT@0x7e5318, MULTIEQUAL@0x7e548c |
| local_e4 | (stack, 0xffffffffffffff1c, 4) | 0x7e548c | MULTIEQUAL@0x7e52d0, INDIRECT@0x7e54a0 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | 0x7e52d0 | INDIRECT@0x7e5318, MULTIEQUAL@0x7e548c |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | 0x7e548c | MULTIEQUAL@0x7e52d0, INDIRECT@0x7e54a0 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | 0x7e52d0 | INDIRECT@0x7e5318, MULTIEQUAL@0x7e548c |
| local_f8 | (stack, 0xffffffffffffff08, 4) | 0x7e548c | MULTIEQUAL@0x7e52d0, INDIRECT@0x7e54a0 |
| local_ec | (stack, 0xffffffffffffff14, 4) | 0x7e52d0 | INDIRECT@0x7e5318, MULTIEQUAL@0x7e548c |
| local_ec | (stack, 0xffffffffffffff14, 4) | 0x7e548c | MULTIEQUAL@0x7e52d0, INDIRECT@0x7e54a0 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x7e52d0 | INDIRECT@0x7e5318, MULTIEQUAL@0x7e548c |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x7e548c | MULTIEQUAL@0x7e52d0, INDIRECT@0x7e54a0 |
| lVar4 | (register, 0x4098, 8) | 0x7e52d0 | INT_ADD@0x7e52d0, PTRADD@0x7e52d4, INT_ADD@0x7e52e4, INT_ADD@0x7e52e8, INT_ADD@0x7e531c... |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | 0x7e52d0 | INDIRECT@0x7e5318, MULTIEQUAL@0x7e548c |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | 0x7e548c | MULTIEQUAL@0x7e52d0, INDIRECT@0x7e54a0 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x7e52d0 | INDIRECT@0x7e5318, MULTIEQUAL@0x7e548c |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x7e548c | MULTIEQUAL@0x7e52d0, INDIRECT@0x7e54a0 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x7e52d0 | INDIRECT@0x7e5318, MULTIEQUAL@0x7e548c |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x7e548c | MULTIEQUAL@0x7e52d0, INDIRECT@0x7e54a0 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x7e52d0 | INDIRECT@0x7e5318, MULTIEQUAL@0x7e548c |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x7e548c | MULTIEQUAL@0x7e52d0, INDIRECT@0x7e54a0 |
| local_9c | (stack, 0xffffffffffffff64, 4) | 0x7e52d0 | INDIRECT@0x7e5318, MULTIEQUAL@0x7e548c |
| local_9c | (stack, 0xffffffffffffff64, 4) | 0x7e548c | MULTIEQUAL@0x7e52d0, INDIRECT@0x7e54a0 |
| local_8c | (stack, 0xffffffffffffff74, 4) | 0x7e52d0 | INDIRECT@0x7e5318, MULTIEQUAL@0x7e548c |
| local_8c | (stack, 0xffffffffffffff74, 4) | 0x7e548c | MULTIEQUAL@0x7e52d0, INDIRECT@0x7e54a0 |

### SSA Def-Use Graph

Nodes: 391 | Edges: 838

## Decompiler AST

Nodes: 1493 | Edges: 1492

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7e5274 | — |
| block_1 | BlockNode | B1 | 0x7e52d0 | — |
| block_2 | BlockNode | B2 | 0x7e52dc | — |
| block_3 | BlockNode | B3 | 0x7e52f4 | — |
| block_4 | BlockNode | B4 | 0x7e52f4 | — |
| block_5 | BlockNode | B5 | 0x7e5478 | — |
| block_6 | BlockNode | B6 | 0x7e548c | — |
| block_7 | BlockNode | B7 | 0x7e5498 | — |
| stmt_0 | StmtNode | assignment | 0x7e52bc | 0 |
| expr_1 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7e52c8 | 1 |
| expr_3 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff96, 2), (stack, 0xffff... | — | — |
| stmt_4 | StmtNode | assignment | 0x7e52c8 | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffff92, 6) (stack, 0xffffffffffffff94, 4), (stack, 0xffff... | — | — |
| stmt_6 | StmtNode | assignment | 0x7e52c8 | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff92, 6), (stack, 0xffff... | — | — |
| stmt_8 | StmtNode | assignment | 0x7e52c8 | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffff90, 2) (const, 0x3, 2) | — | — |
| stmt_10 | StmtNode | assignment | 0x7e52c8 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffff92, 2) (const, 0x3, 2) | — | — |
| stmt_12 | StmtNode | assignment | 0x7e52c8 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffff94, 2) (const, 0x2, 2) | — | — |
| stmt_14 | StmtNode | assignment | 0x7e52c8 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffff96, 2) (const, 0x5, 2) | — | — |
| stmt_16 | StmtNode | assignment | 0x7e52cc | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8e, 2), (stack, 0xffff... | — | — |
| stmt_18 | StmtNode | assignment | 0x7e52cc | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffff8a, 6) (stack, 0xffffffffffffff8c, 4), (stack, 0xffff... | — | — |
| stmt_20 | StmtNode | assignment | 0x7e52cc | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff8a, 6), (stack, 0xffff... | — | — |
| stmt_22 | StmtNode | assignment | 0x7e52cc | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffff88, 2) (const, 0x0, 2) | — | — |
| stmt_24 | StmtNode | assignment | 0x7e52cc | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffff8a, 2) (const, 0x3, 2) | — | — |
| stmt_26 | StmtNode | assignment | 0x7e52cc | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffff8c, 2) (const, 0x0, 2) | — | — |
| stmt_28 | StmtNode | assignment | 0x7e52cc | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffff8e, 2) (const, 0x2, 2) | — | — |
| stmt_30 | StmtNode | assignment | 0x7e52cc | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff86, 2), (stack, 0xffff... | — | — |
| stmt_32 | StmtNode | assignment | 0x7e52cc | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffff82, 6) (stack, 0xffffffffffffff84, 4), (stack, 0xffff... | — | — |
| stmt_34 | StmtNode | assignment | 0x7e52cc | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff82, 6), (stack, 0xffff... | — | — |
| stmt_36 | StmtNode | assignment | 0x7e52cc | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffff80, 2) (const, 0x4, 2) | — | — |
| stmt_38 | StmtNode | assignment | 0x7e52cc | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffff82, 2) (const, 0x1, 2) | — | — |
| stmt_40 | StmtNode | assignment | 0x7e52cc | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffff84, 2) (const, 0x3, 2) | — | — |
| stmt_42 | StmtNode | assignment | 0x7e52cc | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffff86, 2) (const, 0x1, 2) | — | — |
| stmt_44 | StmtNode | assignment | 0x7e52d0 | 22 |
| expr_45 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (unique, 0x23700, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7e52d0 | 23 |
| expr_47 | ExprNode | (stack, 0xfffffffffffffe78, 4) (stack, 0xfffffffffffffe78, 4), (stack, 0xffff... | — | — |
| stmt_48 | StmtNode | assignment | 0x7e52d0 | 24 |
| expr_49 | ExprNode | (stack, 0xfffffffffffffe7c, 4) (stack, 0xfffffffffffffe7c, 4), (stack, 0xffff... | — | — |
| stmt_50 | StmtNode | assignment | 0x7e52d0 | 25 |
| expr_51 | ExprNode | (stack, 0xfffffffffffffe80, 4) (stack, 0xfffffffffffffe80, 4), (stack, 0xffff... | — | — |
| stmt_52 | StmtNode | assignment | 0x7e52d0 | 26 |
| expr_53 | ExprNode | (stack, 0xfffffffffffffe88, 4) (stack, 0xfffffffffffffe88, 4), (stack, 0xffff... | — | — |
| stmt_54 | StmtNode | assignment | 0x7e52d0 | 27 |
| expr_55 | ExprNode | (stack, 0xfffffffffffffe8c, 4) (stack, 0xfffffffffffffe8c, 4), (stack, 0xffff... | — | — |
| stmt_56 | StmtNode | assignment | 0x7e52d0 | 28 |
| expr_57 | ExprNode | (stack, 0xfffffffffffffe90, 4) (stack, 0xfffffffffffffe90, 4), (stack, 0xffff... | — | — |
| stmt_58 | StmtNode | assignment | 0x7e52d0 | 29 |
| expr_59 | ExprNode | (stack, 0xfffffffffffffe98, 4) (stack, 0xfffffffffffffe98, 4), (stack, 0xffff... | — | — |
| stmt_60 | StmtNode | assignment | 0x7e52d0 | 30 |
| expr_61 | ExprNode | (stack, 0xfffffffffffffe9c, 4) (stack, 0xfffffffffffffe9c, 4), (stack, 0xffff... | — | — |
| stmt_62 | StmtNode | assignment | 0x7e52d0 | 31 |
| expr_63 | ExprNode | (stack, 0xfffffffffffffea0, 4) (stack, 0xfffffffffffffea0, 4), (stack, 0xffff... | — | — |
| stmt_64 | StmtNode | assignment | 0x7e52d0 | 32 |
| expr_65 | ExprNode | (stack, 0xfffffffffffffea8, 4) (stack, 0xfffffffffffffea8, 4), (stack, 0xffff... | — | — |
| stmt_66 | StmtNode | assignment | 0x7e52d0 | 33 |
| expr_67 | ExprNode | (stack, 0xfffffffffffffeac, 4) (stack, 0xfffffffffffffeac, 4), (stack, 0xffff... | — | — |
| stmt_68 | StmtNode | assignment | 0x7e52d0 | 34 |
| expr_69 | ExprNode | (stack, 0xfffffffffffffeb0, 4) (stack, 0xfffffffffffffeb0, 4), (stack, 0xffff... | — | — |
| stmt_70 | StmtNode | assignment | 0x7e52d0 | 35 |
| expr_71 | ExprNode | (stack, 0xfffffffffffffec0, 4) (stack, 0xfffffffffffffec0, 4), (stack, 0xffff... | — | — |
| stmt_72 | StmtNode | assignment | 0x7e52d0 | 36 |
| expr_73 | ExprNode | (stack, 0xfffffffffffffecc, 4) (stack, 0xfffffffffffffecc, 4), (stack, 0xffff... | — | — |
| stmt_74 | StmtNode | assignment | 0x7e52d0 | 37 |
| expr_75 | ExprNode | (stack, 0xfffffffffffffed0, 4) (stack, 0xfffffffffffffed0, 4), (stack, 0xffff... | — | — |
| stmt_76 | StmtNode | assignment | 0x7e52d0 | 38 |
| expr_77 | ExprNode | (stack, 0xfffffffffffffed4, 4) (stack, 0xfffffffffffffed4, 4), (stack, 0xffff... | — | — |
| stmt_78 | StmtNode | assignment | 0x7e52d0 | 39 |
| expr_79 | ExprNode | (stack, 0xfffffffffffffee4, 4) (stack, 0xfffffffffffffee4, 4), (stack, 0xffff... | — | — |
| stmt_80 | StmtNode | assignment | 0x7e52d0 | 40 |
| expr_81 | ExprNode | (stack, 0xfffffffffffffef0, 4) (stack, 0xfffffffffffffef0, 4), (stack, 0xffff... | — | — |
| stmt_82 | StmtNode | assignment | 0x7e52d0 | 41 |
| expr_83 | ExprNode | (stack, 0xfffffffffffffef4, 4) (stack, 0xfffffffffffffef4, 4), (stack, 0xffff... | — | — |
| stmt_84 | StmtNode | assignment | 0x7e52d0 | 42 |
| expr_85 | ExprNode | (stack, 0xfffffffffffffef8, 4) (stack, 0xfffffffffffffef8, 4), (stack, 0xffff... | — | — |
| stmt_86 | StmtNode | assignment | 0x7e52d0 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (stack, 0xffff... | — | — |
| stmt_88 | StmtNode | assignment | 0x7e52d0 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffff14, 4) (stack, 0xffffffffffffff14, 4), (stack, 0xffff... | — | — |
| stmt_90 | StmtNode | assignment | 0x7e52d0 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (stack, 0xffff... | — | — |
| stmt_92 | StmtNode | assignment | 0x7e52d0 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffff1c, 4) (stack, 0xffffffffffffff1c, 4), (stack, 0xffff... | — | — |
| stmt_94 | StmtNode | assignment | 0x7e52d0 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffff2c, 4) (stack, 0xffffffffffffff2c, 4), (stack, 0xffff... | — | — |
| stmt_96 | StmtNode | assignment | 0x7e52d0 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (stack, 0xffff... | — | — |
| stmt_98 | StmtNode | assignment | 0x7e52d0 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffff3c, 4) (stack, 0xffffffffffffff3c, 4), (stack, 0xffff... | — | — |
| stmt_100 | StmtNode | assignment | 0x7e52d0 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (stack, 0xffff... | — | — |
| stmt_102 | StmtNode | assignment | 0x7e52d0 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (stack, 0xffff... | — | — |
| stmt_104 | StmtNode | assignment | 0x7e52d0 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (stack, 0xffff... | — | — |
| stmt_106 | StmtNode | assignment | 0x7e52d0 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (stack, 0xffff... | — | — |
| stmt_108 | StmtNode | assignment | 0x7e52d0 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (stack, 0xffff... | — | — |
| stmt_110 | StmtNode | assignment | 0x7e52d0 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (stack, 0xffff... | — | — |
| stmt_112 | StmtNode | assignment | 0x7e52d0 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (stack, 0xffff... | — | — |
| stmt_114 | StmtNode | assignment | 0x7e52d0 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (stack, 0xffff... | — | — |
| stmt_116 | StmtNode | assignment | 0x7e52d0 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (stack, 0xffff... | — | — |
| stmt_118 | StmtNode | assignment | 0x7e52d0 | 59 |
| expr_119 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x7e52d0 | 60 |
| expr_121 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7e52d0 | 61 |
| expr_123 | ExprNode | (unique, 0x100000be, 8) (const, 0x0, 8), (const, 0xdfa500, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x7e52d0 | 62 |
| expr_125 | ExprNode | (unique, 0x100001b6, 8) (unique, 0x100000be, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x7e52d0 | 63 |
| expr_127 | ExprNode | (unique, 0x100003e6, 8) (unique, 0x100001b6, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x7e52d0 | 64 |
| expr_129 | ExprNode | (unique, 0x100004c6, 8) (unique, 0x100003e6, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x7e52d0 | 65 |
| expr_131 | ExprNode | (unique, 0x1000060e, 8) (unique, 0x10000606, 8), (register, 0x4098, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x7e52d0 | 66 |
| expr_133 | ExprNode | (unique, 0x10000606, 8) (unique, 0x100004c6, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x7e52d0 | 67 |
| expr_135 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000060e, 8) | — | — |
| stmt_136 | StmtNode | load | 0x7e52d4 | 68 |
| expr_137 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x7e52d4 | 69 |
| expr_139 | ExprNode | (unique, 0x10000166, 8) (const, 0x0, 8), (const, 0xdfa500, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x7e52d4 | 70 |
| expr_141 | ExprNode | (unique, 0x100002a6, 8) (unique, 0x10000166, 8), (const, 0x18, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x7e52d4 | 71 |
| expr_143 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002a6, 8), (register, 0x4098, 8), (const, 0... | — | — |
| stmt_144 | StmtNode | assignment | 0x7e52d8 | 72 |
| expr_145 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_146 | StmtNode | branch | 0x7e52d8 | 73 |
| expr_147 | ExprNode | None (ram, 0x7e548c, 1), (unique, 0x31500, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x7e52e0 | 74 |
| expr_149 | ExprNode | (unique, 0x100000b6, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x7e52e0 | 75 |
| expr_151 | ExprNode | (unique, 0x100001ce, 8) (unique, 0x100000b6, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x7e52e0 | 76 |
| expr_153 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001ce, 8), (const, 0x8, 8) | — | — |
| stmt_154 | StmtNode | load | 0x7e52e4 | 77 |
| expr_155 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_156 | StmtNode | load | 0x7e52e4 | 78 |
| expr_157 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x7e52e4 | 79 |
| expr_159 | ExprNode | (unique, 0x100000c6, 8) (const, 0x0, 8), (const, 0xdfa500, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x7e52e4 | 80 |
| expr_161 | ExprNode | (unique, 0x100002b6, 8) (unique, 0x100000c6, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x7e52e4 | 81 |
| expr_163 | ExprNode | (unique, 0x100003fe, 8) (unique, 0x100002b6, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x7e52e4 | 82 |
| expr_165 | ExprNode | (unique, 0x100004de, 8) (unique, 0x100003fe, 8), (const, 0x4, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x7e52e4 | 83 |
| expr_167 | ExprNode | (unique, 0x1000061e, 8) (unique, 0x10000616, 8), (register, 0x4098, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x7e52e4 | 84 |
| expr_169 | ExprNode | (unique, 0x10000616, 8) (unique, 0x100004de, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x7e52e4 | 85 |
| expr_171 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000061e, 8) | — | — |
| stmt_172 | StmtNode | load | 0x7e52e8 | 86 |
| expr_173 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x7e52e8 | 87 |
| expr_175 | ExprNode | (unique, 0x100000e6, 8) (const, 0x0, 8), (const, 0xdfa500, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x7e52e8 | 88 |
| expr_177 | ExprNode | (unique, 0x100002c6, 8) (unique, 0x100000e6, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x7e52e8 | 89 |
| expr_179 | ExprNode | (unique, 0x1000040e, 8) (unique, 0x100002c6, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x7e52e8 | 90 |
| expr_181 | ExprNode | (unique, 0x100004f6, 8) (unique, 0x1000040e, 8), (const, 0x8, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x7e52e8 | 91 |
| expr_183 | ExprNode | (unique, 0x1000062e, 8) (unique, 0x10000626, 8), (register, 0x4098, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x7e52e8 | 92 |
| expr_185 | ExprNode | (unique, 0x10000626, 8) (unique, 0x100004f6, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x7e52e8 | 93 |
| expr_187 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000062e, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x7e52ec | 94 |
| expr_189 | ExprNode | (unique, 0x23700, 8) (ram, 0xcba8e8, 8), (const, 0x30, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x7e52f0 | 95 |
| expr_191 | ExprNode | (register, 0x108, 1) (ram, 0xcba8e8, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | branch | 0x7e52f4 | 96 |
| expr_193 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x7e52f4 | 97 |
| expr_195 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100005f6, 8), (unique, 0x100005fe, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x7e52f4 | 98 |
| expr_197 | ExprNode | (unique, 0x100005f6, 8) (unique, 0x23700, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x7e52f4 | 99 |
| expr_199 | ExprNode | (unique, 0x100005fe, 8) (unique, 0x10000636, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x7e52f4 | 100 |
| expr_201 | ExprNode | (unique, 0x10000636, 8) (unique, 0x23700, 8) | — | — |
| stmt_202 | StmtNode | load | 0x7e52f8 | 101 |
| expr_203 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x100005de, 8) | — | — |
| stmt_204 | StmtNode | load | 0x7e52f8 | 102 |
| expr_205 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x7e52f8 | 103 |
| expr_207 | ExprNode | (unique, 0x1000041e, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x7e52f8 | 104 |
| expr_209 | ExprNode | (unique, 0x10000426, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x7e52f8 | 105 |
| expr_211 | ExprNode | (unique, 0x10000506, 8) (unique, 0x1000041e, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x7e52f8 | 106 |
| expr_213 | ExprNode | (unique, 0x1000050e, 8) (unique, 0x10000426, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x7e52f8 | 107 |
| expr_215 | ExprNode | (unique, 0x100005de, 8) (unique, 0x10000506, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x7e52f8 | 108 |
| expr_217 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000050e, 8), (const, 0x4, 8) | — | — |
| stmt_218 | StmtNode | load | 0x7e52fc | 109 |
| expr_219 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x7e52fc | 110 |
| expr_221 | ExprNode | (unique, 0x10000436, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x7e52fc | 111 |
| expr_223 | ExprNode | (unique, 0x1000051e, 8) (unique, 0x10000436, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x7e52fc | 112 |
| expr_225 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000051e, 8), (const, 0x8, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x7e5300 | 113 |
| expr_227 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x7e5304 | 114 |
| expr_229 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x7e5308 | 115 |
| expr_231 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5080, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x7e530c | 116 |
| expr_233 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x50a0, 4) | — | — |
| stmt_234 | StmtNode | call | 0x7e5318 | 117 |
| expr_235 | ExprNode | None (ram, 0x32b8a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x7e5318 | 118 |
| expr_237 | ExprNode | (stack, 0xfffffffffffffe78, 4) (stack, 0xfffffffffffffe78, 4), (const, 0xb4, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x7e5318 | 119 |
| expr_239 | ExprNode | (stack, 0xfffffffffffffe7c, 4) (stack, 0xfffffffffffffe7c, 4), (const, 0xb4, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x7e5318 | 120 |
| expr_241 | ExprNode | (stack, 0xfffffffffffffe80, 4) (stack, 0xfffffffffffffe80, 4), (const, 0xb4, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x7e5318 | 121 |
| expr_243 | ExprNode | (stack, 0xfffffffffffffe88, 4) (stack, 0xfffffffffffffe88, 4), (const, 0xb4, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x7e5318 | 122 |
| expr_245 | ExprNode | (stack, 0xfffffffffffffe8c, 4) (stack, 0xfffffffffffffe8c, 4), (const, 0xb4, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x7e5318 | 123 |
| expr_247 | ExprNode | (stack, 0xfffffffffffffe90, 4) (stack, 0xfffffffffffffe90, 4), (const, 0xb4, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x7e5318 | 124 |
| expr_249 | ExprNode | (stack, 0xfffffffffffffe98, 4) (register, 0x5000, 4), (const, 0xb4, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x7e5318 | 125 |
| expr_251 | ExprNode | (stack, 0xfffffffffffffe9c, 4) (register, 0x5020, 4), (const, 0xb4, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x7e5318 | 126 |
| expr_253 | ExprNode | (stack, 0xfffffffffffffea0, 4) (register, 0x5040, 4), (const, 0xb4, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x7e5318 | 127 |
| expr_255 | ExprNode | (stack, 0xfffffffffffffea8, 4) (stack, 0xfffffffffffffea8, 4), (const, 0xb4, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x7e5318 | 128 |
| expr_257 | ExprNode | (stack, 0xfffffffffffffeac, 4) (stack, 0xfffffffffffffeac, 4), (const, 0xb4, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x7e5318 | 129 |
| expr_259 | ExprNode | (stack, 0xfffffffffffffeb0, 4) (stack, 0xfffffffffffffeb0, 4), (const, 0xb4, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x7e5318 | 130 |
| expr_261 | ExprNode | (stack, 0xfffffffffffffec0, 4) (stack, 0xfffffffffffffec0, 4), (const, 0xb4, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x7e5318 | 131 |
| expr_263 | ExprNode | (stack, 0xfffffffffffffecc, 4) (stack, 0xfffffffffffffecc, 4), (const, 0xb4, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x7e5318 | 132 |
| expr_265 | ExprNode | (stack, 0xfffffffffffffed0, 4) (stack, 0xfffffffffffffed0, 4), (const, 0xb4, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x7e5318 | 133 |
| expr_267 | ExprNode | (stack, 0xfffffffffffffed4, 4) (stack, 0xfffffffffffffed4, 4), (const, 0xb4, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x7e5318 | 134 |
| expr_269 | ExprNode | (stack, 0xfffffffffffffee4, 4) (stack, 0xfffffffffffffee4, 4), (const, 0xb4, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x7e5318 | 135 |
| expr_271 | ExprNode | (stack, 0xfffffffffffffef0, 4) (stack, 0xfffffffffffffef0, 4), (const, 0xb4, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x7e5318 | 136 |
| expr_273 | ExprNode | (stack, 0xfffffffffffffef4, 4) (stack, 0xfffffffffffffef4, 4), (const, 0xb4, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x7e5318 | 137 |
| expr_275 | ExprNode | (stack, 0xfffffffffffffef8, 4) (stack, 0xfffffffffffffef8, 4), (const, 0xb4, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x7e5318 | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (const, 0xb4, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x7e5318 | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffff14, 4) (stack, 0xffffffffffffff14, 4), (const, 0xb4, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x7e5318 | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0xb4, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x7e5318 | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffff1c, 4) (stack, 0xffffffffffffff1c, 4), (const, 0xb4, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x7e5318 | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffff2c, 4) (stack, 0xffffffffffffff2c, 4), (const, 0xb4, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x7e5318 | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0xb4, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x7e5318 | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffff3c, 4) (stack, 0xffffffffffffff3c, 4), (const, 0xb4, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x7e5318 | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0xb4, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x7e5318 | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0xb4, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x7e5318 | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0xb4, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x7e5318 | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0xb4, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x7e5318 | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0xb4, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x7e5318 | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0xb4, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x7e5318 | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0xb4, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x7e5318 | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0xb4, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x7e5318 | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0xb4, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x7e5318 | 154 |
| expr_309 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xb4, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x7e5318 | 155 |
| expr_311 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xb4, 4) | — | — |
| stmt_312 | StmtNode | load | 0x7e531c | 156 |
| expr_313 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_314 | StmtNode | load | 0x7e531c | 157 |
| expr_315 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x7e531c | 158 |
| expr_317 | ExprNode | (unique, 0x100000f6, 8) (const, 0x0, 8), (const, 0xdfa500, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x7e531c | 159 |
| expr_319 | ExprNode | (unique, 0x10000106, 8) (const, 0x0, 8), (const, 0xdfa500, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x7e531c | 160 |
| expr_321 | ExprNode | (unique, 0x100002d6, 8) (unique, 0x100000f6, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x7e531c | 161 |
| expr_323 | ExprNode | (unique, 0x100002ee, 8) (unique, 0x10000106, 8), (const, 0xc, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x7e531c | 162 |
| expr_325 | ExprNode | (unique, 0x10000446, 8) (unique, 0x100002d6, 8), (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x7e531c | 163 |
| expr_327 | ExprNode | (unique, 0x10000456, 8) (unique, 0x100002ee, 8), (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x7e531c | 164 |
| expr_329 | ExprNode | (unique, 0x10000536, 8) (unique, 0x10000446, 8), (const, 0x8, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x7e531c | 165 |
| expr_331 | ExprNode | (unique, 0x10000646, 8) (unique, 0x1000063e, 8), (register, 0x4098, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x7e531c | 166 |
| expr_333 | ExprNode | (unique, 0x10000546, 8) (unique, 0x10000456, 8), (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x7e531c | 167 |
| expr_335 | ExprNode | (unique, 0x10000656, 8) (unique, 0x1000064e, 8), (register, 0x4098, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x7e531c | 168 |
| expr_337 | ExprNode | (unique, 0x1000063e, 8) (unique, 0x10000536, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x7e531c | 169 |
| expr_339 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000646, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x7e531c | 170 |
| expr_341 | ExprNode | (unique, 0x1000064e, 8) (unique, 0x10000546, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x7e531c | 171 |
| expr_343 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000656, 8) | — | — |
| stmt_344 | StmtNode | load | 0x7e5320 | 172 |
| expr_345 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_346 | StmtNode | load | 0x7e5320 | 173 |
| expr_347 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x7e5320 | 174 |
| expr_349 | ExprNode | (unique, 0x100000d6, 8) (const, 0x0, 8), (const, 0xdfa500, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x7e5320 | 175 |
| expr_351 | ExprNode | (unique, 0x100002fe, 8) (unique, 0x100000d6, 8), (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x7e5320 | 176 |
| expr_353 | ExprNode | (unique, 0x10000466, 8) (unique, 0x100002fe, 8), (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x7e5320 | 177 |
| expr_355 | ExprNode | (unique, 0x1000055e, 8) (unique, 0x10000466, 8), (const, 0x4, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x7e5320 | 178 |
| expr_357 | ExprNode | (unique, 0x10000666, 8) (unique, 0x1000065e, 8), (register, 0x4098, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x7e5320 | 179 |
| expr_359 | ExprNode | (unique, 0x1000065e, 8) (unique, 0x1000055e, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x7e5320 | 180 |
| expr_361 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000666, 8) | — | — |
| stmt_362 | StmtNode | load | 0x7e5324 | 181 |
| expr_363 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_364 | StmtNode | load | 0x7e5324 | 182 |
| expr_365 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x7e5324 | 183 |
| expr_367 | ExprNode | (unique, 0x10000126, 8) (const, 0x0, 8), (const, 0xdfa500, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x7e5324 | 184 |
| expr_369 | ExprNode | (unique, 0x10000146, 8) (const, 0x0, 8), (const, 0xdfa500, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x7e5324 | 185 |
| expr_371 | ExprNode | (unique, 0x10000316, 8) (unique, 0x10000126, 8), (const, 0xc, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x7e5324 | 186 |
| expr_373 | ExprNode | (unique, 0x1000032e, 8) (unique, 0x10000146, 8), (const, 0xc, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x7e5324 | 187 |
| expr_375 | ExprNode | (unique, 0x10000476, 8) (unique, 0x10000316, 8), (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x7e5324 | 188 |
| expr_377 | ExprNode | (unique, 0x10000486, 8) (unique, 0x1000032e, 8), (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x7e5324 | 189 |
| expr_379 | ExprNode | (unique, 0x10000576, 8) (unique, 0x10000476, 8), (const, 0x4, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x7e5324 | 190 |
| expr_381 | ExprNode | (unique, 0x10000676, 8) (unique, 0x1000066e, 8), (register, 0x4098, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x7e5324 | 191 |
| expr_383 | ExprNode | (unique, 0x1000058e, 8) (unique, 0x10000486, 8), (const, 0x8, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x7e5324 | 192 |
| expr_385 | ExprNode | (unique, 0x10000686, 8) (unique, 0x1000067e, 8), (register, 0x4098, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x7e5324 | 193 |
| expr_387 | ExprNode | (unique, 0x1000066e, 8) (unique, 0x10000576, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x7e5324 | 194 |
| expr_389 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000676, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x7e5324 | 195 |
| expr_391 | ExprNode | (unique, 0x1000067e, 8) (unique, 0x1000058e, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x7e5324 | 196 |
| expr_393 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000686, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x7e5328 | 197 |
| expr_395 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe88, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x7e532c | 198 |
| expr_397 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x7e5330 | 199 |
| expr_399 | ExprNode | (register, 0x5040, 4) (register, 0x5080, 4), (register, 0x5060, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x7e5338 | 200 |
| expr_401 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x7e533c | 201 |
| expr_403 | ExprNode | (register, 0x5000, 4) (register, 0x50a0, 4), (register, 0x5000, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x7e5340 | 202 |
| expr_405 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x7e5340 | 203 |
| expr_407 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x7e5348 | 204 |
| expr_409 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x7e5348 | 205 |
| expr_411 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x7e534c | 206 |
| expr_413 | ExprNode | (register, 0x5120, 4) (register, 0x5000, 4) | — | — |
| stmt_414 | StmtNode | call | 0x7e5350 | 207 |
| expr_415 | ExprNode | None (ram, 0x32b8a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x7e5350 | 208 |
| expr_417 | ExprNode | (stack, 0xfffffffffffffe78, 4) (stack, 0xfffffffffffffe78, 4), (const, 0x104, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x7e5350 | 209 |
| expr_419 | ExprNode | (stack, 0xfffffffffffffe7c, 4) (stack, 0xfffffffffffffe7c, 4), (const, 0x104, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x7e5350 | 210 |
| expr_421 | ExprNode | (stack, 0xfffffffffffffe80, 4) (stack, 0xfffffffffffffe80, 4), (const, 0x104, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x7e5350 | 211 |
| expr_423 | ExprNode | (stack, 0xfffffffffffffe88, 4) (register, 0x5020, 4), (const, 0x104, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x7e5350 | 212 |
| expr_425 | ExprNode | (stack, 0xfffffffffffffe8c, 4) (register, 0x5040, 4), (const, 0x104, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x7e5350 | 213 |
| expr_427 | ExprNode | (stack, 0xfffffffffffffe90, 4) (register, 0x5000, 4), (const, 0x104, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x7e5350 | 214 |
| expr_429 | ExprNode | (stack, 0xfffffffffffffe98, 4) (stack, 0xfffffffffffffe98, 4), (const, 0x104, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x7e5350 | 215 |
| expr_431 | ExprNode | (stack, 0xfffffffffffffe9c, 4) (stack, 0xfffffffffffffe9c, 4), (const, 0x104, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x7e5350 | 216 |
| expr_433 | ExprNode | (stack, 0xfffffffffffffea0, 4) (stack, 0xfffffffffffffea0, 4), (const, 0x104, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x7e5350 | 217 |
| expr_435 | ExprNode | (stack, 0xfffffffffffffea8, 4) (stack, 0xfffffffffffffea8, 4), (const, 0x104, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x7e5350 | 218 |
| expr_437 | ExprNode | (stack, 0xfffffffffffffeac, 4) (stack, 0xfffffffffffffeac, 4), (const, 0x104, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x7e5350 | 219 |
| expr_439 | ExprNode | (stack, 0xfffffffffffffeb0, 4) (stack, 0xfffffffffffffeb0, 4), (const, 0x104, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x7e5350 | 220 |
| expr_441 | ExprNode | (stack, 0xfffffffffffffec0, 4) (stack, 0xfffffffffffffec0, 4), (const, 0x104, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x7e5350 | 221 |
| expr_443 | ExprNode | (stack, 0xfffffffffffffecc, 4) (stack, 0xfffffffffffffecc, 4), (const, 0x104, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x7e5350 | 222 |
| expr_445 | ExprNode | (stack, 0xfffffffffffffed0, 4) (stack, 0xfffffffffffffed0, 4), (const, 0x104, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x7e5350 | 223 |
| expr_447 | ExprNode | (stack, 0xfffffffffffffed4, 4) (stack, 0xfffffffffffffed4, 4), (const, 0x104, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x7e5350 | 224 |
| expr_449 | ExprNode | (stack, 0xfffffffffffffee4, 4) (stack, 0xfffffffffffffee4, 4), (const, 0x104, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x7e5350 | 225 |
| expr_451 | ExprNode | (stack, 0xfffffffffffffef0, 4) (stack, 0xfffffffffffffef0, 4), (const, 0x104, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x7e5350 | 226 |
| expr_453 | ExprNode | (stack, 0xfffffffffffffef4, 4) (stack, 0xfffffffffffffef4, 4), (const, 0x104, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x7e5350 | 227 |
| expr_455 | ExprNode | (stack, 0xfffffffffffffef8, 4) (stack, 0xfffffffffffffef8, 4), (const, 0x104, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x7e5350 | 228 |
| expr_457 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (const, 0x104, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x7e5350 | 229 |
| expr_459 | ExprNode | (stack, 0xffffffffffffff14, 4) (stack, 0xffffffffffffff14, 4), (const, 0x104, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x7e5350 | 230 |
| expr_461 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0x104, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x7e5350 | 231 |
| expr_463 | ExprNode | (stack, 0xffffffffffffff1c, 4) (stack, 0xffffffffffffff1c, 4), (const, 0x104, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x7e5350 | 232 |
| expr_465 | ExprNode | (stack, 0xffffffffffffff2c, 4) (stack, 0xffffffffffffff2c, 4), (const, 0x104, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x7e5350 | 233 |
| expr_467 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x104, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x7e5350 | 234 |
| expr_469 | ExprNode | (stack, 0xffffffffffffff3c, 4) (stack, 0xffffffffffffff3c, 4), (const, 0x104, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x7e5350 | 235 |
| expr_471 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x104, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x7e5350 | 236 |
| expr_473 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x104, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x7e5350 | 237 |
| expr_475 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0x104, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x7e5350 | 238 |
| expr_477 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x104, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x7e5350 | 239 |
| expr_479 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x104, 4) | — | — |
| stmt_480 | StmtNode | assignment | 0x7e5350 | 240 |
| expr_481 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x104, 4) | — | — |
| stmt_482 | StmtNode | assignment | 0x7e5350 | 241 |
| expr_483 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x104, 4) | — | — |
| stmt_484 | StmtNode | assignment | 0x7e5350 | 242 |
| expr_485 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x104, 4) | — | — |
| stmt_486 | StmtNode | assignment | 0x7e5350 | 243 |
| expr_487 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x104, 4) | — | — |
| stmt_488 | StmtNode | assignment | 0x7e5350 | 244 |
| expr_489 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x104, 4) | — | — |
| stmt_490 | StmtNode | assignment | 0x7e5350 | 245 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7e52bc | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x7e52c8 | (stack, 0xffffffffffffff94, 4) = piece((stack, 0xffffffffffffff96, 2), (stack, 0xffffffffffffff94, 2)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff96, 2), (stack, 0xffffffffffffff94, 2) | inferred |
| 2 | 0x7e52c8 | (stack, 0xffffffffffffff92, 6) = piece((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff92, 2)) | (stack, 0xffffffffffffff92, 6) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff92, 2) | inferred |
| 3 | 0x7e52c8 | (stack, 0xffffffffffffff90, 8) = piece((stack, 0xffffffffffffff92, 6), (stack, 0xffffffffffffff90, 2)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff92, 6), (stack, 0xffffffffffffff90, 2) | inferred |
| 4 | 0x7e52c8 | (stack, 0xffffffffffffff90, 2) = copy((const, 0x3, 2)) | (stack, 0xffffffffffffff90, 2) | (const, 0x3, 2) | inferred |
| 5 | 0x7e52c8 | (stack, 0xffffffffffffff92, 2) = copy((const, 0x3, 2)) | (stack, 0xffffffffffffff92, 2) | (const, 0x3, 2) | inferred |
| 6 | 0x7e52c8 | (stack, 0xffffffffffffff94, 2) = copy((const, 0x2, 2)) | (stack, 0xffffffffffffff94, 2) | (const, 0x2, 2) | inferred |
| 7 | 0x7e52c8 | (stack, 0xffffffffffffff96, 2) = copy((const, 0x5, 2)) | (stack, 0xffffffffffffff96, 2) | (const, 0x5, 2) | inferred |
| 8 | 0x7e52cc | (stack, 0xffffffffffffff8c, 4) = piece((stack, 0xffffffffffffff8e, 2), (stack, 0xffffffffffffff8c, 2)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8e, 2), (stack, 0xffffffffffffff8c, 2) | inferred |
| 9 | 0x7e52cc | (stack, 0xffffffffffffff8a, 6) = piece((stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8a, 2)) | (stack, 0xffffffffffffff8a, 6) | (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8a, 2) | inferred |
| 10 | 0x7e52cc | (stack, 0xffffffffffffff88, 8) = piece((stack, 0xffffffffffffff8a, 6), (stack, 0xffffffffffffff88, 2)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff8a, 6), (stack, 0xffffffffffffff88, 2) | inferred |
| 11 | 0x7e52cc | (stack, 0xffffffffffffff88, 2) = copy((const, 0x0, 2)) | (stack, 0xffffffffffffff88, 2) | (const, 0x0, 2) | inferred |
| 12 | 0x7e52cc | (stack, 0xffffffffffffff8a, 2) = copy((const, 0x3, 2)) | (stack, 0xffffffffffffff8a, 2) | (const, 0x3, 2) | inferred |
| 13 | 0x7e52cc | (stack, 0xffffffffffffff8c, 2) = copy((const, 0x0, 2)) | (stack, 0xffffffffffffff8c, 2) | (const, 0x0, 2) | inferred |
| 14 | 0x7e52cc | (stack, 0xffffffffffffff8e, 2) = copy((const, 0x2, 2)) | (stack, 0xffffffffffffff8e, 2) | (const, 0x2, 2) | inferred |
| 15 | 0x7e52cc | (stack, 0xffffffffffffff84, 4) = piece((stack, 0xffffffffffffff86, 2), (stack, 0xffffffffffffff84, 2)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff86, 2), (stack, 0xffffffffffffff84, 2) | inferred |
| 16 | 0x7e52cc | (stack, 0xffffffffffffff82, 6) = piece((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff82, 2)) | (stack, 0xffffffffffffff82, 6) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff82, 2) | inferred |
| 17 | 0x7e52cc | (stack, 0xffffffffffffff80, 8) = piece((stack, 0xffffffffffffff82, 6), (stack, 0xffffffffffffff80, 2)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff82, 6), (stack, 0xffffffffffffff80, 2) | inferred |
| 18 | 0x7e52cc | (stack, 0xffffffffffffff80, 2) = copy((const, 0x4, 2)) | (stack, 0xffffffffffffff80, 2) | (const, 0x4, 2) | inferred |
| 19 | 0x7e52cc | (stack, 0xffffffffffffff82, 2) = copy((const, 0x1, 2)) | (stack, 0xffffffffffffff82, 2) | (const, 0x1, 2) | inferred |
| 20 | 0x7e52cc | (stack, 0xffffffffffffff84, 2) = copy((const, 0x3, 2)) | (stack, 0xffffffffffffff84, 2) | (const, 0x3, 2) | inferred |
| 21 | 0x7e52cc | (stack, 0xffffffffffffff86, 2) = copy((const, 0x1, 2)) | (stack, 0xffffffffffffff86, 2) | (const, 0x1, 2) | inferred |
| 22 | 0x7e52d0 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (unique, 0x23700, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (unique, 0x23700, 8) | inferred |
| 23 | 0x7e52d0 | (stack, 0xfffffffffffffe78, 4) = phi((stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe78, 4)) | (stack, 0xfffffffffffffe78, 4) | (stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe78, 4) | inferred |
| 24 | 0x7e52d0 | (stack, 0xfffffffffffffe7c, 4) = phi((stack, 0xfffffffffffffe7c, 4), (stack, 0xfffffffffffffe7c, 4)) | (stack, 0xfffffffffffffe7c, 4) | (stack, 0xfffffffffffffe7c, 4), (stack, 0xfffffffffffffe7c, 4) | inferred |
| 25 | 0x7e52d0 | (stack, 0xfffffffffffffe80, 4) = phi((stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe80, 4)) | (stack, 0xfffffffffffffe80, 4) | (stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe80, 4) | inferred |
| 26 | 0x7e52d0 | (stack, 0xfffffffffffffe88, 4) = phi((stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4)) | (stack, 0xfffffffffffffe88, 4) | (stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4) | inferred |
| 27 | 0x7e52d0 | (stack, 0xfffffffffffffe8c, 4) = phi((stack, 0xfffffffffffffe8c, 4), (stack, 0xfffffffffffffe8c, 4)) | (stack, 0xfffffffffffffe8c, 4) | (stack, 0xfffffffffffffe8c, 4), (stack, 0xfffffffffffffe8c, 4) | inferred |
| 28 | 0x7e52d0 | (stack, 0xfffffffffffffe90, 4) = phi((stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe90, 4)) | (stack, 0xfffffffffffffe90, 4) | (stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe90, 4) | inferred |
| 29 | 0x7e52d0 | (stack, 0xfffffffffffffe98, 4) = phi((stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4)) | (stack, 0xfffffffffffffe98, 4) | (stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4) | inferred |
| 30 | 0x7e52d0 | (stack, 0xfffffffffffffe9c, 4) = phi((stack, 0xfffffffffffffe9c, 4), (stack, 0xfffffffffffffe9c, 4)) | (stack, 0xfffffffffffffe9c, 4) | (stack, 0xfffffffffffffe9c, 4), (stack, 0xfffffffffffffe9c, 4) | inferred |
| 31 | 0x7e52d0 | (stack, 0xfffffffffffffea0, 4) = phi((stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea0, 4)) | (stack, 0xfffffffffffffea0, 4) | (stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea0, 4) | inferred |
| 32 | 0x7e52d0 | (stack, 0xfffffffffffffea8, 4) = phi((stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4) | inferred |
| 33 | 0x7e52d0 | (stack, 0xfffffffffffffeac, 4) = phi((stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffeac, 4)) | (stack, 0xfffffffffffffeac, 4) | (stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffeac, 4) | inferred |
| 34 | 0x7e52d0 | (stack, 0xfffffffffffffeb0, 4) = phi((stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4)) | (stack, 0xfffffffffffffeb0, 4) | (stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4) | inferred |
| 35 | 0x7e52d0 | (stack, 0xfffffffffffffec0, 4) = phi((stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)) | (stack, 0xfffffffffffffec0, 4) | (stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4) | inferred |
| 36 | 0x7e52d0 | (stack, 0xfffffffffffffecc, 4) = phi((stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffecc, 4)) | (stack, 0xfffffffffffffecc, 4) | (stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffecc, 4) | inferred |
| 37 | 0x7e52d0 | (stack, 0xfffffffffffffed0, 4) = phi((stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4)) | (stack, 0xfffffffffffffed0, 4) | (stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4) | inferred |
| 38 | 0x7e52d0 | (stack, 0xfffffffffffffed4, 4) = phi((stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed4, 4)) | (stack, 0xfffffffffffffed4, 4) | (stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed4, 4) | inferred |
| 39 | 0x7e52d0 | (stack, 0xfffffffffffffee4, 4) = phi((stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4)) | (stack, 0xfffffffffffffee4, 4) | (stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4) | inferred |
| 40 | 0x7e52d0 | (stack, 0xfffffffffffffef0, 4) = phi((stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4) | inferred |
| 41 | 0x7e52d0 | (stack, 0xfffffffffffffef4, 4) = phi((stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4) | inferred |
| 42 | 0x7e52d0 | (stack, 0xfffffffffffffef8, 4) = phi((stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4) | inferred |
| 43 | 0x7e52d0 | (stack, 0xffffffffffffff08, 4) = phi((stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4) | inferred |
| 44 | 0x7e52d0 | (stack, 0xffffffffffffff14, 4) = phi((stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4) | inferred |
| 45 | 0x7e52d0 | (stack, 0xffffffffffffff18, 4) = phi((stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4) | inferred |
| 46 | 0x7e52d0 | (stack, 0xffffffffffffff1c, 4) = phi((stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4) | inferred |
| 47 | 0x7e52d0 | (stack, 0xffffffffffffff2c, 4) = phi((stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4) | inferred |
| 48 | 0x7e52d0 | (stack, 0xffffffffffffff38, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4) | inferred |
| 49 | 0x7e52d0 | (stack, 0xffffffffffffff3c, 4) = phi((stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4) | inferred |
| 50 | 0x7e52d0 | (stack, 0xffffffffffffff40, 4) = phi((stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4) | inferred |
| 51 | 0x7e52d0 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 52 | 0x7e52d0 | (stack, 0xffffffffffffff5c, 4) = phi((stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4) | inferred |
| 53 | 0x7e52d0 | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 54 | 0x7e52d0 | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 55 | 0x7e52d0 | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 56 | 0x7e52d0 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 57 | 0x7e52d0 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 58 | 0x7e52d0 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 59 | 0x7e52d0 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 60 | 0x7e52d0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 61 | 0x7e52d0 | (unique, 0x100000be, 8) = ptrsub((const, 0x0, 8), (const, 0xdfa500, 8)) | (unique, 0x100000be, 8) | (const, 0x0, 8), (const, 0xdfa500, 8) | inferred |
| 62 | 0x7e52d0 | (unique, 0x100001b6, 8) = ptrsub((unique, 0x100000be, 8), (const, 0x0, 8)) | (unique, 0x100001b6, 8) | (unique, 0x100000be, 8), (const, 0x0, 8) | inferred |
| 63 | 0x7e52d0 | (unique, 0x100003e6, 8) = ptrsub((unique, 0x100001b6, 8), (const, 0x0, 8)) | (unique, 0x100003e6, 8) | (unique, 0x100001b6, 8), (const, 0x0, 8) | inferred |
| 64 | 0x7e52d0 | (unique, 0x100004c6, 8) = ptrsub((unique, 0x100003e6, 8), (const, 0x0, 8)) | (unique, 0x100004c6, 8) | (unique, 0x100003e6, 8), (const, 0x0, 8) | inferred |
| 65 | 0x7e52d0 | (unique, 0x1000060e, 8) = (unique, 0x10000606, 8) + (register, 0x4098, 8) | (unique, 0x1000060e, 8) | (unique, 0x10000606, 8), (register, 0x4098, 8) | exact |
| 66 | 0x7e52d0 | (unique, 0x10000606, 8) = cast((unique, 0x100004c6, 8)) | (unique, 0x10000606, 8) | (unique, 0x100004c6, 8) | inferred |
| 67 | 0x7e52d0 | (unique, 0x24100, 8) = cast((unique, 0x1000060e, 8)) | (unique, 0x24100, 8) | (unique, 0x1000060e, 8) | inferred |
| 68 | 0x7e52d4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 69 | 0x7e52d4 | (unique, 0x10000166, 8) = ptrsub((const, 0x0, 8), (const, 0xdfa500, 8)) | (unique, 0x10000166, 8) | (const, 0x0, 8), (const, 0xdfa500, 8) | inferred |
| 70 | 0x7e52d4 | (unique, 0x100002a6, 8) = ptrsub((unique, 0x10000166, 8), (const, 0x18, 8)) | (unique, 0x100002a6, 8) | (unique, 0x10000166, 8), (const, 0x18, 8) | inferred |
| 71 | 0x7e52d4 | (unique, 0xbc00, 8) = ptradd((unique, 0x100002a6, 8), (register, 0x4098, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002a6, 8), (register, 0x4098, 8), (const, 0x1, 8) | inferred |
| 72 | 0x7e52d8 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 73 | 0x7e52d8 | if ((unique, 0x31500, 1)) goto (ram, 0x7e548c, 1) |  | (ram, 0x7e548c, 1), (unique, 0x31500, 1) | inferred |
| 74 | 0x7e52e0 | (unique, 0x100000b6, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x100000b6, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 75 | 0x7e52e0 | (unique, 0x100001ce, 8) = ptrsub((unique, 0x100000b6, 8), (const, 0x0, 8)) | (unique, 0x100001ce, 8) | (unique, 0x100000b6, 8), (const, 0x0, 8) | inferred |
| 76 | 0x7e52e0 | (unique, 0x23700, 8) = ptrsub((unique, 0x100001ce, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100001ce, 8), (const, 0x8, 8) | inferred |
| 77 | 0x7e52e4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 78 | 0x7e52e4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 79 | 0x7e52e4 | (unique, 0x100000c6, 8) = ptrsub((const, 0x0, 8), (const, 0xdfa500, 8)) | (unique, 0x100000c6, 8) | (const, 0x0, 8), (const, 0xdfa500, 8) | inferred |
| 80 | 0x7e52e4 | (unique, 0x100002b6, 8) = ptrsub((unique, 0x100000c6, 8), (const, 0x0, 8)) | (unique, 0x100002b6, 8) | (unique, 0x100000c6, 8), (const, 0x0, 8) | inferred |
| 81 | 0x7e52e4 | (unique, 0x100003fe, 8) = ptrsub((unique, 0x100002b6, 8), (const, 0x0, 8)) | (unique, 0x100003fe, 8) | (unique, 0x100002b6, 8), (const, 0x0, 8) | inferred |
| 82 | 0x7e52e4 | (unique, 0x100004de, 8) = ptrsub((unique, 0x100003fe, 8), (const, 0x4, 8)) | (unique, 0x100004de, 8) | (unique, 0x100003fe, 8), (const, 0x4, 8) | inferred |
| 83 | 0x7e52e4 | (unique, 0x1000061e, 8) = (unique, 0x10000616, 8) + (register, 0x4098, 8) | (unique, 0x1000061e, 8) | (unique, 0x10000616, 8), (register, 0x4098, 8) | exact |
| 84 | 0x7e52e4 | (unique, 0x10000616, 8) = cast((unique, 0x100004de, 8)) | (unique, 0x10000616, 8) | (unique, 0x100004de, 8) | inferred |
| 85 | 0x7e52e4 | (unique, 0x1a2300, 8) = cast((unique, 0x1000061e, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000061e, 8) | inferred |
| 86 | 0x7e52e8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 87 | 0x7e52e8 | (unique, 0x100000e6, 8) = ptrsub((const, 0x0, 8), (const, 0xdfa500, 8)) | (unique, 0x100000e6, 8) | (const, 0x0, 8), (const, 0xdfa500, 8) | inferred |
| 88 | 0x7e52e8 | (unique, 0x100002c6, 8) = ptrsub((unique, 0x100000e6, 8), (const, 0x0, 8)) | (unique, 0x100002c6, 8) | (unique, 0x100000e6, 8), (const, 0x0, 8) | inferred |
| 89 | 0x7e52e8 | (unique, 0x1000040e, 8) = ptrsub((unique, 0x100002c6, 8), (const, 0x0, 8)) | (unique, 0x1000040e, 8) | (unique, 0x100002c6, 8), (const, 0x0, 8) | inferred |
| 90 | 0x7e52e8 | (unique, 0x100004f6, 8) = ptrsub((unique, 0x1000040e, 8), (const, 0x8, 8)) | (unique, 0x100004f6, 8) | (unique, 0x1000040e, 8), (const, 0x8, 8) | inferred |
| 91 | 0x7e52e8 | (unique, 0x1000062e, 8) = (unique, 0x10000626, 8) + (register, 0x4098, 8) | (unique, 0x1000062e, 8) | (unique, 0x10000626, 8), (register, 0x4098, 8) | exact |
| 92 | 0x7e52e8 | (unique, 0x10000626, 8) = cast((unique, 0x100004f6, 8)) | (unique, 0x10000626, 8) | (unique, 0x100004f6, 8) | inferred |
| 93 | 0x7e52e8 | (unique, 0xc000, 8) = cast((unique, 0x1000062e, 8)) | (unique, 0xc000, 8) | (unique, 0x1000062e, 8) | inferred |
| 94 | 0x7e52ec | (unique, 0x23700, 8) = ptrsub((ram, 0xcba8e8, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (ram, 0xcba8e8, 8), (const, 0x30, 8) | inferred |
| 95 | 0x7e52f0 | (register, 0x108, 1) = int_notequal((ram, 0xcba8e8, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (ram, 0xcba8e8, 8), (const, 0x0, 8) | inferred |
| 96 | 0x7e52f4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 97 | 0x7e52f4 | (unique, 0x3b500, 8) = phi((unique, 0x100005f6, 8), (unique, 0x100005fe, 8)) | (unique, 0x3b500, 8) | (unique, 0x100005f6, 8), (unique, 0x100005fe, 8) | inferred |
| 98 | 0x7e52f4 | (unique, 0x100005f6, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100005f6, 8) | (unique, 0x23700, 8) | inferred |
| 99 | 0x7e52f4 | (unique, 0x100005fe, 8) = copy((unique, 0x10000636, 8)) | (unique, 0x100005fe, 8) | (unique, 0x10000636, 8) | inferred |
| 100 | 0x7e52f4 | (unique, 0x10000636, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000636, 8) | (unique, 0x23700, 8) | inferred |
| 101 | 0x7e52f8 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100005de, 8) | exact |
| 102 | 0x7e52f8 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 103 | 0x7e52f8 | (unique, 0x1000041e, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000041e, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 104 | 0x7e52f8 | (unique, 0x10000426, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000426, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 105 | 0x7e52f8 | (unique, 0x10000506, 8) = ptrsub((unique, 0x1000041e, 8), (const, 0x0, 8)) | (unique, 0x10000506, 8) | (unique, 0x1000041e, 8), (const, 0x0, 8) | inferred |
| 106 | 0x7e52f8 | (unique, 0x1000050e, 8) = ptrsub((unique, 0x10000426, 8), (const, 0x0, 8)) | (unique, 0x1000050e, 8) | (unique, 0x10000426, 8), (const, 0x0, 8) | inferred |
| 107 | 0x7e52f8 | (unique, 0x100005de, 8) = ptrsub((unique, 0x10000506, 8), (const, 0x0, 8)) | (unique, 0x100005de, 8) | (unique, 0x10000506, 8), (const, 0x0, 8) | inferred |
| 108 | 0x7e52f8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000050e, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000050e, 8), (const, 0x4, 8) | inferred |
| 109 | 0x7e52fc | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 110 | 0x7e52fc | (unique, 0x10000436, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000436, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 111 | 0x7e52fc | (unique, 0x1000051e, 8) = ptrsub((unique, 0x10000436, 8), (const, 0x0, 8)) | (unique, 0x1000051e, 8) | (unique, 0x10000436, 8), (const, 0x0, 8) | inferred |
| 112 | 0x7e52fc | (unique, 0xc000, 8) = ptrsub((unique, 0x1000051e, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000051e, 8), (const, 0x8, 8) | inferred |
| 113 | 0x7e5300 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 114 | 0x7e5304 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 115 | 0x7e5308 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 116 | 0x7e530c | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x50a0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x50a0, 4) | inferred |
| 117 | 0x7e5318 | (ram, 0x32b8a0, 8)((unique, 0x23700, 8)) |  | (ram, 0x32b8a0, 8), (unique, 0x23700, 8) | inferred |
| 118 | 0x7e5318 | (stack, 0xfffffffffffffe78, 4) = indirect((stack, 0xfffffffffffffe78, 4), (const, 0xb4, 4)) | (stack, 0xfffffffffffffe78, 4) | (stack, 0xfffffffffffffe78, 4), (const, 0xb4, 4) | inferred |
| 119 | 0x7e5318 | (stack, 0xfffffffffffffe7c, 4) = indirect((stack, 0xfffffffffffffe7c, 4), (const, 0xb4, 4)) | (stack, 0xfffffffffffffe7c, 4) | (stack, 0xfffffffffffffe7c, 4), (const, 0xb4, 4) | inferred |
| 120 | 0x7e5318 | (stack, 0xfffffffffffffe80, 4) = indirect((stack, 0xfffffffffffffe80, 4), (const, 0xb4, 4)) | (stack, 0xfffffffffffffe80, 4) | (stack, 0xfffffffffffffe80, 4), (const, 0xb4, 4) | inferred |
| 121 | 0x7e5318 | (stack, 0xfffffffffffffe88, 4) = indirect((stack, 0xfffffffffffffe88, 4), (const, 0xb4, 4)) | (stack, 0xfffffffffffffe88, 4) | (stack, 0xfffffffffffffe88, 4), (const, 0xb4, 4) | inferred |
| 122 | 0x7e5318 | (stack, 0xfffffffffffffe8c, 4) = indirect((stack, 0xfffffffffffffe8c, 4), (const, 0xb4, 4)) | (stack, 0xfffffffffffffe8c, 4) | (stack, 0xfffffffffffffe8c, 4), (const, 0xb4, 4) | inferred |
| 123 | 0x7e5318 | (stack, 0xfffffffffffffe90, 4) = indirect((stack, 0xfffffffffffffe90, 4), (const, 0xb4, 4)) | (stack, 0xfffffffffffffe90, 4) | (stack, 0xfffffffffffffe90, 4), (const, 0xb4, 4) | inferred |
| 124 | 0x7e5318 | (stack, 0xfffffffffffffe98, 4) = indirect((register, 0x5000, 4), (const, 0xb4, 4)) | (stack, 0xfffffffffffffe98, 4) | (register, 0x5000, 4), (const, 0xb4, 4) | inferred |
| 125 | 0x7e5318 | (stack, 0xfffffffffffffe9c, 4) = indirect((register, 0x5020, 4), (const, 0xb4, 4)) | (stack, 0xfffffffffffffe9c, 4) | (register, 0x5020, 4), (const, 0xb4, 4) | inferred |
| 126 | 0x7e5318 | (stack, 0xfffffffffffffea0, 4) = indirect((register, 0x5040, 4), (const, 0xb4, 4)) | (stack, 0xfffffffffffffea0, 4) | (register, 0x5040, 4), (const, 0xb4, 4) | inferred |
| 127 | 0x7e5318 | (stack, 0xfffffffffffffea8, 4) = indirect((stack, 0xfffffffffffffea8, 4), (const, 0xb4, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (const, 0xb4, 4) | inferred |
| 128 | 0x7e5318 | (stack, 0xfffffffffffffeac, 4) = indirect((stack, 0xfffffffffffffeac, 4), (const, 0xb4, 4)) | (stack, 0xfffffffffffffeac, 4) | (stack, 0xfffffffffffffeac, 4), (const, 0xb4, 4) | inferred |
| 129 | 0x7e5318 | (stack, 0xfffffffffffffeb0, 4) = indirect((stack, 0xfffffffffffffeb0, 4), (const, 0xb4, 4)) | (stack, 0xfffffffffffffeb0, 4) | (stack, 0xfffffffffffffeb0, 4), (const, 0xb4, 4) | inferred |
| 130 | 0x7e5318 | (stack, 0xfffffffffffffec0, 4) = indirect((stack, 0xfffffffffffffec0, 4), (const, 0xb4, 4)) | (stack, 0xfffffffffffffec0, 4) | (stack, 0xfffffffffffffec0, 4), (const, 0xb4, 4) | inferred |
| 131 | 0x7e5318 | (stack, 0xfffffffffffffecc, 4) = indirect((stack, 0xfffffffffffffecc, 4), (const, 0xb4, 4)) | (stack, 0xfffffffffffffecc, 4) | (stack, 0xfffffffffffffecc, 4), (const, 0xb4, 4) | inferred |
| 132 | 0x7e5318 | (stack, 0xfffffffffffffed0, 4) = indirect((stack, 0xfffffffffffffed0, 4), (const, 0xb4, 4)) | (stack, 0xfffffffffffffed0, 4) | (stack, 0xfffffffffffffed0, 4), (const, 0xb4, 4) | inferred |
| 133 | 0x7e5318 | (stack, 0xfffffffffffffed4, 4) = indirect((stack, 0xfffffffffffffed4, 4), (const, 0xb4, 4)) | (stack, 0xfffffffffffffed4, 4) | (stack, 0xfffffffffffffed4, 4), (const, 0xb4, 4) | inferred |
| 134 | 0x7e5318 | (stack, 0xfffffffffffffee4, 4) = indirect((stack, 0xfffffffffffffee4, 4), (const, 0xb4, 4)) | (stack, 0xfffffffffffffee4, 4) | (stack, 0xfffffffffffffee4, 4), (const, 0xb4, 4) | inferred |
| 135 | 0x7e5318 | (stack, 0xfffffffffffffef0, 4) = indirect((stack, 0xfffffffffffffef0, 4), (const, 0xb4, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (const, 0xb4, 4) | inferred |
| 136 | 0x7e5318 | (stack, 0xfffffffffffffef4, 4) = indirect((stack, 0xfffffffffffffef4, 4), (const, 0xb4, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (const, 0xb4, 4) | inferred |
| 137 | 0x7e5318 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0xb4, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0xb4, 4) | inferred |
| 138 | 0x7e5318 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0xb4, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0xb4, 4) | inferred |
| 139 | 0x7e5318 | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0xb4, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0xb4, 4) | inferred |
| 140 | 0x7e5318 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0xb4, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0xb4, 4) | inferred |
| 141 | 0x7e5318 | (stack, 0xffffffffffffff1c, 4) = indirect((stack, 0xffffffffffffff1c, 4), (const, 0xb4, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (const, 0xb4, 4) | inferred |
| 142 | 0x7e5318 | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0xb4, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0xb4, 4) | inferred |
| 143 | 0x7e5318 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0xb4, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0xb4, 4) | inferred |
| 144 | 0x7e5318 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0xb4, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0xb4, 4) | inferred |
| 145 | 0x7e5318 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0xb4, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0xb4, 4) | inferred |
| 146 | 0x7e5318 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0xb4, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0xb4, 4) | inferred |
| 147 | 0x7e5318 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0xb4, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0xb4, 4) | inferred |
| 148 | 0x7e5318 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0xb4, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0xb4, 4) | inferred |
| 149 | 0x7e5318 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0xb4, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0xb4, 4) | inferred |
| 150 | 0x7e5318 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0xb4, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0xb4, 4) | inferred |
| 151 | 0x7e5318 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0xb4, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0xb4, 4) | inferred |
| 152 | 0x7e5318 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0xb4, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0xb4, 4) | inferred |
| 153 | 0x7e5318 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0xb4, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0xb4, 4) | inferred |
| 154 | 0x7e5318 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xb4, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xb4, 4) | inferred |
| 155 | 0x7e5318 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb4, 4) | inferred |
| 156 | 0x7e531c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 157 | 0x7e531c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 158 | 0x7e531c | (unique, 0x100000f6, 8) = ptrsub((const, 0x0, 8), (const, 0xdfa500, 8)) | (unique, 0x100000f6, 8) | (const, 0x0, 8), (const, 0xdfa500, 8) | inferred |
| 159 | 0x7e531c | (unique, 0x10000106, 8) = ptrsub((const, 0x0, 8), (const, 0xdfa500, 8)) | (unique, 0x10000106, 8) | (const, 0x0, 8), (const, 0xdfa500, 8) | inferred |
| 160 | 0x7e531c | (unique, 0x100002d6, 8) = ptrsub((unique, 0x100000f6, 8), (const, 0x0, 8)) | (unique, 0x100002d6, 8) | (unique, 0x100000f6, 8), (const, 0x0, 8) | inferred |
| 161 | 0x7e531c | (unique, 0x100002ee, 8) = ptrsub((unique, 0x10000106, 8), (const, 0xc, 8)) | (unique, 0x100002ee, 8) | (unique, 0x10000106, 8), (const, 0xc, 8) | inferred |
| 162 | 0x7e531c | (unique, 0x10000446, 8) = ptrsub((unique, 0x100002d6, 8), (const, 0x0, 8)) | (unique, 0x10000446, 8) | (unique, 0x100002d6, 8), (const, 0x0, 8) | inferred |
| 163 | 0x7e531c | (unique, 0x10000456, 8) = ptrsub((unique, 0x100002ee, 8), (const, 0x0, 8)) | (unique, 0x10000456, 8) | (unique, 0x100002ee, 8), (const, 0x0, 8) | inferred |
| 164 | 0x7e531c | (unique, 0x10000536, 8) = ptrsub((unique, 0x10000446, 8), (const, 0x8, 8)) | (unique, 0x10000536, 8) | (unique, 0x10000446, 8), (const, 0x8, 8) | inferred |
| 165 | 0x7e531c | (unique, 0x10000646, 8) = (unique, 0x1000063e, 8) + (register, 0x4098, 8) | (unique, 0x10000646, 8) | (unique, 0x1000063e, 8), (register, 0x4098, 8) | exact |
| 166 | 0x7e531c | (unique, 0x10000546, 8) = ptrsub((unique, 0x10000456, 8), (const, 0x0, 8)) | (unique, 0x10000546, 8) | (unique, 0x10000456, 8), (const, 0x0, 8) | inferred |
| 167 | 0x7e531c | (unique, 0x10000656, 8) = (unique, 0x1000064e, 8) + (register, 0x4098, 8) | (unique, 0x10000656, 8) | (unique, 0x1000064e, 8), (register, 0x4098, 8) | exact |
| 168 | 0x7e531c | (unique, 0x1000063e, 8) = cast((unique, 0x10000536, 8)) | (unique, 0x1000063e, 8) | (unique, 0x10000536, 8) | inferred |
| 169 | 0x7e531c | (unique, 0xef00, 8) = cast((unique, 0x10000646, 8)) | (unique, 0xef00, 8) | (unique, 0x10000646, 8) | inferred |
| 170 | 0x7e531c | (unique, 0x1000064e, 8) = cast((unique, 0x10000546, 8)) | (unique, 0x1000064e, 8) | (unique, 0x10000546, 8) | inferred |
| 171 | 0x7e531c | (unique, 0x1a2300, 8) = cast((unique, 0x10000656, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000656, 8) | inferred |
| 172 | 0x7e5320 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 173 | 0x7e5320 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 174 | 0x7e5320 | (unique, 0x100000d6, 8) = ptrsub((const, 0x0, 8), (const, 0xdfa500, 8)) | (unique, 0x100000d6, 8) | (const, 0x0, 8), (const, 0xdfa500, 8) | inferred |
| 175 | 0x7e5320 | (unique, 0x100002fe, 8) = ptrsub((unique, 0x100000d6, 8), (const, 0x0, 8)) | (unique, 0x100002fe, 8) | (unique, 0x100000d6, 8), (const, 0x0, 8) | inferred |
| 176 | 0x7e5320 | (unique, 0x10000466, 8) = ptrsub((unique, 0x100002fe, 8), (const, 0x0, 8)) | (unique, 0x10000466, 8) | (unique, 0x100002fe, 8), (const, 0x0, 8) | inferred |
| 177 | 0x7e5320 | (unique, 0x1000055e, 8) = ptrsub((unique, 0x10000466, 8), (const, 0x4, 8)) | (unique, 0x1000055e, 8) | (unique, 0x10000466, 8), (const, 0x4, 8) | inferred |
| 178 | 0x7e5320 | (unique, 0x10000666, 8) = (unique, 0x1000065e, 8) + (register, 0x4098, 8) | (unique, 0x10000666, 8) | (unique, 0x1000065e, 8), (register, 0x4098, 8) | exact |
| 179 | 0x7e5320 | (unique, 0x1000065e, 8) = cast((unique, 0x1000055e, 8)) | (unique, 0x1000065e, 8) | (unique, 0x1000055e, 8) | inferred |
| 180 | 0x7e5320 | (unique, 0x1a2300, 8) = cast((unique, 0x10000666, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000666, 8) | inferred |
| 181 | 0x7e5324 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 182 | 0x7e5324 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 183 | 0x7e5324 | (unique, 0x10000126, 8) = ptrsub((const, 0x0, 8), (const, 0xdfa500, 8)) | (unique, 0x10000126, 8) | (const, 0x0, 8), (const, 0xdfa500, 8) | inferred |
| 184 | 0x7e5324 | (unique, 0x10000146, 8) = ptrsub((const, 0x0, 8), (const, 0xdfa500, 8)) | (unique, 0x10000146, 8) | (const, 0x0, 8), (const, 0xdfa500, 8) | inferred |
| 185 | 0x7e5324 | (unique, 0x10000316, 8) = ptrsub((unique, 0x10000126, 8), (const, 0xc, 8)) | (unique, 0x10000316, 8) | (unique, 0x10000126, 8), (const, 0xc, 8) | inferred |
| 186 | 0x7e5324 | (unique, 0x1000032e, 8) = ptrsub((unique, 0x10000146, 8), (const, 0xc, 8)) | (unique, 0x1000032e, 8) | (unique, 0x10000146, 8), (const, 0xc, 8) | inferred |
| 187 | 0x7e5324 | (unique, 0x10000476, 8) = ptrsub((unique, 0x10000316, 8), (const, 0x0, 8)) | (unique, 0x10000476, 8) | (unique, 0x10000316, 8), (const, 0x0, 8) | inferred |
| 188 | 0x7e5324 | (unique, 0x10000486, 8) = ptrsub((unique, 0x1000032e, 8), (const, 0x0, 8)) | (unique, 0x10000486, 8) | (unique, 0x1000032e, 8), (const, 0x0, 8) | inferred |
| 189 | 0x7e5324 | (unique, 0x10000576, 8) = ptrsub((unique, 0x10000476, 8), (const, 0x4, 8)) | (unique, 0x10000576, 8) | (unique, 0x10000476, 8), (const, 0x4, 8) | inferred |
| 190 | 0x7e5324 | (unique, 0x10000676, 8) = (unique, 0x1000066e, 8) + (register, 0x4098, 8) | (unique, 0x10000676, 8) | (unique, 0x1000066e, 8), (register, 0x4098, 8) | exact |
| 191 | 0x7e5324 | (unique, 0x1000058e, 8) = ptrsub((unique, 0x10000486, 8), (const, 0x8, 8)) | (unique, 0x1000058e, 8) | (unique, 0x10000486, 8), (const, 0x8, 8) | inferred |
| 192 | 0x7e5324 | (unique, 0x10000686, 8) = (unique, 0x1000067e, 8) + (register, 0x4098, 8) | (unique, 0x10000686, 8) | (unique, 0x1000067e, 8), (register, 0x4098, 8) | exact |
| 193 | 0x7e5324 | (unique, 0x1000066e, 8) = cast((unique, 0x10000576, 8)) | (unique, 0x1000066e, 8) | (unique, 0x10000576, 8) | inferred |
| 194 | 0x7e5324 | (unique, 0xef00, 8) = cast((unique, 0x10000676, 8)) | (unique, 0xef00, 8) | (unique, 0x10000676, 8) | inferred |
| 195 | 0x7e5324 | (unique, 0x1000067e, 8) = cast((unique, 0x1000058e, 8)) | (unique, 0x1000067e, 8) | (unique, 0x1000058e, 8) | inferred |
| 196 | 0x7e5324 | (unique, 0x1a2300, 8) = cast((unique, 0x10000686, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000686, 8) | inferred |
| 197 | 0x7e5328 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe88, 8) | inferred |
| 198 | 0x7e532c | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 199 | 0x7e5330 | (register, 0x5040, 4) = float_sub((register, 0x5080, 4), (register, 0x5060, 4)) | (register, 0x5040, 4) | (register, 0x5080, 4), (register, 0x5060, 4) | inferred |
| 200 | 0x7e5338 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 201 | 0x7e533c | (register, 0x5000, 4) = float_sub((register, 0x50a0, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x50a0, 4), (register, 0x5000, 4) | inferred |
| 202 | 0x7e5340 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 203 | 0x7e5340 | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 204 | 0x7e5348 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 205 | 0x7e5348 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 206 | 0x7e534c | (register, 0x5120, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5120, 4) | (register, 0x5000, 4) | inferred |
| 207 | 0x7e5350 | (ram, 0x32b8a0, 8)((unique, 0x23700, 8)) |  | (ram, 0x32b8a0, 8), (unique, 0x23700, 8) | inferred |
| 208 | 0x7e5350 | (stack, 0xfffffffffffffe78, 4) = indirect((stack, 0xfffffffffffffe78, 4), (const, 0x104, 4)) | (stack, 0xfffffffffffffe78, 4) | (stack, 0xfffffffffffffe78, 4), (const, 0x104, 4) | inferred |
| 209 | 0x7e5350 | (stack, 0xfffffffffffffe7c, 4) = indirect((stack, 0xfffffffffffffe7c, 4), (const, 0x104, 4)) | (stack, 0xfffffffffffffe7c, 4) | (stack, 0xfffffffffffffe7c, 4), (const, 0x104, 4) | inferred |
| 210 | 0x7e5350 | (stack, 0xfffffffffffffe80, 4) = indirect((stack, 0xfffffffffffffe80, 4), (const, 0x104, 4)) | (stack, 0xfffffffffffffe80, 4) | (stack, 0xfffffffffffffe80, 4), (const, 0x104, 4) | inferred |
| 211 | 0x7e5350 | (stack, 0xfffffffffffffe88, 4) = indirect((register, 0x5020, 4), (const, 0x104, 4)) | (stack, 0xfffffffffffffe88, 4) | (register, 0x5020, 4), (const, 0x104, 4) | inferred |
| 212 | 0x7e5350 | (stack, 0xfffffffffffffe8c, 4) = indirect((register, 0x5040, 4), (const, 0x104, 4)) | (stack, 0xfffffffffffffe8c, 4) | (register, 0x5040, 4), (const, 0x104, 4) | inferred |
| 213 | 0x7e5350 | (stack, 0xfffffffffffffe90, 4) = indirect((register, 0x5000, 4), (const, 0x104, 4)) | (stack, 0xfffffffffffffe90, 4) | (register, 0x5000, 4), (const, 0x104, 4) | inferred |
| 214 | 0x7e5350 | (stack, 0xfffffffffffffe98, 4) = indirect((stack, 0xfffffffffffffe98, 4), (const, 0x104, 4)) | (stack, 0xfffffffffffffe98, 4) | (stack, 0xfffffffffffffe98, 4), (const, 0x104, 4) | inferred |
| 215 | 0x7e5350 | (stack, 0xfffffffffffffe9c, 4) = indirect((stack, 0xfffffffffffffe9c, 4), (const, 0x104, 4)) | (stack, 0xfffffffffffffe9c, 4) | (stack, 0xfffffffffffffe9c, 4), (const, 0x104, 4) | inferred |
| 216 | 0x7e5350 | (stack, 0xfffffffffffffea0, 4) = indirect((stack, 0xfffffffffffffea0, 4), (const, 0x104, 4)) | (stack, 0xfffffffffffffea0, 4) | (stack, 0xfffffffffffffea0, 4), (const, 0x104, 4) | inferred |
| 217 | 0x7e5350 | (stack, 0xfffffffffffffea8, 4) = indirect((stack, 0xfffffffffffffea8, 4), (const, 0x104, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (const, 0x104, 4) | inferred |
| 218 | 0x7e5350 | (stack, 0xfffffffffffffeac, 4) = indirect((stack, 0xfffffffffffffeac, 4), (const, 0x104, 4)) | (stack, 0xfffffffffffffeac, 4) | (stack, 0xfffffffffffffeac, 4), (const, 0x104, 4) | inferred |
| 219 | 0x7e5350 | (stack, 0xfffffffffffffeb0, 4) = indirect((stack, 0xfffffffffffffeb0, 4), (const, 0x104, 4)) | (stack, 0xfffffffffffffeb0, 4) | (stack, 0xfffffffffffffeb0, 4), (const, 0x104, 4) | inferred |
| 220 | 0x7e5350 | (stack, 0xfffffffffffffec0, 4) = indirect((stack, 0xfffffffffffffec0, 4), (const, 0x104, 4)) | (stack, 0xfffffffffffffec0, 4) | (stack, 0xfffffffffffffec0, 4), (const, 0x104, 4) | inferred |
| 221 | 0x7e5350 | (stack, 0xfffffffffffffecc, 4) = indirect((stack, 0xfffffffffffffecc, 4), (const, 0x104, 4)) | (stack, 0xfffffffffffffecc, 4) | (stack, 0xfffffffffffffecc, 4), (const, 0x104, 4) | inferred |
| 222 | 0x7e5350 | (stack, 0xfffffffffffffed0, 4) = indirect((stack, 0xfffffffffffffed0, 4), (const, 0x104, 4)) | (stack, 0xfffffffffffffed0, 4) | (stack, 0xfffffffffffffed0, 4), (const, 0x104, 4) | inferred |
| 223 | 0x7e5350 | (stack, 0xfffffffffffffed4, 4) = indirect((stack, 0xfffffffffffffed4, 4), (const, 0x104, 4)) | (stack, 0xfffffffffffffed4, 4) | (stack, 0xfffffffffffffed4, 4), (const, 0x104, 4) | inferred |
| 224 | 0x7e5350 | (stack, 0xfffffffffffffee4, 4) = indirect((stack, 0xfffffffffffffee4, 4), (const, 0x104, 4)) | (stack, 0xfffffffffffffee4, 4) | (stack, 0xfffffffffffffee4, 4), (const, 0x104, 4) | inferred |
| 225 | 0x7e5350 | (stack, 0xfffffffffffffef0, 4) = indirect((stack, 0xfffffffffffffef0, 4), (const, 0x104, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (const, 0x104, 4) | inferred |
| 226 | 0x7e5350 | (stack, 0xfffffffffffffef4, 4) = indirect((stack, 0xfffffffffffffef4, 4), (const, 0x104, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (const, 0x104, 4) | inferred |
| 227 | 0x7e5350 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x104, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x104, 4) | inferred |
| 228 | 0x7e5350 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x104, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x104, 4) | inferred |
| 229 | 0x7e5350 | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0x104, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0x104, 4) | inferred |
| 230 | 0x7e5350 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x104, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x104, 4) | inferred |
| 231 | 0x7e5350 | (stack, 0xffffffffffffff1c, 4) = indirect((stack, 0xffffffffffffff1c, 4), (const, 0x104, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (const, 0x104, 4) | inferred |
| 232 | 0x7e5350 | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0x104, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0x104, 4) | inferred |
| 233 | 0x7e5350 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x104, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x104, 4) | inferred |
| 234 | 0x7e5350 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x104, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x104, 4) | inferred |
| 235 | 0x7e5350 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x104, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x104, 4) | inferred |
| 236 | 0x7e5350 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x104, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x104, 4) | inferred |
| 237 | 0x7e5350 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x104, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x104, 4) | inferred |
| 238 | 0x7e5350 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x104, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x104, 4) | inferred |
| 239 | 0x7e5350 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x104, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x104, 4) | inferred |
| 240 | 0x7e5350 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x104, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x104, 4) | inferred |
| 241 | 0x7e5350 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x104, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x104, 4) | inferred |
| 242 | 0x7e5350 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x104, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x104, 4) | inferred |
| 243 | 0x7e5350 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x104, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x104, 4) | inferred |
| 244 | 0x7e5350 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x104, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x104, 4) | inferred |
| 245 | 0x7e5350 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x104, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x104, 4) | inferred |
| 246 | 0x7e5354 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 247 | 0x7e5358 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe88, 8) | inferred |
| 248 | 0x7e535c | (VARIABLE, 0x0, 12) = (ram, 0x31aad0, 8)((unique, 0x23700, 8), (unique, 0x23700, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x31aad0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 249 | 0x7e535c | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 250 | 0x7e535c | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 251 | 0x7e535c | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 252 | 0x7e535c | (stack, 0xfffffffffffffe78, 4) = indirect((stack, 0xfffffffffffffe78, 4), (const, 0x114, 4)) | (stack, 0xfffffffffffffe78, 4) | (stack, 0xfffffffffffffe78, 4), (const, 0x114, 4) | inferred |
| 253 | 0x7e535c | (stack, 0xfffffffffffffe7c, 4) = indirect((stack, 0xfffffffffffffe7c, 4), (const, 0x114, 4)) | (stack, 0xfffffffffffffe7c, 4) | (stack, 0xfffffffffffffe7c, 4), (const, 0x114, 4) | inferred |
| 254 | 0x7e535c | (stack, 0xfffffffffffffe80, 4) = indirect((stack, 0xfffffffffffffe80, 4), (const, 0x114, 4)) | (stack, 0xfffffffffffffe80, 4) | (stack, 0xfffffffffffffe80, 4), (const, 0x114, 4) | inferred |
| 255 | 0x7e535c | (stack, 0xfffffffffffffe88, 4) = indirect((stack, 0xfffffffffffffe88, 4), (const, 0x114, 4)) | (stack, 0xfffffffffffffe88, 4) | (stack, 0xfffffffffffffe88, 4), (const, 0x114, 4) | inferred |
| 256 | 0x7e535c | (stack, 0xfffffffffffffe8c, 4) = indirect((stack, 0xfffffffffffffe8c, 4), (const, 0x114, 4)) | (stack, 0xfffffffffffffe8c, 4) | (stack, 0xfffffffffffffe8c, 4), (const, 0x114, 4) | inferred |
| 257 | 0x7e535c | (stack, 0xfffffffffffffe90, 4) = indirect((stack, 0xfffffffffffffe90, 4), (const, 0x114, 4)) | (stack, 0xfffffffffffffe90, 4) | (stack, 0xfffffffffffffe90, 4), (const, 0x114, 4) | inferred |
| 258 | 0x7e535c | (stack, 0xfffffffffffffe98, 4) = indirect((stack, 0xfffffffffffffe98, 4), (const, 0x114, 4)) | (stack, 0xfffffffffffffe98, 4) | (stack, 0xfffffffffffffe98, 4), (const, 0x114, 4) | inferred |
| 259 | 0x7e535c | (stack, 0xfffffffffffffe9c, 4) = indirect((stack, 0xfffffffffffffe9c, 4), (const, 0x114, 4)) | (stack, 0xfffffffffffffe9c, 4) | (stack, 0xfffffffffffffe9c, 4), (const, 0x114, 4) | inferred |
| 260 | 0x7e535c | (stack, 0xfffffffffffffea0, 4) = indirect((stack, 0xfffffffffffffea0, 4), (const, 0x114, 4)) | (stack, 0xfffffffffffffea0, 4) | (stack, 0xfffffffffffffea0, 4), (const, 0x114, 4) | inferred |
| 261 | 0x7e535c | (stack, 0xfffffffffffffea8, 4) = indirect((stack, 0xfffffffffffffea8, 4), (const, 0x114, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (const, 0x114, 4) | inferred |
| 262 | 0x7e535c | (stack, 0xfffffffffffffeac, 4) = indirect((stack, 0xfffffffffffffeac, 4), (const, 0x114, 4)) | (stack, 0xfffffffffffffeac, 4) | (stack, 0xfffffffffffffeac, 4), (const, 0x114, 4) | inferred |
| 263 | 0x7e535c | (stack, 0xfffffffffffffeb0, 4) = indirect((stack, 0xfffffffffffffeb0, 4), (const, 0x114, 4)) | (stack, 0xfffffffffffffeb0, 4) | (stack, 0xfffffffffffffeb0, 4), (const, 0x114, 4) | inferred |
| 264 | 0x7e535c | (stack, 0xfffffffffffffec0, 4) = indirect((stack, 0xfffffffffffffec0, 4), (const, 0x114, 4)) | (stack, 0xfffffffffffffec0, 4) | (stack, 0xfffffffffffffec0, 4), (const, 0x114, 4) | inferred |
| 265 | 0x7e535c | (stack, 0xfffffffffffffecc, 4) = indirect((stack, 0xfffffffffffffecc, 4), (const, 0x114, 4)) | (stack, 0xfffffffffffffecc, 4) | (stack, 0xfffffffffffffecc, 4), (const, 0x114, 4) | inferred |
| 266 | 0x7e535c | (stack, 0xfffffffffffffed0, 4) = indirect((stack, 0xfffffffffffffed0, 4), (const, 0x114, 4)) | (stack, 0xfffffffffffffed0, 4) | (stack, 0xfffffffffffffed0, 4), (const, 0x114, 4) | inferred |
| 267 | 0x7e535c | (stack, 0xfffffffffffffed4, 4) = indirect((stack, 0xfffffffffffffed4, 4), (const, 0x114, 4)) | (stack, 0xfffffffffffffed4, 4) | (stack, 0xfffffffffffffed4, 4), (const, 0x114, 4) | inferred |
| 268 | 0x7e535c | (stack, 0xfffffffffffffee4, 4) = indirect((stack, 0xfffffffffffffee4, 4), (const, 0x114, 4)) | (stack, 0xfffffffffffffee4, 4) | (stack, 0xfffffffffffffee4, 4), (const, 0x114, 4) | inferred |
| 269 | 0x7e535c | (stack, 0xfffffffffffffef0, 4) = indirect((stack, 0xfffffffffffffef0, 4), (const, 0x114, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (const, 0x114, 4) | inferred |
| 270 | 0x7e535c | (stack, 0xfffffffffffffef4, 4) = indirect((stack, 0xfffffffffffffef4, 4), (const, 0x114, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (const, 0x114, 4) | inferred |
| 271 | 0x7e535c | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x114, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x114, 4) | inferred |
| 272 | 0x7e535c | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x114, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x114, 4) | inferred |
| 273 | 0x7e535c | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0x114, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0x114, 4) | inferred |
| 274 | 0x7e535c | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x114, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x114, 4) | inferred |
| 275 | 0x7e535c | (stack, 0xffffffffffffff1c, 4) = indirect((stack, 0xffffffffffffff1c, 4), (const, 0x114, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (const, 0x114, 4) | inferred |
| 276 | 0x7e535c | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0x114, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0x114, 4) | inferred |
| 277 | 0x7e535c | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x114, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x114, 4) | inferred |
| 278 | 0x7e535c | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x114, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x114, 4) | inferred |
| 279 | 0x7e535c | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x114, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x114, 4) | inferred |
| 280 | 0x7e535c | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x114, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x114, 4) | inferred |
| 281 | 0x7e535c | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x114, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x114, 4) | inferred |
| 282 | 0x7e535c | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x114, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x114, 4) | inferred |
| 283 | 0x7e535c | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x114, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x114, 4) | inferred |
| 284 | 0x7e535c | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x114, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x114, 4) | inferred |
| 285 | 0x7e535c | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x114, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x114, 4) | inferred |
| 286 | 0x7e535c | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x114, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x114, 4) | inferred |
| 287 | 0x7e535c | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x114, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x114, 4) | inferred |
| 288 | 0x7e535c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x114, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x114, 4) | inferred |
| 289 | 0x7e535c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x114, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x114, 4) | inferred |
| 290 | 0x7e5360 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe78, 8) | inferred |
| 291 | 0x7e536c | (ram, 0x32b8a0, 8)((unique, 0x23700, 8)) |  | (ram, 0x32b8a0, 8), (unique, 0x23700, 8) | inferred |
| 292 | 0x7e536c | (stack, 0xfffffffffffffe78, 4) = indirect((register, 0x5000, 4), (const, 0x123, 4)) | (stack, 0xfffffffffffffe78, 4) | (register, 0x5000, 4), (const, 0x123, 4) | inferred |
| 293 | 0x7e536c | (stack, 0xfffffffffffffe7c, 4) = indirect((register, 0x5020, 4), (const, 0x123, 4)) | (stack, 0xfffffffffffffe7c, 4) | (register, 0x5020, 4), (const, 0x123, 4) | inferred |
| 294 | 0x7e536c | (stack, 0xfffffffffffffe80, 4) = indirect((register, 0x5040, 4), (const, 0x123, 4)) | (stack, 0xfffffffffffffe80, 4) | (register, 0x5040, 4), (const, 0x123, 4) | inferred |
| 295 | 0x7e536c | (stack, 0xfffffffffffffe88, 4) = indirect((stack, 0xfffffffffffffe88, 4), (const, 0x123, 4)) | (stack, 0xfffffffffffffe88, 4) | (stack, 0xfffffffffffffe88, 4), (const, 0x123, 4) | inferred |
| 296 | 0x7e536c | (stack, 0xfffffffffffffe8c, 4) = indirect((stack, 0xfffffffffffffe8c, 4), (const, 0x123, 4)) | (stack, 0xfffffffffffffe8c, 4) | (stack, 0xfffffffffffffe8c, 4), (const, 0x123, 4) | inferred |
| 297 | 0x7e536c | (stack, 0xfffffffffffffe90, 4) = indirect((stack, 0xfffffffffffffe90, 4), (const, 0x123, 4)) | (stack, 0xfffffffffffffe90, 4) | (stack, 0xfffffffffffffe90, 4), (const, 0x123, 4) | inferred |
| 298 | 0x7e536c | (stack, 0xfffffffffffffe98, 4) = indirect((stack, 0xfffffffffffffe98, 4), (const, 0x123, 4)) | (stack, 0xfffffffffffffe98, 4) | (stack, 0xfffffffffffffe98, 4), (const, 0x123, 4) | inferred |
| 299 | 0x7e536c | (stack, 0xfffffffffffffe9c, 4) = indirect((stack, 0xfffffffffffffe9c, 4), (const, 0x123, 4)) | (stack, 0xfffffffffffffe9c, 4) | (stack, 0xfffffffffffffe9c, 4), (const, 0x123, 4) | inferred |
| 300 | 0x7e536c | (stack, 0xfffffffffffffea0, 4) = indirect((stack, 0xfffffffffffffea0, 4), (const, 0x123, 4)) | (stack, 0xfffffffffffffea0, 4) | (stack, 0xfffffffffffffea0, 4), (const, 0x123, 4) | inferred |
| 301 | 0x7e536c | (stack, 0xfffffffffffffea8, 4) = indirect((stack, 0xfffffffffffffea8, 4), (const, 0x123, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (const, 0x123, 4) | inferred |
| 302 | 0x7e536c | (stack, 0xfffffffffffffeac, 4) = indirect((stack, 0xfffffffffffffeac, 4), (const, 0x123, 4)) | (stack, 0xfffffffffffffeac, 4) | (stack, 0xfffffffffffffeac, 4), (const, 0x123, 4) | inferred |
| 303 | 0x7e536c | (stack, 0xfffffffffffffeb0, 4) = indirect((stack, 0xfffffffffffffeb0, 4), (const, 0x123, 4)) | (stack, 0xfffffffffffffeb0, 4) | (stack, 0xfffffffffffffeb0, 4), (const, 0x123, 4) | inferred |
| 304 | 0x7e536c | (stack, 0xfffffffffffffec0, 4) = indirect((stack, 0xfffffffffffffec0, 4), (const, 0x123, 4)) | (stack, 0xfffffffffffffec0, 4) | (stack, 0xfffffffffffffec0, 4), (const, 0x123, 4) | inferred |
| 305 | 0x7e536c | (stack, 0xfffffffffffffecc, 4) = indirect((stack, 0xfffffffffffffecc, 4), (const, 0x123, 4)) | (stack, 0xfffffffffffffecc, 4) | (stack, 0xfffffffffffffecc, 4), (const, 0x123, 4) | inferred |
| 306 | 0x7e536c | (stack, 0xfffffffffffffed0, 4) = indirect((stack, 0xfffffffffffffed0, 4), (const, 0x123, 4)) | (stack, 0xfffffffffffffed0, 4) | (stack, 0xfffffffffffffed0, 4), (const, 0x123, 4) | inferred |
| 307 | 0x7e536c | (stack, 0xfffffffffffffed4, 4) = indirect((stack, 0xfffffffffffffed4, 4), (const, 0x123, 4)) | (stack, 0xfffffffffffffed4, 4) | (stack, 0xfffffffffffffed4, 4), (const, 0x123, 4) | inferred |
| 308 | 0x7e536c | (stack, 0xfffffffffffffee4, 4) = indirect((stack, 0xfffffffffffffee4, 4), (const, 0x123, 4)) | (stack, 0xfffffffffffffee4, 4) | (stack, 0xfffffffffffffee4, 4), (const, 0x123, 4) | inferred |
| 309 | 0x7e536c | (stack, 0xfffffffffffffef0, 4) = indirect((stack, 0xfffffffffffffef0, 4), (const, 0x123, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (const, 0x123, 4) | inferred |
| 310 | 0x7e536c | (stack, 0xfffffffffffffef4, 4) = indirect((stack, 0xfffffffffffffef4, 4), (const, 0x123, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (const, 0x123, 4) | inferred |
| 311 | 0x7e536c | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x123, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x123, 4) | inferred |
| 312 | 0x7e536c | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x123, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x123, 4) | inferred |
| 313 | 0x7e536c | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0x123, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0x123, 4) | inferred |
| 314 | 0x7e536c | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x123, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x123, 4) | inferred |
| 315 | 0x7e536c | (stack, 0xffffffffffffff1c, 4) = indirect((stack, 0xffffffffffffff1c, 4), (const, 0x123, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (const, 0x123, 4) | inferred |
| 316 | 0x7e536c | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0x123, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0x123, 4) | inferred |
| 317 | 0x7e536c | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x123, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x123, 4) | inferred |
| 318 | 0x7e536c | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x123, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x123, 4) | inferred |
| 319 | 0x7e536c | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x123, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x123, 4) | inferred |
| 320 | 0x7e536c | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x123, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x123, 4) | inferred |
| 321 | 0x7e536c | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x123, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x123, 4) | inferred |
| 322 | 0x7e536c | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x123, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x123, 4) | inferred |
| 323 | 0x7e536c | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x123, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x123, 4) | inferred |
| 324 | 0x7e536c | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x123, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x123, 4) | inferred |
| 325 | 0x7e536c | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x123, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x123, 4) | inferred |
| 326 | 0x7e536c | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x123, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x123, 4) | inferred |
| 327 | 0x7e536c | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x123, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x123, 4) | inferred |
| 328 | 0x7e536c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x123, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x123, 4) | inferred |
| 329 | 0x7e536c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x123, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x123, 4) | inferred |
| 330 | 0x7e5374 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 331 | 0x7e5374 | (unique, 0x10000176, 8) = ptrsub((const, 0x0, 8), (const, 0xdfa500, 8)) | (unique, 0x10000176, 8) | (const, 0x0, 8), (const, 0xdfa500, 8) | inferred |
| 332 | 0x7e5374 | (unique, 0x10000346, 8) = ptrsub((unique, 0x10000176, 8), (const, 0x1c, 8)) | (unique, 0x10000346, 8) | (unique, 0x10000176, 8), (const, 0x1c, 8) | inferred |
| 333 | 0x7e5374 | (unique, 0x10000696, 8) = (unique, 0x1000068e, 8) + (register, 0x4098, 8) | (unique, 0x10000696, 8) | (unique, 0x1000068e, 8), (register, 0x4098, 8) | exact |
| 334 | 0x7e5374 | (unique, 0x1000068e, 8) = cast((unique, 0x10000346, 8)) | (unique, 0x1000068e, 8) | (unique, 0x10000346, 8) | inferred |
| 335 | 0x7e5374 | (unique, 0xc000, 8) = cast((unique, 0x10000696, 8)) | (unique, 0xc000, 8) | (unique, 0x10000696, 8) | inferred |
| 336 | 0x7e5378 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 337 | 0x7e5378 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 338 | 0x7e5378 | (unique, 0x10000186, 8) = ptrsub((const, 0x0, 8), (const, 0xdfa500, 8)) | (unique, 0x10000186, 8) | (const, 0x0, 8), (const, 0xdfa500, 8) | inferred |
| 339 | 0x7e5378 | (unique, 0x10000196, 8) = ptrsub((const, 0x0, 8), (const, 0xdfa500, 8)) | (unique, 0x10000196, 8) | (const, 0x0, 8), (const, 0xdfa500, 8) | inferred |
| 340 | 0x7e5378 | (unique, 0x1000035e, 8) = ptrsub((unique, 0x10000186, 8), (const, 0x20, 8)) | (unique, 0x1000035e, 8) | (unique, 0x10000186, 8), (const, 0x20, 8) | inferred |
| 341 | 0x7e5378 | (unique, 0x100006a6, 8) = (unique, 0x1000069e, 8) + (register, 0x4098, 8) | (unique, 0x100006a6, 8) | (unique, 0x1000069e, 8), (register, 0x4098, 8) | exact |
| 342 | 0x7e5378 | (unique, 0x10000376, 8) = ptrsub((unique, 0x10000196, 8), (const, 0x24, 8)) | (unique, 0x10000376, 8) | (unique, 0x10000196, 8), (const, 0x24, 8) | inferred |
| 343 | 0x7e5378 | (unique, 0x100006b6, 8) = (unique, 0x100006ae, 8) + (register, 0x4098, 8) | (unique, 0x100006b6, 8) | (unique, 0x100006ae, 8), (register, 0x4098, 8) | exact |
| 344 | 0x7e5378 | (unique, 0x1000069e, 8) = cast((unique, 0x1000035e, 8)) | (unique, 0x1000069e, 8) | (unique, 0x1000035e, 8) | inferred |
| 345 | 0x7e5378 | (unique, 0xef00, 8) = cast((unique, 0x100006a6, 8)) | (unique, 0xef00, 8) | (unique, 0x100006a6, 8) | inferred |
| 346 | 0x7e5378 | (unique, 0x100006ae, 8) = cast((unique, 0x10000376, 8)) | (unique, 0x100006ae, 8) | (unique, 0x10000376, 8) | inferred |
| 347 | 0x7e5378 | (unique, 0x1a2300, 8) = cast((unique, 0x100006b6, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100006b6, 8) | inferred |
| 348 | 0x7e537c | (register, 0x5000, 1) = *((const, 0x1b1, 4)) | (register, 0x5000, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 349 | 0x7e537c | (unique, 0x100001a6, 8) = ptrsub((const, 0x0, 8), (const, 0xdfa500, 8)) | (unique, 0x100001a6, 8) | (const, 0x0, 8), (const, 0xdfa500, 8) | inferred |
| 350 | 0x7e537c | (unique, 0x1000038e, 8) = ptrsub((unique, 0x100001a6, 8), (const, 0x28, 8)) | (unique, 0x1000038e, 8) | (unique, 0x100001a6, 8), (const, 0x28, 8) | inferred |
| 351 | 0x7e537c | (unique, 0xbc00, 8) = ptradd((unique, 0x1000038e, 8), (register, 0x4098, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000038e, 8), (register, 0x4098, 8), (const, 0x1, 8) | inferred |
| 352 | 0x7e5384 | (unique, 0x79a00, 4) = (ram, 0xcdc558, 4) - (unique, 0x48f00, 4) | (unique, 0x79a00, 4) | (ram, 0xcdc558, 4), (unique, 0x48f00, 4) | exact |
| 353 | 0x7e538c | (unique, 0x100006be, 4) = (const, 0x10a, 4)((register, 0x5020, 4)) | (unique, 0x100006be, 4) | (const, 0x10a, 4), (register, 0x5020, 4) | inferred |
| 354 | 0x7e538c | (register, 0x5020, 4) = cast((unique, 0x100006be, 4)) | (register, 0x5020, 4) | (unique, 0x100006be, 4) | inferred |
| 355 | 0x7e5390 | (unique, 0x2b9700, 8) = int_zext((unique, 0x79a00, 4)) | (unique, 0x2b9700, 8) | (unique, 0x79a00, 4) | inferred |
| 356 | 0x7e5390 | (register, 0x5260, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5260, 4) | (unique, 0x2b9700, 8) | inferred |
| 357 | 0x7e539c | (register, 0x5220, 4) = *((const, 0x1b1, 4)) | (register, 0x5220, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 358 | 0x7e539c | (register, 0x5240, 4) = *((const, 0x1b1, 4)) | (register, 0x5240, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 359 | 0x7e539c | (unique, 0x10000116, 8) = ptrsub((const, 0x0, 8), (const, 0xdfa500, 8)) | (unique, 0x10000116, 8) | (const, 0x0, 8), (const, 0xdfa500, 8) | inferred |
| 360 | 0x7e539c | (unique, 0x10000136, 8) = ptrsub((const, 0x0, 8), (const, 0xdfa500, 8)) | (unique, 0x10000136, 8) | (const, 0x0, 8), (const, 0xdfa500, 8) | inferred |
| 361 | 0x7e539c | (unique, 0x100003a6, 8) = ptrsub((unique, 0x10000116, 8), (const, 0xc, 8)) | (unique, 0x100003a6, 8) | (unique, 0x10000116, 8), (const, 0xc, 8) | inferred |
| 362 | 0x7e539c | (unique, 0x100003be, 8) = ptrsub((unique, 0x10000136, 8), (const, 0xc, 8)) | (unique, 0x100003be, 8) | (unique, 0x10000136, 8), (const, 0xc, 8) | inferred |
| 363 | 0x7e539c | (unique, 0x10000496, 8) = ptrsub((unique, 0x100003a6, 8), (const, 0x0, 8)) | (unique, 0x10000496, 8) | (unique, 0x100003a6, 8), (const, 0x0, 8) | inferred |
| 364 | 0x7e539c | (unique, 0x100004a6, 8) = ptrsub((unique, 0x100003be, 8), (const, 0x0, 8)) | (unique, 0x100004a6, 8) | (unique, 0x100003be, 8), (const, 0x0, 8) | inferred |
| 365 | 0x7e539c | (unique, 0x1000059e, 8) = ptrsub((unique, 0x10000496, 8), (const, 0x0, 8)) | (unique, 0x1000059e, 8) | (unique, 0x10000496, 8), (const, 0x0, 8) | inferred |
| 366 | 0x7e539c | (unique, 0x100006ca, 8) = (unique, 0x100006c2, 8) + (register, 0x4098, 8) | (unique, 0x100006ca, 8) | (unique, 0x100006c2, 8), (register, 0x4098, 8) | exact |
| 367 | 0x7e539c | (unique, 0x100005b6, 8) = ptrsub((unique, 0x100004a6, 8), (const, 0x4, 8)) | (unique, 0x100005b6, 8) | (unique, 0x100004a6, 8), (const, 0x4, 8) | inferred |
| 368 | 0x7e539c | (unique, 0x100006da, 8) = (unique, 0x100006d2, 8) + (register, 0x4098, 8) | (unique, 0x100006da, 8) | (unique, 0x100006d2, 8), (register, 0x4098, 8) | exact |
| 369 | 0x7e539c | (unique, 0x100006c2, 8) = cast((unique, 0x1000059e, 8)) | (unique, 0x100006c2, 8) | (unique, 0x1000059e, 8) | inferred |
| 370 | 0x7e539c | (unique, 0xef00, 8) = cast((unique, 0x100006ca, 8)) | (unique, 0xef00, 8) | (unique, 0x100006ca, 8) | inferred |
| 371 | 0x7e539c | (unique, 0x100006d2, 8) = cast((unique, 0x100005b6, 8)) | (unique, 0x100006d2, 8) | (unique, 0x100005b6, 8) | inferred |
| 372 | 0x7e539c | (unique, 0x1a2300, 8) = cast((unique, 0x100006da, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100006da, 8) | inferred |
| 373 | 0x7e53a0 | (register, 0x5020, 4) = float_div((register, 0x5260, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5260, 4), (register, 0x5020, 4) | inferred |
| 374 | 0x7e53a4 | (register, 0x5260, 4) = *((const, 0x1b1, 4)) | (register, 0x5260, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 375 | 0x7e53a4 | (unique, 0x10000156, 8) = ptrsub((const, 0x0, 8), (const, 0xdfa500, 8)) | (unique, 0x10000156, 8) | (const, 0x0, 8), (const, 0xdfa500, 8) | inferred |
| 376 | 0x7e53a4 | (unique, 0x100003d6, 8) = ptrsub((unique, 0x10000156, 8), (const, 0xc, 8)) | (unique, 0x100003d6, 8) | (unique, 0x10000156, 8), (const, 0xc, 8) | inferred |
| 377 | 0x7e53a4 | (unique, 0x100004b6, 8) = ptrsub((unique, 0x100003d6, 8), (const, 0x0, 8)) | (unique, 0x100004b6, 8) | (unique, 0x100003d6, 8), (const, 0x0, 8) | inferred |
| 378 | 0x7e53a4 | (unique, 0x100005ce, 8) = ptrsub((unique, 0x100004b6, 8), (const, 0x8, 8)) | (unique, 0x100005ce, 8) | (unique, 0x100004b6, 8), (const, 0x8, 8) | inferred |
| 379 | 0x7e53a4 | (unique, 0x100006ea, 8) = (unique, 0x100006e2, 8) + (register, 0x4098, 8) | (unique, 0x100006ea, 8) | (unique, 0x100006e2, 8), (register, 0x4098, 8) | exact |
| 380 | 0x7e53a4 | (unique, 0x100006e2, 8) = cast((unique, 0x100005ce, 8)) | (unique, 0x100006e2, 8) | (unique, 0x100005ce, 8) | inferred |
| 381 | 0x7e53a4 | (unique, 0xc000, 8) = cast((unique, 0x100006ea, 8)) | (unique, 0xc000, 8) | (unique, 0x100006ea, 8) | inferred |
| 382 | 0x7e53a8 | (unique, 0x100006f2, 4) = (const, 0x10a, 4)((register, 0x5000, 4)) | (unique, 0x100006f2, 4) | (const, 0x10a, 4), (register, 0x5000, 4) | inferred |
| 383 | 0x7e53a8 | (register, 0x5000, 4) = int_zext((register, 0x5000, 1)) | (register, 0x5000, 4) | (register, 0x5000, 1) | inferred |
| 384 | 0x7e53a8 | (register, 0x5000, 4) = cast((unique, 0x100006f2, 4)) | (register, 0x5000, 4) | (unique, 0x100006f2, 4) | inferred |
| 385 | 0x7e53ac | (register, 0x5020, 4) = float_sub((const, 0x3f800000, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (const, 0x3f800000, 4), (register, 0x5020, 4) | inferred |
| 386 | 0x7e53b0 | (register, 0x50c0, 4) = float_mult((register, 0x5120, 4), (stack, 0xfffffffffffffe88, 4)) | (register, 0x50c0, 4) | (register, 0x5120, 4), (stack, 0xfffffffffffffe88, 4) | inferred |
| 387 | 0x7e53b4 | (register, 0x50e0, 4) = float_mult((register, 0x5120, 4), (stack, 0xfffffffffffffe8c, 4)) | (register, 0x50e0, 4) | (register, 0x5120, 4), (stack, 0xfffffffffffffe8c, 4) | inferred |
| 388 | 0x7e53b8 | (register, 0x5200, 4) = float_mult((register, 0x5120, 4), (stack, 0xfffffffffffffe90, 4)) | (register, 0x5200, 4) | (register, 0x5120, 4), (stack, 0xfffffffffffffe90, 4) | inferred |
| 389 | 0x7e53bc | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 390 | 0x7e53c0 | (register, 0x5040, 4) = float_mult((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 391 | 0x7e53c4 | (unique, 0x190f00, 4) = float_mult((register, 0x50c0, 4), (register, 0x5020, 4)) | (unique, 0x190f00, 4) | (register, 0x50c0, 4), (register, 0x5020, 4) | inferred |
| 392 | 0x7e53c4 | (register, 0x50c0, 4) = float_sub((register, 0x5220, 4), (unique, 0x190f00, 4)) | (register, 0x50c0, 4) | (register, 0x5220, 4), (unique, 0x190f00, 4) | inferred |
| 393 | 0x7e53c8 | (unique, 0x190f00, 4) = float_mult((register, 0x50e0, 4), (register, 0x5020, 4)) | (unique, 0x190f00, 4) | (register, 0x50e0, 4), (register, 0x5020, 4) | inferred |
| 394 | 0x7e53c8 | (register, 0x50e0, 4) = float_sub((register, 0x5240, 4), (unique, 0x190f00, 4)) | (register, 0x50e0, 4) | (register, 0x5240, 4), (unique, 0x190f00, 4) | inferred |
| 395 | 0x7e53cc | (unique, 0x190f00, 4) = float_mult((register, 0x5200, 4), (register, 0x5020, 4)) | (unique, 0x190f00, 4) | (register, 0x5200, 4), (register, 0x5020, 4) | inferred |
| 396 | 0x7e53cc | (register, 0x5020, 4) = float_sub((register, 0x5260, 4), (unique, 0x190f00, 4)) | (register, 0x5020, 4) | (register, 0x5260, 4), (unique, 0x190f00, 4) | inferred |
| 397 | 0x7e53d0 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 398 | 0x7e53d4 | (register, 0x5000, 4) = float_mult((stack, 0xfffffffffffffe78, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (stack, 0xfffffffffffffe78, 4), (register, 0x5040, 4) | inferred |
| 399 | 0x7e53d8 | (register, 0x5060, 4) = float_mult((register, 0x5040, 4), (stack, 0xfffffffffffffe7c, 4)) | (register, 0x5060, 4) | (register, 0x5040, 4), (stack, 0xfffffffffffffe7c, 4) | inferred |
| 400 | 0x7e53dc | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (stack, 0xfffffffffffffe80, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (stack, 0xfffffffffffffe80, 4) | inferred |
| 401 | 0x7e53e4 | (register, 0x5080, 4) = float_add((register, 0x5000, 4), (register, 0x50c0, 4)) | (register, 0x5080, 4) | (register, 0x5000, 4), (register, 0x50c0, 4) | inferred |
| 402 | 0x7e53e8 | (register, 0x50a0, 4) = float_add((register, 0x5060, 4), (register, 0x50e0, 4)) | (register, 0x50a0, 4) | (register, 0x5060, 4), (register, 0x50e0, 4) | inferred |
| 403 | 0x7e53ec | (register, 0x5200, 4) = float_add((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x5200, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 404 | 0x7e53f0 | (unique, 0x28400, 4) = int_or((unique, 0x10000097, 4), (const, 0x80ffff, 4)) | (unique, 0x28400, 4) | (unique, 0x10000097, 4), (const, 0x80ffff, 4) | inferred |
| 405 | 0x7e53f0 | (unique, 0x10000097, 4) = int_left((register, 0x4040, 4), (const, 0x18, 4)) | (unique, 0x10000097, 4) | (register, 0x4040, 4), (const, 0x18, 4) | inferred |
| 406 | 0x7e53f8 | (register, 0x50c0, 4) = float_sub((register, 0x50c0, 4), (register, 0x5000, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (register, 0x5000, 4) | inferred |
| 407 | 0x7e53fc | (register, 0x50e0, 4) = float_sub((register, 0x50e0, 4), (register, 0x5060, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (register, 0x5060, 4) | inferred |
| 408 | 0x7e5404 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 409 | 0x7e540c | (register, 0x5080, 4) = float_add((register, 0x5000, 4), (register, 0x5220, 4)) | (register, 0x5080, 4) | (register, 0x5000, 4), (register, 0x5220, 4) | inferred |
| 410 | 0x7e5410 | (register, 0x50a0, 4) = float_add((register, 0x5060, 4), (register, 0x5240, 4)) | (register, 0x50a0, 4) | (register, 0x5060, 4), (register, 0x5240, 4) | inferred |
| 411 | 0x7e5418 | (register, 0x5200, 4) = float_add((register, 0x5040, 4), (register, 0x5260, 4)) | (register, 0x5200, 4) | (register, 0x5040, 4), (register, 0x5260, 4) | inferred |
| 412 | 0x7e541c | (register, 0x5000, 4) = float_sub((register, 0x5220, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5220, 4), (register, 0x5000, 4) | inferred |
| 413 | 0x7e5420 | (register, 0x5060, 4) = float_sub((register, 0x5240, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5240, 4), (register, 0x5060, 4) | inferred |
| 414 | 0x7e5424 | (register, 0x5040, 4) = float_sub((register, 0x5260, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5260, 4), (register, 0x5040, 4) | inferred |
| 415 | 0x7e5428 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffea8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffea8, 8) | inferred |
| 416 | 0x7e5438 | (unique, 0x100006f6, 4) = copy((const, 0x80ffff, 4)) | (unique, 0x100006f6, 4) | (const, 0x80ffff, 4) | inferred |
| 417 | 0x7e5438 | (stack, 0xfffffffffffffec0, 4) = cast((unique, 0x100006f6, 4)) | (stack, 0xfffffffffffffec0, 4) | (unique, 0x100006f6, 4) | inferred |
| 418 | 0x7e543c | (stack, 0xfffffffffffffee4, 4) = copy((const, 0x80ffff, 4)) | (stack, 0xfffffffffffffee4, 4) | (const, 0x80ffff, 4) | inferred |
| 419 | 0x7e5440 | (stack, 0xffffffffffffff08, 4) = copy((const, 0x80ffff, 4)) | (stack, 0xffffffffffffff08, 4) | (const, 0x80ffff, 4) | inferred |
| 420 | 0x7e5448 | (stack, 0xffffffffffffff50, 4) = copy((const, 0x80ffff, 4)) | (stack, 0xffffffffffffff50, 4) | (const, 0x80ffff, 4) | inferred |
| 421 | 0x7e544c | (stack, 0xffffffffffffff74, 4) = copy((const, 0x80ffff, 4)) | (stack, 0xffffffffffffff74, 4) | (const, 0x80ffff, 4) | inferred |
| 422 | 0x7e5470 | (register, 0x4000, 8) = (ram, 0x319110, 8)((unique, 0x23700, 8), (const, 0x6, 4), (const, 0x0, 8), (const, 0x10, 4)) | (register, 0x4000, 8) | (ram, 0x319110, 8), (unique, 0x23700, 8), (const, 0x6, 4), (const, ... | inferred |
| 423 | 0x7e5470 | (stack, 0xfffffffffffffe78, 4) = indirect((stack, 0xfffffffffffffe78, 4), (const, 0x241, 4)) | (stack, 0xfffffffffffffe78, 4) | (stack, 0xfffffffffffffe78, 4), (const, 0x241, 4) | inferred |
| 424 | 0x7e5470 | (stack, 0xfffffffffffffe7c, 4) = indirect((stack, 0xfffffffffffffe7c, 4), (const, 0x241, 4)) | (stack, 0xfffffffffffffe7c, 4) | (stack, 0xfffffffffffffe7c, 4), (const, 0x241, 4) | inferred |
| 425 | 0x7e5470 | (stack, 0xfffffffffffffe80, 4) = indirect((stack, 0xfffffffffffffe80, 4), (const, 0x241, 4)) | (stack, 0xfffffffffffffe80, 4) | (stack, 0xfffffffffffffe80, 4), (const, 0x241, 4) | inferred |
| 426 | 0x7e5470 | (stack, 0xfffffffffffffe88, 4) = indirect((stack, 0xfffffffffffffe88, 4), (const, 0x241, 4)) | (stack, 0xfffffffffffffe88, 4) | (stack, 0xfffffffffffffe88, 4), (const, 0x241, 4) | inferred |
| 427 | 0x7e5470 | (stack, 0xfffffffffffffe8c, 4) = indirect((stack, 0xfffffffffffffe8c, 4), (const, 0x241, 4)) | (stack, 0xfffffffffffffe8c, 4) | (stack, 0xfffffffffffffe8c, 4), (const, 0x241, 4) | inferred |
| 428 | 0x7e5470 | (stack, 0xfffffffffffffe90, 4) = indirect((stack, 0xfffffffffffffe90, 4), (const, 0x241, 4)) | (stack, 0xfffffffffffffe90, 4) | (stack, 0xfffffffffffffe90, 4), (const, 0x241, 4) | inferred |
| 429 | 0x7e5470 | (stack, 0xfffffffffffffe98, 4) = indirect((stack, 0xfffffffffffffe98, 4), (const, 0x241, 4)) | (stack, 0xfffffffffffffe98, 4) | (stack, 0xfffffffffffffe98, 4), (const, 0x241, 4) | inferred |
| 430 | 0x7e5470 | (stack, 0xfffffffffffffe9c, 4) = indirect((stack, 0xfffffffffffffe9c, 4), (const, 0x241, 4)) | (stack, 0xfffffffffffffe9c, 4) | (stack, 0xfffffffffffffe9c, 4), (const, 0x241, 4) | inferred |
| 431 | 0x7e5470 | (stack, 0xfffffffffffffea0, 4) = indirect((stack, 0xfffffffffffffea0, 4), (const, 0x241, 4)) | (stack, 0xfffffffffffffea0, 4) | (stack, 0xfffffffffffffea0, 4), (const, 0x241, 4) | inferred |
| 432 | 0x7e5470 | (stack, 0xfffffffffffffea8, 4) = indirect((register, 0x50c0, 4), (const, 0x241, 4)) | (stack, 0xfffffffffffffea8, 4) | (register, 0x50c0, 4), (const, 0x241, 4) | inferred |
| 433 | 0x7e5470 | (stack, 0xfffffffffffffeac, 4) = indirect((register, 0x50e0, 4), (const, 0x241, 4)) | (stack, 0xfffffffffffffeac, 4) | (register, 0x50e0, 4), (const, 0x241, 4) | inferred |
| 434 | 0x7e5470 | (stack, 0xfffffffffffffeb0, 4) = indirect((register, 0x5020, 4), (const, 0x241, 4)) | (stack, 0xfffffffffffffeb0, 4) | (register, 0x5020, 4), (const, 0x241, 4) | inferred |
| 435 | 0x7e5470 | (stack, 0xfffffffffffffec0, 4) = indirect((stack, 0xfffffffffffffec0, 4), (const, 0x241, 4)) | (stack, 0xfffffffffffffec0, 4) | (stack, 0xfffffffffffffec0, 4), (const, 0x241, 4) | inferred |
| 436 | 0x7e5470 | (stack, 0xfffffffffffffecc, 4) = indirect((register, 0x5080, 4), (const, 0x241, 4)) | (stack, 0xfffffffffffffecc, 4) | (register, 0x5080, 4), (const, 0x241, 4) | inferred |
| 437 | 0x7e5470 | (stack, 0xfffffffffffffed0, 4) = indirect((register, 0x50a0, 4), (const, 0x241, 4)) | (stack, 0xfffffffffffffed0, 4) | (register, 0x50a0, 4), (const, 0x241, 4) | inferred |
| 438 | 0x7e5470 | (stack, 0xfffffffffffffed4, 4) = indirect((register, 0x5200, 4), (const, 0x241, 4)) | (stack, 0xfffffffffffffed4, 4) | (register, 0x5200, 4), (const, 0x241, 4) | inferred |
| 439 | 0x7e5470 | (stack, 0xfffffffffffffee4, 4) = indirect((stack, 0xfffffffffffffee4, 4), (const, 0x241, 4)) | (stack, 0xfffffffffffffee4, 4) | (stack, 0xfffffffffffffee4, 4), (const, 0x241, 4) | inferred |
| 440 | 0x7e5470 | (stack, 0xfffffffffffffef0, 4) = indirect((register, 0x50c0, 4), (const, 0x241, 4)) | (stack, 0xfffffffffffffef0, 4) | (register, 0x50c0, 4), (const, 0x241, 4) | inferred |
| 441 | 0x7e5470 | (stack, 0xfffffffffffffef4, 4) = indirect((register, 0x50e0, 4), (const, 0x241, 4)) | (stack, 0xfffffffffffffef4, 4) | (register, 0x50e0, 4), (const, 0x241, 4) | inferred |
| 442 | 0x7e5470 | (stack, 0xfffffffffffffef8, 4) = indirect((register, 0x5020, 4), (const, 0x241, 4)) | (stack, 0xfffffffffffffef8, 4) | (register, 0x5020, 4), (const, 0x241, 4) | inferred |
| 443 | 0x7e5470 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x241, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x241, 4) | inferred |
| 444 | 0x7e5470 | (stack, 0xffffffffffffff14, 4) = indirect((register, 0x5220, 4), (const, 0x241, 4)) | (stack, 0xffffffffffffff14, 4) | (register, 0x5220, 4), (const, 0x241, 4) | inferred |
| 445 | 0x7e5470 | (stack, 0xffffffffffffff18, 4) = indirect((register, 0x5240, 4), (const, 0x241, 4)) | (stack, 0xffffffffffffff18, 4) | (register, 0x5240, 4), (const, 0x241, 4) | inferred |
| 446 | 0x7e5470 | (stack, 0xffffffffffffff1c, 4) = indirect((register, 0x5260, 4), (const, 0x241, 4)) | (stack, 0xffffffffffffff1c, 4) | (register, 0x5260, 4), (const, 0x241, 4) | inferred |
| 447 | 0x7e5470 | (stack, 0xffffffffffffff2c, 4) = indirect((unique, 0x28400, 4), (const, 0x241, 4)) | (stack, 0xffffffffffffff2c, 4) | (unique, 0x28400, 4), (const, 0x241, 4) | inferred |
| 448 | 0x7e5470 | (stack, 0xffffffffffffff38, 4) = indirect((register, 0x5080, 4), (const, 0x241, 4)) | (stack, 0xffffffffffffff38, 4) | (register, 0x5080, 4), (const, 0x241, 4) | inferred |
| 449 | 0x7e5470 | (stack, 0xffffffffffffff3c, 4) = indirect((register, 0x50a0, 4), (const, 0x241, 4)) | (stack, 0xffffffffffffff3c, 4) | (register, 0x50a0, 4), (const, 0x241, 4) | inferred |
| 450 | 0x7e5470 | (stack, 0xffffffffffffff40, 4) = indirect((register, 0x5200, 4), (const, 0x241, 4)) | (stack, 0xffffffffffffff40, 4) | (register, 0x5200, 4), (const, 0x241, 4) | inferred |
| 451 | 0x7e5470 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x241, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x241, 4) | inferred |
| 452 | 0x7e5470 | (stack, 0xffffffffffffff5c, 4) = indirect((register, 0x5000, 4), (const, 0x241, 4)) | (stack, 0xffffffffffffff5c, 4) | (register, 0x5000, 4), (const, 0x241, 4) | inferred |
| 453 | 0x7e5470 | (stack, 0xffffffffffffff60, 4) = indirect((register, 0x5060, 4), (const, 0x241, 4)) | (stack, 0xffffffffffffff60, 4) | (register, 0x5060, 4), (const, 0x241, 4) | inferred |
| 454 | 0x7e5470 | (stack, 0xffffffffffffff64, 4) = indirect((register, 0x5040, 4), (const, 0x241, 4)) | (stack, 0xffffffffffffff64, 4) | (register, 0x5040, 4), (const, 0x241, 4) | inferred |
| 455 | 0x7e5470 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x241, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x241, 4) | inferred |
| 456 | 0x7e5470 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x241, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x241, 4) | inferred |
| 457 | 0x7e5470 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x241, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x241, 4) | inferred |
| 458 | 0x7e5470 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x241, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x241, 4) | inferred |
| 459 | 0x7e5470 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x241, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x241, 4) | inferred |
| 460 | 0x7e5470 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x241, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x241, 4) | inferred |
| 461 | 0x7e5474 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 462 | 0x7e5474 | if ((unique, 0x31600, 1)) goto (ram, 0x7e548c, 1) |  | (ram, 0x7e548c, 1), (unique, 0x31600, 1) | inferred |
| 463 | 0x7e547c | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 464 | 0x7e5484 | (ram, 0x3261c0, 8)((const, 0x3, 4), (register, 0x4008, 8), (const, 0xc, 4)) |  | (ram, 0x3261c0, 8), (const, 0x3, 4), (register, 0x4008, 8), (const,... | inferred |
| 465 | 0x7e5484 | (stack, 0xfffffffffffffe78, 4) = indirect((stack, 0xfffffffffffffe78, 4), (const, 0x24c, 4)) | (stack, 0xfffffffffffffe78, 4) | (stack, 0xfffffffffffffe78, 4), (const, 0x24c, 4) | inferred |
| 466 | 0x7e5484 | (stack, 0xfffffffffffffe7c, 4) = indirect((stack, 0xfffffffffffffe7c, 4), (const, 0x24c, 4)) | (stack, 0xfffffffffffffe7c, 4) | (stack, 0xfffffffffffffe7c, 4), (const, 0x24c, 4) | inferred |
| 467 | 0x7e5484 | (stack, 0xfffffffffffffe80, 4) = indirect((stack, 0xfffffffffffffe80, 4), (const, 0x24c, 4)) | (stack, 0xfffffffffffffe80, 4) | (stack, 0xfffffffffffffe80, 4), (const, 0x24c, 4) | inferred |
| 468 | 0x7e5484 | (stack, 0xfffffffffffffe88, 4) = indirect((stack, 0xfffffffffffffe88, 4), (const, 0x24c, 4)) | (stack, 0xfffffffffffffe88, 4) | (stack, 0xfffffffffffffe88, 4), (const, 0x24c, 4) | inferred |
| 469 | 0x7e5484 | (stack, 0xfffffffffffffe8c, 4) = indirect((stack, 0xfffffffffffffe8c, 4), (const, 0x24c, 4)) | (stack, 0xfffffffffffffe8c, 4) | (stack, 0xfffffffffffffe8c, 4), (const, 0x24c, 4) | inferred |
| 470 | 0x7e5484 | (stack, 0xfffffffffffffe90, 4) = indirect((stack, 0xfffffffffffffe90, 4), (const, 0x24c, 4)) | (stack, 0xfffffffffffffe90, 4) | (stack, 0xfffffffffffffe90, 4), (const, 0x24c, 4) | inferred |
| 471 | 0x7e5484 | (stack, 0xfffffffffffffe98, 4) = indirect((stack, 0xfffffffffffffe98, 4), (const, 0x24c, 4)) | (stack, 0xfffffffffffffe98, 4) | (stack, 0xfffffffffffffe98, 4), (const, 0x24c, 4) | inferred |
| 472 | 0x7e5484 | (stack, 0xfffffffffffffe9c, 4) = indirect((stack, 0xfffffffffffffe9c, 4), (const, 0x24c, 4)) | (stack, 0xfffffffffffffe9c, 4) | (stack, 0xfffffffffffffe9c, 4), (const, 0x24c, 4) | inferred |
| 473 | 0x7e5484 | (stack, 0xfffffffffffffea0, 4) = indirect((stack, 0xfffffffffffffea0, 4), (const, 0x24c, 4)) | (stack, 0xfffffffffffffea0, 4) | (stack, 0xfffffffffffffea0, 4), (const, 0x24c, 4) | inferred |
| 474 | 0x7e5484 | (stack, 0xfffffffffffffea8, 4) = indirect((stack, 0xfffffffffffffea8, 4), (const, 0x24c, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (const, 0x24c, 4) | inferred |
| 475 | 0x7e5484 | (stack, 0xfffffffffffffeac, 4) = indirect((stack, 0xfffffffffffffeac, 4), (const, 0x24c, 4)) | (stack, 0xfffffffffffffeac, 4) | (stack, 0xfffffffffffffeac, 4), (const, 0x24c, 4) | inferred |
| 476 | 0x7e5484 | (stack, 0xfffffffffffffeb0, 4) = indirect((stack, 0xfffffffffffffeb0, 4), (const, 0x24c, 4)) | (stack, 0xfffffffffffffeb0, 4) | (stack, 0xfffffffffffffeb0, 4), (const, 0x24c, 4) | inferred |
| 477 | 0x7e5484 | (stack, 0xfffffffffffffec0, 4) = indirect((stack, 0xfffffffffffffec0, 4), (const, 0x24c, 4)) | (stack, 0xfffffffffffffec0, 4) | (stack, 0xfffffffffffffec0, 4), (const, 0x24c, 4) | inferred |
| 478 | 0x7e5484 | (stack, 0xfffffffffffffecc, 4) = indirect((stack, 0xfffffffffffffecc, 4), (const, 0x24c, 4)) | (stack, 0xfffffffffffffecc, 4) | (stack, 0xfffffffffffffecc, 4), (const, 0x24c, 4) | inferred |
| 479 | 0x7e5484 | (stack, 0xfffffffffffffed0, 4) = indirect((stack, 0xfffffffffffffed0, 4), (const, 0x24c, 4)) | (stack, 0xfffffffffffffed0, 4) | (stack, 0xfffffffffffffed0, 4), (const, 0x24c, 4) | inferred |
| 480 | 0x7e5484 | (stack, 0xfffffffffffffed4, 4) = indirect((stack, 0xfffffffffffffed4, 4), (const, 0x24c, 4)) | (stack, 0xfffffffffffffed4, 4) | (stack, 0xfffffffffffffed4, 4), (const, 0x24c, 4) | inferred |
| 481 | 0x7e5484 | (stack, 0xfffffffffffffee4, 4) = indirect((stack, 0xfffffffffffffee4, 4), (const, 0x24c, 4)) | (stack, 0xfffffffffffffee4, 4) | (stack, 0xfffffffffffffee4, 4), (const, 0x24c, 4) | inferred |
| 482 | 0x7e5484 | (stack, 0xfffffffffffffef0, 4) = indirect((stack, 0xfffffffffffffef0, 4), (const, 0x24c, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (const, 0x24c, 4) | inferred |
| 483 | 0x7e5484 | (stack, 0xfffffffffffffef4, 4) = indirect((stack, 0xfffffffffffffef4, 4), (const, 0x24c, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (const, 0x24c, 4) | inferred |
| 484 | 0x7e5484 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x24c, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x24c, 4) | inferred |
| 485 | 0x7e5484 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x24c, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x24c, 4) | inferred |
| 486 | 0x7e5484 | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0x24c, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0x24c, 4) | inferred |
| 487 | 0x7e5484 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x24c, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x24c, 4) | inferred |
| 488 | 0x7e5484 | (stack, 0xffffffffffffff1c, 4) = indirect((stack, 0xffffffffffffff1c, 4), (const, 0x24c, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (const, 0x24c, 4) | inferred |
| 489 | 0x7e5484 | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0x24c, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0x24c, 4) | inferred |
| 490 | 0x7e5484 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x24c, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x24c, 4) | inferred |
| 491 | 0x7e5484 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x24c, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x24c, 4) | inferred |
| 492 | 0x7e5484 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x24c, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x24c, 4) | inferred |
| 493 | 0x7e5484 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x24c, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x24c, 4) | inferred |
| 494 | 0x7e5484 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x24c, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x24c, 4) | inferred |
| 495 | 0x7e5484 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x24c, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x24c, 4) | inferred |
| 496 | 0x7e5484 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x24c, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x24c, 4) | inferred |
| 497 | 0x7e5484 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x24c, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x24c, 4) | inferred |
| 498 | 0x7e5484 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x24c, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x24c, 4) | inferred |
| 499 | 0x7e5484 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x24c, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x24c, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -392 | local_188 | undefined4 | local | 0 | 0 | 0 |
| -384 | local_180 | undefined4 | local | 0 | 0 | 0 |
| -376 | local_178 | undefined4 | local | 0 | 0 | 0 |
| -368 | local_170 | undefined4 | local | 0 | 0 | 0 |
| -360 | local_168 | undefined4 | local | 0 | 0 | 0 |
| -352 | local_160 | undefined4 | local | 0 | 0 | 0 |
| -344 | local_158 | undefined4 | local | 0 | 0 | 0 |
| -336 | local_150 | undefined4 | local | 0 | 0 | 0 |
| -320 | local_140 | undefined4 | local | 0 | 0 | 0 |
| -308 | local_134 | undefined4 | local | 0 | 0 | 0 |
| -300 | local_12c | undefined4 | local | 0 | 0 | 0 |
| -284 | local_11c | undefined4 | local | 0 | 0 | 0 |
| -272 | local_110 | undefined4 | local | 0 | 0 | 0 |
| -264 | local_108 | undefined4 | local | 0 | 0 | 0 |
| -248 | local_f8 | undefined4 | local | 0 | 0 | 0 |
| -236 | local_ec | undefined4 | local | 0 | 0 | 0 |
| -228 | local_e4 | undefined4 | local | 0 | 0 | 0 |
| -212 | local_d4 | undefined4 | local | 0 | 0 | 0 |
| -200 | local_c8 | undefined4 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined4 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined4 | local | 0 | 0 | 0 |
| -164 | local_a4 | undefined4 | local | 0 | 0 | 0 |
| -156 | local_9c | undefined4 | local | 0 | 0 | 0 |
| -140 | local_8c | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined1[16] | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x7e5274\n0x7e52cc"]
    BB1["Block 1\n0x7e52d0\n0x7e52d8"]
    BB2["Block 2\n0x7e52dc\n0x7e52f4"]
    BB3["Block 3\n0x7e52f4\n0x7e52f4"]
    BB4["Block 4\n0x7e52f4\n0x7e5474"]
    BB5["Block 5\n0x7e5478\n0x7e5488"]
    BB6["Block 6\n0x7e548c\n0x7e5494"]
    BB7["Block 7\n0x7e5498\n0x7e54e4"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7e5274 | 0x7e52cc | 0 | 1 |
| 1 | 0x7e52d0 | 0x7e52d8 | 2 | 2 |
| 2 | 0x7e52dc | 0x7e52f4 | 1 | 2 |
| 3 | 0x7e52f4 | 0x7e52f4 | 1 | 1 |
| 4 | 0x7e52f4 | 0x7e5474 | 2 | 2 |
| 5 | 0x7e5478 | 0x7e5488 | 1 | 1 |
| 6 | 0x7e548c | 0x7e5494 | 3 | 2 |
| 7 | 0x7e5498 | 0x7e54e4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x7e5274\n0x7e52cf"]
    BB1["Block 1\n0x7e52d0\n0x7e52db"]
    BB2["Block 2\n0x7e52dc\n0x7e5477"]
    BB3["Block 3\n0x7e5478\n0x7e548b"]
    BB4["Block 4\n0x7e548c\n0x7e5497"]
    BB5["Block 5\n0x7e5498\n0x7e54e7"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB1
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7e5274 | 0x7e52cf | 23 |
| 1 | 0x7e52d0 | 0x7e52db | 3 |
| 2 | 0x7e52dc | 0x7e5477 | 103 |
| 3 | 0x7e5478 | 0x7e548b | 5 |
| 4 | 0x7e548c | 0x7e5497 | 3 |
| 5 | 0x7e5498 | 0x7e54e7 | 20 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 1 | 2 |
| 4 | 5 |
| 6 | 7 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| call_arg | callee: (ram, 0x31aad0, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (ram, 0x319110, 8) |
| call_arg | callee: (ram, 0x3261c0, 8) |
| call_arg | callee: (ram, 0x31cbe0, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Render["Render"]
    Render_caller["Render"]
    Render_caller --> Render
    Normalise_callee["Normalise"]
    Render -->|"call"| Normalise_callee
    Normalise_callee["Normalise"]
    Render -->|"call"| Normalise_callee
    CrossProduct_callee["CrossProduct"]
    Render -->|"call"| CrossProduct_callee
    Normalise_callee["Normalise"]
    Render -->|"call"| Normalise_callee
    None_callee[""]
    Render -->|"call"| None_callee
    None_callee[""]
    Render -->|"call"| None_callee
    RwIm3DTransform_callee["RwIm3DTransform"]
    Render -->|"call"| RwIm3DTransform_callee
    RwIm3DRenderIndexedPrimitive_callee["RwIm3DRenderIndexedPrimitive"]
    Render -->|"call"| RwIm3DRenderIndexedPrimitive_callee
    RwIm3DEnd_callee["RwIm3DEnd"]
    Render -->|"call"| RwIm3DEnd_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Render -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Render -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Render -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Render -->|"call"| RwRenderStateSet_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Render` | `CSpecialFX` | `0x7e50cc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Normalise` | `CVector` | `0x32b8a0` | `0x7e5318` | No | Yes | Normalise |
| `Normalise` | `CVector` | `0x32b8a0` | `0x7e5350` | No | Yes | Normalise |
| `CrossProduct` | `—` | `0x31aad0` | `0x7e535c` | No | Yes | CrossProduct |
| `Normalise` | `CVector` | `0x32b8a0` | `0x7e536c` | No | Yes | Normalise |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x7e538c` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x7e53a8` | No | No |  |
| `RwIm3DTransform` | `—` | `0x319110` | `0x7e5470` | No | Yes | RwIm3DTransform |
| `RwIm3DRenderIndexedPrimitive` | `—` | `0x3261c0` | `0x7e5484` | No | Yes | RwIm3DRenderIndexedPrimitive |
| `RwIm3DEnd` | `—` | `0x31cbe0` | `0x7e5488` | No | Yes | RwIm3DEnd |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7e54a0` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7e54ac` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7e54b8` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7e54c4` | No | Yes | RwRenderStateSet |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x886c08` | — | — | INDIRECTION | No | Yes |
| `0x90c3c0` | — | — | DATA | No | Yes |
| `0x7e5138` | CSpecialFX::Render | CSpecialFX | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CBulletTraces`

```mermaid
classDiagram
    class CBulletTraces {
        undefined ?
        AddTrace()
        AddTrace()
        Init()
        Update()
        Render()
    }
    note "No inheritance relations found"
```

