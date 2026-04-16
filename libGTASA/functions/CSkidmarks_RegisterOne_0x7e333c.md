# Function: `RegisterOne`

> **Qualified Name:** `CSkidmarks::RegisterOne`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7e333c` |
| **Signature** | `void RegisterOne(UInt32 ID, CVector * Coors, float CarFrontX, float CarFrontY, eSkidmarkType Type, bool * pBloody, float Width)` |
| **Return Type** | `void` |
| **Namespace** | `CSkidmarks` |
| **Class** | `CSkidmarks` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 248 |
| **Body Range** | `0x7e333c` .. `0x7e371b` |

## Function Metadata

**Comment:**

skidmarks.cpp:586
DWARF DIE: 12854ef
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7e333c
 * Qualified namespace: CSkidmarks
 * Class / struct (namespace): CSkidmarks
 * Signature: void RegisterOne(UInt32 ID, CVector * Coors, float CarFrontX, float CarFrontY, eSkidmarkType Type, bool * pBloody, float Width)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsSphereVisible @ 0x326280 | CCamera
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 * TYPE: float | float
 * TYPE: CVector * | CVector
 * TYPE: eSkidmarkType | eSkidmarkType
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: bool * | bool
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: ulong | ulong
 * TYPE: short | short
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: UInt8 * | UInt8
 * TYPE: long | long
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
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* skidmarks.cpp:586
   DWARF DIE: 12854ef
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CSkidmarks::RegisterOne
               (UInt32 ID,CVector *Coors,float CarFrontX,float CarFrontY,eSkidmarkType Type,
               bool *pBloody,float Width)

{
  ulong uVar1;
  eSkidmarkType eVar2;
  short sVar3;
  RwReal RVar4;
  RwReal RVar5;
  uint32 uVar6;
  bool bVar7;
  int iVar8;
  bool *pbVar9;
  long lVar10;
  UInt8 *pUVar11;
  uint uVar12;
  ulong uVar13;
  ulong uVar14;
  UInt32 UVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  CVector local_80;
  
                    /* Unresolved local var: int32 C@[???] */
  uVar6 = CTimer::m_snTimeInMilliseconds;
  lVar10 = -1;
  pbVar9 = &aSkidmarks[0].bUpdatedThisFrame;
  do {
    if ((pbVar9[-1] == true) && (*(UInt32 *)(pbVar9 + -0x17) == ID)) {
                    /* Begin: lexical_block_1
                       Unresolved local var: CActiveSkidmark * pSkidmark@[???] */
      if ((*(eSkidmarkType *)(pbVar9 + -7) == SKIDMARKTYPE_BLOODY) != *pBloody) {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
        pbVar9[-1] = true;
        *(uint32 *)(pbVar9 + -0xf) = uVar6 + 10000;
        *(uint32 *)(pbVar9 + -0xb) = uVar6 + 20000;
        return;
      }
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
      *pbVar9 = true;
      uVar6 = CTimer::m_snTimeInMilliseconds;
      if (CTimer::m_snTimeInMilliseconds - *(UInt32 *)(pbVar9 + -0x13) < 0x65) {
        sVar3 = *(short *)(pbVar9 + -3);
        *(RwReal *)(pbVar9 + (long)sVar3 * 0xc + -0x14f) = (Coors->super_RwV3d).z;
        *(undefined8 *)(pbVar9 + (long)sVar3 * 0xc + -0x157) = *(undefined8 *)&Coors->super_RwV3d;
        return;
      }
      *(uint32 *)(pbVar9 + -0x13) = CTimer::m_snTimeInMilliseconds;
      if (*(short *)(pbVar9 + -3) < 0xf) {
                    /* Begin: lexical_block_1_1 - Disjoint
                       Unresolved local var: float SideX@[???]
                       Unresolved local var: float SideY@[???]
                       Unresolved local var: float Length@[???]
                       Unresolved local var: float Dot@[???] */
        sVar3 = *(short *)(pbVar9 + -3) + 1;
        *(short *)(pbVar9 + -3) = sVar3;
        *(RwReal *)(pbVar9 + (long)sVar3 * 0xc + -0x14f) = (Coors->super_RwV3d).z;
        *(undefined8 *)(pbVar9 + (long)sVar3 * 0xc + -0x157) = *(undefined8 *)&Coors->super_RwV3d;
        lVar10 = (long)*(short *)(pbVar9 + -3);
        fVar18 = *(float *)(pbVar9 + lVar10 * 0xc + -0x153) -
                 *(float *)(pbVar9 + lVar10 * 0xc + -0x15f);
        fVar16 = *(float *)(pbVar9 + lVar10 * 0xc + -0x163) -
                 *(float *)(pbVar9 + lVar10 * 0xc + -0x157);
        fVar19 = SQRT(fVar16 * fVar16 + fVar18 * fVar18);
        if (fVar19 <= 0.0) {
          fVar18 = 1.0;
        }
        else {
          fVar18 = fVar18 / fVar19;
          fVar16 = fVar16 / fVar19;
        }
        fVar19 = SQRT(CarFrontY * CarFrontY + CarFrontX * CarFrontX);
        if (fVar19 <= 0.0) {
          fVar17 = 1.0;
        }
        else {
          fVar17 = CarFrontX / fVar19;
          CarFrontY = CarFrontY / fVar19;
        }
        fVar19 = ABS(fVar18 * fVar17 + CarFrontY * fVar16) + 1.0;
        *(float *)(pbVar9 + lVar10 * 4 + -0x97) = fVar18 * fVar19 * Width * 0.5;
        *(float *)(pbVar9 + (long)*(short *)(pbVar9 + -3) * 4 + -0x57) =
             fVar16 * fVar19 * Width * 0.5;
        if (*(short *)(pbVar9 + -3) == 1) {
          *(float *)(pbVar9 + -0x97) = *(float *)(pbVar9 + -0x93);
          *(float *)(pbVar9 + -0x57) = *(float *)(pbVar9 + -0x53);
          return;
        }
        if (*(short *)(pbVar9 + -3) < 9) {
          return;
        }
      }
      else {
        *(uint32 *)(pbVar9 + -0x13) = uVar6;
        pbVar9[-1] = true;
        *(uint32 *)(pbVar9 + -0xf) = uVar6 + 10000;
        *(uint32 *)(pbVar9 + -0xb) = uVar6 + 20000;
      }
      goto LAB_007e36f4;
    }
    lVar10 = lVar10 + 1;
    pbVar9 = pbVar9 + 0x158;
  } while (lVar10 < 0x1f);
  pUVar11 = &aSkidmarks[0].Status;
  uVar14 = 0;
  do {
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 C@[???] */
    if (*pUVar11 == '\0') goto LAB_007e34b4;
    uVar1 = uVar14 + 1;
    pUVar11 = pUVar11 + 0x158;
    bVar7 = (long)uVar14 < 0x1f;
    uVar14 = uVar1;
  } while (bVar7);
  uVar14 = 0;
  pbVar9 = &aSkidmarks[0].bUpdatedThisFrame;
  UVar15 = 0xffffffff;
  uVar13 = 0xffffffff;
  do {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: Int32 Test@[???]
                       Unresolved local var: Int32 BestTest@[???]
                       Unresolved local var: UInt32 BestTime@[???] */
    if ((*pbVar9 == false) && (*(uint *)(pbVar9 + -0x13) < UVar15)) {
                    /* Begin: lexical_block_0_0_0
                       Unresolved local var: float Radius@[???]
                       Unresolved local var: CVector Center@[???] */
      sVar3 = *(short *)(pbVar9 + -3);
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
      fVar16 = ((CActiveSkidmark *)(pbVar9 + -0x157))->aPoints[0].super_RwV3d.x;
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
      local_80.super_RwV3d.y =
           (*(float *)(pbVar9 + -0x153) + *(float *)(pbVar9 + (long)sVar3 * 0xc + -0x153)) * 0.5;
      local_80.super_RwV3d.x = (fVar16 + *(float *)(pbVar9 + (long)sVar3 * 0xc + -0x157)) * 0.5;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      fVar18 = *(float *)(pbVar9 + -0x153) - local_80.super_RwV3d.y;
      local_80.super_RwV3d.z =
           (*(float *)(pbVar9 + -0x14f) + *(float *)(pbVar9 + (long)sVar3 * 0xc + -0x14f)) * 0.5;
      fVar16 = fVar16 - local_80.super_RwV3d.x;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
      fVar19 = *(float *)(pbVar9 + -0x14f) - local_80.super_RwV3d.z;
      bVar7 = CCamera::IsSphereVisible
                        (&TheCamera,&local_80,
                         SQRT(fVar18 * fVar18 + fVar16 * fVar16 + fVar19 * fVar19));
      if (!bVar7) {
        UVar15 = *(UInt32 *)(pbVar9 + -0x13);
        uVar13 = uVar14 & 0xffffffff;
      }
    }
    uVar14 = uVar14 + 1;
    pbVar9 = pbVar9 + 0x158;
  } while (uVar14 != 0x20);
  uVar12 = (uint)uVar13;
  if ((int)uVar12 < 0) {
    uVar12 = (uint)uVar1;
  }
  uVar14 = (ulong)uVar12;
  if ((int)uVar12 < 0x20) {
LAB_007e34b4:
                    /* Begin: lexical_block_0_1
                       Unresolved local var: CActiveSkidmark * pSkidmark@[???] */
    iVar8 = (int)uVar14;
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    aSkidmarks[iVar8].Status = '\x01';
    aSkidmarks[iVar8].ID = ID;
    uVar6 = CTimer::m_snTimeInMilliseconds;
    aSkidmarks[iVar8].aPoints[0].super_RwV3d.z = (Coors->super_RwV3d).z;
    RVar4 = (Coors->super_RwV3d).x;
    RVar5 = (Coors->super_RwV3d).y;
    aSkidmarks[iVar8].SidesX[0] = 0.0;
    aSkidmarks[iVar8].SidesY[0] = 0.0;
    aSkidmarks[iVar8].bUpdatedThisFrame = true;
    aSkidmarks[iVar8].NumPoints = 0;
    aSkidmarks[iVar8].LastPointStoredTime = uVar6 - 1000;
    aSkidmarks[iVar8].aPoints[0].super_RwV3d.x = RVar4;
    aSkidmarks[iVar8].aPoints[0].super_RwV3d.y = RVar5;
    eVar2 = SKIDMARKTYPE_BLOODY;
    if (*pBloody == false) {
      eVar2 = Type;
    }
    aSkidmarks[iVar8].Type = eVar2;
  }
  else {
LAB_007e36f4:
    *pBloody = false;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7e333c` | **COPY** | `(unique, 0x100004d0, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1 | `0x7e3370` | **COPY** | `(register, 0x4048, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 2 | `0x7e3374` | **PTRSUB** | `(unique, 0x1000018b, 8)` | `(const, 0x0, 8), (const, 0xdf7918, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7e3374` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000018b, 8), (const, 0x157, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7e3378` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x7e3378` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 6 | `0x7e3378` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x7e3378` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x7e337c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4d400, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 9 | `0x7e3380` | **CBRANCH** | `` | `(ram, 0x7e3390, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x7e3384` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffe9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x7e3384` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x100004f4, 8)` | Load value from memory address |
| 12 | `0x7e3384` | **CAST** | `(unique, 0x100004f4, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 13 | `0x7e3388` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49100, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 14 | `0x7e338c` | **CBRANCH** | `` | `(ram, 0x7e3514, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x7e3390` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 16 | `0x7e3398` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x158, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x7e339c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (const, 0x1f, 8)` | Signed integer less-than (<) |
| 18 | `0x7e339c` | **CBRANCH** | `` | `(ram, 0x7e3378, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 19 | `0x7e33a0` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 20 | `0x7e33a4` | **PTRSUB** | `(unique, 0x10000173, 8)` | `(const, 0x0, 8), (const, 0xdf7918, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x7e33a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000173, 8), (const, 0x156, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x7e33a4` | **COPY** | `(unique, 0x100004e4, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 23 | `0x7e33a8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 24 | `0x7e33a8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x100004e4, 8), (unique, 0x100004ec, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x7e33a8` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x7e33ac` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 27 | `0x7e33ac` | **CBRANCH** | `` | `(ram, 0x7e34b4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 28 | `0x7e33b0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 29 | `0x7e33b8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x158, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x7e33c0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x100005ec, 8), (const, 0x1f, 8)` | Signed integer less-than (<) |
| 31 | `0x7e33c0` | **CBRANCH** | `` | `(ram, 0x7e33a8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 32 | `0x7e33c0` | **COPY** | `(unique, 0x100004ec, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 33 | `0x7e33c0` | **CAST** | `(unique, 0x100005ec, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 34 | `0x7e33d4` | **COPY** | `(register, 0x40d0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 35 | `0x7e33d8` | **PTRSUB** | `(unique, 0x10000193, 8)` | `(const, 0x0, 8), (const, 0xdf7918, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x7e33d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000193, 8), (const, 0x157, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x7e33dc` | **COPY** | `(register, 0x40e0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 38 | `0x7e33e8` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0xffffffff, 8)` | Direct copy/assignment of a value |
| 39 | `0x7e33ec` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x40d8, 8)` | Load value from memory address |
| 40 | `0x7e33ec` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x7e33ec` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x7e33ec` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x7e33ec` | **MULTIEQUAL** | `(register, 0x40e0, 4)` | `(register, 0x40e0, 4), (register, 0x40e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x7e33ec` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x7e33f0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 46 | `0x7e33f0` | **CBRANCH** | `` | `(ram, 0x7e348c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 47 | `0x7e33f4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40d8, 8), (const, 0xffffffffffffffed, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x7e33f4` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x100005f4, 8)` | Load value from memory address |
| 49 | `0x7e33f4` | **CAST** | `(unique, 0x100005f4, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 50 | `0x7e33f8` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x49100, 4), (register, 0x40e0, 4)` | Unsigned integer less-than (<) |
| 51 | `0x7e33fc` | **CBRANCH** | `` | `(ram, 0x7e348c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 52 | `0x7e3400` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40d8, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x7e3400` | **LOAD** | `(unique, 0x4c300, 2)` | `(const, 0x1b1, 4), (unique, 0x100005fc, 8)` | Load value from memory address |
| 54 | `0x7e3400` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c300, 2)` | Sign-extend integer to a larger bit-width |
| 55 | `0x7e3400` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c300, 2)` | Sign-extend integer to a larger bit-width |
| 56 | `0x7e3400` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c300, 2)` | Sign-extend integer to a larger bit-width |
| 57 | `0x7e3400` | **CAST** | `(unique, 0x100005fc, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 58 | `0x7e3404` | **PTRADD** | `(unique, 0x10000604, 8)` | `(register, 0x40d8, 8), (const, 0xfffffffffffffea9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x7e3404` | **CAST** | `(register, 0x4048, 8)` | `(unique, 0x10000604, 8)` | Type cast without changing bit representation |
| 60 | `0x7e3408` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000040f, 8)` | Load value from memory address |
| 61 | `0x7e3408` | **PTRSUB** | `(unique, 0x100003bd, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x7e3408` | **PTRSUB** | `(unique, 0x100003f7, 8)` | `(unique, 0x100003bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x7e3408` | **PTRSUB** | `(unique, 0x1000040f, 8)` | `(unique, 0x100003f7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x7e340c` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x40d8, 8), (const, 0xfffffffffffffead, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x7e3410` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000060c, 8)` | Load value from memory address |
| 66 | `0x7e3410` | **CAST** | `(unique, 0x1000060c, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 67 | `0x7e3414` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x40d8, 8), (const, 0xfffffffffffffeb1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x7e3418` | **INT_MULT** | `(unique, 0x100001db, 8)` | `(register, 0x4040, 8), (const, 0xc, 8)` | Integer multiplication |
| 69 | `0x7e3418` | **INT_MULT** | `(unique, 0x100001e3, 8)` | `(register, 0x4040, 8), (const, 0xc, 8)` | Integer multiplication |
| 70 | `0x7e3418` | **INT_MULT** | `(unique, 0x100001eb, 8)` | `(register, 0x4040, 8), (const, 0xc, 8)` | Integer multiplication |
| 71 | `0x7e341c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000614, 8)` | Load value from memory address |
| 72 | `0x7e341c` | **CAST** | `(unique, 0x10000614, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 73 | `0x7e3420` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x40d8, 8), (unique, 0x100001c3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x7e3420` | **INT_ADD** | `(unique, 0x100001c3, 8)` | `(unique, 0x100001db, 8), (const, 0xfffffffffffffea9, 8)` | Integer addition |
| 75 | `0x7e3424` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1000061c, 8)` | Load value from memory address |
| 76 | `0x7e3424` | **CAST** | `(unique, 0x1000061c, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 77 | `0x7e3428` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x40d8, 8), (unique, 0x100001cb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x7e3428` | **INT_ADD** | `(unique, 0x100001cb, 8)` | `(unique, 0x100001e3, 8), (const, 0xfffffffffffffead, 8)` | Integer addition |
| 79 | `0x7e342c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x10000624, 8)` | Load value from memory address |
| 80 | `0x7e342c` | **CAST** | `(unique, 0x10000624, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 81 | `0x7e3430` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x40d8, 8), (unique, 0x100001d3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x7e3430` | **INT_ADD** | `(unique, 0x100001d3, 8)` | `(unique, 0x100001eb, 8), (const, 0xfffffffffffffeb1, 8)` | Integer addition |
| 83 | `0x7e3434` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1000062c, 8)` | Load value from memory address |
| 84 | `0x7e3434` | **CAST** | `(unique, 0x1000062c, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 85 | `0x7e3438` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point addition |
| 86 | `0x7e343c` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point addition |
| 87 | `0x7e3440` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 88 | `0x7e3444` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point addition |
| 89 | `0x7e3448` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 90 | `0x7e344c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 91 | `0x7e3450` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 92 | `0x7e3454` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 93 | `0x7e3458` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 94 | `0x7e345c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 95 | `0x7e3460` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 96 | `0x7e3460` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 97 | `0x7e3464` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 98 | `0x7e3464` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 99 | `0x7e3468` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 100 | `0x7e346c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x7e347c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326280, 8), (unique, 0x100000f3, 8), (unique, 0x23700, 8), (r...` | Direct function call |
| 102 | `0x7e347c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(register, 0x5060, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x7e347c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(register, 0x5080, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x7e347c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(register, 0x50a0, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x7e347c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x7e347c` | **PTRSUB** | `(unique, 0x100000f3, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x7e3480` | **CBRANCH** | `` | `(ram, 0x7e348c, 1), (unique, 0x100000ec, 1)` | Conditional branch based on boolean condition |
| 108 | `0x7e3480` | **BOOL_NEGATE** | `(unique, 0x100000ec, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 109 | `0x7e3484` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40d8, 8), (const, 0xffffffffffffffed, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 110 | `0x7e3484` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x10000634, 8)` | Load value from memory address |
| 111 | `0x7e3484` | **CAST** | `(unique, 0x10000634, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 112 | `0x7e3488` | **INT_AND** | `(register, 0x40a8, 8)` | `(register, 0x40d0, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 113 | `0x7e348c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40d0, 8), (const, 0x1, 8)` | Integer addition |
| 114 | `0x7e348c` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x7e348c` | **MULTIEQUAL** | `(register, 0x40e0, 4)` | `(register, 0x40e0, 4), (register, 0x40e0, 4), (register, 0x40e0, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x7e348c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x7e3490` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x20, 8)` | Integer inequality comparison (!=) |
| 118 | `0x7e3494` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40d8, 8), (const, 0x158, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 119 | `0x7e3498` | **CBRANCH** | `` | `(ram, 0x7e33ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 120 | `0x7e34a4` | **INT_SLESS** | `(register, 0x107, 1)` | `(unique, 0x1000063c, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 121 | `0x7e34a4` | **SUBPIECE** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 122 | `0x7e34a4` | **CAST** | `(unique, 0x1000063c, 4)` | `(register, 0x40a8, 4)` | Type cast without changing bit representation |
| 123 | `0x7e34a8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 124 | `0x7e34a8` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 125 | `0x7e34a8` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x40a8, 4), (register, 0x40c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x7e34a8` | **SUBPIECE** | `(register, 0x40c8, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 127 | `0x7e34b0` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x10000640, 4), (const, 0x20, 4)` | Signed integer less-than (<) |
| 128 | `0x7e34b0` | **CBRANCH** | `` | `(ram, 0x7e36f4, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 129 | `0x7e34b0` | **CAST** | `(unique, 0x10000640, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 130 | `0x7e34b4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x7e34b4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x7e34b8` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 133 | `0x7e34b8` | **PTRSUB** | `(unique, 0x100000fb, 8)` | `(const, 0x0, 8), (const, 0xdf7918, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x7e34b8` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x100000fb, 8), (unique, 0x10000418, 8), (const, 0x158, 8)` | Pointer arithmetic with element-size scaling |
| 135 | `0x7e34b8` | **INT_SEXT** | `(unique, 0x10000418, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 136 | `0x7e34b8` | **INT_SEXT** | `(unique, 0x10000420, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 137 | `0x7e34b8` | **INT_SEXT** | `(unique, 0x10000428, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 138 | `0x7e34b8` | **INT_SEXT** | `(unique, 0x10000430, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 139 | `0x7e34b8` | **INT_SEXT** | `(unique, 0x10000438, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 140 | `0x7e34b8` | **INT_SEXT** | `(unique, 0x10000440, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 141 | `0x7e34b8` | **INT_SEXT** | `(unique, 0x10000448, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 142 | `0x7e34b8` | **INT_SEXT** | `(unique, 0x10000450, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 143 | `0x7e34b8` | **INT_SEXT** | `(unique, 0x10000458, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 144 | `0x7e34b8` | **INT_SEXT** | `(unique, 0x10000460, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 145 | `0x7e34c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 146 | `0x7e34c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x7e34c8` | **PTRSUB** | `(unique, 0x1000017b, 8)` | `(const, 0x0, 8), (const, 0xdf7918, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x7e34c8` | **PTRADD** | `(unique, 0x10000323, 8)` | `(unique, 0x1000017b, 8), (unique, 0x10000420, 8), (const, 0x158, 8)` | Pointer arithmetic with element-size scaling |
| 149 | `0x7e34c8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000323, 8), (const, 0x156, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x7e34cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 151 | `0x7e34cc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x7e34cc` | **PTRSUB** | `(unique, 0x10000133, 8)` | `(const, 0x0, 8), (const, 0xdf7918, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x7e34cc` | **PTRADD** | `(unique, 0x10000333, 8)` | `(unique, 0x10000133, 8), (unique, 0x10000428, 8), (const, 0x158, 8)` | Pointer arithmetic with element-size scaling |
| 154 | `0x7e34cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000333, 8), (const, 0x140, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x7e34cc` | **COPY** | `(unique, 0x100004d4, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 156 | `0x7e34d0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 157 | `0x7e34d0` | **PTRSUB** | `(unique, 0x10000213, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x7e34d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000213, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x7e34d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 160 | `0x7e34d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x7e34d8` | **PTRSUB** | `(unique, 0x10000103, 8)` | `(const, 0x0, 8), (const, 0xdf7918, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x7e34d8` | **PTRADD** | `(unique, 0x10000343, 8)` | `(unique, 0x10000103, 8), (unique, 0x10000430, 8), (const, 0x158, 8)` | Pointer arithmetic with element-size scaling |
| 163 | `0x7e34d8` | **PTRSUB** | `(unique, 0x1000034b, 8)` | `(unique, 0x10000343, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x7e34d8` | **PTRSUB** | `(unique, 0x100003cd, 8)` | `(unique, 0x1000034b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x7e34d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003cd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x7e34dc` | **PTRSUB** | `(unique, 0x10000468, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x7e34dc` | **PTRSUB** | `(unique, 0x10000470, 8)` | `(unique, 0x10000468, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x7e34dc` | **PTRSUB** | `(unique, 0x10000478, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x7e34dc` | **PTRSUB** | `(unique, 0x10000480, 8)` | `(unique, 0x10000478, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x7e34dc` | **LOAD** | `(unique, 0x10000488, 4)` | `(const, 0x1b1, 4), (unique, 0x10000470, 8)` | Load value from memory address |
| 171 | `0x7e34dc` | **LOAD** | `(unique, 0x1000048c, 4)` | `(const, 0x1b1, 4), (unique, 0x10000480, 8)` | Load value from memory address |
| 172 | `0x7e34e0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x100004d4, 4), (const, 0x3e8, 4)` | Integer subtraction |
| 173 | `0x7e34e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 174 | `0x7e34e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x7e34e4` | **PTRSUB** | `(unique, 0x10000113, 8)` | `(const, 0x0, 8), (const, 0xdf7918, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x7e34e4` | **PTRADD** | `(unique, 0x1000035b, 8)` | `(unique, 0x10000113, 8), (unique, 0x10000438, 8), (const, 0x158, 8)` | Pointer arithmetic with element-size scaling |
| 177 | `0x7e34e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000035b, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x7e34e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 179 | `0x7e34e8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x7e34e8` | **PTRSUB** | `(unique, 0x10000123, 8)` | `(const, 0x0, 8), (const, 0xdf7918, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x7e34e8` | **PTRADD** | `(unique, 0x1000036b, 8)` | `(unique, 0x10000123, 8), (unique, 0x10000440, 8), (const, 0x158, 8)` | Pointer arithmetic with element-size scaling |
| 182 | `0x7e34e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000036b, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x7e34ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 184 | `0x7e34ec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x7e34ec` | **PTRSUB** | `(unique, 0x1000019b, 8)` | `(const, 0x0, 8), (const, 0xdf7918, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x7e34ec` | **PTRADD** | `(unique, 0x1000037b, 8)` | `(unique, 0x1000019b, 8), (unique, 0x10000448, 8), (const, 0x158, 8)` | Pointer arithmetic with element-size scaling |
| 187 | `0x7e34ec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000037b, 8), (const, 0x157, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x7e34f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 189 | `0x7e34f0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x7e34f0` | **PTRSUB** | `(unique, 0x10000163, 8)` | `(const, 0x0, 8), (const, 0xdf7918, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x7e34f0` | **PTRADD** | `(unique, 0x1000038b, 8)` | `(unique, 0x10000163, 8), (unique, 0x10000450, 8), (const, 0x158, 8)` | Pointer arithmetic with element-size scaling |
| 192 | `0x7e34f0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000038b, 8), (const, 0x154, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x7e34f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 194 | `0x7e34f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x7e34f4` | **PTRSUB** | `(unique, 0x10000143, 8)` | `(const, 0x0, 8), (const, 0xdf7918, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x7e34f4` | **PTRADD** | `(unique, 0x1000039b, 8)` | `(unique, 0x10000143, 8), (unique, 0x10000458, 8), (const, 0x158, 8)` | Pointer arithmetic with element-size scaling |
| 197 | `0x7e34f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000039b, 8), (const, 0x144, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x7e34f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004a8, 8), (unique, 0x10000488, 4)` | Store value to memory address |
| 199 | `0x7e34f8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x7e34f8` | **PTRSUB** | `(unique, 0x10000490, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x7e34f8` | **PTRADD** | `(unique, 0x10000498, 8)` | `(unique, 0x10000490, 8), (const, 0x0, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 202 | `0x7e34f8` | **PTRSUB** | `(unique, 0x100004a0, 8)` | `(unique, 0x10000498, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x7e34f8` | **PTRSUB** | `(unique, 0x100004a8, 8)` | `(unique, 0x100004a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x7e34f8` | **PTRSUB** | `(unique, 0x100004b0, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x7e34f8` | **PTRADD** | `(unique, 0x100004b8, 8)` | `(unique, 0x100004b0, 8), (const, 0x0, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 206 | `0x7e34f8` | **PTRSUB** | `(unique, 0x100004c0, 8)` | `(unique, 0x100004b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x7e34f8` | **PTRSUB** | `(unique, 0x100004c8, 8)` | `(unique, 0x100004c0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x7e34f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004c8, 8), (unique, 0x1000048c, 4)` | Store value to memory address |
| 209 | `0x7e34fc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4018, 8)` | Load value from memory address |
| 210 | `0x7e3500` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 211 | `0x7e3504` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 212 | `0x7e3508` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 213 | `0x7e3508` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100004dc, 4), (unique, 0x100004e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x7e3508` | **COPY** | `(unique, 0x100004dc, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 215 | `0x7e3508` | **COPY** | `(unique, 0x100004e0, 4)` | `(register, 0x4010, 4)` | Direct copy/assignment of a value |
| 216 | `0x7e350c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4)` | Store value to memory address |
| 217 | `0x7e350c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x7e350c` | **PTRSUB** | `(unique, 0x10000153, 8)` | `(const, 0x0, 8), (const, 0xdf7918, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x7e350c` | **PTRADD** | `(unique, 0x100003ab, 8)` | `(unique, 0x10000153, 8), (unique, 0x10000460, 8), (const, 0x158, 8)` | Pointer arithmetic with element-size scaling |
| 220 | `0x7e350c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003ab, 8), (const, 0x150, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x7e3510` | **BRANCH** | `` | `(ram, 0x7e36f8, 1)` | Unconditional jump to target address |
| 222 | `0x7e3514` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffff9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 223 | `0x7e3514` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x100004fc, 8)` | Load value from memory address |
| 224 | `0x7e3514` | **CAST** | `(unique, 0x100004fc, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 225 | `0x7e3518` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4018, 8)` | Load value from memory address |
| 226 | `0x7e351c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49100, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 227 | `0x7e3524` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x108, 1), (unique, 0x4a100, 1)` | Integer inequality comparison (!=) |
| 228 | `0x7e3528` | **CBRANCH** | `` | `(ram, 0x7e35e4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 229 | `0x7e3534` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffed, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 230 | `0x7e3534` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x10000514, 8)` | Load value from memory address |
| 231 | `0x7e3534` | **CAST** | `(unique, 0x10000514, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 232 | `0x7e353c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x1, 1)` | Store value to memory address |
| 233 | `0x7e353c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x7e353c` | **COPY** | `(unique, 0x100004d8, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 235 | `0x7e3544` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(ram, 0xcdc558, 4), (unique, 0x49100, 4)` | Integer subtraction |
| 236 | `0x7e3548` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x79a00, 4), (const, 0x65, 4)` | Unsigned integer less-than (<) |
| 237 | `0x7e354c` | **CBRANCH** | `` | `(ram, 0x7e3614, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 238 | `0x7e3550` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 239 | `0x7e3550` | **LOAD** | `(unique, 0x4bd00, 2)` | `(const, 0x1b1, 4), (unique, 0x1000053c, 8)` | Load value from memory address |
| 240 | `0x7e3550` | **CAST** | `(unique, 0x1000053c, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 241 | `0x7e3554` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffed, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 242 | `0x7e3554` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000544, 8), (ram, 0xcdc558, 4)` | Store value to memory address |
| 243 | `0x7e3554` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x7e3554` | **CAST** | `(unique, 0x10000544, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 245 | `0x7e355c` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x4bd00, 2), (const, 0xf, 2)` | Signed integer less-than (<) |
| 246 | `0x7e355c` | **CBRANCH** | `` | `(ram, 0x7e363c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 247 | `0x7e3560` | **INT_ADD** | `(unique, 0x74f00, 2)` | `(unique, 0x4bd00, 2), (const, 0x1, 2)` | Integer addition |
| 248 | `0x7e3564` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 249 | `0x7e3564` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000564, 8), (unique, 0x74f00, 2)` | Store value to memory address |
| 250 | `0x7e3564` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x7e3564` | **CAST** | `(unique, 0x10000564, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 252 | `0x7e3568` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 253 | `0x7e3568` | **PTRSUB** | `(unique, 0x10000263, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x7e3568` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000263, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x7e3570` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x74f00, 2)` | Sign-extend integer to a larger bit-width |
| 256 | `0x7e3570` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x74f00, 2)` | Sign-extend integer to a larger bit-width |
| 257 | `0x7e3574` | **INT_MULT** | `(unique, 0x10000283, 8)` | `(register, 0x4048, 8), (const, 0xc, 8)` | Integer multiplication |
| 258 | `0x7e3574` | **INT_MULT** | `(unique, 0x1000028b, 8)` | `(register, 0x4048, 8), (const, 0xc, 8)` | Integer multiplication |
| 259 | `0x7e3578` | **PTRADD** | `(register, 0x4060, 8)` | `(register, 0x4040, 8), (unique, 0x10000273, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 260 | `0x7e3578` | **INT_ADD** | `(unique, 0x10000273, 8)` | `(unique, 0x10000283, 8), (const, 0xfffffffffffffeb1, 8)` | Integer addition |
| 261 | `0x7e357c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000056c, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 262 | `0x7e357c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x7e357c` | **CAST** | `(unique, 0x1000056c, 8)` | `(register, 0x4060, 8)` | Type cast without changing bit representation |
| 264 | `0x7e3580` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x10000574, 8)` | Load value from memory address |
| 265 | `0x7e3580` | **PTRSUB** | `(unique, 0x10000293, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x7e3580` | **CAST** | `(unique, 0x10000574, 8)` | `(unique, 0x10000293, 8)` | Type cast without changing bit representation |
| 267 | `0x7e3584` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4040, 8), (unique, 0x1000027b, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 268 | `0x7e3584` | **INT_ADD** | `(unique, 0x1000027b, 8)` | `(unique, 0x1000028b, 8), (const, 0xfffffffffffffea9, 8)` | Integer addition |
| 269 | `0x7e3588` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000057c, 8), (register, 0x4058, 8)` | Store value to memory address |
| 270 | `0x7e3588` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x7e3588` | **CAST** | `(unique, 0x1000057c, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 272 | `0x7e358c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 273 | `0x7e358c` | **LOAD** | `(unique, 0x4c300, 2)` | `(const, 0x1b1, 4), (unique, 0x10000584, 8)` | Load value from memory address |
| 274 | `0x7e358c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4c300, 2)` | Sign-extend integer to a larger bit-width |
| 275 | `0x7e358c` | **CAST** | `(unique, 0x10000584, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 276 | `0x7e3594` | **INT_MULT** | `(unique, 0x100002bb, 8)` | `(register, 0x4048, 8), (const, 0xc, 8)` | Integer multiplication |
| 277 | `0x7e3594` | **INT_MULT** | `(unique, 0x100002c3, 8)` | `(register, 0x4048, 8), (const, 0xc, 8)` | Integer multiplication |
| 278 | `0x7e3594` | **INT_MULT** | `(unique, 0x100002cb, 8)` | `(register, 0x4048, 8), (const, 0xc, 8)` | Integer multiplication |
| 279 | `0x7e3594` | **INT_MULT** | `(unique, 0x100002d3, 8)` | `(register, 0x4048, 8), (const, 0xc, 8)` | Integer multiplication |
| 280 | `0x7e3598` | **PTRADD** | `(register, 0x4058, 8)` | `(register, 0x4040, 8), (unique, 0x1000029b, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 281 | `0x7e3598` | **INT_ADD** | `(unique, 0x1000029b, 8)` | `(unique, 0x100002bb, 8), (const, 0xfffffffffffffead, 8)` | Integer addition |
| 282 | `0x7e359c` | **PTRADD** | `(register, 0x4060, 8)` | `(register, 0x4040, 8), (unique, 0x100002a3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 283 | `0x7e359c` | **INT_ADD** | `(unique, 0x100002a3, 8)` | `(unique, 0x100002c3, 8), (const, 0xfffffffffffffea1, 8)` | Integer addition |
| 284 | `0x7e35a0` | **PTRADD** | `(register, 0x4068, 8)` | `(register, 0x4040, 8), (unique, 0x100002ab, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 285 | `0x7e35a0` | **INT_ADD** | `(unique, 0x100002ab, 8)` | `(unique, 0x100002cb, 8), (const, 0xfffffffffffffea9, 8)` | Integer addition |
| 286 | `0x7e35a4` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x4040, 8), (unique, 0x100002b3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 287 | `0x7e35a4` | **INT_ADD** | `(unique, 0x100002b3, 8)` | `(unique, 0x100002d3, 8), (const, 0xfffffffffffffe9d, 8)` | Integer addition |
| 288 | `0x7e35a8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1000058c, 8)` | Load value from memory address |
| 289 | `0x7e35a8` | **CAST** | `(unique, 0x1000058c, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 290 | `0x7e35ac` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x10000594, 8)` | Load value from memory address |
| 291 | `0x7e35ac` | **CAST** | `(unique, 0x10000594, 8)` | `(register, 0x4060, 8)` | Type cast without changing bit representation |
| 292 | `0x7e35b0` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1000059c, 8)` | Load value from memory address |
| 293 | `0x7e35b0` | **CAST** | `(unique, 0x1000059c, 8)` | `(register, 0x4068, 8)` | Type cast without changing bit representation |
| 294 | `0x7e35b4` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x100005a4, 8)` | Load value from memory address |
| 295 | `0x7e35b4` | **CAST** | `(unique, 0x100005a4, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 296 | `0x7e35b8` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 297 | `0x7e35bc` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x50e0, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 298 | `0x7e35c0` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 299 | `0x7e35c4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 300 | `0x7e35c4` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 301 | `0x7e35c8` | **FLOAT_SQRT** | `(register, 0x50c0, 4)` | `(register, 0x5080, 4)` | Floating-point square root |
| 302 | `0x7e35d4` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x50c0, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 303 | `0x7e35d4` | **CBRANCH** | `` | `(ram, 0x7e3664, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 304 | `0x7e35d8` | **FLOAT_DIV** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50c0, 4)` | Floating-point division |
| 305 | `0x7e35dc` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x50c0, 4)` | Floating-point division |
| 306 | `0x7e35e0` | **BRANCH** | `` | `(ram, 0x7e3668, 1)` | Unconditional jump to target address |
| 307 | `0x7e35fc` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 308 | `0x7e35fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x2, 1)` | Store value to memory address |
| 309 | `0x7e35fc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x7e3600` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x100004d0, 4), (const, 0x2710, 4)` | Integer addition |
| 311 | `0x7e3604` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x100004d0, 4), (const, 0x4e20, 4)` | Integer addition |
| 312 | `0x7e3608` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffff1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 313 | `0x7e3608` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000504, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 314 | `0x7e3608` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x7e3608` | **CAST** | `(unique, 0x10000504, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 316 | `0x7e360c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffff5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 317 | `0x7e360c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000050c, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 318 | `0x7e360c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x7e360c` | **CAST** | `(unique, 0x1000050c, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 320 | `0x7e3614` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 321 | `0x7e3614` | **LOAD** | `(unique, 0x4c300, 2)` | `(const, 0x1b1, 4), (unique, 0x1000051c, 8)` | Load value from memory address |
| 322 | `0x7e3614` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4c300, 2)` | Sign-extend integer to a larger bit-width |
| 323 | `0x7e3614` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4c300, 2)` | Sign-extend integer to a larger bit-width |
| 324 | `0x7e3614` | **CAST** | `(unique, 0x1000051c, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 325 | `0x7e3618` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 326 | `0x7e3618` | **PTRSUB** | `(unique, 0x100002db, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x7e3618` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002db, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x7e3620` | **INT_MULT** | `(unique, 0x100002fb, 8)` | `(register, 0x4048, 8), (const, 0xc, 8)` | Integer multiplication |
| 329 | `0x7e3620` | **INT_MULT** | `(unique, 0x10000303, 8)` | `(register, 0x4048, 8), (const, 0xc, 8)` | Integer multiplication |
| 330 | `0x7e3624` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4040, 8), (unique, 0x100002eb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 331 | `0x7e3624` | **INT_ADD** | `(unique, 0x100002eb, 8)` | `(unique, 0x100002fb, 8), (const, 0xfffffffffffffeb1, 8)` | Integer addition |
| 332 | `0x7e3628` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000524, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 333 | `0x7e3628` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x7e3628` | **CAST** | `(unique, 0x10000524, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 335 | `0x7e362c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000052c, 8)` | Load value from memory address |
| 336 | `0x7e362c` | **PTRSUB** | `(unique, 0x1000030b, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 337 | `0x7e362c` | **CAST** | `(unique, 0x1000052c, 8)` | `(unique, 0x1000030b, 8)` | Type cast without changing bit representation |
| 338 | `0x7e3630` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x100002f3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 339 | `0x7e3630` | **INT_ADD** | `(unique, 0x100002f3, 8)` | `(unique, 0x10000303, 8), (const, 0xfffffffffffffea9, 8)` | Integer addition |
| 340 | `0x7e3634` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000534, 8), (register, 0x4048, 8)` | Store value to memory address |
| 341 | `0x7e3634` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x7e3634` | **CAST** | `(unique, 0x10000534, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 343 | `0x7e3648` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffed, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 344 | `0x7e3648` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000054c, 8), (unique, 0x100004d8, 4)` | Store value to memory address |
| 345 | `0x7e3648` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x7e3648` | **CAST** | `(unique, 0x1000054c, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 347 | `0x7e364c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 348 | `0x7e364c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x2, 1)` | Store value to memory address |
| 349 | `0x7e364c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x7e3650` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x100004d8, 4), (const, 0x2710, 4)` | Integer addition |
| 351 | `0x7e3654` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x100004d8, 4), (const, 0x4e20, 4)` | Integer addition |
| 352 | `0x7e3658` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffff1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 353 | `0x7e3658` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000554, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 354 | `0x7e3658` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x371, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x7e3658` | **CAST** | `(unique, 0x10000554, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 356 | `0x7e365c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffff5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 357 | `0x7e365c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000055c, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 358 | `0x7e365c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x7e365c` | **CAST** | `(unique, 0x1000055c, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 360 | `0x7e3660` | **BRANCH** | `` | `(ram, 0x7e36f4, 1)` | Unconditional jump to target address |
| 361 | `0x7e3664` | **COPY** | `(register, 0x50a0, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 362 | `0x7e3668` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 363 | `0x7e3668` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 364 | `0x7e3668` | **MULTIEQUAL** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 365 | `0x7e366c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 366 | `0x7e366c` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 367 | `0x7e3670` | **FLOAT_SQRT** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4)` | Floating-point square root |
| 368 | `0x7e3678` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x50c0, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 369 | `0x7e3678` | **CBRANCH** | `` | `(ram, 0x7e3688, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 370 | `0x7e367c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x50c0, 4)` | Floating-point division |
| 371 | `0x7e3680` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x50c0, 4)` | Floating-point division |
| 372 | `0x7e3684` | **BRANCH** | `` | `(ram, 0x7e368c, 1)` | Unconditional jump to target address |
| 373 | `0x7e3688` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 374 | `0x7e368c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x50a0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 375 | `0x7e368c` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 376 | `0x7e368c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 377 | `0x7e3690` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 378 | `0x7e3690` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 379 | `0x7e3694` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 380 | `0x7e3698` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 381 | `0x7e369c` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x50a0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 382 | `0x7e36a4` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 383 | `0x7e36a8` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 384 | `0x7e36ac` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Integer multiplication |
| 385 | `0x7e36b0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4040, 8), (unique, 0x10000313, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 386 | `0x7e36b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005ac, 8), (register, 0x5080, 4)` | Store value to memory address |
| 387 | `0x7e36b0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x7e36b0` | **INT_ADD** | `(unique, 0x10000313, 8)` | `(unique, 0x8800, 8), (const, 0xffffffffffffff69, 8)` | Integer addition |
| 389 | `0x7e36b0` | **CAST** | `(unique, 0x100005ac, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 390 | `0x7e36b4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 391 | `0x7e36b4` | **LOAD** | `(unique, 0x4c300, 2)` | `(const, 0x1b1, 4), (unique, 0x100005b4, 8)` | Load value from memory address |
| 392 | `0x7e36b4` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4c300, 2)` | Sign-extend integer to a larger bit-width |
| 393 | `0x7e36b4` | **CAST** | `(unique, 0x100005b4, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 394 | `0x7e36b8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 395 | `0x7e36bc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 396 | `0x7e36c0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 397 | `0x7e36c4` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Integer multiplication |
| 398 | `0x7e36c8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4040, 8), (unique, 0x1000031b, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 399 | `0x7e36c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005bc, 8), (register, 0x5000, 4)` | Store value to memory address |
| 400 | `0x7e36c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x7e36c8` | **INT_ADD** | `(unique, 0x1000031b, 8)` | `(unique, 0x8800, 8), (const, 0xffffffffffffffa9, 8)` | Integer addition |
| 402 | `0x7e36c8` | **CAST** | `(unique, 0x100005bc, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 403 | `0x7e36cc` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 404 | `0x7e36cc` | **LOAD** | `(unique, 0x4bd00, 2)` | `(const, 0x1b1, 4), (unique, 0x100005c4, 8)` | Load value from memory address |
| 405 | `0x7e36cc` | **CAST** | `(unique, 0x100005c4, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 406 | `0x7e36d0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bd00, 2), (const, 0x1, 2)` | Integer equality comparison (==) |
| 407 | `0x7e36d4` | **CBRANCH** | `` | `(ram, 0x7e36ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 408 | `0x7e36d8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffff6d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 409 | `0x7e36d8` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x100005cc, 8)` | Load value from memory address |
| 410 | `0x7e36d8` | **CAST** | `(unique, 0x100005cc, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 411 | `0x7e36dc` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffad, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 412 | `0x7e36dc` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x100005d4, 8)` | Load value from memory address |
| 413 | `0x7e36dc` | **CAST** | `(unique, 0x100005d4, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 414 | `0x7e36e0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffff69, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 415 | `0x7e36e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005dc, 8), (unique, 0x49100, 4)` | Store value to memory address |
| 416 | `0x7e36e0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x7e36e0` | **CAST** | `(unique, 0x100005dc, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 418 | `0x7e36e4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffa9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 419 | `0x7e36e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005e4, 8), (unique, 0x49100, 4)` | Store value to memory address |
| 420 | `0x7e36e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x7e36e4` | **CAST** | `(unique, 0x100005e4, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 422 | `0x7e36f0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x4bd00, 2), (const, 0x9, 2)` | Signed integer less-than (<) |
| 423 | `0x7e36f0` | **CBRANCH** | `` | `(ram, 0x7e36f8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 424 | `0x7e36f4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (const, 0x0, 1)` | Store value to memory address |
| 425 | `0x7e36f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x7e36f4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 427 | `0x7e36f8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 428 | `0x7e3718` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 429 | `0x7e3718` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 430 | `0x7e3718` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 431 | `0x7e3718` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 432 | `0x7e3718` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 433 | `0x7e3718` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 434 | `0x7e3718` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 435 | `0x7e3718` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 436 | `0x7e3718` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 437 | `0x7e3718` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| INT_SLESS | Signed integer less-than (<) |
| INT_LESS | Unsigned integer less-than (<) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_SQRT | Floating-point square root |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| INT_SUB | Integer subtraction |
| BRANCH | Unconditional jump to target address |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_DIV | Floating-point division |
| FLOAT_ABS | Floating-point absolute value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ID | (register, 0x4000, 4) | ? | — | 81 | 398 | 317 |
| CarFrontX | (register, 0x5000, 4) | ? | — | 701 | 724 | 23 |
| Coors | (register, 0x4008, 8) | ? | — | 2169 | 2266 | 97 |
| Type | (register, 0x4010, 4) | ? | — | 2283 | 2283 | 0 |
| CarFrontY | (register, 0x5020, 4) | ? | — | 740 | 1565 | 825 |
| CarFrontY | (register, 0x5020, 4) | ? | — | 729 | 1565 | 836 |
| CarFrontY | (register, 0x5020, 4) | ? | — | 696 | 1565 | 869 |
| RVar5 | (unique, 0x1000048c, 4) | ? | — | 2269 | 2278 | 9 |
| Width | (register, 0x5040, 4) | ? | — | 762 | 790 | 28 |
| RVar4 | (unique, 0x10000488, 4) | ? | — | 427 | 2268 | 1841 |
| pBloody | (register, 0x4018, 8) | ? | — | 429 | 510 | 81 |
| bVar7 | (unique, 0x2400, 1) | ? | — | 151 | 152 | 1 |
| bVar7 | (register, 0x4000, 1) | ? | — | 317 | 2085 | 1768 |
| uVar6 | (unique, 0x100004d0, 4) | ? | — | 921 | 2279 | 1358 |
| uVar6 | (unique, 0x100004d4, 4) | ? | — | 409 | 2280 | 1871 |
| uVar6 | (unique, 0x100004d8, 4) | ? | — | 861 | 2281 | 1420 |
| uVar1 | (unique, 0x23700, 8) | ? | — | 129 | 2285 | 2156 |
| sVar3 | (unique, 0x4c300, 2) | ? | — | 887 | 2203 | 1316 |
| sVar3 | (unique, 0x4c300, 2) | ? | — | 197 | 2164 | 1967 |
| sVar3 | (unique, 0x74f00, 2) | ? | — | 584 | 2186 | 1602 |
| eVar2 | (unique, 0x3b200, 4) | ? | — | 450 | 1103 | 653 |
| eVar2 | (unique, 0x100004dc, 4) | ? | — | 1103 | 2282 | 1179 |
| eVar2 | (unique, 0x100004e0, 4) | ? | — | 1103 | 2283 | 1180 |
| uVar13 | (register, 0x40a8, 8) | ? | — | 1427 | 1430 | 3 |
| uVar13 | (register, 0x40a8, 8) | ? | — | 1429 | 1430 | 1 |
| uVar13 | (register, 0x40a8, 8) | ? | — | 326 | 1429 | 1103 |
| uVar13 | (register, 0x40a8, 8) | ? | — | 177 | 1430 | 1253 |
| uVar12 | (unique, 0x3b200, 4) | ? | — | 372 | 2328 | 1956 |
| uVar12 | (register, 0x40a8, 4) | ? | — | 1100 | 2327 | 1227 |
| uVar12 | (register, 0x40c8, 4) | ? | — | 1100 | 1441 | 341 |
| UVar15 | (unique, 0x49100, 4) | ? | — | 324 | 1853 | 1529 |
| UVar15 | (register, 0x40e0, 4) | ? | — | 186 | 1853 | 1667 |
| UVar15 | (register, 0x40e0, 4) | ? | — | 1852 | 1855 | 3 |
| UVar15 | (register, 0x40e0, 4) | ? | — | 1852 | 1853 | 1 |
| uVar14 | (unique, 0x23700, 8) | ? | — | 330 | 1447 | 1117 |
| uVar14 | (unique, 0x100004e4, 8) | ? | — | 1310 | 2284 | 974 |
| uVar14 | (unique, 0x100004ec, 8) | ? | — | 1310 | 2285 | 975 |
| uVar14 | (register, 0x4040, 8) | ? | — | 1303 | 1306 | 3 |
| uVar14 | (register, 0x4040, 8) | ? | — | 129 | 2317 | 2188 |
| uVar14 | (register, 0x4040, 8) | ? | — | 372 | 1306 | 934 |
| uVar14 | (register, 0x40d0, 8) | ? | — | 326 | 1447 | 1121 |
| uVar14 | (register, 0x40d0, 8) | ? | — | 160 | 1447 | 1287 |
| pbVar9 | (unique, 0x23700, 8) | ? | — | 1311 | 2153 | 842 |
| pbVar9 | (unique, 0x23700, 8) | ? | — | 107 | 1311 | 1204 |
| pbVar9 | (unique, 0x23700, 8) | ? | — | 1451 | 2155 | 704 |
| pbVar9 | (unique, 0x23700, 8) | ? | — | 347 | 1451 | 1104 |
| pbVar9 | (register, 0x4040, 8) | ? | — | 59 | 1311 | 1252 |
| pbVar9 | (register, 0x40d8, 8) | ? | — | 179 | 1451 | 1272 |
| iVar8 | (register, 0x4040, 4) | ? | — | 1303 | 2263 | 960 |
| pUVar11 | (unique, 0x23700, 8) | ? | — | 1353 | 2154 | 801 |
| pUVar11 | (unique, 0x23700, 8) | ? | — | 146 | 1353 | 1207 |
| pUVar11 | (register, 0x4048, 8) | ? | — | 122 | 1353 | 1231 |
| lVar10 | (unique, 0x23700, 8) | ? | — | 90 | 1354 | 1264 |
| lVar10 | (register, 0x4048, 8) | ? | — | 90 | 1354 | 1264 |
| lVar10 | (register, 0x4048, 8) | ? | — | 51 | 1354 | 1303 |
| lVar10 | (register, 0x4048, 8) | ? | — | 611 | 2195 | 1584 |
| fVar17 | (register, 0x5000, 4) | ? | — | 735 | 1949 | 1214 |
| fVar17 | (register, 0x5000, 4) | ? | — | 724 | 1949 | 1225 |
| fVar17 | (register, 0x5000, 4) | ? | — | 1949 | 1950 | 1 |
| fVar16 | (register, 0x5000, 4) | ? | — | 278 | 293 | 15 |
| fVar16 | (register, 0x5000, 4) | ? | — | 201 | 278 | 77 |
| fVar16 | (register, 0x5060, 4) | ? | — | 740 | 1632 | 892 |
| fVar16 | (register, 0x5060, 4) | ? | — | 690 | 1632 | 942 |
| fVar16 | (register, 0x5060, 4) | ? | — | 647 | 1632 | 985 |
| fVar19 | (register, 0x5000, 4) | ? | — | 747 | 785 | 38 |
| fVar19 | (register, 0x5040, 4) | ? | — | 288 | 295 | 7 |
| fVar19 | (register, 0x50c0, 4) | ? | — | 659 | 690 | 31 |
| fVar19 | (register, 0x50c0, 4) | ? | — | 703 | 729 | 26 |
| fVar18 | (register, 0x5020, 4) | ? | — | 268 | 283 | 15 |
| fVar18 | (register, 0x50a0, 4) | ? | — | 735 | 1922 | 1187 |
| fVar18 | (register, 0x50a0, 4) | ? | — | 685 | 1922 | 1237 |
| fVar18 | (register, 0x50a0, 4) | ? | — | 1922 | 1923 | 1 |
| fVar18 | (register, 0x50a0, 4) | ? | — | 642 | 685 | 43 |
| local_80 | (register, 0x5060, 4) | ? | — | 263 | 1980 | 1717 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1980 | 1980 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ID | typedef UInt32 dword | 1 |
| CarFrontX | float | 1 |
| Coors | CVector * | 1 |
| Type | eSkidmarkType | 1 |
| CarFrontY | float | 3 |
| Width | float | 1 |
| pBloody | bool * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| CarFrontY | (register, 0x5020, 4) | 0x7e368c | FLOAT_MULT@0x7e3690 |
| eVar2 | (unique, 0x3b200, 4) | 0x7e3508 | STORE@0x7e350c |
| uVar13 | (register, 0x40a8, 8) | 0x7e348c | MULTIEQUAL@0x7e33ec, SUBPIECE@0x7e34a4 |
| uVar13 | (register, 0x40a8, 8) | 0x7e33ec | MULTIEQUAL@0x7e348c, MULTIEQUAL@0x7e348c, MULTIEQUAL@0x7e348c |
| uVar12 | (unique, 0x3b200, 4) | 0x7e34a8 | INT_ZEXT@0x7e34a8, CAST@0x7e34b0 |
| UVar15 | (register, 0x40e0, 4) | 0x7e33ec | INT_LESS@0x7e33f8, MULTIEQUAL@0x7e348c, MULTIEQUAL@0x7e348c, MULTIEQUAL@0x7e348c |
| UVar15 | (register, 0x40e0, 4) | 0x7e348c | MULTIEQUAL@0x7e33ec |
| uVar14 | (register, 0x4040, 8) | 0x7e34b4 | SUBPIECE@0x7e34b8 |
| uVar14 | (register, 0x4040, 8) | 0x7e33a8 | INT_ADD@0x7e33b0, CAST@0x7e33c0, MULTIEQUAL@0x7e34b4 |
| uVar14 | (register, 0x40d0, 8) | 0x7e33ec | INT_AND@0x7e3488, INT_ADD@0x7e348c |
| pbVar9 | (register, 0x4040, 8) | 0x7e3378 | PTRADD@0x7e3378, PTRADD@0x7e3384, PTRADD@0x7e3514, PTRADD@0x7e35fc, PTRADD@0x7e3608, PT... |
| pbVar9 | (register, 0x40d8, 8) | 0x7e33ec | LOAD@0x7e33ec, PTRADD@0x7e33f4, PTRADD@0x7e3400, PTRADD@0x7e3404, PTRADD@0x7e340c, PTRA... |
| pUVar11 | (register, 0x4048, 8) | 0x7e33a8 | LOAD@0x7e33a8, PTRADD@0x7e33b8 |
| lVar10 | (register, 0x4048, 8) | 0x7e3378 | INT_ADD@0x7e3390 |
| fVar17 | (register, 0x5000, 4) | 0x7e368c | FLOAT_MULT@0x7e368c |
| fVar16 | (register, 0x5060, 4) | 0x7e3668 | FLOAT_MULT@0x7e3690, FLOAT_MULT@0x7e36b8 |
| fVar18 | (register, 0x50a0, 4) | 0x7e3668 | FLOAT_MULT@0x7e368c, FLOAT_MULT@0x7e369c |

### SSA Def-Use Graph

Nodes: 75 | Edges: 253

## Decompiler AST

Nodes: 914 | Edges: 913

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7e333c | — |
| block_1 | BlockNode | B1 | 0x7e3378 | — |
| block_2 | BlockNode | B2 | 0x7e3384 | — |
| block_3 | BlockNode | B3 | 0x7e3514 | — |
| block_4 | BlockNode | B4 | 0x7e35e4 | — |
| block_5 | BlockNode | B5 | 0x7e352c | — |
| block_6 | BlockNode | B6 | 0x7e3614 | — |
| block_7 | BlockNode | B7 | 0x7e3550 | — |
| block_8 | BlockNode | B8 | 0x7e363c | — |
| block_9 | BlockNode | B9 | 0x7e3560 | — |
| block_10 | BlockNode | B10 | 0x7e3664 | — |
| block_11 | BlockNode | B11 | 0x7e35d8 | — |
| block_12 | BlockNode | B12 | 0x7e3668 | — |
| block_13 | BlockNode | B13 | 0x7e3688 | — |
| block_14 | BlockNode | B14 | 0x7e367c | — |
| block_15 | BlockNode | B15 | 0x7e368c | — |
| block_16 | BlockNode | B16 | 0x7e36d8 | — |
| block_17 | BlockNode | B17 | 0x7e36ec | — |
| block_18 | BlockNode | B18 | 0x7e36f8 | — |
| block_19 | BlockNode | B19 | 0x7e3390 | — |
| block_20 | BlockNode | B20 | 0x7e33a0 | — |
| block_21 | BlockNode | B21 | 0x7e33a8 | — |
| block_22 | BlockNode | B22 | 0x7e33b0 | — |
| block_23 | BlockNode | B23 | 0x7e33c4 | — |
| block_24 | BlockNode | B24 | 0x7e33ec | — |
| block_25 | BlockNode | B25 | 0x7e33f4 | — |
| block_26 | BlockNode | B26 | 0x7e3400 | — |
| block_27 | BlockNode | B27 | 0x7e3484 | — |
| block_28 | BlockNode | B28 | 0x7e348c | — |
| block_29 | BlockNode | B29 | 0x7e349c | — |
| block_30 | BlockNode | B30 | 0x7e34a8 | — |
| block_31 | BlockNode | B31 | 0x7e34a8 | — |
| block_32 | BlockNode | B32 | 0x7e36f4 | — |
| block_33 | BlockNode | B33 | 0x7e34b4 | — |
| block_34 | BlockNode | B34 | 0x7e3508 | — |
| block_35 | BlockNode | B35 | 0x7e3508 | — |
| block_36 | BlockNode | B36 | 0x7e36f8 | — |
| stmt_0 | StmtNode | assignment | 0x7e333c | 0 |
| expr_1 | ExprNode | (unique, 0x100004d0, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7e3370 | 1 |
| expr_3 | ExprNode | (register, 0x4048, 8) (const, 0xffffffffffffffff, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7e3374 | 2 |
| expr_5 | ExprNode | (unique, 0x1000018b, 8) (const, 0x0, 8), (const, 0xdf7918, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7e3374 | 3 |
| expr_7 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000018b, 8), (const, 0x157, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7e3378 | 4 |
| expr_9 | ExprNode | (unique, 0xcb00, 8) (register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (c... | — | — |
| stmt_10 | StmtNode | load | 0x7e3378 | 5 |
| expr_11 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7e3378 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7e3378 | 7 |
| expr_15 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7e337c | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (unique, 0x4d400, 1), (const, 0x1, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x7e3380 | 9 |
| expr_19 | ExprNode | None (ram, 0x7e3390, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x7e3384 | 10 |
| expr_21 | ExprNode | (unique, 0xcb00, 8) (register, 0x4040, 8), (const, 0xffffffffffffffe9, 8), (c... | — | — |
| stmt_22 | StmtNode | load | 0x7e3384 | 11 |
| expr_23 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0x100004f4, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7e3384 | 12 |
| expr_25 | ExprNode | (unique, 0x100004f4, 8) (unique, 0xcb00, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7e3388 | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (unique, 0x49100, 4), (register, 0x4000, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x7e338c | 14 |
| expr_29 | ExprNode | None (ram, 0x7e3514, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x7e3390 | 15 |
| expr_31 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7e3398 | 16 |
| expr_33 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x158, 8), (const, 0x1, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7e339c | 17 |
| expr_35 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (const, 0x1f, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x7e339c | 18 |
| expr_37 | ExprNode | None (ram, 0x7e3378, 1), (unique, 0x2400, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x7e33a0 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7e33a4 | 20 |
| expr_41 | ExprNode | (unique, 0x10000173, 8) (const, 0x0, 8), (const, 0xdf7918, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7e33a4 | 21 |
| expr_43 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000173, 8), (const, 0x156, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7e33a4 | 22 |
| expr_45 | ExprNode | (unique, 0x100004e4, 8) (register, 0x4040, 8) | — | — |
| stmt_46 | StmtNode | load | 0x7e33a8 | 23 |
| expr_47 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7e33a8 | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (unique, 0x100004e4, 8), (unique, 0x100004ec, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7e33a8 | 25 |
| expr_51 | ExprNode | (register, 0x4048, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7e33ac | 26 |
| expr_53 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_54 | StmtNode | branch | 0x7e33ac | 27 |
| expr_55 | ExprNode | None (ram, 0x7e34b4, 1), (unique, 0x31500, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x7e33b0 | 28 |
| expr_57 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7e33b8 | 29 |
| expr_59 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x158, 8), (const, 0x1, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7e33c0 | 30 |
| expr_61 | ExprNode | (unique, 0x2400, 1) (unique, 0x100005ec, 8), (const, 0x1f, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x7e33c0 | 31 |
| expr_63 | ExprNode | None (ram, 0x7e33a8, 1), (unique, 0x2400, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x7e33c0 | 32 |
| expr_65 | ExprNode | (unique, 0x100004ec, 8) (unique, 0x23700, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7e33c0 | 33 |
| expr_67 | ExprNode | (unique, 0x100005ec, 8) (register, 0x4040, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7e33d4 | 34 |
| expr_69 | ExprNode | (register, 0x40d0, 8) (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7e33d8 | 35 |
| expr_71 | ExprNode | (unique, 0x10000193, 8) (const, 0x0, 8), (const, 0xdf7918, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7e33d8 | 36 |
| expr_73 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000193, 8), (const, 0x157, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7e33dc | 37 |
| expr_75 | ExprNode | (register, 0x40e0, 4) (const, 0xffffffff, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7e33e8 | 38 |
| expr_77 | ExprNode | (register, 0x40a8, 8) (const, 0xffffffff, 8) | — | — |
| stmt_78 | StmtNode | load | 0x7e33ec | 39 |
| expr_79 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x40d8, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7e33ec | 40 |
| expr_81 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (register, 0x40a8, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7e33ec | 41 |
| expr_83 | ExprNode | (register, 0x40d0, 8) (register, 0x40d0, 8), (unique, 0x23700, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7e33ec | 42 |
| expr_85 | ExprNode | (register, 0x40d8, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7e33ec | 43 |
| expr_87 | ExprNode | (register, 0x40e0, 4) (register, 0x40e0, 4), (register, 0x40e0, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7e33ec | 44 |
| expr_89 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7e33f0 | 45 |
| expr_91 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_92 | StmtNode | branch | 0x7e33f0 | 46 |
| expr_93 | ExprNode | None (ram, 0x7e348c, 1), (unique, 0x31300, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x7e33f4 | 47 |
| expr_95 | ExprNode | (unique, 0xcb00, 8) (register, 0x40d8, 8), (const, 0xffffffffffffffed, 8), (c... | — | — |
| stmt_96 | StmtNode | load | 0x7e33f4 | 48 |
| expr_97 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0x100005f4, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x7e33f4 | 49 |
| expr_99 | ExprNode | (unique, 0x100005f4, 8) (unique, 0xcb00, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x7e33f8 | 50 |
| expr_101 | ExprNode | (register, 0x105, 1) (unique, 0x49100, 4), (register, 0x40e0, 4) | — | — |
| stmt_102 | StmtNode | branch | 0x7e33fc | 51 |
| expr_103 | ExprNode | None (ram, 0x7e348c, 1), (register, 0x105, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x7e3400 | 52 |
| expr_105 | ExprNode | (unique, 0xcb00, 8) (register, 0x40d8, 8), (const, 0xfffffffffffffffd, 8), (c... | — | — |
| stmt_106 | StmtNode | load | 0x7e3400 | 53 |
| expr_107 | ExprNode | (unique, 0x4c300, 2) (const, 0x1b1, 4), (unique, 0x100005fc, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x7e3400 | 54 |
| expr_109 | ExprNode | (register, 0x4040, 8) (unique, 0x4c300, 2) | — | — |
| stmt_110 | StmtNode | assignment | 0x7e3400 | 55 |
| expr_111 | ExprNode | (register, 0x4040, 8) (unique, 0x4c300, 2) | — | — |
| stmt_112 | StmtNode | assignment | 0x7e3400 | 56 |
| expr_113 | ExprNode | (register, 0x4040, 8) (unique, 0x4c300, 2) | — | — |
| stmt_114 | StmtNode | assignment | 0x7e3400 | 57 |
| expr_115 | ExprNode | (unique, 0x100005fc, 8) (unique, 0xcb00, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x7e3404 | 58 |
| expr_117 | ExprNode | (unique, 0x10000604, 8) (register, 0x40d8, 8), (const, 0xfffffffffffffea9, 8)... | — | — |
| stmt_118 | StmtNode | assignment | 0x7e3404 | 59 |
| expr_119 | ExprNode | (register, 0x4048, 8) (unique, 0x10000604, 8) | — | — |
| stmt_120 | StmtNode | load | 0x7e3408 | 60 |
| expr_121 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000040f, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x7e3408 | 61 |
| expr_123 | ExprNode | (unique, 0x100003bd, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x7e3408 | 62 |
| expr_125 | ExprNode | (unique, 0x100003f7, 8) (unique, 0x100003bd, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x7e3408 | 63 |
| expr_127 | ExprNode | (unique, 0x1000040f, 8) (unique, 0x100003f7, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x7e340c | 64 |
| expr_129 | ExprNode | (register, 0x4048, 8) (register, 0x40d8, 8), (const, 0xfffffffffffffead, 8), ... | — | — |
| stmt_130 | StmtNode | load | 0x7e3410 | 65 |
| expr_131 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000060c, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x7e3410 | 66 |
| expr_133 | ExprNode | (unique, 0x1000060c, 8) (register, 0x4048, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x7e3414 | 67 |
| expr_135 | ExprNode | (register, 0x4048, 8) (register, 0x40d8, 8), (const, 0xfffffffffffffeb1, 8), ... | — | — |
| stmt_136 | StmtNode | assignment | 0x7e3418 | 68 |
| expr_137 | ExprNode | (unique, 0x100001db, 8) (register, 0x4040, 8), (const, 0xc, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x7e3418 | 69 |
| expr_139 | ExprNode | (unique, 0x100001e3, 8) (register, 0x4040, 8), (const, 0xc, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x7e3418 | 70 |
| expr_141 | ExprNode | (unique, 0x100001eb, 8) (register, 0x4040, 8), (const, 0xc, 8) | — | — |
| stmt_142 | StmtNode | load | 0x7e341c | 71 |
| expr_143 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000614, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x7e341c | 72 |
| expr_145 | ExprNode | (unique, 0x10000614, 8) (register, 0x4048, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x7e3420 | 73 |
| expr_147 | ExprNode | (register, 0x4048, 8) (register, 0x40d8, 8), (unique, 0x100001c3, 8), (const,... | — | — |
| stmt_148 | StmtNode | assignment | 0x7e3420 | 74 |
| expr_149 | ExprNode | (unique, 0x100001c3, 8) (unique, 0x100001db, 8), (const, 0xfffffffffffffea9, 8) | — | — |
| stmt_150 | StmtNode | load | 0x7e3424 | 75 |
| expr_151 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1000061c, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x7e3424 | 76 |
| expr_153 | ExprNode | (unique, 0x1000061c, 8) (register, 0x4048, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x7e3428 | 77 |
| expr_155 | ExprNode | (register, 0x4048, 8) (register, 0x40d8, 8), (unique, 0x100001cb, 8), (const,... | — | — |
| stmt_156 | StmtNode | assignment | 0x7e3428 | 78 |
| expr_157 | ExprNode | (unique, 0x100001cb, 8) (unique, 0x100001e3, 8), (const, 0xfffffffffffffead, 8) | — | — |
| stmt_158 | StmtNode | load | 0x7e342c | 79 |
| expr_159 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x10000624, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x7e342c | 80 |
| expr_161 | ExprNode | (unique, 0x10000624, 8) (register, 0x4048, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x7e3430 | 81 |
| expr_163 | ExprNode | (register, 0x4040, 8) (register, 0x40d8, 8), (unique, 0x100001d3, 8), (const,... | — | — |
| stmt_164 | StmtNode | assignment | 0x7e3430 | 82 |
| expr_165 | ExprNode | (unique, 0x100001d3, 8) (unique, 0x100001eb, 8), (const, 0xfffffffffffffeb1, 8) | — | — |
| stmt_166 | StmtNode | load | 0x7e3434 | 83 |
| expr_167 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x1000062c, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x7e3434 | 84 |
| expr_169 | ExprNode | (unique, 0x1000062c, 8) (register, 0x4040, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x7e3438 | 85 |
| expr_171 | ExprNode | (register, 0x5060, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x7e343c | 86 |
| expr_173 | ExprNode | (register, 0x5080, 4) (register, 0x5020, 4), (register, 0x5080, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x7e3440 | 87 |
| expr_175 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (const, 0x3f000000, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x7e3444 | 88 |
| expr_177 | ExprNode | (register, 0x50a0, 4) (register, 0x5040, 4), (register, 0x50a0, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x7e3448 | 89 |
| expr_179 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (const, 0x3f000000, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x7e344c | 90 |
| expr_181 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5080, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x7e3450 | 91 |
| expr_183 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (const, 0x3f000000, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x7e3454 | 92 |
| expr_185 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x7e3458 | 93 |
| expr_187 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x7e345c | 94 |
| expr_189 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x50a0, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x7e3460 | 95 |
| expr_191 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x7e3460 | 96 |
| expr_193 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x7e3464 | 97 |
| expr_195 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x7e3464 | 98 |
| expr_197 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x7e3468 | 99 |
| expr_199 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x7e346c | 100 |
| expr_201 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_202 | StmtNode | call | 0x7e347c | 101 |
| expr_203 | ExprNode | (register, 0x4000, 1) (ram, 0x326280, 8), (unique, 0x100000f3, 8), (unique, 0... | — | — |
| stmt_204 | StmtNode | assignment | 0x7e347c | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffff80, 4) (register, 0x5060, 4), (const, 0x13d, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x7e347c | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffff84, 4) (register, 0x5080, 4), (const, 0x13d, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x7e347c | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffff88, 4) (register, 0x50a0, 4), (const, 0x13d, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x7e347c | 105 |
| expr_211 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x13d, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x7e347c | 106 |
| expr_213 | ExprNode | (unique, 0x100000f3, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_214 | StmtNode | branch | 0x7e3480 | 107 |
| expr_215 | ExprNode | None (ram, 0x7e348c, 1), (unique, 0x100000ec, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x7e3480 | 108 |
| expr_217 | ExprNode | (unique, 0x100000ec, 1) (register, 0x4000, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x7e3484 | 109 |
| expr_219 | ExprNode | (unique, 0xcb00, 8) (register, 0x40d8, 8), (const, 0xffffffffffffffed, 8), (c... | — | — |
| stmt_220 | StmtNode | load | 0x7e3484 | 110 |
| expr_221 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0x10000634, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x7e3484 | 111 |
| expr_223 | ExprNode | (unique, 0x10000634, 8) (unique, 0xcb00, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x7e3488 | 112 |
| expr_225 | ExprNode | (register, 0x40a8, 8) (register, 0x40d0, 8), (const, 0xffffffff, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x7e348c | 113 |
| expr_227 | ExprNode | (unique, 0x23700, 8) (register, 0x40d0, 8), (const, 0x1, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x7e348c | 114 |
| expr_229 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (register, 0x40a8, 8), (register... | — | — |
| stmt_230 | StmtNode | assignment | 0x7e348c | 115 |
| expr_231 | ExprNode | (register, 0x40e0, 4) (register, 0x40e0, 4), (register, 0x40e0, 4), (register... | — | — |
| stmt_232 | StmtNode | assignment | 0x7e348c | 116 |
| expr_233 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_234 | StmtNode | assignment | 0x7e3490 | 117 |
| expr_235 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x20, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x7e3494 | 118 |
| expr_237 | ExprNode | (unique, 0x23700, 8) (register, 0x40d8, 8), (const, 0x158, 8), (const, 0x1, 8) | — | — |
| stmt_238 | StmtNode | branch | 0x7e3498 | 119 |
| expr_239 | ExprNode | None (ram, 0x7e33ec, 1), (register, 0x108, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x7e34a4 | 120 |
| expr_241 | ExprNode | (register, 0x107, 1) (unique, 0x1000063c, 4), (const, 0x0, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x7e34a4 | 121 |
| expr_243 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 8), (const, 0x0, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x7e34a4 | 122 |
| expr_245 | ExprNode | (unique, 0x1000063c, 4) (register, 0x40a8, 4) | — | — |
| stmt_246 | StmtNode | branch | 0x7e34a8 | 123 |
| expr_247 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x7e34a8 | 124 |
| expr_249 | ExprNode | (register, 0x4040, 8) (unique, 0x3b200, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x7e34a8 | 125 |
| expr_251 | ExprNode | (unique, 0x3b200, 4) (register, 0x40a8, 4), (register, 0x40c8, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x7e34a8 | 126 |
| expr_253 | ExprNode | (register, 0x40c8, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x7e34b0 | 127 |
| expr_255 | ExprNode | (unique, 0x2200, 1) (unique, 0x10000640, 4), (const, 0x20, 4) | — | — |
| stmt_256 | StmtNode | branch | 0x7e34b0 | 128 |
| expr_257 | ExprNode | None (ram, 0x7e36f4, 1), (unique, 0x2200, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x7e34b0 | 129 |
| expr_259 | ExprNode | (unique, 0x10000640, 4) (unique, 0x3b200, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x7e34b4 | 130 |
| expr_261 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x7e34b4 | 131 |
| expr_263 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x7e34b8 | 132 |
| expr_265 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x7e34b8 | 133 |
| expr_267 | ExprNode | (unique, 0x100000fb, 8) (const, 0x0, 8), (const, 0xdf7918, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x7e34b8 | 134 |
| expr_269 | ExprNode | (register, 0x4040, 8) (unique, 0x100000fb, 8), (unique, 0x10000418, 8), (cons... | — | — |
| stmt_270 | StmtNode | assignment | 0x7e34b8 | 135 |
| expr_271 | ExprNode | (unique, 0x10000418, 8) (register, 0x4040, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x7e34b8 | 136 |
| expr_273 | ExprNode | (unique, 0x10000420, 8) (register, 0x4040, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x7e34b8 | 137 |
| expr_275 | ExprNode | (unique, 0x10000428, 8) (register, 0x4040, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x7e34b8 | 138 |
| expr_277 | ExprNode | (unique, 0x10000430, 8) (register, 0x4040, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x7e34b8 | 139 |
| expr_279 | ExprNode | (unique, 0x10000438, 8) (register, 0x4040, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x7e34b8 | 140 |
| expr_281 | ExprNode | (unique, 0x10000440, 8) (register, 0x4040, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x7e34b8 | 141 |
| expr_283 | ExprNode | (unique, 0x10000448, 8) (register, 0x4040, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x7e34b8 | 142 |
| expr_285 | ExprNode | (unique, 0x10000450, 8) (register, 0x4040, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x7e34b8 | 143 |
| expr_287 | ExprNode | (unique, 0x10000458, 8) (register, 0x4040, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x7e34b8 | 144 |
| expr_289 | ExprNode | (unique, 0x10000460, 8) (register, 0x4040, 4) | — | — |
| stmt_290 | StmtNode | store | 0x7e34c8 | 145 |
| expr_291 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x7e34c8 | 146 |
| expr_293 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x18c, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x7e34c8 | 147 |
| expr_295 | ExprNode | (unique, 0x1000017b, 8) (const, 0x0, 8), (const, 0xdf7918, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x7e34c8 | 148 |
| expr_297 | ExprNode | (unique, 0x10000323, 8) (unique, 0x1000017b, 8), (unique, 0x10000420, 8), (co... | — | — |
| stmt_298 | StmtNode | assignment | 0x7e34c8 | 149 |
| expr_299 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000323, 8), (const, 0x156, 8) | — | — |
| stmt_300 | StmtNode | store | 0x7e34cc | 150 |
| expr_301 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x7e34cc | 151 |
| expr_303 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x18e, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x7e34cc | 152 |
| expr_305 | ExprNode | (unique, 0x10000133, 8) (const, 0x0, 8), (const, 0xdf7918, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x7e34cc | 153 |
| expr_307 | ExprNode | (unique, 0x10000333, 8) (unique, 0x10000133, 8), (unique, 0x10000428, 8), (co... | — | — |
| stmt_308 | StmtNode | assignment | 0x7e34cc | 154 |
| expr_309 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000333, 8), (const, 0x140, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x7e34cc | 155 |
| expr_311 | ExprNode | (unique, 0x100004d4, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_312 | StmtNode | load | 0x7e34d0 | 156 |
| expr_313 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x7e34d0 | 157 |
| expr_315 | ExprNode | (unique, 0x10000213, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x7e34d0 | 158 |
| expr_317 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000213, 8), (const, 0x8, 8) | — | — |
| stmt_318 | StmtNode | store | 0x7e34d8 | 159 |
| expr_319 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x7e34d8 | 160 |
| expr_321 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x196, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x7e34d8 | 161 |
| expr_323 | ExprNode | (unique, 0x10000103, 8) (const, 0x0, 8), (const, 0xdf7918, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x7e34d8 | 162 |
| expr_325 | ExprNode | (unique, 0x10000343, 8) (unique, 0x10000103, 8), (unique, 0x10000430, 8), (co... | — | — |
| stmt_326 | StmtNode | assignment | 0x7e34d8 | 163 |
| expr_327 | ExprNode | (unique, 0x1000034b, 8) (unique, 0x10000343, 8), (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x7e34d8 | 164 |
| expr_329 | ExprNode | (unique, 0x100003cd, 8) (unique, 0x1000034b, 8), (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x7e34d8 | 165 |
| expr_331 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003cd, 8), (const, 0x8, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x7e34dc | 166 |
| expr_333 | ExprNode | (unique, 0x10000468, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x7e34dc | 167 |
| expr_335 | ExprNode | (unique, 0x10000470, 8) (unique, 0x10000468, 8), (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x7e34dc | 168 |
| expr_337 | ExprNode | (unique, 0x10000478, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x7e34dc | 169 |
| expr_339 | ExprNode | (unique, 0x10000480, 8) (unique, 0x10000478, 8), (const, 0x4, 8) | — | — |
| stmt_340 | StmtNode | load | 0x7e34dc | 170 |
| expr_341 | ExprNode | (unique, 0x10000488, 4) (const, 0x1b1, 4), (unique, 0x10000470, 8) | — | — |
| stmt_342 | StmtNode | load | 0x7e34dc | 171 |
| expr_343 | ExprNode | (unique, 0x1000048c, 4) (const, 0x1b1, 4), (unique, 0x10000480, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x7e34e0 | 172 |
| expr_345 | ExprNode | (unique, 0x78c00, 4) (unique, 0x100004d4, 4), (const, 0x3e8, 4) | — | — |
| stmt_346 | StmtNode | store | 0x7e34e4 | 173 |
| expr_347 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x7e34e4 | 174 |
| expr_349 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x19d, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x7e34e4 | 175 |
| expr_351 | ExprNode | (unique, 0x10000113, 8) (const, 0x0, 8), (const, 0xdf7918, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x7e34e4 | 176 |
| expr_353 | ExprNode | (unique, 0x1000035b, 8) (unique, 0x10000113, 8), (unique, 0x10000438, 8), (co... | — | — |
| stmt_354 | StmtNode | assignment | 0x7e34e4 | 177 |
| expr_355 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000035b, 8), (const, 0xc0, 8) | — | — |
| stmt_356 | StmtNode | store | 0x7e34e8 | 178 |
| expr_357 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x7e34e8 | 179 |
| expr_359 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1a0, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x7e34e8 | 180 |
| expr_361 | ExprNode | (unique, 0x10000123, 8) (const, 0x0, 8), (const, 0xdf7918, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x7e34e8 | 181 |
| expr_363 | ExprNode | (unique, 0x1000036b, 8) (unique, 0x10000123, 8), (unique, 0x10000440, 8), (co... | — | — |
| stmt_364 | StmtNode | assignment | 0x7e34e8 | 182 |
| expr_365 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000036b, 8), (const, 0x100, 8) | — | — |
| stmt_366 | StmtNode | store | 0x7e34ec | 183 |
| expr_367 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_368 | StmtNode | assignment | 0x7e34ec | 184 |
| expr_369 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1a3, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x7e34ec | 185 |
| expr_371 | ExprNode | (unique, 0x1000019b, 8) (const, 0x0, 8), (const, 0xdf7918, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x7e34ec | 186 |
| expr_373 | ExprNode | (unique, 0x1000037b, 8) (unique, 0x1000019b, 8), (unique, 0x10000448, 8), (co... | — | — |
| stmt_374 | StmtNode | assignment | 0x7e34ec | 187 |
| expr_375 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000037b, 8), (const, 0x157, 8) | — | — |
| stmt_376 | StmtNode | store | 0x7e34f0 | 188 |
| expr_377 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_378 | StmtNode | assignment | 0x7e34f0 | 189 |
| expr_379 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1a7, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x7e34f0 | 190 |
| expr_381 | ExprNode | (unique, 0x10000163, 8) (const, 0x0, 8), (const, 0xdf7918, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x7e34f0 | 191 |
| expr_383 | ExprNode | (unique, 0x1000038b, 8) (unique, 0x10000163, 8), (unique, 0x10000450, 8), (co... | — | — |
| stmt_384 | StmtNode | assignment | 0x7e34f0 | 192 |
| expr_385 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000038b, 8), (const, 0x154, 8) | — | — |
| stmt_386 | StmtNode | store | 0x7e34f4 | 193 |
| expr_387 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x7e34f4 | 194 |
| expr_389 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1a9, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x7e34f4 | 195 |
| expr_391 | ExprNode | (unique, 0x10000143, 8) (const, 0x0, 8), (const, 0xdf7918, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x7e34f4 | 196 |
| expr_393 | ExprNode | (unique, 0x1000039b, 8) (unique, 0x10000143, 8), (unique, 0x10000458, 8), (co... | — | — |
| stmt_394 | StmtNode | assignment | 0x7e34f4 | 197 |
| expr_395 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000039b, 8), (const, 0x144, 8) | — | — |
| stmt_396 | StmtNode | store | 0x7e34f8 | 198 |
| expr_397 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004a8, 8), (unique, 0x10000488, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x7e34f8 | 199 |
| expr_399 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1ab, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x7e34f8 | 200 |
| expr_401 | ExprNode | (unique, 0x10000490, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x7e34f8 | 201 |
| expr_403 | ExprNode | (unique, 0x10000498, 8) (unique, 0x10000490, 8), (const, 0x0, 8), (const, 0xc... | — | — |
| stmt_404 | StmtNode | assignment | 0x7e34f8 | 202 |
| expr_405 | ExprNode | (unique, 0x100004a0, 8) (unique, 0x10000498, 8), (const, 0x0, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x7e34f8 | 203 |
| expr_407 | ExprNode | (unique, 0x100004a8, 8) (unique, 0x100004a0, 8), (const, 0x0, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x7e34f8 | 204 |
| expr_409 | ExprNode | (unique, 0x100004b0, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x7e34f8 | 205 |
| expr_411 | ExprNode | (unique, 0x100004b8, 8) (unique, 0x100004b0, 8), (const, 0x0, 8), (const, 0xc... | — | — |
| stmt_412 | StmtNode | assignment | 0x7e34f8 | 206 |
| expr_413 | ExprNode | (unique, 0x100004c0, 8) (unique, 0x100004b8, 8), (const, 0x0, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x7e34f8 | 207 |
| expr_415 | ExprNode | (unique, 0x100004c8, 8) (unique, 0x100004c0, 8), (const, 0x4, 8) | — | — |
| stmt_416 | StmtNode | store | 0x7e34f8 | 208 |
| expr_417 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004c8, 8), (unique, 0x1000048c, 4) | — | — |
| stmt_418 | StmtNode | load | 0x7e34fc | 209 |
| expr_419 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4018, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x7e3500 | 210 |
| expr_421 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_422 | StmtNode | assignment | 0x7e3504 | 211 |
| expr_423 | ExprNode | (register, 0x4048, 4) (const, 0x3, 4) | — | — |
| stmt_424 | StmtNode | branch | 0x7e3508 | 212 |
| expr_425 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_426 | StmtNode | assignment | 0x7e3508 | 213 |
| expr_427 | ExprNode | (unique, 0x3b200, 4) (unique, 0x100004dc, 4), (unique, 0x100004e0, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x7e3508 | 214 |
| expr_429 | ExprNode | (unique, 0x100004dc, 4) (register, 0x4048, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x7e3508 | 215 |
| expr_431 | ExprNode | (unique, 0x100004e0, 4) (register, 0x4010, 4) | — | — |
| stmt_432 | StmtNode | store | 0x7e350c | 216 |
| expr_433 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x7e350c | 217 |
| expr_435 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1c2, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x7e350c | 218 |
| expr_437 | ExprNode | (unique, 0x10000153, 8) (const, 0x0, 8), (const, 0xdf7918, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x7e350c | 219 |
| expr_439 | ExprNode | (unique, 0x100003ab, 8) (unique, 0x10000153, 8), (unique, 0x10000460, 8), (co... | — | — |
| stmt_440 | StmtNode | assignment | 0x7e350c | 220 |
| expr_441 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003ab, 8), (const, 0x150, 8) | — | — |
| stmt_442 | StmtNode | branch | 0x7e3510 | 221 |
| expr_443 | ExprNode | None (ram, 0x7e36f8, 1) | — | — |
| stmt_444 | StmtNode | assignment | 0x7e3514 | 222 |
| expr_445 | ExprNode | (unique, 0xcb00, 8) (register, 0x4040, 8), (const, 0xfffffffffffffff9, 8), (c... | — | — |
| stmt_446 | StmtNode | load | 0x7e3514 | 223 |
| expr_447 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0x100004fc, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x7e3514 | 224 |
| expr_449 | ExprNode | (unique, 0x100004fc, 8) (unique, 0xcb00, 8) | — | — |
| stmt_450 | StmtNode | load | 0x7e3518 | 225 |
| expr_451 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4018, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x7e351c | 226 |
| expr_453 | ExprNode | (register, 0x108, 1) (unique, 0x49100, 4), (const, 0x3, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x7e3524 | 227 |
| expr_455 | ExprNode | (register, 0x108, 1) (register, 0x108, 1), (unique, 0x4a100, 1) | — | — |
| stmt_456 | StmtNode | branch | 0x7e3528 | 228 |
| expr_457 | ExprNode | None (ram, 0x7e35e4, 1), (register, 0x108, 1) | — | — |
| stmt_458 | StmtNode | assignment | 0x7e3534 | 229 |
| expr_459 | ExprNode | (unique, 0xcb00, 8) (register, 0x4040, 8), (const, 0xffffffffffffffed, 8), (c... | — | — |
| stmt_460 | StmtNode | load | 0x7e3534 | 230 |
| expr_461 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0x10000514, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7e333c | (unique, 0x100004d0, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x100004d0, 4) | (ram, 0xcdc558, 4) | inferred |
| 1 | 0x7e3370 | (register, 0x4048, 8) = copy((const, 0xffffffffffffffff, 8)) | (register, 0x4048, 8) | (const, 0xffffffffffffffff, 8) | inferred |
| 2 | 0x7e3374 | (unique, 0x1000018b, 8) = ptrsub((const, 0x0, 8), (const, 0xdf7918, 8)) | (unique, 0x1000018b, 8) | (const, 0x0, 8), (const, 0xdf7918, 8) | inferred |
| 3 | 0x7e3374 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000018b, 8), (const, 0x157, 8)) | (unique, 0x23700, 8) | (unique, 0x1000018b, 8), (const, 0x157, 8) | inferred |
| 4 | 0x7e3378 | (unique, 0xcb00, 8) = ptradd((register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 5 | 0x7e3378 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 6 | 0x7e3378 | (register, 0x4040, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 7 | 0x7e3378 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 8 | 0x7e337c | (register, 0x108, 1) = int_equal((unique, 0x4d400, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4d400, 1), (const, 0x1, 1) | inferred |
| 9 | 0x7e3380 | if ((register, 0x108, 1)) goto (ram, 0x7e3390, 1) |  | (ram, 0x7e3390, 1), (register, 0x108, 1) | inferred |
| 10 | 0x7e3384 | (unique, 0xcb00, 8) = ptradd((register, 0x4040, 8), (const, 0xffffffffffffffe9, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffe9, 8), (const, 0x1, 8) | inferred |
| 11 | 0x7e3384 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0x100004f4, 8) | exact |
| 12 | 0x7e3384 | (unique, 0x100004f4, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100004f4, 8) | (unique, 0xcb00, 8) | inferred |
| 13 | 0x7e3388 | (register, 0x108, 1) = int_equal((unique, 0x49100, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (unique, 0x49100, 4), (register, 0x4000, 4) | inferred |
| 14 | 0x7e338c | if ((register, 0x108, 1)) goto (ram, 0x7e3514, 1) |  | (ram, 0x7e3514, 1), (register, 0x108, 1) | inferred |
| 15 | 0x7e3390 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 16 | 0x7e3398 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x158, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x158, 8), (const, 0x1, 8) | inferred |
| 17 | 0x7e339c | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (const, 0x1f, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (const, 0x1f, 8) | inferred |
| 18 | 0x7e339c | if ((unique, 0x2400, 1)) goto (ram, 0x7e3378, 1) |  | (ram, 0x7e3378, 1), (unique, 0x2400, 1) | inferred |
| 19 | 0x7e33a0 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 20 | 0x7e33a4 | (unique, 0x10000173, 8) = ptrsub((const, 0x0, 8), (const, 0xdf7918, 8)) | (unique, 0x10000173, 8) | (const, 0x0, 8), (const, 0xdf7918, 8) | inferred |
| 21 | 0x7e33a4 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000173, 8), (const, 0x156, 8)) | (unique, 0x23700, 8) | (unique, 0x10000173, 8), (const, 0x156, 8) | inferred |
| 22 | 0x7e33a4 | (unique, 0x100004e4, 8) = copy((register, 0x4040, 8)) | (unique, 0x100004e4, 8) | (register, 0x4040, 8) | inferred |
| 23 | 0x7e33a8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 24 | 0x7e33a8 | (register, 0x4040, 8) = phi((unique, 0x100004e4, 8), (unique, 0x100004ec, 8)) | (register, 0x4040, 8) | (unique, 0x100004e4, 8), (unique, 0x100004ec, 8) | inferred |
| 25 | 0x7e33a8 | (register, 0x4048, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 26 | 0x7e33ac | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 27 | 0x7e33ac | if ((unique, 0x31500, 1)) goto (ram, 0x7e34b4, 1) |  | (ram, 0x7e34b4, 1), (unique, 0x31500, 1) | inferred |
| 28 | 0x7e33b0 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 29 | 0x7e33b8 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x158, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x158, 8), (const, 0x1, 8) | inferred |
| 30 | 0x7e33c0 | (unique, 0x2400, 1) = int_sless((unique, 0x100005ec, 8), (const, 0x1f, 8)) | (unique, 0x2400, 1) | (unique, 0x100005ec, 8), (const, 0x1f, 8) | inferred |
| 31 | 0x7e33c0 | if ((unique, 0x2400, 1)) goto (ram, 0x7e33a8, 1) |  | (ram, 0x7e33a8, 1), (unique, 0x2400, 1) | inferred |
| 32 | 0x7e33c0 | (unique, 0x100004ec, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100004ec, 8) | (unique, 0x23700, 8) | inferred |
| 33 | 0x7e33c0 | (unique, 0x100005ec, 8) = cast((register, 0x4040, 8)) | (unique, 0x100005ec, 8) | (register, 0x4040, 8) | inferred |
| 34 | 0x7e33d4 | (register, 0x40d0, 8) = copy((const, 0x0, 8)) | (register, 0x40d0, 8) | (const, 0x0, 8) | inferred |
| 35 | 0x7e33d8 | (unique, 0x10000193, 8) = ptrsub((const, 0x0, 8), (const, 0xdf7918, 8)) | (unique, 0x10000193, 8) | (const, 0x0, 8), (const, 0xdf7918, 8) | inferred |
| 36 | 0x7e33d8 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000193, 8), (const, 0x157, 8)) | (unique, 0x23700, 8) | (unique, 0x10000193, 8), (const, 0x157, 8) | inferred |
| 37 | 0x7e33dc | (register, 0x40e0, 4) = copy((const, 0xffffffff, 4)) | (register, 0x40e0, 4) | (const, 0xffffffff, 4) | inferred |
| 38 | 0x7e33e8 | (register, 0x40a8, 8) = copy((const, 0xffffffff, 8)) | (register, 0x40a8, 8) | (const, 0xffffffff, 8) | inferred |
| 39 | 0x7e33ec | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x40d8, 8) | exact |
| 40 | 0x7e33ec | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8) | inferred |
| 41 | 0x7e33ec | (register, 0x40d0, 8) = phi((register, 0x40d0, 8), (unique, 0x23700, 8)) | (register, 0x40d0, 8) | (register, 0x40d0, 8), (unique, 0x23700, 8) | inferred |
| 42 | 0x7e33ec | (register, 0x40d8, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40d8, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 43 | 0x7e33ec | (register, 0x40e0, 4) = phi((register, 0x40e0, 4), (register, 0x40e0, 4)) | (register, 0x40e0, 4) | (register, 0x40e0, 4), (register, 0x40e0, 4) | inferred |
| 44 | 0x7e33ec | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 45 | 0x7e33f0 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 46 | 0x7e33f0 | if ((unique, 0x31300, 1)) goto (ram, 0x7e348c, 1) |  | (ram, 0x7e348c, 1), (unique, 0x31300, 1) | inferred |
| 47 | 0x7e33f4 | (unique, 0xcb00, 8) = ptradd((register, 0x40d8, 8), (const, 0xffffffffffffffed, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40d8, 8), (const, 0xffffffffffffffed, 8), (const, 0x1, 8) | inferred |
| 48 | 0x7e33f4 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0x100005f4, 8) | exact |
| 49 | 0x7e33f4 | (unique, 0x100005f4, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100005f4, 8) | (unique, 0xcb00, 8) | inferred |
| 50 | 0x7e33f8 | (register, 0x105, 1) = int_less((unique, 0x49100, 4), (register, 0x40e0, 4)) | (register, 0x105, 1) | (unique, 0x49100, 4), (register, 0x40e0, 4) | inferred |
| 51 | 0x7e33fc | if ((register, 0x105, 1)) goto (ram, 0x7e348c, 1) |  | (ram, 0x7e348c, 1), (register, 0x105, 1) | inferred |
| 52 | 0x7e3400 | (unique, 0xcb00, 8) = ptradd((register, 0x40d8, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40d8, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8) | inferred |
| 53 | 0x7e3400 | (unique, 0x4c300, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c300, 2) | (const, 0x1b1, 4), (unique, 0x100005fc, 8) | exact |
| 54 | 0x7e3400 | (register, 0x4040, 8) = int_sext((unique, 0x4c300, 2)) | (register, 0x4040, 8) | (unique, 0x4c300, 2) | inferred |
| 55 | 0x7e3400 | (register, 0x4040, 8) = int_sext((unique, 0x4c300, 2)) | (register, 0x4040, 8) | (unique, 0x4c300, 2) | inferred |
| 56 | 0x7e3400 | (register, 0x4040, 8) = int_sext((unique, 0x4c300, 2)) | (register, 0x4040, 8) | (unique, 0x4c300, 2) | inferred |
| 57 | 0x7e3400 | (unique, 0x100005fc, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100005fc, 8) | (unique, 0xcb00, 8) | inferred |
| 58 | 0x7e3404 | (unique, 0x10000604, 8) = ptradd((register, 0x40d8, 8), (const, 0xfffffffffffffea9, 8), (const, 0x1, 8)) | (unique, 0x10000604, 8) | (register, 0x40d8, 8), (const, 0xfffffffffffffea9, 8), (const, 0x1, 8) | inferred |
| 59 | 0x7e3404 | (register, 0x4048, 8) = cast((unique, 0x10000604, 8)) | (register, 0x4048, 8) | (unique, 0x10000604, 8) | inferred |
| 60 | 0x7e3408 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000040f, 8) | exact |
| 61 | 0x7e3408 | (unique, 0x100003bd, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100003bd, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 62 | 0x7e3408 | (unique, 0x100003f7, 8) = ptrsub((unique, 0x100003bd, 8), (const, 0x0, 8)) | (unique, 0x100003f7, 8) | (unique, 0x100003bd, 8), (const, 0x0, 8) | inferred |
| 63 | 0x7e3408 | (unique, 0x1000040f, 8) = ptrsub((unique, 0x100003f7, 8), (const, 0x0, 8)) | (unique, 0x1000040f, 8) | (unique, 0x100003f7, 8), (const, 0x0, 8) | inferred |
| 64 | 0x7e340c | (register, 0x4048, 8) = ptradd((register, 0x40d8, 8), (const, 0xfffffffffffffead, 8), (const, 0x1, 8)) | (register, 0x4048, 8) | (register, 0x40d8, 8), (const, 0xfffffffffffffead, 8), (const, 0x1, 8) | inferred |
| 65 | 0x7e3410 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000060c, 8) | exact |
| 66 | 0x7e3410 | (unique, 0x1000060c, 8) = cast((register, 0x4048, 8)) | (unique, 0x1000060c, 8) | (register, 0x4048, 8) | inferred |
| 67 | 0x7e3414 | (register, 0x4048, 8) = ptradd((register, 0x40d8, 8), (const, 0xfffffffffffffeb1, 8), (const, 0x1, 8)) | (register, 0x4048, 8) | (register, 0x40d8, 8), (const, 0xfffffffffffffeb1, 8), (const, 0x1, 8) | inferred |
| 68 | 0x7e3418 | (unique, 0x100001db, 8) = int_mult((register, 0x4040, 8), (const, 0xc, 8)) | (unique, 0x100001db, 8) | (register, 0x4040, 8), (const, 0xc, 8) | inferred |
| 69 | 0x7e3418 | (unique, 0x100001e3, 8) = int_mult((register, 0x4040, 8), (const, 0xc, 8)) | (unique, 0x100001e3, 8) | (register, 0x4040, 8), (const, 0xc, 8) | inferred |
| 70 | 0x7e3418 | (unique, 0x100001eb, 8) = int_mult((register, 0x4040, 8), (const, 0xc, 8)) | (unique, 0x100001eb, 8) | (register, 0x4040, 8), (const, 0xc, 8) | inferred |
| 71 | 0x7e341c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000614, 8) | exact |
| 72 | 0x7e341c | (unique, 0x10000614, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000614, 8) | (register, 0x4048, 8) | inferred |
| 73 | 0x7e3420 | (register, 0x4048, 8) = ptradd((register, 0x40d8, 8), (unique, 0x100001c3, 8), (const, 0x1, 8)) | (register, 0x4048, 8) | (register, 0x40d8, 8), (unique, 0x100001c3, 8), (const, 0x1, 8) | inferred |
| 74 | 0x7e3420 | (unique, 0x100001c3, 8) = (unique, 0x100001db, 8) + (const, 0xfffffffffffffea9, 8) | (unique, 0x100001c3, 8) | (unique, 0x100001db, 8), (const, 0xfffffffffffffea9, 8) | exact |
| 75 | 0x7e3424 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1000061c, 8) | exact |
| 76 | 0x7e3424 | (unique, 0x1000061c, 8) = cast((register, 0x4048, 8)) | (unique, 0x1000061c, 8) | (register, 0x4048, 8) | inferred |
| 77 | 0x7e3428 | (register, 0x4048, 8) = ptradd((register, 0x40d8, 8), (unique, 0x100001cb, 8), (const, 0x1, 8)) | (register, 0x4048, 8) | (register, 0x40d8, 8), (unique, 0x100001cb, 8), (const, 0x1, 8) | inferred |
| 78 | 0x7e3428 | (unique, 0x100001cb, 8) = (unique, 0x100001e3, 8) + (const, 0xfffffffffffffead, 8) | (unique, 0x100001cb, 8) | (unique, 0x100001e3, 8), (const, 0xfffffffffffffead, 8) | exact |
| 79 | 0x7e342c | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x10000624, 8) | exact |
| 80 | 0x7e342c | (unique, 0x10000624, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000624, 8) | (register, 0x4048, 8) | inferred |
| 81 | 0x7e3430 | (register, 0x4040, 8) = ptradd((register, 0x40d8, 8), (unique, 0x100001d3, 8), (const, 0x1, 8)) | (register, 0x4040, 8) | (register, 0x40d8, 8), (unique, 0x100001d3, 8), (const, 0x1, 8) | inferred |
| 82 | 0x7e3430 | (unique, 0x100001d3, 8) = (unique, 0x100001eb, 8) + (const, 0xfffffffffffffeb1, 8) | (unique, 0x100001d3, 8) | (unique, 0x100001eb, 8), (const, 0xfffffffffffffeb1, 8) | exact |
| 83 | 0x7e3434 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1000062c, 8) | exact |
| 84 | 0x7e3434 | (unique, 0x1000062c, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000062c, 8) | (register, 0x4040, 8) | inferred |
| 85 | 0x7e3438 | (register, 0x5060, 4) = float_add((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 86 | 0x7e343c | (register, 0x5080, 4) = float_add((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 87 | 0x7e3440 | (register, 0x5080, 4) = float_mult((register, 0x5080, 4), (const, 0x3f000000, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (const, 0x3f000000, 4) | inferred |
| 88 | 0x7e3444 | (register, 0x50a0, 4) = float_add((register, 0x5040, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x5040, 4), (register, 0x50a0, 4) | inferred |
| 89 | 0x7e3448 | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (const, 0x3f000000, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x3f000000, 4) | inferred |
| 90 | 0x7e344c | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 91 | 0x7e3450 | (register, 0x50a0, 4) = float_mult((register, 0x50a0, 4), (const, 0x3f000000, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (const, 0x3f000000, 4) | inferred |
| 92 | 0x7e3454 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 93 | 0x7e3458 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 94 | 0x7e345c | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x50a0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x50a0, 4) | inferred |
| 95 | 0x7e3460 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 96 | 0x7e3460 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 97 | 0x7e3464 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 98 | 0x7e3464 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 99 | 0x7e3468 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 100 | 0x7e346c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 101 | 0x7e347c | (register, 0x4000, 1) = (ram, 0x326280, 8)((unique, 0x100000f3, 8), (unique, 0x23700, 8), (register, 0x5000, 4)) | (register, 0x4000, 1) | (ram, 0x326280, 8), (unique, 0x100000f3, 8), (unique, 0x23700, 8), ... | inferred |
| 102 | 0x7e347c | (stack, 0xffffffffffffff80, 4) = indirect((register, 0x5060, 4), (const, 0x13d, 4)) | (stack, 0xffffffffffffff80, 4) | (register, 0x5060, 4), (const, 0x13d, 4) | inferred |
| 103 | 0x7e347c | (stack, 0xffffffffffffff84, 4) = indirect((register, 0x5080, 4), (const, 0x13d, 4)) | (stack, 0xffffffffffffff84, 4) | (register, 0x5080, 4), (const, 0x13d, 4) | inferred |
| 104 | 0x7e347c | (stack, 0xffffffffffffff88, 4) = indirect((register, 0x50a0, 4), (const, 0x13d, 4)) | (stack, 0xffffffffffffff88, 4) | (register, 0x50a0, 4), (const, 0x13d, 4) | inferred |
| 105 | 0x7e347c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x13d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x13d, 4) | inferred |
| 106 | 0x7e347c | (unique, 0x100000f3, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x100000f3, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 107 | 0x7e3480 | if ((unique, 0x100000ec, 1)) goto (ram, 0x7e348c, 1) |  | (ram, 0x7e348c, 1), (unique, 0x100000ec, 1) | inferred |
| 108 | 0x7e3480 | (unique, 0x100000ec, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100000ec, 1) | (register, 0x4000, 1) | inferred |
| 109 | 0x7e3484 | (unique, 0xcb00, 8) = ptradd((register, 0x40d8, 8), (const, 0xffffffffffffffed, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40d8, 8), (const, 0xffffffffffffffed, 8), (const, 0x1, 8) | inferred |
| 110 | 0x7e3484 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0x10000634, 8) | exact |
| 111 | 0x7e3484 | (unique, 0x10000634, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000634, 8) | (unique, 0xcb00, 8) | inferred |
| 112 | 0x7e3488 | (register, 0x40a8, 8) = int_and((register, 0x40d0, 8), (const, 0xffffffff, 8)) | (register, 0x40a8, 8) | (register, 0x40d0, 8), (const, 0xffffffff, 8) | inferred |
| 113 | 0x7e348c | (unique, 0x23700, 8) = (register, 0x40d0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40d0, 8), (const, 0x1, 8) | exact |
| 114 | 0x7e348c | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8)... | inferred |
| 115 | 0x7e348c | (register, 0x40e0, 4) = phi((register, 0x40e0, 4), (register, 0x40e0, 4), (register, 0x40e0, 4), (unique, 0x49100, 4)) | (register, 0x40e0, 4) | (register, 0x40e0, 4), (register, 0x40e0, 4), (register, 0x40e0, 4)... | inferred |
| 116 | 0x7e348c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 117 | 0x7e3490 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x20, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x20, 8) | inferred |
| 118 | 0x7e3494 | (unique, 0x23700, 8) = ptradd((register, 0x40d8, 8), (const, 0x158, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x40d8, 8), (const, 0x158, 8), (const, 0x1, 8) | inferred |
| 119 | 0x7e3498 | if ((register, 0x108, 1)) goto (ram, 0x7e33ec, 1) |  | (ram, 0x7e33ec, 1), (register, 0x108, 1) | inferred |
| 120 | 0x7e34a4 | (register, 0x107, 1) = int_sless((unique, 0x1000063c, 4), (const, 0x0, 4)) | (register, 0x107, 1) | (unique, 0x1000063c, 4), (const, 0x0, 4) | inferred |
| 121 | 0x7e34a4 | (register, 0x40a8, 4) = subpiece((register, 0x40a8, 8), (const, 0x0, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 8), (const, 0x0, 4) | inferred |
| 122 | 0x7e34a4 | (unique, 0x1000063c, 4) = cast((register, 0x40a8, 4)) | (unique, 0x1000063c, 4) | (register, 0x40a8, 4) | inferred |
| 123 | 0x7e34a8 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 124 | 0x7e34a8 | (register, 0x4040, 8) = int_zext((unique, 0x3b200, 4)) | (register, 0x4040, 8) | (unique, 0x3b200, 4) | inferred |
| 125 | 0x7e34a8 | (unique, 0x3b200, 4) = phi((register, 0x40a8, 4), (register, 0x40c8, 4)) | (unique, 0x3b200, 4) | (register, 0x40a8, 4), (register, 0x40c8, 4) | inferred |
| 126 | 0x7e34a8 | (register, 0x40c8, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x40c8, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 127 | 0x7e34b0 | (unique, 0x2200, 1) = int_sless((unique, 0x10000640, 4), (const, 0x20, 4)) | (unique, 0x2200, 1) | (unique, 0x10000640, 4), (const, 0x20, 4) | inferred |
| 128 | 0x7e34b0 | if ((unique, 0x2200, 1)) goto (ram, 0x7e36f4, 1) |  | (ram, 0x7e36f4, 1), (unique, 0x2200, 1) | inferred |
| 129 | 0x7e34b0 | (unique, 0x10000640, 4) = cast((unique, 0x3b200, 4)) | (unique, 0x10000640, 4) | (unique, 0x3b200, 4) | inferred |
| 130 | 0x7e34b4 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 131 | 0x7e34b4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 132 | 0x7e34b8 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 133 | 0x7e34b8 | (unique, 0x100000fb, 8) = ptrsub((const, 0x0, 8), (const, 0xdf7918, 8)) | (unique, 0x100000fb, 8) | (const, 0x0, 8), (const, 0xdf7918, 8) | inferred |
| 134 | 0x7e34b8 | (register, 0x4040, 8) = ptradd((unique, 0x100000fb, 8), (unique, 0x10000418, 8), (const, 0x158, 8)) | (register, 0x4040, 8) | (unique, 0x100000fb, 8), (unique, 0x10000418, 8), (const, 0x158, 8) | inferred |
| 135 | 0x7e34b8 | (unique, 0x10000418, 8) = int_sext((register, 0x4040, 4)) | (unique, 0x10000418, 8) | (register, 0x4040, 4) | inferred |
| 136 | 0x7e34b8 | (unique, 0x10000420, 8) = int_sext((register, 0x4040, 4)) | (unique, 0x10000420, 8) | (register, 0x4040, 4) | inferred |
| 137 | 0x7e34b8 | (unique, 0x10000428, 8) = int_sext((register, 0x4040, 4)) | (unique, 0x10000428, 8) | (register, 0x4040, 4) | inferred |
| 138 | 0x7e34b8 | (unique, 0x10000430, 8) = int_sext((register, 0x4040, 4)) | (unique, 0x10000430, 8) | (register, 0x4040, 4) | inferred |
| 139 | 0x7e34b8 | (unique, 0x10000438, 8) = int_sext((register, 0x4040, 4)) | (unique, 0x10000438, 8) | (register, 0x4040, 4) | inferred |
| 140 | 0x7e34b8 | (unique, 0x10000440, 8) = int_sext((register, 0x4040, 4)) | (unique, 0x10000440, 8) | (register, 0x4040, 4) | inferred |
| 141 | 0x7e34b8 | (unique, 0x10000448, 8) = int_sext((register, 0x4040, 4)) | (unique, 0x10000448, 8) | (register, 0x4040, 4) | inferred |
| 142 | 0x7e34b8 | (unique, 0x10000450, 8) = int_sext((register, 0x4040, 4)) | (unique, 0x10000450, 8) | (register, 0x4040, 4) | inferred |
| 143 | 0x7e34b8 | (unique, 0x10000458, 8) = int_sext((register, 0x4040, 4)) | (unique, 0x10000458, 8) | (register, 0x4040, 4) | inferred |
| 144 | 0x7e34b8 | (unique, 0x10000460, 8) = int_sext((register, 0x4040, 4)) | (unique, 0x10000460, 8) | (register, 0x4040, 4) | inferred |
| 145 | 0x7e34c8 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 146 | 0x7e34c8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x18c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x18c, 4) | inferred |
| 147 | 0x7e34c8 | (unique, 0x1000017b, 8) = ptrsub((const, 0x0, 8), (const, 0xdf7918, 8)) | (unique, 0x1000017b, 8) | (const, 0x0, 8), (const, 0xdf7918, 8) | inferred |
| 148 | 0x7e34c8 | (unique, 0x10000323, 8) = ptradd((unique, 0x1000017b, 8), (unique, 0x10000420, 8), (const, 0x158, 8)) | (unique, 0x10000323, 8) | (unique, 0x1000017b, 8), (unique, 0x10000420, 8), (const, 0x158, 8) | inferred |
| 149 | 0x7e34c8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000323, 8), (const, 0x156, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000323, 8), (const, 0x156, 8) | inferred |
| 150 | 0x7e34cc | *((unique, 0xc000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | exact |
| 151 | 0x7e34cc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x18e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x18e, 4) | inferred |
| 152 | 0x7e34cc | (unique, 0x10000133, 8) = ptrsub((const, 0x0, 8), (const, 0xdf7918, 8)) | (unique, 0x10000133, 8) | (const, 0x0, 8), (const, 0xdf7918, 8) | inferred |
| 153 | 0x7e34cc | (unique, 0x10000333, 8) = ptradd((unique, 0x10000133, 8), (unique, 0x10000428, 8), (const, 0x158, 8)) | (unique, 0x10000333, 8) | (unique, 0x10000133, 8), (unique, 0x10000428, 8), (const, 0x158, 8) | inferred |
| 154 | 0x7e34cc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000333, 8), (const, 0x140, 8)) | (unique, 0xc000, 8) | (unique, 0x10000333, 8), (const, 0x140, 8) | inferred |
| 155 | 0x7e34cc | (unique, 0x100004d4, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x100004d4, 4) | (ram, 0xcdc558, 4) | inferred |
| 156 | 0x7e34d0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 157 | 0x7e34d0 | (unique, 0x10000213, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000213, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 158 | 0x7e34d0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000213, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000213, 8), (const, 0x8, 8) | inferred |
| 159 | 0x7e34d8 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 160 | 0x7e34d8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x196, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x196, 4) | inferred |
| 161 | 0x7e34d8 | (unique, 0x10000103, 8) = ptrsub((const, 0x0, 8), (const, 0xdf7918, 8)) | (unique, 0x10000103, 8) | (const, 0x0, 8), (const, 0xdf7918, 8) | inferred |
| 162 | 0x7e34d8 | (unique, 0x10000343, 8) = ptradd((unique, 0x10000103, 8), (unique, 0x10000430, 8), (const, 0x158, 8)) | (unique, 0x10000343, 8) | (unique, 0x10000103, 8), (unique, 0x10000430, 8), (const, 0x158, 8) | inferred |
| 163 | 0x7e34d8 | (unique, 0x1000034b, 8) = ptrsub((unique, 0x10000343, 8), (const, 0x0, 8)) | (unique, 0x1000034b, 8) | (unique, 0x10000343, 8), (const, 0x0, 8) | inferred |
| 164 | 0x7e34d8 | (unique, 0x100003cd, 8) = ptrsub((unique, 0x1000034b, 8), (const, 0x0, 8)) | (unique, 0x100003cd, 8) | (unique, 0x1000034b, 8), (const, 0x0, 8) | inferred |
| 165 | 0x7e34d8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003cd, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003cd, 8), (const, 0x8, 8) | inferred |
| 166 | 0x7e34dc | (unique, 0x10000468, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000468, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 167 | 0x7e34dc | (unique, 0x10000470, 8) = ptrsub((unique, 0x10000468, 8), (const, 0x0, 8)) | (unique, 0x10000470, 8) | (unique, 0x10000468, 8), (const, 0x0, 8) | inferred |
| 168 | 0x7e34dc | (unique, 0x10000478, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000478, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 169 | 0x7e34dc | (unique, 0x10000480, 8) = ptrsub((unique, 0x10000478, 8), (const, 0x4, 8)) | (unique, 0x10000480, 8) | (unique, 0x10000478, 8), (const, 0x4, 8) | inferred |
| 170 | 0x7e34dc | (unique, 0x10000488, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000488, 4) | (const, 0x1b1, 4), (unique, 0x10000470, 8) | exact |
| 171 | 0x7e34dc | (unique, 0x1000048c, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000048c, 4) | (const, 0x1b1, 4), (unique, 0x10000480, 8) | exact |
| 172 | 0x7e34e0 | (unique, 0x78c00, 4) = (unique, 0x100004d4, 4) - (const, 0x3e8, 4) | (unique, 0x78c00, 4) | (unique, 0x100004d4, 4), (const, 0x3e8, 4) | exact |
| 173 | 0x7e34e4 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 174 | 0x7e34e4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x19d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x19d, 4) | inferred |
| 175 | 0x7e34e4 | (unique, 0x10000113, 8) = ptrsub((const, 0x0, 8), (const, 0xdf7918, 8)) | (unique, 0x10000113, 8) | (const, 0x0, 8), (const, 0xdf7918, 8) | inferred |
| 176 | 0x7e34e4 | (unique, 0x1000035b, 8) = ptradd((unique, 0x10000113, 8), (unique, 0x10000438, 8), (const, 0x158, 8)) | (unique, 0x1000035b, 8) | (unique, 0x10000113, 8), (unique, 0x10000438, 8), (const, 0x158, 8) | inferred |
| 177 | 0x7e34e4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000035b, 8), (const, 0xc0, 8)) | (unique, 0xc000, 8) | (unique, 0x1000035b, 8), (const, 0xc0, 8) | inferred |
| 178 | 0x7e34e8 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 179 | 0x7e34e8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1a0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1a0, 4) | inferred |
| 180 | 0x7e34e8 | (unique, 0x10000123, 8) = ptrsub((const, 0x0, 8), (const, 0xdf7918, 8)) | (unique, 0x10000123, 8) | (const, 0x0, 8), (const, 0xdf7918, 8) | inferred |
| 181 | 0x7e34e8 | (unique, 0x1000036b, 8) = ptradd((unique, 0x10000123, 8), (unique, 0x10000440, 8), (const, 0x158, 8)) | (unique, 0x1000036b, 8) | (unique, 0x10000123, 8), (unique, 0x10000440, 8), (const, 0x158, 8) | inferred |
| 182 | 0x7e34e8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000036b, 8), (const, 0x100, 8)) | (unique, 0xc000, 8) | (unique, 0x1000036b, 8), (const, 0x100, 8) | inferred |
| 183 | 0x7e34ec | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 184 | 0x7e34ec | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1a3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1a3, 4) | inferred |
| 185 | 0x7e34ec | (unique, 0x1000019b, 8) = ptrsub((const, 0x0, 8), (const, 0xdf7918, 8)) | (unique, 0x1000019b, 8) | (const, 0x0, 8), (const, 0xdf7918, 8) | inferred |
| 186 | 0x7e34ec | (unique, 0x1000037b, 8) = ptradd((unique, 0x1000019b, 8), (unique, 0x10000448, 8), (const, 0x158, 8)) | (unique, 0x1000037b, 8) | (unique, 0x1000019b, 8), (unique, 0x10000448, 8), (const, 0x158, 8) | inferred |
| 187 | 0x7e34ec | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000037b, 8), (const, 0x157, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000037b, 8), (const, 0x157, 8) | inferred |
| 188 | 0x7e34f0 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 189 | 0x7e34f0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1a7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1a7, 4) | inferred |
| 190 | 0x7e34f0 | (unique, 0x10000163, 8) = ptrsub((const, 0x0, 8), (const, 0xdf7918, 8)) | (unique, 0x10000163, 8) | (const, 0x0, 8), (const, 0xdf7918, 8) | inferred |
| 191 | 0x7e34f0 | (unique, 0x1000038b, 8) = ptradd((unique, 0x10000163, 8), (unique, 0x10000450, 8), (const, 0x158, 8)) | (unique, 0x1000038b, 8) | (unique, 0x10000163, 8), (unique, 0x10000450, 8), (const, 0x158, 8) | inferred |
| 192 | 0x7e34f0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000038b, 8), (const, 0x154, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000038b, 8), (const, 0x154, 8) | inferred |
| 193 | 0x7e34f4 | *((unique, 0xc000, 8)) = (unique, 0x78c00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | exact |
| 194 | 0x7e34f4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1a9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1a9, 4) | inferred |
| 195 | 0x7e34f4 | (unique, 0x10000143, 8) = ptrsub((const, 0x0, 8), (const, 0xdf7918, 8)) | (unique, 0x10000143, 8) | (const, 0x0, 8), (const, 0xdf7918, 8) | inferred |
| 196 | 0x7e34f4 | (unique, 0x1000039b, 8) = ptradd((unique, 0x10000143, 8), (unique, 0x10000458, 8), (const, 0x158, 8)) | (unique, 0x1000039b, 8) | (unique, 0x10000143, 8), (unique, 0x10000458, 8), (const, 0x158, 8) | inferred |
| 197 | 0x7e34f4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000039b, 8), (const, 0x144, 8)) | (unique, 0xc000, 8) | (unique, 0x1000039b, 8), (const, 0x144, 8) | inferred |
| 198 | 0x7e34f8 | *((unique, 0x100004a8, 8)) = (unique, 0x10000488, 4) |  | (const, 0x1b1, 4), (unique, 0x100004a8, 8), (unique, 0x10000488, 4) | exact |
| 199 | 0x7e34f8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1ab, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1ab, 4) | inferred |
| 200 | 0x7e34f8 | (unique, 0x10000490, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000490, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 201 | 0x7e34f8 | (unique, 0x10000498, 8) = ptradd((unique, 0x10000490, 8), (const, 0x0, 8), (const, 0xc, 8)) | (unique, 0x10000498, 8) | (unique, 0x10000490, 8), (const, 0x0, 8), (const, 0xc, 8) | inferred |
| 202 | 0x7e34f8 | (unique, 0x100004a0, 8) = ptrsub((unique, 0x10000498, 8), (const, 0x0, 8)) | (unique, 0x100004a0, 8) | (unique, 0x10000498, 8), (const, 0x0, 8) | inferred |
| 203 | 0x7e34f8 | (unique, 0x100004a8, 8) = ptrsub((unique, 0x100004a0, 8), (const, 0x0, 8)) | (unique, 0x100004a8, 8) | (unique, 0x100004a0, 8), (const, 0x0, 8) | inferred |
| 204 | 0x7e34f8 | (unique, 0x100004b0, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100004b0, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 205 | 0x7e34f8 | (unique, 0x100004b8, 8) = ptradd((unique, 0x100004b0, 8), (const, 0x0, 8), (const, 0xc, 8)) | (unique, 0x100004b8, 8) | (unique, 0x100004b0, 8), (const, 0x0, 8), (const, 0xc, 8) | inferred |
| 206 | 0x7e34f8 | (unique, 0x100004c0, 8) = ptrsub((unique, 0x100004b8, 8), (const, 0x0, 8)) | (unique, 0x100004c0, 8) | (unique, 0x100004b8, 8), (const, 0x0, 8) | inferred |
| 207 | 0x7e34f8 | (unique, 0x100004c8, 8) = ptrsub((unique, 0x100004c0, 8), (const, 0x4, 8)) | (unique, 0x100004c8, 8) | (unique, 0x100004c0, 8), (const, 0x4, 8) | inferred |
| 208 | 0x7e34f8 | *((unique, 0x100004c8, 8)) = (unique, 0x1000048c, 4) |  | (const, 0x1b1, 4), (unique, 0x100004c8, 8), (unique, 0x1000048c, 4) | exact |
| 209 | 0x7e34fc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4018, 8) | exact |
| 210 | 0x7e3500 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 211 | 0x7e3504 | (register, 0x4048, 4) = copy((const, 0x3, 4)) | (register, 0x4048, 4) | (const, 0x3, 4) | inferred |
| 212 | 0x7e3508 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 213 | 0x7e3508 | (unique, 0x3b200, 4) = phi((unique, 0x100004dc, 4), (unique, 0x100004e0, 4)) | (unique, 0x3b200, 4) | (unique, 0x100004dc, 4), (unique, 0x100004e0, 4) | inferred |
| 214 | 0x7e3508 | (unique, 0x100004dc, 4) = copy((register, 0x4048, 4)) | (unique, 0x100004dc, 4) | (register, 0x4048, 4) | inferred |
| 215 | 0x7e3508 | (unique, 0x100004e0, 4) = copy((register, 0x4010, 4)) | (unique, 0x100004e0, 4) | (register, 0x4010, 4) | inferred |
| 216 | 0x7e350c | *((unique, 0xc000, 8)) = (unique, 0x3b200, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4) | exact |
| 217 | 0x7e350c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1c2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1c2, 4) | inferred |
| 218 | 0x7e350c | (unique, 0x10000153, 8) = ptrsub((const, 0x0, 8), (const, 0xdf7918, 8)) | (unique, 0x10000153, 8) | (const, 0x0, 8), (const, 0xdf7918, 8) | inferred |
| 219 | 0x7e350c | (unique, 0x100003ab, 8) = ptradd((unique, 0x10000153, 8), (unique, 0x10000460, 8), (const, 0x158, 8)) | (unique, 0x100003ab, 8) | (unique, 0x10000153, 8), (unique, 0x10000460, 8), (const, 0x158, 8) | inferred |
| 220 | 0x7e350c | (unique, 0xc000, 8) = ptrsub((unique, 0x100003ab, 8), (const, 0x150, 8)) | (unique, 0xc000, 8) | (unique, 0x100003ab, 8), (const, 0x150, 8) | inferred |
| 221 | 0x7e3510 | branch((ram, 0x7e36f8, 1)) |  | (ram, 0x7e36f8, 1) | inferred |
| 222 | 0x7e3514 | (unique, 0xcb00, 8) = ptradd((register, 0x4040, 8), (const, 0xfffffffffffffff9, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffff9, 8), (const, 0x1, 8) | inferred |
| 223 | 0x7e3514 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0x100004fc, 8) | exact |
| 224 | 0x7e3514 | (unique, 0x100004fc, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100004fc, 8) | (unique, 0xcb00, 8) | inferred |
| 225 | 0x7e3518 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4018, 8) | exact |
| 226 | 0x7e351c | (register, 0x108, 1) = int_equal((unique, 0x49100, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x49100, 4), (const, 0x3, 4) | inferred |
| 227 | 0x7e3524 | (register, 0x108, 1) = int_notequal((register, 0x108, 1), (unique, 0x4a100, 1)) | (register, 0x108, 1) | (register, 0x108, 1), (unique, 0x4a100, 1) | inferred |
| 228 | 0x7e3528 | if ((register, 0x108, 1)) goto (ram, 0x7e35e4, 1) |  | (ram, 0x7e35e4, 1), (register, 0x108, 1) | inferred |
| 229 | 0x7e3534 | (unique, 0xcb00, 8) = ptradd((register, 0x4040, 8), (const, 0xffffffffffffffed, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffed, 8), (const, 0x1, 8) | inferred |
| 230 | 0x7e3534 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0x10000514, 8) | exact |
| 231 | 0x7e3534 | (unique, 0x10000514, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000514, 8) | (unique, 0xcb00, 8) | inferred |
| 232 | 0x7e353c | *((register, 0x4040, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x1, 1) | exact |
| 233 | 0x7e353c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x21f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x21f, 4) | inferred |
| 234 | 0x7e353c | (unique, 0x100004d8, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x100004d8, 4) | (ram, 0xcdc558, 4) | inferred |
| 235 | 0x7e3544 | (unique, 0x79a00, 4) = (ram, 0xcdc558, 4) - (unique, 0x49100, 4) | (unique, 0x79a00, 4) | (ram, 0xcdc558, 4), (unique, 0x49100, 4) | exact |
| 236 | 0x7e3548 | (register, 0x105, 1) = int_less((unique, 0x79a00, 4), (const, 0x65, 4)) | (register, 0x105, 1) | (unique, 0x79a00, 4), (const, 0x65, 4) | inferred |
| 237 | 0x7e354c | if ((register, 0x105, 1)) goto (ram, 0x7e3614, 1) |  | (ram, 0x7e3614, 1), (register, 0x105, 1) | inferred |
| 238 | 0x7e3550 | (unique, 0xcb00, 8) = ptradd((register, 0x4040, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8) | inferred |
| 239 | 0x7e3550 | (unique, 0x4bd00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bd00, 2) | (const, 0x1b1, 4), (unique, 0x1000053c, 8) | exact |
| 240 | 0x7e3550 | (unique, 0x1000053c, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x1000053c, 8) | (unique, 0xcb00, 8) | inferred |
| 241 | 0x7e3554 | (unique, 0xcb00, 8) = ptradd((register, 0x4040, 8), (const, 0xffffffffffffffed, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffed, 8), (const, 0x1, 8) | inferred |
| 242 | 0x7e3554 | *((unique, 0x10000544, 8)) = (ram, 0xcdc558, 4) |  | (const, 0x1b1, 4), (unique, 0x10000544, 8), (ram, 0xcdc558, 4) | exact |
| 243 | 0x7e3554 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x236, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x236, 4) | inferred |
| 244 | 0x7e3554 | (unique, 0x10000544, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000544, 8) | (unique, 0xcb00, 8) | inferred |
| 245 | 0x7e355c | (unique, 0x2800, 1) = int_sless((unique, 0x4bd00, 2), (const, 0xf, 2)) | (unique, 0x2800, 1) | (unique, 0x4bd00, 2), (const, 0xf, 2) | inferred |
| 246 | 0x7e355c | if ((unique, 0x2800, 1)) goto (ram, 0x7e363c, 1) |  | (ram, 0x7e363c, 1), (unique, 0x2800, 1) | inferred |
| 247 | 0x7e3560 | (unique, 0x74f00, 2) = (unique, 0x4bd00, 2) + (const, 0x1, 2) | (unique, 0x74f00, 2) | (unique, 0x4bd00, 2), (const, 0x1, 2) | exact |
| 248 | 0x7e3564 | (unique, 0xcb00, 8) = ptradd((register, 0x4040, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8) | inferred |
| 249 | 0x7e3564 | *((unique, 0x10000564, 8)) = (unique, 0x74f00, 2) |  | (const, 0x1b1, 4), (unique, 0x10000564, 8), (unique, 0x74f00, 2) | exact |
| 250 | 0x7e3564 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x24e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x24e, 4) | inferred |
| 251 | 0x7e3564 | (unique, 0x10000564, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000564, 8) | (unique, 0xcb00, 8) | inferred |
| 252 | 0x7e3568 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 253 | 0x7e3568 | (unique, 0x10000263, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000263, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 254 | 0x7e3568 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000263, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000263, 8), (const, 0x8, 8) | inferred |
| 255 | 0x7e3570 | (register, 0x4048, 8) = int_sext((unique, 0x74f00, 2)) | (register, 0x4048, 8) | (unique, 0x74f00, 2) | inferred |
| 256 | 0x7e3570 | (register, 0x4048, 8) = int_sext((unique, 0x74f00, 2)) | (register, 0x4048, 8) | (unique, 0x74f00, 2) | inferred |
| 257 | 0x7e3574 | (unique, 0x10000283, 8) = int_mult((register, 0x4048, 8), (const, 0xc, 8)) | (unique, 0x10000283, 8) | (register, 0x4048, 8), (const, 0xc, 8) | inferred |
| 258 | 0x7e3574 | (unique, 0x1000028b, 8) = int_mult((register, 0x4048, 8), (const, 0xc, 8)) | (unique, 0x1000028b, 8) | (register, 0x4048, 8), (const, 0xc, 8) | inferred |
| 259 | 0x7e3578 | (register, 0x4060, 8) = ptradd((register, 0x4040, 8), (unique, 0x10000273, 8), (const, 0x1, 8)) | (register, 0x4060, 8) | (register, 0x4040, 8), (unique, 0x10000273, 8), (const, 0x1, 8) | inferred |
| 260 | 0x7e3578 | (unique, 0x10000273, 8) = (unique, 0x10000283, 8) + (const, 0xfffffffffffffeb1, 8) | (unique, 0x10000273, 8) | (unique, 0x10000283, 8), (const, 0xfffffffffffffeb1, 8) | exact |
| 261 | 0x7e357c | *((unique, 0x1000056c, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000056c, 8), (unique, 0x48f00, 4) | exact |
| 262 | 0x7e357c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x25b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x25b, 4) | inferred |
| 263 | 0x7e357c | (unique, 0x1000056c, 8) = cast((register, 0x4060, 8)) | (unique, 0x1000056c, 8) | (register, 0x4060, 8) | inferred |
| 264 | 0x7e3580 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0x10000574, 8) | exact |
| 265 | 0x7e3580 | (unique, 0x10000293, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000293, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 266 | 0x7e3580 | (unique, 0x10000574, 8) = cast((unique, 0x10000293, 8)) | (unique, 0x10000574, 8) | (unique, 0x10000293, 8) | inferred |
| 267 | 0x7e3584 | (register, 0x4048, 8) = ptradd((register, 0x4040, 8), (unique, 0x1000027b, 8), (const, 0x1, 8)) | (register, 0x4048, 8) | (register, 0x4040, 8), (unique, 0x1000027b, 8), (const, 0x1, 8) | inferred |
| 268 | 0x7e3584 | (unique, 0x1000027b, 8) = (unique, 0x1000028b, 8) + (const, 0xfffffffffffffea9, 8) | (unique, 0x1000027b, 8) | (unique, 0x1000028b, 8), (const, 0xfffffffffffffea9, 8) | exact |
| 269 | 0x7e3588 | *((unique, 0x1000057c, 8)) = (register, 0x4058, 8) |  | (const, 0x1b1, 4), (unique, 0x1000057c, 8), (register, 0x4058, 8) | exact |
| 270 | 0x7e3588 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x260, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x260, 4) | inferred |
| 271 | 0x7e3588 | (unique, 0x1000057c, 8) = cast((register, 0x4048, 8)) | (unique, 0x1000057c, 8) | (register, 0x4048, 8) | inferred |
| 272 | 0x7e358c | (unique, 0xcb00, 8) = ptradd((register, 0x4040, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8) | inferred |
| 273 | 0x7e358c | (unique, 0x4c300, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c300, 2) | (const, 0x1b1, 4), (unique, 0x10000584, 8) | exact |
| 274 | 0x7e358c | (register, 0x4048, 8) = int_sext((unique, 0x4c300, 2)) | (register, 0x4048, 8) | (unique, 0x4c300, 2) | inferred |
| 275 | 0x7e358c | (unique, 0x10000584, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000584, 8) | (unique, 0xcb00, 8) | inferred |
| 276 | 0x7e3594 | (unique, 0x100002bb, 8) = int_mult((register, 0x4048, 8), (const, 0xc, 8)) | (unique, 0x100002bb, 8) | (register, 0x4048, 8), (const, 0xc, 8) | inferred |
| 277 | 0x7e3594 | (unique, 0x100002c3, 8) = int_mult((register, 0x4048, 8), (const, 0xc, 8)) | (unique, 0x100002c3, 8) | (register, 0x4048, 8), (const, 0xc, 8) | inferred |
| 278 | 0x7e3594 | (unique, 0x100002cb, 8) = int_mult((register, 0x4048, 8), (const, 0xc, 8)) | (unique, 0x100002cb, 8) | (register, 0x4048, 8), (const, 0xc, 8) | inferred |
| 279 | 0x7e3594 | (unique, 0x100002d3, 8) = int_mult((register, 0x4048, 8), (const, 0xc, 8)) | (unique, 0x100002d3, 8) | (register, 0x4048, 8), (const, 0xc, 8) | inferred |
| 280 | 0x7e3598 | (register, 0x4058, 8) = ptradd((register, 0x4040, 8), (unique, 0x1000029b, 8), (const, 0x1, 8)) | (register, 0x4058, 8) | (register, 0x4040, 8), (unique, 0x1000029b, 8), (const, 0x1, 8) | inferred |
| 281 | 0x7e3598 | (unique, 0x1000029b, 8) = (unique, 0x100002bb, 8) + (const, 0xfffffffffffffead, 8) | (unique, 0x1000029b, 8) | (unique, 0x100002bb, 8), (const, 0xfffffffffffffead, 8) | exact |
| 282 | 0x7e359c | (register, 0x4060, 8) = ptradd((register, 0x4040, 8), (unique, 0x100002a3, 8), (const, 0x1, 8)) | (register, 0x4060, 8) | (register, 0x4040, 8), (unique, 0x100002a3, 8), (const, 0x1, 8) | inferred |
| 283 | 0x7e359c | (unique, 0x100002a3, 8) = (unique, 0x100002c3, 8) + (const, 0xfffffffffffffea1, 8) | (unique, 0x100002a3, 8) | (unique, 0x100002c3, 8), (const, 0xfffffffffffffea1, 8) | exact |
| 284 | 0x7e35a0 | (register, 0x4068, 8) = ptradd((register, 0x4040, 8), (unique, 0x100002ab, 8), (const, 0x1, 8)) | (register, 0x4068, 8) | (register, 0x4040, 8), (unique, 0x100002ab, 8), (const, 0x1, 8) | inferred |
| 285 | 0x7e35a0 | (unique, 0x100002ab, 8) = (unique, 0x100002cb, 8) + (const, 0xfffffffffffffea9, 8) | (unique, 0x100002ab, 8) | (unique, 0x100002cb, 8), (const, 0xfffffffffffffea9, 8) | exact |
| 286 | 0x7e35a4 | (register, 0x4050, 8) = ptradd((register, 0x4040, 8), (unique, 0x100002b3, 8), (const, 0x1, 8)) | (register, 0x4050, 8) | (register, 0x4040, 8), (unique, 0x100002b3, 8), (const, 0x1, 8) | inferred |
| 287 | 0x7e35a4 | (unique, 0x100002b3, 8) = (unique, 0x100002d3, 8) + (const, 0xfffffffffffffe9d, 8) | (unique, 0x100002b3, 8) | (unique, 0x100002d3, 8), (const, 0xfffffffffffffe9d, 8) | exact |
| 288 | 0x7e35a8 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1000058c, 8) | exact |
| 289 | 0x7e35a8 | (unique, 0x1000058c, 8) = cast((register, 0x4058, 8)) | (unique, 0x1000058c, 8) | (register, 0x4058, 8) | inferred |
| 290 | 0x7e35ac | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x10000594, 8) | exact |
| 291 | 0x7e35ac | (unique, 0x10000594, 8) = cast((register, 0x4060, 8)) | (unique, 0x10000594, 8) | (register, 0x4060, 8) | inferred |
| 292 | 0x7e35b0 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x1000059c, 8) | exact |
| 293 | 0x7e35b0 | (unique, 0x1000059c, 8) = cast((register, 0x4068, 8)) | (unique, 0x1000059c, 8) | (register, 0x4068, 8) | inferred |
| 294 | 0x7e35b4 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x100005a4, 8) | exact |
| 295 | 0x7e35b4 | (unique, 0x100005a4, 8) = cast((register, 0x4050, 8)) | (unique, 0x100005a4, 8) | (register, 0x4050, 8) | inferred |
| 296 | 0x7e35b8 | (register, 0x50a0, 4) = float_sub((register, 0x5060, 4), (register, 0x5080, 4)) | (register, 0x50a0, 4) | (register, 0x5060, 4), (register, 0x5080, 4) | inferred |
| 297 | 0x7e35bc | (register, 0x5060, 4) = float_sub((register, 0x50e0, 4), (register, 0x50c0, 4)) | (register, 0x5060, 4) | (register, 0x50e0, 4), (register, 0x50c0, 4) | inferred |
| 298 | 0x7e35c0 | (register, 0x5080, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5080, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 299 | 0x7e35c4 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x50a0, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 300 | 0x7e35c4 | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 301 | 0x7e35c8 | (register, 0x50c0, 4) = float_sqrt((register, 0x5080, 4)) | (register, 0x50c0, 4) | (register, 0x5080, 4) | inferred |
| 302 | 0x7e35d4 | (unique, 0x2b00, 1) = float_lessequal((register, 0x50c0, 4), (const, 0x0, 4)) | (unique, 0x2b00, 1) | (register, 0x50c0, 4), (const, 0x0, 4) | inferred |
| 303 | 0x7e35d4 | if ((unique, 0x2b00, 1)) goto (ram, 0x7e3664, 1) |  | (ram, 0x7e3664, 1), (unique, 0x2b00, 1) | inferred |
| 304 | 0x7e35d8 | (register, 0x50a0, 4) = float_div((register, 0x50a0, 4), (register, 0x50c0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x50c0, 4) | inferred |
| 305 | 0x7e35dc | (register, 0x5060, 4) = float_div((register, 0x5060, 4), (register, 0x50c0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x50c0, 4) | inferred |
| 306 | 0x7e35e0 | branch((ram, 0x7e3668, 1)) |  | (ram, 0x7e3668, 1) | inferred |
| 307 | 0x7e35fc | (unique, 0xcb00, 8) = ptradd((register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 308 | 0x7e35fc | *((unique, 0xcb00, 8)) = (const, 0x2, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x2, 1) | exact |
| 309 | 0x7e35fc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x395, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x395, 4) | inferred |
| 310 | 0x7e3600 | (unique, 0x23d00, 4) = (unique, 0x100004d0, 4) + (const, 0x2710, 4) | (unique, 0x23d00, 4) | (unique, 0x100004d0, 4), (const, 0x2710, 4) | exact |
| 311 | 0x7e3604 | (unique, 0x23d00, 4) = (unique, 0x100004d0, 4) + (const, 0x4e20, 4) | (unique, 0x23d00, 4) | (unique, 0x100004d0, 4), (const, 0x4e20, 4) | exact |
| 312 | 0x7e3608 | (unique, 0xcb00, 8) = ptradd((register, 0x4040, 8), (const, 0xfffffffffffffff1, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffff1, 8), (const, 0x1, 8) | inferred |
| 313 | 0x7e3608 | *((unique, 0x10000504, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000504, 8), (unique, 0x23d00, 4) | exact |
| 314 | 0x7e3608 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3a6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3a6, 4) | inferred |
| 315 | 0x7e3608 | (unique, 0x10000504, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000504, 8) | (unique, 0xcb00, 8) | inferred |
| 316 | 0x7e360c | (unique, 0xcb00, 8) = ptradd((register, 0x4040, 8), (const, 0xfffffffffffffff5, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffff5, 8), (const, 0x1, 8) | inferred |
| 317 | 0x7e360c | *((unique, 0x1000050c, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000050c, 8), (unique, 0x23d00, 4) | exact |
| 318 | 0x7e360c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3a9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3a9, 4) | inferred |
| 319 | 0x7e360c | (unique, 0x1000050c, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x1000050c, 8) | (unique, 0xcb00, 8) | inferred |
| 320 | 0x7e3614 | (unique, 0xcb00, 8) = ptradd((register, 0x4040, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8) | inferred |
| 321 | 0x7e3614 | (unique, 0x4c300, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c300, 2) | (const, 0x1b1, 4), (unique, 0x1000051c, 8) | exact |
| 322 | 0x7e3614 | (register, 0x4048, 8) = int_sext((unique, 0x4c300, 2)) | (register, 0x4048, 8) | (unique, 0x4c300, 2) | inferred |
| 323 | 0x7e3614 | (register, 0x4048, 8) = int_sext((unique, 0x4c300, 2)) | (register, 0x4048, 8) | (unique, 0x4c300, 2) | inferred |
| 324 | 0x7e3614 | (unique, 0x1000051c, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x1000051c, 8) | (unique, 0xcb00, 8) | inferred |
| 325 | 0x7e3618 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 326 | 0x7e3618 | (unique, 0x100002db, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002db, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 327 | 0x7e3618 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002db, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002db, 8), (const, 0x8, 8) | inferred |
| 328 | 0x7e3620 | (unique, 0x100002fb, 8) = int_mult((register, 0x4048, 8), (const, 0xc, 8)) | (unique, 0x100002fb, 8) | (register, 0x4048, 8), (const, 0xc, 8) | inferred |
| 329 | 0x7e3620 | (unique, 0x10000303, 8) = int_mult((register, 0x4048, 8), (const, 0xc, 8)) | (unique, 0x10000303, 8) | (register, 0x4048, 8), (const, 0xc, 8) | inferred |
| 330 | 0x7e3624 | (register, 0x4048, 8) = ptradd((register, 0x4040, 8), (unique, 0x100002eb, 8), (const, 0x1, 8)) | (register, 0x4048, 8) | (register, 0x4040, 8), (unique, 0x100002eb, 8), (const, 0x1, 8) | inferred |
| 331 | 0x7e3624 | (unique, 0x100002eb, 8) = (unique, 0x100002fb, 8) + (const, 0xfffffffffffffeb1, 8) | (unique, 0x100002eb, 8) | (unique, 0x100002fb, 8), (const, 0xfffffffffffffeb1, 8) | exact |
| 332 | 0x7e3628 | *((unique, 0x10000524, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000524, 8), (unique, 0x48f00, 4) | exact |
| 333 | 0x7e3628 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x383, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x383, 4) | inferred |
| 334 | 0x7e3628 | (unique, 0x10000524, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000524, 8) | (register, 0x4048, 8) | inferred |
| 335 | 0x7e362c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000052c, 8) | exact |
| 336 | 0x7e362c | (unique, 0x1000030b, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000030b, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 337 | 0x7e362c | (unique, 0x1000052c, 8) = cast((unique, 0x1000030b, 8)) | (unique, 0x1000052c, 8) | (unique, 0x1000030b, 8) | inferred |
| 338 | 0x7e3630 | (register, 0x4040, 8) = ptradd((register, 0x4040, 8), (unique, 0x100002f3, 8), (const, 0x1, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x100002f3, 8), (const, 0x1, 8) | inferred |
| 339 | 0x7e3630 | (unique, 0x100002f3, 8) = (unique, 0x10000303, 8) + (const, 0xfffffffffffffea9, 8) | (unique, 0x100002f3, 8) | (unique, 0x10000303, 8), (const, 0xfffffffffffffea9, 8) | exact |
| 340 | 0x7e3634 | *((unique, 0x10000534, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x10000534, 8), (register, 0x4048, 8) | exact |
| 341 | 0x7e3634 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x388, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x388, 4) | inferred |
| 342 | 0x7e3634 | (unique, 0x10000534, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000534, 8) | (register, 0x4040, 8) | inferred |
| 343 | 0x7e3648 | (unique, 0xcb00, 8) = ptradd((register, 0x4040, 8), (const, 0xffffffffffffffed, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffed, 8), (const, 0x1, 8) | inferred |
| 344 | 0x7e3648 | *((unique, 0x1000054c, 8)) = (unique, 0x100004d8, 4) |  | (const, 0x1b1, 4), (unique, 0x1000054c, 8), (unique, 0x100004d8, 4) | exact |
| 345 | 0x7e3648 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x35d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x35d, 4) | inferred |
| 346 | 0x7e3648 | (unique, 0x1000054c, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x1000054c, 8) | (unique, 0xcb00, 8) | inferred |
| 347 | 0x7e364c | (unique, 0xcb00, 8) = ptradd((register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 348 | 0x7e364c | *((unique, 0xcb00, 8)) = (const, 0x2, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x2, 1) | exact |
| 349 | 0x7e364c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x360, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x360, 4) | inferred |
| 350 | 0x7e3650 | (unique, 0x23d00, 4) = (unique, 0x100004d8, 4) + (const, 0x2710, 4) | (unique, 0x23d00, 4) | (unique, 0x100004d8, 4), (const, 0x2710, 4) | exact |
| 351 | 0x7e3654 | (unique, 0x23d00, 4) = (unique, 0x100004d8, 4) + (const, 0x4e20, 4) | (unique, 0x23d00, 4) | (unique, 0x100004d8, 4), (const, 0x4e20, 4) | exact |
| 352 | 0x7e3658 | (unique, 0xcb00, 8) = ptradd((register, 0x4040, 8), (const, 0xfffffffffffffff1, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffff1, 8), (const, 0x1, 8) | inferred |
| 353 | 0x7e3658 | *((unique, 0x10000554, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000554, 8), (unique, 0x23d00, 4) | exact |
| 354 | 0x7e3658 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x371, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x371, 4) | inferred |
| 355 | 0x7e3658 | (unique, 0x10000554, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000554, 8) | (unique, 0xcb00, 8) | inferred |
| 356 | 0x7e365c | (unique, 0xcb00, 8) = ptradd((register, 0x4040, 8), (const, 0xfffffffffffffff5, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffff5, 8), (const, 0x1, 8) | inferred |
| 357 | 0x7e365c | *((unique, 0x1000055c, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000055c, 8), (unique, 0x23d00, 4) | exact |
| 358 | 0x7e365c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x374, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x374, 4) | inferred |
| 359 | 0x7e365c | (unique, 0x1000055c, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x1000055c, 8) | (unique, 0xcb00, 8) | inferred |
| 360 | 0x7e3660 | branch((ram, 0x7e36f4, 1)) |  | (ram, 0x7e36f4, 1) | inferred |
| 361 | 0x7e3664 | (register, 0x50a0, 4) = copy((const, 0x3f800000, 4)) | (register, 0x50a0, 4) | (const, 0x3f800000, 4) | inferred |
| 362 | 0x7e3668 | (register, 0x50c0, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x50c0, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 363 | 0x7e3668 | (register, 0x5060, 4) = phi((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 364 | 0x7e3668 | (register, 0x50a0, 4) = phi((register, 0x50a0, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 365 | 0x7e366c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 366 | 0x7e366c | (register, 0x50c0, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 367 | 0x7e3670 | (register, 0x50c0, 4) = float_sqrt((register, 0x50c0, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4) | inferred |
| 368 | 0x7e3678 | (unique, 0x2b00, 1) = float_lessequal((register, 0x50c0, 4), (const, 0x0, 4)) | (unique, 0x2b00, 1) | (register, 0x50c0, 4), (const, 0x0, 4) | inferred |
| 369 | 0x7e3678 | if ((unique, 0x2b00, 1)) goto (ram, 0x7e3688, 1) |  | (ram, 0x7e3688, 1), (unique, 0x2b00, 1) | inferred |
| 370 | 0x7e367c | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x50c0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x50c0, 4) | inferred |
| 371 | 0x7e3680 | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (register, 0x50c0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x50c0, 4) | inferred |
| 372 | 0x7e3684 | branch((ram, 0x7e368c, 1)) |  | (ram, 0x7e368c, 1) | inferred |
| 373 | 0x7e3688 | (register, 0x5000, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4) | inferred |
| 374 | 0x7e368c | (register, 0x5000, 4) = float_mult((register, 0x50a0, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x50a0, 4), (register, 0x5000, 4) | inferred |
| 375 | 0x7e368c | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 376 | 0x7e368c | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 377 | 0x7e3690 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 378 | 0x7e3690 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 379 | 0x7e3694 | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 380 | 0x7e3698 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x3f800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 381 | 0x7e369c | (register, 0x5080, 4) = float_mult((register, 0x50a0, 4), (register, 0x5000, 4)) | (register, 0x5080, 4) | (register, 0x50a0, 4), (register, 0x5000, 4) | inferred |
| 382 | 0x7e36a4 | (register, 0x5080, 4) = float_mult((register, 0x5080, 4), (register, 0x5040, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5040, 4) | inferred |
| 383 | 0x7e36a8 | (register, 0x5080, 4) = float_mult((register, 0x5080, 4), (const, 0x3f000000, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (const, 0x3f000000, 4) | inferred |
| 384 | 0x7e36ac | (unique, 0x8800, 8) = int_mult((register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0x8800, 8) | (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 385 | 0x7e36b0 | (unique, 0xcb00, 8) = ptradd((register, 0x4040, 8), (unique, 0x10000313, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4040, 8), (unique, 0x10000313, 8), (const, 0x1, 8) | inferred |
| 386 | 0x7e36b0 | *((unique, 0x100005ac, 8)) = (register, 0x5080, 4) |  | (const, 0x1b1, 4), (unique, 0x100005ac, 8), (register, 0x5080, 4) | exact |
| 387 | 0x7e36b0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x30d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x30d, 4) | inferred |
| 388 | 0x7e36b0 | (unique, 0x10000313, 8) = (unique, 0x8800, 8) + (const, 0xffffffffffffff69, 8) | (unique, 0x10000313, 8) | (unique, 0x8800, 8), (const, 0xffffffffffffff69, 8) | exact |
| 389 | 0x7e36b0 | (unique, 0x100005ac, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100005ac, 8) | (unique, 0xcb00, 8) | inferred |
| 390 | 0x7e36b4 | (unique, 0xcb00, 8) = ptradd((register, 0x4040, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8) | inferred |
| 391 | 0x7e36b4 | (unique, 0x4c300, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c300, 2) | (const, 0x1b1, 4), (unique, 0x100005b4, 8) | exact |
| 392 | 0x7e36b4 | (register, 0x4048, 8) = int_sext((unique, 0x4c300, 2)) | (register, 0x4048, 8) | (unique, 0x4c300, 2) | inferred |
| 393 | 0x7e36b4 | (unique, 0x100005b4, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100005b4, 8) | (unique, 0xcb00, 8) | inferred |
| 394 | 0x7e36b8 | (register, 0x5000, 4) = float_mult((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 395 | 0x7e36bc | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 396 | 0x7e36c0 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 397 | 0x7e36c4 | (unique, 0x8800, 8) = int_mult((register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0x8800, 8) | (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 398 | 0x7e36c8 | (unique, 0xcb00, 8) = ptradd((register, 0x4040, 8), (unique, 0x1000031b, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4040, 8), (unique, 0x1000031b, 8), (const, 0x1, 8) | inferred |
| 399 | 0x7e36c8 | *((unique, 0x100005bc, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x100005bc, 8), (register, 0x5000, 4) | exact |
| 400 | 0x7e36c8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x329, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x329, 4) | inferred |
| 401 | 0x7e36c8 | (unique, 0x1000031b, 8) = (unique, 0x8800, 8) + (const, 0xffffffffffffffa9, 8) | (unique, 0x1000031b, 8) | (unique, 0x8800, 8), (const, 0xffffffffffffffa9, 8) | exact |
| 402 | 0x7e36c8 | (unique, 0x100005bc, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100005bc, 8) | (unique, 0xcb00, 8) | inferred |
| 403 | 0x7e36cc | (unique, 0xcb00, 8) = ptradd((register, 0x4040, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8) | inferred |
| 404 | 0x7e36cc | (unique, 0x4bd00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bd00, 2) | (const, 0x1b1, 4), (unique, 0x100005c4, 8) | exact |
| 405 | 0x7e36cc | (unique, 0x100005c4, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100005c4, 8) | (unique, 0xcb00, 8) | inferred |
| 406 | 0x7e36d0 | (register, 0x108, 1) = int_equal((unique, 0x4bd00, 2), (const, 0x1, 2)) | (register, 0x108, 1) | (unique, 0x4bd00, 2), (const, 0x1, 2) | inferred |
| 407 | 0x7e36d4 | if ((register, 0x108, 1)) goto (ram, 0x7e36ec, 1) |  | (ram, 0x7e36ec, 1), (register, 0x108, 1) | inferred |
| 408 | 0x7e36d8 | (unique, 0xcb00, 8) = ptradd((register, 0x4040, 8), (const, 0xffffffffffffff6d, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4040, 8), (const, 0xffffffffffffff6d, 8), (const, 0x1, 8) | inferred |
| 409 | 0x7e36d8 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0x100005cc, 8) | exact |
| 410 | 0x7e36d8 | (unique, 0x100005cc, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100005cc, 8) | (unique, 0xcb00, 8) | inferred |
| 411 | 0x7e36dc | (unique, 0xcb00, 8) = ptradd((register, 0x4040, 8), (const, 0xffffffffffffffad, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffad, 8), (const, 0x1, 8) | inferred |
| 412 | 0x7e36dc | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0x100005d4, 8) | exact |
| 413 | 0x7e36dc | (unique, 0x100005d4, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100005d4, 8) | (unique, 0xcb00, 8) | inferred |
| 414 | 0x7e36e0 | (unique, 0xcb00, 8) = ptradd((register, 0x4040, 8), (const, 0xffffffffffffff69, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4040, 8), (const, 0xffffffffffffff69, 8), (const, 0x1, 8) | inferred |
| 415 | 0x7e36e0 | *((unique, 0x100005dc, 8)) = (unique, 0x49100, 4) |  | (const, 0x1b1, 4), (unique, 0x100005dc, 8), (unique, 0x49100, 4) | exact |
| 416 | 0x7e36e0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x341, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x341, 4) | inferred |
| 417 | 0x7e36e0 | (unique, 0x100005dc, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100005dc, 8) | (unique, 0xcb00, 8) | inferred |
| 418 | 0x7e36e4 | (unique, 0xcb00, 8) = ptradd((register, 0x4040, 8), (const, 0xffffffffffffffa9, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffa9, 8), (const, 0x1, 8) | inferred |
| 419 | 0x7e36e4 | *((unique, 0x100005e4, 8)) = (unique, 0x49100, 4) |  | (const, 0x1b1, 4), (unique, 0x100005e4, 8), (unique, 0x49100, 4) | exact |
| 420 | 0x7e36e4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x344, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x344, 4) | inferred |
| 421 | 0x7e36e4 | (unique, 0x100005e4, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100005e4, 8) | (unique, 0xcb00, 8) | inferred |
| 422 | 0x7e36f0 | (unique, 0x2400, 1) = int_sless((unique, 0x4bd00, 2), (const, 0x9, 2)) | (unique, 0x2400, 1) | (unique, 0x4bd00, 2), (const, 0x9, 2) | inferred |
| 423 | 0x7e36f0 | if ((unique, 0x2400, 1)) goto (ram, 0x7e36f8, 1) |  | (ram, 0x7e36f8, 1), (unique, 0x2400, 1) | inferred |
| 424 | 0x7e36f4 | *((register, 0x4018, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (const, 0x0, 1) | exact |
| 425 | 0x7e36f4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1f9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1f9, 4) | inferred |
| 426 | 0x7e36f4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 427 | 0x7e36f8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 428 | 0x7e3718 | return  |  | (const, 0x0, 8) | inferred |
| 429 | 0x7e3718 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 430 | 0x7e3718 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 431 | 0x7e3718 | return  |  | (const, 0x0, 8) | inferred |
| 432 | 0x7e3718 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 433 | 0x7e3718 | return  |  | (const, 0x0, 8) | inferred |
| 434 | 0x7e3718 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 435 | 0x7e3718 | return  |  | (const, 0x0, 8) | inferred |
| 436 | 0x7e3718 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 437 | 0x7e3718 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -132 | local_84 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined4 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 37 | **Edges:** 51

```mermaid
flowchart TD
    BB0["Block 0\n0x7e333c\n0x7e3374"]
    BB1["Block 1\n0x7e3378\n0x7e3380"]
    BB2["Block 2\n0x7e3384\n0x7e338c"]
    BB3["Block 3\n0x7e3514\n0x7e3528"]
    BB4["Block 4\n0x7e35e4\n0x7e3718"]
    BB5["Block 5\n0x7e352c\n0x7e354c"]
    BB6["Block 6\n0x7e3614\n0x7e3718"]
    BB7["Block 7\n0x7e3550\n0x7e355c"]
    BB8["Block 8\n0x7e363c\n0x7e3660"]
    BB9["Block 9\n0x7e3560\n0x7e35d4"]
    BB10["Block 10\n0x7e3664\n0x7e3664"]
    BB11["Block 11\n0x7e35d8\n0x7e35e0"]
    BB12["Block 12\n0x7e3668\n0x7e3678"]
    BB13["Block 13\n0x7e3688\n0x7e3688"]
    BB14["Block 14\n0x7e367c\n0x7e3684"]
    BB15["Block 15\n0x7e368c\n0x7e36d4"]
    BB16["Block 16\n0x7e36d8\n0x7e3718"]
    BB17["Block 17\n0x7e36ec\n0x7e36f0"]
    BB18["Block 18\n0x7e36f8\n0x7e3718"]
    BB19["Block 19\n0x7e3390\n0x7e339c"]
    BB20["Block 20\n0x7e33a0\n0x7e33a4"]
    BB21["Block 21\n0x7e33a8\n0x7e33ac"]
    BB22["Block 22\n0x7e33b0\n0x7e33c0"]
    BB23["Block 23\n0x7e33c4\n0x7e33e8"]
    BB24["Block 24\n0x7e33ec\n0x7e33f0"]
    BB25["Block 25\n0x7e33f4\n0x7e33fc"]
    BB26["Block 26\n0x7e3400\n0x7e3480"]
    BB27["Block 27\n0x7e3484\n0x7e3488"]
    BB28["Block 28\n0x7e348c\n0x7e3498"]
    BB29["Block 29\n0x7e349c\n0x7e34a8"]
    BB30["Block 30\n0x7e34a8\n0x7e34a8"]
    BB31["Block 31\n0x7e34a8\n0x7e34b0"]
    BB32["Block 32\n0x7e36f4\n0x7e36f4"]
    BB33["Block 33\n0x7e34b4\n0x7e3508"]
    BB34["Block 34\n0x7e3508\n0x7e3508"]
    BB35["Block 35\n0x7e3508\n0x7e3510"]
    BB36["Block 36\n0x7e36f8\n0x7e3718"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB19
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB19
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB32
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB17 -->|"branch false"| BB32
    BB17 -->|"branch true"| BB36
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB1
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB33
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB21
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB28
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB28
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB24
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB31
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB33
    BB32 -->|"fallthrough"| BB36
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB35
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"fallthrough"| BB36
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7e333c | 0x7e3374 | 0 | 1 |
| 1 | 0x7e3378 | 0x7e3380 | 2 | 2 |
| 2 | 0x7e3384 | 0x7e338c | 1 | 2 |
| 3 | 0x7e3514 | 0x7e3528 | 1 | 2 |
| 4 | 0x7e35e4 | 0x7e3718 | 1 | 0 |
| 5 | 0x7e352c | 0x7e354c | 1 | 2 |
| 6 | 0x7e3614 | 0x7e3718 | 1 | 0 |
| 7 | 0x7e3550 | 0x7e355c | 1 | 2 |
| 8 | 0x7e363c | 0x7e3660 | 1 | 1 |
| 9 | 0x7e3560 | 0x7e35d4 | 1 | 2 |
| 10 | 0x7e3664 | 0x7e3664 | 1 | 1 |
| 11 | 0x7e35d8 | 0x7e35e0 | 1 | 1 |
| 12 | 0x7e3668 | 0x7e3678 | 2 | 2 |
| 13 | 0x7e3688 | 0x7e3688 | 1 | 1 |
| 14 | 0x7e367c | 0x7e3684 | 1 | 1 |
| 15 | 0x7e368c | 0x7e36d4 | 2 | 2 |
| 16 | 0x7e36d8 | 0x7e3718 | 1 | 0 |
| 17 | 0x7e36ec | 0x7e36f0 | 1 | 2 |
| 18 | 0x7e36f8 | 0x7e3718 | 1 | 0 |
| 19 | 0x7e3390 | 0x7e339c | 2 | 2 |
| 20 | 0x7e33a0 | 0x7e33a4 | 1 | 1 |
| 21 | 0x7e33a8 | 0x7e33ac | 2 | 2 |
| 22 | 0x7e33b0 | 0x7e33c0 | 1 | 2 |
| 23 | 0x7e33c4 | 0x7e33e8 | 1 | 1 |
| 24 | 0x7e33ec | 0x7e33f0 | 2 | 2 |
| 25 | 0x7e33f4 | 0x7e33fc | 1 | 2 |
| 26 | 0x7e3400 | 0x7e3480 | 1 | 2 |
| 27 | 0x7e3484 | 0x7e3488 | 1 | 1 |
| 28 | 0x7e348c | 0x7e3498 | 4 | 2 |
| 29 | 0x7e349c | 0x7e34a8 | 1 | 2 |
| 30 | 0x7e34a8 | 0x7e34a8 | 1 | 1 |
| 31 | 0x7e34a8 | 0x7e34b0 | 2 | 2 |
| 32 | 0x7e36f4 | 0x7e36f4 | 3 | 1 |
| 33 | 0x7e34b4 | 0x7e3508 | 2 | 2 |
| 34 | 0x7e3508 | 0x7e3508 | 1 | 1 |
| 35 | 0x7e3508 | 0x7e3510 | 2 | 1 |
| 36 | 0x7e36f8 | 0x7e3718 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 32 | **Edges:** 48

```mermaid
flowchart TD
    BB0["Block 0\n0x7e333c\n0x7e3377"]
    BB1["Block 1\n0x7e3378\n0x7e3383"]
    BB2["Block 2\n0x7e3384\n0x7e338f"]
    BB3["Block 3\n0x7e3390\n0x7e339f"]
    BB4["Block 4\n0x7e33a0\n0x7e33a7"]
    BB5["Block 5\n0x7e33a8\n0x7e33af"]
    BB6["Block 6\n0x7e33b0\n0x7e33c3"]
    BB7["Block 7\n0x7e33c4\n0x7e33eb"]
    BB8["Block 8\n0x7e33ec\n0x7e33f3"]
    BB9["Block 9\n0x7e33f4\n0x7e33ff"]
    BB10["Block 10\n0x7e3400\n0x7e3483"]
    BB11["Block 11\n0x7e3484\n0x7e348b"]
    BB12["Block 12\n0x7e348c\n0x7e349b"]
    BB13["Block 13\n0x7e349c\n0x7e34b3"]
    BB14["Block 14\n0x7e34b4\n0x7e3513"]
    BB15["Block 15\n0x7e3514\n0x7e352b"]
    BB16["Block 16\n0x7e352c\n0x7e354f"]
    BB17["Block 17\n0x7e3550\n0x7e355f"]
    BB18["Block 18\n0x7e3560\n0x7e35d7"]
    BB19["Block 19\n0x7e35d8\n0x7e35e3"]
    BB20["Block 20\n0x7e35e4\n0x7e3613"]
    BB21["Block 21\n0x7e3614\n0x7e363b"]
    BB22["Block 22\n0x7e363c\n0x7e3663"]
    BB23["Block 23\n0x7e3664\n0x7e3667"]
    BB24["Block 24\n0x7e3668\n0x7e367b"]
    BB25["Block 25\n0x7e367c\n0x7e3687"]
    BB26["Block 26\n0x7e3688\n0x7e368b"]
    BB27["Block 27\n0x7e368c\n0x7e36d7"]
    BB28["Block 28\n0x7e36d8\n0x7e36eb"]
    BB29["Block 29\n0x7e36ec\n0x7e36f3"]
    BB30["Block 30\n0x7e36f4\n0x7e36f7"]
    BB31["Block 31\n0x7e36f8\n0x7e371b"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB15
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB1
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB14
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB5
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB8
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB30
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB31
    BB15 -->|"CONDITIONAL JUMP"| BB20
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB21
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB22
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB23
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB24
    BB20 -->|"UNCONDITIONAL JUMP"| BB31
    BB21 -->|"UNCONDITIONAL JUMP"| BB31
    BB22 -->|"UNCONDITIONAL JUMP"| BB30
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"UNCONDITIONAL JUMP"| BB27
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB29
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"UNCONDITIONAL JUMP"| BB31
    BB29 -->|"CONDITIONAL JUMP"| BB31
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7e333c | 0x7e3377 | 15 |
| 1 | 0x7e3378 | 0x7e3383 | 3 |
| 2 | 0x7e3384 | 0x7e338f | 3 |
| 3 | 0x7e3390 | 0x7e339f | 4 |
| 4 | 0x7e33a0 | 0x7e33a7 | 2 |
| 5 | 0x7e33a8 | 0x7e33af | 2 |
| 6 | 0x7e33b0 | 0x7e33c3 | 5 |
| 7 | 0x7e33c4 | 0x7e33eb | 10 |
| 8 | 0x7e33ec | 0x7e33f3 | 2 |
| 9 | 0x7e33f4 | 0x7e33ff | 3 |
| 10 | 0x7e3400 | 0x7e3483 | 33 |
| 11 | 0x7e3484 | 0x7e348b | 2 |
| 12 | 0x7e348c | 0x7e349b | 4 |
| 13 | 0x7e349c | 0x7e34b3 | 6 |
| 14 | 0x7e34b4 | 0x7e3513 | 24 |
| 15 | 0x7e3514 | 0x7e352b | 6 |
| 16 | 0x7e352c | 0x7e354f | 9 |
| 17 | 0x7e3550 | 0x7e355f | 4 |
| 18 | 0x7e3560 | 0x7e35d7 | 30 |
| 19 | 0x7e35d8 | 0x7e35e3 | 3 |
| 20 | 0x7e35e4 | 0x7e3613 | 12 |
| 21 | 0x7e3614 | 0x7e363b | 10 |
| 22 | 0x7e363c | 0x7e3663 | 10 |
| 23 | 0x7e3664 | 0x7e3667 | 1 |
| 24 | 0x7e3668 | 0x7e367b | 5 |
| 25 | 0x7e367c | 0x7e3687 | 3 |
| 26 | 0x7e3688 | 0x7e368b | 1 |
| 27 | 0x7e368c | 0x7e36d7 | 19 |
| 28 | 0x7e36d8 | 0x7e36eb | 5 |
| 29 | 0x7e36ec | 0x7e36f3 | 2 |
| 30 | 0x7e36f4 | 0x7e36f7 | 1 |
| 31 | 0x7e36f8 | 0x7e371b | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 9 | 11 |
| 9 | 12 |
| 12 | 13 |
| 12 | 14 |
| 12 | 15 |
| 15 | 16 |
| 15 | 17 |
| 1 | 19 |
| 19 | 20 |
| 20 | 21 |
| 21 | 22 |
| 22 | 23 |
| 23 | 24 |
| 24 | 25 |
| 25 | 26 |
| 26 | 27 |
| 24 | 28 |
| 28 | 29 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ID | typedef UInt32 dword |
| parameter | CarFrontX | float |
| parameter | Coors | CVector * |
| parameter | Type | eSkidmarkType |
| parameter | CarFrontY | float |
| parameter | Width | float |
| parameter | pBloody | bool * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x326280, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100004a8, 8) |
| global_write | addr: (unique, 0x100004c8, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x10000544, 8) |
| global_write | addr: (unique, 0x10000564, 8) |
| global_write | addr: (unique, 0x1000056c, 8) |
| global_write | addr: (unique, 0x1000057c, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x10000504, 8) |
| global_write | addr: (unique, 0x1000050c, 8) |
| global_write | addr: (unique, 0x10000524, 8) |
| global_write | addr: (unique, 0x10000534, 8) |
| global_write | addr: (unique, 0x1000054c, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x10000554, 8) |
| global_write | addr: (unique, 0x1000055c, 8) |
| global_write | addr: (unique, 0x100005ac, 8) |
| global_write | addr: (unique, 0x100005bc, 8) |
| global_write | addr: (unique, 0x100005dc, 8) |
| global_write | addr: (unique, 0x100005e4, 8) |

## Call Graph

```mermaid
flowchart LR
    RegisterOne["RegisterOne"]
    RegisterOne_caller["RegisterOne"]
    RegisterOne_caller --> RegisterOne
    RegisterOne_caller["RegisterOne"]
    RegisterOne_caller --> RegisterOne
    IsSphereVisible_callee["IsSphereVisible"]
    RegisterOne -->|"call"| IsSphereVisible_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RegisterOne` | `CSkidmarks` | `0x7e3324` |
| `RegisterOne` | `CSkidmarks` | `0x328ed0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsSphereVisible` | `CCamera` | `0x326280` | `0x7e347c` | No | Yes | IsSphereVisible |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945818` | — | — | DATA | No | Yes |
| `0x328edc` | CSkidmarks::RegisterOne | CSkidmarks | COMPUTED_CALL | Yes | Yes |
| `0x886b10` | — | — | INDIRECTION | No | Yes |
| `0x90bf90` | — | — | DATA | No | Yes |
| `0x7e3330` | CSkidmarks::RegisterOne | CSkidmarks | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e3338` | CSkidmarks::RegisterOne | CSkidmarks | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CSkidmarks`

```mermaid
classDiagram
    class CSkidmarks {
        undefined ?
        Render()
        Shutdown()
        RegisterOne()
        Update()
        Init()
    }
    note "No inheritance relations found"
```

