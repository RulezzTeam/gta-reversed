# Function: `AddWheelDirtAndWater`

> **Qualified Name:** `CVehicle::AddWheelDirtAndWater`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7ae4e4` |
| **Signature** | `bool32 AddWheelDirtAndWater(CVehicle * this, CColPoint * WheelColPoint, bool32 bProduceWheelDrops, bool8 bWheelsSpinning, bool8 bWheelInWater)` |
| **Return Type** | `typedef bool32 dword` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 170 |
| **Body Range** | `0x7ae4e4` .. `0x7ae78b` |

## Function Metadata

**Comment:**

Vehicle.cpp:6382
DWARF DIE: 11b4b10
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool32 AddWheelDirtAndWater(CVehicle * this, CColPoint * WheelColPoint, bool32 bProduceWheelDrops, bool8 bWheelsSpinning, bool8 bWheelInWater)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7ae4e4
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: bool32 AddWheelDirtAndWater(CVehicle * this, CColPoint * WheelColPoint, bool32 bProduceWheelDrops, bool8 bWheelsSpinning, bool8 bWheelInWater)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsSand @ 0x3272f0 | SurfaceInfos_c
 * CALLEE: AddWheelSpray @ 0x32b3d0 | Fx_c
 * CALLEE: CreatesWheelGrass @ 0x3194b0 | SurfaceInfos_c
 * CALLEE: AddWheelGrass @ 0x31d0e0 | Fx_c
 * CALLEE: CreatesWheelGravel @ 0x32e7b0 | SurfaceInfos_c
 * CALLEE: AddWheelGravel @ 0x32d920 | Fx_c
 * CALLEE: CreatesWheelMud @ 0x324600 | SurfaceInfos_c
 * CALLEE: AddWheelMud @ 0x32d650 | Fx_c
 * CALLEE: CreatesWheelDust @ 0x327990 | SurfaceInfos_c
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: AddWheelDust @ 0x326f10 | Fx_c
 * CALLEE: CreatesWheelSand @ 0x32d510 | SurfaceInfos_c
 * CALLEE: AddWheelSand @ 0x3241f0 | Fx_c
 * CALLEE: CreatesWheelSpray @ 0x32dec0 | SurfaceInfos_c
 * CALLEE: CamNoRain @ 0x32d800 | CCullZones
 * TYPE: CVehicle * | CVehicle
 * TYPE: CColPoint * | CColPoint
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: typedef bool32 dword | typedef bool32 dword
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: typedef RwReal float | typedef RwReal float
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
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Vehicle.cpp:6382
   DWARF DIE: 11b4b10
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool32 AddWheelDirtAndWater(CVehicle * this, CColPoint * WheelColPoint,
   bool32 bProduceWheelDrops, bool8 bWheelsSpinning, bool8 bWheelInWater) */

bool32 __thiscall
CVehicle::AddWheelDirtAndWater
          (CVehicle *this,CColPoint *WheelColPoint,bool32 bProduceWheelDrops,bool8 bWheelsSpinning,
          bool8 bWheelInWater)

{
  bool8 bVar1;
  bool bVar2;
  int iVar3;
  RwReal RVar4;
  RwReal RVar5;
  RwReal RVar6;
  float fVar7;
  CVector pos;
  
  if ((bProduceWheelDrops == 0) &&
     (bVar1 = SurfaceInfos_c::IsSand(&g_surfaceInfos,(uint)(WheelColPoint->m_dataB).m_nSurfaceType),
     bVar1 == '\0')) {
    return 0;
  }
  if (bWheelInWater == '\0') {
    bVar1 = SurfaceInfos_c::CreatesWheelGrass
                      (&g_surfaceInfos,(uint)(WheelColPoint->m_dataB).m_nSurfaceType);
    if (bVar1 != '\0') {
      Fx_c::AddWheelGrass(&g_fx,this,(CVector)(WheelColPoint->m_vecPosition).super_RwV3d,
                          bWheelsSpinning,(this->super_CPhysical).m_lightingFromCollision);
      return 0;
    }
    bVar1 = SurfaceInfos_c::CreatesWheelGravel
                      (&g_surfaceInfos,(uint)(WheelColPoint->m_dataB).m_nSurfaceType);
    if (bVar1 != '\0') {
      Fx_c::AddWheelGravel
                (&g_fx,this,(CVector)(WheelColPoint->m_vecPosition).super_RwV3d,bWheelsSpinning,
                 (this->super_CPhysical).m_lightingFromCollision);
      return 1;
    }
    bVar1 = SurfaceInfos_c::CreatesWheelMud
                      (&g_surfaceInfos,(uint)(WheelColPoint->m_dataB).m_nSurfaceType);
    if (bVar1 != '\0') {
      Fx_c::AddWheelMud(&g_fx,this,(CVector)(WheelColPoint->m_vecPosition).super_RwV3d,
                        bWheelsSpinning,(this->super_CPhysical).m_lightingFromCollision);
      return 0;
    }
    bVar1 = SurfaceInfos_c::CreatesWheelDust
                      (&g_surfaceInfos,(uint)(WheelColPoint->m_dataB).m_nSurfaceType);
    fVar7 = CWeather::WetRoads;
    if (bVar1 != '\0') {
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber(void) */
      if ((0.0 < CWeather::WetRoads) &&
         (iVar3 = rand(), 0.5 < fVar7 + (float)iVar3 * 4.656613e-10 * (1.01 - fVar7))) {
        return 0;
      }
      Fx_c::AddWheelDust(&g_fx,this,(CVector)(WheelColPoint->m_vecPosition).super_RwV3d,
                         bWheelsSpinning,(this->super_CPhysical).m_lightingFromCollision);
      return 0;
    }
    bVar1 = SurfaceInfos_c::CreatesWheelSand
                      (&g_surfaceInfos,(uint)(WheelColPoint->m_dataB).m_nSurfaceType);
    fVar7 = CWeather::WetRoads;
    if (bVar1 != '\0') {
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber(void) */
      if ((0.0 < CWeather::WetRoads) &&
         (iVar3 = rand(), 0.5 < fVar7 + (float)iVar3 * 4.656613e-10 * (1.01 - fVar7))) {
        return 0;
      }
      Fx_c::AddWheelSand(&g_fx,this,(CVector)(WheelColPoint->m_vecPosition).super_RwV3d,
                         bWheelsSpinning,(this->super_CPhysical).m_lightingFromCollision);
      return 0;
    }
    bVar1 = SurfaceInfos_c::CreatesWheelSpray
                      (&g_surfaceInfos,(uint)(WheelColPoint->m_dataB).m_nSurfaceType);
    if (bVar1 == '\0') {
      return 1;
    }
    if (CWeather::WetRoads <= 0.4) {
      return 1;
    }
    bVar2 = CCullZones::CamNoRain();
    if (bVar2) {
      return 1;
    }
    RVar4 = (WheelColPoint->m_vecPosition).super_RwV3d.x;
    RVar5 = (WheelColPoint->m_vecPosition).super_RwV3d.y;
    RVar6 = (WheelColPoint->m_vecPosition).super_RwV3d.z;
    fVar7 = (this->super_CPhysical).m_lightingFromCollision;
    bVar1 = '\0';
  }
  else {
    RVar4 = (WheelColPoint->m_vecPosition).super_RwV3d.x;
    RVar5 = (WheelColPoint->m_vecPosition).super_RwV3d.y;
    RVar6 = (WheelColPoint->m_vecPosition).super_RwV3d.z;
    fVar7 = (this->super_CPhysical).m_lightingFromCollision;
    bVar1 = '\x01';
  }
  pos.super_RwV3d.y = RVar5;
  pos.super_RwV3d.x = RVar4;
  pos.super_RwV3d.z = RVar6;
  Fx_c::AddWheelSpray(&g_fx,this,pos,bWheelsSpinning,bVar1,fVar7);
  return 0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7ae508` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1 | `0x7ae508` | **CBRANCH** | `` | `(ram, 0x7ae524, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 2 | `0x7ae510` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100001ee, 8)` | Load value from memory address |
