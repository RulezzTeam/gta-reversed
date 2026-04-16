# Function: `GeneratePanesForWindow`

> **Qualified Name:** `CGlass::GeneratePanesForWindow`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7d0fb0` |
| **Signature** | `void GeneratePanesForWindow(UInt32 TypeOfAccident, CVector BaseCoors, CVector UpVec, CVector SideVec, CVector InitialSpeed, CVector CollisionPoint, float ExplodingForce, bool bShattered, bool bExplosion, Int32 NumberMultiplier, bool bArgWindScreen)` |
| **Return Type** | `void` |
| **Namespace** | `CGlass` |
| **Class** | `CGlass` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 326 |
| **Body Range** | `0x7d0fb0` .. `0x7d14c7` |

## Function Metadata

**Comment:**

glass.cpp:665
DWARF DIE: 123745a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7d0fb0
 * Qualified namespace: CGlass
 * Class / struct (namespace): CGlass
 * Signature: void GeneratePanesForWindow(UInt32 TypeOfAccident, CVector BaseCoors, CVector UpVec, CVector SideVec, CVector InitialSpeed, CVector CollisionPoint, float ExplodingForce, bool bShattered, bool bExplosion, Int32 NumberMultiplier, bool bArgWindScreen)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindGroundZFor3DCoord @ 0x31eda0 | CWorld
 * CALLEE: CrossProduct @ 0x31aad0 | (global)
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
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
 * TYPE: float | float
 * TYPE: bool | bool
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: uint | uint
 * TYPE: long | long
 * TYPE: bool[4] | bool[4
 * TYPE: typedef uint32 dword | typedef uint32 dword
 */

/* glass.cpp:665
   DWARF DIE: 123745a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CGlass::GeneratePanesForWindow
               (UInt32 TypeOfAccident,CVector BaseCoors,CVector UpVec,CVector SideVec,
               CVector InitialSpeed,CVector CollisionPoint,float ExplodingForce,bool bShattered,
               bool bExplosion,Int32 NumberMultiplier,bool bArgWindScreen)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint32 uVar5;
  long lVar6;
  long lVar7;
  uint uVar8;
  uint uVar9;
  long lVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float z;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  CVector CVar23;
  uint local_12c;
  bool local_c4 [4];
  CVector local_c0;
  CVector local_b0;
  
  fVar21 = UpVec.super_RwV3d.z;
  fVar20 = UpVec.super_RwV3d.y;
  fVar16 = UpVec.super_RwV3d.x;
                    /* Unresolved local var: float UpLength@[???]
                       Unresolved local var: float SideLength@[???]
                       Unresolved local var: UInt32 UpRepetitions@[???]
                       Unresolved local var: UInt32 SideRepetitions@[???]
                       Unresolved local var: bool bGround@[???]
                       Unresolved local var: float OurGroundZ@[???]
                       Unresolved local var: UInt32 UpIndex@[???]
                       Unresolved local var: float SideScale@[???]
                       Unresolved local var: float UpScale@[???]
                       Unresolved local var: UInt32 SideIndex@[???]
                       Unresolved local var: float UpAlongVector@[???]
                       Unresolved local var: UInt32 Segment@[???]
                       Unresolved local var: float SideAlongVector@[???]
                       Unresolved local var: CVector Temp@[???]
                       Unresolved local var: CVector Temp2@[???]
                       Unresolved local var: CFallingGlassPane * pNewPane@[???] */
  z = BaseCoors.super_RwV3d.z;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
  fVar17 = SQRT(fVar20 * fVar20 + fVar16 * fVar16 + fVar21 * fVar21);
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
  fVar18 = fVar17 + 0.75;
  fVar11 = SQRT(SideVec.super_RwV3d.y * SideVec.super_RwV3d.y +
                SideVec.super_RwV3d.x * SideVec.super_RwV3d.x +
                SideVec.super_RwV3d.z * SideVec.super_RwV3d.z);
  if (fVar18 <= 1.0) {
    fVar18 = 1.0;
  }
  fVar12 = fVar11 + 0.75;
  if (fVar12 <= 1.0) {
    fVar12 = 1.0;
  }
  uVar3 = (int)fVar18 * NumberMultiplier;
  uVar2 = (int)fVar12 * NumberMultiplier;
  uVar9 = uVar3;
  if (2 < uVar3) {
    uVar9 = 3;
  }
  uVar1 = uVar2;
  if (2 < uVar2) {
    uVar1 = 3;
  }
  uVar8 = uVar9;
  if (bExplosion) {
    if (uVar1 != 0) {
      uVar2 = 1;
    }
    uVar8 = uVar3;
    uVar1 = uVar2;
    if (uVar9 != 0) {
      uVar8 = 1;
    }
  }
  fVar12 = CWorld::FindGroundZFor3DCoord
                     (BaseCoors.super_RwV3d.x,BaseCoors.super_RwV3d.y,z,local_c4,(CEntity **)0x0);
  fVar18 = z + -2.0;
  if (local_c4[0] != false) {
    fVar18 = fVar12;
  }
  if (uVar8 != 0) {
    local_12c = 0;
    fVar12 = fVar11 / (float)uVar1;
    fVar22 = fVar17 / (float)uVar8;
    do {
      if (uVar1 != 0) {
        uVar9 = 0;
        do {
          lVar10 = 0;
          do {
            lVar7 = 0xde1cff;
            lVar6 = -1;
            do {
                    /* Begin: inline CFallingGlassPane * FindFreePane(void) */
              if (*(char *)(lVar7 + -2) == '\0') {
                if (lVar7 != 0x77) {
                  (((CVector *)(lVar7 + -0x57))->super_RwV3d).x = (fVar16 * fVar22) / fVar17;
                  *(char *)(lVar7 + -3) = (char)lVar10;
                  (((CVector *)(lVar7 + -0x77))->super_RwV3d).x =
                       (SideVec.super_RwV3d.x * fVar12) / fVar11;
                  *(float *)(lVar7 + -0x73) = (SideVec.super_RwV3d.y * fVar12) / fVar11;
                  *(float *)(lVar7 + -0x6f) = (SideVec.super_RwV3d.z * fVar12) / fVar11;
                  *(float *)(lVar7 + -0x53) = (fVar20 * fVar22) / fVar17;
                  *(float *)(lVar7 + -0x4f) = (fVar21 * fVar22) / fVar17;
                  CVar23 = CrossProduct((CVector *)(lVar7 + -0x77),(CVector *)(lVar7 + -0x57));
                  local_b0.super_RwV3d.z = CVar23.super_RwV3d.z;
                  local_b0.super_RwV3d.y = CVar23.super_RwV3d.y;
                  local_b0.super_RwV3d.x = CVar23.super_RwV3d.x;
                  CVector::Normalise(&local_b0);
                  fVar13 = (fVar11 * (float)uVar9) / (float)uVar1 +
                           CentersWithTriangle[lVar10 * 2] * fVar12;
                  fVar14 = (fVar17 * (float)local_12c) / (float)uVar8 +
                           *(float *)((long)CentersWithTriangle + (lVar10 << 3 | 4U)) * fVar22;
                  *(RwReal *)(lVar7 + -0x67) = local_b0.super_RwV3d.x;
                  *(RwReal *)(lVar7 + -99) = local_b0.super_RwV3d.y;
                  *(RwReal *)(lVar7 + -0x5f) = local_b0.super_RwV3d.z;
                  *(float *)(lVar7 + -0x47) =
                       BaseCoors.super_RwV3d.x + fVar14 * (fVar16 / fVar17) +
                       fVar13 * (SideVec.super_RwV3d.x / fVar11);
                  *(float *)(lVar7 + -0x43) =
                       BaseCoors.super_RwV3d.y + fVar14 * (fVar20 / fVar17) +
                       fVar13 * (SideVec.super_RwV3d.y / fVar11);
                  *(float *)(lVar7 + -0x3f) =
                       z + fVar14 * (fVar21 / fVar17) + fVar13 * (SideVec.super_RwV3d.z / fVar11);
                  uVar2 = rand();
                  uVar3 = rand();
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
                  *(float *)(lVar7 + -0x27) =
                       InitialSpeed.super_RwV3d.x + (float)(int)((uVar2 & 0x7f) - 0x40) * 0.0015;
                  *(float *)(lVar7 + -0x23) =
                       InitialSpeed.super_RwV3d.y + (float)(int)((uVar3 & 0x7f) - 0x40) * 0.0015;
                  *(float *)(lVar7 + -0x1f) = InitialSpeed.super_RwV3d.z + 0.0;
                  if (ExplodingForce != 0.0) {
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    local_c0.super_RwV3d.x =
                         *(float *)(lVar7 + -0x47) - CollisionPoint.super_RwV3d.x;
                    local_c0.super_RwV3d.y =
                         *(float *)(lVar7 + -0x43) - CollisionPoint.super_RwV3d.y;
                    local_c0.super_RwV3d.z =
                         *(float *)(lVar7 + -0x3f) - CollisionPoint.super_RwV3d.z;
                    CVector::Normalise(&local_c0);
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
                    *(float *)(lVar7 + -0x27) =
                         *(float *)(lVar7 + -0x27) + ExplodingForce * local_c0.super_RwV3d.x;
                    *(float *)(lVar7 + -0x23) =
                         *(float *)(lVar7 + -0x23) + ExplodingForce * local_c0.super_RwV3d.y;
                    *(float *)(lVar7 + -0x1f) =
                         *(float *)(lVar7 + -0x1f) + ExplodingForce * local_c0.super_RwV3d.z;
                  }
                  uVar2 = rand();
                  uVar3 = rand();
                  uVar4 = rand();
                  *(float *)(lVar7 + -0x1b) = (float)(int)((uVar2 & 0x7f) - 0x40) * 0.002;
                  *(float *)(lVar7 + -0x17) = (float)(int)((uVar3 & 0x7f) - 0x40) * 0.002;
                  *(float *)(lVar7 + -0x13) = (float)(int)((uVar4 & 0x7f) - 0x40) * 0.002;
                  uVar5 = CTimer::m_snTimeInMilliseconds;
                  if (TypeOfAccident == 2) {
LAB_007d144c:
                    *(uint32 *)(lVar7 + -0xf) = uVar5;
                  }
                  else {
                    if (TypeOfAccident == 1) {
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                      fVar14 = *(float *)(lVar7 + -0x47) - CollisionPoint.super_RwV3d.x;
                      fVar13 = (float)NEON_ucvtf(CTimer::m_snTimeInMilliseconds);
                      fVar15 = *(float *)(lVar7 + -0x43) - CollisionPoint.super_RwV3d.y;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
                      fVar19 = *(float *)(lVar7 + -0x3f) - CollisionPoint.super_RwV3d.z;
                      uVar5 = (int)(fVar13 + SQRT(fVar15 * fVar15 + fVar14 * fVar14 +
                                                  fVar19 * fVar19) * 100.0);
                      goto LAB_007d144c;
                    }
                    if (TypeOfAccident == 0) goto LAB_007d144c;
                  }
                  *(bool *)(lVar7 + -1) = bShattered;
                  *(float *)(lVar7 + -7) = fVar22;
                  *(bool *)lVar7 = bArgWindScreen;
                  *(float *)(lVar7 + -0xb) = fVar18;
                  *(undefined1 *)(lVar7 + -2) = 1;
                }
                break;
              }
              lVar6 = lVar6 + 1;
              lVar7 = lVar7 + 0x78;
            } while (lVar6 < 0x2c);
            lVar10 = lVar10 + 1;
          } while (lVar10 != 5);
          uVar9 = uVar9 + 1;
        } while (uVar9 != uVar1);
      }
      local_12c = local_12c + 1;
    } while (local_12c != uVar8);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7d0fb0` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x7d0fb0` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x7d0fb0` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x7d0fb0` | **SUBPIECE** | `(register, 0x50a0, 4)` | `(VARIABLE, 0x10, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4 | `0x7d0fb0` | **SUBPIECE** | `(register, 0x5080, 4)` | `(VARIABLE, 0x10, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 5 | `0x7d0fb0` | **SUBPIECE** | `(register, 0x5060, 4)` | `(VARIABLE, 0x10, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 6 | `0x7d0fb0` | **SUBPIECE** | `(stack, 0x0, 4)` | `(stack, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 7 | `0x7d0fb0` | **SUBPIECE** | `(stack, 0x4, 4)` | `(stack, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 8 | `0x7d0fb0` | **SUBPIECE** | `(stack, 0x8, 4)` | `(stack, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9 | `0x7d0fb0` | **SUBPIECE** | `(stack, 0x10, 4)` | `(stack, 0x10, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 10 | `0x7d0fb0` | **SUBPIECE** | `(stack, 0x14, 4)` | `(stack, 0x10, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 11 | `0x7d0fb0` | **SUBPIECE** | `(stack, 0x18, 4)` | `(stack, 0x10, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 12 | `0x7d0fb0` | **SUBPIECE** | `(stack, 0x20, 4)` | `(stack, 0x20, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 13 | `0x7d0fb0` | **SUBPIECE** | `(stack, 0x24, 4)` | `(stack, 0x20, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 14 | `0x7d0fb0` | **SUBPIECE** | `(stack, 0x28, 4)` | `(stack, 0x20, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 15 | `0x7d0ff4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 16 | `0x7d0ffc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 17 | `0x7d0ffc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 18 | `0x7d1000` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 19 | `0x7d1000` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 20 | `0x7d1004` | **FLOAT_SQRT** | `(register, 0x5060, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 21 | `0x7d1008` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | Floating-point multiplication |
| 22 | `0x7d100c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0x0, 4), (stack, 0x0, 4)` | Floating-point multiplication |
| 23 | `0x7d100c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 24 | `0x7d1018` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | Floating-point multiplication |
| 25 | `0x7d1018` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 26 | `0x7d1024` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x3f400000, 4)` | Floating-point addition |
| 27 | `0x7d1028` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 28 | `0x7d102c` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5060, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 29 | `0x7d102c` | **CBRANCH** | `` | `(ram, 0x7d1030, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 30 | `0x7d102c` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 31 | `0x7d1030` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x7d1034` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f400000, 4)` | Floating-point addition |
| 33 | `0x7d1038` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5060, 4)` | P-code operation |
| 34 | `0x7d103c` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 35 | `0x7d103c` | **CBRANCH** | `` | `(ram, 0x7d1040, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 36 | `0x7d103c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 37 | `0x7d1040` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4040, 4), (register, 0x4018, 4)` | Integer multiplication |
| 38 | `0x7d1040` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x7d1044` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 40 | `0x7d104c` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x2, 4), (unique, 0x55e00, 4)` | Unsigned integer less-than (<) |
| 41 | `0x7d1050` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4048, 4), (register, 0x4018, 4)` | Integer multiplication |
| 42 | `0x7d1054` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 43 | `0x7d1054` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 44 | `0x7d1054` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000016b, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x7d1054` | **COPY** | `(unique, 0x1000016b, 4)` | `(unique, 0x55e00, 4)` | Direct copy/assignment of a value |
| 46 | `0x7d1058` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x2, 4), (unique, 0x55e00, 4)` | Unsigned integer less-than (<) |
| 47 | `0x7d1068` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 48 | `0x7d1068` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 49 | `0x7d1068` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000167, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x7d1068` | **COPY** | `(unique, 0x10000167, 4)` | `(unique, 0x55e00, 4)` | Direct copy/assignment of a value |
| 51 | `0x7d106c` | **CBRANCH** | `` | `(ram, 0x7d1080, 1), (register, 0x4010, 1)` | Conditional branch based on boolean condition |
| 52 | `0x7d106c` | **COPY** | `(unique, 0x10000177, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 53 | `0x7d106c` | **COPY** | `(unique, 0x1000017f, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 54 | `0x7d1070` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x3b200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 55 | `0x7d1074` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 56 | `0x7d1074` | **COPY** | `(unique, 0x3c500, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 57 | `0x7d1074` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(unique, 0x55e00, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x7d1078` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x3b200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 59 | `0x7d107c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 60 | `0x7d107c` | **COPY** | `(unique, 0x3c500, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 61 | `0x7d107c` | **COPY** | `(unique, 0x1000017b, 4)` | `(unique, 0x55e00, 4)` | Direct copy/assignment of a value |
| 62 | `0x7d107c` | **COPY** | `(unique, 0x10000183, 4)` | `(unique, 0x3c500, 4)` | Direct copy/assignment of a value |
| 63 | `0x7d1080` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x10000177, 4), (unique, 0x1000017b, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x7d1080` | **MULTIEQUAL** | `(unique, 0x10000091, 4)` | `(unique, 0x1000017f, 4), (unique, 0x10000183, 4), (unique, 0x10000183...` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x7d1088` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff3c, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x7d1094` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31eda0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (re...` | Direct function call |
| 67 | `0x7d1094` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 1)` | `(stack, 0xffffffffffffff3c, 1), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x7d1094` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x7d1094` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x7d1094` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x7d1094` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x7d1094` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x7d1094` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x7d1094` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x7d10a0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (const, 0xc0000000, 4)` | Floating-point addition |
| 76 | `0x7d10a4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff3c, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 77 | `0x7d10a8` | **CBRANCH** | `` | `(ram, 0x7d10ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 78 | `0x7d10a8` | **COPY** | `(unique, 0x1000016f, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 79 | `0x7d10a8` | **COPY** | `(unique, 0x10000173, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 80 | `0x7d10ac` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x1000016f, 4), (unique, 0x10000173, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x7d10b0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x40b0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 82 | `0x7d10b0` | **CBRANCH** | `` | `(ram, 0x7d1498, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 83 | `0x7d10cc` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x10000091, 4)` | Zero-extend integer to a larger bit-width |
| 84 | `0x7d10cc` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 85 | `0x7d10e0` | **COPY** | `(stack, 0xfffffffffffffed4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 86 | `0x7d10e8` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x40b0, 4)` | Zero-extend integer to a larger bit-width |
| 87 | `0x7d10e8` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 88 | `0x7d10f0` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point division |
| 89 | `0x7d10f8` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(stack, 0x0, 4), (register, 0x5000, 4)` | Floating-point division |
| 90 | `0x7d1100` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Floating-point division |
| 91 | `0x7d1108` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(stack, 0x4, 4), (register, 0x5000, 4)` | Floating-point division |
| 92 | `0x7d1110` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x50a0, 4), (register, 0x5060, 4)` | Floating-point division |
| 93 | `0x7d1118` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(stack, 0x8, 4), (register, 0x5000, 4)` | Floating-point division |
| 94 | `0x7d1128` | **FLOAT_DIV** | `(register, 0x5080, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point division |
| 95 | `0x7d113c` | **FLOAT_DIV** | `(register, 0x51c0, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point division |
| 96 | `0x7d1140` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(stack, 0x0, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 97 | `0x7d1148` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(stack, 0x4, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 98 | `0x7d114c` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point division |
| 99 | `0x7d1158` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(stack, 0x8, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 100 | `0x7d1160` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point division |
| 101 | `0x7d1168` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5060, 4), (register, 0x51c0, 4)` | Floating-point multiplication |
| 102 | `0x7d1170` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point division |
| 103 | `0x7d1174` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x5080, 4), (register, 0x51c0, 4)` | Floating-point multiplication |
| 104 | `0x7d117c` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x50a0, 4), (register, 0x5060, 4)` | Floating-point division |
| 105 | `0x7d1184` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x50a0, 4), (register, 0x51c0, 4)` | Floating-point multiplication |
| 106 | `0x7d118c` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x50c0, 4), (register, 0x5060, 4)` | Floating-point division |
| 107 | `0x7d11a0` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x50e0, 4), (register, 0x5060, 4)` | Floating-point division |
| 108 | `0x7d11a4` | **FLOAT_ADD** | `(register, 0x51e0, 4)` | `(stack, 0x18, 4), (const, 0x0, 4)` | Floating-point addition |
| 109 | `0x7d11b4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x10000091, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 110 | `0x7d11b4` | **CBRANCH** | `` | `(ram, 0x7d1484, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 111 | `0x7d11b4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x7d11b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x7d11b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x7d11b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x7d11b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x7d11b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x7d11b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x7d11b4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x7d11c0` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 120 | `0x7d11c4` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(stack, 0xfffffffffffffed4, 4)` | Zero-extend integer to a larger bit-width |
| 121 | `0x7d11c4` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 122 | `0x7d11c8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 123 | `0x7d11d0` | **FLOAT_DIV** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point division |
| 124 | `0x7d11d4` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x7d11d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x7d11d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x7d11d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x7d11d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x7d11d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x7d11d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x7d11d4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x7d11d8` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x40c0, 4)` | Zero-extend integer to a larger bit-width |
| 133 | `0x7d11d8` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 134 | `0x7d11dc` | **COPY** | `(register, 0x40e0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 135 | `0x7d11e0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 136 | `0x7d11e8` | **FLOAT_DIV** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point division |
| 137 | `0x7d11ec` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0xde1cff, 8)` | Direct copy/assignment of a value |
| 138 | `0x7d11ec` | **MULTIEQUAL** | `(register, 0x40e0, 8)` | `(register, 0x40e0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x7d11ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x7d11ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x7d11ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x7d11ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x7d11ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x7d11ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x7d11ec` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x7d11f0` | **COPY** | `(register, 0x4040, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 147 | `0x7d11f4` | **INT_ADD** | `(unique, 0x10000197, 8)` | `(register, 0x40a0, 8), (const, 0xfffffffffffffffe, 8)` | Integer addition |
| 148 | `0x7d11f4` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 149 | `0x7d11f4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x7d11f4` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x7d11f4` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000197, 8)` | Type cast without changing bit representation |
| 152 | `0x7d11f8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4d400, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 153 | `0x7d11f8` | **CBRANCH** | `` | `(ram, 0x7d1210, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 154 | `0x7d11fc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 155 | `0x7d1204` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x78, 8)` | Integer addition |
| 156 | `0x7d1208` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x23700, 8), (const, 0x2c, 8)` | Signed integer less-than (<) |
| 157 | `0x7d1208` | **CBRANCH** | `` | `(ram, 0x7d11f4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 158 | `0x7d1210` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40a0, 8), (const, 0x77, 8)` | Integer inequality comparison (!=) |
| 159 | `0x7d1214` | **CBRANCH** | `` | `(ram, 0x7d1468, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 160 | `0x7d1220` | **INT_ADD** | `(unique, 0x1000019f, 8)` | `(register, 0x40a0, 8), (const, 0xffffffffffffffa9, 8)` | Integer addition |
| 161 | `0x7d1220` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000157, 8), (register, 0x5040, 4)` | Store value to memory address |
| 162 | `0x7d1220` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x7d1220` | **PTRSUB** | `(unique, 0x10000127, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x7d1220` | **PTRSUB** | `(unique, 0x10000157, 8)` | `(unique, 0x10000127, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x7d1220` | **CAST** | `(register, 0x40b0, 8)` | `(unique, 0x1000019f, 8)` | Type cast without changing bit representation |
| 166 | `0x7d122c` | **INT_ADD** | `(unique, 0x100001a7, 8)` | `(register, 0x40a0, 8), (const, 0xfffffffffffffffd, 8)` | Integer addition |
| 167 | `0x7d122c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 168 | `0x7d122c` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x40e0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 169 | `0x7d122c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x7d122c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100001a7, 8)` | Type cast without changing bit representation |
| 171 | `0x7d1234` | **INT_ADD** | `(unique, 0x100001af, 8)` | `(register, 0x40a0, 8), (const, 0xffffffffffffff89, 8)` | Integer addition |
| 172 | `0x7d1234` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000015f, 8), (register, 0x5040, 4)` | Store value to memory address |
| 173 | `0x7d1234` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x34e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x7d1234` | **PTRSUB** | `(unique, 0x1000012f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x7d1234` | **PTRSUB** | `(unique, 0x1000015f, 8)` | `(unique, 0x1000012f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x7d1234` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100001af, 8)` | Type cast without changing bit representation |
| 177 | `0x7d123c` | **INT_ADD** | `(unique, 0x100001b7, 8)` | `(register, 0x40a0, 8), (const, 0xffffffffffffff8d, 8)` | Integer addition |
| 178 | `0x7d123c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5040, 4)` | Store value to memory address |
| 179 | `0x7d123c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x7d123c` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100001b7, 8)` | Type cast without changing bit representation |
| 181 | `0x7d1244` | **INT_ADD** | `(unique, 0x100001bf, 8)` | `(register, 0x40a0, 8), (const, 0xffffffffffffff91, 8)` | Integer addition |
| 182 | `0x7d1244` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5040, 4)` | Store value to memory address |
| 183 | `0x7d1244` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x7d1244` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100001bf, 8)` | Type cast without changing bit representation |
| 185 | `0x7d124c` | **INT_ADD** | `(unique, 0x100001c7, 8)` | `(register, 0x40a0, 8), (const, 0xffffffffffffffad, 8)` | Integer addition |
| 186 | `0x7d124c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 187 | `0x7d124c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x7d124c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100001c7, 8)` | Type cast without changing bit representation |
| 189 | `0x7d1254` | **INT_ADD** | `(unique, 0x100001cf, 8)` | `(register, 0x40a0, 8), (const, 0xffffffffffffffb1, 8)` | Integer addition |
| 190 | `0x7d1254` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 191 | `0x7d1254` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x7d1254` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100001cf, 8)` | Type cast without changing bit representation |
| 193 | `0x7d1258` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31aad0, 8), (register, 0x4000, 8), (register, 0x40b0, 8)` | Direct function call |
| 194 | `0x7d1258` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 195 | `0x7d1258` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 196 | `0x7d1258` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 197 | `0x7d1258` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x7d1258` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x7d1258` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x7d1258` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x7d1258` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x7d1258` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x7d1258` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x7d125c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x7d1268` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 206 | `0x7d1268` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x37f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x7d1268` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x37f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x7d1268` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x37f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x7d1268` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(register, 0x5000, 4), (const, 0x37f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x7d1268` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(register, 0x5020, 4), (const, 0x37f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x7d1268` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(register, 0x5040, 4), (const, 0x37f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x7d1268` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x37f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x7d1270` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 214 | `0x7d1270` | **PTRSUB** | `(unique, 0x1000010f, 8)` | `(const, 0x0, 8), (const, 0xde31a0, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x7d1270` | **INT_MULT** | `(unique, 0x1000013f, 8)` | `(register, 0x40e0, 8), (const, 0x2, 8)` | Integer multiplication |
| 216 | `0x7d1270` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x1000010f, 8), (unique, 0x1000013f, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 217 | `0x7d127c` | **INT_OR** | `(unique, 0x29600, 8)` | `(unique, 0x100000b9, 8), (const, 0x4, 8)` | Bitwise OR |
| 218 | `0x7d127c` | **INT_LEFT** | `(unique, 0x100000b9, 8)` | `(register, 0x40e0, 8), (const, 0x3, 8)` | Left bit shift |
| 219 | `0x7d1280` | **INT_ADD** | `(unique, 0x100001df, 8)` | `(unique, 0x100001d7, 8), (unique, 0x29600, 8)` | Integer addition |
| 220 | `0x7d1280` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 221 | `0x7d1280` | **PTRSUB** | `(unique, 0x10000117, 8)` | `(const, 0x0, 8), (const, 0xde31a0, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x7d1280` | **CAST** | `(unique, 0x100001d7, 8)` | `(unique, 0x10000117, 8)` | Type cast without changing bit representation |
| 223 | `0x7d1280` | **CAST** | `(unique, 0x1a5b00, 8)` | `(unique, 0x100001df, 8)` | Type cast without changing bit representation |
| 224 | `0x7d1284` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 225 | `0x7d1284` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 226 | `0x7d1290` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x51c0, 4)` | Floating-point multiplication |
| 227 | `0x7d1290` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5100, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 228 | `0x7d129c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 229 | `0x7d129c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 230 | `0x7d12ac` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 231 | `0x7d12ac` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 232 | `0x7d12b4` | **INT_ADD** | `(unique, 0x100001e7, 8)` | `(register, 0x40a0, 8), (const, 0xffffffffffffff99, 8)` | Integer addition |
| 233 | `0x7d12b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (stack, 0xffffffffffffff50, 4)` | Store value to memory address |
| 234 | `0x7d12b4` | **INT_ADD** | `(unique, 0x100001ef, 8)` | `(register, 0x40a0, 8), (const, 0xffffffffffffff9d, 8)` | Integer addition |
| 235 | `0x7d12b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (stack, 0xffffffffffffff54, 4)` | Store value to memory address |
| 236 | `0x7d12b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x7d12b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x7d12b4` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x100001e7, 8)` | Type cast without changing bit representation |
| 239 | `0x7d12b4` | **CAST** | `(unique, 0x73e00, 8)` | `(unique, 0x100001ef, 8)` | Type cast without changing bit representation |
| 240 | `0x7d12b8` | **INT_ADD** | `(unique, 0x100001f7, 8)` | `(register, 0x40a0, 8), (const, 0xffffffffffffffa1, 8)` | Integer addition |
| 241 | `0x7d12b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (stack, 0xffffffffffffff58, 4)` | Store value to memory address |
| 242 | `0x7d12b8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x7d12b8` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100001f7, 8)` | Type cast without changing bit representation |
| 244 | `0x7d12bc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 245 | `0x7d12bc` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 246 | `0x7d12c4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 247 | `0x7d12c4` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 248 | `0x7d12cc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 249 | `0x7d12cc` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 250 | `0x7d12d4` | **INT_ADD** | `(unique, 0x100001ff, 8)` | `(register, 0x40a0, 8), (const, 0xffffffffffffffb9, 8)` | Integer addition |
| 251 | `0x7d12d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4)` | Store value to memory address |
| 252 | `0x7d12d4` | **INT_ADD** | `(unique, 0x10000207, 8)` | `(register, 0x40a0, 8), (const, 0xffffffffffffffbd, 8)` | Integer addition |
| 253 | `0x7d12d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4)` | Store value to memory address |
| 254 | `0x7d12d4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x7d12d4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x401, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x7d12d4` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x100001ff, 8)` | Type cast without changing bit representation |
| 257 | `0x7d12d4` | **CAST** | `(unique, 0x282500, 8)` | `(unique, 0x10000207, 8)` | Type cast without changing bit representation |
| 258 | `0x7d12d8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 259 | `0x7d12d8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 260 | `0x7d12dc` | **INT_ADD** | `(unique, 0x1000020f, 8)` | `(register, 0x40a0, 8), (const, 0xffffffffffffffc1, 8)` | Integer addition |
| 261 | `0x7d12dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 262 | `0x7d12dc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x7d12dc` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000020f, 8)` | Type cast without changing bit representation |
| 264 | `0x7d12e0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 265 | `0x7d12e0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x7d12e0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x7d12e0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x7d12e0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x7d12e0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x7d12e0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x7d12e0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x7d12e4` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0x7f, 4)` | Bitwise AND |
| 273 | `0x7d12e8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x24300, 4), (const, 0x40, 4)` | Integer subtraction |
| 274 | `0x7d12ec` | **INT2FLOAT** | `(register, 0x5160, 4)` | `(unique, 0x10000217, 4)` | P-code operation |
| 275 | `0x7d12ec` | **CAST** | `(unique, 0x10000217, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 276 | `0x7d12f0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 277 | `0x7d12f0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x412, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x7d12f0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x412, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x7d12f0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x412, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x7d12f0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x412, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x7d12f0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x412, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x7d12f0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x412, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x7d12f0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x412, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x7d1300` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0x7f, 4)` | Bitwise AND |
| 285 | `0x7d1304` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x24300, 4), (const, 0x40, 4)` | Integer subtraction |
| 286 | `0x7d1308` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x1000021b, 4)` | P-code operation |
| 287 | `0x7d1308` | **CAST** | `(unique, 0x1000021b, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 288 | `0x7d130c` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(stack, 0x30, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 289 | `0x7d1310` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5160, 4), (const, 0x3ac49ba6, 4)` | Floating-point multiplication |
| 290 | `0x7d1310` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(stack, 0x10, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 291 | `0x7d1314` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3ac49ba6, 4)` | Floating-point multiplication |
| 292 | `0x7d1314` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0x14, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 293 | `0x7d1318` | **INT_ADD** | `(unique, 0x1000021f, 8)` | `(register, 0x40a0, 8), (const, 0xffffffffffffffd9, 8)` | Integer addition |
| 294 | `0x7d1318` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4)` | Store value to memory address |
| 295 | `0x7d1318` | **INT_ADD** | `(unique, 0x10000227, 8)` | `(register, 0x40a0, 8), (const, 0xffffffffffffffdd, 8)` | Integer addition |
| 296 | `0x7d1318` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4)` | Store value to memory address |
| 297 | `0x7d1318` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x7d1318` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x7d1318` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x1000021f, 8)` | Type cast without changing bit representation |
| 300 | `0x7d1318` | **CAST** | `(unique, 0x282500, 8)` | `(unique, 0x10000227, 8)` | Type cast without changing bit representation |
| 301 | `0x7d131c` | **INT_ADD** | `(unique, 0x1000022f, 8)` | `(register, 0x40a0, 8), (const, 0xffffffffffffffe1, 8)` | Integer addition |
| 302 | `0x7d131c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x51e0, 4)` | Store value to memory address |
| 303 | `0x7d131c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x7d131c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000022f, 8)` | Type cast without changing bit representation |
| 305 | `0x7d1320` | **CBRANCH** | `` | `(ram, 0x7d1384, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 306 | `0x7d1324` | **INT_ADD** | `(unique, 0x10000237, 8)` | `(register, 0x40a0, 8), (const, 0xffffffffffffffb9, 8)` | Integer addition |
| 307 | `0x7d1324` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 308 | `0x7d1324` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000237, 8)` | Type cast without changing bit representation |
| 309 | `0x7d132c` | **INT_ADD** | `(unique, 0x1000023f, 8)` | `(register, 0x40a0, 8), (const, 0xffffffffffffffbd, 8)` | Integer addition |
| 310 | `0x7d132c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 311 | `0x7d132c` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000023f, 8)` | Type cast without changing bit representation |
| 312 | `0x7d1330` | **INT_ADD** | `(unique, 0x10000247, 8)` | `(register, 0x40a0, 8), (const, 0xffffffffffffffc1, 8)` | Integer addition |
| 313 | `0x7d1330` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 314 | `0x7d1330` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000247, 8)` | Type cast without changing bit representation |
| 315 | `0x7d1334` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x7d1338` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (stack, 0x20, 4)` | Floating-point subtraction |
| 317 | `0x7d1340` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (stack, 0x24, 4)` | Floating-point subtraction |
| 318 | `0x7d134c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (stack, 0x28, 4)` | Floating-point subtraction |
| 319 | `0x7d1354` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 320 | `0x7d1354` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(register, 0x5000, 4), (const, 0x488, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x7d1354` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(register, 0x5020, 4), (const, 0x488, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x7d1354` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(register, 0x5040, 4), (const, 0x488, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x7d1354` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x488, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x7d1354` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x488, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x7d1354` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x488, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x7d1354` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x488, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x7d1360` | **INT_ADD** | `(unique, 0x1000024f, 8)` | `(register, 0x40a0, 8), (const, 0xffffffffffffffd9, 8)` | Integer addition |
| 328 | `0x7d1360` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 329 | `0x7d1360` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000024f, 8)` | Type cast without changing bit representation |
| 330 | `0x7d1364` | **INT_ADD** | `(unique, 0x10000257, 8)` | `(register, 0x40a0, 8), (const, 0xffffffffffffffdd, 8)` | Integer addition |
| 331 | `0x7d1364` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 332 | `0x7d1364` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000257, 8)` | Type cast without changing bit representation |
| 333 | `0x7d1368` | **INT_ADD** | `(unique, 0x1000025f, 8)` | `(register, 0x40a0, 8), (const, 0xffffffffffffffe1, 8)` | Integer addition |
| 334 | `0x7d1368` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 335 | `0x7d1368` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000025f, 8)` | Type cast without changing bit representation |
| 336 | `0x7d136c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0x30, 4), (stack, 0xffffffffffffff40, 4)` | Floating-point multiplication |
| 337 | `0x7d136c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 338 | `0x7d1370` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0x30, 4), (stack, 0xffffffffffffff44, 4)` | Floating-point multiplication |
| 339 | `0x7d1370` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 340 | `0x7d1374` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0x30, 4), (stack, 0xffffffffffffff48, 4)` | Floating-point multiplication |
| 341 | `0x7d1374` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 342 | `0x7d1378` | **INT_ADD** | `(unique, 0x10000267, 8)` | `(register, 0x40a0, 8), (const, 0xffffffffffffffd9, 8)` | Integer addition |
| 343 | `0x7d1378` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 344 | `0x7d1378` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x7d1378` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000267, 8)` | Type cast without changing bit representation |
| 346 | `0x7d137c` | **INT_ADD** | `(unique, 0x1000026f, 8)` | `(register, 0x40a0, 8), (const, 0xffffffffffffffdd, 8)` | Integer addition |
| 347 | `0x7d137c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5020, 4)` | Store value to memory address |
| 348 | `0x7d137c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x7d137c` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000026f, 8)` | Type cast without changing bit representation |
| 350 | `0x7d1380` | **INT_ADD** | `(unique, 0x10000277, 8)` | `(register, 0x40a0, 8), (const, 0xffffffffffffffe1, 8)` | Integer addition |
| 351 | `0x7d1380` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5040, 4)` | Store value to memory address |
| 352 | `0x7d1380` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x7d1380` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000277, 8)` | Type cast without changing bit representation |
| 354 | `0x7d1384` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 355 | `0x7d1384` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x7d1384` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 357 | `0x7d1384` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x7d1384` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 359 | `0x7d1384` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x7d1384` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 361 | `0x7d1384` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x7d1384` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 363 | `0x7d1384` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x7d1384` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 365 | `0x7d1384` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x7d1384` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 367 | `0x7d1384` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x7d1384` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 369 | `0x7d1390` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0x7f, 4)` | Bitwise AND |
| 370 | `0x7d1394` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x24300, 4), (const, 0x40, 4)` | Integer subtraction |
| 371 | `0x7d1398` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x1000027f, 4)` | P-code operation |
| 372 | `0x7d1398` | **CAST** | `(unique, 0x1000027f, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 373 | `0x7d139c` | **FLOAT_MULT** | `(register, 0x51a0, 4)` | `(register, 0x5000, 4), (const, 0x3b03126f, 4)` | Floating-point multiplication |
| 374 | `0x7d13a0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 375 | `0x7d13a0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x7d13a0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x7d13a0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x7d13a0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x7d13a0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x7d13a0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x7d13a0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x7d13a4` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0x7f, 4)` | Bitwise AND |
| 383 | `0x7d13a8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x24300, 4), (const, 0x40, 4)` | Integer subtraction |
| 384 | `0x7d13ac` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x10000283, 4)` | P-code operation |
| 385 | `0x7d13ac` | **CAST** | `(unique, 0x10000283, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 386 | `0x7d13b0` | **FLOAT_MULT** | `(register, 0x5140, 4)` | `(register, 0x5000, 4), (const, 0x3b03126f, 4)` | Floating-point multiplication |
| 387 | `0x7d13b4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 388 | `0x7d13b4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x7d13b4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x7d13b4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x7d13b4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x7d13b4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x7d13b4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x7d13b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x7d13b8` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0x7f, 4)` | Bitwise AND |
| 396 | `0x7d13bc` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x24300, 4), (const, 0x40, 4)` | Integer subtraction |
| 397 | `0x7d13c0` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x10000287, 4)` | P-code operation |
| 398 | `0x7d13c0` | **CAST** | `(unique, 0x10000287, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 399 | `0x7d13c4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3b03126f, 4)` | Floating-point multiplication |
| 400 | `0x7d13c8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 401 | `0x7d13cc` | **INT_ADD** | `(unique, 0x1000028b, 8)` | `(register, 0x40a0, 8), (const, 0xffffffffffffffe5, 8)` | Integer addition |
| 402 | `0x7d13cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x51a0, 4)` | Store value to memory address |
| 403 | `0x7d13cc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x7d13cc` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000028b, 8)` | Type cast without changing bit representation |
| 405 | `0x7d13d0` | **INT_ADD** | `(unique, 0x10000293, 8)` | `(register, 0x40a0, 8), (const, 0xffffffffffffffe9, 8)` | Integer addition |
| 406 | `0x7d13d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5140, 4)` | Store value to memory address |
| 407 | `0x7d13d0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x7d13d0` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000293, 8)` | Type cast without changing bit representation |
| 409 | `0x7d13d4` | **INT_ADD** | `(unique, 0x1000029b, 8)` | `(register, 0x40a0, 8), (const, 0xffffffffffffffed, 8)` | Integer addition |
| 410 | `0x7d13d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 411 | `0x7d13d4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x7d13d4` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000029b, 8)` | Type cast without changing bit representation |
| 413 | `0x7d13d8` | **CBRANCH** | `` | `(ram, 0x7d13e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 414 | `0x7d13d8` | **COPY** | `(unique, 0x1000018f, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 415 | `0x7d13dc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 416 | `0x7d13e0` | **CBRANCH** | `` | `(ram, 0x7d13f8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 417 | `0x7d13e4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 418 | `0x7d13e4` | **CBRANCH** | `` | `(ram, 0x7d1450, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 419 | `0x7d1400` | **INT_ADD** | `(unique, 0x100002a3, 8)` | `(register, 0x40a0, 8), (const, 0xffffffffffffffb9, 8)` | Integer addition |
| 420 | `0x7d1400` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 421 | `0x7d1400` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100002a3, 8)` | Type cast without changing bit representation |
| 422 | `0x7d1408` | **INT_ADD** | `(unique, 0x100002ab, 8)` | `(register, 0x40a0, 8), (const, 0xffffffffffffffbd, 8)` | Integer addition |
| 423 | `0x7d1408` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 424 | `0x7d1408` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100002ab, 8)` | Type cast without changing bit representation |
| 425 | `0x7d140c` | **INT_ADD** | `(unique, 0x100002b3, 8)` | `(register, 0x40a0, 8), (const, 0xffffffffffffffc1, 8)` | Integer addition |
| 426 | `0x7d140c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 427 | `0x7d140c` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100002b3, 8)` | Type cast without changing bit representation |
| 428 | `0x7d1414` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (stack, 0x20, 4)` | Floating-point subtraction |
| 429 | `0x7d1420` | **CALLOTHER** | `(unique, 0x100002bb, 4)` | `(const, 0x10a, 4), (ram, 0xcdc558, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 430 | `0x7d1420` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100002bb, 4)` | Type cast without changing bit representation |
| 431 | `0x7d1424` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (stack, 0x24, 4)` | Floating-point subtraction |
| 432 | `0x7d142c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 433 | `0x7d1430` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 434 | `0x7d1430` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 435 | `0x7d1434` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (stack, 0x28, 4)` | Floating-point subtraction |
| 436 | `0x7d143c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 437 | `0x7d143c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 438 | `0x7d1440` | **FLOAT_SQRT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point square root |
| 439 | `0x7d1444` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| 440 | `0x7d1444` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 441 | `0x7d1448` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 442 | `0x7d1448` | **COPY** | `(unique, 0x1000018b, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 443 | `0x7d144c` | **INT_ADD** | `(unique, 0x100002bf, 8)` | `(register, 0x40a0, 8), (const, 0xfffffffffffffff1, 8)` | Integer addition |
| 444 | `0x7d144c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4040, 4)` | Store value to memory address |
| 445 | `0x7d144c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x1000018b, 4), (unique, 0x1000018f, 4), (unique, 0x1000018f...` | SSA phi-node: merge values from multiple control-flow paths |
| 446 | `0x7d144c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x7d144c` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100002bf, 8)` | Type cast without changing bit representation |
| 448 | `0x7d1450` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 449 | `0x7d1454` | **INT_ADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 450 | `0x7d1454` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002c7, 8), (register, 0x4008, 1)` | Store value to memory address |
| 451 | `0x7d1454` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x520, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x7d1454` | **CAST** | `(unique, 0x100002c7, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 453 | `0x7d1458` | **INT_ADD** | `(unique, 0x100002cf, 8)` | `(register, 0x40a0, 8), (const, 0xfffffffffffffff9, 8)` | Integer addition |
| 454 | `0x7d1458` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x51c0, 4)` | Store value to memory address |
| 455 | `0x7d1458` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x522, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x7d1458` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100002cf, 8)` | Type cast without changing bit representation |
| 457 | `0x7d145c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002d7, 8), (register, 0x4020, 1)` | Store value to memory address |
| 458 | `0x7d145c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x525, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x7d145c` | **CAST** | `(unique, 0x100002d7, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 460 | `0x7d1460` | **INT_ADD** | `(unique, 0x100002df, 8)` | `(register, 0x40a0, 8), (const, 0xfffffffffffffff5, 8)` | Integer addition |
| 461 | `0x7d1460` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 462 | `0x7d1460` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x527, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x7d1460` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100002df, 8)` | Type cast without changing bit representation |
| 464 | `0x7d1464` | **INT_ADD** | `(unique, 0x100002e7, 8)` | `(register, 0x40a0, 8), (const, 0xfffffffffffffffe, 8)` | Integer addition |
| 465 | `0x7d1464` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x1, 1)` | Store value to memory address |
| 466 | `0x7d1464` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x52a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x7d1464` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100002e7, 8)` | Type cast without changing bit representation |
| 468 | `0x7d1468` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40e0, 8), (const, 0x1, 8)` | Integer addition |
| 469 | `0x7d1468` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 470 | `0x7d1468` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 471 | `0x7d1468` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 472 | `0x7d1468` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 473 | `0x7d1468` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 474 | `0x7d1468` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 475 | `0x7d1468` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 476 | `0x7d146c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x5, 8)` | Integer inequality comparison (!=) |
| 477 | `0x7d1470` | **CBRANCH** | `` | `(ram, 0x7d11ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 478 | `0x7d1478` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40c0, 4), (const, 0x1, 4)` | Integer addition |
| 479 | `0x7d147c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (unique, 0x10000091, 4)` | Integer inequality comparison (!=) |
| 480 | `0x7d1480` | **CBRANCH** | `` | `(ram, 0x7d11d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 481 | `0x7d1484` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 482 | `0x7d1484` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 483 | `0x7d1484` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 484 | `0x7d1484` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 485 | `0x7d1484` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 486 | `0x7d1484` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 487 | `0x7d1484` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 488 | `0x7d1488` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x1, 4)` | Integer addition |
| 489 | `0x7d148c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (register, 0x40b0, 4)` | Integer inequality comparison (!=) |
| 490 | `0x7d1494` | **CBRANCH** | `` | `(ram, 0x7d11b4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 491 | `0x7d1498` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 492 | `0x7d14c4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 493 | `0x7d14c4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| TRUNC | P-code operation |
| INT_MULT | Integer multiplication |
| INT_LESS | Unsigned integer less-than (<) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT2FLOAT | P-code operation |
| FLOAT_DIV | Floating-point division |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SLESS | Signed integer less-than (<) |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_OR | Bitwise OR |
| INT_LEFT | Left bit shift |
| INT_AND | Bitwise AND |
| INT_SUB | Integer subtraction |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| FLOAT_SUB | Floating-point subtraction |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| TypeOfAccident | (register, 0x4000, 4) | ? | — | 1269 | 1292 | 23 |
| UpVec | (VARIABLE, 0x10, 12) | ? | — | 1445 | 1448 | 3 |
| BaseCoors | (VARIABLE, 0x0, 12) | ? | — | 1437 | 1440 | 3 |
| InitialSpeed | (stack, 0x10, 12) | ? | — | 4052 | 4054 | 2 |
| SideVec | (stack, 0x0, 12) | ? | — | 4001 | 4003 | 2 |
| ExplodingForce | (stack, 0x30, 4) | ? | — | 1197 | 3941 | 2744 |
| CollisionPoint | (stack, 0x20, 12) | ? | — | 4103 | 4105 | 2 |
| bExplosion | (register, 0x4010, 1) | ? | — | 217 | 217 | 0 |
| bShattered | (register, 0x4008, 1) | ? | — | 1312 | 1312 | 0 |
| bArgWindScreen | (register, 0x4020, 1) | ? | — | 1317 | 1317 | 0 |
| NumberMultiplier | (register, 0x4018, 4) | ? | — | 171 | 188 | 17 |
| local_12c | (unique, 0x22f00, 4) | ? | — | 712 | 4233 | 3521 |
| local_12c | (stack, 0xfffffffffffffed4, 4) | ? | — | 374 | 4233 | 3859 |
| local_12c | (stack, 0xfffffffffffffed4, 4) | ? | — | 569 | 4233 | 3664 |
| CVar23 | (VARIABLE, 0x0, 12) | ? | — | 880 | 1444 | 564 |
| fVar18 | (unique, 0x1000016f, 4) | ? | — | 2364 | 5139 | 2775 |
| fVar18 | (unique, 0x10000173, 4) | ? | — | 2364 | 5140 | 2776 |
| fVar18 | (register, 0x5000, 4) | ? | — | 1319 | 2364 | 1045 |
| fVar18 | (register, 0x5060, 4) | ? | — | 157 | 2741 | 2584 |
| fVar18 | (register, 0x5060, 4) | ? | — | 128 | 2741 | 2613 |
| fVar18 | (register, 0x5060, 4) | ? | — | 145 | 2741 | 2596 |
| fVar17 | (register, 0x5060, 4) | ? | — | 98 | 575 | 477 |
| fVar16 | (register, 0x5060, 4) | ? | — | 94 | 1448 | 1354 |
| fVar15 | (register, 0x5040, 4) | ? | — | 1369 | 1380 | 11 |
| fVar22 | (register, 0x51c0, 4) | ? | — | 443 | 1314 | 871 |
| fVar21 | (register, 0x50a0, 4) | ? | — | 96 | 1445 | 1349 |
| fVar20 | (register, 0x5080, 4) | ? | — | 86 | 1447 | 1361 |
| fVar19 | (register, 0x5060, 4) | ? | — | 1387 | 1398 | 11 |
| fVar11 | (register, 0x5000, 4) | ? | — | 133 | 604 | 471 |
| lVar10 | (unique, 0x23700, 8) | ? | — | 664 | 2336 | 1672 |
| lVar10 | (register, 0x40e0, 8) | ? | — | 664 | 5132 | 4468 |
| lVar10 | (register, 0x40e0, 8) | ? | — | 603 | 2336 | 1733 |
| uVar9 | (unique, 0x22f00, 4) | ? | — | 686 | 3901 | 3215 |
| uVar9 | (unique, 0x3b200, 4) | ? | — | 238 | 5141 | 4903 |
| uVar9 | (unique, 0x3b200, 4) | ? | — | 193 | 1736 | 1543 |
| uVar9 | (unique, 0x1000016b, 4) | ? | — | 1736 | 5138 | 3402 |
| uVar9 | (register, 0x40c0, 4) | ? | — | 597 | 3901 | 3304 |
| uVar9 | (register, 0x40c0, 4) | ? | — | 3900 | 3901 | 1 |
| uVar8 | (unique, 0x3c500, 4) | ? | — | 246 | 3857 | 3611 |
| uVar8 | (unique, 0x10000177, 4) | ? | — | 3857 | 5141 | 1284 |
| uVar8 | (unique, 0x1000017b, 4) | ? | — | 3857 | 5142 | 1285 |
| uVar8 | (register, 0x40b0, 4) | ? | — | 316 | 3857 | 3541 |
| z | (register, 0x5040, 4) | ? | — | 278 | 1437 | 1159 |
| fVar14 | (register, 0x5020, 4) | ? | — | 949 | 998 | 49 |
| fVar14 | (register, 0x5020, 4) | ? | — | 1356 | 1385 | 29 |
| fVar13 | (register, 0x5000, 4) | ? | — | 935 | 1026 | 91 |
| fVar13 | (register, 0x5000, 4) | ? | — | 1406 | 5188 | 3782 |
| fVar12 | (register, 0x5000, 4) | ? | — | 173 | 2365 | 2192 |
| fVar12 | (register, 0x5000, 4) | ? | — | 152 | 2365 | 2213 |
| fVar12 | (register, 0x5000, 4) | ? | — | 166 | 2365 | 2199 |
| fVar12 | (register, 0x5000, 4) | ? | — | 278 | 5140 | 4862 |
| fVar12 | (register, 0x5080, 4) | ? | — | 429 | 934 | 505 |
| local_c0 | (register, 0x5000, 4) | ? | — | 1126 | 4655 | 3529 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 4650 | 4650 | 0 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 4650 | 4665 | 15 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 4662 | 4665 | 3 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 4661 | 4663 | 2 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 4651 | 4661 | 10 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 4651 | 4652 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 4652 | 4653 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 4653 | 4654 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 4654 | 4660 | 6 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 1197 | 4660 | 3463 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 4656 | 4657 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 4656 | 4660 | 4 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 4657 | 4658 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 4658 | 4659 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 4659 | 4663 | 4 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 4662 | 4665 | 3 |
| uVar3 | (unique, 0x55e00, 4) | ? | — | 171 | 5142 | 4971 |
| uVar3 | (register, 0x4000, 4) | ? | — | 1042 | 1062 | 20 |
| uVar3 | (register, 0x4000, 4) | ? | — | 1233 | 1234 | 1 |
| uVar2 | (unique, 0x3c500, 4) | ? | — | 1739 | 5144 | 3405 |
| uVar2 | (unique, 0x3c500, 4) | ? | — | 231 | 1739 | 1508 |
| uVar2 | (unique, 0x55e00, 4) | ? | — | 188 | 5137 | 4949 |
| uVar2 | (register, 0x4000, 4) | ? | — | 1031 | 1032 | 1 |
| uVar2 | (register, 0x4000, 4) | ? | — | 1210 | 1218 | 8 |
| uVar1 | (unique, 0x3b200, 4) | ? | — | 223 | 5143 | 4920 |
| uVar1 | (unique, 0x3b200, 4) | ? | — | 211 | 1735 | 1524 |
| uVar1 | (unique, 0x10000091, 4) | ? | — | 350 | 3868 | 3518 |
| uVar1 | (unique, 0x10000167, 4) | ? | — | 1735 | 5137 | 3402 |
| uVar1 | (unique, 0x1000017f, 4) | ? | — | 3868 | 5143 | 1275 |
| uVar1 | (unique, 0x10000183, 4) | ? | — | 3868 | 5144 | 1276 |
| local_c4 | (stack, 0xffffffffffffff3c, 1) | ? | — | 4634 | 4634 | 0 |
| local_c4 | (stack, 0xffffffffffffff3c, 1) | ? | — | 297 | 4634 | 4337 |
| lVar7 | (unique, 0x23700, 8) | ? | — | 623 | 2281 | 1658 |
| lVar7 | (unique, 0x23700, 8) | ? | — | 653 | 2281 | 1628 |
| lVar7 | (register, 0x40a0, 8) | ? | — | 628 | 5192 | 4564 |
| lVar6 | (unique, 0x23700, 8) | ? | — | 636 | 2222 | 1586 |
| lVar6 | (register, 0x4040, 8) | ? | — | 636 | 2222 | 1586 |
| lVar6 | (register, 0x4040, 8) | ? | — | 627 | 2222 | 1595 |
| local_b0 | (register, 0x5000, 4) | ? | — | 1444 | 4700 | 3256 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 4698 | 4698 | 0 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 4698 | 4713 | 15 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 4710 | 4713 | 3 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 4709 | 4711 | 2 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 4699 | 4709 | 10 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 4699 | 4699 | 0 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 992 | 4701 | 3709 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 4701 | 4702 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 4702 | 4708 | 6 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 4703 | 4708 | 5 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 4704 | 4705 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 4704 | 4708 | 4 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 4705 | 4706 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 4706 | 4707 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 4707 | 4711 | 4 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 4710 | 4713 | 3 |
| uVar5 | (unique, 0x1000018b, 4) | ? | — | 3978 | 5146 | 1168 |
| uVar5 | (unique, 0x1000018f, 4) | ? | — | 3978 | 5147 | 1169 |
| uVar5 | (register, 0x4040, 4) | ? | — | 1303 | 3978 | 2675 |
| uVar4 | (register, 0x4000, 4) | ? | — | 1249 | 1250 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| TypeOfAccident | typedef UInt32 dword | 1 |
| UpVec | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| BaseCoors | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| InitialSpeed | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| SideVec | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| ExplodingForce | float | 1 |
| CollisionPoint | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| bExplosion | bool | 1 |
| bShattered | bool | 1 |
| bArgWindScreen | bool | 1 |
| NumberMultiplier | typedef Int32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_12c | (stack, 0xfffffffffffffed4, 4) | 0x7d11b4 | INT_ZEXT@0x7d11c4, INT_ADD@0x7d1488 |
| fVar18 | (register, 0x5000, 4) | 0x7d10ac | STORE@0x7d1460 |
| fVar18 | (register, 0x5060, 4) | 0x7d1030 | TRUNC@0x7d1038 |
| lVar10 | (register, 0x40e0, 8) | 0x7d11ec | SUBPIECE@0x7d122c, INT_MULT@0x7d1270, INT_LEFT@0x7d127c, INT_ADD@0x7d1468 |
| uVar9 | (unique, 0x3b200, 4) | 0x7d1054 | COPY@0x7d106c, INT_NOTEQUAL@0x7d1078 |
| uVar9 | (register, 0x40c0, 4) | 0x7d11d4 | INT_ZEXT@0x7d11d8, INT_ADD@0x7d1478 |
| uVar8 | (register, 0x40b0, 4) | 0x7d1080 | INT_NOTEQUAL@0x7d10b0, INT_ZEXT@0x7d10e8, INT_NOTEQUAL@0x7d148c |
| fVar12 | (register, 0x5000, 4) | 0x7d1040 | TRUNC@0x7d1044 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x7d11b4 | MULTIEQUAL@0x7d11d4, MULTIEQUAL@0x7d1484 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x7d11d4 | MULTIEQUAL@0x7d11ec |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x7d11ec | INDIRECT@0x7d1258, MULTIEQUAL@0x7d1468, MULTIEQUAL@0x7d1468 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x7d1384 | INDIRECT@0x7d1384 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x7d1468 | MULTIEQUAL@0x7d11d4, MULTIEQUAL@0x7d11ec, MULTIEQUAL@0x7d1484 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x7d1484 | MULTIEQUAL@0x7d11b4 |
| uVar2 | (unique, 0x3c500, 4) | 0x7d1074 | COPY@0x7d107c |
| uVar1 | (unique, 0x3b200, 4) | 0x7d1068 | COPY@0x7d106c, INT_NOTEQUAL@0x7d1070 |
| uVar1 | (unique, 0x10000091, 4) | 0x7d1080 | INT_ZEXT@0x7d10cc, INT_NOTEQUAL@0x7d11b4, INT_NOTEQUAL@0x7d147c |
| lVar7 | (register, 0x40a0, 8) | 0x7d11f4 | INT_ADD@0x7d11f4, INT_NOTEQUAL@0x7d1210, INT_ADD@0x7d1220, INT_ADD@0x7d122c, INT_ADD@0x... |
| lVar6 | (register, 0x4040, 8) | 0x7d11f4 | INT_ADD@0x7d11fc |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x7d11b4 | MULTIEQUAL@0x7d11d4, MULTIEQUAL@0x7d1484 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x7d11d4 | MULTIEQUAL@0x7d11ec |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x7d11ec | INDIRECT@0x7d1258, MULTIEQUAL@0x7d1468, MULTIEQUAL@0x7d1468 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x7d1384 | INDIRECT@0x7d1384 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x7d1468 | MULTIEQUAL@0x7d11d4, MULTIEQUAL@0x7d11ec, MULTIEQUAL@0x7d1484 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x7d1484 | MULTIEQUAL@0x7d11b4 |
| uVar5 | (register, 0x4040, 4) | 0x7d144c | STORE@0x7d144c |

### SSA Def-Use Graph

Nodes: 112 | Edges: 343

## Decompiler AST

Nodes: 1025 | Edges: 1024

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7d0fb0 | — |
| block_1 | BlockNode | B1 | 0x7d102c | — |
| block_2 | BlockNode | B2 | 0x7d1030 | — |
| block_3 | BlockNode | B3 | 0x7d103c | — |
| block_4 | BlockNode | B4 | 0x7d1040 | — |
| block_5 | BlockNode | B5 | 0x7d1054 | — |
| block_6 | BlockNode | B6 | 0x7d1054 | — |
| block_7 | BlockNode | B7 | 0x7d1068 | — |
| block_8 | BlockNode | B8 | 0x7d1068 | — |
| block_9 | BlockNode | B9 | 0x7d1070 | — |
| block_10 | BlockNode | B10 | 0x7d1074 | — |
| block_11 | BlockNode | B11 | 0x7d1074 | — |
| block_12 | BlockNode | B12 | 0x7d107c | — |
| block_13 | BlockNode | B13 | 0x7d1080 | — |
| block_14 | BlockNode | B14 | 0x7d10a8 | — |
| block_15 | BlockNode | B15 | 0x7d10ac | — |
| block_16 | BlockNode | B16 | 0x7d10b4 | — |
| block_17 | BlockNode | B17 | 0x7d11b4 | — |
| block_18 | BlockNode | B18 | 0x7d11b8 | — |
| block_19 | BlockNode | B19 | 0x7d11d4 | — |
| block_20 | BlockNode | B20 | 0x7d11ec | — |
| block_21 | BlockNode | B21 | 0x7d11f4 | — |
| block_22 | BlockNode | B22 | 0x7d1210 | — |
| block_23 | BlockNode | B23 | 0x7d1218 | — |
| block_24 | BlockNode | B24 | 0x7d1324 | — |
| block_25 | BlockNode | B25 | 0x7d1384 | — |
| block_26 | BlockNode | B26 | 0x7d13dc | — |
| block_27 | BlockNode | B27 | 0x7d13f8 | — |
| block_28 | BlockNode | B28 | 0x7d13e4 | — |
| block_29 | BlockNode | B29 | 0x7d144c | — |
| block_30 | BlockNode | B30 | 0x7d1450 | — |
| block_31 | BlockNode | B31 | 0x7d11fc | — |
| block_32 | BlockNode | B32 | 0x7d1468 | — |
| block_33 | BlockNode | B33 | 0x7d1474 | — |
| block_34 | BlockNode | B34 | 0x7d1484 | — |
| block_35 | BlockNode | B35 | 0x7d1498 | — |
| stmt_0 | StmtNode | assignment | 0x7d0fb0 | 0 |
| expr_1 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7d0fb0 | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7d0fb0 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7d0fb0 | 3 |
| expr_7 | ExprNode | (register, 0x50a0, 4) (VARIABLE, 0x10, 12), (const, 0x8, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7d0fb0 | 4 |
| expr_9 | ExprNode | (register, 0x5080, 4) (VARIABLE, 0x10, 12), (const, 0x4, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7d0fb0 | 5 |
| expr_11 | ExprNode | (register, 0x5060, 4) (VARIABLE, 0x10, 12), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7d0fb0 | 6 |
| expr_13 | ExprNode | (stack, 0x0, 4) (stack, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7d0fb0 | 7 |
| expr_15 | ExprNode | (stack, 0x4, 4) (stack, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7d0fb0 | 8 |
| expr_17 | ExprNode | (stack, 0x8, 4) (stack, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7d0fb0 | 9 |
| expr_19 | ExprNode | (stack, 0x10, 4) (stack, 0x10, 12), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7d0fb0 | 10 |
| expr_21 | ExprNode | (stack, 0x14, 4) (stack, 0x10, 12), (const, 0x4, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7d0fb0 | 11 |
| expr_23 | ExprNode | (stack, 0x18, 4) (stack, 0x10, 12), (const, 0x8, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7d0fb0 | 12 |
| expr_25 | ExprNode | (stack, 0x20, 4) (stack, 0x20, 12), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7d0fb0 | 13 |
| expr_27 | ExprNode | (stack, 0x24, 4) (stack, 0x20, 12), (const, 0x4, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7d0fb0 | 14 |
| expr_29 | ExprNode | (stack, 0x28, 4) (stack, 0x20, 12), (const, 0x8, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7d0ff4 | 15 |
| expr_31 | ExprNode | (register, 0x5000, 4) (register, 0x5080, 4), (register, 0x5080, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7d0ffc | 16 |
| expr_33 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7d0ffc | 17 |
| expr_35 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7d1000 | 18 |
| expr_37 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x50a0, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7d1000 | 19 |
| expr_39 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7d1004 | 20 |
| expr_41 | ExprNode | (register, 0x5060, 4) (register, 0x5000, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7d1008 | 21 |
| expr_43 | ExprNode | (register, 0x5000, 4) (stack, 0x4, 4), (stack, 0x4, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7d100c | 22 |
| expr_45 | ExprNode | (unique, 0x176400, 4) (stack, 0x0, 4), (stack, 0x0, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7d100c | 23 |
| expr_47 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7d1018 | 24 |
| expr_49 | ExprNode | (unique, 0x176400, 4) (stack, 0x8, 4), (stack, 0x8, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7d1018 | 25 |
| expr_51 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7d1024 | 26 |
| expr_53 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (const, 0x3f400000, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7d1028 | 27 |
| expr_55 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7d102c | 28 |
| expr_57 | ExprNode | (unique, 0x177b00, 1) (register, 0x5060, 4), (const, 0x3f800000, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x7d102c | 29 |
| expr_59 | ExprNode | None (ram, 0x7d1030, 1), (unique, 0x177b00, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x7d102c | 30 |
| expr_61 | ExprNode | (register, 0x5060, 4) (const, 0x3f800000, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7d1030 | 31 |
| expr_63 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7d1034 | 32 |
| expr_65 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f400000, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7d1038 | 33 |
| expr_67 | ExprNode | (register, 0x4040, 4) (register, 0x5060, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7d103c | 34 |
| expr_69 | ExprNode | (unique, 0x177b00, 1) (register, 0x5000, 4), (const, 0x3f800000, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x7d103c | 35 |
| expr_71 | ExprNode | None (ram, 0x7d1040, 1), (unique, 0x177b00, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x7d103c | 36 |
| expr_73 | ExprNode | (register, 0x5000, 4) (const, 0x3f800000, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7d1040 | 37 |
| expr_75 | ExprNode | (unique, 0x55e00, 4) (register, 0x4040, 4), (register, 0x4018, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7d1040 | 38 |
| expr_77 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7d1044 | 39 |
| expr_79 | ExprNode | (register, 0x4048, 4) (register, 0x5000, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7d104c | 40 |
| expr_81 | ExprNode | (register, 0x105, 1) (const, 0x2, 4), (unique, 0x55e00, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7d1050 | 41 |
| expr_83 | ExprNode | (unique, 0x55e00, 4) (register, 0x4048, 4), (register, 0x4018, 4) | — | — |
| stmt_84 | StmtNode | branch | 0x7d1054 | 42 |
| expr_85 | ExprNode | None (const, 0x2, 1), (register, 0x105, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x7d1054 | 43 |
| expr_87 | ExprNode | (unique, 0x3b200, 4) (const, 0x3, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7d1054 | 44 |
| expr_89 | ExprNode | (unique, 0x3b200, 4) (unique, 0x1000016b, 4), (unique, 0x3b200, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7d1054 | 45 |
| expr_91 | ExprNode | (unique, 0x1000016b, 4) (unique, 0x55e00, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7d1058 | 46 |
| expr_93 | ExprNode | (register, 0x105, 1) (const, 0x2, 4), (unique, 0x55e00, 4) | — | — |
| stmt_94 | StmtNode | branch | 0x7d1068 | 47 |
| expr_95 | ExprNode | None (const, 0x2, 1), (register, 0x105, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x7d1068 | 48 |
| expr_97 | ExprNode | (unique, 0x3b200, 4) (const, 0x3, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7d1068 | 49 |
| expr_99 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000167, 4), (unique, 0x3b200, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7d1068 | 50 |
| expr_101 | ExprNode | (unique, 0x10000167, 4) (unique, 0x55e00, 4) | — | — |
| stmt_102 | StmtNode | branch | 0x7d106c | 51 |
| expr_103 | ExprNode | None (ram, 0x7d1080, 1), (register, 0x4010, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x7d106c | 52 |
| expr_105 | ExprNode | (unique, 0x10000177, 4) (unique, 0x3b200, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7d106c | 53 |
| expr_107 | ExprNode | (unique, 0x1000017f, 4) (unique, 0x3b200, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7d1070 | 54 |
| expr_109 | ExprNode | (register, 0x108, 1) (unique, 0x3b200, 4), (const, 0x0, 4) | — | — |
| stmt_110 | StmtNode | branch | 0x7d1074 | 55 |
| expr_111 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x7d1074 | 56 |
| expr_113 | ExprNode | (unique, 0x3c500, 4) (const, 0x1, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7d1074 | 57 |
| expr_115 | ExprNode | (unique, 0x3c500, 4) (unique, 0x55e00, 4), (unique, 0x3c500, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7d1078 | 58 |
| expr_117 | ExprNode | (register, 0x108, 1) (unique, 0x3b200, 4), (const, 0x0, 4) | — | — |
| stmt_118 | StmtNode | branch | 0x7d107c | 59 |
| expr_119 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x7d107c | 60 |
| expr_121 | ExprNode | (unique, 0x3c500, 4) (const, 0x1, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7d107c | 61 |
| expr_123 | ExprNode | (unique, 0x1000017b, 4) (unique, 0x55e00, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7d107c | 62 |
| expr_125 | ExprNode | (unique, 0x10000183, 4) (unique, 0x3c500, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7d1080 | 63 |
| expr_127 | ExprNode | (register, 0x40b0, 4) (unique, 0x10000177, 4), (unique, 0x1000017b, 4), (uniq... | — | — |
| stmt_128 | StmtNode | assignment | 0x7d1080 | 64 |
| expr_129 | ExprNode | (unique, 0x10000091, 4) (unique, 0x1000017f, 4), (unique, 0x10000183, 4), (un... | — | — |
| stmt_130 | StmtNode | assignment | 0x7d1088 | 65 |
| expr_131 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff3c, 8) | — | — |
| stmt_132 | StmtNode | call | 0x7d1094 | 66 |
| expr_133 | ExprNode | (register, 0x5000, 4) (ram, 0x31eda0, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_134 | StmtNode | assignment | 0x7d1094 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffff3c, 1) (stack, 0xffffffffffffff3c, 1), (const, 0x116, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7d1094 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x116, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7d1094 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x116, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7d1094 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x116, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7d1094 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x116, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7d1094 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x116, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x7d1094 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x116, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x7d1094 | 74 |
| expr_149 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x116, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7d10a0 | 75 |
| expr_151 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (const, 0xc0000000, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x7d10a4 | 76 |
| expr_153 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffff3c, 1), (const, 0x0, 1) | — | — |
| stmt_154 | StmtNode | branch | 0x7d10a8 | 77 |
| expr_155 | ExprNode | None (ram, 0x7d10ac, 1), (register, 0x108, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x7d10a8 | 78 |
| expr_157 | ExprNode | (unique, 0x1000016f, 4) (register, 0x5020, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7d10a8 | 79 |
| expr_159 | ExprNode | (unique, 0x10000173, 4) (register, 0x5000, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x7d10ac | 80 |
| expr_161 | ExprNode | (register, 0x5000, 4) (unique, 0x1000016f, 4), (unique, 0x10000173, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x7d10b0 | 81 |
| expr_163 | ExprNode | (unique, 0x31500, 1) (register, 0x40b0, 4), (const, 0x0, 4) | — | — |
| stmt_164 | StmtNode | branch | 0x7d10b0 | 82 |
| expr_165 | ExprNode | None (ram, 0x7d1498, 1), (unique, 0x31500, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x7d10cc | 83 |
| expr_167 | ExprNode | (unique, 0x2b9700, 8) (unique, 0x10000091, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x7d10cc | 84 |
| expr_169 | ExprNode | (register, 0x5060, 4) (unique, 0x2b9700, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x7d10e0 | 85 |
| expr_171 | ExprNode | (stack, 0xfffffffffffffed4, 4) (const, 0x0, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x7d10e8 | 86 |
| expr_173 | ExprNode | (unique, 0x2b9700, 8) (register, 0x40b0, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x7d10e8 | 87 |
| expr_175 | ExprNode | (register, 0x5040, 4) (unique, 0x2b9700, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x7d10f0 | 88 |
| expr_177 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x7d10f8 | 89 |
| expr_179 | ExprNode | (register, 0x5020, 4) (stack, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x7d1100 | 90 |
| expr_181 | ExprNode | (register, 0x5020, 4) (register, 0x5080, 4), (register, 0x5060, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x7d1108 | 91 |
| expr_183 | ExprNode | (register, 0x5020, 4) (stack, 0x4, 4), (register, 0x5000, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x7d1110 | 92 |
| expr_185 | ExprNode | (register, 0x5020, 4) (register, 0x50a0, 4), (register, 0x5060, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x7d1118 | 93 |
| expr_187 | ExprNode | (register, 0x5020, 4) (stack, 0x8, 4), (register, 0x5000, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x7d1128 | 94 |
| expr_189 | ExprNode | (register, 0x5080, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x7d113c | 95 |
| expr_191 | ExprNode | (register, 0x51c0, 4) (register, 0x5060, 4), (register, 0x5040, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x7d1140 | 96 |
| expr_193 | ExprNode | (register, 0x5040, 4) (stack, 0x0, 4), (register, 0x5080, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x7d1148 | 97 |
| expr_195 | ExprNode | (register, 0x5060, 4) (stack, 0x4, 4), (register, 0x5080, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x7d114c | 98 |
| expr_197 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x7d1158 | 99 |
| expr_199 | ExprNode | (register, 0x5080, 4) (stack, 0x8, 4), (register, 0x5080, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x7d1160 | 100 |
| expr_201 | ExprNode | (register, 0x5040, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x7d1168 | 101 |
| expr_203 | ExprNode | (register, 0x50a0, 4) (register, 0x5060, 4), (register, 0x51c0, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x7d1170 | 102 |
| expr_205 | ExprNode | (register, 0x5040, 4) (register, 0x5080, 4), (register, 0x5000, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x7d1174 | 103 |
| expr_207 | ExprNode | (register, 0x50c0, 4) (register, 0x5080, 4), (register, 0x51c0, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x7d117c | 104 |
| expr_209 | ExprNode | (register, 0x5040, 4) (register, 0x50a0, 4), (register, 0x5060, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x7d1184 | 105 |
| expr_211 | ExprNode | (register, 0x50e0, 4) (register, 0x50a0, 4), (register, 0x51c0, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x7d118c | 106 |
| expr_213 | ExprNode | (register, 0x5040, 4) (register, 0x50c0, 4), (register, 0x5060, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x7d11a0 | 107 |
| expr_215 | ExprNode | (register, 0x5040, 4) (register, 0x50e0, 4), (register, 0x5060, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x7d11a4 | 108 |
| expr_217 | ExprNode | (register, 0x51e0, 4) (stack, 0x18, 4), (const, 0x0, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x7d11b4 | 109 |
| expr_219 | ExprNode | (unique, 0x31500, 1) (unique, 0x10000091, 4), (const, 0x0, 4) | — | — |
| stmt_220 | StmtNode | branch | 0x7d11b4 | 110 |
| expr_221 | ExprNode | None (ram, 0x7d1484, 1), (unique, 0x31500, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x7d11b4 | 111 |
| expr_223 | ExprNode | (stack, 0xfffffffffffffed4, 4) (stack, 0xfffffffffffffed4, 4), (unique, 0x22f... | — | — |
| stmt_224 | StmtNode | assignment | 0x7d11b4 | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (stack, 0xffff... | — | — |
| stmt_226 | StmtNode | assignment | 0x7d11b4 | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (stack, 0xffff... | — | — |
| stmt_228 | StmtNode | assignment | 0x7d11b4 | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (stack, 0xffff... | — | — |
| stmt_230 | StmtNode | assignment | 0x7d11b4 | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (stack, 0xffff... | — | — |
| stmt_232 | StmtNode | assignment | 0x7d11b4 | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (stack, 0xffff... | — | — |
| stmt_234 | StmtNode | assignment | 0x7d11b4 | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xffff... | — | — |
| stmt_236 | StmtNode | assignment | 0x7d11b4 | 118 |
| expr_237 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x7d11c0 | 119 |
| expr_239 | ExprNode | (register, 0x40c0, 4) (const, 0x0, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x7d11c4 | 120 |
| expr_241 | ExprNode | (unique, 0x2b9700, 8) (stack, 0xfffffffffffffed4, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x7d11c4 | 121 |
| expr_243 | ExprNode | (register, 0x5000, 4) (unique, 0x2b9700, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x7d11c8 | 122 |
| expr_245 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x7d11d0 | 123 |
| expr_247 | ExprNode | (register, 0x5100, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x7d11d4 | 124 |
| expr_249 | ExprNode | (register, 0x40c0, 4) (register, 0x40c0, 4), (unique, 0x22f00, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x7d11d4 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (stack, 0xffff... | — | — |
| stmt_252 | StmtNode | assignment | 0x7d11d4 | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (stack, 0xffff... | — | — |
| stmt_254 | StmtNode | assignment | 0x7d11d4 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (stack, 0xffff... | — | — |
| stmt_256 | StmtNode | assignment | 0x7d11d4 | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (stack, 0xffff... | — | — |
| stmt_258 | StmtNode | assignment | 0x7d11d4 | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (stack, 0xffff... | — | — |
| stmt_260 | StmtNode | assignment | 0x7d11d4 | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xffff... | — | — |
| stmt_262 | StmtNode | assignment | 0x7d11d4 | 131 |
| expr_263 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x7d11d8 | 132 |
| expr_265 | ExprNode | (unique, 0x2b9700, 8) (register, 0x40c0, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x7d11d8 | 133 |
| expr_267 | ExprNode | (register, 0x5000, 4) (unique, 0x2b9700, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x7d11dc | 134 |
| expr_269 | ExprNode | (register, 0x40e0, 8) (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x7d11e0 | 135 |
| expr_271 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x7d11e8 | 136 |
| expr_273 | ExprNode | (register, 0x5120, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x7d11ec | 137 |
| expr_275 | ExprNode | (unique, 0x23700, 8) (const, 0xde1cff, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x7d11ec | 138 |
| expr_277 | ExprNode | (register, 0x40e0, 8) (register, 0x40e0, 8), (unique, 0x23700, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x7d11ec | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (stack, 0xffff... | — | — |
| stmt_280 | StmtNode | assignment | 0x7d11ec | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (stack, 0xffff... | — | — |
| stmt_282 | StmtNode | assignment | 0x7d11ec | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (stack, 0xffff... | — | — |
| stmt_284 | StmtNode | assignment | 0x7d11ec | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (stack, 0xffff... | — | — |
| stmt_286 | StmtNode | assignment | 0x7d11ec | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (stack, 0xffff... | — | — |
| stmt_288 | StmtNode | assignment | 0x7d11ec | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xffff... | — | — |
| stmt_290 | StmtNode | assignment | 0x7d11ec | 145 |
| expr_291 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x7d11f0 | 146 |
| expr_293 | ExprNode | (register, 0x4040, 8) (const, 0xffffffffffffffff, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x7d11f4 | 147 |
| expr_295 | ExprNode | (unique, 0x10000197, 8) (register, 0x40a0, 8), (const, 0xfffffffffffffffe, 8) | — | — |
| stmt_296 | StmtNode | load | 0x7d11f4 | 148 |
| expr_297 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x7d11f4 | 149 |
| expr_299 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x7d11f4 | 150 |
| expr_301 | ExprNode | (register, 0x40a0, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x7d11f4 | 151 |
| expr_303 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000197, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x7d11f8 | 152 |
| expr_305 | ExprNode | (unique, 0x31500, 1) (unique, 0x4d400, 1), (const, 0x0, 1) | — | — |
| stmt_306 | StmtNode | branch | 0x7d11f8 | 153 |
| expr_307 | ExprNode | None (ram, 0x7d1210, 1), (unique, 0x31500, 1) | — | — |
| stmt_308 | StmtNode | assignment | 0x7d11fc | 154 |
| expr_309 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x7d1204 | 155 |
| expr_311 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x78, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x7d1208 | 156 |
| expr_313 | ExprNode | (unique, 0x2b00, 1) (unique, 0x23700, 8), (const, 0x2c, 8) | — | — |
| stmt_314 | StmtNode | branch | 0x7d1208 | 157 |
| expr_315 | ExprNode | None (ram, 0x7d11f4, 1), (unique, 0x2b00, 1) | — | — |
| stmt_316 | StmtNode | assignment | 0x7d1210 | 158 |
| expr_317 | ExprNode | (register, 0x108, 1) (register, 0x40a0, 8), (const, 0x77, 8) | — | — |
| stmt_318 | StmtNode | branch | 0x7d1214 | 159 |
| expr_319 | ExprNode | None (ram, 0x7d1468, 1), (register, 0x108, 1) | — | — |
| stmt_320 | StmtNode | assignment | 0x7d1220 | 160 |
| expr_321 | ExprNode | (unique, 0x1000019f, 8) (register, 0x40a0, 8), (const, 0xffffffffffffffa9, 8) | — | — |
| stmt_322 | StmtNode | store | 0x7d1220 | 161 |
| expr_323 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000157, 8), (register, 0x5040, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x7d1220 | 162 |
| expr_325 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x341, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x7d1220 | 163 |
| expr_327 | ExprNode | (unique, 0x10000127, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x7d1220 | 164 |
| expr_329 | ExprNode | (unique, 0x10000157, 8) (unique, 0x10000127, 8), (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x7d1220 | 165 |
| expr_331 | ExprNode | (register, 0x40b0, 8) (unique, 0x1000019f, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x7d122c | 166 |
| expr_333 | ExprNode | (unique, 0x100001a7, 8) (register, 0x40a0, 8), (const, 0xfffffffffffffffd, 8) | — | — |
| stmt_334 | StmtNode | store | 0x7d122c | 167 |
| expr_335 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_336 | StmtNode | assignment | 0x7d122c | 168 |
| expr_337 | ExprNode | (unique, 0x74700, 1) (register, 0x40e0, 8), (const, 0x0, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x7d122c | 169 |
| expr_339 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x34b, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x7d122c | 170 |
| expr_341 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001a7, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x7d1234 | 171 |
| expr_343 | ExprNode | (unique, 0x100001af, 8) (register, 0x40a0, 8), (const, 0xffffffffffffff89, 8) | — | — |
| stmt_344 | StmtNode | store | 0x7d1234 | 172 |
| expr_345 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000015f, 8), (register, 0x5040, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x7d1234 | 173 |
| expr_347 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x34e, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x7d1234 | 174 |
| expr_349 | ExprNode | (unique, 0x1000012f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x7d1234 | 175 |
| expr_351 | ExprNode | (unique, 0x1000015f, 8) (unique, 0x1000012f, 8), (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x7d1234 | 176 |
| expr_353 | ExprNode | (register, 0x4000, 8) (unique, 0x100001af, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x7d123c | 177 |
| expr_355 | ExprNode | (unique, 0x100001b7, 8) (register, 0x40a0, 8), (const, 0xffffffffffffff8d, 8) | — | — |
| stmt_356 | StmtNode | store | 0x7d123c | 178 |
| expr_357 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5040, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x7d123c | 179 |
| expr_359 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x356, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x7d123c | 180 |
| expr_361 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100001b7, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x7d1244 | 181 |
| expr_363 | ExprNode | (unique, 0x100001bf, 8) (register, 0x40a0, 8), (const, 0xffffffffffffff91, 8) | — | — |
| stmt_364 | StmtNode | store | 0x7d1244 | 182 |
| expr_365 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5040, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x7d1244 | 183 |
| expr_367 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x35e, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x7d1244 | 184 |
| expr_369 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100001bf, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x7d124c | 185 |
| expr_371 | ExprNode | (unique, 0x100001c7, 8) (register, 0x40a0, 8), (const, 0xffffffffffffffad, 8) | — | — |
| stmt_372 | StmtNode | store | 0x7d124c | 186 |
| expr_373 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x7d124c | 187 |
| expr_375 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x366, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x7d124c | 188 |
| expr_377 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001c7, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x7d1254 | 189 |
| expr_379 | ExprNode | (unique, 0x100001cf, 8) (register, 0x40a0, 8), (const, 0xffffffffffffffb1, 8) | — | — |
| stmt_380 | StmtNode | store | 0x7d1254 | 190 |
| expr_381 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x7d1254 | 191 |
| expr_383 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x36e, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x7d1254 | 192 |
| expr_385 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001cf, 8) | — | — |
| stmt_386 | StmtNode | call | 0x7d1258 | 193 |
| expr_387 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31aad0, 8), (register, 0x4000, 8), (register, 0x4... | — | — |
| stmt_388 | StmtNode | assignment | 0x7d1258 | 194 |
| expr_389 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x7d1258 | 195 |
| expr_391 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x7d1258 | 196 |
| expr_393 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x7d1258 | 197 |
| expr_395 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x370, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x7d1258 | 198 |
| expr_397 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x370, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x7d1258 | 199 |
| expr_399 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x370, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x7d1258 | 200 |
| expr_401 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x370, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x7d1258 | 201 |
| expr_403 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x370, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x7d1258 | 202 |
| expr_405 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x370, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x7d1258 | 203 |
| expr_407 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x370, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x7d125c | 204 |
| expr_409 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_410 | StmtNode | call | 0x7d1268 | 205 |
| expr_411 | ExprNode | None (ram, 0x32b8a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x7d1268 | 206 |
| expr_413 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x37f, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x7d1268 | 207 |
| expr_415 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x37f, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x7d1268 | 208 |
| expr_417 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x37f, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x7d1268 | 209 |
| expr_419 | ExprNode | (stack, 0xffffffffffffff50, 4) (register, 0x5000, 4), (const, 0x37f, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x7d1268 | 210 |
| expr_421 | ExprNode | (stack, 0xffffffffffffff54, 4) (register, 0x5020, 4), (const, 0x37f, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x7d1268 | 211 |
| expr_423 | ExprNode | (stack, 0xffffffffffffff58, 4) (register, 0x5040, 4), (const, 0x37f, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x7d1268 | 212 |
| expr_425 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x37f, 4) | — | — |
| stmt_426 | StmtNode | load | 0x7d1270 | 213 |
| expr_427 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x7d1270 | 214 |
| expr_429 | ExprNode | (unique, 0x1000010f, 8) (const, 0x0, 8), (const, 0xde31a0, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x7d1270 | 215 |
| expr_431 | ExprNode | (unique, 0x1000013f, 8) (register, 0x40e0, 8), (const, 0x2, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x7d1270 | 216 |
| expr_433 | ExprNode | (unique, 0x1a5b00, 8) (unique, 0x1000010f, 8), (unique, 0x1000013f, 8), (cons... | — | — |
| stmt_434 | StmtNode | assignment | 0x7d127c | 217 |
| expr_435 | ExprNode | (unique, 0x29600, 8) (unique, 0x100000b9, 8), (const, 0x4, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x7d127c | 218 |
| expr_437 | ExprNode | (unique, 0x100000b9, 8) (register, 0x40e0, 8), (const, 0x3, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x7d1280 | 219 |
| expr_439 | ExprNode | (unique, 0x100001df, 8) (unique, 0x100001d7, 8), (unique, 0x29600, 8) | — | — |
| stmt_440 | StmtNode | load | 0x7d1280 | 220 |
| expr_441 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x7d1280 | 221 |
| expr_443 | ExprNode | (unique, 0x10000117, 8) (const, 0x0, 8), (const, 0xde31a0, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x7d1280 | 222 |
| expr_445 | ExprNode | (unique, 0x100001d7, 8) (unique, 0x10000117, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x7d1280 | 223 |
| expr_447 | ExprNode | (unique, 0x1a5b00, 8) (unique, 0x100001df, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x7d1284 | 224 |
| expr_449 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5080, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x7d1284 | 225 |
| expr_451 | ExprNode | (register, 0x5000, 4) (register, 0x5120, 4), (unique, 0x176400, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x7d1290 | 226 |
| expr_453 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x51c0, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x7d1290 | 227 |
| expr_455 | ExprNode | (register, 0x5020, 4) (register, 0x5100, 4), (unique, 0x176400, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x7d129c | 228 |
| expr_457 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x7d129c | 229 |
| expr_459 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x7d12ac | 230 |
| expr_461 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x7d12ac | 231 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7d0fb0 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 1 | 0x7d0fb0 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 2 | 0x7d0fb0 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 3 | 0x7d0fb0 | (register, 0x50a0, 4) = subpiece((VARIABLE, 0x10, 12), (const, 0x8, 4)) | (register, 0x50a0, 4) | (VARIABLE, 0x10, 12), (const, 0x8, 4) | inferred |
| 4 | 0x7d0fb0 | (register, 0x5080, 4) = subpiece((VARIABLE, 0x10, 12), (const, 0x4, 4)) | (register, 0x5080, 4) | (VARIABLE, 0x10, 12), (const, 0x4, 4) | inferred |
| 5 | 0x7d0fb0 | (register, 0x5060, 4) = subpiece((VARIABLE, 0x10, 12), (const, 0x0, 4)) | (register, 0x5060, 4) | (VARIABLE, 0x10, 12), (const, 0x0, 4) | inferred |
| 6 | 0x7d0fb0 | (stack, 0x0, 4) = subpiece((stack, 0x0, 12), (const, 0x0, 4)) | (stack, 0x0, 4) | (stack, 0x0, 12), (const, 0x0, 4) | inferred |
| 7 | 0x7d0fb0 | (stack, 0x4, 4) = subpiece((stack, 0x0, 12), (const, 0x4, 4)) | (stack, 0x4, 4) | (stack, 0x0, 12), (const, 0x4, 4) | inferred |
| 8 | 0x7d0fb0 | (stack, 0x8, 4) = subpiece((stack, 0x0, 12), (const, 0x8, 4)) | (stack, 0x8, 4) | (stack, 0x0, 12), (const, 0x8, 4) | inferred |
| 9 | 0x7d0fb0 | (stack, 0x10, 4) = subpiece((stack, 0x10, 12), (const, 0x0, 4)) | (stack, 0x10, 4) | (stack, 0x10, 12), (const, 0x0, 4) | inferred |
| 10 | 0x7d0fb0 | (stack, 0x14, 4) = subpiece((stack, 0x10, 12), (const, 0x4, 4)) | (stack, 0x14, 4) | (stack, 0x10, 12), (const, 0x4, 4) | inferred |
| 11 | 0x7d0fb0 | (stack, 0x18, 4) = subpiece((stack, 0x10, 12), (const, 0x8, 4)) | (stack, 0x18, 4) | (stack, 0x10, 12), (const, 0x8, 4) | inferred |
| 12 | 0x7d0fb0 | (stack, 0x20, 4) = subpiece((stack, 0x20, 12), (const, 0x0, 4)) | (stack, 0x20, 4) | (stack, 0x20, 12), (const, 0x0, 4) | inferred |
| 13 | 0x7d0fb0 | (stack, 0x24, 4) = subpiece((stack, 0x20, 12), (const, 0x4, 4)) | (stack, 0x24, 4) | (stack, 0x20, 12), (const, 0x4, 4) | inferred |
| 14 | 0x7d0fb0 | (stack, 0x28, 4) = subpiece((stack, 0x20, 12), (const, 0x8, 4)) | (stack, 0x28, 4) | (stack, 0x20, 12), (const, 0x8, 4) | inferred |
| 15 | 0x7d0ff4 | (register, 0x5000, 4) = float_mult((register, 0x5080, 4), (register, 0x5080, 4)) | (register, 0x5000, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 16 | 0x7d0ffc | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 17 | 0x7d0ffc | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 18 | 0x7d1000 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x50a0, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 19 | 0x7d1000 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 20 | 0x7d1004 | (register, 0x5060, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4) | inferred |
| 21 | 0x7d1008 | (register, 0x5000, 4) = float_mult((stack, 0x4, 4), (stack, 0x4, 4)) | (register, 0x5000, 4) | (stack, 0x4, 4), (stack, 0x4, 4) | inferred |
| 22 | 0x7d100c | (unique, 0x176400, 4) = float_mult((stack, 0x0, 4), (stack, 0x0, 4)) | (unique, 0x176400, 4) | (stack, 0x0, 4), (stack, 0x0, 4) | inferred |
| 23 | 0x7d100c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 24 | 0x7d1018 | (unique, 0x176400, 4) = float_mult((stack, 0x8, 4), (stack, 0x8, 4)) | (unique, 0x176400, 4) | (stack, 0x8, 4), (stack, 0x8, 4) | inferred |
| 25 | 0x7d1018 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 26 | 0x7d1024 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (const, 0x3f400000, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x3f400000, 4) | inferred |
| 27 | 0x7d1028 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 28 | 0x7d102c | (unique, 0x177b00, 1) = float_lessequal((register, 0x5060, 4), (const, 0x3f800000, 4)) | (unique, 0x177b00, 1) | (register, 0x5060, 4), (const, 0x3f800000, 4) | inferred |
| 29 | 0x7d102c | if ((unique, 0x177b00, 1)) goto (ram, 0x7d1030, 1) |  | (ram, 0x7d1030, 1), (unique, 0x177b00, 1) | inferred |
| 30 | 0x7d102c | (register, 0x5060, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5060, 4) | (const, 0x3f800000, 4) | inferred |
| 31 | 0x7d1030 | (register, 0x5060, 4) = phi((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 32 | 0x7d1034 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x3f400000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f400000, 4) | inferred |
| 33 | 0x7d1038 | (register, 0x4040, 4) = trunc((register, 0x5060, 4)) | (register, 0x4040, 4) | (register, 0x5060, 4) | inferred |
| 34 | 0x7d103c | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3f800000, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 35 | 0x7d103c | if ((unique, 0x177b00, 1)) goto (ram, 0x7d1040, 1) |  | (ram, 0x7d1040, 1), (unique, 0x177b00, 1) | inferred |
| 36 | 0x7d103c | (register, 0x5000, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4) | inferred |
| 37 | 0x7d1040 | (unique, 0x55e00, 4) = int_mult((register, 0x4040, 4), (register, 0x4018, 4)) | (unique, 0x55e00, 4) | (register, 0x4040, 4), (register, 0x4018, 4) | inferred |
| 38 | 0x7d1040 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 39 | 0x7d1044 | (register, 0x4048, 4) = trunc((register, 0x5000, 4)) | (register, 0x4048, 4) | (register, 0x5000, 4) | inferred |
| 40 | 0x7d104c | (register, 0x105, 1) = int_less((const, 0x2, 4), (unique, 0x55e00, 4)) | (register, 0x105, 1) | (const, 0x2, 4), (unique, 0x55e00, 4) | inferred |
| 41 | 0x7d1050 | (unique, 0x55e00, 4) = int_mult((register, 0x4048, 4), (register, 0x4018, 4)) | (unique, 0x55e00, 4) | (register, 0x4048, 4), (register, 0x4018, 4) | inferred |
| 42 | 0x7d1054 | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 43 | 0x7d1054 | (unique, 0x3b200, 4) = copy((const, 0x3, 4)) | (unique, 0x3b200, 4) | (const, 0x3, 4) | inferred |
| 44 | 0x7d1054 | (unique, 0x3b200, 4) = phi((unique, 0x1000016b, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000016b, 4), (unique, 0x3b200, 4) | inferred |
| 45 | 0x7d1054 | (unique, 0x1000016b, 4) = copy((unique, 0x55e00, 4)) | (unique, 0x1000016b, 4) | (unique, 0x55e00, 4) | inferred |
| 46 | 0x7d1058 | (register, 0x105, 1) = int_less((const, 0x2, 4), (unique, 0x55e00, 4)) | (register, 0x105, 1) | (const, 0x2, 4), (unique, 0x55e00, 4) | inferred |
| 47 | 0x7d1068 | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 48 | 0x7d1068 | (unique, 0x3b200, 4) = copy((const, 0x3, 4)) | (unique, 0x3b200, 4) | (const, 0x3, 4) | inferred |
| 49 | 0x7d1068 | (unique, 0x3b200, 4) = phi((unique, 0x10000167, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000167, 4), (unique, 0x3b200, 4) | inferred |
| 50 | 0x7d1068 | (unique, 0x10000167, 4) = copy((unique, 0x55e00, 4)) | (unique, 0x10000167, 4) | (unique, 0x55e00, 4) | inferred |
| 51 | 0x7d106c | if ((register, 0x4010, 1)) goto (ram, 0x7d1080, 1) |  | (ram, 0x7d1080, 1), (register, 0x4010, 1) | inferred |
| 52 | 0x7d106c | (unique, 0x10000177, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x10000177, 4) | (unique, 0x3b200, 4) | inferred |
| 53 | 0x7d106c | (unique, 0x1000017f, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x1000017f, 4) | (unique, 0x3b200, 4) | inferred |
| 54 | 0x7d1070 | (register, 0x108, 1) = int_notequal((unique, 0x3b200, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x3b200, 4), (const, 0x0, 4) | inferred |
| 55 | 0x7d1074 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 56 | 0x7d1074 | (unique, 0x3c500, 4) = copy((const, 0x1, 4)) | (unique, 0x3c500, 4) | (const, 0x1, 4) | inferred |
| 57 | 0x7d1074 | (unique, 0x3c500, 4) = phi((unique, 0x55e00, 4), (unique, 0x3c500, 4)) | (unique, 0x3c500, 4) | (unique, 0x55e00, 4), (unique, 0x3c500, 4) | inferred |
| 58 | 0x7d1078 | (register, 0x108, 1) = int_notequal((unique, 0x3b200, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x3b200, 4), (const, 0x0, 4) | inferred |
| 59 | 0x7d107c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 60 | 0x7d107c | (unique, 0x3c500, 4) = copy((const, 0x1, 4)) | (unique, 0x3c500, 4) | (const, 0x1, 4) | inferred |
| 61 | 0x7d107c | (unique, 0x1000017b, 4) = copy((unique, 0x55e00, 4)) | (unique, 0x1000017b, 4) | (unique, 0x55e00, 4) | inferred |
| 62 | 0x7d107c | (unique, 0x10000183, 4) = copy((unique, 0x3c500, 4)) | (unique, 0x10000183, 4) | (unique, 0x3c500, 4) | inferred |
| 63 | 0x7d1080 | (register, 0x40b0, 4) = phi((unique, 0x10000177, 4), (unique, 0x1000017b, 4), (unique, 0x3c500, 4)) | (register, 0x40b0, 4) | (unique, 0x10000177, 4), (unique, 0x1000017b, 4), (unique, 0x3c500, 4) | inferred |
| 64 | 0x7d1080 | (unique, 0x10000091, 4) = phi((unique, 0x1000017f, 4), (unique, 0x10000183, 4), (unique, 0x10000183, 4)) | (unique, 0x10000091, 4) | (unique, 0x1000017f, 4), (unique, 0x10000183, 4), (unique, 0x100001... | inferred |
| 65 | 0x7d1088 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff3c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff3c, 8) | inferred |
| 66 | 0x7d1094 | (register, 0x5000, 4) = (ram, 0x31eda0, 8)((register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (unique, 0x23700, 8), (const, 0x0, 8)) | (register, 0x5000, 4) | (ram, 0x31eda0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (... | inferred |
| 67 | 0x7d1094 | (stack, 0xffffffffffffff3c, 1) = indirect((stack, 0xffffffffffffff3c, 1), (const, 0x116, 4)) | (stack, 0xffffffffffffff3c, 1) | (stack, 0xffffffffffffff3c, 1), (const, 0x116, 4) | inferred |
| 68 | 0x7d1094 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x116, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x116, 4) | inferred |
| 69 | 0x7d1094 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x116, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x116, 4) | inferred |
| 70 | 0x7d1094 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x116, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x116, 4) | inferred |
| 71 | 0x7d1094 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x116, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x116, 4) | inferred |
| 72 | 0x7d1094 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x116, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x116, 4) | inferred |
| 73 | 0x7d1094 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x116, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x116, 4) | inferred |
| 74 | 0x7d1094 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x116, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x116, 4) | inferred |
| 75 | 0x7d10a0 | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (const, 0xc0000000, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (const, 0xc0000000, 4) | inferred |
| 76 | 0x7d10a4 | (register, 0x108, 1) = int_notequal((stack, 0xffffffffffffff3c, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (stack, 0xffffffffffffff3c, 1), (const, 0x0, 1) | inferred |
| 77 | 0x7d10a8 | if ((register, 0x108, 1)) goto (ram, 0x7d10ac, 1) |  | (ram, 0x7d10ac, 1), (register, 0x108, 1) | inferred |
| 78 | 0x7d10a8 | (unique, 0x1000016f, 4) = copy((register, 0x5020, 4)) | (unique, 0x1000016f, 4) | (register, 0x5020, 4) | inferred |
| 79 | 0x7d10a8 | (unique, 0x10000173, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000173, 4) | (register, 0x5000, 4) | inferred |
| 80 | 0x7d10ac | (register, 0x5000, 4) = phi((unique, 0x1000016f, 4), (unique, 0x10000173, 4)) | (register, 0x5000, 4) | (unique, 0x1000016f, 4), (unique, 0x10000173, 4) | inferred |
| 81 | 0x7d10b0 | (unique, 0x31500, 1) = int_notequal((register, 0x40b0, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x40b0, 4), (const, 0x0, 4) | inferred |
| 82 | 0x7d10b0 | if ((unique, 0x31500, 1)) goto (ram, 0x7d1498, 1) |  | (ram, 0x7d1498, 1), (unique, 0x31500, 1) | inferred |
| 83 | 0x7d10cc | (unique, 0x2b9700, 8) = int_zext((unique, 0x10000091, 4)) | (unique, 0x2b9700, 8) | (unique, 0x10000091, 4) | inferred |
| 84 | 0x7d10cc | (register, 0x5060, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5060, 4) | (unique, 0x2b9700, 8) | inferred |
| 85 | 0x7d10e0 | (stack, 0xfffffffffffffed4, 4) = copy((const, 0x0, 4)) | (stack, 0xfffffffffffffed4, 4) | (const, 0x0, 4) | inferred |
| 86 | 0x7d10e8 | (unique, 0x2b9700, 8) = int_zext((register, 0x40b0, 4)) | (unique, 0x2b9700, 8) | (register, 0x40b0, 4) | inferred |
| 87 | 0x7d10e8 | (register, 0x5040, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5040, 4) | (unique, 0x2b9700, 8) | inferred |
| 88 | 0x7d10f0 | (register, 0x5020, 4) = float_div((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 89 | 0x7d10f8 | (register, 0x5020, 4) = float_div((stack, 0x0, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (stack, 0x0, 4), (register, 0x5000, 4) | inferred |
| 90 | 0x7d1100 | (register, 0x5020, 4) = float_div((register, 0x5080, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5080, 4), (register, 0x5060, 4) | inferred |
| 91 | 0x7d1108 | (register, 0x5020, 4) = float_div((stack, 0x4, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (stack, 0x4, 4), (register, 0x5000, 4) | inferred |
| 92 | 0x7d1110 | (register, 0x5020, 4) = float_div((register, 0x50a0, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x50a0, 4), (register, 0x5060, 4) | inferred |
| 93 | 0x7d1118 | (register, 0x5020, 4) = float_div((stack, 0x8, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (stack, 0x8, 4), (register, 0x5000, 4) | inferred |
| 94 | 0x7d1128 | (register, 0x5080, 4) = float_div((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5080, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 95 | 0x7d113c | (register, 0x51c0, 4) = float_div((register, 0x5060, 4), (register, 0x5040, 4)) | (register, 0x51c0, 4) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 96 | 0x7d1140 | (register, 0x5040, 4) = float_mult((stack, 0x0, 4), (register, 0x5080, 4)) | (register, 0x5040, 4) | (stack, 0x0, 4), (register, 0x5080, 4) | inferred |
| 97 | 0x7d1148 | (register, 0x5060, 4) = float_mult((stack, 0x4, 4), (register, 0x5080, 4)) | (register, 0x5060, 4) | (stack, 0x4, 4), (register, 0x5080, 4) | inferred |
| 98 | 0x7d114c | (register, 0x5040, 4) = float_div((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 99 | 0x7d1158 | (register, 0x5080, 4) = float_mult((stack, 0x8, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (stack, 0x8, 4), (register, 0x5080, 4) | inferred |
| 100 | 0x7d1160 | (register, 0x5040, 4) = float_div((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 101 | 0x7d1168 | (register, 0x50a0, 4) = float_mult((register, 0x5060, 4), (register, 0x51c0, 4)) | (register, 0x50a0, 4) | (register, 0x5060, 4), (register, 0x51c0, 4) | inferred |
| 102 | 0x7d1170 | (register, 0x5040, 4) = float_div((register, 0x5080, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (register, 0x5080, 4), (register, 0x5000, 4) | inferred |
| 103 | 0x7d1174 | (register, 0x50c0, 4) = float_mult((register, 0x5080, 4), (register, 0x51c0, 4)) | (register, 0x50c0, 4) | (register, 0x5080, 4), (register, 0x51c0, 4) | inferred |
| 104 | 0x7d117c | (register, 0x5040, 4) = float_div((register, 0x50a0, 4), (register, 0x5060, 4)) | (register, 0x5040, 4) | (register, 0x50a0, 4), (register, 0x5060, 4) | inferred |
| 105 | 0x7d1184 | (register, 0x50e0, 4) = float_mult((register, 0x50a0, 4), (register, 0x51c0, 4)) | (register, 0x50e0, 4) | (register, 0x50a0, 4), (register, 0x51c0, 4) | inferred |
| 106 | 0x7d118c | (register, 0x5040, 4) = float_div((register, 0x50c0, 4), (register, 0x5060, 4)) | (register, 0x5040, 4) | (register, 0x50c0, 4), (register, 0x5060, 4) | inferred |
| 107 | 0x7d11a0 | (register, 0x5040, 4) = float_div((register, 0x50e0, 4), (register, 0x5060, 4)) | (register, 0x5040, 4) | (register, 0x50e0, 4), (register, 0x5060, 4) | inferred |
| 108 | 0x7d11a4 | (register, 0x51e0, 4) = float_add((stack, 0x18, 4), (const, 0x0, 4)) | (register, 0x51e0, 4) | (stack, 0x18, 4), (const, 0x0, 4) | inferred |
| 109 | 0x7d11b4 | (unique, 0x31500, 1) = int_notequal((unique, 0x10000091, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x10000091, 4), (const, 0x0, 4) | inferred |
| 110 | 0x7d11b4 | if ((unique, 0x31500, 1)) goto (ram, 0x7d1484, 1) |  | (ram, 0x7d1484, 1), (unique, 0x31500, 1) | inferred |
| 111 | 0x7d11b4 | (stack, 0xfffffffffffffed4, 4) = phi((stack, 0xfffffffffffffed4, 4), (unique, 0x22f00, 4)) | (stack, 0xfffffffffffffed4, 4) | (stack, 0xfffffffffffffed4, 4), (unique, 0x22f00, 4) | inferred |
| 112 | 0x7d11b4 | (stack, 0xffffffffffffff40, 4) = phi((stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4) | inferred |
| 113 | 0x7d11b4 | (stack, 0xffffffffffffff44, 4) = phi((stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4) | inferred |
| 114 | 0x7d11b4 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 115 | 0x7d11b4 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 116 | 0x7d11b4 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 117 | 0x7d11b4 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 118 | 0x7d11b4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 119 | 0x7d11c0 | (register, 0x40c0, 4) = copy((const, 0x0, 4)) | (register, 0x40c0, 4) | (const, 0x0, 4) | inferred |
| 120 | 0x7d11c4 | (unique, 0x2b9700, 8) = int_zext((stack, 0xfffffffffffffed4, 4)) | (unique, 0x2b9700, 8) | (stack, 0xfffffffffffffed4, 4) | inferred |
| 121 | 0x7d11c4 | (register, 0x5000, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5000, 4) | (unique, 0x2b9700, 8) | inferred |
| 122 | 0x7d11c8 | (register, 0x5000, 4) = float_mult((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 123 | 0x7d11d0 | (register, 0x5100, 4) = float_div((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 124 | 0x7d11d4 | (register, 0x40c0, 4) = phi((register, 0x40c0, 4), (unique, 0x22f00, 4)) | (register, 0x40c0, 4) | (register, 0x40c0, 4), (unique, 0x22f00, 4) | inferred |
| 125 | 0x7d11d4 | (stack, 0xffffffffffffff40, 4) = phi((stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4) | inferred |
| 126 | 0x7d11d4 | (stack, 0xffffffffffffff44, 4) = phi((stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4) | inferred |
| 127 | 0x7d11d4 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 128 | 0x7d11d4 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 129 | 0x7d11d4 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 130 | 0x7d11d4 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 131 | 0x7d11d4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 132 | 0x7d11d8 | (unique, 0x2b9700, 8) = int_zext((register, 0x40c0, 4)) | (unique, 0x2b9700, 8) | (register, 0x40c0, 4) | inferred |
| 133 | 0x7d11d8 | (register, 0x5000, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5000, 4) | (unique, 0x2b9700, 8) | inferred |
| 134 | 0x7d11dc | (register, 0x40e0, 8) = copy((const, 0x0, 8)) | (register, 0x40e0, 8) | (const, 0x0, 8) | inferred |
| 135 | 0x7d11e0 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 136 | 0x7d11e8 | (register, 0x5120, 4) = float_div((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5120, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 137 | 0x7d11ec | (unique, 0x23700, 8) = copy((const, 0xde1cff, 8)) | (unique, 0x23700, 8) | (const, 0xde1cff, 8) | inferred |
| 138 | 0x7d11ec | (register, 0x40e0, 8) = phi((register, 0x40e0, 8), (unique, 0x23700, 8)) | (register, 0x40e0, 8) | (register, 0x40e0, 8), (unique, 0x23700, 8) | inferred |
| 139 | 0x7d11ec | (stack, 0xffffffffffffff40, 4) = phi((stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4) | inferred |
| 140 | 0x7d11ec | (stack, 0xffffffffffffff44, 4) = phi((stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4) | inferred |
| 141 | 0x7d11ec | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 142 | 0x7d11ec | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 143 | 0x7d11ec | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 144 | 0x7d11ec | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 145 | 0x7d11ec | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 146 | 0x7d11f0 | (register, 0x4040, 8) = copy((const, 0xffffffffffffffff, 8)) | (register, 0x4040, 8) | (const, 0xffffffffffffffff, 8) | inferred |
| 147 | 0x7d11f4 | (unique, 0x10000197, 8) = (register, 0x40a0, 8) + (const, 0xfffffffffffffffe, 8) | (unique, 0x10000197, 8) | (register, 0x40a0, 8), (const, 0xfffffffffffffffe, 8) | exact |
| 148 | 0x7d11f4 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 149 | 0x7d11f4 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 150 | 0x7d11f4 | (register, 0x40a0, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 151 | 0x7d11f4 | (unique, 0xcb00, 8) = cast((unique, 0x10000197, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000197, 8) | inferred |
| 152 | 0x7d11f8 | (unique, 0x31500, 1) = int_equal((unique, 0x4d400, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4d400, 1), (const, 0x0, 1) | inferred |
| 153 | 0x7d11f8 | if ((unique, 0x31500, 1)) goto (ram, 0x7d1210, 1) |  | (ram, 0x7d1210, 1), (unique, 0x31500, 1) | inferred |
| 154 | 0x7d11fc | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 155 | 0x7d1204 | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x78, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x78, 8) | exact |
| 156 | 0x7d1208 | (unique, 0x2b00, 1) = int_sless((unique, 0x23700, 8), (const, 0x2c, 8)) | (unique, 0x2b00, 1) | (unique, 0x23700, 8), (const, 0x2c, 8) | inferred |
| 157 | 0x7d1208 | if ((unique, 0x2b00, 1)) goto (ram, 0x7d11f4, 1) |  | (ram, 0x7d11f4, 1), (unique, 0x2b00, 1) | inferred |
| 158 | 0x7d1210 | (register, 0x108, 1) = int_notequal((register, 0x40a0, 8), (const, 0x77, 8)) | (register, 0x108, 1) | (register, 0x40a0, 8), (const, 0x77, 8) | inferred |
| 159 | 0x7d1214 | if ((register, 0x108, 1)) goto (ram, 0x7d1468, 1) |  | (ram, 0x7d1468, 1), (register, 0x108, 1) | inferred |
| 160 | 0x7d1220 | (unique, 0x1000019f, 8) = (register, 0x40a0, 8) + (const, 0xffffffffffffffa9, 8) | (unique, 0x1000019f, 8) | (register, 0x40a0, 8), (const, 0xffffffffffffffa9, 8) | exact |
| 161 | 0x7d1220 | *((unique, 0x10000157, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x10000157, 8), (register, 0x5040, 4) | exact |
| 162 | 0x7d1220 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x341, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x341, 4) | inferred |
| 163 | 0x7d1220 | (unique, 0x10000127, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x10000127, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 164 | 0x7d1220 | (unique, 0x10000157, 8) = ptrsub((unique, 0x10000127, 8), (const, 0x0, 8)) | (unique, 0x10000157, 8) | (unique, 0x10000127, 8), (const, 0x0, 8) | inferred |
| 165 | 0x7d1220 | (register, 0x40b0, 8) = cast((unique, 0x1000019f, 8)) | (register, 0x40b0, 8) | (unique, 0x1000019f, 8) | inferred |
| 166 | 0x7d122c | (unique, 0x100001a7, 8) = (register, 0x40a0, 8) + (const, 0xfffffffffffffffd, 8) | (unique, 0x100001a7, 8) | (register, 0x40a0, 8), (const, 0xfffffffffffffffd, 8) | exact |
| 167 | 0x7d122c | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 168 | 0x7d122c | (unique, 0x74700, 1) = subpiece((register, 0x40e0, 8), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x40e0, 8), (const, 0x0, 4) | inferred |
| 169 | 0x7d122c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x34b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x34b, 4) | inferred |
| 170 | 0x7d122c | (unique, 0xbc00, 8) = cast((unique, 0x100001a7, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001a7, 8) | inferred |
| 171 | 0x7d1234 | (unique, 0x100001af, 8) = (register, 0x40a0, 8) + (const, 0xffffffffffffff89, 8) | (unique, 0x100001af, 8) | (register, 0x40a0, 8), (const, 0xffffffffffffff89, 8) | exact |
| 172 | 0x7d1234 | *((unique, 0x1000015f, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x1000015f, 8), (register, 0x5040, 4) | exact |
| 173 | 0x7d1234 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x34e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x34e, 4) | inferred |
| 174 | 0x7d1234 | (unique, 0x1000012f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000012f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 175 | 0x7d1234 | (unique, 0x1000015f, 8) = ptrsub((unique, 0x1000012f, 8), (const, 0x0, 8)) | (unique, 0x1000015f, 8) | (unique, 0x1000012f, 8), (const, 0x0, 8) | inferred |
| 176 | 0x7d1234 | (register, 0x4000, 8) = cast((unique, 0x100001af, 8)) | (register, 0x4000, 8) | (unique, 0x100001af, 8) | inferred |
| 177 | 0x7d123c | (unique, 0x100001b7, 8) = (register, 0x40a0, 8) + (const, 0xffffffffffffff8d, 8) | (unique, 0x100001b7, 8) | (register, 0x40a0, 8), (const, 0xffffffffffffff8d, 8) | exact |
| 178 | 0x7d123c | *((unique, 0xcb00, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5040, 4) | exact |
| 179 | 0x7d123c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x356, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x356, 4) | inferred |
| 180 | 0x7d123c | (unique, 0xcb00, 8) = cast((unique, 0x100001b7, 8)) | (unique, 0xcb00, 8) | (unique, 0x100001b7, 8) | inferred |
| 181 | 0x7d1244 | (unique, 0x100001bf, 8) = (register, 0x40a0, 8) + (const, 0xffffffffffffff91, 8) | (unique, 0x100001bf, 8) | (register, 0x40a0, 8), (const, 0xffffffffffffff91, 8) | exact |
| 182 | 0x7d1244 | *((unique, 0xcb00, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5040, 4) | exact |
| 183 | 0x7d1244 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x35e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x35e, 4) | inferred |
| 184 | 0x7d1244 | (unique, 0xcb00, 8) = cast((unique, 0x100001bf, 8)) | (unique, 0xcb00, 8) | (unique, 0x100001bf, 8) | inferred |
| 185 | 0x7d124c | (unique, 0x100001c7, 8) = (register, 0x40a0, 8) + (const, 0xffffffffffffffad, 8) | (unique, 0x100001c7, 8) | (register, 0x40a0, 8), (const, 0xffffffffffffffad, 8) | exact |
| 186 | 0x7d124c | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 187 | 0x7d124c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x366, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x366, 4) | inferred |
| 188 | 0x7d124c | (unique, 0xc000, 8) = cast((unique, 0x100001c7, 8)) | (unique, 0xc000, 8) | (unique, 0x100001c7, 8) | inferred |
| 189 | 0x7d1254 | (unique, 0x100001cf, 8) = (register, 0x40a0, 8) + (const, 0xffffffffffffffb1, 8) | (unique, 0x100001cf, 8) | (register, 0x40a0, 8), (const, 0xffffffffffffffb1, 8) | exact |
| 190 | 0x7d1254 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 191 | 0x7d1254 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x36e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x36e, 4) | inferred |
| 192 | 0x7d1254 | (unique, 0xc000, 8) = cast((unique, 0x100001cf, 8)) | (unique, 0xc000, 8) | (unique, 0x100001cf, 8) | inferred |
| 193 | 0x7d1258 | (VARIABLE, 0x0, 12) = (ram, 0x31aad0, 8)((register, 0x4000, 8), (register, 0x40b0, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x31aad0, 8), (register, 0x4000, 8), (register, 0x40b0, 8) | inferred |
| 194 | 0x7d1258 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 195 | 0x7d1258 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 196 | 0x7d1258 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 197 | 0x7d1258 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x370, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x370, 4) | inferred |
| 198 | 0x7d1258 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x370, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x370, 4) | inferred |
| 199 | 0x7d1258 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x370, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x370, 4) | inferred |
| 200 | 0x7d1258 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x370, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x370, 4) | inferred |
| 201 | 0x7d1258 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x370, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x370, 4) | inferred |
| 202 | 0x7d1258 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x370, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x370, 4) | inferred |
| 203 | 0x7d1258 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x370, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x370, 4) | inferred |
| 204 | 0x7d125c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 205 | 0x7d1268 | (ram, 0x32b8a0, 8)((unique, 0x23700, 8)) |  | (ram, 0x32b8a0, 8), (unique, 0x23700, 8) | inferred |
| 206 | 0x7d1268 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x37f, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x37f, 4) | inferred |
| 207 | 0x7d1268 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x37f, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x37f, 4) | inferred |
| 208 | 0x7d1268 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x37f, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x37f, 4) | inferred |
| 209 | 0x7d1268 | (stack, 0xffffffffffffff50, 4) = indirect((register, 0x5000, 4), (const, 0x37f, 4)) | (stack, 0xffffffffffffff50, 4) | (register, 0x5000, 4), (const, 0x37f, 4) | inferred |
| 210 | 0x7d1268 | (stack, 0xffffffffffffff54, 4) = indirect((register, 0x5020, 4), (const, 0x37f, 4)) | (stack, 0xffffffffffffff54, 4) | (register, 0x5020, 4), (const, 0x37f, 4) | inferred |
| 211 | 0x7d1268 | (stack, 0xffffffffffffff58, 4) = indirect((register, 0x5040, 4), (const, 0x37f, 4)) | (stack, 0xffffffffffffff58, 4) | (register, 0x5040, 4), (const, 0x37f, 4) | inferred |
| 212 | 0x7d1268 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x37f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x37f, 4) | inferred |
| 213 | 0x7d1270 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 214 | 0x7d1270 | (unique, 0x1000010f, 8) = ptrsub((const, 0x0, 8), (const, 0xde31a0, 8)) | (unique, 0x1000010f, 8) | (const, 0x0, 8), (const, 0xde31a0, 8) | inferred |
| 215 | 0x7d1270 | (unique, 0x1000013f, 8) = int_mult((register, 0x40e0, 8), (const, 0x2, 8)) | (unique, 0x1000013f, 8) | (register, 0x40e0, 8), (const, 0x2, 8) | inferred |
| 216 | 0x7d1270 | (unique, 0x1a5b00, 8) = ptradd((unique, 0x1000010f, 8), (unique, 0x1000013f, 8), (const, 0x4, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x1000010f, 8), (unique, 0x1000013f, 8), (const, 0x4, 8) | inferred |
| 217 | 0x7d127c | (unique, 0x29600, 8) = int_or((unique, 0x100000b9, 8), (const, 0x4, 8)) | (unique, 0x29600, 8) | (unique, 0x100000b9, 8), (const, 0x4, 8) | inferred |
| 218 | 0x7d127c | (unique, 0x100000b9, 8) = int_left((register, 0x40e0, 8), (const, 0x3, 8)) | (unique, 0x100000b9, 8) | (register, 0x40e0, 8), (const, 0x3, 8) | inferred |
| 219 | 0x7d1280 | (unique, 0x100001df, 8) = (unique, 0x100001d7, 8) + (unique, 0x29600, 8) | (unique, 0x100001df, 8) | (unique, 0x100001d7, 8), (unique, 0x29600, 8) | exact |
| 220 | 0x7d1280 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 221 | 0x7d1280 | (unique, 0x10000117, 8) = ptrsub((const, 0x0, 8), (const, 0xde31a0, 8)) | (unique, 0x10000117, 8) | (const, 0x0, 8), (const, 0xde31a0, 8) | inferred |
| 222 | 0x7d1280 | (unique, 0x100001d7, 8) = cast((unique, 0x10000117, 8)) | (unique, 0x100001d7, 8) | (unique, 0x10000117, 8) | inferred |
| 223 | 0x7d1280 | (unique, 0x1a5b00, 8) = cast((unique, 0x100001df, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x100001df, 8) | inferred |
| 224 | 0x7d1284 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5080, 4) | inferred |
| 225 | 0x7d1284 | (register, 0x5000, 4) = float_add((register, 0x5120, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5120, 4), (unique, 0x176400, 4) | inferred |
| 226 | 0x7d1290 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x51c0, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x51c0, 4) | inferred |
| 227 | 0x7d1290 | (register, 0x5020, 4) = float_add((register, 0x5100, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5100, 4), (unique, 0x176400, 4) | inferred |
| 228 | 0x7d129c | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 229 | 0x7d129c | (register, 0x5040, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 230 | 0x7d12ac | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 231 | 0x7d12ac | (register, 0x5060, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 232 | 0x7d12b4 | (unique, 0x100001e7, 8) = (register, 0x40a0, 8) + (const, 0xffffffffffffff99, 8) | (unique, 0x100001e7, 8) | (register, 0x40a0, 8), (const, 0xffffffffffffff99, 8) | exact |
| 233 | 0x7d12b4 | *((unique, 0xef00, 8)) = (stack, 0xffffffffffffff50, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (stack, 0xffffffffffffff50, 4) | exact |
| 234 | 0x7d12b4 | (unique, 0x100001ef, 8) = (register, 0x40a0, 8) + (const, 0xffffffffffffff9d, 8) | (unique, 0x100001ef, 8) | (register, 0x40a0, 8), (const, 0xffffffffffffff9d, 8) | exact |
| 235 | 0x7d12b4 | *((unique, 0x73e00, 8)) = (stack, 0xffffffffffffff54, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (stack, 0xffffffffffffff54... | exact |
| 236 | 0x7d12b4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3e0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3e0, 4) | inferred |
| 237 | 0x7d12b4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3e2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3e2, 4) | inferred |
| 238 | 0x7d12b4 | (unique, 0xef00, 8) = cast((unique, 0x100001e7, 8)) | (unique, 0xef00, 8) | (unique, 0x100001e7, 8) | inferred |
| 239 | 0x7d12b4 | (unique, 0x73e00, 8) = cast((unique, 0x100001ef, 8)) | (unique, 0x73e00, 8) | (unique, 0x100001ef, 8) | inferred |
| 240 | 0x7d12b8 | (unique, 0x100001f7, 8) = (register, 0x40a0, 8) + (const, 0xffffffffffffffa1, 8) | (unique, 0x100001f7, 8) | (register, 0x40a0, 8), (const, 0xffffffffffffffa1, 8) | exact |
| 241 | 0x7d12b8 | *((unique, 0xcb00, 8)) = (stack, 0xffffffffffffff58, 4) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (stack, 0xffffffffffffff58, 4) | exact |
| 242 | 0x7d12b8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3e5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3e5, 4) | inferred |
| 243 | 0x7d12b8 | (unique, 0xcb00, 8) = cast((unique, 0x100001f7, 8)) | (unique, 0xcb00, 8) | (unique, 0x100001f7, 8) | inferred |
| 244 | 0x7d12bc | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 245 | 0x7d12bc | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 246 | 0x7d12c4 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 247 | 0x7d12c4 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 248 | 0x7d12cc | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 249 | 0x7d12cc | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 250 | 0x7d12d4 | (unique, 0x100001ff, 8) = (register, 0x40a0, 8) + (const, 0xffffffffffffffb9, 8) | (unique, 0x100001ff, 8) | (register, 0x40a0, 8), (const, 0xffffffffffffffb9, 8) | exact |
| 251 | 0x7d12d4 | *((unique, 0xef00, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4) | exact |
| 252 | 0x7d12d4 | (unique, 0x10000207, 8) = (register, 0x40a0, 8) + (const, 0xffffffffffffffbd, 8) | (unique, 0x10000207, 8) | (register, 0x40a0, 8), (const, 0xffffffffffffffbd, 8) | exact |
| 253 | 0x7d12d4 | *((unique, 0x282500, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4) | exact |
| 254 | 0x7d12d4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3ff, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3ff, 4) | inferred |
| 255 | 0x7d12d4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x401, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x401, 4) | inferred |
| 256 | 0x7d12d4 | (unique, 0xef00, 8) = cast((unique, 0x100001ff, 8)) | (unique, 0xef00, 8) | (unique, 0x100001ff, 8) | inferred |
| 257 | 0x7d12d4 | (unique, 0x282500, 8) = cast((unique, 0x10000207, 8)) | (unique, 0x282500, 8) | (unique, 0x10000207, 8) | inferred |
| 258 | 0x7d12d8 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 259 | 0x7d12d8 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 260 | 0x7d12dc | (unique, 0x1000020f, 8) = (register, 0x40a0, 8) + (const, 0xffffffffffffffc1, 8) | (unique, 0x1000020f, 8) | (register, 0x40a0, 8), (const, 0xffffffffffffffc1, 8) | exact |
| 261 | 0x7d12dc | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 262 | 0x7d12dc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x405, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x405, 4) | inferred |
| 263 | 0x7d12dc | (unique, 0xc000, 8) = cast((unique, 0x1000020f, 8)) | (unique, 0xc000, 8) | (unique, 0x1000020f, 8) | inferred |
| 264 | 0x7d12e0 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 265 | 0x7d12e0 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x407, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x407, 4) | inferred |
| 266 | 0x7d12e0 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x407, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x407, 4) | inferred |
| 267 | 0x7d12e0 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x407, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x407, 4) | inferred |
| 268 | 0x7d12e0 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x407, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x407, 4) | inferred |
| 269 | 0x7d12e0 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x407, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x407, 4) | inferred |
| 270 | 0x7d12e0 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x407, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x407, 4) | inferred |
| 271 | 0x7d12e0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x407, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x407, 4) | inferred |
| 272 | 0x7d12e4 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0x7f, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0x7f, 4) | inferred |
| 273 | 0x7d12e8 | (unique, 0x78c00, 4) = (unique, 0x24300, 4) - (const, 0x40, 4) | (unique, 0x78c00, 4) | (unique, 0x24300, 4), (const, 0x40, 4) | exact |
| 274 | 0x7d12ec | (register, 0x5160, 4) = int2float((unique, 0x10000217, 4)) | (register, 0x5160, 4) | (unique, 0x10000217, 4) | inferred |
| 275 | 0x7d12ec | (unique, 0x10000217, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x10000217, 4) | (unique, 0x78c00, 4) | inferred |
| 276 | 0x7d12f0 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 277 | 0x7d12f0 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x412, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x412, 4) | inferred |
| 278 | 0x7d12f0 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x412, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x412, 4) | inferred |
| 279 | 0x7d12f0 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x412, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x412, 4) | inferred |
| 280 | 0x7d12f0 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x412, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x412, 4) | inferred |
| 281 | 0x7d12f0 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x412, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x412, 4) | inferred |
| 282 | 0x7d12f0 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x412, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x412, 4) | inferred |
| 283 | 0x7d12f0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x412, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x412, 4) | inferred |
| 284 | 0x7d1300 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0x7f, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0x7f, 4) | inferred |
| 285 | 0x7d1304 | (unique, 0x78c00, 4) = (unique, 0x24300, 4) - (const, 0x40, 4) | (unique, 0x78c00, 4) | (unique, 0x24300, 4), (const, 0x40, 4) | exact |
| 286 | 0x7d1308 | (register, 0x5020, 4) = int2float((unique, 0x1000021b, 4)) | (register, 0x5020, 4) | (unique, 0x1000021b, 4) | inferred |
| 287 | 0x7d1308 | (unique, 0x1000021b, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x1000021b, 4) | (unique, 0x78c00, 4) | inferred |
| 288 | 0x7d130c | (register, 0x101, 1) = float_notequal((stack, 0x30, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (stack, 0x30, 4), (const, 0x0, 4) | inferred |
| 289 | 0x7d1310 | (unique, 0x176400, 4) = float_mult((register, 0x5160, 4), (const, 0x3ac49ba6, 4)) | (unique, 0x176400, 4) | (register, 0x5160, 4), (const, 0x3ac49ba6, 4) | inferred |
| 290 | 0x7d1310 | (register, 0x5040, 4) = float_add((stack, 0x10, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (stack, 0x10, 4), (unique, 0x176400, 4) | inferred |
| 291 | 0x7d1314 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x3ac49ba6, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x3ac49ba6, 4) | inferred |
| 292 | 0x7d1314 | (register, 0x5000, 4) = float_add((stack, 0x14, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (stack, 0x14, 4), (unique, 0x176400, 4) | inferred |
| 293 | 0x7d1318 | (unique, 0x1000021f, 8) = (register, 0x40a0, 8) + (const, 0xffffffffffffffd9, 8) | (unique, 0x1000021f, 8) | (register, 0x40a0, 8), (const, 0xffffffffffffffd9, 8) | exact |
| 294 | 0x7d1318 | *((unique, 0xef00, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4) | exact |
| 295 | 0x7d1318 | (unique, 0x10000227, 8) = (register, 0x40a0, 8) + (const, 0xffffffffffffffdd, 8) | (unique, 0x10000227, 8) | (register, 0x40a0, 8), (const, 0xffffffffffffffdd, 8) | exact |
| 296 | 0x7d1318 | *((unique, 0x282500, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | exact |
| 297 | 0x7d1318 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x441, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x441, 4) | inferred |
| 298 | 0x7d1318 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x443, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x443, 4) | inferred |
| 299 | 0x7d1318 | (unique, 0xef00, 8) = cast((unique, 0x1000021f, 8)) | (unique, 0xef00, 8) | (unique, 0x1000021f, 8) | inferred |
| 300 | 0x7d1318 | (unique, 0x282500, 8) = cast((unique, 0x10000227, 8)) | (unique, 0x282500, 8) | (unique, 0x10000227, 8) | inferred |
| 301 | 0x7d131c | (unique, 0x1000022f, 8) = (register, 0x40a0, 8) + (const, 0xffffffffffffffe1, 8) | (unique, 0x1000022f, 8) | (register, 0x40a0, 8), (const, 0xffffffffffffffe1, 8) | exact |
| 302 | 0x7d131c | *((unique, 0xc000, 8)) = (register, 0x51e0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x51e0, 4) | exact |
| 303 | 0x7d131c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x445, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x445, 4) | inferred |
| 304 | 0x7d131c | (unique, 0xc000, 8) = cast((unique, 0x1000022f, 8)) | (unique, 0xc000, 8) | (unique, 0x1000022f, 8) | inferred |
| 305 | 0x7d1320 | if ((register, 0x101, 1)) goto (ram, 0x7d1384, 1) |  | (ram, 0x7d1384, 1), (register, 0x101, 1) | inferred |
| 306 | 0x7d1324 | (unique, 0x10000237, 8) = (register, 0x40a0, 8) + (const, 0xffffffffffffffb9, 8) | (unique, 0x10000237, 8) | (register, 0x40a0, 8), (const, 0xffffffffffffffb9, 8) | exact |
| 307 | 0x7d1324 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 308 | 0x7d1324 | (unique, 0xcb00, 8) = cast((unique, 0x10000237, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000237, 8) | inferred |
| 309 | 0x7d132c | (unique, 0x1000023f, 8) = (register, 0x40a0, 8) + (const, 0xffffffffffffffbd, 8) | (unique, 0x1000023f, 8) | (register, 0x40a0, 8), (const, 0xffffffffffffffbd, 8) | exact |
| 310 | 0x7d132c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 311 | 0x7d132c | (unique, 0xcb00, 8) = cast((unique, 0x1000023f, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000023f, 8) | inferred |
| 312 | 0x7d1330 | (unique, 0x10000247, 8) = (register, 0x40a0, 8) + (const, 0xffffffffffffffc1, 8) | (unique, 0x10000247, 8) | (register, 0x40a0, 8), (const, 0xffffffffffffffc1, 8) | exact |
| 313 | 0x7d1330 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 314 | 0x7d1330 | (unique, 0xcb00, 8) = cast((unique, 0x10000247, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000247, 8) | inferred |
| 315 | 0x7d1334 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 316 | 0x7d1338 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (stack, 0x20, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (stack, 0x20, 4) | inferred |
| 317 | 0x7d1340 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (stack, 0x24, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (stack, 0x24, 4) | inferred |
| 318 | 0x7d134c | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (stack, 0x28, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (stack, 0x28, 4) | inferred |
| 319 | 0x7d1354 | (ram, 0x32b8a0, 8)((unique, 0x23700, 8)) |  | (ram, 0x32b8a0, 8), (unique, 0x23700, 8) | inferred |
| 320 | 0x7d1354 | (stack, 0xffffffffffffff40, 4) = indirect((register, 0x5000, 4), (const, 0x488, 4)) | (stack, 0xffffffffffffff40, 4) | (register, 0x5000, 4), (const, 0x488, 4) | inferred |
| 321 | 0x7d1354 | (stack, 0xffffffffffffff44, 4) = indirect((register, 0x5020, 4), (const, 0x488, 4)) | (stack, 0xffffffffffffff44, 4) | (register, 0x5020, 4), (const, 0x488, 4) | inferred |
| 322 | 0x7d1354 | (stack, 0xffffffffffffff48, 4) = indirect((register, 0x5040, 4), (const, 0x488, 4)) | (stack, 0xffffffffffffff48, 4) | (register, 0x5040, 4), (const, 0x488, 4) | inferred |
| 323 | 0x7d1354 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x488, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x488, 4) | inferred |
| 324 | 0x7d1354 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x488, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x488, 4) | inferred |
| 325 | 0x7d1354 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x488, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x488, 4) | inferred |
| 326 | 0x7d1354 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x488, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x488, 4) | inferred |
| 327 | 0x7d1360 | (unique, 0x1000024f, 8) = (register, 0x40a0, 8) + (const, 0xffffffffffffffd9, 8) | (unique, 0x1000024f, 8) | (register, 0x40a0, 8), (const, 0xffffffffffffffd9, 8) | exact |
| 328 | 0x7d1360 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 329 | 0x7d1360 | (unique, 0xcb00, 8) = cast((unique, 0x1000024f, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000024f, 8) | inferred |
| 330 | 0x7d1364 | (unique, 0x10000257, 8) = (register, 0x40a0, 8) + (const, 0xffffffffffffffdd, 8) | (unique, 0x10000257, 8) | (register, 0x40a0, 8), (const, 0xffffffffffffffdd, 8) | exact |
| 331 | 0x7d1364 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 332 | 0x7d1364 | (unique, 0xcb00, 8) = cast((unique, 0x10000257, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000257, 8) | inferred |
| 333 | 0x7d1368 | (unique, 0x1000025f, 8) = (register, 0x40a0, 8) + (const, 0xffffffffffffffe1, 8) | (unique, 0x1000025f, 8) | (register, 0x40a0, 8), (const, 0xffffffffffffffe1, 8) | exact |
| 334 | 0x7d1368 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 335 | 0x7d1368 | (unique, 0xcb00, 8) = cast((unique, 0x1000025f, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000025f, 8) | inferred |
| 336 | 0x7d136c | (unique, 0x176400, 4) = float_mult((stack, 0x30, 4), (stack, 0xffffffffffffff40, 4)) | (unique, 0x176400, 4) | (stack, 0x30, 4), (stack, 0xffffffffffffff40, 4) | inferred |
| 337 | 0x7d136c | (register, 0x5000, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 338 | 0x7d1370 | (unique, 0x176400, 4) = float_mult((stack, 0x30, 4), (stack, 0xffffffffffffff44, 4)) | (unique, 0x176400, 4) | (stack, 0x30, 4), (stack, 0xffffffffffffff44, 4) | inferred |
| 339 | 0x7d1370 | (register, 0x5020, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 340 | 0x7d1374 | (unique, 0x176400, 4) = float_mult((stack, 0x30, 4), (stack, 0xffffffffffffff48, 4)) | (unique, 0x176400, 4) | (stack, 0x30, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 341 | 0x7d1374 | (register, 0x5040, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 342 | 0x7d1378 | (unique, 0x10000267, 8) = (register, 0x40a0, 8) + (const, 0xffffffffffffffd9, 8) | (unique, 0x10000267, 8) | (register, 0x40a0, 8), (const, 0xffffffffffffffd9, 8) | exact |
| 343 | 0x7d1378 | *((unique, 0xcb00, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5000, 4) | exact |
| 344 | 0x7d1378 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4b4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4b4, 4) | inferred |
| 345 | 0x7d1378 | (unique, 0xcb00, 8) = cast((unique, 0x10000267, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000267, 8) | inferred |
| 346 | 0x7d137c | (unique, 0x1000026f, 8) = (register, 0x40a0, 8) + (const, 0xffffffffffffffdd, 8) | (unique, 0x1000026f, 8) | (register, 0x40a0, 8), (const, 0xffffffffffffffdd, 8) | exact |
| 347 | 0x7d137c | *((unique, 0xcb00, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5020, 4) | exact |
| 348 | 0x7d137c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4b6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4b6, 4) | inferred |
| 349 | 0x7d137c | (unique, 0xcb00, 8) = cast((unique, 0x1000026f, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000026f, 8) | inferred |
| 350 | 0x7d1380 | (unique, 0x10000277, 8) = (register, 0x40a0, 8) + (const, 0xffffffffffffffe1, 8) | (unique, 0x10000277, 8) | (register, 0x40a0, 8), (const, 0xffffffffffffffe1, 8) | exact |
| 351 | 0x7d1380 | *((unique, 0xcb00, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5040, 4) | exact |
| 352 | 0x7d1380 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4b8, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4b8, 4) | inferred |
| 353 | 0x7d1380 | (unique, 0xcb00, 8) = cast((unique, 0x10000277, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000277, 8) | inferred |
| 354 | 0x7d1384 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 355 | 0x7d1384 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x4ba, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x4ba, 4) | inferred |
| 356 | 0x7d1384 | (stack, 0xffffffffffffff40, 4) = phi((stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4) | inferred |
| 357 | 0x7d1384 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x4ba, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x4ba, 4) | inferred |
| 358 | 0x7d1384 | (stack, 0xffffffffffffff44, 4) = phi((stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4) | inferred |
| 359 | 0x7d1384 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x4ba, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x4ba, 4) | inferred |
| 360 | 0x7d1384 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 361 | 0x7d1384 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x4ba, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x4ba, 4) | inferred |
| 362 | 0x7d1384 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 363 | 0x7d1384 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x4ba, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x4ba, 4) | inferred |
| 364 | 0x7d1384 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 365 | 0x7d1384 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x4ba, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x4ba, 4) | inferred |
| 366 | 0x7d1384 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 367 | 0x7d1384 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4ba, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4ba, 4) | inferred |
| 368 | 0x7d1384 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 369 | 0x7d1390 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0x7f, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0x7f, 4) | inferred |
| 370 | 0x7d1394 | (unique, 0x78c00, 4) = (unique, 0x24300, 4) - (const, 0x40, 4) | (unique, 0x78c00, 4) | (unique, 0x24300, 4), (const, 0x40, 4) | exact |
| 371 | 0x7d1398 | (register, 0x5000, 4) = int2float((unique, 0x1000027f, 4)) | (register, 0x5000, 4) | (unique, 0x1000027f, 4) | inferred |
| 372 | 0x7d1398 | (unique, 0x1000027f, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x1000027f, 4) | (unique, 0x78c00, 4) | inferred |
| 373 | 0x7d139c | (register, 0x51a0, 4) = float_mult((register, 0x5000, 4), (const, 0x3b03126f, 4)) | (register, 0x51a0, 4) | (register, 0x5000, 4), (const, 0x3b03126f, 4) | inferred |
| 374 | 0x7d13a0 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 375 | 0x7d13a0 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x4d1, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x4d1, 4) | inferred |
| 376 | 0x7d13a0 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x4d1, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x4d1, 4) | inferred |
| 377 | 0x7d13a0 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x4d1, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x4d1, 4) | inferred |
| 378 | 0x7d13a0 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x4d1, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x4d1, 4) | inferred |
| 379 | 0x7d13a0 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x4d1, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x4d1, 4) | inferred |
| 380 | 0x7d13a0 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x4d1, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x4d1, 4) | inferred |
| 381 | 0x7d13a0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4d1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4d1, 4) | inferred |
| 382 | 0x7d13a4 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0x7f, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0x7f, 4) | inferred |
| 383 | 0x7d13a8 | (unique, 0x78c00, 4) = (unique, 0x24300, 4) - (const, 0x40, 4) | (unique, 0x78c00, 4) | (unique, 0x24300, 4), (const, 0x40, 4) | exact |
| 384 | 0x7d13ac | (register, 0x5000, 4) = int2float((unique, 0x10000283, 4)) | (register, 0x5000, 4) | (unique, 0x10000283, 4) | inferred |
| 385 | 0x7d13ac | (unique, 0x10000283, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x10000283, 4) | (unique, 0x78c00, 4) | inferred |
| 386 | 0x7d13b0 | (register, 0x5140, 4) = float_mult((register, 0x5000, 4), (const, 0x3b03126f, 4)) | (register, 0x5140, 4) | (register, 0x5000, 4), (const, 0x3b03126f, 4) | inferred |
| 387 | 0x7d13b4 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 388 | 0x7d13b4 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x4e1, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x4e1, 4) | inferred |
| 389 | 0x7d13b4 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x4e1, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x4e1, 4) | inferred |
| 390 | 0x7d13b4 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x4e1, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x4e1, 4) | inferred |
| 391 | 0x7d13b4 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x4e1, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x4e1, 4) | inferred |
| 392 | 0x7d13b4 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x4e1, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x4e1, 4) | inferred |
| 393 | 0x7d13b4 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x4e1, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x4e1, 4) | inferred |
| 394 | 0x7d13b4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4e1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4e1, 4) | inferred |
| 395 | 0x7d13b8 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0x7f, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0x7f, 4) | inferred |
| 396 | 0x7d13bc | (unique, 0x78c00, 4) = (unique, 0x24300, 4) - (const, 0x40, 4) | (unique, 0x78c00, 4) | (unique, 0x24300, 4), (const, 0x40, 4) | exact |
| 397 | 0x7d13c0 | (register, 0x5000, 4) = int2float((unique, 0x10000287, 4)) | (register, 0x5000, 4) | (unique, 0x10000287, 4) | inferred |
| 398 | 0x7d13c0 | (unique, 0x10000287, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x10000287, 4) | (unique, 0x78c00, 4) | inferred |
| 399 | 0x7d13c4 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3b03126f, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3b03126f, 4) | inferred |
| 400 | 0x7d13c8 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2, 4) | inferred |
| 401 | 0x7d13cc | (unique, 0x1000028b, 8) = (register, 0x40a0, 8) + (const, 0xffffffffffffffe5, 8) | (unique, 0x1000028b, 8) | (register, 0x40a0, 8), (const, 0xffffffffffffffe5, 8) | exact |
| 402 | 0x7d13cc | *((unique, 0xcb00, 8)) = (register, 0x51a0, 4) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x51a0, 4) | exact |
| 403 | 0x7d13cc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4fb, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4fb, 4) | inferred |
| 404 | 0x7d13cc | (unique, 0xcb00, 8) = cast((unique, 0x1000028b, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000028b, 8) | inferred |
| 405 | 0x7d13d0 | (unique, 0x10000293, 8) = (register, 0x40a0, 8) + (const, 0xffffffffffffffe9, 8) | (unique, 0x10000293, 8) | (register, 0x40a0, 8), (const, 0xffffffffffffffe9, 8) | exact |
| 406 | 0x7d13d0 | *((unique, 0xcb00, 8)) = (register, 0x5140, 4) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5140, 4) | exact |
| 407 | 0x7d13d0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4fd, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4fd, 4) | inferred |
| 408 | 0x7d13d0 | (unique, 0xcb00, 8) = cast((unique, 0x10000293, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000293, 8) | inferred |
| 409 | 0x7d13d4 | (unique, 0x1000029b, 8) = (register, 0x40a0, 8) + (const, 0xffffffffffffffed, 8) | (unique, 0x1000029b, 8) | (register, 0x40a0, 8), (const, 0xffffffffffffffed, 8) | exact |
| 410 | 0x7d13d4 | *((unique, 0xcb00, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5000, 4) | exact |
| 411 | 0x7d13d4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4ff, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4ff, 4) | inferred |
| 412 | 0x7d13d4 | (unique, 0xcb00, 8) = cast((unique, 0x1000029b, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000029b, 8) | inferred |
| 413 | 0x7d13d8 | if ((register, 0x108, 1)) goto (ram, 0x7d13e8, 1) |  | (ram, 0x7d13e8, 1), (register, 0x108, 1) | inferred |
| 414 | 0x7d13d8 | (unique, 0x1000018f, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x1000018f, 4) | (ram, 0xcdc558, 4) | inferred |
| 415 | 0x7d13dc | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 416 | 0x7d13e0 | if ((register, 0x108, 1)) goto (ram, 0x7d13f8, 1) |  | (ram, 0x7d13f8, 1), (register, 0x108, 1) | inferred |
| 417 | 0x7d13e4 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 418 | 0x7d13e4 | if ((unique, 0x31300, 1)) goto (ram, 0x7d1450, 1) |  | (ram, 0x7d1450, 1), (unique, 0x31300, 1) | inferred |
| 419 | 0x7d1400 | (unique, 0x100002a3, 8) = (register, 0x40a0, 8) + (const, 0xffffffffffffffb9, 8) | (unique, 0x100002a3, 8) | (register, 0x40a0, 8), (const, 0xffffffffffffffb9, 8) | exact |
| 420 | 0x7d1400 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 421 | 0x7d1400 | (unique, 0xcb00, 8) = cast((unique, 0x100002a3, 8)) | (unique, 0xcb00, 8) | (unique, 0x100002a3, 8) | inferred |
| 422 | 0x7d1408 | (unique, 0x100002ab, 8) = (register, 0x40a0, 8) + (const, 0xffffffffffffffbd, 8) | (unique, 0x100002ab, 8) | (register, 0x40a0, 8), (const, 0xffffffffffffffbd, 8) | exact |
| 423 | 0x7d1408 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 424 | 0x7d1408 | (unique, 0xcb00, 8) = cast((unique, 0x100002ab, 8)) | (unique, 0xcb00, 8) | (unique, 0x100002ab, 8) | inferred |
| 425 | 0x7d140c | (unique, 0x100002b3, 8) = (register, 0x40a0, 8) + (const, 0xffffffffffffffc1, 8) | (unique, 0x100002b3, 8) | (register, 0x40a0, 8), (const, 0xffffffffffffffc1, 8) | exact |
| 426 | 0x7d140c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 427 | 0x7d140c | (unique, 0xcb00, 8) = cast((unique, 0x100002b3, 8)) | (unique, 0xcb00, 8) | (unique, 0x100002b3, 8) | inferred |
| 428 | 0x7d1414 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (stack, 0x20, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (stack, 0x20, 4) | inferred |
| 429 | 0x7d1420 | (unique, 0x100002bb, 4) = (const, 0x10a, 4)((ram, 0xcdc558, 4)) | (unique, 0x100002bb, 4) | (const, 0x10a, 4), (ram, 0xcdc558, 4) | inferred |
| 430 | 0x7d1420 | (register, 0x5000, 4) = cast((unique, 0x100002bb, 4)) | (register, 0x5000, 4) | (unique, 0x100002bb, 4) | inferred |
| 431 | 0x7d1424 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (stack, 0x24, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (stack, 0x24, 4) | inferred |
| 432 | 0x7d142c | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 433 | 0x7d1430 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 434 | 0x7d1430 | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 435 | 0x7d1434 | (register, 0x5060, 4) = float_sub((register, 0x5060, 4), (stack, 0x28, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (stack, 0x28, 4) | inferred |
| 436 | 0x7d143c | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 437 | 0x7d143c | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 438 | 0x7d1440 | (register, 0x5020, 4) = float_sqrt((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 439 | 0x7d1444 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x42c80000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x42c80000, 4) | inferred |
| 440 | 0x7d1444 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 441 | 0x7d1448 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 442 | 0x7d1448 | (unique, 0x1000018b, 4) = copy((register, 0x4040, 4)) | (unique, 0x1000018b, 4) | (register, 0x4040, 4) | inferred |
| 443 | 0x7d144c | (unique, 0x100002bf, 8) = (register, 0x40a0, 8) + (const, 0xfffffffffffffff1, 8) | (unique, 0x100002bf, 8) | (register, 0x40a0, 8), (const, 0xfffffffffffffff1, 8) | exact |
| 444 | 0x7d144c | *((unique, 0xcb00, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4040, 4) | exact |
| 445 | 0x7d144c | (register, 0x4040, 4) = phi((unique, 0x1000018b, 4), (unique, 0x1000018f, 4), (unique, 0x1000018f, 4)) | (register, 0x4040, 4) | (unique, 0x1000018b, 4), (unique, 0x1000018f, 4), (unique, 0x100001... | inferred |
| 446 | 0x7d144c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x517, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x517, 4) | inferred |
| 447 | 0x7d144c | (unique, 0xcb00, 8) = cast((unique, 0x100002bf, 8)) | (unique, 0xcb00, 8) | (unique, 0x100002bf, 8) | inferred |
| 448 | 0x7d1450 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 449 | 0x7d1454 | (unique, 0xcb00, 8) = (register, 0x40a0, 8) + (const, 0xffffffffffffffff, 8) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (const, 0xffffffffffffffff, 8) | exact |
| 450 | 0x7d1454 | *((unique, 0x100002c7, 8)) = (register, 0x4008, 1) |  | (const, 0x1b1, 4), (unique, 0x100002c7, 8), (register, 0x4008, 1) | exact |
| 451 | 0x7d1454 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x520, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x520, 4) | inferred |
| 452 | 0x7d1454 | (unique, 0x100002c7, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100002c7, 8) | (unique, 0xcb00, 8) | inferred |
| 453 | 0x7d1458 | (unique, 0x100002cf, 8) = (register, 0x40a0, 8) + (const, 0xfffffffffffffff9, 8) | (unique, 0x100002cf, 8) | (register, 0x40a0, 8), (const, 0xfffffffffffffff9, 8) | exact |
| 454 | 0x7d1458 | *((unique, 0xcb00, 8)) = (register, 0x51c0, 4) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x51c0, 4) | exact |
| 455 | 0x7d1458 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x522, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x522, 4) | inferred |
| 456 | 0x7d1458 | (unique, 0xcb00, 8) = cast((unique, 0x100002cf, 8)) | (unique, 0xcb00, 8) | (unique, 0x100002cf, 8) | inferred |
| 457 | 0x7d145c | *((unique, 0x100002d7, 8)) = (register, 0x4020, 1) |  | (const, 0x1b1, 4), (unique, 0x100002d7, 8), (register, 0x4020, 1) | exact |
| 458 | 0x7d145c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x525, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x525, 4) | inferred |
| 459 | 0x7d145c | (unique, 0x100002d7, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100002d7, 8) | (register, 0x40a0, 8) | inferred |
| 460 | 0x7d1460 | (unique, 0x100002df, 8) = (register, 0x40a0, 8) + (const, 0xfffffffffffffff5, 8) | (unique, 0x100002df, 8) | (register, 0x40a0, 8), (const, 0xfffffffffffffff5, 8) | exact |
| 461 | 0x7d1460 | *((unique, 0xcb00, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5000, 4) | exact |
| 462 | 0x7d1460 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x527, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x527, 4) | inferred |
| 463 | 0x7d1460 | (unique, 0xcb00, 8) = cast((unique, 0x100002df, 8)) | (unique, 0xcb00, 8) | (unique, 0x100002df, 8) | inferred |
| 464 | 0x7d1464 | (unique, 0x100002e7, 8) = (register, 0x40a0, 8) + (const, 0xfffffffffffffffe, 8) | (unique, 0x100002e7, 8) | (register, 0x40a0, 8), (const, 0xfffffffffffffffe, 8) | exact |
| 465 | 0x7d1464 | *((unique, 0xcb00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x1, 1) | exact |
| 466 | 0x7d1464 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x52a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x52a, 4) | inferred |
| 467 | 0x7d1464 | (unique, 0xcb00, 8) = cast((unique, 0x100002e7, 8)) | (unique, 0xcb00, 8) | (unique, 0x100002e7, 8) | inferred |
| 468 | 0x7d1468 | (unique, 0x23700, 8) = (register, 0x40e0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40e0, 8), (const, 0x1, 8) | exact |
| 469 | 0x7d1468 | (stack, 0xffffffffffffff40, 4) = phi((stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (st... | inferred |
| 470 | 0x7d1468 | (stack, 0xffffffffffffff44, 4) = phi((stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (st... | inferred |
| 471 | 0x7d1468 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (st... | inferred |
| 472 | 0x7d1468 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (st... | inferred |
| 473 | 0x7d1468 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (st... | inferred |
| 474 | 0x7d1468 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (st... | inferred |
| 475 | 0x7d1468 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 476 | 0x7d146c | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x5, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x5, 8) | inferred |
| 477 | 0x7d1470 | if ((register, 0x108, 1)) goto (ram, 0x7d11ec, 1) |  | (ram, 0x7d11ec, 1), (register, 0x108, 1) | inferred |
| 478 | 0x7d1478 | (unique, 0x22f00, 4) = (register, 0x40c0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40c0, 4), (const, 0x1, 4) | exact |
| 479 | 0x7d147c | (register, 0x108, 1) = int_notequal((unique, 0x22f00, 4), (unique, 0x10000091, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (unique, 0x10000091, 4) | inferred |
| 480 | 0x7d1480 | if ((register, 0x108, 1)) goto (ram, 0x7d11d4, 1) |  | (ram, 0x7d11d4, 1), (register, 0x108, 1) | inferred |
| 481 | 0x7d1484 | (stack, 0xffffffffffffff40, 4) = phi((stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4) | inferred |
| 482 | 0x7d1484 | (stack, 0xffffffffffffff44, 4) = phi((stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4) | inferred |
| 483 | 0x7d1484 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 484 | 0x7d1484 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 485 | 0x7d1484 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 486 | 0x7d1484 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 487 | 0x7d1484 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 488 | 0x7d1488 | (unique, 0x22f00, 4) = (stack, 0xfffffffffffffed4, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (stack, 0xfffffffffffffed4, 4), (const, 0x1, 4) | exact |
| 489 | 0x7d148c | (register, 0x108, 1) = int_notequal((unique, 0x22f00, 4), (register, 0x40b0, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (register, 0x40b0, 4) | inferred |
| 490 | 0x7d1494 | if ((register, 0x108, 1)) goto (ram, 0x7d11b4, 1) |  | (ram, 0x7d11b4, 1), (register, 0x108, 1) | inferred |
| 491 | 0x7d1498 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 492 | 0x7d14c4 | return  |  | (const, 0x0, 8) | inferred |
| 493 | 0x7d14c4 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -312 | local_138 | undefined4 | local | 0 | 0 | 0 |
| -308 | local_134 | undefined4 | local | 0 | 0 | 0 |
| -304 | local_130 | undefined4 | local | 0 | 0 | 0 |
| -300 | local_12c | undefined4 | local | 0 | 0 | 0 |
| -296 | local_128 | undefined4 | local | 0 | 0 | 0 |
| -292 | local_124 | undefined4 | local | 0 | 0 | 0 |
| -288 | local_120 | undefined4 | local | 0 | 0 | 0 |
| -284 | local_11c | undefined4 | local | 0 | 0 | 0 |
| -280 | local_118 | undefined4 | local | 0 | 0 | 0 |
| -276 | local_114 | undefined4 | local | 0 | 0 | 0 |
| -272 | local_110 | undefined4 | local | 0 | 0 | 0 |
| -268 | local_10c | undefined4 | local | 0 | 0 | 0 |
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
| -212 | local_d4 | undefined4 | local | 0 | 0 | 0 |
| -208 | local_d0 | undefined4 | local | 0 | 0 | 0 |
| -204 | local_cc | undefined4 | local | 0 | 0 | 0 |
| -200 | local_c8 | undefined4 | local | 0 | 0 | 0 |
| -196 | local_c4 | undefined1 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined4 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined4 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined4 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined4 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined8 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |
| 0 | SideVec | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | parameter | 0 | 0 | 0 |
| 16 | InitialSpeed | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | parameter | 0 | 0 | 0 |
| 32 | CollisionPoint | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | parameter | 0 | 0 | 0 |
| 48 | ExplodingForce | float | parameter | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 36 | **Edges:** 55

```mermaid
flowchart TD
    BB0["Block 0\n0x7d0fb0\n0x7d102c"]
    BB1["Block 1\n0x7d102c\n0x7d102c"]
    BB2["Block 2\n0x7d1030\n0x7d103c"]
    BB3["Block 3\n0x7d103c\n0x7d103c"]
    BB4["Block 4\n0x7d1040\n0x7d1054"]
    BB5["Block 5\n0x7d1054\n0x7d1054"]
    BB6["Block 6\n0x7d1054\n0x7d1068"]
    BB7["Block 7\n0x7d1068\n0x7d1068"]
    BB8["Block 8\n0x7d1068\n0x7d106c"]
    BB9["Block 9\n0x7d1070\n0x7d1074"]
    BB10["Block 10\n0x7d1074\n0x7d1074"]
    BB11["Block 11\n0x7d1074\n0x7d107c"]
    BB12["Block 12\n0x7d107c\n0x7d107c"]
    BB13["Block 13\n0x7d1080\n0x7d10a8"]
    BB14["Block 14\n0x7d10a8\n0x7d10a8"]
    BB15["Block 15\n0x7d10ac\n0x7d10b0"]
    BB16["Block 16\n0x7d10b4\n0x7d11b0"]
    BB17["Block 17\n0x7d11b4\n0x7d11b4"]
    BB18["Block 18\n0x7d11b8\n0x7d11d0"]
    BB19["Block 19\n0x7d11d4\n0x7d11e8"]
    BB20["Block 20\n0x7d11ec\n0x7d11f0"]
    BB21["Block 21\n0x7d11f4\n0x7d11f8"]
    BB22["Block 22\n0x7d1210\n0x7d1214"]
    BB23["Block 23\n0x7d1218\n0x7d1320"]
    BB24["Block 24\n0x7d1324\n0x7d1380"]
    BB25["Block 25\n0x7d1384\n0x7d13d8"]
    BB26["Block 26\n0x7d13dc\n0x7d13e0"]
    BB27["Block 27\n0x7d13f8\n0x7d1448"]
    BB28["Block 28\n0x7d13e4\n0x7d13e4"]
    BB29["Block 29\n0x7d144c\n0x7d144c"]
    BB30["Block 30\n0x7d1450\n0x7d1464"]
    BB31["Block 31\n0x7d11fc\n0x7d1208"]
    BB32["Block 32\n0x7d1468\n0x7d1470"]
    BB33["Block 33\n0x7d1474\n0x7d1480"]
    BB34["Block 34\n0x7d1484\n0x7d1494"]
    BB35["Block 35\n0x7d1498\n0x7d14c4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB13
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB35
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB34
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB31
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB32
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB29
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB29
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"fallthrough"| BB32
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB21
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB20
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB19
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7d0fb0 | 0x7d102c | 0 | 2 |
| 1 | 0x7d102c | 0x7d102c | 1 | 1 |
| 2 | 0x7d1030 | 0x7d103c | 2 | 2 |
| 3 | 0x7d103c | 0x7d103c | 1 | 1 |
| 4 | 0x7d1040 | 0x7d1054 | 2 | 2 |
| 5 | 0x7d1054 | 0x7d1054 | 1 | 1 |
| 6 | 0x7d1054 | 0x7d1068 | 2 | 2 |
| 7 | 0x7d1068 | 0x7d1068 | 1 | 1 |
| 8 | 0x7d1068 | 0x7d106c | 2 | 2 |
| 9 | 0x7d1070 | 0x7d1074 | 1 | 2 |
| 10 | 0x7d1074 | 0x7d1074 | 1 | 1 |
| 11 | 0x7d1074 | 0x7d107c | 2 | 2 |
| 12 | 0x7d107c | 0x7d107c | 1 | 1 |
| 13 | 0x7d1080 | 0x7d10a8 | 3 | 2 |
| 14 | 0x7d10a8 | 0x7d10a8 | 1 | 1 |
| 15 | 0x7d10ac | 0x7d10b0 | 2 | 2 |
| 16 | 0x7d10b4 | 0x7d11b0 | 1 | 1 |
| 17 | 0x7d11b4 | 0x7d11b4 | 2 | 2 |
| 18 | 0x7d11b8 | 0x7d11d0 | 1 | 1 |
| 19 | 0x7d11d4 | 0x7d11e8 | 2 | 1 |
| 20 | 0x7d11ec | 0x7d11f0 | 2 | 1 |
| 21 | 0x7d11f4 | 0x7d11f8 | 2 | 2 |
| 22 | 0x7d1210 | 0x7d1214 | 1 | 2 |
| 23 | 0x7d1218 | 0x7d1320 | 1 | 2 |
| 24 | 0x7d1324 | 0x7d1380 | 1 | 1 |
| 25 | 0x7d1384 | 0x7d13d8 | 2 | 2 |
| 26 | 0x7d13dc | 0x7d13e0 | 1 | 2 |
| 27 | 0x7d13f8 | 0x7d1448 | 1 | 1 |
| 28 | 0x7d13e4 | 0x7d13e4 | 1 | 2 |
| 29 | 0x7d144c | 0x7d144c | 3 | 1 |
| 30 | 0x7d1450 | 0x7d1464 | 2 | 1 |
| 31 | 0x7d11fc | 0x7d1208 | 1 | 2 |
| 32 | 0x7d1468 | 0x7d1470 | 3 | 2 |
| 33 | 0x7d1474 | 0x7d1480 | 1 | 2 |
| 34 | 0x7d1484 | 0x7d1494 | 2 | 2 |
| 35 | 0x7d1498 | 0x7d14c4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 25 | **Edges:** 37

```mermaid
flowchart TD
    BB0["Block 0\n0x7d0fb0\n0x7d106f"]
    BB1["Block 1\n0x7d1070\n0x7d107f"]
    BB2["Block 2\n0x7d1080\n0x7d10b3"]
    BB3["Block 3\n0x7d10b4\n0x7d11b3"]
    BB4["Block 4\n0x7d11b4\n0x7d11b7"]
    BB5["Block 5\n0x7d11b8\n0x7d11d3"]
    BB6["Block 6\n0x7d11d4\n0x7d11eb"]
    BB7["Block 7\n0x7d11ec\n0x7d11f3"]
    BB8["Block 8\n0x7d11f4\n0x7d11fb"]
    BB9["Block 9\n0x7d11fc\n0x7d120b"]
    BB10["Block 10\n0x7d120c\n0x7d120f"]
    BB11["Block 11\n0x7d1210\n0x7d1217"]
    BB12["Block 12\n0x7d1218\n0x7d1323"]
    BB13["Block 13\n0x7d1324\n0x7d1383"]
    BB14["Block 14\n0x7d1384\n0x7d13db"]
    BB15["Block 15\n0x7d13dc\n0x7d13e3"]
    BB16["Block 16\n0x7d13e4\n0x7d13e7"]
    BB17["Block 17\n0x7d13e8\n0x7d13f7"]
    BB18["Block 18\n0x7d13f8\n0x7d144b"]
    BB19["Block 19\n0x7d144c\n0x7d144f"]
    BB20["Block 20\n0x7d1450\n0x7d1467"]
    BB21["Block 21\n0x7d1468\n0x7d1473"]
    BB22["Block 22\n0x7d1474\n0x7d1483"]
    BB23["Block 23\n0x7d1484\n0x7d1497"]
    BB24["Block 24\n0x7d1498\n0x7d14c7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB24
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB23
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB8
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB21
    BB11 -->|"CONDITIONAL JUMP"| BB21
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB17
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB18
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB20
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB19
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB7
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB6
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB4
    BB23 -->|"FALL THROUGH"| BB24
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7d0fb0 | 0x7d106f | 48 |
| 1 | 0x7d1070 | 0x7d107f | 4 |
| 2 | 0x7d1080 | 0x7d10b3 | 13 |
| 3 | 0x7d10b4 | 0x7d11b3 | 64 |
| 4 | 0x7d11b4 | 0x7d11b7 | 1 |
| 5 | 0x7d11b8 | 0x7d11d3 | 7 |
| 6 | 0x7d11d4 | 0x7d11eb | 6 |
| 7 | 0x7d11ec | 0x7d11f3 | 2 |
| 8 | 0x7d11f4 | 0x7d11fb | 2 |
| 9 | 0x7d11fc | 0x7d120b | 4 |
| 10 | 0x7d120c | 0x7d120f | 1 |
| 11 | 0x7d1210 | 0x7d1217 | 2 |
| 12 | 0x7d1218 | 0x7d1323 | 67 |
| 13 | 0x7d1324 | 0x7d1383 | 24 |
| 14 | 0x7d1384 | 0x7d13db | 22 |
| 15 | 0x7d13dc | 0x7d13e3 | 2 |
| 16 | 0x7d13e4 | 0x7d13e7 | 1 |
| 17 | 0x7d13e8 | 0x7d13f7 | 4 |
| 18 | 0x7d13f8 | 0x7d144b | 21 |
| 19 | 0x7d144c | 0x7d144f | 1 |
| 20 | 0x7d1450 | 0x7d1467 | 6 |
| 21 | 0x7d1468 | 0x7d1473 | 3 |
| 22 | 0x7d1474 | 0x7d1483 | 4 |
| 23 | 0x7d1484 | 0x7d1497 | 5 |
| 24 | 0x7d1498 | 0x7d14c7 | 12 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 8 | 9 |
| 11 | 12 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 21 | 22 |
| 22 | 23 |
| 23 | 24 |
| 23 | 25 |
| 25 | 26 |
| 26 | 27 |
| 26 | 28 |
| 25 | 29 |
| 25 | 30 |
| 21 | 31 |
| 21 | 32 |
| 32 | 33 |
| 17 | 34 |
| 15 | 35 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | TypeOfAccident | typedef UInt32 dword |
| parameter | UpVec | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | BaseCoors | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | InitialSpeed | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | SideVec | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | ExplodingForce | float |
| parameter | CollisionPoint | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | bExplosion | bool |
| parameter | bShattered | bool |
| parameter | bArgWindScreen | bool |
| parameter | NumberMultiplier | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31eda0, 8) |
| global_write | addr: (unique, 0x10000157, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x1000015f, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31aad0, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |

## Call Graph

```mermaid
flowchart LR
    GeneratePanesForWindow["GeneratePanesForWindow"]
    WindowRespondsToCollision_caller["WindowRespondsToCollision"]
    WindowRespondsToCollision_caller --> GeneratePanesForWindow
    CarWindscreenShatters_caller["CarWindscreenShatters"]
    CarWindscreenShatters_caller --> GeneratePanesForWindow
    BreakGlassPhysically_caller["BreakGlassPhysically"]
    BreakGlassPhysically_caller --> GeneratePanesForWindow
    FindGroundZFor3DCoord_callee["FindGroundZFor3DCoord"]
    GeneratePanesForWindow -->|"call"| FindGroundZFor3DCoord_callee
    CrossProduct_callee["CrossProduct"]
    GeneratePanesForWindow -->|"call"| CrossProduct_callee
    Normalise_callee["Normalise"]
    GeneratePanesForWindow -->|"call"| Normalise_callee
    rand_callee["rand"]
    GeneratePanesForWindow -->|"call"| rand_callee
    rand_callee["rand"]
    GeneratePanesForWindow -->|"call"| rand_callee
    Normalise_callee["Normalise"]
    GeneratePanesForWindow -->|"call"| Normalise_callee
    rand_callee["rand"]
    GeneratePanesForWindow -->|"call"| rand_callee
    rand_callee["rand"]
    GeneratePanesForWindow -->|"call"| rand_callee
    rand_callee["rand"]
    GeneratePanesForWindow -->|"call"| rand_callee
    None_callee[""]
    GeneratePanesForWindow -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `WindowRespondsToCollision` | `CGlass` | `0x7d14f4` |
| `CarWindscreenShatters` | `CGlass` | `0x7d1a00` |
| `BreakGlassPhysically` | `CGlass` | `0x7d2328` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindGroundZFor3DCoord` | `CWorld` | `0x31eda0` | `0x7d1094` | No | Yes | FindGroundZFor3DCoord |
| `CrossProduct` | `—` | `0x31aad0` | `0x7d1258` | No | Yes | CrossProduct |
| `Normalise` | `CVector` | `0x32b8a0` | `0x7d1268` | No | Yes | Normalise |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7d12e0` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7d12f0` | No | Yes | rand |
| `Normalise` | `CVector` | `0x32b8a0` | `0x7d1354` | No | Yes | Normalise |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7d1384` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7d13a0` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7d13b4` | No | Yes | rand |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x7d1420` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x886578` | — | — | INDIRECTION | No | Yes |
| `0x90a4f8` | — | — | DATA | No | Yes |
| `0x7d17dc` | CGlass::WindowRespondsToCollision | CGlass | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d1ecc` | CGlass::CarWindscreenShatters | CGlass | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d2764` | CGlass::BreakGlassPhysically | CGlass | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CGlass`

```mermaid
classDiagram
    class CGlass {
        undefined ?
        Update()
        Init()
        Render()
        CarWindscreenShatters()
        WasGlassHitByBullet()
    }
    note "No inheritance relations found"
```

