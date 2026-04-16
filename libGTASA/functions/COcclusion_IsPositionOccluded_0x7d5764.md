# Function: `IsPositionOccluded`

> **Qualified Name:** `COcclusion::IsPositionOccluded`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7d5764` |
| **Signature** | `bool IsPositionOccluded(CVector Pos, float Radius)` |
| **Return Type** | `bool` |
| **Namespace** | `COcclusion` |
| **Class** | `COcclusion` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 131 |
| **Body Range** | `0x7d5764` .. `0x7d596f` |

## Function Metadata

**Comment:**

occlusion.cpp:1127
DWARF DIE: 1249bc6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7d5764
 * Qualified namespace: COcclusion
 * Class / struct (namespace): COcclusion
 * Signature: bool IsPositionOccluded(CVector Pos, float Radius)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator* @ 0x3272a0 | (global)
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
 * TYPE: RwReal * | RwReal
 * TYPE: float | float
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: long | long
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* occlusion.cpp:1127
   DWARF DIE: 1249bc6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool COcclusion::IsPositionOccluded(CVector Pos,float Radius)

{
  CSimpleTransform *pCVar1;
  long lVar2;
  float *pfVar3;
  long lVar4;
  RwReal *pRVar5;
  long lVar6;
  float *pfVar7;
  RwReal *pRVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  CVector CVar13;
  CVector local_50;
  
                    /* Unresolved local var: Int32 ActiveOcc@[???]
                       Unresolved local var: float Size@[???]
                       Unresolved local var: COccVector OnScreenCoors@[???]
                       Unresolved local var: float ScaleX@[???]
                       Unresolved local var: float ScaleY@[???] */
  if (NumActiveOccluders != 0) {
    local_50.super_RwV3d.x = Pos.super_RwV3d.x;
    local_50.super_RwV3d.y = Pos.super_RwV3d.y;
    local_50.super_RwV3d.z = Pos.super_RwV3d.z;
                    /* Begin: inline bool CalcScreenCoors(COccVector * In, COccVector * pResult,
                       float * pScaleX, float * pScaleY) */
    CVar13 = operator*(&TheCamera.m_viewMatrix,&local_50);
    fVar9 = CVar13.super_RwV3d.z;
    if ((1.0 < fVar9) && (0 < NumActiveOccluders)) {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: float recipZ@[???] */
                    /* Begin: inline float GetFOV(void) */
      fVar10 = (1.0 / fVar9) * (float)RsGlobal.screenWidth;
      lVar2 = 0;
      pfVar3 = &aActiveOccluders[0].Lines[0].DeltaX;
      lVar4 = 0xde88b0;
      pRVar5 = &aActiveOccluders[0].FaceNormals[0].super_RwV3d.z;
      pCVar1 = &TheCamera.super_CPlaceable.m_transform;
      if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
        pCVar1 = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
      }
      do {
        if ((float)(int)aActiveOccluders[lVar2].DistToCam < fVar9 - Radius) {
                    /* Begin: inline bool IsPointWithinOcclusionArea(CActiveOccluder * this, float
                       PointX, float PointY, float Radius)
                       Unresolved local var: Int32 Line@[???] */
          if (0 < (long)aActiveOccluders[lVar2].LinesUsed) {
            lVar6 = 0;
            pfVar7 = pfVar3;
            do {
                    /* Begin: inline bool IsPointInsideLine(float LineBaseX, float LineBaseY, float
                       LineDeltaX, float LineDeltaY, float TestPointX, float TestPointY, float
                       Radius) */
              if ((CVar13.super_RwV3d.x * fVar10 - ((COcclusionLine *)(pfVar7 + -2))->BaseX) *
                  pfVar7[1] -
                  (CVar13.super_RwV3d.y * (1.0 / fVar9) * (float)RsGlobal.screenHeight - pfVar7[-1])
                  * *pfVar7 < fVar10 * (70.0 / CDraw::ms_fFOV) * Radius) goto LAB_007d592c;
              lVar6 = lVar6 + 1;
              pfVar7 = pfVar7 + 5;
            } while (lVar6 < aActiveOccluders[lVar2].LinesUsed);
          }
                    /* Begin: inline bool IsPointBehindOccluder(CActiveOccluder * this, CVector Pos,
                       float Radius)
                       Begin: lexical_block_2_0
                       Unresolved local var: Int32 Face@[???] */
          if ((long)aActiveOccluders[lVar2].FacesUsed < 1) {
            return true;
          }
          lVar6 = 0;
          pRVar8 = pRVar5;
          while( true ) {
                    /* Begin: lexical_block_2_0_0
                       Unresolved local var: float DotPr@[???]
                       Unresolved local var: float DotPrCam@[???]
                       Begin: inline float DotProduct(CVector * v1, CVector * v2) */
            fVar11 = *(float *)(lVar4 + lVar6 * 4);
            fVar12 = (Pos.super_RwV3d.y * pRVar8[-1] +
                      ((RwV3d *)(pRVar8 + -2))->x * Pos.super_RwV3d.x + *pRVar8 * Pos.super_RwV3d.z)
                     - fVar11;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
            if ((ABS(fVar12) < Radius) ||
               (0.0 <= fVar12 * (((pCVar1->m_translate).super_RwV3d.y * pRVar8[-1] +
                                  ((RwV3d *)(pRVar8 + -2))->x * (pCVar1->m_translate).super_RwV3d.x
                                 + *pRVar8 * (pCVar1->m_translate).super_RwV3d.z) - fVar11))) break;
            lVar6 = lVar6 + 1;
            pRVar8 = pRVar8 + 3;
            if (aActiveOccluders[lVar2].FacesUsed <= lVar6) {
              return true;
            }
          }
        }
LAB_007d592c:
        lVar2 = lVar2 + 1;
        pfVar3 = pfVar3 + 0x2b;
        lVar4 = lVar4 + 0xac;
        pRVar5 = pRVar5 + 0x2b;
        if (NumActiveOccluders <= lVar2) {
          return false;
        }
      } while( true );
    }
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7d5764` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x7d5764` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x7d5764` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x7d5764` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7d5798` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xde9ae0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 5 | `0x7d5798` | **CBRANCH** | `` | `(ram, 0x7d594c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 6 | `0x7d57b4` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (unique, 0x1000011a, 8), (register, 0x8, 8)` | Direct function call |
| 7 | `0x7d57b4` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 8 | `0x7d57b4` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9 | `0x7d57b4` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 10 | `0x7d57b4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x1000030b, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x7d57b4` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x1000030f, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x7d57b4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x10000313, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x7d57b4` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x7d57b4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x7d57b4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x7d57b4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x7d57b4` | **INDIRECT** | `(ram, 0xde9ae0, 4)` | `(ram, 0xde9ae0, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x7d57b4` | **PTRSUB** | `(unique, 0x10000112, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x7d57b4` | **PTRSUB** | `(unique, 0x1000011a, 8)` | `(unique, 0x10000112, 8), (const, 0xa10, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x7d57b4` | **COPY** | `(unique, 0x1000030b, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 21 | `0x7d57b4` | **COPY** | `(unique, 0x1000030f, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 22 | `0x7d57b4` | **COPY** | `(unique, 0x10000313, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 23 | `0x7d57c0` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3f800000, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 24 | `0x7d57c0` | **CBRANCH** | `` | `(ram, 0x7d594c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 25 | `0x7d57c4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xde9ae0, 4)` | Sign-extend integer to a larger bit-width |
| 26 | `0x7d57cc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (ram, 0xde9ae0, 4)` | Signed integer less-than (<) |
| 27 | `0x7d57cc` | **CBRANCH** | `` | `(ram, 0x7d594c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 28 | `0x7d57f8` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(const, 0x3f800000, 4), (register, 0x5040, 4)` | Floating-point division |
| 29 | `0x7d57fc` | **FLOAT_DIV** | `(unique, 0x10000085, 4)` | `(const, 0x428c0000, 4), (ram, 0x98e6bc, 4)` | Floating-point division |
| 30 | `0x7d5804` | **PTRSUB** | `(unique, 0x1000010a, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x7d5804` | **PTRSUB** | `(unique, 0x10000172, 8)` | `(unique, 0x1000010a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x7d5804` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000172, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x7d5808` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 34 | `0x7d580c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x7d5810` | **INT2FLOAT** | `(register, 0x50a0, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 36 | `0x7d5814` | **INT2FLOAT** | `(register, 0x50c0, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 37 | `0x7d5818` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5060, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 38 | `0x7d581c` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 39 | `0x7d5820` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 40 | `0x7d5824` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 41 | `0x7d5828` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (unique, 0x10000085, 4)` | Floating-point multiplication |
| 42 | `0x7d5834` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 43 | `0x7d5838` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 44 | `0x7d583c` | **PTRSUB** | `(unique, 0x10000122, 8)` | `(const, 0x0, 8), (const, 0xde8810, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x7d583c` | **PTRSUB** | `(unique, 0x1000018a, 8)` | `(unique, 0x10000122, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x7d583c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000018a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x7d5840` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0xde88b0, 8)` | Direct copy/assignment of a value |
| 48 | `0x7d5844` | **PTRSUB** | `(unique, 0x1000015a, 8)` | `(const, 0x0, 8), (const, 0xde8810, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x7d5844` | **PTRSUB** | `(unique, 0x1000019a, 8)` | `(unique, 0x1000015a, 8), (const, 0x7c, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x7d5844` | **PTRSUB** | `(unique, 0x1000025a, 8)` | `(unique, 0x1000019a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x7d5844` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000025a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x7d5848` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 53 | `0x7d5848` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100002eb, 8), (unique, 0x100002f3, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x7d5848` | **COPY** | `(unique, 0x100002eb, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 55 | `0x7d5848` | **COPY** | `(unique, 0x100002f3, 8)` | `(unique, 0x10000317, 8)` | Direct copy/assignment of a value |
| 56 | `0x7d5848` | **CAST** | `(unique, 0x10000317, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 57 | `0x7d584c` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x50a0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 58 | `0x7d5854` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x7d5854` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x7d5854` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x7d5854` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x7d5858` | **LOAD** | `(register, 0x5080, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 63 | `0x7d5858` | **PTRSUB** | `(unique, 0x1000012a, 8)` | `(const, 0x0, 8), (const, 0xde8810, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x7d5858` | **PTRADD** | `(unique, 0x1000021a, 8)` | `(unique, 0x1000012a, 8), (register, 0x4048, 8), (const, 0xac, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x7d5858` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000021a, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x7d5860` | **INT2FLOAT** | `(unique, 0x1000008d, 4)` | `(unique, 0x10000045, 4)` | P-code operation |
| 67 | `0x7d5860` | **INT_SEXT** | `(unique, 0x10000045, 4)` | `(register, 0x5080, 2)` | Sign-extend integer to a larger bit-width |
| 68 | `0x7d5868` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(unique, 0x1000008d, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 69 | `0x7d5868` | **CBRANCH** | `` | `(ram, 0x7d592c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 70 | `0x7d5870` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 71 | `0x7d5870` | **INT_SEXT** | `(register, 0x4080, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 72 | `0x7d5870` | **PTRSUB** | `(unique, 0x1000013a, 8)` | `(const, 0x0, 8), (const, 0xde8810, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x7d5870` | **PTRADD** | `(unique, 0x1000022a, 8)` | `(unique, 0x1000013a, 8), (register, 0x4048, 8), (const, 0xac, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x7d5870` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000022a, 8), (const, 0x7a, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x7d5878` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 8), (register, 0x4080, 8)` | Signed integer less-than (<) |
| 76 | `0x7d5878` | **CBRANCH** | `` | `(ram, 0x7d58b4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 77 | `0x7d587c` | **COPY** | `(register, 0x4088, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 78 | `0x7d5880` | **COPY** | `(unique, 0x10000303, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 79 | `0x7d5884` | **LOAD** | `(unique, 0x10000091, 4)` | `(const, 0x1b1, 4), (unique, 0x1000026a, 8)` | Load value from memory address |
| 80 | `0x7d5884` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 81 | `0x7d5884` | **MULTIEQUAL** | `(register, 0x4088, 8)` | `(register, 0x4088, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x7d5884` | **MULTIEQUAL** | `(register, 0x4090, 8)` | `(unique, 0x10000303, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x7d5884` | **PTRADD** | `(unique, 0x1000031f, 8)` | `(register, 0x4090, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 84 | `0x7d5884` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(register, 0x4090, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 85 | `0x7d5884` | **PTRSUB** | `(unique, 0x1000026a, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x7d5884` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x1000031f, 8)` | Type cast without changing bit representation |
| 87 | `0x7d5888` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (register, 0x4090, 8)` | Load value from memory address |
| 88 | `0x7d5888` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 89 | `0x7d5888` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(register, 0x4090, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x7d588c` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x5020, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 91 | `0x7d5890` | **FLOAT_SUB** | `(unique, 0x10000095, 4)` | `(register, 0x5000, 4), (unique, 0x10000091, 4)` | Floating-point subtraction |
| 92 | `0x7d5894` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 93 | `0x7d5898` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(unique, 0x10000095, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 94 | `0x7d5898` | **FLOAT_SUB** | `(unique, 0x10000099, 4)` | `(unique, 0x199c00, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 95 | `0x7d589c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(unique, 0x10000099, 4), (register, 0x5060, 4)` | Floating-point less-than |
| 96 | `0x7d58a0` | **CBRANCH** | `` | `(ram, 0x7d592c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 97 | `0x7d58a4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4088, 8), (const, 0x1, 8)` | Integer addition |
| 98 | `0x7d58ac` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4090, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 99 | `0x7d58b0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4080, 8)` | Signed integer less-than (<) |
| 100 | `0x7d58b0` | **CBRANCH** | `` | `(ram, 0x7d5884, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 101 | `0x7d58b8` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 102 | `0x7d58b8` | **INT_SEXT** | `(register, 0x4080, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 103 | `0x7d58b8` | **PTRSUB** | `(unique, 0x1000014a, 8)` | `(const, 0x0, 8), (const, 0xde8810, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x7d58b8` | **PTRADD** | `(unique, 0x1000023a, 8)` | `(unique, 0x1000014a, 8), (register, 0x4048, 8), (const, 0xac, 8)` | Pointer arithmetic with element-size scaling |
| 105 | `0x7d58b8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000023a, 8), (const, 0x7b, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x7d58c0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4080, 8), (const, 0x1, 8)` | Signed integer less-than (<) |
| 107 | `0x7d58c0` | **CBRANCH** | `` | `(ram, 0x7d5968, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 108 | `0x7d58c4` | **LOAD** | `(unique, 0x1000009d, 4)` | `(const, 0x1b1, 4), (unique, 0x100002d2, 8)` | Load value from memory address |
| 109 | `0x7d58c4` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 110 | `0x7d58c4` | **PTRSUB** | `(unique, 0x10000272, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x7d58c4` | **PTRSUB** | `(unique, 0x1000027a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x7d58c4` | **PTRSUB** | `(unique, 0x100002aa, 8)` | `(unique, 0x10000272, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x7d58c4` | **PTRSUB** | `(unique, 0x100002b2, 8)` | `(unique, 0x1000027a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x7d58c4` | **PTRSUB** | `(unique, 0x100002d2, 8)` | `(unique, 0x100002aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x7d58c4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100002b2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x7d58c8` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 117 | `0x7d58c8` | **PTRSUB** | `(unique, 0x1000028a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x7d58c8` | **PTRSUB** | `(unique, 0x100002c2, 8)` | `(unique, 0x1000028a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x7d58c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002c2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x7d58cc` | **COPY** | `(register, 0x4088, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 121 | `0x7d58d0` | **COPY** | `(unique, 0x100002fb, 8)` | `(register, 0x4068, 8)` | Direct copy/assignment of a value |
| 122 | `0x7d58d4` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1000029a, 8)` | Load value from memory address |
| 123 | `0x7d58d4` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 124 | `0x7d58d4` | **MULTIEQUAL** | `(register, 0x4088, 8)` | `(register, 0x4088, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x7d58d4` | **MULTIEQUAL** | `(register, 0x4090, 8)` | `(unique, 0x100002fb, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x7d58d4` | **PTRADD** | `(unique, 0x10000327, 8)` | `(register, 0x4090, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 127 | `0x7d58d4` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(register, 0x4090, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 128 | `0x7d58d4` | **PTRSUB** | `(unique, 0x1000029a, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x7d58d4` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000327, 8)` | Type cast without changing bit representation |
| 130 | `0x7d58d8` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (register, 0x4090, 8)` | Load value from memory address |
| 131 | `0x7d58dc` | **INT_MULT** | `(unique, 0x1a5900, 8)` | `(register, 0x4088, 8), (const, 0x4, 8)` | Integer multiplication |
| 132 | `0x7d58dc` | **INT_ADD** | `(unique, 0x1000032f, 8)` | `(register, 0x4060, 8), (unique, 0x1a5900, 8)` | Integer addition |
| 133 | `0x7d58dc` | **LOAD** | `(register, 0x5240, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 134 | `0x7d58dc` | **CAST** | `(unique, 0x1a5b00, 8)` | `(unique, 0x1000032f, 8)` | Type cast without changing bit representation |
| 135 | `0x7d58e0` | **FLOAT_MULT** | `(register, 0x5260, 4)` | `(register, 0x5020, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 136 | `0x7d58e4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 137 | `0x7d58e4` | **FLOAT_ADD** | `(register, 0x5260, 4)` | `(register, 0x5260, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 138 | `0x7d58e8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5220, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 139 | `0x7d58e8` | **FLOAT_ADD** | `(register, 0x5260, 4)` | `(register, 0x5260, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 140 | `0x7d58ec` | **FLOAT_SUB** | `(register, 0x5260, 4)` | `(register, 0x5260, 4), (register, 0x5240, 4)` | Floating-point subtraction |
| 141 | `0x7d58f0` | **FLOAT_ABS** | `(register, 0x5280, 4)` | `(register, 0x5260, 4)` | Floating-point absolute value |
| 142 | `0x7d58f4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5280, 4), (register, 0x5060, 4)` | Floating-point less-than |
| 143 | `0x7d58f8` | **CBRANCH** | `` | `(ram, 0x7d592c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 144 | `0x7d58fc` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(register, 0x50a0, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 145 | `0x7d5900` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (unique, 0x1000009d, 4)` | Floating-point multiplication |
| 146 | `0x7d5900` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x5200, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 147 | `0x7d5904` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5220, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 148 | `0x7d5904` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 149 | `0x7d5908` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (register, 0x5240, 4)` | Floating-point subtraction |
| 150 | `0x7d590c` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x5260, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 151 | `0x7d5910` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x50e0, 4)` | Floating-point less-than-or-equal |
| 152 | `0x7d5914` | **CBRANCH** | `` | `(ram, 0x7d592c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 153 | `0x7d5918` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4088, 8), (const, 0x1, 8)` | Integer addition |
| 154 | `0x7d5920` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4090, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 155 | `0x7d5924` | **INT_SLESSEQUAL** | `(unique, 0x2400, 1)` | `(register, 0x4080, 8), (unique, 0x23700, 8)` | Signed integer less-than-or-equal (<=) |
| 156 | `0x7d5924` | **CBRANCH** | `` | `(ram, 0x7d58d4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 157 | `0x7d592c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 158 | `0x7d5934` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x2b, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 159 | `0x7d5938` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0xac, 8)` | Integer addition |
| 160 | `0x7d5940` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4068, 8), (const, 0x2b, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 161 | `0x7d5944` | **INT_SLESSEQUAL** | `(unique, 0x2400, 1)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | Signed integer less-than-or-equal (<=) |
| 162 | `0x7d5944` | **CBRANCH** | `` | `(ram, 0x7d5854, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 163 | `0x7d594c` | **MULTIEQUAL** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (ram, 0x98e6bc, 4), (ram, 0x98e6bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x7d594c` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x7d594c` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x7d594c` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x7d594c` | **MULTIEQUAL** | `(ram, 0xde9ae0, 4)` | `(ram, 0xde9ae0, 4), (ram, 0xde9ae0, 4), (ram, 0xde9ae0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x7d5950` | **COPY** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4)` | Direct copy/assignment of a value |
| 169 | `0x7d5950` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 170 | `0x7d5950` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 171 | `0x7d5950` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 172 | `0x7d5950` | **COPY** | `(ram, 0xde9ae0, 4)` | `(ram, 0xde9ae0, 4)` | Direct copy/assignment of a value |
| 173 | `0x7d5964` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 174 | `0x7d5964` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 175 | `0x7d5964` | **COPY** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4)` | Direct copy/assignment of a value |
| 176 | `0x7d5964` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 177 | `0x7d5964` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 178 | `0x7d5964` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 179 | `0x7d5964` | **COPY** | `(ram, 0xde9ae0, 4)` | `(ram, 0xde9ae0, 4)` | Direct copy/assignment of a value |
| 180 | `0x7d5964` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 181 | `0x7d5964` | **COPY** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4)` | Direct copy/assignment of a value |
| 182 | `0x7d5964` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 183 | `0x7d5964` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 184 | `0x7d5964` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 185 | `0x7d5964` | **COPY** | `(ram, 0xde9ae0, 4)` | `(ram, 0xde9ae0, 4)` | Direct copy/assignment of a value |
| 186 | `0x7d5964` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 187 | `0x7d5964` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 188 | `0x7d5964` | **COPY** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4)` | Direct copy/assignment of a value |
| 189 | `0x7d5964` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 190 | `0x7d5964` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 191 | `0x7d5964` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 192 | `0x7d5964` | **COPY** | `(ram, 0xde9ae0, 4)` | `(ram, 0xde9ae0, 4)` | Direct copy/assignment of a value |
| 193 | `0x7d5964` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 194 | `0x7d5964` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 195 | `0x7d5964` | **COPY** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4)` | Direct copy/assignment of a value |
| 196 | `0x7d5964` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 197 | `0x7d5964` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 198 | `0x7d5964` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 199 | `0x7d5964` | **COPY** | `(ram, 0xde9ae0, 4)` | `(ram, 0xde9ae0, 4)` | Direct copy/assignment of a value |
| 200 | `0x7d5964` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| FLOAT_LESS | Floating-point less-than |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| FLOAT_DIV | Floating-point division |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_SUB | Floating-point subtraction |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| INT_MULT | Integer multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_50 | (unique, 0x1000030b, 4) | ? | — | 1535 | 1708 | 173 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1535 | 1535 | 0 |
| pRVar8 | (unique, 0x23700, 8) | ? | — | 964 | 1641 | 677 |
| pRVar8 | (unique, 0x100002fb, 8) | ? | — | 964 | 1706 | 742 |
| pRVar8 | (register, 0x4090, 8) | ? | — | 449 | 1641 | 1192 |
| fVar9 | (register, 0x5040, 4) | ? | — | 85 | 647 | 562 |
| fVar10 | (register, 0x50a0, 4) | ? | — | 182 | 202 | 20 |
| fVar11 | (register, 0x5240, 4) | ? | — | 456 | 503 | 47 |
| fVar12 | (register, 0x5260, 4) | ? | — | 470 | 508 | 38 |
| CVar13 | (VARIABLE, 0x0, 12) | ? | — | 66 | 650 | 584 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 774 | 1658 | 884 |
| pCVar1 | (unique, 0x100002eb, 8) | ? | — | 774 | 1704 | 930 |
| pCVar1 | (unique, 0x100002f3, 8) | ? | — | 774 | 1705 | 931 |
| Radius | (register, 0x5060, 4) | ? | — | 225 | 1522 | 1297 |
| lVar2 | (unique, 0x23700, 8) | ? | — | 600 | 925 | 325 |
| lVar2 | (register, 0x4048, 8) | ? | — | 600 | 1648 | 1048 |
| lVar2 | (register, 0x4048, 8) | ? | — | 224 | 925 | 701 |
| Pos | (VARIABLE, 0x0, 12) | ? | — | 643 | 646 | 3 |
| pfVar3 | (unique, 0x23700, 8) | ? | — | 932 | 1651 | 719 |
| pfVar3 | (unique, 0x23700, 8) | ? | — | 932 | 1642 | 710 |
| pfVar3 | (register, 0x4058, 8) | ? | — | 932 | 1707 | 775 |
| lVar4 | (unique, 0x23700, 8) | ? | — | 240 | 936 | 696 |
| lVar4 | (unique, 0x23700, 8) | ? | — | 616 | 936 | 320 |
| lVar4 | (register, 0x4060, 8) | ? | — | 455 | 936 | 481 |
| pRVar5 | (unique, 0x23700, 8) | ? | — | 940 | 1661 | 721 |
| pRVar5 | (unique, 0x23700, 8) | ? | — | 940 | 1643 | 703 |
| pRVar5 | (register, 0x4068, 8) | ? | — | 940 | 1706 | 766 |
| lVar6 | (unique, 0x23700, 8) | ? | — | 377 | 958 | 581 |
| lVar6 | (unique, 0x23700, 8) | ? | — | 531 | 955 | 424 |
| lVar6 | (register, 0x4088, 8) | ? | — | 377 | 958 | 581 |
| lVar6 | (register, 0x4088, 8) | ? | — | 313 | 958 | 645 |
| lVar6 | (register, 0x4088, 8) | ? | — | 454 | 955 | 501 |
| lVar6 | (register, 0x4088, 8) | ? | — | 434 | 955 | 521 |
| pfVar7 | (unique, 0x23700, 8) | ? | — | 967 | 1635 | 668 |
| pfVar7 | (unique, 0x10000303, 8) | ? | — | 967 | 1707 | 740 |
| pfVar7 | (register, 0x4090, 8) | ? | — | 328 | 1635 | 1307 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Radius | float | 1 |
| Pos | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar8 | (register, 0x4090, 8) | 0x7d58d4 | PTRADD@0x7d58d4, PTRADD@0x7d58d4, LOAD@0x7d58d8, PTRADD@0x7d5920 |
| pCVar1 | (unique, 0x3b500, 8) | 0x7d5848 | PTRSUB@0x7d58c4, PTRSUB@0x7d58c4, PTRSUB@0x7d58c8 |
| lVar2 | (register, 0x4048, 8) | 0x7d5854 | PTRADD@0x7d5858, PTRADD@0x7d5870, PTRADD@0x7d58b8, INT_ADD@0x7d592c |
| pfVar3 | (register, 0x4058, 8) | 0x7d5854 | COPY@0x7d5880, PTRADD@0x7d5934 |
| lVar4 | (register, 0x4060, 8) | 0x7d5854 | INT_ADD@0x7d58dc, INT_ADD@0x7d5938 |
| pRVar5 | (register, 0x4068, 8) | 0x7d5854 | COPY@0x7d58d0, PTRADD@0x7d5940 |
| lVar6 | (register, 0x4088, 8) | 0x7d5884 | INT_ADD@0x7d58a4 |
| lVar6 | (register, 0x4088, 8) | 0x7d58d4 | INT_MULT@0x7d58dc, INT_ADD@0x7d5918 |
| pfVar7 | (register, 0x4090, 8) | 0x7d5884 | PTRADD@0x7d5884, PTRADD@0x7d5884, LOAD@0x7d5888, PTRADD@0x7d5888, PTRADD@0x7d58ac |

### SSA Def-Use Graph

Nodes: 36 | Edges: 99

## Decompiler AST

Nodes: 424 | Edges: 423

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7d5764 | — |
| block_1 | BlockNode | B1 | 0x7d579c | — |
| block_2 | BlockNode | B2 | 0x7d57c4 | — |
| block_3 | BlockNode | B3 | 0x7d57d0 | — |
| block_4 | BlockNode | B4 | 0x7d5848 | — |
| block_5 | BlockNode | B5 | 0x7d5848 | — |
| block_6 | BlockNode | B6 | 0x7d5854 | — |
| block_7 | BlockNode | B7 | 0x7d586c | — |
| block_8 | BlockNode | B8 | 0x7d587c | — |
| block_9 | BlockNode | B9 | 0x7d5884 | — |
| block_10 | BlockNode | B10 | 0x7d58a4 | — |
| block_11 | BlockNode | B11 | 0x7d58b4 | — |
| block_12 | BlockNode | B12 | 0x7d5950 | — |
| block_13 | BlockNode | B13 | 0x7d58c4 | — |
| block_14 | BlockNode | B14 | 0x7d58d4 | — |
| block_15 | BlockNode | B15 | 0x7d58fc | — |
| block_16 | BlockNode | B16 | 0x7d5918 | — |
| block_17 | BlockNode | B17 | 0x7d5950 | — |
| block_18 | BlockNode | B18 | 0x7d592c | — |
| block_19 | BlockNode | B19 | 0x7d5950 | — |
| block_20 | BlockNode | B20 | 0x7d594c | — |
| stmt_0 | StmtNode | assignment | 0x7d5764 | 0 |
| expr_1 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7d5764 | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7d5764 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7d5764 | 3 |
| expr_7 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7d5798 | 4 |
| expr_9 | ExprNode | (unique, 0x31500, 1) (ram, 0xde9ae0, 4), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x7d5798 | 5 |
| expr_11 | ExprNode | None (ram, 0x7d594c, 1), (unique, 0x31500, 1) | — | — |
| stmt_12 | StmtNode | call | 0x7d57b4 | 6 |
| expr_13 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x3272a0, 8), (unique, 0x1000011a, 8), (register, 0... | — | — |
| stmt_14 | StmtNode | assignment | 0x7d57b4 | 7 |
| expr_15 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7d57b4 | 8 |
| expr_17 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7d57b4 | 9 |
| expr_19 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7d57b4 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffb0, 4) (unique, 0x1000030b, 4), (const, 0x42, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7d57b4 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffffb4, 4) (unique, 0x1000030f, 4), (const, 0x42, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7d57b4 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffb8, 4) (unique, 0x10000313, 4), (const, 0x42, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7d57b4 | 13 |
| expr_27 | ExprNode | (ram, 0x98e6bc, 4) (ram, 0x98e6bc, 4), (const, 0x42, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7d57b4 | 14 |
| expr_29 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x42, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7d57b4 | 15 |
| expr_31 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x42, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7d57b4 | 16 |
| expr_33 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x42, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7d57b4 | 17 |
| expr_35 | ExprNode | (ram, 0xde9ae0, 4) (ram, 0xde9ae0, 4), (const, 0x42, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7d57b4 | 18 |
| expr_37 | ExprNode | (unique, 0x10000112, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7d57b4 | 19 |
| expr_39 | ExprNode | (unique, 0x1000011a, 8) (unique, 0x10000112, 8), (const, 0xa10, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7d57b4 | 20 |
| expr_41 | ExprNode | (unique, 0x1000030b, 4) (register, 0x5000, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7d57b4 | 21 |
| expr_43 | ExprNode | (unique, 0x1000030f, 4) (register, 0x5020, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7d57b4 | 22 |
| expr_45 | ExprNode | (unique, 0x10000313, 4) (register, 0x5040, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7d57c0 | 23 |
| expr_47 | ExprNode | (unique, 0x2b00, 1) (const, 0x3f800000, 4), (register, 0x5040, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x7d57c0 | 24 |
| expr_49 | ExprNode | None (ram, 0x7d594c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x7d57c4 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (ram, 0xde9ae0, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7d57cc | 26 |
| expr_53 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (ram, 0xde9ae0, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x7d57cc | 27 |
| expr_55 | ExprNode | None (ram, 0x7d594c, 1), (unique, 0x2400, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x7d57f8 | 28 |
| expr_57 | ExprNode | (register, 0x5060, 4) (const, 0x3f800000, 4), (register, 0x5040, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7d57fc | 29 |
| expr_59 | ExprNode | (unique, 0x10000085, 4) (const, 0x428c0000, 4), (ram, 0x98e6bc, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7d5804 | 30 |
| expr_61 | ExprNode | (unique, 0x1000010a, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7d5804 | 31 |
| expr_63 | ExprNode | (unique, 0x10000172, 8) (unique, 0x1000010a, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7d5804 | 32 |
| expr_65 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000172, 8), (const, 0x8, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7d5808 | 33 |
| expr_67 | ExprNode | (register, 0x108, 1) (ram, 0xcba8e8, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7d580c | 34 |
| expr_69 | ExprNode | (unique, 0x23700, 8) (ram, 0xcba8e8, 8), (const, 0x30, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7d5810 | 35 |
| expr_71 | ExprNode | (register, 0x50a0, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7d5814 | 36 |
| expr_73 | ExprNode | (register, 0x50c0, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7d5818 | 37 |
| expr_75 | ExprNode | (register, 0x50a0, 4) (register, 0x5060, 4), (register, 0x50a0, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7d581c | 38 |
| expr_77 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x50c0, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7d5820 | 39 |
| expr_79 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x50a0, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7d5824 | 40 |
| expr_81 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7d5828 | 41 |
| expr_83 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (unique, 0x10000085, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7d5834 | 42 |
| expr_85 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7d5838 | 43 |
| expr_87 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7d583c | 44 |
| expr_89 | ExprNode | (unique, 0x10000122, 8) (const, 0x0, 8), (const, 0xde8810, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x7d583c | 45 |
| expr_91 | ExprNode | (unique, 0x1000018a, 8) (unique, 0x10000122, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7d583c | 46 |
| expr_93 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000018a, 8), (const, 0x8, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x7d5840 | 47 |
| expr_95 | ExprNode | (unique, 0x23700, 8) (const, 0xde88b0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x7d5844 | 48 |
| expr_97 | ExprNode | (unique, 0x1000015a, 8) (const, 0x0, 8), (const, 0xde8810, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x7d5844 | 49 |
| expr_99 | ExprNode | (unique, 0x1000019a, 8) (unique, 0x1000015a, 8), (const, 0x7c, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x7d5844 | 50 |
| expr_101 | ExprNode | (unique, 0x1000025a, 8) (unique, 0x1000019a, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x7d5844 | 51 |
| expr_103 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000025a, 8), (const, 0x8, 8) | — | — |
| stmt_104 | StmtNode | branch | 0x7d5848 | 52 |
| expr_105 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x7d5848 | 53 |
| expr_107 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100002eb, 8), (unique, 0x100002f3, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x7d5848 | 54 |
| expr_109 | ExprNode | (unique, 0x100002eb, 8) (unique, 0x23700, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x7d5848 | 55 |
| expr_111 | ExprNode | (unique, 0x100002f3, 8) (unique, 0x10000317, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x7d5848 | 56 |
| expr_113 | ExprNode | (unique, 0x10000317, 8) (unique, 0x23700, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x7d584c | 57 |
| expr_115 | ExprNode | (register, 0x5060, 4) (register, 0x50a0, 4), (register, 0x5060, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7d5854 | 58 |
| expr_117 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x7d5854 | 59 |
| expr_119 | ExprNode | (register, 0x4058, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x7d5854 | 60 |
| expr_121 | ExprNode | (register, 0x4060, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x7d5854 | 61 |
| expr_123 | ExprNode | (register, 0x4068, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_124 | StmtNode | load | 0x7d5858 | 62 |
| expr_125 | ExprNode | (register, 0x5080, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x7d5858 | 63 |
| expr_127 | ExprNode | (unique, 0x1000012a, 8) (const, 0x0, 8), (const, 0xde8810, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x7d5858 | 64 |
| expr_129 | ExprNode | (unique, 0x1000021a, 8) (unique, 0x1000012a, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_130 | StmtNode | assignment | 0x7d5858 | 65 |
| expr_131 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000021a, 8), (const, 0x78, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x7d5860 | 66 |
| expr_133 | ExprNode | (unique, 0x1000008d, 4) (unique, 0x10000045, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7d5860 | 67 |
| expr_135 | ExprNode | (unique, 0x10000045, 4) (register, 0x5080, 2) | — | — |
| stmt_136 | StmtNode | assignment | 0x7d5868 | 68 |
| expr_137 | ExprNode | (unique, 0x2b00, 1) (unique, 0x1000008d, 4), (register, 0x5040, 4) | — | — |
| stmt_138 | StmtNode | branch | 0x7d5868 | 69 |
| expr_139 | ExprNode | None (ram, 0x7d592c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_140 | StmtNode | load | 0x7d5870 | 70 |
| expr_141 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x7d5870 | 71 |
| expr_143 | ExprNode | (register, 0x4080, 8) (unique, 0x4b100, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x7d5870 | 72 |
| expr_145 | ExprNode | (unique, 0x1000013a, 8) (const, 0x0, 8), (const, 0xde8810, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x7d5870 | 73 |
| expr_147 | ExprNode | (unique, 0x1000022a, 8) (unique, 0x1000013a, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_148 | StmtNode | assignment | 0x7d5870 | 74 |
| expr_149 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000022a, 8), (const, 0x7a, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x7d5878 | 75 |
| expr_151 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 8), (register, 0x4080, 8) | — | — |
| stmt_152 | StmtNode | branch | 0x7d5878 | 76 |
| expr_153 | ExprNode | None (ram, 0x7d58b4, 1), (unique, 0x2400, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x7d587c | 77 |
| expr_155 | ExprNode | (register, 0x4088, 8) (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x7d5880 | 78 |
| expr_157 | ExprNode | (unique, 0x10000303, 8) (register, 0x4058, 8) | — | — |
| stmt_158 | StmtNode | load | 0x7d5884 | 79 |
| expr_159 | ExprNode | (unique, 0x10000091, 4) (const, 0x1b1, 4), (unique, 0x1000026a, 8) | — | — |
| stmt_160 | StmtNode | load | 0x7d5884 | 80 |
| expr_161 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x7d5884 | 81 |
| expr_163 | ExprNode | (register, 0x4088, 8) (register, 0x4088, 8), (unique, 0x23700, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x7d5884 | 82 |
| expr_165 | ExprNode | (register, 0x4090, 8) (unique, 0x10000303, 8), (unique, 0x23700, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x7d5884 | 83 |
| expr_167 | ExprNode | (unique, 0x1000031f, 8) (register, 0x4090, 8), (const, 0xfffffffffffffffe, 8)... | — | — |
| stmt_168 | StmtNode | assignment | 0x7d5884 | 84 |
| expr_169 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4090, 8), (const, 0xffffffffffffffff, 8), ... | — | — |
| stmt_170 | StmtNode | assignment | 0x7d5884 | 85 |
| expr_171 | ExprNode | (unique, 0x1000026a, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x7d5884 | 86 |
| expr_173 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000031f, 8) | — | — |
| stmt_174 | StmtNode | load | 0x7d5888 | 87 |
| expr_175 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (register, 0x4090, 8) | — | — |
| stmt_176 | StmtNode | load | 0x7d5888 | 88 |
| expr_177 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x7d5888 | 89 |
| expr_179 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4090, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x7d588c | 90 |
| expr_181 | ExprNode | (register, 0x50a0, 4) (register, 0x5020, 4), (register, 0x50a0, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x7d5890 | 91 |
| expr_183 | ExprNode | (unique, 0x10000095, 4) (register, 0x5000, 4), (unique, 0x10000091, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x7d5894 | 92 |
| expr_185 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (register, 0x50c0, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x7d5898 | 93 |
| expr_187 | ExprNode | (unique, 0x199c00, 4) (unique, 0x10000095, 4), (register, 0x50e0, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x7d5898 | 94 |
| expr_189 | ExprNode | (unique, 0x10000099, 4) (unique, 0x199c00, 4), (register, 0x50a0, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x7d589c | 95 |
| expr_191 | ExprNode | (register, 0x100, 1) (unique, 0x10000099, 4), (register, 0x5060, 4) | — | — |
| stmt_192 | StmtNode | branch | 0x7d58a0 | 96 |
| expr_193 | ExprNode | None (ram, 0x7d592c, 1), (register, 0x100, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x7d58a4 | 97 |
| expr_195 | ExprNode | (unique, 0x23700, 8) (register, 0x4088, 8), (const, 0x1, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x7d58ac | 98 |
| expr_197 | ExprNode | (unique, 0x23700, 8) (register, 0x4090, 8), (const, 0x5, 8), (const, 0x4, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x7d58b0 | 99 |
| expr_199 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4080, 8) | — | — |
| stmt_200 | StmtNode | branch | 0x7d58b0 | 100 |
| expr_201 | ExprNode | None (ram, 0x7d5884, 1), (unique, 0x2400, 1) | — | — |
| stmt_202 | StmtNode | load | 0x7d58b8 | 101 |
| expr_203 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x7d58b8 | 102 |
| expr_205 | ExprNode | (register, 0x4080, 8) (unique, 0x4b100, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x7d58b8 | 103 |
| expr_207 | ExprNode | (unique, 0x1000014a, 8) (const, 0x0, 8), (const, 0xde8810, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x7d58b8 | 104 |
| expr_209 | ExprNode | (unique, 0x1000023a, 8) (unique, 0x1000014a, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_210 | StmtNode | assignment | 0x7d58b8 | 105 |
| expr_211 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000023a, 8), (const, 0x7b, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x7d58c0 | 106 |
| expr_213 | ExprNode | (unique, 0x2400, 1) (register, 0x4080, 8), (const, 0x1, 8) | — | — |
| stmt_214 | StmtNode | branch | 0x7d58c0 | 107 |
| expr_215 | ExprNode | None (ram, 0x7d5968, 1), (unique, 0x2400, 1) | — | — |
| stmt_216 | StmtNode | load | 0x7d58c4 | 108 |
| expr_217 | ExprNode | (unique, 0x1000009d, 4) (const, 0x1b1, 4), (unique, 0x100002d2, 8) | — | — |
| stmt_218 | StmtNode | load | 0x7d58c4 | 109 |
| expr_219 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x7d58c4 | 110 |
| expr_221 | ExprNode | (unique, 0x10000272, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x7d58c4 | 111 |
| expr_223 | ExprNode | (unique, 0x1000027a, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x7d58c4 | 112 |
| expr_225 | ExprNode | (unique, 0x100002aa, 8) (unique, 0x10000272, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x7d58c4 | 113 |
| expr_227 | ExprNode | (unique, 0x100002b2, 8) (unique, 0x1000027a, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x7d58c4 | 114 |
| expr_229 | ExprNode | (unique, 0x100002d2, 8) (unique, 0x100002aa, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x7d58c4 | 115 |
| expr_231 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100002b2, 8), (const, 0x4, 8) | — | — |
| stmt_232 | StmtNode | load | 0x7d58c8 | 116 |
| expr_233 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x7d58c8 | 117 |
| expr_235 | ExprNode | (unique, 0x1000028a, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x7d58c8 | 118 |
| expr_237 | ExprNode | (unique, 0x100002c2, 8) (unique, 0x1000028a, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x7d58c8 | 119 |
| expr_239 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002c2, 8), (const, 0x8, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x7d58cc | 120 |
| expr_241 | ExprNode | (register, 0x4088, 8) (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x7d58d0 | 121 |
| expr_243 | ExprNode | (unique, 0x100002fb, 8) (register, 0x4068, 8) | — | — |
| stmt_244 | StmtNode | load | 0x7d58d4 | 122 |
| expr_245 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0x1000029a, 8) | — | — |
| stmt_246 | StmtNode | load | 0x7d58d4 | 123 |
| expr_247 | ExprNode | (register, 0x5200, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x7d58d4 | 124 |
| expr_249 | ExprNode | (register, 0x4088, 8) (register, 0x4088, 8), (unique, 0x23700, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x7d58d4 | 125 |
| expr_251 | ExprNode | (register, 0x4090, 8) (unique, 0x100002fb, 8), (unique, 0x23700, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x7d58d4 | 126 |
| expr_253 | ExprNode | (unique, 0x10000327, 8) (register, 0x4090, 8), (const, 0xfffffffffffffffe, 8)... | — | — |
| stmt_254 | StmtNode | assignment | 0x7d58d4 | 127 |
| expr_255 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4090, 8), (const, 0xffffffffffffffff, 8), ... | — | — |
| stmt_256 | StmtNode | assignment | 0x7d58d4 | 128 |
| expr_257 | ExprNode | (unique, 0x1000029a, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x7d58d4 | 129 |
| expr_259 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000327, 8) | — | — |
| stmt_260 | StmtNode | load | 0x7d58d8 | 130 |
| expr_261 | ExprNode | (register, 0x5220, 4) (const, 0x1b1, 4), (register, 0x4090, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x7d58dc | 131 |
| expr_263 | ExprNode | (unique, 0x1a5900, 8) (register, 0x4088, 8), (const, 0x4, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x7d58dc | 132 |
| expr_265 | ExprNode | (unique, 0x1000032f, 8) (register, 0x4060, 8), (unique, 0x1a5900, 8) | — | — |
| stmt_266 | StmtNode | load | 0x7d58dc | 133 |
| expr_267 | ExprNode | (register, 0x5240, 4) (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x7d58dc | 134 |
| expr_269 | ExprNode | (unique, 0x1a5b00, 8) (unique, 0x1000032f, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x7d58e0 | 135 |
| expr_271 | ExprNode | (register, 0x5260, 4) (register, 0x5020, 4), (register, 0x5200, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x7d58e4 | 136 |
| expr_273 | ExprNode | (unique, 0x176400, 4) (register, 0x50e0, 4), (register, 0x5000, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x7d58e4 | 137 |
| expr_275 | ExprNode | (register, 0x5260, 4) (register, 0x5260, 4), (unique, 0x176400, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x7d58e8 | 138 |
| expr_277 | ExprNode | (unique, 0x176400, 4) (register, 0x5220, 4), (register, 0x5040, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x7d58e8 | 139 |
| expr_279 | ExprNode | (register, 0x5260, 4) (register, 0x5260, 4), (unique, 0x176400, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x7d58ec | 140 |
| expr_281 | ExprNode | (register, 0x5260, 4) (register, 0x5260, 4), (register, 0x5240, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x7d58f0 | 141 |
| expr_283 | ExprNode | (register, 0x5280, 4) (register, 0x5260, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x7d58f4 | 142 |
| expr_285 | ExprNode | (register, 0x100, 1) (register, 0x5280, 4), (register, 0x5060, 4) | — | — |
| stmt_286 | StmtNode | branch | 0x7d58f8 | 143 |
| expr_287 | ExprNode | None (ram, 0x7d592c, 1), (register, 0x100, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x7d58fc | 144 |
| expr_289 | ExprNode | (register, 0x5200, 4) (register, 0x50a0, 4), (register, 0x5200, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x7d5900 | 145 |
| expr_291 | ExprNode | (unique, 0x176400, 4) (register, 0x50e0, 4), (unique, 0x1000009d, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x7d5900 | 146 |
| expr_293 | ExprNode | (register, 0x50e0, 4) (register, 0x5200, 4), (unique, 0x176400, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x7d5904 | 147 |
| expr_295 | ExprNode | (unique, 0x176400, 4) (register, 0x5220, 4), (register, 0x50c0, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x7d5904 | 148 |
| expr_297 | ExprNode | (register, 0x50e0, 4) (register, 0x50e0, 4), (unique, 0x176400, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x7d5908 | 149 |
| expr_299 | ExprNode | (register, 0x50e0, 4) (register, 0x50e0, 4), (register, 0x5240, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x7d590c | 150 |
| expr_301 | ExprNode | (register, 0x50e0, 4) (register, 0x5260, 4), (register, 0x50e0, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x7d5910 | 151 |
| expr_303 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x50e0, 4) | — | — |
| stmt_304 | StmtNode | branch | 0x7d5914 | 152 |
| expr_305 | ExprNode | None (ram, 0x7d592c, 1), (register, 0x100, 1) | — | — |
| stmt_306 | StmtNode | assignment | 0x7d5918 | 153 |
| expr_307 | ExprNode | (unique, 0x23700, 8) (register, 0x4088, 8), (const, 0x1, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x7d5920 | 154 |
| expr_309 | ExprNode | (unique, 0x23700, 8) (register, 0x4090, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x7d5924 | 155 |
| expr_311 | ExprNode | (unique, 0x2400, 1) (register, 0x4080, 8), (unique, 0x23700, 8) | — | — |
| stmt_312 | StmtNode | branch | 0x7d5924 | 156 |
| expr_313 | ExprNode | None (ram, 0x7d58d4, 1), (unique, 0x2400, 1) | — | — |
| stmt_314 | StmtNode | assignment | 0x7d592c | 157 |
| expr_315 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x7d5934 | 158 |
| expr_317 | ExprNode | (unique, 0x23700, 8) (register, 0x4058, 8), (const, 0x2b, 8), (const, 0x4, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x7d5938 | 159 |
| expr_319 | ExprNode | (unique, 0x23700, 8) (register, 0x4060, 8), (const, 0xac, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x7d5940 | 160 |
| expr_321 | ExprNode | (unique, 0x23700, 8) (register, 0x4068, 8), (const, 0x2b, 8), (const, 0x4, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x7d5944 | 161 |
| expr_323 | ExprNode | (unique, 0x2400, 1) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_324 | StmtNode | branch | 0x7d5944 | 162 |
| expr_325 | ExprNode | None (ram, 0x7d5854, 1), (unique, 0x2400, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x7d594c | 163 |
| expr_327 | ExprNode | (ram, 0x98e6bc, 4) (ram, 0x98e6bc, 4), (ram, 0x98e6bc, 4), (ram, 0x98e6bc, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x7d594c | 164 |
| expr_329 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x7d594c | 165 |
| expr_331 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x7d594c | 166 |
| expr_333 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x7d594c | 167 |
| expr_335 | ExprNode | (ram, 0xde9ae0, 4) (ram, 0xde9ae0, 4), (ram, 0xde9ae0, 4), (ram, 0xde9ae0, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x7d5950 | 168 |
| expr_337 | ExprNode | (ram, 0x98e6bc, 4) (ram, 0x98e6bc, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x7d5950 | 169 |
| expr_339 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x7d5950 | 170 |
| expr_341 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x7d5950 | 171 |
| expr_343 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x7d5950 | 172 |
| expr_345 | ExprNode | (ram, 0xde9ae0, 4) (ram, 0xde9ae0, 4) | — | — |
| stmt_346 | StmtNode | return | 0x7d5964 | 173 |
| expr_347 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_348 | StmtNode | assignment | 0x7d5964 | 174 |
| expr_349 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_350 | StmtNode | assignment | 0x7d5964 | 175 |
| expr_351 | ExprNode | (ram, 0x98e6bc, 4) (ram, 0x98e6bc, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x7d5964 | 176 |
| expr_353 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x7d5964 | 177 |
| expr_355 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x7d5964 | 178 |
| expr_357 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x7d5964 | 179 |
| expr_359 | ExprNode | (ram, 0xde9ae0, 4) (ram, 0xde9ae0, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x7d5964 | 180 |
| expr_361 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_362 | StmtNode | assignment | 0x7d5964 | 181 |
| expr_363 | ExprNode | (ram, 0x98e6bc, 4) (ram, 0x98e6bc, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x7d5964 | 182 |
| expr_365 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x7d5964 | 183 |
| expr_367 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x7d5964 | 184 |
| expr_369 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x7d5964 | 185 |
| expr_371 | ExprNode | (ram, 0xde9ae0, 4) (ram, 0xde9ae0, 4) | — | — |
| stmt_372 | StmtNode | return | 0x7d5964 | 186 |
| expr_373 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_374 | StmtNode | assignment | 0x7d5964 | 187 |
| expr_375 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_376 | StmtNode | assignment | 0x7d5964 | 188 |
| expr_377 | ExprNode | (ram, 0x98e6bc, 4) (ram, 0x98e6bc, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x7d5964 | 189 |
| expr_379 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x7d5964 | 190 |
| expr_381 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x7d5964 | 191 |
| expr_383 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x7d5964 | 192 |
| expr_385 | ExprNode | (ram, 0xde9ae0, 4) (ram, 0xde9ae0, 4) | — | — |
| stmt_386 | StmtNode | return | 0x7d5964 | 193 |
| expr_387 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_388 | StmtNode | assignment | 0x7d5964 | 194 |
| expr_389 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_390 | StmtNode | assignment | 0x7d5964 | 195 |
| expr_391 | ExprNode | (ram, 0x98e6bc, 4) (ram, 0x98e6bc, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x7d5964 | 196 |
| expr_393 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x7d5964 | 197 |
| expr_395 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x7d5964 | 198 |
| expr_397 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x7d5964 | 199 |
| expr_399 | ExprNode | (ram, 0xde9ae0, 4) (ram, 0xde9ae0, 4) | — | — |
| stmt_400 | StmtNode | return | 0x7d5964 | 200 |
| expr_401 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7d5764 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 1 | 0x7d5764 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 2 | 0x7d5764 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 3 | 0x7d5764 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 4 | 0x7d5798 | (unique, 0x31500, 1) = int_notequal((ram, 0xde9ae0, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0xde9ae0, 4), (const, 0x0, 4) | inferred |
| 5 | 0x7d5798 | if ((unique, 0x31500, 1)) goto (ram, 0x7d594c, 1) |  | (ram, 0x7d594c, 1), (unique, 0x31500, 1) | inferred |
| 6 | 0x7d57b4 | (VARIABLE, 0x0, 12) = (ram, 0x3272a0, 8)((unique, 0x1000011a, 8), (register, 0x8, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x3272a0, 8), (unique, 0x1000011a, 8), (register, 0x8, 8) | inferred |
| 7 | 0x7d57b4 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 8 | 0x7d57b4 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 9 | 0x7d57b4 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 10 | 0x7d57b4 | (stack, 0xffffffffffffffb0, 4) = indirect((unique, 0x1000030b, 4), (const, 0x42, 4)) | (stack, 0xffffffffffffffb0, 4) | (unique, 0x1000030b, 4), (const, 0x42, 4) | inferred |
| 11 | 0x7d57b4 | (stack, 0xffffffffffffffb4, 4) = indirect((unique, 0x1000030f, 4), (const, 0x42, 4)) | (stack, 0xffffffffffffffb4, 4) | (unique, 0x1000030f, 4), (const, 0x42, 4) | inferred |
| 12 | 0x7d57b4 | (stack, 0xffffffffffffffb8, 4) = indirect((unique, 0x10000313, 4), (const, 0x42, 4)) | (stack, 0xffffffffffffffb8, 4) | (unique, 0x10000313, 4), (const, 0x42, 4) | inferred |
| 13 | 0x7d57b4 | (ram, 0x98e6bc, 4) = indirect((ram, 0x98e6bc, 4), (const, 0x42, 4)) | (ram, 0x98e6bc, 4) | (ram, 0x98e6bc, 4), (const, 0x42, 4) | inferred |
| 14 | 0x7d57b4 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x42, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x42, 4) | inferred |
| 15 | 0x7d57b4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x42, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x42, 4) | inferred |
| 16 | 0x7d57b4 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x42, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x42, 4) | inferred |
| 17 | 0x7d57b4 | (ram, 0xde9ae0, 4) = indirect((ram, 0xde9ae0, 4), (const, 0x42, 4)) | (ram, 0xde9ae0, 4) | (ram, 0xde9ae0, 4), (const, 0x42, 4) | inferred |
| 18 | 0x7d57b4 | (unique, 0x10000112, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000112, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 19 | 0x7d57b4 | (unique, 0x1000011a, 8) = ptrsub((unique, 0x10000112, 8), (const, 0xa10, 8)) | (unique, 0x1000011a, 8) | (unique, 0x10000112, 8), (const, 0xa10, 8) | inferred |
| 20 | 0x7d57b4 | (unique, 0x1000030b, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000030b, 4) | (register, 0x5000, 4) | inferred |
| 21 | 0x7d57b4 | (unique, 0x1000030f, 4) = copy((register, 0x5020, 4)) | (unique, 0x1000030f, 4) | (register, 0x5020, 4) | inferred |
| 22 | 0x7d57b4 | (unique, 0x10000313, 4) = copy((register, 0x5040, 4)) | (unique, 0x10000313, 4) | (register, 0x5040, 4) | inferred |
| 23 | 0x7d57c0 | (unique, 0x2b00, 1) = float_less((const, 0x3f800000, 4), (register, 0x5040, 4)) | (unique, 0x2b00, 1) | (const, 0x3f800000, 4), (register, 0x5040, 4) | inferred |
| 24 | 0x7d57c0 | if ((unique, 0x2b00, 1)) goto (ram, 0x7d594c, 1) |  | (ram, 0x7d594c, 1), (unique, 0x2b00, 1) | inferred |
| 25 | 0x7d57c4 | (register, 0x4040, 8) = int_sext((ram, 0xde9ae0, 4)) | (register, 0x4040, 8) | (ram, 0xde9ae0, 4) | inferred |
| 26 | 0x7d57cc | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (ram, 0xde9ae0, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (ram, 0xde9ae0, 4) | inferred |
| 27 | 0x7d57cc | if ((unique, 0x2400, 1)) goto (ram, 0x7d594c, 1) |  | (ram, 0x7d594c, 1), (unique, 0x2400, 1) | inferred |
| 28 | 0x7d57f8 | (register, 0x5060, 4) = float_div((const, 0x3f800000, 4), (register, 0x5040, 4)) | (register, 0x5060, 4) | (const, 0x3f800000, 4), (register, 0x5040, 4) | inferred |
| 29 | 0x7d57fc | (unique, 0x10000085, 4) = float_div((const, 0x428c0000, 4), (ram, 0x98e6bc, 4)) | (unique, 0x10000085, 4) | (const, 0x428c0000, 4), (ram, 0x98e6bc, 4) | inferred |
| 30 | 0x7d5804 | (unique, 0x1000010a, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x1000010a, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 31 | 0x7d5804 | (unique, 0x10000172, 8) = ptrsub((unique, 0x1000010a, 8), (const, 0x0, 8)) | (unique, 0x10000172, 8) | (unique, 0x1000010a, 8), (const, 0x0, 8) | inferred |
| 32 | 0x7d5804 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000172, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000172, 8), (const, 0x8, 8) | inferred |
| 33 | 0x7d5808 | (register, 0x108, 1) = int_notequal((ram, 0xcba8e8, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (ram, 0xcba8e8, 8), (const, 0x0, 8) | inferred |
| 34 | 0x7d580c | (unique, 0x23700, 8) = ptrsub((ram, 0xcba8e8, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (ram, 0xcba8e8, 8), (const, 0x30, 8) | inferred |
| 35 | 0x7d5810 | (register, 0x50a0, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x50a0, 4) | (ram, 0xd9b328, 4) | inferred |
| 36 | 0x7d5814 | (register, 0x50c0, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x50c0, 4) | (ram, 0xd9b32c, 4) | inferred |
| 37 | 0x7d5818 | (register, 0x50a0, 4) = float_mult((register, 0x5060, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x5060, 4), (register, 0x50a0, 4) | inferred |
| 38 | 0x7d581c | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (register, 0x50c0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x50c0, 4) | inferred |
| 39 | 0x7d5820 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x50a0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x50a0, 4) | inferred |
| 40 | 0x7d5824 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 41 | 0x7d5828 | (register, 0x50a0, 4) = float_mult((register, 0x50a0, 4), (unique, 0x10000085, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (unique, 0x10000085, 4) | inferred |
| 42 | 0x7d5834 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 43 | 0x7d5838 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 44 | 0x7d583c | (unique, 0x10000122, 8) = ptrsub((const, 0x0, 8), (const, 0xde8810, 8)) | (unique, 0x10000122, 8) | (const, 0x0, 8), (const, 0xde8810, 8) | inferred |
| 45 | 0x7d583c | (unique, 0x1000018a, 8) = ptrsub((unique, 0x10000122, 8), (const, 0x0, 8)) | (unique, 0x1000018a, 8) | (unique, 0x10000122, 8), (const, 0x0, 8) | inferred |
| 46 | 0x7d583c | (unique, 0x23700, 8) = ptrsub((unique, 0x1000018a, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000018a, 8), (const, 0x8, 8) | inferred |
| 47 | 0x7d5840 | (unique, 0x23700, 8) = copy((const, 0xde88b0, 8)) | (unique, 0x23700, 8) | (const, 0xde88b0, 8) | inferred |
| 48 | 0x7d5844 | (unique, 0x1000015a, 8) = ptrsub((const, 0x0, 8), (const, 0xde8810, 8)) | (unique, 0x1000015a, 8) | (const, 0x0, 8), (const, 0xde8810, 8) | inferred |
| 49 | 0x7d5844 | (unique, 0x1000019a, 8) = ptrsub((unique, 0x1000015a, 8), (const, 0x7c, 8)) | (unique, 0x1000019a, 8) | (unique, 0x1000015a, 8), (const, 0x7c, 8) | inferred |
| 50 | 0x7d5844 | (unique, 0x1000025a, 8) = ptrsub((unique, 0x1000019a, 8), (const, 0x0, 8)) | (unique, 0x1000025a, 8) | (unique, 0x1000019a, 8), (const, 0x0, 8) | inferred |
| 51 | 0x7d5844 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000025a, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000025a, 8), (const, 0x8, 8) | inferred |
| 52 | 0x7d5848 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 53 | 0x7d5848 | (unique, 0x3b500, 8) = phi((unique, 0x100002eb, 8), (unique, 0x100002f3, 8)) | (unique, 0x3b500, 8) | (unique, 0x100002eb, 8), (unique, 0x100002f3, 8) | inferred |
| 54 | 0x7d5848 | (unique, 0x100002eb, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100002eb, 8) | (unique, 0x23700, 8) | inferred |
| 55 | 0x7d5848 | (unique, 0x100002f3, 8) = copy((unique, 0x10000317, 8)) | (unique, 0x100002f3, 8) | (unique, 0x10000317, 8) | inferred |
| 56 | 0x7d5848 | (unique, 0x10000317, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000317, 8) | (unique, 0x23700, 8) | inferred |
| 57 | 0x7d584c | (register, 0x5060, 4) = float_mult((register, 0x50a0, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x50a0, 4), (register, 0x5060, 4) | inferred |
| 58 | 0x7d5854 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 59 | 0x7d5854 | (register, 0x4058, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4058, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 60 | 0x7d5854 | (register, 0x4060, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4060, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 61 | 0x7d5854 | (register, 0x4068, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4068, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 62 | 0x7d5858 | (register, 0x5080, 2) = *((const, 0x1b1, 4)) | (register, 0x5080, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 63 | 0x7d5858 | (unique, 0x1000012a, 8) = ptrsub((const, 0x0, 8), (const, 0xde8810, 8)) | (unique, 0x1000012a, 8) | (const, 0x0, 8), (const, 0xde8810, 8) | inferred |
| 64 | 0x7d5858 | (unique, 0x1000021a, 8) = ptradd((unique, 0x1000012a, 8), (register, 0x4048, 8), (const, 0xac, 8)) | (unique, 0x1000021a, 8) | (unique, 0x1000012a, 8), (register, 0x4048, 8), (const, 0xac, 8) | inferred |
| 65 | 0x7d5858 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000021a, 8), (const, 0x78, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000021a, 8), (const, 0x78, 8) | inferred |
| 66 | 0x7d5860 | (unique, 0x1000008d, 4) = int2float((unique, 0x10000045, 4)) | (unique, 0x1000008d, 4) | (unique, 0x10000045, 4) | inferred |
| 67 | 0x7d5860 | (unique, 0x10000045, 4) = int_sext((register, 0x5080, 2)) | (unique, 0x10000045, 4) | (register, 0x5080, 2) | inferred |
| 68 | 0x7d5868 | (unique, 0x2b00, 1) = float_less((unique, 0x1000008d, 4), (register, 0x5040, 4)) | (unique, 0x2b00, 1) | (unique, 0x1000008d, 4), (register, 0x5040, 4) | inferred |
| 69 | 0x7d5868 | if ((unique, 0x2b00, 1)) goto (ram, 0x7d592c, 1) |  | (ram, 0x7d592c, 1), (unique, 0x2b00, 1) | inferred |
| 70 | 0x7d5870 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 71 | 0x7d5870 | (register, 0x4080, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4080, 8) | (unique, 0x4b100, 1) | inferred |
| 72 | 0x7d5870 | (unique, 0x1000013a, 8) = ptrsub((const, 0x0, 8), (const, 0xde8810, 8)) | (unique, 0x1000013a, 8) | (const, 0x0, 8), (const, 0xde8810, 8) | inferred |
| 73 | 0x7d5870 | (unique, 0x1000022a, 8) = ptradd((unique, 0x1000013a, 8), (register, 0x4048, 8), (const, 0xac, 8)) | (unique, 0x1000022a, 8) | (unique, 0x1000013a, 8), (register, 0x4048, 8), (const, 0xac, 8) | inferred |
| 74 | 0x7d5870 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000022a, 8), (const, 0x7a, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000022a, 8), (const, 0x7a, 8) | inferred |
| 75 | 0x7d5878 | (unique, 0x2400, 1) = int_sless((const, 0x0, 8), (register, 0x4080, 8)) | (unique, 0x2400, 1) | (const, 0x0, 8), (register, 0x4080, 8) | inferred |
| 76 | 0x7d5878 | if ((unique, 0x2400, 1)) goto (ram, 0x7d58b4, 1) |  | (ram, 0x7d58b4, 1), (unique, 0x2400, 1) | inferred |
| 77 | 0x7d587c | (register, 0x4088, 8) = copy((const, 0x0, 8)) | (register, 0x4088, 8) | (const, 0x0, 8) | inferred |
| 78 | 0x7d5880 | (unique, 0x10000303, 8) = copy((register, 0x4058, 8)) | (unique, 0x10000303, 8) | (register, 0x4058, 8) | inferred |
| 79 | 0x7d5884 | (unique, 0x10000091, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000091, 4) | (const, 0x1b1, 4), (unique, 0x1000026a, 8) | exact |
| 80 | 0x7d5884 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 81 | 0x7d5884 | (register, 0x4088, 8) = phi((register, 0x4088, 8), (unique, 0x23700, 8)) | (register, 0x4088, 8) | (register, 0x4088, 8), (unique, 0x23700, 8) | inferred |
| 82 | 0x7d5884 | (register, 0x4090, 8) = phi((unique, 0x10000303, 8), (unique, 0x23700, 8)) | (register, 0x4090, 8) | (unique, 0x10000303, 8), (unique, 0x23700, 8) | inferred |
| 83 | 0x7d5884 | (unique, 0x1000031f, 8) = ptradd((register, 0x4090, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)) | (unique, 0x1000031f, 8) | (register, 0x4090, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8) | inferred |
| 84 | 0x7d5884 | (unique, 0x1a2300, 8) = ptradd((register, 0x4090, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4090, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8) | inferred |
| 85 | 0x7d5884 | (unique, 0x1000026a, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000026a, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 86 | 0x7d5884 | (unique, 0xef00, 8) = cast((unique, 0x1000031f, 8)) | (unique, 0xef00, 8) | (unique, 0x1000031f, 8) | inferred |
| 87 | 0x7d5888 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (register, 0x4090, 8) | exact |
| 88 | 0x7d5888 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 89 | 0x7d5888 | (unique, 0x1a2300, 8) = ptradd((register, 0x4090, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4090, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 90 | 0x7d588c | (register, 0x50a0, 4) = float_sub((register, 0x5020, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x5020, 4), (register, 0x50a0, 4) | inferred |
| 91 | 0x7d5890 | (unique, 0x10000095, 4) = float_sub((register, 0x5000, 4), (unique, 0x10000091, 4)) | (unique, 0x10000095, 4) | (register, 0x5000, 4), (unique, 0x10000091, 4) | inferred |
| 92 | 0x7d5894 | (register, 0x50a0, 4) = float_mult((register, 0x50a0, 4), (register, 0x50c0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x50c0, 4) | inferred |
| 93 | 0x7d5898 | (unique, 0x199c00, 4) = float_mult((unique, 0x10000095, 4), (register, 0x50e0, 4)) | (unique, 0x199c00, 4) | (unique, 0x10000095, 4), (register, 0x50e0, 4) | inferred |
| 94 | 0x7d5898 | (unique, 0x10000099, 4) = float_sub((unique, 0x199c00, 4), (register, 0x50a0, 4)) | (unique, 0x10000099, 4) | (unique, 0x199c00, 4), (register, 0x50a0, 4) | inferred |
| 95 | 0x7d589c | (register, 0x100, 1) = float_less((unique, 0x10000099, 4), (register, 0x5060, 4)) | (register, 0x100, 1) | (unique, 0x10000099, 4), (register, 0x5060, 4) | inferred |
| 96 | 0x7d58a0 | if ((register, 0x100, 1)) goto (ram, 0x7d592c, 1) |  | (ram, 0x7d592c, 1), (register, 0x100, 1) | inferred |
| 97 | 0x7d58a4 | (unique, 0x23700, 8) = (register, 0x4088, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4088, 8), (const, 0x1, 8) | exact |
| 98 | 0x7d58ac | (unique, 0x23700, 8) = ptradd((register, 0x4090, 8), (const, 0x5, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4090, 8), (const, 0x5, 8), (const, 0x4, 8) | inferred |
| 99 | 0x7d58b0 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4080, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4080, 8) | inferred |
| 100 | 0x7d58b0 | if ((unique, 0x2400, 1)) goto (ram, 0x7d5884, 1) |  | (ram, 0x7d5884, 1), (unique, 0x2400, 1) | inferred |
| 101 | 0x7d58b8 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 102 | 0x7d58b8 | (register, 0x4080, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4080, 8) | (unique, 0x4b100, 1) | inferred |
| 103 | 0x7d58b8 | (unique, 0x1000014a, 8) = ptrsub((const, 0x0, 8), (const, 0xde8810, 8)) | (unique, 0x1000014a, 8) | (const, 0x0, 8), (const, 0xde8810, 8) | inferred |
| 104 | 0x7d58b8 | (unique, 0x1000023a, 8) = ptradd((unique, 0x1000014a, 8), (register, 0x4048, 8), (const, 0xac, 8)) | (unique, 0x1000023a, 8) | (unique, 0x1000014a, 8), (register, 0x4048, 8), (const, 0xac, 8) | inferred |
| 105 | 0x7d58b8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000023a, 8), (const, 0x7b, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000023a, 8), (const, 0x7b, 8) | inferred |
| 106 | 0x7d58c0 | (unique, 0x2400, 1) = int_sless((register, 0x4080, 8), (const, 0x1, 8)) | (unique, 0x2400, 1) | (register, 0x4080, 8), (const, 0x1, 8) | inferred |
| 107 | 0x7d58c0 | if ((unique, 0x2400, 1)) goto (ram, 0x7d5968, 1) |  | (ram, 0x7d5968, 1), (unique, 0x2400, 1) | inferred |
| 108 | 0x7d58c4 | (unique, 0x1000009d, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000009d, 4) | (const, 0x1b1, 4), (unique, 0x100002d2, 8) | exact |
| 109 | 0x7d58c4 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 110 | 0x7d58c4 | (unique, 0x10000272, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000272, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 111 | 0x7d58c4 | (unique, 0x1000027a, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000027a, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 112 | 0x7d58c4 | (unique, 0x100002aa, 8) = ptrsub((unique, 0x10000272, 8), (const, 0x0, 8)) | (unique, 0x100002aa, 8) | (unique, 0x10000272, 8), (const, 0x0, 8) | inferred |
| 113 | 0x7d58c4 | (unique, 0x100002b2, 8) = ptrsub((unique, 0x1000027a, 8), (const, 0x0, 8)) | (unique, 0x100002b2, 8) | (unique, 0x1000027a, 8), (const, 0x0, 8) | inferred |
| 114 | 0x7d58c4 | (unique, 0x100002d2, 8) = ptrsub((unique, 0x100002aa, 8), (const, 0x0, 8)) | (unique, 0x100002d2, 8) | (unique, 0x100002aa, 8), (const, 0x0, 8) | inferred |
| 115 | 0x7d58c4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100002b2, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100002b2, 8), (const, 0x4, 8) | inferred |
| 116 | 0x7d58c8 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 117 | 0x7d58c8 | (unique, 0x1000028a, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000028a, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 118 | 0x7d58c8 | (unique, 0x100002c2, 8) = ptrsub((unique, 0x1000028a, 8), (const, 0x0, 8)) | (unique, 0x100002c2, 8) | (unique, 0x1000028a, 8), (const, 0x0, 8) | inferred |
| 119 | 0x7d58c8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002c2, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002c2, 8), (const, 0x8, 8) | inferred |
| 120 | 0x7d58cc | (register, 0x4088, 8) = copy((const, 0x0, 8)) | (register, 0x4088, 8) | (const, 0x0, 8) | inferred |
| 121 | 0x7d58d0 | (unique, 0x100002fb, 8) = copy((register, 0x4068, 8)) | (unique, 0x100002fb, 8) | (register, 0x4068, 8) | inferred |
| 122 | 0x7d58d4 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x1000029a, 8) | exact |
| 123 | 0x7d58d4 | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 124 | 0x7d58d4 | (register, 0x4088, 8) = phi((register, 0x4088, 8), (unique, 0x23700, 8)) | (register, 0x4088, 8) | (register, 0x4088, 8), (unique, 0x23700, 8) | inferred |
| 125 | 0x7d58d4 | (register, 0x4090, 8) = phi((unique, 0x100002fb, 8), (unique, 0x23700, 8)) | (register, 0x4090, 8) | (unique, 0x100002fb, 8), (unique, 0x23700, 8) | inferred |
| 126 | 0x7d58d4 | (unique, 0x10000327, 8) = ptradd((register, 0x4090, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)) | (unique, 0x10000327, 8) | (register, 0x4090, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8) | inferred |
| 127 | 0x7d58d4 | (unique, 0x1a2300, 8) = ptradd((register, 0x4090, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4090, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8) | inferred |
| 128 | 0x7d58d4 | (unique, 0x1000029a, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000029a, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 129 | 0x7d58d4 | (unique, 0xef00, 8) = cast((unique, 0x10000327, 8)) | (unique, 0xef00, 8) | (unique, 0x10000327, 8) | inferred |
| 130 | 0x7d58d8 | (register, 0x5220, 4) = *((const, 0x1b1, 4)) | (register, 0x5220, 4) | (const, 0x1b1, 4), (register, 0x4090, 8) | exact |
| 131 | 0x7d58dc | (unique, 0x1a5900, 8) = int_mult((register, 0x4088, 8), (const, 0x4, 8)) | (unique, 0x1a5900, 8) | (register, 0x4088, 8), (const, 0x4, 8) | inferred |
| 132 | 0x7d58dc | (unique, 0x1000032f, 8) = (register, 0x4060, 8) + (unique, 0x1a5900, 8) | (unique, 0x1000032f, 8) | (register, 0x4060, 8), (unique, 0x1a5900, 8) | exact |
| 133 | 0x7d58dc | (register, 0x5240, 4) = *((const, 0x1b1, 4)) | (register, 0x5240, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 134 | 0x7d58dc | (unique, 0x1a5b00, 8) = cast((unique, 0x1000032f, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x1000032f, 8) | inferred |
| 135 | 0x7d58e0 | (register, 0x5260, 4) = float_mult((register, 0x5020, 4), (register, 0x5200, 4)) | (register, 0x5260, 4) | (register, 0x5020, 4), (register, 0x5200, 4) | inferred |
| 136 | 0x7d58e4 | (unique, 0x176400, 4) = float_mult((register, 0x50e0, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x50e0, 4), (register, 0x5000, 4) | inferred |
| 137 | 0x7d58e4 | (register, 0x5260, 4) = float_add((register, 0x5260, 4), (unique, 0x176400, 4)) | (register, 0x5260, 4) | (register, 0x5260, 4), (unique, 0x176400, 4) | inferred |
| 138 | 0x7d58e8 | (unique, 0x176400, 4) = float_mult((register, 0x5220, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5220, 4), (register, 0x5040, 4) | inferred |
| 139 | 0x7d58e8 | (register, 0x5260, 4) = float_add((register, 0x5260, 4), (unique, 0x176400, 4)) | (register, 0x5260, 4) | (register, 0x5260, 4), (unique, 0x176400, 4) | inferred |
| 140 | 0x7d58ec | (register, 0x5260, 4) = float_sub((register, 0x5260, 4), (register, 0x5240, 4)) | (register, 0x5260, 4) | (register, 0x5260, 4), (register, 0x5240, 4) | inferred |
| 141 | 0x7d58f0 | (register, 0x5280, 4) = float_abs((register, 0x5260, 4)) | (register, 0x5280, 4) | (register, 0x5260, 4) | inferred |
| 142 | 0x7d58f4 | (register, 0x100, 1) = float_less((register, 0x5280, 4), (register, 0x5060, 4)) | (register, 0x100, 1) | (register, 0x5280, 4), (register, 0x5060, 4) | inferred |
| 143 | 0x7d58f8 | if ((register, 0x100, 1)) goto (ram, 0x7d592c, 1) |  | (ram, 0x7d592c, 1), (register, 0x100, 1) | inferred |
| 144 | 0x7d58fc | (register, 0x5200, 4) = float_mult((register, 0x50a0, 4), (register, 0x5200, 4)) | (register, 0x5200, 4) | (register, 0x50a0, 4), (register, 0x5200, 4) | inferred |
| 145 | 0x7d5900 | (unique, 0x176400, 4) = float_mult((register, 0x50e0, 4), (unique, 0x1000009d, 4)) | (unique, 0x176400, 4) | (register, 0x50e0, 4), (unique, 0x1000009d, 4) | inferred |
| 146 | 0x7d5900 | (register, 0x50e0, 4) = float_add((register, 0x5200, 4), (unique, 0x176400, 4)) | (register, 0x50e0, 4) | (register, 0x5200, 4), (unique, 0x176400, 4) | inferred |
| 147 | 0x7d5904 | (unique, 0x176400, 4) = float_mult((register, 0x5220, 4), (register, 0x50c0, 4)) | (unique, 0x176400, 4) | (register, 0x5220, 4), (register, 0x50c0, 4) | inferred |
| 148 | 0x7d5904 | (register, 0x50e0, 4) = float_add((register, 0x50e0, 4), (unique, 0x176400, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (unique, 0x176400, 4) | inferred |
| 149 | 0x7d5908 | (register, 0x50e0, 4) = float_sub((register, 0x50e0, 4), (register, 0x5240, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (register, 0x5240, 4) | inferred |
| 150 | 0x7d590c | (register, 0x50e0, 4) = float_mult((register, 0x5260, 4), (register, 0x50e0, 4)) | (register, 0x50e0, 4) | (register, 0x5260, 4), (register, 0x50e0, 4) | inferred |
| 151 | 0x7d5910 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x50e0, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x50e0, 4) | inferred |
| 152 | 0x7d5914 | if ((register, 0x100, 1)) goto (ram, 0x7d592c, 1) |  | (ram, 0x7d592c, 1), (register, 0x100, 1) | inferred |
| 153 | 0x7d5918 | (unique, 0x23700, 8) = (register, 0x4088, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4088, 8), (const, 0x1, 8) | exact |
| 154 | 0x7d5920 | (unique, 0x23700, 8) = ptradd((register, 0x4090, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4090, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 155 | 0x7d5924 | (unique, 0x2400, 1) = int_slessequal((register, 0x4080, 8), (unique, 0x23700, 8)) | (unique, 0x2400, 1) | (register, 0x4080, 8), (unique, 0x23700, 8) | inferred |
| 156 | 0x7d5924 | if ((unique, 0x2400, 1)) goto (ram, 0x7d58d4, 1) |  | (ram, 0x7d58d4, 1), (unique, 0x2400, 1) | inferred |
| 157 | 0x7d592c | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 158 | 0x7d5934 | (unique, 0x23700, 8) = ptradd((register, 0x4058, 8), (const, 0x2b, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x2b, 8), (const, 0x4, 8) | inferred |
| 159 | 0x7d5938 | (unique, 0x23700, 8) = (register, 0x4060, 8) + (const, 0xac, 8) | (unique, 0x23700, 8) | (register, 0x4060, 8), (const, 0xac, 8) | exact |
| 160 | 0x7d5940 | (unique, 0x23700, 8) = ptradd((register, 0x4068, 8), (const, 0x2b, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4068, 8), (const, 0x2b, 8), (const, 0x4, 8) | inferred |
| 161 | 0x7d5944 | (unique, 0x2400, 1) = int_slessequal((register, 0x4040, 8), (unique, 0x23700, 8)) | (unique, 0x2400, 1) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 162 | 0x7d5944 | if ((unique, 0x2400, 1)) goto (ram, 0x7d5854, 1) |  | (ram, 0x7d5854, 1), (unique, 0x2400, 1) | inferred |
| 163 | 0x7d594c | (ram, 0x98e6bc, 4) = phi((ram, 0x98e6bc, 4), (ram, 0x98e6bc, 4), (ram, 0x98e6bc, 4)) | (ram, 0x98e6bc, 4) | (ram, 0x98e6bc, 4), (ram, 0x98e6bc, 4), (ram, 0x98e6bc, 4) | inferred |
| 164 | 0x7d594c | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 165 | 0x7d594c | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 166 | 0x7d594c | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 167 | 0x7d594c | (ram, 0xde9ae0, 4) = phi((ram, 0xde9ae0, 4), (ram, 0xde9ae0, 4), (ram, 0xde9ae0, 4)) | (ram, 0xde9ae0, 4) | (ram, 0xde9ae0, 4), (ram, 0xde9ae0, 4), (ram, 0xde9ae0, 4) | inferred |
| 168 | 0x7d5950 | (ram, 0x98e6bc, 4) = copy((ram, 0x98e6bc, 4)) | (ram, 0x98e6bc, 4) | (ram, 0x98e6bc, 4) | inferred |
| 169 | 0x7d5950 | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 170 | 0x7d5950 | (ram, 0xd9b328, 4) = copy((ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4) | inferred |
| 171 | 0x7d5950 | (ram, 0xd9b32c, 4) = copy((ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4) | inferred |
| 172 | 0x7d5950 | (ram, 0xde9ae0, 4) = copy((ram, 0xde9ae0, 4)) | (ram, 0xde9ae0, 4) | (ram, 0xde9ae0, 4) | inferred |
| 173 | 0x7d5964 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 174 | 0x7d5964 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 175 | 0x7d5964 | (ram, 0x98e6bc, 4) = copy((ram, 0x98e6bc, 4)) | (ram, 0x98e6bc, 4) | (ram, 0x98e6bc, 4) | inferred |
| 176 | 0x7d5964 | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 177 | 0x7d5964 | (ram, 0xd9b328, 4) = copy((ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4) | inferred |
| 178 | 0x7d5964 | (ram, 0xd9b32c, 4) = copy((ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4) | inferred |
| 179 | 0x7d5964 | (ram, 0xde9ae0, 4) = copy((ram, 0xde9ae0, 4)) | (ram, 0xde9ae0, 4) | (ram, 0xde9ae0, 4) | inferred |
| 180 | 0x7d5964 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 181 | 0x7d5964 | (ram, 0x98e6bc, 4) = copy((ram, 0x98e6bc, 4)) | (ram, 0x98e6bc, 4) | (ram, 0x98e6bc, 4) | inferred |
| 182 | 0x7d5964 | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 183 | 0x7d5964 | (ram, 0xd9b328, 4) = copy((ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4) | inferred |
| 184 | 0x7d5964 | (ram, 0xd9b32c, 4) = copy((ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4) | inferred |
| 185 | 0x7d5964 | (ram, 0xde9ae0, 4) = copy((ram, 0xde9ae0, 4)) | (ram, 0xde9ae0, 4) | (ram, 0xde9ae0, 4) | inferred |
| 186 | 0x7d5964 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 187 | 0x7d5964 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 188 | 0x7d5964 | (ram, 0x98e6bc, 4) = copy((ram, 0x98e6bc, 4)) | (ram, 0x98e6bc, 4) | (ram, 0x98e6bc, 4) | inferred |
| 189 | 0x7d5964 | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 190 | 0x7d5964 | (ram, 0xd9b328, 4) = copy((ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4) | inferred |
| 191 | 0x7d5964 | (ram, 0xd9b32c, 4) = copy((ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4) | inferred |
| 192 | 0x7d5964 | (ram, 0xde9ae0, 4) = copy((ram, 0xde9ae0, 4)) | (ram, 0xde9ae0, 4) | (ram, 0xde9ae0, 4) | inferred |
| 193 | 0x7d5964 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 194 | 0x7d5964 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 195 | 0x7d5964 | (ram, 0x98e6bc, 4) = copy((ram, 0x98e6bc, 4)) | (ram, 0x98e6bc, 4) | (ram, 0x98e6bc, 4) | inferred |
| 196 | 0x7d5964 | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 197 | 0x7d5964 | (ram, 0xd9b328, 4) = copy((ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4) | inferred |
| 198 | 0x7d5964 | (ram, 0xd9b32c, 4) = copy((ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4) | inferred |
| 199 | 0x7d5964 | (ram, 0xde9ae0, 4) = copy((ram, 0xde9ae0, 4)) | (ram, 0xde9ae0, 4) | (ram, 0xde9ae0, 4) | inferred |
| 200 | 0x7d5964 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined4 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x7d5764\n0x7d5798"]
    BB1["Block 1\n0x7d579c\n0x7d57c0"]
    BB2["Block 2\n0x7d57c4\n0x7d57cc"]
    BB3["Block 3\n0x7d57d0\n0x7d5848"]
    BB4["Block 4\n0x7d5848\n0x7d5848"]
    BB5["Block 5\n0x7d5848\n0x7d5850"]
    BB6["Block 6\n0x7d5854\n0x7d5868"]
    BB7["Block 7\n0x7d586c\n0x7d5878"]
    BB8["Block 8\n0x7d587c\n0x7d5880"]
    BB9["Block 9\n0x7d5884\n0x7d58a0"]
    BB10["Block 10\n0x7d58a4\n0x7d58b0"]
    BB11["Block 11\n0x7d58b4\n0x7d58c0"]
    BB12["Block 12\n0x7d5950\n0x7d596c"]
    BB13["Block 13\n0x7d58c4\n0x7d58d0"]
    BB14["Block 14\n0x7d58d4\n0x7d58f8"]
    BB15["Block 15\n0x7d58fc\n0x7d5914"]
    BB16["Block 16\n0x7d5918\n0x7d5924"]
    BB17["Block 17\n0x7d5950\n0x7d596c"]
    BB18["Block 18\n0x7d592c\n0x7d5944"]
    BB19["Block 19\n0x7d5950\n0x7d5964"]
    BB20["Block 20\n0x7d594c\n0x7d5964"]
    BB0 -->|"branch false"| BB20
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB20
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB20
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB18
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB18
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB9
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB19
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB18
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB18
    BB16 -->|"branch false"| BB14
    BB16 -->|"branch true"| BB19
    BB18 -->|"branch false"| BB6
    BB18 -->|"branch true"| BB19
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7d5764 | 0x7d5798 | 0 | 2 |
| 1 | 0x7d579c | 0x7d57c0 | 1 | 2 |
| 2 | 0x7d57c4 | 0x7d57cc | 1 | 2 |
| 3 | 0x7d57d0 | 0x7d5848 | 1 | 2 |
| 4 | 0x7d5848 | 0x7d5848 | 1 | 1 |
| 5 | 0x7d5848 | 0x7d5850 | 2 | 1 |
| 6 | 0x7d5854 | 0x7d5868 | 2 | 2 |
| 7 | 0x7d586c | 0x7d5878 | 1 | 2 |
| 8 | 0x7d587c | 0x7d5880 | 1 | 1 |
| 9 | 0x7d5884 | 0x7d58a0 | 2 | 2 |
| 10 | 0x7d58a4 | 0x7d58b0 | 1 | 2 |
| 11 | 0x7d58b4 | 0x7d58c0 | 2 | 2 |
| 12 | 0x7d5950 | 0x7d596c | 1 | 0 |
| 13 | 0x7d58c4 | 0x7d58d0 | 1 | 1 |
| 14 | 0x7d58d4 | 0x7d58f8 | 2 | 2 |
| 15 | 0x7d58fc | 0x7d5914 | 1 | 2 |
| 16 | 0x7d5918 | 0x7d5924 | 1 | 2 |
| 17 | 0x7d5950 | 0x7d596c | 1 | 0 |
| 18 | 0x7d592c | 0x7d5944 | 4 | 2 |
| 19 | 0x7d5950 | 0x7d5964 | 1 | 0 |
| 20 | 0x7d594c | 0x7d5964 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 20 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x7d5764\n0x7d579b"]
    BB1["Block 1\n0x7d579c\n0x7d57c3"]
    BB2["Block 2\n0x7d57c4\n0x7d57cf"]
    BB3["Block 3\n0x7d57d0\n0x7d5853"]
    BB4["Block 4\n0x7d5854\n0x7d586b"]
    BB5["Block 5\n0x7d586c\n0x7d587b"]
    BB6["Block 6\n0x7d587c\n0x7d5883"]
    BB7["Block 7\n0x7d5884\n0x7d58a3"]
    BB8["Block 8\n0x7d58a4\n0x7d58b3"]
    BB9["Block 9\n0x7d58b4\n0x7d58c3"]
    BB10["Block 10\n0x7d58c4\n0x7d58d3"]
    BB11["Block 11\n0x7d58d4\n0x7d58fb"]
    BB12["Block 12\n0x7d58fc\n0x7d5917"]
    BB13["Block 13\n0x7d5918\n0x7d5927"]
    BB14["Block 14\n0x7d5928\n0x7d592b"]
    BB15["Block 15\n0x7d592c\n0x7d5947"]
    BB16["Block 16\n0x7d5948\n0x7d594b"]
    BB17["Block 17\n0x7d594c\n0x7d594f"]
    BB18["Block 18\n0x7d5950\n0x7d5967"]
    BB19["Block 19\n0x7d5968\n0x7d596f"]
    BB0 -->|"CONDITIONAL JUMP"| BB17
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB17
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB17
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB15
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB15
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB7
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB19
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB15
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB11
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB19
    BB15 -->|"CONDITIONAL JUMP"| BB4
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB18
    BB17 -->|"FALL THROUGH"| BB18
    BB19 -->|"UNCONDITIONAL JUMP"| BB18
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7d5764 | 0x7d579b | 14 |
| 1 | 0x7d579c | 0x7d57c3 | 10 |
| 2 | 0x7d57c4 | 0x7d57cf | 3 |
| 3 | 0x7d57d0 | 0x7d5853 | 33 |
| 4 | 0x7d5854 | 0x7d586b | 6 |
| 5 | 0x7d586c | 0x7d587b | 4 |
| 6 | 0x7d587c | 0x7d5883 | 2 |
| 7 | 0x7d5884 | 0x7d58a3 | 8 |
| 8 | 0x7d58a4 | 0x7d58b3 | 4 |
| 9 | 0x7d58b4 | 0x7d58c3 | 4 |
| 10 | 0x7d58c4 | 0x7d58d3 | 4 |
| 11 | 0x7d58d4 | 0x7d58fb | 10 |
| 12 | 0x7d58fc | 0x7d5917 | 7 |
| 13 | 0x7d5918 | 0x7d5927 | 4 |
| 14 | 0x7d5928 | 0x7d592b | 1 |
| 15 | 0x7d592c | 0x7d5947 | 7 |
| 16 | 0x7d5948 | 0x7d594b | 1 |
| 17 | 0x7d594c | 0x7d594f | 1 |
| 18 | 0x7d5950 | 0x7d5967 | 6 |
| 19 | 0x7d5968 | 0x7d596f | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 7 | 11 |
| 11 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 6 | 18 |
| 6 | 19 |
| 0 | 20 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Radius | float |
| parameter | Pos | /DWARF/Vector.h/CVector pack() Struct... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3272a0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsPositionOccluded["IsPositionOccluded"]
    IsPositionOccluded_caller["IsPositionOccluded"]
    IsPositionOccluded_caller --> IsPositionOccluded
    operator__callee["operator*"]
    IsPositionOccluded -->|"call"| operator__callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `IsPositionOccluded` | `COcclusion` | `0x321e50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator*` | `—` | `0x3272a0` | `0x7d57b4` | No | Yes | operator* |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941fd8` | — | — | DATA | No | Yes |
| `0x321e5c` | COcclusion::IsPositionOccluded | COcclusion | COMPUTED_CALL | Yes | Yes |
| `0x886680` | — | — | INDIRECTION | No | Yes |
| `0x90aa20` | — | — | DATA | No | Yes |

## Class Context: `COcclusion`

```mermaid
classDiagram
    class COcclusion {
        undefined ?
        AddOne()
        Init()
        IsPositionOccluded()
        ProcessBeforeRendering()
        Init()
    }
    note "No inheritance relations found"
```

