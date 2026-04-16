# Function: `Update`

> **Qualified Name:** `CBirds::Update`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7c13f0` |
| **Signature** | `void Update(void)` |
| **Return Type** | `void` |
| **Namespace** | `CBirds` |
| **Class** | `CBirds` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 277 |
| **Body Range** | `0x7c13f0` .. `0x7c1843` |

## Function Metadata

**Comment:**

birds.cpp:724
DWARF DIE: 11f72b4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7c13f0
 * Qualified namespace: CBirds
 * Class / struct (namespace): CBirds
 * Signature: void Update(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * CALLEE: atan2f @ 0x31c930 | <EXTERNAL>
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * CALLEE: cosf @ 0x31bb80 | <EXTERNAL>
 * CALLEE: GetWaterLevelNoWaves @ 0x330f80 | CWaterLevel
 * CALLEE: CreateNumberOfBirds @ 0x7c1844 | CBirds
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * TYPE: bool | bool
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: undefined8 | undefined8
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
 * TYPE: long | long
 * TYPE: float | float
 * TYPE: CSimpleTransform * | CSimpleTransform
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
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* birds.cpp:724
   DWARF DIE: 11f72b4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CBirds::Update(void)

{
  float *pfVar1;
  CSimpleTransform *pCVar2;
  int iVar3;
  uint32 uVar4;
  bool bVar5;
  uint uVar6;
  int iVar7;
  undefined8 uVar8;
  int Type;
  long lVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  CVector CreationCoors;
  CVector TargetCoors;
  RwV3d local_80;
  float local_64;
  
                    /* Unresolved local var: CVector CamPosn@[???]
                       Unresolved local var: Int32 Type@[???]
                       Unresolved local var: Int32 Bird@[???]
                       Unresolved local var: float SpeedChange@[???]
                       Unresolved local var: CBird * pBird@[???]
                       Unresolved local var: Int32 TestBird@[???]
                       Unresolved local var: CVector CamPos@[???]
                       Unresolved local var: CVector CandidateCoors@[???]
                       Unresolved local var: CVector DesiredSpeed@[???] */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar2 = &TheCamera.super_CPlaceable.m_transform;
  if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
    pCVar2 = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
  }
  fVar19 = (pCVar2->m_translate).super_RwV3d.x;
  fVar20 = (pCVar2->m_translate).super_RwV3d.y;
  if ((((CGame::currArea == AREA_MAIN_MAP) && (NumberOfBirds < 6)) &&
      (CClock::ms_nGameClockHours - 6 < 0x10)) && ((CTimer::m_FrameCounter & 0x1ff) == 6)) {
    fVar16 = (pCVar2->m_translate).super_RwV3d.z;
                    /* Begin: lexical_block_1
                       Unresolved local var: Int32 NumBirdsToBeCreated@[???]
                       Unresolved local var: float Range@[???]
                       Unresolved local var: float HeightOffset@[???]
                       Unresolved local var: float Angle@[???]
                       Unresolved local var: Int32 Random@[???]
                       Unresolved local var: Int32 Random2@[???]
                       Unresolved local var: CVector FlightDir@[???] */
    iVar3 = 6 - NumberOfBirds;
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
    uVar6 = rand();
    iVar3 = (int)((float)(uVar6 & 0xffff) * 1.5258789e-05 * (float)iVar3) + 1;
    if (30.0 <= TheCamera.DistanceToWater) {
      if (CWeather::WeatherRegion == 4) {
        Type = 1;
        if (3 - NumberOfBirds <= iVar3) {
          iVar3 = 3 - NumberOfBirds;
        }
      }
      else {
        Type = 2;
      }
    }
    else {
      Type = 0;
    }
    if (0 < iVar3) {
                    /* Begin: lexical_block_1_1
                       Unresolved local var: float CreationZ@[???] */
      rand();
      rand();
      if (Type == 1) {
        fVar18 = 80.0;
        fVar21 = 15.0;
        fVar17 = 10.0;
      }
      else if (Type == 0) {
        fVar18 = 45.0;
        fVar21 = 4.0;
        fVar17 = 9.0;
      }
      else {
        fVar18 = 40.0;
        fVar21 = 2.0;
        fVar17 = 8.0;
      }
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber(void) */
      iVar7 = rand();
      fVar16 = fVar16 + fVar21 + (float)iVar7 * 4.656613e-10 * fVar17;
      if (5.0 < fVar16) {
                    /* Begin: lexical_block_1_1_3
                       Unresolved local var: float WaterZ@[???]
                       Unresolved local var: CVector CreationCoors@[???] */
        uVar6 = rand();
        if ((uVar6 & 1) == 0) {
                    /* Begin: lexical_block_1_1_3_1
                       Unresolved local var: CVector CamForward@[???]
                       Unresolved local var: float CamOrientation@[???] */
          uVar8._0_4_ = TheCamera.m_cameraMatrix.xy;
          uVar8._4_4_ = TheCamera.m_cameraMatrix.yy;
          local_80.z = 0.0;
          local_80.x = TheCamera.m_cameraMatrix.xy;
          bVar5 = local_80.x == 0.0;
          local_80._0_8_ = uVar8;
          if (bVar5) {
            local_80.y = TheCamera.m_cameraMatrix.yy;
            local_80.x = 0.01;
          }
          CVector::Normalise((CVector *)&local_80);
                    /* Begin: inline float ATan2(float y, float x) */
          fVar21 = atan2f(local_80.x,local_80.y);
                    /* Begin: inline int32 GetRandomNumber(void) */
          uVar6 = rand();
          fVar21 = fVar21 + (float)(int)((uVar6 & 0xff) - 0x80) * 0.00390625;
        }
        else {
                    /* Begin: inline int32 GetRandomNumber(void) */
          uVar6 = rand();
          fVar21 = (float)(uVar6 & 0xff) * 0.02453125;
        }
                    /* Begin: inline float Sin(float f) */
        fVar17 = sinf(fVar21);
        fVar17 = fVar19 + fVar17 * fVar18;
                    /* Begin: inline float Cos(float f) */
        fVar21 = cosf(fVar21);
        fVar21 = fVar20 + fVar21 * fVar18;
        bVar5 = CWaterLevel::GetWaterLevelNoWaves
                          (fVar17,fVar21,fVar16,&local_64,(float *)0x0,(float *)0x0);
        if ((!bVar5) || (local_64 + 4.0 < fVar16)) {
                    /* Begin: lexical_block_1_1_3_5
                       Unresolved local var: CVector InFront@[???]
                       Unresolved local var: CVector FlightTarget@[???] */
          local_80.x = TheCamera.m_cameraMatrix.xy;
          local_80.y = TheCamera.m_cameraMatrix.yy;
          local_80.z = 0.0;
          CVector::Normalise((CVector *)&local_80);
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
          TargetCoors.super_RwV3d.x = fVar19 + local_80.x * 8.0;
          TargetCoors.super_RwV3d.y = fVar20 + local_80.y * 8.0;
          CreationCoors.super_RwV3d.y = fVar21;
          CreationCoors.super_RwV3d.x = fVar17;
          CreationCoors.super_RwV3d.z = fVar16;
          TargetCoors.super_RwV3d.z = fVar16;
          CreateNumberOfBirds(CreationCoors,TargetCoors,iVar3,Type,true);
        }
      }
    }
  }
  uVar6 = CTimer::m_FrameCounter % 6;
  if ((aBirds[uVar6].bActive != false) &&
     (fVar20 = aBirds[uVar6].Coors.super_RwV3d.y - fVar20,
     fVar19 = aBirds[uVar6].Coors.super_RwV3d.x - fVar19,
     aBirds[uVar6].Range * aBirds[uVar6].Range < fVar20 * fVar20 + fVar19 * fVar19)) {
    aBirds[uVar6].bActive = false;
    NumberOfBirds = NumberOfBirds + -1;
  }
  uVar4 = CTimer::m_snTimeInMilliseconds;
  lVar9 = 0;
  fVar20 = CTimer::ms_fTimeStep / 50.0;
  fVar16 = (float)NEON_fminnm(fVar20 * 0.5,0x3f800000);
  fVar21 = 1.0 - fVar16;
  fVar19 = CTimer::ms_fTimeStep * 0.002;
  do {
    if ((((&aBirds[0].bActive)[lVar9] != false) && ((&aBirds[0].Activity)[lVar9] == '\x01')) &&
       (*(uint *)((long)&aBirds[0].StartMovementTime + lVar9) < uVar4)) {
      fVar18 = *(float *)((long)&aBirds[0].DesiredSpeed.super_RwV3d.x + lVar9);
      fVar17 = *(float *)((long)&aBirds[0].DesiredSpeed.super_RwV3d.y + lVar9);
      if ((&aBirds[0].bCircle)[lVar9] != false) {
                    /* Begin: lexical_block_2
                       Unresolved local var: float Rotation@[???]
                       Unresolved local var: float OldSpeedX@[???]
                       Unresolved local var: float OldSpeedY@[???]
                       Begin: inline float Cos(float f) */
        fVar10 = cosf(fVar19);
                    /* Begin: inline float Sin(float f) */
        fVar11 = sinf(fVar19);
        fVar12 = fVar18 * fVar11;
        fVar18 = fVar17 * fVar11 + fVar10 * fVar18;
        fVar17 = fVar17 * fVar10 - fVar12;
        *(float *)((long)&aBirds[0].DesiredSpeed.super_RwV3d.x + lVar9) = fVar18;
        *(float *)((long)&aBirds[0].DesiredSpeed.super_RwV3d.y + lVar9) = fVar17;
      }
      pfVar1 = (float *)((long)&aBirds[0].Coors.super_RwV3d.x + lVar9);
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
      fVar13 = *(float *)((long)&aBirds[0].Coors.super_RwV3d.z + lVar9);
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
      fVar11 = *(float *)((long)&aBirds[0].Speed.super_RwV3d.z + lVar9) * fVar21 +
               fVar16 * *(float *)((long)&aBirds[0].DesiredSpeed.super_RwV3d.z + lVar9);
      fVar12 = *pfVar1;
      fVar15 = *(float *)((long)&aBirds[0].Coors.super_RwV3d.y + lVar9);
      fVar14 = *(float *)((long)&aBirds[0].Speed.super_RwV3d.x + lVar9) * fVar21 + fVar16 * fVar18;
      fVar10 = *(float *)((long)&aBirds[0].Speed.super_RwV3d.y + lVar9) * fVar21 + fVar16 * fVar17;
      *(float *)((long)&aBirds[0].Speed.super_RwV3d.x + lVar9) = fVar14;
      *(float *)((long)&aBirds[0].Speed.super_RwV3d.y + lVar9) = fVar10;
      *(float *)((long)&aBirds[0].Speed.super_RwV3d.z + lVar9) = fVar11;
      *pfVar1 = fVar12 + fVar20 * fVar14;
      *(float *)((long)&aBirds[0].Coors.super_RwV3d.y + lVar9) = fVar15 + fVar10 * fVar20;
      *(float *)((long)&aBirds[0].Coors.super_RwV3d.z + lVar9) = fVar13 + fVar11 * fVar20;
                    /* Begin: inline float ATan2(float y, float x) */
      fVar17 = atan2f(fVar18,fVar17);
      *(float *)((long)&aBirds[0].Orientation + lVar9) = fVar17;
    }
    lVar9 = lVar9 + 0x44;
  } while (lVar9 != 0x198);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7c13f0` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x7c13f0` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7c142c` | **PTRSUB** | `(unique, 0x10000150, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7c142c` | **PTRSUB** | `(unique, 0x100002e8, 8)` | `(unique, 0x10000150, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7c142c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100002e8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7c1430` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7c1434` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 7 | `0x7c1438` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x7c1438` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100008f5, 8), (unique, 0x100008fd, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x7c1438` | **COPY** | `(unique, 0x100008f5, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 10 | `0x7c1438` | **COPY** | `(unique, 0x100008fd, 8)` | `(unique, 0x10000915, 8)` | Direct copy/assignment of a value |
| 11 | `0x7c1438` | **CAST** | `(unique, 0x10000915, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 12 | `0x7c1440` | **LOAD** | `(register, 0x5160, 4)` | `(const, 0x1b1, 4), (unique, 0x100008cd, 8)` | Load value from memory address |
| 13 | `0x7c1440` | **LOAD** | `(register, 0x5180, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 14 | `0x7c1440` | **PTRSUB** | `(unique, 0x100005ed, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x7c1440` | **PTRSUB** | `(unique, 0x100005f5, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x7c1440` | **PTRSUB** | `(unique, 0x1000073c, 8)` | `(unique, 0x100005ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x7c1440` | **PTRSUB** | `(unique, 0x10000744, 8)` | `(unique, 0x100005f5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7c1440` | **PTRSUB** | `(unique, 0x100008cd, 8)` | `(unique, 0x1000073c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x7c1440` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000744, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x7c1448` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xcc2418, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 21 | `0x7c1448` | **CBRANCH** | `` | `(ram, 0x7c16a0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 22 | `0x7c1454` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(ram, 0xdc4cb0, 4), (const, 0x6, 4)` | Signed integer less-than (<) |
| 23 | `0x7c1454` | **CBRANCH** | `` | `(ram, 0x7c16a0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 24 | `0x7c1464` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4050, 4), (const, 0x6, 4)` | Integer subtraction |
| 25 | `0x7c1464` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(ram, 0xcbbc1a, 1)` | Zero-extend integer to a larger bit-width |
| 26 | `0x7c146c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x10, 4)` | Unsigned integer less-than (<) |
| 27 | `0x7c146c` | **CBRANCH** | `` | `(ram, 0x7c16a0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 28 | `0x7c147c` | **INT_AND** | `(unique, 0x24300, 4)` | `(ram, 0xcdc590, 4), (const, 0x1ff, 4)` | Bitwise AND |
| 29 | `0x7c1480` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| 30 | `0x7c1484` | **CBRANCH** | `` | `(ram, 0x7c16a0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 31 | `0x7c1488` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 32 | `0x7c1488` | **PTRSUB** | `(unique, 0x10000605, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x7c1488` | **PTRSUB** | `(unique, 0x10000754, 8)` | `(unique, 0x10000605, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x7c1488` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000754, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x7c1490` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x6, 4), (ram, 0xdc4cb0, 4)` | Integer subtraction |
| 36 | `0x7c1494` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 37 | `0x7c1494` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x7c1494` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x7c1494` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x7c1494` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x7c1494` | **INDIRECT** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x7c1494` | **INDIRECT** | `(ram, 0xcbb250, 8)` | `(ram, 0xcbb250, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x7c1494` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x7c1494` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x7c1494` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x7c1494` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x7c1494` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x7c1494` | **INDIRECT** | `(ram, 0xdc4cb0, 4)` | `(ram, 0xdc4cb0, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x7c1494` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x7c14a0` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 51 | `0x7c14a8` | **INT2FLOAT** | `(register, 0x5080, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 52 | `0x7c14ac` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x79a00, 4)` | P-code operation |
| 53 | `0x7c14b0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 54 | `0x7c14b4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 55 | `0x7c14bc` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 56 | `0x7c14c0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x41f00000, 4), (ram, 0xcba9b8, 4)` | Floating-point less-than-or-equal |
| 57 | `0x7c14c4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 58 | `0x7c14c8` | **CBRANCH** | `` | `(ram, 0x7c14dc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 59 | `0x7c14cc` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 60 | `0x7c14e8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xe216f6, 2), (const, 0x4, 2)` | Integer equality comparison (==) |
| 61 | `0x7c14ec` | **CBRANCH** | `` | `(ram, 0x7c1514, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 62 | `0x7c14f8` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 63 | `0x7c14fc` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x3, 4), (ram, 0xdc4cb0, 4)` | Integer subtraction |
| 64 | `0x7c1504` | **INT_SLESSEQUAL** | `(unique, 0x3d00, 1)` | `(unique, 0x79a00, 4), (unique, 0x22f00, 4)` | Signed integer less-than-or-equal (<=) |
| 65 | `0x7c1504` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 66 | `0x7c1504` | **COPY** | `(unique, 0x1000090d, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 67 | `0x7c1504` | **COPY** | `(unique, 0x10000911, 4)` | `(unique, 0x79a00, 4)` | Direct copy/assignment of a value |
| 68 | `0x7c150c` | **INT_SLESS** | `(unique, 0x1000072d, 1)` | `(const, 0x0, 4), (unique, 0x1000072e, 4)` | Signed integer less-than (<) |
| 69 | `0x7c150c` | **CBRANCH** | `` | `(ram, 0x7c1520, 1), (unique, 0x1000072d, 1)` | Conditional branch based on boolean condition |
| 70 | `0x7c150c` | **MULTIEQUAL** | `(unique, 0x1000072e, 4)` | `(unique, 0x1000090d, 4), (unique, 0x10000911, 4), (unique, 0x22f00, 4...` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x7c150c` | **MULTIEQUAL** | `(unique, 0x10000732, 4)` | `(register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x7c1514` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 73 | `0x7c1520` | **CALL** | `` | `(ram, 0x329460, 8)` | Direct function call |
| 74 | `0x7c1520` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x7c1520` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x7c1520` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x7c1520` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x7c1520` | **INDIRECT** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x7c1520` | **INDIRECT** | `(ram, 0xcbb250, 8)` | `(ram, 0xcbb250, 8), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x7c1520` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x7c1520` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x7c1520` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x7c1520` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x7c1520` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x7c1520` | **INDIRECT** | `(ram, 0xdc4cb0, 4)` | `(ram, 0xdc4cb0, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x7c1520` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x7c1524` | **CALL** | `` | `(ram, 0x329460, 8)` | Direct function call |
| 88 | `0x7c1524` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x7c1524` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x7c1524` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x7c1524` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x7c1524` | **INDIRECT** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x7c1524` | **INDIRECT** | `(ram, 0xcbb250, 8)` | `(ram, 0xcbb250, 8), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x7c1524` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x7c1524` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x7c1524` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x7c1524` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x7c1524` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x7c1524` | **INDIRECT** | `(ram, 0xdc4cb0, 4)` | `(ram, 0xdc4cb0, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x7c1524` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x7c152c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000732, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 102 | `0x7c1530` | **CBRANCH** | `` | `(ram, 0x7c154c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 103 | `0x7c1534` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x10000732, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 104 | `0x7c1534` | **CBRANCH** | `` | `(ram, 0x7c1560, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 105 | `0x7c153c` | **COPY** | `(register, 0x51a0, 4)` | `(const, 0x42340000, 4)` | Direct copy/assignment of a value |
| 106 | `0x7c1540` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x40800000, 4)` | Direct copy/assignment of a value |
| 107 | `0x7c1544` | **COPY** | `(register, 0x5140, 4)` | `(const, 0x41100000, 4)` | Direct copy/assignment of a value |
| 108 | `0x7c1548` | **BRANCH** | `` | `(ram, 0x7c1570, 1)` | Unconditional jump to target address |
| 109 | `0x7c1550` | **COPY** | `(register, 0x51a0, 4)` | `(const, 0x42a00000, 4)` | Direct copy/assignment of a value |
| 110 | `0x7c1554` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x41700000, 4)` | Direct copy/assignment of a value |
| 111 | `0x7c1558` | **COPY** | `(register, 0x5140, 4)` | `(const, 0x41200000, 4)` | Direct copy/assignment of a value |
| 112 | `0x7c155c` | **BRANCH** | `` | `(ram, 0x7c1570, 1)` | Unconditional jump to target address |
| 113 | `0x7c1564` | **COPY** | `(register, 0x51a0, 4)` | `(const, 0x42200000, 4)` | Direct copy/assignment of a value |
| 114 | `0x7c1568` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x40000000, 4)` | Direct copy/assignment of a value |
| 115 | `0x7c156c` | **COPY** | `(register, 0x5140, 4)` | `(const, 0x41000000, 4)` | Direct copy/assignment of a value |
| 116 | `0x7c1570` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 117 | `0x7c1570` | **MULTIEQUAL** | `(register, 0x51a0, 4)` | `(register, 0x51a0, 4), (register, 0x51a0, 4), (register, 0x51a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x7c1570` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x7c1570` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x7c1570` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x7c1570` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x7c1570` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x7c1570` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x7c1570` | **INDIRECT** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x7c1570` | **INDIRECT** | `(ram, 0xcbb250, 8)` | `(ram, 0xcbb250, 8), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x7c1570` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x7c1570` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x7c1570` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x7c1570` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x7c1570` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x7c1570` | **INDIRECT** | `(ram, 0xdc4cb0, 4)` | `(ram, 0xdc4cb0, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x7c1570` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x7c157c` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 134 | `0x7c1580` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 135 | `0x7c1584` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 136 | `0x7c1584` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 137 | `0x7c1588` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point addition |
| 138 | `0x7c1594` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x40a00000, 4), (register, 0x5100, 4)` | Floating-point less-than |
| 139 | `0x7c1594` | **CBRANCH** | `` | `(ram, 0x7c16a0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 140 | `0x7c1598` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 141 | `0x7c1598` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x7c1598` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x7c1598` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x7c1598` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x7c1598` | **INDIRECT** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x7c1598` | **INDIRECT** | `(ram, 0xcbb250, 8)` | `(ram, 0xcbb250, 8), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x7c1598` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x7c1598` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x7c1598` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x7c1598` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x7c1598` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x7c1598` | **INDIRECT** | `(ram, 0xdc4cb0, 4)` | `(ram, 0xdc4cb0, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x7c1598` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x7c159c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 155 | `0x7c159c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 156 | `0x7c159c` | **CBRANCH** | `` | `(ram, 0x7c15f8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 157 | `0x7c15a0` | **SUBPIECE** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 158 | `0x7c15a0` | **SUBPIECE** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb250, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 159 | `0x7c15a0` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 160 | `0x7c15a0` | **COPY** | `(register, 0x4040, 4)` | `(ram, 0xcbb250, 4)` | Direct copy/assignment of a value |
| 161 | `0x7c15a0` | **COPY** | `(register, 0x4044, 4)` | `(ram, 0xcbb254, 4)` | Direct copy/assignment of a value |
| 162 | `0x7c15a4` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 163 | `0x7c15ac` | **SUBPIECE** | `(stack, 0xffffffffffffff80, 4)` | `(ram, 0xcbb250, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 164 | `0x7c15b0` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(stack, 0xffffffffffffff80, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 165 | `0x7c15b4` | **CBRANCH** | `` | `(ram, 0x7c15c4, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 166 | `0x7c15b4` | **COPY** | `(unique, 0x10000905, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 167 | `0x7c15c0` | **SUBPIECE** | `(stack, 0xffffffffffffff84, 4)` | `(ram, 0xcbb250, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 168 | `0x7c15c0` | **PIECE** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4)` | Concatenate two values into a larger one |
| 169 | `0x7c15c0` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0x3c23d70a, 4)` | Direct copy/assignment of a value |
| 170 | `0x7c15c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(unique, 0x10000905, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x7c15c8` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x1000091d, 8)` | Direct function call |
| 172 | `0x7c15c8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x7c15c8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x7c15c8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x7c15c8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x7c15c8` | **INDIRECT** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x7c15c8` | **INDIRECT** | `(ram, 0xcbb250, 8)` | `(ram, 0xcbb250, 8), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x7c15c8` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x7c15c8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x7c15c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x7c15c8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x7c15c8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x7c15c8` | **INDIRECT** | `(ram, 0xdc4cb0, 4)` | `(ram, 0xdc4cb0, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x7c15c8` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x7c15c8` | **CAST** | `(unique, 0x1000091d, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 186 | `0x7c15cc` | **SUBPIECE** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 187 | `0x7c15cc` | **SUBPIECE** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff80, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 188 | `0x7c15d0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (stack, 0xffffffffffffff80, 4), (stack, 0xfffffff...` | Direct function call |
| 189 | `0x7c15d0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x7c15d0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x7c15d0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x7c15d0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x7c15d0` | **INDIRECT** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x7c15d0` | **INDIRECT** | `(ram, 0xcbb250, 8)` | `(ram, 0xcbb250, 8), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x7c15d0` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x7c15d0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x7c15d0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x7c15d0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x7c15d0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x7c15d0` | **INDIRECT** | `(ram, 0xdc4cb0, 4)` | `(ram, 0xdc4cb0, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x7c15d0` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x7c15d8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 203 | `0x7c15d8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x7c15d8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x7c15d8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x7c15d8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x7c15d8` | **INDIRECT** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x7c15d8` | **INDIRECT** | `(ram, 0xcbb250, 8)` | `(ram, 0xcbb250, 8), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x7c15d8` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x7c15d8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x7c15d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x7c15d8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x7c15d8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x7c15d8` | **INDIRECT** | `(ram, 0xdc4cb0, 4)` | `(ram, 0xdc4cb0, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x7c15d8` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x7c15e4` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xff, 4)` | Bitwise AND |
| 217 | `0x7c15e8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x24300, 4), (const, 0x80, 4)` | Integer subtraction |
| 218 | `0x7c15ec` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x10000925, 4)` | P-code operation |
| 219 | `0x7c15ec` | **CAST** | `(unique, 0x10000925, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 220 | `0x7c15f0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3b800000, 4)` | Floating-point multiplication |
| 221 | `0x7c15f0` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 222 | `0x7c15f4` | **BRANCH** | `` | `(ram, 0x7c1610, 1)` | Unconditional jump to target address |
| 223 | `0x7c15f8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 224 | `0x7c15f8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x7c15f8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x7c15f8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x7c15f8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x7c15f8` | **INDIRECT** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x7c15f8` | **INDIRECT** | `(ram, 0xcbb250, 8)` | `(ram, 0xcbb250, 8), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x7c15f8` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x7c15f8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x7c15f8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x7c15f8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x7c15f8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x7c15f8` | **INDIRECT** | `(ram, 0xdc4cb0, 4)` | `(ram, 0xdc4cb0, 4), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x7c15f8` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x7c1604` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xff, 4)` | Bitwise AND |
| 238 | `0x7c1608` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 239 | `0x7c160c` | **FLOAT_MULT** | `(register, 0x5140, 4)` | `(register, 0x5020, 4), (const, 0x3cc8f5c3, 4)` | Floating-point multiplication |
| 240 | `0x7c1610` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x7c1610` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x7c1610` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 243 | `0x7c1610` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x7c1610` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x7c1610` | **MULTIEQUAL** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4), (ram, 0xcba9b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x7c1610` | **MULTIEQUAL** | `(ram, 0xcbb250, 8)` | `(ram, 0xcbb250, 8), (ram, 0xcbb250, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x7c1610` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x7c1610` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x7c1610` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 250 | `0x7c1610` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x7c1610` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x7c1610` | **MULTIEQUAL** | `(ram, 0xdc4cb0, 4)` | `(ram, 0xdc4cb0, 4), (ram, 0xdc4cb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 253 | `0x7c1610` | **MULTIEQUAL** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (ram, 0xe216f6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 254 | `0x7c1614` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5140, 4)` | Direct function call |
| 255 | `0x7c1614` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x7c1614` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x7c1614` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x7c1614` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x7c1614` | **INDIRECT** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x7c1614` | **INDIRECT** | `(ram, 0xcbb250, 8)` | `(ram, 0xcbb250, 8), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x7c1614` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x7c1614` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x7c1614` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x7c1614` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x7c1614` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x7c1614` | **INDIRECT** | `(ram, 0xdc4cb0, 4)` | `(ram, 0xdc4cb0, 4), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x7c1614` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x7c1618` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x51a0, 4)` | Floating-point multiplication |
| 269 | `0x7c1618` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5160, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 270 | `0x7c1620` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5140, 4)` | Direct function call |
| 271 | `0x7c1620` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x7c1620` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x7c1620` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x7c1620` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x7c1620` | **INDIRECT** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x7c1620` | **INDIRECT** | `(ram, 0xcbb250, 8)` | `(ram, 0xcbb250, 8), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x7c1620` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x7c1620` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x7c1620` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x7c1620` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x7c1620` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x7c1620` | **INDIRECT** | `(ram, 0xdc4cb0, 4)` | `(ram, 0xdc4cb0, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x7c1620` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x7c1624` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x51a0, 4)` | Floating-point multiplication |
| 285 | `0x7c1624` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5180, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 286 | `0x7c1628` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff9c, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x7c1640` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x330f80, 8), (register, 0x5120, 4), (register, 0x5140, 4), (re...` | Direct function call |
| 288 | `0x7c1640` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x7c1640` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x7c1640` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x7c1640` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x7c1640` | **INDIRECT** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x7c1640` | **INDIRECT** | `(ram, 0xcbb250, 8)` | `(ram, 0xcbb250, 8), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x7c1640` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x7c1640` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x7c1640` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x7c1640` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x7c1640` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x7c1640` | **INDIRECT** | `(ram, 0xdc4cb0, 4)` | `(ram, 0xdc4cb0, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x7c1640` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x7c1644` | **CBRANCH** | `` | `(ram, 0x7c165c, 1), (unique, 0x1000073a, 1)` | Conditional branch based on boolean condition |
| 302 | `0x7c1644` | **BOOL_NEGATE** | `(unique, 0x1000073a, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 303 | `0x7c1650` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x40800000, 4)` | Floating-point addition |
| 304 | `0x7c1654` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point less-than |
| 305 | `0x7c1658` | **CBRANCH** | `` | `(ram, 0x7c16a0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 306 | `0x7c165c` | **SUBPIECE** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 307 | `0x7c165c` | **SUBPIECE** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb250, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 308 | `0x7c165c` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 309 | `0x7c165c` | **COPY** | `(register, 0x4040, 4)` | `(ram, 0xcbb250, 4)` | Direct copy/assignment of a value |
| 310 | `0x7c165c` | **COPY** | `(register, 0x4044, 4)` | `(ram, 0xcbb254, 4)` | Direct copy/assignment of a value |
| 311 | `0x7c1664` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 312 | `0x7c166c` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x10000929, 8)` | Direct function call |
| 313 | `0x7c166c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(register, 0x4040, 8), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x7c166c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x7c166c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x7c166c` | **INDIRECT** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x7c166c` | **INDIRECT** | `(ram, 0xcbb250, 8)` | `(ram, 0xcbb250, 8), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x7c166c` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x7c166c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x7c166c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x7c166c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x7c166c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x7c166c` | **INDIRECT** | `(ram, 0xdc4cb0, 4)` | `(ram, 0xdc4cb0, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x7c166c` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x7c166c` | **CAST** | `(unique, 0x10000929, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 326 | `0x7c1670` | **SUBPIECE** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 327 | `0x7c1670` | **SUBPIECE** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff80, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 328 | `0x7c1680` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x41000000, 4)` | Floating-point multiplication |
| 329 | `0x7c1680` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5160, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 330 | `0x7c1684` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x41000000, 4)` | Floating-point multiplication |
| 331 | `0x7c1684` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5180, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 332 | `0x7c169c` | **CALL** | `` | `(ram, 0x7c1844, 8), (VARIABLE, 0x0, 12), (VARIABLE, 0x10, 12), (uniqu...` | Direct function call |
| 333 | `0x7c169c` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x20, 8)` | Concatenate two values into a larger one |
| 334 | `0x7c169c` | **PIECE** | `(VARIABLE, 0x20, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 335 | `0x7c169c` | **PIECE** | `(VARIABLE, 0x10, 12)` | `(register, 0x50a0, 4), (VARIABLE, 0x30, 8)` | Concatenate two values into a larger one |
| 336 | `0x7c169c` | **PIECE** | `(VARIABLE, 0x30, 8)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Concatenate two values into a larger one |
| 337 | `0x7c169c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x7c169c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x7c169c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x7c169c` | **INDIRECT** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x7c169c` | **INDIRECT** | `(ram, 0xcbb250, 8)` | `(ram, 0xcbb250, 8), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x7c169c` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x7c169c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x7c169c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x7c169c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x7c169c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x7c169c` | **INDIRECT** | `(ram, 0xdc4cb0, 4)` | `(ram, 0xdc4cb0, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x7c169c` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x7c169c` | **COPY** | `(register, 0x5040, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 350 | `0x7c169c` | **COPY** | `(register, 0x5020, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 351 | `0x7c169c` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 352 | `0x7c169c` | **COPY** | `(register, 0x50a0, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 353 | `0x7c16a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 354 | `0x7c16a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 355 | `0x7c16a0` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 356 | `0x7c16a0` | **MULTIEQUAL** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4), (ram, 0xcba9b8, 4), (ram, 0xcba9b8, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 357 | `0x7c16a0` | **MULTIEQUAL** | `(ram, 0xcbb250, 8)` | `(ram, 0xcbb250, 8), (ram, 0xcbb250, 8), (ram, 0xcbb250, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 358 | `0x7c16a0` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 359 | `0x7c16a0` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 360 | `0x7c16a0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 361 | `0x7c16a0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 362 | `0x7c16a0` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 363 | `0x7c16a0` | **MULTIEQUAL** | `(ram, 0xdc4cb0, 4)` | `(ram, 0xdc4cb0, 4), (ram, 0xdc4cb0, 4), (ram, 0xdc4cb0, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 364 | `0x7c16a0` | **MULTIEQUAL** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 365 | `0x7c16c8` | **INT_REM** | `(unique, 0x55700, 4)` | `(ram, 0xcdc590, 4), (const, 0x6, 4)` | Unsigned integer remainder / modulo |
| 366 | `0x7c16c8` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x55700, 4)` | Zero-extend integer to a larger bit-width |
| 367 | `0x7c16c8` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x55700, 4)` | Zero-extend integer to a larger bit-width |
| 368 | `0x7c16c8` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x55700, 4)` | Zero-extend integer to a larger bit-width |
| 369 | `0x7c16c8` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x55700, 4)` | Zero-extend integer to a larger bit-width |
| 370 | `0x7c16d4` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 371 | `0x7c16d4` | **PTRSUB** | `(unique, 0x100002a8, 8)` | `(const, 0x0, 8), (const, 0xdc4b18, 8)` | Pointer subtraction or struct field offset access |
| 372 | `0x7c16d4` | **PTRADD** | `(unique, 0x100003e8, 8)` | `(unique, 0x100002a8, 8), (register, 0x4048, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 373 | `0x7c16d4` | **PTRSUB** | `(register, 0x4040, 8)` | `(unique, 0x100003e8, 8), (const, 0x3f, 8)` | Pointer subtraction or struct field offset access |
| 374 | `0x7c16d8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x49f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 375 | `0x7c16d8` | **CBRANCH** | `` | `(ram, 0x7c1718, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 376 | `0x7c16e0` | **PTRSUB** | `(unique, 0x10000158, 8)` | `(const, 0x0, 8), (const, 0xdc4b18, 8)` | Pointer subtraction or struct field offset access |
| 377 | `0x7c16e0` | **PTRADD** | `(register, 0x4048, 8)` | `(unique, 0x10000158, 8), (register, 0x4048, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 378 | `0x7c16e4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100008e5, 8)` | Load value from memory address |
| 379 | `0x7c16e4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 380 | `0x7c16e4` | **PTRSUB** | `(unique, 0x10000168, 8)` | `(const, 0x0, 8), (const, 0xdc4b18, 8)` | Pointer subtraction or struct field offset access |
| 381 | `0x7c16e4` | **PTRADD** | `(unique, 0x100003f8, 8)` | `(unique, 0x10000168, 8), (register, 0x4048, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 382 | `0x7c16e4` | **PTRSUB** | `(unique, 0x10000400, 8)` | `(unique, 0x100003f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 383 | `0x7c16e4` | **PTRSUB** | `(unique, 0x10000615, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 384 | `0x7c16e4` | **PTRSUB** | `(unique, 0x1000061d, 8)` | `(unique, 0x10000400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 385 | `0x7c16e4` | **PTRSUB** | `(unique, 0x10000764, 8)` | `(unique, 0x10000615, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 386 | `0x7c16e4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000061d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 387 | `0x7c16e4` | **PTRSUB** | `(unique, 0x100008e5, 8)` | `(unique, 0x10000764, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 388 | `0x7c16e8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 389 | `0x7c16e8` | **PTRSUB** | `(unique, 0x10000288, 8)` | `(const, 0x0, 8), (const, 0xdc4b18, 8)` | Pointer subtraction or struct field offset access |
| 390 | `0x7c16e8` | **PTRADD** | `(unique, 0x10000410, 8)` | `(unique, 0x10000288, 8), (register, 0x4048, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 391 | `0x7c16e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000410, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 392 | `0x7c16ec` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5180, 4)` | Floating-point subtraction |
| 393 | `0x7c16f0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5160, 4)` | Floating-point subtraction |
| 394 | `0x7c16f4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 395 | `0x7c16f8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 396 | `0x7c16f8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 397 | `0x7c16fc` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 398 | `0x7c1704` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 399 | `0x7c1704` | **CBRANCH** | `` | `(ram, 0x7c1718, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 400 | `0x7c170c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x0, 1)` | Store value to memory address |
| 401 | `0x7c170c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x7c170c` | **INDIRECT** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x7c170c` | **INDIRECT** | `(ram, 0xcbb250, 8)` | `(ram, 0xcbb250, 8), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x7c170c` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x7c170c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x7c170c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x7c170c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x7c170c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x7c170c` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x7c1710` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(ram, 0xdc4cb0, 4), (const, 0xffffffff, 4)` | Integer addition |
| 411 | `0x7c1718` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 412 | `0x7c1718` | **MULTIEQUAL** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4), (ram, 0xcba9b8, 4), (ram, 0xcba9b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 413 | `0x7c1718` | **MULTIEQUAL** | `(ram, 0xcbb250, 8)` | `(ram, 0xcbb250, 8), (ram, 0xcbb250, 8), (ram, 0xcbb250, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 414 | `0x7c1718` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 415 | `0x7c1718` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 416 | `0x7c1718` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 417 | `0x7c1718` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 418 | `0x7c1718` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 419 | `0x7c1718` | **MULTIEQUAL** | `(ram, 0xdc4cb0, 4)` | `(ram, 0xdc4cb0, 4), (ram, 0xdc4cb0, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 420 | `0x7c1718` | **MULTIEQUAL** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0xe216f6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 421 | `0x7c1718` | **COPY** | `(unique, 0x100008f1, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 422 | `0x7c1728` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 423 | `0x7c1748` | **FLOAT_DIV** | `(register, 0x5180, 4)` | `(ram, 0xcdc580, 4), (const, 0x42480000, 4)` | Floating-point division |
| 424 | `0x7c174c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5180, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 425 | `0x7c1750` | **CALLOTHER** | `(unique, 0x10000931, 4)` | `(const, 0xa9, 4), (register, 0x5020, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 426 | `0x7c1750` | **CAST** | `(register, 0x51a0, 4)` | `(unique, 0x10000931, 4)` | Type cast without changing bit representation |
| 427 | `0x7c1758` | **FLOAT_SUB** | `(register, 0x51c0, 4)` | `(const, 0x3f800000, 4), (register, 0x51a0, 4)` | Floating-point subtraction |
| 428 | `0x7c175c` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(ram, 0xcdc580, 4), (const, 0x3b03126f, 4)` | Floating-point multiplication |
| 429 | `0x7c1760` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 430 | `0x7c1760` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 431 | `0x7c1760` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 432 | `0x7c1760` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 433 | `0x7c1760` | **MULTIEQUAL** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4), (ram, 0xcba9b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 434 | `0x7c1760` | **MULTIEQUAL** | `(ram, 0xcbb250, 8)` | `(ram, 0xcbb250, 8), (ram, 0xcbb250, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 435 | `0x7c1760` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 436 | `0x7c1760` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 437 | `0x7c1760` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 438 | `0x7c1760` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 439 | `0x7c1760` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 440 | `0x7c1760` | **MULTIEQUAL** | `(ram, 0xdc4cb0, 4)` | `(ram, 0xdc4cb0, 4), (ram, 0xdc4cb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 441 | `0x7c1760` | **MULTIEQUAL** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (ram, 0xe216f6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 442 | `0x7c1764` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 443 | `0x7c1764` | **PTRSUB** | `(unique, 0x100002b8, 8)` | `(const, 0x0, 8), (const, 0xdc4b18, 8)` | Pointer subtraction or struct field offset access |
| 444 | `0x7c1764` | **PTRSUB** | `(unique, 0x10000428, 8)` | `(unique, 0x100002b8, 8), (const, 0x3f, 8)` | Pointer subtraction or struct field offset access |
| 445 | `0x7c1764` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000428, 8), (register, 0x40a0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 446 | `0x7c1768` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 447 | `0x7c1768` | **CBRANCH** | `` | `(ram, 0x7c1814, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 448 | `0x7c176c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 449 | `0x7c176c` | **PTRSUB** | `(unique, 0x10000298, 8)` | `(const, 0x0, 8), (const, 0xdc4b18, 8)` | Pointer subtraction or struct field offset access |
| 450 | `0x7c176c` | **PTRSUB** | `(unique, 0x10000440, 8)` | `(unique, 0x10000298, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 451 | `0x7c176c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000440, 8), (register, 0x40a0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 452 | `0x7c1770` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 453 | `0x7c1774` | **CBRANCH** | `` | `(ram, 0x7c1814, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 454 | `0x7c177c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 455 | `0x7c177c` | **PTRSUB** | `(unique, 0x10000278, 8)` | `(const, 0x0, 8), (const, 0xdc4b18, 8)` | Pointer subtraction or struct field offset access |
| 456 | `0x7c177c` | **PTRSUB** | `(unique, 0x10000458, 8)` | `(unique, 0x10000278, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 457 | `0x7c177c` | **INT_ADD** | `(unique, 0x1000093d, 8)` | `(unique, 0x10000935, 8), (register, 0x40a0, 8)` | Integer addition |
| 458 | `0x7c177c` | **CAST** | `(unique, 0x10000935, 8)` | `(unique, 0x10000458, 8)` | Type cast without changing bit representation |
| 459 | `0x7c177c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000093d, 8)` | Type cast without changing bit representation |
| 460 | `0x7c1784` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x48f00, 4), (unique, 0x100008f1, 4)` | Unsigned integer less-than (<) |
| 461 | `0x7c1784` | **CBRANCH** | `` | `(ram, 0x7c1814, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 462 | `0x7c1788` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 463 | `0x7c1788` | **PTRSUB** | `(unique, 0x100002c8, 8)` | `(const, 0x0, 8), (const, 0xdc4b18, 8)` | Pointer subtraction or struct field offset access |
| 464 | `0x7c1788` | **PTRSUB** | `(unique, 0x10000470, 8)` | `(unique, 0x100002c8, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 465 | `0x7c1788` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000470, 8), (register, 0x40a0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 466 | `0x7c178c` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 467 | `0x7c178c` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 468 | `0x7c178c` | **PTRSUB** | `(unique, 0x10000218, 8)` | `(const, 0x0, 8), (const, 0xdc4b18, 8)` | Pointer subtraction or struct field offset access |
| 469 | `0x7c178c` | **PTRSUB** | `(unique, 0x10000238, 8)` | `(const, 0x0, 8), (const, 0xdc4b18, 8)` | Pointer subtraction or struct field offset access |
| 470 | `0x7c178c` | **PTRSUB** | `(unique, 0x10000488, 8)` | `(unique, 0x10000218, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 471 | `0x7c178c` | **PTRSUB** | `(unique, 0x100004a0, 8)` | `(unique, 0x10000238, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 472 | `0x7c178c` | **PTRSUB** | `(unique, 0x1000062d, 8)` | `(unique, 0x10000488, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 473 | `0x7c178c` | **PTRSUB** | `(unique, 0x1000063d, 8)` | `(unique, 0x100004a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 474 | `0x7c178c` | **PTRSUB** | `(unique, 0x10000774, 8)` | `(unique, 0x1000062d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 475 | `0x7c178c` | **INT_ADD** | `(unique, 0x1000094d, 8)` | `(unique, 0x10000945, 8), (register, 0x40a0, 8)` | Integer addition |
| 476 | `0x7c178c` | **PTRSUB** | `(unique, 0x1000078c, 8)` | `(unique, 0x1000063d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 477 | `0x7c178c` | **INT_ADD** | `(unique, 0x1000095d, 8)` | `(unique, 0x10000955, 8), (register, 0x40a0, 8)` | Integer addition |
| 478 | `0x7c178c` | **CAST** | `(unique, 0x10000945, 8)` | `(unique, 0x10000774, 8)` | Type cast without changing bit representation |
| 479 | `0x7c178c` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x1000094d, 8)` | Type cast without changing bit representation |
| 480 | `0x7c178c` | **CAST** | `(unique, 0x10000955, 8)` | `(unique, 0x1000078c, 8)` | Type cast without changing bit representation |
| 481 | `0x7c178c` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000095d, 8)` | Type cast without changing bit representation |
| 482 | `0x7c1790` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 483 | `0x7c1790` | **CBRANCH** | `` | `(ram, 0x7c17bc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 484 | `0x7c1798` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5100, 4)` | Direct function call |
| 485 | `0x7c1798` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x7c1798` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x7c1798` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x7c1798` | **INDIRECT** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x7c1798` | **INDIRECT** | `(ram, 0xcbb250, 8)` | `(ram, 0xcbb250, 8), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x7c1798` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x7c1798` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x7c1798` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x7c1798` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x7c1798` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x7c1798` | **INDIRECT** | `(ram, 0xdc4cb0, 4)` | `(ram, 0xdc4cb0, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x7c1798` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x7c17a4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5100, 4)` | Direct function call |
| 498 | `0x7c17a4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x7c17a4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x7c17a4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x7c17a4` | **INDIRECT** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x7c17a4` | **INDIRECT** | `(ram, 0xcbb250, 8)` | `(ram, 0xcbb250, 8), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x7c17a4` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x7c17a4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x7c17a4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x7c17a4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x7c17a4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x7c17a4` | **INDIRECT** | `(ram, 0xdc4cb0, 4)` | `(ram, 0xdc4cb0, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x7c17a4` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x7c17a8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 511 | `0x7c17ac` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 512 | `0x7c17b0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 513 | `0x7c17b0` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 514 | `0x7c17b4` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 515 | `0x7c17b4` | **FLOAT_SUB** | `(register, 0x5120, 4)` | `(unique, 0x199c00, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 516 | `0x7c17b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5140, 4)` | Store value to memory address |
| 517 | `0x7c17b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5120, 4)` | Store value to memory address |
| 518 | `0x7c17b8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x7c17b8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x7c17b8` | **INDIRECT** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x7c17b8` | **INDIRECT** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x7c17b8` | **INDIRECT** | `(ram, 0xcbb250, 8)` | `(ram, 0xcbb250, 8), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x7c17b8` | **INDIRECT** | `(ram, 0xcbb250, 8)` | `(ram, 0xcbb250, 8), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x7c17b8` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x7c17b8` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x7c17b8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x7c17b8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x7c17b8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x7c17b8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x7c17b8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x7c17b8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x7c17b8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x7c17b8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x7c17b8` | **INDIRECT** | `(ram, 0xdc4cb0, 4)` | `(ram, 0xdc4cb0, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x7c17b8` | **INDIRECT** | `(ram, 0xdc4cb0, 4)` | `(ram, 0xdc4cb0, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x7c17b8` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x7c17b8` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x7c17b8` | **PTRSUB** | `(unique, 0x10000228, 8)` | `(const, 0x0, 8), (const, 0xdc4b18, 8)` | Pointer subtraction or struct field offset access |
| 539 | `0x7c17b8` | **PTRSUB** | `(unique, 0x10000248, 8)` | `(const, 0x0, 8), (const, 0xdc4b18, 8)` | Pointer subtraction or struct field offset access |
| 540 | `0x7c17b8` | **PTRSUB** | `(unique, 0x100004b8, 8)` | `(unique, 0x10000228, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 541 | `0x7c17b8` | **PTRSUB** | `(unique, 0x100004d0, 8)` | `(unique, 0x10000248, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 542 | `0x7c17b8` | **PTRSUB** | `(unique, 0x1000064d, 8)` | `(unique, 0x100004b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 543 | `0x7c17b8` | **PTRSUB** | `(unique, 0x1000065d, 8)` | `(unique, 0x100004d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 544 | `0x7c17b8` | **PTRSUB** | `(unique, 0x1000079c, 8)` | `(unique, 0x1000064d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 545 | `0x7c17b8` | **INT_ADD** | `(unique, 0x1000096d, 8)` | `(unique, 0x10000965, 8), (register, 0x40a0, 8)` | Integer addition |
| 546 | `0x7c17b8` | **PTRSUB** | `(unique, 0x100007b4, 8)` | `(unique, 0x1000065d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 547 | `0x7c17b8` | **INT_ADD** | `(unique, 0x1000097d, 8)` | `(unique, 0x10000975, 8), (register, 0x40a0, 8)` | Integer addition |
| 548 | `0x7c17b8` | **CAST** | `(unique, 0x10000965, 8)` | `(unique, 0x1000079c, 8)` | Type cast without changing bit representation |
| 549 | `0x7c17b8` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x1000096d, 8)` | Type cast without changing bit representation |
| 550 | `0x7c17b8` | **CAST** | `(unique, 0x10000975, 8)` | `(unique, 0x100007b4, 8)` | Type cast without changing bit representation |
| 551 | `0x7c17b8` | **CAST** | `(unique, 0x282500, 8)` | `(unique, 0x1000097d, 8)` | Type cast without changing bit representation |
| 552 | `0x7c17bc` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 553 | `0x7c17bc` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 554 | `0x7c17bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 555 | `0x7c17bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 556 | `0x7c17bc` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 557 | `0x7c17bc` | **MULTIEQUAL** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4), (ram, 0xcba9b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 558 | `0x7c17bc` | **MULTIEQUAL** | `(ram, 0xcbb250, 8)` | `(ram, 0xcbb250, 8), (ram, 0xcbb250, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 559 | `0x7c17bc` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 560 | `0x7c17bc` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 561 | `0x7c17bc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 562 | `0x7c17bc` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 563 | `0x7c17bc` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 564 | `0x7c17bc` | **MULTIEQUAL** | `(ram, 0xdc4cb0, 4)` | `(ram, 0xdc4cb0, 4), (ram, 0xdc4cb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 565 | `0x7c17bc` | **MULTIEQUAL** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (ram, 0xe216f6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 566 | `0x7c17bc` | **PTRSUB** | `(unique, 0x10000160, 8)` | `(const, 0x0, 8), (const, 0xdc4b18, 8)` | Pointer subtraction or struct field offset access |
| 567 | `0x7c17bc` | **PTRSUB** | `(unique, 0x10000378, 8)` | `(unique, 0x10000160, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 568 | `0x7c17bc` | **PTRSUB** | `(unique, 0x1000066d, 8)` | `(unique, 0x10000378, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 569 | `0x7c17bc` | **PTRSUB** | `(unique, 0x100007c4, 8)` | `(unique, 0x1000066d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 570 | `0x7c17bc` | **INT_ADD** | `(unique, 0x1000098d, 8)` | `(unique, 0x10000985, 8), (register, 0x40a0, 8)` | Integer addition |
| 571 | `0x7c17bc` | **CAST** | `(unique, 0x10000985, 8)` | `(unique, 0x100007c4, 8)` | Type cast without changing bit representation |
| 572 | `0x7c17bc` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000098d, 8)` | Type cast without changing bit representation |
| 573 | `0x7c17c0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 574 | `0x7c17c0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 575 | `0x7c17c0` | **PTRSUB** | `(unique, 0x100001d8, 8)` | `(const, 0x0, 8), (const, 0xdc4b18, 8)` | Pointer subtraction or struct field offset access |
| 576 | `0x7c17c0` | **PTRSUB** | `(unique, 0x100001f8, 8)` | `(const, 0x0, 8), (const, 0xdc4b18, 8)` | Pointer subtraction or struct field offset access |
| 577 | `0x7c17c0` | **PTRSUB** | `(unique, 0x100004e8, 8)` | `(unique, 0x100001d8, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 578 | `0x7c17c0` | **PTRSUB** | `(unique, 0x10000500, 8)` | `(unique, 0x100001f8, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 579 | `0x7c17c0` | **PTRSUB** | `(unique, 0x1000067d, 8)` | `(unique, 0x100004e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 580 | `0x7c17c0` | **PTRSUB** | `(unique, 0x1000068d, 8)` | `(unique, 0x10000500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 581 | `0x7c17c0` | **PTRSUB** | `(unique, 0x100007dc, 8)` | `(unique, 0x1000067d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 582 | `0x7c17c0` | **INT_ADD** | `(unique, 0x1000099d, 8)` | `(unique, 0x10000995, 8), (register, 0x40a0, 8)` | Integer addition |
| 583 | `0x7c17c0` | **PTRSUB** | `(unique, 0x100007f4, 8)` | `(unique, 0x1000068d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 584 | `0x7c17c0` | **INT_ADD** | `(unique, 0x100009ad, 8)` | `(unique, 0x100009a5, 8), (register, 0x40a0, 8)` | Integer addition |
| 585 | `0x7c17c0` | **CAST** | `(unique, 0x10000995, 8)` | `(unique, 0x100007dc, 8)` | Type cast without changing bit representation |
| 586 | `0x7c17c0` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x1000099d, 8)` | Type cast without changing bit representation |
| 587 | `0x7c17c0` | **CAST** | `(unique, 0x100009a5, 8)` | `(unique, 0x100007f4, 8)` | Type cast without changing bit representation |
| 588 | `0x7c17c0` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x100009ad, 8)` | Type cast without changing bit representation |
| 589 | `0x7c17c4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 590 | `0x7c17c4` | **PTRSUB** | `(unique, 0x10000258, 8)` | `(const, 0x0, 8), (const, 0xdc4b18, 8)` | Pointer subtraction or struct field offset access |
| 591 | `0x7c17c4` | **PTRSUB** | `(unique, 0x10000518, 8)` | `(unique, 0x10000258, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 592 | `0x7c17c4` | **PTRSUB** | `(unique, 0x1000069d, 8)` | `(unique, 0x10000518, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 593 | `0x7c17c4` | **PTRSUB** | `(unique, 0x1000080c, 8)` | `(unique, 0x1000069d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 594 | `0x7c17c4` | **INT_ADD** | `(unique, 0x100009bd, 8)` | `(unique, 0x100009b5, 8), (register, 0x40a0, 8)` | Integer addition |
| 595 | `0x7c17c4` | **CAST** | `(unique, 0x100009b5, 8)` | `(unique, 0x1000080c, 8)` | Type cast without changing bit representation |
| 596 | `0x7c17c4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100009bd, 8)` | Type cast without changing bit representation |
| 597 | `0x7c17c8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 598 | `0x7c17c8` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 599 | `0x7c17c8` | **PTRSUB** | `(unique, 0x10000198, 8)` | `(const, 0x0, 8), (const, 0xdc4b18, 8)` | Pointer subtraction or struct field offset access |
| 600 | `0x7c17c8` | **PTRSUB** | `(unique, 0x100001b8, 8)` | `(const, 0x0, 8), (const, 0xdc4b18, 8)` | Pointer subtraction or struct field offset access |
| 601 | `0x7c17c8` | **PTRSUB** | `(unique, 0x10000528, 8)` | `(unique, 0x10000198, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 602 | `0x7c17c8` | **PTRSUB** | `(unique, 0x10000540, 8)` | `(unique, 0x100001b8, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 603 | `0x7c17c8` | **PTRSUB** | `(unique, 0x100006ad, 8)` | `(unique, 0x10000528, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 604 | `0x7c17c8` | **PTRSUB** | `(unique, 0x100006bd, 8)` | `(unique, 0x10000540, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 605 | `0x7c17c8` | **PTRSUB** | `(unique, 0x10000824, 8)` | `(unique, 0x100006ad, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 606 | `0x7c17c8` | **INT_ADD** | `(unique, 0x100009cd, 8)` | `(unique, 0x100009c5, 8), (register, 0x40a0, 8)` | Integer addition |
| 607 | `0x7c17c8` | **PTRSUB** | `(unique, 0x10000834, 8)` | `(unique, 0x100006bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 608 | `0x7c17c8` | **INT_ADD** | `(unique, 0x100009dd, 8)` | `(unique, 0x100009d5, 8), (register, 0x40a0, 8)` | Integer addition |
| 609 | `0x7c17c8` | **CAST** | `(unique, 0x100009c5, 8)` | `(unique, 0x10000824, 8)` | Type cast without changing bit representation |
| 610 | `0x7c17c8` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x100009cd, 8)` | Type cast without changing bit representation |
| 611 | `0x7c17c8` | **CAST** | `(unique, 0x100009d5, 8)` | `(unique, 0x10000834, 8)` | Type cast without changing bit representation |
| 612 | `0x7c17c8` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x100009dd, 8)` | Type cast without changing bit representation |
| 613 | `0x7c17cc` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x51c0, 4)` | Floating-point multiplication |
| 614 | `0x7c17d0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x51a0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 615 | `0x7c17d0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 616 | `0x7c17d4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 617 | `0x7c17d4` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 618 | `0x7c17d4` | **PTRSUB** | `(unique, 0x10000178, 8)` | `(const, 0x0, 8), (const, 0xdc4b18, 8)` | Pointer subtraction or struct field offset access |
| 619 | `0x7c17d4` | **PTRSUB** | `(unique, 0x10000550, 8)` | `(unique, 0x10000178, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 620 | `0x7c17d4` | **PTRSUB** | `(unique, 0x100006cd, 8)` | `(unique, 0x10000550, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 621 | `0x7c17d4` | **PTRSUB** | `(unique, 0x1000084c, 8)` | `(unique, 0x100006cd, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 622 | `0x7c17d4` | **INT_ADD** | `(unique, 0x100009ed, 8)` | `(unique, 0x100009e5, 8), (register, 0x40a0, 8)` | Integer addition |
| 623 | `0x7c17d4` | **CAST** | `(unique, 0x100009e5, 8)` | `(unique, 0x1000084c, 8)` | Type cast without changing bit representation |
| 624 | `0x7c17d4` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x100009ed, 8)` | Type cast without changing bit representation |
| 625 | `0x7c17d8` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x51c0, 4)` | Floating-point multiplication |
| 626 | `0x7c17dc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x51c0, 4)` | Floating-point multiplication |
| 627 | `0x7c17e0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x51a0, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 628 | `0x7c17e0` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 629 | `0x7c17e4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x51a0, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 630 | `0x7c17e4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 631 | `0x7c17e8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5180, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 632 | `0x7c17e8` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 633 | `0x7c17ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5080, 4)` | Store value to memory address |
| 634 | `0x7c17ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4)` | Store value to memory address |
| 635 | `0x7c17ec` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x7c17ec` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x7c17ec` | **INDIRECT** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x7c17ec` | **INDIRECT** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x7c17ec` | **INDIRECT** | `(ram, 0xcbb250, 8)` | `(ram, 0xcbb250, 8), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x7c17ec` | **INDIRECT** | `(ram, 0xcbb250, 8)` | `(ram, 0xcbb250, 8), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x7c17ec` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x7c17ec` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x7c17ec` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x7c17ec` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x7c17ec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x7c17ec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x7c17ec` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x7c17ec` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x7c17ec` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x7c17ec` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x7c17ec` | **INDIRECT** | `(ram, 0xdc4cb0, 4)` | `(ram, 0xdc4cb0, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x7c17ec` | **INDIRECT** | `(ram, 0xdc4cb0, 4)` | `(ram, 0xdc4cb0, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x7c17ec` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x7c17ec` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x7c17ec` | **PTRSUB** | `(unique, 0x100001c8, 8)` | `(const, 0x0, 8), (const, 0xdc4b18, 8)` | Pointer subtraction or struct field offset access |
| 656 | `0x7c17ec` | **PTRSUB** | `(unique, 0x100001e8, 8)` | `(const, 0x0, 8), (const, 0xdc4b18, 8)` | Pointer subtraction or struct field offset access |
| 657 | `0x7c17ec` | **PTRSUB** | `(unique, 0x10000568, 8)` | `(unique, 0x100001c8, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 658 | `0x7c17ec` | **PTRSUB** | `(unique, 0x10000580, 8)` | `(unique, 0x100001e8, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 659 | `0x7c17ec` | **PTRSUB** | `(unique, 0x100006dd, 8)` | `(unique, 0x10000568, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 660 | `0x7c17ec` | **PTRSUB** | `(unique, 0x100006ed, 8)` | `(unique, 0x10000580, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 661 | `0x7c17ec` | **PTRSUB** | `(unique, 0x1000085c, 8)` | `(unique, 0x100006dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 662 | `0x7c17ec` | **INT_ADD** | `(unique, 0x100009fd, 8)` | `(unique, 0x100009f5, 8), (register, 0x40a0, 8)` | Integer addition |
| 663 | `0x7c17ec` | **PTRSUB** | `(unique, 0x10000874, 8)` | `(unique, 0x100006ed, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 664 | `0x7c17ec` | **INT_ADD** | `(unique, 0x10000a0d, 8)` | `(unique, 0x10000a05, 8), (register, 0x40a0, 8)` | Integer addition |
| 665 | `0x7c17ec` | **CAST** | `(unique, 0x100009f5, 8)` | `(unique, 0x1000085c, 8)` | Type cast without changing bit representation |
| 666 | `0x7c17ec` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x100009fd, 8)` | Type cast without changing bit representation |
| 667 | `0x7c17ec` | **CAST** | `(unique, 0x10000a05, 8)` | `(unique, 0x10000874, 8)` | Type cast without changing bit representation |
| 668 | `0x7c17ec` | **CAST** | `(unique, 0x282500, 8)` | `(unique, 0x10000a0d, 8)` | Type cast without changing bit representation |
| 669 | `0x7c17f0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5180, 4)` | Floating-point multiplication |
| 670 | `0x7c17f0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 671 | `0x7c17f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 672 | `0x7c17f4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x7c17f4` | **INDIRECT** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x7c17f4` | **INDIRECT** | `(ram, 0xcbb250, 8)` | `(ram, 0xcbb250, 8), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x7c17f4` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x7c17f4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x7c17f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x7c17f4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x7c17f4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x7c17f4` | **INDIRECT** | `(ram, 0xdc4cb0, 4)` | `(ram, 0xdc4cb0, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x7c17f4` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x7c17f4` | **PTRSUB** | `(unique, 0x10000208, 8)` | `(const, 0x0, 8), (const, 0xdc4b18, 8)` | Pointer subtraction or struct field offset access |
| 683 | `0x7c17f4` | **PTRSUB** | `(unique, 0x10000598, 8)` | `(unique, 0x10000208, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 684 | `0x7c17f4` | **PTRSUB** | `(unique, 0x100006fd, 8)` | `(unique, 0x10000598, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 685 | `0x7c17f4` | **PTRSUB** | `(unique, 0x1000088c, 8)` | `(unique, 0x100006fd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 686 | `0x7c17f4` | **INT_ADD** | `(unique, 0x10000a1d, 8)` | `(unique, 0x10000a15, 8), (register, 0x40a0, 8)` | Integer addition |
| 687 | `0x7c17f4` | **CAST** | `(unique, 0x10000a15, 8)` | `(unique, 0x1000088c, 8)` | Type cast without changing bit representation |
| 688 | `0x7c17f4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000a1d, 8)` | Type cast without changing bit representation |
| 689 | `0x7c17f8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5180, 4)` | Floating-point multiplication |
| 690 | `0x7c17f8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 691 | `0x7c17fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x5040, 4)` | Store value to memory address |
| 692 | `0x7c17fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4)` | Store value to memory address |
| 693 | `0x7c17fc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x7c17fc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x7c17fc` | **INDIRECT** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x7c17fc` | **INDIRECT** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x7c17fc` | **INDIRECT** | `(ram, 0xcbb250, 8)` | `(ram, 0xcbb250, 8), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x7c17fc` | **INDIRECT** | `(ram, 0xcbb250, 8)` | `(ram, 0xcbb250, 8), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x7c17fc` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x7c17fc` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x7c17fc` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x7c17fc` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x7c17fc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x7c17fc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x7c17fc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x7c17fc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x7c17fc` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x7c17fc` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x7c17fc` | **INDIRECT** | `(ram, 0xdc4cb0, 4)` | `(ram, 0xdc4cb0, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x7c17fc` | **INDIRECT** | `(ram, 0xdc4cb0, 4)` | `(ram, 0xdc4cb0, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x7c17fc` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x7c17fc` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x7c17fc` | **PTRSUB** | `(unique, 0x10000188, 8)` | `(const, 0x0, 8), (const, 0xdc4b18, 8)` | Pointer subtraction or struct field offset access |
| 714 | `0x7c17fc` | **PTRSUB** | `(unique, 0x100005a8, 8)` | `(unique, 0x10000188, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 715 | `0x7c17fc` | **PTRSUB** | `(unique, 0x1000070d, 8)` | `(unique, 0x100005a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 716 | `0x7c17fc` | **PTRSUB** | `(unique, 0x100008a4, 8)` | `(unique, 0x1000070d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 717 | `0x7c17fc` | **INT_ADD** | `(unique, 0x10000a2d, 8)` | `(unique, 0x10000a25, 8), (register, 0x40a0, 8)` | Integer addition |
| 718 | `0x7c17fc` | **CAST** | `(unique, 0x10000a25, 8)` | `(unique, 0x100008a4, 8)` | Type cast without changing bit representation |
| 719 | `0x7c17fc` | **CAST** | `(unique, 0x282500, 8)` | `(unique, 0x10000a2d, 8)` | Type cast without changing bit representation |
| 720 | `0x7c1800` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 721 | `0x7c1800` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x7c1800` | **INDIRECT** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x7c1800` | **INDIRECT** | `(ram, 0xcbb250, 8)` | `(ram, 0xcbb250, 8), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x7c1800` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x7c1800` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x7c1800` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x7c1800` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x7c1800` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x7c1800` | **INDIRECT** | `(ram, 0xdc4cb0, 4)` | `(ram, 0xdc4cb0, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x7c1800` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x7c1800` | **PTRSUB** | `(unique, 0x100001a8, 8)` | `(const, 0x0, 8), (const, 0xdc4b18, 8)` | Pointer subtraction or struct field offset access |
| 732 | `0x7c1800` | **PTRSUB** | `(unique, 0x100005b8, 8)` | `(unique, 0x100001a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 733 | `0x7c1800` | **PTRSUB** | `(unique, 0x1000071d, 8)` | `(unique, 0x100005b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 734 | `0x7c1800` | **PTRSUB** | `(unique, 0x100008bc, 8)` | `(unique, 0x1000071d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 735 | `0x7c1800` | **INT_ADD** | `(unique, 0x10000a3d, 8)` | `(unique, 0x10000a35, 8), (register, 0x40a0, 8)` | Integer addition |
| 736 | `0x7c1800` | **CAST** | `(unique, 0x10000a35, 8)` | `(unique, 0x100008bc, 8)` | Type cast without changing bit representation |
| 737 | `0x7c1800` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000a3d, 8)` | Type cast without changing bit representation |
| 738 | `0x7c180c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5140, 4), (register, 0x5120, 4)` | Direct function call |
| 739 | `0x7c180c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x7c180c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x7c180c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x7c180c` | **INDIRECT** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x7c180c` | **INDIRECT** | `(ram, 0xcbb250, 8)` | `(ram, 0xcbb250, 8), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x7c180c` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x7c180c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x7c180c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x7c180c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x7c180c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x7c180c` | **INDIRECT** | `(ram, 0xdc4cb0, 4)` | `(ram, 0xdc4cb0, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x7c180c` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x7c1810` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 752 | `0x7c1810` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x7c1810` | **INDIRECT** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x7c1810` | **INDIRECT** | `(ram, 0xcbb250, 8)` | `(ram, 0xcbb250, 8), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x7c1810` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x7c1810` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x7c1810` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x7c1810` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x7c1810` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x7c1810` | **INDIRECT** | `(ram, 0xdc4cb0, 4)` | `(ram, 0xdc4cb0, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x7c1810` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x7c1810` | **PTRSUB** | `(unique, 0x10000268, 8)` | `(const, 0x0, 8), (const, 0xdc4b18, 8)` | Pointer subtraction or struct field offset access |
| 763 | `0x7c1810` | **PTRSUB** | `(unique, 0x100005d0, 8)` | `(unique, 0x10000268, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 764 | `0x7c1810` | **INT_ADD** | `(unique, 0x10000a4d, 8)` | `(unique, 0x10000a45, 8), (register, 0x40a0, 8)` | Integer addition |
| 765 | `0x7c1810` | **CAST** | `(unique, 0x10000a45, 8)` | `(unique, 0x100005d0, 8)` | Type cast without changing bit representation |
| 766 | `0x7c1810` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000a4d, 8)` | Type cast without changing bit representation |
| 767 | `0x7c1814` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x44, 8)` | Integer addition |
| 768 | `0x7c1814` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 769 | `0x7c1814` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 770 | `0x7c1814` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 771 | `0x7c1814` | **MULTIEQUAL** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4), (ram, 0xcba9b8, 4), (ram, 0xcba9b8, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 772 | `0x7c1814` | **MULTIEQUAL** | `(ram, 0xcbb250, 8)` | `(ram, 0xcbb250, 8), (ram, 0xcbb250, 8), (ram, 0xcbb250, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 773 | `0x7c1814` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 774 | `0x7c1814` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 775 | `0x7c1814` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 776 | `0x7c1814` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 777 | `0x7c1814` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 778 | `0x7c1814` | **MULTIEQUAL** | `(ram, 0xdc4cb0, 4)` | `(ram, 0xdc4cb0, 4), (ram, 0xdc4cb0, 4), (ram, 0xdc4cb0, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 779 | `0x7c1814` | **MULTIEQUAL** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 780 | `0x7c1818` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x198, 8)` | Integer inequality comparison (!=) |
| 781 | `0x7c181c` | **CBRANCH** | `` | `(ram, 0x7c1760, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 782 | `0x7c1840` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 783 | `0x7c1840` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 784 | `0x7c1840` | **COPY** | `(ram, 0xcba9b8, 4)` | `(ram, 0xcba9b8, 4)` | Direct copy/assignment of a value |
| 785 | `0x7c1840` | **COPY** | `(ram, 0xcbb250, 8)` | `(ram, 0xcbb250, 8)` | Direct copy/assignment of a value |
| 786 | `0x7c1840` | **COPY** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1)` | Direct copy/assignment of a value |
| 787 | `0x7c1840` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 788 | `0x7c1840` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 789 | `0x7c1840` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 790 | `0x7c1840` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 791 | `0x7c1840` | **COPY** | `(ram, 0xdc4cb0, 4)` | `(ram, 0xdc4cb0, 4)` | Direct copy/assignment of a value |
| 792 | `0x7c1840` | **COPY** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2)` | Direct copy/assignment of a value |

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
| INT_EQUAL | Integer equality comparison (==) |
| INT_SLESS | Signed integer less-than (<) |
| INT_SUB | Integer subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| INT_AND | Bitwise AND |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_ADD | Integer addition |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| BRANCH | Unconditional jump to target address |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PIECE | Concatenate two values into a larger one |
| FLOAT_EQUAL | Floating-point equality comparison |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_REM | Unsigned integer remainder / modulo |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_SUB | Floating-point subtraction |
| STORE | Store value to memory address |
| FLOAT_DIV | Floating-point division |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar5 | (register, 0x101, 1) | ? | — | 803 | 3454 | 2651 |
| bVar5 | (register, 0x4000, 1) | ? | — | 884 | 4535 | 3651 |
| uVar4 | (unique, 0x100008f1, 4) | ? | — | 453 | 4615 | 4162 |
| iVar7 | (register, 0x4000, 4) | ? | — | 724 | 732 | 8 |
| uVar6 | (unique, 0x55700, 4) | ? | — | 264 | 4614 | 4350 |
| uVar6 | (register, 0x4000, 4) | ? | — | 166 | 174 | 8 |
| uVar6 | (register, 0x4000, 4) | ? | — | 770 | 772 | 2 |
| uVar6 | (register, 0x4000, 4) | ? | — | 969 | 977 | 8 |
| uVar6 | (register, 0x4000, 4) | ? | — | 831 | 839 | 8 |
| Type | (unique, 0x10000732, 4) | ? | — | 697 | 4530 | 3833 |
| Type | (register, 0x40a0, 4) | ? | — | 3398 | 4530 | 1132 |
| Type | (register, 0x40a0, 4) | ? | — | 3397 | 4530 | 1133 |
| Type | (register, 0x40a0, 4) | ? | — | 3395 | 4530 | 1135 |
| uVar8 | (register, 0x4040, 8) | ? | — | 4598 | 4618 | 20 |
| CreationCoors | (VARIABLE, 0x0, 12) | ? | — | 967 | 1133 | 166 |
| lVar9 | (unique, 0x23700, 8) | ? | — | 608 | 1836 | 1228 |
| lVar9 | (register, 0x40a0, 8) | ? | — | 608 | 4586 | 3978 |
| lVar9 | (register, 0x40a0, 8) | ? | — | 358 | 1836 | 1478 |
| fVar11 | (register, 0x5000, 4) | ? | — | 484 | 490 | 6 |
| fVar11 | (register, 0x5020, 4) | ? | — | 550 | 587 | 37 |
| fVar10 | (register, 0x5000, 4) | ? | — | 476 | 497 | 21 |
| fVar10 | (register, 0x5000, 4) | ? | — | 576 | 583 | 7 |
| TargetCoors | (VARIABLE, 0x10, 12) | ? | — | 967 | 1139 | 172 |
| fVar12 | (register, 0x5000, 4) | ? | — | 490 | 498 | 8 |
| fVar12 | (register, 0x5040, 4) | ? | — | 552 | 578 | 26 |
| fVar14 | (register, 0x5080, 4) | ? | — | 574 | 580 | 6 |
| fVar13 | (register, 0x5060, 4) | ? | — | 533 | 588 | 55 |
| fVar16 | (register, 0x5100, 4) | ? | — | 744 | 4610 | 3866 |
| fVar16 | (register, 0x5100, 4) | ? | — | 155 | 744 | 589 |
| fVar16 | (register, 0x51a0, 4) | ? | — | 396 | 4625 | 4229 |
| fVar15 | (register, 0x50a0, 4) | ? | — | 558 | 584 | 26 |
| pfVar1 | (unique, 0x24100, 8) | ? | — | 552 | 4637 | 4085 |
| iVar3 | (unique, 0x22f00, 4) | ? | — | 224 | 4619 | 4395 |
| iVar3 | (unique, 0x79a00, 4) | ? | — | 163 | 187 | 24 |
| iVar3 | (unique, 0x1000072e, 4) | ? | — | 967 | 4529 | 3562 |
| iVar3 | (unique, 0x1000090d, 4) | ? | — | 4529 | 4619 | 90 |
| iVar3 | (unique, 0x10000911, 4) | ? | — | 4529 | 4620 | 91 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 1288 | 4491 | 3203 |
| pCVar2 | (unique, 0x100008f5, 8) | ? | — | 1288 | 4616 | 3328 |
| pCVar2 | (unique, 0x100008fd, 8) | ? | — | 1288 | 4617 | 3329 |
| local_80 | (unique, 0x10000905, 8) | ? | — | 3636 | 4618 | 982 |
| local_80 | (register, 0x4040, 8) | ? | — | 3630 | 4604 | 974 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 3618 | 3637 | 19 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 3618 | 3637 | 19 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 3619 | 3620 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 3620 | 3621 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 3621 | 3637 | 16 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 3622 | 3623 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 3617 | 3636 | 19 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 3624 | 3636 | 12 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 3612 | 3625 | 13 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 3625 | 3626 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 3626 | 3635 | 9 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 3623 | 3635 | 12 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 3627 | 3635 | 8 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 3627 | 3628 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 3628 | 3629 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 3629 | 3637 | 8 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 3613 | 3631 | 18 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 3631 | 3637 | 6 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 3637 | 3640 | 3 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 3632 | 3640 | 8 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 3632 | 3633 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 3633 | 3639 | 6 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 3634 | 3639 | 5 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 3634 | 3638 | 4 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 3638 | 3640 | 2 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 3685 | 3685 | 0 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 3685 | 3686 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 3686 | 3687 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 3687 | 3688 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 3688 | 3689 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 3689 | 3691 | 2 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 3691 | 3692 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 3692 | 3693 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 3693 | 3702 | 9 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 3690 | 3702 | 12 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 3694 | 3702 | 8 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 3694 | 3695 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 3695 | 3696 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 901 | 3696 | 2795 |
| fVar18 | (register, 0x5140, 4) | ? | — | 573 | 3581 | 3008 |
| fVar18 | (register, 0x5140, 4) | ? | — | 459 | 3581 | 3122 |
| fVar18 | (register, 0x5140, 4) | ? | — | 496 | 3581 | 3085 |
| fVar18 | (register, 0x51a0, 4) | ? | — | 856 | 3411 | 2555 |
| fVar18 | (register, 0x51a0, 4) | ? | — | 707 | 3411 | 2704 |
| fVar18 | (register, 0x51a0, 4) | ? | — | 991 | 3411 | 2420 |
| fVar18 | (register, 0x51a0, 4) | ? | — | 1008 | 3411 | 2403 |
| fVar17 | (register, 0x5000, 4) | ? | — | 855 | 856 | 1 |
| fVar17 | (register, 0x5000, 4) | ? | — | 602 | 604 | 2 |
| fVar17 | (register, 0x5120, 4) | ? | — | 857 | 4609 | 3752 |
| fVar17 | (register, 0x5120, 4) | ? | — | 575 | 3580 | 3005 |
| fVar17 | (register, 0x5120, 4) | ? | — | 465 | 3580 | 3115 |
| fVar17 | (register, 0x5120, 4) | ? | — | 498 | 3580 | 3082 |
| fVar17 | (register, 0x5140, 4) | ? | — | 742 | 3419 | 2677 |
| fVar17 | (register, 0x5140, 4) | ? | — | 2945 | 3419 | 474 |
| fVar17 | (register, 0x5140, 4) | ? | — | 3419 | 3421 | 2 |
| fVar17 | (register, 0x5140, 4) | ? | — | 3419 | 3420 | 1 |
| fVar20 | (register, 0x5020, 4) | ? | — | 297 | 307 | 10 |
| fVar20 | (register, 0x5180, 4) | ? | — | 87 | 954 | 867 |
| fVar20 | (register, 0x5180, 4) | ? | — | 382 | 587 | 205 |
| fVar19 | (register, 0x5000, 4) | ? | — | 302 | 312 | 10 |
| fVar19 | (register, 0x5100, 4) | ? | — | 401 | 484 | 83 |
| fVar19 | (register, 0x5160, 4) | ? | — | 81 | 952 | 871 |
| fVar21 | (register, 0x5000, 4) | ? | — | 826 | 849 | 23 |
| fVar21 | (register, 0x5000, 4) | ? | — | 862 | 863 | 1 |
| fVar21 | (register, 0x5120, 4) | ? | — | 743 | 3415 | 2672 |
| fVar21 | (register, 0x5120, 4) | ? | — | 2839 | 3415 | 576 |
| fVar21 | (register, 0x5120, 4) | ? | — | 3415 | 3417 | 2 |
| fVar21 | (register, 0x5120, 4) | ? | — | 3415 | 3416 | 1 |
| fVar21 | (register, 0x5140, 4) | ? | — | 855 | 3486 | 2631 |
| fVar21 | (register, 0x5140, 4) | ? | — | 849 | 3486 | 2637 |
| fVar21 | (register, 0x5140, 4) | ? | — | 984 | 3486 | 2502 |
| fVar21 | (register, 0x5140, 4) | ? | — | 864 | 4608 | 3744 |
| fVar21 | (register, 0x51c0, 4) | ? | — | 396 | 568 | 172 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| Type | (unique, 0x10000732, 4) | 0x7c150c | INT_EQUAL@0x7c152c, INT_EQUAL@0x7c1534, CALL@0x7c169c |
| lVar9 | (register, 0x40a0, 8) | 0x7c1760 | PTRADD@0x7c1764, PTRADD@0x7c176c, INT_ADD@0x7c177c, PTRADD@0x7c1788, INT_ADD@0x7c178c, ... |
| iVar3 | (unique, 0x1000072e, 4) | 0x7c150c | INT_SLESS@0x7c150c, CALL@0x7c169c |
| pCVar2 | (unique, 0x3b500, 8) | 0x7c1438 | PTRSUB@0x7c1440, PTRSUB@0x7c1440, PTRSUB@0x7c1488 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x7c15c4 | INDIRECT@0x7c15c8 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x7c1610 | INDIRECT@0x7c1614 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x7c16a0 | MULTIEQUAL@0x7c1760 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x7c1760 | INDIRECT@0x7c1798, MULTIEQUAL@0x7c17bc, MULTIEQUAL@0x7c1814, MULTIEQUAL@0x7c1814, MULTI... |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x7c17bc | INDIRECT@0x7c180c |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x7c1814 | MULTIEQUAL@0x7c1760 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x7c1610 | INDIRECT@0x7c1614 |
| fVar18 | (register, 0x5140, 4) | 0x7c17bc | FLOAT_MULT@0x7c17e0, CALL@0x7c180c |
| fVar18 | (register, 0x51a0, 4) | 0x7c1570 | FLOAT_MULT@0x7c1618, FLOAT_MULT@0x7c1624 |
| fVar17 | (register, 0x5120, 4) | 0x7c17bc | FLOAT_MULT@0x7c17e4, CALL@0x7c180c |
| fVar17 | (register, 0x5140, 4) | 0x7c1570 | FLOAT_MULT@0x7c1584 |
| fVar21 | (register, 0x5120, 4) | 0x7c1570 | FLOAT_ADD@0x7c1584 |
| fVar21 | (register, 0x5140, 4) | 0x7c1610 | CALL@0x7c1614, CALL@0x7c1620 |

### SSA Def-Use Graph

Nodes: 115 | Edges: 314

## Decompiler AST

Nodes: 1626 | Edges: 1625

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7c13f0 | — |
| block_1 | BlockNode | B1 | 0x7c1438 | — |
| block_2 | BlockNode | B2 | 0x7c1438 | — |
| block_3 | BlockNode | B3 | 0x7c144c | — |
| block_4 | BlockNode | B4 | 0x7c1458 | — |
| block_5 | BlockNode | B5 | 0x7c1470 | — |
| block_6 | BlockNode | B6 | 0x7c1488 | — |
| block_7 | BlockNode | B7 | 0x7c14dc | — |
| block_8 | BlockNode | B8 | 0x7c1514 | — |
| block_9 | BlockNode | B9 | 0x7c14f0 | — |
| block_10 | BlockNode | B10 | 0x7c1504 | — |
| block_11 | BlockNode | B11 | 0x7c14cc | — |
| block_12 | BlockNode | B12 | 0x7c150c | — |
| block_13 | BlockNode | B13 | 0x7c1520 | — |
| block_14 | BlockNode | B14 | 0x7c154c | — |
| block_15 | BlockNode | B15 | 0x7c1534 | — |
| block_16 | BlockNode | B16 | 0x7c1560 | — |
| block_17 | BlockNode | B17 | 0x7c1538 | — |
| block_18 | BlockNode | B18 | 0x7c1570 | — |
| block_19 | BlockNode | B19 | 0x7c1598 | — |
| block_20 | BlockNode | B20 | 0x7c15f8 | — |
| block_21 | BlockNode | B21 | 0x7c15a0 | — |
| block_22 | BlockNode | B22 | 0x7c15b8 | — |
| block_23 | BlockNode | B23 | 0x7c15c4 | — |
| block_24 | BlockNode | B24 | 0x7c1610 | — |
| block_25 | BlockNode | B25 | 0x7c1648 | — |
| block_26 | BlockNode | B26 | 0x7c165c | — |
| block_27 | BlockNode | B27 | 0x7c16a0 | — |
| block_28 | BlockNode | B28 | 0x7c16dc | — |
| block_29 | BlockNode | B29 | 0x7c1708 | — |
| block_30 | BlockNode | B30 | 0x7c1718 | — |
| block_31 | BlockNode | B31 | 0x7c1760 | — |
| block_32 | BlockNode | B32 | 0x7c176c | — |
| block_33 | BlockNode | B33 | 0x7c1778 | — |
| block_34 | BlockNode | B34 | 0x7c1788 | — |
| block_35 | BlockNode | B35 | 0x7c1794 | — |
| block_36 | BlockNode | B36 | 0x7c17bc | — |
| block_37 | BlockNode | B37 | 0x7c1814 | — |
| block_38 | BlockNode | B38 | 0x7c1820 | — |
| stmt_0 | StmtNode | assignment | 0x7c13f0 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7c13f0 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7c142c | 2 |
| expr_5 | ExprNode | (unique, 0x10000150, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7c142c | 3 |
| expr_7 | ExprNode | (unique, 0x100002e8, 8) (unique, 0x10000150, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7c142c | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002e8, 8), (const, 0x8, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7c1430 | 5 |
| expr_11 | ExprNode | (unique, 0x23700, 8) (ram, 0xcba8e8, 8), (const, 0x30, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7c1434 | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (ram, 0xcba8e8, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x7c1438 | 7 |
| expr_15 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x7c1438 | 8 |
| expr_17 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100008f5, 8), (unique, 0x100008fd, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7c1438 | 9 |
| expr_19 | ExprNode | (unique, 0x100008f5, 8) (unique, 0x23700, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7c1438 | 10 |
| expr_21 | ExprNode | (unique, 0x100008fd, 8) (unique, 0x10000915, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7c1438 | 11 |
| expr_23 | ExprNode | (unique, 0x10000915, 8) (unique, 0x23700, 8) | — | — |
| stmt_24 | StmtNode | load | 0x7c1440 | 12 |
| expr_25 | ExprNode | (register, 0x5160, 4) (const, 0x1b1, 4), (unique, 0x100008cd, 8) | — | — |
| stmt_26 | StmtNode | load | 0x7c1440 | 13 |
| expr_27 | ExprNode | (register, 0x5180, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7c1440 | 14 |
| expr_29 | ExprNode | (unique, 0x100005ed, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7c1440 | 15 |
| expr_31 | ExprNode | (unique, 0x100005f5, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7c1440 | 16 |
| expr_33 | ExprNode | (unique, 0x1000073c, 8) (unique, 0x100005ed, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7c1440 | 17 |
| expr_35 | ExprNode | (unique, 0x10000744, 8) (unique, 0x100005f5, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7c1440 | 18 |
| expr_37 | ExprNode | (unique, 0x100008cd, 8) (unique, 0x1000073c, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7c1440 | 19 |
| expr_39 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000744, 8), (const, 0x4, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7c1448 | 20 |
| expr_41 | ExprNode | (unique, 0x31300, 1) (ram, 0xcc2418, 4), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x7c1448 | 21 |
| expr_43 | ExprNode | None (ram, 0x7c16a0, 1), (unique, 0x31300, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x7c1454 | 22 |
| expr_45 | ExprNode | (unique, 0x2800, 1) (ram, 0xdc4cb0, 4), (const, 0x6, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x7c1454 | 23 |
| expr_47 | ExprNode | None (ram, 0x7c16a0, 1), (unique, 0x2800, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x7c1464 | 24 |
| expr_49 | ExprNode | (unique, 0x78c00, 4) (register, 0x4050, 4), (const, 0x6, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7c1464 | 25 |
| expr_51 | ExprNode | (register, 0x4050, 4) (ram, 0xcbbc1a, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x7c146c | 26 |
| expr_53 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x10, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x7c146c | 27 |
| expr_55 | ExprNode | None (ram, 0x7c16a0, 1), (unique, 0x1d00, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x7c147c | 28 |
| expr_57 | ExprNode | (unique, 0x24300, 4) (ram, 0xcdc590, 4), (const, 0x1ff, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7c1480 | 29 |
| expr_59 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (const, 0x6, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x7c1484 | 30 |
| expr_61 | ExprNode | None (ram, 0x7c16a0, 1), (register, 0x108, 1) | — | — |
| stmt_62 | StmtNode | load | 0x7c1488 | 31 |
| expr_63 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7c1488 | 32 |
| expr_65 | ExprNode | (unique, 0x10000605, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7c1488 | 33 |
| expr_67 | ExprNode | (unique, 0x10000754, 8) (unique, 0x10000605, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7c1488 | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000754, 8), (const, 0x8, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7c1490 | 35 |
| expr_71 | ExprNode | (unique, 0x79a00, 4) (const, 0x6, 4), (ram, 0xdc4cb0, 4) | — | — |
| stmt_72 | StmtNode | call | 0x7c1494 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7c1494 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0xa6, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7c1494 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0xa6, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7c1494 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0xa6, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7c1494 | 40 |
| expr_81 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xa6, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7c1494 | 41 |
| expr_83 | ExprNode | (ram, 0xcba9b8, 4) (ram, 0xcba9b8, 4), (const, 0xa6, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7c1494 | 42 |
| expr_85 | ExprNode | (ram, 0xcbb250, 8) (ram, 0xcbb250, 8), (const, 0xa6, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7c1494 | 43 |
| expr_87 | ExprNode | (ram, 0xcbbc1a, 1) (ram, 0xcbbc1a, 1), (const, 0xa6, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7c1494 | 44 |
| expr_89 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0xa6, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7c1494 | 45 |
| expr_91 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xa6, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7c1494 | 46 |
| expr_93 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xa6, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7c1494 | 47 |
| expr_95 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0xa6, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7c1494 | 48 |
| expr_97 | ExprNode | (ram, 0xdc4cb0, 4) (ram, 0xdc4cb0, 4), (const, 0xa6, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7c1494 | 49 |
| expr_99 | ExprNode | (ram, 0xe216f6, 2) (ram, 0xe216f6, 2), (const, 0xa6, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7c14a0 | 50 |
| expr_101 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7c14a8 | 51 |
| expr_103 | ExprNode | (register, 0x5080, 4) (unique, 0x24300, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7c14ac | 52 |
| expr_105 | ExprNode | (register, 0x5000, 4) (unique, 0x79a00, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7c14b0 | 53 |
| expr_107 | ExprNode | (register, 0x5020, 4) (register, 0x5080, 4), (const, 0x37800000, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7c14b4 | 54 |
| expr_109 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x7c14bc | 55 |
| expr_111 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7c14c0 | 56 |
| expr_113 | ExprNode | (register, 0x100, 1) (const, 0x41f00000, 4), (ram, 0xcba9b8, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7c14c4 | 57 |
| expr_115 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_116 | StmtNode | branch | 0x7c14c8 | 58 |
| expr_117 | ExprNode | None (ram, 0x7c14dc, 1), (register, 0x100, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x7c14cc | 59 |
| expr_119 | ExprNode | (register, 0x40a0, 4) (const, 0x0, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7c14e8 | 60 |
| expr_121 | ExprNode | (register, 0x108, 1) (ram, 0xe216f6, 2), (const, 0x4, 2) | — | — |
| stmt_122 | StmtNode | branch | 0x7c14ec | 61 |
| expr_123 | ExprNode | None (ram, 0x7c1514, 1), (register, 0x108, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x7c14f8 | 62 |
| expr_125 | ExprNode | (register, 0x40a0, 4) (const, 0x1, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7c14fc | 63 |
| expr_127 | ExprNode | (unique, 0x79a00, 4) (const, 0x3, 4), (ram, 0xdc4cb0, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7c1504 | 64 |
| expr_129 | ExprNode | (unique, 0x3d00, 1) (unique, 0x79a00, 4), (unique, 0x22f00, 4) | — | — |
| stmt_130 | StmtNode | branch | 0x7c1504 | 65 |
| expr_131 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x7c1504 | 66 |
| expr_133 | ExprNode | (unique, 0x1000090d, 4) (unique, 0x22f00, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7c1504 | 67 |
| expr_135 | ExprNode | (unique, 0x10000911, 4) (unique, 0x79a00, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7c150c | 68 |
| expr_137 | ExprNode | (unique, 0x1000072d, 1) (const, 0x0, 4), (unique, 0x1000072e, 4) | — | — |
| stmt_138 | StmtNode | branch | 0x7c150c | 69 |
| expr_139 | ExprNode | None (ram, 0x7c1520, 1), (unique, 0x1000072d, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x7c150c | 70 |
| expr_141 | ExprNode | (unique, 0x1000072e, 4) (unique, 0x1000090d, 4), (unique, 0x10000911, 4), (un... | — | — |
| stmt_142 | StmtNode | assignment | 0x7c150c | 71 |
| expr_143 | ExprNode | (unique, 0x10000732, 4) (register, 0x40a0, 4), (register, 0x40a0, 4), (regist... | — | — |
| stmt_144 | StmtNode | assignment | 0x7c1514 | 72 |
| expr_145 | ExprNode | (register, 0x40a0, 4) (const, 0x2, 4) | — | — |
| stmt_146 | StmtNode | call | 0x7c1520 | 73 |
| expr_147 | ExprNode | None (ram, 0x329460, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x7c1520 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x2af, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7c1520 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x2af, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x7c1520 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x2af, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x7c1520 | 77 |
| expr_155 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x2af, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x7c1520 | 78 |
| expr_157 | ExprNode | (ram, 0xcba9b8, 4) (ram, 0xcba9b8, 4), (const, 0x2af, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7c1520 | 79 |
| expr_159 | ExprNode | (ram, 0xcbb250, 8) (ram, 0xcbb250, 8), (const, 0x2af, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x7c1520 | 80 |
| expr_161 | ExprNode | (ram, 0xcbbc1a, 1) (ram, 0xcbbc1a, 1), (const, 0x2af, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x7c1520 | 81 |
| expr_163 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x2af, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x7c1520 | 82 |
| expr_165 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2af, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x7c1520 | 83 |
| expr_167 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x2af, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x7c1520 | 84 |
| expr_169 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x2af, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x7c1520 | 85 |
| expr_171 | ExprNode | (ram, 0xdc4cb0, 4) (ram, 0xdc4cb0, 4), (const, 0x2af, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x7c1520 | 86 |
| expr_173 | ExprNode | (ram, 0xe216f6, 2) (ram, 0xe216f6, 2), (const, 0x2af, 4) | — | — |
| stmt_174 | StmtNode | call | 0x7c1524 | 87 |
| expr_175 | ExprNode | None (ram, 0x329460, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x7c1524 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x2b1, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x7c1524 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x2b1, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x7c1524 | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x2b1, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x7c1524 | 91 |
| expr_183 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x2b1, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x7c1524 | 92 |
| expr_185 | ExprNode | (ram, 0xcba9b8, 4) (ram, 0xcba9b8, 4), (const, 0x2b1, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x7c1524 | 93 |
| expr_187 | ExprNode | (ram, 0xcbb250, 8) (ram, 0xcbb250, 8), (const, 0x2b1, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x7c1524 | 94 |
| expr_189 | ExprNode | (ram, 0xcbbc1a, 1) (ram, 0xcbbc1a, 1), (const, 0x2b1, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x7c1524 | 95 |
| expr_191 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x2b1, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x7c1524 | 96 |
| expr_193 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2b1, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x7c1524 | 97 |
| expr_195 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x2b1, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x7c1524 | 98 |
| expr_197 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x2b1, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x7c1524 | 99 |
| expr_199 | ExprNode | (ram, 0xdc4cb0, 4) (ram, 0xdc4cb0, 4), (const, 0x2b1, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x7c1524 | 100 |
| expr_201 | ExprNode | (ram, 0xe216f6, 2) (ram, 0xe216f6, 2), (const, 0x2b1, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x7c152c | 101 |
| expr_203 | ExprNode | (register, 0x108, 1) (unique, 0x10000732, 4), (const, 0x1, 4) | — | — |
| stmt_204 | StmtNode | branch | 0x7c1530 | 102 |
| expr_205 | ExprNode | None (ram, 0x7c154c, 1), (register, 0x108, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x7c1534 | 103 |
| expr_207 | ExprNode | (unique, 0x31300, 1) (unique, 0x10000732, 4), (const, 0x0, 4) | — | — |
| stmt_208 | StmtNode | branch | 0x7c1534 | 104 |
| expr_209 | ExprNode | None (ram, 0x7c1560, 1), (unique, 0x31300, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x7c153c | 105 |
| expr_211 | ExprNode | (register, 0x51a0, 4) (const, 0x42340000, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x7c1540 | 106 |
| expr_213 | ExprNode | (register, 0x5120, 4) (const, 0x40800000, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x7c1544 | 107 |
| expr_215 | ExprNode | (register, 0x5140, 4) (const, 0x41100000, 4) | — | — |
| stmt_216 | StmtNode | branch | 0x7c1548 | 108 |
| expr_217 | ExprNode | None (ram, 0x7c1570, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x7c1550 | 109 |
| expr_219 | ExprNode | (register, 0x51a0, 4) (const, 0x42a00000, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x7c1554 | 110 |
| expr_221 | ExprNode | (register, 0x5120, 4) (const, 0x41700000, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x7c1558 | 111 |
| expr_223 | ExprNode | (register, 0x5140, 4) (const, 0x41200000, 4) | — | — |
| stmt_224 | StmtNode | branch | 0x7c155c | 112 |
| expr_225 | ExprNode | None (ram, 0x7c1570, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x7c1564 | 113 |
| expr_227 | ExprNode | (register, 0x51a0, 4) (const, 0x42200000, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x7c1568 | 114 |
| expr_229 | ExprNode | (register, 0x5120, 4) (const, 0x40000000, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x7c156c | 115 |
| expr_231 | ExprNode | (register, 0x5140, 4) (const, 0x41000000, 4) | — | — |
| stmt_232 | StmtNode | call | 0x7c1570 | 116 |
| expr_233 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x7c1570 | 117 |
| expr_235 | ExprNode | (register, 0x51a0, 4) (register, 0x51a0, 4), (register, 0x51a0, 4), (register... | — | — |
| stmt_236 | StmtNode | assignment | 0x7c1570 | 118 |
| expr_237 | ExprNode | (register, 0x5120, 4) (register, 0x5120, 4), (register, 0x5120, 4), (register... | — | — |
| stmt_238 | StmtNode | assignment | 0x7c1570 | 119 |
| expr_239 | ExprNode | (register, 0x5140, 4) (register, 0x5140, 4), (register, 0x5140, 4), (register... | — | — |
| stmt_240 | StmtNode | assignment | 0x7c1570 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x2d4, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x7c1570 | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x2d4, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x7c1570 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x2d4, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x7c1570 | 123 |
| expr_247 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x2d4, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x7c1570 | 124 |
| expr_249 | ExprNode | (ram, 0xcba9b8, 4) (ram, 0xcba9b8, 4), (const, 0x2d4, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x7c1570 | 125 |
| expr_251 | ExprNode | (ram, 0xcbb250, 8) (ram, 0xcbb250, 8), (const, 0x2d4, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x7c1570 | 126 |
| expr_253 | ExprNode | (ram, 0xcbbc1a, 1) (ram, 0xcbbc1a, 1), (const, 0x2d4, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x7c1570 | 127 |
| expr_255 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x2d4, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x7c1570 | 128 |
| expr_257 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2d4, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x7c1570 | 129 |
| expr_259 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x2d4, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x7c1570 | 130 |
| expr_261 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x2d4, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x7c1570 | 131 |
| expr_263 | ExprNode | (ram, 0xdc4cb0, 4) (ram, 0xdc4cb0, 4), (const, 0x2d4, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x7c1570 | 132 |
| expr_265 | ExprNode | (ram, 0xe216f6, 2) (ram, 0xe216f6, 2), (const, 0x2d4, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x7c157c | 133 |
| expr_267 | ExprNode | (register, 0x5020, 4) (register, 0x4000, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x7c1580 | 134 |
| expr_269 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0x30000000, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x7c1584 | 135 |
| expr_271 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5140, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x7c1584 | 136 |
| expr_273 | ExprNode | (register, 0x5000, 4) (register, 0x5120, 4), (unique, 0x176400, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x7c1588 | 137 |
| expr_275 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5000, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x7c1594 | 138 |
| expr_277 | ExprNode | (unique, 0x2b00, 1) (const, 0x40a00000, 4), (register, 0x5100, 4) | — | — |
| stmt_278 | StmtNode | branch | 0x7c1594 | 139 |
| expr_279 | ExprNode | None (ram, 0x7c16a0, 1), (unique, 0x2b00, 1) | — | — |
| stmt_280 | StmtNode | call | 0x7c1598 | 140 |
| expr_281 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x7c1598 | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x302, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x7c1598 | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x302, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x7c1598 | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x302, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x7c1598 | 144 |
| expr_289 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x302, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x7c1598 | 145 |
| expr_291 | ExprNode | (ram, 0xcba9b8, 4) (ram, 0xcba9b8, 4), (const, 0x302, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x7c1598 | 146 |
| expr_293 | ExprNode | (ram, 0xcbb250, 8) (ram, 0xcbb250, 8), (const, 0x302, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x7c1598 | 147 |
| expr_295 | ExprNode | (ram, 0xcbbc1a, 1) (ram, 0xcbbc1a, 1), (const, 0x302, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x7c1598 | 148 |
| expr_297 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x302, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x7c1598 | 149 |
| expr_299 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x302, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x7c1598 | 150 |
| expr_301 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x302, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x7c1598 | 151 |
| expr_303 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x302, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x7c1598 | 152 |
| expr_305 | ExprNode | (ram, 0xdc4cb0, 4) (ram, 0xdc4cb0, 4), (const, 0x302, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x7c1598 | 153 |
| expr_307 | ExprNode | (ram, 0xe216f6, 2) (ram, 0xe216f6, 2), (const, 0x302, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x7c159c | 154 |
| expr_309 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x7c159c | 155 |
| expr_311 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_312 | StmtNode | branch | 0x7c159c | 156 |
| expr_313 | ExprNode | None (ram, 0x7c15f8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_314 | StmtNode | assignment | 0x7c15a0 | 157 |
| expr_315 | ExprNode | (ram, 0xcbb250, 4) (ram, 0xcbb250, 8), (const, 0x0, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x7c15a0 | 158 |
| expr_317 | ExprNode | (ram, 0xcbb254, 4) (ram, 0xcbb250, 8), (const, 0x4, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x7c15a0 | 159 |
| expr_319 | ExprNode | (register, 0x4040, 8) (register, 0x4044, 4), (register, 0x4040, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x7c15a0 | 160 |
| expr_321 | ExprNode | (register, 0x4040, 4) (ram, 0xcbb250, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x7c15a0 | 161 |
| expr_323 | ExprNode | (register, 0x4044, 4) (ram, 0xcbb254, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x7c15a4 | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffff88, 4) (const, 0x0, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x7c15ac | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffff80, 4) (ram, 0xcbb250, 8), (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x7c15b0 | 164 |
| expr_329 | ExprNode | (register, 0x101, 1) (stack, 0xffffffffffffff80, 4), (const, 0x0, 4) | — | — |
| stmt_330 | StmtNode | branch | 0x7c15b4 | 165 |
| expr_331 | ExprNode | None (ram, 0x7c15c4, 1), (register, 0x101, 1) | — | — |
| stmt_332 | StmtNode | assignment | 0x7c15b4 | 166 |
| expr_333 | ExprNode | (unique, 0x10000905, 8) (register, 0x4040, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x7c15c0 | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffff84, 4) (ram, 0xcbb250, 8), (const, 0x4, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x7c15c0 | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff84, 4), (stack, 0xffff... | — | — |
| stmt_338 | StmtNode | assignment | 0x7c15c0 | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffff80, 4) (const, 0x3c23d70a, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x7c15c4 | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffff80, 8) (unique, 0x10000905, 8), (stack, 0xfffffffffff... | — | — |
| stmt_342 | StmtNode | call | 0x7c15c8 | 171 |
| expr_343 | ExprNode | None (ram, 0x32b8a0, 8), (unique, 0x1000091d, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x7c15c8 | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x32c, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x7c15c8 | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x32c, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x7c15c8 | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x32c, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x7c15c8 | 175 |
| expr_351 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x32c, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x7c15c8 | 176 |
| expr_353 | ExprNode | (ram, 0xcba9b8, 4) (ram, 0xcba9b8, 4), (const, 0x32c, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x7c15c8 | 177 |
| expr_355 | ExprNode | (ram, 0xcbb250, 8) (ram, 0xcbb250, 8), (const, 0x32c, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x7c15c8 | 178 |
| expr_357 | ExprNode | (ram, 0xcbbc1a, 1) (ram, 0xcbbc1a, 1), (const, 0x32c, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x7c15c8 | 179 |
| expr_359 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x32c, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x7c15c8 | 180 |
| expr_361 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x32c, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x7c15c8 | 181 |
| expr_363 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x32c, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x7c15c8 | 182 |
| expr_365 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x32c, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x7c15c8 | 183 |
| expr_367 | ExprNode | (ram, 0xdc4cb0, 4) (ram, 0xdc4cb0, 4), (const, 0x32c, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x7c15c8 | 184 |
| expr_369 | ExprNode | (ram, 0xe216f6, 2) (ram, 0xe216f6, 2), (const, 0x32c, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x7c15c8 | 185 |
| expr_371 | ExprNode | (unique, 0x1000091d, 8) (register, 0x8, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x7c15cc | 186 |
| expr_373 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 8), (const, 0x0, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x7c15cc | 187 |
| expr_375 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff80, 8), (const, 0x4, 8) | — | — |
| stmt_376 | StmtNode | call | 0x7c15d0 | 188 |
| expr_377 | ExprNode | (register, 0x5000, 4) (ram, 0x31c930, 8), (stack, 0xffffffffffffff80, 4), (st... | — | — |
| stmt_378 | StmtNode | assignment | 0x7c15d0 | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x33a, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x7c15d0 | 190 |
| expr_381 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x33a, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x7c15d0 | 191 |
| expr_383 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x33a, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x7c15d0 | 192 |
| expr_385 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x33a, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x7c15d0 | 193 |
| expr_387 | ExprNode | (ram, 0xcba9b8, 4) (ram, 0xcba9b8, 4), (const, 0x33a, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x7c15d0 | 194 |
| expr_389 | ExprNode | (ram, 0xcbb250, 8) (ram, 0xcbb250, 8), (const, 0x33a, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x7c15d0 | 195 |
| expr_391 | ExprNode | (ram, 0xcbbc1a, 1) (ram, 0xcbbc1a, 1), (const, 0x33a, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x7c15d0 | 196 |
| expr_393 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x33a, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x7c15d0 | 197 |
| expr_395 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x33a, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x7c15d0 | 198 |
| expr_397 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x33a, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x7c15d0 | 199 |
| expr_399 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x33a, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x7c15d0 | 200 |
| expr_401 | ExprNode | (ram, 0xdc4cb0, 4) (ram, 0xdc4cb0, 4), (const, 0x33a, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x7c15d0 | 201 |
| expr_403 | ExprNode | (ram, 0xe216f6, 2) (ram, 0xe216f6, 2), (const, 0x33a, 4) | — | — |
| stmt_404 | StmtNode | call | 0x7c15d8 | 202 |
| expr_405 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x7c15d8 | 203 |
| expr_407 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x33f, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x7c15d8 | 204 |
| expr_409 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x33f, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x7c15d8 | 205 |
| expr_411 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x33f, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x7c15d8 | 206 |
| expr_413 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x33f, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x7c15d8 | 207 |
| expr_415 | ExprNode | (ram, 0xcba9b8, 4) (ram, 0xcba9b8, 4), (const, 0x33f, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x7c15d8 | 208 |
| expr_417 | ExprNode | (ram, 0xcbb250, 8) (ram, 0xcbb250, 8), (const, 0x33f, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x7c15d8 | 209 |
| expr_419 | ExprNode | (ram, 0xcbbc1a, 1) (ram, 0xcbbc1a, 1), (const, 0x33f, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x7c15d8 | 210 |
| expr_421 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x33f, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x7c15d8 | 211 |
| expr_423 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x33f, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x7c15d8 | 212 |
| expr_425 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x33f, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x7c15d8 | 213 |
| expr_427 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x33f, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x7c15d8 | 214 |
| expr_429 | ExprNode | (ram, 0xdc4cb0, 4) (ram, 0xdc4cb0, 4), (const, 0x33f, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x7c15d8 | 215 |
| expr_431 | ExprNode | (ram, 0xe216f6, 2) (ram, 0xe216f6, 2), (const, 0x33f, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x7c15e4 | 216 |
| expr_433 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xff, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x7c15e8 | 217 |
| expr_435 | ExprNode | (unique, 0x78c00, 4) (unique, 0x24300, 4), (const, 0x80, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x7c15ec | 218 |
| expr_437 | ExprNode | (register, 0x5020, 4) (unique, 0x10000925, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x7c15ec | 219 |
| expr_439 | ExprNode | (unique, 0x10000925, 4) (unique, 0x78c00, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x7c15f0 | 220 |
| expr_441 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (const, 0x3b800000, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x7c15f0 | 221 |
| expr_443 | ExprNode | (register, 0x5140, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_444 | StmtNode | branch | 0x7c15f4 | 222 |
| expr_445 | ExprNode | None (ram, 0x7c1610, 1) | — | — |
| stmt_446 | StmtNode | call | 0x7c15f8 | 223 |
| expr_447 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x7c15f8 | 224 |
| expr_449 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x3c9, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x7c15f8 | 225 |
| expr_451 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x3c9, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x7c15f8 | 226 |
| expr_453 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x3c9, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x7c15f8 | 227 |
| expr_455 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x3c9, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x7c15f8 | 228 |
| expr_457 | ExprNode | (ram, 0xcba9b8, 4) (ram, 0xcba9b8, 4), (const, 0x3c9, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x7c15f8 | 229 |
| expr_459 | ExprNode | (ram, 0xcbb250, 8) (ram, 0xcbb250, 8), (const, 0x3c9, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7c13f0 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 1 | 0x7c13f0 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 2 | 0x7c142c | (unique, 0x10000150, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000150, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 3 | 0x7c142c | (unique, 0x100002e8, 8) = ptrsub((unique, 0x10000150, 8), (const, 0x0, 8)) | (unique, 0x100002e8, 8) | (unique, 0x10000150, 8), (const, 0x0, 8) | inferred |
| 4 | 0x7c142c | (unique, 0x23700, 8) = ptrsub((unique, 0x100002e8, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100002e8, 8), (const, 0x8, 8) | inferred |
| 5 | 0x7c1430 | (unique, 0x23700, 8) = ptrsub((ram, 0xcba8e8, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (ram, 0xcba8e8, 8), (const, 0x30, 8) | inferred |
| 6 | 0x7c1434 | (register, 0x108, 1) = int_notequal((ram, 0xcba8e8, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (ram, 0xcba8e8, 8), (const, 0x0, 8) | inferred |
| 7 | 0x7c1438 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 8 | 0x7c1438 | (unique, 0x3b500, 8) = phi((unique, 0x100008f5, 8), (unique, 0x100008fd, 8)) | (unique, 0x3b500, 8) | (unique, 0x100008f5, 8), (unique, 0x100008fd, 8) | inferred |
| 9 | 0x7c1438 | (unique, 0x100008f5, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100008f5, 8) | (unique, 0x23700, 8) | inferred |
| 10 | 0x7c1438 | (unique, 0x100008fd, 8) = copy((unique, 0x10000915, 8)) | (unique, 0x100008fd, 8) | (unique, 0x10000915, 8) | inferred |
| 11 | 0x7c1438 | (unique, 0x10000915, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000915, 8) | (unique, 0x23700, 8) | inferred |
| 12 | 0x7c1440 | (register, 0x5160, 4) = *((const, 0x1b1, 4)) | (register, 0x5160, 4) | (const, 0x1b1, 4), (unique, 0x100008cd, 8) | exact |
| 13 | 0x7c1440 | (register, 0x5180, 4) = *((const, 0x1b1, 4)) | (register, 0x5180, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 14 | 0x7c1440 | (unique, 0x100005ed, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100005ed, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 15 | 0x7c1440 | (unique, 0x100005f5, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100005f5, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 16 | 0x7c1440 | (unique, 0x1000073c, 8) = ptrsub((unique, 0x100005ed, 8), (const, 0x0, 8)) | (unique, 0x1000073c, 8) | (unique, 0x100005ed, 8), (const, 0x0, 8) | inferred |
| 17 | 0x7c1440 | (unique, 0x10000744, 8) = ptrsub((unique, 0x100005f5, 8), (const, 0x0, 8)) | (unique, 0x10000744, 8) | (unique, 0x100005f5, 8), (const, 0x0, 8) | inferred |
| 18 | 0x7c1440 | (unique, 0x100008cd, 8) = ptrsub((unique, 0x1000073c, 8), (const, 0x0, 8)) | (unique, 0x100008cd, 8) | (unique, 0x1000073c, 8), (const, 0x0, 8) | inferred |
| 19 | 0x7c1440 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000744, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000744, 8), (const, 0x4, 8) | inferred |
| 20 | 0x7c1448 | (unique, 0x31300, 1) = int_equal((ram, 0xcc2418, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (ram, 0xcc2418, 4), (const, 0x0, 4) | inferred |
| 21 | 0x7c1448 | if ((unique, 0x31300, 1)) goto (ram, 0x7c16a0, 1) |  | (ram, 0x7c16a0, 1), (unique, 0x31300, 1) | inferred |
| 22 | 0x7c1454 | (unique, 0x2800, 1) = int_sless((ram, 0xdc4cb0, 4), (const, 0x6, 4)) | (unique, 0x2800, 1) | (ram, 0xdc4cb0, 4), (const, 0x6, 4) | inferred |
| 23 | 0x7c1454 | if ((unique, 0x2800, 1)) goto (ram, 0x7c16a0, 1) |  | (ram, 0x7c16a0, 1), (unique, 0x2800, 1) | inferred |
| 24 | 0x7c1464 | (unique, 0x78c00, 4) = (register, 0x4050, 4) - (const, 0x6, 4) | (unique, 0x78c00, 4) | (register, 0x4050, 4), (const, 0x6, 4) | exact |
| 25 | 0x7c1464 | (register, 0x4050, 4) = int_zext((ram, 0xcbbc1a, 1)) | (register, 0x4050, 4) | (ram, 0xcbbc1a, 1) | inferred |
| 26 | 0x7c146c | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x10, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x10, 4) | inferred |
| 27 | 0x7c146c | if ((unique, 0x1d00, 1)) goto (ram, 0x7c16a0, 1) |  | (ram, 0x7c16a0, 1), (unique, 0x1d00, 1) | inferred |
| 28 | 0x7c147c | (unique, 0x24300, 4) = int_and((ram, 0xcdc590, 4), (const, 0x1ff, 4)) | (unique, 0x24300, 4) | (ram, 0xcdc590, 4), (const, 0x1ff, 4) | inferred |
| 29 | 0x7c1480 | (register, 0x108, 1) = int_equal((unique, 0x24300, 4), (const, 0x6, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0x6, 4) | inferred |
| 30 | 0x7c1484 | if ((register, 0x108, 1)) goto (ram, 0x7c16a0, 1) |  | (ram, 0x7c16a0, 1), (register, 0x108, 1) | inferred |
| 31 | 0x7c1488 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 32 | 0x7c1488 | (unique, 0x10000605, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000605, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 33 | 0x7c1488 | (unique, 0x10000754, 8) = ptrsub((unique, 0x10000605, 8), (const, 0x0, 8)) | (unique, 0x10000754, 8) | (unique, 0x10000605, 8), (const, 0x0, 8) | inferred |
| 34 | 0x7c1488 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000754, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000754, 8), (const, 0x8, 8) | inferred |
| 35 | 0x7c1490 | (unique, 0x79a00, 4) = (const, 0x6, 4) - (ram, 0xdc4cb0, 4) | (unique, 0x79a00, 4) | (const, 0x6, 4), (ram, 0xdc4cb0, 4) | exact |
| 36 | 0x7c1494 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 37 | 0x7c1494 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0xa6, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0xa6, 4) | inferred |
| 38 | 0x7c1494 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xa6, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xa6, 4) | inferred |
| 39 | 0x7c1494 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0xa6, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0xa6, 4) | inferred |
| 40 | 0x7c1494 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xa6, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xa6, 4) | inferred |
| 41 | 0x7c1494 | (ram, 0xcba9b8, 4) = indirect((ram, 0xcba9b8, 4), (const, 0xa6, 4)) | (ram, 0xcba9b8, 4) | (ram, 0xcba9b8, 4), (const, 0xa6, 4) | inferred |
| 42 | 0x7c1494 | (ram, 0xcbb250, 8) = indirect((ram, 0xcbb250, 8), (const, 0xa6, 4)) | (ram, 0xcbb250, 8) | (ram, 0xcbb250, 8), (const, 0xa6, 4) | inferred |
| 43 | 0x7c1494 | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0xa6, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0xa6, 4) | inferred |
| 44 | 0x7c1494 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0xa6, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0xa6, 4) | inferred |
| 45 | 0x7c1494 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xa6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xa6, 4) | inferred |
| 46 | 0x7c1494 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xa6, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xa6, 4) | inferred |
| 47 | 0x7c1494 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0xa6, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0xa6, 4) | inferred |
| 48 | 0x7c1494 | (ram, 0xdc4cb0, 4) = indirect((ram, 0xdc4cb0, 4), (const, 0xa6, 4)) | (ram, 0xdc4cb0, 4) | (ram, 0xdc4cb0, 4), (const, 0xa6, 4) | inferred |
| 49 | 0x7c1494 | (ram, 0xe216f6, 2) = indirect((ram, 0xe216f6, 2), (const, 0xa6, 4)) | (ram, 0xe216f6, 2) | (ram, 0xe216f6, 2), (const, 0xa6, 4) | inferred |
| 50 | 0x7c14a0 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 51 | 0x7c14a8 | (register, 0x5080, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5080, 4) | (unique, 0x24300, 4) | inferred |
| 52 | 0x7c14ac | (register, 0x5000, 4) = int2float((unique, 0x79a00, 4)) | (register, 0x5000, 4) | (unique, 0x79a00, 4) | inferred |
| 53 | 0x7c14b0 | (register, 0x5020, 4) = float_mult((register, 0x5080, 4), (const, 0x37800000, 4)) | (register, 0x5020, 4) | (register, 0x5080, 4), (const, 0x37800000, 4) | inferred |
| 54 | 0x7c14b4 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 55 | 0x7c14bc | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 56 | 0x7c14c0 | (register, 0x100, 1) = float_lessequal((const, 0x41f00000, 4), (ram, 0xcba9b8, 4)) | (register, 0x100, 1) | (const, 0x41f00000, 4), (ram, 0xcba9b8, 4) | inferred |
| 57 | 0x7c14c4 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 58 | 0x7c14c8 | if ((register, 0x100, 1)) goto (ram, 0x7c14dc, 1) |  | (ram, 0x7c14dc, 1), (register, 0x100, 1) | inferred |
| 59 | 0x7c14cc | (register, 0x40a0, 4) = copy((const, 0x0, 4)) | (register, 0x40a0, 4) | (const, 0x0, 4) | inferred |
| 60 | 0x7c14e8 | (register, 0x108, 1) = int_equal((ram, 0xe216f6, 2), (const, 0x4, 2)) | (register, 0x108, 1) | (ram, 0xe216f6, 2), (const, 0x4, 2) | inferred |
| 61 | 0x7c14ec | if ((register, 0x108, 1)) goto (ram, 0x7c1514, 1) |  | (ram, 0x7c1514, 1), (register, 0x108, 1) | inferred |
| 62 | 0x7c14f8 | (register, 0x40a0, 4) = copy((const, 0x1, 4)) | (register, 0x40a0, 4) | (const, 0x1, 4) | inferred |
| 63 | 0x7c14fc | (unique, 0x79a00, 4) = (const, 0x3, 4) - (ram, 0xdc4cb0, 4) | (unique, 0x79a00, 4) | (const, 0x3, 4), (ram, 0xdc4cb0, 4) | exact |
| 64 | 0x7c1504 | (unique, 0x3d00, 1) = int_slessequal((unique, 0x79a00, 4), (unique, 0x22f00, 4)) | (unique, 0x3d00, 1) | (unique, 0x79a00, 4), (unique, 0x22f00, 4) | inferred |
| 65 | 0x7c1504 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 66 | 0x7c1504 | (unique, 0x1000090d, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x1000090d, 4) | (unique, 0x22f00, 4) | inferred |
| 67 | 0x7c1504 | (unique, 0x10000911, 4) = copy((unique, 0x79a00, 4)) | (unique, 0x10000911, 4) | (unique, 0x79a00, 4) | inferred |
| 68 | 0x7c150c | (unique, 0x1000072d, 1) = int_sless((const, 0x0, 4), (unique, 0x1000072e, 4)) | (unique, 0x1000072d, 1) | (const, 0x0, 4), (unique, 0x1000072e, 4) | inferred |
| 69 | 0x7c150c | if ((unique, 0x1000072d, 1)) goto (ram, 0x7c1520, 1) |  | (ram, 0x7c1520, 1), (unique, 0x1000072d, 1) | inferred |
| 70 | 0x7c150c | (unique, 0x1000072e, 4) = phi((unique, 0x1000090d, 4), (unique, 0x10000911, 4), (unique, 0x22f00, 4), (unique, 0x22f00, 4)) | (unique, 0x1000072e, 4) | (unique, 0x1000090d, 4), (unique, 0x10000911, 4), (unique, 0x22f00,... | inferred |
| 71 | 0x7c150c | (unique, 0x10000732, 4) = phi((register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4)) | (unique, 0x10000732, 4) | (register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4)... | inferred |
| 72 | 0x7c1514 | (register, 0x40a0, 4) = copy((const, 0x2, 4)) | (register, 0x40a0, 4) | (const, 0x2, 4) | inferred |
| 73 | 0x7c1520 | (ram, 0x329460, 8)() |  | (ram, 0x329460, 8) | inferred |
| 74 | 0x7c1520 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x2af, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x2af, 4) | inferred |
| 75 | 0x7c1520 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x2af, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x2af, 4) | inferred |
| 76 | 0x7c1520 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x2af, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x2af, 4) | inferred |
| 77 | 0x7c1520 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x2af, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x2af, 4) | inferred |
| 78 | 0x7c1520 | (ram, 0xcba9b8, 4) = indirect((ram, 0xcba9b8, 4), (const, 0x2af, 4)) | (ram, 0xcba9b8, 4) | (ram, 0xcba9b8, 4), (const, 0x2af, 4) | inferred |
| 79 | 0x7c1520 | (ram, 0xcbb250, 8) = indirect((ram, 0xcbb250, 8), (const, 0x2af, 4)) | (ram, 0xcbb250, 8) | (ram, 0xcbb250, 8), (const, 0x2af, 4) | inferred |
| 80 | 0x7c1520 | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x2af, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x2af, 4) | inferred |
| 81 | 0x7c1520 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x2af, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x2af, 4) | inferred |
| 82 | 0x7c1520 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2af, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2af, 4) | inferred |
| 83 | 0x7c1520 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x2af, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x2af, 4) | inferred |
| 84 | 0x7c1520 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x2af, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x2af, 4) | inferred |
| 85 | 0x7c1520 | (ram, 0xdc4cb0, 4) = indirect((ram, 0xdc4cb0, 4), (const, 0x2af, 4)) | (ram, 0xdc4cb0, 4) | (ram, 0xdc4cb0, 4), (const, 0x2af, 4) | inferred |
| 86 | 0x7c1520 | (ram, 0xe216f6, 2) = indirect((ram, 0xe216f6, 2), (const, 0x2af, 4)) | (ram, 0xe216f6, 2) | (ram, 0xe216f6, 2), (const, 0x2af, 4) | inferred |
| 87 | 0x7c1524 | (ram, 0x329460, 8)() |  | (ram, 0x329460, 8) | inferred |
| 88 | 0x7c1524 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x2b1, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x2b1, 4) | inferred |
| 89 | 0x7c1524 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x2b1, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x2b1, 4) | inferred |
| 90 | 0x7c1524 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x2b1, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x2b1, 4) | inferred |
| 91 | 0x7c1524 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x2b1, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x2b1, 4) | inferred |
| 92 | 0x7c1524 | (ram, 0xcba9b8, 4) = indirect((ram, 0xcba9b8, 4), (const, 0x2b1, 4)) | (ram, 0xcba9b8, 4) | (ram, 0xcba9b8, 4), (const, 0x2b1, 4) | inferred |
| 93 | 0x7c1524 | (ram, 0xcbb250, 8) = indirect((ram, 0xcbb250, 8), (const, 0x2b1, 4)) | (ram, 0xcbb250, 8) | (ram, 0xcbb250, 8), (const, 0x2b1, 4) | inferred |
| 94 | 0x7c1524 | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x2b1, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x2b1, 4) | inferred |
| 95 | 0x7c1524 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x2b1, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x2b1, 4) | inferred |
| 96 | 0x7c1524 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2b1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2b1, 4) | inferred |
| 97 | 0x7c1524 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x2b1, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x2b1, 4) | inferred |
| 98 | 0x7c1524 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x2b1, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x2b1, 4) | inferred |
| 99 | 0x7c1524 | (ram, 0xdc4cb0, 4) = indirect((ram, 0xdc4cb0, 4), (const, 0x2b1, 4)) | (ram, 0xdc4cb0, 4) | (ram, 0xdc4cb0, 4), (const, 0x2b1, 4) | inferred |
| 100 | 0x7c1524 | (ram, 0xe216f6, 2) = indirect((ram, 0xe216f6, 2), (const, 0x2b1, 4)) | (ram, 0xe216f6, 2) | (ram, 0xe216f6, 2), (const, 0x2b1, 4) | inferred |
| 101 | 0x7c152c | (register, 0x108, 1) = int_equal((unique, 0x10000732, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x10000732, 4), (const, 0x1, 4) | inferred |
| 102 | 0x7c1530 | if ((register, 0x108, 1)) goto (ram, 0x7c154c, 1) |  | (ram, 0x7c154c, 1), (register, 0x108, 1) | inferred |
| 103 | 0x7c1534 | (unique, 0x31300, 1) = int_equal((unique, 0x10000732, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x10000732, 4), (const, 0x0, 4) | inferred |
| 104 | 0x7c1534 | if ((unique, 0x31300, 1)) goto (ram, 0x7c1560, 1) |  | (ram, 0x7c1560, 1), (unique, 0x31300, 1) | inferred |
| 105 | 0x7c153c | (register, 0x51a0, 4) = copy((const, 0x42340000, 4)) | (register, 0x51a0, 4) | (const, 0x42340000, 4) | inferred |
| 106 | 0x7c1540 | (register, 0x5120, 4) = copy((const, 0x40800000, 4)) | (register, 0x5120, 4) | (const, 0x40800000, 4) | inferred |
| 107 | 0x7c1544 | (register, 0x5140, 4) = copy((const, 0x41100000, 4)) | (register, 0x5140, 4) | (const, 0x41100000, 4) | inferred |
| 108 | 0x7c1548 | branch((ram, 0x7c1570, 1)) |  | (ram, 0x7c1570, 1) | inferred |
| 109 | 0x7c1550 | (register, 0x51a0, 4) = copy((const, 0x42a00000, 4)) | (register, 0x51a0, 4) | (const, 0x42a00000, 4) | inferred |
| 110 | 0x7c1554 | (register, 0x5120, 4) = copy((const, 0x41700000, 4)) | (register, 0x5120, 4) | (const, 0x41700000, 4) | inferred |
| 111 | 0x7c1558 | (register, 0x5140, 4) = copy((const, 0x41200000, 4)) | (register, 0x5140, 4) | (const, 0x41200000, 4) | inferred |
| 112 | 0x7c155c | branch((ram, 0x7c1570, 1)) |  | (ram, 0x7c1570, 1) | inferred |
| 113 | 0x7c1564 | (register, 0x51a0, 4) = copy((const, 0x42200000, 4)) | (register, 0x51a0, 4) | (const, 0x42200000, 4) | inferred |
| 114 | 0x7c1568 | (register, 0x5120, 4) = copy((const, 0x40000000, 4)) | (register, 0x5120, 4) | (const, 0x40000000, 4) | inferred |
| 115 | 0x7c156c | (register, 0x5140, 4) = copy((const, 0x41000000, 4)) | (register, 0x5140, 4) | (const, 0x41000000, 4) | inferred |
| 116 | 0x7c1570 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 117 | 0x7c1570 | (register, 0x51a0, 4) = phi((register, 0x51a0, 4), (register, 0x51a0, 4), (register, 0x51a0, 4)) | (register, 0x51a0, 4) | (register, 0x51a0, 4), (register, 0x51a0, 4), (register, 0x51a0, 4) | inferred |
| 118 | 0x7c1570 | (register, 0x5120, 4) = phi((register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4) | inferred |
| 119 | 0x7c1570 | (register, 0x5140, 4) = phi((register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4)) | (register, 0x5140, 4) | (register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4) | inferred |
| 120 | 0x7c1570 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x2d4, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x2d4, 4) | inferred |
| 121 | 0x7c1570 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x2d4, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x2d4, 4) | inferred |
| 122 | 0x7c1570 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x2d4, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x2d4, 4) | inferred |
| 123 | 0x7c1570 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x2d4, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x2d4, 4) | inferred |
| 124 | 0x7c1570 | (ram, 0xcba9b8, 4) = indirect((ram, 0xcba9b8, 4), (const, 0x2d4, 4)) | (ram, 0xcba9b8, 4) | (ram, 0xcba9b8, 4), (const, 0x2d4, 4) | inferred |
| 125 | 0x7c1570 | (ram, 0xcbb250, 8) = indirect((ram, 0xcbb250, 8), (const, 0x2d4, 4)) | (ram, 0xcbb250, 8) | (ram, 0xcbb250, 8), (const, 0x2d4, 4) | inferred |
| 126 | 0x7c1570 | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x2d4, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x2d4, 4) | inferred |
| 127 | 0x7c1570 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x2d4, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x2d4, 4) | inferred |
| 128 | 0x7c1570 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2d4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2d4, 4) | inferred |
| 129 | 0x7c1570 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x2d4, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x2d4, 4) | inferred |
| 130 | 0x7c1570 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x2d4, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x2d4, 4) | inferred |
| 131 | 0x7c1570 | (ram, 0xdc4cb0, 4) = indirect((ram, 0xdc4cb0, 4), (const, 0x2d4, 4)) | (ram, 0xdc4cb0, 4) | (ram, 0xdc4cb0, 4), (const, 0x2d4, 4) | inferred |
| 132 | 0x7c1570 | (ram, 0xe216f6, 2) = indirect((ram, 0xe216f6, 2), (const, 0x2d4, 4)) | (ram, 0xe216f6, 2) | (ram, 0xe216f6, 2), (const, 0x2d4, 4) | inferred |
| 133 | 0x7c157c | (register, 0x5020, 4) = int2float((register, 0x4000, 4)) | (register, 0x5020, 4) | (register, 0x4000, 4) | inferred |
| 134 | 0x7c1580 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (const, 0x30000000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x30000000, 4) | inferred |
| 135 | 0x7c1584 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5140, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5140, 4) | inferred |
| 136 | 0x7c1584 | (register, 0x5000, 4) = float_add((register, 0x5120, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5120, 4), (unique, 0x176400, 4) | inferred |
| 137 | 0x7c1588 | (register, 0x5100, 4) = float_add((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 138 | 0x7c1594 | (unique, 0x2b00, 1) = float_less((const, 0x40a00000, 4), (register, 0x5100, 4)) | (unique, 0x2b00, 1) | (const, 0x40a00000, 4), (register, 0x5100, 4) | inferred |
| 139 | 0x7c1594 | if ((unique, 0x2b00, 1)) goto (ram, 0x7c16a0, 1) |  | (ram, 0x7c16a0, 1), (unique, 0x2b00, 1) | inferred |
| 140 | 0x7c1598 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 141 | 0x7c1598 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x302, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x302, 4) | inferred |
| 142 | 0x7c1598 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x302, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x302, 4) | inferred |
| 143 | 0x7c1598 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x302, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x302, 4) | inferred |
| 144 | 0x7c1598 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x302, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x302, 4) | inferred |
| 145 | 0x7c1598 | (ram, 0xcba9b8, 4) = indirect((ram, 0xcba9b8, 4), (const, 0x302, 4)) | (ram, 0xcba9b8, 4) | (ram, 0xcba9b8, 4), (const, 0x302, 4) | inferred |
| 146 | 0x7c1598 | (ram, 0xcbb250, 8) = indirect((ram, 0xcbb250, 8), (const, 0x302, 4)) | (ram, 0xcbb250, 8) | (ram, 0xcbb250, 8), (const, 0x302, 4) | inferred |
| 147 | 0x7c1598 | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x302, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x302, 4) | inferred |
| 148 | 0x7c1598 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x302, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x302, 4) | inferred |
| 149 | 0x7c1598 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x302, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x302, 4) | inferred |
| 150 | 0x7c1598 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x302, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x302, 4) | inferred |
| 151 | 0x7c1598 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x302, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x302, 4) | inferred |
| 152 | 0x7c1598 | (ram, 0xdc4cb0, 4) = indirect((ram, 0xdc4cb0, 4), (const, 0x302, 4)) | (ram, 0xdc4cb0, 4) | (ram, 0xdc4cb0, 4), (const, 0x302, 4) | inferred |
| 153 | 0x7c1598 | (ram, 0xe216f6, 2) = indirect((ram, 0xe216f6, 2), (const, 0x302, 4)) | (ram, 0xe216f6, 2) | (ram, 0xe216f6, 2), (const, 0x302, 4) | inferred |
| 154 | 0x7c159c | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 155 | 0x7c159c | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 156 | 0x7c159c | if ((unique, 0x30c00, 1)) goto (ram, 0x7c15f8, 1) |  | (ram, 0x7c15f8, 1), (unique, 0x30c00, 1) | inferred |
| 157 | 0x7c15a0 | (ram, 0xcbb250, 4) = subpiece((ram, 0xcbb250, 8), (const, 0x0, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 8), (const, 0x0, 4) | inferred |
| 158 | 0x7c15a0 | (ram, 0xcbb254, 4) = subpiece((ram, 0xcbb250, 8), (const, 0x4, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb250, 8), (const, 0x4, 4) | inferred |
| 159 | 0x7c15a0 | (register, 0x4040, 8) = piece((register, 0x4044, 4), (register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4044, 4), (register, 0x4040, 4) | inferred |
| 160 | 0x7c15a0 | (register, 0x4040, 4) = copy((ram, 0xcbb250, 4)) | (register, 0x4040, 4) | (ram, 0xcbb250, 4) | inferred |
| 161 | 0x7c15a0 | (register, 0x4044, 4) = copy((ram, 0xcbb254, 4)) | (register, 0x4044, 4) | (ram, 0xcbb254, 4) | inferred |
| 162 | 0x7c15a4 | (stack, 0xffffffffffffff88, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff88, 4) | (const, 0x0, 4) | inferred |
| 163 | 0x7c15ac | (stack, 0xffffffffffffff80, 4) = subpiece((ram, 0xcbb250, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffff80, 4) | (ram, 0xcbb250, 8), (const, 0x0, 8) | inferred |
| 164 | 0x7c15b0 | (register, 0x101, 1) = float_equal((stack, 0xffffffffffffff80, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (stack, 0xffffffffffffff80, 4), (const, 0x0, 4) | inferred |
| 165 | 0x7c15b4 | if ((register, 0x101, 1)) goto (ram, 0x7c15c4, 1) |  | (ram, 0x7c15c4, 1), (register, 0x101, 1) | inferred |
| 166 | 0x7c15b4 | (unique, 0x10000905, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000905, 8) | (register, 0x4040, 8) | inferred |
| 167 | 0x7c15c0 | (stack, 0xffffffffffffff84, 4) = subpiece((ram, 0xcbb250, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffff84, 4) | (ram, 0xcbb250, 8), (const, 0x4, 8) | inferred |
| 168 | 0x7c15c0 | (stack, 0xffffffffffffff80, 8) = piece((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 169 | 0x7c15c0 | (stack, 0xffffffffffffff80, 4) = copy((const, 0x3c23d70a, 4)) | (stack, 0xffffffffffffff80, 4) | (const, 0x3c23d70a, 4) | inferred |
| 170 | 0x7c15c4 | (stack, 0xffffffffffffff80, 8) = phi((unique, 0x10000905, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (unique, 0x10000905, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 171 | 0x7c15c8 | (ram, 0x32b8a0, 8)((unique, 0x1000091d, 8)) |  | (ram, 0x32b8a0, 8), (unique, 0x1000091d, 8) | inferred |
| 172 | 0x7c15c8 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x32c, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x32c, 4) | inferred |
| 173 | 0x7c15c8 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x32c, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x32c, 4) | inferred |
| 174 | 0x7c15c8 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x32c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x32c, 4) | inferred |
| 175 | 0x7c15c8 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x32c, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x32c, 4) | inferred |
| 176 | 0x7c15c8 | (ram, 0xcba9b8, 4) = indirect((ram, 0xcba9b8, 4), (const, 0x32c, 4)) | (ram, 0xcba9b8, 4) | (ram, 0xcba9b8, 4), (const, 0x32c, 4) | inferred |
| 177 | 0x7c15c8 | (ram, 0xcbb250, 8) = indirect((ram, 0xcbb250, 8), (const, 0x32c, 4)) | (ram, 0xcbb250, 8) | (ram, 0xcbb250, 8), (const, 0x32c, 4) | inferred |
| 178 | 0x7c15c8 | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x32c, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x32c, 4) | inferred |
| 179 | 0x7c15c8 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x32c, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x32c, 4) | inferred |
| 180 | 0x7c15c8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x32c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x32c, 4) | inferred |
| 181 | 0x7c15c8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x32c, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x32c, 4) | inferred |
| 182 | 0x7c15c8 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x32c, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x32c, 4) | inferred |
| 183 | 0x7c15c8 | (ram, 0xdc4cb0, 4) = indirect((ram, 0xdc4cb0, 4), (const, 0x32c, 4)) | (ram, 0xdc4cb0, 4) | (ram, 0xdc4cb0, 4), (const, 0x32c, 4) | inferred |
| 184 | 0x7c15c8 | (ram, 0xe216f6, 2) = indirect((ram, 0xe216f6, 2), (const, 0x32c, 4)) | (ram, 0xe216f6, 2) | (ram, 0xe216f6, 2), (const, 0x32c, 4) | inferred |
| 185 | 0x7c15c8 | (unique, 0x1000091d, 8) = cast((register, 0x8, 8)) | (unique, 0x1000091d, 8) | (register, 0x8, 8) | inferred |
| 186 | 0x7c15cc | (stack, 0xffffffffffffff80, 4) = subpiece((stack, 0xffffffffffffff80, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 8), (const, 0x0, 8) | inferred |
| 187 | 0x7c15cc | (stack, 0xffffffffffffff84, 4) = subpiece((stack, 0xffffffffffffff80, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff80, 8), (const, 0x4, 8) | inferred |
| 188 | 0x7c15d0 | (register, 0x5000, 4) = (ram, 0x31c930, 8)((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff84, 4)) | (register, 0x5000, 4) | (ram, 0x31c930, 8), (stack, 0xffffffffffffff80, 4), (stack, 0xfffff... | inferred |
| 189 | 0x7c15d0 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x33a, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x33a, 4) | inferred |
| 190 | 0x7c15d0 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x33a, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x33a, 4) | inferred |
| 191 | 0x7c15d0 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x33a, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x33a, 4) | inferred |
| 192 | 0x7c15d0 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x33a, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x33a, 4) | inferred |
| 193 | 0x7c15d0 | (ram, 0xcba9b8, 4) = indirect((ram, 0xcba9b8, 4), (const, 0x33a, 4)) | (ram, 0xcba9b8, 4) | (ram, 0xcba9b8, 4), (const, 0x33a, 4) | inferred |
| 194 | 0x7c15d0 | (ram, 0xcbb250, 8) = indirect((ram, 0xcbb250, 8), (const, 0x33a, 4)) | (ram, 0xcbb250, 8) | (ram, 0xcbb250, 8), (const, 0x33a, 4) | inferred |
| 195 | 0x7c15d0 | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x33a, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x33a, 4) | inferred |
| 196 | 0x7c15d0 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x33a, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x33a, 4) | inferred |
| 197 | 0x7c15d0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x33a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x33a, 4) | inferred |
| 198 | 0x7c15d0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x33a, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x33a, 4) | inferred |
| 199 | 0x7c15d0 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x33a, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x33a, 4) | inferred |
| 200 | 0x7c15d0 | (ram, 0xdc4cb0, 4) = indirect((ram, 0xdc4cb0, 4), (const, 0x33a, 4)) | (ram, 0xdc4cb0, 4) | (ram, 0xdc4cb0, 4), (const, 0x33a, 4) | inferred |
| 201 | 0x7c15d0 | (ram, 0xe216f6, 2) = indirect((ram, 0xe216f6, 2), (const, 0x33a, 4)) | (ram, 0xe216f6, 2) | (ram, 0xe216f6, 2), (const, 0x33a, 4) | inferred |
| 202 | 0x7c15d8 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 203 | 0x7c15d8 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x33f, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x33f, 4) | inferred |
| 204 | 0x7c15d8 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x33f, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x33f, 4) | inferred |
| 205 | 0x7c15d8 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x33f, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x33f, 4) | inferred |
| 206 | 0x7c15d8 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x33f, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x33f, 4) | inferred |
| 207 | 0x7c15d8 | (ram, 0xcba9b8, 4) = indirect((ram, 0xcba9b8, 4), (const, 0x33f, 4)) | (ram, 0xcba9b8, 4) | (ram, 0xcba9b8, 4), (const, 0x33f, 4) | inferred |
| 208 | 0x7c15d8 | (ram, 0xcbb250, 8) = indirect((ram, 0xcbb250, 8), (const, 0x33f, 4)) | (ram, 0xcbb250, 8) | (ram, 0xcbb250, 8), (const, 0x33f, 4) | inferred |
| 209 | 0x7c15d8 | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x33f, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x33f, 4) | inferred |
| 210 | 0x7c15d8 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x33f, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x33f, 4) | inferred |
| 211 | 0x7c15d8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x33f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x33f, 4) | inferred |
| 212 | 0x7c15d8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x33f, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x33f, 4) | inferred |
| 213 | 0x7c15d8 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x33f, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x33f, 4) | inferred |
| 214 | 0x7c15d8 | (ram, 0xdc4cb0, 4) = indirect((ram, 0xdc4cb0, 4), (const, 0x33f, 4)) | (ram, 0xdc4cb0, 4) | (ram, 0xdc4cb0, 4), (const, 0x33f, 4) | inferred |
| 215 | 0x7c15d8 | (ram, 0xe216f6, 2) = indirect((ram, 0xe216f6, 2), (const, 0x33f, 4)) | (ram, 0xe216f6, 2) | (ram, 0xe216f6, 2), (const, 0x33f, 4) | inferred |
| 216 | 0x7c15e4 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xff, 4) | inferred |
| 217 | 0x7c15e8 | (unique, 0x78c00, 4) = (unique, 0x24300, 4) - (const, 0x80, 4) | (unique, 0x78c00, 4) | (unique, 0x24300, 4), (const, 0x80, 4) | exact |
| 218 | 0x7c15ec | (register, 0x5020, 4) = int2float((unique, 0x10000925, 4)) | (register, 0x5020, 4) | (unique, 0x10000925, 4) | inferred |
| 219 | 0x7c15ec | (unique, 0x10000925, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x10000925, 4) | (unique, 0x78c00, 4) | inferred |
| 220 | 0x7c15f0 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x3b800000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x3b800000, 4) | inferred |
| 221 | 0x7c15f0 | (register, 0x5140, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5140, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 222 | 0x7c15f4 | branch((ram, 0x7c1610, 1)) |  | (ram, 0x7c1610, 1) | inferred |
| 223 | 0x7c15f8 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 224 | 0x7c15f8 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x3c9, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x3c9, 4) | inferred |
| 225 | 0x7c15f8 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x3c9, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x3c9, 4) | inferred |
| 226 | 0x7c15f8 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x3c9, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x3c9, 4) | inferred |
| 227 | 0x7c15f8 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x3c9, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x3c9, 4) | inferred |
| 228 | 0x7c15f8 | (ram, 0xcba9b8, 4) = indirect((ram, 0xcba9b8, 4), (const, 0x3c9, 4)) | (ram, 0xcba9b8, 4) | (ram, 0xcba9b8, 4), (const, 0x3c9, 4) | inferred |
| 229 | 0x7c15f8 | (ram, 0xcbb250, 8) = indirect((ram, 0xcbb250, 8), (const, 0x3c9, 4)) | (ram, 0xcbb250, 8) | (ram, 0xcbb250, 8), (const, 0x3c9, 4) | inferred |
| 230 | 0x7c15f8 | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x3c9, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x3c9, 4) | inferred |
| 231 | 0x7c15f8 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x3c9, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x3c9, 4) | inferred |
| 232 | 0x7c15f8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3c9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3c9, 4) | inferred |
| 233 | 0x7c15f8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x3c9, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x3c9, 4) | inferred |
| 234 | 0x7c15f8 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x3c9, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x3c9, 4) | inferred |
| 235 | 0x7c15f8 | (ram, 0xdc4cb0, 4) = indirect((ram, 0xdc4cb0, 4), (const, 0x3c9, 4)) | (ram, 0xdc4cb0, 4) | (ram, 0xdc4cb0, 4), (const, 0x3c9, 4) | inferred |
| 236 | 0x7c15f8 | (ram, 0xe216f6, 2) = indirect((ram, 0xe216f6, 2), (const, 0x3c9, 4)) | (ram, 0xe216f6, 2) | (ram, 0xe216f6, 2), (const, 0x3c9, 4) | inferred |
| 237 | 0x7c1604 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xff, 4) | inferred |
| 238 | 0x7c1608 | (register, 0x5020, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5020, 4) | (unique, 0x24300, 4) | inferred |
| 239 | 0x7c160c | (register, 0x5140, 4) = float_mult((register, 0x5020, 4), (const, 0x3cc8f5c3, 4)) | (register, 0x5140, 4) | (register, 0x5020, 4), (const, 0x3cc8f5c3, 4) | inferred |
| 240 | 0x7c1610 | (register, 0x5140, 4) = phi((register, 0x5140, 4), (register, 0x5140, 4)) | (register, 0x5140, 4) | (register, 0x5140, 4), (register, 0x5140, 4) | inferred |
| 241 | 0x7c1610 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 242 | 0x7c1610 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 243 | 0x7c1610 | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4) | inferred |
| 244 | 0x7c1610 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 245 | 0x7c1610 | (ram, 0xcba9b8, 4) = phi((ram, 0xcba9b8, 4), (ram, 0xcba9b8, 4)) | (ram, 0xcba9b8, 4) | (ram, 0xcba9b8, 4), (ram, 0xcba9b8, 4) | inferred |
| 246 | 0x7c1610 | (ram, 0xcbb250, 8) = phi((ram, 0xcbb250, 8), (ram, 0xcbb250, 8)) | (ram, 0xcbb250, 8) | (ram, 0xcbb250, 8), (ram, 0xcbb250, 8) | inferred |
| 247 | 0x7c1610 | (ram, 0xcbbc1a, 1) = phi((ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1) | inferred |
| 248 | 0x7c1610 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 249 | 0x7c1610 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 250 | 0x7c1610 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 251 | 0x7c1610 | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | inferred |
| 252 | 0x7c1610 | (ram, 0xdc4cb0, 4) = phi((ram, 0xdc4cb0, 4), (ram, 0xdc4cb0, 4)) | (ram, 0xdc4cb0, 4) | (ram, 0xdc4cb0, 4), (ram, 0xdc4cb0, 4) | inferred |
| 253 | 0x7c1610 | (ram, 0xe216f6, 2) = phi((ram, 0xe216f6, 2), (ram, 0xe216f6, 2)) | (ram, 0xe216f6, 2) | (ram, 0xe216f6, 2), (ram, 0xe216f6, 2) | inferred |
| 254 | 0x7c1614 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5140, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5140, 4) | inferred |
| 255 | 0x7c1614 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x357, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x357, 4) | inferred |
| 256 | 0x7c1614 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x357, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x357, 4) | inferred |
| 257 | 0x7c1614 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x357, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x357, 4) | inferred |
| 258 | 0x7c1614 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x357, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x357, 4) | inferred |
| 259 | 0x7c1614 | (ram, 0xcba9b8, 4) = indirect((ram, 0xcba9b8, 4), (const, 0x357, 4)) | (ram, 0xcba9b8, 4) | (ram, 0xcba9b8, 4), (const, 0x357, 4) | inferred |
| 260 | 0x7c1614 | (ram, 0xcbb250, 8) = indirect((ram, 0xcbb250, 8), (const, 0x357, 4)) | (ram, 0xcbb250, 8) | (ram, 0xcbb250, 8), (const, 0x357, 4) | inferred |
| 261 | 0x7c1614 | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x357, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x357, 4) | inferred |
| 262 | 0x7c1614 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x357, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x357, 4) | inferred |
| 263 | 0x7c1614 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x357, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x357, 4) | inferred |
| 264 | 0x7c1614 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x357, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x357, 4) | inferred |
| 265 | 0x7c1614 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x357, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x357, 4) | inferred |
| 266 | 0x7c1614 | (ram, 0xdc4cb0, 4) = indirect((ram, 0xdc4cb0, 4), (const, 0x357, 4)) | (ram, 0xdc4cb0, 4) | (ram, 0xdc4cb0, 4), (const, 0x357, 4) | inferred |
| 267 | 0x7c1614 | (ram, 0xe216f6, 2) = indirect((ram, 0xe216f6, 2), (const, 0x357, 4)) | (ram, 0xe216f6, 2) | (ram, 0xe216f6, 2), (const, 0x357, 4) | inferred |
| 268 | 0x7c1618 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x51a0, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x51a0, 4) | inferred |
| 269 | 0x7c1618 | (register, 0x5120, 4) = float_add((register, 0x5160, 4), (unique, 0x176400, 4)) | (register, 0x5120, 4) | (register, 0x5160, 4), (unique, 0x176400, 4) | inferred |
| 270 | 0x7c1620 | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((register, 0x5140, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (register, 0x5140, 4) | inferred |
| 271 | 0x7c1620 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x35e, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x35e, 4) | inferred |
| 272 | 0x7c1620 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x35e, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x35e, 4) | inferred |
| 273 | 0x7c1620 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x35e, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x35e, 4) | inferred |
| 274 | 0x7c1620 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x35e, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x35e, 4) | inferred |
| 275 | 0x7c1620 | (ram, 0xcba9b8, 4) = indirect((ram, 0xcba9b8, 4), (const, 0x35e, 4)) | (ram, 0xcba9b8, 4) | (ram, 0xcba9b8, 4), (const, 0x35e, 4) | inferred |
| 276 | 0x7c1620 | (ram, 0xcbb250, 8) = indirect((ram, 0xcbb250, 8), (const, 0x35e, 4)) | (ram, 0xcbb250, 8) | (ram, 0xcbb250, 8), (const, 0x35e, 4) | inferred |
| 277 | 0x7c1620 | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x35e, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x35e, 4) | inferred |
| 278 | 0x7c1620 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x35e, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x35e, 4) | inferred |
| 279 | 0x7c1620 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x35e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x35e, 4) | inferred |
| 280 | 0x7c1620 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x35e, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x35e, 4) | inferred |
| 281 | 0x7c1620 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x35e, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x35e, 4) | inferred |
| 282 | 0x7c1620 | (ram, 0xdc4cb0, 4) = indirect((ram, 0xdc4cb0, 4), (const, 0x35e, 4)) | (ram, 0xdc4cb0, 4) | (ram, 0xdc4cb0, 4), (const, 0x35e, 4) | inferred |
| 283 | 0x7c1620 | (ram, 0xe216f6, 2) = indirect((ram, 0xe216f6, 2), (const, 0x35e, 4)) | (ram, 0xe216f6, 2) | (ram, 0xe216f6, 2), (const, 0x35e, 4) | inferred |
| 284 | 0x7c1624 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x51a0, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x51a0, 4) | inferred |
| 285 | 0x7c1624 | (register, 0x5140, 4) = float_add((register, 0x5180, 4), (unique, 0x176400, 4)) | (register, 0x5140, 4) | (register, 0x5180, 4), (unique, 0x176400, 4) | inferred |
| 286 | 0x7c1628 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff9c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff9c, 8) | inferred |
| 287 | 0x7c1640 | (register, 0x4000, 1) = (ram, 0x330f80, 8)((register, 0x5120, 4), (register, 0x5140, 4), (register, 0x5100, 4), (unique, 0x23700, 8), (const, 0x0, 8), (const, 0x0, 8)) | (register, 0x4000, 1) | (ram, 0x330f80, 8), (register, 0x5120, 4), (register, 0x5140, 4), (... | inferred |
| 288 | 0x7c1640 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x374, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x374, 4) | inferred |
| 289 | 0x7c1640 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x374, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x374, 4) | inferred |
| 290 | 0x7c1640 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x374, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x374, 4) | inferred |
| 291 | 0x7c1640 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x374, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x374, 4) | inferred |
| 292 | 0x7c1640 | (ram, 0xcba9b8, 4) = indirect((ram, 0xcba9b8, 4), (const, 0x374, 4)) | (ram, 0xcba9b8, 4) | (ram, 0xcba9b8, 4), (const, 0x374, 4) | inferred |
| 293 | 0x7c1640 | (ram, 0xcbb250, 8) = indirect((ram, 0xcbb250, 8), (const, 0x374, 4)) | (ram, 0xcbb250, 8) | (ram, 0xcbb250, 8), (const, 0x374, 4) | inferred |
| 294 | 0x7c1640 | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x374, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x374, 4) | inferred |
| 295 | 0x7c1640 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x374, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x374, 4) | inferred |
| 296 | 0x7c1640 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x374, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x374, 4) | inferred |
| 297 | 0x7c1640 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x374, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x374, 4) | inferred |
| 298 | 0x7c1640 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x374, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x374, 4) | inferred |
| 299 | 0x7c1640 | (ram, 0xdc4cb0, 4) = indirect((ram, 0xdc4cb0, 4), (const, 0x374, 4)) | (ram, 0xdc4cb0, 4) | (ram, 0xdc4cb0, 4), (const, 0x374, 4) | inferred |
| 300 | 0x7c1640 | (ram, 0xe216f6, 2) = indirect((ram, 0xe216f6, 2), (const, 0x374, 4)) | (ram, 0xe216f6, 2) | (ram, 0xe216f6, 2), (const, 0x374, 4) | inferred |
| 301 | 0x7c1644 | if ((unique, 0x1000073a, 1)) goto (ram, 0x7c165c, 1) |  | (ram, 0x7c165c, 1), (unique, 0x1000073a, 1) | inferred |
| 302 | 0x7c1644 | (unique, 0x1000073a, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x1000073a, 1) | (register, 0x4000, 1) | inferred |
| 303 | 0x7c1650 | (register, 0x5000, 4) = float_add((stack, 0xffffffffffffff9c, 4), (const, 0x40800000, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x40800000, 4) | inferred |
| 304 | 0x7c1654 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x5100, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5100, 4) | inferred |
| 305 | 0x7c1658 | if ((register, 0x100, 1)) goto (ram, 0x7c16a0, 1) |  | (ram, 0x7c16a0, 1), (register, 0x100, 1) | inferred |
| 306 | 0x7c165c | (ram, 0xcbb250, 4) = subpiece((ram, 0xcbb250, 8), (const, 0x0, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 8), (const, 0x0, 4) | inferred |
| 307 | 0x7c165c | (ram, 0xcbb254, 4) = subpiece((ram, 0xcbb250, 8), (const, 0x4, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb250, 8), (const, 0x4, 4) | inferred |
| 308 | 0x7c165c | (register, 0x4040, 8) = piece((register, 0x4044, 4), (register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4044, 4), (register, 0x4040, 4) | inferred |
| 309 | 0x7c165c | (register, 0x4040, 4) = copy((ram, 0xcbb250, 4)) | (register, 0x4040, 4) | (ram, 0xcbb250, 4) | inferred |
| 310 | 0x7c165c | (register, 0x4044, 4) = copy((ram, 0xcbb254, 4)) | (register, 0x4044, 4) | (ram, 0xcbb254, 4) | inferred |
| 311 | 0x7c1664 | (stack, 0xffffffffffffff88, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff88, 4) | (const, 0x0, 4) | inferred |
| 312 | 0x7c166c | (ram, 0x32b8a0, 8)((unique, 0x10000929, 8)) |  | (ram, 0x32b8a0, 8), (unique, 0x10000929, 8) | inferred |
| 313 | 0x7c166c | (stack, 0xffffffffffffff80, 8) = indirect((register, 0x4040, 8), (const, 0x3a1, 4)) | (stack, 0xffffffffffffff80, 8) | (register, 0x4040, 8), (const, 0x3a1, 4) | inferred |
| 314 | 0x7c166c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x3a1, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x3a1, 4) | inferred |
| 315 | 0x7c166c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x3a1, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x3a1, 4) | inferred |
| 316 | 0x7c166c | (ram, 0xcba9b8, 4) = indirect((ram, 0xcba9b8, 4), (const, 0x3a1, 4)) | (ram, 0xcba9b8, 4) | (ram, 0xcba9b8, 4), (const, 0x3a1, 4) | inferred |
| 317 | 0x7c166c | (ram, 0xcbb250, 8) = indirect((ram, 0xcbb250, 8), (const, 0x3a1, 4)) | (ram, 0xcbb250, 8) | (ram, 0xcbb250, 8), (const, 0x3a1, 4) | inferred |
| 318 | 0x7c166c | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x3a1, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x3a1, 4) | inferred |
| 319 | 0x7c166c | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x3a1, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x3a1, 4) | inferred |
| 320 | 0x7c166c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3a1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3a1, 4) | inferred |
| 321 | 0x7c166c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x3a1, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x3a1, 4) | inferred |
| 322 | 0x7c166c | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x3a1, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x3a1, 4) | inferred |
| 323 | 0x7c166c | (ram, 0xdc4cb0, 4) = indirect((ram, 0xdc4cb0, 4), (const, 0x3a1, 4)) | (ram, 0xdc4cb0, 4) | (ram, 0xdc4cb0, 4), (const, 0x3a1, 4) | inferred |
| 324 | 0x7c166c | (ram, 0xe216f6, 2) = indirect((ram, 0xe216f6, 2), (const, 0x3a1, 4)) | (ram, 0xe216f6, 2) | (ram, 0xe216f6, 2), (const, 0x3a1, 4) | inferred |
| 325 | 0x7c166c | (unique, 0x10000929, 8) = cast((register, 0x8, 8)) | (unique, 0x10000929, 8) | (register, 0x8, 8) | inferred |
| 326 | 0x7c1670 | (stack, 0xffffffffffffff80, 4) = subpiece((stack, 0xffffffffffffff80, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 8), (const, 0x0, 8) | inferred |
| 327 | 0x7c1670 | (stack, 0xffffffffffffff84, 4) = subpiece((stack, 0xffffffffffffff80, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff80, 8), (const, 0x4, 8) | inferred |
| 328 | 0x7c1680 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffff80, 4), (const, 0x41000000, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x41000000, 4) | inferred |
| 329 | 0x7c1680 | (register, 0x5060, 4) = float_add((register, 0x5160, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5160, 4), (unique, 0x176400, 4) | inferred |
| 330 | 0x7c1684 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffff84, 4), (const, 0x41000000, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x41000000, 4) | inferred |
| 331 | 0x7c1684 | (register, 0x5080, 4) = float_add((register, 0x5180, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x5180, 4), (unique, 0x176400, 4) | inferred |
| 332 | 0x7c169c | (ram, 0x7c1844, 8)((VARIABLE, 0x0, 12), (VARIABLE, 0x10, 12), (unique, 0x1000072e, 4), (unique, 0x10000732, 4), (const, 0x1, 1)) |  | (ram, 0x7c1844, 8), (VARIABLE, 0x0, 12), (VARIABLE, 0x10, 12), (uni... | inferred |
| 333 | 0x7c169c | (VARIABLE, 0x0, 12) = piece((register, 0x5040, 4), (VARIABLE, 0x20, 8)) | (VARIABLE, 0x0, 12) | (register, 0x5040, 4), (VARIABLE, 0x20, 8) | inferred |
| 334 | 0x7c169c | (VARIABLE, 0x20, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x20, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 335 | 0x7c169c | (VARIABLE, 0x10, 12) = piece((register, 0x50a0, 4), (VARIABLE, 0x30, 8)) | (VARIABLE, 0x10, 12) | (register, 0x50a0, 4), (VARIABLE, 0x30, 8) | inferred |
| 336 | 0x7c169c | (VARIABLE, 0x30, 8) = piece((register, 0x5080, 4), (register, 0x5060, 4)) | (VARIABLE, 0x30, 8) | (register, 0x5080, 4), (register, 0x5060, 4) | inferred |
| 337 | 0x7c169c | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x3c7, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x3c7, 4) | inferred |
| 338 | 0x7c169c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x3c7, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x3c7, 4) | inferred |
| 339 | 0x7c169c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x3c7, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x3c7, 4) | inferred |
| 340 | 0x7c169c | (ram, 0xcba9b8, 4) = indirect((ram, 0xcba9b8, 4), (const, 0x3c7, 4)) | (ram, 0xcba9b8, 4) | (ram, 0xcba9b8, 4), (const, 0x3c7, 4) | inferred |
| 341 | 0x7c169c | (ram, 0xcbb250, 8) = indirect((ram, 0xcbb250, 8), (const, 0x3c7, 4)) | (ram, 0xcbb250, 8) | (ram, 0xcbb250, 8), (const, 0x3c7, 4) | inferred |
| 342 | 0x7c169c | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x3c7, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x3c7, 4) | inferred |
| 343 | 0x7c169c | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x3c7, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x3c7, 4) | inferred |
| 344 | 0x7c169c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3c7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3c7, 4) | inferred |
| 345 | 0x7c169c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x3c7, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x3c7, 4) | inferred |
| 346 | 0x7c169c | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x3c7, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x3c7, 4) | inferred |
| 347 | 0x7c169c | (ram, 0xdc4cb0, 4) = indirect((ram, 0xdc4cb0, 4), (const, 0x3c7, 4)) | (ram, 0xdc4cb0, 4) | (ram, 0xdc4cb0, 4), (const, 0x3c7, 4) | inferred |
| 348 | 0x7c169c | (ram, 0xe216f6, 2) = indirect((ram, 0xe216f6, 2), (const, 0x3c7, 4)) | (ram, 0xe216f6, 2) | (ram, 0xe216f6, 2), (const, 0x3c7, 4) | inferred |
| 349 | 0x7c169c | (register, 0x5040, 4) = copy((register, 0x5100, 4)) | (register, 0x5040, 4) | (register, 0x5100, 4) | inferred |
| 350 | 0x7c169c | (register, 0x5020, 4) = copy((register, 0x5140, 4)) | (register, 0x5020, 4) | (register, 0x5140, 4) | inferred |
| 351 | 0x7c169c | (register, 0x5000, 4) = copy((register, 0x5120, 4)) | (register, 0x5000, 4) | (register, 0x5120, 4) | inferred |
| 352 | 0x7c169c | (register, 0x50a0, 4) = copy((register, 0x5100, 4)) | (register, 0x50a0, 4) | (register, 0x5100, 4) | inferred |
| 353 | 0x7c16a0 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (st... | inferred |
| 354 | 0x7c16a0 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (st... | inferred |
| 355 | 0x7c16a0 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0... | inferred |
| 356 | 0x7c16a0 | (ram, 0xcba9b8, 4) = phi((ram, 0xcba9b8, 4), (ram, 0xcba9b8, 4), (ram, 0xcba9b8, 4), (ram, 0xcba9b8, 4), (ram, 0xcba9b8, 4), (ram, 0xcba9b8, 4), (ram, 0xcba9b8, 4), (ram, 0xcba9b8, 4)) | (ram, 0xcba9b8, 4) | (ram, 0xcba9b8, 4), (ram, 0xcba9b8, 4), (ram, 0xcba9b8, 4), (ram, 0... | inferred |
| 357 | 0x7c16a0 | (ram, 0xcbb250, 8) = phi((ram, 0xcbb250, 8), (ram, 0xcbb250, 8), (ram, 0xcbb250, 8), (ram, 0xcbb250, 8), (ram, 0xcbb250, 8), (ram, 0xcbb250, 8), (ram, 0xcbb250, 8), (ram, 0xcbb250, 8)) | (ram, 0xcbb250, 8) | (ram, 0xcbb250, 8), (ram, 0xcbb250, 8), (ram, 0xcbb250, 8), (ram, 0... | inferred |
| 358 | 0x7c16a0 | (ram, 0xcbbc1a, 1) = phi((ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0... | inferred |
| 359 | 0x7c16a0 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0... | inferred |
| 360 | 0x7c16a0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 361 | 0x7c16a0 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0... | inferred |
| 362 | 0x7c16a0 | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0... | inferred |
| 363 | 0x7c16a0 | (ram, 0xdc4cb0, 4) = phi((ram, 0xdc4cb0, 4), (ram, 0xdc4cb0, 4), (ram, 0xdc4cb0, 4), (ram, 0xdc4cb0, 4), (ram, 0xdc4cb0, 4), (ram, 0xdc4cb0, 4), (ram, 0xdc4cb0, 4), (ram, 0xdc4cb0, 4)) | (ram, 0xdc4cb0, 4) | (ram, 0xdc4cb0, 4), (ram, 0xdc4cb0, 4), (ram, 0xdc4cb0, 4), (ram, 0... | inferred |
| 364 | 0x7c16a0 | (ram, 0xe216f6, 2) = phi((ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0xe216f6, 2)) | (ram, 0xe216f6, 2) | (ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0... | inferred |
| 365 | 0x7c16c8 | (unique, 0x55700, 4) = int_rem((ram, 0xcdc590, 4), (const, 0x6, 4)) | (unique, 0x55700, 4) | (ram, 0xcdc590, 4), (const, 0x6, 4) | inferred |
| 366 | 0x7c16c8 | (register, 0x4048, 8) = int_zext((unique, 0x55700, 4)) | (register, 0x4048, 8) | (unique, 0x55700, 4) | inferred |
| 367 | 0x7c16c8 | (register, 0x4048, 8) = int_zext((unique, 0x55700, 4)) | (register, 0x4048, 8) | (unique, 0x55700, 4) | inferred |
| 368 | 0x7c16c8 | (register, 0x4048, 8) = int_zext((unique, 0x55700, 4)) | (register, 0x4048, 8) | (unique, 0x55700, 4) | inferred |
| 369 | 0x7c16c8 | (register, 0x4048, 8) = int_zext((unique, 0x55700, 4)) | (register, 0x4048, 8) | (unique, 0x55700, 4) | inferred |
| 370 | 0x7c16d4 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 371 | 0x7c16d4 | (unique, 0x100002a8, 8) = ptrsub((const, 0x0, 8), (const, 0xdc4b18, 8)) | (unique, 0x100002a8, 8) | (const, 0x0, 8), (const, 0xdc4b18, 8) | inferred |
| 372 | 0x7c16d4 | (unique, 0x100003e8, 8) = ptradd((unique, 0x100002a8, 8), (register, 0x4048, 8), (const, 0x44, 8)) | (unique, 0x100003e8, 8) | (unique, 0x100002a8, 8), (register, 0x4048, 8), (const, 0x44, 8) | inferred |
| 373 | 0x7c16d4 | (register, 0x4040, 8) = ptrsub((unique, 0x100003e8, 8), (const, 0x3f, 8)) | (register, 0x4040, 8) | (unique, 0x100003e8, 8), (const, 0x3f, 8) | inferred |
| 374 | 0x7c16d8 | (unique, 0x31500, 1) = int_notequal((unique, 0x49f00, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x49f00, 1), (const, 0x0, 1) | inferred |
| 375 | 0x7c16d8 | if ((unique, 0x31500, 1)) goto (ram, 0x7c1718, 1) |  | (ram, 0x7c1718, 1), (unique, 0x31500, 1) | inferred |
| 376 | 0x7c16e0 | (unique, 0x10000158, 8) = ptrsub((const, 0x0, 8), (const, 0xdc4b18, 8)) | (unique, 0x10000158, 8) | (const, 0x0, 8), (const, 0xdc4b18, 8) | inferred |
| 377 | 0x7c16e0 | (register, 0x4048, 8) = ptradd((unique, 0x10000158, 8), (register, 0x4048, 8), (const, 0x44, 8)) | (register, 0x4048, 8) | (unique, 0x10000158, 8), (register, 0x4048, 8), (const, 0x44, 8) | inferred |
| 378 | 0x7c16e4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100008e5, 8) | exact |
| 379 | 0x7c16e4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 380 | 0x7c16e4 | (unique, 0x10000168, 8) = ptrsub((const, 0x0, 8), (const, 0xdc4b18, 8)) | (unique, 0x10000168, 8) | (const, 0x0, 8), (const, 0xdc4b18, 8) | inferred |
| 381 | 0x7c16e4 | (unique, 0x100003f8, 8) = ptradd((unique, 0x10000168, 8), (register, 0x4048, 8), (const, 0x44, 8)) | (unique, 0x100003f8, 8) | (unique, 0x10000168, 8), (register, 0x4048, 8), (const, 0x44, 8) | inferred |
| 382 | 0x7c16e4 | (unique, 0x10000400, 8) = ptrsub((unique, 0x100003f8, 8), (const, 0x0, 8)) | (unique, 0x10000400, 8) | (unique, 0x100003f8, 8), (const, 0x0, 8) | inferred |
| 383 | 0x7c16e4 | (unique, 0x10000615, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000615, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 384 | 0x7c16e4 | (unique, 0x1000061d, 8) = ptrsub((unique, 0x10000400, 8), (const, 0x0, 8)) | (unique, 0x1000061d, 8) | (unique, 0x10000400, 8), (const, 0x0, 8) | inferred |
| 385 | 0x7c16e4 | (unique, 0x10000764, 8) = ptrsub((unique, 0x10000615, 8), (const, 0x0, 8)) | (unique, 0x10000764, 8) | (unique, 0x10000615, 8), (const, 0x0, 8) | inferred |
| 386 | 0x7c16e4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000061d, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000061d, 8), (const, 0x4, 8) | inferred |
| 387 | 0x7c16e4 | (unique, 0x100008e5, 8) = ptrsub((unique, 0x10000764, 8), (const, 0x0, 8)) | (unique, 0x100008e5, 8) | (unique, 0x10000764, 8), (const, 0x0, 8) | inferred |
| 388 | 0x7c16e8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 389 | 0x7c16e8 | (unique, 0x10000288, 8) = ptrsub((const, 0x0, 8), (const, 0xdc4b18, 8)) | (unique, 0x10000288, 8) | (const, 0x0, 8), (const, 0xdc4b18, 8) | inferred |
| 390 | 0x7c16e8 | (unique, 0x10000410, 8) = ptradd((unique, 0x10000288, 8), (register, 0x4048, 8), (const, 0x44, 8)) | (unique, 0x10000410, 8) | (unique, 0x10000288, 8), (register, 0x4048, 8), (const, 0x44, 8) | inferred |
| 391 | 0x7c16e8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000410, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (unique, 0x10000410, 8), (const, 0x34, 8) | inferred |
| 392 | 0x7c16ec | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5180, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5180, 4) | inferred |
| 393 | 0x7c16f0 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5160, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5160, 4) | inferred |
| 394 | 0x7c16f4 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 395 | 0x7c16f8 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 396 | 0x7c16f8 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 397 | 0x7c16fc | (register, 0x5020, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 398 | 0x7c1704 | (unique, 0x2b00, 1) = float_less((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 399 | 0x7c1704 | if ((unique, 0x2b00, 1)) goto (ram, 0x7c1718, 1) |  | (ram, 0x7c1718, 1), (unique, 0x2b00, 1) | inferred |
| 400 | 0x7c170c | *((register, 0x4040, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x0, 1) | exact |
| 401 | 0x7c170c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x154, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x154, 4) | inferred |
| 402 | 0x7c170c | (ram, 0xcba9b8, 4) = indirect((ram, 0xcba9b8, 4), (const, 0x154, 4)) | (ram, 0xcba9b8, 4) | (ram, 0xcba9b8, 4), (const, 0x154, 4) | inferred |
| 403 | 0x7c170c | (ram, 0xcbb250, 8) = indirect((ram, 0xcbb250, 8), (const, 0x154, 4)) | (ram, 0xcbb250, 8) | (ram, 0xcbb250, 8), (const, 0x154, 4) | inferred |
| 404 | 0x7c170c | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x154, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x154, 4) | inferred |
| 405 | 0x7c170c | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x154, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x154, 4) | inferred |
| 406 | 0x7c170c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x154, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x154, 4) | inferred |
| 407 | 0x7c170c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x154, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x154, 4) | inferred |
| 408 | 0x7c170c | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x154, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x154, 4) | inferred |
| 409 | 0x7c170c | (ram, 0xe216f6, 2) = indirect((ram, 0xe216f6, 2), (const, 0x154, 4)) | (ram, 0xe216f6, 2) | (ram, 0xe216f6, 2), (const, 0x154, 4) | inferred |
| 410 | 0x7c1710 | (unique, 0x78c00, 4) = (ram, 0xdc4cb0, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (ram, 0xdc4cb0, 4), (const, 0xffffffff, 4) | exact |
| 411 | 0x7c1718 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 412 | 0x7c1718 | (ram, 0xcba9b8, 4) = phi((ram, 0xcba9b8, 4), (ram, 0xcba9b8, 4), (ram, 0xcba9b8, 4)) | (ram, 0xcba9b8, 4) | (ram, 0xcba9b8, 4), (ram, 0xcba9b8, 4), (ram, 0xcba9b8, 4) | inferred |
| 413 | 0x7c1718 | (ram, 0xcbb250, 8) = phi((ram, 0xcbb250, 8), (ram, 0xcbb250, 8), (ram, 0xcbb250, 8)) | (ram, 0xcbb250, 8) | (ram, 0xcbb250, 8), (ram, 0xcbb250, 8), (ram, 0xcbb250, 8) | inferred |
| 414 | 0x7c1718 | (ram, 0xcbbc1a, 1) = phi((ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1) | inferred |
| 415 | 0x7c1718 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 416 | 0x7c1718 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 417 | 0x7c1718 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 418 | 0x7c1718 | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | inferred |
| 419 | 0x7c1718 | (ram, 0xdc4cb0, 4) = phi((ram, 0xdc4cb0, 4), (ram, 0xdc4cb0, 4), (unique, 0x78c00, 4)) | (ram, 0xdc4cb0, 4) | (ram, 0xdc4cb0, 4), (ram, 0xdc4cb0, 4), (unique, 0x78c00, 4) | inferred |
| 420 | 0x7c1718 | (ram, 0xe216f6, 2) = phi((ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0xe216f6, 2)) | (ram, 0xe216f6, 2) | (ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0xe216f6, 2) | inferred |
| 421 | 0x7c1718 | (unique, 0x100008f1, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x100008f1, 4) | (ram, 0xcdc558, 4) | inferred |
| 422 | 0x7c1728 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 423 | 0x7c1748 | (register, 0x5180, 4) = float_div((ram, 0xcdc580, 4), (const, 0x42480000, 4)) | (register, 0x5180, 4) | (ram, 0xcdc580, 4), (const, 0x42480000, 4) | inferred |
| 424 | 0x7c174c | (register, 0x5020, 4) = float_mult((register, 0x5180, 4), (const, 0x3f000000, 4)) | (register, 0x5020, 4) | (register, 0x5180, 4), (const, 0x3f000000, 4) | inferred |
| 425 | 0x7c1750 | (unique, 0x10000931, 4) = (const, 0xa9, 4)((register, 0x5020, 4), (const, 0x3f800000, 4)) | (unique, 0x10000931, 4) | (const, 0xa9, 4), (register, 0x5020, 4), (const, 0x3f800000, 4) | inferred |
| 426 | 0x7c1750 | (register, 0x51a0, 4) = cast((unique, 0x10000931, 4)) | (register, 0x51a0, 4) | (unique, 0x10000931, 4) | inferred |
| 427 | 0x7c1758 | (register, 0x51c0, 4) = float_sub((const, 0x3f800000, 4), (register, 0x51a0, 4)) | (register, 0x51c0, 4) | (const, 0x3f800000, 4), (register, 0x51a0, 4) | inferred |
| 428 | 0x7c175c | (register, 0x5100, 4) = float_mult((ram, 0xcdc580, 4), (const, 0x3b03126f, 4)) | (register, 0x5100, 4) | (ram, 0xcdc580, 4), (const, 0x3b03126f, 4) | inferred |
| 429 | 0x7c1760 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 430 | 0x7c1760 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 431 | 0x7c1760 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 432 | 0x7c1760 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 433 | 0x7c1760 | (ram, 0xcba9b8, 4) = phi((ram, 0xcba9b8, 4), (ram, 0xcba9b8, 4)) | (ram, 0xcba9b8, 4) | (ram, 0xcba9b8, 4), (ram, 0xcba9b8, 4) | inferred |
| 434 | 0x7c1760 | (ram, 0xcbb250, 8) = phi((ram, 0xcbb250, 8), (ram, 0xcbb250, 8)) | (ram, 0xcbb250, 8) | (ram, 0xcbb250, 8), (ram, 0xcbb250, 8) | inferred |
| 435 | 0x7c1760 | (ram, 0xcbbc1a, 1) = phi((ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1) | inferred |
| 436 | 0x7c1760 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 437 | 0x7c1760 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 438 | 0x7c1760 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 439 | 0x7c1760 | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | inferred |
| 440 | 0x7c1760 | (ram, 0xdc4cb0, 4) = phi((ram, 0xdc4cb0, 4), (ram, 0xdc4cb0, 4)) | (ram, 0xdc4cb0, 4) | (ram, 0xdc4cb0, 4), (ram, 0xdc4cb0, 4) | inferred |
| 441 | 0x7c1760 | (ram, 0xe216f6, 2) = phi((ram, 0xe216f6, 2), (ram, 0xe216f6, 2)) | (ram, 0xe216f6, 2) | (ram, 0xe216f6, 2), (ram, 0xe216f6, 2) | inferred |
| 442 | 0x7c1764 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 443 | 0x7c1764 | (unique, 0x100002b8, 8) = ptrsub((const, 0x0, 8), (const, 0xdc4b18, 8)) | (unique, 0x100002b8, 8) | (const, 0x0, 8), (const, 0xdc4b18, 8) | inferred |
| 444 | 0x7c1764 | (unique, 0x10000428, 8) = ptrsub((unique, 0x100002b8, 8), (const, 0x3f, 8)) | (unique, 0x10000428, 8) | (unique, 0x100002b8, 8), (const, 0x3f, 8) | inferred |
| 445 | 0x7c1764 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000428, 8), (register, 0x40a0, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000428, 8), (register, 0x40a0, 8), (const, 0x1, 8) | inferred |
| 446 | 0x7c1768 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 447 | 0x7c1768 | if ((unique, 0x31500, 1)) goto (ram, 0x7c1814, 1) |  | (ram, 0x7c1814, 1), (unique, 0x31500, 1) | inferred |
| 448 | 0x7c176c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 449 | 0x7c176c | (unique, 0x10000298, 8) = ptrsub((const, 0x0, 8), (const, 0xdc4b18, 8)) | (unique, 0x10000298, 8) | (const, 0x0, 8), (const, 0xdc4b18, 8) | inferred |
| 450 | 0x7c176c | (unique, 0x10000440, 8) = ptrsub((unique, 0x10000298, 8), (const, 0x38, 8)) | (unique, 0x10000440, 8) | (unique, 0x10000298, 8), (const, 0x38, 8) | inferred |
| 451 | 0x7c176c | (unique, 0xbc00, 8) = ptradd((unique, 0x10000440, 8), (register, 0x40a0, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000440, 8), (register, 0x40a0, 8), (const, 0x1, 8) | inferred |
| 452 | 0x7c1770 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 453 | 0x7c1774 | if ((register, 0x108, 1)) goto (ram, 0x7c1814, 1) |  | (ram, 0x7c1814, 1), (register, 0x108, 1) | inferred |
| 454 | 0x7c177c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 455 | 0x7c177c | (unique, 0x10000278, 8) = ptrsub((const, 0x0, 8), (const, 0xdc4b18, 8)) | (unique, 0x10000278, 8) | (const, 0x0, 8), (const, 0xdc4b18, 8) | inferred |
| 456 | 0x7c177c | (unique, 0x10000458, 8) = ptrsub((unique, 0x10000278, 8), (const, 0x28, 8)) | (unique, 0x10000458, 8) | (unique, 0x10000278, 8), (const, 0x28, 8) | inferred |
| 457 | 0x7c177c | (unique, 0x1000093d, 8) = (unique, 0x10000935, 8) + (register, 0x40a0, 8) | (unique, 0x1000093d, 8) | (unique, 0x10000935, 8), (register, 0x40a0, 8) | exact |
| 458 | 0x7c177c | (unique, 0x10000935, 8) = cast((unique, 0x10000458, 8)) | (unique, 0x10000935, 8) | (unique, 0x10000458, 8) | inferred |
| 459 | 0x7c177c | (unique, 0xc000, 8) = cast((unique, 0x1000093d, 8)) | (unique, 0xc000, 8) | (unique, 0x1000093d, 8) | inferred |
| 460 | 0x7c1784 | (unique, 0x2000, 1) = int_less((unique, 0x48f00, 4), (unique, 0x100008f1, 4)) | (unique, 0x2000, 1) | (unique, 0x48f00, 4), (unique, 0x100008f1, 4) | inferred |
| 461 | 0x7c1784 | if ((unique, 0x2000, 1)) goto (ram, 0x7c1814, 1) |  | (ram, 0x7c1814, 1), (unique, 0x2000, 1) | inferred |
| 462 | 0x7c1788 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 463 | 0x7c1788 | (unique, 0x100002c8, 8) = ptrsub((const, 0x0, 8), (const, 0xdc4b18, 8)) | (unique, 0x100002c8, 8) | (const, 0x0, 8), (const, 0xdc4b18, 8) | inferred |
| 464 | 0x7c1788 | (unique, 0x10000470, 8) = ptrsub((unique, 0x100002c8, 8), (const, 0x40, 8)) | (unique, 0x10000470, 8) | (unique, 0x100002c8, 8), (const, 0x40, 8) | inferred |
| 465 | 0x7c1788 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000470, 8), (register, 0x40a0, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000470, 8), (register, 0x40a0, 8), (const, 0x1, 8) | inferred |
| 466 | 0x7c178c | (register, 0x5140, 4) = *((const, 0x1b1, 4)) | (register, 0x5140, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 467 | 0x7c178c | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 468 | 0x7c178c | (unique, 0x10000218, 8) = ptrsub((const, 0x0, 8), (const, 0xdc4b18, 8)) | (unique, 0x10000218, 8) | (const, 0x0, 8), (const, 0xdc4b18, 8) | inferred |
| 469 | 0x7c178c | (unique, 0x10000238, 8) = ptrsub((const, 0x0, 8), (const, 0xdc4b18, 8)) | (unique, 0x10000238, 8) | (const, 0x0, 8), (const, 0xdc4b18, 8) | inferred |
| 470 | 0x7c178c | (unique, 0x10000488, 8) = ptrsub((unique, 0x10000218, 8), (const, 0x18, 8)) | (unique, 0x10000488, 8) | (unique, 0x10000218, 8), (const, 0x18, 8) | inferred |
| 471 | 0x7c178c | (unique, 0x100004a0, 8) = ptrsub((unique, 0x10000238, 8), (const, 0x18, 8)) | (unique, 0x100004a0, 8) | (unique, 0x10000238, 8), (const, 0x18, 8) | inferred |
| 472 | 0x7c178c | (unique, 0x1000062d, 8) = ptrsub((unique, 0x10000488, 8), (const, 0x0, 8)) | (unique, 0x1000062d, 8) | (unique, 0x10000488, 8), (const, 0x0, 8) | inferred |
| 473 | 0x7c178c | (unique, 0x1000063d, 8) = ptrsub((unique, 0x100004a0, 8), (const, 0x0, 8)) | (unique, 0x1000063d, 8) | (unique, 0x100004a0, 8), (const, 0x0, 8) | inferred |
| 474 | 0x7c178c | (unique, 0x10000774, 8) = ptrsub((unique, 0x1000062d, 8), (const, 0x0, 8)) | (unique, 0x10000774, 8) | (unique, 0x1000062d, 8), (const, 0x0, 8) | inferred |
| 475 | 0x7c178c | (unique, 0x1000094d, 8) = (unique, 0x10000945, 8) + (register, 0x40a0, 8) | (unique, 0x1000094d, 8) | (unique, 0x10000945, 8), (register, 0x40a0, 8) | exact |
| 476 | 0x7c178c | (unique, 0x1000078c, 8) = ptrsub((unique, 0x1000063d, 8), (const, 0x4, 8)) | (unique, 0x1000078c, 8) | (unique, 0x1000063d, 8), (const, 0x4, 8) | inferred |
| 477 | 0x7c178c | (unique, 0x1000095d, 8) = (unique, 0x10000955, 8) + (register, 0x40a0, 8) | (unique, 0x1000095d, 8) | (unique, 0x10000955, 8), (register, 0x40a0, 8) | exact |
| 478 | 0x7c178c | (unique, 0x10000945, 8) = cast((unique, 0x10000774, 8)) | (unique, 0x10000945, 8) | (unique, 0x10000774, 8) | inferred |
| 479 | 0x7c178c | (unique, 0xef00, 8) = cast((unique, 0x1000094d, 8)) | (unique, 0xef00, 8) | (unique, 0x1000094d, 8) | inferred |
| 480 | 0x7c178c | (unique, 0x10000955, 8) = cast((unique, 0x1000078c, 8)) | (unique, 0x10000955, 8) | (unique, 0x1000078c, 8) | inferred |
| 481 | 0x7c178c | (unique, 0x1a2300, 8) = cast((unique, 0x1000095d, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000095d, 8) | inferred |
| 482 | 0x7c1790 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 483 | 0x7c1790 | if ((unique, 0x31500, 1)) goto (ram, 0x7c17bc, 1) |  | (ram, 0x7c17bc, 1), (unique, 0x31500, 1) | inferred |
| 484 | 0x7c1798 | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((register, 0x5100, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (register, 0x5100, 4) | inferred |
| 485 | 0x7c1798 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x1dc, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x1dc, 4) | inferred |
| 486 | 0x7c1798 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x1dc, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x1dc, 4) | inferred |
| 487 | 0x7c1798 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x1dc, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x1dc, 4) | inferred |
| 488 | 0x7c1798 | (ram, 0xcba9b8, 4) = indirect((ram, 0xcba9b8, 4), (const, 0x1dc, 4)) | (ram, 0xcba9b8, 4) | (ram, 0xcba9b8, 4), (const, 0x1dc, 4) | inferred |
| 489 | 0x7c1798 | (ram, 0xcbb250, 8) = indirect((ram, 0xcbb250, 8), (const, 0x1dc, 4)) | (ram, 0xcbb250, 8) | (ram, 0xcbb250, 8), (const, 0x1dc, 4) | inferred |
| 490 | 0x7c1798 | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x1dc, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x1dc, 4) | inferred |
| 491 | 0x7c1798 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x1dc, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x1dc, 4) | inferred |
| 492 | 0x7c1798 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1dc, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1dc, 4) | inferred |
| 493 | 0x7c1798 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1dc, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1dc, 4) | inferred |
| 494 | 0x7c1798 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x1dc, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x1dc, 4) | inferred |
| 495 | 0x7c1798 | (ram, 0xdc4cb0, 4) = indirect((ram, 0xdc4cb0, 4), (const, 0x1dc, 4)) | (ram, 0xdc4cb0, 4) | (ram, 0xdc4cb0, 4), (const, 0x1dc, 4) | inferred |
| 496 | 0x7c1798 | (ram, 0xe216f6, 2) = indirect((ram, 0xe216f6, 2), (const, 0x1dc, 4)) | (ram, 0xe216f6, 2) | (ram, 0xe216f6, 2), (const, 0x1dc, 4) | inferred |
| 497 | 0x7c17a4 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5100, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5100, 4) | inferred |
| 498 | 0x7c17a4 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x1e4, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x1e4, 4) | inferred |
| 499 | 0x7c17a4 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x1e4, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x1e4, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -100 | local_64 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 39 | **Edges:** 61

```mermaid
flowchart TD
    BB0["Block 0\n0x7c13f0\n0x7c1438"]
    BB1["Block 1\n0x7c1438\n0x7c1438"]
    BB2["Block 2\n0x7c1438\n0x7c1448"]
    BB3["Block 3\n0x7c144c\n0x7c1454"]
    BB4["Block 4\n0x7c1458\n0x7c146c"]
    BB5["Block 5\n0x7c1470\n0x7c1484"]
    BB6["Block 6\n0x7c1488\n0x7c14c8"]
    BB7["Block 7\n0x7c14dc\n0x7c14ec"]
    BB8["Block 8\n0x7c1514\n0x7c151c"]
    BB9["Block 9\n0x7c14f0\n0x7c1504"]
    BB10["Block 10\n0x7c1504\n0x7c1504"]
    BB11["Block 11\n0x7c14cc\n0x7c14d4"]
    BB12["Block 12\n0x7c150c\n0x7c150c"]
    BB13["Block 13\n0x7c1520\n0x7c1530"]
    BB14["Block 14\n0x7c154c\n0x7c155c"]
    BB15["Block 15\n0x7c1534\n0x7c1534"]
    BB16["Block 16\n0x7c1560\n0x7c156c"]
    BB17["Block 17\n0x7c1538\n0x7c1548"]
    BB18["Block 18\n0x7c1570\n0x7c1594"]
    BB19["Block 19\n0x7c1598\n0x7c159c"]
    BB20["Block 20\n0x7c15f8\n0x7c160c"]
    BB21["Block 21\n0x7c15a0\n0x7c15b4"]
    BB22["Block 22\n0x7c15b8\n0x7c15c0"]
    BB23["Block 23\n0x7c15c4\n0x7c15f4"]
    BB24["Block 24\n0x7c1610\n0x7c1644"]
    BB25["Block 25\n0x7c1648\n0x7c1658"]
    BB26["Block 26\n0x7c165c\n0x7c169c"]
    BB27["Block 27\n0x7c16a0\n0x7c16d8"]
    BB28["Block 28\n0x7c16dc\n0x7c1704"]
    BB29["Block 29\n0x7c1708\n0x7c1714"]
    BB30["Block 30\n0x7c1718\n0x7c175c"]
    BB31["Block 31\n0x7c1760\n0x7c1768"]
    BB32["Block 32\n0x7c176c\n0x7c1774"]
    BB33["Block 33\n0x7c1778\n0x7c1784"]
    BB34["Block 34\n0x7c1788\n0x7c1790"]
    BB35["Block 35\n0x7c1794\n0x7c17b8"]
    BB36["Block 36\n0x7c17bc\n0x7c1810"]
    BB37["Block 37\n0x7c1814\n0x7c181c"]
    BB38["Block 38\n0x7c1820\n0x7c1840"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB27
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB27
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB27
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB27
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB11
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB12
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB27
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB18
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB27
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB21
    BB20 -->|"fallthrough"| BB24
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB26
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB30
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB37
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB37
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB37
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB31
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7c13f0 | 0x7c1438 | 0 | 2 |
| 1 | 0x7c1438 | 0x7c1438 | 1 | 1 |
| 2 | 0x7c1438 | 0x7c1448 | 2 | 2 |
| 3 | 0x7c144c | 0x7c1454 | 1 | 2 |
| 4 | 0x7c1458 | 0x7c146c | 1 | 2 |
| 5 | 0x7c1470 | 0x7c1484 | 1 | 2 |
| 6 | 0x7c1488 | 0x7c14c8 | 1 | 2 |
| 7 | 0x7c14dc | 0x7c14ec | 1 | 2 |
| 8 | 0x7c1514 | 0x7c151c | 1 | 1 |
| 9 | 0x7c14f0 | 0x7c1504 | 1 | 2 |
| 10 | 0x7c1504 | 0x7c1504 | 1 | 1 |
| 11 | 0x7c14cc | 0x7c14d4 | 1 | 1 |
| 12 | 0x7c150c | 0x7c150c | 4 | 2 |
| 13 | 0x7c1520 | 0x7c1530 | 1 | 2 |
| 14 | 0x7c154c | 0x7c155c | 1 | 1 |
| 15 | 0x7c1534 | 0x7c1534 | 1 | 2 |
| 16 | 0x7c1560 | 0x7c156c | 1 | 1 |
| 17 | 0x7c1538 | 0x7c1548 | 1 | 1 |
| 18 | 0x7c1570 | 0x7c1594 | 3 | 2 |
| 19 | 0x7c1598 | 0x7c159c | 1 | 2 |
| 20 | 0x7c15f8 | 0x7c160c | 1 | 1 |
| 21 | 0x7c15a0 | 0x7c15b4 | 1 | 2 |
| 22 | 0x7c15b8 | 0x7c15c0 | 1 | 1 |
| 23 | 0x7c15c4 | 0x7c15f4 | 2 | 1 |
| 24 | 0x7c1610 | 0x7c1644 | 2 | 2 |
| 25 | 0x7c1648 | 0x7c1658 | 1 | 2 |
| 26 | 0x7c165c | 0x7c169c | 2 | 1 |
| 27 | 0x7c16a0 | 0x7c16d8 | 8 | 2 |
| 28 | 0x7c16dc | 0x7c1704 | 1 | 2 |
| 29 | 0x7c1708 | 0x7c1714 | 1 | 1 |
| 30 | 0x7c1718 | 0x7c175c | 3 | 1 |
| 31 | 0x7c1760 | 0x7c1768 | 2 | 2 |
| 32 | 0x7c176c | 0x7c1774 | 1 | 2 |
| 33 | 0x7c1778 | 0x7c1784 | 1 | 2 |
| 34 | 0x7c1788 | 0x7c1790 | 1 | 2 |
| 35 | 0x7c1794 | 0x7c17b8 | 1 | 1 |
| 36 | 0x7c17bc | 0x7c1810 | 2 | 1 |
| 37 | 0x7c1814 | 0x7c181c | 4 | 2 |
| 38 | 0x7c1820 | 0x7c1840 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 37 | **Edges:** 59

```mermaid
flowchart TD
    BB0["Block 0\n0x7c13f0\n0x7c144b"]
    BB1["Block 1\n0x7c144c\n0x7c1457"]
    BB2["Block 2\n0x7c1458\n0x7c146f"]
    BB3["Block 3\n0x7c1470\n0x7c1487"]
    BB4["Block 4\n0x7c1488\n0x7c14cb"]
    BB5["Block 5\n0x7c14cc\n0x7c14d7"]
    BB6["Block 6\n0x7c14d8\n0x7c14db"]
    BB7["Block 7\n0x7c14dc\n0x7c14ef"]
    BB8["Block 8\n0x7c14f0\n0x7c150f"]
    BB9["Block 9\n0x7c1510\n0x7c1513"]
    BB10["Block 10\n0x7c1514\n0x7c151f"]
    BB11["Block 11\n0x7c1520\n0x7c1533"]
    BB12["Block 12\n0x7c1534\n0x7c1537"]
    BB13["Block 13\n0x7c1538\n0x7c154b"]
    BB14["Block 14\n0x7c154c\n0x7c155f"]
    BB15["Block 15\n0x7c1560\n0x7c156f"]
    BB16["Block 16\n0x7c1570\n0x7c1597"]
    BB17["Block 17\n0x7c1598\n0x7c159f"]
    BB18["Block 18\n0x7c15a0\n0x7c15b7"]
    BB19["Block 19\n0x7c15b8\n0x7c15c3"]
    BB20["Block 20\n0x7c15c4\n0x7c15f7"]
    BB21["Block 21\n0x7c15f8\n0x7c160f"]
    BB22["Block 22\n0x7c1610\n0x7c1647"]
    BB23["Block 23\n0x7c1648\n0x7c165b"]
    BB24["Block 24\n0x7c165c\n0x7c169f"]
    BB25["Block 25\n0x7c16a0\n0x7c16db"]
    BB26["Block 26\n0x7c16dc\n0x7c1707"]
    BB27["Block 27\n0x7c1708\n0x7c1717"]
    BB28["Block 28\n0x7c1718\n0x7c175f"]
    BB29["Block 29\n0x7c1760\n0x7c176b"]
    BB30["Block 30\n0x7c176c\n0x7c1777"]
    BB31["Block 31\n0x7c1778\n0x7c1787"]
    BB32["Block 32\n0x7c1788\n0x7c1793"]
    BB33["Block 33\n0x7c1794\n0x7c17bb"]
    BB34["Block 34\n0x7c17bc\n0x7c1813"]
    BB35["Block 35\n0x7c1814\n0x7c181f"]
    BB36["Block 36\n0x7c1820\n0x7c1843"]
    BB0 -->|"CONDITIONAL JUMP"| BB25
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB25
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB25
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB25
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB11
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB25
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB25
    BB10 -->|"CONDITIONAL JUMP"| BB25
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB16
    BB14 -->|"UNCONDITIONAL JUMP"| BB16
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB25
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB21
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB22
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB28
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB35
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB35
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB35
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB34
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB29
    BB35 -->|"FALL THROUGH"| BB36
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7c13f0 | 0x7c144b | 23 |
| 1 | 0x7c144c | 0x7c1457 | 3 |
| 2 | 0x7c1458 | 0x7c146f | 6 |
| 3 | 0x7c1470 | 0x7c1487 | 6 |
| 4 | 0x7c1488 | 0x7c14cb | 17 |
| 5 | 0x7c14cc | 0x7c14d7 | 3 |
| 6 | 0x7c14d8 | 0x7c14db | 1 |
| 7 | 0x7c14dc | 0x7c14ef | 5 |
| 8 | 0x7c14f0 | 0x7c150f | 8 |
| 9 | 0x7c1510 | 0x7c1513 | 1 |
| 10 | 0x7c1514 | 0x7c151f | 3 |
| 11 | 0x7c1520 | 0x7c1533 | 5 |
| 12 | 0x7c1534 | 0x7c1537 | 1 |
| 13 | 0x7c1538 | 0x7c154b | 5 |
| 14 | 0x7c154c | 0x7c155f | 5 |
| 15 | 0x7c1560 | 0x7c156f | 4 |
| 16 | 0x7c1570 | 0x7c1597 | 10 |
| 17 | 0x7c1598 | 0x7c159f | 2 |
| 18 | 0x7c15a0 | 0x7c15b7 | 6 |
| 19 | 0x7c15b8 | 0x7c15c3 | 3 |
| 20 | 0x7c15c4 | 0x7c15f7 | 13 |
| 21 | 0x7c15f8 | 0x7c160f | 6 |
| 22 | 0x7c1610 | 0x7c1647 | 14 |
| 23 | 0x7c1648 | 0x7c165b | 5 |
| 24 | 0x7c165c | 0x7c169f | 17 |
| 25 | 0x7c16a0 | 0x7c16db | 15 |
| 26 | 0x7c16dc | 0x7c1707 | 11 |
| 27 | 0x7c1708 | 0x7c1717 | 4 |
| 28 | 0x7c1718 | 0x7c175f | 18 |
| 29 | 0x7c1760 | 0x7c176b | 3 |
| 30 | 0x7c176c | 0x7c1777 | 3 |
| 31 | 0x7c1778 | 0x7c1787 | 4 |
| 32 | 0x7c1788 | 0x7c1793 | 3 |
| 33 | 0x7c1794 | 0x7c17bb | 10 |
| 34 | 0x7c17bc | 0x7c1813 | 22 |
| 35 | 0x7c1814 | 0x7c181f | 3 |
| 36 | 0x7c1820 | 0x7c1843 | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 6 | 11 |
| 6 | 12 |
| 12 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 15 | 17 |
| 13 | 18 |
| 18 | 19 |
| 19 | 20 |
| 19 | 21 |
| 21 | 22 |
| 21 | 23 |
| 19 | 24 |
| 24 | 25 |
| 24 | 26 |
| 2 | 27 |
| 27 | 28 |
| 28 | 29 |
| 27 | 30 |
| 30 | 31 |
| 31 | 32 |
| 32 | 33 |
| 33 | 34 |
| 34 | 35 |
| 34 | 36 |
| 31 | 37 |
| 37 | 38 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| call_arg | callee: (ram, 0x31c930, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| call_arg | callee: (ram, 0x31bb80, 8) |
| call_arg | callee: (ram, 0x330f80, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| call_arg | callee: (ram, 0x7c1844, 8) |
| global_write | addr: (register, 0x4040, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x31bb80, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31c930, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Update["Update"]
    Update_caller["Update"]
    Update_caller --> Update
    rand_callee["rand"]
    Update -->|"call"| rand_callee
    rand_callee["rand"]
    Update -->|"call"| rand_callee
    rand_callee["rand"]
    Update -->|"call"| rand_callee
    rand_callee["rand"]
    Update -->|"call"| rand_callee
    rand_callee["rand"]
    Update -->|"call"| rand_callee
    Normalise_callee["Normalise"]
    Update -->|"call"| Normalise_callee
    atan2f_callee["atan2f"]
    Update -->|"call"| atan2f_callee
    rand_callee["rand"]
    Update -->|"call"| rand_callee
    rand_callee["rand"]
    Update -->|"call"| rand_callee
    sinf_callee["sinf"]
    Update -->|"call"| sinf_callee
    cosf_callee["cosf"]
    Update -->|"call"| cosf_callee
    GetWaterLevelNoWaves_callee["GetWaterLevelNoWaves"]
    Update -->|"call"| GetWaterLevelNoWaves_callee
    Normalise_callee["Normalise"]
    Update -->|"call"| Normalise_callee
    CreateNumberOfBirds_callee["CreateNumberOfBirds"]
    Update -->|"call"| CreateNumberOfBirds_callee
    None_callee[""]
    Update -->|"call"| None_callee
    cosf_callee["cosf"]
    Update -->|"call"| cosf_callee
    sinf_callee["sinf"]
    Update -->|"call"| sinf_callee
    atan2f_callee["atan2f"]
    Update -->|"call"| atan2f_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `CBirds` | `0x320b80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7c1494` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7c1520` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7c1524` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7c1570` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7c1598` | No | Yes | rand |
| `Normalise` | `CVector` | `0x32b8a0` | `0x7c15c8` | No | Yes | Normalise |
| `atan2f` | `<EXTERNAL>` | `0x31c930` | `0x7c15d0` | No | Yes | atan2f |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7c15d8` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7c15f8` | No | Yes | rand |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x7c1614` | No | Yes | sinf |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x7c1620` | No | Yes | cosf |
| `GetWaterLevelNoWaves` | `CWaterLevel` | `0x330f80` | `0x7c1640` | No | Yes | GetWaterLevelNoWaves |
| `Normalise` | `CVector` | `0x32b8a0` | `0x7c166c` | No | Yes | Normalise |
| `CreateNumberOfBirds` | `CBirds` | `0x7c1844` | `0x7c169c` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x7c1750` | No | No |  |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x7c1798` | No | Yes | cosf |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x7c17a4` | No | Yes | sinf |
| `atan2f` | `<EXTERNAL>` | `0x31c930` | `0x7c180c` | No | Yes | atan2f |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941670` | — | — | DATA | No | Yes |
| `0x320b8c` | CBirds::Update | CBirds | COMPUTED_CALL | Yes | Yes |
| `0x886028` | — | — | INDIRECTION | No | Yes |
| `0x908d10` | — | — | DATA | No | Yes |

## Class Context: `CBirds`

```mermaid
classDiagram
    class CBirds {
        undefined ?
        HandleGunShot()
        CreateNumberOfBirds()
        Update()
        Render()
        Init()
    }
    note "No inheritance relations found"
```