| 3 | `0x7ae510` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x23, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7ae510` | **PTRSUB** | `(unique, 0x100001ee, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7ae518` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3272f0, 8), (unique, 0x100001ae, 8), (register, 0x4008, 4)` | Direct function call |
| 6 | `0x7ae518` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 7 | `0x7ae518` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x7ae518` | **PTRSUB** | `(unique, 0x100001ae, 8)` | `(const, 0x0, 8), (const, 0xcd6b6c, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7ae520` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 10 | `0x7ae520` | **CBRANCH** | `` | `(ram, 0x7ae58c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 11 | `0x7ae524` | **MULTIEQUAL** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (ram, 0xe21700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x7ae528` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4020, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 13 | `0x7ae528` | **CBRANCH** | `` | `(ram, 0x7ae554, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 14 | `0x7ae530` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100003f2, 8)` | Load value from memory address |
| 15 | `0x7ae530` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 16 | `0x7ae530` | **PTRSUB** | `(unique, 0x100001f6, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x7ae530` | **PTRSUB** | `(unique, 0x100001fe, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7ae530` | **PTRSUB** | `(unique, 0x1000033e, 8)` | `(unique, 0x100001f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x7ae530` | **PTRSUB** | `(unique, 0x10000346, 8)` | `(unique, 0x100001fe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x7ae530` | **PTRSUB** | `(unique, 0x100003f2, 8)` | `(unique, 0x1000033e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x7ae530` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000346, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x7ae534` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 23 | `0x7ae534` | **PTRSUB** | `(unique, 0x1000020e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x7ae534` | **PTRSUB** | `(unique, 0x10000356, 8)` | `(unique, 0x1000020e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x7ae534` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000356, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x7ae538` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 27 | `0x7ae538` | **PTRSUB** | `(unique, 0x1000021e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x7ae538` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000021e, 8), (const, 0x188, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x7ae540` | **COPY** | `(register, 0x4018, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 30 | `0x7ae54c` | **CALL** | `` | `(ram, 0x32b3d0, 8), (unique, 0x100001a6, 8), (register, 0x4000, 8), (...` | Direct function call |
| 31 | `0x7ae54c` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 32 | `0x7ae54c` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 33 | `0x7ae54c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x7ae54c` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x7ae54c` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x7ae54c` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x7ae54c` | **MULTIEQUAL** | `(register, 0x4018, 1)` | `(register, 0x4018, 1), (register, 0x4018, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x7ae54c` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x7ae54c` | **MULTIEQUAL** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (ram, 0xe21700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x7ae54c` | **PTRSUB** | `(unique, 0x100001a6, 8)` | `(const, 0x0, 8), (const, 0xb062a8, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x7ae54c` | **COPY** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 42 | `0x7ae54c` | **COPY** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 43 | `0x7ae54c` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 44 | `0x7ae558` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000236, 8)` | Load value from memory address |
| 45 | `0x7ae558` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x23, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x7ae558` | **PTRSUB** | `(unique, 0x10000236, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x7ae560` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3194b0, 8), (unique, 0x100001b6, 8), (register, 0x4008, 4)` | Direct function call |
| 48 | `0x7ae560` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 49 | `0x7ae560` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x7ae560` | **PTRSUB** | `(unique, 0x100001b6, 8)` | `(const, 0x0, 8), (const, 0xcd6b6c, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x7ae568` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 52 | `0x7ae568` | **CBRANCH** | `` | `(ram, 0x7ae5a4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 53 | `0x7ae574` | **LOAD** | `(unique, 0x10000136, 12)` | `(const, 0x1b1, 4), (unique, 0x1000036e, 8)` | Load value from memory address |
| 54 | `0x7ae574` | **PTRSUB** | `(unique, 0x1000023e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x7ae574` | **PTRSUB** | `(unique, 0x1000036e, 8)` | `(unique, 0x1000023e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x7ae578` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 57 | `0x7ae578` | **PTRSUB** | `(unique, 0x10000246, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x7ae578` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000246, 8), (const, 0x188, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x7ae588` | **CALL** | `` | `(ram, 0x31d0e0, 8), (unique, 0x1000017e, 8), (register, 0x4000, 8), (...` | Direct function call |
| 60 | `0x7ae588` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x7ae588` | **PTRSUB** | `(unique, 0x1000017e, 8)` | `(const, 0x0, 8), (const, 0xb062a8, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x7ae588` | **CAST** | `(unique, 0x10000434, 12)` | `(unique, 0x10000136, 12)` | Type cast without changing bit representation |
| 63 | `0x7ae590` | **COPY** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4)` | Direct copy/assignment of a value |
| 64 | `0x7ae5a0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 65 | `0x7ae5a0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 66 | `0x7ae5a0` | **COPY** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4)` | Direct copy/assignment of a value |
| 67 | `0x7ae5a0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 68 | `0x7ae5a0` | **COPY** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4)` | Direct copy/assignment of a value |
| 69 | `0x7ae5a0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 70 | `0x7ae5a0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 71 | `0x7ae5a0` | **COPY** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4)` | Direct copy/assignment of a value |
| 72 | `0x7ae5a0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 73 | `0x7ae5a0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 74 | `0x7ae5a0` | **COPY** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4)` | Direct copy/assignment of a value |
| 75 | `0x7ae5a0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 76 | `0x7ae5a0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 77 | `0x7ae5a0` | **COPY** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4)` | Direct copy/assignment of a value |
| 78 | `0x7ae5a0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 79 | `0x7ae5a0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 80 | `0x7ae5a0` | **COPY** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4)` | Direct copy/assignment of a value |
| 81 | `0x7ae5a0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 82 | `0x7ae5a0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 83 | `0x7ae5a0` | **COPY** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4)` | Direct copy/assignment of a value |
| 84 | `0x7ae5a0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 85 | `0x7ae5a0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 86 | `0x7ae5a0` | **COPY** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4)` | Direct copy/assignment of a value |
| 87 | `0x7ae5a0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 88 | `0x7ae5a0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 89 | `0x7ae5a0` | **COPY** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4)` | Direct copy/assignment of a value |
| 90 | `0x7ae5a0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 91 | `0x7ae5a0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 92 | `0x7ae5a0` | **COPY** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4)` | Direct copy/assignment of a value |
| 93 | `0x7ae5a0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 94 | `0x7ae5a0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 95 | `0x7ae5a0` | **COPY** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4)` | Direct copy/assignment of a value |
| 96 | `0x7ae5a0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 97 | `0x7ae5a0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 98 | `0x7ae5a0` | **COPY** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4)` | Direct copy/assignment of a value |
| 99 | `0x7ae5a0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 100 | `0x7ae5a8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000025e, 8)` | Load value from memory address |
| 101 | `0x7ae5a8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x23, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x7ae5a8` | **PTRSUB** | `(unique, 0x1000025e, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x7ae5b0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32e7b0, 8), (unique, 0x100001be, 8), (register, 0x4008, 4)` | Direct function call |
| 104 | `0x7ae5b0` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 105 | `0x7ae5b0` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x7ae5b0` | **PTRSUB** | `(unique, 0x100001be, 8)` | `(const, 0x0, 8), (const, 0xcd6b6c, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x7ae5b8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 108 | `0x7ae5b8` | **CBRANCH** | `` | `(ram, 0x7ae5e4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 109 | `0x7ae5c4` | **LOAD** | `(unique, 0x10000142, 12)` | `(const, 0x1b1, 4), (unique, 0x1000037e, 8)` | Load value from memory address |
| 110 | `0x7ae5c4` | **PTRSUB** | `(unique, 0x10000266, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x7ae5c4` | **PTRSUB** | `(unique, 0x1000037e, 8)` | `(unique, 0x10000266, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x7ae5c8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 113 | `0x7ae5c8` | **PTRSUB** | `(unique, 0x1000026e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x7ae5c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000026e, 8), (const, 0x188, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x7ae5d8` | **CALL** | `` | `(ram, 0x32d920, 8), (unique, 0x10000186, 8), (register, 0x4000, 8), (...` | Direct function call |
| 116 | `0x7ae5d8` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x7ae5d8` | **PTRSUB** | `(unique, 0x10000186, 8)` | `(const, 0x0, 8), (const, 0xb062a8, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x7ae5d8` | **CAST** | `(unique, 0x10000440, 12)` | `(unique, 0x10000142, 12)` | Type cast without changing bit representation |
| 119 | `0x7ae5e8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000286, 8)` | Load value from memory address |
| 120 | `0x7ae5e8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x23, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x7ae5e8` | **PTRSUB** | `(unique, 0x10000286, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x7ae5f0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x324600, 8), (unique, 0x100001c6, 8), (register, 0x4008, 4)` | Direct function call |
| 123 | `0x7ae5f0` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 124 | `0x7ae5f0` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x7ae5f0` | **PTRSUB** | `(unique, 0x100001c6, 8)` | `(const, 0x0, 8), (const, 0xcd6b6c, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x7ae5f8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 127 | `0x7ae5f8` | **CBRANCH** | `` | `(ram, 0x7ae620, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 128 | `0x7ae604` | **LOAD** | `(unique, 0x1000014e, 12)` | `(const, 0x1b1, 4), (unique, 0x1000038e, 8)` | Load value from memory address |
| 129 | `0x7ae604` | **PTRSUB** | `(unique, 0x1000028e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x7ae604` | **PTRSUB** | `(unique, 0x1000038e, 8)` | `(unique, 0x1000028e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x7ae608` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 132 | `0x7ae608` | **PTRSUB** | `(unique, 0x10000296, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x7ae608` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000296, 8), (const, 0x188, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x7ae618` | **CALL** | `` | `(ram, 0x32d650, 8), (unique, 0x1000018e, 8), (register, 0x4000, 8), (...` | Direct function call |
| 135 | `0x7ae618` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x7ae618` | **PTRSUB** | `(unique, 0x1000018e, 8)` | `(const, 0x0, 8), (const, 0xb062a8, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x7ae618` | **CAST** | `(unique, 0x1000044c, 12)` | `(unique, 0x1000014e, 12)` | Type cast without changing bit representation |
| 138 | `0x7ae624` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100002ae, 8)` | Load value from memory address |
| 139 | `0x7ae624` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x23, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x7ae624` | **PTRSUB** | `(unique, 0x100002ae, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x7ae62c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x327990, 8), (unique, 0x100001ce, 8), (register, 0x4008, 4)` | Direct function call |
| 142 | `0x7ae62c` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 143 | `0x7ae62c` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x7ae62c` | **PTRSUB** | `(unique, 0x100001ce, 8)` | `(const, 0x0, 8), (const, 0xcd6b6c, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x7ae62c` | **COPY** | `(unique, 0x1000042c, 4)` | `(ram, 0xe21700, 4)` | Direct copy/assignment of a value |
| 146 | `0x7ae634` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 147 | `0x7ae634` | **CBRANCH** | `` | `(ram, 0x7ae6a0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 148 | `0x7ae648` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (ram, 0xe21700, 4)` | Floating-point less-than |
| 149 | `0x7ae648` | **CBRANCH** | `` | `(ram, 0x7ae67c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 150 | `0x7ae64c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 151 | `0x7ae64c` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x7ae660` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 153 | `0x7ae664` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 154 | `0x7ae668` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(const, 0x3f8147ae, 4), (unique, 0x1000042c, 4)` | Floating-point subtraction |
| 155 | `0x7ae66c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 156 | `0x7ae66c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x1000042c, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 157 | `0x7ae678` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x3f000000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 158 | `0x7ae678` | **CBRANCH** | `` | `(ram, 0x7ae58c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 159 | `0x7ae67c` | **MULTIEQUAL** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (ram, 0xe21700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x7ae684` | **LOAD** | `(unique, 0x1000015a, 12)` | `(const, 0x1b1, 4), (unique, 0x1000039e, 8)` | Load value from memory address |
| 161 | `0x7ae684` | **PTRSUB** | `(unique, 0x100002b6, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x7ae684` | **PTRSUB** | `(unique, 0x1000039e, 8)` | `(unique, 0x100002b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x7ae688` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 164 | `0x7ae688` | **PTRSUB** | `(unique, 0x100002be, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x7ae688` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002be, 8), (const, 0x188, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x7ae698` | **CALL** | `` | `(ram, 0x326f10, 8), (unique, 0x10000196, 8), (register, 0x4000, 8), (...` | Direct function call |
| 167 | `0x7ae698` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x7ae698` | **PTRSUB** | `(unique, 0x10000196, 8)` | `(const, 0x0, 8), (const, 0xb062a8, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x7ae698` | **CAST** | `(unique, 0x10000458, 12)` | `(unique, 0x1000015a, 12)` | Type cast without changing bit representation |
| 170 | `0x7ae6a4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100002d6, 8)` | Load value from memory address |
| 171 | `0x7ae6a4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x23, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x7ae6a4` | **PTRSUB** | `(unique, 0x100002d6, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x7ae6ac` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32d510, 8), (unique, 0x100001d6, 8), (register, 0x4008, 4)` | Direct function call |
| 174 | `0x7ae6ac` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 175 | `0x7ae6ac` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x7ae6ac` | **PTRSUB** | `(unique, 0x100001d6, 8)` | `(const, 0x0, 8), (const, 0xcd6b6c, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x7ae6ac` | **COPY** | `(unique, 0x10000430, 4)` | `(ram, 0xe21700, 4)` | Direct copy/assignment of a value |
| 178 | `0x7ae6b4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 179 | `0x7ae6b4` | **CBRANCH** | `` | `(ram, 0x7ae720, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 180 | `0x7ae6c8` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (ram, 0xe21700, 4)` | Floating-point less-than |
| 181 | `0x7ae6c8` | **CBRANCH** | `` | `(ram, 0x7ae6fc, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 182 | `0x7ae6cc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 183 | `0x7ae6cc` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x7ae6e0` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 185 | `0x7ae6e4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 186 | `0x7ae6e8` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(const, 0x3f8147ae, 4), (unique, 0x10000430, 4)` | Floating-point subtraction |
| 187 | `0x7ae6ec` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 188 | `0x7ae6ec` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x10000430, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 189 | `0x7ae6f8` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x3f000000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 190 | `0x7ae6f8` | **CBRANCH** | `` | `(ram, 0x7ae58c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 191 | `0x7ae6fc` | **MULTIEQUAL** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (ram, 0xe21700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x7ae704` | **LOAD** | `(unique, 0x10000166, 12)` | `(const, 0x1b1, 4), (unique, 0x100003ae, 8)` | Load value from memory address |
| 193 | `0x7ae704` | **PTRSUB** | `(unique, 0x100002de, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x7ae704` | **PTRSUB** | `(unique, 0x100003ae, 8)` | `(unique, 0x100002de, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x7ae708` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 196 | `0x7ae708` | **PTRSUB** | `(unique, 0x100002e6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x7ae708` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002e6, 8), (const, 0x188, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x7ae718` | **CALL** | `` | `(ram, 0x3241f0, 8), (unique, 0x1000019e, 8), (register, 0x4000, 8), (...` | Direct function call |
| 199 | `0x7ae718` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x7ae718` | **PTRSUB** | `(unique, 0x1000019e, 8)` | `(const, 0x0, 8), (const, 0xb062a8, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x7ae718` | **CAST** | `(unique, 0x10000464, 12)` | `(unique, 0x10000166, 12)` | Type cast without changing bit representation |
| 202 | `0x7ae724` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100002fe, 8)` | Load value from memory address |
| 203 | `0x7ae724` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x23, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x7ae724` | **PTRSUB** | `(unique, 0x100002fe, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x7ae72c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32dec0, 8), (unique, 0x100001de, 8), (register, 0x4008, 4)` | Direct function call |
| 206 | `0x7ae72c` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 207 | `0x7ae72c` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x7ae72c` | **PTRSUB** | `(unique, 0x100001de, 8)` | `(const, 0x0, 8), (const, 0xcd6b6c, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x7ae738` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 210 | `0x7ae738` | **CBRANCH** | `` | `(ram, 0x7ae590, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 211 | `0x7ae754` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(ram, 0xe21700, 4), (const, 0x3ecccccd, 4)` | Floating-point less-than-or-equal |
| 212 | `0x7ae754` | **CBRANCH** | `` | `(ram, 0x7ae590, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 213 | `0x7ae758` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32d800, 8)` | Direct function call |
| 214 | `0x7ae758` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x7ae75c` | **CBRANCH** | `` | `(ram, 0x7ae768, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 216 | `0x7ae76c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000040a, 8)` | Load value from memory address |
| 217 | `0x7ae76c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 218 | `0x7ae76c` | **PTRSUB** | `(unique, 0x10000306, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x7ae76c` | **PTRSUB** | `(unique, 0x1000030e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x7ae76c` | **PTRSUB** | `(unique, 0x100003be, 8)` | `(unique, 0x10000306, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x7ae76c` | **PTRSUB** | `(unique, 0x100003c6, 8)` | `(unique, 0x1000030e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x7ae76c` | **PTRSUB** | `(unique, 0x1000040a, 8)` | `(unique, 0x100003be, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x7ae76c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100003c6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x7ae770` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 225 | `0x7ae770` | **PTRSUB** | `(unique, 0x1000031e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x7ae770` | **PTRSUB** | `(unique, 0x100003d6, 8)` | `(unique, 0x1000031e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x7ae770` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003d6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x7ae774` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 229 | `0x7ae774` | **PTRSUB** | `(unique, 0x1000032e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x7ae774` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000032e, 8), (const, 0x188, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x7ae784` | **COPY** | `(register, 0x4018, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 232 | `0x7ae788` | **BRANCH** | `` | `(ram, 0x7ae54c, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| PIECE | Concatenate two values into a larger one |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |
| FLOAT_LESS | Floating-point less-than |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| BRANCH | Unconditional jump to target address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 80 | 2054 | 1974 |
| WheelColPoint | (register, 0x4008, 8) | ? | — | 2013 | 2052 | 39 |
| bWheelsSpinning | (register, 0x4018, 1) | ? | — | 80 | 486 | 406 |
| bProduceWheelDrops | (register, 0x4010, 4) | ? | — | 31 | 31 | 0 |
| bWheelInWater | (register, 0x4020, 1) | ? | — | 47 | 47 | 0 |
| bVar1 | (register, 0x4000, 1) | ? | — | 40 | 43 | 3 |
| bVar1 | (register, 0x4000, 1) | ? | — | 117 | 120 | 3 |
| bVar1 | (register, 0x4000, 1) | ? | — | 160 | 163 | 3 |
| bVar1 | (register, 0x4000, 1) | ? | — | 205 | 208 | 3 |
| bVar1 | (register, 0x4000, 1) | ? | — | 249 | 252 | 3 |
| bVar1 | (register, 0x4000, 1) | ? | — | 372 | 375 | 3 |
| bVar1 | (register, 0x4000, 1) | ? | — | 495 | 499 | 4 |
| bVar1 | (register, 0x4018, 1) | ? | — | 80 | 1746 | 1666 |
| bVar1 | (register, 0x4018, 1) | ? | — | 1744 | 1746 | 2 |
| bVar1 | (register, 0x4018, 1) | ? | — | 1745 | 1746 | 1 |
| bVar2 | (register, 0x4000, 1) | ? | — | 533 | 538 | 5 |
| iVar3 | (register, 0x4000, 4) | ? | — | 280 | 295 | 15 |
| iVar3 | (register, 0x4000, 4) | ? | — | 403 | 418 | 15 |
| RVar4 | (register, 0x5000, 4) | ? | — | 1213 | 2155 | 942 |
| RVar4 | (register, 0x5000, 4) | ? | — | 51 | 1213 | 1162 |
| RVar4 | (register, 0x5000, 4) | ? | — | 543 | 1213 | 670 |
| pos | (VARIABLE, 0x0, 12) | ? | — | 80 | 648 | 568 |
| RVar5 | (register, 0x5020, 4) | ? | — | 1323 | 2154 | 831 |
| RVar5 | (register, 0x5020, 4) | ? | — | 57 | 1323 | 1266 |
| RVar5 | (register, 0x5020, 4) | ? | — | 549 | 1323 | 774 |
| RVar6 | (register, 0x5040, 4) | ? | — | 1433 | 2153 | 720 |
| RVar6 | (register, 0x5040, 4) | ? | — | 63 | 1433 | 1370 |
| RVar6 | (register, 0x5040, 4) | ? | — | 555 | 1433 | 878 |
| fVar7 | (unique, 0x1000042c, 4) | ? | — | 305 | 2156 | 1851 |
| fVar7 | (unique, 0x10000430, 4) | ? | — | 428 | 2157 | 1729 |
| fVar7 | (register, 0x5060, 4) | ? | — | 80 | 1543 | 1463 |
| fVar7 | (register, 0x5060, 4) | ? | — | 69 | 1543 | 1474 |
| fVar7 | (register, 0x5060, 4) | ? | — | 561 | 1543 | 982 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CVehicle * | 1 |
| WheelColPoint | CColPoint * | 1 |
| bWheelsSpinning | typedef bool8 uchar | 1 |
| bProduceWheelDrops | typedef bool32 dword | 1 |
| bWheelInWater | typedef bool8 uchar | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar3 | int | (register, 0x4000, 4) |
| iVar3 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (register, 0x4018, 1) | 0x7ae54c | CALL@0x7ae54c |
| RVar4 | (register, 0x5000, 4) | 0x7ae54c | COPY@0x7ae54c |
| RVar5 | (register, 0x5020, 4) | 0x7ae54c | COPY@0x7ae54c |
| RVar6 | (register, 0x5040, 4) | 0x7ae54c | COPY@0x7ae54c |
| fVar7 | (register, 0x5060, 4) | 0x7ae54c | CALL@0x7ae54c |

### SSA Def-Use Graph

Nodes: 33 | Edges: 97

## Decompiler AST

Nodes: 496 | Edges: 495

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7ae4e4 | — |
| block_1 | BlockNode | B1 | 0x7ae50c | — |
| block_2 | BlockNode | B2 | 0x7ae58c | — |
| block_3 | BlockNode | B3 | 0x7ae524 | — |
| block_4 | BlockNode | B4 | 0x7ae554 | — |
| block_5 | BlockNode | B5 | 0x7ae56c | — |
| block_6 | BlockNode | B6 | 0x7ae5a4 | — |
| block_7 | BlockNode | B7 | 0x7ae590 | — |
| block_8 | BlockNode | B8 | 0x7ae5e4 | — |
| block_9 | BlockNode | B9 | 0x7ae58c | — |
| block_10 | BlockNode | B10 | 0x7ae620 | — |
| block_11 | BlockNode | B11 | 0x7ae638 | — |
| block_12 | BlockNode | B12 | 0x7ae64c | — |
| block_13 | BlockNode | B13 | 0x7ae58c | — |
| block_14 | BlockNode | B14 | 0x7ae58c | — |
| block_15 | BlockNode | B15 | 0x7ae6a0 | — |
| block_16 | BlockNode | B16 | 0x7ae6b8 | — |
| block_17 | BlockNode | B17 | 0x7ae6cc | — |
| block_18 | BlockNode | B18 | 0x7ae58c | — |
| block_19 | BlockNode | B19 | 0x7ae58c | — |
| block_20 | BlockNode | B20 | 0x7ae720 | — |
| block_21 | BlockNode | B21 | 0x7ae590 | — |
| block_22 | BlockNode | B22 | 0x7ae73c | — |
| block_23 | BlockNode | B23 | 0x7ae590 | — |
| block_24 | BlockNode | B24 | 0x7ae758 | — |
| block_25 | BlockNode | B25 | 0x7ae590 | — |
| block_26 | BlockNode | B26 | 0x7ae768 | — |
| block_27 | BlockNode | B27 | 0x7ae52c | — |
| block_28 | BlockNode | B28 | 0x7ae54c | — |
| stmt_0 | StmtNode | assignment | 0x7ae508 | 0 |
| expr_1 | ExprNode | (unique, 0x31300, 1) (register, 0x4010, 4), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x7ae508 | 1 |
| expr_3 | ExprNode | None (ram, 0x7ae524, 1), (unique, 0x31300, 1) | — | — |
| stmt_4 | StmtNode | load | 0x7ae510 | 2 |
| expr_5 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100001ee, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7ae510 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x23, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7ae510 | 4 |
| expr_9 | ExprNode | (unique, 0x100001ee, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | call | 0x7ae518 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 1) (ram, 0x3272f0, 8), (unique, 0x100001ae, 8), (register,... | — | — |
| stmt_12 | StmtNode | assignment | 0x7ae518 | 6 |
| expr_13 | ExprNode | (register, 0x4008, 4) (unique, 0x4a100, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x7ae518 | 7 |
| expr_15 | ExprNode | (ram, 0xe21700, 4) (ram, 0xe21700, 4), (const, 0x28, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7ae518 | 8 |
| expr_17 | ExprNode | (unique, 0x100001ae, 8) (const, 0x0, 8), (const, 0xcd6b6c, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7ae520 | 9 |
| expr_19 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | branch | 0x7ae520 | 10 |
| expr_21 | ExprNode | None (ram, 0x7ae58c, 1), (unique, 0x31500, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x7ae524 | 11 |
| expr_23 | ExprNode | (ram, 0xe21700, 4) (ram, 0xe21700, 4), (ram, 0xe21700, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7ae528 | 12 |
| expr_25 | ExprNode | (unique, 0x31500, 1) (register, 0x4020, 1), (const, 0x0, 1) | — | — |
| stmt_26 | StmtNode | branch | 0x7ae528 | 13 |
| expr_27 | ExprNode | None (ram, 0x7ae554, 1), (unique, 0x31500, 1) | — | — |
| stmt_28 | StmtNode | load | 0x7ae530 | 14 |
| expr_29 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100003f2, 8) | — | — |
| stmt_30 | StmtNode | load | 0x7ae530 | 15 |
| expr_31 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7ae530 | 16 |
| expr_33 | ExprNode | (unique, 0x100001f6, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7ae530 | 17 |
| expr_35 | ExprNode | (unique, 0x100001fe, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7ae530 | 18 |
| expr_37 | ExprNode | (unique, 0x1000033e, 8) (unique, 0x100001f6, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7ae530 | 19 |
| expr_39 | ExprNode | (unique, 0x10000346, 8) (unique, 0x100001fe, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7ae530 | 20 |
| expr_41 | ExprNode | (unique, 0x100003f2, 8) (unique, 0x1000033e, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7ae530 | 21 |
| expr_43 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000346, 8), (const, 0x4, 8) | — | — |
| stmt_44 | StmtNode | load | 0x7ae534 | 22 |
| expr_45 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7ae534 | 23 |
| expr_47 | ExprNode | (unique, 0x1000020e, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7ae534 | 24 |
| expr_49 | ExprNode | (unique, 0x10000356, 8) (unique, 0x1000020e, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7ae534 | 25 |
| expr_51 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000356, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | load | 0x7ae538 | 26 |
| expr_53 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7ae538 | 27 |
| expr_55 | ExprNode | (unique, 0x1000021e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7ae538 | 28 |
| expr_57 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000021e, 8), (const, 0x188, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7ae540 | 29 |
| expr_59 | ExprNode | (register, 0x4018, 1) (const, 0x1, 1) | — | — |
| stmt_60 | StmtNode | call | 0x7ae54c | 30 |
| expr_61 | ExprNode | None (ram, 0x32b3d0, 8), (unique, 0x100001a6, 8), (register, 0x4000, 8), (VAR... | — | — |
| stmt_62 | StmtNode | assignment | 0x7ae54c | 31 |
| expr_63 | ExprNode | (VARIABLE, 0x0, 12) (register, 0x5040, 4), (VARIABLE, 0x10, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7ae54c | 32 |
| expr_65 | ExprNode | (VARIABLE, 0x10, 8) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7ae54c | 33 |
| expr_67 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7ae54c | 34 |
| expr_69 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7ae54c | 35 |
| expr_71 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7ae54c | 36 |
| expr_73 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7ae54c | 37 |
| expr_75 | ExprNode | (register, 0x4018, 1) (register, 0x4018, 1), (register, 0x4018, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x7ae54c | 38 |
| expr_77 | ExprNode | (ram, 0xe21700, 4) (ram, 0xe21700, 4), (const, 0x50, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7ae54c | 39 |
| expr_79 | ExprNode | (ram, 0xe21700, 4) (ram, 0xe21700, 4), (ram, 0xe21700, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7ae54c | 40 |
| expr_81 | ExprNode | (unique, 0x100001a6, 8) (const, 0x0, 8), (const, 0xb062a8, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7ae54c | 41 |
| expr_83 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7ae54c | 42 |
| expr_85 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7ae54c | 43 |
| expr_87 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_88 | StmtNode | load | 0x7ae558 | 44 |
| expr_89 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000236, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x7ae558 | 45 |
| expr_91 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x23, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7ae558 | 46 |
| expr_93 | ExprNode | (unique, 0x10000236, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | call | 0x7ae560 | 47 |
| expr_95 | ExprNode | (register, 0x4000, 1) (ram, 0x3194b0, 8), (unique, 0x100001b6, 8), (register,... | — | — |
| stmt_96 | StmtNode | assignment | 0x7ae560 | 48 |
| expr_97 | ExprNode | (register, 0x4008, 4) (unique, 0x4a100, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x7ae560 | 49 |
| expr_99 | ExprNode | (ram, 0xe21700, 4) (ram, 0xe21700, 4), (const, 0x75, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7ae560 | 50 |
| expr_101 | ExprNode | (unique, 0x100001b6, 8) (const, 0x0, 8), (const, 0xcd6b6c, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x7ae568 | 51 |
| expr_103 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_104 | StmtNode | branch | 0x7ae568 | 52 |
| expr_105 | ExprNode | None (ram, 0x7ae5a4, 1), (unique, 0x31500, 1) | — | — |
| stmt_106 | StmtNode | load | 0x7ae574 | 53 |
| expr_107 | ExprNode | (unique, 0x10000136, 12) (const, 0x1b1, 4), (unique, 0x1000036e, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x7ae574 | 54 |
| expr_109 | ExprNode | (unique, 0x1000023e, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x7ae574 | 55 |
| expr_111 | ExprNode | (unique, 0x1000036e, 8) (unique, 0x1000023e, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | load | 0x7ae578 | 56 |
| expr_113 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x7ae578 | 57 |
| expr_115 | ExprNode | (unique, 0x10000246, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x7ae578 | 58 |
| expr_117 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000246, 8), (const, 0x188, 8) | — | — |
| stmt_118 | StmtNode | call | 0x7ae588 | 59 |
| expr_119 | ExprNode | None (ram, 0x31d0e0, 8), (unique, 0x1000017e, 8), (register, 0x4000, 8), (uni... | — | — |
| stmt_120 | StmtNode | assignment | 0x7ae588 | 60 |
| expr_121 | ExprNode | (ram, 0xe21700, 4) (ram, 0xe21700, 4), (const, 0x98, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7ae588 | 61 |
| expr_123 | ExprNode | (unique, 0x1000017e, 8) (const, 0x0, 8), (const, 0xb062a8, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x7ae588 | 62 |
| expr_125 | ExprNode | (unique, 0x10000434, 12) (unique, 0x10000136, 12) | — | — |
| stmt_126 | StmtNode | assignment | 0x7ae590 | 63 |
| expr_127 | ExprNode | (ram, 0xe21700, 4) (ram, 0xe21700, 4) | — | — |
| stmt_128 | StmtNode | return | 0x7ae5a0 | 64 |
| expr_129 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7ae5a0 | 65 |
| expr_131 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7ae5a0 | 66 |
| expr_133 | ExprNode | (ram, 0xe21700, 4) (ram, 0xe21700, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7ae5a0 | 67 |
| expr_135 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7ae5a0 | 68 |
| expr_137 | ExprNode | (ram, 0xe21700, 4) (ram, 0xe21700, 4) | — | — |
| stmt_138 | StmtNode | return | 0x7ae5a0 | 69 |
| expr_139 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7ae5a0 | 70 |
| expr_141 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7ae5a0 | 71 |
| expr_143 | ExprNode | (ram, 0xe21700, 4) (ram, 0xe21700, 4) | — | — |
| stmt_144 | StmtNode | return | 0x7ae5a0 | 72 |
| expr_145 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x7ae5a0 | 73 |
| expr_147 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x7ae5a0 | 74 |
| expr_149 | ExprNode | (ram, 0xe21700, 4) (ram, 0xe21700, 4) | — | — |
| stmt_150 | StmtNode | return | 0x7ae5a0 | 75 |
| expr_151 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x7ae5a0 | 76 |
| expr_153 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x7ae5a0 | 77 |
| expr_155 | ExprNode | (ram, 0xe21700, 4) (ram, 0xe21700, 4) | — | — |
| stmt_156 | StmtNode | return | 0x7ae5a0 | 78 |
| expr_157 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7ae5a0 | 79 |
| expr_159 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x7ae5a0 | 80 |
| expr_161 | ExprNode | (ram, 0xe21700, 4) (ram, 0xe21700, 4) | — | — |
| stmt_162 | StmtNode | return | 0x7ae5a0 | 81 |
| expr_163 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x7ae5a0 | 82 |
| expr_165 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x7ae5a0 | 83 |
| expr_167 | ExprNode | (ram, 0xe21700, 4) (ram, 0xe21700, 4) | — | — |
| stmt_168 | StmtNode | return | 0x7ae5a0 | 84 |
| expr_169 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x7ae5a0 | 85 |
| expr_171 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x7ae5a0 | 86 |
| expr_173 | ExprNode | (ram, 0xe21700, 4) (ram, 0xe21700, 4) | — | — |
| stmt_174 | StmtNode | return | 0x7ae5a0 | 87 |
| expr_175 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x7ae5a0 | 88 |
| expr_177 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x7ae5a0 | 89 |
| expr_179 | ExprNode | (ram, 0xe21700, 4) (ram, 0xe21700, 4) | — | — |
| stmt_180 | StmtNode | return | 0x7ae5a0 | 90 |
| expr_181 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x7ae5a0 | 91 |
| expr_183 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x7ae5a0 | 92 |
| expr_185 | ExprNode | (ram, 0xe21700, 4) (ram, 0xe21700, 4) | — | — |
| stmt_186 | StmtNode | return | 0x7ae5a0 | 93 |
| expr_187 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x7ae5a0 | 94 |
| expr_189 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x7ae5a0 | 95 |
| expr_191 | ExprNode | (ram, 0xe21700, 4) (ram, 0xe21700, 4) | — | — |
| stmt_192 | StmtNode | return | 0x7ae5a0 | 96 |
| expr_193 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x7ae5a0 | 97 |
| expr_195 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x7ae5a0 | 98 |
| expr_197 | ExprNode | (ram, 0xe21700, 4) (ram, 0xe21700, 4) | — | — |
| stmt_198 | StmtNode | return | 0x7ae5a0 | 99 |
| expr_199 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_200 | StmtNode | load | 0x7ae5a8 | 100 |
| expr_201 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x1000025e, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x7ae5a8 | 101 |
| expr_203 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x23, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x7ae5a8 | 102 |
| expr_205 | ExprNode | (unique, 0x1000025e, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | call | 0x7ae5b0 | 103 |
| expr_207 | ExprNode | (register, 0x4000, 1) (ram, 0x32e7b0, 8), (unique, 0x100001be, 8), (register,... | — | — |
| stmt_208 | StmtNode | assignment | 0x7ae5b0 | 104 |
| expr_209 | ExprNode | (register, 0x4008, 4) (unique, 0x4a100, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x7ae5b0 | 105 |
| expr_211 | ExprNode | (ram, 0xe21700, 4) (ram, 0xe21700, 4), (const, 0xa0, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x7ae5b0 | 106 |
| expr_213 | ExprNode | (unique, 0x100001be, 8) (const, 0x0, 8), (const, 0xcd6b6c, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x7ae5b8 | 107 |
| expr_215 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_216 | StmtNode | branch | 0x7ae5b8 | 108 |
| expr_217 | ExprNode | None (ram, 0x7ae5e4, 1), (unique, 0x31500, 1) | — | — |
| stmt_218 | StmtNode | load | 0x7ae5c4 | 109 |
| expr_219 | ExprNode | (unique, 0x10000142, 12) (const, 0x1b1, 4), (unique, 0x1000037e, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x7ae5c4 | 110 |
| expr_221 | ExprNode | (unique, 0x10000266, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x7ae5c4 | 111 |
| expr_223 | ExprNode | (unique, 0x1000037e, 8) (unique, 0x10000266, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | load | 0x7ae5c8 | 112 |
| expr_225 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x7ae5c8 | 113 |
| expr_227 | ExprNode | (unique, 0x1000026e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x7ae5c8 | 114 |
| expr_229 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000026e, 8), (const, 0x188, 8) | — | — |
| stmt_230 | StmtNode | call | 0x7ae5d8 | 115 |
| expr_231 | ExprNode | None (ram, 0x32d920, 8), (unique, 0x10000186, 8), (register, 0x4000, 8), (uni... | — | — |
| stmt_232 | StmtNode | assignment | 0x7ae5d8 | 116 |
| expr_233 | ExprNode | (ram, 0xe21700, 4) (ram, 0xe21700, 4), (const, 0xc3, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x7ae5d8 | 117 |
| expr_235 | ExprNode | (unique, 0x10000186, 8) (const, 0x0, 8), (const, 0xb062a8, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x7ae5d8 | 118 |
| expr_237 | ExprNode | (unique, 0x10000440, 12) (unique, 0x10000142, 12) | — | — |
| stmt_238 | StmtNode | load | 0x7ae5e8 | 119 |
| expr_239 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000286, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x7ae5e8 | 120 |
| expr_241 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x23, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x7ae5e8 | 121 |
| expr_243 | ExprNode | (unique, 0x10000286, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | call | 0x7ae5f0 | 122 |
| expr_245 | ExprNode | (register, 0x4000, 1) (ram, 0x324600, 8), (unique, 0x100001c6, 8), (register,... | — | — |
| stmt_246 | StmtNode | assignment | 0x7ae5f0 | 123 |
| expr_247 | ExprNode | (register, 0x4008, 4) (unique, 0x4a100, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x7ae5f0 | 124 |
| expr_249 | ExprNode | (ram, 0xe21700, 4) (ram, 0xe21700, 4), (const, 0xcd, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x7ae5f0 | 125 |
| expr_251 | ExprNode | (unique, 0x100001c6, 8) (const, 0x0, 8), (const, 0xcd6b6c, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x7ae5f8 | 126 |
| expr_253 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_254 | StmtNode | branch | 0x7ae5f8 | 127 |
| expr_255 | ExprNode | None (ram, 0x7ae620, 1), (unique, 0x31500, 1) | — | — |
| stmt_256 | StmtNode | load | 0x7ae604 | 128 |
| expr_257 | ExprNode | (unique, 0x1000014e, 12) (const, 0x1b1, 4), (unique, 0x1000038e, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x7ae604 | 129 |
| expr_259 | ExprNode | (unique, 0x1000028e, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x7ae604 | 130 |
| expr_261 | ExprNode | (unique, 0x1000038e, 8) (unique, 0x1000028e, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | load | 0x7ae608 | 131 |
| expr_263 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x7ae608 | 132 |
| expr_265 | ExprNode | (unique, 0x10000296, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x7ae608 | 133 |
| expr_267 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000296, 8), (const, 0x188, 8) | — | — |
| stmt_268 | StmtNode | call | 0x7ae618 | 134 |
| expr_269 | ExprNode | None (ram, 0x32d650, 8), (unique, 0x1000018e, 8), (register, 0x4000, 8), (uni... | — | — |
| stmt_270 | StmtNode | assignment | 0x7ae618 | 135 |
| expr_271 | ExprNode | (ram, 0xe21700, 4) (ram, 0xe21700, 4), (const, 0xf0, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x7ae618 | 136 |
| expr_273 | ExprNode | (unique, 0x1000018e, 8) (const, 0x0, 8), (const, 0xb062a8, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x7ae618 | 137 |
| expr_275 | ExprNode | (unique, 0x1000044c, 12) (unique, 0x1000014e, 12) | — | — |
| stmt_276 | StmtNode | load | 0x7ae624 | 138 |
| expr_277 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100002ae, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x7ae624 | 139 |
| expr_279 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x23, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x7ae624 | 140 |
| expr_281 | ExprNode | (unique, 0x100002ae, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | call | 0x7ae62c | 141 |
| expr_283 | ExprNode | (register, 0x4000, 1) (ram, 0x327990, 8), (unique, 0x100001ce, 8), (register,... | — | — |
| stmt_284 | StmtNode | assignment | 0x7ae62c | 142 |
| expr_285 | ExprNode | (register, 0x4008, 4) (unique, 0x4a100, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x7ae62c | 143 |
| expr_287 | ExprNode | (ram, 0xe21700, 4) (ram, 0xe21700, 4), (const, 0xf9, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x7ae62c | 144 |
| expr_289 | ExprNode | (unique, 0x100001ce, 8) (const, 0x0, 8), (const, 0xcd6b6c, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x7ae62c | 145 |
| expr_291 | ExprNode | (unique, 0x1000042c, 4) (ram, 0xe21700, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x7ae634 | 146 |
| expr_293 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_294 | StmtNode | branch | 0x7ae634 | 147 |
| expr_295 | ExprNode | None (ram, 0x7ae6a0, 1), (unique, 0x31500, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x7ae648 | 148 |
| expr_297 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 4), (ram, 0xe21700, 4) | — | — |
| stmt_298 | StmtNode | branch | 0x7ae648 | 149 |
| expr_299 | ExprNode | None (ram, 0x7ae67c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_300 | StmtNode | call | 0x7ae64c | 150 |
| expr_301 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x7ae64c | 151 |
| expr_303 | ExprNode | (ram, 0xe21700, 4) (ram, 0xe21700, 4), (const, 0x118, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x7ae660 | 152 |
| expr_305 | ExprNode | (register, 0x5040, 4) (register, 0x4000, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x7ae664 | 153 |
| expr_307 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (const, 0x30000000, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x7ae668 | 154 |
| expr_309 | ExprNode | (register, 0x5020, 4) (const, 0x3f8147ae, 4), (unique, 0x1000042c, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x7ae66c | 155 |
| expr_311 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x7ae66c | 156 |
| expr_313 | ExprNode | (register, 0x5000, 4) (unique, 0x1000042c, 4), (unique, 0x176400, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x7ae678 | 157 |
| expr_315 | ExprNode | (unique, 0x2800, 1) (const, 0x3f000000, 4), (register, 0x5000, 4) | — | — |
| stmt_316 | StmtNode | branch | 0x7ae678 | 158 |
| expr_317 | ExprNode | None (ram, 0x7ae58c, 1), (unique, 0x2800, 1) | — | — |
| stmt_318 | StmtNode | assignment | 0x7ae67c | 159 |
| expr_319 | ExprNode | (ram, 0xe21700, 4) (ram, 0xe21700, 4), (ram, 0xe21700, 4) | — | — |
| stmt_320 | StmtNode | load | 0x7ae684 | 160 |
| expr_321 | ExprNode | (unique, 0x1000015a, 12) (const, 0x1b1, 4), (unique, 0x1000039e, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x7ae684 | 161 |
| expr_323 | ExprNode | (unique, 0x100002b6, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x7ae684 | 162 |
| expr_325 | ExprNode | (unique, 0x1000039e, 8) (unique, 0x100002b6, 8), (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | load | 0x7ae688 | 163 |
| expr_327 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x7ae688 | 164 |
| expr_329 | ExprNode | (unique, 0x100002be, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x7ae688 | 165 |
| expr_331 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002be, 8), (const, 0x188, 8) | — | — |
| stmt_332 | StmtNode | call | 0x7ae698 | 166 |
| expr_333 | ExprNode | None (ram, 0x326f10, 8), (unique, 0x10000196, 8), (register, 0x4000, 8), (uni... | — | — |
| stmt_334 | StmtNode | assignment | 0x7ae698 | 167 |
| expr_335 | ExprNode | (ram, 0xe21700, 4) (ram, 0xe21700, 4), (const, 0x16b, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x7ae698 | 168 |
| expr_337 | ExprNode | (unique, 0x10000196, 8) (const, 0x0, 8), (const, 0xb062a8, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x7ae698 | 169 |
| expr_339 | ExprNode | (unique, 0x10000458, 12) (unique, 0x1000015a, 12) | — | — |
| stmt_340 | StmtNode | load | 0x7ae6a4 | 170 |
| expr_341 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100002d6, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x7ae6a4 | 171 |
| expr_343 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x23, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x7ae6a4 | 172 |
| expr_345 | ExprNode | (unique, 0x100002d6, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | call | 0x7ae6ac | 173 |
| expr_347 | ExprNode | (register, 0x4000, 1) (ram, 0x32d510, 8), (unique, 0x100001d6, 8), (register,... | — | — |
| stmt_348 | StmtNode | assignment | 0x7ae6ac | 174 |
| expr_349 | ExprNode | (register, 0x4008, 4) (unique, 0x4a100, 1) | — | — |
| stmt_350 | StmtNode | assignment | 0x7ae6ac | 175 |
| expr_351 | ExprNode | (ram, 0xe21700, 4) (ram, 0xe21700, 4), (const, 0x174, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x7ae6ac | 176 |
| expr_353 | ExprNode | (unique, 0x100001d6, 8) (const, 0x0, 8), (const, 0xcd6b6c, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x7ae6ac | 177 |
| expr_355 | ExprNode | (unique, 0x10000430, 4) (ram, 0xe21700, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x7ae6b4 | 178 |
| expr_357 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_358 | StmtNode | branch | 0x7ae6b4 | 179 |
| expr_359 | ExprNode | None (ram, 0x7ae720, 1), (unique, 0x31500, 1) | — | — |
| stmt_360 | StmtNode | assignment | 0x7ae6c8 | 180 |
| expr_361 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 4), (ram, 0xe21700, 4) | — | — |
| stmt_362 | StmtNode | branch | 0x7ae6c8 | 181 |
| expr_363 | ExprNode | None (ram, 0x7ae6fc, 1), (unique, 0x2b00, 1) | — | — |
| stmt_364 | StmtNode | call | 0x7ae6cc | 182 |
| expr_365 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x7ae6cc | 183 |
| expr_367 | ExprNode | (ram, 0xe21700, 4) (ram, 0xe21700, 4), (const, 0x193, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x7ae6e0 | 184 |
| expr_369 | ExprNode | (register, 0x5040, 4) (register, 0x4000, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x7ae6e4 | 185 |
| expr_371 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (const, 0x30000000, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x7ae6e8 | 186 |
| expr_373 | ExprNode | (register, 0x5020, 4) (const, 0x3f8147ae, 4), (unique, 0x10000430, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x7ae6ec | 187 |
| expr_375 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x7ae6ec | 188 |
| expr_377 | ExprNode | (register, 0x5000, 4) (unique, 0x10000430, 4), (unique, 0x176400, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x7ae6f8 | 189 |
| expr_379 | ExprNode | (unique, 0x2800, 1) (const, 0x3f000000, 4), (register, 0x5000, 4) | — | — |
| stmt_380 | StmtNode | branch | 0x7ae6f8 | 190 |
| expr_381 | ExprNode | None (ram, 0x7ae58c, 1), (unique, 0x2800, 1) | — | — |
| stmt_382 | StmtNode | assignment | 0x7ae6fc | 191 |
| expr_383 | ExprNode | (ram, 0xe21700, 4) (ram, 0xe21700, 4), (ram, 0xe21700, 4) | — | — |
| stmt_384 | StmtNode | load | 0x7ae704 | 192 |
| expr_385 | ExprNode | (unique, 0x10000166, 12) (const, 0x1b1, 4), (unique, 0x100003ae, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x7ae704 | 193 |
| expr_387 | ExprNode | (unique, 0x100002de, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x7ae704 | 194 |
| expr_389 | ExprNode | (unique, 0x100003ae, 8) (unique, 0x100002de, 8), (const, 0x0, 8) | — | — |
| stmt_390 | StmtNode | load | 0x7ae708 | 195 |
| expr_391 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x7ae708 | 196 |
| expr_393 | ExprNode | (unique, 0x100002e6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x7ae708 | 197 |
| expr_395 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002e6, 8), (const, 0x188, 8) | — | — |
| stmt_396 | StmtNode | call | 0x7ae718 | 198 |
| expr_397 | ExprNode | None (ram, 0x3241f0, 8), (unique, 0x1000019e, 8), (register, 0x4000, 8), (uni... | — | — |
| stmt_398 | StmtNode | assignment | 0x7ae718 | 199 |
| expr_399 | ExprNode | (ram, 0xe21700, 4) (ram, 0xe21700, 4), (const, 0x1e6, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x7ae718 | 200 |
| expr_401 | ExprNode | (unique, 0x1000019e, 8) (const, 0x0, 8), (const, 0xb062a8, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x7ae718 | 201 |
| expr_403 | ExprNode | (unique, 0x10000464, 12) (unique, 0x10000166, 12) | — | — |
| stmt_404 | StmtNode | load | 0x7ae724 | 202 |
| expr_405 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100002fe, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x7ae724 | 203 |
| expr_407 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x23, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x7ae724 | 204 |
| expr_409 | ExprNode | (unique, 0x100002fe, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_410 | StmtNode | call | 0x7ae72c | 205 |
| expr_411 | ExprNode | (register, 0x4000, 1) (ram, 0x32dec0, 8), (unique, 0x100001de, 8), (register,... | — | — |
| stmt_412 | StmtNode | assignment | 0x7ae72c | 206 |
| expr_413 | ExprNode | (register, 0x4008, 4) (unique, 0x4a100, 1) | — | — |
| stmt_414 | StmtNode | assignment | 0x7ae72c | 207 |
| expr_415 | ExprNode | (ram, 0xe21700, 4) (ram, 0xe21700, 4), (const, 0x1ef, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x7ae72c | 208 |
| expr_417 | ExprNode | (unique, 0x100001de, 8) (const, 0x0, 8), (const, 0xcd6b6c, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x7ae738 | 209 |
| expr_419 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_420 | StmtNode | branch | 0x7ae738 | 210 |
| expr_421 | ExprNode | None (ram, 0x7ae590, 1), (unique, 0x31500, 1) | — | — |
| stmt_422 | StmtNode | assignment | 0x7ae754 | 211 |
| expr_423 | ExprNode | (unique, 0x2b00, 1) (ram, 0xe21700, 4), (const, 0x3ecccccd, 4) | — | — |
| stmt_424 | StmtNode | branch | 0x7ae754 | 212 |
| expr_425 | ExprNode | None (ram, 0x7ae590, 1), (unique, 0x2b00, 1) | — | — |
| stmt_426 | StmtNode | call | 0x7ae758 | 213 |
| expr_427 | ExprNode | (register, 0x4000, 1) (ram, 0x32d800, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x7ae758 | 214 |
| expr_429 | ExprNode | (ram, 0xe21700, 4) (ram, 0xe21700, 4), (const, 0x215, 4) | — | — |
| stmt_430 | StmtNode | branch | 0x7ae75c | 215 |
| expr_431 | ExprNode | None (ram, 0x7ae768, 1), (register, 0x4000, 1) | — | — |
| stmt_432 | StmtNode | load | 0x7ae76c | 216 |
| expr_433 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000040a, 8) | — | — |
| stmt_434 | StmtNode | load | 0x7ae76c | 217 |
| expr_435 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x7ae76c | 218 |
| expr_437 | ExprNode | (unique, 0x10000306, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x7ae76c | 219 |
| expr_439 | ExprNode | (unique, 0x1000030e, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x7ae76c | 220 |
| expr_441 | ExprNode | (unique, 0x100003be, 8) (unique, 0x10000306, 8), (const, 0x0, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x7ae76c | 221 |
| expr_443 | ExprNode | (unique, 0x100003c6, 8) (unique, 0x1000030e, 8), (const, 0x0, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x7ae76c | 222 |
| expr_445 | ExprNode | (unique, 0x1000040a, 8) (unique, 0x100003be, 8), (const, 0x0, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x7ae76c | 223 |
| expr_447 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100003c6, 8), (const, 0x4, 8) | — | — |
| stmt_448 | StmtNode | load | 0x7ae770 | 224 |
| expr_449 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x7ae770 | 225 |
| expr_451 | ExprNode | (unique, 0x1000031e, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x7ae770 | 226 |
| expr_453 | ExprNode | (unique, 0x100003d6, 8) (unique, 0x1000031e, 8), (const, 0x0, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x7ae770 | 227 |
| expr_455 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003d6, 8), (const, 0x8, 8) | — | — |
| stmt_456 | StmtNode | load | 0x7ae774 | 228 |
| expr_457 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x7ae774 | 229 |
| expr_459 | ExprNode | (unique, 0x1000032e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x7ae774 | 230 |
| expr_461 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000032e, 8), (const, 0x188, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x7ae784 | 231 |
| expr_463 | ExprNode | (register, 0x4018, 1) (const, 0x0, 1) | — | — |
| stmt_464 | StmtNode | branch | 0x7ae788 | 232 |
| expr_465 | ExprNode | None (ram, 0x7ae54c, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7ae508 | (unique, 0x31300, 1) = int_equal((register, 0x4010, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 1 | 0x7ae508 | if ((unique, 0x31300, 1)) goto (ram, 0x7ae524, 1) |  | (ram, 0x7ae524, 1), (unique, 0x31300, 1) | inferred |
| 2 | 0x7ae510 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100001ee, 8) | exact |
| 3 | 0x7ae510 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x23, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x23, 8) | inferred |
| 4 | 0x7ae510 | (unique, 0x100001ee, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x100001ee, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 5 | 0x7ae518 | (register, 0x4000, 1) = (ram, 0x3272f0, 8)((unique, 0x100001ae, 8), (register, 0x4008, 4)) | (register, 0x4000, 1) | (ram, 0x3272f0, 8), (unique, 0x100001ae, 8), (register, 0x4008, 4) | inferred |
| 6 | 0x7ae518 | (register, 0x4008, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4008, 4) | (unique, 0x4a100, 1) | inferred |
| 7 | 0x7ae518 | (ram, 0xe21700, 4) = indirect((ram, 0xe21700, 4), (const, 0x28, 4)) | (ram, 0xe21700, 4) | (ram, 0xe21700, 4), (const, 0x28, 4) | inferred |
| 8 | 0x7ae518 | (unique, 0x100001ae, 8) = ptrsub((const, 0x0, 8), (const, 0xcd6b6c, 8)) | (unique, 0x100001ae, 8) | (const, 0x0, 8), (const, 0xcd6b6c, 8) | inferred |
| 9 | 0x7ae520 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 10 | 0x7ae520 | if ((unique, 0x31500, 1)) goto (ram, 0x7ae58c, 1) |  | (ram, 0x7ae58c, 1), (unique, 0x31500, 1) | inferred |
| 11 | 0x7ae524 | (ram, 0xe21700, 4) = phi((ram, 0xe21700, 4), (ram, 0xe21700, 4)) | (ram, 0xe21700, 4) | (ram, 0xe21700, 4), (ram, 0xe21700, 4) | inferred |
| 12 | 0x7ae528 | (unique, 0x31500, 1) = int_equal((register, 0x4020, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4020, 1), (const, 0x0, 1) | inferred |
| 13 | 0x7ae528 | if ((unique, 0x31500, 1)) goto (ram, 0x7ae554, 1) |  | (ram, 0x7ae554, 1), (unique, 0x31500, 1) | inferred |
| 14 | 0x7ae530 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100003f2, 8) | exact |
| 15 | 0x7ae530 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 16 | 0x7ae530 | (unique, 0x100001f6, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001f6, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 17 | 0x7ae530 | (unique, 0x100001fe, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001fe, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 18 | 0x7ae530 | (unique, 0x1000033e, 8) = ptrsub((unique, 0x100001f6, 8), (const, 0x0, 8)) | (unique, 0x1000033e, 8) | (unique, 0x100001f6, 8), (const, 0x0, 8) | inferred |
| 19 | 0x7ae530 | (unique, 0x10000346, 8) = ptrsub((unique, 0x100001fe, 8), (const, 0x0, 8)) | (unique, 0x10000346, 8) | (unique, 0x100001fe, 8), (const, 0x0, 8) | inferred |
| 20 | 0x7ae530 | (unique, 0x100003f2, 8) = ptrsub((unique, 0x1000033e, 8), (const, 0x0, 8)) | (unique, 0x100003f2, 8) | (unique, 0x1000033e, 8), (const, 0x0, 8) | inferred |
| 21 | 0x7ae530 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000346, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000346, 8), (const, 0x4, 8) | inferred |
| 22 | 0x7ae534 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 23 | 0x7ae534 | (unique, 0x1000020e, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000020e, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 24 | 0x7ae534 | (unique, 0x10000356, 8) = ptrsub((unique, 0x1000020e, 8), (const, 0x0, 8)) | (unique, 0x10000356, 8) | (unique, 0x1000020e, 8), (const, 0x0, 8) | inferred |
| 25 | 0x7ae534 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000356, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000356, 8), (const, 0x8, 8) | inferred |
| 26 | 0x7ae538 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 27 | 0x7ae538 | (unique, 0x1000021e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000021e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x7ae538 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000021e, 8), (const, 0x188, 8)) | (unique, 0xc000, 8) | (unique, 0x1000021e, 8), (const, 0x188, 8) | inferred |
| 29 | 0x7ae540 | (register, 0x4018, 1) = copy((const, 0x1, 1)) | (register, 0x4018, 1) | (const, 0x1, 1) | inferred |
| 30 | 0x7ae54c | (ram, 0x32b3d0, 8)((unique, 0x100001a6, 8), (register, 0x4000, 8), (VARIABLE, 0x0, 12), (register, 0x4018, 1), (register, 0x4018, 1), (register, 0x5060, 4)) |  | (ram, 0x32b3d0, 8), (unique, 0x100001a6, 8), (register, 0x4000, 8),... | inferred |
| 31 | 0x7ae54c | (VARIABLE, 0x0, 12) = piece((register, 0x5040, 4), (VARIABLE, 0x10, 8)) | (VARIABLE, 0x0, 12) | (register, 0x5040, 4), (VARIABLE, 0x10, 8) | inferred |
| 32 | 0x7ae54c | (VARIABLE, 0x10, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x10, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 33 | 0x7ae54c | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 34 | 0x7ae54c | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 35 | 0x7ae54c | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 36 | 0x7ae54c | (register, 0x5060, 4) = phi((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 37 | 0x7ae54c | (register, 0x4018, 1) = phi((register, 0x4018, 1), (register, 0x4018, 1)) | (register, 0x4018, 1) | (register, 0x4018, 1), (register, 0x4018, 1) | inferred |
| 38 | 0x7ae54c | (ram, 0xe21700, 4) = indirect((ram, 0xe21700, 4), (const, 0x50, 4)) | (ram, 0xe21700, 4) | (ram, 0xe21700, 4), (const, 0x50, 4) | inferred |
| 39 | 0x7ae54c | (ram, 0xe21700, 4) = phi((ram, 0xe21700, 4), (ram, 0xe21700, 4)) | (ram, 0xe21700, 4) | (ram, 0xe21700, 4), (ram, 0xe21700, 4) | inferred |
| 40 | 0x7ae54c | (unique, 0x100001a6, 8) = ptrsub((const, 0x0, 8), (const, 0xb062a8, 8)) | (unique, 0x100001a6, 8) | (const, 0x0, 8), (const, 0xb062a8, 8) | inferred |
| 41 | 0x7ae54c | (register, 0x5040, 4) = copy((register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4) | inferred |
| 42 | 0x7ae54c | (register, 0x5020, 4) = copy((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 43 | 0x7ae54c | (register, 0x5000, 4) = copy((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 44 | 0x7ae558 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000236, 8) | exact |
| 45 | 0x7ae558 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x23, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x23, 8) | inferred |
| 46 | 0x7ae558 | (unique, 0x10000236, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000236, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 47 | 0x7ae560 | (register, 0x4000, 1) = (ram, 0x3194b0, 8)((unique, 0x100001b6, 8), (register, 0x4008, 4)) | (register, 0x4000, 1) | (ram, 0x3194b0, 8), (unique, 0x100001b6, 8), (register, 0x4008, 4) | inferred |
| 48 | 0x7ae560 | (register, 0x4008, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4008, 4) | (unique, 0x4a100, 1) | inferred |
| 49 | 0x7ae560 | (ram, 0xe21700, 4) = indirect((ram, 0xe21700, 4), (const, 0x75, 4)) | (ram, 0xe21700, 4) | (ram, 0xe21700, 4), (const, 0x75, 4) | inferred |
| 50 | 0x7ae560 | (unique, 0x100001b6, 8) = ptrsub((const, 0x0, 8), (const, 0xcd6b6c, 8)) | (unique, 0x100001b6, 8) | (const, 0x0, 8), (const, 0xcd6b6c, 8) | inferred |
| 51 | 0x7ae568 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 52 | 0x7ae568 | if ((unique, 0x31500, 1)) goto (ram, 0x7ae5a4, 1) |  | (ram, 0x7ae5a4, 1), (unique, 0x31500, 1) | inferred |
| 53 | 0x7ae574 | (unique, 0x10000136, 12) = *((const, 0x1b1, 4)) | (unique, 0x10000136, 12) | (const, 0x1b1, 4), (unique, 0x1000036e, 8) | exact |
| 54 | 0x7ae574 | (unique, 0x1000023e, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000023e, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 55 | 0x7ae574 | (unique, 0x1000036e, 8) = ptrsub((unique, 0x1000023e, 8), (const, 0x0, 8)) | (unique, 0x1000036e, 8) | (unique, 0x1000023e, 8), (const, 0x0, 8) | inferred |
| 56 | 0x7ae578 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 57 | 0x7ae578 | (unique, 0x10000246, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000246, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 58 | 0x7ae578 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000246, 8), (const, 0x188, 8)) | (unique, 0xc000, 8) | (unique, 0x10000246, 8), (const, 0x188, 8) | inferred |
| 59 | 0x7ae588 | (ram, 0x31d0e0, 8)((unique, 0x1000017e, 8), (register, 0x4000, 8), (unique, 0x10000434, 12), (register, 0x4018, 1), (register, 0x5060, 4)) |  | (ram, 0x31d0e0, 8), (unique, 0x1000017e, 8), (register, 0x4000, 8),... | inferred |
| 60 | 0x7ae588 | (ram, 0xe21700, 4) = indirect((ram, 0xe21700, 4), (const, 0x98, 4)) | (ram, 0xe21700, 4) | (ram, 0xe21700, 4), (const, 0x98, 4) | inferred |
| 61 | 0x7ae588 | (unique, 0x1000017e, 8) = ptrsub((const, 0x0, 8), (const, 0xb062a8, 8)) | (unique, 0x1000017e, 8) | (const, 0x0, 8), (const, 0xb062a8, 8) | inferred |
| 62 | 0x7ae588 | (unique, 0x10000434, 12) = cast((unique, 0x10000136, 12)) | (unique, 0x10000434, 12) | (unique, 0x10000136, 12) | inferred |
| 63 | 0x7ae590 | (ram, 0xe21700, 4) = copy((ram, 0xe21700, 4)) | (ram, 0xe21700, 4) | (ram, 0xe21700, 4) | inferred |
| 64 | 0x7ae5a0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 65 | 0x7ae5a0 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 66 | 0x7ae5a0 | (ram, 0xe21700, 4) = copy((ram, 0xe21700, 4)) | (ram, 0xe21700, 4) | (ram, 0xe21700, 4) | inferred |
| 67 | 0x7ae5a0 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 68 | 0x7ae5a0 | (ram, 0xe21700, 4) = copy((ram, 0xe21700, 4)) | (ram, 0xe21700, 4) | (ram, 0xe21700, 4) | inferred |
| 69 | 0x7ae5a0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 70 | 0x7ae5a0 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 71 | 0x7ae5a0 | (ram, 0xe21700, 4) = copy((ram, 0xe21700, 4)) | (ram, 0xe21700, 4) | (ram, 0xe21700, 4) | inferred |
| 72 | 0x7ae5a0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 73 | 0x7ae5a0 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 74 | 0x7ae5a0 | (ram, 0xe21700, 4) = copy((ram, 0xe21700, 4)) | (ram, 0xe21700, 4) | (ram, 0xe21700, 4) | inferred |
| 75 | 0x7ae5a0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 76 | 0x7ae5a0 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 77 | 0x7ae5a0 | (ram, 0xe21700, 4) = copy((ram, 0xe21700, 4)) | (ram, 0xe21700, 4) | (ram, 0xe21700, 4) | inferred |
| 78 | 0x7ae5a0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 79 | 0x7ae5a0 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 80 | 0x7ae5a0 | (ram, 0xe21700, 4) = copy((ram, 0xe21700, 4)) | (ram, 0xe21700, 4) | (ram, 0xe21700, 4) | inferred |
| 81 | 0x7ae5a0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 82 | 0x7ae5a0 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 83 | 0x7ae5a0 | (ram, 0xe21700, 4) = copy((ram, 0xe21700, 4)) | (ram, 0xe21700, 4) | (ram, 0xe21700, 4) | inferred |
| 84 | 0x7ae5a0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 85 | 0x7ae5a0 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 86 | 0x7ae5a0 | (ram, 0xe21700, 4) = copy((ram, 0xe21700, 4)) | (ram, 0xe21700, 4) | (ram, 0xe21700, 4) | inferred |
| 87 | 0x7ae5a0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 88 | 0x7ae5a0 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 89 | 0x7ae5a0 | (ram, 0xe21700, 4) = copy((ram, 0xe21700, 4)) | (ram, 0xe21700, 4) | (ram, 0xe21700, 4) | inferred |
| 90 | 0x7ae5a0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 91 | 0x7ae5a0 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 92 | 0x7ae5a0 | (ram, 0xe21700, 4) = copy((ram, 0xe21700, 4)) | (ram, 0xe21700, 4) | (ram, 0xe21700, 4) | inferred |
| 93 | 0x7ae5a0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 94 | 0x7ae5a0 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 95 | 0x7ae5a0 | (ram, 0xe21700, 4) = copy((ram, 0xe21700, 4)) | (ram, 0xe21700, 4) | (ram, 0xe21700, 4) | inferred |
| 96 | 0x7ae5a0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 97 | 0x7ae5a0 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 98 | 0x7ae5a0 | (ram, 0xe21700, 4) = copy((ram, 0xe21700, 4)) | (ram, 0xe21700, 4) | (ram, 0xe21700, 4) | inferred |
| 99 | 0x7ae5a0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 100 | 0x7ae5a8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x1000025e, 8) | exact |
| 101 | 0x7ae5a8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x23, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x23, 8) | inferred |
| 102 | 0x7ae5a8 | (unique, 0x1000025e, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x1000025e, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 103 | 0x7ae5b0 | (register, 0x4000, 1) = (ram, 0x32e7b0, 8)((unique, 0x100001be, 8), (register, 0x4008, 4)) | (register, 0x4000, 1) | (ram, 0x32e7b0, 8), (unique, 0x100001be, 8), (register, 0x4008, 4) | inferred |
| 104 | 0x7ae5b0 | (register, 0x4008, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4008, 4) | (unique, 0x4a100, 1) | inferred |
| 105 | 0x7ae5b0 | (ram, 0xe21700, 4) = indirect((ram, 0xe21700, 4), (const, 0xa0, 4)) | (ram, 0xe21700, 4) | (ram, 0xe21700, 4), (const, 0xa0, 4) | inferred |
| 106 | 0x7ae5b0 | (unique, 0x100001be, 8) = ptrsub((const, 0x0, 8), (const, 0xcd6b6c, 8)) | (unique, 0x100001be, 8) | (const, 0x0, 8), (const, 0xcd6b6c, 8) | inferred |
| 107 | 0x7ae5b8 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 108 | 0x7ae5b8 | if ((unique, 0x31500, 1)) goto (ram, 0x7ae5e4, 1) |  | (ram, 0x7ae5e4, 1), (unique, 0x31500, 1) | inferred |
| 109 | 0x7ae5c4 | (unique, 0x10000142, 12) = *((const, 0x1b1, 4)) | (unique, 0x10000142, 12) | (const, 0x1b1, 4), (unique, 0x1000037e, 8) | exact |
| 110 | 0x7ae5c4 | (unique, 0x10000266, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000266, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 111 | 0x7ae5c4 | (unique, 0x1000037e, 8) = ptrsub((unique, 0x10000266, 8), (const, 0x0, 8)) | (unique, 0x1000037e, 8) | (unique, 0x10000266, 8), (const, 0x0, 8) | inferred |
| 112 | 0x7ae5c8 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 113 | 0x7ae5c8 | (unique, 0x1000026e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000026e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 114 | 0x7ae5c8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000026e, 8), (const, 0x188, 8)) | (unique, 0xc000, 8) | (unique, 0x1000026e, 8), (const, 0x188, 8) | inferred |
| 115 | 0x7ae5d8 | (ram, 0x32d920, 8)((unique, 0x10000186, 8), (register, 0x4000, 8), (unique, 0x10000440, 12), (register, 0x4018, 1), (register, 0x5060, 4)) |  | (ram, 0x32d920, 8), (unique, 0x10000186, 8), (register, 0x4000, 8),... | inferred |
| 116 | 0x7ae5d8 | (ram, 0xe21700, 4) = indirect((ram, 0xe21700, 4), (const, 0xc3, 4)) | (ram, 0xe21700, 4) | (ram, 0xe21700, 4), (const, 0xc3, 4) | inferred |
| 117 | 0x7ae5d8 | (unique, 0x10000186, 8) = ptrsub((const, 0x0, 8), (const, 0xb062a8, 8)) | (unique, 0x10000186, 8) | (const, 0x0, 8), (const, 0xb062a8, 8) | inferred |
| 118 | 0x7ae5d8 | (unique, 0x10000440, 12) = cast((unique, 0x10000142, 12)) | (unique, 0x10000440, 12) | (unique, 0x10000142, 12) | inferred |
| 119 | 0x7ae5e8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000286, 8) | exact |
| 120 | 0x7ae5e8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x23, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x23, 8) | inferred |
| 121 | 0x7ae5e8 | (unique, 0x10000286, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000286, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 122 | 0x7ae5f0 | (register, 0x4000, 1) = (ram, 0x324600, 8)((unique, 0x100001c6, 8), (register, 0x4008, 4)) | (register, 0x4000, 1) | (ram, 0x324600, 8), (unique, 0x100001c6, 8), (register, 0x4008, 4) | inferred |
| 123 | 0x7ae5f0 | (register, 0x4008, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4008, 4) | (unique, 0x4a100, 1) | inferred |
| 124 | 0x7ae5f0 | (ram, 0xe21700, 4) = indirect((ram, 0xe21700, 4), (const, 0xcd, 4)) | (ram, 0xe21700, 4) | (ram, 0xe21700, 4), (const, 0xcd, 4) | inferred |
| 125 | 0x7ae5f0 | (unique, 0x100001c6, 8) = ptrsub((const, 0x0, 8), (const, 0xcd6b6c, 8)) | (unique, 0x100001c6, 8) | (const, 0x0, 8), (const, 0xcd6b6c, 8) | inferred |
| 126 | 0x7ae5f8 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 127 | 0x7ae5f8 | if ((unique, 0x31500, 1)) goto (ram, 0x7ae620, 1) |  | (ram, 0x7ae620, 1), (unique, 0x31500, 1) | inferred |
| 128 | 0x7ae604 | (unique, 0x1000014e, 12) = *((const, 0x1b1, 4)) | (unique, 0x1000014e, 12) | (const, 0x1b1, 4), (unique, 0x1000038e, 8) | exact |
| 129 | 0x7ae604 | (unique, 0x1000028e, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000028e, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 130 | 0x7ae604 | (unique, 0x1000038e, 8) = ptrsub((unique, 0x1000028e, 8), (const, 0x0, 8)) | (unique, 0x1000038e, 8) | (unique, 0x1000028e, 8), (const, 0x0, 8) | inferred |
| 131 | 0x7ae608 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 132 | 0x7ae608 | (unique, 0x10000296, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000296, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 133 | 0x7ae608 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000296, 8), (const, 0x188, 8)) | (unique, 0xc000, 8) | (unique, 0x10000296, 8), (const, 0x188, 8) | inferred |
| 134 | 0x7ae618 | (ram, 0x32d650, 8)((unique, 0x1000018e, 8), (register, 0x4000, 8), (unique, 0x1000044c, 12), (register, 0x4018, 1), (register, 0x5060, 4)) |  | (ram, 0x32d650, 8), (unique, 0x1000018e, 8), (register, 0x4000, 8),... | inferred |
| 135 | 0x7ae618 | (ram, 0xe21700, 4) = indirect((ram, 0xe21700, 4), (const, 0xf0, 4)) | (ram, 0xe21700, 4) | (ram, 0xe21700, 4), (const, 0xf0, 4) | inferred |
| 136 | 0x7ae618 | (unique, 0x1000018e, 8) = ptrsub((const, 0x0, 8), (const, 0xb062a8, 8)) | (unique, 0x1000018e, 8) | (const, 0x0, 8), (const, 0xb062a8, 8) | inferred |
| 137 | 0x7ae618 | (unique, 0x1000044c, 12) = cast((unique, 0x1000014e, 12)) | (unique, 0x1000044c, 12) | (unique, 0x1000014e, 12) | inferred |
| 138 | 0x7ae624 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100002ae, 8) | exact |
| 139 | 0x7ae624 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x23, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x23, 8) | inferred |
| 140 | 0x7ae624 | (unique, 0x100002ae, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x100002ae, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 141 | 0x7ae62c | (register, 0x4000, 1) = (ram, 0x327990, 8)((unique, 0x100001ce, 8), (register, 0x4008, 4)) | (register, 0x4000, 1) | (ram, 0x327990, 8), (unique, 0x100001ce, 8), (register, 0x4008, 4) | inferred |
| 142 | 0x7ae62c | (register, 0x4008, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4008, 4) | (unique, 0x4a100, 1) | inferred |
| 143 | 0x7ae62c | (ram, 0xe21700, 4) = indirect((ram, 0xe21700, 4), (const, 0xf9, 4)) | (ram, 0xe21700, 4) | (ram, 0xe21700, 4), (const, 0xf9, 4) | inferred |
| 144 | 0x7ae62c | (unique, 0x100001ce, 8) = ptrsub((const, 0x0, 8), (const, 0xcd6b6c, 8)) | (unique, 0x100001ce, 8) | (const, 0x0, 8), (const, 0xcd6b6c, 8) | inferred |
| 145 | 0x7ae62c | (unique, 0x1000042c, 4) = copy((ram, 0xe21700, 4)) | (unique, 0x1000042c, 4) | (ram, 0xe21700, 4) | inferred |
| 146 | 0x7ae634 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 147 | 0x7ae634 | if ((unique, 0x31500, 1)) goto (ram, 0x7ae6a0, 1) |  | (ram, 0x7ae6a0, 1), (unique, 0x31500, 1) | inferred |
| 148 | 0x7ae648 | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (ram, 0xe21700, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (ram, 0xe21700, 4) | inferred |
| 149 | 0x7ae648 | if ((unique, 0x2b00, 1)) goto (ram, 0x7ae67c, 1) |  | (ram, 0x7ae67c, 1), (unique, 0x2b00, 1) | inferred |
| 150 | 0x7ae64c | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 151 | 0x7ae64c | (ram, 0xe21700, 4) = indirect((ram, 0xe21700, 4), (const, 0x118, 4)) | (ram, 0xe21700, 4) | (ram, 0xe21700, 4), (const, 0x118, 4) | inferred |
| 152 | 0x7ae660 | (register, 0x5040, 4) = int2float((register, 0x4000, 4)) | (register, 0x5040, 4) | (register, 0x4000, 4) | inferred |
| 153 | 0x7ae664 | (register, 0x5000, 4) = float_mult((register, 0x5040, 4), (const, 0x30000000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (const, 0x30000000, 4) | inferred |
| 154 | 0x7ae668 | (register, 0x5020, 4) = float_sub((const, 0x3f8147ae, 4), (unique, 0x1000042c, 4)) | (register, 0x5020, 4) | (const, 0x3f8147ae, 4), (unique, 0x1000042c, 4) | inferred |
| 155 | 0x7ae66c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 156 | 0x7ae66c | (register, 0x5000, 4) = float_add((unique, 0x1000042c, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (unique, 0x1000042c, 4), (unique, 0x176400, 4) | inferred |
| 157 | 0x7ae678 | (unique, 0x2800, 1) = float_less((const, 0x3f000000, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (const, 0x3f000000, 4), (register, 0x5000, 4) | inferred |
| 158 | 0x7ae678 | if ((unique, 0x2800, 1)) goto (ram, 0x7ae58c, 1) |  | (ram, 0x7ae58c, 1), (unique, 0x2800, 1) | inferred |
| 159 | 0x7ae67c | (ram, 0xe21700, 4) = phi((ram, 0xe21700, 4), (ram, 0xe21700, 4)) | (ram, 0xe21700, 4) | (ram, 0xe21700, 4), (ram, 0xe21700, 4) | inferred |
| 160 | 0x7ae684 | (unique, 0x1000015a, 12) = *((const, 0x1b1, 4)) | (unique, 0x1000015a, 12) | (const, 0x1b1, 4), (unique, 0x1000039e, 8) | exact |
| 161 | 0x7ae684 | (unique, 0x100002b6, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002b6, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 162 | 0x7ae684 | (unique, 0x1000039e, 8) = ptrsub((unique, 0x100002b6, 8), (const, 0x0, 8)) | (unique, 0x1000039e, 8) | (unique, 0x100002b6, 8), (const, 0x0, 8) | inferred |
| 163 | 0x7ae688 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 164 | 0x7ae688 | (unique, 0x100002be, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002be, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 165 | 0x7ae688 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002be, 8), (const, 0x188, 8)) | (unique, 0xc000, 8) | (unique, 0x100002be, 8), (const, 0x188, 8) | inferred |
| 166 | 0x7ae698 | (ram, 0x326f10, 8)((unique, 0x10000196, 8), (register, 0x4000, 8), (unique, 0x10000458, 12), (register, 0x4018, 1), (register, 0x5060, 4)) |  | (ram, 0x326f10, 8), (unique, 0x10000196, 8), (register, 0x4000, 8),... | inferred |
| 167 | 0x7ae698 | (ram, 0xe21700, 4) = indirect((ram, 0xe21700, 4), (const, 0x16b, 4)) | (ram, 0xe21700, 4) | (ram, 0xe21700, 4), (const, 0x16b, 4) | inferred |
| 168 | 0x7ae698 | (unique, 0x10000196, 8) = ptrsub((const, 0x0, 8), (const, 0xb062a8, 8)) | (unique, 0x10000196, 8) | (const, 0x0, 8), (const, 0xb062a8, 8) | inferred |
| 169 | 0x7ae698 | (unique, 0x10000458, 12) = cast((unique, 0x1000015a, 12)) | (unique, 0x10000458, 12) | (unique, 0x1000015a, 12) | inferred |
| 170 | 0x7ae6a4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100002d6, 8) | exact |
| 171 | 0x7ae6a4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x23, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x23, 8) | inferred |
| 172 | 0x7ae6a4 | (unique, 0x100002d6, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x100002d6, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 173 | 0x7ae6ac | (register, 0x4000, 1) = (ram, 0x32d510, 8)((unique, 0x100001d6, 8), (register, 0x4008, 4)) | (register, 0x4000, 1) | (ram, 0x32d510, 8), (unique, 0x100001d6, 8), (register, 0x4008, 4) | inferred |
| 174 | 0x7ae6ac | (register, 0x4008, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4008, 4) | (unique, 0x4a100, 1) | inferred |
| 175 | 0x7ae6ac | (ram, 0xe21700, 4) = indirect((ram, 0xe21700, 4), (const, 0x174, 4)) | (ram, 0xe21700, 4) | (ram, 0xe21700, 4), (const, 0x174, 4) | inferred |
| 176 | 0x7ae6ac | (unique, 0x100001d6, 8) = ptrsub((const, 0x0, 8), (const, 0xcd6b6c, 8)) | (unique, 0x100001d6, 8) | (const, 0x0, 8), (const, 0xcd6b6c, 8) | inferred |
| 177 | 0x7ae6ac | (unique, 0x10000430, 4) = copy((ram, 0xe21700, 4)) | (unique, 0x10000430, 4) | (ram, 0xe21700, 4) | inferred |
| 178 | 0x7ae6b4 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 179 | 0x7ae6b4 | if ((unique, 0x31500, 1)) goto (ram, 0x7ae720, 1) |  | (ram, 0x7ae720, 1), (unique, 0x31500, 1) | inferred |
| 180 | 0x7ae6c8 | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (ram, 0xe21700, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (ram, 0xe21700, 4) | inferred |
| 181 | 0x7ae6c8 | if ((unique, 0x2b00, 1)) goto (ram, 0x7ae6fc, 1) |  | (ram, 0x7ae6fc, 1), (unique, 0x2b00, 1) | inferred |
| 182 | 0x7ae6cc | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 183 | 0x7ae6cc | (ram, 0xe21700, 4) = indirect((ram, 0xe21700, 4), (const, 0x193, 4)) | (ram, 0xe21700, 4) | (ram, 0xe21700, 4), (const, 0x193, 4) | inferred |
| 184 | 0x7ae6e0 | (register, 0x5040, 4) = int2float((register, 0x4000, 4)) | (register, 0x5040, 4) | (register, 0x4000, 4) | inferred |
| 185 | 0x7ae6e4 | (register, 0x5000, 4) = float_mult((register, 0x5040, 4), (const, 0x30000000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (const, 0x30000000, 4) | inferred |
| 186 | 0x7ae6e8 | (register, 0x5020, 4) = float_sub((const, 0x3f8147ae, 4), (unique, 0x10000430, 4)) | (register, 0x5020, 4) | (const, 0x3f8147ae, 4), (unique, 0x10000430, 4) | inferred |
| 187 | 0x7ae6ec | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 188 | 0x7ae6ec | (register, 0x5000, 4) = float_add((unique, 0x10000430, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (unique, 0x10000430, 4), (unique, 0x176400, 4) | inferred |
| 189 | 0x7ae6f8 | (unique, 0x2800, 1) = float_less((const, 0x3f000000, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (const, 0x3f000000, 4), (register, 0x5000, 4) | inferred |
| 190 | 0x7ae6f8 | if ((unique, 0x2800, 1)) goto (ram, 0x7ae58c, 1) |  | (ram, 0x7ae58c, 1), (unique, 0x2800, 1) | inferred |
| 191 | 0x7ae6fc | (ram, 0xe21700, 4) = phi((ram, 0xe21700, 4), (ram, 0xe21700, 4)) | (ram, 0xe21700, 4) | (ram, 0xe21700, 4), (ram, 0xe21700, 4) | inferred |
| 192 | 0x7ae704 | (unique, 0x10000166, 12) = *((const, 0x1b1, 4)) | (unique, 0x10000166, 12) | (const, 0x1b1, 4), (unique, 0x100003ae, 8) | exact |
| 193 | 0x7ae704 | (unique, 0x100002de, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002de, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 194 | 0x7ae704 | (unique, 0x100003ae, 8) = ptrsub((unique, 0x100002de, 8), (const, 0x0, 8)) | (unique, 0x100003ae, 8) | (unique, 0x100002de, 8), (const, 0x0, 8) | inferred |
| 195 | 0x7ae708 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 196 | 0x7ae708 | (unique, 0x100002e6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002e6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 197 | 0x7ae708 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002e6, 8), (const, 0x188, 8)) | (unique, 0xc000, 8) | (unique, 0x100002e6, 8), (const, 0x188, 8) | inferred |
| 198 | 0x7ae718 | (ram, 0x3241f0, 8)((unique, 0x1000019e, 8), (register, 0x4000, 8), (unique, 0x10000464, 12), (register, 0x4018, 1), (register, 0x5060, 4)) |  | (ram, 0x3241f0, 8), (unique, 0x1000019e, 8), (register, 0x4000, 8),... | inferred |
| 199 | 0x7ae718 | (ram, 0xe21700, 4) = indirect((ram, 0xe21700, 4), (const, 0x1e6, 4)) | (ram, 0xe21700, 4) | (ram, 0xe21700, 4), (const, 0x1e6, 4) | inferred |
| 200 | 0x7ae718 | (unique, 0x1000019e, 8) = ptrsub((const, 0x0, 8), (const, 0xb062a8, 8)) | (unique, 0x1000019e, 8) | (const, 0x0, 8), (const, 0xb062a8, 8) | inferred |
| 201 | 0x7ae718 | (unique, 0x10000464, 12) = cast((unique, 0x10000166, 12)) | (unique, 0x10000464, 12) | (unique, 0x10000166, 12) | inferred |
| 202 | 0x7ae724 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100002fe, 8) | exact |
| 203 | 0x7ae724 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x23, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x23, 8) | inferred |
| 204 | 0x7ae724 | (unique, 0x100002fe, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x100002fe, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 205 | 0x7ae72c | (register, 0x4000, 1) = (ram, 0x32dec0, 8)((unique, 0x100001de, 8), (register, 0x4008, 4)) | (register, 0x4000, 1) | (ram, 0x32dec0, 8), (unique, 0x100001de, 8), (register, 0x4008, 4) | inferred |
| 206 | 0x7ae72c | (register, 0x4008, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4008, 4) | (unique, 0x4a100, 1) | inferred |
| 207 | 0x7ae72c | (ram, 0xe21700, 4) = indirect((ram, 0xe21700, 4), (const, 0x1ef, 4)) | (ram, 0xe21700, 4) | (ram, 0xe21700, 4), (const, 0x1ef, 4) | inferred |
| 208 | 0x7ae72c | (unique, 0x100001de, 8) = ptrsub((const, 0x0, 8), (const, 0xcd6b6c, 8)) | (unique, 0x100001de, 8) | (const, 0x0, 8), (const, 0xcd6b6c, 8) | inferred |
| 209 | 0x7ae738 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 210 | 0x7ae738 | if ((unique, 0x31500, 1)) goto (ram, 0x7ae590, 1) |  | (ram, 0x7ae590, 1), (unique, 0x31500, 1) | inferred |
| 211 | 0x7ae754 | (unique, 0x2b00, 1) = float_lessequal((ram, 0xe21700, 4), (const, 0x3ecccccd, 4)) | (unique, 0x2b00, 1) | (ram, 0xe21700, 4), (const, 0x3ecccccd, 4) | inferred |
| 212 | 0x7ae754 | if ((unique, 0x2b00, 1)) goto (ram, 0x7ae590, 1) |  | (ram, 0x7ae590, 1), (unique, 0x2b00, 1) | inferred |
| 213 | 0x7ae758 | (register, 0x4000, 1) = (ram, 0x32d800, 8)() | (register, 0x4000, 1) | (ram, 0x32d800, 8) | inferred |
| 214 | 0x7ae758 | (ram, 0xe21700, 4) = indirect((ram, 0xe21700, 4), (const, 0x215, 4)) | (ram, 0xe21700, 4) | (ram, 0xe21700, 4), (const, 0x215, 4) | inferred |
| 215 | 0x7ae75c | if ((register, 0x4000, 1)) goto (ram, 0x7ae768, 1) |  | (ram, 0x7ae768, 1), (register, 0x4000, 1) | inferred |
| 216 | 0x7ae76c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000040a, 8) | exact |
| 217 | 0x7ae76c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 218 | 0x7ae76c | (unique, 0x10000306, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000306, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 219 | 0x7ae76c | (unique, 0x1000030e, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000030e, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 220 | 0x7ae76c | (unique, 0x100003be, 8) = ptrsub((unique, 0x10000306, 8), (const, 0x0, 8)) | (unique, 0x100003be, 8) | (unique, 0x10000306, 8), (const, 0x0, 8) | inferred |
| 221 | 0x7ae76c | (unique, 0x100003c6, 8) = ptrsub((unique, 0x1000030e, 8), (const, 0x0, 8)) | (unique, 0x100003c6, 8) | (unique, 0x1000030e, 8), (const, 0x0, 8) | inferred |
| 222 | 0x7ae76c | (unique, 0x1000040a, 8) = ptrsub((unique, 0x100003be, 8), (const, 0x0, 8)) | (unique, 0x1000040a, 8) | (unique, 0x100003be, 8), (const, 0x0, 8) | inferred |
| 223 | 0x7ae76c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100003c6, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100003c6, 8), (const, 0x4, 8) | inferred |
| 224 | 0x7ae770 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 225 | 0x7ae770 | (unique, 0x1000031e, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000031e, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 226 | 0x7ae770 | (unique, 0x100003d6, 8) = ptrsub((unique, 0x1000031e, 8), (const, 0x0, 8)) | (unique, 0x100003d6, 8) | (unique, 0x1000031e, 8), (const, 0x0, 8) | inferred |
| 227 | 0x7ae770 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003d6, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003d6, 8), (const, 0x8, 8) | inferred |
| 228 | 0x7ae774 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 229 | 0x7ae774 | (unique, 0x1000032e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000032e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 230 | 0x7ae774 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000032e, 8), (const, 0x188, 8)) | (unique, 0xc000, 8) | (unique, 0x1000032e, 8), (const, 0x188, 8) | inferred |
| 231 | 0x7ae784 | (register, 0x4018, 1) = copy((const, 0x0, 1)) | (register, 0x4018, 1) | (const, 0x0, 1) | inferred |
| 232 | 0x7ae788 | branch((ram, 0x7ae54c, 1)) |  | (ram, 0x7ae54c, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 29 | **Edges:** 32

```mermaid
flowchart TD
    BB0["Block 0\n0x7ae4e4\n0x7ae508"]
    BB1["Block 1\n0x7ae50c\n0x7ae520"]
    BB2["Block 2\n0x7ae58c\n0x7ae5a0"]
    BB3["Block 3\n0x7ae524\n0x7ae528"]
    BB4["Block 4\n0x7ae554\n0x7ae568"]
    BB5["Block 5\n0x7ae56c\n0x7ae5a0"]
    BB6["Block 6\n0x7ae5a4\n0x7ae5b8"]
    BB7["Block 7\n0x7ae590\n0x7ae5e0"]
    BB8["Block 8\n0x7ae5e4\n0x7ae5f8"]
    BB9["Block 9\n0x7ae58c\n0x7ae61c"]
    BB10["Block 10\n0x7ae620\n0x7ae634"]
    BB11["Block 11\n0x7ae638\n0x7ae648"]
    BB12["Block 12\n0x7ae64c\n0x7ae678"]
    BB13["Block 13\n0x7ae58c\n0x7ae69c"]
    BB14["Block 14\n0x7ae58c\n0x7ae5a0"]
    BB15["Block 15\n0x7ae6a0\n0x7ae6b4"]
    BB16["Block 16\n0x7ae6b8\n0x7ae6c8"]
    BB17["Block 17\n0x7ae6cc\n0x7ae6f8"]
    BB18["Block 18\n0x7ae58c\n0x7ae71c"]
    BB19["Block 19\n0x7ae58c\n0x7ae5a0"]
    BB20["Block 20\n0x7ae720\n0x7ae738"]
    BB21["Block 21\n0x7ae590\n0x7ae5a0"]
    BB22["Block 22\n0x7ae73c\n0x7ae754"]
    BB23["Block 23\n0x7ae590\n0x7ae5a0"]
    BB24["Block 24\n0x7ae758\n0x7ae75c"]
    BB25["Block 25\n0x7ae590\n0x7ae764"]
    BB26["Block 26\n0x7ae768\n0x7ae788"]
    BB27["Block 27\n0x7ae52c\n0x7ae548"]
    BB28["Block 28\n0x7ae54c\n0x7ae5a0"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB19
    BB3 -->|"branch false"| BB27
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB25
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB19
    BB10 -->|"branch false"| BB15
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB19
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB19
    BB12 -->|"branch true"| BB19
    BB15 -->|"branch false"| BB20
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB19
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB19
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB25
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB25
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB26 -->|"fallthrough"| BB28
    BB27 -->|"fallthrough"| BB28
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7ae4e4 | 0x7ae508 | 0 | 2 |
| 1 | 0x7ae50c | 0x7ae520 | 1 | 2 |
| 2 | 0x7ae58c | 0x7ae5a0 | 1 | 0 |
| 3 | 0x7ae524 | 0x7ae528 | 2 | 2 |
| 4 | 0x7ae554 | 0x7ae568 | 1 | 2 |
| 5 | 0x7ae56c | 0x7ae5a0 | 1 | 0 |
| 6 | 0x7ae5a4 | 0x7ae5b8 | 1 | 2 |
| 7 | 0x7ae590 | 0x7ae5e0 | 1 | 0 |
| 8 | 0x7ae5e4 | 0x7ae5f8 | 1 | 2 |
| 9 | 0x7ae58c | 0x7ae61c | 1 | 0 |
| 10 | 0x7ae620 | 0x7ae634 | 1 | 2 |
| 11 | 0x7ae638 | 0x7ae648 | 1 | 2 |
| 12 | 0x7ae64c | 0x7ae678 | 1 | 2 |
| 13 | 0x7ae58c | 0x7ae69c | 2 | 0 |
| 14 | 0x7ae58c | 0x7ae5a0 | 1 | 0 |
| 15 | 0x7ae6a0 | 0x7ae6b4 | 1 | 2 |
| 16 | 0x7ae6b8 | 0x7ae6c8 | 1 | 2 |
| 17 | 0x7ae6cc | 0x7ae6f8 | 1 | 2 |
| 18 | 0x7ae58c | 0x7ae71c | 2 | 0 |
| 19 | 0x7ae58c | 0x7ae5a0 | 1 | 0 |
| 20 | 0x7ae720 | 0x7ae738 | 1 | 2 |
| 21 | 0x7ae590 | 0x7ae5a0 | 1 | 0 |
| 22 | 0x7ae73c | 0x7ae754 | 1 | 2 |
| 23 | 0x7ae590 | 0x7ae5a0 | 1 | 0 |
| 24 | 0x7ae758 | 0x7ae75c | 1 | 2 |
| 25 | 0x7ae590 | 0x7ae764 | 1 | 0 |
| 26 | 0x7ae768 | 0x7ae788 | 1 | 1 |
| 27 | 0x7ae52c | 0x7ae548 | 1 | 1 |
| 28 | 0x7ae54c | 0x7ae5a0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 26 | **Edges:** 40

```mermaid
flowchart TD
    BB0["Block 0\n0x7ae4e4\n0x7ae50b"]
    BB1["Block 1\n0x7ae50c\n0x7ae523"]
    BB2["Block 2\n0x7ae524\n0x7ae52b"]
    BB3["Block 3\n0x7ae52c\n0x7ae54b"]
    BB4["Block 4\n0x7ae54c\n0x7ae553"]
    BB5["Block 5\n0x7ae554\n0x7ae56b"]
    BB6["Block 6\n0x7ae56c\n0x7ae58b"]
    BB7["Block 7\n0x7ae58c\n0x7ae58f"]
    BB8["Block 8\n0x7ae590\n0x7ae5a3"]
    BB9["Block 9\n0x7ae5a4\n0x7ae5bb"]
    BB10["Block 10\n0x7ae5bc\n0x7ae5e3"]
    BB11["Block 11\n0x7ae5e4\n0x7ae5fb"]
    BB12["Block 12\n0x7ae5fc\n0x7ae61f"]
    BB13["Block 13\n0x7ae620\n0x7ae637"]
    BB14["Block 14\n0x7ae638\n0x7ae64b"]
    BB15["Block 15\n0x7ae64c\n0x7ae67b"]
    BB16["Block 16\n0x7ae67c\n0x7ae69f"]
    BB17["Block 17\n0x7ae6a0\n0x7ae6b7"]
    BB18["Block 18\n0x7ae6b8\n0x7ae6cb"]
    BB19["Block 19\n0x7ae6cc\n0x7ae6fb"]
    BB20["Block 20\n0x7ae6fc\n0x7ae71f"]
    BB21["Block 21\n0x7ae720\n0x7ae73b"]
    BB22["Block 22\n0x7ae73c\n0x7ae757"]
    BB23["Block 23\n0x7ae758\n0x7ae75f"]
    BB24["Block 24\n0x7ae760\n0x7ae767"]
    BB25["Block 25\n0x7ae768\n0x7ae78b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB7
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB8
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB7
    BB13 -->|"CONDITIONAL JUMP"| BB17
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB7
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB7
    BB17 -->|"CONDITIONAL JUMP"| BB21
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB7
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB7
    BB21 -->|"CONDITIONAL JUMP"| BB8
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB8
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB8
    BB25 -->|"UNCONDITIONAL JUMP"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7ae4e4 | 0x7ae50b | 10 |
| 1 | 0x7ae50c | 0x7ae523 | 6 |
| 2 | 0x7ae524 | 0x7ae52b | 2 |
| 3 | 0x7ae52c | 0x7ae54b | 8 |
| 4 | 0x7ae54c | 0x7ae553 | 2 |
| 5 | 0x7ae554 | 0x7ae56b | 6 |
| 6 | 0x7ae56c | 0x7ae58b | 8 |
| 7 | 0x7ae58c | 0x7ae58f | 1 |
| 8 | 0x7ae590 | 0x7ae5a3 | 5 |
| 9 | 0x7ae5a4 | 0x7ae5bb | 6 |
| 10 | 0x7ae5bc | 0x7ae5e3 | 10 |
| 11 | 0x7ae5e4 | 0x7ae5fb | 6 |
| 12 | 0x7ae5fc | 0x7ae61f | 9 |
| 13 | 0x7ae620 | 0x7ae637 | 6 |
| 14 | 0x7ae638 | 0x7ae64b | 5 |
| 15 | 0x7ae64c | 0x7ae67b | 12 |
| 16 | 0x7ae67c | 0x7ae69f | 9 |
| 17 | 0x7ae6a0 | 0x7ae6b7 | 6 |
| 18 | 0x7ae6b8 | 0x7ae6cb | 5 |
| 19 | 0x7ae6cc | 0x7ae6fb | 12 |
| 20 | 0x7ae6fc | 0x7ae71f | 9 |
| 21 | 0x7ae720 | 0x7ae73b | 7 |
| 22 | 0x7ae73c | 0x7ae757 | 7 |
| 23 | 0x7ae758 | 0x7ae75f | 2 |
| 24 | 0x7ae760 | 0x7ae767 | 2 |
| 25 | 0x7ae768 | 0x7ae78b | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 8 |
| 8 | 10 |
| 10 | 11 |
| 11 | 12 |
| 10 | 15 |
| 15 | 16 |
| 16 | 17 |
| 0 | 19 |
| 15 | 20 |
| 20 | 22 |
| 22 | 24 |
| 6 | 25 |
| 24 | 26 |
| 3 | 27 |
| 3 | 28 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CVehicle * |
| parameter | WheelColPoint | CColPoint * |
| parameter | bWheelsSpinning | typedef bool8 uchar |
| parameter | bProduceWheelDrops | typedef bool32 dword |
| parameter | bWheelInWater | typedef bool8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3272f0, 8) |
| call_arg | callee: (ram, 0x32b3d0, 8) |
| call_arg | callee: (ram, 0x3194b0, 8) |
| call_arg | callee: (ram, 0x31d0e0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x32e7b0, 8) |
| call_arg | callee: (ram, 0x32d920, 8) |
| call_arg | callee: (ram, 0x324600, 8) |
| call_arg | callee: (ram, 0x32d650, 8) |
| call_arg | callee: (ram, 0x327990, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x326f10, 8) |
| call_arg | callee: (ram, 0x32d510, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x3241f0, 8) |
| call_arg | callee: (ram, 0x32dec0, 8) |
| call_arg | callee: (ram, 0x32d800, 8) |

## Call Graph

```mermaid
flowchart LR
    AddWheelDirtAndWater["AddWheelDirtAndWater"]
    AddSingleWheelParticles_caller["AddSingleWheelParticles"]
    AddSingleWheelParticles_caller --> AddWheelDirtAndWater
    IsSand_callee["IsSand"]
    AddWheelDirtAndWater -->|"call"| IsSand_callee
    AddWheelSpray_callee["AddWheelSpray"]
    AddWheelDirtAndWater -->|"call"| AddWheelSpray_callee
    CreatesWheelGrass_callee["CreatesWheelGrass"]
    AddWheelDirtAndWater -->|"call"| CreatesWheelGrass_callee
    AddWheelGrass_callee["AddWheelGrass"]
    AddWheelDirtAndWater -->|"call"| AddWheelGrass_callee
    CreatesWheelGravel_callee["CreatesWheelGravel"]
    AddWheelDirtAndWater -->|"call"| CreatesWheelGravel_callee
    AddWheelGravel_callee["AddWheelGravel"]
    AddWheelDirtAndWater -->|"call"| AddWheelGravel_callee
    CreatesWheelMud_callee["CreatesWheelMud"]
    AddWheelDirtAndWater -->|"call"| CreatesWheelMud_callee
    AddWheelMud_callee["AddWheelMud"]
    AddWheelDirtAndWater -->|"call"| AddWheelMud_callee
    CreatesWheelDust_callee["CreatesWheelDust"]
    AddWheelDirtAndWater -->|"call"| CreatesWheelDust_callee
    rand_callee["rand"]
    AddWheelDirtAndWater -->|"call"| rand_callee
    AddWheelDust_callee["AddWheelDust"]
    AddWheelDirtAndWater -->|"call"| AddWheelDust_callee
    CreatesWheelSand_callee["CreatesWheelSand"]
    AddWheelDirtAndWater -->|"call"| CreatesWheelSand_callee
    rand_callee["rand"]
    AddWheelDirtAndWater -->|"call"| rand_callee
    AddWheelSand_callee["AddWheelSand"]
    AddWheelDirtAndWater -->|"call"| AddWheelSand_callee
    CreatesWheelSpray_callee["CreatesWheelSpray"]
    AddWheelDirtAndWater -->|"call"| CreatesWheelSpray_callee
    CamNoRain_callee["CamNoRain"]
    AddWheelDirtAndWater -->|"call"| CamNoRain_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddSingleWheelParticles` | `CVehicle` | `0x7aef8c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsSand` | `SurfaceInfos_c` | `0x3272f0` | `0x7ae518` | No | Yes | IsSand |
| `AddWheelSpray` | `Fx_c` | `0x32b3d0` | `0x7ae54c` | No | Yes | AddWheelSpray |
| `CreatesWheelGrass` | `SurfaceInfos_c` | `0x3194b0` | `0x7ae560` | No | Yes | CreatesWheelGrass |
| `AddWheelGrass` | `Fx_c` | `0x31d0e0` | `0x7ae588` | No | Yes | AddWheelGrass |
| `CreatesWheelGravel` | `SurfaceInfos_c` | `0x32e7b0` | `0x7ae5b0` | No | Yes | CreatesWheelGravel |
| `AddWheelGravel` | `Fx_c` | `0x32d920` | `0x7ae5d8` | No | Yes | AddWheelGravel |
| `CreatesWheelMud` | `SurfaceInfos_c` | `0x324600` | `0x7ae5f0` | No | Yes | CreatesWheelMud |
| `AddWheelMud` | `Fx_c` | `0x32d650` | `0x7ae618` | No | Yes | AddWheelMud |
| `CreatesWheelDust` | `SurfaceInfos_c` | `0x327990` | `0x7ae62c` | No | Yes | CreatesWheelDust |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7ae64c` | No | Yes | rand |
| `AddWheelDust` | `Fx_c` | `0x326f10` | `0x7ae698` | No | Yes | AddWheelDust |
| `CreatesWheelSand` | `SurfaceInfos_c` | `0x32d510` | `0x7ae6ac` | No | Yes | CreatesWheelSand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7ae6cc` | No | Yes | rand |
| `AddWheelSand` | `Fx_c` | `0x3241f0` | `0x7ae718` | No | Yes | AddWheelSand |
| `CreatesWheelSpray` | `SurfaceInfos_c` | `0x32dec0` | `0x7ae72c` | No | Yes | CreatesWheelSpray |
| `CamNoRain` | `CCullZones` | `0x32d800` | `0x7ae758` | No | Yes | CamNoRain |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x885a30` | — | — | INDIRECTION | No | Yes |
| `0x9071f0` | — | — | DATA | No | Yes |
| `0x7af298` | CVehicle::AddSingleWheelParticles | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7af360` | CVehicle::AddSingleWheelParticles | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7af420` | CVehicle::AddSingleWheelParticles | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7af4d8` | CVehicle::AddSingleWheelParticles | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CVehicle::AddWheelDirtAndWater | CVehicle | WRITE | Yes | Yes |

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
