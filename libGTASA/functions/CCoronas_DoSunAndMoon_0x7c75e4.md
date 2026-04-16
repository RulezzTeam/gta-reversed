# Function: `DoSunAndMoon`

> **Qualified Name:** `CCoronas::DoSunAndMoon`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7c75e4` |
| **Signature** | `void DoSunAndMoon(void)` |
| **Return Type** | `void` |
| **Namespace** | `CCoronas` |
| **Class** | `CCoronas` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 152 |
| **Body Range** | `0x7c75e4` .. `0x7c7843` |

## Function Metadata

**Comment:**

Coronas.cpp:2203
DWARF DIE: 1210b37
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7c75e4
 * Qualified namespace: CCoronas
 * Class / struct (namespace): CCoronas
 * Signature: void DoSunAndMoon(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CanSeeOutSideFromCurrArea @ 0x32f8c0 | CGame
 * CALLEE: RegisterCorona @ 0x7c71d0 | CCoronas
 * CALLEE: CalcScreenCoors @ 0x32db40 | CSprite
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
 * TYPE: bool | bool
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Coronas.cpp:2203
   DWARF DIE: 1210b37
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CCoronas::DoSunAndMoon(void)

{
  CSimpleTransform *pCVar1;
  bool bVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  float fVar5;
  UInt8 in_stack_ffffffffffffff68;
  RwV3d local_68;
  RwV3d local_58;
  float fStack_48;
  float fStack_44;
  
                    /* Unresolved local var: float ScaleY@[???]
                       Unresolved local var: float ScaleX@[???]
                       Unresolved local var: RwV3d DudeOnScreen@[???]
                       Unresolved local var: CVector SunOffset@[???] */
                    /* Begin: inline float GetFarClipZ(void) */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  uVar3 = CTimeCycle::m_VectorToSun[CTimeCycle::m_CurrentStoredValue].super_RwV3d.x;
  uVar4 = CTimeCycle::m_VectorToSun[CTimeCycle::m_CurrentStoredValue].super_RwV3d.y;
  fVar5 = CDraw::ms_fFarClipZ * 0.95;
                    /* Begin: inline CVector * operator*=(CVector * this, float f) */
  pCVar1 = &TheCamera.super_CPlaceable.m_transform;
  if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
  }
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
  local_68.y = (pCVar1->m_translate).super_RwV3d.y + (float)uVar4 * fVar5;
  local_68.x = (pCVar1->m_translate).super_RwV3d.x + fVar5 * (float)uVar3;
  local_68.z = (pCVar1->m_translate).super_RwV3d.z +
               fVar5 * CTimeCycle::m_VectorToSun[CTimeCycle::m_CurrentStoredValue].super_RwV3d.z;
  bVar2 = CGame::CanSeeOutSideFromCurrArea();
  if (bVar2) {
                    /* Begin: inline uint16 GetSunCoreRed(void) */
                    /* Begin: inline void RegisterCorona(u_native ID, CEntity * pAttachedToEntity,
                       UInt8 R, UInt8 G, UInt8 B, UInt8 Intensity, CVector * Coors, float Size,
                       float Range, UInt8 CoronaType, UInt8 FlareType, UInt8 ReflType, UInt8
                       LOSCheck, UInt8 UsesTrails, float fNormalAngle, bool bNeonFade, float
                       ArgPullTowardsCam, bool bFullBrightAtStart, float FadeSpeed, bool
                       bOnlyFromBelow, bool bWhiteCore) */
                    /* Begin: inline float GetSunSize(void) */
    if (((-0.1 < CTimeCycle::m_VectorToSun[CTimeCycle::m_CurrentStoredValue].super_RwV3d.z) &&
        (RegisterCorona(1,(CEntity *)0x0,(UInt8)CTimeCycle::m_CurrentColours.m_nSunCoreRed,
                        (UInt8)CTimeCycle::m_CurrentColours.m_nSunCoreGreen,
                        (UInt8)CTimeCycle::m_CurrentColours.m_nSunCoreBlue,0xff,(CVector *)&local_68
                        ,(CTimeCycle::m_CurrentColours.m_fSunSize / 10.0) * 27.335,999999.9,
                        gpCoronaTexture[0],'\0','\0','\0',in_stack_ffffffffffffff68,0.0,false,1.5,
                        false,15.0,false,false),
        0.0 < CTimeCycle::m_VectorToSun[CTimeCycle::m_CurrentStoredValue].super_RwV3d.z)) &&
       (CGame::currArea == AREA_MAIN_MAP)) {
                    /* Begin: inline float GetSunSize(void) */
                    /* Begin: inline void RegisterCorona(u_native ID, CEntity * pAttachedToEntity,
                       UInt8 R, UInt8 G, UInt8 B, UInt8 Intensity, CVector * Coors, float Size,
                       float Range, UInt8 CoronaType, UInt8 FlareType, UInt8 ReflType, UInt8
                       LOSCheck, UInt8 UsesTrails, float fNormalAngle, bool bNeonFade, float
                       ArgPullTowardsCam, bool bFullBrightAtStart, float FadeSpeed, bool
                       bOnlyFromBelow, bool bWhiteCore) */
      RegisterCorona(2,(CEntity *)0x0,(UInt8)CTimeCycle::m_CurrentColours.m_nSunCoronaRed,
                     (UInt8)CTimeCycle::m_CurrentColours.m_nSunCoronaGreen,
                     (UInt8)CTimeCycle::m_CurrentColours.m_nSunCoronaBlue,0xff,(CVector *)&local_68,
                     (CTimeCycle::m_CurrentColours.m_fSunSize / 10.0) * 60.0,999999.9,
                     gpCoronaTexture[0],'\x01','\0','\x01',in_stack_ffffffffffffff68,0.0,false,1.5,
                     false,15.0,false,false);
    }
    bVar2 = CSprite::CalcScreenCoors(&local_68,&local_58,&fStack_44,&fStack_48,true,true);
    if (bVar2) {
      SunScreenX = local_58.x;
      SunScreenY = local_58.y;
    }
    else {
      SunScreenY = 1e+06;
      SunScreenX = 1e+06;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7c7610` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(ram, 0xcdc2d0, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x7c761c` | **PTRSUB** | `(unique, 0x100000eb, 8)` | `(const, 0x0, 8), (const, 0xcdc2d4, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7c761c` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x100000eb, 8), (register, 0x4048, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 3 | `0x7c7630` | **PTRSUB** | `(unique, 0x10000273, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7c7630` | **PTRSUB** | `(unique, 0x1000027b, 8)` | `(unique, 0x10000273, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7c7630` | **PTRSUB** | `(unique, 0x10000283, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7c7630` | **PTRSUB** | `(unique, 0x1000028b, 8)` | `(unique, 0x10000283, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7c7630` | **LOAD** | `(register, 0x4048, 4)` | `(const, 0x1b1, 4), (unique, 0x1000027b, 8)` | Load value from memory address |
| 8 | `0x7c7630` | **LOAD** | `(register, 0x404c, 4)` | `(const, 0x1b1, 4), (unique, 0x1000028b, 8)` | Load value from memory address |
| 9 | `0x7c7638` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 10 | `0x7c7638` | **PTRSUB** | `(unique, 0x10000113, 8)` | `(const, 0x0, 8), (const, 0xcdc2d4, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x7c7638` | **PTRADD** | `(unique, 0x1000019b, 8)` | `(unique, 0x10000113, 8), (register, 0x4048, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x7c7638` | **PTRSUB** | `(unique, 0x100001a3, 8)` | `(unique, 0x1000019b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x7c7638` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001a3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7c763c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x3f733333, 4)` | Floating-point multiplication |
| 15 | `0x7c7650` | **PTRSUB** | `(unique, 0x100000e3, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x7c7650` | **PTRSUB** | `(unique, 0x10000133, 8)` | `(unique, 0x100000e3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x7c7650` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000133, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7c7654` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x7c7658` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 20 | `0x7c765c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (unique, 0x48f00, 4)` | Floating-point multiplication |
| 21 | `0x7c7664` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 22 | `0x7c7664` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000293, 8), (unique, 0x1000029b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x7c7664` | **COPY** | `(unique, 0x10000293, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 24 | `0x7c7664` | **COPY** | `(unique, 0x1000029b, 8)` | `(unique, 0x100002a3, 8)` | Direct copy/assignment of a value |
| 25 | `0x7c7664` | **CAST** | `(unique, 0x100002a3, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 26 | `0x7c766c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1000025b, 8)` | Load value from memory address |
| 27 | `0x7c766c` | **PTRSUB** | `(unique, 0x100001fb, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x7c766c` | **PTRSUB** | `(unique, 0x10000233, 8)` | `(unique, 0x100001fb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x7c766c` | **PTRSUB** | `(unique, 0x1000025b, 8)` | `(unique, 0x10000233, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x7c7670` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (unique, 0x100002ab, 4)` | Floating-point multiplication |
| 31 | `0x7c7670` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 32 | `0x7c7670` | **CAST** | `(unique, 0x100002ab, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 33 | `0x7c7678` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 34 | `0x7c7678` | **PTRSUB** | `(unique, 0x10000203, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x7c7678` | **PTRSUB** | `(unique, 0x1000023b, 8)` | `(unique, 0x10000203, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x7c7678` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000023b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x7c767c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x100002af, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 38 | `0x7c767c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 39 | `0x7c767c` | **CAST** | `(unique, 0x100002af, 4)` | `(register, 0x404c, 4)` | Type cast without changing bit representation |
| 40 | `0x7c7680` | **PIECE** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff98, 4)` | Concatenate two values into a larger one |
| 41 | `0x7c7680` | **COPY** | `(stack, 0xffffffffffffff9c, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 42 | `0x7c7680` | **COPY** | `(stack, 0xffffffffffffff98, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 43 | `0x7c7684` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 44 | `0x7c7684` | **PTRSUB** | `(unique, 0x10000213, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x7c7684` | **PTRSUB** | `(unique, 0x1000024b, 8)` | `(unique, 0x10000213, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x7c7684` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000024b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x7c7688` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 48 | `0x7c7690` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32f8c0, 8)` | Direct function call |
| 49 | `0x7c7690` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x7c7690` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x7c7690` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(register, 0x5000, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x7c7690` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x7c7690` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x7c7690` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x7c7690` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x7c7690` | **INDIRECT** | `(ram, 0xcd75f8, 1)` | `(ram, 0xcd75f8, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x7c7690` | **INDIRECT** | `(ram, 0xcd75fa, 1)` | `(ram, 0xcd75fa, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x7c7690` | **INDIRECT** | `(ram, 0xcd75fc, 1)` | `(ram, 0xcd75fc, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x7c7690` | **INDIRECT** | `(ram, 0xcd75fe, 1)` | `(ram, 0xcd75fe, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x7c7690` | **INDIRECT** | `(ram, 0xcd7600, 1)` | `(ram, 0xcd7600, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x7c7690` | **INDIRECT** | `(ram, 0xcd7602, 1)` | `(ram, 0xcd7602, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x7c7690` | **INDIRECT** | `(ram, 0xcd7604, 4)` | `(ram, 0xcd7604, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x7c7690` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x7c7690` | **INDIRECT** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x7c7690` | **INDIRECT** | `(ram, 0xdc6a68, 4)` | `(ram, 0xdc6a68, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x7c7690` | **INDIRECT** | `(ram, 0xdc6a6c, 4)` | `(ram, 0xdc6a6c, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x7c7690` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x7c7694` | **CBRANCH** | `` | `(ram, 0x7c782c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 69 | `0x7c7698` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xcdc2d0, 4)` | Zero-extend integer to a larger bit-width |
| 70 | `0x7c76b0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 71 | `0x7c76b0` | **PTRSUB** | `(unique, 0x100000f3, 8)` | `(const, 0x0, 8), (const, 0xcdc2d4, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x7c76b0` | **PTRADD** | `(unique, 0x100001b3, 8)` | `(unique, 0x100000f3, 8), (register, 0x4040, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x7c76b0` | **PTRSUB** | `(unique, 0x100001bb, 8)` | `(unique, 0x100001b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x7c76b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001bb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x7c76b8` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0xbdcccccd, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 76 | `0x7c76b8` | **CBRANCH** | `` | `(ram, 0x7c77cc, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 77 | `0x7c76f4` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(ram, 0xcd7604, 4), (const, 0x41200000, 4)` | Floating-point division |
| 78 | `0x7c76f8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x41daae14, 4)` | Floating-point multiplication |
| 79 | `0x7c770c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x7c7738` | **CALL** | `` | `(ram, 0x7c71d0, 8), (const, 0x1, 8), (const, 0x0, 8), (ram, 0xcd75f8,...` | Direct function call |
| 81 | `0x7c7738` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x7c7738` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x7c7738` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x7c7738` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x7c7738` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x7c7738` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x7c7738` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x7c7738` | **INDIRECT** | `(ram, 0xcd75f8, 1)` | `(ram, 0xcd75f8, 1), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x7c7738` | **INDIRECT** | `(ram, 0xcd75fa, 1)` | `(ram, 0xcd75fa, 1), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x7c7738` | **INDIRECT** | `(ram, 0xcd75fc, 1)` | `(ram, 0xcd75fc, 1), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x7c7738` | **INDIRECT** | `(ram, 0xcd75fe, 1)` | `(ram, 0xcd75fe, 1), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x7c7738` | **INDIRECT** | `(ram, 0xcd7600, 1)` | `(ram, 0xcd7600, 1), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x7c7738` | **INDIRECT** | `(ram, 0xcd7602, 1)` | `(ram, 0xcd7602, 1), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x7c7738` | **INDIRECT** | `(ram, 0xcd7604, 4)` | `(ram, 0xcd7604, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x7c7738` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x7c7738` | **INDIRECT** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x7c7738` | **INDIRECT** | `(ram, 0xdc6a68, 4)` | `(ram, 0xdc6a68, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x7c7738` | **INDIRECT** | `(ram, 0xdc6a6c, 4)` | `(ram, 0xdc6a6c, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x7c7738` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x7c7738` | **CAST** | `(unique, 0x100002b3, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 101 | `0x7c773c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xcdc2d0, 4)` | Zero-extend integer to a larger bit-width |
| 102 | `0x7c7748` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 103 | `0x7c7748` | **PTRSUB** | `(unique, 0x10000103, 8)` | `(const, 0x0, 8), (const, 0xcdc2d4, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x7c7748` | **PTRADD** | `(unique, 0x100001cb, 8)` | `(unique, 0x10000103, 8), (register, 0x4040, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 105 | `0x7c7748` | **PTRSUB** | `(unique, 0x100001d3, 8)` | `(unique, 0x100001cb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x7c7748` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001d3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x7c7750` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 108 | `0x7c7750` | **CBRANCH** | `` | `(ram, 0x7c77cc, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 109 | `0x7c7760` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xcc2418, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 110 | `0x7c7760` | **CBRANCH** | `` | `(ram, 0x7c77cc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 111 | `0x7c7780` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(ram, 0xcd7604, 4), (const, 0x41200000, 4)` | Floating-point division |
| 112 | `0x7c7784` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42700000, 4)` | Floating-point multiplication |
| 113 | `0x7c779c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x7c77c8` | **CALL** | `` | `(ram, 0x7c71d0, 8), (const, 0x2, 8), (const, 0x0, 8), (ram, 0xcd75fe,...` | Direct function call |
| 115 | `0x7c77c8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x7c77c8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x7c77c8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x7c77c8` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x7c77c8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x7c77c8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x7c77c8` | **INDIRECT** | `(ram, 0xcd75f8, 1)` | `(ram, 0xcd75f8, 1), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x7c77c8` | **INDIRECT** | `(ram, 0xcd75fa, 1)` | `(ram, 0xcd75fa, 1), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x7c77c8` | **INDIRECT** | `(ram, 0xcd75fc, 1)` | `(ram, 0xcd75fc, 1), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x7c77c8` | **INDIRECT** | `(ram, 0xcd75fe, 1)` | `(ram, 0xcd75fe, 1), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x7c77c8` | **INDIRECT** | `(ram, 0xcd7600, 1)` | `(ram, 0xcd7600, 1), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x7c77c8` | **INDIRECT** | `(ram, 0xcd7602, 1)` | `(ram, 0xcd7602, 1), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x7c77c8` | **INDIRECT** | `(ram, 0xcd7604, 4)` | `(ram, 0xcd7604, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x7c77c8` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x7c77c8` | **INDIRECT** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x7c77c8` | **INDIRECT** | `(ram, 0xdc6a68, 4)` | `(ram, 0xdc6a68, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x7c77c8` | **INDIRECT** | `(ram, 0xdc6a6c, 4)` | `(ram, 0xdc6a6c, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x7c77c8` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x7c77c8` | **CAST** | `(unique, 0x100002bb, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 134 | `0x7c77cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x7c77cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x7c77cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x7c77cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x7c77cc` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x7c77cc` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x7c77cc` | **MULTIEQUAL** | `(ram, 0xcd75f8, 1)` | `(ram, 0xcd75f8, 1), (ram, 0xcd75f8, 1), (ram, 0xcd75f8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x7c77cc` | **MULTIEQUAL** | `(ram, 0xcd75fa, 1)` | `(ram, 0xcd75fa, 1), (ram, 0xcd75fa, 1), (ram, 0xcd75fa, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x7c77cc` | **MULTIEQUAL** | `(ram, 0xcd75fc, 1)` | `(ram, 0xcd75fc, 1), (ram, 0xcd75fc, 1), (ram, 0xcd75fc, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x7c77cc` | **MULTIEQUAL** | `(ram, 0xcd75fe, 1)` | `(ram, 0xcd75fe, 1), (ram, 0xcd75fe, 1), (ram, 0xcd75fe, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x7c77cc` | **MULTIEQUAL** | `(ram, 0xcd7600, 1)` | `(ram, 0xcd7600, 1), (ram, 0xcd7600, 1), (ram, 0xcd7600, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x7c77cc` | **MULTIEQUAL** | `(ram, 0xcd7602, 1)` | `(ram, 0xcd7602, 1), (ram, 0xcd7602, 1), (ram, 0xcd7602, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x7c77cc` | **MULTIEQUAL** | `(ram, 0xcd7604, 4)` | `(ram, 0xcd7604, 4), (ram, 0xcd7604, 4), (ram, 0xcd7604, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x7c77cc` | **MULTIEQUAL** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x7c77cc` | **MULTIEQUAL** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8), (ram, 0xdc6a18, 8), (ram, 0xdc6a18, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x7c77cc` | **MULTIEQUAL** | `(ram, 0xdc6a68, 4)` | `(ram, 0xdc6a68, 4), (ram, 0xdc6a68, 4), (ram, 0xdc6a68, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x7c77cc` | **MULTIEQUAL** | `(ram, 0xdc6a6c, 4)` | `(ram, 0xdc6a6c, 4), (ram, 0xdc6a6c, 4), (ram, 0xdc6a6c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x7c77cc` | **MULTIEQUAL** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (ram, 0xdc7ef8, 4), (ram, 0xdc7ef8, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x7c77cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x7c77d0` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x7c77d4` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffbc, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x7c77d8` | **PTRSUB** | `(register, 0x4018, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x7c77e4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32db40, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (reg...` | Direct function call |
| 157 | `0x7c77e4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x7c77e4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x7c77e4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x7c77e4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x7c77e4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x7c77e4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x7c77e4` | **INDIRECT** | `(ram, 0xcd75f8, 1)` | `(ram, 0xcd75f8, 1), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x7c77e4` | **INDIRECT** | `(ram, 0xcd75fa, 1)` | `(ram, 0xcd75fa, 1), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x7c77e4` | **INDIRECT** | `(ram, 0xcd75fc, 1)` | `(ram, 0xcd75fc, 1), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x7c77e4` | **INDIRECT** | `(ram, 0xcd75fe, 1)` | `(ram, 0xcd75fe, 1), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x7c77e4` | **INDIRECT** | `(ram, 0xcd7600, 1)` | `(ram, 0xcd7600, 1), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x7c77e4` | **INDIRECT** | `(ram, 0xcd7602, 1)` | `(ram, 0xcd7602, 1), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x7c77e4` | **INDIRECT** | `(ram, 0xcd7604, 4)` | `(ram, 0xcd7604, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x7c77e4` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x7c77e4` | **INDIRECT** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x7c77e4` | **INDIRECT** | `(ram, 0xdc6a68, 4)` | `(ram, 0xdc6a68, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x7c77e4` | **INDIRECT** | `(ram, 0xdc6a6c, 4)` | `(ram, 0xdc6a6c, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x7c77e4` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x7c77e8` | **CBRANCH** | `` | `(ram, 0x7c780c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 176 | `0x7c7800` | **COPY** | `(ram, 0xdc6a68, 4)` | `(stack, 0xffffffffffffffa8, 4)` | Direct copy/assignment of a value |
| 177 | `0x7c7804` | **COPY** | `(ram, 0xdc6a6c, 4)` | `(stack, 0xffffffffffffffac, 4)` | Direct copy/assignment of a value |
| 178 | `0x7c7808` | **BRANCH** | `` | `(ram, 0x7c782c, 1)` | Unconditional jump to target address |
| 179 | `0x7c7824` | **COPY** | `(ram, 0xdc6a6c, 4)` | `(const, 0x49742400, 4)` | Direct copy/assignment of a value |
| 180 | `0x7c7828` | **COPY** | `(ram, 0xdc6a68, 4)` | `(const, 0x49742400, 4)` | Direct copy/assignment of a value |
| 181 | `0x7c782c` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x7c782c` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x7c782c` | **MULTIEQUAL** | `(ram, 0xcd75f8, 1)` | `(ram, 0xcd75f8, 1), (ram, 0xcd75f8, 1), (ram, 0xcd75f8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x7c782c` | **MULTIEQUAL** | `(ram, 0xcd75fa, 1)` | `(ram, 0xcd75fa, 1), (ram, 0xcd75fa, 1), (ram, 0xcd75fa, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x7c782c` | **MULTIEQUAL** | `(ram, 0xcd75fc, 1)` | `(ram, 0xcd75fc, 1), (ram, 0xcd75fc, 1), (ram, 0xcd75fc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x7c782c` | **MULTIEQUAL** | `(ram, 0xcd75fe, 1)` | `(ram, 0xcd75fe, 1), (ram, 0xcd75fe, 1), (ram, 0xcd75fe, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x7c782c` | **MULTIEQUAL** | `(ram, 0xcd7600, 1)` | `(ram, 0xcd7600, 1), (ram, 0xcd7600, 1), (ram, 0xcd7600, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x7c782c` | **MULTIEQUAL** | `(ram, 0xcd7602, 1)` | `(ram, 0xcd7602, 1), (ram, 0xcd7602, 1), (ram, 0xcd7602, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x7c782c` | **MULTIEQUAL** | `(ram, 0xcd7604, 4)` | `(ram, 0xcd7604, 4), (ram, 0xcd7604, 4), (ram, 0xcd7604, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x7c782c` | **MULTIEQUAL** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x7c782c` | **MULTIEQUAL** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8), (ram, 0xdc6a18, 8), (ram, 0xdc6a18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x7c782c` | **MULTIEQUAL** | `(ram, 0xdc6a68, 4)` | `(ram, 0xdc6a68, 4), (ram, 0xdc6a68, 4), (ram, 0xdc6a68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x7c782c` | **MULTIEQUAL** | `(ram, 0xdc6a6c, 4)` | `(ram, 0xdc6a6c, 4), (ram, 0xdc6a6c, 4), (ram, 0xdc6a6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x7c782c` | **MULTIEQUAL** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (ram, 0xdc7ef8, 4), (ram, 0xdc7ef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x7c7840` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 196 | `0x7c7840` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 197 | `0x7c7840` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 198 | `0x7c7840` | **COPY** | `(ram, 0xcd75f8, 1)` | `(ram, 0xcd75f8, 1)` | Direct copy/assignment of a value |
| 199 | `0x7c7840` | **COPY** | `(ram, 0xcd75fa, 1)` | `(ram, 0xcd75fa, 1)` | Direct copy/assignment of a value |
| 200 | `0x7c7840` | **COPY** | `(ram, 0xcd75fc, 1)` | `(ram, 0xcd75fc, 1)` | Direct copy/assignment of a value |
| 201 | `0x7c7840` | **COPY** | `(ram, 0xcd75fe, 1)` | `(ram, 0xcd75fe, 1)` | Direct copy/assignment of a value |
| 202 | `0x7c7840` | **COPY** | `(ram, 0xcd7600, 1)` | `(ram, 0xcd7600, 1)` | Direct copy/assignment of a value |
| 203 | `0x7c7840` | **COPY** | `(ram, 0xcd7602, 1)` | `(ram, 0xcd7602, 1)` | Direct copy/assignment of a value |
| 204 | `0x7c7840` | **COPY** | `(ram, 0xcd7604, 4)` | `(ram, 0xcd7604, 4)` | Direct copy/assignment of a value |
| 205 | `0x7c7840` | **COPY** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4)` | Direct copy/assignment of a value |
| 206 | `0x7c7840` | **COPY** | `(ram, 0xdc6a18, 8)` | `(ram, 0xdc6a18, 8)` | Direct copy/assignment of a value |
| 207 | `0x7c7840` | **COPY** | `(ram, 0xdc6a68, 4)` | `(ram, 0xdc6a68, 4)` | Direct copy/assignment of a value |
| 208 | `0x7c7840` | **COPY** | `(ram, 0xdc6a6c, 4)` | `(ram, 0xdc6a6c, 4)` | Direct copy/assignment of a value |
| 209 | `0x7c7840` | **COPY** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| FLOAT_MULT | Floating-point multiplication |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| FLOAT_ADD | Floating-point addition |
| PIECE | Concatenate two values into a larger one |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_DIV | Floating-point division |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 1175 | 1175 | 0 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 1175 | 1179 | 4 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 1176 | 1179 | 3 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 1177 | 1179 | 2 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 1178 | 1179 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 487 | 1178 | 691 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 622 | 1381 | 759 |
| pCVar1 | (unique, 0x10000293, 8) | ? | — | 622 | 1402 | 780 |
| pCVar1 | (unique, 0x1000029b, 8) | ? | — | 622 | 1403 | 781 |
| bVar2 | (register, 0x4000, 1) | ? | — | 166 | 171 | 5 |
| bVar2 | (register, 0x4000, 1) | ? | — | 466 | 471 | 5 |
| uVar3 | (register, 0x4048, 4) | ? | — | 1398 | 1405 | 7 |
| uVar4 | (register, 0x404c, 4) | ? | — | 1399 | 1406 | 7 |
| fVar5 | (register, 0x5000, 4) | ? | — | 68 | 148 | 80 |
| in_stack_ffffffffffffff68 | (stack, 0xffffffffffffff68, 1) | ? | — | 452 | 1128 | 676 |
| in_stack_ffffffffffffff68 | (stack, 0xffffffffffffff68, 1) | ? | — | 320 | 1128 | 808 |
| in_stack_ffffffffffffff68 | (stack, 0xffffffffffffff68, 1) | ? | — | 1127 | 1127 | 0 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1162 | 1163 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1163 | 1167 | 4 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1164 | 1167 | 3 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1165 | 1167 | 2 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1166 | 1167 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1166 | 1166 | 0 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_58 | (stack, 0xffffffffffffffa8, 4) | 0x7c77cc | INDIRECT@0x7c77e4 |
| pCVar1 | (unique, 0x3b500, 8) | 0x7c7664 | PTRSUB@0x7c766c, PTRSUB@0x7c7678, PTRSUB@0x7c7684 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x7c77cc | INDIRECT@0x7c77e4 |

### SSA Def-Use Graph

Nodes: 23 | Edges: 54

## Decompiler AST

Nodes: 432 | Edges: 431

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7c75e4 | — |
| block_1 | BlockNode | B1 | 0x7c7664 | — |
| block_2 | BlockNode | B2 | 0x7c7664 | — |
| block_3 | BlockNode | B3 | 0x7c7698 | — |
| block_4 | BlockNode | B4 | 0x7c76bc | — |
| block_5 | BlockNode | B5 | 0x7c7754 | — |
| block_6 | BlockNode | B6 | 0x7c7764 | — |
| block_7 | BlockNode | B7 | 0x7c77cc | — |
| block_8 | BlockNode | B8 | 0x7c780c | — |
| block_9 | BlockNode | B9 | 0x7c77ec | — |
| block_10 | BlockNode | B10 | 0x7c782c | — |
| stmt_0 | StmtNode | assignment | 0x7c7610 | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (ram, 0xcdc2d0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7c761c | 1 |
| expr_3 | ExprNode | (unique, 0x100000eb, 8) (const, 0x0, 8), (const, 0xcdc2d4, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7c761c | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (unique, 0x100000eb, 8), (register, 0x4048, 8), (const,... | — | — |
| stmt_6 | StmtNode | assignment | 0x7c7630 | 3 |
| expr_7 | ExprNode | (unique, 0x10000273, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7c7630 | 4 |
| expr_9 | ExprNode | (unique, 0x1000027b, 8) (unique, 0x10000273, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7c7630 | 5 |
| expr_11 | ExprNode | (unique, 0x10000283, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7c7630 | 6 |
| expr_13 | ExprNode | (unique, 0x1000028b, 8) (unique, 0x10000283, 8), (const, 0x4, 8) | — | — |
| stmt_14 | StmtNode | load | 0x7c7630 | 7 |
| expr_15 | ExprNode | (register, 0x4048, 4) (const, 0x1b1, 4), (unique, 0x1000027b, 8) | — | — |
| stmt_16 | StmtNode | load | 0x7c7630 | 8 |
| expr_17 | ExprNode | (register, 0x404c, 4) (const, 0x1b1, 4), (unique, 0x1000028b, 8) | — | — |
| stmt_18 | StmtNode | load | 0x7c7638 | 9 |
| expr_19 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7c7638 | 10 |
| expr_21 | ExprNode | (unique, 0x10000113, 8) (const, 0x0, 8), (const, 0xcdc2d4, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7c7638 | 11 |
| expr_23 | ExprNode | (unique, 0x1000019b, 8) (unique, 0x10000113, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_24 | StmtNode | assignment | 0x7c7638 | 12 |
| expr_25 | ExprNode | (unique, 0x100001a3, 8) (unique, 0x1000019b, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7c7638 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001a3, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7c763c | 14 |
| expr_29 | ExprNode | (register, 0x5000, 4) (ram, 0xdc7ef8, 4), (const, 0x3f733333, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7c7650 | 15 |
| expr_31 | ExprNode | (unique, 0x100000e3, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7c7650 | 16 |
| expr_33 | ExprNode | (unique, 0x10000133, 8) (unique, 0x100000e3, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7c7650 | 17 |
| expr_35 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000133, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7c7654 | 18 |
| expr_37 | ExprNode | (unique, 0x23700, 8) (ram, 0xcba8e8, 8), (const, 0x30, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7c7658 | 19 |
| expr_39 | ExprNode | (register, 0x108, 1) (ram, 0xcba8e8, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7c765c | 20 |
| expr_41 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (unique, 0x48f00, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x7c7664 | 21 |
| expr_43 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x7c7664 | 22 |
| expr_45 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000293, 8), (unique, 0x1000029b, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7c7664 | 23 |
| expr_47 | ExprNode | (unique, 0x10000293, 8) (unique, 0x23700, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7c7664 | 24 |
| expr_49 | ExprNode | (unique, 0x1000029b, 8) (unique, 0x100002a3, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7c7664 | 25 |
| expr_51 | ExprNode | (unique, 0x100002a3, 8) (unique, 0x23700, 8) | — | — |
| stmt_52 | StmtNode | load | 0x7c766c | 26 |
| expr_53 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1000025b, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7c766c | 27 |
| expr_55 | ExprNode | (unique, 0x100001fb, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7c766c | 28 |
| expr_57 | ExprNode | (unique, 0x10000233, 8) (unique, 0x100001fb, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7c766c | 29 |
| expr_59 | ExprNode | (unique, 0x1000025b, 8) (unique, 0x10000233, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7c7670 | 30 |
| expr_61 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (unique, 0x100002ab, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7c7670 | 31 |
| expr_63 | ExprNode | (register, 0x5040, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7c7670 | 32 |
| expr_65 | ExprNode | (unique, 0x100002ab, 4) (register, 0x4048, 4) | — | — |
| stmt_66 | StmtNode | load | 0x7c7678 | 33 |
| expr_67 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7c7678 | 34 |
| expr_69 | ExprNode | (unique, 0x10000203, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7c7678 | 35 |
| expr_71 | ExprNode | (unique, 0x1000023b, 8) (unique, 0x10000203, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7c7678 | 36 |
| expr_73 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000023b, 8), (const, 0x4, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7c767c | 37 |
| expr_75 | ExprNode | (unique, 0x176400, 4) (unique, 0x100002af, 4), (register, 0x5000, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7c767c | 38 |
| expr_77 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7c767c | 39 |
| expr_79 | ExprNode | (unique, 0x100002af, 4) (register, 0x404c, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7c7680 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff9c, 4), (stack, 0xffff... | — | — |
| stmt_82 | StmtNode | assignment | 0x7c7680 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffff9c, 4) (register, 0x5000, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7c7680 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffff98, 4) (register, 0x5040, 4) | — | — |
| stmt_86 | StmtNode | load | 0x7c7684 | 43 |
| expr_87 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7c7684 | 44 |
| expr_89 | ExprNode | (unique, 0x10000213, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x7c7684 | 45 |
| expr_91 | ExprNode | (unique, 0x1000024b, 8) (unique, 0x10000213, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7c7684 | 46 |
| expr_93 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000024b, 8), (const, 0x8, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x7c7688 | 47 |
| expr_95 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_96 | StmtNode | call | 0x7c7690 | 48 |
| expr_97 | ExprNode | (register, 0x4000, 1) (ram, 0x32f8c0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x7c7690 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffff68, 1) (stack, 0xffffffffffffff68, 1), (const, 0xa6, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7c7690 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xa6, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7c7690 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffffa0, 4) (register, 0x5000, 4), (const, 0xa6, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7c7690 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xa6, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7c7690 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0xa6, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7c7690 | 54 |
| expr_109 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xa6, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x7c7690 | 55 |
| expr_111 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0xa6, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7c7690 | 56 |
| expr_113 | ExprNode | (ram, 0xcd75f8, 1) (ram, 0xcd75f8, 1), (const, 0xa6, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7c7690 | 57 |
| expr_115 | ExprNode | (ram, 0xcd75fa, 1) (ram, 0xcd75fa, 1), (const, 0xa6, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7c7690 | 58 |
| expr_117 | ExprNode | (ram, 0xcd75fc, 1) (ram, 0xcd75fc, 1), (const, 0xa6, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7c7690 | 59 |
| expr_119 | ExprNode | (ram, 0xcd75fe, 1) (ram, 0xcd75fe, 1), (const, 0xa6, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7c7690 | 60 |
| expr_121 | ExprNode | (ram, 0xcd7600, 1) (ram, 0xcd7600, 1), (const, 0xa6, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7c7690 | 61 |
| expr_123 | ExprNode | (ram, 0xcd7602, 1) (ram, 0xcd7602, 1), (const, 0xa6, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7c7690 | 62 |
| expr_125 | ExprNode | (ram, 0xcd7604, 4) (ram, 0xcd7604, 4), (const, 0xa6, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7c7690 | 63 |
| expr_127 | ExprNode | (ram, 0xcdc2d0, 4) (ram, 0xcdc2d0, 4), (const, 0xa6, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7c7690 | 64 |
| expr_129 | ExprNode | (ram, 0xdc6a18, 8) (ram, 0xdc6a18, 8), (const, 0xa6, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7c7690 | 65 |
| expr_131 | ExprNode | (ram, 0xdc6a68, 4) (ram, 0xdc6a68, 4), (const, 0xa6, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7c7690 | 66 |
| expr_133 | ExprNode | (ram, 0xdc6a6c, 4) (ram, 0xdc6a6c, 4), (const, 0xa6, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7c7690 | 67 |
| expr_135 | ExprNode | (ram, 0xdc7ef8, 4) (ram, 0xdc7ef8, 4), (const, 0xa6, 4) | — | — |
| stmt_136 | StmtNode | branch | 0x7c7694 | 68 |
| expr_137 | ExprNode | None (ram, 0x7c782c, 1), (register, 0x4000, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x7c7698 | 69 |
| expr_139 | ExprNode | (register, 0x4040, 8) (ram, 0xcdc2d0, 4) | — | — |
| stmt_140 | StmtNode | load | 0x7c76b0 | 70 |
| expr_141 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x7c76b0 | 71 |
| expr_143 | ExprNode | (unique, 0x100000f3, 8) (const, 0x0, 8), (const, 0xcdc2d4, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x7c76b0 | 72 |
| expr_145 | ExprNode | (unique, 0x100001b3, 8) (unique, 0x100000f3, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_146 | StmtNode | assignment | 0x7c76b0 | 73 |
| expr_147 | ExprNode | (unique, 0x100001bb, 8) (unique, 0x100001b3, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x7c76b0 | 74 |
| expr_149 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001bb, 8), (const, 0x8, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x7c76b8 | 75 |
| expr_151 | ExprNode | (unique, 0x2b00, 1) (const, 0xbdcccccd, 4), (register, 0x5000, 4) | — | — |
| stmt_152 | StmtNode | branch | 0x7c76b8 | 76 |
| expr_153 | ExprNode | None (ram, 0x7c77cc, 1), (unique, 0x2b00, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x7c76f4 | 77 |
| expr_155 | ExprNode | (register, 0x5000, 4) (ram, 0xcd7604, 4), (const, 0x41200000, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x7c76f8 | 78 |
| expr_157 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x41daae14, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7c770c | 79 |
| expr_159 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | — | — |
| stmt_160 | StmtNode | call | 0x7c7738 | 80 |
| expr_161 | ExprNode | None (ram, 0x7c71d0, 8), (const, 0x1, 8), (const, 0x0, 8), (ram, 0xcd75f8, 1)... | — | — |
| stmt_162 | StmtNode | assignment | 0x7c7738 | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffff68, 1) (stack, 0xffffffffffffff68, 1), (const, 0x140, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x7c7738 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x140, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x7c7738 | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x140, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x7c7738 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x140, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x7c7738 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x140, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x7c7738 | 86 |
| expr_173 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x140, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x7c7738 | 87 |
| expr_175 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x140, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x7c7738 | 88 |
| expr_177 | ExprNode | (ram, 0xcd75f8, 1) (ram, 0xcd75f8, 1), (const, 0x140, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x7c7738 | 89 |
| expr_179 | ExprNode | (ram, 0xcd75fa, 1) (ram, 0xcd75fa, 1), (const, 0x140, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x7c7738 | 90 |
| expr_181 | ExprNode | (ram, 0xcd75fc, 1) (ram, 0xcd75fc, 1), (const, 0x140, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x7c7738 | 91 |
| expr_183 | ExprNode | (ram, 0xcd75fe, 1) (ram, 0xcd75fe, 1), (const, 0x140, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x7c7738 | 92 |
| expr_185 | ExprNode | (ram, 0xcd7600, 1) (ram, 0xcd7600, 1), (const, 0x140, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x7c7738 | 93 |
| expr_187 | ExprNode | (ram, 0xcd7602, 1) (ram, 0xcd7602, 1), (const, 0x140, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x7c7738 | 94 |
| expr_189 | ExprNode | (ram, 0xcd7604, 4) (ram, 0xcd7604, 4), (const, 0x140, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x7c7738 | 95 |
| expr_191 | ExprNode | (ram, 0xcdc2d0, 4) (ram, 0xcdc2d0, 4), (const, 0x140, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x7c7738 | 96 |
| expr_193 | ExprNode | (ram, 0xdc6a18, 8) (ram, 0xdc6a18, 8), (const, 0x140, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x7c7738 | 97 |
| expr_195 | ExprNode | (ram, 0xdc6a68, 4) (ram, 0xdc6a68, 4), (const, 0x140, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x7c7738 | 98 |
| expr_197 | ExprNode | (ram, 0xdc6a6c, 4) (ram, 0xdc6a6c, 4), (const, 0x140, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x7c7738 | 99 |
| expr_199 | ExprNode | (ram, 0xdc7ef8, 4) (ram, 0xdc7ef8, 4), (const, 0x140, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x7c7738 | 100 |
| expr_201 | ExprNode | (unique, 0x100002b3, 8) (unique, 0x23700, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x7c773c | 101 |
| expr_203 | ExprNode | (register, 0x4040, 8) (ram, 0xcdc2d0, 4) | — | — |
| stmt_204 | StmtNode | load | 0x7c7748 | 102 |
| expr_205 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x7c7748 | 103 |
| expr_207 | ExprNode | (unique, 0x10000103, 8) (const, 0x0, 8), (const, 0xcdc2d4, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x7c7748 | 104 |
| expr_209 | ExprNode | (unique, 0x100001cb, 8) (unique, 0x10000103, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_210 | StmtNode | assignment | 0x7c7748 | 105 |
| expr_211 | ExprNode | (unique, 0x100001d3, 8) (unique, 0x100001cb, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x7c7748 | 106 |
| expr_213 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001d3, 8), (const, 0x8, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x7c7750 | 107 |
| expr_215 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_216 | StmtNode | branch | 0x7c7750 | 108 |
| expr_217 | ExprNode | None (ram, 0x7c77cc, 1), (unique, 0x2b00, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x7c7760 | 109 |
| expr_219 | ExprNode | (unique, 0x31300, 1) (ram, 0xcc2418, 4), (const, 0x0, 4) | — | — |
| stmt_220 | StmtNode | branch | 0x7c7760 | 110 |
| expr_221 | ExprNode | None (ram, 0x7c77cc, 1), (unique, 0x31300, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x7c7780 | 111 |
| expr_223 | ExprNode | (register, 0x5000, 4) (ram, 0xcd7604, 4), (const, 0x41200000, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x7c7784 | 112 |
| expr_225 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42700000, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x7c779c | 113 |
| expr_227 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | — | — |
| stmt_228 | StmtNode | call | 0x7c77c8 | 114 |
| expr_229 | ExprNode | None (ram, 0x7c71d0, 8), (const, 0x2, 8), (const, 0x0, 8), (ram, 0xcd75fe, 1)... | — | — |
| stmt_230 | StmtNode | assignment | 0x7c77c8 | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x1c4, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x7c77c8 | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x1c4, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x7c77c8 | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x1c4, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x7c77c8 | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x1c4, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x7c77c8 | 119 |
| expr_239 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x1c4, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x7c77c8 | 120 |
| expr_241 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x1c4, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x7c77c8 | 121 |
| expr_243 | ExprNode | (ram, 0xcd75f8, 1) (ram, 0xcd75f8, 1), (const, 0x1c4, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x7c77c8 | 122 |
| expr_245 | ExprNode | (ram, 0xcd75fa, 1) (ram, 0xcd75fa, 1), (const, 0x1c4, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x7c77c8 | 123 |
| expr_247 | ExprNode | (ram, 0xcd75fc, 1) (ram, 0xcd75fc, 1), (const, 0x1c4, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x7c77c8 | 124 |
| expr_249 | ExprNode | (ram, 0xcd75fe, 1) (ram, 0xcd75fe, 1), (const, 0x1c4, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x7c77c8 | 125 |
| expr_251 | ExprNode | (ram, 0xcd7600, 1) (ram, 0xcd7600, 1), (const, 0x1c4, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x7c77c8 | 126 |
| expr_253 | ExprNode | (ram, 0xcd7602, 1) (ram, 0xcd7602, 1), (const, 0x1c4, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x7c77c8 | 127 |
| expr_255 | ExprNode | (ram, 0xcd7604, 4) (ram, 0xcd7604, 4), (const, 0x1c4, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x7c77c8 | 128 |
| expr_257 | ExprNode | (ram, 0xcdc2d0, 4) (ram, 0xcdc2d0, 4), (const, 0x1c4, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x7c77c8 | 129 |
| expr_259 | ExprNode | (ram, 0xdc6a18, 8) (ram, 0xdc6a18, 8), (const, 0x1c4, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x7c77c8 | 130 |
| expr_261 | ExprNode | (ram, 0xdc6a68, 4) (ram, 0xdc6a68, 4), (const, 0x1c4, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x7c77c8 | 131 |
| expr_263 | ExprNode | (ram, 0xdc6a6c, 4) (ram, 0xdc6a6c, 4), (const, 0x1c4, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x7c77c8 | 132 |
| expr_265 | ExprNode | (ram, 0xdc7ef8, 4) (ram, 0xdc7ef8, 4), (const, 0x1c4, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x7c77c8 | 133 |
| expr_267 | ExprNode | (unique, 0x100002bb, 8) (unique, 0x23700, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x7c77cc | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_270 | StmtNode | assignment | 0x7c77cc | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (stack, 0xffff... | — | — |
| stmt_272 | StmtNode | assignment | 0x7c77cc | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (stack, 0xffff... | — | — |
| stmt_274 | StmtNode | assignment | 0x7c77cc | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (stack, 0xffff... | — | — |
| stmt_276 | StmtNode | assignment | 0x7c77cc | 138 |
| expr_277 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)... | — | — |
| stmt_278 | StmtNode | assignment | 0x7c77cc | 139 |
| expr_279 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)... | — | — |
| stmt_280 | StmtNode | assignment | 0x7c77cc | 140 |
| expr_281 | ExprNode | (ram, 0xcd75f8, 1) (ram, 0xcd75f8, 1), (ram, 0xcd75f8, 1), (ram, 0xcd75f8, 1)... | — | — |
| stmt_282 | StmtNode | assignment | 0x7c77cc | 141 |
| expr_283 | ExprNode | (ram, 0xcd75fa, 1) (ram, 0xcd75fa, 1), (ram, 0xcd75fa, 1), (ram, 0xcd75fa, 1)... | — | — |
| stmt_284 | StmtNode | assignment | 0x7c77cc | 142 |
| expr_285 | ExprNode | (ram, 0xcd75fc, 1) (ram, 0xcd75fc, 1), (ram, 0xcd75fc, 1), (ram, 0xcd75fc, 1)... | — | — |
| stmt_286 | StmtNode | assignment | 0x7c77cc | 143 |
| expr_287 | ExprNode | (ram, 0xcd75fe, 1) (ram, 0xcd75fe, 1), (ram, 0xcd75fe, 1), (ram, 0xcd75fe, 1)... | — | — |
| stmt_288 | StmtNode | assignment | 0x7c77cc | 144 |
| expr_289 | ExprNode | (ram, 0xcd7600, 1) (ram, 0xcd7600, 1), (ram, 0xcd7600, 1), (ram, 0xcd7600, 1)... | — | — |
| stmt_290 | StmtNode | assignment | 0x7c77cc | 145 |
| expr_291 | ExprNode | (ram, 0xcd7602, 1) (ram, 0xcd7602, 1), (ram, 0xcd7602, 1), (ram, 0xcd7602, 1)... | — | — |
| stmt_292 | StmtNode | assignment | 0x7c77cc | 146 |
| expr_293 | ExprNode | (ram, 0xcd7604, 4) (ram, 0xcd7604, 4), (ram, 0xcd7604, 4), (ram, 0xcd7604, 4)... | — | — |
| stmt_294 | StmtNode | assignment | 0x7c77cc | 147 |
| expr_295 | ExprNode | (ram, 0xcdc2d0, 4) (ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4)... | — | — |
| stmt_296 | StmtNode | assignment | 0x7c77cc | 148 |
| expr_297 | ExprNode | (ram, 0xdc6a18, 8) (ram, 0xdc6a18, 8), (ram, 0xdc6a18, 8), (ram, 0xdc6a18, 8)... | — | — |
| stmt_298 | StmtNode | assignment | 0x7c77cc | 149 |
| expr_299 | ExprNode | (ram, 0xdc6a68, 4) (ram, 0xdc6a68, 4), (ram, 0xdc6a68, 4), (ram, 0xdc6a68, 4)... | — | — |
| stmt_300 | StmtNode | assignment | 0x7c77cc | 150 |
| expr_301 | ExprNode | (ram, 0xdc6a6c, 4) (ram, 0xdc6a6c, 4), (ram, 0xdc6a6c, 4), (ram, 0xdc6a6c, 4)... | — | — |
| stmt_302 | StmtNode | assignment | 0x7c77cc | 151 |
| expr_303 | ExprNode | (ram, 0xdc7ef8, 4) (ram, 0xdc7ef8, 4), (ram, 0xdc7ef8, 4), (ram, 0xdc7ef8, 4)... | — | — |
| stmt_304 | StmtNode | assignment | 0x7c77cc | 152 |
| expr_305 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x7c77d0 | 153 |
| expr_307 | ExprNode | (register, 0x4008, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x7c77d4 | 154 |
| expr_309 | ExprNode | (register, 0x4010, 8) (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x7c77d8 | 155 |
| expr_311 | ExprNode | (register, 0x4018, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_312 | StmtNode | call | 0x7c77e4 | 156 |
| expr_313 | ExprNode | (register, 0x4000, 1) (ram, 0x32db40, 8), (unique, 0x23700, 8), (register, 0x... | — | — |
| stmt_314 | StmtNode | assignment | 0x7c77e4 | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x1d2, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x7c77e4 | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x1d2, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x7c77e4 | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x1d2, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x7c77e4 | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x1d2, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x7c77e4 | 161 |
| expr_323 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x1d2, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x7c77e4 | 162 |
| expr_325 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x1d2, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x7c77e4 | 163 |
| expr_327 | ExprNode | (ram, 0xcd75f8, 1) (ram, 0xcd75f8, 1), (const, 0x1d2, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x7c77e4 | 164 |
| expr_329 | ExprNode | (ram, 0xcd75fa, 1) (ram, 0xcd75fa, 1), (const, 0x1d2, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x7c77e4 | 165 |
| expr_331 | ExprNode | (ram, 0xcd75fc, 1) (ram, 0xcd75fc, 1), (const, 0x1d2, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x7c77e4 | 166 |
| expr_333 | ExprNode | (ram, 0xcd75fe, 1) (ram, 0xcd75fe, 1), (const, 0x1d2, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x7c77e4 | 167 |
| expr_335 | ExprNode | (ram, 0xcd7600, 1) (ram, 0xcd7600, 1), (const, 0x1d2, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x7c77e4 | 168 |
| expr_337 | ExprNode | (ram, 0xcd7602, 1) (ram, 0xcd7602, 1), (const, 0x1d2, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x7c77e4 | 169 |
| expr_339 | ExprNode | (ram, 0xcd7604, 4) (ram, 0xcd7604, 4), (const, 0x1d2, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x7c77e4 | 170 |
| expr_341 | ExprNode | (ram, 0xcdc2d0, 4) (ram, 0xcdc2d0, 4), (const, 0x1d2, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x7c77e4 | 171 |
| expr_343 | ExprNode | (ram, 0xdc6a18, 8) (ram, 0xdc6a18, 8), (const, 0x1d2, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x7c77e4 | 172 |
| expr_345 | ExprNode | (ram, 0xdc6a68, 4) (ram, 0xdc6a68, 4), (const, 0x1d2, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x7c77e4 | 173 |
| expr_347 | ExprNode | (ram, 0xdc6a6c, 4) (ram, 0xdc6a6c, 4), (const, 0x1d2, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x7c77e4 | 174 |
| expr_349 | ExprNode | (ram, 0xdc7ef8, 4) (ram, 0xdc7ef8, 4), (const, 0x1d2, 4) | — | — |
| stmt_350 | StmtNode | branch | 0x7c77e8 | 175 |
| expr_351 | ExprNode | None (ram, 0x7c780c, 1), (register, 0x4000, 1) | — | — |
| stmt_352 | StmtNode | assignment | 0x7c7800 | 176 |
| expr_353 | ExprNode | (ram, 0xdc6a68, 4) (stack, 0xffffffffffffffa8, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x7c7804 | 177 |
| expr_355 | ExprNode | (ram, 0xdc6a6c, 4) (stack, 0xffffffffffffffac, 4) | — | — |
| stmt_356 | StmtNode | branch | 0x7c7808 | 178 |
| expr_357 | ExprNode | None (ram, 0x7c782c, 1) | — | — |
| stmt_358 | StmtNode | assignment | 0x7c7824 | 179 |
| expr_359 | ExprNode | (ram, 0xdc6a6c, 4) (const, 0x49742400, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x7c7828 | 180 |
| expr_361 | ExprNode | (ram, 0xdc6a68, 4) (const, 0x49742400, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x7c782c | 181 |
| expr_363 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x7c782c | 182 |
| expr_365 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x7c782c | 183 |
| expr_367 | ExprNode | (ram, 0xcd75f8, 1) (ram, 0xcd75f8, 1), (ram, 0xcd75f8, 1), (ram, 0xcd75f8, 1) | — | — |
| stmt_368 | StmtNode | assignment | 0x7c782c | 184 |
| expr_369 | ExprNode | (ram, 0xcd75fa, 1) (ram, 0xcd75fa, 1), (ram, 0xcd75fa, 1), (ram, 0xcd75fa, 1) | — | — |
| stmt_370 | StmtNode | assignment | 0x7c782c | 185 |
| expr_371 | ExprNode | (ram, 0xcd75fc, 1) (ram, 0xcd75fc, 1), (ram, 0xcd75fc, 1), (ram, 0xcd75fc, 1) | — | — |
| stmt_372 | StmtNode | assignment | 0x7c782c | 186 |
| expr_373 | ExprNode | (ram, 0xcd75fe, 1) (ram, 0xcd75fe, 1), (ram, 0xcd75fe, 1), (ram, 0xcd75fe, 1) | — | — |
| stmt_374 | StmtNode | assignment | 0x7c782c | 187 |
| expr_375 | ExprNode | (ram, 0xcd7600, 1) (ram, 0xcd7600, 1), (ram, 0xcd7600, 1), (ram, 0xcd7600, 1) | — | — |
| stmt_376 | StmtNode | assignment | 0x7c782c | 188 |
| expr_377 | ExprNode | (ram, 0xcd7602, 1) (ram, 0xcd7602, 1), (ram, 0xcd7602, 1), (ram, 0xcd7602, 1) | — | — |
| stmt_378 | StmtNode | assignment | 0x7c782c | 189 |
| expr_379 | ExprNode | (ram, 0xcd7604, 4) (ram, 0xcd7604, 4), (ram, 0xcd7604, 4), (ram, 0xcd7604, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x7c782c | 190 |
| expr_381 | ExprNode | (ram, 0xcdc2d0, 4) (ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x7c782c | 191 |
| expr_383 | ExprNode | (ram, 0xdc6a18, 8) (ram, 0xdc6a18, 8), (ram, 0xdc6a18, 8), (ram, 0xdc6a18, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x7c782c | 192 |
| expr_385 | ExprNode | (ram, 0xdc6a68, 4) (ram, 0xdc6a68, 4), (ram, 0xdc6a68, 4), (ram, 0xdc6a68, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x7c782c | 193 |
| expr_387 | ExprNode | (ram, 0xdc6a6c, 4) (ram, 0xdc6a6c, 4), (ram, 0xdc6a6c, 4), (ram, 0xdc6a6c, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x7c782c | 194 |
| expr_389 | ExprNode | (ram, 0xdc7ef8, 4) (ram, 0xdc7ef8, 4), (ram, 0xdc7ef8, 4), (ram, 0xdc7ef8, 4) | — | — |
| stmt_390 | StmtNode | return | 0x7c7840 | 195 |
| expr_391 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x7c7840 | 196 |
| expr_393 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x7c7840 | 197 |
| expr_395 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x7c7840 | 198 |
| expr_397 | ExprNode | (ram, 0xcd75f8, 1) (ram, 0xcd75f8, 1) | — | — |
| stmt_398 | StmtNode | assignment | 0x7c7840 | 199 |
| expr_399 | ExprNode | (ram, 0xcd75fa, 1) (ram, 0xcd75fa, 1) | — | — |
| stmt_400 | StmtNode | assignment | 0x7c7840 | 200 |
| expr_401 | ExprNode | (ram, 0xcd75fc, 1) (ram, 0xcd75fc, 1) | — | — |
| stmt_402 | StmtNode | assignment | 0x7c7840 | 201 |
| expr_403 | ExprNode | (ram, 0xcd75fe, 1) (ram, 0xcd75fe, 1) | — | — |
| stmt_404 | StmtNode | assignment | 0x7c7840 | 202 |
| expr_405 | ExprNode | (ram, 0xcd7600, 1) (ram, 0xcd7600, 1) | — | — |
| stmt_406 | StmtNode | assignment | 0x7c7840 | 203 |
| expr_407 | ExprNode | (ram, 0xcd7602, 1) (ram, 0xcd7602, 1) | — | — |
| stmt_408 | StmtNode | assignment | 0x7c7840 | 204 |
| expr_409 | ExprNode | (ram, 0xcd7604, 4) (ram, 0xcd7604, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x7c7840 | 205 |
| expr_411 | ExprNode | (ram, 0xcdc2d0, 4) (ram, 0xcdc2d0, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x7c7840 | 206 |
| expr_413 | ExprNode | (ram, 0xdc6a18, 8) (ram, 0xdc6a18, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x7c7840 | 207 |
| expr_415 | ExprNode | (ram, 0xdc6a68, 4) (ram, 0xdc6a68, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x7c7840 | 208 |
| expr_417 | ExprNode | (ram, 0xdc6a6c, 4) (ram, 0xdc6a6c, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x7c7840 | 209 |
| expr_419 | ExprNode | (ram, 0xdc7ef8, 4) (ram, 0xdc7ef8, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7c7610 | (register, 0x4048, 8) = int_zext((ram, 0xcdc2d0, 4)) | (register, 0x4048, 8) | (ram, 0xcdc2d0, 4) | inferred |
| 1 | 0x7c761c | (unique, 0x100000eb, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc2d4, 8)) | (unique, 0x100000eb, 8) | (const, 0x0, 8), (const, 0xcdc2d4, 8) | inferred |
| 2 | 0x7c761c | (register, 0x4040, 8) = ptradd((unique, 0x100000eb, 8), (register, 0x4048, 8), (const, 0xc, 8)) | (register, 0x4040, 8) | (unique, 0x100000eb, 8), (register, 0x4048, 8), (const, 0xc, 8) | inferred |
| 3 | 0x7c7630 | (unique, 0x10000273, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000273, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 4 | 0x7c7630 | (unique, 0x1000027b, 8) = ptrsub((unique, 0x10000273, 8), (const, 0x0, 8)) | (unique, 0x1000027b, 8) | (unique, 0x10000273, 8), (const, 0x0, 8) | inferred |
| 5 | 0x7c7630 | (unique, 0x10000283, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000283, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 6 | 0x7c7630 | (unique, 0x1000028b, 8) = ptrsub((unique, 0x10000283, 8), (const, 0x4, 8)) | (unique, 0x1000028b, 8) | (unique, 0x10000283, 8), (const, 0x4, 8) | inferred |
| 7 | 0x7c7630 | (register, 0x4048, 4) = *((const, 0x1b1, 4)) | (register, 0x4048, 4) | (const, 0x1b1, 4), (unique, 0x1000027b, 8) | exact |
| 8 | 0x7c7630 | (register, 0x404c, 4) = *((const, 0x1b1, 4)) | (register, 0x404c, 4) | (const, 0x1b1, 4), (unique, 0x1000028b, 8) | exact |
| 9 | 0x7c7638 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 10 | 0x7c7638 | (unique, 0x10000113, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc2d4, 8)) | (unique, 0x10000113, 8) | (const, 0x0, 8), (const, 0xcdc2d4, 8) | inferred |
| 11 | 0x7c7638 | (unique, 0x1000019b, 8) = ptradd((unique, 0x10000113, 8), (register, 0x4048, 8), (const, 0xc, 8)) | (unique, 0x1000019b, 8) | (unique, 0x10000113, 8), (register, 0x4048, 8), (const, 0xc, 8) | inferred |
| 12 | 0x7c7638 | (unique, 0x100001a3, 8) = ptrsub((unique, 0x1000019b, 8), (const, 0x0, 8)) | (unique, 0x100001a3, 8) | (unique, 0x1000019b, 8), (const, 0x0, 8) | inferred |
| 13 | 0x7c7638 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001a3, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001a3, 8), (const, 0x8, 8) | inferred |
| 14 | 0x7c763c | (register, 0x5000, 4) = float_mult((ram, 0xdc7ef8, 4), (const, 0x3f733333, 4)) | (register, 0x5000, 4) | (ram, 0xdc7ef8, 4), (const, 0x3f733333, 4) | inferred |
| 15 | 0x7c7650 | (unique, 0x100000e3, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x100000e3, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 16 | 0x7c7650 | (unique, 0x10000133, 8) = ptrsub((unique, 0x100000e3, 8), (const, 0x0, 8)) | (unique, 0x10000133, 8) | (unique, 0x100000e3, 8), (const, 0x0, 8) | inferred |
| 17 | 0x7c7650 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000133, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000133, 8), (const, 0x8, 8) | inferred |
| 18 | 0x7c7654 | (unique, 0x23700, 8) = ptrsub((ram, 0xcba8e8, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (ram, 0xcba8e8, 8), (const, 0x30, 8) | inferred |
| 19 | 0x7c7658 | (register, 0x108, 1) = int_notequal((ram, 0xcba8e8, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (ram, 0xcba8e8, 8), (const, 0x0, 8) | inferred |
| 20 | 0x7c765c | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (unique, 0x48f00, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (unique, 0x48f00, 4) | inferred |
| 21 | 0x7c7664 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 22 | 0x7c7664 | (unique, 0x3b500, 8) = phi((unique, 0x10000293, 8), (unique, 0x1000029b, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000293, 8), (unique, 0x1000029b, 8) | inferred |
| 23 | 0x7c7664 | (unique, 0x10000293, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000293, 8) | (unique, 0x23700, 8) | inferred |
| 24 | 0x7c7664 | (unique, 0x1000029b, 8) = copy((unique, 0x100002a3, 8)) | (unique, 0x1000029b, 8) | (unique, 0x100002a3, 8) | inferred |
| 25 | 0x7c7664 | (unique, 0x100002a3, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002a3, 8) | (unique, 0x23700, 8) | inferred |
| 26 | 0x7c766c | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1000025b, 8) | exact |
| 27 | 0x7c766c | (unique, 0x100001fb, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001fb, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 28 | 0x7c766c | (unique, 0x10000233, 8) = ptrsub((unique, 0x100001fb, 8), (const, 0x0, 8)) | (unique, 0x10000233, 8) | (unique, 0x100001fb, 8), (const, 0x0, 8) | inferred |
| 29 | 0x7c766c | (unique, 0x1000025b, 8) = ptrsub((unique, 0x10000233, 8), (const, 0x0, 8)) | (unique, 0x1000025b, 8) | (unique, 0x10000233, 8), (const, 0x0, 8) | inferred |
| 30 | 0x7c7670 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (unique, 0x100002ab, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (unique, 0x100002ab, 4) | inferred |
| 31 | 0x7c7670 | (register, 0x5040, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 32 | 0x7c7670 | (unique, 0x100002ab, 4) = cast((register, 0x4048, 4)) | (unique, 0x100002ab, 4) | (register, 0x4048, 4) | inferred |
| 33 | 0x7c7678 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 34 | 0x7c7678 | (unique, 0x10000203, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000203, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 35 | 0x7c7678 | (unique, 0x1000023b, 8) = ptrsub((unique, 0x10000203, 8), (const, 0x0, 8)) | (unique, 0x1000023b, 8) | (unique, 0x10000203, 8), (const, 0x0, 8) | inferred |
| 36 | 0x7c7678 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000023b, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000023b, 8), (const, 0x4, 8) | inferred |
| 37 | 0x7c767c | (unique, 0x176400, 4) = float_mult((unique, 0x100002af, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (unique, 0x100002af, 4), (register, 0x5000, 4) | inferred |
| 38 | 0x7c767c | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 39 | 0x7c767c | (unique, 0x100002af, 4) = cast((register, 0x404c, 4)) | (unique, 0x100002af, 4) | (register, 0x404c, 4) | inferred |
| 40 | 0x7c7680 | (stack, 0xffffffffffffff98, 8) = piece((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 41 | 0x7c7680 | (stack, 0xffffffffffffff9c, 4) = copy((register, 0x5000, 4)) | (stack, 0xffffffffffffff9c, 4) | (register, 0x5000, 4) | inferred |
| 42 | 0x7c7680 | (stack, 0xffffffffffffff98, 4) = copy((register, 0x5040, 4)) | (stack, 0xffffffffffffff98, 4) | (register, 0x5040, 4) | inferred |
| 43 | 0x7c7684 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 44 | 0x7c7684 | (unique, 0x10000213, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000213, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 45 | 0x7c7684 | (unique, 0x1000024b, 8) = ptrsub((unique, 0x10000213, 8), (const, 0x0, 8)) | (unique, 0x1000024b, 8) | (unique, 0x10000213, 8), (const, 0x0, 8) | inferred |
| 46 | 0x7c7684 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000024b, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000024b, 8), (const, 0x8, 8) | inferred |
| 47 | 0x7c7688 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 48 | 0x7c7690 | (register, 0x4000, 1) = (ram, 0x32f8c0, 8)() | (register, 0x4000, 1) | (ram, 0x32f8c0, 8) | inferred |
| 49 | 0x7c7690 | (stack, 0xffffffffffffff68, 1) = indirect((stack, 0xffffffffffffff68, 1), (const, 0xa6, 4)) | (stack, 0xffffffffffffff68, 1) | (stack, 0xffffffffffffff68, 1), (const, 0xa6, 4) | inferred |
| 50 | 0x7c7690 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xa6, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xa6, 4) | inferred |
| 51 | 0x7c7690 | (stack, 0xffffffffffffffa0, 4) = indirect((register, 0x5000, 4), (const, 0xa6, 4)) | (stack, 0xffffffffffffffa0, 4) | (register, 0x5000, 4), (const, 0xa6, 4) | inferred |
| 52 | 0x7c7690 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xa6, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xa6, 4) | inferred |
| 53 | 0x7c7690 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0xa6, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0xa6, 4) | inferred |
| 54 | 0x7c7690 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xa6, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xa6, 4) | inferred |
| 55 | 0x7c7690 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0xa6, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0xa6, 4) | inferred |
| 56 | 0x7c7690 | (ram, 0xcd75f8, 1) = indirect((ram, 0xcd75f8, 1), (const, 0xa6, 4)) | (ram, 0xcd75f8, 1) | (ram, 0xcd75f8, 1), (const, 0xa6, 4) | inferred |
| 57 | 0x7c7690 | (ram, 0xcd75fa, 1) = indirect((ram, 0xcd75fa, 1), (const, 0xa6, 4)) | (ram, 0xcd75fa, 1) | (ram, 0xcd75fa, 1), (const, 0xa6, 4) | inferred |
| 58 | 0x7c7690 | (ram, 0xcd75fc, 1) = indirect((ram, 0xcd75fc, 1), (const, 0xa6, 4)) | (ram, 0xcd75fc, 1) | (ram, 0xcd75fc, 1), (const, 0xa6, 4) | inferred |
| 59 | 0x7c7690 | (ram, 0xcd75fe, 1) = indirect((ram, 0xcd75fe, 1), (const, 0xa6, 4)) | (ram, 0xcd75fe, 1) | (ram, 0xcd75fe, 1), (const, 0xa6, 4) | inferred |
| 60 | 0x7c7690 | (ram, 0xcd7600, 1) = indirect((ram, 0xcd7600, 1), (const, 0xa6, 4)) | (ram, 0xcd7600, 1) | (ram, 0xcd7600, 1), (const, 0xa6, 4) | inferred |
| 61 | 0x7c7690 | (ram, 0xcd7602, 1) = indirect((ram, 0xcd7602, 1), (const, 0xa6, 4)) | (ram, 0xcd7602, 1) | (ram, 0xcd7602, 1), (const, 0xa6, 4) | inferred |
| 62 | 0x7c7690 | (ram, 0xcd7604, 4) = indirect((ram, 0xcd7604, 4), (const, 0xa6, 4)) | (ram, 0xcd7604, 4) | (ram, 0xcd7604, 4), (const, 0xa6, 4) | inferred |
| 63 | 0x7c7690 | (ram, 0xcdc2d0, 4) = indirect((ram, 0xcdc2d0, 4), (const, 0xa6, 4)) | (ram, 0xcdc2d0, 4) | (ram, 0xcdc2d0, 4), (const, 0xa6, 4) | inferred |
| 64 | 0x7c7690 | (ram, 0xdc6a18, 8) = indirect((ram, 0xdc6a18, 8), (const, 0xa6, 4)) | (ram, 0xdc6a18, 8) | (ram, 0xdc6a18, 8), (const, 0xa6, 4) | inferred |
| 65 | 0x7c7690 | (ram, 0xdc6a68, 4) = indirect((ram, 0xdc6a68, 4), (const, 0xa6, 4)) | (ram, 0xdc6a68, 4) | (ram, 0xdc6a68, 4), (const, 0xa6, 4) | inferred |
| 66 | 0x7c7690 | (ram, 0xdc6a6c, 4) = indirect((ram, 0xdc6a6c, 4), (const, 0xa6, 4)) | (ram, 0xdc6a6c, 4) | (ram, 0xdc6a6c, 4), (const, 0xa6, 4) | inferred |
| 67 | 0x7c7690 | (ram, 0xdc7ef8, 4) = indirect((ram, 0xdc7ef8, 4), (const, 0xa6, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (const, 0xa6, 4) | inferred |
| 68 | 0x7c7694 | if ((register, 0x4000, 1)) goto (ram, 0x7c782c, 1) |  | (ram, 0x7c782c, 1), (register, 0x4000, 1) | inferred |
| 69 | 0x7c7698 | (register, 0x4040, 8) = int_zext((ram, 0xcdc2d0, 4)) | (register, 0x4040, 8) | (ram, 0xcdc2d0, 4) | inferred |
| 70 | 0x7c76b0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 71 | 0x7c76b0 | (unique, 0x100000f3, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc2d4, 8)) | (unique, 0x100000f3, 8) | (const, 0x0, 8), (const, 0xcdc2d4, 8) | inferred |
| 72 | 0x7c76b0 | (unique, 0x100001b3, 8) = ptradd((unique, 0x100000f3, 8), (register, 0x4040, 8), (const, 0xc, 8)) | (unique, 0x100001b3, 8) | (unique, 0x100000f3, 8), (register, 0x4040, 8), (const, 0xc, 8) | inferred |
| 73 | 0x7c76b0 | (unique, 0x100001bb, 8) = ptrsub((unique, 0x100001b3, 8), (const, 0x0, 8)) | (unique, 0x100001bb, 8) | (unique, 0x100001b3, 8), (const, 0x0, 8) | inferred |
| 74 | 0x7c76b0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001bb, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001bb, 8), (const, 0x8, 8) | inferred |
| 75 | 0x7c76b8 | (unique, 0x2b00, 1) = float_less((const, 0xbdcccccd, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0xbdcccccd, 4), (register, 0x5000, 4) | inferred |
| 76 | 0x7c76b8 | if ((unique, 0x2b00, 1)) goto (ram, 0x7c77cc, 1) |  | (ram, 0x7c77cc, 1), (unique, 0x2b00, 1) | inferred |
| 77 | 0x7c76f4 | (register, 0x5000, 4) = float_div((ram, 0xcd7604, 4), (const, 0x41200000, 4)) | (register, 0x5000, 4) | (ram, 0xcd7604, 4), (const, 0x41200000, 4) | inferred |
| 78 | 0x7c76f8 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x41daae14, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x41daae14, 4) | inferred |
| 79 | 0x7c770c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 80 | 0x7c7738 | (ram, 0x7c71d0, 8)((const, 0x1, 8), (const, 0x0, 8), (ram, 0xcd75f8, 1), (ram, 0xcd75fa, 1), (ram, 0xcd75fc, 1), (const, 0xff, 1), (unique, 0x100002b3, 8), (register, 0x5000, 4), (const, 0x497423fe, 4), (ram, 0xdc6a18, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (stack, 0xffffffffffffff68, 1), (const, 0x0, 4), (const, 0x0, 1), (const, 0x3fc00000, 4), (const, 0x0, 1), (const, 0x41700000, 4), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x7c71d0, 8), (const, 0x1, 8), (const, 0x0, 8), (ram, 0xcd75f... | inferred |
| 81 | 0x7c7738 | (stack, 0xffffffffffffff68, 1) = indirect((stack, 0xffffffffffffff68, 1), (const, 0x140, 4)) | (stack, 0xffffffffffffff68, 1) | (stack, 0xffffffffffffff68, 1), (const, 0x140, 4) | inferred |
| 82 | 0x7c7738 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x140, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x140, 4) | inferred |
| 83 | 0x7c7738 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x140, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x140, 4) | inferred |
| 84 | 0x7c7738 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x140, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x140, 4) | inferred |
| 85 | 0x7c7738 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x140, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x140, 4) | inferred |
| 86 | 0x7c7738 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x140, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x140, 4) | inferred |
| 87 | 0x7c7738 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x140, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x140, 4) | inferred |
| 88 | 0x7c7738 | (ram, 0xcd75f8, 1) = indirect((ram, 0xcd75f8, 1), (const, 0x140, 4)) | (ram, 0xcd75f8, 1) | (ram, 0xcd75f8, 1), (const, 0x140, 4) | inferred |
| 89 | 0x7c7738 | (ram, 0xcd75fa, 1) = indirect((ram, 0xcd75fa, 1), (const, 0x140, 4)) | (ram, 0xcd75fa, 1) | (ram, 0xcd75fa, 1), (const, 0x140, 4) | inferred |
| 90 | 0x7c7738 | (ram, 0xcd75fc, 1) = indirect((ram, 0xcd75fc, 1), (const, 0x140, 4)) | (ram, 0xcd75fc, 1) | (ram, 0xcd75fc, 1), (const, 0x140, 4) | inferred |
| 91 | 0x7c7738 | (ram, 0xcd75fe, 1) = indirect((ram, 0xcd75fe, 1), (const, 0x140, 4)) | (ram, 0xcd75fe, 1) | (ram, 0xcd75fe, 1), (const, 0x140, 4) | inferred |
| 92 | 0x7c7738 | (ram, 0xcd7600, 1) = indirect((ram, 0xcd7600, 1), (const, 0x140, 4)) | (ram, 0xcd7600, 1) | (ram, 0xcd7600, 1), (const, 0x140, 4) | inferred |
| 93 | 0x7c7738 | (ram, 0xcd7602, 1) = indirect((ram, 0xcd7602, 1), (const, 0x140, 4)) | (ram, 0xcd7602, 1) | (ram, 0xcd7602, 1), (const, 0x140, 4) | inferred |
| 94 | 0x7c7738 | (ram, 0xcd7604, 4) = indirect((ram, 0xcd7604, 4), (const, 0x140, 4)) | (ram, 0xcd7604, 4) | (ram, 0xcd7604, 4), (const, 0x140, 4) | inferred |
| 95 | 0x7c7738 | (ram, 0xcdc2d0, 4) = indirect((ram, 0xcdc2d0, 4), (const, 0x140, 4)) | (ram, 0xcdc2d0, 4) | (ram, 0xcdc2d0, 4), (const, 0x140, 4) | inferred |
| 96 | 0x7c7738 | (ram, 0xdc6a18, 8) = indirect((ram, 0xdc6a18, 8), (const, 0x140, 4)) | (ram, 0xdc6a18, 8) | (ram, 0xdc6a18, 8), (const, 0x140, 4) | inferred |
| 97 | 0x7c7738 | (ram, 0xdc6a68, 4) = indirect((ram, 0xdc6a68, 4), (const, 0x140, 4)) | (ram, 0xdc6a68, 4) | (ram, 0xdc6a68, 4), (const, 0x140, 4) | inferred |
| 98 | 0x7c7738 | (ram, 0xdc6a6c, 4) = indirect((ram, 0xdc6a6c, 4), (const, 0x140, 4)) | (ram, 0xdc6a6c, 4) | (ram, 0xdc6a6c, 4), (const, 0x140, 4) | inferred |
| 99 | 0x7c7738 | (ram, 0xdc7ef8, 4) = indirect((ram, 0xdc7ef8, 4), (const, 0x140, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (const, 0x140, 4) | inferred |
| 100 | 0x7c7738 | (unique, 0x100002b3, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002b3, 8) | (unique, 0x23700, 8) | inferred |
| 101 | 0x7c773c | (register, 0x4040, 8) = int_zext((ram, 0xcdc2d0, 4)) | (register, 0x4040, 8) | (ram, 0xcdc2d0, 4) | inferred |
| 102 | 0x7c7748 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 103 | 0x7c7748 | (unique, 0x10000103, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc2d4, 8)) | (unique, 0x10000103, 8) | (const, 0x0, 8), (const, 0xcdc2d4, 8) | inferred |
| 104 | 0x7c7748 | (unique, 0x100001cb, 8) = ptradd((unique, 0x10000103, 8), (register, 0x4040, 8), (const, 0xc, 8)) | (unique, 0x100001cb, 8) | (unique, 0x10000103, 8), (register, 0x4040, 8), (const, 0xc, 8) | inferred |
| 105 | 0x7c7748 | (unique, 0x100001d3, 8) = ptrsub((unique, 0x100001cb, 8), (const, 0x0, 8)) | (unique, 0x100001d3, 8) | (unique, 0x100001cb, 8), (const, 0x0, 8) | inferred |
| 106 | 0x7c7748 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001d3, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001d3, 8), (const, 0x8, 8) | inferred |
| 107 | 0x7c7750 | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 108 | 0x7c7750 | if ((unique, 0x2b00, 1)) goto (ram, 0x7c77cc, 1) |  | (ram, 0x7c77cc, 1), (unique, 0x2b00, 1) | inferred |
| 109 | 0x7c7760 | (unique, 0x31300, 1) = int_equal((ram, 0xcc2418, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (ram, 0xcc2418, 4), (const, 0x0, 4) | inferred |
| 110 | 0x7c7760 | if ((unique, 0x31300, 1)) goto (ram, 0x7c77cc, 1) |  | (ram, 0x7c77cc, 1), (unique, 0x31300, 1) | inferred |
| 111 | 0x7c7780 | (register, 0x5000, 4) = float_div((ram, 0xcd7604, 4), (const, 0x41200000, 4)) | (register, 0x5000, 4) | (ram, 0xcd7604, 4), (const, 0x41200000, 4) | inferred |
| 112 | 0x7c7784 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x42700000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42700000, 4) | inferred |
| 113 | 0x7c779c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 114 | 0x7c77c8 | (ram, 0x7c71d0, 8)((const, 0x2, 8), (const, 0x0, 8), (ram, 0xcd75fe, 1), (ram, 0xcd7600, 1), (ram, 0xcd7602, 1), (const, 0xff, 1), (unique, 0x100002bb, 8), (register, 0x5000, 4), (const, 0x497423fe, 4), (ram, 0xdc6a18, 8), (const, 0x1, 1), (const, 0x0, 1), (const, 0x1, 1), (stack, 0xffffffffffffff68, 1), (const, 0x0, 4), (const, 0x0, 1), (const, 0x3fc00000, 4), (const, 0x0, 1), (const, 0x41700000, 4), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x7c71d0, 8), (const, 0x2, 8), (const, 0x0, 8), (ram, 0xcd75f... | inferred |
| 115 | 0x7c77c8 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x1c4, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x1c4, 4) | inferred |
| 116 | 0x7c77c8 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x1c4, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x1c4, 4) | inferred |
| 117 | 0x7c77c8 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x1c4, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x1c4, 4) | inferred |
| 118 | 0x7c77c8 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x1c4, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x1c4, 4) | inferred |
| 119 | 0x7c77c8 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x1c4, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x1c4, 4) | inferred |
| 120 | 0x7c77c8 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x1c4, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x1c4, 4) | inferred |
| 121 | 0x7c77c8 | (ram, 0xcd75f8, 1) = indirect((ram, 0xcd75f8, 1), (const, 0x1c4, 4)) | (ram, 0xcd75f8, 1) | (ram, 0xcd75f8, 1), (const, 0x1c4, 4) | inferred |
| 122 | 0x7c77c8 | (ram, 0xcd75fa, 1) = indirect((ram, 0xcd75fa, 1), (const, 0x1c4, 4)) | (ram, 0xcd75fa, 1) | (ram, 0xcd75fa, 1), (const, 0x1c4, 4) | inferred |
| 123 | 0x7c77c8 | (ram, 0xcd75fc, 1) = indirect((ram, 0xcd75fc, 1), (const, 0x1c4, 4)) | (ram, 0xcd75fc, 1) | (ram, 0xcd75fc, 1), (const, 0x1c4, 4) | inferred |
| 124 | 0x7c77c8 | (ram, 0xcd75fe, 1) = indirect((ram, 0xcd75fe, 1), (const, 0x1c4, 4)) | (ram, 0xcd75fe, 1) | (ram, 0xcd75fe, 1), (const, 0x1c4, 4) | inferred |
| 125 | 0x7c77c8 | (ram, 0xcd7600, 1) = indirect((ram, 0xcd7600, 1), (const, 0x1c4, 4)) | (ram, 0xcd7600, 1) | (ram, 0xcd7600, 1), (const, 0x1c4, 4) | inferred |
| 126 | 0x7c77c8 | (ram, 0xcd7602, 1) = indirect((ram, 0xcd7602, 1), (const, 0x1c4, 4)) | (ram, 0xcd7602, 1) | (ram, 0xcd7602, 1), (const, 0x1c4, 4) | inferred |
| 127 | 0x7c77c8 | (ram, 0xcd7604, 4) = indirect((ram, 0xcd7604, 4), (const, 0x1c4, 4)) | (ram, 0xcd7604, 4) | (ram, 0xcd7604, 4), (const, 0x1c4, 4) | inferred |
| 128 | 0x7c77c8 | (ram, 0xcdc2d0, 4) = indirect((ram, 0xcdc2d0, 4), (const, 0x1c4, 4)) | (ram, 0xcdc2d0, 4) | (ram, 0xcdc2d0, 4), (const, 0x1c4, 4) | inferred |
| 129 | 0x7c77c8 | (ram, 0xdc6a18, 8) = indirect((ram, 0xdc6a18, 8), (const, 0x1c4, 4)) | (ram, 0xdc6a18, 8) | (ram, 0xdc6a18, 8), (const, 0x1c4, 4) | inferred |
| 130 | 0x7c77c8 | (ram, 0xdc6a68, 4) = indirect((ram, 0xdc6a68, 4), (const, 0x1c4, 4)) | (ram, 0xdc6a68, 4) | (ram, 0xdc6a68, 4), (const, 0x1c4, 4) | inferred |
| 131 | 0x7c77c8 | (ram, 0xdc6a6c, 4) = indirect((ram, 0xdc6a6c, 4), (const, 0x1c4, 4)) | (ram, 0xdc6a6c, 4) | (ram, 0xdc6a6c, 4), (const, 0x1c4, 4) | inferred |
| 132 | 0x7c77c8 | (ram, 0xdc7ef8, 4) = indirect((ram, 0xdc7ef8, 4), (const, 0x1c4, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (const, 0x1c4, 4) | inferred |
| 133 | 0x7c77c8 | (unique, 0x100002bb, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002bb, 8) | (unique, 0x23700, 8) | inferred |
| 134 | 0x7c77cc | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (st... | inferred |
| 135 | 0x7c77cc | (stack, 0xffffffffffffffa0, 4) = phi((stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4), (st... | inferred |
| 136 | 0x7c77cc | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (st... | inferred |
| 137 | 0x7c77cc | (stack, 0xffffffffffffffac, 4) = phi((stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4), (st... | inferred |
| 138 | 0x7c77cc | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0... | inferred |
| 139 | 0x7c77cc | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0... | inferred |
| 140 | 0x7c77cc | (ram, 0xcd75f8, 1) = phi((ram, 0xcd75f8, 1), (ram, 0xcd75f8, 1), (ram, 0xcd75f8, 1), (ram, 0xcd75f8, 1)) | (ram, 0xcd75f8, 1) | (ram, 0xcd75f8, 1), (ram, 0xcd75f8, 1), (ram, 0xcd75f8, 1), (ram, 0... | inferred |
| 141 | 0x7c77cc | (ram, 0xcd75fa, 1) = phi((ram, 0xcd75fa, 1), (ram, 0xcd75fa, 1), (ram, 0xcd75fa, 1), (ram, 0xcd75fa, 1)) | (ram, 0xcd75fa, 1) | (ram, 0xcd75fa, 1), (ram, 0xcd75fa, 1), (ram, 0xcd75fa, 1), (ram, 0... | inferred |
| 142 | 0x7c77cc | (ram, 0xcd75fc, 1) = phi((ram, 0xcd75fc, 1), (ram, 0xcd75fc, 1), (ram, 0xcd75fc, 1), (ram, 0xcd75fc, 1)) | (ram, 0xcd75fc, 1) | (ram, 0xcd75fc, 1), (ram, 0xcd75fc, 1), (ram, 0xcd75fc, 1), (ram, 0... | inferred |
| 143 | 0x7c77cc | (ram, 0xcd75fe, 1) = phi((ram, 0xcd75fe, 1), (ram, 0xcd75fe, 1), (ram, 0xcd75fe, 1), (ram, 0xcd75fe, 1)) | (ram, 0xcd75fe, 1) | (ram, 0xcd75fe, 1), (ram, 0xcd75fe, 1), (ram, 0xcd75fe, 1), (ram, 0... | inferred |
| 144 | 0x7c77cc | (ram, 0xcd7600, 1) = phi((ram, 0xcd7600, 1), (ram, 0xcd7600, 1), (ram, 0xcd7600, 1), (ram, 0xcd7600, 1)) | (ram, 0xcd7600, 1) | (ram, 0xcd7600, 1), (ram, 0xcd7600, 1), (ram, 0xcd7600, 1), (ram, 0... | inferred |
| 145 | 0x7c77cc | (ram, 0xcd7602, 1) = phi((ram, 0xcd7602, 1), (ram, 0xcd7602, 1), (ram, 0xcd7602, 1), (ram, 0xcd7602, 1)) | (ram, 0xcd7602, 1) | (ram, 0xcd7602, 1), (ram, 0xcd7602, 1), (ram, 0xcd7602, 1), (ram, 0... | inferred |
| 146 | 0x7c77cc | (ram, 0xcd7604, 4) = phi((ram, 0xcd7604, 4), (ram, 0xcd7604, 4), (ram, 0xcd7604, 4), (ram, 0xcd7604, 4)) | (ram, 0xcd7604, 4) | (ram, 0xcd7604, 4), (ram, 0xcd7604, 4), (ram, 0xcd7604, 4), (ram, 0... | inferred |
| 147 | 0x7c77cc | (ram, 0xcdc2d0, 4) = phi((ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4)) | (ram, 0xcdc2d0, 4) | (ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4), (ram, 0... | inferred |
| 148 | 0x7c77cc | (ram, 0xdc6a18, 8) = phi((ram, 0xdc6a18, 8), (ram, 0xdc6a18, 8), (ram, 0xdc6a18, 8), (ram, 0xdc6a18, 8)) | (ram, 0xdc6a18, 8) | (ram, 0xdc6a18, 8), (ram, 0xdc6a18, 8), (ram, 0xdc6a18, 8), (ram, 0... | inferred |
| 149 | 0x7c77cc | (ram, 0xdc6a68, 4) = phi((ram, 0xdc6a68, 4), (ram, 0xdc6a68, 4), (ram, 0xdc6a68, 4), (ram, 0xdc6a68, 4)) | (ram, 0xdc6a68, 4) | (ram, 0xdc6a68, 4), (ram, 0xdc6a68, 4), (ram, 0xdc6a68, 4), (ram, 0... | inferred |
| 150 | 0x7c77cc | (ram, 0xdc6a6c, 4) = phi((ram, 0xdc6a6c, 4), (ram, 0xdc6a6c, 4), (ram, 0xdc6a6c, 4), (ram, 0xdc6a6c, 4)) | (ram, 0xdc6a6c, 4) | (ram, 0xdc6a6c, 4), (ram, 0xdc6a6c, 4), (ram, 0xdc6a6c, 4), (ram, 0... | inferred |
| 151 | 0x7c77cc | (ram, 0xdc7ef8, 4) = phi((ram, 0xdc7ef8, 4), (ram, 0xdc7ef8, 4), (ram, 0xdc7ef8, 4), (ram, 0xdc7ef8, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (ram, 0xdc7ef8, 4), (ram, 0xdc7ef8, 4), (ram, 0... | inferred |
| 152 | 0x7c77cc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 153 | 0x7c77d0 | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 154 | 0x7c77d4 | (register, 0x4010, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffbc, 8)) | (register, 0x4010, 8) | (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | inferred |
| 155 | 0x7c77d8 | (register, 0x4018, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (register, 0x4018, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 156 | 0x7c77e4 | (register, 0x4000, 1) = (ram, 0x32db40, 8)((unique, 0x23700, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8), (const, 0x1, 1), (const, 0x1, 1)) | (register, 0x4000, 1) | (ram, 0x32db40, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (r... | inferred |
| 157 | 0x7c77e4 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x1d2, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x1d2, 4) | inferred |
| 158 | 0x7c77e4 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x1d2, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x1d2, 4) | inferred |
| 159 | 0x7c77e4 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x1d2, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x1d2, 4) | inferred |
| 160 | 0x7c77e4 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x1d2, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x1d2, 4) | inferred |
| 161 | 0x7c77e4 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x1d2, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x1d2, 4) | inferred |
| 162 | 0x7c77e4 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x1d2, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x1d2, 4) | inferred |
| 163 | 0x7c77e4 | (ram, 0xcd75f8, 1) = indirect((ram, 0xcd75f8, 1), (const, 0x1d2, 4)) | (ram, 0xcd75f8, 1) | (ram, 0xcd75f8, 1), (const, 0x1d2, 4) | inferred |
| 164 | 0x7c77e4 | (ram, 0xcd75fa, 1) = indirect((ram, 0xcd75fa, 1), (const, 0x1d2, 4)) | (ram, 0xcd75fa, 1) | (ram, 0xcd75fa, 1), (const, 0x1d2, 4) | inferred |
| 165 | 0x7c77e4 | (ram, 0xcd75fc, 1) = indirect((ram, 0xcd75fc, 1), (const, 0x1d2, 4)) | (ram, 0xcd75fc, 1) | (ram, 0xcd75fc, 1), (const, 0x1d2, 4) | inferred |
| 166 | 0x7c77e4 | (ram, 0xcd75fe, 1) = indirect((ram, 0xcd75fe, 1), (const, 0x1d2, 4)) | (ram, 0xcd75fe, 1) | (ram, 0xcd75fe, 1), (const, 0x1d2, 4) | inferred |
| 167 | 0x7c77e4 | (ram, 0xcd7600, 1) = indirect((ram, 0xcd7600, 1), (const, 0x1d2, 4)) | (ram, 0xcd7600, 1) | (ram, 0xcd7600, 1), (const, 0x1d2, 4) | inferred |
| 168 | 0x7c77e4 | (ram, 0xcd7602, 1) = indirect((ram, 0xcd7602, 1), (const, 0x1d2, 4)) | (ram, 0xcd7602, 1) | (ram, 0xcd7602, 1), (const, 0x1d2, 4) | inferred |
| 169 | 0x7c77e4 | (ram, 0xcd7604, 4) = indirect((ram, 0xcd7604, 4), (const, 0x1d2, 4)) | (ram, 0xcd7604, 4) | (ram, 0xcd7604, 4), (const, 0x1d2, 4) | inferred |
| 170 | 0x7c77e4 | (ram, 0xcdc2d0, 4) = indirect((ram, 0xcdc2d0, 4), (const, 0x1d2, 4)) | (ram, 0xcdc2d0, 4) | (ram, 0xcdc2d0, 4), (const, 0x1d2, 4) | inferred |
| 171 | 0x7c77e4 | (ram, 0xdc6a18, 8) = indirect((ram, 0xdc6a18, 8), (const, 0x1d2, 4)) | (ram, 0xdc6a18, 8) | (ram, 0xdc6a18, 8), (const, 0x1d2, 4) | inferred |
| 172 | 0x7c77e4 | (ram, 0xdc6a68, 4) = indirect((ram, 0xdc6a68, 4), (const, 0x1d2, 4)) | (ram, 0xdc6a68, 4) | (ram, 0xdc6a68, 4), (const, 0x1d2, 4) | inferred |
| 173 | 0x7c77e4 | (ram, 0xdc6a6c, 4) = indirect((ram, 0xdc6a6c, 4), (const, 0x1d2, 4)) | (ram, 0xdc6a6c, 4) | (ram, 0xdc6a6c, 4), (const, 0x1d2, 4) | inferred |
| 174 | 0x7c77e4 | (ram, 0xdc7ef8, 4) = indirect((ram, 0xdc7ef8, 4), (const, 0x1d2, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (const, 0x1d2, 4) | inferred |
| 175 | 0x7c77e8 | if ((register, 0x4000, 1)) goto (ram, 0x7c780c, 1) |  | (ram, 0x7c780c, 1), (register, 0x4000, 1) | inferred |
| 176 | 0x7c7800 | (ram, 0xdc6a68, 4) = copy((stack, 0xffffffffffffffa8, 4)) | (ram, 0xdc6a68, 4) | (stack, 0xffffffffffffffa8, 4) | inferred |
| 177 | 0x7c7804 | (ram, 0xdc6a6c, 4) = copy((stack, 0xffffffffffffffac, 4)) | (ram, 0xdc6a6c, 4) | (stack, 0xffffffffffffffac, 4) | inferred |
| 178 | 0x7c7808 | branch((ram, 0x7c782c, 1)) |  | (ram, 0x7c782c, 1) | inferred |
| 179 | 0x7c7824 | (ram, 0xdc6a6c, 4) = copy((const, 0x49742400, 4)) | (ram, 0xdc6a6c, 4) | (const, 0x49742400, 4) | inferred |
| 180 | 0x7c7828 | (ram, 0xdc6a68, 4) = copy((const, 0x49742400, 4)) | (ram, 0xdc6a68, 4) | (const, 0x49742400, 4) | inferred |
| 181 | 0x7c782c | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 182 | 0x7c782c | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 183 | 0x7c782c | (ram, 0xcd75f8, 1) = phi((ram, 0xcd75f8, 1), (ram, 0xcd75f8, 1), (ram, 0xcd75f8, 1)) | (ram, 0xcd75f8, 1) | (ram, 0xcd75f8, 1), (ram, 0xcd75f8, 1), (ram, 0xcd75f8, 1) | inferred |
| 184 | 0x7c782c | (ram, 0xcd75fa, 1) = phi((ram, 0xcd75fa, 1), (ram, 0xcd75fa, 1), (ram, 0xcd75fa, 1)) | (ram, 0xcd75fa, 1) | (ram, 0xcd75fa, 1), (ram, 0xcd75fa, 1), (ram, 0xcd75fa, 1) | inferred |
| 185 | 0x7c782c | (ram, 0xcd75fc, 1) = phi((ram, 0xcd75fc, 1), (ram, 0xcd75fc, 1), (ram, 0xcd75fc, 1)) | (ram, 0xcd75fc, 1) | (ram, 0xcd75fc, 1), (ram, 0xcd75fc, 1), (ram, 0xcd75fc, 1) | inferred |
| 186 | 0x7c782c | (ram, 0xcd75fe, 1) = phi((ram, 0xcd75fe, 1), (ram, 0xcd75fe, 1), (ram, 0xcd75fe, 1)) | (ram, 0xcd75fe, 1) | (ram, 0xcd75fe, 1), (ram, 0xcd75fe, 1), (ram, 0xcd75fe, 1) | inferred |
| 187 | 0x7c782c | (ram, 0xcd7600, 1) = phi((ram, 0xcd7600, 1), (ram, 0xcd7600, 1), (ram, 0xcd7600, 1)) | (ram, 0xcd7600, 1) | (ram, 0xcd7600, 1), (ram, 0xcd7600, 1), (ram, 0xcd7600, 1) | inferred |
| 188 | 0x7c782c | (ram, 0xcd7602, 1) = phi((ram, 0xcd7602, 1), (ram, 0xcd7602, 1), (ram, 0xcd7602, 1)) | (ram, 0xcd7602, 1) | (ram, 0xcd7602, 1), (ram, 0xcd7602, 1), (ram, 0xcd7602, 1) | inferred |
| 189 | 0x7c782c | (ram, 0xcd7604, 4) = phi((ram, 0xcd7604, 4), (ram, 0xcd7604, 4), (ram, 0xcd7604, 4)) | (ram, 0xcd7604, 4) | (ram, 0xcd7604, 4), (ram, 0xcd7604, 4), (ram, 0xcd7604, 4) | inferred |
| 190 | 0x7c782c | (ram, 0xcdc2d0, 4) = phi((ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4)) | (ram, 0xcdc2d0, 4) | (ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4) | inferred |
| 191 | 0x7c782c | (ram, 0xdc6a18, 8) = phi((ram, 0xdc6a18, 8), (ram, 0xdc6a18, 8), (ram, 0xdc6a18, 8)) | (ram, 0xdc6a18, 8) | (ram, 0xdc6a18, 8), (ram, 0xdc6a18, 8), (ram, 0xdc6a18, 8) | inferred |
| 192 | 0x7c782c | (ram, 0xdc6a68, 4) = phi((ram, 0xdc6a68, 4), (ram, 0xdc6a68, 4), (ram, 0xdc6a68, 4)) | (ram, 0xdc6a68, 4) | (ram, 0xdc6a68, 4), (ram, 0xdc6a68, 4), (ram, 0xdc6a68, 4) | inferred |
| 193 | 0x7c782c | (ram, 0xdc6a6c, 4) = phi((ram, 0xdc6a6c, 4), (ram, 0xdc6a6c, 4), (ram, 0xdc6a6c, 4)) | (ram, 0xdc6a6c, 4) | (ram, 0xdc6a6c, 4), (ram, 0xdc6a6c, 4), (ram, 0xdc6a6c, 4) | inferred |
| 194 | 0x7c782c | (ram, 0xdc7ef8, 4) = phi((ram, 0xdc7ef8, 4), (ram, 0xdc7ef8, 4), (ram, 0xdc7ef8, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (ram, 0xdc7ef8, 4), (ram, 0xdc7ef8, 4) | inferred |
| 195 | 0x7c7840 | return  |  | (const, 0x0, 8) | inferred |
| 196 | 0x7c7840 | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 197 | 0x7c7840 | (ram, 0xcc2418, 4) = copy((ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4) | inferred |
| 198 | 0x7c7840 | (ram, 0xcd75f8, 1) = copy((ram, 0xcd75f8, 1)) | (ram, 0xcd75f8, 1) | (ram, 0xcd75f8, 1) | inferred |
| 199 | 0x7c7840 | (ram, 0xcd75fa, 1) = copy((ram, 0xcd75fa, 1)) | (ram, 0xcd75fa, 1) | (ram, 0xcd75fa, 1) | inferred |
| 200 | 0x7c7840 | (ram, 0xcd75fc, 1) = copy((ram, 0xcd75fc, 1)) | (ram, 0xcd75fc, 1) | (ram, 0xcd75fc, 1) | inferred |
| 201 | 0x7c7840 | (ram, 0xcd75fe, 1) = copy((ram, 0xcd75fe, 1)) | (ram, 0xcd75fe, 1) | (ram, 0xcd75fe, 1) | inferred |
| 202 | 0x7c7840 | (ram, 0xcd7600, 1) = copy((ram, 0xcd7600, 1)) | (ram, 0xcd7600, 1) | (ram, 0xcd7600, 1) | inferred |
| 203 | 0x7c7840 | (ram, 0xcd7602, 1) = copy((ram, 0xcd7602, 1)) | (ram, 0xcd7602, 1) | (ram, 0xcd7602, 1) | inferred |
| 204 | 0x7c7840 | (ram, 0xcd7604, 4) = copy((ram, 0xcd7604, 4)) | (ram, 0xcd7604, 4) | (ram, 0xcd7604, 4) | inferred |
| 205 | 0x7c7840 | (ram, 0xcdc2d0, 4) = copy((ram, 0xcdc2d0, 4)) | (ram, 0xcdc2d0, 4) | (ram, 0xcdc2d0, 4) | inferred |
| 206 | 0x7c7840 | (ram, 0xdc6a18, 8) = copy((ram, 0xdc6a18, 8)) | (ram, 0xdc6a18, 8) | (ram, 0xdc6a18, 8) | inferred |
| 207 | 0x7c7840 | (ram, 0xdc6a68, 4) = copy((ram, 0xdc6a68, 4)) | (ram, 0xdc6a68, 4) | (ram, 0xdc6a68, 4) | inferred |
| 208 | 0x7c7840 | (ram, 0xdc6a6c, 4) = copy((ram, 0xdc6a6c, 4)) | (ram, 0xdc6a6c, 4) | (ram, 0xdc6a6c, 4) | inferred |
| 209 | 0x7c7840 | (ram, 0xdc7ef8, 4) = copy((ram, 0xdc7ef8, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -176 | local_b0 | undefined1 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined1 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined1 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined1 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined1 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined1 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined1 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined4 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x7c75e4\n0x7c7664"]
    BB1["Block 1\n0x7c7664\n0x7c7664"]
    BB2["Block 2\n0x7c7664\n0x7c7694"]
    BB3["Block 3\n0x7c7698\n0x7c76b8"]
    BB4["Block 4\n0x7c76bc\n0x7c7750"]
    BB5["Block 5\n0x7c7754\n0x7c7760"]
    BB6["Block 6\n0x7c7764\n0x7c77c8"]
    BB7["Block 7\n0x7c77cc\n0x7c77e8"]
    BB8["Block 8\n0x7c780c\n0x7c7828"]
    BB9["Block 9\n0x7c77ec\n0x7c7808"]
    BB10["Block 10\n0x7c782c\n0x7c7840"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB10
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7c75e4 | 0x7c7664 | 0 | 2 |
| 1 | 0x7c7664 | 0x7c7664 | 1 | 1 |
| 2 | 0x7c7664 | 0x7c7694 | 2 | 2 |
| 3 | 0x7c7698 | 0x7c76b8 | 1 | 2 |
| 4 | 0x7c76bc | 0x7c7750 | 1 | 2 |
| 5 | 0x7c7754 | 0x7c7760 | 1 | 2 |
| 6 | 0x7c7764 | 0x7c77c8 | 1 | 1 |
| 7 | 0x7c77cc | 0x7c77e8 | 4 | 2 |
| 8 | 0x7c780c | 0x7c7828 | 1 | 1 |
| 9 | 0x7c77ec | 0x7c7808 | 1 | 1 |
| 10 | 0x7c782c | 0x7c7840 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x7c75e4\n0x7c7697"]
    BB1["Block 1\n0x7c7698\n0x7c76bb"]
    BB2["Block 2\n0x7c76bc\n0x7c7753"]
    BB3["Block 3\n0x7c7754\n0x7c7763"]
    BB4["Block 4\n0x7c7764\n0x7c77cb"]
    BB5["Block 5\n0x7c77cc\n0x7c77eb"]
    BB6["Block 6\n0x7c77ec\n0x7c780b"]
    BB7["Block 7\n0x7c780c\n0x7c782b"]
    BB8["Block 8\n0x7c782c\n0x7c7843"]
    BB0 -->|"CONDITIONAL JUMP"| BB8
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7c75e4 | 0x7c7697 | 45 |
| 1 | 0x7c7698 | 0x7c76bb | 9 |
| 2 | 0x7c76bc | 0x7c7753 | 38 |
| 3 | 0x7c7754 | 0x7c7763 | 4 |
| 4 | 0x7c7764 | 0x7c77cb | 26 |
| 5 | 0x7c77cc | 0x7c77eb | 8 |
| 6 | 0x7c77ec | 0x7c780b | 8 |
| 7 | 0x7c780c | 0x7c782b | 8 |
| 8 | 0x7c782c | 0x7c7843 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 3 | 7 |
| 7 | 8 |
| 7 | 9 |
| 2 | 10 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32f8c0, 8) |
| call_arg | callee: (ram, 0x7c71d0, 8) |
| call_arg | callee: (ram, 0x7c71d0, 8) |
| call_arg | callee: (ram, 0x32db40, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DoSunAndMoon["DoSunAndMoon"]
    DoSunAndMoon_caller["DoSunAndMoon"]
    DoSunAndMoon_caller --> DoSunAndMoon
    CanSeeOutSideFromCurrArea_callee["CanSeeOutSideFromCurrArea"]
    DoSunAndMoon -->|"call"| CanSeeOutSideFromCurrArea_callee
    RegisterCorona_callee["RegisterCorona"]
    DoSunAndMoon -->|"call"| RegisterCorona_callee
    RegisterCorona_callee["RegisterCorona"]
    DoSunAndMoon -->|"call"| RegisterCorona_callee
    CalcScreenCoors_callee["CalcScreenCoors"]
    DoSunAndMoon -->|"call"| CalcScreenCoors_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DoSunAndMoon` | `CCoronas` | `0x32ff40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CanSeeOutSideFromCurrArea` | `CGame` | `0x32f8c0` | `0x7c7690` | No | Yes | CanSeeOutSideFromCurrArea |
| `RegisterCorona` | `CCoronas` | `0x7c71d0` | `0x7c7738` | No | No |  |
| `RegisterCorona` | `CCoronas` | `0x7c71d0` | `0x7c77c8` | No | No |  |
| `CalcScreenCoors` | `CSprite` | `0x32db40` | `0x7c77e4` | No | Yes | CalcScreenCoors |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949050` | — | — | DATA | No | Yes |
| `0x32ff4c` | CCoronas::DoSunAndMoon | CCoronas | COMPUTED_CALL | Yes | Yes |
| `0x886160` | — | — | INDIRECTION | No | Yes |
| `0x9093e0` | — | — | DATA | No | Yes |

## Class Context: `CCoronas`

```mermaid
classDiagram
    class CCoronas {
        undefined ?
        RenderSunReflection()
        Init()
        UpdateCoronaCoors()
        Render()
        Shutdown()
    }
    note "No inheritance relations found"
```

