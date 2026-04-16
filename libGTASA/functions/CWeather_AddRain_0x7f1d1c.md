# Function: `AddRain`

> **Qualified Name:** `CWeather::AddRain`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f1d1c` |
| **Signature** | `void AddRain(void)` |
| **Return Type** | `void` |
| **Namespace** | `CWeather` |
| **Class** | `CWeather` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 378 |
| **Body Range** | `0x7f1d1c` .. `0x7f2303` |

## Function Metadata

**Comment:**

weather.cpp:1133
DWARF DIE: 12b1946
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7f1d1c
 * Qualified namespace: CWeather
 * Class / struct (namespace): CWeather
 * Signature: void AddRain(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CamNoRain @ 0x32d800 | CCullZones
 * CALLEE: PlayerNoRain @ 0x31dce0 | CCullZones
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: GetLookingLRBFirstPerson @ 0x321210 | CCamera
 * CALLEE: FindPlayerVehicle @ 0x323b80 | (global)
 * CALLEE: CarHasRoof @ 0x3215d0 | CVehicle
 * CALLEE: AddSandStormParticles @ 0x7f2668 | CWeather
 * CALLEE: CRGBA @ 0x327980 | CRGBA
 * CALLEE: FxPrtMult_c @ 0x3304e0 | FxPrtMult_c
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * CALLEE: cosf @ 0x31bb80 | <EXTERNAL>
 * CALLEE: ProcessVerticalLine @ 0x31fe60 | CWorld
 * CALLEE: AddParticle @ 0x329450 | FxSystem_c
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * TYPE: bool | bool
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
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: int | int
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: /DWARF/ColPoint.h/CColPoint
pack()
Structure CColPoint {
   0   CVector   12   m_vecPosition   ""
   | /DWARF/ColPoint.h/CColPoint
pack()
Structure CColPoint {
   0   CVector   12   m_vecPosition   ""
   12   float   4   pad   ""
   16   CVector   12   m_vecNormal   ""
   28   float   4   pad2   ""
   32   ColData   3   m_dataA   ""
   35   ColData   3   m_dataB   ""
   40   float   4   m_fDepth   ""
}
Length: 44 Alignment: 4
 * TYPE: float | float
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
 * TYPE: CVehicle * | CVehicle
 * TYPE: uint | uint
 * TYPE: CPlayerPed * | CPlayerPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* weather.cpp:1133
   DWARF DIE: 12b1946
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CWeather::AddRain(void)

{
  CSimpleTransform *pCVar1;
  bool bVar2;
  bool8 bVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  CPlayerPed *pCVar8;
  CVehicle *this;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  CVector local_140;
  RwV3d local_130;
  FxPrtMult_c FStack_120;
  CEntity *pCStack_100;
  CColPoint CStack_f8;
  RwV3d local_c8;
  RwV3d local_b8;
  CRGBA aCStack_a8 [2];
  
                    /* Unresolved local var: float rainAlphaMult@[???] */
  bVar2 = CCullZones::CamNoRain();
  if (((((!bVar2) && (bVar2 = CCullZones::PlayerNoRain(), !bVar2)) && (UnderWaterness <= 0.0)) &&
      (CGame::currArea == AREA_MAIN_MAP)) &&
     ((pCVar8 = FindPlayerPed(-1), pCVar8 == (CPlayerPed *)0x0 ||
      (pCVar8 = FindPlayerPed(-1),
      (pCVar8->super_CPed).super_CPhysical.super_CEntity.m_areaCode == '\0')))) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar1 = &TheCamera.super_CPlaceable.m_transform;
    if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
    }
                    /* Begin: lexical_block_2
                       Unresolved local var: CVehicle * vehicle@[???] */
    if (((pCVar1->m_translate).super_RwV3d.z <= 900.0) &&
       (((bVar2 = CCamera::GetLookingLRBFirstPerson(&TheCamera), !bVar2 ||
         (this = FindPlayerVehicle(-1,false), this == (CVehicle *)0x0)) ||
        (bVar3 = CVehicle::CarHasRoof(this), bVar3 == '\0')))) {
      if (Rain <= 0.0) {
        if ((pPrevRain == '\x01') &&
           (bVar2 = StreamAfterRainTimer < 1, StreamAfterRainTimer = StreamAfterRainTimer + -1,
           bVar2)) {
          StreamAfterRainTimer = 800;
          pPrevRain = '\0';
        }
      }
      else {
        StreamAfterRainTimer = 800;
        pPrevRain = '\x01';
      }
      if ((((1.01 < Wind) && (bVar2 = CCullZones::CamNoRain(), !bVar2)) &&
          (bVar2 = CCullZones::PlayerNoRain(), UnderWaterness <= 0.0)) && (!bVar2)) {
        AddSandStormParticles();
      }
      if ((0.1 < Rain) || (AddRain::rainAlpha != 0.0)) {
                    /* Begin: lexical_block_3
                       Unresolved local var: CRGBA dummyCol@[???]
                       Unresolved local var: Int32 i@[???]
                       Unresolved local var: int32 NumOfRainDrop@[???]
                       Unresolved local var: float range@[???]
                       Unresolved local var: float Distance@[???]
                       Unresolved local var: float Angle@[???]
                       Unresolved local var: CEntity * TestEntity@[???]
                       Unresolved local var: CColPoint TestColPoint@[???]
                       Unresolved local var: Int32 j@[???]
                       Unresolved local var: int32 Splash_Num@[???]
                       Unresolved local var: Int16 Random@[???]
                       Unresolved local var: CVector Pos@[???]
                       Unresolved local var: CVector Speed@[???]
                       Unresolved local var: CVector SplashPos@[???] */
        CRGBA::CRGBA(aCStack_a8,'\0','\0','\0','\0');
        fVar9 = Rain * 5.0;
        if (0 < (int)fVar9) {
          fVar12 = Rain + Rain;
          fVar10 = Rain * 10.0;
          if (Rain * 10.0 <= 40.0) {
            fVar10 = 40.0;
          }
          iVar7 = 0;
          do {
                    /* Begin: lexical_block_3_0
                       Unresolved local var: FxPrtMult_c fxMults@[???]
                       Unresolved local var: RwV3d zeroVec@[???] */
            FxPrtMult_c::FxPrtMult_c(&FStack_120,1.0,1.0,1.0,0.25,0.02,0.0,0.03);
            local_130.z = 0.0;
            local_130.x = 0.0;
            local_130.y = 0.0;
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???] */
            iVar4 = rand();
            fVar13 = (float)iVar4 * 4.656613e-10 * fVar10 * 0.5 + 0.0;
            uVar5 = rand();
            if ((uVar5 & 1) == 0) {
              fVar14 = TheCamera.Orientation + (float)(int)((uVar5 & 0xff) - 0x80) * 0.00625;
            }
            else {
              uVar5 = rand();
              fVar14 = (float)(uVar5 & 0xff) * 0.02453125;
            }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
                    /* Begin: inline float Sin(float f) */
            pCVar1 = &TheCamera.super_CPlaceable.m_transform;
            if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
              pCVar1 = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
            }
            fVar15 = (pCVar1->m_translate).super_RwV3d.x;
            fVar11 = sinf(fVar14);
            fVar15 = fVar15 + fVar11 * fVar13;
            fVar11 = (pCVar1->m_translate).super_RwV3d.y;
            local_b8.x = fVar15;
                    /* Begin: inline float Cos(float f) */
            fVar14 = cosf(fVar14);
            local_b8.y = fVar11 + fVar14 * fVar13;
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
            local_140.super_RwV3d.x = fVar15 + 0.0;
            local_140.super_RwV3d.y = local_b8.y + 0.0;
            local_b8.z = 0.0;
            local_140.super_RwV3d.z = 40.0;
            bVar2 = CWorld::ProcessVerticalLine
                              (&local_140,-40.0,&CStack_f8,&pCStack_100,true,false,false,false,true,
                               false,(CStoredCollPoly *)0x0);
            if ((bVar2) &&
               (local_b8.z = CStack_f8.m_vecPosition.super_RwV3d.z + 0.1, -0xf < (int)fVar12)) {
              iVar4 = -1;
              do {
                local_c8.x = local_b8.x;
                local_c8.y = local_b8.y;
                local_c8.z = local_b8.z;
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???] */
                iVar6 = rand();
                local_c8.x = local_c8.x + (float)iVar6 * 4.656613e-10 * 30.0 + -15.0;
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???] */
                iVar6 = rand();
                local_c8.y = local_c8.y + (float)iVar6 * 4.656613e-10 * 30.0 + -15.0;
                    /* Begin: inline int32 GetRandomNumber(void) */
                rand();
                FxSystem_c::AddParticle
                          (g_fx.m_fxSysSplash,&local_c8,&local_130,0.0,&FStack_120,-1.0,1.2,0.6,'\0'
                          );
                iVar4 = iVar4 + 1;
              } while (iVar4 < (int)fVar12 + 0xe);
            }
            iVar7 = iVar7 + 1;
          } while (iVar7 != (int)fVar9);
        }
                    /* Begin: lexical_block_3_1
                       Unresolved local var: FxPrtMult_c fxMults@[???]
                       Unresolved local var: CVector RoughPos@[???] */
        if (AddRain::rainAlpha < Rain * 0.2) {
          AddRain::rainAlpha = AddRain::rainAlpha + 0.0025;
        }
        if (Rain * 0.2 < AddRain::rainAlpha) {
          AddRain::rainAlpha = AddRain::rainAlpha + -0.0025;
        }
        if (AddRain::rainAlpha <= 0.0) {
          AddRain::rainAlpha = 0.0;
        }
        AddRain::rainAlpha = (float)NEON_fminnm(AddRain::rainAlpha,0x3f800000);
        FxPrtMult_c::FxPrtMult_c(&FStack_120,0.9,0.9,1.0,AddRain::rainAlpha,1.0,0.0,0.2);
        fVar10 = TheCamera.m_cameraMatrix.yy;
        fVar9 = TheCamera.m_cameraMatrix.xy;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar1 = &TheCamera.super_CPlaceable.m_transform;
        if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
          pCVar1 = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
        }
        fVar13 = (pCVar1->m_translate).super_RwV3d.x;
        fVar14 = (pCVar1->m_translate).super_RwV3d.y;
        fVar12 = (pCVar1->m_translate).super_RwV3d.z;
        iVar7 = rand();
        if (iVar7 % 3 == 0) {
                    /* Begin: lexical_block_3_1_2
                       Unresolved local var: CVector vel@[???]
                       Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber(void) */
          iVar7 = rand();
          local_b8.x = fVar13 + fVar9 * 10.0 + (float)iVar7 * 4.656613e-10 * 40.0 + -20.0;
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???] */
          iVar7 = rand();
          local_b8.y = fVar14 + fVar10 * 10.0 + (float)iVar7 * 4.656613e-10 * 40.0 + -20.0;
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???] */
          iVar7 = rand();
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
          local_b8.z = (float)iVar7 * 4.656613e-10 * 7.0 + -2.0 + fVar12;
          local_130.y = WindDir.super_RwV3d.y * 15.0;
          local_130.x = WindDir.super_RwV3d.x * 15.0;
          local_130.z = WindDir.super_RwV3d.z * 15.0;
          FxSystem_c::AddParticle
                    (g_fx.m_fxSysSand2,&local_b8,&local_130,0.0,&FStack_120,-1.0,1.2,0.6,'\0');
        }
      }
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f1d4c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32d800, 8)` | Direct function call |
| 1 | `0x7f1d4c` | **INDIRECT** | `(ram, 0xe217bc, 1)` | `(ram, 0xe217bc, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x7f1d4c` | **INDIRECT** | `(ram, 0xe217c0, 4)` | `(ram, 0xe217c0, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x7f1d4c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x7f1d4c` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x7f1d4c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x7f1d4c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x7f1d4c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x7f1d4c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x7f1d4c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x7f1d4c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x7f1d4c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x7f1d4c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x7f1d4c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x7f1d4c` | **INDIRECT** | `(ram, 0x98ee1c, 4)` | `(ram, 0x98ee1c, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x7f1d4c` | **INDIRECT** | `(ram, 0xb062e0, 8)` | `(ram, 0xb062e0, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x7f1d4c` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x7f1d4c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x7f1d4c` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x7f1d4c` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x7f1d4c` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x7f1d4c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x7f1d4c` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x7f1d4c` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x7f1d4c` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x7f1d4c` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x7f1d4c` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x7f1d4c` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x7f1d50` | **CBRANCH** | `` | `(ram, 0x7f22d4, 1), (unique, 0x10000212, 1)` | Conditional branch based on boolean condition |
| 29 | `0x7f1d50` | **BOOL_NEGATE** | `(unique, 0x10000212, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 30 | `0x7f1d54` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31dce0, 8)` | Direct function call |
| 31 | `0x7f1d54` | **INDIRECT** | `(ram, 0xe217bc, 1)` | `(ram, 0xe217bc, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x7f1d54` | **INDIRECT** | `(ram, 0xe217c0, 4)` | `(ram, 0xe217c0, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x7f1d54` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x7f1d54` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x7f1d54` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x7f1d54` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x7f1d54` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x7f1d54` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x7f1d54` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x7f1d54` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x7f1d54` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x7f1d54` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x7f1d54` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x7f1d54` | **INDIRECT** | `(ram, 0x98ee1c, 4)` | `(ram, 0x98ee1c, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x7f1d54` | **INDIRECT** | `(ram, 0xb062e0, 8)` | `(ram, 0xb062e0, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x7f1d54` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x7f1d54` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x7f1d54` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x7f1d54` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x7f1d54` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x7f1d54` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x7f1d54` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x7f1d54` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x7f1d54` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x7f1d54` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x7f1d54` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x7f1d54` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x7f1d58` | **CBRANCH** | `` | `(ram, 0x7f22d4, 1), (unique, 0x10000213, 1)` | Conditional branch based on boolean condition |
| 59 | `0x7f1d58` | **BOOL_NEGATE** | `(unique, 0x10000213, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 60 | `0x7f1d6c` | **CBRANCH** | `` | `(ram, 0x7f22d4, 1), (unique, 0x10000208, 1)` | Conditional branch based on boolean condition |
| 61 | `0x7f1d6c` | **FLOAT_LESSEQUAL** | `(unique, 0x10000208, 1)` | `(ram, 0xe21714, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 62 | `0x7f1d7c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xcc2418, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 63 | `0x7f1d7c` | **CBRANCH** | `` | `(ram, 0x7f22d4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 64 | `0x7f1d84` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 65 | `0x7f1d84` | **INDIRECT** | `(ram, 0xe217bc, 1)` | `(ram, 0xe217bc, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x7f1d84` | **INDIRECT** | `(ram, 0xe217c0, 4)` | `(ram, 0xe217c0, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x7f1d84` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x7f1d84` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x7f1d84` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x7f1d84` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x7f1d84` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x7f1d84` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x7f1d84` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x7f1d84` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x7f1d84` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x7f1d84` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x7f1d84` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x7f1d84` | **INDIRECT** | `(ram, 0x98ee1c, 4)` | `(ram, 0x98ee1c, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x7f1d84` | **INDIRECT** | `(ram, 0xb062e0, 8)` | `(ram, 0xb062e0, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x7f1d84` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x7f1d84` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x7f1d84` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x7f1d84` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x7f1d84` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x7f1d84` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x7f1d84` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x7f1d84` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x7f1d84` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x7f1d84` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x7f1d84` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x7f1d84` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x7f1d88` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 93 | `0x7f1d88` | **CBRANCH** | `` | `(ram, 0x7f1d9c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 94 | `0x7f1d90` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 95 | `0x7f1d90` | **INDIRECT** | `(ram, 0xe217bc, 1)` | `(ram, 0xe217bc, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x7f1d90` | **INDIRECT** | `(ram, 0xe217c0, 4)` | `(ram, 0xe217c0, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x7f1d90` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x7f1d90` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x7f1d90` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x7f1d90` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x7f1d90` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x7f1d90` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x7f1d90` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x7f1d90` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x7f1d90` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x7f1d90` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x7f1d90` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x7f1d90` | **INDIRECT** | `(ram, 0x98ee1c, 4)` | `(ram, 0x98ee1c, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x7f1d90` | **INDIRECT** | `(ram, 0xb062e0, 8)` | `(ram, 0xb062e0, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x7f1d90` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x7f1d90` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x7f1d90` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x7f1d90` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x7f1d90` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x7f1d90` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x7f1d90` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x7f1d90` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x7f1d90` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x7f1d90` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x7f1d90` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x7f1d90` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x7f1d94` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 123 | `0x7f1d94` | **PTRSUB** | `(unique, 0x10000279, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x7f1d94` | **PTRSUB** | `(unique, 0x10000351, 8)` | `(unique, 0x10000279, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x7f1d94` | **PTRSUB** | `(unique, 0x100003cb, 8)` | `(unique, 0x10000351, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x7f1d94` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003cb, 8), (const, 0x4b, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x7f1d98` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 128 | `0x7f1d98` | **CBRANCH** | `` | `(ram, 0x7f22d4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 129 | `0x7f1d9c` | **MULTIEQUAL** | `(ram, 0xe217bc, 1)` | `(ram, 0xe217bc, 1), (ram, 0xe217bc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x7f1d9c` | **MULTIEQUAL** | `(ram, 0xe217c0, 4)` | `(ram, 0xe217c0, 4), (ram, 0xe217c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x7f1d9c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x7f1d9c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x7f1d9c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x7f1d9c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x7f1d9c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x7f1d9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x7f1d9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x7f1d9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x7f1d9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x7f1d9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x7f1d9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x7f1d9c` | **MULTIEQUAL** | `(ram, 0x98ee1c, 4)` | `(ram, 0x98ee1c, 4), (ram, 0x98ee1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x7f1d9c` | **MULTIEQUAL** | `(ram, 0xb062e0, 8)` | `(ram, 0xb062e0, 8), (ram, 0xb062e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x7f1d9c` | **MULTIEQUAL** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (ram, 0xb06308, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x7f1d9c` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x7f1d9c` | **MULTIEQUAL** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x7f1d9c` | **MULTIEQUAL** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (ram, 0xcbb250, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x7f1d9c` | **MULTIEQUAL** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (ram, 0xcbb254, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x7f1d9c` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x7f1d9c` | **MULTIEQUAL** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (ram, 0xe21714, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x7f1d9c` | **MULTIEQUAL** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (ram, 0xe21720, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x7f1d9c` | **MULTIEQUAL** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (ram, 0xe21728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x7f1d9c` | **MULTIEQUAL** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (ram, 0xe2172c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x7f1d9c` | **MULTIEQUAL** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (ram, 0xe21730, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x7f1d9c` | **MULTIEQUAL** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (ram, 0xe21734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x7f1db0` | **PTRSUB** | `(unique, 0x10000261, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x7f1db0` | **PTRSUB** | `(unique, 0x10000289, 8)` | `(unique, 0x10000261, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x7f1db0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000289, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x7f1db4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x7f1db8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 161 | `0x7f1dbc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 162 | `0x7f1dbc` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000048b, 8), (unique, 0x10000493, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x7f1dbc` | **COPY** | `(unique, 0x1000048b, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 164 | `0x7f1dbc` | **COPY** | `(unique, 0x10000493, 8)` | `(unique, 0x100004bf, 8)` | Direct copy/assignment of a value |
| 165 | `0x7f1dbc` | **CAST** | `(unique, 0x100004bf, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 166 | `0x7f1dc0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 167 | `0x7f1dc0` | **PTRSUB** | `(unique, 0x10000369, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x7f1dc0` | **PTRSUB** | `(unique, 0x100003db, 8)` | `(unique, 0x10000369, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x7f1dc0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003db, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x7f1dc8` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (const, 0x44610000, 4)` | Floating-point less-than-or-equal |
| 171 | `0x7f1dc8` | **CBRANCH** | `` | `(ram, 0x7f22d4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 172 | `0x7f1dd8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x321210, 8), (unique, 0x10000259, 8)` | Direct function call |
| 173 | `0x7f1dd8` | **INDIRECT** | `(ram, 0xe217bc, 1)` | `(ram, 0xe217bc, 1), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x7f1dd8` | **INDIRECT** | `(ram, 0xe217c0, 4)` | `(ram, 0xe217c0, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x7f1dd8` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x7f1dd8` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x7f1dd8` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x7f1dd8` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x7f1dd8` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x7f1dd8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x7f1dd8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x7f1dd8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x7f1dd8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x7f1dd8` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x7f1dd8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x7f1dd8` | **INDIRECT** | `(ram, 0x98ee1c, 4)` | `(ram, 0x98ee1c, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x7f1dd8` | **INDIRECT** | `(ram, 0xb062e0, 8)` | `(ram, 0xb062e0, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x7f1dd8` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x7f1dd8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x7f1dd8` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x7f1dd8` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x7f1dd8` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x7f1dd8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x7f1dd8` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x7f1dd8` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x7f1dd8` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x7f1dd8` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x7f1dd8` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x7f1dd8` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x7f1dd8` | **PTRSUB** | `(unique, 0x10000259, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x7f1ddc` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 202 | `0x7f1ddc` | **CBRANCH** | `` | `(ram, 0x7f1dfc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 203 | `0x7f1de8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 204 | `0x7f1de8` | **INDIRECT** | `(ram, 0xe217bc, 1)` | `(ram, 0xe217bc, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x7f1de8` | **INDIRECT** | `(ram, 0xe217c0, 4)` | `(ram, 0xe217c0, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x7f1de8` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x7f1de8` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x7f1de8` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x7f1de8` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x7f1de8` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x7f1de8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x7f1de8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x7f1de8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x7f1de8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x7f1de8` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x7f1de8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x7f1de8` | **INDIRECT** | `(ram, 0x98ee1c, 4)` | `(ram, 0x98ee1c, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x7f1de8` | **INDIRECT** | `(ram, 0xb062e0, 8)` | `(ram, 0xb062e0, 8), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x7f1de8` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x7f1de8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x7f1de8` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x7f1de8` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x7f1de8` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x7f1de8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x7f1de8` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x7f1de8` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x7f1de8` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x7f1de8` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x7f1de8` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x7f1de8` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x7f1dec` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 232 | `0x7f1dec` | **CBRANCH** | `` | `(ram, 0x7f1dfc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 233 | `0x7f1df0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3215d0, 8), (register, 0x4000, 8)` | Direct function call |
| 234 | `0x7f1df0` | **INDIRECT** | `(ram, 0xe217bc, 1)` | `(ram, 0xe217bc, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x7f1df0` | **INDIRECT** | `(ram, 0xe217c0, 4)` | `(ram, 0xe217c0, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x7f1df0` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x7f1df0` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x7f1df0` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x7f1df0` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x7f1df0` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x7f1df0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x7f1df0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x7f1df0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x7f1df0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x7f1df0` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x7f1df0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x7f1df0` | **INDIRECT** | `(ram, 0x98ee1c, 4)` | `(ram, 0x98ee1c, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x7f1df0` | **INDIRECT** | `(ram, 0xb062e0, 8)` | `(ram, 0xb062e0, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x7f1df0` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x7f1df0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x7f1df0` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x7f1df0` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x7f1df0` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x7f1df0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x7f1df0` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x7f1df0` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x7f1df0` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x7f1df0` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x7f1df0` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x7f1df0` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x7f1df8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 262 | `0x7f1df8` | **CBRANCH** | `` | `(ram, 0x7f22d4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 263 | `0x7f1dfc` | **MULTIEQUAL** | `(ram, 0xe217bc, 1)` | `(ram, 0xe217bc, 1), (ram, 0xe217bc, 1), (ram, 0xe217bc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 264 | `0x7f1dfc` | **MULTIEQUAL** | `(ram, 0xe217c0, 4)` | `(ram, 0xe217c0, 4), (ram, 0xe217c0, 4), (ram, 0xe217c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 265 | `0x7f1dfc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 266 | `0x7f1dfc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 267 | `0x7f1dfc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x7f1dfc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 269 | `0x7f1dfc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x7f1dfc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 271 | `0x7f1dfc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x7f1dfc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 273 | `0x7f1dfc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x7f1dfc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 275 | `0x7f1dfc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 276 | `0x7f1dfc` | **MULTIEQUAL** | `(ram, 0x98ee1c, 4)` | `(ram, 0x98ee1c, 4), (ram, 0x98ee1c, 4), (ram, 0x98ee1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x7f1dfc` | **MULTIEQUAL** | `(ram, 0xb062e0, 8)` | `(ram, 0xb062e0, 8), (ram, 0xb062e0, 8), (ram, 0xb062e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x7f1dfc` | **MULTIEQUAL** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (ram, 0xb06308, 8), (ram, 0xb06308, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x7f1dfc` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x7f1dfc` | **MULTIEQUAL** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x7f1dfc` | **MULTIEQUAL** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (ram, 0xcbb250, 4), (ram, 0xcbb250, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x7f1dfc` | **MULTIEQUAL** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (ram, 0xcbb254, 4), (ram, 0xcbb254, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x7f1dfc` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x7f1dfc` | **MULTIEQUAL** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0xe21714, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x7f1dfc` | **MULTIEQUAL** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x7f1dfc` | **MULTIEQUAL** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (ram, 0xe21728, 4), (ram, 0xe21728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x7f1dfc` | **MULTIEQUAL** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (ram, 0xe2172c, 4), (ram, 0xe2172c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x7f1dfc` | **MULTIEQUAL** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (ram, 0xe21730, 4), (ram, 0xe21730, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x7f1dfc` | **MULTIEQUAL** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (ram, 0xe21734, 4), (ram, 0xe21734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 290 | `0x7f1e0c` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(ram, 0xe21720, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 291 | `0x7f1e0c` | **CBRANCH** | `` | `(ram, 0x7f1e30, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 292 | `0x7f1e24` | **COPY** | `(ram, 0x98ee1c, 4)` | `(const, 0x320, 4)` | Direct copy/assignment of a value |
| 293 | `0x7f1e28` | **COPY** | `(ram, 0xe217bc, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 294 | `0x7f1e2c` | **BRANCH** | `` | `(ram, 0x7f1e68, 1)` | Unconditional jump to target address |
| 295 | `0x7f1e2c` | **COPY** | `(unique, 0x100004af, 4)` | `(ram, 0x98ee1c, 4)` | Direct copy/assignment of a value |
| 296 | `0x7f1e38` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xe217bc, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 297 | `0x7f1e3c` | **CBRANCH** | `` | `(ram, 0x7f1e68, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 298 | `0x7f1e3c` | **COPY** | `(unique, 0x100004b3, 4)` | `(ram, 0x98ee1c, 4)` | Direct copy/assignment of a value |
| 299 | `0x7f1e4c` | **INT_ADD** | `(unique, 0x7a800, 4)` | `(ram, 0x98ee1c, 4), (const, 0xffffffff, 4)` | Integer addition |
| 300 | `0x7f1e50` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(ram, 0x98ee1c, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 301 | `0x7f1e50` | **CBRANCH** | `` | `(ram, 0x7f1e5c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 302 | `0x7f1e50` | **COPY** | `(unique, 0x100004bb, 4)` | `(unique, 0x7a800, 4)` | Direct copy/assignment of a value |
| 303 | `0x7f1e60` | **COPY** | `(ram, 0x98ee1c, 4)` | `(const, 0x320, 4)` | Direct copy/assignment of a value |
| 304 | `0x7f1e64` | **COPY** | `(ram, 0xe217bc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 305 | `0x7f1e64` | **COPY** | `(unique, 0x100004b7, 4)` | `(ram, 0x98ee1c, 4)` | Direct copy/assignment of a value |
| 306 | `0x7f1e68` | **MULTIEQUAL** | `(ram, 0xe217bc, 1)` | `(ram, 0xe217bc, 1), (ram, 0xe217bc, 1), (ram, 0xe217bc, 1), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 307 | `0x7f1e68` | **MULTIEQUAL** | `(ram, 0x98ee1c, 4)` | `(unique, 0x100004af, 4), (unique, 0x100004b3, 4), (unique, 0x100004b7...` | SSA phi-node: merge values from multiple control-flow paths |
| 308 | `0x7f1e80` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3f8147ae, 4), (ram, 0xe21728, 4)` | Floating-point less-than |
| 309 | `0x7f1e80` | **CBRANCH** | `` | `(ram, 0x7f1ea4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 310 | `0x7f1e84` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32d800, 8)` | Direct function call |
| 311 | `0x7f1e84` | **INDIRECT** | `(ram, 0xe217bc, 1)` | `(ram, 0xe217bc, 1), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x7f1e84` | **INDIRECT** | `(ram, 0xe217c0, 4)` | `(ram, 0xe217c0, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x7f1e84` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x7f1e84` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x7f1e84` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x7f1e84` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x7f1e84` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x7f1e84` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x7f1e84` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x7f1e84` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x7f1e84` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x7f1e84` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x7f1e84` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x7f1e84` | **INDIRECT** | `(ram, 0x98ee1c, 4)` | `(ram, 0x98ee1c, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x7f1e84` | **INDIRECT** | `(ram, 0xb062e0, 8)` | `(ram, 0xb062e0, 8), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x7f1e84` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x7f1e84` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x7f1e84` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x7f1e84` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x7f1e84` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x7f1e84` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x7f1e84` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x7f1e84` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x7f1e84` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x7f1e84` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x7f1e84` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x7f1e84` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x7f1e88` | **CBRANCH** | `` | `(ram, 0x7f1ea4, 1), (unique, 0x10000224, 1)` | Conditional branch based on boolean condition |
| 339 | `0x7f1e88` | **BOOL_NEGATE** | `(unique, 0x10000224, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 340 | `0x7f1e8c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31dce0, 8)` | Direct function call |
| 341 | `0x7f1e8c` | **INDIRECT** | `(ram, 0xe217bc, 1)` | `(ram, 0xe217bc, 1), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x7f1e8c` | **INDIRECT** | `(ram, 0xe217c0, 4)` | `(ram, 0xe217c0, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x7f1e8c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x7f1e8c` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x7f1e8c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x7f1e8c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x7f1e8c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x7f1e8c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x7f1e8c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x7f1e8c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x7f1e8c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x7f1e8c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x7f1e8c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x7f1e8c` | **INDIRECT** | `(ram, 0x98ee1c, 4)` | `(ram, 0x98ee1c, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x7f1e8c` | **INDIRECT** | `(ram, 0xb062e0, 8)` | `(ram, 0xb062e0, 8), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x7f1e8c` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x7f1e8c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x7f1e8c` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x7f1e8c` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x7f1e8c` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x7f1e8c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x7f1e8c` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x7f1e8c` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x7f1e8c` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x7f1e8c` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x7f1e8c` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x7f1e8c` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x7f1e98` | **CBRANCH** | `` | `(ram, 0x7f1ea4, 1), (unique, 0x10000209, 1)` | Conditional branch based on boolean condition |
| 369 | `0x7f1e98` | **FLOAT_LESSEQUAL** | `(unique, 0x10000209, 1)` | `(ram, 0xe21714, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 370 | `0x7f1e9c` | **CBRANCH** | `` | `(ram, 0x7f1ea4, 1), (unique, 0x10000227, 1)` | Conditional branch based on boolean condition |
| 371 | `0x7f1e9c` | **BOOL_NEGATE** | `(unique, 0x10000227, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 372 | `0x7f1ea0` | **CALL** | `` | `(ram, 0x7f2668, 8)` | Direct function call |
| 373 | `0x7f1ea0` | **INDIRECT** | `(ram, 0xe217bc, 1)` | `(ram, 0xe217bc, 1), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x7f1ea0` | **INDIRECT** | `(ram, 0xe217c0, 4)` | `(ram, 0xe217c0, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x7f1ea0` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x7f1ea0` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x7f1ea0` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x7f1ea0` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x7f1ea0` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x7f1ea0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x7f1ea0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x7f1ea0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x7f1ea0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x7f1ea0` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x7f1ea0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x7f1ea0` | **INDIRECT** | `(ram, 0x98ee1c, 4)` | `(ram, 0x98ee1c, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x7f1ea0` | **INDIRECT** | `(ram, 0xb062e0, 8)` | `(ram, 0xb062e0, 8), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x7f1ea0` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x7f1ea0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x7f1ea0` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x7f1ea0` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x7f1ea0` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x7f1ea0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x7f1ea0` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x7f1ea0` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x7f1ea0` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x7f1ea0` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x7f1ea0` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x7f1ea0` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x7f1ea4` | **MULTIEQUAL** | `(ram, 0xe217bc, 1)` | `(ram, 0xe217bc, 1), (ram, 0xe217bc, 1), (ram, 0xe217bc, 1), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 401 | `0x7f1ea4` | **MULTIEQUAL** | `(ram, 0xe217c0, 4)` | `(ram, 0xe217c0, 4), (ram, 0xe217c0, 4), (ram, 0xe217c0, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 402 | `0x7f1ea4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 403 | `0x7f1ea4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 404 | `0x7f1ea4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 405 | `0x7f1ea4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 406 | `0x7f1ea4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 407 | `0x7f1ea4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 408 | `0x7f1ea4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 409 | `0x7f1ea4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 410 | `0x7f1ea4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 411 | `0x7f1ea4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 412 | `0x7f1ea4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 413 | `0x7f1ea4` | **MULTIEQUAL** | `(ram, 0x98ee1c, 4)` | `(ram, 0x98ee1c, 4), (ram, 0x98ee1c, 4), (ram, 0x98ee1c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 414 | `0x7f1ea4` | **MULTIEQUAL** | `(ram, 0xb062e0, 8)` | `(ram, 0xb062e0, 8), (ram, 0xb062e0, 8), (ram, 0xb062e0, 8), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 415 | `0x7f1ea4` | **MULTIEQUAL** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (ram, 0xb06308, 8), (ram, 0xb06308, 8), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 416 | `0x7f1ea4` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 417 | `0x7f1ea4` | **MULTIEQUAL** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 418 | `0x7f1ea4` | **MULTIEQUAL** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (ram, 0xcbb250, 4), (ram, 0xcbb250, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 419 | `0x7f1ea4` | **MULTIEQUAL** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (ram, 0xcbb254, 4), (ram, 0xcbb254, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 420 | `0x7f1ea4` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 421 | `0x7f1ea4` | **MULTIEQUAL** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 422 | `0x7f1ea4` | **MULTIEQUAL** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 423 | `0x7f1ea4` | **MULTIEQUAL** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (ram, 0xe21728, 4), (ram, 0xe21728, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 424 | `0x7f1ea4` | **MULTIEQUAL** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (ram, 0xe2172c, 4), (ram, 0xe2172c, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 425 | `0x7f1ea4` | **MULTIEQUAL** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (ram, 0xe21730, 4), (ram, 0xe21730, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 426 | `0x7f1ea4` | **MULTIEQUAL** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (ram, 0xe21734, 4), (ram, 0xe21734, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 427 | `0x7f1ebc` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x3dcccccd, 4), (ram, 0xe21720, 4)` | Floating-point less-than |
| 428 | `0x7f1ebc` | **CBRANCH** | `` | `(ram, 0x7f1ecc, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 429 | `0x7f1ec4` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(ram, 0xe217c0, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 430 | `0x7f1ec8` | **CBRANCH** | `` | `(ram, 0x7f22d4, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 431 | `0x7f1ecc` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 432 | `0x7f1ee0` | **CALL** | `` | `(ram, 0x327980, 8), (register, 0x4000, 8), (const, 0x0, 1), (const, 0...` | Direct function call |
| 433 | `0x7f1ee0` | **INDIRECT** | `(ram, 0xe217bc, 1)` | `(ram, 0xe217bc, 1), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x7f1ee0` | **INDIRECT** | `(ram, 0xe217c0, 4)` | `(ram, 0xe217c0, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x7f1ee0` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x7f1ee0` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x7f1ee0` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x7f1ee0` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x7f1ee0` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x7f1ee0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x7f1ee0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x7f1ee0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x7f1ee0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x7f1ee0` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x7f1ee0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x7f1ee0` | **INDIRECT** | `(ram, 0x98ee1c, 4)` | `(ram, 0x98ee1c, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x7f1ee0` | **INDIRECT** | `(ram, 0xb062e0, 8)` | `(ram, 0xb062e0, 8), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x7f1ee0` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x7f1ee0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x7f1ee0` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x7f1ee0` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x7f1ee0` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x7f1ee0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x7f1ee0` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x7f1ee0` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x7f1ee0` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x7f1ee0` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x7f1ee0` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x7f1ee0` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x7f1ef0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(ram, 0xe21720, 4), (const, 0x40a00000, 4)` | Floating-point multiplication |
| 461 | `0x7f1ef4` | **TRUNC** | `(register, 0x40b0, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 462 | `0x7f1efc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x40b0, 4)` | Signed integer less-than (<) |
| 463 | `0x7f1efc` | **CBRANCH** | `` | `(ram, 0x7f214c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 464 | `0x7f1f10` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x42200000, 4)` | Direct copy/assignment of a value |
| 465 | `0x7f1f34` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(ram, 0xe21720, 4), (const, 0x41200000, 4)` | Floating-point multiplication |
| 466 | `0x7f1f38` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(ram, 0xe21720, 4), (ram, 0xe21720, 4)` | Floating-point addition |
| 467 | `0x7f1f5c` | **TRUNC** | `(register, 0x40d0, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 468 | `0x7f1f6c` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x42200000, 4)` | Floating-point less-than-or-equal |
| 469 | `0x7f1f6c` | **CBRANCH** | `` | `(ram, 0x7f1f70, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 470 | `0x7f1f6c` | **COPY** | `(unique, 0x1000049b, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 471 | `0x7f1f6c` | **COPY** | `(unique, 0x1000049f, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 472 | `0x7f1f70` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x1000049b, 4), (unique, 0x1000049f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 473 | `0x7f1f70` | **COPY** | `(register, 0x40b8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 474 | `0x7f1f80` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40d0, 4), (const, 0xe, 4)` | Integer addition |
| 475 | `0x7f1f84` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 476 | `0x7f1f94` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 477 | `0x7f1f94` | **MULTIEQUAL** | `(ram, 0xe217bc, 1)` | `(ram, 0xe217bc, 1), (ram, 0xe217bc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 478 | `0x7f1f94` | **MULTIEQUAL** | `(ram, 0xe217c0, 4)` | `(ram, 0xe217c0, 4), (ram, 0xe217c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 479 | `0x7f1f94` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 480 | `0x7f1f94` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 481 | `0x7f1f94` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 482 | `0x7f1f94` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 483 | `0x7f1f94` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 484 | `0x7f1f94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 485 | `0x7f1f94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 486 | `0x7f1f94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 487 | `0x7f1f94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 488 | `0x7f1f94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 489 | `0x7f1f94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 490 | `0x7f1f94` | **MULTIEQUAL** | `(ram, 0x98ee1c, 4)` | `(ram, 0x98ee1c, 4), (ram, 0x98ee1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 491 | `0x7f1f94` | **MULTIEQUAL** | `(ram, 0xb062e0, 8)` | `(ram, 0xb062e0, 8), (ram, 0xb062e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 492 | `0x7f1f94` | **MULTIEQUAL** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (ram, 0xb06308, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 493 | `0x7f1f94` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 494 | `0x7f1f94` | **MULTIEQUAL** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 495 | `0x7f1f94` | **MULTIEQUAL** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (ram, 0xcbb250, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 496 | `0x7f1f94` | **MULTIEQUAL** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (ram, 0xcbb254, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 497 | `0x7f1f94` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 498 | `0x7f1f94` | **MULTIEQUAL** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (ram, 0xe21714, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 499 | `0x7f1f94` | **MULTIEQUAL** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (ram, 0xe21720, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 500 | `0x7f1f94` | **MULTIEQUAL** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (ram, 0xe21728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 501 | `0x7f1f94` | **MULTIEQUAL** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (ram, 0xe2172c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 502 | `0x7f1f94` | **MULTIEQUAL** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (ram, 0xe21730, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 503 | `0x7f1f94` | **MULTIEQUAL** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (ram, 0xe21734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 504 | `0x7f1f9c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee0, 8)` | Pointer subtraction or struct field offset access |
| 505 | `0x7f1fb0` | **CALL** | `` | `(ram, 0x3304e0, 8), (unique, 0x23700, 8), (const, 0x3f800000, 4), (co...` | Direct function call |
| 506 | `0x7f1fb0` | **INDIRECT** | `(ram, 0xe217bc, 1)` | `(ram, 0xe217bc, 1), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x7f1fb0` | **INDIRECT** | `(ram, 0xe217c0, 4)` | `(ram, 0xe217c0, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x7f1fb0` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x7f1fb0` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x7f1fb0` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x7f1fb0` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x7f1fb0` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x7f1fb0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x7f1fb0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x7f1fb0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x7f1fb0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x7f1fb0` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x7f1fb0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x7f1fb0` | **INDIRECT** | `(ram, 0x98ee1c, 4)` | `(ram, 0x98ee1c, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x7f1fb0` | **INDIRECT** | `(ram, 0xb062e0, 8)` | `(ram, 0xb062e0, 8), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x7f1fb0` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x7f1fb0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x7f1fb0` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x7f1fb0` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x7f1fb0` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x7f1fb0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x7f1fb0` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x7f1fb0` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x7f1fb0` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x7f1fb0` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x7f1fb0` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x7f1fb0` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x7f1fb4` | **COPY** | `(stack, 0xfffffffffffffed8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 534 | `0x7f1fb8` | **PIECE** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed0, 4)` | Concatenate two values into a larger one |
| 535 | `0x7f1fb8` | **COPY** | `(stack, 0xfffffffffffffed0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 536 | `0x7f1fb8` | **COPY** | `(stack, 0xfffffffffffffed4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 537 | `0x7f1fbc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 538 | `0x7f1fbc` | **INDIRECT** | `(ram, 0xe217bc, 1)` | `(ram, 0xe217bc, 1), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x7f1fbc` | **INDIRECT** | `(ram, 0xe217c0, 4)` | `(ram, 0xe217c0, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x7f1fbc` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x7f1fbc` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x7f1fbc` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x7f1fbc` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x7f1fbc` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x7f1fbc` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x7f1fbc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x7f1fbc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x7f1fbc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x7f1fbc` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x7f1fbc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x7f1fbc` | **INDIRECT** | `(ram, 0x98ee1c, 4)` | `(ram, 0x98ee1c, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x7f1fbc` | **INDIRECT** | `(ram, 0xb062e0, 8)` | `(ram, 0xb062e0, 8), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x7f1fbc` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x7f1fbc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x7f1fbc` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x7f1fbc` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x7f1fbc` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x7f1fbc` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x7f1fbc` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x7f1fbc` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x7f1fbc` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x7f1fbc` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x7f1fbc` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x7f1fbc` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x7f1fc4` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 566 | `0x7f1fc8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 567 | `0x7f1fcc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 568 | `0x7f1fcc` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(unique, 0x176400, 4), (const, 0x0, 4)` | Floating-point addition |
| 569 | `0x7f1fd0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 570 | `0x7f1fd0` | **INDIRECT** | `(ram, 0xe217bc, 1)` | `(ram, 0xe217bc, 1), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x7f1fd0` | **INDIRECT** | `(ram, 0xe217c0, 4)` | `(ram, 0xe217c0, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x7f1fd0` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x7f1fd0` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x7f1fd0` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x7f1fd0` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x7f1fd0` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x7f1fd0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x7f1fd0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x7f1fd0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x7f1fd0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x7f1fd0` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x7f1fd0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x7f1fd0` | **INDIRECT** | `(ram, 0x98ee1c, 4)` | `(ram, 0x98ee1c, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x7f1fd0` | **INDIRECT** | `(ram, 0xb062e0, 8)` | `(ram, 0xb062e0, 8), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x7f1fd0` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x7f1fd0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x7f1fd0` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x7f1fd0` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x7f1fd0` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x7f1fd0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x7f1fd0` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x7f1fd0` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x7f1fd0` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x7f1fd0` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x7f1fd0` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x7f1fd0` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x7f1fd4` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 598 | `0x7f1fd4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 599 | `0x7f1fd4` | **CBRANCH** | `` | `(ram, 0x7f1ff8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 600 | `0x7f1fe4` | **INT_AND** | `(unique, 0x100001f4, 4)` | `(register, 0x4000, 4), (const, 0xff, 4)` | Bitwise AND |
| 601 | `0x7f1fe8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x100001f4, 4), (const, 0x80, 4)` | Integer subtraction |
| 602 | `0x7f1fec` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x100004c7, 4)` | P-code operation |
| 603 | `0x7f1fec` | **CAST** | `(unique, 0x100004c7, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 604 | `0x7f1ff0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3bcccccd, 4)` | Floating-point multiplication |
| 605 | `0x7f1ff0` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(ram, 0xcbaa24, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 606 | `0x7f1ff4` | **BRANCH** | `` | `(ram, 0x7f200c, 1)` | Unconditional jump to target address |
| 607 | `0x7f1ff8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 608 | `0x7f1ff8` | **INDIRECT** | `(ram, 0xe217bc, 1)` | `(ram, 0xe217bc, 1), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x7f1ff8` | **INDIRECT** | `(ram, 0xe217c0, 4)` | `(ram, 0xe217c0, 4), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x7f1ff8` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x7f1ff8` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x7f1ff8` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x7f1ff8` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x7f1ff8` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x7f1ff8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x7f1ff8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x7f1ff8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x7f1ff8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x7f1ff8` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x7f1ff8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x7f1ff8` | **INDIRECT** | `(ram, 0x98ee1c, 4)` | `(ram, 0x98ee1c, 4), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x7f1ff8` | **INDIRECT** | `(ram, 0xb062e0, 8)` | `(ram, 0xb062e0, 8), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x7f1ff8` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x7f1ff8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x7f1ff8` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x7f1ff8` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x7f1ff8` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x7f1ff8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x7f1ff8` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x7f1ff8` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x7f1ff8` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x7f1ff8` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x7f1ff8` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x7f1ff8` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x7f2000` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xff, 4)` | Bitwise AND |
| 636 | `0x7f2004` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 637 | `0x7f2008` | **FLOAT_MULT** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (const, 0x3cc8f5c3, 4)` | Floating-point multiplication |
| 638 | `0x7f200c` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 639 | `0x7f200c` | **MULTIEQUAL** | `(ram, 0xe217bc, 1)` | `(ram, 0xe217bc, 1), (ram, 0xe217bc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 640 | `0x7f200c` | **MULTIEQUAL** | `(ram, 0xe217c0, 4)` | `(ram, 0xe217c0, 4), (ram, 0xe217c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 641 | `0x7f200c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 642 | `0x7f200c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 643 | `0x7f200c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 644 | `0x7f200c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 645 | `0x7f200c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 646 | `0x7f200c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 647 | `0x7f200c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 648 | `0x7f200c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 649 | `0x7f200c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 650 | `0x7f200c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 651 | `0x7f200c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 652 | `0x7f200c` | **MULTIEQUAL** | `(ram, 0x98ee1c, 4)` | `(ram, 0x98ee1c, 4), (ram, 0x98ee1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 653 | `0x7f200c` | **MULTIEQUAL** | `(ram, 0xb062e0, 8)` | `(ram, 0xb062e0, 8), (ram, 0xb062e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 654 | `0x7f200c` | **MULTIEQUAL** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (ram, 0xb06308, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 655 | `0x7f200c` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 656 | `0x7f200c` | **MULTIEQUAL** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 657 | `0x7f200c` | **MULTIEQUAL** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (ram, 0xcbb250, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 658 | `0x7f200c` | **MULTIEQUAL** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (ram, 0xcbb254, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 659 | `0x7f200c` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 660 | `0x7f200c` | **MULTIEQUAL** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (ram, 0xe21714, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 661 | `0x7f200c` | **MULTIEQUAL** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (ram, 0xe21720, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 662 | `0x7f200c` | **MULTIEQUAL** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (ram, 0xe21728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 663 | `0x7f200c` | **MULTIEQUAL** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (ram, 0xe2172c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 664 | `0x7f200c` | **MULTIEQUAL** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (ram, 0xe21730, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 665 | `0x7f200c` | **MULTIEQUAL** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (ram, 0xe21734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 666 | `0x7f2010` | **PTRSUB** | `(unique, 0x10000269, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 667 | `0x7f2010` | **PTRSUB** | `(unique, 0x100002b9, 8)` | `(unique, 0x10000269, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 668 | `0x7f2010` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100002b9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 669 | `0x7f2018` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 670 | `0x7f201c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 671 | `0x7f2020` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 672 | `0x7f2020` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000047b, 8), (unique, 0x10000483, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 673 | `0x7f2020` | **COPY** | `(unique, 0x1000047b, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 674 | `0x7f2020` | **COPY** | `(unique, 0x10000483, 8)` | `(unique, 0x100004cb, 8)` | Direct copy/assignment of a value |
| 675 | `0x7f2020` | **CAST** | `(unique, 0x100004cb, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 676 | `0x7f2024` | **LOAD** | `(register, 0x51e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1000043b, 8)` | Load value from memory address |
| 677 | `0x7f2024` | **PTRSUB** | `(unique, 0x10000381, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 678 | `0x7f2024` | **PTRSUB** | `(unique, 0x100003eb, 8)` | `(unique, 0x10000381, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 679 | `0x7f2024` | **PTRSUB** | `(unique, 0x1000043b, 8)` | `(unique, 0x100003eb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 680 | `0x7f2028` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5120, 4)` | Direct function call |
| 681 | `0x7f2028` | **INDIRECT** | `(ram, 0xe217bc, 1)` | `(ram, 0xe217bc, 1), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x7f2028` | **INDIRECT** | `(ram, 0xe217c0, 4)` | `(ram, 0xe217c0, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x7f2028` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x7f2028` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x7f2028` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x7f2028` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x7f2028` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x7f2028` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x7f2028` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x7f2028` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x7f2028` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x7f2028` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x7f2028` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x7f2028` | **INDIRECT** | `(ram, 0x98ee1c, 4)` | `(ram, 0x98ee1c, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x7f2028` | **INDIRECT** | `(ram, 0xb062e0, 8)` | `(ram, 0xb062e0, 8), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x7f2028` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x7f2028` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x7f2028` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x7f2028` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x7f2028` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x7f2028` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x7f2028` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x7f2028` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x7f2028` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x7f2028` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x7f2028` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x7f2028` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x7f202c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 709 | `0x7f202c` | **FLOAT_ADD** | `(register, 0x51e0, 4)` | `(register, 0x51e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 710 | `0x7f2034` | **LOAD** | `(register, 0x5160, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 711 | `0x7f2034` | **PTRSUB** | `(unique, 0x10000389, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 712 | `0x7f2034` | **PTRSUB** | `(unique, 0x100003f3, 8)` | `(unique, 0x10000389, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 713 | `0x7f2034` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003f3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 714 | `0x7f203c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5120, 4)` | Direct function call |
| 715 | `0x7f203c` | **INDIRECT** | `(ram, 0xe217bc, 1)` | `(ram, 0xe217bc, 1), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x7f203c` | **INDIRECT** | `(ram, 0xe217c0, 4)` | `(ram, 0xe217c0, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x7f203c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x7f203c` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x7f203c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x7f203c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x7f203c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x7f203c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x7f203c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x7f203c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x7f203c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(unique, 0x100004ab, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x7f203c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x7f203c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x7f203c` | **INDIRECT** | `(ram, 0x98ee1c, 4)` | `(ram, 0x98ee1c, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x7f203c` | **INDIRECT** | `(ram, 0xb062e0, 8)` | `(ram, 0xb062e0, 8), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x7f203c` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x7f203c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x7f203c` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x7f203c` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x7f203c` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x7f203c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x7f203c` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x7f203c` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x7f203c` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x7f203c` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x7f203c` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x7f203c` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x7f203c` | **COPY** | `(unique, 0x100004ab, 4)` | `(register, 0x51e0, 4)` | Direct copy/assignment of a value |
| 743 | `0x7f2040` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 744 | `0x7f2040` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 745 | `0x7f2048` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x51e0, 4), (const, 0x0, 4)` | Floating-point addition |
| 746 | `0x7f2050` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point addition |
| 747 | `0x7f205c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec0, 8)` | Pointer subtraction or struct field offset access |
| 748 | `0x7f2060` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff08, 8)` | Pointer subtraction or struct field offset access |
| 749 | `0x7f2064` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff00, 8)` | Pointer subtraction or struct field offset access |
| 750 | `0x7f207c` | **COPY** | `(stack, 0xffffffffffffff50, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 751 | `0x7f2080` | **COPY** | `(stack, 0xfffffffffffffec8, 4)` | `(const, 0x42200000, 4)` | Direct copy/assignment of a value |
| 752 | `0x7f208c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31fe60, 8), (unique, 0x23700, 8), (const, 0xc2200000, 4), (un...` | Direct function call |
| 753 | `0x7f208c` | **INDIRECT** | `(ram, 0xe217bc, 1)` | `(ram, 0xe217bc, 1), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x7f208c` | **INDIRECT** | `(ram, 0xe217c0, 4)` | `(ram, 0xe217c0, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x7f208c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(register, 0x5020, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x7f208c` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(register, 0x5000, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x7f208c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x7f208c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x7f208c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x7f208c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x7f208c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x7f208c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x7f208c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x7f208c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(register, 0x5000, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x7f208c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x7f208c` | **INDIRECT** | `(ram, 0x98ee1c, 4)` | `(ram, 0x98ee1c, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x7f208c` | **INDIRECT** | `(ram, 0xb062e0, 8)` | `(ram, 0xb062e0, 8), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x7f208c` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x7f208c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x7f208c` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x7f208c` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x7f208c` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x7f208c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x7f208c` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x7f208c` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x7f208c` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x7f208c` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x7f208c` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x7f208c` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x7f2098` | **CBRANCH** | `` | `(ram, 0x7f2138, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 781 | `0x7f20a8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x3dcccccd, 4)` | Floating-point addition |
| 782 | `0x7f20b0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0xfffffff1, 4), (register, 0x40d0, 4)` | Signed integer less-than (<) |
| 783 | `0x7f20b0` | **CBRANCH** | `` | `(ram, 0x7f2138, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 784 | `0x7f20b4` | **COPY** | `(register, 0x40e0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 785 | `0x7f20b8` | **MULTIEQUAL** | `(register, 0x40e0, 4)` | `(register, 0x40e0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 786 | `0x7f20b8` | **MULTIEQUAL** | `(ram, 0xe217bc, 1)` | `(ram, 0xe217bc, 1), (ram, 0xe217bc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 787 | `0x7f20b8` | **MULTIEQUAL** | `(ram, 0xe217c0, 4)` | `(ram, 0xe217c0, 4), (ram, 0xe217c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 788 | `0x7f20b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 789 | `0x7f20b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 790 | `0x7f20b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 791 | `0x7f20b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 792 | `0x7f20b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 793 | `0x7f20b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 794 | `0x7f20b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 795 | `0x7f20b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 796 | `0x7f20b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 797 | `0x7f20b8` | **MULTIEQUAL** | `(ram, 0x98ee1c, 4)` | `(ram, 0x98ee1c, 4), (ram, 0x98ee1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 798 | `0x7f20b8` | **MULTIEQUAL** | `(ram, 0xb062e0, 8)` | `(ram, 0xb062e0, 8), (ram, 0xb062e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 799 | `0x7f20b8` | **MULTIEQUAL** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (ram, 0xb06308, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 800 | `0x7f20b8` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 801 | `0x7f20b8` | **MULTIEQUAL** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 802 | `0x7f20b8` | **MULTIEQUAL** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (ram, 0xcbb250, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 803 | `0x7f20b8` | **MULTIEQUAL** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (ram, 0xcbb254, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 804 | `0x7f20b8` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 805 | `0x7f20b8` | **MULTIEQUAL** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (ram, 0xe21714, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 806 | `0x7f20b8` | **MULTIEQUAL** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (ram, 0xe21720, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 807 | `0x7f20b8` | **MULTIEQUAL** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (ram, 0xe21728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 808 | `0x7f20b8` | **MULTIEQUAL** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (ram, 0xe2172c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 809 | `0x7f20b8` | **MULTIEQUAL** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (ram, 0xe21730, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 810 | `0x7f20b8` | **MULTIEQUAL** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (ram, 0xe21734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 811 | `0x7f20bc` | **COPY** | `(unique, 0x10000232, 4)` | `(stack, 0xffffffffffffff48, 4)` | Direct copy/assignment of a value |
| 812 | `0x7f20bc` | **COPY** | `(unique, 0x10000236, 4)` | `(stack, 0xffffffffffffff4c, 4)` | Direct copy/assignment of a value |
| 813 | `0x7f20c0` | **COPY** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff50, 4)` | Direct copy/assignment of a value |
| 814 | `0x7f20c8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 815 | `0x7f20c8` | **INDIRECT** | `(ram, 0xe217bc, 1)` | `(ram, 0xe217bc, 1), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x7f20c8` | **INDIRECT** | `(ram, 0xe217c0, 4)` | `(ram, 0xe217c0, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x7f20c8` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x7f20c8` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x7f20c8` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x7f20c8` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x7f20c8` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 822 | `0x7f20c8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 823 | `0x7f20c8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x7f20c8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x7f20c8` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x7f20c8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x7f20c8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(unique, 0x10000232, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x7f20c8` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(unique, 0x10000236, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x7f20c8` | **INDIRECT** | `(ram, 0x98ee1c, 4)` | `(ram, 0x98ee1c, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x7f20c8` | **INDIRECT** | `(ram, 0xb062e0, 8)` | `(ram, 0xb062e0, 8), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x7f20c8` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x7f20c8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x7f20c8` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x7f20c8` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x7f20c8` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x7f20c8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x7f20c8` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x7f20c8` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x7f20c8` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x7f20c8` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x7f20c8` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x7f20c8` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x7f20d0` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 844 | `0x7f20d4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 845 | `0x7f20d8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x41f00000, 4)` | Floating-point multiplication |
| 846 | `0x7f20d8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x176400, 4), (const, 0xc1700000, 4)` | Floating-point addition |
| 847 | `0x7f20dc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff38, 4), (register, 0x5020, 4)` | Floating-point addition |
| 848 | `0x7f20e4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 849 | `0x7f20e4` | **INDIRECT** | `(ram, 0xe217bc, 1)` | `(ram, 0xe217bc, 1), (const, 0x363, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x7f20e4` | **INDIRECT** | `(ram, 0xe217c0, 4)` | `(ram, 0xe217c0, 4), (const, 0x363, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x7f20e4` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x363, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x7f20e4` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x363, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x7f20e4` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x363, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x7f20e4` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x363, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x7f20e4` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x363, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x7f20e4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x363, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x7f20e4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x363, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x7f20e4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x363, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x7f20e4` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x363, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x7f20e4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x363, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x7f20e4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(register, 0x5000, 4), (const, 0x363, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x7f20e4` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x363, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 863 | `0x7f20e4` | **INDIRECT** | `(ram, 0x98ee1c, 4)` | `(ram, 0x98ee1c, 4), (const, 0x363, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x7f20e4` | **INDIRECT** | `(ram, 0xb062e0, 8)` | `(ram, 0xb062e0, 8), (const, 0x363, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x7f20e4` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0x363, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x7f20e4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x363, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x7f20e4` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x363, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x7f20e4` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x363, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x7f20e4` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x363, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x7f20e4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x363, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x7f20e4` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x363, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x7f20e4` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x363, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x7f20e4` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x363, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 874 | `0x7f20e4` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x363, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 875 | `0x7f20e4` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x363, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x7f20e4` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (const, 0x363, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 877 | `0x7f20ec` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 878 | `0x7f20f0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 879 | `0x7f20f4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x41f00000, 4)` | Floating-point multiplication |
| 880 | `0x7f20f4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x176400, 4), (const, 0xc1700000, 4)` | Floating-point addition |
| 881 | `0x7f20f8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff3c, 4), (register, 0x5020, 4)` | Floating-point addition |
| 882 | `0x7f20fc` | **PIECE** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff38, 4)` | Concatenate two values into a larger one |
| 883 | `0x7f20fc` | **COPY** | `(stack, 0xffffffffffffff3c, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 884 | `0x7f2100` | **CALL** | `` | `(ram, 0x329460, 8)` | Direct function call |
| 885 | `0x7f2100` | **INDIRECT** | `(ram, 0xe217bc, 1)` | `(ram, 0xe217bc, 1), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 886 | `0x7f2100` | **INDIRECT** | `(ram, 0xe217c0, 4)` | `(ram, 0xe217c0, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 887 | `0x7f2100` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x7f2100` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 889 | `0x7f2100` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 890 | `0x7f2100` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x7f2100` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 892 | `0x7f2100` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 893 | `0x7f2100` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 894 | `0x7f2100` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 895 | `0x7f2100` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x7f2100` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 897 | `0x7f2100` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 898 | `0x7f2100` | **INDIRECT** | `(ram, 0x98ee1c, 4)` | `(ram, 0x98ee1c, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 899 | `0x7f2100` | **INDIRECT** | `(ram, 0xb062e0, 8)` | `(ram, 0xb062e0, 8), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 900 | `0x7f2100` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x7f2100` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 902 | `0x7f2100` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 903 | `0x7f2100` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 904 | `0x7f2100` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 905 | `0x7f2100` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 906 | `0x7f2100` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 907 | `0x7f2100` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 908 | `0x7f2100` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 909 | `0x7f2100` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 910 | `0x7f2100` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x7f2100` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x7f2108` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff38, 8)` | Pointer subtraction or struct field offset access |
| 913 | `0x7f210c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed0, 8)` | Pointer subtraction or struct field offset access |
| 914 | `0x7f2114` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee0, 8)` | Pointer subtraction or struct field offset access |
| 915 | `0x7f2128` | **CALL** | `` | `(ram, 0x329450, 8), (ram, 0xb06308, 8), (unique, 0x23700, 8), (unique...` | Direct function call |
| 916 | `0x7f2128` | **INDIRECT** | `(ram, 0xe217bc, 1)` | `(ram, 0xe217bc, 1), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x7f2128` | **INDIRECT** | `(ram, 0xe217c0, 4)` | `(ram, 0xe217c0, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x7f2128` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 919 | `0x7f2128` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 920 | `0x7f2128` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 921 | `0x7f2128` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 922 | `0x7f2128` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 923 | `0x7f2128` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 924 | `0x7f2128` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x7f2128` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x7f2128` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x7f2128` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 928 | `0x7f2128` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 929 | `0x7f2128` | **INDIRECT** | `(ram, 0x98ee1c, 4)` | `(ram, 0x98ee1c, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 930 | `0x7f2128` | **INDIRECT** | `(ram, 0xb062e0, 8)` | `(ram, 0xb062e0, 8), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 931 | `0x7f2128` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 932 | `0x7f2128` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 933 | `0x7f2128` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 934 | `0x7f2128` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 935 | `0x7f2128` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 936 | `0x7f2128` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 937 | `0x7f2128` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 938 | `0x7f2128` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 939 | `0x7f2128` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 940 | `0x7f2128` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 941 | `0x7f2128` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 942 | `0x7f2128` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 943 | `0x7f212c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40e0, 4), (const, 0x1, 4)` | Integer addition |
| 944 | `0x7f2134` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (unique, 0x22f00, 4)` | Signed integer less-than (<) |
| 945 | `0x7f2134` | **CBRANCH** | `` | `(ram, 0x7f20b8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 946 | `0x7f2138` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b8, 4), (const, 0x1, 4)` | Integer addition |
| 947 | `0x7f2138` | **MULTIEQUAL** | `(ram, 0xe217bc, 1)` | `(ram, 0xe217bc, 1), (ram, 0xe217bc, 1), (ram, 0xe217bc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 948 | `0x7f2138` | **MULTIEQUAL** | `(ram, 0xe217c0, 4)` | `(ram, 0xe217c0, 4), (ram, 0xe217c0, 4), (ram, 0xe217c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 949 | `0x7f2138` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 950 | `0x7f2138` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 951 | `0x7f2138` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 952 | `0x7f2138` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 953 | `0x7f2138` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 954 | `0x7f2138` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 955 | `0x7f2138` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 956 | `0x7f2138` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 957 | `0x7f2138` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 958 | `0x7f2138` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 959 | `0x7f2138` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (register, 0x5000, 4), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 960 | `0x7f2138` | **MULTIEQUAL** | `(ram, 0x98ee1c, 4)` | `(ram, 0x98ee1c, 4), (ram, 0x98ee1c, 4), (ram, 0x98ee1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 961 | `0x7f2138` | **MULTIEQUAL** | `(ram, 0xb062e0, 8)` | `(ram, 0xb062e0, 8), (ram, 0xb062e0, 8), (ram, 0xb062e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 962 | `0x7f2138` | **MULTIEQUAL** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (ram, 0xb06308, 8), (ram, 0xb06308, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 963 | `0x7f2138` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 964 | `0x7f2138` | **MULTIEQUAL** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 965 | `0x7f2138` | **MULTIEQUAL** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (ram, 0xcbb250, 4), (ram, 0xcbb250, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 966 | `0x7f2138` | **MULTIEQUAL** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (ram, 0xcbb254, 4), (ram, 0xcbb254, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 967 | `0x7f2138` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 968 | `0x7f2138` | **MULTIEQUAL** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0xe21714, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 969 | `0x7f2138` | **MULTIEQUAL** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 970 | `0x7f2138` | **MULTIEQUAL** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (ram, 0xe21728, 4), (ram, 0xe21728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 971 | `0x7f2138` | **MULTIEQUAL** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (ram, 0xe2172c, 4), (ram, 0xe2172c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 972 | `0x7f2138` | **MULTIEQUAL** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (ram, 0xe21730, 4), (ram, 0xe21730, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 973 | `0x7f2138` | **MULTIEQUAL** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (ram, 0xe21734, 4), (ram, 0xe21734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 974 | `0x7f213c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (register, 0x40b0, 4)` | Integer inequality comparison (!=) |
| 975 | `0x7f2140` | **CBRANCH** | `` | `(ram, 0x7f1f94, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 976 | `0x7f214c` | **MULTIEQUAL** | `(ram, 0xe217bc, 1)` | `(ram, 0xe217bc, 1), (ram, 0xe217bc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 977 | `0x7f214c` | **MULTIEQUAL** | `(ram, 0xe217c0, 4)` | `(ram, 0xe217c0, 4), (ram, 0xe217c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 978 | `0x7f214c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 979 | `0x7f214c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 980 | `0x7f214c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 981 | `0x7f214c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 982 | `0x7f214c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 983 | `0x7f214c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 984 | `0x7f214c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 985 | `0x7f214c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 986 | `0x7f214c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 987 | `0x7f214c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 988 | `0x7f214c` | **MULTIEQUAL** | `(ram, 0x98ee1c, 4)` | `(ram, 0x98ee1c, 4), (ram, 0x98ee1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 989 | `0x7f214c` | **MULTIEQUAL** | `(ram, 0xb062e0, 8)` | `(ram, 0xb062e0, 8), (ram, 0xb062e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 990 | `0x7f214c` | **MULTIEQUAL** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (ram, 0xb06308, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 991 | `0x7f214c` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 992 | `0x7f214c` | **MULTIEQUAL** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 993 | `0x7f214c` | **MULTIEQUAL** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (ram, 0xcbb250, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 994 | `0x7f214c` | **MULTIEQUAL** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (ram, 0xcbb254, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 995 | `0x7f214c` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 996 | `0x7f214c` | **MULTIEQUAL** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (ram, 0xe21714, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 997 | `0x7f214c` | **MULTIEQUAL** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (ram, 0xe21720, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 998 | `0x7f214c` | **MULTIEQUAL** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (ram, 0xe21728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 999 | `0x7f214c` | **MULTIEQUAL** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (ram, 0xe2172c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1000 | `0x7f214c` | **MULTIEQUAL** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (ram, 0xe21730, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1001 | `0x7f214c` | **MULTIEQUAL** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (ram, 0xe21734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1002 | `0x7f2158` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(ram, 0xe21720, 4), (const, 0x3e4ccccd, 4)` | Floating-point multiplication |
| 1003 | `0x7f215c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(ram, 0xe217c0, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 1004 | `0x7f2160` | **CBRANCH** | `` | `(ram, 0x7f2174, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1005 | `0x7f216c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(ram, 0xe217c0, 4), (const, 0x3b23d70a, 4)` | Floating-point addition |
| 1006 | `0x7f2174` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(ram, 0xe217c0, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1007 | `0x7f2178` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 1008 | `0x7f2178` | **CBRANCH** | `` | `(ram, 0x7f218c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1009 | `0x7f2184` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbb23d70a, 4)` | Floating-point addition |
| 1010 | `0x7f218c` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1011 | `0x7f218c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1012 | `0x7f2190` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 1013 | `0x7f2190` | **CBRANCH** | `` | `(ram, 0x7f2194, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 1014 | `0x7f2190` | **COPY** | `(unique, 0x100004a3, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 1015 | `0x7f2190` | **COPY** | `(unique, 0x100004a7, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 1016 | `0x7f2194` | **MULTIEQUAL** | `(unique, 0x100001ac, 4)` | `(unique, 0x100004a3, 4), (unique, 0x100004a7, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1017 | `0x7f219c` | **CALLOTHER** | `(unique, 0x100004d3, 4)` | `(const, 0xa9, 4), (unique, 0x100001ac, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1018 | `0x7f219c` | **CAST** | `(register, 0x5060, 4)` | `(unique, 0x100004d3, 4)` | Type cast without changing bit representation |
| 1019 | `0x7f21a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee0, 8)` | Pointer subtraction or struct field offset access |
| 1020 | `0x7f21b8` | **CALL** | `` | `(ram, 0x3304e0, 8), (unique, 0x23700, 8), (const, 0x3f666666, 4), (co...` | Direct function call |
| 1021 | `0x7f21b8` | **INDIRECT** | `(ram, 0xe217bc, 1)` | `(ram, 0xe217bc, 1), (const, 0x458, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1022 | `0x7f21b8` | **INDIRECT** | `(ram, 0xe217c0, 4)` | `(register, 0x5060, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1023 | `0x7f21b8` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1024 | `0x7f21b8` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1025 | `0x7f21b8` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1026 | `0x7f21b8` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x458, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1027 | `0x7f21b8` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1028 | `0x7f21b8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x458, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1029 | `0x7f21b8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1030 | `0x7f21b8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1031 | `0x7f21b8` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1032 | `0x7f21b8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1033 | `0x7f21b8` | **INDIRECT** | `(ram, 0x98ee1c, 4)` | `(ram, 0x98ee1c, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1034 | `0x7f21b8` | **INDIRECT** | `(ram, 0xb062e0, 8)` | `(ram, 0xb062e0, 8), (const, 0x458, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1035 | `0x7f21b8` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0x458, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1036 | `0x7f21b8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x458, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1037 | `0x7f21b8` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1038 | `0x7f21b8` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1039 | `0x7f21b8` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1040 | `0x7f21b8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1041 | `0x7f21b8` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1042 | `0x7f21b8` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1043 | `0x7f21b8` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1044 | `0x7f21b8` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1045 | `0x7f21b8` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1046 | `0x7f21b8` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1047 | `0x7f21b8` | **COPY** | `(unique, 0x10000463, 4)` | `(ram, 0xcbb250, 4)` | Direct copy/assignment of a value |
| 1048 | `0x7f21b8` | **COPY** | `(unique, 0x10000467, 4)` | `(ram, 0xcbb254, 4)` | Direct copy/assignment of a value |
| 1049 | `0x7f21c0` | **PTRSUB** | `(unique, 0x10000271, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 1050 | `0x7f21c0` | **PTRSUB** | `(unique, 0x10000311, 8)` | `(unique, 0x10000271, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1051 | `0x7f21c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000311, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1052 | `0x7f21cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1053 | `0x7f21d0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1054 | `0x7f21d4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1055 | `0x7f21d4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000046b, 8), (unique, 0x10000473, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1056 | `0x7f21d4` | **COPY** | `(unique, 0x1000046b, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1057 | `0x7f21d4` | **COPY** | `(unique, 0x10000473, 8)` | `(unique, 0x100004d7, 8)` | Direct copy/assignment of a value |
| 1058 | `0x7f21d4` | **CAST** | `(unique, 0x100004d7, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1059 | `0x7f21d8` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0x1000044b, 8)` | Load value from memory address |
| 1060 | `0x7f21d8` | **LOAD** | `(register, 0x5160, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1061 | `0x7f21d8` | **PTRSUB** | `(unique, 0x100003a1, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1062 | `0x7f21d8` | **PTRSUB** | `(unique, 0x100003a9, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1063 | `0x7f21d8` | **PTRSUB** | `(unique, 0x10000403, 8)` | `(unique, 0x100003a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1064 | `0x7f21d8` | **PTRSUB** | `(unique, 0x1000040b, 8)` | `(unique, 0x100003a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1065 | `0x7f21d8` | **PTRSUB** | `(unique, 0x1000044b, 8)` | `(unique, 0x10000403, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1066 | `0x7f21d8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000040b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1067 | `0x7f21dc` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1068 | `0x7f21dc` | **PTRSUB** | `(unique, 0x100003b9, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1069 | `0x7f21dc` | **PTRSUB** | `(unique, 0x1000041b, 8)` | `(unique, 0x100003b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1070 | `0x7f21dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000041b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1071 | `0x7f21e0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 1072 | `0x7f21e0` | **INDIRECT** | `(ram, 0xe217bc, 1)` | `(ram, 0xe217bc, 1), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1073 | `0x7f21e0` | **INDIRECT** | `(ram, 0xe217c0, 4)` | `(ram, 0xe217c0, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1074 | `0x7f21e0` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1075 | `0x7f21e0` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1076 | `0x7f21e0` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1077 | `0x7f21e0` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1078 | `0x7f21e0` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1079 | `0x7f21e0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1080 | `0x7f21e0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1081 | `0x7f21e0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1082 | `0x7f21e0` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1083 | `0x7f21e0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1084 | `0x7f21e0` | **INDIRECT** | `(ram, 0x98ee1c, 4)` | `(ram, 0x98ee1c, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1085 | `0x7f21e0` | **INDIRECT** | `(ram, 0xb062e0, 8)` | `(ram, 0xb062e0, 8), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1086 | `0x7f21e0` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1087 | `0x7f21e0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1088 | `0x7f21e0` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1089 | `0x7f21e0` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1090 | `0x7f21e0` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1091 | `0x7f21e0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1092 | `0x7f21e0` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1093 | `0x7f21e0` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1094 | `0x7f21e0` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1095 | `0x7f21e0` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1096 | `0x7f21e0` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1097 | `0x7f21e0` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1098 | `0x7f2200` | **INT_SREM** | `(unique, 0x79a00, 4)` | `(register, 0x4000, 4), (const, 0x3, 4)` | Signed integer remainder / modulo |
| 1099 | `0x7f2204` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x79a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1100 | `0x7f2204` | **CBRANCH** | `` | `(ram, 0x7f22d4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1101 | `0x7f2208` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x10000467, 4), (const, 0x41200000, 4)` | Floating-point multiplication |
| 1102 | `0x7f2208` | **FLOAT_ADD** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1103 | `0x7f220c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x10000463, 4), (const, 0x41200000, 4)` | Floating-point multiplication |
| 1104 | `0x7f220c` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5140, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1105 | `0x7f2210` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 1106 | `0x7f2210` | **INDIRECT** | `(ram, 0xe217bc, 1)` | `(ram, 0xe217bc, 1), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1107 | `0x7f2210` | **INDIRECT** | `(ram, 0xe217c0, 4)` | `(ram, 0xe217c0, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1108 | `0x7f2210` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1109 | `0x7f2210` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1110 | `0x7f2210` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1111 | `0x7f2210` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1112 | `0x7f2210` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1113 | `0x7f2210` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1114 | `0x7f2210` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1115 | `0x7f2210` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1116 | `0x7f2210` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1117 | `0x7f2210` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1118 | `0x7f2210` | **INDIRECT** | `(ram, 0x98ee1c, 4)` | `(ram, 0x98ee1c, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1119 | `0x7f2210` | **INDIRECT** | `(ram, 0xb062e0, 8)` | `(ram, 0xb062e0, 8), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1120 | `0x7f2210` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1121 | `0x7f2210` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1122 | `0x7f2210` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1123 | `0x7f2210` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1124 | `0x7f2210` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1125 | `0x7f2210` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1126 | `0x7f2210` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1127 | `0x7f2210` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1128 | `0x7f2210` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1129 | `0x7f2210` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1130 | `0x7f2210` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1131 | `0x7f2210` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1132 | `0x7f2224` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 1133 | `0x7f2228` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 1134 | `0x7f2230` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x42200000, 4)` | Floating-point multiplication |
| 1135 | `0x7f2230` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0xc1a00000, 4)` | Floating-point addition |
| 1136 | `0x7f2234` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point addition |
| 1137 | `0x7f223c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 1138 | `0x7f223c` | **INDIRECT** | `(ram, 0xe217bc, 1)` | `(ram, 0xe217bc, 1), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1139 | `0x7f223c` | **INDIRECT** | `(ram, 0xe217c0, 4)` | `(ram, 0xe217c0, 4), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1140 | `0x7f223c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1141 | `0x7f223c` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1142 | `0x7f223c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1143 | `0x7f223c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1144 | `0x7f223c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1145 | `0x7f223c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1146 | `0x7f223c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1147 | `0x7f223c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(register, 0x5000, 4), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1148 | `0x7f223c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1149 | `0x7f223c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1150 | `0x7f223c` | **INDIRECT** | `(ram, 0x98ee1c, 4)` | `(ram, 0x98ee1c, 4), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1151 | `0x7f223c` | **INDIRECT** | `(ram, 0xb062e0, 8)` | `(ram, 0xb062e0, 8), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1152 | `0x7f223c` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1153 | `0x7f223c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1154 | `0x7f223c` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1155 | `0x7f223c` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1156 | `0x7f223c` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1157 | `0x7f223c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1158 | `0x7f223c` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1159 | `0x7f223c` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1160 | `0x7f223c` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1161 | `0x7f223c` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1162 | `0x7f223c` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1163 | `0x7f223c` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1164 | `0x7f2240` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 1165 | `0x7f2244` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 1166 | `0x7f2248` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x42200000, 4)` | Floating-point multiplication |
| 1167 | `0x7f2248` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0xc1a00000, 4)` | Floating-point addition |
| 1168 | `0x7f224c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point addition |
| 1169 | `0x7f2254` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 1170 | `0x7f2254` | **INDIRECT** | `(ram, 0xe217bc, 1)` | `(ram, 0xe217bc, 1), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1171 | `0x7f2254` | **INDIRECT** | `(ram, 0xe217c0, 4)` | `(ram, 0xe217c0, 4), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1172 | `0x7f2254` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1173 | `0x7f2254` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1174 | `0x7f2254` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1175 | `0x7f2254` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1176 | `0x7f2254` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1177 | `0x7f2254` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1178 | `0x7f2254` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1179 | `0x7f2254` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1180 | `0x7f2254` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(register, 0x5000, 4), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1181 | `0x7f2254` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1182 | `0x7f2254` | **INDIRECT** | `(ram, 0x98ee1c, 4)` | `(ram, 0x98ee1c, 4), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1183 | `0x7f2254` | **INDIRECT** | `(ram, 0xb062e0, 8)` | `(ram, 0xb062e0, 8), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1184 | `0x7f2254` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1185 | `0x7f2254` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1186 | `0x7f2254` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1187 | `0x7f2254` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1188 | `0x7f2254` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1189 | `0x7f2254` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1190 | `0x7f2254` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1191 | `0x7f2254` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1192 | `0x7f2254` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1193 | `0x7f2254` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1194 | `0x7f2254` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1195 | `0x7f2254` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1196 | `0x7f225c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 1197 | `0x7f2268` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 1198 | `0x7f2270` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x40e00000, 4)` | Floating-point multiplication |
| 1199 | `0x7f2270` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0xc0000000, 4)` | Floating-point addition |
| 1200 | `0x7f2274` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point addition |
| 1201 | `0x7f2290` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(ram, 0xe2172c, 4), (const, 0x41700000, 4)` | Floating-point multiplication |
| 1202 | `0x7f2294` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(ram, 0xe21730, 4), (const, 0x41700000, 4)` | Floating-point multiplication |
| 1203 | `0x7f22a4` | **PIECE** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed0, 4)` | Concatenate two values into a larger one |
| 1204 | `0x7f22a4` | **COPY** | `(stack, 0xfffffffffffffed4, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 1205 | `0x7f22a4` | **COPY** | `(stack, 0xfffffffffffffed0, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 1206 | `0x7f22b0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(ram, 0xe21734, 4), (const, 0x41700000, 4)` | Floating-point multiplication |
| 1207 | `0x7f22bc` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 1208 | `0x7f22c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed0, 8)` | Pointer subtraction or struct field offset access |
| 1209 | `0x7f22c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee0, 8)` | Pointer subtraction or struct field offset access |
| 1210 | `0x7f22d0` | **CALL** | `` | `(ram, 0x329450, 8), (ram, 0xb062e0, 8), (register, 0x4008, 8), (uniqu...` | Direct function call |
| 1211 | `0x7f22d0` | **INDIRECT** | `(ram, 0xe217bc, 1)` | `(ram, 0xe217bc, 1), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1212 | `0x7f22d0` | **INDIRECT** | `(ram, 0xe217c0, 4)` | `(ram, 0xe217c0, 4), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1213 | `0x7f22d0` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1214 | `0x7f22d0` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1215 | `0x7f22d0` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1216 | `0x7f22d0` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1217 | `0x7f22d0` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(register, 0x5000, 4), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1218 | `0x7f22d0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1219 | `0x7f22d0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1220 | `0x7f22d0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1221 | `0x7f22d0` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1222 | `0x7f22d0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(register, 0x5000, 4), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1223 | `0x7f22d0` | **INDIRECT** | `(ram, 0x98ee1c, 4)` | `(ram, 0x98ee1c, 4), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1224 | `0x7f22d0` | **INDIRECT** | `(ram, 0xb062e0, 8)` | `(ram, 0xb062e0, 8), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1225 | `0x7f22d0` | **INDIRECT** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1226 | `0x7f22d0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1227 | `0x7f22d0` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1228 | `0x7f22d0` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1229 | `0x7f22d0` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1230 | `0x7f22d0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1231 | `0x7f22d0` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1232 | `0x7f22d0` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1233 | `0x7f22d0` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1234 | `0x7f22d0` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1235 | `0x7f22d0` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1236 | `0x7f22d0` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1237 | `0x7f22d4` | **MULTIEQUAL** | `(ram, 0xe217bc, 1)` | `(ram, 0xe217bc, 1), (ram, 0xe217bc, 1), (ram, 0xe217bc, 1), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 1238 | `0x7f22d4` | **MULTIEQUAL** | `(ram, 0xe217c0, 4)` | `(ram, 0xe217c0, 4), (ram, 0xe217c0, 4), (ram, 0xe217c0, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 1239 | `0x7f22d4` | **MULTIEQUAL** | `(ram, 0x98ee1c, 4)` | `(ram, 0x98ee1c, 4), (ram, 0x98ee1c, 4), (ram, 0x98ee1c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1240 | `0x7f22d4` | **MULTIEQUAL** | `(ram, 0xb062e0, 8)` | `(ram, 0xb062e0, 8), (ram, 0xb062e0, 8), (ram, 0xb062e0, 8), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 1241 | `0x7f22d4` | **MULTIEQUAL** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8), (ram, 0xb06308, 8), (ram, 0xb06308, 8), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 1242 | `0x7f22d4` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1243 | `0x7f22d4` | **MULTIEQUAL** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1244 | `0x7f22d4` | **MULTIEQUAL** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (ram, 0xcbb250, 4), (ram, 0xcbb250, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1245 | `0x7f22d4` | **MULTIEQUAL** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (ram, 0xcbb254, 4), (ram, 0xcbb254, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1246 | `0x7f22d4` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1247 | `0x7f22d4` | **MULTIEQUAL** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 1248 | `0x7f22d4` | **MULTIEQUAL** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 1249 | `0x7f22d4` | **MULTIEQUAL** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (ram, 0xe21728, 4), (ram, 0xe21728, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 1250 | `0x7f22d4` | **MULTIEQUAL** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (ram, 0xe2172c, 4), (ram, 0xe2172c, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 1251 | `0x7f22d4` | **MULTIEQUAL** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (ram, 0xe21730, 4), (ram, 0xe21730, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 1252 | `0x7f22d4` | **MULTIEQUAL** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (ram, 0xe21734, 4), (ram, 0xe21734, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 1253 | `0x7f2300` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1254 | `0x7f2300` | **COPY** | `(ram, 0xe217bc, 1)` | `(ram, 0xe217bc, 1)` | Direct copy/assignment of a value |
| 1255 | `0x7f2300` | **COPY** | `(ram, 0xe217c0, 4)` | `(ram, 0xe217c0, 4)` | Direct copy/assignment of a value |
| 1256 | `0x7f2300` | **COPY** | `(ram, 0x98ee1c, 4)` | `(ram, 0x98ee1c, 4)` | Direct copy/assignment of a value |
| 1257 | `0x7f2300` | **COPY** | `(ram, 0xb062e0, 8)` | `(ram, 0xb062e0, 8)` | Direct copy/assignment of a value |
| 1258 | `0x7f2300` | **COPY** | `(ram, 0xb06308, 8)` | `(ram, 0xb06308, 8)` | Direct copy/assignment of a value |
| 1259 | `0x7f2300` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 1260 | `0x7f2300` | **COPY** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4)` | Direct copy/assignment of a value |
| 1261 | `0x7f2300` | **COPY** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4)` | Direct copy/assignment of a value |
| 1262 | `0x7f2300` | **COPY** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4)` | Direct copy/assignment of a value |
| 1263 | `0x7f2300` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 1264 | `0x7f2300` | **COPY** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4)` | Direct copy/assignment of a value |
| 1265 | `0x7f2300` | **COPY** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4)` | Direct copy/assignment of a value |
| 1266 | `0x7f2300` | **COPY** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4)` | Direct copy/assignment of a value |
| 1267 | `0x7f2300` | **COPY** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4)` | Direct copy/assignment of a value |
| 1268 | `0x7f2300` | **COPY** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4)` | Direct copy/assignment of a value |
| 1269 | `0x7f2300` | **COPY** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CBRANCH | Conditional branch based on boolean condition |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_EQUAL | Integer equality comparison (==) |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| INT_ADD | Integer addition |
| INT_SLESS | Signed integer less-than (<) |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| FLOAT_ADD | Floating-point addition |
| PIECE | Concatenate two values into a larger one |
| INT2FLOAT | P-code operation |
| INT_AND | Bitwise AND |
| INT_SUB | Integer subtraction |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_SREM | Signed integer remainder / modulo |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar2 | (unique, 0x2400, 1) | ? | — | 1533 | 1534 | 1 |
| bVar2 | (register, 0x4000, 1) | ? | — | 61 | 7563 | 7502 |
| bVar2 | (register, 0x4000, 1) | ? | — | 68 | 7564 | 7496 |
| bVar2 | (register, 0x4000, 1) | ? | — | 188 | 191 | 3 |
| bVar2 | (register, 0x4000, 1) | ? | — | 276 | 7581 | 7305 |
| bVar2 | (register, 0x4000, 1) | ? | — | 283 | 7584 | 7301 |
| bVar2 | (register, 0x4000, 1) | ? | — | 782 | 797 | 15 |
| local_b8 | (unique, 0x100004ab, 4) | ? | — | 6728 | 8241 | 1513 |
| local_b8 | (register, 0x5000, 4) | ? | — | 1240 | 6737 | 5497 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 6712 | 6712 | 0 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 6712 | 6713 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 6713 | 6714 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 6714 | 6748 | 34 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 6715 | 6748 | 33 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 6716 | 6748 | 32 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 6716 | 6747 | 31 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 6717 | 6747 | 30 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 6718 | 6747 | 29 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 6719 | 6747 | 28 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 6719 | 6746 | 27 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 6720 | 6746 | 26 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 6721 | 6746 | 25 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 6722 | 6746 | 24 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 6722 | 6744 | 22 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 6723 | 6743 | 20 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 6723 | 6724 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 6724 | 6725 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 6725 | 6745 | 20 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 6726 | 6745 | 19 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 6727 | 6745 | 18 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 6727 | 6727 | 0 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 6728 | 6729 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 6729 | 6741 | 12 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 6730 | 7597 | 867 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 6730 | 6731 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 6731 | 6732 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 6732 | 6733 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 6733 | 6741 | 8 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 6740 | 6744 | 4 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 6734 | 6744 | 10 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 6734 | 6735 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 6735 | 6736 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 6736 | 6736 | 0 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 6737 | 6738 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 6738 | 6739 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 6739 | 6739 | 0 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 1795 | 8190 | 6395 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 1792 | 8194 | 6402 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 1790 | 8200 | 6410 |
| pCVar1 | (unique, 0x1000046b, 8) | ? | — | 1790 | 8231 | 6441 |
| pCVar1 | (unique, 0x10000473, 8) | ? | — | 1790 | 8232 | 6442 |
| pCVar1 | (unique, 0x1000047b, 8) | ? | — | 1792 | 8233 | 6441 |
| pCVar1 | (unique, 0x10000483, 8) | ? | — | 1792 | 8234 | 6442 |
| pCVar1 | (unique, 0x1000048b, 8) | ? | — | 1795 | 8235 | 6440 |
| pCVar1 | (unique, 0x10000493, 8) | ? | — | 1795 | 8236 | 6441 |
| iVar4 | (unique, 0x22f00, 4) | ? | — | 940 | 5832 | 4892 |
| iVar4 | (register, 0x4000, 4) | ? | — | 595 | 602 | 7 |
| iVar4 | (register, 0x40e0, 4) | ? | — | 940 | 5832 | 4892 |
| iVar4 | (register, 0x40e0, 4) | ? | — | 5832 | 5833 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 6637 | 6637 | 0 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 6637 | 6638 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 6638 | 6639 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 6639 | 6673 | 34 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 6640 | 6673 | 33 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 6641 | 6673 | 32 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 6641 | 6672 | 31 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 6642 | 6672 | 30 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 6643 | 6672 | 29 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 6644 | 6672 | 28 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 6644 | 6671 | 27 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 6645 | 6671 | 26 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 6646 | 6671 | 25 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 6647 | 6671 | 24 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 6647 | 6669 | 22 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 6648 | 6668 | 20 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 6648 | 6649 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 6649 | 6650 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 6650 | 6670 | 20 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 6651 | 6670 | 19 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 6652 | 6670 | 18 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 6652 | 6653 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 6653 | 6654 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 6654 | 6666 | 12 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 6636 | 6657 | 21 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 6657 | 6658 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 6658 | 6666 | 8 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 6666 | 6669 | 3 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 6659 | 6669 | 10 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 6659 | 6660 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 6660 | 6661 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 6661 | 6662 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 6662 | 6663 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 6663 | 6664 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 6664 | 6664 | 0 |
| bVar3 | (register, 0x4000, 1) | ? | — | 202 | 205 | 3 |
| CStack_f8 | (stack, 0xffffffffffffff10, 4) | ? | — | 6594 | 6594 | 0 |
| CStack_f8 | (stack, 0xffffffffffffff10, 4) | ? | — | 6594 | 6595 | 1 |
| CStack_f8 | (stack, 0xffffffffffffff10, 4) | ? | — | 6595 | 6596 | 1 |
| CStack_f8 | (stack, 0xffffffffffffff10, 4) | ? | — | 6596 | 6630 | 34 |
| CStack_f8 | (stack, 0xffffffffffffff10, 4) | ? | — | 6597 | 6630 | 33 |
| CStack_f8 | (stack, 0xffffffffffffff10, 4) | ? | — | 6598 | 6630 | 32 |
| CStack_f8 | (stack, 0xffffffffffffff10, 4) | ? | — | 6598 | 6629 | 31 |
| CStack_f8 | (stack, 0xffffffffffffff10, 4) | ? | — | 6599 | 6629 | 30 |
| CStack_f8 | (stack, 0xffffffffffffff10, 4) | ? | — | 6600 | 6629 | 29 |
| CStack_f8 | (stack, 0xffffffffffffff10, 4) | ? | — | 6601 | 6629 | 28 |
| CStack_f8 | (stack, 0xffffffffffffff10, 4) | ? | — | 6601 | 6628 | 27 |
| CStack_f8 | (stack, 0xffffffffffffff10, 4) | ? | — | 6602 | 6628 | 26 |
| CStack_f8 | (stack, 0xffffffffffffff10, 4) | ? | — | 6603 | 6628 | 25 |
| CStack_f8 | (stack, 0xffffffffffffff10, 4) | ? | — | 6604 | 6628 | 24 |
| CStack_f8 | (stack, 0xffffffffffffff10, 4) | ? | — | 6604 | 6625 | 21 |
| CStack_f8 | (stack, 0xffffffffffffff10, 4) | ? | — | 6605 | 6625 | 20 |
| CStack_f8 | (stack, 0xffffffffffffff10, 4) | ? | — | 6605 | 6606 | 1 |
| CStack_f8 | (stack, 0xffffffffffffff10, 4) | ? | — | 6606 | 6607 | 1 |
| CStack_f8 | (stack, 0xffffffffffffff10, 4) | ? | — | 6607 | 6627 | 20 |
| CStack_f8 | (stack, 0xffffffffffffff10, 4) | ? | — | 6608 | 6627 | 19 |
| CStack_f8 | (stack, 0xffffffffffffff10, 4) | ? | — | 6609 | 6627 | 18 |
| CStack_f8 | (stack, 0xffffffffffffff10, 4) | ? | — | 6609 | 6610 | 1 |
| CStack_f8 | (stack, 0xffffffffffffff10, 4) | ? | — | 6610 | 6611 | 1 |
| CStack_f8 | (stack, 0xffffffffffffff10, 4) | ? | — | 820 | 6624 | 5804 |
| CStack_f8 | (stack, 0xffffffffffffff10, 4) | ? | — | 6612 | 6624 | 12 |
| CStack_f8 | (stack, 0xffffffffffffff10, 4) | ? | — | 6612 | 6613 | 1 |
| CStack_f8 | (stack, 0xffffffffffffff10, 4) | ? | — | 6613 | 6614 | 1 |
| CStack_f8 | (stack, 0xffffffffffffff10, 4) | ? | — | 6614 | 6615 | 1 |
| CStack_f8 | (stack, 0xffffffffffffff10, 4) | ? | — | 6615 | 6624 | 9 |
| CStack_f8 | (stack, 0xffffffffffffff10, 4) | ? | — | 6623 | 6625 | 2 |
| fVar13 | (register, 0x5100, 4) | ? | — | 613 | 709 | 96 |
| fVar13 | (register, 0x5140, 4) | ? | — | 1156 | 1206 | 50 |
| fVar12 | (register, 0x5020, 4) | ? | — | 452 | 482 | 30 |
| fVar12 | (register, 0x5100, 4) | ? | — | 1168 | 1295 | 127 |
| fVar15 | (register, 0x51e0, 4) | ? | — | 695 | 8241 | 7546 |
| fVar15 | (register, 0x51e0, 4) | ? | — | 687 | 695 | 8 |
| fVar14 | (register, 0x5000, 4) | ? | — | 708 | 709 | 1 |
| fVar14 | (register, 0x5120, 4) | ? | — | 693 | 5774 | 5081 |
| fVar14 | (register, 0x5120, 4) | ? | — | 651 | 5774 | 5123 |
| fVar14 | (register, 0x5120, 4) | ? | — | 1495 | 5774 | 4279 |
| fVar14 | (register, 0x5160, 4) | ? | — | 1162 | 1204 | 42 |
| fVar9 | (unique, 0x10000463, 4) | ? | — | 1205 | 8229 | 7024 |
| fVar9 | (register, 0x5000, 4) | ? | — | 393 | 398 | 5 |
| local_140 | (register, 0x5000, 4) | ? | — | 724 | 6459 | 5735 |
| local_140 | (stack, 0xfffffffffffffec4, 4) | ? | — | 6442 | 6442 | 0 |
| local_140 | (stack, 0xfffffffffffffec4, 4) | ? | — | 6442 | 6443 | 1 |
| local_140 | (stack, 0xfffffffffffffec4, 4) | ? | — | 6443 | 6444 | 1 |
| local_140 | (stack, 0xfffffffffffffec4, 4) | ? | — | 6444 | 6478 | 34 |
| local_140 | (stack, 0xfffffffffffffec4, 4) | ? | — | 6445 | 6478 | 33 |
| local_140 | (stack, 0xfffffffffffffec4, 4) | ? | — | 6446 | 6478 | 32 |
| local_140 | (stack, 0xfffffffffffffec4, 4) | ? | — | 6446 | 6477 | 31 |
| local_140 | (stack, 0xfffffffffffffec4, 4) | ? | — | 6447 | 6477 | 30 |
| local_140 | (stack, 0xfffffffffffffec4, 4) | ? | — | 6448 | 6477 | 29 |
| local_140 | (stack, 0xfffffffffffffec4, 4) | ? | — | 6449 | 6477 | 28 |
| local_140 | (stack, 0xfffffffffffffec4, 4) | ? | — | 6449 | 6476 | 27 |
| local_140 | (stack, 0xfffffffffffffec4, 4) | ? | — | 6450 | 6476 | 26 |
| local_140 | (stack, 0xfffffffffffffec4, 4) | ? | — | 6451 | 6476 | 25 |
| local_140 | (stack, 0xfffffffffffffec4, 4) | ? | — | 6452 | 6476 | 24 |
| local_140 | (stack, 0xfffffffffffffec4, 4) | ? | — | 6452 | 6474 | 22 |
| local_140 | (stack, 0xfffffffffffffec4, 4) | ? | — | 6453 | 6473 | 20 |
| local_140 | (stack, 0xfffffffffffffec4, 4) | ? | — | 6453 | 6454 | 1 |
| local_140 | (stack, 0xfffffffffffffec4, 4) | ? | — | 6454 | 6455 | 1 |
| local_140 | (stack, 0xfffffffffffffec4, 4) | ? | — | 6455 | 6475 | 20 |
| local_140 | (stack, 0xfffffffffffffec4, 4) | ? | — | 6456 | 6475 | 19 |
| local_140 | (stack, 0xfffffffffffffec4, 4) | ? | — | 6457 | 6475 | 18 |
| local_140 | (stack, 0xfffffffffffffec4, 4) | ? | — | 6457 | 6458 | 1 |
| local_140 | (stack, 0xfffffffffffffec4, 4) | ? | — | 6458 | 6458 | 0 |
| local_140 | (stack, 0xfffffffffffffec4, 4) | ? | — | 6459 | 6472 | 13 |
| local_140 | (stack, 0xfffffffffffffec4, 4) | ? | — | 6460 | 6472 | 12 |
| local_140 | (stack, 0xfffffffffffffec4, 4) | ? | — | 6460 | 6461 | 1 |
| local_140 | (stack, 0xfffffffffffffec4, 4) | ? | — | 6461 | 6462 | 1 |
| local_140 | (stack, 0xfffffffffffffec4, 4) | ? | — | 6462 | 6463 | 1 |
| local_140 | (stack, 0xfffffffffffffec4, 4) | ? | — | 6463 | 6472 | 9 |
| local_140 | (stack, 0xfffffffffffffec4, 4) | ? | — | 6471 | 6474 | 3 |
| local_140 | (stack, 0xfffffffffffffec4, 4) | ? | — | 6464 | 6474 | 10 |
| local_140 | (stack, 0xfffffffffffffec4, 4) | ? | — | 6464 | 6465 | 1 |
| local_140 | (stack, 0xfffffffffffffec4, 4) | ? | — | 6465 | 6466 | 1 |
| local_140 | (stack, 0xfffffffffffffec4, 4) | ? | — | 6466 | 6467 | 1 |
| local_140 | (stack, 0xfffffffffffffec4, 4) | ? | — | 6467 | 6468 | 1 |
| local_140 | (stack, 0xfffffffffffffec4, 4) | ? | — | 6468 | 6469 | 1 |
| local_140 | (stack, 0xfffffffffffffec4, 4) | ? | — | 6469 | 6469 | 0 |
| this | (register, 0x4000, 8) | ? | — | 198 | 202 | 4 |
| fVar11 | (register, 0x5000, 4) | ? | — | 693 | 694 | 1 |
| fVar11 | (register, 0x5160, 4) | ? | — | 699 | 710 | 11 |
| fVar10 | (unique, 0x10000467, 4) | ? | — | 1203 | 8230 | 7027 |
| fVar10 | (unique, 0x1000049b, 4) | ? | — | 5719 | 8237 | 2518 |
| fVar10 | (unique, 0x1000049f, 4) | ? | — | 5719 | 8238 | 2519 |
| fVar10 | (register, 0x5000, 4) | ? | — | 534 | 5719 | 5185 |
| iVar6 | (register, 0x4000, 4) | ? | — | 840 | 847 | 7 |
| iVar6 | (register, 0x4000, 4) | ? | — | 867 | 874 | 7 |
| uVar5 | (register, 0x4000, 4) | ? | — | 615 | 5979 | 5364 |
| uVar5 | (register, 0x4000, 4) | ? | — | 1481 | 1488 | 7 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 110 | 111 | 1 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 115 | 8160 | 8045 |
| iVar7 | (unique, 0x22f00, 4) | ? | — | 958 | 5722 | 4764 |
| iVar7 | (register, 0x4000, 4) | ? | — | 1174 | 1199 | 25 |
| iVar7 | (register, 0x4000, 4) | ? | — | 1208 | 1223 | 15 |
| iVar7 | (register, 0x4000, 4) | ? | — | 1248 | 1249 | 1 |
| iVar7 | (register, 0x4000, 4) | ? | — | 1269 | 1271 | 2 |
| iVar7 | (register, 0x40b8, 4) | ? | — | 958 | 5722 | 4764 |
| iVar7 | (register, 0x40b8, 4) | ? | — | 5721 | 5722 | 1 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 6520 | 6520 | 0 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 6520 | 6521 | 1 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 6521 | 6522 | 1 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 6522 | 6556 | 34 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 6523 | 6556 | 33 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 6524 | 6556 | 32 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 6524 | 6555 | 31 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 6525 | 6555 | 30 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 6526 | 6555 | 29 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 6527 | 6555 | 28 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 6527 | 6554 | 27 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 6528 | 6554 | 26 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 6529 | 6554 | 25 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 6530 | 6554 | 24 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 6530 | 6552 | 22 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 6531 | 6551 | 20 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 6531 | 6531 | 0 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 6532 | 8223 | 1691 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 6532 | 6533 | 1 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 6533 | 6553 | 20 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 6534 | 6553 | 19 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 6535 | 6553 | 18 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 6535 | 6536 | 1 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 6536 | 6537 | 1 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 6537 | 6549 | 12 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 6538 | 6549 | 11 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 6538 | 6539 | 1 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 6539 | 6540 | 1 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 6540 | 6541 | 1 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 6541 | 6549 | 8 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 6548 | 6552 | 4 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 6542 | 6552 | 10 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 6542 | 6543 | 1 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 6543 | 6544 | 1 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 6544 | 6545 | 1 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 6545 | 6546 | 1 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 6546 | 6546 | 0 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 6519 | 6547 | 28 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 6547 | 6547 | 0 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_b8 | (stack, 0xffffffffffffff48, 4) | 0x7f1d9c | INDIRECT@0x7f1dd8 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | 0x7f1dfc | INDIRECT@0x7f1e84, MULTIEQUAL@0x7f1ea4 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | 0x7f1ea4 | INDIRECT@0x7f1ee0 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | 0x7f1f94 | INDIRECT@0x7f1fb0 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | 0x7f200c | INDIRECT@0x7f2028 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | 0x7f20b8 | COPY@0x7f20bc, INDIRECT@0x7f20c8 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | 0x7f2138 | MULTIEQUAL@0x7f1f94, MULTIEQUAL@0x7f214c |
| local_b8 | (stack, 0xffffffffffffff48, 4) | 0x7f214c | INDIRECT@0x7f21b8 |
| pCVar1 | (unique, 0x3b500, 8) | 0x7f1dbc | PTRSUB@0x7f1dc0 |
| pCVar1 | (unique, 0x3b500, 8) | 0x7f2020 | PTRSUB@0x7f2024, PTRSUB@0x7f2034 |
| pCVar1 | (unique, 0x3b500, 8) | 0x7f21d4 | PTRSUB@0x7f21d8, PTRSUB@0x7f21d8, PTRSUB@0x7f21dc |
| iVar4 | (register, 0x40e0, 4) | 0x7f20b8 | INT_ADD@0x7f212c |
| local_c8 | (stack, 0xffffffffffffff38, 8) | 0x7f1d9c | INDIRECT@0x7f1dd8 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | 0x7f1dfc | INDIRECT@0x7f1e84, MULTIEQUAL@0x7f1ea4 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | 0x7f1ea4 | INDIRECT@0x7f1ee0 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | 0x7f1f94 | INDIRECT@0x7f1fb0 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | 0x7f200c | INDIRECT@0x7f2028 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | 0x7f2138 | MULTIEQUAL@0x7f1f94, MULTIEQUAL@0x7f214c |
| local_c8 | (stack, 0xffffffffffffff38, 8) | 0x7f214c | INDIRECT@0x7f21b8 |
| CStack_f8 | (stack, 0xffffffffffffff10, 4) | 0x7f1d9c | INDIRECT@0x7f1dd8 |
| CStack_f8 | (stack, 0xffffffffffffff10, 4) | 0x7f1dfc | INDIRECT@0x7f1e84, MULTIEQUAL@0x7f1ea4 |
| CStack_f8 | (stack, 0xffffffffffffff10, 4) | 0x7f1ea4 | INDIRECT@0x7f1ee0 |
| CStack_f8 | (stack, 0xffffffffffffff10, 4) | 0x7f1f94 | INDIRECT@0x7f1fb0 |
| CStack_f8 | (stack, 0xffffffffffffff10, 4) | 0x7f200c | INDIRECT@0x7f2028 |
| CStack_f8 | (stack, 0xffffffffffffff10, 4) | 0x7f20b8 | INDIRECT@0x7f20c8 |
| CStack_f8 | (stack, 0xffffffffffffff10, 4) | 0x7f2138 | MULTIEQUAL@0x7f1f94 |
| fVar14 | (register, 0x5120, 4) | 0x7f200c | CALL@0x7f2028, CALL@0x7f203c |
| local_140 | (stack, 0xfffffffffffffec4, 4) | 0x7f1d9c | INDIRECT@0x7f1dd8 |
| local_140 | (stack, 0xfffffffffffffec4, 4) | 0x7f1dfc | INDIRECT@0x7f1e84, MULTIEQUAL@0x7f1ea4 |
| local_140 | (stack, 0xfffffffffffffec4, 4) | 0x7f1ea4 | INDIRECT@0x7f1ee0 |
| local_140 | (stack, 0xfffffffffffffec4, 4) | 0x7f1f94 | INDIRECT@0x7f1fb0 |
| local_140 | (stack, 0xfffffffffffffec4, 4) | 0x7f200c | INDIRECT@0x7f2028 |
| local_140 | (stack, 0xfffffffffffffec4, 4) | 0x7f20b8 | INDIRECT@0x7f20c8 |
| local_140 | (stack, 0xfffffffffffffec4, 4) | 0x7f2138 | MULTIEQUAL@0x7f1f94, MULTIEQUAL@0x7f214c |
| local_140 | (stack, 0xfffffffffffffec4, 4) | 0x7f214c | INDIRECT@0x7f21b8 |
| fVar10 | (register, 0x5000, 4) | 0x7f1f70 | FLOAT_MULT@0x7f1f84 |
| iVar7 | (register, 0x40b8, 4) | 0x7f1f94 | INT_ADD@0x7f2138 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | 0x7f1d9c | INDIRECT@0x7f1dd8 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | 0x7f1dfc | INDIRECT@0x7f1e84, MULTIEQUAL@0x7f1ea4 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | 0x7f1ea4 | INDIRECT@0x7f1ee0 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | 0x7f1f94 | INDIRECT@0x7f1fb0 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | 0x7f200c | INDIRECT@0x7f2028 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | 0x7f20b8 | INDIRECT@0x7f20c8 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | 0x7f2138 | MULTIEQUAL@0x7f1f94, MULTIEQUAL@0x7f214c |
| local_130 | (stack, 0xfffffffffffffed0, 8) | 0x7f214c | INDIRECT@0x7f21b8 |

### SSA Def-Use Graph

Nodes: 235 | Edges: 529

## Decompiler AST

Nodes: 2590 | Edges: 2589

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7f1d1c | — |
| block_1 | BlockNode | B1 | 0x7f1d54 | — |
| block_2 | BlockNode | B2 | 0x7f1d5c | — |
| block_3 | BlockNode | B3 | 0x7f1d70 | — |
| block_4 | BlockNode | B4 | 0x7f1d80 | — |
| block_5 | BlockNode | B5 | 0x7f1d8c | — |
| block_6 | BlockNode | B6 | 0x7f1d9c | — |
| block_7 | BlockNode | B7 | 0x7f1dbc | — |
| block_8 | BlockNode | B8 | 0x7f1dbc | — |
| block_9 | BlockNode | B9 | 0x7f1dcc | — |
| block_10 | BlockNode | B10 | 0x7f1de0 | — |
| block_11 | BlockNode | B11 | 0x7f1df0 | — |
| block_12 | BlockNode | B12 | 0x7f1dfc | — |
| block_13 | BlockNode | B13 | 0x7f1e30 | — |
| block_14 | BlockNode | B14 | 0x7f1e40 | — |
| block_15 | BlockNode | B15 | 0x7f1e5c | — |
| block_16 | BlockNode | B16 | 0x7f1e10 | — |
| block_17 | BlockNode | B17 | 0x7f1e68 | — |
| block_18 | BlockNode | B18 | 0x7f1e84 | — |
| block_19 | BlockNode | B19 | 0x7f1e8c | — |
| block_20 | BlockNode | B20 | 0x7f1e9c | — |
| block_21 | BlockNode | B21 | 0x7f1ea0 | — |
| block_22 | BlockNode | B22 | 0x7f1ea4 | — |
| block_23 | BlockNode | B23 | 0x7f1ec0 | — |
| block_24 | BlockNode | B24 | 0x7f1ecc | — |
| block_25 | BlockNode | B25 | 0x7f1f00 | — |
| block_26 | BlockNode | B26 | 0x7f1f6c | — |
| block_27 | BlockNode | B27 | 0x7f1f70 | — |
| block_28 | BlockNode | B28 | 0x7f1f94 | — |
| block_29 | BlockNode | B29 | 0x7f1ff8 | — |
| block_30 | BlockNode | B30 | 0x7f1fd8 | — |
| block_31 | BlockNode | B31 | 0x7f200c | — |
| block_32 | BlockNode | B32 | 0x7f2020 | — |
| block_33 | BlockNode | B33 | 0x7f2020 | — |
| block_34 | BlockNode | B34 | 0x7f209c | — |
| block_35 | BlockNode | B35 | 0x7f20b4 | — |
| block_36 | BlockNode | B36 | 0x7f20b8 | — |
| block_37 | BlockNode | B37 | 0x7f2138 | — |
| block_38 | BlockNode | B38 | 0x7f214c | — |
| block_39 | BlockNode | B39 | 0x7f2164 | — |
| block_40 | BlockNode | B40 | 0x7f2174 | — |
| block_41 | BlockNode | B41 | 0x7f217c | — |
| block_42 | BlockNode | B42 | 0x7f218c | — |
| block_43 | BlockNode | B43 | 0x7f2190 | — |
| block_44 | BlockNode | B44 | 0x7f2194 | — |
| block_45 | BlockNode | B45 | 0x7f21d4 | — |
| block_46 | BlockNode | B46 | 0x7f21d4 | — |
| block_47 | BlockNode | B47 | 0x7f2208 | — |
| block_48 | BlockNode | B48 | 0x7f22d4 | — |
| stmt_0 | StmtNode | call | 0x7f1d4c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x32d800, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7f1d4c | 1 |
| expr_3 | ExprNode | (ram, 0xe217bc, 1) (ram, 0xe217bc, 1), (const, 0x3d, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7f1d4c | 2 |
| expr_5 | ExprNode | (ram, 0xe217c0, 4) (ram, 0xe217c0, 4), (const, 0x3d, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7f1d4c | 3 |
| expr_7 | ExprNode | (stack, 0xfffffffffffffec0, 4) (stack, 0xfffffffffffffec0, 4), (const, 0x3d, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7f1d4c | 4 |
| expr_9 | ExprNode | (stack, 0xfffffffffffffec4, 4) (stack, 0xfffffffffffffec4, 4), (const, 0x3d, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7f1d4c | 5 |
| expr_11 | ExprNode | (stack, 0xfffffffffffffec8, 4) (stack, 0xfffffffffffffec8, 4), (const, 0x3d, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7f1d4c | 6 |
| expr_13 | ExprNode | (stack, 0xfffffffffffffed0, 8) (stack, 0xfffffffffffffed0, 8), (const, 0x3d, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7f1d4c | 7 |
| expr_15 | ExprNode | (stack, 0xfffffffffffffed8, 4) (stack, 0xfffffffffffffed8, 4), (const, 0x3d, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7f1d4c | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffff10, 4) (stack, 0xffffffffffffff10, 4), (const, 0x3d, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7f1d4c | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffff38, 8) (stack, 0xffffffffffffff38, 8), (const, 0x3d, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7f1d4c | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x3d, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7f1d4c | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x3d, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7f1d4c | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (const, 0x3d, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7f1d4c | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x3d, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7f1d4c | 14 |
| expr_29 | ExprNode | (ram, 0x98ee1c, 4) (ram, 0x98ee1c, 4), (const, 0x3d, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7f1d4c | 15 |
| expr_31 | ExprNode | (ram, 0xb062e0, 8) (ram, 0xb062e0, 8), (const, 0x3d, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7f1d4c | 16 |
| expr_33 | ExprNode | (ram, 0xb06308, 8) (ram, 0xb06308, 8), (const, 0x3d, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7f1d4c | 17 |
| expr_35 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x3d, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7f1d4c | 18 |
| expr_37 | ExprNode | (ram, 0xcbaa24, 4) (ram, 0xcbaa24, 4), (const, 0x3d, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7f1d4c | 19 |
| expr_39 | ExprNode | (ram, 0xcbb250, 4) (ram, 0xcbb250, 4), (const, 0x3d, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7f1d4c | 20 |
| expr_41 | ExprNode | (ram, 0xcbb254, 4) (ram, 0xcbb254, 4), (const, 0x3d, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7f1d4c | 21 |
| expr_43 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x3d, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7f1d4c | 22 |
| expr_45 | ExprNode | (ram, 0xe21714, 4) (ram, 0xe21714, 4), (const, 0x3d, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7f1d4c | 23 |
| expr_47 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4), (const, 0x3d, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7f1d4c | 24 |
| expr_49 | ExprNode | (ram, 0xe21728, 4) (ram, 0xe21728, 4), (const, 0x3d, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7f1d4c | 25 |
| expr_51 | ExprNode | (ram, 0xe2172c, 4) (ram, 0xe2172c, 4), (const, 0x3d, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7f1d4c | 26 |
| expr_53 | ExprNode | (ram, 0xe21730, 4) (ram, 0xe21730, 4), (const, 0x3d, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7f1d4c | 27 |
| expr_55 | ExprNode | (ram, 0xe21734, 4) (ram, 0xe21734, 4), (const, 0x3d, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x7f1d50 | 28 |
| expr_57 | ExprNode | None (ram, 0x7f22d4, 1), (unique, 0x10000212, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x7f1d50 | 29 |
| expr_59 | ExprNode | (unique, 0x10000212, 1) (register, 0x4000, 1) | — | — |
| stmt_60 | StmtNode | call | 0x7f1d54 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 1) (ram, 0x31dce0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7f1d54 | 31 |
| expr_63 | ExprNode | (ram, 0xe217bc, 1) (ram, 0xe217bc, 1), (const, 0x44, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7f1d54 | 32 |
| expr_65 | ExprNode | (ram, 0xe217c0, 4) (ram, 0xe217c0, 4), (const, 0x44, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7f1d54 | 33 |
| expr_67 | ExprNode | (stack, 0xfffffffffffffec0, 4) (stack, 0xfffffffffffffec0, 4), (const, 0x44, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7f1d54 | 34 |
| expr_69 | ExprNode | (stack, 0xfffffffffffffec4, 4) (stack, 0xfffffffffffffec4, 4), (const, 0x44, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7f1d54 | 35 |
| expr_71 | ExprNode | (stack, 0xfffffffffffffec8, 4) (stack, 0xfffffffffffffec8, 4), (const, 0x44, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7f1d54 | 36 |
| expr_73 | ExprNode | (stack, 0xfffffffffffffed0, 8) (stack, 0xfffffffffffffed0, 8), (const, 0x44, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7f1d54 | 37 |
| expr_75 | ExprNode | (stack, 0xfffffffffffffed8, 4) (stack, 0xfffffffffffffed8, 4), (const, 0x44, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7f1d54 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffff10, 4) (stack, 0xffffffffffffff10, 4), (const, 0x44, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7f1d54 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffff38, 8) (stack, 0xffffffffffffff38, 8), (const, 0x44, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7f1d54 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x44, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7f1d54 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x44, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7f1d54 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (const, 0x44, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7f1d54 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x44, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7f1d54 | 44 |
| expr_89 | ExprNode | (ram, 0x98ee1c, 4) (ram, 0x98ee1c, 4), (const, 0x44, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7f1d54 | 45 |
| expr_91 | ExprNode | (ram, 0xb062e0, 8) (ram, 0xb062e0, 8), (const, 0x44, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7f1d54 | 46 |
| expr_93 | ExprNode | (ram, 0xb06308, 8) (ram, 0xb06308, 8), (const, 0x44, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7f1d54 | 47 |
| expr_95 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x44, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7f1d54 | 48 |
| expr_97 | ExprNode | (ram, 0xcbaa24, 4) (ram, 0xcbaa24, 4), (const, 0x44, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7f1d54 | 49 |
| expr_99 | ExprNode | (ram, 0xcbb250, 4) (ram, 0xcbb250, 4), (const, 0x44, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7f1d54 | 50 |
| expr_101 | ExprNode | (ram, 0xcbb254, 4) (ram, 0xcbb254, 4), (const, 0x44, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7f1d54 | 51 |
| expr_103 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x44, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7f1d54 | 52 |
| expr_105 | ExprNode | (ram, 0xe21714, 4) (ram, 0xe21714, 4), (const, 0x44, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7f1d54 | 53 |
| expr_107 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4), (const, 0x44, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7f1d54 | 54 |
| expr_109 | ExprNode | (ram, 0xe21728, 4) (ram, 0xe21728, 4), (const, 0x44, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x7f1d54 | 55 |
| expr_111 | ExprNode | (ram, 0xe2172c, 4) (ram, 0xe2172c, 4), (const, 0x44, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7f1d54 | 56 |
| expr_113 | ExprNode | (ram, 0xe21730, 4) (ram, 0xe21730, 4), (const, 0x44, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7f1d54 | 57 |
| expr_115 | ExprNode | (ram, 0xe21734, 4) (ram, 0xe21734, 4), (const, 0x44, 4) | — | — |
| stmt_116 | StmtNode | branch | 0x7f1d58 | 58 |
| expr_117 | ExprNode | None (ram, 0x7f22d4, 1), (unique, 0x10000213, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x7f1d58 | 59 |
| expr_119 | ExprNode | (unique, 0x10000213, 1) (register, 0x4000, 1) | — | — |
| stmt_120 | StmtNode | branch | 0x7f1d6c | 60 |
| expr_121 | ExprNode | None (ram, 0x7f22d4, 1), (unique, 0x10000208, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x7f1d6c | 61 |
| expr_123 | ExprNode | (unique, 0x10000208, 1) (ram, 0xe21714, 4), (const, 0x0, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7f1d7c | 62 |
| expr_125 | ExprNode | (unique, 0x31300, 1) (ram, 0xcc2418, 4), (const, 0x0, 4) | — | — |
| stmt_126 | StmtNode | branch | 0x7f1d7c | 63 |
| expr_127 | ExprNode | None (ram, 0x7f22d4, 1), (unique, 0x31300, 1) | — | — |
| stmt_128 | StmtNode | call | 0x7f1d84 | 64 |
| expr_129 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7f1d84 | 65 |
| expr_131 | ExprNode | (ram, 0xe217bc, 1) (ram, 0xe217bc, 1), (const, 0x6e, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7f1d84 | 66 |
| expr_133 | ExprNode | (ram, 0xe217c0, 4) (ram, 0xe217c0, 4), (const, 0x6e, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7f1d84 | 67 |
| expr_135 | ExprNode | (stack, 0xfffffffffffffec0, 4) (stack, 0xfffffffffffffec0, 4), (const, 0x6e, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7f1d84 | 68 |
| expr_137 | ExprNode | (stack, 0xfffffffffffffec4, 4) (stack, 0xfffffffffffffec4, 4), (const, 0x6e, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7f1d84 | 69 |
| expr_139 | ExprNode | (stack, 0xfffffffffffffec8, 4) (stack, 0xfffffffffffffec8, 4), (const, 0x6e, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7f1d84 | 70 |
| expr_141 | ExprNode | (stack, 0xfffffffffffffed0, 8) (stack, 0xfffffffffffffed0, 8), (const, 0x6e, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7f1d84 | 71 |
| expr_143 | ExprNode | (stack, 0xfffffffffffffed8, 4) (stack, 0xfffffffffffffed8, 4), (const, 0x6e, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7f1d84 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffff10, 4) (stack, 0xffffffffffffff10, 4), (const, 0x6e, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x7f1d84 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffff38, 8) (stack, 0xffffffffffffff38, 8), (const, 0x6e, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x7f1d84 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x6e, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7f1d84 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x6e, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x7f1d84 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (const, 0x6e, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x7f1d84 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x6e, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x7f1d84 | 78 |
| expr_157 | ExprNode | (ram, 0x98ee1c, 4) (ram, 0x98ee1c, 4), (const, 0x6e, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7f1d84 | 79 |
| expr_159 | ExprNode | (ram, 0xb062e0, 8) (ram, 0xb062e0, 8), (const, 0x6e, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x7f1d84 | 80 |
| expr_161 | ExprNode | (ram, 0xb06308, 8) (ram, 0xb06308, 8), (const, 0x6e, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x7f1d84 | 81 |
| expr_163 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x6e, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x7f1d84 | 82 |
| expr_165 | ExprNode | (ram, 0xcbaa24, 4) (ram, 0xcbaa24, 4), (const, 0x6e, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x7f1d84 | 83 |
| expr_167 | ExprNode | (ram, 0xcbb250, 4) (ram, 0xcbb250, 4), (const, 0x6e, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x7f1d84 | 84 |
| expr_169 | ExprNode | (ram, 0xcbb254, 4) (ram, 0xcbb254, 4), (const, 0x6e, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x7f1d84 | 85 |
| expr_171 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x6e, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x7f1d84 | 86 |
| expr_173 | ExprNode | (ram, 0xe21714, 4) (ram, 0xe21714, 4), (const, 0x6e, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x7f1d84 | 87 |
| expr_175 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4), (const, 0x6e, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x7f1d84 | 88 |
| expr_177 | ExprNode | (ram, 0xe21728, 4) (ram, 0xe21728, 4), (const, 0x6e, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x7f1d84 | 89 |
| expr_179 | ExprNode | (ram, 0xe2172c, 4) (ram, 0xe2172c, 4), (const, 0x6e, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x7f1d84 | 90 |
| expr_181 | ExprNode | (ram, 0xe21730, 4) (ram, 0xe21730, 4), (const, 0x6e, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x7f1d84 | 91 |
| expr_183 | ExprNode | (ram, 0xe21734, 4) (ram, 0xe21734, 4), (const, 0x6e, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x7f1d88 | 92 |
| expr_185 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | branch | 0x7f1d88 | 93 |
| expr_187 | ExprNode | None (ram, 0x7f1d9c, 1), (unique, 0x31600, 1) | — | — |
| stmt_188 | StmtNode | call | 0x7f1d90 | 94 |
| expr_189 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x7f1d90 | 95 |
| expr_191 | ExprNode | (ram, 0xe217bc, 1) (ram, 0xe217bc, 1), (const, 0x73, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x7f1d90 | 96 |
| expr_193 | ExprNode | (ram, 0xe217c0, 4) (ram, 0xe217c0, 4), (const, 0x73, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x7f1d90 | 97 |
| expr_195 | ExprNode | (stack, 0xfffffffffffffec0, 4) (stack, 0xfffffffffffffec0, 4), (const, 0x73, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x7f1d90 | 98 |
| expr_197 | ExprNode | (stack, 0xfffffffffffffec4, 4) (stack, 0xfffffffffffffec4, 4), (const, 0x73, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x7f1d90 | 99 |
| expr_199 | ExprNode | (stack, 0xfffffffffffffec8, 4) (stack, 0xfffffffffffffec8, 4), (const, 0x73, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x7f1d90 | 100 |
| expr_201 | ExprNode | (stack, 0xfffffffffffffed0, 8) (stack, 0xfffffffffffffed0, 8), (const, 0x73, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x7f1d90 | 101 |
| expr_203 | ExprNode | (stack, 0xfffffffffffffed8, 4) (stack, 0xfffffffffffffed8, 4), (const, 0x73, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x7f1d90 | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffff10, 4) (stack, 0xffffffffffffff10, 4), (const, 0x73, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x7f1d90 | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffff38, 8) (stack, 0xffffffffffffff38, 8), (const, 0x73, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x7f1d90 | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x73, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x7f1d90 | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x73, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x7f1d90 | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (const, 0x73, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x7f1d90 | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x73, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x7f1d90 | 108 |
| expr_217 | ExprNode | (ram, 0x98ee1c, 4) (ram, 0x98ee1c, 4), (const, 0x73, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x7f1d90 | 109 |
| expr_219 | ExprNode | (ram, 0xb062e0, 8) (ram, 0xb062e0, 8), (const, 0x73, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x7f1d90 | 110 |
| expr_221 | ExprNode | (ram, 0xb06308, 8) (ram, 0xb06308, 8), (const, 0x73, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x7f1d90 | 111 |
| expr_223 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x73, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x7f1d90 | 112 |
| expr_225 | ExprNode | (ram, 0xcbaa24, 4) (ram, 0xcbaa24, 4), (const, 0x73, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x7f1d90 | 113 |
| expr_227 | ExprNode | (ram, 0xcbb250, 4) (ram, 0xcbb250, 4), (const, 0x73, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x7f1d90 | 114 |
| expr_229 | ExprNode | (ram, 0xcbb254, 4) (ram, 0xcbb254, 4), (const, 0x73, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x7f1d90 | 115 |
| expr_231 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x73, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x7f1d90 | 116 |
| expr_233 | ExprNode | (ram, 0xe21714, 4) (ram, 0xe21714, 4), (const, 0x73, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x7f1d90 | 117 |
| expr_235 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4), (const, 0x73, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x7f1d90 | 118 |
| expr_237 | ExprNode | (ram, 0xe21728, 4) (ram, 0xe21728, 4), (const, 0x73, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x7f1d90 | 119 |
| expr_239 | ExprNode | (ram, 0xe2172c, 4) (ram, 0xe2172c, 4), (const, 0x73, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x7f1d90 | 120 |
| expr_241 | ExprNode | (ram, 0xe21730, 4) (ram, 0xe21730, 4), (const, 0x73, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x7f1d90 | 121 |
| expr_243 | ExprNode | (ram, 0xe21734, 4) (ram, 0xe21734, 4), (const, 0x73, 4) | — | — |
| stmt_244 | StmtNode | load | 0x7f1d94 | 122 |
| expr_245 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x7f1d94 | 123 |
| expr_247 | ExprNode | (unique, 0x10000279, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x7f1d94 | 124 |
| expr_249 | ExprNode | (unique, 0x10000351, 8) (unique, 0x10000279, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x7f1d94 | 125 |
| expr_251 | ExprNode | (unique, 0x100003cb, 8) (unique, 0x10000351, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x7f1d94 | 126 |
| expr_253 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003cb, 8), (const, 0x4b, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x7f1d98 | 127 |
| expr_255 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_256 | StmtNode | branch | 0x7f1d98 | 128 |
| expr_257 | ExprNode | None (ram, 0x7f22d4, 1), (unique, 0x31300, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x7f1d9c | 129 |
| expr_259 | ExprNode | (ram, 0xe217bc, 1) (ram, 0xe217bc, 1), (ram, 0xe217bc, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x7f1d9c | 130 |
| expr_261 | ExprNode | (ram, 0xe217c0, 4) (ram, 0xe217c0, 4), (ram, 0xe217c0, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x7f1d9c | 131 |
| expr_263 | ExprNode | (stack, 0xfffffffffffffec0, 4) (stack, 0xfffffffffffffec0, 4), (stack, 0xffff... | — | — |
| stmt_264 | StmtNode | assignment | 0x7f1d9c | 132 |
| expr_265 | ExprNode | (stack, 0xfffffffffffffec4, 4) (stack, 0xfffffffffffffec4, 4), (stack, 0xffff... | — | — |
| stmt_266 | StmtNode | assignment | 0x7f1d9c | 133 |
| expr_267 | ExprNode | (stack, 0xfffffffffffffec8, 4) (stack, 0xfffffffffffffec8, 4), (stack, 0xffff... | — | — |
| stmt_268 | StmtNode | assignment | 0x7f1d9c | 134 |
| expr_269 | ExprNode | (stack, 0xfffffffffffffed0, 8) (stack, 0xfffffffffffffed0, 8), (stack, 0xffff... | — | — |
| stmt_270 | StmtNode | assignment | 0x7f1d9c | 135 |
| expr_271 | ExprNode | (stack, 0xfffffffffffffed8, 4) (stack, 0xfffffffffffffed8, 4), (stack, 0xffff... | — | — |
| stmt_272 | StmtNode | assignment | 0x7f1d9c | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffff10, 4) (stack, 0xffffffffffffff10, 4), (stack, 0xffff... | — | — |
| stmt_274 | StmtNode | assignment | 0x7f1d9c | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffff38, 8) (stack, 0xffffffffffffff38, 8), (stack, 0xffff... | — | — |
| stmt_276 | StmtNode | assignment | 0x7f1d9c | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (stack, 0xffff... | — | — |
| stmt_278 | StmtNode | assignment | 0x7f1d9c | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (stack, 0xffff... | — | — |
| stmt_280 | StmtNode | assignment | 0x7f1d9c | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (stack, 0xffff... | — | — |
| stmt_282 | StmtNode | assignment | 0x7f1d9c | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (stack, 0xffff... | — | — |
| stmt_284 | StmtNode | assignment | 0x7f1d9c | 142 |
| expr_285 | ExprNode | (ram, 0x98ee1c, 4) (ram, 0x98ee1c, 4), (ram, 0x98ee1c, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x7f1d9c | 143 |
| expr_287 | ExprNode | (ram, 0xb062e0, 8) (ram, 0xb062e0, 8), (ram, 0xb062e0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x7f1d9c | 144 |
| expr_289 | ExprNode | (ram, 0xb06308, 8) (ram, 0xb06308, 8), (ram, 0xb06308, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x7f1d9c | 145 |
| expr_291 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x7f1d9c | 146 |
| expr_293 | ExprNode | (ram, 0xcbaa24, 4) (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x7f1d9c | 147 |
| expr_295 | ExprNode | (ram, 0xcbb250, 4) (ram, 0xcbb250, 4), (ram, 0xcbb250, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x7f1d9c | 148 |
| expr_297 | ExprNode | (ram, 0xcbb254, 4) (ram, 0xcbb254, 4), (ram, 0xcbb254, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x7f1d9c | 149 |
| expr_299 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x7f1d9c | 150 |
| expr_301 | ExprNode | (ram, 0xe21714, 4) (ram, 0xe21714, 4), (ram, 0xe21714, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x7f1d9c | 151 |
| expr_303 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4), (ram, 0xe21720, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x7f1d9c | 152 |
| expr_305 | ExprNode | (ram, 0xe21728, 4) (ram, 0xe21728, 4), (ram, 0xe21728, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x7f1d9c | 153 |
| expr_307 | ExprNode | (ram, 0xe2172c, 4) (ram, 0xe2172c, 4), (ram, 0xe2172c, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x7f1d9c | 154 |
| expr_309 | ExprNode | (ram, 0xe21730, 4) (ram, 0xe21730, 4), (ram, 0xe21730, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x7f1d9c | 155 |
| expr_311 | ExprNode | (ram, 0xe21734, 4) (ram, 0xe21734, 4), (ram, 0xe21734, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x7f1db0 | 156 |
| expr_313 | ExprNode | (unique, 0x10000261, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x7f1db0 | 157 |
| expr_315 | ExprNode | (unique, 0x10000289, 8) (unique, 0x10000261, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x7f1db0 | 158 |
| expr_317 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000289, 8), (const, 0x8, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x7f1db4 | 159 |
| expr_319 | ExprNode | (unique, 0x23700, 8) (ram, 0xcba8e8, 8), (const, 0x30, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x7f1db8 | 160 |
| expr_321 | ExprNode | (register, 0x108, 1) (ram, 0xcba8e8, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | branch | 0x7f1dbc | 161 |
| expr_323 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_324 | StmtNode | assignment | 0x7f1dbc | 162 |
| expr_325 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000048b, 8), (unique, 0x10000493, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x7f1dbc | 163 |
| expr_327 | ExprNode | (unique, 0x1000048b, 8) (unique, 0x23700, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x7f1dbc | 164 |
| expr_329 | ExprNode | (unique, 0x10000493, 8) (unique, 0x100004bf, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x7f1dbc | 165 |
| expr_331 | ExprNode | (unique, 0x100004bf, 8) (unique, 0x23700, 8) | — | — |
| stmt_332 | StmtNode | load | 0x7f1dc0 | 166 |
| expr_333 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x7f1dc0 | 167 |
| expr_335 | ExprNode | (unique, 0x10000369, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x7f1dc0 | 168 |
| expr_337 | ExprNode | (unique, 0x100003db, 8) (unique, 0x10000369, 8), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x7f1dc0 | 169 |
| expr_339 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003db, 8), (const, 0x8, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x7f1dc8 | 170 |
| expr_341 | ExprNode | (unique, 0x2800, 1) (register, 0x5000, 4), (const, 0x44610000, 4) | — | — |
| stmt_342 | StmtNode | branch | 0x7f1dc8 | 171 |
| expr_343 | ExprNode | None (ram, 0x7f22d4, 1), (unique, 0x2800, 1) | — | — |
| stmt_344 | StmtNode | call | 0x7f1dd8 | 172 |
| expr_345 | ExprNode | (register, 0x4000, 1) (ram, 0x321210, 8), (unique, 0x10000259, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x7f1dd8 | 173 |
| expr_347 | ExprNode | (ram, 0xe217bc, 1) (ram, 0xe217bc, 1), (const, 0xbc, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x7f1dd8 | 174 |
| expr_349 | ExprNode | (ram, 0xe217c0, 4) (ram, 0xe217c0, 4), (const, 0xbc, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x7f1dd8 | 175 |
| expr_351 | ExprNode | (stack, 0xfffffffffffffec0, 4) (stack, 0xfffffffffffffec0, 4), (const, 0xbc, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x7f1dd8 | 176 |
| expr_353 | ExprNode | (stack, 0xfffffffffffffec4, 4) (stack, 0xfffffffffffffec4, 4), (const, 0xbc, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x7f1dd8 | 177 |
| expr_355 | ExprNode | (stack, 0xfffffffffffffec8, 4) (stack, 0xfffffffffffffec8, 4), (const, 0xbc, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x7f1dd8 | 178 |
| expr_357 | ExprNode | (stack, 0xfffffffffffffed0, 8) (stack, 0xfffffffffffffed0, 8), (const, 0xbc, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x7f1dd8 | 179 |
| expr_359 | ExprNode | (stack, 0xfffffffffffffed8, 4) (stack, 0xfffffffffffffed8, 4), (const, 0xbc, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x7f1dd8 | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffff10, 4) (stack, 0xffffffffffffff10, 4), (const, 0xbc, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x7f1dd8 | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffff38, 8) (stack, 0xffffffffffffff38, 8), (const, 0xbc, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x7f1dd8 | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0xbc, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x7f1dd8 | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0xbc, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x7f1dd8 | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (const, 0xbc, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x7f1dd8 | 185 |
| expr_371 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0xbc, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x7f1dd8 | 186 |
| expr_373 | ExprNode | (ram, 0x98ee1c, 4) (ram, 0x98ee1c, 4), (const, 0xbc, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x7f1dd8 | 187 |
| expr_375 | ExprNode | (ram, 0xb062e0, 8) (ram, 0xb062e0, 8), (const, 0xbc, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x7f1dd8 | 188 |
| expr_377 | ExprNode | (ram, 0xb06308, 8) (ram, 0xb06308, 8), (const, 0xbc, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x7f1dd8 | 189 |
| expr_379 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xbc, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x7f1dd8 | 190 |
| expr_381 | ExprNode | (ram, 0xcbaa24, 4) (ram, 0xcbaa24, 4), (const, 0xbc, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x7f1dd8 | 191 |
| expr_383 | ExprNode | (ram, 0xcbb250, 4) (ram, 0xcbb250, 4), (const, 0xbc, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x7f1dd8 | 192 |
| expr_385 | ExprNode | (ram, 0xcbb254, 4) (ram, 0xcbb254, 4), (const, 0xbc, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x7f1dd8 | 193 |
| expr_387 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0xbc, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x7f1dd8 | 194 |
| expr_389 | ExprNode | (ram, 0xe21714, 4) (ram, 0xe21714, 4), (const, 0xbc, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x7f1dd8 | 195 |
| expr_391 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4), (const, 0xbc, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x7f1dd8 | 196 |
| expr_393 | ExprNode | (ram, 0xe21728, 4) (ram, 0xe21728, 4), (const, 0xbc, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x7f1dd8 | 197 |
| expr_395 | ExprNode | (ram, 0xe2172c, 4) (ram, 0xe2172c, 4), (const, 0xbc, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x7f1dd8 | 198 |
| expr_397 | ExprNode | (ram, 0xe21730, 4) (ram, 0xe21730, 4), (const, 0xbc, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x7f1dd8 | 199 |
| expr_399 | ExprNode | (ram, 0xe21734, 4) (ram, 0xe21734, 4), (const, 0xbc, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x7f1dd8 | 200 |
| expr_401 | ExprNode | (unique, 0x10000259, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x7f1ddc | 201 |
| expr_403 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_404 | StmtNode | branch | 0x7f1ddc | 202 |
| expr_405 | ExprNode | None (ram, 0x7f1dfc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_406 | StmtNode | call | 0x7f1de8 | 203 |
| expr_407 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_408 | StmtNode | assignment | 0x7f1de8 | 204 |
| expr_409 | ExprNode | (ram, 0xe217bc, 1) (ram, 0xe217bc, 1), (const, 0xc6, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x7f1de8 | 205 |
| expr_411 | ExprNode | (ram, 0xe217c0, 4) (ram, 0xe217c0, 4), (const, 0xc6, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x7f1de8 | 206 |
| expr_413 | ExprNode | (stack, 0xfffffffffffffec0, 4) (stack, 0xfffffffffffffec0, 4), (const, 0xc6, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x7f1de8 | 207 |
| expr_415 | ExprNode | (stack, 0xfffffffffffffec4, 4) (stack, 0xfffffffffffffec4, 4), (const, 0xc6, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x7f1de8 | 208 |
| expr_417 | ExprNode | (stack, 0xfffffffffffffec8, 4) (stack, 0xfffffffffffffec8, 4), (const, 0xc6, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x7f1de8 | 209 |
| expr_419 | ExprNode | (stack, 0xfffffffffffffed0, 8) (stack, 0xfffffffffffffed0, 8), (const, 0xc6, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x7f1de8 | 210 |
| expr_421 | ExprNode | (stack, 0xfffffffffffffed8, 4) (stack, 0xfffffffffffffed8, 4), (const, 0xc6, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x7f1de8 | 211 |
| expr_423 | ExprNode | (stack, 0xffffffffffffff10, 4) (stack, 0xffffffffffffff10, 4), (const, 0xc6, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x7f1de8 | 212 |
| expr_425 | ExprNode | (stack, 0xffffffffffffff38, 8) (stack, 0xffffffffffffff38, 8), (const, 0xc6, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x7f1de8 | 213 |
| expr_427 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0xc6, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x7f1de8 | 214 |
| expr_429 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0xc6, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x7f1de8 | 215 |
| expr_431 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (const, 0xc6, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x7f1de8 | 216 |
| expr_433 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0xc6, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x7f1de8 | 217 |
| expr_435 | ExprNode | (ram, 0x98ee1c, 4) (ram, 0x98ee1c, 4), (const, 0xc6, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x7f1de8 | 218 |
| expr_437 | ExprNode | (ram, 0xb062e0, 8) (ram, 0xb062e0, 8), (const, 0xc6, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x7f1de8 | 219 |
| expr_439 | ExprNode | (ram, 0xb06308, 8) (ram, 0xb06308, 8), (const, 0xc6, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x7f1de8 | 220 |
| expr_441 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xc6, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x7f1de8 | 221 |
| expr_443 | ExprNode | (ram, 0xcbaa24, 4) (ram, 0xcbaa24, 4), (const, 0xc6, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x7f1de8 | 222 |
| expr_445 | ExprNode | (ram, 0xcbb250, 4) (ram, 0xcbb250, 4), (const, 0xc6, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x7f1de8 | 223 |
| expr_447 | ExprNode | (ram, 0xcbb254, 4) (ram, 0xcbb254, 4), (const, 0xc6, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x7f1de8 | 224 |
| expr_449 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0xc6, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7f1d4c | (register, 0x4000, 1) = (ram, 0x32d800, 8)() | (register, 0x4000, 1) | (ram, 0x32d800, 8) | inferred |
| 1 | 0x7f1d4c | (ram, 0xe217bc, 1) = indirect((ram, 0xe217bc, 1), (const, 0x3d, 4)) | (ram, 0xe217bc, 1) | (ram, 0xe217bc, 1), (const, 0x3d, 4) | inferred |
| 2 | 0x7f1d4c | (ram, 0xe217c0, 4) = indirect((ram, 0xe217c0, 4), (const, 0x3d, 4)) | (ram, 0xe217c0, 4) | (ram, 0xe217c0, 4), (const, 0x3d, 4) | inferred |
| 3 | 0x7f1d4c | (stack, 0xfffffffffffffec0, 4) = indirect((stack, 0xfffffffffffffec0, 4), (const, 0x3d, 4)) | (stack, 0xfffffffffffffec0, 4) | (stack, 0xfffffffffffffec0, 4), (const, 0x3d, 4) | inferred |
| 4 | 0x7f1d4c | (stack, 0xfffffffffffffec4, 4) = indirect((stack, 0xfffffffffffffec4, 4), (const, 0x3d, 4)) | (stack, 0xfffffffffffffec4, 4) | (stack, 0xfffffffffffffec4, 4), (const, 0x3d, 4) | inferred |
| 5 | 0x7f1d4c | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0x3d, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0x3d, 4) | inferred |
| 6 | 0x7f1d4c | (stack, 0xfffffffffffffed0, 8) = indirect((stack, 0xfffffffffffffed0, 8), (const, 0x3d, 4)) | (stack, 0xfffffffffffffed0, 8) | (stack, 0xfffffffffffffed0, 8), (const, 0x3d, 4) | inferred |
| 7 | 0x7f1d4c | (stack, 0xfffffffffffffed8, 4) = indirect((stack, 0xfffffffffffffed8, 4), (const, 0x3d, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (const, 0x3d, 4) | inferred |
| 8 | 0x7f1d4c | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x3d, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x3d, 4) | inferred |
| 9 | 0x7f1d4c | (stack, 0xffffffffffffff38, 8) = indirect((stack, 0xffffffffffffff38, 8), (const, 0x3d, 4)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (const, 0x3d, 4) | inferred |
| 10 | 0x7f1d4c | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x3d, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x3d, 4) | inferred |
| 11 | 0x7f1d4c | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x3d, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x3d, 4) | inferred |
| 12 | 0x7f1d4c | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x3d, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x3d, 4) | inferred |
| 13 | 0x7f1d4c | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x3d, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x3d, 4) | inferred |
| 14 | 0x7f1d4c | (ram, 0x98ee1c, 4) = indirect((ram, 0x98ee1c, 4), (const, 0x3d, 4)) | (ram, 0x98ee1c, 4) | (ram, 0x98ee1c, 4), (const, 0x3d, 4) | inferred |
| 15 | 0x7f1d4c | (ram, 0xb062e0, 8) = indirect((ram, 0xb062e0, 8), (const, 0x3d, 4)) | (ram, 0xb062e0, 8) | (ram, 0xb062e0, 8), (const, 0x3d, 4) | inferred |
| 16 | 0x7f1d4c | (ram, 0xb06308, 8) = indirect((ram, 0xb06308, 8), (const, 0x3d, 4)) | (ram, 0xb06308, 8) | (ram, 0xb06308, 8), (const, 0x3d, 4) | inferred |
| 17 | 0x7f1d4c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x3d, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x3d, 4) | inferred |
| 18 | 0x7f1d4c | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x3d, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x3d, 4) | inferred |
| 19 | 0x7f1d4c | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0x3d, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0x3d, 4) | inferred |
| 20 | 0x7f1d4c | (ram, 0xcbb254, 4) = indirect((ram, 0xcbb254, 4), (const, 0x3d, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (const, 0x3d, 4) | inferred |
| 21 | 0x7f1d4c | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x3d, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x3d, 4) | inferred |
| 22 | 0x7f1d4c | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0x3d, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0x3d, 4) | inferred |
| 23 | 0x7f1d4c | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0x3d, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0x3d, 4) | inferred |
| 24 | 0x7f1d4c | (ram, 0xe21728, 4) = indirect((ram, 0xe21728, 4), (const, 0x3d, 4)) | (ram, 0xe21728, 4) | (ram, 0xe21728, 4), (const, 0x3d, 4) | inferred |
| 25 | 0x7f1d4c | (ram, 0xe2172c, 4) = indirect((ram, 0xe2172c, 4), (const, 0x3d, 4)) | (ram, 0xe2172c, 4) | (ram, 0xe2172c, 4), (const, 0x3d, 4) | inferred |
| 26 | 0x7f1d4c | (ram, 0xe21730, 4) = indirect((ram, 0xe21730, 4), (const, 0x3d, 4)) | (ram, 0xe21730, 4) | (ram, 0xe21730, 4), (const, 0x3d, 4) | inferred |
| 27 | 0x7f1d4c | (ram, 0xe21734, 4) = indirect((ram, 0xe21734, 4), (const, 0x3d, 4)) | (ram, 0xe21734, 4) | (ram, 0xe21734, 4), (const, 0x3d, 4) | inferred |
| 28 | 0x7f1d50 | if ((unique, 0x10000212, 1)) goto (ram, 0x7f22d4, 1) |  | (ram, 0x7f22d4, 1), (unique, 0x10000212, 1) | inferred |
| 29 | 0x7f1d50 | (unique, 0x10000212, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000212, 1) | (register, 0x4000, 1) | inferred |
| 30 | 0x7f1d54 | (register, 0x4000, 1) = (ram, 0x31dce0, 8)() | (register, 0x4000, 1) | (ram, 0x31dce0, 8) | inferred |
| 31 | 0x7f1d54 | (ram, 0xe217bc, 1) = indirect((ram, 0xe217bc, 1), (const, 0x44, 4)) | (ram, 0xe217bc, 1) | (ram, 0xe217bc, 1), (const, 0x44, 4) | inferred |
| 32 | 0x7f1d54 | (ram, 0xe217c0, 4) = indirect((ram, 0xe217c0, 4), (const, 0x44, 4)) | (ram, 0xe217c0, 4) | (ram, 0xe217c0, 4), (const, 0x44, 4) | inferred |
| 33 | 0x7f1d54 | (stack, 0xfffffffffffffec0, 4) = indirect((stack, 0xfffffffffffffec0, 4), (const, 0x44, 4)) | (stack, 0xfffffffffffffec0, 4) | (stack, 0xfffffffffffffec0, 4), (const, 0x44, 4) | inferred |
| 34 | 0x7f1d54 | (stack, 0xfffffffffffffec4, 4) = indirect((stack, 0xfffffffffffffec4, 4), (const, 0x44, 4)) | (stack, 0xfffffffffffffec4, 4) | (stack, 0xfffffffffffffec4, 4), (const, 0x44, 4) | inferred |
| 35 | 0x7f1d54 | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0x44, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0x44, 4) | inferred |
| 36 | 0x7f1d54 | (stack, 0xfffffffffffffed0, 8) = indirect((stack, 0xfffffffffffffed0, 8), (const, 0x44, 4)) | (stack, 0xfffffffffffffed0, 8) | (stack, 0xfffffffffffffed0, 8), (const, 0x44, 4) | inferred |
| 37 | 0x7f1d54 | (stack, 0xfffffffffffffed8, 4) = indirect((stack, 0xfffffffffffffed8, 4), (const, 0x44, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (const, 0x44, 4) | inferred |
| 38 | 0x7f1d54 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x44, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x44, 4) | inferred |
| 39 | 0x7f1d54 | (stack, 0xffffffffffffff38, 8) = indirect((stack, 0xffffffffffffff38, 8), (const, 0x44, 4)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (const, 0x44, 4) | inferred |
| 40 | 0x7f1d54 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x44, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x44, 4) | inferred |
| 41 | 0x7f1d54 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x44, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x44, 4) | inferred |
| 42 | 0x7f1d54 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x44, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x44, 4) | inferred |
| 43 | 0x7f1d54 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x44, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x44, 4) | inferred |
| 44 | 0x7f1d54 | (ram, 0x98ee1c, 4) = indirect((ram, 0x98ee1c, 4), (const, 0x44, 4)) | (ram, 0x98ee1c, 4) | (ram, 0x98ee1c, 4), (const, 0x44, 4) | inferred |
| 45 | 0x7f1d54 | (ram, 0xb062e0, 8) = indirect((ram, 0xb062e0, 8), (const, 0x44, 4)) | (ram, 0xb062e0, 8) | (ram, 0xb062e0, 8), (const, 0x44, 4) | inferred |
| 46 | 0x7f1d54 | (ram, 0xb06308, 8) = indirect((ram, 0xb06308, 8), (const, 0x44, 4)) | (ram, 0xb06308, 8) | (ram, 0xb06308, 8), (const, 0x44, 4) | inferred |
| 47 | 0x7f1d54 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x44, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x44, 4) | inferred |
| 48 | 0x7f1d54 | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x44, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x44, 4) | inferred |
| 49 | 0x7f1d54 | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0x44, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0x44, 4) | inferred |
| 50 | 0x7f1d54 | (ram, 0xcbb254, 4) = indirect((ram, 0xcbb254, 4), (const, 0x44, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (const, 0x44, 4) | inferred |
| 51 | 0x7f1d54 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x44, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x44, 4) | inferred |
| 52 | 0x7f1d54 | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0x44, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0x44, 4) | inferred |
| 53 | 0x7f1d54 | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0x44, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0x44, 4) | inferred |
| 54 | 0x7f1d54 | (ram, 0xe21728, 4) = indirect((ram, 0xe21728, 4), (const, 0x44, 4)) | (ram, 0xe21728, 4) | (ram, 0xe21728, 4), (const, 0x44, 4) | inferred |
| 55 | 0x7f1d54 | (ram, 0xe2172c, 4) = indirect((ram, 0xe2172c, 4), (const, 0x44, 4)) | (ram, 0xe2172c, 4) | (ram, 0xe2172c, 4), (const, 0x44, 4) | inferred |
| 56 | 0x7f1d54 | (ram, 0xe21730, 4) = indirect((ram, 0xe21730, 4), (const, 0x44, 4)) | (ram, 0xe21730, 4) | (ram, 0xe21730, 4), (const, 0x44, 4) | inferred |
| 57 | 0x7f1d54 | (ram, 0xe21734, 4) = indirect((ram, 0xe21734, 4), (const, 0x44, 4)) | (ram, 0xe21734, 4) | (ram, 0xe21734, 4), (const, 0x44, 4) | inferred |
| 58 | 0x7f1d58 | if ((unique, 0x10000213, 1)) goto (ram, 0x7f22d4, 1) |  | (ram, 0x7f22d4, 1), (unique, 0x10000213, 1) | inferred |
| 59 | 0x7f1d58 | (unique, 0x10000213, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000213, 1) | (register, 0x4000, 1) | inferred |
| 60 | 0x7f1d6c | if ((unique, 0x10000208, 1)) goto (ram, 0x7f22d4, 1) |  | (ram, 0x7f22d4, 1), (unique, 0x10000208, 1) | inferred |
| 61 | 0x7f1d6c | (unique, 0x10000208, 1) = float_lessequal((ram, 0xe21714, 4), (const, 0x0, 4)) | (unique, 0x10000208, 1) | (ram, 0xe21714, 4), (const, 0x0, 4) | inferred |
| 62 | 0x7f1d7c | (unique, 0x31300, 1) = int_equal((ram, 0xcc2418, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (ram, 0xcc2418, 4), (const, 0x0, 4) | inferred |
| 63 | 0x7f1d7c | if ((unique, 0x31300, 1)) goto (ram, 0x7f22d4, 1) |  | (ram, 0x7f22d4, 1), (unique, 0x31300, 1) | inferred |
| 64 | 0x7f1d84 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 65 | 0x7f1d84 | (ram, 0xe217bc, 1) = indirect((ram, 0xe217bc, 1), (const, 0x6e, 4)) | (ram, 0xe217bc, 1) | (ram, 0xe217bc, 1), (const, 0x6e, 4) | inferred |
| 66 | 0x7f1d84 | (ram, 0xe217c0, 4) = indirect((ram, 0xe217c0, 4), (const, 0x6e, 4)) | (ram, 0xe217c0, 4) | (ram, 0xe217c0, 4), (const, 0x6e, 4) | inferred |
| 67 | 0x7f1d84 | (stack, 0xfffffffffffffec0, 4) = indirect((stack, 0xfffffffffffffec0, 4), (const, 0x6e, 4)) | (stack, 0xfffffffffffffec0, 4) | (stack, 0xfffffffffffffec0, 4), (const, 0x6e, 4) | inferred |
| 68 | 0x7f1d84 | (stack, 0xfffffffffffffec4, 4) = indirect((stack, 0xfffffffffffffec4, 4), (const, 0x6e, 4)) | (stack, 0xfffffffffffffec4, 4) | (stack, 0xfffffffffffffec4, 4), (const, 0x6e, 4) | inferred |
| 69 | 0x7f1d84 | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0x6e, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0x6e, 4) | inferred |
| 70 | 0x7f1d84 | (stack, 0xfffffffffffffed0, 8) = indirect((stack, 0xfffffffffffffed0, 8), (const, 0x6e, 4)) | (stack, 0xfffffffffffffed0, 8) | (stack, 0xfffffffffffffed0, 8), (const, 0x6e, 4) | inferred |
| 71 | 0x7f1d84 | (stack, 0xfffffffffffffed8, 4) = indirect((stack, 0xfffffffffffffed8, 4), (const, 0x6e, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (const, 0x6e, 4) | inferred |
| 72 | 0x7f1d84 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x6e, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x6e, 4) | inferred |
| 73 | 0x7f1d84 | (stack, 0xffffffffffffff38, 8) = indirect((stack, 0xffffffffffffff38, 8), (const, 0x6e, 4)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (const, 0x6e, 4) | inferred |
| 74 | 0x7f1d84 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x6e, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x6e, 4) | inferred |
| 75 | 0x7f1d84 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x6e, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x6e, 4) | inferred |
| 76 | 0x7f1d84 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x6e, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x6e, 4) | inferred |
| 77 | 0x7f1d84 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x6e, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x6e, 4) | inferred |
| 78 | 0x7f1d84 | (ram, 0x98ee1c, 4) = indirect((ram, 0x98ee1c, 4), (const, 0x6e, 4)) | (ram, 0x98ee1c, 4) | (ram, 0x98ee1c, 4), (const, 0x6e, 4) | inferred |
| 79 | 0x7f1d84 | (ram, 0xb062e0, 8) = indirect((ram, 0xb062e0, 8), (const, 0x6e, 4)) | (ram, 0xb062e0, 8) | (ram, 0xb062e0, 8), (const, 0x6e, 4) | inferred |
| 80 | 0x7f1d84 | (ram, 0xb06308, 8) = indirect((ram, 0xb06308, 8), (const, 0x6e, 4)) | (ram, 0xb06308, 8) | (ram, 0xb06308, 8), (const, 0x6e, 4) | inferred |
| 81 | 0x7f1d84 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x6e, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x6e, 4) | inferred |
| 82 | 0x7f1d84 | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x6e, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x6e, 4) | inferred |
| 83 | 0x7f1d84 | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0x6e, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0x6e, 4) | inferred |
| 84 | 0x7f1d84 | (ram, 0xcbb254, 4) = indirect((ram, 0xcbb254, 4), (const, 0x6e, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (const, 0x6e, 4) | inferred |
| 85 | 0x7f1d84 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x6e, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x6e, 4) | inferred |
| 86 | 0x7f1d84 | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0x6e, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0x6e, 4) | inferred |
| 87 | 0x7f1d84 | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0x6e, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0x6e, 4) | inferred |
| 88 | 0x7f1d84 | (ram, 0xe21728, 4) = indirect((ram, 0xe21728, 4), (const, 0x6e, 4)) | (ram, 0xe21728, 4) | (ram, 0xe21728, 4), (const, 0x6e, 4) | inferred |
| 89 | 0x7f1d84 | (ram, 0xe2172c, 4) = indirect((ram, 0xe2172c, 4), (const, 0x6e, 4)) | (ram, 0xe2172c, 4) | (ram, 0xe2172c, 4), (const, 0x6e, 4) | inferred |
| 90 | 0x7f1d84 | (ram, 0xe21730, 4) = indirect((ram, 0xe21730, 4), (const, 0x6e, 4)) | (ram, 0xe21730, 4) | (ram, 0xe21730, 4), (const, 0x6e, 4) | inferred |
| 91 | 0x7f1d84 | (ram, 0xe21734, 4) = indirect((ram, 0xe21734, 4), (const, 0x6e, 4)) | (ram, 0xe21734, 4) | (ram, 0xe21734, 4), (const, 0x6e, 4) | inferred |
| 92 | 0x7f1d88 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 93 | 0x7f1d88 | if ((unique, 0x31600, 1)) goto (ram, 0x7f1d9c, 1) |  | (ram, 0x7f1d9c, 1), (unique, 0x31600, 1) | inferred |
| 94 | 0x7f1d90 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 95 | 0x7f1d90 | (ram, 0xe217bc, 1) = indirect((ram, 0xe217bc, 1), (const, 0x73, 4)) | (ram, 0xe217bc, 1) | (ram, 0xe217bc, 1), (const, 0x73, 4) | inferred |
| 96 | 0x7f1d90 | (ram, 0xe217c0, 4) = indirect((ram, 0xe217c0, 4), (const, 0x73, 4)) | (ram, 0xe217c0, 4) | (ram, 0xe217c0, 4), (const, 0x73, 4) | inferred |
| 97 | 0x7f1d90 | (stack, 0xfffffffffffffec0, 4) = indirect((stack, 0xfffffffffffffec0, 4), (const, 0x73, 4)) | (stack, 0xfffffffffffffec0, 4) | (stack, 0xfffffffffffffec0, 4), (const, 0x73, 4) | inferred |
| 98 | 0x7f1d90 | (stack, 0xfffffffffffffec4, 4) = indirect((stack, 0xfffffffffffffec4, 4), (const, 0x73, 4)) | (stack, 0xfffffffffffffec4, 4) | (stack, 0xfffffffffffffec4, 4), (const, 0x73, 4) | inferred |
| 99 | 0x7f1d90 | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0x73, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0x73, 4) | inferred |
| 100 | 0x7f1d90 | (stack, 0xfffffffffffffed0, 8) = indirect((stack, 0xfffffffffffffed0, 8), (const, 0x73, 4)) | (stack, 0xfffffffffffffed0, 8) | (stack, 0xfffffffffffffed0, 8), (const, 0x73, 4) | inferred |
| 101 | 0x7f1d90 | (stack, 0xfffffffffffffed8, 4) = indirect((stack, 0xfffffffffffffed8, 4), (const, 0x73, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (const, 0x73, 4) | inferred |
| 102 | 0x7f1d90 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x73, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x73, 4) | inferred |
| 103 | 0x7f1d90 | (stack, 0xffffffffffffff38, 8) = indirect((stack, 0xffffffffffffff38, 8), (const, 0x73, 4)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (const, 0x73, 4) | inferred |
| 104 | 0x7f1d90 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x73, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x73, 4) | inferred |
| 105 | 0x7f1d90 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x73, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x73, 4) | inferred |
| 106 | 0x7f1d90 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x73, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x73, 4) | inferred |
| 107 | 0x7f1d90 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x73, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x73, 4) | inferred |
| 108 | 0x7f1d90 | (ram, 0x98ee1c, 4) = indirect((ram, 0x98ee1c, 4), (const, 0x73, 4)) | (ram, 0x98ee1c, 4) | (ram, 0x98ee1c, 4), (const, 0x73, 4) | inferred |
| 109 | 0x7f1d90 | (ram, 0xb062e0, 8) = indirect((ram, 0xb062e0, 8), (const, 0x73, 4)) | (ram, 0xb062e0, 8) | (ram, 0xb062e0, 8), (const, 0x73, 4) | inferred |
| 110 | 0x7f1d90 | (ram, 0xb06308, 8) = indirect((ram, 0xb06308, 8), (const, 0x73, 4)) | (ram, 0xb06308, 8) | (ram, 0xb06308, 8), (const, 0x73, 4) | inferred |
| 111 | 0x7f1d90 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x73, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x73, 4) | inferred |
| 112 | 0x7f1d90 | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x73, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x73, 4) | inferred |
| 113 | 0x7f1d90 | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0x73, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0x73, 4) | inferred |
| 114 | 0x7f1d90 | (ram, 0xcbb254, 4) = indirect((ram, 0xcbb254, 4), (const, 0x73, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (const, 0x73, 4) | inferred |
| 115 | 0x7f1d90 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x73, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x73, 4) | inferred |
| 116 | 0x7f1d90 | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0x73, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0x73, 4) | inferred |
| 117 | 0x7f1d90 | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0x73, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0x73, 4) | inferred |
| 118 | 0x7f1d90 | (ram, 0xe21728, 4) = indirect((ram, 0xe21728, 4), (const, 0x73, 4)) | (ram, 0xe21728, 4) | (ram, 0xe21728, 4), (const, 0x73, 4) | inferred |
| 119 | 0x7f1d90 | (ram, 0xe2172c, 4) = indirect((ram, 0xe2172c, 4), (const, 0x73, 4)) | (ram, 0xe2172c, 4) | (ram, 0xe2172c, 4), (const, 0x73, 4) | inferred |
| 120 | 0x7f1d90 | (ram, 0xe21730, 4) = indirect((ram, 0xe21730, 4), (const, 0x73, 4)) | (ram, 0xe21730, 4) | (ram, 0xe21730, 4), (const, 0x73, 4) | inferred |
| 121 | 0x7f1d90 | (ram, 0xe21734, 4) = indirect((ram, 0xe21734, 4), (const, 0x73, 4)) | (ram, 0xe21734, 4) | (ram, 0xe21734, 4), (const, 0x73, 4) | inferred |
| 122 | 0x7f1d94 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 123 | 0x7f1d94 | (unique, 0x10000279, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000279, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 124 | 0x7f1d94 | (unique, 0x10000351, 8) = ptrsub((unique, 0x10000279, 8), (const, 0x0, 8)) | (unique, 0x10000351, 8) | (unique, 0x10000279, 8), (const, 0x0, 8) | inferred |
| 125 | 0x7f1d94 | (unique, 0x100003cb, 8) = ptrsub((unique, 0x10000351, 8), (const, 0x0, 8)) | (unique, 0x100003cb, 8) | (unique, 0x10000351, 8), (const, 0x0, 8) | inferred |
| 126 | 0x7f1d94 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003cb, 8), (const, 0x4b, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003cb, 8), (const, 0x4b, 8) | inferred |
| 127 | 0x7f1d98 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 128 | 0x7f1d98 | if ((unique, 0x31300, 1)) goto (ram, 0x7f22d4, 1) |  | (ram, 0x7f22d4, 1), (unique, 0x31300, 1) | inferred |
| 129 | 0x7f1d9c | (ram, 0xe217bc, 1) = phi((ram, 0xe217bc, 1), (ram, 0xe217bc, 1)) | (ram, 0xe217bc, 1) | (ram, 0xe217bc, 1), (ram, 0xe217bc, 1) | inferred |
| 130 | 0x7f1d9c | (ram, 0xe217c0, 4) = phi((ram, 0xe217c0, 4), (ram, 0xe217c0, 4)) | (ram, 0xe217c0, 4) | (ram, 0xe217c0, 4), (ram, 0xe217c0, 4) | inferred |
| 131 | 0x7f1d9c | (stack, 0xfffffffffffffec0, 4) = phi((stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)) | (stack, 0xfffffffffffffec0, 4) | (stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4) | inferred |
| 132 | 0x7f1d9c | (stack, 0xfffffffffffffec4, 4) = phi((stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4)) | (stack, 0xfffffffffffffec4, 4) | (stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4) | inferred |
| 133 | 0x7f1d9c | (stack, 0xfffffffffffffec8, 4) = phi((stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4) | inferred |
| 134 | 0x7f1d9c | (stack, 0xfffffffffffffed0, 8) = phi((stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8)) | (stack, 0xfffffffffffffed0, 8) | (stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8) | inferred |
| 135 | 0x7f1d9c | (stack, 0xfffffffffffffed8, 4) = phi((stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4) | inferred |
| 136 | 0x7f1d9c | (stack, 0xffffffffffffff10, 4) = phi((stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4) | inferred |
| 137 | 0x7f1d9c | (stack, 0xffffffffffffff38, 8) = phi((stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8) | inferred |
| 138 | 0x7f1d9c | (stack, 0xffffffffffffff40, 4) = phi((stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4) | inferred |
| 139 | 0x7f1d9c | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 140 | 0x7f1d9c | (stack, 0xffffffffffffff4c, 4) = phi((stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4) | inferred |
| 141 | 0x7f1d9c | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 142 | 0x7f1d9c | (ram, 0x98ee1c, 4) = phi((ram, 0x98ee1c, 4), (ram, 0x98ee1c, 4)) | (ram, 0x98ee1c, 4) | (ram, 0x98ee1c, 4), (ram, 0x98ee1c, 4) | inferred |
| 143 | 0x7f1d9c | (ram, 0xb062e0, 8) = phi((ram, 0xb062e0, 8), (ram, 0xb062e0, 8)) | (ram, 0xb062e0, 8) | (ram, 0xb062e0, 8), (ram, 0xb062e0, 8) | inferred |
| 144 | 0x7f1d9c | (ram, 0xb06308, 8) = phi((ram, 0xb06308, 8), (ram, 0xb06308, 8)) | (ram, 0xb06308, 8) | (ram, 0xb06308, 8), (ram, 0xb06308, 8) | inferred |
| 145 | 0x7f1d9c | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 146 | 0x7f1d9c | (ram, 0xcbaa24, 4) = phi((ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4) | inferred |
| 147 | 0x7f1d9c | (ram, 0xcbb250, 4) = phi((ram, 0xcbb250, 4), (ram, 0xcbb250, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (ram, 0xcbb250, 4) | inferred |
| 148 | 0x7f1d9c | (ram, 0xcbb254, 4) = phi((ram, 0xcbb254, 4), (ram, 0xcbb254, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (ram, 0xcbb254, 4) | inferred |
| 149 | 0x7f1d9c | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 150 | 0x7f1d9c | (ram, 0xe21714, 4) = phi((ram, 0xe21714, 4), (ram, 0xe21714, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (ram, 0xe21714, 4) | inferred |
| 151 | 0x7f1d9c | (ram, 0xe21720, 4) = phi((ram, 0xe21720, 4), (ram, 0xe21720, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (ram, 0xe21720, 4) | inferred |
| 152 | 0x7f1d9c | (ram, 0xe21728, 4) = phi((ram, 0xe21728, 4), (ram, 0xe21728, 4)) | (ram, 0xe21728, 4) | (ram, 0xe21728, 4), (ram, 0xe21728, 4) | inferred |
| 153 | 0x7f1d9c | (ram, 0xe2172c, 4) = phi((ram, 0xe2172c, 4), (ram, 0xe2172c, 4)) | (ram, 0xe2172c, 4) | (ram, 0xe2172c, 4), (ram, 0xe2172c, 4) | inferred |
| 154 | 0x7f1d9c | (ram, 0xe21730, 4) = phi((ram, 0xe21730, 4), (ram, 0xe21730, 4)) | (ram, 0xe21730, 4) | (ram, 0xe21730, 4), (ram, 0xe21730, 4) | inferred |
| 155 | 0x7f1d9c | (ram, 0xe21734, 4) = phi((ram, 0xe21734, 4), (ram, 0xe21734, 4)) | (ram, 0xe21734, 4) | (ram, 0xe21734, 4), (ram, 0xe21734, 4) | inferred |
| 156 | 0x7f1db0 | (unique, 0x10000261, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000261, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 157 | 0x7f1db0 | (unique, 0x10000289, 8) = ptrsub((unique, 0x10000261, 8), (const, 0x0, 8)) | (unique, 0x10000289, 8) | (unique, 0x10000261, 8), (const, 0x0, 8) | inferred |
| 158 | 0x7f1db0 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000289, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000289, 8), (const, 0x8, 8) | inferred |
| 159 | 0x7f1db4 | (unique, 0x23700, 8) = ptrsub((ram, 0xcba8e8, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (ram, 0xcba8e8, 8), (const, 0x30, 8) | inferred |
| 160 | 0x7f1db8 | (register, 0x108, 1) = int_notequal((ram, 0xcba8e8, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (ram, 0xcba8e8, 8), (const, 0x0, 8) | inferred |
| 161 | 0x7f1dbc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 162 | 0x7f1dbc | (unique, 0x3b500, 8) = phi((unique, 0x1000048b, 8), (unique, 0x10000493, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000048b, 8), (unique, 0x10000493, 8) | inferred |
| 163 | 0x7f1dbc | (unique, 0x1000048b, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000048b, 8) | (unique, 0x23700, 8) | inferred |
| 164 | 0x7f1dbc | (unique, 0x10000493, 8) = copy((unique, 0x100004bf, 8)) | (unique, 0x10000493, 8) | (unique, 0x100004bf, 8) | inferred |
| 165 | 0x7f1dbc | (unique, 0x100004bf, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100004bf, 8) | (unique, 0x23700, 8) | inferred |
| 166 | 0x7f1dc0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 167 | 0x7f1dc0 | (unique, 0x10000369, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000369, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 168 | 0x7f1dc0 | (unique, 0x100003db, 8) = ptrsub((unique, 0x10000369, 8), (const, 0x0, 8)) | (unique, 0x100003db, 8) | (unique, 0x10000369, 8), (const, 0x0, 8) | inferred |
| 169 | 0x7f1dc0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003db, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003db, 8), (const, 0x8, 8) | inferred |
| 170 | 0x7f1dc8 | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (const, 0x44610000, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (const, 0x44610000, 4) | inferred |
| 171 | 0x7f1dc8 | if ((unique, 0x2800, 1)) goto (ram, 0x7f22d4, 1) |  | (ram, 0x7f22d4, 1), (unique, 0x2800, 1) | inferred |
| 172 | 0x7f1dd8 | (register, 0x4000, 1) = (ram, 0x321210, 8)((unique, 0x10000259, 8)) | (register, 0x4000, 1) | (ram, 0x321210, 8), (unique, 0x10000259, 8) | inferred |
| 173 | 0x7f1dd8 | (ram, 0xe217bc, 1) = indirect((ram, 0xe217bc, 1), (const, 0xbc, 4)) | (ram, 0xe217bc, 1) | (ram, 0xe217bc, 1), (const, 0xbc, 4) | inferred |
| 174 | 0x7f1dd8 | (ram, 0xe217c0, 4) = indirect((ram, 0xe217c0, 4), (const, 0xbc, 4)) | (ram, 0xe217c0, 4) | (ram, 0xe217c0, 4), (const, 0xbc, 4) | inferred |
| 175 | 0x7f1dd8 | (stack, 0xfffffffffffffec0, 4) = indirect((stack, 0xfffffffffffffec0, 4), (const, 0xbc, 4)) | (stack, 0xfffffffffffffec0, 4) | (stack, 0xfffffffffffffec0, 4), (const, 0xbc, 4) | inferred |
| 176 | 0x7f1dd8 | (stack, 0xfffffffffffffec4, 4) = indirect((stack, 0xfffffffffffffec4, 4), (const, 0xbc, 4)) | (stack, 0xfffffffffffffec4, 4) | (stack, 0xfffffffffffffec4, 4), (const, 0xbc, 4) | inferred |
| 177 | 0x7f1dd8 | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0xbc, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0xbc, 4) | inferred |
| 178 | 0x7f1dd8 | (stack, 0xfffffffffffffed0, 8) = indirect((stack, 0xfffffffffffffed0, 8), (const, 0xbc, 4)) | (stack, 0xfffffffffffffed0, 8) | (stack, 0xfffffffffffffed0, 8), (const, 0xbc, 4) | inferred |
| 179 | 0x7f1dd8 | (stack, 0xfffffffffffffed8, 4) = indirect((stack, 0xfffffffffffffed8, 4), (const, 0xbc, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (const, 0xbc, 4) | inferred |
| 180 | 0x7f1dd8 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0xbc, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0xbc, 4) | inferred |
| 181 | 0x7f1dd8 | (stack, 0xffffffffffffff38, 8) = indirect((stack, 0xffffffffffffff38, 8), (const, 0xbc, 4)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (const, 0xbc, 4) | inferred |
| 182 | 0x7f1dd8 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0xbc, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0xbc, 4) | inferred |
| 183 | 0x7f1dd8 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0xbc, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0xbc, 4) | inferred |
| 184 | 0x7f1dd8 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0xbc, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0xbc, 4) | inferred |
| 185 | 0x7f1dd8 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0xbc, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0xbc, 4) | inferred |
| 186 | 0x7f1dd8 | (ram, 0x98ee1c, 4) = indirect((ram, 0x98ee1c, 4), (const, 0xbc, 4)) | (ram, 0x98ee1c, 4) | (ram, 0x98ee1c, 4), (const, 0xbc, 4) | inferred |
| 187 | 0x7f1dd8 | (ram, 0xb062e0, 8) = indirect((ram, 0xb062e0, 8), (const, 0xbc, 4)) | (ram, 0xb062e0, 8) | (ram, 0xb062e0, 8), (const, 0xbc, 4) | inferred |
| 188 | 0x7f1dd8 | (ram, 0xb06308, 8) = indirect((ram, 0xb06308, 8), (const, 0xbc, 4)) | (ram, 0xb06308, 8) | (ram, 0xb06308, 8), (const, 0xbc, 4) | inferred |
| 189 | 0x7f1dd8 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xbc, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xbc, 4) | inferred |
| 190 | 0x7f1dd8 | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0xbc, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0xbc, 4) | inferred |
| 191 | 0x7f1dd8 | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0xbc, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0xbc, 4) | inferred |
| 192 | 0x7f1dd8 | (ram, 0xcbb254, 4) = indirect((ram, 0xcbb254, 4), (const, 0xbc, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (const, 0xbc, 4) | inferred |
| 193 | 0x7f1dd8 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0xbc, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0xbc, 4) | inferred |
| 194 | 0x7f1dd8 | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0xbc, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0xbc, 4) | inferred |
| 195 | 0x7f1dd8 | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0xbc, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0xbc, 4) | inferred |
| 196 | 0x7f1dd8 | (ram, 0xe21728, 4) = indirect((ram, 0xe21728, 4), (const, 0xbc, 4)) | (ram, 0xe21728, 4) | (ram, 0xe21728, 4), (const, 0xbc, 4) | inferred |
| 197 | 0x7f1dd8 | (ram, 0xe2172c, 4) = indirect((ram, 0xe2172c, 4), (const, 0xbc, 4)) | (ram, 0xe2172c, 4) | (ram, 0xe2172c, 4), (const, 0xbc, 4) | inferred |
| 198 | 0x7f1dd8 | (ram, 0xe21730, 4) = indirect((ram, 0xe21730, 4), (const, 0xbc, 4)) | (ram, 0xe21730, 4) | (ram, 0xe21730, 4), (const, 0xbc, 4) | inferred |
| 199 | 0x7f1dd8 | (ram, 0xe21734, 4) = indirect((ram, 0xe21734, 4), (const, 0xbc, 4)) | (ram, 0xe21734, 4) | (ram, 0xe21734, 4), (const, 0xbc, 4) | inferred |
| 200 | 0x7f1dd8 | (unique, 0x10000259, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000259, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 201 | 0x7f1ddc | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 202 | 0x7f1ddc | if ((unique, 0x30c00, 1)) goto (ram, 0x7f1dfc, 1) |  | (ram, 0x7f1dfc, 1), (unique, 0x30c00, 1) | inferred |
| 203 | 0x7f1de8 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 204 | 0x7f1de8 | (ram, 0xe217bc, 1) = indirect((ram, 0xe217bc, 1), (const, 0xc6, 4)) | (ram, 0xe217bc, 1) | (ram, 0xe217bc, 1), (const, 0xc6, 4) | inferred |
| 205 | 0x7f1de8 | (ram, 0xe217c0, 4) = indirect((ram, 0xe217c0, 4), (const, 0xc6, 4)) | (ram, 0xe217c0, 4) | (ram, 0xe217c0, 4), (const, 0xc6, 4) | inferred |
| 206 | 0x7f1de8 | (stack, 0xfffffffffffffec0, 4) = indirect((stack, 0xfffffffffffffec0, 4), (const, 0xc6, 4)) | (stack, 0xfffffffffffffec0, 4) | (stack, 0xfffffffffffffec0, 4), (const, 0xc6, 4) | inferred |
| 207 | 0x7f1de8 | (stack, 0xfffffffffffffec4, 4) = indirect((stack, 0xfffffffffffffec4, 4), (const, 0xc6, 4)) | (stack, 0xfffffffffffffec4, 4) | (stack, 0xfffffffffffffec4, 4), (const, 0xc6, 4) | inferred |
| 208 | 0x7f1de8 | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0xc6, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0xc6, 4) | inferred |
| 209 | 0x7f1de8 | (stack, 0xfffffffffffffed0, 8) = indirect((stack, 0xfffffffffffffed0, 8), (const, 0xc6, 4)) | (stack, 0xfffffffffffffed0, 8) | (stack, 0xfffffffffffffed0, 8), (const, 0xc6, 4) | inferred |
| 210 | 0x7f1de8 | (stack, 0xfffffffffffffed8, 4) = indirect((stack, 0xfffffffffffffed8, 4), (const, 0xc6, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (const, 0xc6, 4) | inferred |
| 211 | 0x7f1de8 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0xc6, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0xc6, 4) | inferred |
| 212 | 0x7f1de8 | (stack, 0xffffffffffffff38, 8) = indirect((stack, 0xffffffffffffff38, 8), (const, 0xc6, 4)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (const, 0xc6, 4) | inferred |
| 213 | 0x7f1de8 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0xc6, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0xc6, 4) | inferred |
| 214 | 0x7f1de8 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0xc6, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0xc6, 4) | inferred |
| 215 | 0x7f1de8 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0xc6, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0xc6, 4) | inferred |
| 216 | 0x7f1de8 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0xc6, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0xc6, 4) | inferred |
| 217 | 0x7f1de8 | (ram, 0x98ee1c, 4) = indirect((ram, 0x98ee1c, 4), (const, 0xc6, 4)) | (ram, 0x98ee1c, 4) | (ram, 0x98ee1c, 4), (const, 0xc6, 4) | inferred |
| 218 | 0x7f1de8 | (ram, 0xb062e0, 8) = indirect((ram, 0xb062e0, 8), (const, 0xc6, 4)) | (ram, 0xb062e0, 8) | (ram, 0xb062e0, 8), (const, 0xc6, 4) | inferred |
| 219 | 0x7f1de8 | (ram, 0xb06308, 8) = indirect((ram, 0xb06308, 8), (const, 0xc6, 4)) | (ram, 0xb06308, 8) | (ram, 0xb06308, 8), (const, 0xc6, 4) | inferred |
| 220 | 0x7f1de8 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xc6, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xc6, 4) | inferred |
| 221 | 0x7f1de8 | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0xc6, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0xc6, 4) | inferred |
| 222 | 0x7f1de8 | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0xc6, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0xc6, 4) | inferred |
| 223 | 0x7f1de8 | (ram, 0xcbb254, 4) = indirect((ram, 0xcbb254, 4), (const, 0xc6, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (const, 0xc6, 4) | inferred |
| 224 | 0x7f1de8 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0xc6, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0xc6, 4) | inferred |
| 225 | 0x7f1de8 | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0xc6, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0xc6, 4) | inferred |
| 226 | 0x7f1de8 | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0xc6, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0xc6, 4) | inferred |
| 227 | 0x7f1de8 | (ram, 0xe21728, 4) = indirect((ram, 0xe21728, 4), (const, 0xc6, 4)) | (ram, 0xe21728, 4) | (ram, 0xe21728, 4), (const, 0xc6, 4) | inferred |
| 228 | 0x7f1de8 | (ram, 0xe2172c, 4) = indirect((ram, 0xe2172c, 4), (const, 0xc6, 4)) | (ram, 0xe2172c, 4) | (ram, 0xe2172c, 4), (const, 0xc6, 4) | inferred |
| 229 | 0x7f1de8 | (ram, 0xe21730, 4) = indirect((ram, 0xe21730, 4), (const, 0xc6, 4)) | (ram, 0xe21730, 4) | (ram, 0xe21730, 4), (const, 0xc6, 4) | inferred |
| 230 | 0x7f1de8 | (ram, 0xe21734, 4) = indirect((ram, 0xe21734, 4), (const, 0xc6, 4)) | (ram, 0xe21734, 4) | (ram, 0xe21734, 4), (const, 0xc6, 4) | inferred |
| 231 | 0x7f1dec | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 232 | 0x7f1dec | if ((unique, 0x31600, 1)) goto (ram, 0x7f1dfc, 1) |  | (ram, 0x7f1dfc, 1), (unique, 0x31600, 1) | inferred |
| 233 | 0x7f1df0 | (register, 0x4000, 1) = (ram, 0x3215d0, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x3215d0, 8), (register, 0x4000, 8) | inferred |
| 234 | 0x7f1df0 | (ram, 0xe217bc, 1) = indirect((ram, 0xe217bc, 1), (const, 0xca, 4)) | (ram, 0xe217bc, 1) | (ram, 0xe217bc, 1), (const, 0xca, 4) | inferred |
| 235 | 0x7f1df0 | (ram, 0xe217c0, 4) = indirect((ram, 0xe217c0, 4), (const, 0xca, 4)) | (ram, 0xe217c0, 4) | (ram, 0xe217c0, 4), (const, 0xca, 4) | inferred |
| 236 | 0x7f1df0 | (stack, 0xfffffffffffffec0, 4) = indirect((stack, 0xfffffffffffffec0, 4), (const, 0xca, 4)) | (stack, 0xfffffffffffffec0, 4) | (stack, 0xfffffffffffffec0, 4), (const, 0xca, 4) | inferred |
| 237 | 0x7f1df0 | (stack, 0xfffffffffffffec4, 4) = indirect((stack, 0xfffffffffffffec4, 4), (const, 0xca, 4)) | (stack, 0xfffffffffffffec4, 4) | (stack, 0xfffffffffffffec4, 4), (const, 0xca, 4) | inferred |
| 238 | 0x7f1df0 | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0xca, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0xca, 4) | inferred |
| 239 | 0x7f1df0 | (stack, 0xfffffffffffffed0, 8) = indirect((stack, 0xfffffffffffffed0, 8), (const, 0xca, 4)) | (stack, 0xfffffffffffffed0, 8) | (stack, 0xfffffffffffffed0, 8), (const, 0xca, 4) | inferred |
| 240 | 0x7f1df0 | (stack, 0xfffffffffffffed8, 4) = indirect((stack, 0xfffffffffffffed8, 4), (const, 0xca, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (const, 0xca, 4) | inferred |
| 241 | 0x7f1df0 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0xca, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0xca, 4) | inferred |
| 242 | 0x7f1df0 | (stack, 0xffffffffffffff38, 8) = indirect((stack, 0xffffffffffffff38, 8), (const, 0xca, 4)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (const, 0xca, 4) | inferred |
| 243 | 0x7f1df0 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0xca, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0xca, 4) | inferred |
| 244 | 0x7f1df0 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0xca, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0xca, 4) | inferred |
| 245 | 0x7f1df0 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0xca, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0xca, 4) | inferred |
| 246 | 0x7f1df0 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0xca, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0xca, 4) | inferred |
| 247 | 0x7f1df0 | (ram, 0x98ee1c, 4) = indirect((ram, 0x98ee1c, 4), (const, 0xca, 4)) | (ram, 0x98ee1c, 4) | (ram, 0x98ee1c, 4), (const, 0xca, 4) | inferred |
| 248 | 0x7f1df0 | (ram, 0xb062e0, 8) = indirect((ram, 0xb062e0, 8), (const, 0xca, 4)) | (ram, 0xb062e0, 8) | (ram, 0xb062e0, 8), (const, 0xca, 4) | inferred |
| 249 | 0x7f1df0 | (ram, 0xb06308, 8) = indirect((ram, 0xb06308, 8), (const, 0xca, 4)) | (ram, 0xb06308, 8) | (ram, 0xb06308, 8), (const, 0xca, 4) | inferred |
| 250 | 0x7f1df0 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xca, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xca, 4) | inferred |
| 251 | 0x7f1df0 | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0xca, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0xca, 4) | inferred |
| 252 | 0x7f1df0 | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0xca, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0xca, 4) | inferred |
| 253 | 0x7f1df0 | (ram, 0xcbb254, 4) = indirect((ram, 0xcbb254, 4), (const, 0xca, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (const, 0xca, 4) | inferred |
| 254 | 0x7f1df0 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0xca, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0xca, 4) | inferred |
| 255 | 0x7f1df0 | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0xca, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0xca, 4) | inferred |
| 256 | 0x7f1df0 | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0xca, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0xca, 4) | inferred |
| 257 | 0x7f1df0 | (ram, 0xe21728, 4) = indirect((ram, 0xe21728, 4), (const, 0xca, 4)) | (ram, 0xe21728, 4) | (ram, 0xe21728, 4), (const, 0xca, 4) | inferred |
| 258 | 0x7f1df0 | (ram, 0xe2172c, 4) = indirect((ram, 0xe2172c, 4), (const, 0xca, 4)) | (ram, 0xe2172c, 4) | (ram, 0xe2172c, 4), (const, 0xca, 4) | inferred |
| 259 | 0x7f1df0 | (ram, 0xe21730, 4) = indirect((ram, 0xe21730, 4), (const, 0xca, 4)) | (ram, 0xe21730, 4) | (ram, 0xe21730, 4), (const, 0xca, 4) | inferred |
| 260 | 0x7f1df0 | (ram, 0xe21734, 4) = indirect((ram, 0xe21734, 4), (const, 0xca, 4)) | (ram, 0xe21734, 4) | (ram, 0xe21734, 4), (const, 0xca, 4) | inferred |
| 261 | 0x7f1df8 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 262 | 0x7f1df8 | if ((unique, 0x31300, 1)) goto (ram, 0x7f22d4, 1) |  | (ram, 0x7f22d4, 1), (unique, 0x31300, 1) | inferred |
| 263 | 0x7f1dfc | (ram, 0xe217bc, 1) = phi((ram, 0xe217bc, 1), (ram, 0xe217bc, 1), (ram, 0xe217bc, 1)) | (ram, 0xe217bc, 1) | (ram, 0xe217bc, 1), (ram, 0xe217bc, 1), (ram, 0xe217bc, 1) | inferred |
| 264 | 0x7f1dfc | (ram, 0xe217c0, 4) = phi((ram, 0xe217c0, 4), (ram, 0xe217c0, 4), (ram, 0xe217c0, 4)) | (ram, 0xe217c0, 4) | (ram, 0xe217c0, 4), (ram, 0xe217c0, 4), (ram, 0xe217c0, 4) | inferred |
| 265 | 0x7f1dfc | (stack, 0xfffffffffffffec0, 4) = phi((stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)) | (stack, 0xfffffffffffffec0, 4) | (stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4), (st... | inferred |
| 266 | 0x7f1dfc | (stack, 0xfffffffffffffec4, 4) = phi((stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4)) | (stack, 0xfffffffffffffec4, 4) | (stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4), (st... | inferred |
| 267 | 0x7f1dfc | (stack, 0xfffffffffffffec8, 4) = phi((stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4), (st... | inferred |
| 268 | 0x7f1dfc | (stack, 0xfffffffffffffed0, 8) = phi((stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8)) | (stack, 0xfffffffffffffed0, 8) | (stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8), (st... | inferred |
| 269 | 0x7f1dfc | (stack, 0xfffffffffffffed8, 4) = phi((stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4), (st... | inferred |
| 270 | 0x7f1dfc | (stack, 0xffffffffffffff10, 4) = phi((stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (st... | inferred |
| 271 | 0x7f1dfc | (stack, 0xffffffffffffff38, 8) = phi((stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8), (st... | inferred |
| 272 | 0x7f1dfc | (stack, 0xffffffffffffff40, 4) = phi((stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (st... | inferred |
| 273 | 0x7f1dfc | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (st... | inferred |
| 274 | 0x7f1dfc | (stack, 0xffffffffffffff4c, 4) = phi((stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (st... | inferred |
| 275 | 0x7f1dfc | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (st... | inferred |
| 276 | 0x7f1dfc | (ram, 0x98ee1c, 4) = phi((ram, 0x98ee1c, 4), (ram, 0x98ee1c, 4), (ram, 0x98ee1c, 4)) | (ram, 0x98ee1c, 4) | (ram, 0x98ee1c, 4), (ram, 0x98ee1c, 4), (ram, 0x98ee1c, 4) | inferred |
| 277 | 0x7f1dfc | (ram, 0xb062e0, 8) = phi((ram, 0xb062e0, 8), (ram, 0xb062e0, 8), (ram, 0xb062e0, 8)) | (ram, 0xb062e0, 8) | (ram, 0xb062e0, 8), (ram, 0xb062e0, 8), (ram, 0xb062e0, 8) | inferred |
| 278 | 0x7f1dfc | (ram, 0xb06308, 8) = phi((ram, 0xb06308, 8), (ram, 0xb06308, 8), (ram, 0xb06308, 8)) | (ram, 0xb06308, 8) | (ram, 0xb06308, 8), (ram, 0xb06308, 8), (ram, 0xb06308, 8) | inferred |
| 279 | 0x7f1dfc | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 280 | 0x7f1dfc | (ram, 0xcbaa24, 4) = phi((ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4) | inferred |
| 281 | 0x7f1dfc | (ram, 0xcbb250, 4) = phi((ram, 0xcbb250, 4), (ram, 0xcbb250, 4), (ram, 0xcbb250, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (ram, 0xcbb250, 4), (ram, 0xcbb250, 4) | inferred |
| 282 | 0x7f1dfc | (ram, 0xcbb254, 4) = phi((ram, 0xcbb254, 4), (ram, 0xcbb254, 4), (ram, 0xcbb254, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (ram, 0xcbb254, 4), (ram, 0xcbb254, 4) | inferred |
| 283 | 0x7f1dfc | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 284 | 0x7f1dfc | (ram, 0xe21714, 4) = phi((ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0xe21714, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0xe21714, 4) | inferred |
| 285 | 0x7f1dfc | (ram, 0xe21720, 4) = phi((ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4) | inferred |
| 286 | 0x7f1dfc | (ram, 0xe21728, 4) = phi((ram, 0xe21728, 4), (ram, 0xe21728, 4), (ram, 0xe21728, 4)) | (ram, 0xe21728, 4) | (ram, 0xe21728, 4), (ram, 0xe21728, 4), (ram, 0xe21728, 4) | inferred |
| 287 | 0x7f1dfc | (ram, 0xe2172c, 4) = phi((ram, 0xe2172c, 4), (ram, 0xe2172c, 4), (ram, 0xe2172c, 4)) | (ram, 0xe2172c, 4) | (ram, 0xe2172c, 4), (ram, 0xe2172c, 4), (ram, 0xe2172c, 4) | inferred |
| 288 | 0x7f1dfc | (ram, 0xe21730, 4) = phi((ram, 0xe21730, 4), (ram, 0xe21730, 4), (ram, 0xe21730, 4)) | (ram, 0xe21730, 4) | (ram, 0xe21730, 4), (ram, 0xe21730, 4), (ram, 0xe21730, 4) | inferred |
| 289 | 0x7f1dfc | (ram, 0xe21734, 4) = phi((ram, 0xe21734, 4), (ram, 0xe21734, 4), (ram, 0xe21734, 4)) | (ram, 0xe21734, 4) | (ram, 0xe21734, 4), (ram, 0xe21734, 4), (ram, 0xe21734, 4) | inferred |
| 290 | 0x7f1e0c | (unique, 0x2b00, 1) = float_lessequal((ram, 0xe21720, 4), (const, 0x0, 4)) | (unique, 0x2b00, 1) | (ram, 0xe21720, 4), (const, 0x0, 4) | inferred |
| 291 | 0x7f1e0c | if ((unique, 0x2b00, 1)) goto (ram, 0x7f1e30, 1) |  | (ram, 0x7f1e30, 1), (unique, 0x2b00, 1) | inferred |
| 292 | 0x7f1e24 | (ram, 0x98ee1c, 4) = copy((const, 0x320, 4)) | (ram, 0x98ee1c, 4) | (const, 0x320, 4) | inferred |
| 293 | 0x7f1e28 | (ram, 0xe217bc, 1) = copy((const, 0x1, 1)) | (ram, 0xe217bc, 1) | (const, 0x1, 1) | inferred |
| 294 | 0x7f1e2c | branch((ram, 0x7f1e68, 1)) |  | (ram, 0x7f1e68, 1) | inferred |
| 295 | 0x7f1e2c | (unique, 0x100004af, 4) = copy((ram, 0x98ee1c, 4)) | (unique, 0x100004af, 4) | (ram, 0x98ee1c, 4) | inferred |
| 296 | 0x7f1e38 | (register, 0x108, 1) = int_equal((ram, 0xe217bc, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (ram, 0xe217bc, 1), (const, 0x1, 1) | inferred |
| 297 | 0x7f1e3c | if ((register, 0x108, 1)) goto (ram, 0x7f1e68, 1) |  | (ram, 0x7f1e68, 1), (register, 0x108, 1) | inferred |
| 298 | 0x7f1e3c | (unique, 0x100004b3, 4) = copy((ram, 0x98ee1c, 4)) | (unique, 0x100004b3, 4) | (ram, 0x98ee1c, 4) | inferred |
| 299 | 0x7f1e4c | (unique, 0x7a800, 4) = (ram, 0x98ee1c, 4) + (const, 0xffffffff, 4) | (unique, 0x7a800, 4) | (ram, 0x98ee1c, 4), (const, 0xffffffff, 4) | exact |
| 300 | 0x7f1e50 | (unique, 0x2400, 1) = int_sless((ram, 0x98ee1c, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (ram, 0x98ee1c, 4), (const, 0x1, 4) | inferred |
| 301 | 0x7f1e50 | if ((unique, 0x2400, 1)) goto (ram, 0x7f1e5c, 1) |  | (ram, 0x7f1e5c, 1), (unique, 0x2400, 1) | inferred |
| 302 | 0x7f1e50 | (unique, 0x100004bb, 4) = copy((unique, 0x7a800, 4)) | (unique, 0x100004bb, 4) | (unique, 0x7a800, 4) | inferred |
| 303 | 0x7f1e60 | (ram, 0x98ee1c, 4) = copy((const, 0x320, 4)) | (ram, 0x98ee1c, 4) | (const, 0x320, 4) | inferred |
| 304 | 0x7f1e64 | (ram, 0xe217bc, 1) = copy((const, 0x0, 1)) | (ram, 0xe217bc, 1) | (const, 0x0, 1) | inferred |
| 305 | 0x7f1e64 | (unique, 0x100004b7, 4) = copy((ram, 0x98ee1c, 4)) | (unique, 0x100004b7, 4) | (ram, 0x98ee1c, 4) | inferred |
| 306 | 0x7f1e68 | (ram, 0xe217bc, 1) = phi((ram, 0xe217bc, 1), (ram, 0xe217bc, 1), (ram, 0xe217bc, 1), (ram, 0xe217bc, 1)) | (ram, 0xe217bc, 1) | (ram, 0xe217bc, 1), (ram, 0xe217bc, 1), (ram, 0xe217bc, 1), (ram, 0... | inferred |
| 307 | 0x7f1e68 | (ram, 0x98ee1c, 4) = phi((unique, 0x100004af, 4), (unique, 0x100004b3, 4), (unique, 0x100004b7, 4), (unique, 0x100004bb, 4)) | (ram, 0x98ee1c, 4) | (unique, 0x100004af, 4), (unique, 0x100004b3, 4), (unique, 0x100004... | inferred |
| 308 | 0x7f1e80 | (unique, 0x2b00, 1) = float_less((const, 0x3f8147ae, 4), (ram, 0xe21728, 4)) | (unique, 0x2b00, 1) | (const, 0x3f8147ae, 4), (ram, 0xe21728, 4) | inferred |
| 309 | 0x7f1e80 | if ((unique, 0x2b00, 1)) goto (ram, 0x7f1ea4, 1) |  | (ram, 0x7f1ea4, 1), (unique, 0x2b00, 1) | inferred |
| 310 | 0x7f1e84 | (register, 0x4000, 1) = (ram, 0x32d800, 8)() | (register, 0x4000, 1) | (ram, 0x32d800, 8) | inferred |
| 311 | 0x7f1e84 | (ram, 0xe217bc, 1) = indirect((ram, 0xe217bc, 1), (const, 0x114, 4)) | (ram, 0xe217bc, 1) | (ram, 0xe217bc, 1), (const, 0x114, 4) | inferred |
| 312 | 0x7f1e84 | (ram, 0xe217c0, 4) = indirect((ram, 0xe217c0, 4), (const, 0x114, 4)) | (ram, 0xe217c0, 4) | (ram, 0xe217c0, 4), (const, 0x114, 4) | inferred |
| 313 | 0x7f1e84 | (stack, 0xfffffffffffffec0, 4) = indirect((stack, 0xfffffffffffffec0, 4), (const, 0x114, 4)) | (stack, 0xfffffffffffffec0, 4) | (stack, 0xfffffffffffffec0, 4), (const, 0x114, 4) | inferred |
| 314 | 0x7f1e84 | (stack, 0xfffffffffffffec4, 4) = indirect((stack, 0xfffffffffffffec4, 4), (const, 0x114, 4)) | (stack, 0xfffffffffffffec4, 4) | (stack, 0xfffffffffffffec4, 4), (const, 0x114, 4) | inferred |
| 315 | 0x7f1e84 | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0x114, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0x114, 4) | inferred |
| 316 | 0x7f1e84 | (stack, 0xfffffffffffffed0, 8) = indirect((stack, 0xfffffffffffffed0, 8), (const, 0x114, 4)) | (stack, 0xfffffffffffffed0, 8) | (stack, 0xfffffffffffffed0, 8), (const, 0x114, 4) | inferred |
| 317 | 0x7f1e84 | (stack, 0xfffffffffffffed8, 4) = indirect((stack, 0xfffffffffffffed8, 4), (const, 0x114, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (const, 0x114, 4) | inferred |
| 318 | 0x7f1e84 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x114, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x114, 4) | inferred |
| 319 | 0x7f1e84 | (stack, 0xffffffffffffff38, 8) = indirect((stack, 0xffffffffffffff38, 8), (const, 0x114, 4)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (const, 0x114, 4) | inferred |
| 320 | 0x7f1e84 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x114, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x114, 4) | inferred |
| 321 | 0x7f1e84 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x114, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x114, 4) | inferred |
| 322 | 0x7f1e84 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x114, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x114, 4) | inferred |
| 323 | 0x7f1e84 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x114, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x114, 4) | inferred |
| 324 | 0x7f1e84 | (ram, 0x98ee1c, 4) = indirect((ram, 0x98ee1c, 4), (const, 0x114, 4)) | (ram, 0x98ee1c, 4) | (ram, 0x98ee1c, 4), (const, 0x114, 4) | inferred |
| 325 | 0x7f1e84 | (ram, 0xb062e0, 8) = indirect((ram, 0xb062e0, 8), (const, 0x114, 4)) | (ram, 0xb062e0, 8) | (ram, 0xb062e0, 8), (const, 0x114, 4) | inferred |
| 326 | 0x7f1e84 | (ram, 0xb06308, 8) = indirect((ram, 0xb06308, 8), (const, 0x114, 4)) | (ram, 0xb06308, 8) | (ram, 0xb06308, 8), (const, 0x114, 4) | inferred |
| 327 | 0x7f1e84 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x114, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x114, 4) | inferred |
| 328 | 0x7f1e84 | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x114, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x114, 4) | inferred |
| 329 | 0x7f1e84 | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0x114, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0x114, 4) | inferred |
| 330 | 0x7f1e84 | (ram, 0xcbb254, 4) = indirect((ram, 0xcbb254, 4), (const, 0x114, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (const, 0x114, 4) | inferred |
| 331 | 0x7f1e84 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x114, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x114, 4) | inferred |
| 332 | 0x7f1e84 | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0x114, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0x114, 4) | inferred |
| 333 | 0x7f1e84 | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0x114, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0x114, 4) | inferred |
| 334 | 0x7f1e84 | (ram, 0xe21728, 4) = indirect((ram, 0xe21728, 4), (const, 0x114, 4)) | (ram, 0xe21728, 4) | (ram, 0xe21728, 4), (const, 0x114, 4) | inferred |
| 335 | 0x7f1e84 | (ram, 0xe2172c, 4) = indirect((ram, 0xe2172c, 4), (const, 0x114, 4)) | (ram, 0xe2172c, 4) | (ram, 0xe2172c, 4), (const, 0x114, 4) | inferred |
| 336 | 0x7f1e84 | (ram, 0xe21730, 4) = indirect((ram, 0xe21730, 4), (const, 0x114, 4)) | (ram, 0xe21730, 4) | (ram, 0xe21730, 4), (const, 0x114, 4) | inferred |
| 337 | 0x7f1e84 | (ram, 0xe21734, 4) = indirect((ram, 0xe21734, 4), (const, 0x114, 4)) | (ram, 0xe21734, 4) | (ram, 0xe21734, 4), (const, 0x114, 4) | inferred |
| 338 | 0x7f1e88 | if ((unique, 0x10000224, 1)) goto (ram, 0x7f1ea4, 1) |  | (ram, 0x7f1ea4, 1), (unique, 0x10000224, 1) | inferred |
| 339 | 0x7f1e88 | (unique, 0x10000224, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000224, 1) | (register, 0x4000, 1) | inferred |
| 340 | 0x7f1e8c | (register, 0x4000, 1) = (ram, 0x31dce0, 8)() | (register, 0x4000, 1) | (ram, 0x31dce0, 8) | inferred |
| 341 | 0x7f1e8c | (ram, 0xe217bc, 1) = indirect((ram, 0xe217bc, 1), (const, 0x11b, 4)) | (ram, 0xe217bc, 1) | (ram, 0xe217bc, 1), (const, 0x11b, 4) | inferred |
| 342 | 0x7f1e8c | (ram, 0xe217c0, 4) = indirect((ram, 0xe217c0, 4), (const, 0x11b, 4)) | (ram, 0xe217c0, 4) | (ram, 0xe217c0, 4), (const, 0x11b, 4) | inferred |
| 343 | 0x7f1e8c | (stack, 0xfffffffffffffec0, 4) = indirect((stack, 0xfffffffffffffec0, 4), (const, 0x11b, 4)) | (stack, 0xfffffffffffffec0, 4) | (stack, 0xfffffffffffffec0, 4), (const, 0x11b, 4) | inferred |
| 344 | 0x7f1e8c | (stack, 0xfffffffffffffec4, 4) = indirect((stack, 0xfffffffffffffec4, 4), (const, 0x11b, 4)) | (stack, 0xfffffffffffffec4, 4) | (stack, 0xfffffffffffffec4, 4), (const, 0x11b, 4) | inferred |
| 345 | 0x7f1e8c | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0x11b, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0x11b, 4) | inferred |
| 346 | 0x7f1e8c | (stack, 0xfffffffffffffed0, 8) = indirect((stack, 0xfffffffffffffed0, 8), (const, 0x11b, 4)) | (stack, 0xfffffffffffffed0, 8) | (stack, 0xfffffffffffffed0, 8), (const, 0x11b, 4) | inferred |
| 347 | 0x7f1e8c | (stack, 0xfffffffffffffed8, 4) = indirect((stack, 0xfffffffffffffed8, 4), (const, 0x11b, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (const, 0x11b, 4) | inferred |
| 348 | 0x7f1e8c | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x11b, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x11b, 4) | inferred |
| 349 | 0x7f1e8c | (stack, 0xffffffffffffff38, 8) = indirect((stack, 0xffffffffffffff38, 8), (const, 0x11b, 4)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (const, 0x11b, 4) | inferred |
| 350 | 0x7f1e8c | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x11b, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x11b, 4) | inferred |
| 351 | 0x7f1e8c | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x11b, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x11b, 4) | inferred |
| 352 | 0x7f1e8c | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x11b, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x11b, 4) | inferred |
| 353 | 0x7f1e8c | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x11b, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x11b, 4) | inferred |
| 354 | 0x7f1e8c | (ram, 0x98ee1c, 4) = indirect((ram, 0x98ee1c, 4), (const, 0x11b, 4)) | (ram, 0x98ee1c, 4) | (ram, 0x98ee1c, 4), (const, 0x11b, 4) | inferred |
| 355 | 0x7f1e8c | (ram, 0xb062e0, 8) = indirect((ram, 0xb062e0, 8), (const, 0x11b, 4)) | (ram, 0xb062e0, 8) | (ram, 0xb062e0, 8), (const, 0x11b, 4) | inferred |
| 356 | 0x7f1e8c | (ram, 0xb06308, 8) = indirect((ram, 0xb06308, 8), (const, 0x11b, 4)) | (ram, 0xb06308, 8) | (ram, 0xb06308, 8), (const, 0x11b, 4) | inferred |
| 357 | 0x7f1e8c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x11b, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x11b, 4) | inferred |
| 358 | 0x7f1e8c | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x11b, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x11b, 4) | inferred |
| 359 | 0x7f1e8c | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0x11b, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0x11b, 4) | inferred |
| 360 | 0x7f1e8c | (ram, 0xcbb254, 4) = indirect((ram, 0xcbb254, 4), (const, 0x11b, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (const, 0x11b, 4) | inferred |
| 361 | 0x7f1e8c | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x11b, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x11b, 4) | inferred |
| 362 | 0x7f1e8c | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0x11b, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0x11b, 4) | inferred |
| 363 | 0x7f1e8c | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0x11b, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0x11b, 4) | inferred |
| 364 | 0x7f1e8c | (ram, 0xe21728, 4) = indirect((ram, 0xe21728, 4), (const, 0x11b, 4)) | (ram, 0xe21728, 4) | (ram, 0xe21728, 4), (const, 0x11b, 4) | inferred |
| 365 | 0x7f1e8c | (ram, 0xe2172c, 4) = indirect((ram, 0xe2172c, 4), (const, 0x11b, 4)) | (ram, 0xe2172c, 4) | (ram, 0xe2172c, 4), (const, 0x11b, 4) | inferred |
| 366 | 0x7f1e8c | (ram, 0xe21730, 4) = indirect((ram, 0xe21730, 4), (const, 0x11b, 4)) | (ram, 0xe21730, 4) | (ram, 0xe21730, 4), (const, 0x11b, 4) | inferred |
| 367 | 0x7f1e8c | (ram, 0xe21734, 4) = indirect((ram, 0xe21734, 4), (const, 0x11b, 4)) | (ram, 0xe21734, 4) | (ram, 0xe21734, 4), (const, 0x11b, 4) | inferred |
| 368 | 0x7f1e98 | if ((unique, 0x10000209, 1)) goto (ram, 0x7f1ea4, 1) |  | (ram, 0x7f1ea4, 1), (unique, 0x10000209, 1) | inferred |
| 369 | 0x7f1e98 | (unique, 0x10000209, 1) = float_lessequal((ram, 0xe21714, 4), (const, 0x0, 4)) | (unique, 0x10000209, 1) | (ram, 0xe21714, 4), (const, 0x0, 4) | inferred |
| 370 | 0x7f1e9c | if ((unique, 0x10000227, 1)) goto (ram, 0x7f1ea4, 1) |  | (ram, 0x7f1ea4, 1), (unique, 0x10000227, 1) | inferred |
| 371 | 0x7f1e9c | (unique, 0x10000227, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000227, 1) | (register, 0x4000, 1) | inferred |
| 372 | 0x7f1ea0 | (ram, 0x7f2668, 8)() |  | (ram, 0x7f2668, 8) | inferred |
| 373 | 0x7f1ea0 | (ram, 0xe217bc, 1) = indirect((ram, 0xe217bc, 1), (const, 0x139, 4)) | (ram, 0xe217bc, 1) | (ram, 0xe217bc, 1), (const, 0x139, 4) | inferred |
| 374 | 0x7f1ea0 | (ram, 0xe217c0, 4) = indirect((ram, 0xe217c0, 4), (const, 0x139, 4)) | (ram, 0xe217c0, 4) | (ram, 0xe217c0, 4), (const, 0x139, 4) | inferred |
| 375 | 0x7f1ea0 | (stack, 0xfffffffffffffec0, 4) = indirect((stack, 0xfffffffffffffec0, 4), (const, 0x139, 4)) | (stack, 0xfffffffffffffec0, 4) | (stack, 0xfffffffffffffec0, 4), (const, 0x139, 4) | inferred |
| 376 | 0x7f1ea0 | (stack, 0xfffffffffffffec4, 4) = indirect((stack, 0xfffffffffffffec4, 4), (const, 0x139, 4)) | (stack, 0xfffffffffffffec4, 4) | (stack, 0xfffffffffffffec4, 4), (const, 0x139, 4) | inferred |
| 377 | 0x7f1ea0 | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0x139, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0x139, 4) | inferred |
| 378 | 0x7f1ea0 | (stack, 0xfffffffffffffed0, 8) = indirect((stack, 0xfffffffffffffed0, 8), (const, 0x139, 4)) | (stack, 0xfffffffffffffed0, 8) | (stack, 0xfffffffffffffed0, 8), (const, 0x139, 4) | inferred |
| 379 | 0x7f1ea0 | (stack, 0xfffffffffffffed8, 4) = indirect((stack, 0xfffffffffffffed8, 4), (const, 0x139, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (const, 0x139, 4) | inferred |
| 380 | 0x7f1ea0 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x139, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x139, 4) | inferred |
| 381 | 0x7f1ea0 | (stack, 0xffffffffffffff38, 8) = indirect((stack, 0xffffffffffffff38, 8), (const, 0x139, 4)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (const, 0x139, 4) | inferred |
| 382 | 0x7f1ea0 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x139, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x139, 4) | inferred |
| 383 | 0x7f1ea0 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x139, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x139, 4) | inferred |
| 384 | 0x7f1ea0 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x139, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x139, 4) | inferred |
| 385 | 0x7f1ea0 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x139, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x139, 4) | inferred |
| 386 | 0x7f1ea0 | (ram, 0x98ee1c, 4) = indirect((ram, 0x98ee1c, 4), (const, 0x139, 4)) | (ram, 0x98ee1c, 4) | (ram, 0x98ee1c, 4), (const, 0x139, 4) | inferred |
| 387 | 0x7f1ea0 | (ram, 0xb062e0, 8) = indirect((ram, 0xb062e0, 8), (const, 0x139, 4)) | (ram, 0xb062e0, 8) | (ram, 0xb062e0, 8), (const, 0x139, 4) | inferred |
| 388 | 0x7f1ea0 | (ram, 0xb06308, 8) = indirect((ram, 0xb06308, 8), (const, 0x139, 4)) | (ram, 0xb06308, 8) | (ram, 0xb06308, 8), (const, 0x139, 4) | inferred |
| 389 | 0x7f1ea0 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x139, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x139, 4) | inferred |
| 390 | 0x7f1ea0 | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x139, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x139, 4) | inferred |
| 391 | 0x7f1ea0 | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0x139, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0x139, 4) | inferred |
| 392 | 0x7f1ea0 | (ram, 0xcbb254, 4) = indirect((ram, 0xcbb254, 4), (const, 0x139, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (const, 0x139, 4) | inferred |
| 393 | 0x7f1ea0 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x139, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x139, 4) | inferred |
| 394 | 0x7f1ea0 | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0x139, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0x139, 4) | inferred |
| 395 | 0x7f1ea0 | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0x139, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0x139, 4) | inferred |
| 396 | 0x7f1ea0 | (ram, 0xe21728, 4) = indirect((ram, 0xe21728, 4), (const, 0x139, 4)) | (ram, 0xe21728, 4) | (ram, 0xe21728, 4), (const, 0x139, 4) | inferred |
| 397 | 0x7f1ea0 | (ram, 0xe2172c, 4) = indirect((ram, 0xe2172c, 4), (const, 0x139, 4)) | (ram, 0xe2172c, 4) | (ram, 0xe2172c, 4), (const, 0x139, 4) | inferred |
| 398 | 0x7f1ea0 | (ram, 0xe21730, 4) = indirect((ram, 0xe21730, 4), (const, 0x139, 4)) | (ram, 0xe21730, 4) | (ram, 0xe21730, 4), (const, 0x139, 4) | inferred |
| 399 | 0x7f1ea0 | (ram, 0xe21734, 4) = indirect((ram, 0xe21734, 4), (const, 0x139, 4)) | (ram, 0xe21734, 4) | (ram, 0xe21734, 4), (const, 0x139, 4) | inferred |
| 400 | 0x7f1ea4 | (ram, 0xe217bc, 1) = phi((ram, 0xe217bc, 1), (ram, 0xe217bc, 1), (ram, 0xe217bc, 1), (ram, 0xe217bc, 1), (ram, 0xe217bc, 1)) | (ram, 0xe217bc, 1) | (ram, 0xe217bc, 1), (ram, 0xe217bc, 1), (ram, 0xe217bc, 1), (ram, 0... | inferred |
| 401 | 0x7f1ea4 | (ram, 0xe217c0, 4) = phi((ram, 0xe217c0, 4), (ram, 0xe217c0, 4), (ram, 0xe217c0, 4), (ram, 0xe217c0, 4), (ram, 0xe217c0, 4)) | (ram, 0xe217c0, 4) | (ram, 0xe217c0, 4), (ram, 0xe217c0, 4), (ram, 0xe217c0, 4), (ram, 0... | inferred |
| 402 | 0x7f1ea4 | (stack, 0xfffffffffffffec0, 4) = phi((stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)) | (stack, 0xfffffffffffffec0, 4) | (stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4), (st... | inferred |
| 403 | 0x7f1ea4 | (stack, 0xfffffffffffffec4, 4) = phi((stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4)) | (stack, 0xfffffffffffffec4, 4) | (stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4), (st... | inferred |
| 404 | 0x7f1ea4 | (stack, 0xfffffffffffffec8, 4) = phi((stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4), (st... | inferred |
| 405 | 0x7f1ea4 | (stack, 0xfffffffffffffed0, 8) = phi((stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8)) | (stack, 0xfffffffffffffed0, 8) | (stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8), (st... | inferred |
| 406 | 0x7f1ea4 | (stack, 0xfffffffffffffed8, 4) = phi((stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4), (st... | inferred |
| 407 | 0x7f1ea4 | (stack, 0xffffffffffffff10, 4) = phi((stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (st... | inferred |
| 408 | 0x7f1ea4 | (stack, 0xffffffffffffff38, 8) = phi((stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8), (st... | inferred |
| 409 | 0x7f1ea4 | (stack, 0xffffffffffffff40, 4) = phi((stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (st... | inferred |
| 410 | 0x7f1ea4 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (st... | inferred |
| 411 | 0x7f1ea4 | (stack, 0xffffffffffffff4c, 4) = phi((stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (st... | inferred |
| 412 | 0x7f1ea4 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (st... | inferred |
| 413 | 0x7f1ea4 | (ram, 0x98ee1c, 4) = phi((ram, 0x98ee1c, 4), (ram, 0x98ee1c, 4), (ram, 0x98ee1c, 4), (ram, 0x98ee1c, 4), (ram, 0x98ee1c, 4)) | (ram, 0x98ee1c, 4) | (ram, 0x98ee1c, 4), (ram, 0x98ee1c, 4), (ram, 0x98ee1c, 4), (ram, 0... | inferred |
| 414 | 0x7f1ea4 | (ram, 0xb062e0, 8) = phi((ram, 0xb062e0, 8), (ram, 0xb062e0, 8), (ram, 0xb062e0, 8), (ram, 0xb062e0, 8), (ram, 0xb062e0, 8)) | (ram, 0xb062e0, 8) | (ram, 0xb062e0, 8), (ram, 0xb062e0, 8), (ram, 0xb062e0, 8), (ram, 0... | inferred |
| 415 | 0x7f1ea4 | (ram, 0xb06308, 8) = phi((ram, 0xb06308, 8), (ram, 0xb06308, 8), (ram, 0xb06308, 8), (ram, 0xb06308, 8), (ram, 0xb06308, 8)) | (ram, 0xb06308, 8) | (ram, 0xb06308, 8), (ram, 0xb06308, 8), (ram, 0xb06308, 8), (ram, 0... | inferred |
| 416 | 0x7f1ea4 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0... | inferred |
| 417 | 0x7f1ea4 | (ram, 0xcbaa24, 4) = phi((ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0... | inferred |
| 418 | 0x7f1ea4 | (ram, 0xcbb250, 4) = phi((ram, 0xcbb250, 4), (ram, 0xcbb250, 4), (ram, 0xcbb250, 4), (ram, 0xcbb250, 4), (ram, 0xcbb250, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (ram, 0xcbb250, 4), (ram, 0xcbb250, 4), (ram, 0... | inferred |
| 419 | 0x7f1ea4 | (ram, 0xcbb254, 4) = phi((ram, 0xcbb254, 4), (ram, 0xcbb254, 4), (ram, 0xcbb254, 4), (ram, 0xcbb254, 4), (ram, 0xcbb254, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (ram, 0xcbb254, 4), (ram, 0xcbb254, 4), (ram, 0... | inferred |
| 420 | 0x7f1ea4 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0... | inferred |
| 421 | 0x7f1ea4 | (ram, 0xe21714, 4) = phi((ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0xe21714, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0... | inferred |
| 422 | 0x7f1ea4 | (ram, 0xe21720, 4) = phi((ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0... | inferred |
| 423 | 0x7f1ea4 | (ram, 0xe21728, 4) = phi((ram, 0xe21728, 4), (ram, 0xe21728, 4), (ram, 0xe21728, 4), (ram, 0xe21728, 4), (ram, 0xe21728, 4)) | (ram, 0xe21728, 4) | (ram, 0xe21728, 4), (ram, 0xe21728, 4), (ram, 0xe21728, 4), (ram, 0... | inferred |
| 424 | 0x7f1ea4 | (ram, 0xe2172c, 4) = phi((ram, 0xe2172c, 4), (ram, 0xe2172c, 4), (ram, 0xe2172c, 4), (ram, 0xe2172c, 4), (ram, 0xe2172c, 4)) | (ram, 0xe2172c, 4) | (ram, 0xe2172c, 4), (ram, 0xe2172c, 4), (ram, 0xe2172c, 4), (ram, 0... | inferred |
| 425 | 0x7f1ea4 | (ram, 0xe21730, 4) = phi((ram, 0xe21730, 4), (ram, 0xe21730, 4), (ram, 0xe21730, 4), (ram, 0xe21730, 4), (ram, 0xe21730, 4)) | (ram, 0xe21730, 4) | (ram, 0xe21730, 4), (ram, 0xe21730, 4), (ram, 0xe21730, 4), (ram, 0... | inferred |
| 426 | 0x7f1ea4 | (ram, 0xe21734, 4) = phi((ram, 0xe21734, 4), (ram, 0xe21734, 4), (ram, 0xe21734, 4), (ram, 0xe21734, 4), (ram, 0xe21734, 4)) | (ram, 0xe21734, 4) | (ram, 0xe21734, 4), (ram, 0xe21734, 4), (ram, 0xe21734, 4), (ram, 0... | inferred |
| 427 | 0x7f1ebc | (unique, 0x2800, 1) = float_less((const, 0x3dcccccd, 4), (ram, 0xe21720, 4)) | (unique, 0x2800, 1) | (const, 0x3dcccccd, 4), (ram, 0xe21720, 4) | inferred |
| 428 | 0x7f1ebc | if ((unique, 0x2800, 1)) goto (ram, 0x7f1ecc, 1) |  | (ram, 0x7f1ecc, 1), (unique, 0x2800, 1) | inferred |
| 429 | 0x7f1ec4 | (register, 0x101, 1) = float_notequal((ram, 0xe217c0, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (ram, 0xe217c0, 4), (const, 0x0, 4) | inferred |
| 430 | 0x7f1ec8 | if ((register, 0x101, 1)) goto (ram, 0x7f22d4, 1) |  | (ram, 0x7f22d4, 1), (register, 0x101, 1) | inferred |
| 431 | 0x7f1ecc | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff58, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | inferred |
| 432 | 0x7f1ee0 | (ram, 0x327980, 8)((register, 0x4000, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x327980, 8), (register, 0x4000, 8), (const, 0x0, 1), (const,... | inferred |
| 433 | 0x7f1ee0 | (ram, 0xe217bc, 1) = indirect((ram, 0xe217bc, 1), (const, 0x178, 4)) | (ram, 0xe217bc, 1) | (ram, 0xe217bc, 1), (const, 0x178, 4) | inferred |
| 434 | 0x7f1ee0 | (ram, 0xe217c0, 4) = indirect((ram, 0xe217c0, 4), (const, 0x178, 4)) | (ram, 0xe217c0, 4) | (ram, 0xe217c0, 4), (const, 0x178, 4) | inferred |
| 435 | 0x7f1ee0 | (stack, 0xfffffffffffffec0, 4) = indirect((stack, 0xfffffffffffffec0, 4), (const, 0x178, 4)) | (stack, 0xfffffffffffffec0, 4) | (stack, 0xfffffffffffffec0, 4), (const, 0x178, 4) | inferred |
| 436 | 0x7f1ee0 | (stack, 0xfffffffffffffec4, 4) = indirect((stack, 0xfffffffffffffec4, 4), (const, 0x178, 4)) | (stack, 0xfffffffffffffec4, 4) | (stack, 0xfffffffffffffec4, 4), (const, 0x178, 4) | inferred |
| 437 | 0x7f1ee0 | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0x178, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0x178, 4) | inferred |
| 438 | 0x7f1ee0 | (stack, 0xfffffffffffffed0, 8) = indirect((stack, 0xfffffffffffffed0, 8), (const, 0x178, 4)) | (stack, 0xfffffffffffffed0, 8) | (stack, 0xfffffffffffffed0, 8), (const, 0x178, 4) | inferred |
| 439 | 0x7f1ee0 | (stack, 0xfffffffffffffed8, 4) = indirect((stack, 0xfffffffffffffed8, 4), (const, 0x178, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (const, 0x178, 4) | inferred |
| 440 | 0x7f1ee0 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x178, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x178, 4) | inferred |
| 441 | 0x7f1ee0 | (stack, 0xffffffffffffff38, 8) = indirect((stack, 0xffffffffffffff38, 8), (const, 0x178, 4)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (const, 0x178, 4) | inferred |
| 442 | 0x7f1ee0 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x178, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x178, 4) | inferred |
| 443 | 0x7f1ee0 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x178, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x178, 4) | inferred |
| 444 | 0x7f1ee0 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x178, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x178, 4) | inferred |
| 445 | 0x7f1ee0 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x178, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x178, 4) | inferred |
| 446 | 0x7f1ee0 | (ram, 0x98ee1c, 4) = indirect((ram, 0x98ee1c, 4), (const, 0x178, 4)) | (ram, 0x98ee1c, 4) | (ram, 0x98ee1c, 4), (const, 0x178, 4) | inferred |
| 447 | 0x7f1ee0 | (ram, 0xb062e0, 8) = indirect((ram, 0xb062e0, 8), (const, 0x178, 4)) | (ram, 0xb062e0, 8) | (ram, 0xb062e0, 8), (const, 0x178, 4) | inferred |
| 448 | 0x7f1ee0 | (ram, 0xb06308, 8) = indirect((ram, 0xb06308, 8), (const, 0x178, 4)) | (ram, 0xb06308, 8) | (ram, 0xb06308, 8), (const, 0x178, 4) | inferred |
| 449 | 0x7f1ee0 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x178, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x178, 4) | inferred |
| 450 | 0x7f1ee0 | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x178, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x178, 4) | inferred |
| 451 | 0x7f1ee0 | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0x178, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0x178, 4) | inferred |
| 452 | 0x7f1ee0 | (ram, 0xcbb254, 4) = indirect((ram, 0xcbb254, 4), (const, 0x178, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (const, 0x178, 4) | inferred |
| 453 | 0x7f1ee0 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x178, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x178, 4) | inferred |
| 454 | 0x7f1ee0 | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0x178, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0x178, 4) | inferred |
| 455 | 0x7f1ee0 | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0x178, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0x178, 4) | inferred |
| 456 | 0x7f1ee0 | (ram, 0xe21728, 4) = indirect((ram, 0xe21728, 4), (const, 0x178, 4)) | (ram, 0xe21728, 4) | (ram, 0xe21728, 4), (const, 0x178, 4) | inferred |
| 457 | 0x7f1ee0 | (ram, 0xe2172c, 4) = indirect((ram, 0xe2172c, 4), (const, 0x178, 4)) | (ram, 0xe2172c, 4) | (ram, 0xe2172c, 4), (const, 0x178, 4) | inferred |
| 458 | 0x7f1ee0 | (ram, 0xe21730, 4) = indirect((ram, 0xe21730, 4), (const, 0x178, 4)) | (ram, 0xe21730, 4) | (ram, 0xe21730, 4), (const, 0x178, 4) | inferred |
| 459 | 0x7f1ee0 | (ram, 0xe21734, 4) = indirect((ram, 0xe21734, 4), (const, 0x178, 4)) | (ram, 0xe21734, 4) | (ram, 0xe21734, 4), (const, 0x178, 4) | inferred |
| 460 | 0x7f1ef0 | (register, 0x5000, 4) = float_mult((ram, 0xe21720, 4), (const, 0x40a00000, 4)) | (register, 0x5000, 4) | (ram, 0xe21720, 4), (const, 0x40a00000, 4) | inferred |
| 461 | 0x7f1ef4 | (register, 0x40b0, 4) = trunc((register, 0x5000, 4)) | (register, 0x40b0, 4) | (register, 0x5000, 4) | inferred |
| 462 | 0x7f1efc | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x40b0, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x40b0, 4) | inferred |
| 463 | 0x7f1efc | if ((unique, 0x2400, 1)) goto (ram, 0x7f214c, 1) |  | (ram, 0x7f214c, 1), (unique, 0x2400, 1) | inferred |
| 464 | 0x7f1f10 | (register, 0x5060, 4) = copy((const, 0x42200000, 4)) | (register, 0x5060, 4) | (const, 0x42200000, 4) | inferred |
| 465 | 0x7f1f34 | (register, 0x5000, 4) = float_mult((ram, 0xe21720, 4), (const, 0x41200000, 4)) | (register, 0x5000, 4) | (ram, 0xe21720, 4), (const, 0x41200000, 4) | inferred |
| 466 | 0x7f1f38 | (register, 0x5020, 4) = float_add((ram, 0xe21720, 4), (ram, 0xe21720, 4)) | (register, 0x5020, 4) | (ram, 0xe21720, 4), (ram, 0xe21720, 4) | inferred |
| 467 | 0x7f1f5c | (register, 0x40d0, 4) = trunc((register, 0x5020, 4)) | (register, 0x40d0, 4) | (register, 0x5020, 4) | inferred |
| 468 | 0x7f1f6c | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x42200000, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (const, 0x42200000, 4) | inferred |
| 469 | 0x7f1f6c | if ((unique, 0x177b00, 1)) goto (ram, 0x7f1f70, 1) |  | (ram, 0x7f1f70, 1), (unique, 0x177b00, 1) | inferred |
| 470 | 0x7f1f6c | (unique, 0x1000049b, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000049b, 4) | (register, 0x5000, 4) | inferred |
| 471 | 0x7f1f6c | (unique, 0x1000049f, 4) = copy((register, 0x5060, 4)) | (unique, 0x1000049f, 4) | (register, 0x5060, 4) | inferred |
| 472 | 0x7f1f70 | (register, 0x5000, 4) = phi((unique, 0x1000049b, 4), (unique, 0x1000049f, 4)) | (register, 0x5000, 4) | (unique, 0x1000049b, 4), (unique, 0x1000049f, 4) | inferred |
| 473 | 0x7f1f70 | (register, 0x40b8, 4) = copy((const, 0x0, 4)) | (register, 0x40b8, 4) | (const, 0x0, 4) | inferred |
| 474 | 0x7f1f80 | (unique, 0x22f00, 4) = (register, 0x40d0, 4) + (const, 0xe, 4) | (unique, 0x22f00, 4) | (register, 0x40d0, 4), (const, 0xe, 4) | exact |
| 475 | 0x7f1f84 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 476 | 0x7f1f94 | (register, 0x40b8, 4) = phi((register, 0x40b8, 4), (unique, 0x22f00, 4)) | (register, 0x40b8, 4) | (register, 0x40b8, 4), (unique, 0x22f00, 4) | inferred |
| 477 | 0x7f1f94 | (ram, 0xe217bc, 1) = phi((ram, 0xe217bc, 1), (ram, 0xe217bc, 1)) | (ram, 0xe217bc, 1) | (ram, 0xe217bc, 1), (ram, 0xe217bc, 1) | inferred |
| 478 | 0x7f1f94 | (ram, 0xe217c0, 4) = phi((ram, 0xe217c0, 4), (ram, 0xe217c0, 4)) | (ram, 0xe217c0, 4) | (ram, 0xe217c0, 4), (ram, 0xe217c0, 4) | inferred |
| 479 | 0x7f1f94 | (stack, 0xfffffffffffffec0, 4) = phi((stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)) | (stack, 0xfffffffffffffec0, 4) | (stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4) | inferred |
| 480 | 0x7f1f94 | (stack, 0xfffffffffffffec4, 4) = phi((stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4)) | (stack, 0xfffffffffffffec4, 4) | (stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4) | inferred |
| 481 | 0x7f1f94 | (stack, 0xfffffffffffffec8, 4) = phi((stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4) | inferred |
| 482 | 0x7f1f94 | (stack, 0xfffffffffffffed0, 8) = phi((stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8)) | (stack, 0xfffffffffffffed0, 8) | (stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8) | inferred |
| 483 | 0x7f1f94 | (stack, 0xfffffffffffffed8, 4) = phi((stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4) | inferred |
| 484 | 0x7f1f94 | (stack, 0xffffffffffffff10, 4) = phi((stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4) | inferred |
| 485 | 0x7f1f94 | (stack, 0xffffffffffffff38, 8) = phi((stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8) | inferred |
| 486 | 0x7f1f94 | (stack, 0xffffffffffffff40, 4) = phi((stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4) | inferred |
| 487 | 0x7f1f94 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 488 | 0x7f1f94 | (stack, 0xffffffffffffff4c, 4) = phi((stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4) | inferred |
| 489 | 0x7f1f94 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 490 | 0x7f1f94 | (ram, 0x98ee1c, 4) = phi((ram, 0x98ee1c, 4), (ram, 0x98ee1c, 4)) | (ram, 0x98ee1c, 4) | (ram, 0x98ee1c, 4), (ram, 0x98ee1c, 4) | inferred |
| 491 | 0x7f1f94 | (ram, 0xb062e0, 8) = phi((ram, 0xb062e0, 8), (ram, 0xb062e0, 8)) | (ram, 0xb062e0, 8) | (ram, 0xb062e0, 8), (ram, 0xb062e0, 8) | inferred |
| 492 | 0x7f1f94 | (ram, 0xb06308, 8) = phi((ram, 0xb06308, 8), (ram, 0xb06308, 8)) | (ram, 0xb06308, 8) | (ram, 0xb06308, 8), (ram, 0xb06308, 8) | inferred |
| 493 | 0x7f1f94 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 494 | 0x7f1f94 | (ram, 0xcbaa24, 4) = phi((ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4) | inferred |
| 495 | 0x7f1f94 | (ram, 0xcbb250, 4) = phi((ram, 0xcbb250, 4), (ram, 0xcbb250, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (ram, 0xcbb250, 4) | inferred |
| 496 | 0x7f1f94 | (ram, 0xcbb254, 4) = phi((ram, 0xcbb254, 4), (ram, 0xcbb254, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (ram, 0xcbb254, 4) | inferred |
| 497 | 0x7f1f94 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 498 | 0x7f1f94 | (ram, 0xe21714, 4) = phi((ram, 0xe21714, 4), (ram, 0xe21714, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (ram, 0xe21714, 4) | inferred |
| 499 | 0x7f1f94 | (ram, 0xe21720, 4) = phi((ram, 0xe21720, 4), (ram, 0xe21720, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (ram, 0xe21720, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -384 | local_180 | undefined1 | local | 0 | 0 | 0 |
| -376 | local_178 | undefined8 | local | 0 | 0 | 0 |
| -348 | local_15c | undefined4 | local | 0 | 0 | 0 |
| -344 | local_158 | undefined4 | local | 0 | 0 | 0 |
| -340 | local_154 | undefined4 | local | 0 | 0 | 0 |
| -336 | local_150 | undefined4 | local | 0 | 0 | 0 |
| -332 | local_14c | undefined4 | local | 0 | 0 | 0 |
| -328 | local_148 | undefined4 | local | 0 | 0 | 0 |
| -324 | local_144 | undefined4 | local | 0 | 0 | 0 |
| -320 | local_140 | undefined4 | local | 0 | 0 | 0 |
| -312 | local_138 | undefined4 | local | 0 | 0 | 0 |
| -304 | local_130 | undefined8 | local | 0 | 0 | 0 |
| -296 | local_128 | undefined4 | local | 0 | 0 | 0 |
| -240 | local_f0 | undefined4 | local | 0 | 0 | 0 |
| -200 | local_c8 | undefined8 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined4 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined8 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined4 | local | 0 | 0 | 0 |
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

## Control Flow Graph (CFG)

**Basic Blocks:** 49 | **Edges:** 81

```mermaid
flowchart TD
    BB0["Block 0\n0x7f1d1c\n0x7f1d50"]
    BB1["Block 1\n0x7f1d54\n0x7f1d58"]
    BB2["Block 2\n0x7f1d5c\n0x7f1d6c"]
    BB3["Block 3\n0x7f1d70\n0x7f1d7c"]
    BB4["Block 4\n0x7f1d80\n0x7f1d88"]
    BB5["Block 5\n0x7f1d8c\n0x7f1d98"]
    BB6["Block 6\n0x7f1d9c\n0x7f1dbc"]
    BB7["Block 7\n0x7f1dbc\n0x7f1dbc"]
    BB8["Block 8\n0x7f1dbc\n0x7f1dc8"]
    BB9["Block 9\n0x7f1dcc\n0x7f1ddc"]
    BB10["Block 10\n0x7f1de0\n0x7f1dec"]
    BB11["Block 11\n0x7f1df0\n0x7f1df8"]
    BB12["Block 12\n0x7f1dfc\n0x7f1e0c"]
    BB13["Block 13\n0x7f1e30\n0x7f1e3c"]
    BB14["Block 14\n0x7f1e40\n0x7f1e50"]
    BB15["Block 15\n0x7f1e5c\n0x7f1e64"]
    BB16["Block 16\n0x7f1e10\n0x7f1e2c"]
    BB17["Block 17\n0x7f1e68\n0x7f1e80"]
    BB18["Block 18\n0x7f1e84\n0x7f1e88"]
    BB19["Block 19\n0x7f1e8c\n0x7f1e98"]
    BB20["Block 20\n0x7f1e9c\n0x7f1e9c"]
    BB21["Block 21\n0x7f1ea0\n0x7f1ea0"]
    BB22["Block 22\n0x7f1ea4\n0x7f1ebc"]
    BB23["Block 23\n0x7f1ec0\n0x7f1ec8"]
    BB24["Block 24\n0x7f1ecc\n0x7f1efc"]
    BB25["Block 25\n0x7f1f00\n0x7f1f6c"]
    BB26["Block 26\n0x7f1f6c\n0x7f1f6c"]
    BB27["Block 27\n0x7f1f70\n0x7f1f90"]
    BB28["Block 28\n0x7f1f94\n0x7f1fd4"]
    BB29["Block 29\n0x7f1ff8\n0x7f2008"]
    BB30["Block 30\n0x7f1fd8\n0x7f1ff4"]
    BB31["Block 31\n0x7f200c\n0x7f2020"]
    BB32["Block 32\n0x7f2020\n0x7f2020"]
    BB33["Block 33\n0x7f2020\n0x7f2098"]
    BB34["Block 34\n0x7f209c\n0x7f20b0"]
    BB35["Block 35\n0x7f20b4\n0x7f20b4"]
    BB36["Block 36\n0x7f20b8\n0x7f2134"]
    BB37["Block 37\n0x7f2138\n0x7f2140"]
    BB38["Block 38\n0x7f214c\n0x7f2160"]
    BB39["Block 39\n0x7f2164\n0x7f2170"]
    BB40["Block 40\n0x7f2174\n0x7f2178"]
    BB41["Block 41\n0x7f217c\n0x7f2188"]
    BB42["Block 42\n0x7f218c\n0x7f2190"]
    BB43["Block 43\n0x7f2190\n0x7f2190"]
    BB44["Block 44\n0x7f2194\n0x7f21d4"]
    BB45["Block 45\n0x7f21d4\n0x7f21d4"]
    BB46["Block 46\n0x7f21d4\n0x7f2204"]
    BB47["Block 47\n0x7f2208\n0x7f22d0"]
    BB48["Block 48\n0x7f22d4\n0x7f2300"]
    BB0 -->|"branch false"| BB48
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB48
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB48
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB48
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB48
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB48
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB12
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB48
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB16
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB17
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB22
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB22
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB22
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB24
    BB23 -->|"branch false"| BB48
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB38
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB30
    BB29 -->|"fallthrough"| BB31
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB33
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB37
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB37
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB36
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB28
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB46
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB48
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f1d1c | 0x7f1d50 | 0 | 2 |
| 1 | 0x7f1d54 | 0x7f1d58 | 1 | 2 |
| 2 | 0x7f1d5c | 0x7f1d6c | 1 | 2 |
| 3 | 0x7f1d70 | 0x7f1d7c | 1 | 2 |
| 4 | 0x7f1d80 | 0x7f1d88 | 1 | 2 |
| 5 | 0x7f1d8c | 0x7f1d98 | 1 | 2 |
| 6 | 0x7f1d9c | 0x7f1dbc | 2 | 2 |
| 7 | 0x7f1dbc | 0x7f1dbc | 1 | 1 |
| 8 | 0x7f1dbc | 0x7f1dc8 | 2 | 2 |
| 9 | 0x7f1dcc | 0x7f1ddc | 1 | 2 |
| 10 | 0x7f1de0 | 0x7f1dec | 1 | 2 |
| 11 | 0x7f1df0 | 0x7f1df8 | 1 | 2 |
| 12 | 0x7f1dfc | 0x7f1e0c | 3 | 2 |
| 13 | 0x7f1e30 | 0x7f1e3c | 1 | 2 |
| 14 | 0x7f1e40 | 0x7f1e50 | 1 | 2 |
| 15 | 0x7f1e5c | 0x7f1e64 | 1 | 1 |
| 16 | 0x7f1e10 | 0x7f1e2c | 1 | 1 |
| 17 | 0x7f1e68 | 0x7f1e80 | 4 | 2 |
| 18 | 0x7f1e84 | 0x7f1e88 | 1 | 2 |
| 19 | 0x7f1e8c | 0x7f1e98 | 1 | 2 |
| 20 | 0x7f1e9c | 0x7f1e9c | 1 | 2 |
| 21 | 0x7f1ea0 | 0x7f1ea0 | 1 | 1 |
| 22 | 0x7f1ea4 | 0x7f1ebc | 5 | 2 |
| 23 | 0x7f1ec0 | 0x7f1ec8 | 1 | 2 |
| 24 | 0x7f1ecc | 0x7f1efc | 2 | 2 |
| 25 | 0x7f1f00 | 0x7f1f6c | 1 | 2 |
| 26 | 0x7f1f6c | 0x7f1f6c | 1 | 1 |
| 27 | 0x7f1f70 | 0x7f1f90 | 2 | 1 |
| 28 | 0x7f1f94 | 0x7f1fd4 | 2 | 2 |
| 29 | 0x7f1ff8 | 0x7f2008 | 1 | 1 |
| 30 | 0x7f1fd8 | 0x7f1ff4 | 1 | 1 |
| 31 | 0x7f200c | 0x7f2020 | 2 | 2 |
| 32 | 0x7f2020 | 0x7f2020 | 1 | 1 |
| 33 | 0x7f2020 | 0x7f2098 | 2 | 2 |
| 34 | 0x7f209c | 0x7f20b0 | 1 | 2 |
| 35 | 0x7f20b4 | 0x7f20b4 | 1 | 1 |
| 36 | 0x7f20b8 | 0x7f2134 | 2 | 2 |
| 37 | 0x7f2138 | 0x7f2140 | 3 | 2 |
| 38 | 0x7f214c | 0x7f2160 | 2 | 2 |
| 39 | 0x7f2164 | 0x7f2170 | 1 | 1 |
| 40 | 0x7f2174 | 0x7f2178 | 2 | 2 |
| 41 | 0x7f217c | 0x7f2188 | 1 | 1 |
| 42 | 0x7f218c | 0x7f2190 | 2 | 2 |
| 43 | 0x7f2190 | 0x7f2190 | 1 | 1 |
| 44 | 0x7f2194 | 0x7f21d4 | 2 | 2 |
| 45 | 0x7f21d4 | 0x7f21d4 | 1 | 1 |
| 46 | 0x7f21d4 | 0x7f2204 | 2 | 2 |
| 47 | 0x7f2208 | 0x7f22d0 | 1 | 1 |
| 48 | 0x7f22d4 | 0x7f2300 | 10 | 0 |

## Assembly CFG

**Basic Blocks:** 41 | **Edges:** 68

```mermaid
flowchart TD
    BB0["Block 0\n0x7f1d1c\n0x7f1d53"]
    BB1["Block 1\n0x7f1d54\n0x7f1d5b"]
    BB2["Block 2\n0x7f1d5c\n0x7f1d6f"]
    BB3["Block 3\n0x7f1d70\n0x7f1d7f"]
    BB4["Block 4\n0x7f1d80\n0x7f1d8b"]
    BB5["Block 5\n0x7f1d8c\n0x7f1d9b"]
    BB6["Block 6\n0x7f1d9c\n0x7f1dcb"]
    BB7["Block 7\n0x7f1dcc\n0x7f1ddf"]
    BB8["Block 8\n0x7f1de0\n0x7f1def"]
    BB9["Block 9\n0x7f1df0\n0x7f1dfb"]
    BB10["Block 10\n0x7f1dfc\n0x7f1e0f"]
    BB11["Block 11\n0x7f1e10\n0x7f1e2f"]
    BB12["Block 12\n0x7f1e30\n0x7f1e3f"]
    BB13["Block 13\n0x7f1e40\n0x7f1e53"]
    BB14["Block 14\n0x7f1e54\n0x7f1e5b"]
    BB15["Block 15\n0x7f1e5c\n0x7f1e67"]
    BB16["Block 16\n0x7f1e68\n0x7f1e83"]
    BB17["Block 17\n0x7f1e84\n0x7f1e8b"]
    BB18["Block 18\n0x7f1e8c\n0x7f1e9b"]
    BB19["Block 19\n0x7f1e9c\n0x7f1e9f"]
    BB20["Block 20\n0x7f1ea0\n0x7f1ea3"]
    BB21["Block 21\n0x7f1ea4\n0x7f1ebf"]
    BB22["Block 22\n0x7f1ec0\n0x7f1ecb"]
    BB23["Block 23\n0x7f1ecc\n0x7f1eff"]
    BB24["Block 24\n0x7f1f00\n0x7f1f93"]
    BB25["Block 25\n0x7f1f94\n0x7f1fd7"]
    BB26["Block 26\n0x7f1fd8\n0x7f1ff7"]
    BB27["Block 27\n0x7f1ff8\n0x7f200b"]
    BB28["Block 28\n0x7f200c\n0x7f209b"]
    BB29["Block 29\n0x7f209c\n0x7f20b3"]
    BB30["Block 30\n0x7f20b4\n0x7f20b7"]
    BB31["Block 31\n0x7f20b8\n0x7f2137"]
    BB32["Block 32\n0x7f2138\n0x7f2143"]
    BB33["Block 33\n0x7f2144\n0x7f214b"]
    BB34["Block 34\n0x7f214c\n0x7f2163"]
    BB35["Block 35\n0x7f2164\n0x7f2173"]
    BB36["Block 36\n0x7f2174\n0x7f217b"]
    BB37["Block 37\n0x7f217c\n0x7f218b"]
    BB38["Block 38\n0x7f218c\n0x7f2207"]
    BB39["Block 39\n0x7f2208\n0x7f22d3"]
    BB40["Block 40\n0x7f22d4\n0x7f2303"]
    BB0 -->|"CONDITIONAL JUMP"| BB40
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB40
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB40
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB40
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB40
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB40
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB40
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB16
    BB12 -->|"CONDITIONAL JUMP"| BB16
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB16
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB21
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB21
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB21
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB40
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB34
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB28
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB32
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB32
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB25
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB36
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB38
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB40
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"FALL THROUGH"| BB40
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7f1d1c | 0x7f1d53 | 14 |
| 1 | 0x7f1d54 | 0x7f1d5b | 2 |
| 2 | 0x7f1d5c | 0x7f1d6f | 5 |
| 3 | 0x7f1d70 | 0x7f1d7f | 4 |
| 4 | 0x7f1d80 | 0x7f1d8b | 3 |
| 5 | 0x7f1d8c | 0x7f1d9b | 4 |
| 6 | 0x7f1d9c | 0x7f1dcb | 12 |
| 7 | 0x7f1dcc | 0x7f1ddf | 5 |
| 8 | 0x7f1de0 | 0x7f1def | 4 |
| 9 | 0x7f1df0 | 0x7f1dfb | 3 |
| 10 | 0x7f1dfc | 0x7f1e0f | 5 |
| 11 | 0x7f1e10 | 0x7f1e2f | 8 |
| 12 | 0x7f1e30 | 0x7f1e3f | 4 |
| 13 | 0x7f1e40 | 0x7f1e53 | 5 |
| 14 | 0x7f1e54 | 0x7f1e5b | 2 |
| 15 | 0x7f1e5c | 0x7f1e67 | 3 |
| 16 | 0x7f1e68 | 0x7f1e83 | 7 |
| 17 | 0x7f1e84 | 0x7f1e8b | 2 |
| 18 | 0x7f1e8c | 0x7f1e9b | 4 |
| 19 | 0x7f1e9c | 0x7f1e9f | 1 |
| 20 | 0x7f1ea0 | 0x7f1ea3 | 1 |
| 21 | 0x7f1ea4 | 0x7f1ebf | 7 |
| 22 | 0x7f1ec0 | 0x7f1ecb | 3 |
| 23 | 0x7f1ecc | 0x7f1eff | 13 |
| 24 | 0x7f1f00 | 0x7f1f93 | 37 |
| 25 | 0x7f1f94 | 0x7f1fd7 | 17 |
| 26 | 0x7f1fd8 | 0x7f1ff7 | 8 |
| 27 | 0x7f1ff8 | 0x7f200b | 5 |
| 28 | 0x7f200c | 0x7f209b | 36 |
| 29 | 0x7f209c | 0x7f20b3 | 6 |
| 30 | 0x7f20b4 | 0x7f20b7 | 1 |
| 31 | 0x7f20b8 | 0x7f2137 | 32 |
| 32 | 0x7f2138 | 0x7f2143 | 3 |
| 33 | 0x7f2144 | 0x7f214b | 2 |
| 34 | 0x7f214c | 0x7f2163 | 6 |
| 35 | 0x7f2164 | 0x7f2173 | 4 |
| 36 | 0x7f2174 | 0x7f217b | 2 |
| 37 | 0x7f217c | 0x7f218b | 4 |
| 38 | 0x7f218c | 0x7f2207 | 31 |
| 39 | 0x7f2208 | 0x7f22d3 | 51 |
| 40 | 0x7f22d4 | 0x7f2303 | 12 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 9 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 12 | 16 |
| 12 | 17 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 17 | 22 |
| 22 | 23 |
| 22 | 24 |
| 24 | 25 |
| 25 | 26 |
| 25 | 27 |
| 28 | 29 |
| 28 | 30 |
| 28 | 31 |
| 33 | 34 |
| 34 | 35 |
| 35 | 36 |
| 33 | 37 |
| 38 | 39 |
| 38 | 40 |
| 40 | 41 |
| 40 | 42 |
| 42 | 43 |
| 42 | 44 |
| 46 | 47 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32d800, 8) |
| call_arg | callee: (ram, 0x31dce0, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x321210, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x3215d0, 8) |
| call_arg | callee: (ram, 0x32d800, 8) |
| call_arg | callee: (ram, 0x31dce0, 8) |
| call_arg | callee: (ram, 0x7f2668, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x3304e0, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| call_arg | callee: (ram, 0x31bb80, 8) |
| call_arg | callee: (ram, 0x31fe60, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329450, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x3304e0, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329450, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddRain["AddRain"]
    Update_caller["Update"]
    Update_caller --> AddRain
    CamNoRain_callee["CamNoRain"]
    AddRain -->|"call"| CamNoRain_callee
    PlayerNoRain_callee["PlayerNoRain"]
    AddRain -->|"call"| PlayerNoRain_callee
    FindPlayerPed_callee["FindPlayerPed"]
    AddRain -->|"call"| FindPlayerPed_callee
    FindPlayerPed_callee["FindPlayerPed"]
    AddRain -->|"call"| FindPlayerPed_callee
    GetLookingLRBFirstPerson_callee["GetLookingLRBFirstPerson"]
    AddRain -->|"call"| GetLookingLRBFirstPerson_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    AddRain -->|"call"| FindPlayerVehicle_callee
    CarHasRoof_callee["CarHasRoof"]
    AddRain -->|"call"| CarHasRoof_callee
    CamNoRain_callee["CamNoRain"]
    AddRain -->|"call"| CamNoRain_callee
    PlayerNoRain_callee["PlayerNoRain"]
    AddRain -->|"call"| PlayerNoRain_callee
    AddSandStormParticles_callee["AddSandStormParticles"]
    AddRain -->|"call"| AddSandStormParticles_callee
    CRGBA_callee["CRGBA"]
    AddRain -->|"call"| CRGBA_callee
    FxPrtMult_c_callee["FxPrtMult_c"]
    AddRain -->|"call"| FxPrtMult_c_callee
    rand_callee["rand"]
    AddRain -->|"call"| rand_callee
    rand_callee["rand"]
    AddRain -->|"call"| rand_callee
    rand_callee["rand"]
    AddRain -->|"call"| rand_callee
    sinf_callee["sinf"]
    AddRain -->|"call"| sinf_callee
    cosf_callee["cosf"]
    AddRain -->|"call"| cosf_callee
    ProcessVerticalLine_callee["ProcessVerticalLine"]
    AddRain -->|"call"| ProcessVerticalLine_callee
    rand_callee["rand"]
    AddRain -->|"call"| rand_callee
    rand_callee["rand"]
    AddRain -->|"call"| rand_callee
    rand_callee["rand"]
    AddRain -->|"call"| rand_callee
    AddParticle_callee["AddParticle"]
    AddRain -->|"call"| AddParticle_callee
    None_callee[""]
    AddRain -->|"call"| None_callee
    FxPrtMult_c_callee["FxPrtMult_c"]
    AddRain -->|"call"| FxPrtMult_c_callee
    rand_callee["rand"]
    AddRain -->|"call"| rand_callee
    rand_callee["rand"]
    AddRain -->|"call"| rand_callee
    rand_callee["rand"]
    AddRain -->|"call"| rand_callee
    rand_callee["rand"]
    AddRain -->|"call"| rand_callee
    AddParticle_callee["AddParticle"]
    AddRain -->|"call"| AddParticle_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `CWeather` | `0x7f0bd8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CamNoRain` | `CCullZones` | `0x32d800` | `0x7f1d4c` | No | Yes | CamNoRain |
| `PlayerNoRain` | `CCullZones` | `0x31dce0` | `0x7f1d54` | No | Yes | PlayerNoRain |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x7f1d84` | No | Yes | FindPlayerPed |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x7f1d90` | No | Yes | FindPlayerPed |
| `GetLookingLRBFirstPerson` | `CCamera` | `0x321210` | `0x7f1dd8` | No | Yes | GetLookingLRBFirstPerson |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x7f1de8` | No | Yes | FindPlayerVehicle |
| `CarHasRoof` | `CVehicle` | `0x3215d0` | `0x7f1df0` | No | Yes | CarHasRoof |
| `CamNoRain` | `CCullZones` | `0x32d800` | `0x7f1e84` | No | Yes | CamNoRain |
| `PlayerNoRain` | `CCullZones` | `0x31dce0` | `0x7f1e8c` | No | Yes | PlayerNoRain |
| `AddSandStormParticles` | `CWeather` | `0x7f2668` | `0x7f1ea0` | No | No |  |
| `CRGBA` | `CRGBA` | `0x327980` | `0x7f1ee0` | No | Yes | CRGBA |
| `FxPrtMult_c` | `FxPrtMult_c` | `0x3304e0` | `0x7f1fb0` | No | Yes | FxPrtMult_c |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7f1fbc` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7f1fd0` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7f1ff8` | No | Yes | rand |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x7f2028` | No | Yes | sinf |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x7f203c` | No | Yes | cosf |
| `ProcessVerticalLine` | `CWorld` | `0x31fe60` | `0x7f208c` | No | Yes | ProcessVerticalLine |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7f20c8` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7f20e4` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7f2100` | No | Yes | rand |
| `AddParticle` | `FxSystem_c` | `0x329450` | `0x7f2128` | No | Yes | AddParticle |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x7f219c` | No | No |  |
| `FxPrtMult_c` | `FxPrtMult_c` | `0x3304e0` | `0x7f21b8` | No | Yes | FxPrtMult_c |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7f21e0` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7f2210` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7f223c` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7f2254` | No | Yes | rand |
| `AddParticle` | `FxSystem_c` | `0x329450` | `0x7f22d0` | No | Yes | AddParticle |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x886fd0` | — | — | INDIRECTION | No | Yes |
| `0x90d5e0` | — | — | DATA | No | Yes |
| `0x7f1974` | CWeather::Update | CWeather | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CWeather`

```mermaid
classDiagram
    class CWeather {
        undefined ?
        ForecastWeather()
        ForceWeather()
        Update()
        SetWeatherToAppropriateTypeNow()
        ForceWeatherNow()
    }
    note "No inheritance relations found"
```

