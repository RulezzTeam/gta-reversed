# Function: `DrawAreaName`

> **Qualified Name:** `CHud::DrawAreaName`

| Property | Value |
| -------- | ----- |
| **Address** | `0x61d568` |
| **Signature** | `void DrawAreaName(void)` |
| **Return Type** | `void` |
| **Namespace** | `CHud` |
| **Class** | `CHud` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 376 |
| **Body Range** | `0x61d568` .. `0x61db47` |

## Function Metadata

**Comment:**

hud.cpp:1314
DWARF DIE: b098b3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x61d568
 * Qualified namespace: CHud
 * Class / struct (namespace): CHud
 * Signature: void DrawAreaName(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetFading @ 0x319a00 | CCamera
 * CALLEE: GetScreenFadeStatus @ 0x3300c0 | CCamera
 * CALLEE: SetProportional @ 0x3248c0 | CFont
 * CALLEE: SetBackground @ 0x31f520 | CFont
 * CALLEE: SetScale @ 0x320440 | CFont
 * CALLEE: SetEdge @ 0x319c70 | CFont
 * CALLEE: SetOrientation @ 0x32f160 | CFont
 * CALLEE: SetRightJustifyWrap @ 0x327340 | CFont
 * CALLEE: CRGBA @ 0x327980 | CRGBA
 * CALLEE: SetDropColor @ 0x32c8a0 | CFont
 * CALLEE: SetFontStyle @ 0x3200a0 | CFont
 * CALLEE: GetRGB @ 0x32e7c0 | CHudColours
 * CALLEE: SetColor @ 0x32b000 | CFont
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: GetHeight @ 0x32deb0 | CFont
 * CALLEE: PrintString @ 0x329bc0 | CFont
 * CALLEE: SetSlant @ 0x324450 | CFont
 * TYPE: /DWARF/bacolor.h/RwRGBA_Base/anon_union_4_2_77b2c258_for_RwRGBA_Base_0
pack()
Union anon_union_4_2_7 | /DWARF/bacolor.h/RwRGBA_Base/anon_union_4_2_77b2c258_for_RwRGBA_Base_0
pack()
Union anon_union_4_2_77b2c258_for_RwRGBA_Base_0 {
   0   anon_struct_4_4_e9d388ff_for_anon_union_4_2_77b2c258_for_RwRGBA_Base_0_0   4   field_0   ""
   0   RwUInt8[4]   4   col   ""
}
Length: 4 Alignment: 1
 * TYPE: int | int
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: float | float
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* hud.cpp:1314
   DWARF DIE: b098b3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CHud::DrawAreaName(void)

{
  Bool8 BVar1;
  int iVar2;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 Color;
  UInt8 alpha;
  Int32 IVar3;
  float fVar4;
  float fVar5;
  float x;
  undefined1[8] auStack_50 [8];
  CRGBA aCStack_48 [2];
  CRGBA aCStack_38 [2];
  
  if (m_pZoneName == (GxtChar *)0x0) {
    return;
  }
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: float ZoneTextAlpha@[???] */
  IVar3 = m_ZoneState;
  if (m_pZoneName != m_pLastZoneName) {
    switch(m_ZoneState) {
    case 0:
                    /* Begin: inline int32 GetEnterState(void) */
      if (((CTheScripts::bPlayerIsOffTheMap == '\0') && (CTheScripts::bDisplayHud != '\0')) ||
         (CEntryExitManager::ms_exitEnterState - 1U < 2)) {
        IVar3 = 2;
        m_ZoneState = 2;
        m_ZoneNameTimer = 0;
        m_ZoneFadeTimer = 0;
        m_ZoneToPrint = m_pZoneName;
        if (m_VehicleState - 1U < 2) {
          m_VehicleState = 3;
          IVar3 = 2;
        }
      }
      else {
        IVar3 = 0;
      }
      break;
    case 1:
    case 2:
    case 3:
      IVar3 = 4;
      m_ZoneState = 4;
      m_ZoneNameTimer = 0;
      break;
    case 4:
      m_ZoneNameTimer = 0;
      IVar3 = 4;
    }
    m_pLastZoneName = m_pZoneName;
  }
  fVar5 = 255.0;
  switch(IVar3) {
  case 0:
    goto switchD_0061d6c4_caseD_0;
  case 1:
    m_ZoneFadeTimer = 1000;
    if (3000 < m_ZoneNameTimer) {
      m_ZoneState = 3;
      goto LAB_0061d804;
    }
    break;
  case 2:
    BVar1 = CCamera::GetFading(&TheCamera);
    if ((BVar1 == '\0') && (iVar2 = CCamera::GetScreenFadeStatus(&TheCamera), iVar2 != 2)) {
                    /* Begin: inline uint32 GetTimeElapsedInMilliseconds(void) */
      m_ZoneFadeTimer = m_ZoneFadeTimer + (int)((CTimer::ms_fTimeStep / 50.0) * 1000.0);
    }
    if (1000 < m_ZoneFadeTimer) {
      m_ZoneFadeTimer = 1000;
      m_ZoneState = 1;
    }
    iVar2 = CCamera::GetScreenFadeStatus(&TheCamera);
    if (iVar2 == 2) {
      m_ZoneState = 3;
      m_ZoneFadeTimer = 1000;
    }
    else {
LAB_0061d884:
      fVar5 = ((float)m_ZoneFadeTimer / 1000.0) * 255.0;
    }
    break;
  case 3:
    BVar1 = CCamera::GetFading(&TheCamera);
    if ((BVar1 == '\0') && (iVar2 = CCamera::GetScreenFadeStatus(&TheCamera), iVar2 != 2)) {
                    /* Begin: inline uint32 GetTimeElapsedInMilliseconds(void) */
      m_ZoneFadeTimer = m_ZoneFadeTimer - (int)((CTimer::ms_fTimeStep / 50.0) * 1000.0);
    }
    if (m_ZoneFadeTimer < 0) {
      m_ZoneFadeTimer = 0;
      m_ZoneState = 0;
    }
    iVar2 = CCamera::GetScreenFadeStatus(&TheCamera);
    if (iVar2 != 2) goto LAB_0061d884;
LAB_0061d804:
    m_ZoneFadeTimer = 1000;
    break;
  case 4:
                    /* Begin: inline uint32 GetTimeElapsedInMilliseconds(void) */
    m_ZoneFadeTimer = m_ZoneFadeTimer - (int)((CTimer::ms_fTimeStep / 50.0) * 1000.0);
    if (m_ZoneFadeTimer < 0) {
      m_ZoneFadeTimer = 0;
      m_ZoneState = 2;
      m_ZoneToPrint = m_pLastZoneName;
    }
    fVar5 = ((float)m_ZoneFadeTimer / 1000.0) * 255.0;
  }
  if (((m_Message[0] == 0) && (BigMessageInUse[1] == 0.0)) && (BigMessageInUse[2] == 0.0)) {
                    /* Begin: inline uint32 GetTimeElapsedInMilliseconds(void) */
    m_ZoneNameTimer = m_ZoneNameTimer + (int)((CTimer::ms_fTimeStep / 50.0) * 1000.0);
    CFont::SetProportional('\x01');
    CFont::SetBackground('\0','\0');
    CFont::SetScale((float)(float16)ZEXT416((uint)(((float)RsGlobal.screenHeight / 448.0) * 1.2)));
    CFont::SetEdge('\x02');
    CFont::SetOrientation('\x02');
    CFont::SetRightJustifyWrap
              ((float)(float16)ZEXT416((uint)(((float)RsGlobal.screenWidth / 640.0) * 180.0)));
    alpha = (UInt8)(int)fVar5;
    CRGBA::CRGBA(aCStack_38,'\0','\0','\0',alpha);
    CFont::SetDropColor((RwRGBA)SUB84(aCStack_38,0));
    CFont::SetFontStyle('\0');
    if (((CGangWars::bGangWarsActive == false) || (CPopCycle::m_pCurrZoneInfo == (CZoneInfo *)0x0))
       || ((CPopCycle::m_pCurrZoneInfo->RadarRed == '\0' ||
           ((CPopCycle::m_pCurrZoneInfo->RadarGreen == '\0' ||
            (CPopCycle::m_pCurrZoneInfo->RadarBlue == '\0')))))) {
      CHudColours::GetRGB(&HudColour,'\x03',alpha);
      Color = SUB84(auStack_50,0);
    }
    else {
      CRGBA::CRGBA(aCStack_48,CPopCycle::m_pCurrZoneInfo->RadarRed,
                   CPopCycle::m_pCurrZoneInfo->RadarGreen,CPopCycle::m_pCurrZoneInfo->RadarBlue,
                   alpha);
      Color = SUB84(aCStack_48,0);
    }
    CFont::SetColor((CRGBA)Color);
    fVar5 = (float)RsGlobal.screenWidth;
    fVar4 = (float)RsGlobal.screenHeight;
    x = (float)NEON_fminnm(fVar5 + (fVar5 / -640.0) * 10.0,fVar5 - fVar5 * 0.0);
    fVar5 = CFont::GetHeight(false);
    fVar5 = (float)NEON_fminnm(fVar4 + (fVar4 / -448.0) * 30.0,(fVar4 - fVar4 * 0.0) - fVar5);
    CFont::PrintString(x,fVar5,m_ZoneToPrint);
    CFont::SetSlant((float)(float16)ZEXT816(0));
  }
  else {
    m_ZoneState = 3;
  }
switchD_0061d6c4_caseD_0:
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x61d568` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x61d58c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xd1fa48, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2 | `0x61d58c` | **CBRANCH** | `` | `(ram, 0x61daa4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3 | `0x61d59c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xd1fa48, 8), (ram, 0xd1fa50, 8)` | Integer inequality comparison (!=) |
| 4 | `0x61d5a0` | **CBRANCH** | `` | `(ram, 0x61d5e4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5 | `0x61d5a0` | **COPY** | `(unique, 0x100002c8, 4)` | `(ram, 0xd20d88, 4)` | Direct copy/assignment of a value |
| 6 | `0x61d5c8` | **BRANCHIND** | `` | `(ram, 0xd20d88, 4)` | Indirect (computed) branch; target from register/memory |
| 7 | `0x61d5d4` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 8 | `0x61d5d8` | **COPY** | `(ram, 0xd20d88, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 9 | `0x61d5dc` | **COPY** | `(ram, 0xd20d80, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 10 | `0x61d5e0` | **BRANCH** | `` | `(ram, 0x61d69c, 1)` | Unconditional jump to target address |
| 11 | `0x61d600` | **COPY** | `(ram, 0xd20d80, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 12 | `0x61d604` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 13 | `0x61d608` | **BRANCH** | `` | `(ram, 0x61d69c, 1)` | Unconditional jump to target address |
| 14 | `0x61d618` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xaff3a4, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 15 | `0x61d618` | **CBRANCH** | `` | `(ram, 0x61d62c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 16 | `0x61d628` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xaff3a8, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 17 | `0x61d628` | **CBRANCH** | `` | `(ram, 0x61d644, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 18 | `0x61d638` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(ram, 0xa82090, 4), (const, 0x1, 4)` | Integer subtraction |
| 19 | `0x61d640` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 20 | `0x61d640` | **CBRANCH** | `` | `(ram, 0x61d698, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 21 | `0x61d654` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 22 | `0x61d658` | **COPY** | `(ram, 0xd20d88, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 23 | `0x61d65c` | **COPY** | `(ram, 0xd20d80, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 24 | `0x61d66c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(ram, 0xd20da8, 4), (const, 0x1, 4)` | Integer subtraction |
| 25 | `0x61d670` | **COPY** | `(ram, 0xd20d84, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 26 | `0x61d680` | **COPY** | `(ram, 0xd1fa58, 8)` | `(ram, 0xd1fa48, 8)` | Direct copy/assignment of a value |
| 27 | `0x61d684` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 28 | `0x61d684` | **CBRANCH** | `` | `(ram, 0x61d69c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 29 | `0x61d68c` | **COPY** | `(ram, 0xd20da8, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 30 | `0x61d690` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 31 | `0x61d694` | **BRANCH** | `` | `(ram, 0x61d69c, 1)` | Unconditional jump to target address |
| 32 | `0x61d698` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 33 | `0x61d69c` | **COPY** | `(ram, 0xd1fa50, 8)` | `(ram, 0xd1fa48, 8)` | Direct copy/assignment of a value |
| 34 | `0x61d69c` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x100002c8, 4), (register, 0x4050, 4), (register, 0x4050, 4)...` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x61d69c` | **MULTIEQUAL** | `(ram, 0xd1fa58, 8)` | `(ram, 0xd1fa58, 8), (ram, 0xd1fa58, 8), (ram, 0xd1fa58, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x61d69c` | **MULTIEQUAL** | `(ram, 0xd20d80, 4)` | `(ram, 0xd20d80, 4), (ram, 0xd20d80, 4), (ram, 0xd20d80, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x61d69c` | **MULTIEQUAL** | `(ram, 0xd20d84, 4)` | `(ram, 0xd20d84, 4), (ram, 0xd20d84, 4), (ram, 0xd20d84, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x61d69c` | **MULTIEQUAL** | `(ram, 0xd20d88, 4)` | `(ram, 0xd20d88, 4), (ram, 0xd20d88, 4), (ram, 0xd20d88, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x61d69c` | **MULTIEQUAL** | `(ram, 0xd20da8, 4)` | `(ram, 0xd20da8, 4), (ram, 0xd20da8, 4), (ram, 0xd20da8, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x61d69c` | **COPY** | `(unique, 0x100002c4, 4)` | `(register, 0x4050, 4)` | Direct copy/assignment of a value |
| 41 | `0x61d6a0` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x100002c4, 4), (unique, 0x100002c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x61d6a0` | **MULTIEQUAL** | `(ram, 0xd1fa50, 8)` | `(ram, 0xd1fa50, 8), (ram, 0xd1fa50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x61d6a0` | **MULTIEQUAL** | `(ram, 0xd1fa58, 8)` | `(ram, 0xd1fa58, 8), (ram, 0xd1fa58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x61d6a0` | **MULTIEQUAL** | `(ram, 0xd20d80, 4)` | `(ram, 0xd20d80, 4), (ram, 0xd20d80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x61d6a0` | **MULTIEQUAL** | `(ram, 0xd20d84, 4)` | `(ram, 0xd20d84, 4), (ram, 0xd20d84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x61d6a0` | **MULTIEQUAL** | `(ram, 0xd20d88, 4)` | `(ram, 0xd20d88, 4), (ram, 0xd20d88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x61d6a0` | **MULTIEQUAL** | `(ram, 0xd20da8, 4)` | `(ram, 0xd20da8, 4), (ram, 0xd20da8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x61d6a4` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x437f0000, 4)` | Direct copy/assignment of a value |
| 49 | `0x61d6c4` | **BRANCHIND** | `` | `(register, 0x4050, 4)` | Indirect (computed) branch; target from register/memory |
| 50 | `0x61d6e4` | **COPY** | `(ram, 0xd20d84, 4)` | `(const, 0x3e8, 4)` | Direct copy/assignment of a value |
| 51 | `0x61d6e8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0xbb8, 4), (ram, 0xd20d80, 4)` | Signed integer less-than (<) |
| 52 | `0x61d6e8` | **CBRANCH** | `` | `(ram, 0x61d8a8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 53 | `0x61d6f8` | **COPY** | `(ram, 0xd20d88, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 54 | `0x61d6fc` | **BRANCH** | `` | `(ram, 0x61d804, 1)` | Unconditional jump to target address |
| 55 | `0x61d708` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x319a00, 8), (unique, 0x100001a8, 8)` | Direct function call |
| 56 | `0x61d708` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x61d708` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x61d708` | **INDIRECT** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x61d708` | **INDIRECT** | `(ram, 0xaff3a8, 1)` | `(ram, 0xaff3a8, 1), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x61d708` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x61d708` | **INDIRECT** | `(ram, 0xd1fa48, 8)` | `(ram, 0xd1fa48, 8), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x61d708` | **INDIRECT** | `(ram, 0xd1fa50, 8)` | `(ram, 0xd1fa50, 8), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x61d708` | **INDIRECT** | `(ram, 0xd1fa58, 8)` | `(ram, 0xd1fa58, 8), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x61d708` | **INDIRECT** | `(ram, 0xd1fa60, 2)` | `(ram, 0xd1fa60, 2), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x61d708` | **INDIRECT** | `(ram, 0xd20d80, 4)` | `(ram, 0xd20d80, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x61d708` | **INDIRECT** | `(ram, 0xd20d84, 4)` | `(ram, 0xd20d84, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x61d708` | **INDIRECT** | `(ram, 0xd20d88, 4)` | `(ram, 0xd20d88, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x61d708` | **INDIRECT** | `(ram, 0xd20da8, 4)` | `(ram, 0xd20da8, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x61d708` | **INDIRECT** | `(ram, 0xd20e04, 4)` | `(ram, 0xd20e04, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x61d708` | **INDIRECT** | `(ram, 0xd20e08, 4)` | `(ram, 0xd20e08, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x61d708` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x61d708` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x61d708` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x61d708` | **PTRSUB** | `(unique, 0x100001a8, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x61d710` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 76 | `0x61d710` | **CBRANCH** | `` | `(ram, 0x61d728, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 77 | `0x61d71c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3300c0, 8), (unique, 0x100001b0, 8)` | Direct function call |
| 78 | `0x61d71c` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x61d71c` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x61d71c` | **INDIRECT** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x61d71c` | **INDIRECT** | `(ram, 0xaff3a8, 1)` | `(ram, 0xaff3a8, 1), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x61d71c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x61d71c` | **INDIRECT** | `(ram, 0xd1fa48, 8)` | `(ram, 0xd1fa48, 8), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x61d71c` | **INDIRECT** | `(ram, 0xd1fa50, 8)` | `(ram, 0xd1fa50, 8), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x61d71c` | **INDIRECT** | `(ram, 0xd1fa58, 8)` | `(ram, 0xd1fa58, 8), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x61d71c` | **INDIRECT** | `(ram, 0xd1fa60, 2)` | `(ram, 0xd1fa60, 2), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x61d71c` | **INDIRECT** | `(ram, 0xd20d80, 4)` | `(ram, 0xd20d80, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x61d71c` | **INDIRECT** | `(ram, 0xd20d84, 4)` | `(ram, 0xd20d84, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x61d71c` | **INDIRECT** | `(ram, 0xd20d88, 4)` | `(ram, 0xd20d88, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x61d71c` | **INDIRECT** | `(ram, 0xd20da8, 4)` | `(ram, 0xd20da8, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x61d71c` | **INDIRECT** | `(ram, 0xd20e04, 4)` | `(ram, 0xd20e04, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x61d71c` | **INDIRECT** | `(ram, 0xd20e08, 4)` | `(ram, 0xd20e08, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x61d71c` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x61d71c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x61d71c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x61d71c` | **PTRSUB** | `(unique, 0x100001b0, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x61d720` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 98 | `0x61d724` | **CBRANCH** | `` | `(ram, 0x61dabc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 99 | `0x61d738` | **INT_SLESS** | `(unique, 0x1000026e, 1)` | `(const, 0x3e8, 4), (unique, 0x10000298, 4)` | Signed integer less-than (<) |
| 100 | `0x61d738` | **CBRANCH** | `` | `(ram, 0x61d75c, 1), (unique, 0x1000026e, 1)` | Conditional branch based on boolean condition |
| 101 | `0x61d738` | **MULTIEQUAL** | `(unique, 0x1000026f, 4)` | `(ram, 0xa82090, 4), (ram, 0xa82090, 4), (ram, 0xa82090, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x61d738` | **MULTIEQUAL** | `(unique, 0x10000273, 1)` | `(ram, 0xa82508, 1), (ram, 0xa82508, 1), (ram, 0xa82508, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x61d738` | **MULTIEQUAL** | `(unique, 0x10000274, 1)` | `(ram, 0xaff3a4, 1), (ram, 0xaff3a4, 1), (ram, 0xaff3a4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x61d738` | **MULTIEQUAL** | `(unique, 0x10000275, 1)` | `(ram, 0xaff3a8, 1), (ram, 0xaff3a8, 1), (ram, 0xaff3a8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x61d738` | **MULTIEQUAL** | `(unique, 0x10000276, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x61d738` | **MULTIEQUAL** | `(unique, 0x1000027a, 8)` | `(ram, 0xd1fa48, 8), (ram, 0xd1fa48, 8), (ram, 0xd1fa48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x61d738` | **MULTIEQUAL** | `(unique, 0x10000282, 8)` | `(ram, 0xd1fa50, 8), (ram, 0xd1fa50, 8), (ram, 0xd1fa50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x61d738` | **MULTIEQUAL** | `(unique, 0x1000028a, 8)` | `(ram, 0xd1fa58, 8), (ram, 0xd1fa58, 8), (ram, 0xd1fa58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x61d738` | **MULTIEQUAL** | `(unique, 0x10000292, 2)` | `(ram, 0xd1fa60, 2), (ram, 0xd1fa60, 2), (ram, 0xd1fa60, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x61d738` | **MULTIEQUAL** | `(unique, 0x10000294, 4)` | `(ram, 0xd20d80, 4), (ram, 0xd20d80, 4), (ram, 0xd20d80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x61d738` | **MULTIEQUAL** | `(unique, 0x10000298, 4)` | `(unique, 0x23d00, 4), (ram, 0xd20d84, 4), (ram, 0xd20d84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x61d738` | **MULTIEQUAL** | `(unique, 0x1000029c, 4)` | `(ram, 0xd20d88, 4), (ram, 0xd20d88, 4), (ram, 0xd20d88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x61d738` | **MULTIEQUAL** | `(unique, 0x100002a0, 4)` | `(ram, 0xd20da8, 4), (ram, 0xd20da8, 4), (ram, 0xd20da8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x61d738` | **MULTIEQUAL** | `(unique, 0x100002a4, 4)` | `(ram, 0xd20e04, 4), (ram, 0xd20e04, 4), (ram, 0xd20e04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x61d738` | **MULTIEQUAL** | `(unique, 0x100002a8, 4)` | `(ram, 0xd20e08, 4), (ram, 0xd20e08, 4), (ram, 0xd20e08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x61d738` | **MULTIEQUAL** | `(unique, 0x100002ac, 8)` | `(ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0xd90a08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x61d738` | **MULTIEQUAL** | `(unique, 0x100002b4, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x61d738` | **MULTIEQUAL** | `(unique, 0x100002b8, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x61d754` | **COPY** | `(ram, 0xd20d84, 4)` | `(const, 0x3e8, 4)` | Direct copy/assignment of a value |
| 120 | `0x61d758` | **COPY** | `(ram, 0xd20d88, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 121 | `0x61d75c` | **MULTIEQUAL** | `(ram, 0xd20d84, 4)` | `(unique, 0x10000298, 4), (ram, 0xd20d84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x61d75c` | **MULTIEQUAL** | `(ram, 0xd20d88, 4)` | `(unique, 0x1000029c, 4), (ram, 0xd20d88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x61d764` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3300c0, 8), (unique, 0x100001b8, 8)` | Direct function call |
| 124 | `0x61d764` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(unique, 0x1000026f, 4), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x61d764` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(unique, 0x10000273, 1), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x61d764` | **INDIRECT** | `(ram, 0xaff3a4, 1)` | `(unique, 0x10000274, 1), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x61d764` | **INDIRECT** | `(ram, 0xaff3a8, 1)` | `(unique, 0x10000275, 1), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x61d764` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(unique, 0x10000276, 4), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x61d764` | **INDIRECT** | `(ram, 0xd1fa48, 8)` | `(unique, 0x1000027a, 8), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x61d764` | **INDIRECT** | `(ram, 0xd1fa50, 8)` | `(unique, 0x10000282, 8), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x61d764` | **INDIRECT** | `(ram, 0xd1fa58, 8)` | `(unique, 0x1000028a, 8), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x61d764` | **INDIRECT** | `(ram, 0xd1fa60, 2)` | `(unique, 0x10000292, 2), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x61d764` | **INDIRECT** | `(ram, 0xd20d80, 4)` | `(unique, 0x10000294, 4), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x61d764` | **INDIRECT** | `(ram, 0xd20d84, 4)` | `(ram, 0xd20d84, 4), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x61d764` | **INDIRECT** | `(ram, 0xd20d88, 4)` | `(ram, 0xd20d88, 4), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x61d764` | **INDIRECT** | `(ram, 0xd20da8, 4)` | `(unique, 0x100002a0, 4), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x61d764` | **INDIRECT** | `(ram, 0xd20e04, 4)` | `(unique, 0x100002a4, 4), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x61d764` | **INDIRECT** | `(ram, 0xd20e08, 4)` | `(unique, 0x100002a8, 4), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x61d764` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(unique, 0x100002ac, 8), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x61d764` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(unique, 0x100002b4, 4), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x61d764` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(unique, 0x100002b8, 4), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x61d764` | **PTRSUB** | `(unique, 0x100001b8, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x61d768` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 144 | `0x61d76c` | **CBRANCH** | `` | `(ram, 0x61d884, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 145 | `0x61d788` | **COPY** | `(ram, 0xd20d88, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 146 | `0x61d78c` | **COPY** | `(ram, 0xd20d84, 4)` | `(const, 0x3e8, 4)` | Direct copy/assignment of a value |
| 147 | `0x61d790` | **BRANCH** | `` | `(ram, 0x61d8a8, 1)` | Unconditional jump to target address |
| 148 | `0x61d79c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x319a00, 8), (unique, 0x100001c0, 8)` | Direct function call |
| 149 | `0x61d79c` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x61d79c` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x61d79c` | **INDIRECT** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x61d79c` | **INDIRECT** | `(ram, 0xaff3a8, 1)` | `(ram, 0xaff3a8, 1), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x61d79c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x61d79c` | **INDIRECT** | `(ram, 0xd1fa48, 8)` | `(ram, 0xd1fa48, 8), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x61d79c` | **INDIRECT** | `(ram, 0xd1fa50, 8)` | `(ram, 0xd1fa50, 8), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x61d79c` | **INDIRECT** | `(ram, 0xd1fa58, 8)` | `(ram, 0xd1fa58, 8), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x61d79c` | **INDIRECT** | `(ram, 0xd1fa60, 2)` | `(ram, 0xd1fa60, 2), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x61d79c` | **INDIRECT** | `(ram, 0xd20d80, 4)` | `(ram, 0xd20d80, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x61d79c` | **INDIRECT** | `(ram, 0xd20d84, 4)` | `(ram, 0xd20d84, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x61d79c` | **INDIRECT** | `(ram, 0xd20d88, 4)` | `(ram, 0xd20d88, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x61d79c` | **INDIRECT** | `(ram, 0xd20da8, 4)` | `(ram, 0xd20da8, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x61d79c` | **INDIRECT** | `(ram, 0xd20e04, 4)` | `(ram, 0xd20e04, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x61d79c` | **INDIRECT** | `(ram, 0xd20e08, 4)` | `(ram, 0xd20e08, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x61d79c` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x61d79c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x61d79c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x61d79c` | **PTRSUB** | `(unique, 0x100001c0, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x61d7a4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 169 | `0x61d7a4` | **CBRANCH** | `` | `(ram, 0x61d7bc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 170 | `0x61d7b0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3300c0, 8), (unique, 0x100001c8, 8)` | Direct function call |
| 171 | `0x61d7b0` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x61d7b0` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x61d7b0` | **INDIRECT** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x61d7b0` | **INDIRECT** | `(ram, 0xaff3a8, 1)` | `(ram, 0xaff3a8, 1), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x61d7b0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x61d7b0` | **INDIRECT** | `(ram, 0xd1fa48, 8)` | `(ram, 0xd1fa48, 8), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x61d7b0` | **INDIRECT** | `(ram, 0xd1fa50, 8)` | `(ram, 0xd1fa50, 8), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x61d7b0` | **INDIRECT** | `(ram, 0xd1fa58, 8)` | `(ram, 0xd1fa58, 8), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x61d7b0` | **INDIRECT** | `(ram, 0xd1fa60, 2)` | `(ram, 0xd1fa60, 2), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x61d7b0` | **INDIRECT** | `(ram, 0xd20d80, 4)` | `(ram, 0xd20d80, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x61d7b0` | **INDIRECT** | `(ram, 0xd20d84, 4)` | `(ram, 0xd20d84, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x61d7b0` | **INDIRECT** | `(ram, 0xd20d88, 4)` | `(ram, 0xd20d88, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x61d7b0` | **INDIRECT** | `(ram, 0xd20da8, 4)` | `(ram, 0xd20da8, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x61d7b0` | **INDIRECT** | `(ram, 0xd20e04, 4)` | `(ram, 0xd20e04, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x61d7b0` | **INDIRECT** | `(ram, 0xd20e08, 4)` | `(ram, 0xd20e08, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x61d7b0` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x61d7b0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x61d7b0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x61d7b0` | **PTRSUB** | `(unique, 0x100001c8, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x61d7b4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 191 | `0x61d7b8` | **CBRANCH** | `` | `(ram, 0x61db04, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 192 | `0x61d7c8` | **INT_SLESS** | `(unique, 0x10000220, 1)` | `(unique, 0x1000024a, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 193 | `0x61d7c8` | **CBRANCH** | `` | `(ram, 0x61d7e4, 1), (unique, 0x10000220, 1)` | Conditional branch based on boolean condition |
| 194 | `0x61d7c8` | **MULTIEQUAL** | `(unique, 0x10000221, 4)` | `(ram, 0xa82090, 4), (ram, 0xa82090, 4), (ram, 0xa82090, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x61d7c8` | **MULTIEQUAL** | `(unique, 0x10000225, 1)` | `(ram, 0xa82508, 1), (ram, 0xa82508, 1), (ram, 0xa82508, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x61d7c8` | **MULTIEQUAL** | `(unique, 0x10000226, 1)` | `(ram, 0xaff3a4, 1), (ram, 0xaff3a4, 1), (ram, 0xaff3a4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x61d7c8` | **MULTIEQUAL** | `(unique, 0x10000227, 1)` | `(ram, 0xaff3a8, 1), (ram, 0xaff3a8, 1), (ram, 0xaff3a8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x61d7c8` | **MULTIEQUAL** | `(unique, 0x10000228, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x61d7c8` | **MULTIEQUAL** | `(unique, 0x1000022c, 8)` | `(ram, 0xd1fa48, 8), (ram, 0xd1fa48, 8), (ram, 0xd1fa48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x61d7c8` | **MULTIEQUAL** | `(unique, 0x10000234, 8)` | `(ram, 0xd1fa50, 8), (ram, 0xd1fa50, 8), (ram, 0xd1fa50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x61d7c8` | **MULTIEQUAL** | `(unique, 0x1000023c, 8)` | `(ram, 0xd1fa58, 8), (ram, 0xd1fa58, 8), (ram, 0xd1fa58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x61d7c8` | **MULTIEQUAL** | `(unique, 0x10000244, 2)` | `(ram, 0xd1fa60, 2), (ram, 0xd1fa60, 2), (ram, 0xd1fa60, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x61d7c8` | **MULTIEQUAL** | `(unique, 0x10000246, 4)` | `(ram, 0xd20d80, 4), (ram, 0xd20d80, 4), (ram, 0xd20d80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x61d7c8` | **MULTIEQUAL** | `(unique, 0x1000024a, 4)` | `(unique, 0x79a00, 4), (ram, 0xd20d84, 4), (ram, 0xd20d84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x61d7c8` | **MULTIEQUAL** | `(unique, 0x1000024e, 4)` | `(ram, 0xd20d88, 4), (ram, 0xd20d88, 4), (ram, 0xd20d88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x61d7c8` | **MULTIEQUAL** | `(unique, 0x10000252, 4)` | `(ram, 0xd20da8, 4), (ram, 0xd20da8, 4), (ram, 0xd20da8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x61d7c8` | **MULTIEQUAL** | `(unique, 0x10000256, 4)` | `(ram, 0xd20e04, 4), (ram, 0xd20e04, 4), (ram, 0xd20e04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x61d7c8` | **MULTIEQUAL** | `(unique, 0x1000025a, 4)` | `(ram, 0xd20e08, 4), (ram, 0xd20e08, 4), (ram, 0xd20e08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x61d7c8` | **MULTIEQUAL** | `(unique, 0x1000025e, 8)` | `(ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0xd90a08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x61d7c8` | **MULTIEQUAL** | `(unique, 0x10000266, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x61d7c8` | **MULTIEQUAL** | `(unique, 0x1000026a, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x61d7dc` | **COPY** | `(ram, 0xd20d84, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 213 | `0x61d7e0` | **COPY** | `(ram, 0xd20d88, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 214 | `0x61d7e4` | **MULTIEQUAL** | `(ram, 0xd20d84, 4)` | `(unique, 0x1000024a, 4), (ram, 0xd20d84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x61d7e4` | **MULTIEQUAL** | `(ram, 0xd20d88, 4)` | `(unique, 0x1000024e, 4), (ram, 0xd20d88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x61d7ec` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3300c0, 8), (unique, 0x100001d0, 8)` | Direct function call |
| 217 | `0x61d7ec` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(unique, 0x10000221, 4), (const, 0x335, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x61d7ec` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(unique, 0x10000225, 1), (const, 0x335, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x61d7ec` | **INDIRECT** | `(ram, 0xaff3a4, 1)` | `(unique, 0x10000226, 1), (const, 0x335, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x61d7ec` | **INDIRECT** | `(ram, 0xaff3a8, 1)` | `(unique, 0x10000227, 1), (const, 0x335, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x61d7ec` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(unique, 0x10000228, 4), (const, 0x335, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x61d7ec` | **INDIRECT** | `(ram, 0xd1fa48, 8)` | `(unique, 0x1000022c, 8), (const, 0x335, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x61d7ec` | **INDIRECT** | `(ram, 0xd1fa50, 8)` | `(unique, 0x10000234, 8), (const, 0x335, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x61d7ec` | **INDIRECT** | `(ram, 0xd1fa58, 8)` | `(unique, 0x1000023c, 8), (const, 0x335, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x61d7ec` | **INDIRECT** | `(ram, 0xd1fa60, 2)` | `(unique, 0x10000244, 2), (const, 0x335, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x61d7ec` | **INDIRECT** | `(ram, 0xd20d80, 4)` | `(unique, 0x10000246, 4), (const, 0x335, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x61d7ec` | **INDIRECT** | `(ram, 0xd20d84, 4)` | `(ram, 0xd20d84, 4), (const, 0x335, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x61d7ec` | **INDIRECT** | `(ram, 0xd20d88, 4)` | `(ram, 0xd20d88, 4), (const, 0x335, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x61d7ec` | **INDIRECT** | `(ram, 0xd20da8, 4)` | `(unique, 0x10000252, 4), (const, 0x335, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x61d7ec` | **INDIRECT** | `(ram, 0xd20e04, 4)` | `(unique, 0x10000256, 4), (const, 0x335, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x61d7ec` | **INDIRECT** | `(ram, 0xd20e08, 4)` | `(unique, 0x1000025a, 4), (const, 0x335, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x61d7ec` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(unique, 0x1000025e, 8), (const, 0x335, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x61d7ec` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(unique, 0x10000266, 4), (const, 0x335, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x61d7ec` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(unique, 0x1000026a, 4), (const, 0x335, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x61d7ec` | **PTRSUB** | `(unique, 0x100001d0, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x61d7f0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 237 | `0x61d7f4` | **CBRANCH** | `` | `(ram, 0x61d884, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 238 | `0x61d804` | **COPY** | `(ram, 0xd20d84, 4)` | `(const, 0x3e8, 4)` | Direct copy/assignment of a value |
| 239 | `0x61d804` | **MULTIEQUAL** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (ram, 0xa82090, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x61d804` | **MULTIEQUAL** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (ram, 0xa82508, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x61d804` | **MULTIEQUAL** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (ram, 0xaff3a4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x61d804` | **MULTIEQUAL** | `(ram, 0xaff3a8, 1)` | `(ram, 0xaff3a8, 1), (ram, 0xaff3a8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 243 | `0x61d804` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x61d804` | **MULTIEQUAL** | `(ram, 0xd1fa48, 8)` | `(ram, 0xd1fa48, 8), (ram, 0xd1fa48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x61d804` | **MULTIEQUAL** | `(ram, 0xd1fa50, 8)` | `(ram, 0xd1fa50, 8), (ram, 0xd1fa50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x61d804` | **MULTIEQUAL** | `(ram, 0xd1fa58, 8)` | `(ram, 0xd1fa58, 8), (ram, 0xd1fa58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x61d804` | **MULTIEQUAL** | `(ram, 0xd1fa60, 2)` | `(ram, 0xd1fa60, 2), (ram, 0xd1fa60, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x61d804` | **MULTIEQUAL** | `(ram, 0xd20d80, 4)` | `(ram, 0xd20d80, 4), (ram, 0xd20d80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x61d804` | **MULTIEQUAL** | `(ram, 0xd20d88, 4)` | `(ram, 0xd20d88, 4), (ram, 0xd20d88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 250 | `0x61d804` | **MULTIEQUAL** | `(ram, 0xd20da8, 4)` | `(ram, 0xd20da8, 4), (ram, 0xd20da8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x61d804` | **MULTIEQUAL** | `(ram, 0xd20e04, 4)` | `(ram, 0xd20e04, 4), (ram, 0xd20e04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x61d804` | **MULTIEQUAL** | `(ram, 0xd20e08, 4)` | `(ram, 0xd20e08, 4), (ram, 0xd20e08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 253 | `0x61d804` | **MULTIEQUAL** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (ram, 0xd90a08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 254 | `0x61d804` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x61d804` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x61d808` | **BRANCH** | `` | `(ram, 0x61d8a8, 1)` | Unconditional jump to target address |
| 257 | `0x61d830` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(ram, 0xcdc580, 4), (const, 0x42480000, 4)` | Floating-point division |
| 258 | `0x61d838` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x447a0000, 4)` | Floating-point multiplication |
| 259 | `0x61d83c` | **TRUNC** | `(register, 0x4058, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 260 | `0x61d840` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(ram, 0xd20d84, 4), (register, 0x4058, 4)` | Integer subtraction |
| 261 | `0x61d848` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x79a00, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 262 | `0x61d848` | **CBRANCH** | `` | `(ram, 0x61d870, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 263 | `0x61d84c` | **COPY** | `(ram, 0xd20d84, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 264 | `0x61d868` | **COPY** | `(ram, 0xd20d88, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 265 | `0x61d86c` | **COPY** | `(unique, 0x100002d0, 8)` | `(ram, 0xd1fa50, 8)` | Direct copy/assignment of a value |
| 266 | `0x61d870` | **MULTIEQUAL** | `(ram, 0xd1fa58, 8)` | `(ram, 0xd1fa58, 8), (unique, 0x100002d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 267 | `0x61d870` | **MULTIEQUAL** | `(ram, 0xd20d84, 4)` | `(unique, 0x79a00, 4), (ram, 0xd20d84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x61d870` | **MULTIEQUAL** | `(ram, 0xd20d88, 4)` | `(ram, 0xd20d88, 4), (ram, 0xd20d88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 269 | `0x61d874` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(ram, 0xd20d84, 4)` | P-code operation |
| 270 | `0x61d878` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (const, 0x447a0000, 4)` | Floating-point division |
| 271 | `0x61d87c` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (const, 0x437f0000, 4)` | Floating-point multiplication |
| 272 | `0x61d880` | **BRANCH** | `` | `(ram, 0x61d8a8, 1)` | Unconditional jump to target address |
| 273 | `0x61d884` | **MULTIEQUAL** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (ram, 0xa82090, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x61d884` | **MULTIEQUAL** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (ram, 0xa82508, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 275 | `0x61d884` | **MULTIEQUAL** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (ram, 0xaff3a4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 276 | `0x61d884` | **MULTIEQUAL** | `(ram, 0xaff3a8, 1)` | `(ram, 0xaff3a8, 1), (ram, 0xaff3a8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x61d884` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x61d884` | **MULTIEQUAL** | `(ram, 0xd1fa48, 8)` | `(ram, 0xd1fa48, 8), (ram, 0xd1fa48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x61d884` | **MULTIEQUAL** | `(ram, 0xd1fa50, 8)` | `(ram, 0xd1fa50, 8), (ram, 0xd1fa50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x61d884` | **MULTIEQUAL** | `(ram, 0xd1fa58, 8)` | `(ram, 0xd1fa58, 8), (ram, 0xd1fa58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x61d884` | **MULTIEQUAL** | `(ram, 0xd1fa60, 2)` | `(ram, 0xd1fa60, 2), (ram, 0xd1fa60, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x61d884` | **MULTIEQUAL** | `(ram, 0xd20d80, 4)` | `(ram, 0xd20d80, 4), (ram, 0xd20d80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x61d884` | **MULTIEQUAL** | `(ram, 0xd20d84, 4)` | `(ram, 0xd20d84, 4), (ram, 0xd20d84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x61d884` | **MULTIEQUAL** | `(ram, 0xd20d88, 4)` | `(ram, 0xd20d88, 4), (ram, 0xd20d88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x61d884` | **MULTIEQUAL** | `(ram, 0xd20da8, 4)` | `(ram, 0xd20da8, 4), (ram, 0xd20da8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x61d884` | **MULTIEQUAL** | `(ram, 0xd20e04, 4)` | `(ram, 0xd20e04, 4), (ram, 0xd20e04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x61d884` | **MULTIEQUAL** | `(ram, 0xd20e08, 4)` | `(ram, 0xd20e08, 4), (ram, 0xd20e08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x61d884` | **MULTIEQUAL** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (ram, 0xd90a08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x61d884` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 290 | `0x61d884` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x61d89c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd20d84, 4)` | P-code operation |
| 292 | `0x61d8a0` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x447a0000, 4)` | Floating-point division |
| 293 | `0x61d8a4` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (const, 0x437f0000, 4)` | Floating-point multiplication |
| 294 | `0x61d8a8` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 295 | `0x61d8a8` | **MULTIEQUAL** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (ram, 0xa82090, 4), (ram, 0xa82090, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 296 | `0x61d8a8` | **MULTIEQUAL** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (ram, 0xa82508, 1), (ram, 0xa82508, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 297 | `0x61d8a8` | **MULTIEQUAL** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (ram, 0xaff3a4, 1), (ram, 0xaff3a4, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 298 | `0x61d8a8` | **MULTIEQUAL** | `(ram, 0xaff3a8, 1)` | `(ram, 0xaff3a8, 1), (ram, 0xaff3a8, 1), (ram, 0xaff3a8, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 299 | `0x61d8a8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 300 | `0x61d8a8` | **MULTIEQUAL** | `(ram, 0xd1fa48, 8)` | `(ram, 0xd1fa48, 8), (ram, 0xd1fa48, 8), (ram, 0xd1fa48, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 301 | `0x61d8a8` | **MULTIEQUAL** | `(ram, 0xd1fa50, 8)` | `(ram, 0xd1fa50, 8), (ram, 0xd1fa50, 8), (ram, 0xd1fa50, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 302 | `0x61d8a8` | **MULTIEQUAL** | `(ram, 0xd1fa58, 8)` | `(ram, 0xd1fa58, 8), (ram, 0xd1fa58, 8), (ram, 0xd1fa58, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 303 | `0x61d8a8` | **MULTIEQUAL** | `(ram, 0xd1fa60, 2)` | `(ram, 0xd1fa60, 2), (ram, 0xd1fa60, 2), (ram, 0xd1fa60, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 304 | `0x61d8a8` | **MULTIEQUAL** | `(ram, 0xd20d80, 4)` | `(ram, 0xd20d80, 4), (ram, 0xd20d80, 4), (ram, 0xd20d80, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 305 | `0x61d8a8` | **MULTIEQUAL** | `(ram, 0xd20d84, 4)` | `(ram, 0xd20d84, 4), (ram, 0xd20d84, 4), (ram, 0xd20d84, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 306 | `0x61d8a8` | **MULTIEQUAL** | `(ram, 0xd20d88, 4)` | `(ram, 0xd20d88, 4), (ram, 0xd20d88, 4), (ram, 0xd20d88, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 307 | `0x61d8a8` | **MULTIEQUAL** | `(ram, 0xd20da8, 4)` | `(ram, 0xd20da8, 4), (ram, 0xd20da8, 4), (ram, 0xd20da8, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 308 | `0x61d8a8` | **MULTIEQUAL** | `(ram, 0xd20e04, 4)` | `(ram, 0xd20e04, 4), (ram, 0xd20e04, 4), (ram, 0xd20e04, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 309 | `0x61d8a8` | **MULTIEQUAL** | `(ram, 0xd20e08, 4)` | `(ram, 0xd20e08, 4), (ram, 0xd20e08, 4), (ram, 0xd20e08, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 310 | `0x61d8a8` | **MULTIEQUAL** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 311 | `0x61d8a8` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 312 | `0x61d8a8` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 313 | `0x61d8b4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xd1fa60, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 314 | `0x61d8b4` | **CBRANCH** | `` | `(ram, 0x61da00, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 315 | `0x61d8c4` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(ram, 0xd20e04, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 316 | `0x61d8c8` | **CBRANCH** | `` | `(ram, 0x61da00, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 317 | `0x61d8d0` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(ram, 0xd20e08, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 318 | `0x61d8d4` | **CBRANCH** | `` | `(ram, 0x61da00, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 319 | `0x61d900` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(ram, 0xcdc580, 4), (const, 0x42480000, 4)` | Floating-point division |
| 320 | `0x61d904` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x447a0000, 4)` | Floating-point multiplication |
| 321 | `0x61d908` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 322 | `0x61d910` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0xd20d80, 4), (register, 0x4050, 4)` | Integer addition |
| 323 | `0x61d918` | **CALL** | `` | `(ram, 0x3248c0, 8), (const, 0x1, 1)` | Direct function call |
| 324 | `0x61d918` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x61d918` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x61d918` | **INDIRECT** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x61d918` | **INDIRECT** | `(ram, 0xaff3a8, 1)` | `(ram, 0xaff3a8, 1), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x61d918` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x61d918` | **INDIRECT** | `(ram, 0xd1fa48, 8)` | `(ram, 0xd1fa48, 8), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x61d918` | **INDIRECT** | `(ram, 0xd1fa50, 8)` | `(ram, 0xd1fa50, 8), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x61d918` | **INDIRECT** | `(ram, 0xd1fa58, 8)` | `(ram, 0xd1fa58, 8), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x61d918` | **INDIRECT** | `(ram, 0xd1fa60, 2)` | `(ram, 0xd1fa60, 2), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x61d918` | **INDIRECT** | `(ram, 0xd20d80, 4)` | `(unique, 0x23d00, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x61d918` | **INDIRECT** | `(ram, 0xd20d84, 4)` | `(ram, 0xd20d84, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x61d918` | **INDIRECT** | `(ram, 0xd20d88, 4)` | `(ram, 0xd20d88, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x61d918` | **INDIRECT** | `(ram, 0xd20da8, 4)` | `(ram, 0xd20da8, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x61d918` | **INDIRECT** | `(ram, 0xd20e04, 4)` | `(ram, 0xd20e04, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x61d918` | **INDIRECT** | `(ram, 0xd20e08, 4)` | `(ram, 0xd20e08, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x61d918` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x61d918` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x61d918` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x61d924` | **CALL** | `` | `(ram, 0x31f520, 8), (const, 0x0, 1), (const, 0x0, 1)` | Direct function call |
| 343 | `0x61d924` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x61d924` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x61d924` | **INDIRECT** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x61d924` | **INDIRECT** | `(ram, 0xaff3a8, 1)` | `(ram, 0xaff3a8, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x61d924` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x61d924` | **INDIRECT** | `(ram, 0xd1fa48, 8)` | `(ram, 0xd1fa48, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x61d924` | **INDIRECT** | `(ram, 0xd1fa50, 8)` | `(ram, 0xd1fa50, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x61d924` | **INDIRECT** | `(ram, 0xd1fa58, 8)` | `(ram, 0xd1fa58, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x61d924` | **INDIRECT** | `(ram, 0xd1fa60, 2)` | `(ram, 0xd1fa60, 2), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x61d924` | **INDIRECT** | `(ram, 0xd20d80, 4)` | `(ram, 0xd20d80, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x61d924` | **INDIRECT** | `(ram, 0xd20d84, 4)` | `(ram, 0xd20d84, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x61d924` | **INDIRECT** | `(ram, 0xd20d88, 4)` | `(ram, 0xd20d88, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x61d924` | **INDIRECT** | `(ram, 0xd20da8, 4)` | `(ram, 0xd20da8, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x61d924` | **INDIRECT** | `(ram, 0xd20e04, 4)` | `(ram, 0xd20e04, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x61d924` | **INDIRECT** | `(ram, 0xd20e08, 4)` | `(ram, 0xd20e08, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x61d924` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x61d924` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x61d924` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x61d944` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 362 | `0x61d948` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43e00000, 4)` | Floating-point division |
| 363 | `0x61d94c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f99999a, 4)` | Floating-point multiplication |
| 364 | `0x61d94c` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x100002d8, 4)` | Zero-extend integer to a larger bit-width |
| 365 | `0x61d94c` | **CAST** | `(unique, 0x100002d8, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 366 | `0x61d950` | **CALL** | `` | `(ram, 0x320440, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 367 | `0x61d950` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x100002dc, 16)` | P-code operation |
| 368 | `0x61d950` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x61d950` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x61d950` | **INDIRECT** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x61d950` | **INDIRECT** | `(ram, 0xaff3a8, 1)` | `(ram, 0xaff3a8, 1), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x61d950` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x61d950` | **INDIRECT** | `(ram, 0xd1fa48, 8)` | `(ram, 0xd1fa48, 8), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x61d950` | **INDIRECT** | `(ram, 0xd1fa50, 8)` | `(ram, 0xd1fa50, 8), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x61d950` | **INDIRECT** | `(ram, 0xd1fa58, 8)` | `(ram, 0xd1fa58, 8), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x61d950` | **INDIRECT** | `(ram, 0xd1fa60, 2)` | `(ram, 0xd1fa60, 2), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x61d950` | **INDIRECT** | `(ram, 0xd20d80, 4)` | `(ram, 0xd20d80, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x61d950` | **INDIRECT** | `(ram, 0xd20d84, 4)` | `(ram, 0xd20d84, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x61d950` | **INDIRECT** | `(ram, 0xd20d88, 4)` | `(ram, 0xd20d88, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x61d950` | **INDIRECT** | `(ram, 0xd20da8, 4)` | `(ram, 0xd20da8, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x61d950` | **INDIRECT** | `(ram, 0xd20e04, 4)` | `(ram, 0xd20e04, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x61d950` | **INDIRECT** | `(ram, 0xd20e08, 4)` | `(ram, 0xd20e08, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x61d950` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x61d950` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x61d950` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x61d950` | **CAST** | `(unique, 0x100002dc, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 387 | `0x61d958` | **CALL** | `` | `(ram, 0x319c70, 8), (const, 0x2, 1)` | Direct function call |
| 388 | `0x61d958` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x61d958` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x61d958` | **INDIRECT** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x61d958` | **INDIRECT** | `(ram, 0xaff3a8, 1)` | `(ram, 0xaff3a8, 1), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x61d958` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x61d958` | **INDIRECT** | `(ram, 0xd1fa48, 8)` | `(ram, 0xd1fa48, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x61d958` | **INDIRECT** | `(ram, 0xd1fa50, 8)` | `(ram, 0xd1fa50, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x61d958` | **INDIRECT** | `(ram, 0xd1fa58, 8)` | `(ram, 0xd1fa58, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x61d958` | **INDIRECT** | `(ram, 0xd1fa60, 2)` | `(ram, 0xd1fa60, 2), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x61d958` | **INDIRECT** | `(ram, 0xd20d80, 4)` | `(ram, 0xd20d80, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x61d958` | **INDIRECT** | `(ram, 0xd20d84, 4)` | `(ram, 0xd20d84, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x61d958` | **INDIRECT** | `(ram, 0xd20d88, 4)` | `(ram, 0xd20d88, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x61d958` | **INDIRECT** | `(ram, 0xd20da8, 4)` | `(ram, 0xd20da8, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x61d958` | **INDIRECT** | `(ram, 0xd20e04, 4)` | `(ram, 0xd20e04, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x61d958` | **INDIRECT** | `(ram, 0xd20e08, 4)` | `(ram, 0xd20e08, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x61d958` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x61d958` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x61d958` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x61d960` | **CALL** | `` | `(ram, 0x32f160, 8), (const, 0x2, 1)` | Direct function call |
| 407 | `0x61d960` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x61d960` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x61d960` | **INDIRECT** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x61d960` | **INDIRECT** | `(ram, 0xaff3a8, 1)` | `(ram, 0xaff3a8, 1), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x61d960` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x61d960` | **INDIRECT** | `(ram, 0xd1fa48, 8)` | `(ram, 0xd1fa48, 8), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x61d960` | **INDIRECT** | `(ram, 0xd1fa50, 8)` | `(ram, 0xd1fa50, 8), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x61d960` | **INDIRECT** | `(ram, 0xd1fa58, 8)` | `(ram, 0xd1fa58, 8), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x61d960` | **INDIRECT** | `(ram, 0xd1fa60, 2)` | `(ram, 0xd1fa60, 2), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x61d960` | **INDIRECT** | `(ram, 0xd20d80, 4)` | `(ram, 0xd20d80, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x61d960` | **INDIRECT** | `(ram, 0xd20d84, 4)` | `(ram, 0xd20d84, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x61d960` | **INDIRECT** | `(ram, 0xd20d88, 4)` | `(ram, 0xd20d88, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x61d960` | **INDIRECT** | `(ram, 0xd20da8, 4)` | `(ram, 0xd20da8, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x61d960` | **INDIRECT** | `(ram, 0xd20e04, 4)` | `(ram, 0xd20e04, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x61d960` | **INDIRECT** | `(ram, 0xd20e08, 4)` | `(ram, 0xd20e08, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x61d960` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x61d960` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x61d960` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x61d978` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 426 | `0x61d97c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x44200000, 4)` | Floating-point division |
| 427 | `0x61d980` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43340000, 4)` | Floating-point multiplication |
| 428 | `0x61d980` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x100002ec, 4)` | Zero-extend integer to a larger bit-width |
| 429 | `0x61d980` | **CAST** | `(unique, 0x100002ec, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 430 | `0x61d984` | **CALL** | `` | `(ram, 0x327340, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 431 | `0x61d984` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x100002f0, 16)` | P-code operation |
| 432 | `0x61d984` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x61d984` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x61d984` | **INDIRECT** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x61d984` | **INDIRECT** | `(ram, 0xaff3a8, 1)` | `(ram, 0xaff3a8, 1), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x61d984` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x61d984` | **INDIRECT** | `(ram, 0xd1fa48, 8)` | `(ram, 0xd1fa48, 8), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x61d984` | **INDIRECT** | `(ram, 0xd1fa50, 8)` | `(ram, 0xd1fa50, 8), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x61d984` | **INDIRECT** | `(ram, 0xd1fa58, 8)` | `(ram, 0xd1fa58, 8), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x61d984` | **INDIRECT** | `(ram, 0xd1fa60, 2)` | `(ram, 0xd1fa60, 2), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x61d984` | **INDIRECT** | `(ram, 0xd20d80, 4)` | `(ram, 0xd20d80, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x61d984` | **INDIRECT** | `(ram, 0xd20d84, 4)` | `(ram, 0xd20d84, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x61d984` | **INDIRECT** | `(ram, 0xd20d88, 4)` | `(ram, 0xd20d88, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x61d984` | **INDIRECT** | `(ram, 0xd20da8, 4)` | `(ram, 0xd20da8, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x61d984` | **INDIRECT** | `(ram, 0xd20e04, 4)` | `(ram, 0xd20e04, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x61d984` | **INDIRECT** | `(ram, 0xd20e08, 4)` | `(ram, 0xd20e08, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x61d984` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x61d984` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x61d984` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x61d984` | **CAST** | `(unique, 0x100002f0, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 451 | `0x61d988` | **TRUNC** | `(register, 0x4098, 4)` | `(register, 0x5100, 4)` | P-code operation |
| 452 | `0x61d98c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 453 | `0x61d9a0` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x...` | Direct function call |
| 454 | `0x61d9a0` | **SUBPIECE** | `(register, 0x4020, 1)` | `(register, 0x4098, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 455 | `0x61d9a0` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x61d9a0` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x61d9a0` | **INDIRECT** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x61d9a0` | **INDIRECT** | `(ram, 0xaff3a8, 1)` | `(ram, 0xaff3a8, 1), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x61d9a0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x61d9a0` | **INDIRECT** | `(ram, 0xd1fa48, 8)` | `(ram, 0xd1fa48, 8), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x61d9a0` | **INDIRECT** | `(ram, 0xd1fa50, 8)` | `(ram, 0xd1fa50, 8), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x61d9a0` | **INDIRECT** | `(ram, 0xd1fa58, 8)` | `(ram, 0xd1fa58, 8), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x61d9a0` | **INDIRECT** | `(ram, 0xd1fa60, 2)` | `(ram, 0xd1fa60, 2), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x61d9a0` | **INDIRECT** | `(ram, 0xd20d80, 4)` | `(ram, 0xd20d80, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x61d9a0` | **INDIRECT** | `(ram, 0xd20d84, 4)` | `(ram, 0xd20d84, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x61d9a0` | **INDIRECT** | `(ram, 0xd20d88, 4)` | `(ram, 0xd20d88, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x61d9a0` | **INDIRECT** | `(ram, 0xd20da8, 4)` | `(ram, 0xd20da8, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x61d9a0` | **INDIRECT** | `(ram, 0xd20e04, 4)` | `(ram, 0xd20e04, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x61d9a0` | **INDIRECT** | `(ram, 0xd20e08, 4)` | `(ram, 0xd20e08, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x61d9a0` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x61d9a0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x61d9a0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x61d9a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 474 | `0x61d9a8` | **CALL** | `` | `(ram, 0x32c8a0, 8), (register, 0x4000, 4)` | Direct function call |
| 475 | `0x61d9a8` | **SUBPIECE** | `(unique, 0x10000300, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 476 | `0x61d9a8` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x61d9a8` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x61d9a8` | **INDIRECT** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x61d9a8` | **INDIRECT** | `(ram, 0xaff3a8, 1)` | `(ram, 0xaff3a8, 1), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x61d9a8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x61d9a8` | **INDIRECT** | `(ram, 0xd1fa48, 8)` | `(ram, 0xd1fa48, 8), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x61d9a8` | **INDIRECT** | `(ram, 0xd1fa50, 8)` | `(ram, 0xd1fa50, 8), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x61d9a8` | **INDIRECT** | `(ram, 0xd1fa58, 8)` | `(ram, 0xd1fa58, 8), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x61d9a8` | **INDIRECT** | `(ram, 0xd1fa60, 2)` | `(ram, 0xd1fa60, 2), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x61d9a8` | **INDIRECT** | `(ram, 0xd20d80, 4)` | `(ram, 0xd20d80, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x61d9a8` | **INDIRECT** | `(ram, 0xd20d84, 4)` | `(ram, 0xd20d84, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x61d9a8` | **INDIRECT** | `(ram, 0xd20d88, 4)` | `(ram, 0xd20d88, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x61d9a8` | **INDIRECT** | `(ram, 0xd20da8, 4)` | `(ram, 0xd20da8, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x61d9a8` | **INDIRECT** | `(ram, 0xd20e04, 4)` | `(ram, 0xd20e04, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x61d9a8` | **INDIRECT** | `(ram, 0xd20e08, 4)` | `(ram, 0xd20e08, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x61d9a8` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x61d9a8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x61d9a8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x61d9a8` | **CAST** | `(register, 0x4000, 4)` | `(unique, 0x10000300, 4)` | Type cast without changing bit representation |
| 495 | `0x61d9b0` | **CALL** | `` | `(ram, 0x3200a0, 8), (const, 0x0, 1)` | Direct function call |
| 496 | `0x61d9b0` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x61d9b0` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x61d9b0` | **INDIRECT** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x61d9b0` | **INDIRECT** | `(ram, 0xaff3a8, 1)` | `(ram, 0xaff3a8, 1), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x61d9b0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x61d9b0` | **INDIRECT** | `(ram, 0xd1fa48, 8)` | `(ram, 0xd1fa48, 8), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x61d9b0` | **INDIRECT** | `(ram, 0xd1fa50, 8)` | `(ram, 0xd1fa50, 8), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x61d9b0` | **INDIRECT** | `(ram, 0xd1fa58, 8)` | `(ram, 0xd1fa58, 8), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x61d9b0` | **INDIRECT** | `(ram, 0xd1fa60, 2)` | `(ram, 0xd1fa60, 2), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x61d9b0` | **INDIRECT** | `(ram, 0xd20d80, 4)` | `(ram, 0xd20d80, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x61d9b0` | **INDIRECT** | `(ram, 0xd20d84, 4)` | `(ram, 0xd20d84, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x61d9b0` | **INDIRECT** | `(ram, 0xd20d88, 4)` | `(ram, 0xd20d88, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x61d9b0` | **INDIRECT** | `(ram, 0xd20da8, 4)` | `(ram, 0xd20da8, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x61d9b0` | **INDIRECT** | `(ram, 0xd20e04, 4)` | `(ram, 0xd20e04, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x61d9b0` | **INDIRECT** | `(ram, 0xd20e08, 4)` | `(ram, 0xd20e08, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x61d9b0` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x61d9b0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x61d9b0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x61d9c0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xa82508, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 515 | `0x61d9c0` | **CBRANCH** | `` | `(ram, 0x61da14, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 516 | `0x61d9d0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xd90a08, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 517 | `0x61d9d0` | **CBRANCH** | `` | `(ram, 0x61da14, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 518 | `0x61d9d4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 519 | `0x61d9d4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0xd90a08, 8), (const, 0xb, 8)` | Pointer subtraction or struct field offset access |
| 520 | `0x61d9d8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 521 | `0x61d9d8` | **CBRANCH** | `` | `(ram, 0x61da14, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 522 | `0x61d9dc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 523 | `0x61d9dc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0xd90a08, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 524 | `0x61d9e0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 525 | `0x61d9e0` | **CBRANCH** | `` | `(ram, 0x61da14, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 526 | `0x61d9e4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 527 | `0x61d9e4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0xd90a08, 8), (const, 0xd, 8)` | Pointer subtraction or struct field offset access |
| 528 | `0x61d9e8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 529 | `0x61d9e8` | **CBRANCH** | `` | `(ram, 0x61da14, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 530 | `0x61d9ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 531 | `0x61d9f4` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (unique, 0x4a100, 1), (uniq...` | Direct function call |
| 532 | `0x61d9f4` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x61d9f4` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x61d9f4` | **INDIRECT** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x61d9f4` | **INDIRECT** | `(ram, 0xaff3a8, 1)` | `(ram, 0xaff3a8, 1), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x61d9f4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x61d9f4` | **INDIRECT** | `(ram, 0xd1fa48, 8)` | `(ram, 0xd1fa48, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x61d9f4` | **INDIRECT** | `(ram, 0xd1fa50, 8)` | `(ram, 0xd1fa50, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x61d9f4` | **INDIRECT** | `(ram, 0xd1fa58, 8)` | `(ram, 0xd1fa58, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x61d9f4` | **INDIRECT** | `(ram, 0xd1fa60, 2)` | `(ram, 0xd1fa60, 2), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x61d9f4` | **INDIRECT** | `(ram, 0xd20d80, 4)` | `(ram, 0xd20d80, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x61d9f4` | **INDIRECT** | `(ram, 0xd20d84, 4)` | `(ram, 0xd20d84, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x61d9f4` | **INDIRECT** | `(ram, 0xd20d88, 4)` | `(ram, 0xd20d88, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x61d9f4` | **INDIRECT** | `(ram, 0xd20da8, 4)` | `(ram, 0xd20da8, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x61d9f4` | **INDIRECT** | `(ram, 0xd20e04, 4)` | `(ram, 0xd20e04, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x61d9f4` | **INDIRECT** | `(ram, 0xd20e08, 4)` | `(ram, 0xd20e08, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x61d9f4` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x61d9f4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x61d9f4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x61d9f8` | **SUBPIECE** | `(register, 0x4000, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 551 | `0x61d9f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 552 | `0x61d9fc` | **BRANCH** | `` | `(ram, 0x61da30, 1)` | Unconditional jump to target address |
| 553 | `0x61da0c` | **COPY** | `(ram, 0xd20d88, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 554 | `0x61da10` | **BRANCH** | `` | `(ram, 0x61daa4, 1)` | Unconditional jump to target address |
| 555 | `0x61da28` | **CALL** | `` | `(ram, 0x32e7c0, 8), (unique, 0x100001d8, 8), (const, 0x3, 1), (regist...` | Direct function call |
| 556 | `0x61da28` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x61da28` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x61da28` | **INDIRECT** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x61da28` | **INDIRECT** | `(ram, 0xaff3a8, 1)` | `(ram, 0xaff3a8, 1), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x61da28` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x61da28` | **INDIRECT** | `(ram, 0xd1fa48, 8)` | `(ram, 0xd1fa48, 8), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x61da28` | **INDIRECT** | `(ram, 0xd1fa50, 8)` | `(ram, 0xd1fa50, 8), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x61da28` | **INDIRECT** | `(ram, 0xd1fa58, 8)` | `(ram, 0xd1fa58, 8), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x61da28` | **INDIRECT** | `(ram, 0xd1fa60, 2)` | `(ram, 0xd1fa60, 2), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x61da28` | **INDIRECT** | `(ram, 0xd20d80, 4)` | `(ram, 0xd20d80, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x61da28` | **INDIRECT** | `(ram, 0xd20d84, 4)` | `(ram, 0xd20d84, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x61da28` | **INDIRECT** | `(ram, 0xd20d88, 4)` | `(ram, 0xd20d88, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x61da28` | **INDIRECT** | `(ram, 0xd20da8, 4)` | `(ram, 0xd20da8, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x61da28` | **INDIRECT** | `(ram, 0xd20e04, 4)` | `(ram, 0xd20e04, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x61da28` | **INDIRECT** | `(ram, 0xd20e08, 4)` | `(ram, 0xd20e08, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x61da28` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x61da28` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x61da28` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x61da28` | **PTRSUB** | `(unique, 0x100001d8, 8)` | `(const, 0x0, 8), (const, 0xd20e91, 8)` | Pointer subtraction or struct field offset access |
| 575 | `0x61da2c` | **SUBPIECE** | `(register, 0x4000, 4)` | `(register, 0x8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 576 | `0x61da30` | **CALL** | `` | `(ram, 0x32b000, 8), (unique, 0x10000304, 4)` | Direct function call |
| 577 | `0x61da30` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 578 | `0x61da30` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x61da30` | **MULTIEQUAL** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (ram, 0xa82090, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 580 | `0x61da30` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x61da30` | **MULTIEQUAL** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (ram, 0xa82508, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 582 | `0x61da30` | **INDIRECT** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x61da30` | **MULTIEQUAL** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (ram, 0xaff3a4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 584 | `0x61da30` | **INDIRECT** | `(ram, 0xaff3a8, 1)` | `(ram, 0xaff3a8, 1), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x61da30` | **MULTIEQUAL** | `(ram, 0xaff3a8, 1)` | `(ram, 0xaff3a8, 1), (ram, 0xaff3a8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 586 | `0x61da30` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x61da30` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 588 | `0x61da30` | **INDIRECT** | `(ram, 0xd1fa48, 8)` | `(ram, 0xd1fa48, 8), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x61da30` | **MULTIEQUAL** | `(ram, 0xd1fa48, 8)` | `(ram, 0xd1fa48, 8), (ram, 0xd1fa48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 590 | `0x61da30` | **INDIRECT** | `(ram, 0xd1fa50, 8)` | `(ram, 0xd1fa50, 8), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x61da30` | **MULTIEQUAL** | `(ram, 0xd1fa50, 8)` | `(ram, 0xd1fa50, 8), (ram, 0xd1fa50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 592 | `0x61da30` | **INDIRECT** | `(ram, 0xd1fa58, 8)` | `(ram, 0xd1fa58, 8), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x61da30` | **MULTIEQUAL** | `(ram, 0xd1fa58, 8)` | `(ram, 0xd1fa58, 8), (ram, 0xd1fa58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 594 | `0x61da30` | **INDIRECT** | `(ram, 0xd1fa60, 2)` | `(ram, 0xd1fa60, 2), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x61da30` | **MULTIEQUAL** | `(ram, 0xd1fa60, 2)` | `(ram, 0xd1fa60, 2), (ram, 0xd1fa60, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 596 | `0x61da30` | **INDIRECT** | `(ram, 0xd20d80, 4)` | `(ram, 0xd20d80, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x61da30` | **MULTIEQUAL** | `(ram, 0xd20d80, 4)` | `(ram, 0xd20d80, 4), (ram, 0xd20d80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 598 | `0x61da30` | **INDIRECT** | `(ram, 0xd20d84, 4)` | `(ram, 0xd20d84, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x61da30` | **MULTIEQUAL** | `(ram, 0xd20d84, 4)` | `(ram, 0xd20d84, 4), (ram, 0xd20d84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 600 | `0x61da30` | **INDIRECT** | `(ram, 0xd20d88, 4)` | `(ram, 0xd20d88, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x61da30` | **MULTIEQUAL** | `(ram, 0xd20d88, 4)` | `(ram, 0xd20d88, 4), (ram, 0xd20d88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 602 | `0x61da30` | **INDIRECT** | `(ram, 0xd20da8, 4)` | `(ram, 0xd20da8, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x61da30` | **MULTIEQUAL** | `(ram, 0xd20da8, 4)` | `(ram, 0xd20da8, 4), (ram, 0xd20da8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 604 | `0x61da30` | **INDIRECT** | `(ram, 0xd20e04, 4)` | `(ram, 0xd20e04, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x61da30` | **MULTIEQUAL** | `(ram, 0xd20e04, 4)` | `(ram, 0xd20e04, 4), (ram, 0xd20e04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 606 | `0x61da30` | **INDIRECT** | `(ram, 0xd20e08, 4)` | `(ram, 0xd20e08, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x61da30` | **MULTIEQUAL** | `(ram, 0xd20e08, 4)` | `(ram, 0xd20e08, 4), (ram, 0xd20e08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 608 | `0x61da30` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x61da30` | **MULTIEQUAL** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (ram, 0xd90a08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 610 | `0x61da30` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x61da30` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 612 | `0x61da30` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x61da30` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 614 | `0x61da30` | **CAST** | `(unique, 0x10000304, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 615 | `0x61da48` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 616 | `0x61da50` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (const, 0xc4200000, 4)` | Floating-point division |
| 617 | `0x61da54` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 618 | `0x61da58` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (const, 0x41200000, 4)` | Floating-point multiplication |
| 619 | `0x61da58` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 620 | `0x61da60` | **FLOAT_DIV** | `(register, 0x5080, 4)` | `(register, 0x5040, 4), (const, 0xc3e00000, 4)` | Floating-point division |
| 621 | `0x61da64` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (const, 0x41f00000, 4)` | Floating-point multiplication |
| 622 | `0x61da64` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 623 | `0x61da6c` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 624 | `0x61da6c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 625 | `0x61da74` | **CALLOTHER** | `(unique, 0x10000308, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 626 | `0x61da74` | **CAST** | `(register, 0x5100, 4)` | `(unique, 0x10000308, 4)` | Type cast without changing bit representation |
| 627 | `0x61da78` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 628 | `0x61da78` | **FLOAT_SUB** | `(register, 0x5140, 4)` | `(register, 0x5040, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 629 | `0x61da7c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32deb0, 8), (const, 0x0, 1)` | Direct function call |
| 630 | `0x61da7c` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x61da7c` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x61da7c` | **INDIRECT** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x61da7c` | **INDIRECT** | `(ram, 0xaff3a8, 1)` | `(ram, 0xaff3a8, 1), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x61da7c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x61da7c` | **INDIRECT** | `(ram, 0xd1fa48, 8)` | `(ram, 0xd1fa48, 8), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x61da7c` | **INDIRECT** | `(ram, 0xd1fa50, 8)` | `(ram, 0xd1fa50, 8), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x61da7c` | **INDIRECT** | `(ram, 0xd1fa58, 8)` | `(ram, 0xd1fa58, 8), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x61da7c` | **INDIRECT** | `(ram, 0xd1fa60, 2)` | `(ram, 0xd1fa60, 2), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x61da7c` | **INDIRECT** | `(ram, 0xd20d80, 4)` | `(ram, 0xd20d80, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x61da7c` | **INDIRECT** | `(ram, 0xd20d84, 4)` | `(ram, 0xd20d84, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x61da7c` | **INDIRECT** | `(ram, 0xd20d88, 4)` | `(ram, 0xd20d88, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x61da7c` | **INDIRECT** | `(ram, 0xd20da8, 4)` | `(ram, 0xd20da8, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x61da7c` | **INDIRECT** | `(ram, 0xd20e04, 4)` | `(ram, 0xd20e04, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x61da7c` | **INDIRECT** | `(ram, 0xd20e08, 4)` | `(ram, 0xd20e08, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x61da7c` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x61da7c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x61da7c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x61da88` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 649 | `0x61da8c` | **CALLOTHER** | `(unique, 0x1000030c, 4)` | `(const, 0xa9, 4), (register, 0x5120, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 650 | `0x61da8c` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x1000030c, 4)` | Type cast without changing bit representation |
| 651 | `0x61da98` | **CALL** | `` | `(ram, 0x329bc0, 8), (register, 0x5100, 4), (register, 0x5020, 4), (ra...` | Direct function call |
| 652 | `0x61da98` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x61da98` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x61da98` | **INDIRECT** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x61da98` | **INDIRECT** | `(ram, 0xaff3a8, 1)` | `(ram, 0xaff3a8, 1), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x61da98` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x61da98` | **INDIRECT** | `(ram, 0xd1fa48, 8)` | `(ram, 0xd1fa48, 8), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x61da98` | **INDIRECT** | `(ram, 0xd1fa50, 8)` | `(ram, 0xd1fa50, 8), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x61da98` | **INDIRECT** | `(ram, 0xd1fa58, 8)` | `(ram, 0xd1fa58, 8), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x61da98` | **INDIRECT** | `(ram, 0xd1fa60, 2)` | `(ram, 0xd1fa60, 2), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x61da98` | **INDIRECT** | `(ram, 0xd20d80, 4)` | `(ram, 0xd20d80, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x61da98` | **INDIRECT** | `(ram, 0xd20d84, 4)` | `(ram, 0xd20d84, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x61da98` | **INDIRECT** | `(ram, 0xd20d88, 4)` | `(ram, 0xd20d88, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x61da98` | **INDIRECT** | `(ram, 0xd20da8, 4)` | `(ram, 0xd20da8, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x61da98` | **INDIRECT** | `(ram, 0xd20e04, 4)` | `(ram, 0xd20e04, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x61da98` | **INDIRECT** | `(ram, 0xd20e08, 4)` | `(ram, 0xd20e08, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x61da98` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x61da98` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x61da98` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x61da9c` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(const, 0x0, 8)` | Zero-extend integer to a larger bit-width |
| 671 | `0x61daa0` | **CALL** | `` | `(ram, 0x324450, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 672 | `0x61daa0` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x10000310, 16)` | P-code operation |
| 673 | `0x61daa0` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x61daa0` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x61daa0` | **INDIRECT** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x61daa0` | **INDIRECT** | `(ram, 0xaff3a8, 1)` | `(ram, 0xaff3a8, 1), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x61daa0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x61daa0` | **INDIRECT** | `(ram, 0xd1fa48, 8)` | `(ram, 0xd1fa48, 8), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x61daa0` | **INDIRECT** | `(ram, 0xd1fa50, 8)` | `(ram, 0xd1fa50, 8), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x61daa0` | **INDIRECT** | `(ram, 0xd1fa58, 8)` | `(ram, 0xd1fa58, 8), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x61daa0` | **INDIRECT** | `(ram, 0xd1fa60, 2)` | `(ram, 0xd1fa60, 2), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x61daa0` | **INDIRECT** | `(ram, 0xd20d80, 4)` | `(ram, 0xd20d80, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x61daa0` | **INDIRECT** | `(ram, 0xd20d84, 4)` | `(ram, 0xd20d84, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x61daa0` | **INDIRECT** | `(ram, 0xd20d88, 4)` | `(ram, 0xd20d88, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x61daa0` | **INDIRECT** | `(ram, 0xd20da8, 4)` | `(ram, 0xd20da8, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x61daa0` | **INDIRECT** | `(ram, 0xd20e04, 4)` | `(ram, 0xd20e04, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x61daa0` | **INDIRECT** | `(ram, 0xd20e08, 4)` | `(ram, 0xd20e08, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x61daa0` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x61daa0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x61daa0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x61daa0` | **CAST** | `(unique, 0x10000310, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 692 | `0x61daa4` | **MULTIEQUAL** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (ram, 0xa82090, 4), (ram, 0xa82090, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 693 | `0x61daa4` | **MULTIEQUAL** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (ram, 0xa82508, 1), (ram, 0xa82508, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 694 | `0x61daa4` | **MULTIEQUAL** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (ram, 0xaff3a4, 1), (ram, 0xaff3a4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 695 | `0x61daa4` | **MULTIEQUAL** | `(ram, 0xaff3a8, 1)` | `(ram, 0xaff3a8, 1), (ram, 0xaff3a8, 1), (ram, 0xaff3a8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 696 | `0x61daa4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 697 | `0x61daa4` | **MULTIEQUAL** | `(ram, 0xd1fa48, 8)` | `(ram, 0xd1fa48, 8), (ram, 0xd1fa48, 8), (ram, 0xd1fa48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 698 | `0x61daa4` | **MULTIEQUAL** | `(ram, 0xd1fa50, 8)` | `(ram, 0xd1fa50, 8), (ram, 0xd1fa50, 8), (ram, 0xd1fa50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 699 | `0x61daa4` | **MULTIEQUAL** | `(ram, 0xd1fa58, 8)` | `(ram, 0xd1fa58, 8), (ram, 0xd1fa58, 8), (ram, 0xd1fa58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 700 | `0x61daa4` | **MULTIEQUAL** | `(ram, 0xd1fa60, 2)` | `(ram, 0xd1fa60, 2), (ram, 0xd1fa60, 2), (ram, 0xd1fa60, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 701 | `0x61daa4` | **MULTIEQUAL** | `(ram, 0xd20d80, 4)` | `(ram, 0xd20d80, 4), (ram, 0xd20d80, 4), (ram, 0xd20d80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 702 | `0x61daa4` | **MULTIEQUAL** | `(ram, 0xd20d84, 4)` | `(ram, 0xd20d84, 4), (ram, 0xd20d84, 4), (ram, 0xd20d84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 703 | `0x61daa4` | **MULTIEQUAL** | `(ram, 0xd20d88, 4)` | `(ram, 0xd20d88, 4), (ram, 0xd20d88, 4), (ram, 0xd20d88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 704 | `0x61daa4` | **MULTIEQUAL** | `(ram, 0xd20da8, 4)` | `(ram, 0xd20da8, 4), (ram, 0xd20da8, 4), (ram, 0xd20da8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 705 | `0x61daa4` | **MULTIEQUAL** | `(ram, 0xd20e04, 4)` | `(ram, 0xd20e04, 4), (ram, 0xd20e04, 4), (ram, 0xd20e04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 706 | `0x61daa4` | **MULTIEQUAL** | `(ram, 0xd20e08, 4)` | `(ram, 0xd20e08, 4), (ram, 0xd20e08, 4), (ram, 0xd20e08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 707 | `0x61daa4` | **MULTIEQUAL** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0xd90a08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 708 | `0x61daa4` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 709 | `0x61daa4` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 710 | `0x61dab8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 711 | `0x61dab8` | **COPY** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4)` | Direct copy/assignment of a value |
| 712 | `0x61dab8` | **COPY** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1)` | Direct copy/assignment of a value |
| 713 | `0x61dab8` | **COPY** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1)` | Direct copy/assignment of a value |
| 714 | `0x61dab8` | **COPY** | `(ram, 0xaff3a8, 1)` | `(ram, 0xaff3a8, 1)` | Direct copy/assignment of a value |
| 715 | `0x61dab8` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 716 | `0x61dab8` | **COPY** | `(ram, 0xd1fa48, 8)` | `(ram, 0xd1fa48, 8)` | Direct copy/assignment of a value |
| 717 | `0x61dab8` | **COPY** | `(ram, 0xd1fa50, 8)` | `(ram, 0xd1fa50, 8)` | Direct copy/assignment of a value |
| 718 | `0x61dab8` | **COPY** | `(ram, 0xd1fa58, 8)` | `(ram, 0xd1fa58, 8)` | Direct copy/assignment of a value |
| 719 | `0x61dab8` | **COPY** | `(ram, 0xd1fa60, 2)` | `(ram, 0xd1fa60, 2)` | Direct copy/assignment of a value |
| 720 | `0x61dab8` | **COPY** | `(ram, 0xd20d80, 4)` | `(ram, 0xd20d80, 4)` | Direct copy/assignment of a value |
| 721 | `0x61dab8` | **COPY** | `(ram, 0xd20d84, 4)` | `(ram, 0xd20d84, 4)` | Direct copy/assignment of a value |
| 722 | `0x61dab8` | **COPY** | `(ram, 0xd20d88, 4)` | `(ram, 0xd20d88, 4)` | Direct copy/assignment of a value |
| 723 | `0x61dab8` | **COPY** | `(ram, 0xd20da8, 4)` | `(ram, 0xd20da8, 4)` | Direct copy/assignment of a value |
| 724 | `0x61dab8` | **COPY** | `(ram, 0xd20e04, 4)` | `(ram, 0xd20e04, 4)` | Direct copy/assignment of a value |
| 725 | `0x61dab8` | **COPY** | `(ram, 0xd20e08, 4)` | `(ram, 0xd20e08, 4)` | Direct copy/assignment of a value |
| 726 | `0x61dab8` | **COPY** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8)` | Direct copy/assignment of a value |
| 727 | `0x61dab8` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 728 | `0x61dab8` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 729 | `0x61dab8` | **COPY** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4)` | Direct copy/assignment of a value |
| 730 | `0x61dab8` | **COPY** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1)` | Direct copy/assignment of a value |
| 731 | `0x61dab8` | **COPY** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1)` | Direct copy/assignment of a value |
| 732 | `0x61dab8` | **COPY** | `(ram, 0xaff3a8, 1)` | `(ram, 0xaff3a8, 1)` | Direct copy/assignment of a value |
| 733 | `0x61dab8` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 734 | `0x61dab8` | **COPY** | `(ram, 0xd1fa48, 8)` | `(ram, 0xd1fa48, 8)` | Direct copy/assignment of a value |
| 735 | `0x61dab8` | **COPY** | `(ram, 0xd1fa50, 8)` | `(ram, 0xd1fa50, 8)` | Direct copy/assignment of a value |
| 736 | `0x61dab8` | **COPY** | `(ram, 0xd1fa58, 8)` | `(ram, 0xd1fa58, 8)` | Direct copy/assignment of a value |
| 737 | `0x61dab8` | **COPY** | `(ram, 0xd1fa60, 2)` | `(ram, 0xd1fa60, 2)` | Direct copy/assignment of a value |
| 738 | `0x61dab8` | **COPY** | `(ram, 0xd20d80, 4)` | `(ram, 0xd20d80, 4)` | Direct copy/assignment of a value |
| 739 | `0x61dab8` | **COPY** | `(ram, 0xd20d84, 4)` | `(ram, 0xd20d84, 4)` | Direct copy/assignment of a value |
| 740 | `0x61dab8` | **COPY** | `(ram, 0xd20d88, 4)` | `(ram, 0xd20d88, 4)` | Direct copy/assignment of a value |
| 741 | `0x61dab8` | **COPY** | `(ram, 0xd20da8, 4)` | `(ram, 0xd20da8, 4)` | Direct copy/assignment of a value |
| 742 | `0x61dab8` | **COPY** | `(ram, 0xd20e04, 4)` | `(ram, 0xd20e04, 4)` | Direct copy/assignment of a value |
| 743 | `0x61dab8` | **COPY** | `(ram, 0xd20e08, 4)` | `(ram, 0xd20e08, 4)` | Direct copy/assignment of a value |
| 744 | `0x61dab8` | **COPY** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8)` | Direct copy/assignment of a value |
| 745 | `0x61dab8` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 746 | `0x61dab8` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 747 | `0x61dab8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 748 | `0x61dae0` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(ram, 0xcdc580, 4), (const, 0x42480000, 4)` | Floating-point division |
| 749 | `0x61dae8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x447a0000, 4)` | Floating-point multiplication |
| 750 | `0x61daec` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 751 | `0x61daf0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0xd20d84, 4), (register, 0x4050, 4)` | Integer addition |
| 752 | `0x61db28` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(ram, 0xcdc580, 4), (const, 0x42480000, 4)` | Floating-point division |
| 753 | `0x61db30` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x447a0000, 4)` | Floating-point multiplication |
| 754 | `0x61db34` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 755 | `0x61db38` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(ram, 0xd20d84, 4), (register, 0x4050, 4)` | Integer subtraction |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| BRANCH | Unconditional jump to target address |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SLESS | Signed integer less-than (<) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_DIV | Floating-point division |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| INT2FLOAT | P-code operation |
| FLOAT_EQUAL | Floating-point equality comparison |
| INT_ADD | Integer addition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| FLOAT2FLOAT | P-code operation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| LOAD | Load value from memory address |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SUB | Floating-point subtraction |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Color | (register, 0x4000, 4) | ? | — | 3690 | 4697 | 1007 |
| Color | (register, 0x4000, 4) | ? | — | 3688 | 3690 | 2 |
| Color | (register, 0x4000, 4) | ? | — | 3689 | 3690 | 1 |
| iVar2 | (register, 0x4000, 4) | ? | — | 781 | 787 | 6 |
| iVar2 | (register, 0x4000, 4) | ? | — | 821 | 827 | 6 |
| iVar2 | (register, 0x4000, 4) | ? | — | 942 | 948 | 6 |
| iVar2 | (register, 0x4000, 4) | ? | — | 989 | 995 | 6 |
| BVar1 | (register, 0x4000, 1) | ? | — | 772 | 775 | 3 |
| BVar1 | (register, 0x4000, 1) | ? | — | 933 | 936 | 3 |
| fVar5 | (register, 0x5000, 4) | ? | — | 486 | 490 | 4 |
| fVar5 | (register, 0x5020, 4) | ? | — | 438 | 479 | 41 |
| fVar5 | (register, 0x5020, 4) | ? | — | 502 | 4699 | 4197 |
| fVar5 | (register, 0x5100, 4) | ? | — | 331 | 3611 | 3280 |
| fVar5 | (register, 0x5100, 4) | ? | — | 94 | 3611 | 3517 |
| fVar5 | (register, 0x5100, 4) | ? | — | 762 | 3611 | 2849 |
| fVar5 | (register, 0x5100, 4) | ? | — | 873 | 3611 | 2738 |
| fVar4 | (register, 0x5040, 4) | ? | — | 453 | 484 | 31 |
| IVar3 | (unique, 0x100002c4, 4) | ? | — | 3617 | 4688 | 1071 |
| IVar3 | (unique, 0x100002c8, 4) | ? | — | 3617 | 4689 | 1072 |
| IVar3 | (register, 0x4050, 4) | ? | — | 135 | 3617 | 3482 |
| IVar3 | (register, 0x4050, 4) | ? | — | 3740 | 4688 | 948 |
| IVar3 | (register, 0x4050, 4) | ? | — | 3735 | 3740 | 5 |
| IVar3 | (register, 0x4050, 4) | ? | — | 3736 | 3740 | 4 |
| IVar3 | (register, 0x4050, 4) | ? | — | 3737 | 3740 | 3 |
| IVar3 | (register, 0x4050, 4) | ? | — | 3738 | 3740 | 2 |
| IVar3 | (register, 0x4050, 4) | ? | — | 3739 | 3740 | 1 |
| alpha | (register, 0x4020, 1) | ? | — | 348 | 1946 | 1598 |
| x | (register, 0x5100, 4) | ? | — | 502 | 4698 | 4196 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| Color | (register, 0x4000, 4) | 0x61da30 | CAST@0x61da30 |
| fVar5 | (register, 0x5100, 4) | 0x61d8a8 | TRUNC@0x61d988 |
| IVar3 | (register, 0x4050, 4) | 0x61d6a0 | BRANCHIND@0x61d6c4 |
| IVar3 | (register, 0x4050, 4) | 0x61d69c | COPY@0x61d69c |

### SSA Def-Use Graph

Nodes: 28 | Edges: 68

## Decompiler AST

Nodes: 1560 | Edges: 1559

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x61d568 | — |
| block_1 | BlockNode | B1 | 0x61daa4 | — |
| block_2 | BlockNode | B2 | 0x61d590 | — |
| block_3 | BlockNode | B3 | 0x61d5a4 | — |
| block_4 | BlockNode | B4 | 0x61d5f8 | — |
| block_5 | BlockNode | B5 | 0x61d5cc | — |
| block_6 | BlockNode | B6 | 0x61d60c | — |
| block_7 | BlockNode | B7 | 0x61d61c | — |
| block_8 | BlockNode | B8 | 0x61d62c | — |
| block_9 | BlockNode | B9 | 0x61d644 | — |
| block_10 | BlockNode | B10 | 0x61d688 | — |
| block_11 | BlockNode | B11 | 0x61d698 | — |
| block_12 | BlockNode | B12 | 0x61d69c | — |
| block_13 | BlockNode | B13 | 0x61d6a0 | — |
| block_14 | BlockNode | B14 | 0x61d80c | — |
| block_15 | BlockNode | B15 | 0x61d84c | — |
| block_16 | BlockNode | B16 | 0x61d870 | — |
| block_17 | BlockNode | B17 | 0x61d794 | — |
| block_18 | BlockNode | B18 | 0x61d7a8 | — |
| block_19 | BlockNode | B19 | 0x61db04 | — |
| block_20 | BlockNode | B20 | 0x61d7c8 | — |
| block_21 | BlockNode | B21 | 0x61d7cc | — |
| block_22 | BlockNode | B22 | 0x61d7e4 | — |
| block_23 | BlockNode | B23 | 0x61d700 | — |
| block_24 | BlockNode | B24 | 0x61d714 | — |
| block_25 | BlockNode | B25 | 0x61dabc | — |
| block_26 | BlockNode | B26 | 0x61d738 | — |
| block_27 | BlockNode | B27 | 0x61d73c | — |
| block_28 | BlockNode | B28 | 0x61d75c | — |
| block_29 | BlockNode | B29 | 0x61d884 | — |
| block_30 | BlockNode | B30 | 0x61d770 | — |
| block_31 | BlockNode | B31 | 0x61d6c8 | — |
| block_32 | BlockNode | B32 | 0x61d6ec | — |
| block_33 | BlockNode | B33 | 0x61d804 | — |
| block_34 | BlockNode | B34 | 0x61d8a8 | — |
| block_35 | BlockNode | B35 | 0x61d8b8 | — |
| block_36 | BlockNode | B36 | 0x61d8cc | — |
| block_37 | BlockNode | B37 | 0x61da00 | — |
| block_38 | BlockNode | B38 | 0x61d8d8 | — |
| block_39 | BlockNode | B39 | 0x61d9c4 | — |
| block_40 | BlockNode | B40 | 0x61d9d4 | — |
| block_41 | BlockNode | B41 | 0x61d9dc | — |
| block_42 | BlockNode | B42 | 0x61d9e4 | — |
| block_43 | BlockNode | B43 | 0x61da14 | — |
| block_44 | BlockNode | B44 | 0x61d9ec | — |
| block_45 | BlockNode | B45 | 0x61da30 | — |
| block_46 | BlockNode | B46 | 0x61daa4 | — |
| stmt_0 | StmtNode | assignment | 0x61d568 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x61d58c | 1 |
| expr_3 | ExprNode | (unique, 0x31600, 1) (ram, 0xd1fa48, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x61d58c | 2 |
| expr_5 | ExprNode | None (ram, 0x61daa4, 1), (unique, 0x31600, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x61d59c | 3 |
| expr_7 | ExprNode | (register, 0x108, 1) (ram, 0xd1fa48, 8), (ram, 0xd1fa50, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x61d5a0 | 4 |
| expr_9 | ExprNode | None (ram, 0x61d5e4, 1), (register, 0x108, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x61d5a0 | 5 |
| expr_11 | ExprNode | (unique, 0x100002c8, 4) (ram, 0xd20d88, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x61d5c8 | 6 |
| expr_13 | ExprNode | None (ram, 0xd20d88, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x61d5d4 | 7 |
| expr_15 | ExprNode | (register, 0x4050, 4) (const, 0x4, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x61d5d8 | 8 |
| expr_17 | ExprNode | (ram, 0xd20d88, 4) (const, 0x4, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x61d5dc | 9 |
| expr_19 | ExprNode | (ram, 0xd20d80, 4) (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x61d5e0 | 10 |
| expr_21 | ExprNode | None (ram, 0x61d69c, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x61d600 | 11 |
| expr_23 | ExprNode | (ram, 0xd20d80, 4) (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x61d604 | 12 |
| expr_25 | ExprNode | (register, 0x4050, 4) (const, 0x4, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x61d608 | 13 |
| expr_27 | ExprNode | None (ram, 0x61d69c, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x61d618 | 14 |
| expr_29 | ExprNode | (unique, 0x31300, 1) (ram, 0xaff3a4, 1), (const, 0x0, 1) | — | — |
| stmt_30 | StmtNode | branch | 0x61d618 | 15 |
| expr_31 | ExprNode | None (ram, 0x61d62c, 1), (unique, 0x31300, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x61d628 | 16 |
| expr_33 | ExprNode | (unique, 0x31300, 1) (ram, 0xaff3a8, 1), (const, 0x0, 1) | — | — |
| stmt_34 | StmtNode | branch | 0x61d628 | 17 |
| expr_35 | ExprNode | None (ram, 0x61d644, 1), (unique, 0x31300, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x61d638 | 18 |
| expr_37 | ExprNode | (unique, 0x78c00, 4) (ram, 0xa82090, 4), (const, 0x1, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x61d640 | 19 |
| expr_39 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x2, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x61d640 | 20 |
| expr_41 | ExprNode | None (ram, 0x61d698, 1), (unique, 0x1d00, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x61d654 | 21 |
| expr_43 | ExprNode | (register, 0x4050, 4) (const, 0x2, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x61d658 | 22 |
| expr_45 | ExprNode | (ram, 0xd20d88, 4) (const, 0x2, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x61d65c | 23 |
| expr_47 | ExprNode | (ram, 0xd20d80, 4) (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x61d66c | 24 |
| expr_49 | ExprNode | (unique, 0x78c00, 4) (ram, 0xd20da8, 4), (const, 0x1, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x61d670 | 25 |
| expr_51 | ExprNode | (ram, 0xd20d84, 4) (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x61d680 | 26 |
| expr_53 | ExprNode | (ram, 0xd1fa58, 8) (ram, 0xd1fa48, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x61d684 | 27 |
| expr_55 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x2, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x61d684 | 28 |
| expr_57 | ExprNode | None (ram, 0x61d69c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x61d68c | 29 |
| expr_59 | ExprNode | (ram, 0xd20da8, 4) (const, 0x3, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x61d690 | 30 |
| expr_61 | ExprNode | (register, 0x4050, 4) (const, 0x2, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x61d694 | 31 |
| expr_63 | ExprNode | None (ram, 0x61d69c, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x61d698 | 32 |
| expr_65 | ExprNode | (register, 0x4050, 4) (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x61d69c | 33 |
| expr_67 | ExprNode | (ram, 0xd1fa50, 8) (ram, 0xd1fa48, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x61d69c | 34 |
| expr_69 | ExprNode | (register, 0x4050, 4) (unique, 0x100002c8, 4), (register, 0x4050, 4), (regist... | — | — |
| stmt_70 | StmtNode | assignment | 0x61d69c | 35 |
| expr_71 | ExprNode | (ram, 0xd1fa58, 8) (ram, 0xd1fa58, 8), (ram, 0xd1fa58, 8), (ram, 0xd1fa58, 8)... | — | — |
| stmt_72 | StmtNode | assignment | 0x61d69c | 36 |
| expr_73 | ExprNode | (ram, 0xd20d80, 4) (ram, 0xd20d80, 4), (ram, 0xd20d80, 4), (ram, 0xd20d80, 4)... | — | — |
| stmt_74 | StmtNode | assignment | 0x61d69c | 37 |
| expr_75 | ExprNode | (ram, 0xd20d84, 4) (ram, 0xd20d84, 4), (ram, 0xd20d84, 4), (ram, 0xd20d84, 4)... | — | — |
| stmt_76 | StmtNode | assignment | 0x61d69c | 38 |
| expr_77 | ExprNode | (ram, 0xd20d88, 4) (ram, 0xd20d88, 4), (ram, 0xd20d88, 4), (ram, 0xd20d88, 4)... | — | — |
| stmt_78 | StmtNode | assignment | 0x61d69c | 39 |
| expr_79 | ExprNode | (ram, 0xd20da8, 4) (ram, 0xd20da8, 4), (ram, 0xd20da8, 4), (ram, 0xd20da8, 4)... | — | — |
| stmt_80 | StmtNode | assignment | 0x61d69c | 40 |
| expr_81 | ExprNode | (unique, 0x100002c4, 4) (register, 0x4050, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x61d6a0 | 41 |
| expr_83 | ExprNode | (register, 0x4050, 4) (unique, 0x100002c4, 4), (unique, 0x100002c8, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x61d6a0 | 42 |
| expr_85 | ExprNode | (ram, 0xd1fa50, 8) (ram, 0xd1fa50, 8), (ram, 0xd1fa50, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x61d6a0 | 43 |
| expr_87 | ExprNode | (ram, 0xd1fa58, 8) (ram, 0xd1fa58, 8), (ram, 0xd1fa58, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x61d6a0 | 44 |
| expr_89 | ExprNode | (ram, 0xd20d80, 4) (ram, 0xd20d80, 4), (ram, 0xd20d80, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x61d6a0 | 45 |
| expr_91 | ExprNode | (ram, 0xd20d84, 4) (ram, 0xd20d84, 4), (ram, 0xd20d84, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x61d6a0 | 46 |
| expr_93 | ExprNode | (ram, 0xd20d88, 4) (ram, 0xd20d88, 4), (ram, 0xd20d88, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x61d6a0 | 47 |
| expr_95 | ExprNode | (ram, 0xd20da8, 4) (ram, 0xd20da8, 4), (ram, 0xd20da8, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x61d6a4 | 48 |
| expr_97 | ExprNode | (register, 0x5100, 4) (const, 0x437f0000, 4) | — | — |
| stmt_98 | StmtNode | branch | 0x61d6c4 | 49 |
| expr_99 | ExprNode | None (register, 0x4050, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x61d6e4 | 50 |
| expr_101 | ExprNode | (ram, 0xd20d84, 4) (const, 0x3e8, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x61d6e8 | 51 |
| expr_103 | ExprNode | (unique, 0x2400, 1) (const, 0xbb8, 4), (ram, 0xd20d80, 4) | — | — |
| stmt_104 | StmtNode | branch | 0x61d6e8 | 52 |
| expr_105 | ExprNode | None (ram, 0x61d8a8, 1), (unique, 0x2400, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x61d6f8 | 53 |
| expr_107 | ExprNode | (ram, 0xd20d88, 4) (const, 0x3, 4) | — | — |
| stmt_108 | StmtNode | branch | 0x61d6fc | 54 |
| expr_109 | ExprNode | None (ram, 0x61d804, 1) | — | — |
| stmt_110 | StmtNode | call | 0x61d708 | 55 |
| expr_111 | ExprNode | (register, 0x4000, 1) (ram, 0x319a00, 8), (unique, 0x100001a8, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x61d708 | 56 |
| expr_113 | ExprNode | (ram, 0xa82090, 4) (ram, 0xa82090, 4), (const, 0x3a5, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x61d708 | 57 |
| expr_115 | ExprNode | (ram, 0xa82508, 1) (ram, 0xa82508, 1), (const, 0x3a5, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x61d708 | 58 |
| expr_117 | ExprNode | (ram, 0xaff3a4, 1) (ram, 0xaff3a4, 1), (const, 0x3a5, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x61d708 | 59 |
| expr_119 | ExprNode | (ram, 0xaff3a8, 1) (ram, 0xaff3a8, 1), (const, 0x3a5, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x61d708 | 60 |
| expr_121 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x3a5, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x61d708 | 61 |
| expr_123 | ExprNode | (ram, 0xd1fa48, 8) (ram, 0xd1fa48, 8), (const, 0x3a5, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x61d708 | 62 |
| expr_125 | ExprNode | (ram, 0xd1fa50, 8) (ram, 0xd1fa50, 8), (const, 0x3a5, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x61d708 | 63 |
| expr_127 | ExprNode | (ram, 0xd1fa58, 8) (ram, 0xd1fa58, 8), (const, 0x3a5, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x61d708 | 64 |
| expr_129 | ExprNode | (ram, 0xd1fa60, 2) (ram, 0xd1fa60, 2), (const, 0x3a5, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x61d708 | 65 |
| expr_131 | ExprNode | (ram, 0xd20d80, 4) (ram, 0xd20d80, 4), (const, 0x3a5, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x61d708 | 66 |
| expr_133 | ExprNode | (ram, 0xd20d84, 4) (ram, 0xd20d84, 4), (const, 0x3a5, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x61d708 | 67 |
| expr_135 | ExprNode | (ram, 0xd20d88, 4) (ram, 0xd20d88, 4), (const, 0x3a5, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x61d708 | 68 |
| expr_137 | ExprNode | (ram, 0xd20da8, 4) (ram, 0xd20da8, 4), (const, 0x3a5, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x61d708 | 69 |
| expr_139 | ExprNode | (ram, 0xd20e04, 4) (ram, 0xd20e04, 4), (const, 0x3a5, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x61d708 | 70 |
| expr_141 | ExprNode | (ram, 0xd20e08, 4) (ram, 0xd20e08, 4), (const, 0x3a5, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x61d708 | 71 |
| expr_143 | ExprNode | (ram, 0xd90a08, 8) (ram, 0xd90a08, 8), (const, 0x3a5, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x61d708 | 72 |
| expr_145 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x3a5, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x61d708 | 73 |
| expr_147 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x3a5, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x61d708 | 74 |
| expr_149 | ExprNode | (unique, 0x100001a8, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x61d710 | 75 |
| expr_151 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_152 | StmtNode | branch | 0x61d710 | 76 |
| expr_153 | ExprNode | None (ram, 0x61d728, 1), (unique, 0x31300, 1) | — | — |
| stmt_154 | StmtNode | call | 0x61d71c | 77 |
| expr_155 | ExprNode | (register, 0x4000, 4) (ram, 0x3300c0, 8), (unique, 0x100001b0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x61d71c | 78 |
| expr_157 | ExprNode | (ram, 0xa82090, 4) (ram, 0xa82090, 4), (const, 0x3ae, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x61d71c | 79 |
| expr_159 | ExprNode | (ram, 0xa82508, 1) (ram, 0xa82508, 1), (const, 0x3ae, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x61d71c | 80 |
| expr_161 | ExprNode | (ram, 0xaff3a4, 1) (ram, 0xaff3a4, 1), (const, 0x3ae, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x61d71c | 81 |
| expr_163 | ExprNode | (ram, 0xaff3a8, 1) (ram, 0xaff3a8, 1), (const, 0x3ae, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x61d71c | 82 |
| expr_165 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x3ae, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x61d71c | 83 |
| expr_167 | ExprNode | (ram, 0xd1fa48, 8) (ram, 0xd1fa48, 8), (const, 0x3ae, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x61d71c | 84 |
| expr_169 | ExprNode | (ram, 0xd1fa50, 8) (ram, 0xd1fa50, 8), (const, 0x3ae, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x61d71c | 85 |
| expr_171 | ExprNode | (ram, 0xd1fa58, 8) (ram, 0xd1fa58, 8), (const, 0x3ae, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x61d71c | 86 |
| expr_173 | ExprNode | (ram, 0xd1fa60, 2) (ram, 0xd1fa60, 2), (const, 0x3ae, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x61d71c | 87 |
| expr_175 | ExprNode | (ram, 0xd20d80, 4) (ram, 0xd20d80, 4), (const, 0x3ae, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x61d71c | 88 |
| expr_177 | ExprNode | (ram, 0xd20d84, 4) (ram, 0xd20d84, 4), (const, 0x3ae, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x61d71c | 89 |
| expr_179 | ExprNode | (ram, 0xd20d88, 4) (ram, 0xd20d88, 4), (const, 0x3ae, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x61d71c | 90 |
| expr_181 | ExprNode | (ram, 0xd20da8, 4) (ram, 0xd20da8, 4), (const, 0x3ae, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x61d71c | 91 |
| expr_183 | ExprNode | (ram, 0xd20e04, 4) (ram, 0xd20e04, 4), (const, 0x3ae, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x61d71c | 92 |
| expr_185 | ExprNode | (ram, 0xd20e08, 4) (ram, 0xd20e08, 4), (const, 0x3ae, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x61d71c | 93 |
| expr_187 | ExprNode | (ram, 0xd90a08, 8) (ram, 0xd90a08, 8), (const, 0x3ae, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x61d71c | 94 |
| expr_189 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x3ae, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x61d71c | 95 |
| expr_191 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x3ae, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x61d71c | 96 |
| expr_193 | ExprNode | (unique, 0x100001b0, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x61d720 | 97 |
| expr_195 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x2, 4) | — | — |
| stmt_196 | StmtNode | branch | 0x61d724 | 98 |
| expr_197 | ExprNode | None (ram, 0x61dabc, 1), (register, 0x108, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x61d738 | 99 |
| expr_199 | ExprNode | (unique, 0x1000026e, 1) (const, 0x3e8, 4), (unique, 0x10000298, 4) | — | — |
| stmt_200 | StmtNode | branch | 0x61d738 | 100 |
| expr_201 | ExprNode | None (ram, 0x61d75c, 1), (unique, 0x1000026e, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x61d738 | 101 |
| expr_203 | ExprNode | (unique, 0x1000026f, 4) (ram, 0xa82090, 4), (ram, 0xa82090, 4), (ram, 0xa8209... | — | — |
| stmt_204 | StmtNode | assignment | 0x61d738 | 102 |
| expr_205 | ExprNode | (unique, 0x10000273, 1) (ram, 0xa82508, 1), (ram, 0xa82508, 1), (ram, 0xa8250... | — | — |
| stmt_206 | StmtNode | assignment | 0x61d738 | 103 |
| expr_207 | ExprNode | (unique, 0x10000274, 1) (ram, 0xaff3a4, 1), (ram, 0xaff3a4, 1), (ram, 0xaff3a... | — | — |
| stmt_208 | StmtNode | assignment | 0x61d738 | 104 |
| expr_209 | ExprNode | (unique, 0x10000275, 1) (ram, 0xaff3a8, 1), (ram, 0xaff3a8, 1), (ram, 0xaff3a... | — | — |
| stmt_210 | StmtNode | assignment | 0x61d738 | 105 |
| expr_211 | ExprNode | (unique, 0x10000276, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc58... | — | — |
| stmt_212 | StmtNode | assignment | 0x61d738 | 106 |
| expr_213 | ExprNode | (unique, 0x1000027a, 8) (ram, 0xd1fa48, 8), (ram, 0xd1fa48, 8), (ram, 0xd1fa4... | — | — |
| stmt_214 | StmtNode | assignment | 0x61d738 | 107 |
| expr_215 | ExprNode | (unique, 0x10000282, 8) (ram, 0xd1fa50, 8), (ram, 0xd1fa50, 8), (ram, 0xd1fa5... | — | — |
| stmt_216 | StmtNode | assignment | 0x61d738 | 108 |
| expr_217 | ExprNode | (unique, 0x1000028a, 8) (ram, 0xd1fa58, 8), (ram, 0xd1fa58, 8), (ram, 0xd1fa5... | — | — |
| stmt_218 | StmtNode | assignment | 0x61d738 | 109 |
| expr_219 | ExprNode | (unique, 0x10000292, 2) (ram, 0xd1fa60, 2), (ram, 0xd1fa60, 2), (ram, 0xd1fa6... | — | — |
| stmt_220 | StmtNode | assignment | 0x61d738 | 110 |
| expr_221 | ExprNode | (unique, 0x10000294, 4) (ram, 0xd20d80, 4), (ram, 0xd20d80, 4), (ram, 0xd20d8... | — | — |
| stmt_222 | StmtNode | assignment | 0x61d738 | 111 |
| expr_223 | ExprNode | (unique, 0x10000298, 4) (unique, 0x23d00, 4), (ram, 0xd20d84, 4), (ram, 0xd20... | — | — |
| stmt_224 | StmtNode | assignment | 0x61d738 | 112 |
| expr_225 | ExprNode | (unique, 0x1000029c, 4) (ram, 0xd20d88, 4), (ram, 0xd20d88, 4), (ram, 0xd20d8... | — | — |
| stmt_226 | StmtNode | assignment | 0x61d738 | 113 |
| expr_227 | ExprNode | (unique, 0x100002a0, 4) (ram, 0xd20da8, 4), (ram, 0xd20da8, 4), (ram, 0xd20da... | — | — |
| stmt_228 | StmtNode | assignment | 0x61d738 | 114 |
| expr_229 | ExprNode | (unique, 0x100002a4, 4) (ram, 0xd20e04, 4), (ram, 0xd20e04, 4), (ram, 0xd20e0... | — | — |
| stmt_230 | StmtNode | assignment | 0x61d738 | 115 |
| expr_231 | ExprNode | (unique, 0x100002a8, 4) (ram, 0xd20e08, 4), (ram, 0xd20e08, 4), (ram, 0xd20e0... | — | — |
| stmt_232 | StmtNode | assignment | 0x61d738 | 116 |
| expr_233 | ExprNode | (unique, 0x100002ac, 8) (ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0xd90a0... | — | — |
| stmt_234 | StmtNode | assignment | 0x61d738 | 117 |
| expr_235 | ExprNode | (unique, 0x100002b4, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b32... | — | — |
| stmt_236 | StmtNode | assignment | 0x61d738 | 118 |
| expr_237 | ExprNode | (unique, 0x100002b8, 4) (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32... | — | — |
| stmt_238 | StmtNode | assignment | 0x61d754 | 119 |
| expr_239 | ExprNode | (ram, 0xd20d84, 4) (const, 0x3e8, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x61d758 | 120 |
| expr_241 | ExprNode | (ram, 0xd20d88, 4) (const, 0x1, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x61d75c | 121 |
| expr_243 | ExprNode | (ram, 0xd20d84, 4) (unique, 0x10000298, 4), (ram, 0xd20d84, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x61d75c | 122 |
| expr_245 | ExprNode | (ram, 0xd20d88, 4) (unique, 0x1000029c, 4), (ram, 0xd20d88, 4) | — | — |
| stmt_246 | StmtNode | call | 0x61d764 | 123 |
| expr_247 | ExprNode | (register, 0x4000, 4) (ram, 0x3300c0, 8), (unique, 0x100001b8, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x61d764 | 124 |
| expr_249 | ExprNode | (ram, 0xa82090, 4) (unique, 0x1000026f, 4), (const, 0x3dd, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x61d764 | 125 |
| expr_251 | ExprNode | (ram, 0xa82508, 1) (unique, 0x10000273, 1), (const, 0x3dd, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x61d764 | 126 |
| expr_253 | ExprNode | (ram, 0xaff3a4, 1) (unique, 0x10000274, 1), (const, 0x3dd, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x61d764 | 127 |
| expr_255 | ExprNode | (ram, 0xaff3a8, 1) (unique, 0x10000275, 1), (const, 0x3dd, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x61d764 | 128 |
| expr_257 | ExprNode | (ram, 0xcdc580, 4) (unique, 0x10000276, 4), (const, 0x3dd, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x61d764 | 129 |
| expr_259 | ExprNode | (ram, 0xd1fa48, 8) (unique, 0x1000027a, 8), (const, 0x3dd, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x61d764 | 130 |
| expr_261 | ExprNode | (ram, 0xd1fa50, 8) (unique, 0x10000282, 8), (const, 0x3dd, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x61d764 | 131 |
| expr_263 | ExprNode | (ram, 0xd1fa58, 8) (unique, 0x1000028a, 8), (const, 0x3dd, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x61d764 | 132 |
| expr_265 | ExprNode | (ram, 0xd1fa60, 2) (unique, 0x10000292, 2), (const, 0x3dd, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x61d764 | 133 |
| expr_267 | ExprNode | (ram, 0xd20d80, 4) (unique, 0x10000294, 4), (const, 0x3dd, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x61d764 | 134 |
| expr_269 | ExprNode | (ram, 0xd20d84, 4) (ram, 0xd20d84, 4), (const, 0x3dd, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x61d764 | 135 |
| expr_271 | ExprNode | (ram, 0xd20d88, 4) (ram, 0xd20d88, 4), (const, 0x3dd, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x61d764 | 136 |
| expr_273 | ExprNode | (ram, 0xd20da8, 4) (unique, 0x100002a0, 4), (const, 0x3dd, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x61d764 | 137 |
| expr_275 | ExprNode | (ram, 0xd20e04, 4) (unique, 0x100002a4, 4), (const, 0x3dd, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x61d764 | 138 |
| expr_277 | ExprNode | (ram, 0xd20e08, 4) (unique, 0x100002a8, 4), (const, 0x3dd, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x61d764 | 139 |
| expr_279 | ExprNode | (ram, 0xd90a08, 8) (unique, 0x100002ac, 8), (const, 0x3dd, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x61d764 | 140 |
| expr_281 | ExprNode | (ram, 0xd9b328, 4) (unique, 0x100002b4, 4), (const, 0x3dd, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x61d764 | 141 |
| expr_283 | ExprNode | (ram, 0xd9b32c, 4) (unique, 0x100002b8, 4), (const, 0x3dd, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x61d764 | 142 |
| expr_285 | ExprNode | (unique, 0x100001b8, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x61d768 | 143 |
| expr_287 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x2, 4) | — | — |
| stmt_288 | StmtNode | branch | 0x61d76c | 144 |
| expr_289 | ExprNode | None (ram, 0x61d884, 1), (register, 0x108, 1) | — | — |
| stmt_290 | StmtNode | assignment | 0x61d788 | 145 |
| expr_291 | ExprNode | (ram, 0xd20d88, 4) (const, 0x3, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x61d78c | 146 |
| expr_293 | ExprNode | (ram, 0xd20d84, 4) (const, 0x3e8, 4) | — | — |
| stmt_294 | StmtNode | branch | 0x61d790 | 147 |
| expr_295 | ExprNode | None (ram, 0x61d8a8, 1) | — | — |
| stmt_296 | StmtNode | call | 0x61d79c | 148 |
| expr_297 | ExprNode | (register, 0x4000, 1) (ram, 0x319a00, 8), (unique, 0x100001c0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x61d79c | 149 |
| expr_299 | ExprNode | (ram, 0xa82090, 4) (ram, 0xa82090, 4), (const, 0x304, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x61d79c | 150 |
| expr_301 | ExprNode | (ram, 0xa82508, 1) (ram, 0xa82508, 1), (const, 0x304, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x61d79c | 151 |
| expr_303 | ExprNode | (ram, 0xaff3a4, 1) (ram, 0xaff3a4, 1), (const, 0x304, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x61d79c | 152 |
| expr_305 | ExprNode | (ram, 0xaff3a8, 1) (ram, 0xaff3a8, 1), (const, 0x304, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x61d79c | 153 |
| expr_307 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x304, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x61d79c | 154 |
| expr_309 | ExprNode | (ram, 0xd1fa48, 8) (ram, 0xd1fa48, 8), (const, 0x304, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x61d79c | 155 |
| expr_311 | ExprNode | (ram, 0xd1fa50, 8) (ram, 0xd1fa50, 8), (const, 0x304, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x61d79c | 156 |
| expr_313 | ExprNode | (ram, 0xd1fa58, 8) (ram, 0xd1fa58, 8), (const, 0x304, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x61d79c | 157 |
| expr_315 | ExprNode | (ram, 0xd1fa60, 2) (ram, 0xd1fa60, 2), (const, 0x304, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x61d79c | 158 |
| expr_317 | ExprNode | (ram, 0xd20d80, 4) (ram, 0xd20d80, 4), (const, 0x304, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x61d79c | 159 |
| expr_319 | ExprNode | (ram, 0xd20d84, 4) (ram, 0xd20d84, 4), (const, 0x304, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x61d79c | 160 |
| expr_321 | ExprNode | (ram, 0xd20d88, 4) (ram, 0xd20d88, 4), (const, 0x304, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x61d79c | 161 |
| expr_323 | ExprNode | (ram, 0xd20da8, 4) (ram, 0xd20da8, 4), (const, 0x304, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x61d79c | 162 |
| expr_325 | ExprNode | (ram, 0xd20e04, 4) (ram, 0xd20e04, 4), (const, 0x304, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x61d79c | 163 |
| expr_327 | ExprNode | (ram, 0xd20e08, 4) (ram, 0xd20e08, 4), (const, 0x304, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x61d79c | 164 |
| expr_329 | ExprNode | (ram, 0xd90a08, 8) (ram, 0xd90a08, 8), (const, 0x304, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x61d79c | 165 |
| expr_331 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x304, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x61d79c | 166 |
| expr_333 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x304, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x61d79c | 167 |
| expr_335 | ExprNode | (unique, 0x100001c0, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x61d7a4 | 168 |
| expr_337 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_338 | StmtNode | branch | 0x61d7a4 | 169 |
| expr_339 | ExprNode | None (ram, 0x61d7bc, 1), (unique, 0x31300, 1) | — | — |
| stmt_340 | StmtNode | call | 0x61d7b0 | 170 |
| expr_341 | ExprNode | (register, 0x4000, 4) (ram, 0x3300c0, 8), (unique, 0x100001c8, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x61d7b0 | 171 |
| expr_343 | ExprNode | (ram, 0xa82090, 4) (ram, 0xa82090, 4), (const, 0x30d, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x61d7b0 | 172 |
| expr_345 | ExprNode | (ram, 0xa82508, 1) (ram, 0xa82508, 1), (const, 0x30d, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x61d7b0 | 173 |
| expr_347 | ExprNode | (ram, 0xaff3a4, 1) (ram, 0xaff3a4, 1), (const, 0x30d, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x61d7b0 | 174 |
| expr_349 | ExprNode | (ram, 0xaff3a8, 1) (ram, 0xaff3a8, 1), (const, 0x30d, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x61d7b0 | 175 |
| expr_351 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x30d, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x61d7b0 | 176 |
| expr_353 | ExprNode | (ram, 0xd1fa48, 8) (ram, 0xd1fa48, 8), (const, 0x30d, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x61d7b0 | 177 |
| expr_355 | ExprNode | (ram, 0xd1fa50, 8) (ram, 0xd1fa50, 8), (const, 0x30d, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x61d7b0 | 178 |
| expr_357 | ExprNode | (ram, 0xd1fa58, 8) (ram, 0xd1fa58, 8), (const, 0x30d, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x61d7b0 | 179 |
| expr_359 | ExprNode | (ram, 0xd1fa60, 2) (ram, 0xd1fa60, 2), (const, 0x30d, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x61d7b0 | 180 |
| expr_361 | ExprNode | (ram, 0xd20d80, 4) (ram, 0xd20d80, 4), (const, 0x30d, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x61d7b0 | 181 |
| expr_363 | ExprNode | (ram, 0xd20d84, 4) (ram, 0xd20d84, 4), (const, 0x30d, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x61d7b0 | 182 |
| expr_365 | ExprNode | (ram, 0xd20d88, 4) (ram, 0xd20d88, 4), (const, 0x30d, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x61d7b0 | 183 |
| expr_367 | ExprNode | (ram, 0xd20da8, 4) (ram, 0xd20da8, 4), (const, 0x30d, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x61d7b0 | 184 |
| expr_369 | ExprNode | (ram, 0xd20e04, 4) (ram, 0xd20e04, 4), (const, 0x30d, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x61d7b0 | 185 |
| expr_371 | ExprNode | (ram, 0xd20e08, 4) (ram, 0xd20e08, 4), (const, 0x30d, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x61d7b0 | 186 |
| expr_373 | ExprNode | (ram, 0xd90a08, 8) (ram, 0xd90a08, 8), (const, 0x30d, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x61d7b0 | 187 |
| expr_375 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x30d, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x61d7b0 | 188 |
| expr_377 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x30d, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x61d7b0 | 189 |
| expr_379 | ExprNode | (unique, 0x100001c8, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x61d7b4 | 190 |
| expr_381 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x2, 4) | — | — |
| stmt_382 | StmtNode | branch | 0x61d7b8 | 191 |
| expr_383 | ExprNode | None (ram, 0x61db04, 1), (register, 0x108, 1) | — | — |
| stmt_384 | StmtNode | assignment | 0x61d7c8 | 192 |
| expr_385 | ExprNode | (unique, 0x10000220, 1) (unique, 0x1000024a, 4), (const, 0x0, 4) | — | — |
| stmt_386 | StmtNode | branch | 0x61d7c8 | 193 |
| expr_387 | ExprNode | None (ram, 0x61d7e4, 1), (unique, 0x10000220, 1) | — | — |
| stmt_388 | StmtNode | assignment | 0x61d7c8 | 194 |
| expr_389 | ExprNode | (unique, 0x10000221, 4) (ram, 0xa82090, 4), (ram, 0xa82090, 4), (ram, 0xa8209... | — | — |
| stmt_390 | StmtNode | assignment | 0x61d7c8 | 195 |
| expr_391 | ExprNode | (unique, 0x10000225, 1) (ram, 0xa82508, 1), (ram, 0xa82508, 1), (ram, 0xa8250... | — | — |
| stmt_392 | StmtNode | assignment | 0x61d7c8 | 196 |
| expr_393 | ExprNode | (unique, 0x10000226, 1) (ram, 0xaff3a4, 1), (ram, 0xaff3a4, 1), (ram, 0xaff3a... | — | — |
| stmt_394 | StmtNode | assignment | 0x61d7c8 | 197 |
| expr_395 | ExprNode | (unique, 0x10000227, 1) (ram, 0xaff3a8, 1), (ram, 0xaff3a8, 1), (ram, 0xaff3a... | — | — |
| stmt_396 | StmtNode | assignment | 0x61d7c8 | 198 |
| expr_397 | ExprNode | (unique, 0x10000228, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc58... | — | — |
| stmt_398 | StmtNode | assignment | 0x61d7c8 | 199 |
| expr_399 | ExprNode | (unique, 0x1000022c, 8) (ram, 0xd1fa48, 8), (ram, 0xd1fa48, 8), (ram, 0xd1fa4... | — | — |
| stmt_400 | StmtNode | assignment | 0x61d7c8 | 200 |
| expr_401 | ExprNode | (unique, 0x10000234, 8) (ram, 0xd1fa50, 8), (ram, 0xd1fa50, 8), (ram, 0xd1fa5... | — | — |
| stmt_402 | StmtNode | assignment | 0x61d7c8 | 201 |
| expr_403 | ExprNode | (unique, 0x1000023c, 8) (ram, 0xd1fa58, 8), (ram, 0xd1fa58, 8), (ram, 0xd1fa5... | — | — |
| stmt_404 | StmtNode | assignment | 0x61d7c8 | 202 |
| expr_405 | ExprNode | (unique, 0x10000244, 2) (ram, 0xd1fa60, 2), (ram, 0xd1fa60, 2), (ram, 0xd1fa6... | — | — |
| stmt_406 | StmtNode | assignment | 0x61d7c8 | 203 |
| expr_407 | ExprNode | (unique, 0x10000246, 4) (ram, 0xd20d80, 4), (ram, 0xd20d80, 4), (ram, 0xd20d8... | — | — |
| stmt_408 | StmtNode | assignment | 0x61d7c8 | 204 |
| expr_409 | ExprNode | (unique, 0x1000024a, 4) (unique, 0x79a00, 4), (ram, 0xd20d84, 4), (ram, 0xd20... | — | — |
| stmt_410 | StmtNode | assignment | 0x61d7c8 | 205 |
| expr_411 | ExprNode | (unique, 0x1000024e, 4) (ram, 0xd20d88, 4), (ram, 0xd20d88, 4), (ram, 0xd20d8... | — | — |
| stmt_412 | StmtNode | assignment | 0x61d7c8 | 206 |
| expr_413 | ExprNode | (unique, 0x10000252, 4) (ram, 0xd20da8, 4), (ram, 0xd20da8, 4), (ram, 0xd20da... | — | — |
| stmt_414 | StmtNode | assignment | 0x61d7c8 | 207 |
| expr_415 | ExprNode | (unique, 0x10000256, 4) (ram, 0xd20e04, 4), (ram, 0xd20e04, 4), (ram, 0xd20e0... | — | — |
| stmt_416 | StmtNode | assignment | 0x61d7c8 | 208 |
| expr_417 | ExprNode | (unique, 0x1000025a, 4) (ram, 0xd20e08, 4), (ram, 0xd20e08, 4), (ram, 0xd20e0... | — | — |
| stmt_418 | StmtNode | assignment | 0x61d7c8 | 209 |
| expr_419 | ExprNode | (unique, 0x1000025e, 8) (ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0xd90a0... | — | — |
| stmt_420 | StmtNode | assignment | 0x61d7c8 | 210 |
| expr_421 | ExprNode | (unique, 0x10000266, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b32... | — | — |
| stmt_422 | StmtNode | assignment | 0x61d7c8 | 211 |
| expr_423 | ExprNode | (unique, 0x1000026a, 4) (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32... | — | — |
| stmt_424 | StmtNode | assignment | 0x61d7dc | 212 |
| expr_425 | ExprNode | (ram, 0xd20d84, 4) (const, 0x0, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x61d7e0 | 213 |
| expr_427 | ExprNode | (ram, 0xd20d88, 4) (const, 0x0, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x61d7e4 | 214 |
| expr_429 | ExprNode | (ram, 0xd20d84, 4) (unique, 0x1000024a, 4), (ram, 0xd20d84, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x61d7e4 | 215 |
| expr_431 | ExprNode | (ram, 0xd20d88, 4) (unique, 0x1000024e, 4), (ram, 0xd20d88, 4) | — | — |
| stmt_432 | StmtNode | call | 0x61d7ec | 216 |
| expr_433 | ExprNode | (register, 0x4000, 4) (ram, 0x3300c0, 8), (unique, 0x100001d0, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x61d7ec | 217 |
| expr_435 | ExprNode | (ram, 0xa82090, 4) (unique, 0x10000221, 4), (const, 0x335, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x61d7ec | 218 |
| expr_437 | ExprNode | (ram, 0xa82508, 1) (unique, 0x10000225, 1), (const, 0x335, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x61d7ec | 219 |
| expr_439 | ExprNode | (ram, 0xaff3a4, 1) (unique, 0x10000226, 1), (const, 0x335, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x61d7ec | 220 |
| expr_441 | ExprNode | (ram, 0xaff3a8, 1) (unique, 0x10000227, 1), (const, 0x335, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x61d7ec | 221 |
| expr_443 | ExprNode | (ram, 0xcdc580, 4) (unique, 0x10000228, 4), (const, 0x335, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x61d7ec | 222 |
| expr_445 | ExprNode | (ram, 0xd1fa48, 8) (unique, 0x1000022c, 8), (const, 0x335, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x61d7ec | 223 |
| expr_447 | ExprNode | (ram, 0xd1fa50, 8) (unique, 0x10000234, 8), (const, 0x335, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x61d7ec | 224 |
| expr_449 | ExprNode | (ram, 0xd1fa58, 8) (unique, 0x1000023c, 8), (const, 0x335, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x61d7ec | 225 |
| expr_451 | ExprNode | (ram, 0xd1fa60, 2) (unique, 0x10000244, 2), (const, 0x335, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x61d568 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 1 | 0x61d58c | (unique, 0x31600, 1) = int_equal((ram, 0xd1fa48, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xd1fa48, 8), (const, 0x0, 8) | inferred |
| 2 | 0x61d58c | if ((unique, 0x31600, 1)) goto (ram, 0x61daa4, 1) |  | (ram, 0x61daa4, 1), (unique, 0x31600, 1) | inferred |
| 3 | 0x61d59c | (register, 0x108, 1) = int_notequal((ram, 0xd1fa48, 8), (ram, 0xd1fa50, 8)) | (register, 0x108, 1) | (ram, 0xd1fa48, 8), (ram, 0xd1fa50, 8) | inferred |
| 4 | 0x61d5a0 | if ((register, 0x108, 1)) goto (ram, 0x61d5e4, 1) |  | (ram, 0x61d5e4, 1), (register, 0x108, 1) | inferred |
| 5 | 0x61d5a0 | (unique, 0x100002c8, 4) = copy((ram, 0xd20d88, 4)) | (unique, 0x100002c8, 4) | (ram, 0xd20d88, 4) | inferred |
| 6 | 0x61d5c8 | goto *((ram, 0xd20d88, 4)) |  | (ram, 0xd20d88, 4) | inferred |
| 7 | 0x61d5d4 | (register, 0x4050, 4) = copy((const, 0x4, 4)) | (register, 0x4050, 4) | (const, 0x4, 4) | inferred |
| 8 | 0x61d5d8 | (ram, 0xd20d88, 4) = copy((const, 0x4, 4)) | (ram, 0xd20d88, 4) | (const, 0x4, 4) | inferred |
| 9 | 0x61d5dc | (ram, 0xd20d80, 4) = copy((const, 0x0, 4)) | (ram, 0xd20d80, 4) | (const, 0x0, 4) | inferred |
| 10 | 0x61d5e0 | branch((ram, 0x61d69c, 1)) |  | (ram, 0x61d69c, 1) | inferred |
| 11 | 0x61d600 | (ram, 0xd20d80, 4) = copy((const, 0x0, 4)) | (ram, 0xd20d80, 4) | (const, 0x0, 4) | inferred |
| 12 | 0x61d604 | (register, 0x4050, 4) = copy((const, 0x4, 4)) | (register, 0x4050, 4) | (const, 0x4, 4) | inferred |
| 13 | 0x61d608 | branch((ram, 0x61d69c, 1)) |  | (ram, 0x61d69c, 1) | inferred |
| 14 | 0x61d618 | (unique, 0x31300, 1) = int_equal((ram, 0xaff3a4, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (ram, 0xaff3a4, 1), (const, 0x0, 1) | inferred |
| 15 | 0x61d618 | if ((unique, 0x31300, 1)) goto (ram, 0x61d62c, 1) |  | (ram, 0x61d62c, 1), (unique, 0x31300, 1) | inferred |
| 16 | 0x61d628 | (unique, 0x31300, 1) = int_notequal((ram, 0xaff3a8, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (ram, 0xaff3a8, 1), (const, 0x0, 1) | inferred |
| 17 | 0x61d628 | if ((unique, 0x31300, 1)) goto (ram, 0x61d644, 1) |  | (ram, 0x61d644, 1), (unique, 0x31300, 1) | inferred |
| 18 | 0x61d638 | (unique, 0x78c00, 4) = (ram, 0xa82090, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (ram, 0xa82090, 4), (const, 0x1, 4) | exact |
| 19 | 0x61d640 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x2, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x2, 4) | inferred |
| 20 | 0x61d640 | if ((unique, 0x1d00, 1)) goto (ram, 0x61d698, 1) |  | (ram, 0x61d698, 1), (unique, 0x1d00, 1) | inferred |
| 21 | 0x61d654 | (register, 0x4050, 4) = copy((const, 0x2, 4)) | (register, 0x4050, 4) | (const, 0x2, 4) | inferred |
| 22 | 0x61d658 | (ram, 0xd20d88, 4) = copy((const, 0x2, 4)) | (ram, 0xd20d88, 4) | (const, 0x2, 4) | inferred |
| 23 | 0x61d65c | (ram, 0xd20d80, 4) = copy((const, 0x0, 4)) | (ram, 0xd20d80, 4) | (const, 0x0, 4) | inferred |
| 24 | 0x61d66c | (unique, 0x78c00, 4) = (ram, 0xd20da8, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (ram, 0xd20da8, 4), (const, 0x1, 4) | exact |
| 25 | 0x61d670 | (ram, 0xd20d84, 4) = copy((const, 0x0, 4)) | (ram, 0xd20d84, 4) | (const, 0x0, 4) | inferred |
| 26 | 0x61d680 | (ram, 0xd1fa58, 8) = copy((ram, 0xd1fa48, 8)) | (ram, 0xd1fa58, 8) | (ram, 0xd1fa48, 8) | inferred |
| 27 | 0x61d684 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x2, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x2, 4) | inferred |
| 28 | 0x61d684 | if ((unique, 0x1d00, 1)) goto (ram, 0x61d69c, 1) |  | (ram, 0x61d69c, 1), (unique, 0x1d00, 1) | inferred |
| 29 | 0x61d68c | (ram, 0xd20da8, 4) = copy((const, 0x3, 4)) | (ram, 0xd20da8, 4) | (const, 0x3, 4) | inferred |
| 30 | 0x61d690 | (register, 0x4050, 4) = copy((const, 0x2, 4)) | (register, 0x4050, 4) | (const, 0x2, 4) | inferred |
| 31 | 0x61d694 | branch((ram, 0x61d69c, 1)) |  | (ram, 0x61d69c, 1) | inferred |
| 32 | 0x61d698 | (register, 0x4050, 4) = copy((const, 0x0, 4)) | (register, 0x4050, 4) | (const, 0x0, 4) | inferred |
| 33 | 0x61d69c | (ram, 0xd1fa50, 8) = copy((ram, 0xd1fa48, 8)) | (ram, 0xd1fa50, 8) | (ram, 0xd1fa48, 8) | inferred |
| 34 | 0x61d69c | (register, 0x4050, 4) = phi((unique, 0x100002c8, 4), (register, 0x4050, 4), (register, 0x4050, 4), (register, 0x4050, 4), (register, 0x4050, 4), (register, 0x4050, 4)) | (register, 0x4050, 4) | (unique, 0x100002c8, 4), (register, 0x4050, 4), (register, 0x4050, ... | inferred |
| 35 | 0x61d69c | (ram, 0xd1fa58, 8) = phi((ram, 0xd1fa58, 8), (ram, 0xd1fa58, 8), (ram, 0xd1fa58, 8), (ram, 0xd1fa58, 8), (ram, 0xd1fa58, 8), (ram, 0xd1fa58, 8)) | (ram, 0xd1fa58, 8) | (ram, 0xd1fa58, 8), (ram, 0xd1fa58, 8), (ram, 0xd1fa58, 8), (ram, 0... | inferred |
| 36 | 0x61d69c | (ram, 0xd20d80, 4) = phi((ram, 0xd20d80, 4), (ram, 0xd20d80, 4), (ram, 0xd20d80, 4), (ram, 0xd20d80, 4), (ram, 0xd20d80, 4), (ram, 0xd20d80, 4)) | (ram, 0xd20d80, 4) | (ram, 0xd20d80, 4), (ram, 0xd20d80, 4), (ram, 0xd20d80, 4), (ram, 0... | inferred |
| 37 | 0x61d69c | (ram, 0xd20d84, 4) = phi((ram, 0xd20d84, 4), (ram, 0xd20d84, 4), (ram, 0xd20d84, 4), (ram, 0xd20d84, 4), (ram, 0xd20d84, 4), (ram, 0xd20d84, 4)) | (ram, 0xd20d84, 4) | (ram, 0xd20d84, 4), (ram, 0xd20d84, 4), (ram, 0xd20d84, 4), (ram, 0... | inferred |
| 38 | 0x61d69c | (ram, 0xd20d88, 4) = phi((ram, 0xd20d88, 4), (ram, 0xd20d88, 4), (ram, 0xd20d88, 4), (ram, 0xd20d88, 4), (ram, 0xd20d88, 4), (ram, 0xd20d88, 4)) | (ram, 0xd20d88, 4) | (ram, 0xd20d88, 4), (ram, 0xd20d88, 4), (ram, 0xd20d88, 4), (ram, 0... | inferred |
| 39 | 0x61d69c | (ram, 0xd20da8, 4) = phi((ram, 0xd20da8, 4), (ram, 0xd20da8, 4), (ram, 0xd20da8, 4), (ram, 0xd20da8, 4), (ram, 0xd20da8, 4), (ram, 0xd20da8, 4)) | (ram, 0xd20da8, 4) | (ram, 0xd20da8, 4), (ram, 0xd20da8, 4), (ram, 0xd20da8, 4), (ram, 0... | inferred |
| 40 | 0x61d69c | (unique, 0x100002c4, 4) = copy((register, 0x4050, 4)) | (unique, 0x100002c4, 4) | (register, 0x4050, 4) | inferred |
| 41 | 0x61d6a0 | (register, 0x4050, 4) = phi((unique, 0x100002c4, 4), (unique, 0x100002c8, 4)) | (register, 0x4050, 4) | (unique, 0x100002c4, 4), (unique, 0x100002c8, 4) | inferred |
| 42 | 0x61d6a0 | (ram, 0xd1fa50, 8) = phi((ram, 0xd1fa50, 8), (ram, 0xd1fa50, 8)) | (ram, 0xd1fa50, 8) | (ram, 0xd1fa50, 8), (ram, 0xd1fa50, 8) | inferred |
| 43 | 0x61d6a0 | (ram, 0xd1fa58, 8) = phi((ram, 0xd1fa58, 8), (ram, 0xd1fa58, 8)) | (ram, 0xd1fa58, 8) | (ram, 0xd1fa58, 8), (ram, 0xd1fa58, 8) | inferred |
| 44 | 0x61d6a0 | (ram, 0xd20d80, 4) = phi((ram, 0xd20d80, 4), (ram, 0xd20d80, 4)) | (ram, 0xd20d80, 4) | (ram, 0xd20d80, 4), (ram, 0xd20d80, 4) | inferred |
| 45 | 0x61d6a0 | (ram, 0xd20d84, 4) = phi((ram, 0xd20d84, 4), (ram, 0xd20d84, 4)) | (ram, 0xd20d84, 4) | (ram, 0xd20d84, 4), (ram, 0xd20d84, 4) | inferred |
| 46 | 0x61d6a0 | (ram, 0xd20d88, 4) = phi((ram, 0xd20d88, 4), (ram, 0xd20d88, 4)) | (ram, 0xd20d88, 4) | (ram, 0xd20d88, 4), (ram, 0xd20d88, 4) | inferred |
| 47 | 0x61d6a0 | (ram, 0xd20da8, 4) = phi((ram, 0xd20da8, 4), (ram, 0xd20da8, 4)) | (ram, 0xd20da8, 4) | (ram, 0xd20da8, 4), (ram, 0xd20da8, 4) | inferred |
| 48 | 0x61d6a4 | (register, 0x5100, 4) = copy((const, 0x437f0000, 4)) | (register, 0x5100, 4) | (const, 0x437f0000, 4) | inferred |
| 49 | 0x61d6c4 | goto *((register, 0x4050, 4)) |  | (register, 0x4050, 4) | inferred |
| 50 | 0x61d6e4 | (ram, 0xd20d84, 4) = copy((const, 0x3e8, 4)) | (ram, 0xd20d84, 4) | (const, 0x3e8, 4) | inferred |
| 51 | 0x61d6e8 | (unique, 0x2400, 1) = int_sless((const, 0xbb8, 4), (ram, 0xd20d80, 4)) | (unique, 0x2400, 1) | (const, 0xbb8, 4), (ram, 0xd20d80, 4) | inferred |
| 52 | 0x61d6e8 | if ((unique, 0x2400, 1)) goto (ram, 0x61d8a8, 1) |  | (ram, 0x61d8a8, 1), (unique, 0x2400, 1) | inferred |
| 53 | 0x61d6f8 | (ram, 0xd20d88, 4) = copy((const, 0x3, 4)) | (ram, 0xd20d88, 4) | (const, 0x3, 4) | inferred |
| 54 | 0x61d6fc | branch((ram, 0x61d804, 1)) |  | (ram, 0x61d804, 1) | inferred |
| 55 | 0x61d708 | (register, 0x4000, 1) = (ram, 0x319a00, 8)((unique, 0x100001a8, 8)) | (register, 0x4000, 1) | (ram, 0x319a00, 8), (unique, 0x100001a8, 8) | inferred |
| 56 | 0x61d708 | (ram, 0xa82090, 4) = indirect((ram, 0xa82090, 4), (const, 0x3a5, 4)) | (ram, 0xa82090, 4) | (ram, 0xa82090, 4), (const, 0x3a5, 4) | inferred |
| 57 | 0x61d708 | (ram, 0xa82508, 1) = indirect((ram, 0xa82508, 1), (const, 0x3a5, 4)) | (ram, 0xa82508, 1) | (ram, 0xa82508, 1), (const, 0x3a5, 4) | inferred |
| 58 | 0x61d708 | (ram, 0xaff3a4, 1) = indirect((ram, 0xaff3a4, 1), (const, 0x3a5, 4)) | (ram, 0xaff3a4, 1) | (ram, 0xaff3a4, 1), (const, 0x3a5, 4) | inferred |
| 59 | 0x61d708 | (ram, 0xaff3a8, 1) = indirect((ram, 0xaff3a8, 1), (const, 0x3a5, 4)) | (ram, 0xaff3a8, 1) | (ram, 0xaff3a8, 1), (const, 0x3a5, 4) | inferred |
| 60 | 0x61d708 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x3a5, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x3a5, 4) | inferred |
| 61 | 0x61d708 | (ram, 0xd1fa48, 8) = indirect((ram, 0xd1fa48, 8), (const, 0x3a5, 4)) | (ram, 0xd1fa48, 8) | (ram, 0xd1fa48, 8), (const, 0x3a5, 4) | inferred |
| 62 | 0x61d708 | (ram, 0xd1fa50, 8) = indirect((ram, 0xd1fa50, 8), (const, 0x3a5, 4)) | (ram, 0xd1fa50, 8) | (ram, 0xd1fa50, 8), (const, 0x3a5, 4) | inferred |
| 63 | 0x61d708 | (ram, 0xd1fa58, 8) = indirect((ram, 0xd1fa58, 8), (const, 0x3a5, 4)) | (ram, 0xd1fa58, 8) | (ram, 0xd1fa58, 8), (const, 0x3a5, 4) | inferred |
| 64 | 0x61d708 | (ram, 0xd1fa60, 2) = indirect((ram, 0xd1fa60, 2), (const, 0x3a5, 4)) | (ram, 0xd1fa60, 2) | (ram, 0xd1fa60, 2), (const, 0x3a5, 4) | inferred |
| 65 | 0x61d708 | (ram, 0xd20d80, 4) = indirect((ram, 0xd20d80, 4), (const, 0x3a5, 4)) | (ram, 0xd20d80, 4) | (ram, 0xd20d80, 4), (const, 0x3a5, 4) | inferred |
| 66 | 0x61d708 | (ram, 0xd20d84, 4) = indirect((ram, 0xd20d84, 4), (const, 0x3a5, 4)) | (ram, 0xd20d84, 4) | (ram, 0xd20d84, 4), (const, 0x3a5, 4) | inferred |
| 67 | 0x61d708 | (ram, 0xd20d88, 4) = indirect((ram, 0xd20d88, 4), (const, 0x3a5, 4)) | (ram, 0xd20d88, 4) | (ram, 0xd20d88, 4), (const, 0x3a5, 4) | inferred |
| 68 | 0x61d708 | (ram, 0xd20da8, 4) = indirect((ram, 0xd20da8, 4), (const, 0x3a5, 4)) | (ram, 0xd20da8, 4) | (ram, 0xd20da8, 4), (const, 0x3a5, 4) | inferred |
| 69 | 0x61d708 | (ram, 0xd20e04, 4) = indirect((ram, 0xd20e04, 4), (const, 0x3a5, 4)) | (ram, 0xd20e04, 4) | (ram, 0xd20e04, 4), (const, 0x3a5, 4) | inferred |
| 70 | 0x61d708 | (ram, 0xd20e08, 4) = indirect((ram, 0xd20e08, 4), (const, 0x3a5, 4)) | (ram, 0xd20e08, 4) | (ram, 0xd20e08, 4), (const, 0x3a5, 4) | inferred |
| 71 | 0x61d708 | (ram, 0xd90a08, 8) = indirect((ram, 0xd90a08, 8), (const, 0x3a5, 4)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (const, 0x3a5, 4) | inferred |
| 72 | 0x61d708 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x3a5, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x3a5, 4) | inferred |
| 73 | 0x61d708 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x3a5, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x3a5, 4) | inferred |
| 74 | 0x61d708 | (unique, 0x100001a8, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x100001a8, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 75 | 0x61d710 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 76 | 0x61d710 | if ((unique, 0x31300, 1)) goto (ram, 0x61d728, 1) |  | (ram, 0x61d728, 1), (unique, 0x31300, 1) | inferred |
| 77 | 0x61d71c | (register, 0x4000, 4) = (ram, 0x3300c0, 8)((unique, 0x100001b0, 8)) | (register, 0x4000, 4) | (ram, 0x3300c0, 8), (unique, 0x100001b0, 8) | inferred |
| 78 | 0x61d71c | (ram, 0xa82090, 4) = indirect((ram, 0xa82090, 4), (const, 0x3ae, 4)) | (ram, 0xa82090, 4) | (ram, 0xa82090, 4), (const, 0x3ae, 4) | inferred |
| 79 | 0x61d71c | (ram, 0xa82508, 1) = indirect((ram, 0xa82508, 1), (const, 0x3ae, 4)) | (ram, 0xa82508, 1) | (ram, 0xa82508, 1), (const, 0x3ae, 4) | inferred |
| 80 | 0x61d71c | (ram, 0xaff3a4, 1) = indirect((ram, 0xaff3a4, 1), (const, 0x3ae, 4)) | (ram, 0xaff3a4, 1) | (ram, 0xaff3a4, 1), (const, 0x3ae, 4) | inferred |
| 81 | 0x61d71c | (ram, 0xaff3a8, 1) = indirect((ram, 0xaff3a8, 1), (const, 0x3ae, 4)) | (ram, 0xaff3a8, 1) | (ram, 0xaff3a8, 1), (const, 0x3ae, 4) | inferred |
| 82 | 0x61d71c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x3ae, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x3ae, 4) | inferred |
| 83 | 0x61d71c | (ram, 0xd1fa48, 8) = indirect((ram, 0xd1fa48, 8), (const, 0x3ae, 4)) | (ram, 0xd1fa48, 8) | (ram, 0xd1fa48, 8), (const, 0x3ae, 4) | inferred |
| 84 | 0x61d71c | (ram, 0xd1fa50, 8) = indirect((ram, 0xd1fa50, 8), (const, 0x3ae, 4)) | (ram, 0xd1fa50, 8) | (ram, 0xd1fa50, 8), (const, 0x3ae, 4) | inferred |
| 85 | 0x61d71c | (ram, 0xd1fa58, 8) = indirect((ram, 0xd1fa58, 8), (const, 0x3ae, 4)) | (ram, 0xd1fa58, 8) | (ram, 0xd1fa58, 8), (const, 0x3ae, 4) | inferred |
| 86 | 0x61d71c | (ram, 0xd1fa60, 2) = indirect((ram, 0xd1fa60, 2), (const, 0x3ae, 4)) | (ram, 0xd1fa60, 2) | (ram, 0xd1fa60, 2), (const, 0x3ae, 4) | inferred |
| 87 | 0x61d71c | (ram, 0xd20d80, 4) = indirect((ram, 0xd20d80, 4), (const, 0x3ae, 4)) | (ram, 0xd20d80, 4) | (ram, 0xd20d80, 4), (const, 0x3ae, 4) | inferred |
| 88 | 0x61d71c | (ram, 0xd20d84, 4) = indirect((ram, 0xd20d84, 4), (const, 0x3ae, 4)) | (ram, 0xd20d84, 4) | (ram, 0xd20d84, 4), (const, 0x3ae, 4) | inferred |
| 89 | 0x61d71c | (ram, 0xd20d88, 4) = indirect((ram, 0xd20d88, 4), (const, 0x3ae, 4)) | (ram, 0xd20d88, 4) | (ram, 0xd20d88, 4), (const, 0x3ae, 4) | inferred |
| 90 | 0x61d71c | (ram, 0xd20da8, 4) = indirect((ram, 0xd20da8, 4), (const, 0x3ae, 4)) | (ram, 0xd20da8, 4) | (ram, 0xd20da8, 4), (const, 0x3ae, 4) | inferred |
| 91 | 0x61d71c | (ram, 0xd20e04, 4) = indirect((ram, 0xd20e04, 4), (const, 0x3ae, 4)) | (ram, 0xd20e04, 4) | (ram, 0xd20e04, 4), (const, 0x3ae, 4) | inferred |
| 92 | 0x61d71c | (ram, 0xd20e08, 4) = indirect((ram, 0xd20e08, 4), (const, 0x3ae, 4)) | (ram, 0xd20e08, 4) | (ram, 0xd20e08, 4), (const, 0x3ae, 4) | inferred |
| 93 | 0x61d71c | (ram, 0xd90a08, 8) = indirect((ram, 0xd90a08, 8), (const, 0x3ae, 4)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (const, 0x3ae, 4) | inferred |
| 94 | 0x61d71c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x3ae, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x3ae, 4) | inferred |
| 95 | 0x61d71c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x3ae, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x3ae, 4) | inferred |
| 96 | 0x61d71c | (unique, 0x100001b0, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x100001b0, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 97 | 0x61d720 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2, 4) | inferred |
| 98 | 0x61d724 | if ((register, 0x108, 1)) goto (ram, 0x61dabc, 1) |  | (ram, 0x61dabc, 1), (register, 0x108, 1) | inferred |
| 99 | 0x61d738 | (unique, 0x1000026e, 1) = int_sless((const, 0x3e8, 4), (unique, 0x10000298, 4)) | (unique, 0x1000026e, 1) | (const, 0x3e8, 4), (unique, 0x10000298, 4) | inferred |
| 100 | 0x61d738 | if ((unique, 0x1000026e, 1)) goto (ram, 0x61d75c, 1) |  | (ram, 0x61d75c, 1), (unique, 0x1000026e, 1) | inferred |
| 101 | 0x61d738 | (unique, 0x1000026f, 4) = phi((ram, 0xa82090, 4), (ram, 0xa82090, 4), (ram, 0xa82090, 4)) | (unique, 0x1000026f, 4) | (ram, 0xa82090, 4), (ram, 0xa82090, 4), (ram, 0xa82090, 4) | inferred |
| 102 | 0x61d738 | (unique, 0x10000273, 1) = phi((ram, 0xa82508, 1), (ram, 0xa82508, 1), (ram, 0xa82508, 1)) | (unique, 0x10000273, 1) | (ram, 0xa82508, 1), (ram, 0xa82508, 1), (ram, 0xa82508, 1) | inferred |
| 103 | 0x61d738 | (unique, 0x10000274, 1) = phi((ram, 0xaff3a4, 1), (ram, 0xaff3a4, 1), (ram, 0xaff3a4, 1)) | (unique, 0x10000274, 1) | (ram, 0xaff3a4, 1), (ram, 0xaff3a4, 1), (ram, 0xaff3a4, 1) | inferred |
| 104 | 0x61d738 | (unique, 0x10000275, 1) = phi((ram, 0xaff3a8, 1), (ram, 0xaff3a8, 1), (ram, 0xaff3a8, 1)) | (unique, 0x10000275, 1) | (ram, 0xaff3a8, 1), (ram, 0xaff3a8, 1), (ram, 0xaff3a8, 1) | inferred |
| 105 | 0x61d738 | (unique, 0x10000276, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (unique, 0x10000276, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 106 | 0x61d738 | (unique, 0x1000027a, 8) = phi((ram, 0xd1fa48, 8), (ram, 0xd1fa48, 8), (ram, 0xd1fa48, 8)) | (unique, 0x1000027a, 8) | (ram, 0xd1fa48, 8), (ram, 0xd1fa48, 8), (ram, 0xd1fa48, 8) | inferred |
| 107 | 0x61d738 | (unique, 0x10000282, 8) = phi((ram, 0xd1fa50, 8), (ram, 0xd1fa50, 8), (ram, 0xd1fa50, 8)) | (unique, 0x10000282, 8) | (ram, 0xd1fa50, 8), (ram, 0xd1fa50, 8), (ram, 0xd1fa50, 8) | inferred |
| 108 | 0x61d738 | (unique, 0x1000028a, 8) = phi((ram, 0xd1fa58, 8), (ram, 0xd1fa58, 8), (ram, 0xd1fa58, 8)) | (unique, 0x1000028a, 8) | (ram, 0xd1fa58, 8), (ram, 0xd1fa58, 8), (ram, 0xd1fa58, 8) | inferred |
| 109 | 0x61d738 | (unique, 0x10000292, 2) = phi((ram, 0xd1fa60, 2), (ram, 0xd1fa60, 2), (ram, 0xd1fa60, 2)) | (unique, 0x10000292, 2) | (ram, 0xd1fa60, 2), (ram, 0xd1fa60, 2), (ram, 0xd1fa60, 2) | inferred |
| 110 | 0x61d738 | (unique, 0x10000294, 4) = phi((ram, 0xd20d80, 4), (ram, 0xd20d80, 4), (ram, 0xd20d80, 4)) | (unique, 0x10000294, 4) | (ram, 0xd20d80, 4), (ram, 0xd20d80, 4), (ram, 0xd20d80, 4) | inferred |
| 111 | 0x61d738 | (unique, 0x10000298, 4) = phi((unique, 0x23d00, 4), (ram, 0xd20d84, 4), (ram, 0xd20d84, 4)) | (unique, 0x10000298, 4) | (unique, 0x23d00, 4), (ram, 0xd20d84, 4), (ram, 0xd20d84, 4) | inferred |
| 112 | 0x61d738 | (unique, 0x1000029c, 4) = phi((ram, 0xd20d88, 4), (ram, 0xd20d88, 4), (ram, 0xd20d88, 4)) | (unique, 0x1000029c, 4) | (ram, 0xd20d88, 4), (ram, 0xd20d88, 4), (ram, 0xd20d88, 4) | inferred |
| 113 | 0x61d738 | (unique, 0x100002a0, 4) = phi((ram, 0xd20da8, 4), (ram, 0xd20da8, 4), (ram, 0xd20da8, 4)) | (unique, 0x100002a0, 4) | (ram, 0xd20da8, 4), (ram, 0xd20da8, 4), (ram, 0xd20da8, 4) | inferred |
| 114 | 0x61d738 | (unique, 0x100002a4, 4) = phi((ram, 0xd20e04, 4), (ram, 0xd20e04, 4), (ram, 0xd20e04, 4)) | (unique, 0x100002a4, 4) | (ram, 0xd20e04, 4), (ram, 0xd20e04, 4), (ram, 0xd20e04, 4) | inferred |
| 115 | 0x61d738 | (unique, 0x100002a8, 4) = phi((ram, 0xd20e08, 4), (ram, 0xd20e08, 4), (ram, 0xd20e08, 4)) | (unique, 0x100002a8, 4) | (ram, 0xd20e08, 4), (ram, 0xd20e08, 4), (ram, 0xd20e08, 4) | inferred |
| 116 | 0x61d738 | (unique, 0x100002ac, 8) = phi((ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0xd90a08, 8)) | (unique, 0x100002ac, 8) | (ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0xd90a08, 8) | inferred |
| 117 | 0x61d738 | (unique, 0x100002b4, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (unique, 0x100002b4, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 118 | 0x61d738 | (unique, 0x100002b8, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (unique, 0x100002b8, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 119 | 0x61d754 | (ram, 0xd20d84, 4) = copy((const, 0x3e8, 4)) | (ram, 0xd20d84, 4) | (const, 0x3e8, 4) | inferred |
| 120 | 0x61d758 | (ram, 0xd20d88, 4) = copy((const, 0x1, 4)) | (ram, 0xd20d88, 4) | (const, 0x1, 4) | inferred |
| 121 | 0x61d75c | (ram, 0xd20d84, 4) = phi((unique, 0x10000298, 4), (ram, 0xd20d84, 4)) | (ram, 0xd20d84, 4) | (unique, 0x10000298, 4), (ram, 0xd20d84, 4) | inferred |
| 122 | 0x61d75c | (ram, 0xd20d88, 4) = phi((unique, 0x1000029c, 4), (ram, 0xd20d88, 4)) | (ram, 0xd20d88, 4) | (unique, 0x1000029c, 4), (ram, 0xd20d88, 4) | inferred |
| 123 | 0x61d764 | (register, 0x4000, 4) = (ram, 0x3300c0, 8)((unique, 0x100001b8, 8)) | (register, 0x4000, 4) | (ram, 0x3300c0, 8), (unique, 0x100001b8, 8) | inferred |
| 124 | 0x61d764 | (ram, 0xa82090, 4) = indirect((unique, 0x1000026f, 4), (const, 0x3dd, 4)) | (ram, 0xa82090, 4) | (unique, 0x1000026f, 4), (const, 0x3dd, 4) | inferred |
| 125 | 0x61d764 | (ram, 0xa82508, 1) = indirect((unique, 0x10000273, 1), (const, 0x3dd, 4)) | (ram, 0xa82508, 1) | (unique, 0x10000273, 1), (const, 0x3dd, 4) | inferred |
| 126 | 0x61d764 | (ram, 0xaff3a4, 1) = indirect((unique, 0x10000274, 1), (const, 0x3dd, 4)) | (ram, 0xaff3a4, 1) | (unique, 0x10000274, 1), (const, 0x3dd, 4) | inferred |
| 127 | 0x61d764 | (ram, 0xaff3a8, 1) = indirect((unique, 0x10000275, 1), (const, 0x3dd, 4)) | (ram, 0xaff3a8, 1) | (unique, 0x10000275, 1), (const, 0x3dd, 4) | inferred |
| 128 | 0x61d764 | (ram, 0xcdc580, 4) = indirect((unique, 0x10000276, 4), (const, 0x3dd, 4)) | (ram, 0xcdc580, 4) | (unique, 0x10000276, 4), (const, 0x3dd, 4) | inferred |
| 129 | 0x61d764 | (ram, 0xd1fa48, 8) = indirect((unique, 0x1000027a, 8), (const, 0x3dd, 4)) | (ram, 0xd1fa48, 8) | (unique, 0x1000027a, 8), (const, 0x3dd, 4) | inferred |
| 130 | 0x61d764 | (ram, 0xd1fa50, 8) = indirect((unique, 0x10000282, 8), (const, 0x3dd, 4)) | (ram, 0xd1fa50, 8) | (unique, 0x10000282, 8), (const, 0x3dd, 4) | inferred |
| 131 | 0x61d764 | (ram, 0xd1fa58, 8) = indirect((unique, 0x1000028a, 8), (const, 0x3dd, 4)) | (ram, 0xd1fa58, 8) | (unique, 0x1000028a, 8), (const, 0x3dd, 4) | inferred |
| 132 | 0x61d764 | (ram, 0xd1fa60, 2) = indirect((unique, 0x10000292, 2), (const, 0x3dd, 4)) | (ram, 0xd1fa60, 2) | (unique, 0x10000292, 2), (const, 0x3dd, 4) | inferred |
| 133 | 0x61d764 | (ram, 0xd20d80, 4) = indirect((unique, 0x10000294, 4), (const, 0x3dd, 4)) | (ram, 0xd20d80, 4) | (unique, 0x10000294, 4), (const, 0x3dd, 4) | inferred |
| 134 | 0x61d764 | (ram, 0xd20d84, 4) = indirect((ram, 0xd20d84, 4), (const, 0x3dd, 4)) | (ram, 0xd20d84, 4) | (ram, 0xd20d84, 4), (const, 0x3dd, 4) | inferred |
| 135 | 0x61d764 | (ram, 0xd20d88, 4) = indirect((ram, 0xd20d88, 4), (const, 0x3dd, 4)) | (ram, 0xd20d88, 4) | (ram, 0xd20d88, 4), (const, 0x3dd, 4) | inferred |
| 136 | 0x61d764 | (ram, 0xd20da8, 4) = indirect((unique, 0x100002a0, 4), (const, 0x3dd, 4)) | (ram, 0xd20da8, 4) | (unique, 0x100002a0, 4), (const, 0x3dd, 4) | inferred |
| 137 | 0x61d764 | (ram, 0xd20e04, 4) = indirect((unique, 0x100002a4, 4), (const, 0x3dd, 4)) | (ram, 0xd20e04, 4) | (unique, 0x100002a4, 4), (const, 0x3dd, 4) | inferred |
| 138 | 0x61d764 | (ram, 0xd20e08, 4) = indirect((unique, 0x100002a8, 4), (const, 0x3dd, 4)) | (ram, 0xd20e08, 4) | (unique, 0x100002a8, 4), (const, 0x3dd, 4) | inferred |
| 139 | 0x61d764 | (ram, 0xd90a08, 8) = indirect((unique, 0x100002ac, 8), (const, 0x3dd, 4)) | (ram, 0xd90a08, 8) | (unique, 0x100002ac, 8), (const, 0x3dd, 4) | inferred |
| 140 | 0x61d764 | (ram, 0xd9b328, 4) = indirect((unique, 0x100002b4, 4), (const, 0x3dd, 4)) | (ram, 0xd9b328, 4) | (unique, 0x100002b4, 4), (const, 0x3dd, 4) | inferred |
| 141 | 0x61d764 | (ram, 0xd9b32c, 4) = indirect((unique, 0x100002b8, 4), (const, 0x3dd, 4)) | (ram, 0xd9b32c, 4) | (unique, 0x100002b8, 4), (const, 0x3dd, 4) | inferred |
| 142 | 0x61d764 | (unique, 0x100001b8, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x100001b8, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 143 | 0x61d768 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2, 4) | inferred |
| 144 | 0x61d76c | if ((register, 0x108, 1)) goto (ram, 0x61d884, 1) |  | (ram, 0x61d884, 1), (register, 0x108, 1) | inferred |
| 145 | 0x61d788 | (ram, 0xd20d88, 4) = copy((const, 0x3, 4)) | (ram, 0xd20d88, 4) | (const, 0x3, 4) | inferred |
| 146 | 0x61d78c | (ram, 0xd20d84, 4) = copy((const, 0x3e8, 4)) | (ram, 0xd20d84, 4) | (const, 0x3e8, 4) | inferred |
| 147 | 0x61d790 | branch((ram, 0x61d8a8, 1)) |  | (ram, 0x61d8a8, 1) | inferred |
| 148 | 0x61d79c | (register, 0x4000, 1) = (ram, 0x319a00, 8)((unique, 0x100001c0, 8)) | (register, 0x4000, 1) | (ram, 0x319a00, 8), (unique, 0x100001c0, 8) | inferred |
| 149 | 0x61d79c | (ram, 0xa82090, 4) = indirect((ram, 0xa82090, 4), (const, 0x304, 4)) | (ram, 0xa82090, 4) | (ram, 0xa82090, 4), (const, 0x304, 4) | inferred |
| 150 | 0x61d79c | (ram, 0xa82508, 1) = indirect((ram, 0xa82508, 1), (const, 0x304, 4)) | (ram, 0xa82508, 1) | (ram, 0xa82508, 1), (const, 0x304, 4) | inferred |
| 151 | 0x61d79c | (ram, 0xaff3a4, 1) = indirect((ram, 0xaff3a4, 1), (const, 0x304, 4)) | (ram, 0xaff3a4, 1) | (ram, 0xaff3a4, 1), (const, 0x304, 4) | inferred |
| 152 | 0x61d79c | (ram, 0xaff3a8, 1) = indirect((ram, 0xaff3a8, 1), (const, 0x304, 4)) | (ram, 0xaff3a8, 1) | (ram, 0xaff3a8, 1), (const, 0x304, 4) | inferred |
| 153 | 0x61d79c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x304, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x304, 4) | inferred |
| 154 | 0x61d79c | (ram, 0xd1fa48, 8) = indirect((ram, 0xd1fa48, 8), (const, 0x304, 4)) | (ram, 0xd1fa48, 8) | (ram, 0xd1fa48, 8), (const, 0x304, 4) | inferred |
| 155 | 0x61d79c | (ram, 0xd1fa50, 8) = indirect((ram, 0xd1fa50, 8), (const, 0x304, 4)) | (ram, 0xd1fa50, 8) | (ram, 0xd1fa50, 8), (const, 0x304, 4) | inferred |
| 156 | 0x61d79c | (ram, 0xd1fa58, 8) = indirect((ram, 0xd1fa58, 8), (const, 0x304, 4)) | (ram, 0xd1fa58, 8) | (ram, 0xd1fa58, 8), (const, 0x304, 4) | inferred |
| 157 | 0x61d79c | (ram, 0xd1fa60, 2) = indirect((ram, 0xd1fa60, 2), (const, 0x304, 4)) | (ram, 0xd1fa60, 2) | (ram, 0xd1fa60, 2), (const, 0x304, 4) | inferred |
| 158 | 0x61d79c | (ram, 0xd20d80, 4) = indirect((ram, 0xd20d80, 4), (const, 0x304, 4)) | (ram, 0xd20d80, 4) | (ram, 0xd20d80, 4), (const, 0x304, 4) | inferred |
| 159 | 0x61d79c | (ram, 0xd20d84, 4) = indirect((ram, 0xd20d84, 4), (const, 0x304, 4)) | (ram, 0xd20d84, 4) | (ram, 0xd20d84, 4), (const, 0x304, 4) | inferred |
| 160 | 0x61d79c | (ram, 0xd20d88, 4) = indirect((ram, 0xd20d88, 4), (const, 0x304, 4)) | (ram, 0xd20d88, 4) | (ram, 0xd20d88, 4), (const, 0x304, 4) | inferred |
| 161 | 0x61d79c | (ram, 0xd20da8, 4) = indirect((ram, 0xd20da8, 4), (const, 0x304, 4)) | (ram, 0xd20da8, 4) | (ram, 0xd20da8, 4), (const, 0x304, 4) | inferred |
| 162 | 0x61d79c | (ram, 0xd20e04, 4) = indirect((ram, 0xd20e04, 4), (const, 0x304, 4)) | (ram, 0xd20e04, 4) | (ram, 0xd20e04, 4), (const, 0x304, 4) | inferred |
| 163 | 0x61d79c | (ram, 0xd20e08, 4) = indirect((ram, 0xd20e08, 4), (const, 0x304, 4)) | (ram, 0xd20e08, 4) | (ram, 0xd20e08, 4), (const, 0x304, 4) | inferred |
| 164 | 0x61d79c | (ram, 0xd90a08, 8) = indirect((ram, 0xd90a08, 8), (const, 0x304, 4)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (const, 0x304, 4) | inferred |
| 165 | 0x61d79c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x304, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x304, 4) | inferred |
| 166 | 0x61d79c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x304, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x304, 4) | inferred |
| 167 | 0x61d79c | (unique, 0x100001c0, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x100001c0, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 168 | 0x61d7a4 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 169 | 0x61d7a4 | if ((unique, 0x31300, 1)) goto (ram, 0x61d7bc, 1) |  | (ram, 0x61d7bc, 1), (unique, 0x31300, 1) | inferred |
| 170 | 0x61d7b0 | (register, 0x4000, 4) = (ram, 0x3300c0, 8)((unique, 0x100001c8, 8)) | (register, 0x4000, 4) | (ram, 0x3300c0, 8), (unique, 0x100001c8, 8) | inferred |
| 171 | 0x61d7b0 | (ram, 0xa82090, 4) = indirect((ram, 0xa82090, 4), (const, 0x30d, 4)) | (ram, 0xa82090, 4) | (ram, 0xa82090, 4), (const, 0x30d, 4) | inferred |
| 172 | 0x61d7b0 | (ram, 0xa82508, 1) = indirect((ram, 0xa82508, 1), (const, 0x30d, 4)) | (ram, 0xa82508, 1) | (ram, 0xa82508, 1), (const, 0x30d, 4) | inferred |
| 173 | 0x61d7b0 | (ram, 0xaff3a4, 1) = indirect((ram, 0xaff3a4, 1), (const, 0x30d, 4)) | (ram, 0xaff3a4, 1) | (ram, 0xaff3a4, 1), (const, 0x30d, 4) | inferred |
| 174 | 0x61d7b0 | (ram, 0xaff3a8, 1) = indirect((ram, 0xaff3a8, 1), (const, 0x30d, 4)) | (ram, 0xaff3a8, 1) | (ram, 0xaff3a8, 1), (const, 0x30d, 4) | inferred |
| 175 | 0x61d7b0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x30d, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x30d, 4) | inferred |
| 176 | 0x61d7b0 | (ram, 0xd1fa48, 8) = indirect((ram, 0xd1fa48, 8), (const, 0x30d, 4)) | (ram, 0xd1fa48, 8) | (ram, 0xd1fa48, 8), (const, 0x30d, 4) | inferred |
| 177 | 0x61d7b0 | (ram, 0xd1fa50, 8) = indirect((ram, 0xd1fa50, 8), (const, 0x30d, 4)) | (ram, 0xd1fa50, 8) | (ram, 0xd1fa50, 8), (const, 0x30d, 4) | inferred |
| 178 | 0x61d7b0 | (ram, 0xd1fa58, 8) = indirect((ram, 0xd1fa58, 8), (const, 0x30d, 4)) | (ram, 0xd1fa58, 8) | (ram, 0xd1fa58, 8), (const, 0x30d, 4) | inferred |
| 179 | 0x61d7b0 | (ram, 0xd1fa60, 2) = indirect((ram, 0xd1fa60, 2), (const, 0x30d, 4)) | (ram, 0xd1fa60, 2) | (ram, 0xd1fa60, 2), (const, 0x30d, 4) | inferred |
| 180 | 0x61d7b0 | (ram, 0xd20d80, 4) = indirect((ram, 0xd20d80, 4), (const, 0x30d, 4)) | (ram, 0xd20d80, 4) | (ram, 0xd20d80, 4), (const, 0x30d, 4) | inferred |
| 181 | 0x61d7b0 | (ram, 0xd20d84, 4) = indirect((ram, 0xd20d84, 4), (const, 0x30d, 4)) | (ram, 0xd20d84, 4) | (ram, 0xd20d84, 4), (const, 0x30d, 4) | inferred |
| 182 | 0x61d7b0 | (ram, 0xd20d88, 4) = indirect((ram, 0xd20d88, 4), (const, 0x30d, 4)) | (ram, 0xd20d88, 4) | (ram, 0xd20d88, 4), (const, 0x30d, 4) | inferred |
| 183 | 0x61d7b0 | (ram, 0xd20da8, 4) = indirect((ram, 0xd20da8, 4), (const, 0x30d, 4)) | (ram, 0xd20da8, 4) | (ram, 0xd20da8, 4), (const, 0x30d, 4) | inferred |
| 184 | 0x61d7b0 | (ram, 0xd20e04, 4) = indirect((ram, 0xd20e04, 4), (const, 0x30d, 4)) | (ram, 0xd20e04, 4) | (ram, 0xd20e04, 4), (const, 0x30d, 4) | inferred |
| 185 | 0x61d7b0 | (ram, 0xd20e08, 4) = indirect((ram, 0xd20e08, 4), (const, 0x30d, 4)) | (ram, 0xd20e08, 4) | (ram, 0xd20e08, 4), (const, 0x30d, 4) | inferred |
| 186 | 0x61d7b0 | (ram, 0xd90a08, 8) = indirect((ram, 0xd90a08, 8), (const, 0x30d, 4)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (const, 0x30d, 4) | inferred |
| 187 | 0x61d7b0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x30d, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x30d, 4) | inferred |
| 188 | 0x61d7b0 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x30d, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x30d, 4) | inferred |
| 189 | 0x61d7b0 | (unique, 0x100001c8, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x100001c8, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 190 | 0x61d7b4 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2, 4) | inferred |
| 191 | 0x61d7b8 | if ((register, 0x108, 1)) goto (ram, 0x61db04, 1) |  | (ram, 0x61db04, 1), (register, 0x108, 1) | inferred |
| 192 | 0x61d7c8 | (unique, 0x10000220, 1) = int_sless((unique, 0x1000024a, 4), (const, 0x0, 4)) | (unique, 0x10000220, 1) | (unique, 0x1000024a, 4), (const, 0x0, 4) | inferred |
| 193 | 0x61d7c8 | if ((unique, 0x10000220, 1)) goto (ram, 0x61d7e4, 1) |  | (ram, 0x61d7e4, 1), (unique, 0x10000220, 1) | inferred |
| 194 | 0x61d7c8 | (unique, 0x10000221, 4) = phi((ram, 0xa82090, 4), (ram, 0xa82090, 4), (ram, 0xa82090, 4)) | (unique, 0x10000221, 4) | (ram, 0xa82090, 4), (ram, 0xa82090, 4), (ram, 0xa82090, 4) | inferred |
| 195 | 0x61d7c8 | (unique, 0x10000225, 1) = phi((ram, 0xa82508, 1), (ram, 0xa82508, 1), (ram, 0xa82508, 1)) | (unique, 0x10000225, 1) | (ram, 0xa82508, 1), (ram, 0xa82508, 1), (ram, 0xa82508, 1) | inferred |
| 196 | 0x61d7c8 | (unique, 0x10000226, 1) = phi((ram, 0xaff3a4, 1), (ram, 0xaff3a4, 1), (ram, 0xaff3a4, 1)) | (unique, 0x10000226, 1) | (ram, 0xaff3a4, 1), (ram, 0xaff3a4, 1), (ram, 0xaff3a4, 1) | inferred |
| 197 | 0x61d7c8 | (unique, 0x10000227, 1) = phi((ram, 0xaff3a8, 1), (ram, 0xaff3a8, 1), (ram, 0xaff3a8, 1)) | (unique, 0x10000227, 1) | (ram, 0xaff3a8, 1), (ram, 0xaff3a8, 1), (ram, 0xaff3a8, 1) | inferred |
| 198 | 0x61d7c8 | (unique, 0x10000228, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (unique, 0x10000228, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 199 | 0x61d7c8 | (unique, 0x1000022c, 8) = phi((ram, 0xd1fa48, 8), (ram, 0xd1fa48, 8), (ram, 0xd1fa48, 8)) | (unique, 0x1000022c, 8) | (ram, 0xd1fa48, 8), (ram, 0xd1fa48, 8), (ram, 0xd1fa48, 8) | inferred |
| 200 | 0x61d7c8 | (unique, 0x10000234, 8) = phi((ram, 0xd1fa50, 8), (ram, 0xd1fa50, 8), (ram, 0xd1fa50, 8)) | (unique, 0x10000234, 8) | (ram, 0xd1fa50, 8), (ram, 0xd1fa50, 8), (ram, 0xd1fa50, 8) | inferred |
| 201 | 0x61d7c8 | (unique, 0x1000023c, 8) = phi((ram, 0xd1fa58, 8), (ram, 0xd1fa58, 8), (ram, 0xd1fa58, 8)) | (unique, 0x1000023c, 8) | (ram, 0xd1fa58, 8), (ram, 0xd1fa58, 8), (ram, 0xd1fa58, 8) | inferred |
| 202 | 0x61d7c8 | (unique, 0x10000244, 2) = phi((ram, 0xd1fa60, 2), (ram, 0xd1fa60, 2), (ram, 0xd1fa60, 2)) | (unique, 0x10000244, 2) | (ram, 0xd1fa60, 2), (ram, 0xd1fa60, 2), (ram, 0xd1fa60, 2) | inferred |
| 203 | 0x61d7c8 | (unique, 0x10000246, 4) = phi((ram, 0xd20d80, 4), (ram, 0xd20d80, 4), (ram, 0xd20d80, 4)) | (unique, 0x10000246, 4) | (ram, 0xd20d80, 4), (ram, 0xd20d80, 4), (ram, 0xd20d80, 4) | inferred |
| 204 | 0x61d7c8 | (unique, 0x1000024a, 4) = phi((unique, 0x79a00, 4), (ram, 0xd20d84, 4), (ram, 0xd20d84, 4)) | (unique, 0x1000024a, 4) | (unique, 0x79a00, 4), (ram, 0xd20d84, 4), (ram, 0xd20d84, 4) | inferred |
| 205 | 0x61d7c8 | (unique, 0x1000024e, 4) = phi((ram, 0xd20d88, 4), (ram, 0xd20d88, 4), (ram, 0xd20d88, 4)) | (unique, 0x1000024e, 4) | (ram, 0xd20d88, 4), (ram, 0xd20d88, 4), (ram, 0xd20d88, 4) | inferred |
| 206 | 0x61d7c8 | (unique, 0x10000252, 4) = phi((ram, 0xd20da8, 4), (ram, 0xd20da8, 4), (ram, 0xd20da8, 4)) | (unique, 0x10000252, 4) | (ram, 0xd20da8, 4), (ram, 0xd20da8, 4), (ram, 0xd20da8, 4) | inferred |
| 207 | 0x61d7c8 | (unique, 0x10000256, 4) = phi((ram, 0xd20e04, 4), (ram, 0xd20e04, 4), (ram, 0xd20e04, 4)) | (unique, 0x10000256, 4) | (ram, 0xd20e04, 4), (ram, 0xd20e04, 4), (ram, 0xd20e04, 4) | inferred |
| 208 | 0x61d7c8 | (unique, 0x1000025a, 4) = phi((ram, 0xd20e08, 4), (ram, 0xd20e08, 4), (ram, 0xd20e08, 4)) | (unique, 0x1000025a, 4) | (ram, 0xd20e08, 4), (ram, 0xd20e08, 4), (ram, 0xd20e08, 4) | inferred |
| 209 | 0x61d7c8 | (unique, 0x1000025e, 8) = phi((ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0xd90a08, 8)) | (unique, 0x1000025e, 8) | (ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0xd90a08, 8) | inferred |
| 210 | 0x61d7c8 | (unique, 0x10000266, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (unique, 0x10000266, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 211 | 0x61d7c8 | (unique, 0x1000026a, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (unique, 0x1000026a, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 212 | 0x61d7dc | (ram, 0xd20d84, 4) = copy((const, 0x0, 4)) | (ram, 0xd20d84, 4) | (const, 0x0, 4) | inferred |
| 213 | 0x61d7e0 | (ram, 0xd20d88, 4) = copy((const, 0x0, 4)) | (ram, 0xd20d88, 4) | (const, 0x0, 4) | inferred |
| 214 | 0x61d7e4 | (ram, 0xd20d84, 4) = phi((unique, 0x1000024a, 4), (ram, 0xd20d84, 4)) | (ram, 0xd20d84, 4) | (unique, 0x1000024a, 4), (ram, 0xd20d84, 4) | inferred |
| 215 | 0x61d7e4 | (ram, 0xd20d88, 4) = phi((unique, 0x1000024e, 4), (ram, 0xd20d88, 4)) | (ram, 0xd20d88, 4) | (unique, 0x1000024e, 4), (ram, 0xd20d88, 4) | inferred |
| 216 | 0x61d7ec | (register, 0x4000, 4) = (ram, 0x3300c0, 8)((unique, 0x100001d0, 8)) | (register, 0x4000, 4) | (ram, 0x3300c0, 8), (unique, 0x100001d0, 8) | inferred |
| 217 | 0x61d7ec | (ram, 0xa82090, 4) = indirect((unique, 0x10000221, 4), (const, 0x335, 4)) | (ram, 0xa82090, 4) | (unique, 0x10000221, 4), (const, 0x335, 4) | inferred |
| 218 | 0x61d7ec | (ram, 0xa82508, 1) = indirect((unique, 0x10000225, 1), (const, 0x335, 4)) | (ram, 0xa82508, 1) | (unique, 0x10000225, 1), (const, 0x335, 4) | inferred |
| 219 | 0x61d7ec | (ram, 0xaff3a4, 1) = indirect((unique, 0x10000226, 1), (const, 0x335, 4)) | (ram, 0xaff3a4, 1) | (unique, 0x10000226, 1), (const, 0x335, 4) | inferred |
| 220 | 0x61d7ec | (ram, 0xaff3a8, 1) = indirect((unique, 0x10000227, 1), (const, 0x335, 4)) | (ram, 0xaff3a8, 1) | (unique, 0x10000227, 1), (const, 0x335, 4) | inferred |
| 221 | 0x61d7ec | (ram, 0xcdc580, 4) = indirect((unique, 0x10000228, 4), (const, 0x335, 4)) | (ram, 0xcdc580, 4) | (unique, 0x10000228, 4), (const, 0x335, 4) | inferred |
| 222 | 0x61d7ec | (ram, 0xd1fa48, 8) = indirect((unique, 0x1000022c, 8), (const, 0x335, 4)) | (ram, 0xd1fa48, 8) | (unique, 0x1000022c, 8), (const, 0x335, 4) | inferred |
| 223 | 0x61d7ec | (ram, 0xd1fa50, 8) = indirect((unique, 0x10000234, 8), (const, 0x335, 4)) | (ram, 0xd1fa50, 8) | (unique, 0x10000234, 8), (const, 0x335, 4) | inferred |
| 224 | 0x61d7ec | (ram, 0xd1fa58, 8) = indirect((unique, 0x1000023c, 8), (const, 0x335, 4)) | (ram, 0xd1fa58, 8) | (unique, 0x1000023c, 8), (const, 0x335, 4) | inferred |
| 225 | 0x61d7ec | (ram, 0xd1fa60, 2) = indirect((unique, 0x10000244, 2), (const, 0x335, 4)) | (ram, 0xd1fa60, 2) | (unique, 0x10000244, 2), (const, 0x335, 4) | inferred |
| 226 | 0x61d7ec | (ram, 0xd20d80, 4) = indirect((unique, 0x10000246, 4), (const, 0x335, 4)) | (ram, 0xd20d80, 4) | (unique, 0x10000246, 4), (const, 0x335, 4) | inferred |
| 227 | 0x61d7ec | (ram, 0xd20d84, 4) = indirect((ram, 0xd20d84, 4), (const, 0x335, 4)) | (ram, 0xd20d84, 4) | (ram, 0xd20d84, 4), (const, 0x335, 4) | inferred |
| 228 | 0x61d7ec | (ram, 0xd20d88, 4) = indirect((ram, 0xd20d88, 4), (const, 0x335, 4)) | (ram, 0xd20d88, 4) | (ram, 0xd20d88, 4), (const, 0x335, 4) | inferred |
| 229 | 0x61d7ec | (ram, 0xd20da8, 4) = indirect((unique, 0x10000252, 4), (const, 0x335, 4)) | (ram, 0xd20da8, 4) | (unique, 0x10000252, 4), (const, 0x335, 4) | inferred |
| 230 | 0x61d7ec | (ram, 0xd20e04, 4) = indirect((unique, 0x10000256, 4), (const, 0x335, 4)) | (ram, 0xd20e04, 4) | (unique, 0x10000256, 4), (const, 0x335, 4) | inferred |
| 231 | 0x61d7ec | (ram, 0xd20e08, 4) = indirect((unique, 0x1000025a, 4), (const, 0x335, 4)) | (ram, 0xd20e08, 4) | (unique, 0x1000025a, 4), (const, 0x335, 4) | inferred |
| 232 | 0x61d7ec | (ram, 0xd90a08, 8) = indirect((unique, 0x1000025e, 8), (const, 0x335, 4)) | (ram, 0xd90a08, 8) | (unique, 0x1000025e, 8), (const, 0x335, 4) | inferred |
| 233 | 0x61d7ec | (ram, 0xd9b328, 4) = indirect((unique, 0x10000266, 4), (const, 0x335, 4)) | (ram, 0xd9b328, 4) | (unique, 0x10000266, 4), (const, 0x335, 4) | inferred |
| 234 | 0x61d7ec | (ram, 0xd9b32c, 4) = indirect((unique, 0x1000026a, 4), (const, 0x335, 4)) | (ram, 0xd9b32c, 4) | (unique, 0x1000026a, 4), (const, 0x335, 4) | inferred |
| 235 | 0x61d7ec | (unique, 0x100001d0, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x100001d0, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 236 | 0x61d7f0 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2, 4) | inferred |
| 237 | 0x61d7f4 | if ((register, 0x108, 1)) goto (ram, 0x61d884, 1) |  | (ram, 0x61d884, 1), (register, 0x108, 1) | inferred |
| 238 | 0x61d804 | (ram, 0xd20d84, 4) = copy((const, 0x3e8, 4)) | (ram, 0xd20d84, 4) | (const, 0x3e8, 4) | inferred |
| 239 | 0x61d804 | (ram, 0xa82090, 4) = phi((ram, 0xa82090, 4), (ram, 0xa82090, 4)) | (ram, 0xa82090, 4) | (ram, 0xa82090, 4), (ram, 0xa82090, 4) | inferred |
| 240 | 0x61d804 | (ram, 0xa82508, 1) = phi((ram, 0xa82508, 1), (ram, 0xa82508, 1)) | (ram, 0xa82508, 1) | (ram, 0xa82508, 1), (ram, 0xa82508, 1) | inferred |
| 241 | 0x61d804 | (ram, 0xaff3a4, 1) = phi((ram, 0xaff3a4, 1), (ram, 0xaff3a4, 1)) | (ram, 0xaff3a4, 1) | (ram, 0xaff3a4, 1), (ram, 0xaff3a4, 1) | inferred |
| 242 | 0x61d804 | (ram, 0xaff3a8, 1) = phi((ram, 0xaff3a8, 1), (ram, 0xaff3a8, 1)) | (ram, 0xaff3a8, 1) | (ram, 0xaff3a8, 1), (ram, 0xaff3a8, 1) | inferred |
| 243 | 0x61d804 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 244 | 0x61d804 | (ram, 0xd1fa48, 8) = phi((ram, 0xd1fa48, 8), (ram, 0xd1fa48, 8)) | (ram, 0xd1fa48, 8) | (ram, 0xd1fa48, 8), (ram, 0xd1fa48, 8) | inferred |
| 245 | 0x61d804 | (ram, 0xd1fa50, 8) = phi((ram, 0xd1fa50, 8), (ram, 0xd1fa50, 8)) | (ram, 0xd1fa50, 8) | (ram, 0xd1fa50, 8), (ram, 0xd1fa50, 8) | inferred |
| 246 | 0x61d804 | (ram, 0xd1fa58, 8) = phi((ram, 0xd1fa58, 8), (ram, 0xd1fa58, 8)) | (ram, 0xd1fa58, 8) | (ram, 0xd1fa58, 8), (ram, 0xd1fa58, 8) | inferred |
| 247 | 0x61d804 | (ram, 0xd1fa60, 2) = phi((ram, 0xd1fa60, 2), (ram, 0xd1fa60, 2)) | (ram, 0xd1fa60, 2) | (ram, 0xd1fa60, 2), (ram, 0xd1fa60, 2) | inferred |
| 248 | 0x61d804 | (ram, 0xd20d80, 4) = phi((ram, 0xd20d80, 4), (ram, 0xd20d80, 4)) | (ram, 0xd20d80, 4) | (ram, 0xd20d80, 4), (ram, 0xd20d80, 4) | inferred |
| 249 | 0x61d804 | (ram, 0xd20d88, 4) = phi((ram, 0xd20d88, 4), (ram, 0xd20d88, 4)) | (ram, 0xd20d88, 4) | (ram, 0xd20d88, 4), (ram, 0xd20d88, 4) | inferred |
| 250 | 0x61d804 | (ram, 0xd20da8, 4) = phi((ram, 0xd20da8, 4), (ram, 0xd20da8, 4)) | (ram, 0xd20da8, 4) | (ram, 0xd20da8, 4), (ram, 0xd20da8, 4) | inferred |
| 251 | 0x61d804 | (ram, 0xd20e04, 4) = phi((ram, 0xd20e04, 4), (ram, 0xd20e04, 4)) | (ram, 0xd20e04, 4) | (ram, 0xd20e04, 4), (ram, 0xd20e04, 4) | inferred |
| 252 | 0x61d804 | (ram, 0xd20e08, 4) = phi((ram, 0xd20e08, 4), (ram, 0xd20e08, 4)) | (ram, 0xd20e08, 4) | (ram, 0xd20e08, 4), (ram, 0xd20e08, 4) | inferred |
| 253 | 0x61d804 | (ram, 0xd90a08, 8) = phi((ram, 0xd90a08, 8), (ram, 0xd90a08, 8)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (ram, 0xd90a08, 8) | inferred |
| 254 | 0x61d804 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 255 | 0x61d804 | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 256 | 0x61d808 | branch((ram, 0x61d8a8, 1)) |  | (ram, 0x61d8a8, 1) | inferred |
| 257 | 0x61d830 | (register, 0x5020, 4) = float_div((ram, 0xcdc580, 4), (const, 0x42480000, 4)) | (register, 0x5020, 4) | (ram, 0xcdc580, 4), (const, 0x42480000, 4) | inferred |
| 258 | 0x61d838 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x447a0000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x447a0000, 4) | inferred |
| 259 | 0x61d83c | (register, 0x4058, 4) = trunc((register, 0x5020, 4)) | (register, 0x4058, 4) | (register, 0x5020, 4) | inferred |
| 260 | 0x61d840 | (unique, 0x79a00, 4) = (ram, 0xd20d84, 4) - (register, 0x4058, 4) | (unique, 0x79a00, 4) | (ram, 0xd20d84, 4), (register, 0x4058, 4) | exact |
| 261 | 0x61d848 | (unique, 0x30c00, 1) = int_sless((unique, 0x79a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x79a00, 4), (const, 0x0, 4) | inferred |
| 262 | 0x61d848 | if ((unique, 0x30c00, 1)) goto (ram, 0x61d870, 1) |  | (ram, 0x61d870, 1), (unique, 0x30c00, 1) | inferred |
| 263 | 0x61d84c | (ram, 0xd20d84, 4) = copy((const, 0x0, 4)) | (ram, 0xd20d84, 4) | (const, 0x0, 4) | inferred |
| 264 | 0x61d868 | (ram, 0xd20d88, 4) = copy((const, 0x2, 4)) | (ram, 0xd20d88, 4) | (const, 0x2, 4) | inferred |
| 265 | 0x61d86c | (unique, 0x100002d0, 8) = copy((ram, 0xd1fa50, 8)) | (unique, 0x100002d0, 8) | (ram, 0xd1fa50, 8) | inferred |
| 266 | 0x61d870 | (ram, 0xd1fa58, 8) = phi((ram, 0xd1fa58, 8), (unique, 0x100002d0, 8)) | (ram, 0xd1fa58, 8) | (ram, 0xd1fa58, 8), (unique, 0x100002d0, 8) | inferred |
| 267 | 0x61d870 | (ram, 0xd20d84, 4) = phi((unique, 0x79a00, 4), (ram, 0xd20d84, 4)) | (ram, 0xd20d84, 4) | (unique, 0x79a00, 4), (ram, 0xd20d84, 4) | inferred |
| 268 | 0x61d870 | (ram, 0xd20d88, 4) = phi((ram, 0xd20d88, 4), (ram, 0xd20d88, 4)) | (ram, 0xd20d88, 4) | (ram, 0xd20d88, 4), (ram, 0xd20d88, 4) | inferred |
| 269 | 0x61d874 | (register, 0x5040, 4) = int2float((ram, 0xd20d84, 4)) | (register, 0x5040, 4) | (ram, 0xd20d84, 4) | inferred |
| 270 | 0x61d878 | (register, 0x5000, 4) = float_div((register, 0x5040, 4), (const, 0x447a0000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (const, 0x447a0000, 4) | inferred |
| 271 | 0x61d87c | (register, 0x5100, 4) = float_mult((register, 0x5000, 4), (const, 0x437f0000, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (const, 0x437f0000, 4) | inferred |
| 272 | 0x61d880 | branch((ram, 0x61d8a8, 1)) |  | (ram, 0x61d8a8, 1) | inferred |
| 273 | 0x61d884 | (ram, 0xa82090, 4) = phi((ram, 0xa82090, 4), (ram, 0xa82090, 4)) | (ram, 0xa82090, 4) | (ram, 0xa82090, 4), (ram, 0xa82090, 4) | inferred |
| 274 | 0x61d884 | (ram, 0xa82508, 1) = phi((ram, 0xa82508, 1), (ram, 0xa82508, 1)) | (ram, 0xa82508, 1) | (ram, 0xa82508, 1), (ram, 0xa82508, 1) | inferred |
| 275 | 0x61d884 | (ram, 0xaff3a4, 1) = phi((ram, 0xaff3a4, 1), (ram, 0xaff3a4, 1)) | (ram, 0xaff3a4, 1) | (ram, 0xaff3a4, 1), (ram, 0xaff3a4, 1) | inferred |
| 276 | 0x61d884 | (ram, 0xaff3a8, 1) = phi((ram, 0xaff3a8, 1), (ram, 0xaff3a8, 1)) | (ram, 0xaff3a8, 1) | (ram, 0xaff3a8, 1), (ram, 0xaff3a8, 1) | inferred |
| 277 | 0x61d884 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 278 | 0x61d884 | (ram, 0xd1fa48, 8) = phi((ram, 0xd1fa48, 8), (ram, 0xd1fa48, 8)) | (ram, 0xd1fa48, 8) | (ram, 0xd1fa48, 8), (ram, 0xd1fa48, 8) | inferred |
| 279 | 0x61d884 | (ram, 0xd1fa50, 8) = phi((ram, 0xd1fa50, 8), (ram, 0xd1fa50, 8)) | (ram, 0xd1fa50, 8) | (ram, 0xd1fa50, 8), (ram, 0xd1fa50, 8) | inferred |
| 280 | 0x61d884 | (ram, 0xd1fa58, 8) = phi((ram, 0xd1fa58, 8), (ram, 0xd1fa58, 8)) | (ram, 0xd1fa58, 8) | (ram, 0xd1fa58, 8), (ram, 0xd1fa58, 8) | inferred |
| 281 | 0x61d884 | (ram, 0xd1fa60, 2) = phi((ram, 0xd1fa60, 2), (ram, 0xd1fa60, 2)) | (ram, 0xd1fa60, 2) | (ram, 0xd1fa60, 2), (ram, 0xd1fa60, 2) | inferred |
| 282 | 0x61d884 | (ram, 0xd20d80, 4) = phi((ram, 0xd20d80, 4), (ram, 0xd20d80, 4)) | (ram, 0xd20d80, 4) | (ram, 0xd20d80, 4), (ram, 0xd20d80, 4) | inferred |
| 283 | 0x61d884 | (ram, 0xd20d84, 4) = phi((ram, 0xd20d84, 4), (ram, 0xd20d84, 4)) | (ram, 0xd20d84, 4) | (ram, 0xd20d84, 4), (ram, 0xd20d84, 4) | inferred |
| 284 | 0x61d884 | (ram, 0xd20d88, 4) = phi((ram, 0xd20d88, 4), (ram, 0xd20d88, 4)) | (ram, 0xd20d88, 4) | (ram, 0xd20d88, 4), (ram, 0xd20d88, 4) | inferred |
| 285 | 0x61d884 | (ram, 0xd20da8, 4) = phi((ram, 0xd20da8, 4), (ram, 0xd20da8, 4)) | (ram, 0xd20da8, 4) | (ram, 0xd20da8, 4), (ram, 0xd20da8, 4) | inferred |
| 286 | 0x61d884 | (ram, 0xd20e04, 4) = phi((ram, 0xd20e04, 4), (ram, 0xd20e04, 4)) | (ram, 0xd20e04, 4) | (ram, 0xd20e04, 4), (ram, 0xd20e04, 4) | inferred |
| 287 | 0x61d884 | (ram, 0xd20e08, 4) = phi((ram, 0xd20e08, 4), (ram, 0xd20e08, 4)) | (ram, 0xd20e08, 4) | (ram, 0xd20e08, 4), (ram, 0xd20e08, 4) | inferred |
| 288 | 0x61d884 | (ram, 0xd90a08, 8) = phi((ram, 0xd90a08, 8), (ram, 0xd90a08, 8)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (ram, 0xd90a08, 8) | inferred |
| 289 | 0x61d884 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 290 | 0x61d884 | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 291 | 0x61d89c | (register, 0x5000, 4) = int2float((ram, 0xd20d84, 4)) | (register, 0x5000, 4) | (ram, 0xd20d84, 4) | inferred |
| 292 | 0x61d8a0 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x447a0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x447a0000, 4) | inferred |
| 293 | 0x61d8a4 | (register, 0x5100, 4) = float_mult((register, 0x5000, 4), (const, 0x437f0000, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (const, 0x437f0000, 4) | inferred |
| 294 | 0x61d8a8 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)... | inferred |
| 295 | 0x61d8a8 | (ram, 0xa82090, 4) = phi((ram, 0xa82090, 4), (ram, 0xa82090, 4), (ram, 0xa82090, 4), (ram, 0xa82090, 4), (ram, 0xa82090, 4), (ram, 0xa82090, 4)) | (ram, 0xa82090, 4) | (ram, 0xa82090, 4), (ram, 0xa82090, 4), (ram, 0xa82090, 4), (ram, 0... | inferred |
| 296 | 0x61d8a8 | (ram, 0xa82508, 1) = phi((ram, 0xa82508, 1), (ram, 0xa82508, 1), (ram, 0xa82508, 1), (ram, 0xa82508, 1), (ram, 0xa82508, 1), (ram, 0xa82508, 1)) | (ram, 0xa82508, 1) | (ram, 0xa82508, 1), (ram, 0xa82508, 1), (ram, 0xa82508, 1), (ram, 0... | inferred |
| 297 | 0x61d8a8 | (ram, 0xaff3a4, 1) = phi((ram, 0xaff3a4, 1), (ram, 0xaff3a4, 1), (ram, 0xaff3a4, 1), (ram, 0xaff3a4, 1), (ram, 0xaff3a4, 1), (ram, 0xaff3a4, 1)) | (ram, 0xaff3a4, 1) | (ram, 0xaff3a4, 1), (ram, 0xaff3a4, 1), (ram, 0xaff3a4, 1), (ram, 0... | inferred |
| 298 | 0x61d8a8 | (ram, 0xaff3a8, 1) = phi((ram, 0xaff3a8, 1), (ram, 0xaff3a8, 1), (ram, 0xaff3a8, 1), (ram, 0xaff3a8, 1), (ram, 0xaff3a8, 1), (ram, 0xaff3a8, 1)) | (ram, 0xaff3a8, 1) | (ram, 0xaff3a8, 1), (ram, 0xaff3a8, 1), (ram, 0xaff3a8, 1), (ram, 0... | inferred |
| 299 | 0x61d8a8 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0... | inferred |
| 300 | 0x61d8a8 | (ram, 0xd1fa48, 8) = phi((ram, 0xd1fa48, 8), (ram, 0xd1fa48, 8), (ram, 0xd1fa48, 8), (ram, 0xd1fa48, 8), (ram, 0xd1fa48, 8), (ram, 0xd1fa48, 8)) | (ram, 0xd1fa48, 8) | (ram, 0xd1fa48, 8), (ram, 0xd1fa48, 8), (ram, 0xd1fa48, 8), (ram, 0... | inferred |
| 301 | 0x61d8a8 | (ram, 0xd1fa50, 8) = phi((ram, 0xd1fa50, 8), (ram, 0xd1fa50, 8), (ram, 0xd1fa50, 8), (ram, 0xd1fa50, 8), (ram, 0xd1fa50, 8), (ram, 0xd1fa50, 8)) | (ram, 0xd1fa50, 8) | (ram, 0xd1fa50, 8), (ram, 0xd1fa50, 8), (ram, 0xd1fa50, 8), (ram, 0... | inferred |
| 302 | 0x61d8a8 | (ram, 0xd1fa58, 8) = phi((ram, 0xd1fa58, 8), (ram, 0xd1fa58, 8), (ram, 0xd1fa58, 8), (ram, 0xd1fa58, 8), (ram, 0xd1fa58, 8), (ram, 0xd1fa58, 8)) | (ram, 0xd1fa58, 8) | (ram, 0xd1fa58, 8), (ram, 0xd1fa58, 8), (ram, 0xd1fa58, 8), (ram, 0... | inferred |
| 303 | 0x61d8a8 | (ram, 0xd1fa60, 2) = phi((ram, 0xd1fa60, 2), (ram, 0xd1fa60, 2), (ram, 0xd1fa60, 2), (ram, 0xd1fa60, 2), (ram, 0xd1fa60, 2), (ram, 0xd1fa60, 2)) | (ram, 0xd1fa60, 2) | (ram, 0xd1fa60, 2), (ram, 0xd1fa60, 2), (ram, 0xd1fa60, 2), (ram, 0... | inferred |
| 304 | 0x61d8a8 | (ram, 0xd20d80, 4) = phi((ram, 0xd20d80, 4), (ram, 0xd20d80, 4), (ram, 0xd20d80, 4), (ram, 0xd20d80, 4), (ram, 0xd20d80, 4), (ram, 0xd20d80, 4)) | (ram, 0xd20d80, 4) | (ram, 0xd20d80, 4), (ram, 0xd20d80, 4), (ram, 0xd20d80, 4), (ram, 0... | inferred |
| 305 | 0x61d8a8 | (ram, 0xd20d84, 4) = phi((ram, 0xd20d84, 4), (ram, 0xd20d84, 4), (ram, 0xd20d84, 4), (ram, 0xd20d84, 4), (ram, 0xd20d84, 4), (ram, 0xd20d84, 4)) | (ram, 0xd20d84, 4) | (ram, 0xd20d84, 4), (ram, 0xd20d84, 4), (ram, 0xd20d84, 4), (ram, 0... | inferred |
| 306 | 0x61d8a8 | (ram, 0xd20d88, 4) = phi((ram, 0xd20d88, 4), (ram, 0xd20d88, 4), (ram, 0xd20d88, 4), (ram, 0xd20d88, 4), (ram, 0xd20d88, 4), (ram, 0xd20d88, 4)) | (ram, 0xd20d88, 4) | (ram, 0xd20d88, 4), (ram, 0xd20d88, 4), (ram, 0xd20d88, 4), (ram, 0... | inferred |
| 307 | 0x61d8a8 | (ram, 0xd20da8, 4) = phi((ram, 0xd20da8, 4), (ram, 0xd20da8, 4), (ram, 0xd20da8, 4), (ram, 0xd20da8, 4), (ram, 0xd20da8, 4), (ram, 0xd20da8, 4)) | (ram, 0xd20da8, 4) | (ram, 0xd20da8, 4), (ram, 0xd20da8, 4), (ram, 0xd20da8, 4), (ram, 0... | inferred |
| 308 | 0x61d8a8 | (ram, 0xd20e04, 4) = phi((ram, 0xd20e04, 4), (ram, 0xd20e04, 4), (ram, 0xd20e04, 4), (ram, 0xd20e04, 4), (ram, 0xd20e04, 4), (ram, 0xd20e04, 4)) | (ram, 0xd20e04, 4) | (ram, 0xd20e04, 4), (ram, 0xd20e04, 4), (ram, 0xd20e04, 4), (ram, 0... | inferred |
| 309 | 0x61d8a8 | (ram, 0xd20e08, 4) = phi((ram, 0xd20e08, 4), (ram, 0xd20e08, 4), (ram, 0xd20e08, 4), (ram, 0xd20e08, 4), (ram, 0xd20e08, 4), (ram, 0xd20e08, 4)) | (ram, 0xd20e08, 4) | (ram, 0xd20e08, 4), (ram, 0xd20e08, 4), (ram, 0xd20e08, 4), (ram, 0... | inferred |
| 310 | 0x61d8a8 | (ram, 0xd90a08, 8) = phi((ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0xd90a08, 8)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0... | inferred |
| 311 | 0x61d8a8 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0... | inferred |
| 312 | 0x61d8a8 | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0... | inferred |
| 313 | 0x61d8b4 | (unique, 0x31300, 1) = int_equal((ram, 0xd1fa60, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (ram, 0xd1fa60, 2), (const, 0x0, 2) | inferred |
| 314 | 0x61d8b4 | if ((unique, 0x31300, 1)) goto (ram, 0x61da00, 1) |  | (ram, 0x61da00, 1), (unique, 0x31300, 1) | inferred |
| 315 | 0x61d8c4 | (register, 0x101, 1) = float_equal((ram, 0xd20e04, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (ram, 0xd20e04, 4), (const, 0x0, 4) | inferred |
| 316 | 0x61d8c8 | if ((register, 0x101, 1)) goto (ram, 0x61da00, 1) |  | (ram, 0x61da00, 1), (register, 0x101, 1) | inferred |
| 317 | 0x61d8d0 | (register, 0x101, 1) = float_equal((ram, 0xd20e08, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (ram, 0xd20e08, 4), (const, 0x0, 4) | inferred |
| 318 | 0x61d8d4 | if ((register, 0x101, 1)) goto (ram, 0x61da00, 1) |  | (ram, 0x61da00, 1), (register, 0x101, 1) | inferred |
| 319 | 0x61d900 | (register, 0x5000, 4) = float_div((ram, 0xcdc580, 4), (const, 0x42480000, 4)) | (register, 0x5000, 4) | (ram, 0xcdc580, 4), (const, 0x42480000, 4) | inferred |
| 320 | 0x61d904 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x447a0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x447a0000, 4) | inferred |
| 321 | 0x61d908 | (register, 0x4050, 4) = trunc((register, 0x5000, 4)) | (register, 0x4050, 4) | (register, 0x5000, 4) | inferred |
| 322 | 0x61d910 | (unique, 0x23d00, 4) = (ram, 0xd20d80, 4) + (register, 0x4050, 4) | (unique, 0x23d00, 4) | (ram, 0xd20d80, 4), (register, 0x4050, 4) | exact |
| 323 | 0x61d918 | (ram, 0x3248c0, 8)((const, 0x1, 1)) |  | (ram, 0x3248c0, 8), (const, 0x1, 1) | inferred |
| 324 | 0x61d918 | (ram, 0xa82090, 4) = indirect((ram, 0xa82090, 4), (const, 0xf1, 4)) | (ram, 0xa82090, 4) | (ram, 0xa82090, 4), (const, 0xf1, 4) | inferred |
| 325 | 0x61d918 | (ram, 0xa82508, 1) = indirect((ram, 0xa82508, 1), (const, 0xf1, 4)) | (ram, 0xa82508, 1) | (ram, 0xa82508, 1), (const, 0xf1, 4) | inferred |
| 326 | 0x61d918 | (ram, 0xaff3a4, 1) = indirect((ram, 0xaff3a4, 1), (const, 0xf1, 4)) | (ram, 0xaff3a4, 1) | (ram, 0xaff3a4, 1), (const, 0xf1, 4) | inferred |
| 327 | 0x61d918 | (ram, 0xaff3a8, 1) = indirect((ram, 0xaff3a8, 1), (const, 0xf1, 4)) | (ram, 0xaff3a8, 1) | (ram, 0xaff3a8, 1), (const, 0xf1, 4) | inferred |
| 328 | 0x61d918 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xf1, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xf1, 4) | inferred |
| 329 | 0x61d918 | (ram, 0xd1fa48, 8) = indirect((ram, 0xd1fa48, 8), (const, 0xf1, 4)) | (ram, 0xd1fa48, 8) | (ram, 0xd1fa48, 8), (const, 0xf1, 4) | inferred |
| 330 | 0x61d918 | (ram, 0xd1fa50, 8) = indirect((ram, 0xd1fa50, 8), (const, 0xf1, 4)) | (ram, 0xd1fa50, 8) | (ram, 0xd1fa50, 8), (const, 0xf1, 4) | inferred |
| 331 | 0x61d918 | (ram, 0xd1fa58, 8) = indirect((ram, 0xd1fa58, 8), (const, 0xf1, 4)) | (ram, 0xd1fa58, 8) | (ram, 0xd1fa58, 8), (const, 0xf1, 4) | inferred |
| 332 | 0x61d918 | (ram, 0xd1fa60, 2) = indirect((ram, 0xd1fa60, 2), (const, 0xf1, 4)) | (ram, 0xd1fa60, 2) | (ram, 0xd1fa60, 2), (const, 0xf1, 4) | inferred |
| 333 | 0x61d918 | (ram, 0xd20d80, 4) = indirect((unique, 0x23d00, 4), (const, 0xf1, 4)) | (ram, 0xd20d80, 4) | (unique, 0x23d00, 4), (const, 0xf1, 4) | inferred |
| 334 | 0x61d918 | (ram, 0xd20d84, 4) = indirect((ram, 0xd20d84, 4), (const, 0xf1, 4)) | (ram, 0xd20d84, 4) | (ram, 0xd20d84, 4), (const, 0xf1, 4) | inferred |
| 335 | 0x61d918 | (ram, 0xd20d88, 4) = indirect((ram, 0xd20d88, 4), (const, 0xf1, 4)) | (ram, 0xd20d88, 4) | (ram, 0xd20d88, 4), (const, 0xf1, 4) | inferred |
| 336 | 0x61d918 | (ram, 0xd20da8, 4) = indirect((ram, 0xd20da8, 4), (const, 0xf1, 4)) | (ram, 0xd20da8, 4) | (ram, 0xd20da8, 4), (const, 0xf1, 4) | inferred |
| 337 | 0x61d918 | (ram, 0xd20e04, 4) = indirect((ram, 0xd20e04, 4), (const, 0xf1, 4)) | (ram, 0xd20e04, 4) | (ram, 0xd20e04, 4), (const, 0xf1, 4) | inferred |
| 338 | 0x61d918 | (ram, 0xd20e08, 4) = indirect((ram, 0xd20e08, 4), (const, 0xf1, 4)) | (ram, 0xd20e08, 4) | (ram, 0xd20e08, 4), (const, 0xf1, 4) | inferred |
| 339 | 0x61d918 | (ram, 0xd90a08, 8) = indirect((ram, 0xd90a08, 8), (const, 0xf1, 4)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (const, 0xf1, 4) | inferred |
| 340 | 0x61d918 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xf1, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xf1, 4) | inferred |
| 341 | 0x61d918 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xf1, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xf1, 4) | inferred |
| 342 | 0x61d924 | (ram, 0x31f520, 8)((const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x31f520, 8), (const, 0x0, 1), (const, 0x0, 1) | inferred |
| 343 | 0x61d924 | (ram, 0xa82090, 4) = indirect((ram, 0xa82090, 4), (const, 0xf7, 4)) | (ram, 0xa82090, 4) | (ram, 0xa82090, 4), (const, 0xf7, 4) | inferred |
| 344 | 0x61d924 | (ram, 0xa82508, 1) = indirect((ram, 0xa82508, 1), (const, 0xf7, 4)) | (ram, 0xa82508, 1) | (ram, 0xa82508, 1), (const, 0xf7, 4) | inferred |
| 345 | 0x61d924 | (ram, 0xaff3a4, 1) = indirect((ram, 0xaff3a4, 1), (const, 0xf7, 4)) | (ram, 0xaff3a4, 1) | (ram, 0xaff3a4, 1), (const, 0xf7, 4) | inferred |
| 346 | 0x61d924 | (ram, 0xaff3a8, 1) = indirect((ram, 0xaff3a8, 1), (const, 0xf7, 4)) | (ram, 0xaff3a8, 1) | (ram, 0xaff3a8, 1), (const, 0xf7, 4) | inferred |
| 347 | 0x61d924 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xf7, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xf7, 4) | inferred |
| 348 | 0x61d924 | (ram, 0xd1fa48, 8) = indirect((ram, 0xd1fa48, 8), (const, 0xf7, 4)) | (ram, 0xd1fa48, 8) | (ram, 0xd1fa48, 8), (const, 0xf7, 4) | inferred |
| 349 | 0x61d924 | (ram, 0xd1fa50, 8) = indirect((ram, 0xd1fa50, 8), (const, 0xf7, 4)) | (ram, 0xd1fa50, 8) | (ram, 0xd1fa50, 8), (const, 0xf7, 4) | inferred |
| 350 | 0x61d924 | (ram, 0xd1fa58, 8) = indirect((ram, 0xd1fa58, 8), (const, 0xf7, 4)) | (ram, 0xd1fa58, 8) | (ram, 0xd1fa58, 8), (const, 0xf7, 4) | inferred |
| 351 | 0x61d924 | (ram, 0xd1fa60, 2) = indirect((ram, 0xd1fa60, 2), (const, 0xf7, 4)) | (ram, 0xd1fa60, 2) | (ram, 0xd1fa60, 2), (const, 0xf7, 4) | inferred |
| 352 | 0x61d924 | (ram, 0xd20d80, 4) = indirect((ram, 0xd20d80, 4), (const, 0xf7, 4)) | (ram, 0xd20d80, 4) | (ram, 0xd20d80, 4), (const, 0xf7, 4) | inferred |
| 353 | 0x61d924 | (ram, 0xd20d84, 4) = indirect((ram, 0xd20d84, 4), (const, 0xf7, 4)) | (ram, 0xd20d84, 4) | (ram, 0xd20d84, 4), (const, 0xf7, 4) | inferred |
| 354 | 0x61d924 | (ram, 0xd20d88, 4) = indirect((ram, 0xd20d88, 4), (const, 0xf7, 4)) | (ram, 0xd20d88, 4) | (ram, 0xd20d88, 4), (const, 0xf7, 4) | inferred |
| 355 | 0x61d924 | (ram, 0xd20da8, 4) = indirect((ram, 0xd20da8, 4), (const, 0xf7, 4)) | (ram, 0xd20da8, 4) | (ram, 0xd20da8, 4), (const, 0xf7, 4) | inferred |
| 356 | 0x61d924 | (ram, 0xd20e04, 4) = indirect((ram, 0xd20e04, 4), (const, 0xf7, 4)) | (ram, 0xd20e04, 4) | (ram, 0xd20e04, 4), (const, 0xf7, 4) | inferred |
| 357 | 0x61d924 | (ram, 0xd20e08, 4) = indirect((ram, 0xd20e08, 4), (const, 0xf7, 4)) | (ram, 0xd20e08, 4) | (ram, 0xd20e08, 4), (const, 0xf7, 4) | inferred |
| 358 | 0x61d924 | (ram, 0xd90a08, 8) = indirect((ram, 0xd90a08, 8), (const, 0xf7, 4)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (const, 0xf7, 4) | inferred |
| 359 | 0x61d924 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xf7, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xf7, 4) | inferred |
| 360 | 0x61d924 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xf7, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xf7, 4) | inferred |
| 361 | 0x61d944 | (register, 0x5000, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5000, 4) | (ram, 0xd9b32c, 4) | inferred |
| 362 | 0x61d948 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x43e00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x43e00000, 4) | inferred |
| 363 | 0x61d94c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f99999a, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f99999a, 4) | inferred |
| 364 | 0x61d94c | (register, 0x5000, 16) = int_zext((unique, 0x100002d8, 4)) | (register, 0x5000, 16) | (unique, 0x100002d8, 4) | inferred |
| 365 | 0x61d94c | (unique, 0x100002d8, 4) = cast((register, 0x5000, 4)) | (unique, 0x100002d8, 4) | (register, 0x5000, 4) | inferred |
| 366 | 0x61d950 | (ram, 0x320440, 8)((VARIABLE, 0x0, 4)) |  | (ram, 0x320440, 8), (VARIABLE, 0x0, 4) | inferred |
| 367 | 0x61d950 | (VARIABLE, 0x0, 4) = float2float((unique, 0x100002dc, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x100002dc, 16) | inferred |
| 368 | 0x61d950 | (ram, 0xa82090, 4) = indirect((ram, 0xa82090, 4), (const, 0x11f, 4)) | (ram, 0xa82090, 4) | (ram, 0xa82090, 4), (const, 0x11f, 4) | inferred |
| 369 | 0x61d950 | (ram, 0xa82508, 1) = indirect((ram, 0xa82508, 1), (const, 0x11f, 4)) | (ram, 0xa82508, 1) | (ram, 0xa82508, 1), (const, 0x11f, 4) | inferred |
| 370 | 0x61d950 | (ram, 0xaff3a4, 1) = indirect((ram, 0xaff3a4, 1), (const, 0x11f, 4)) | (ram, 0xaff3a4, 1) | (ram, 0xaff3a4, 1), (const, 0x11f, 4) | inferred |
| 371 | 0x61d950 | (ram, 0xaff3a8, 1) = indirect((ram, 0xaff3a8, 1), (const, 0x11f, 4)) | (ram, 0xaff3a8, 1) | (ram, 0xaff3a8, 1), (const, 0x11f, 4) | inferred |
| 372 | 0x61d950 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x11f, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x11f, 4) | inferred |
| 373 | 0x61d950 | (ram, 0xd1fa48, 8) = indirect((ram, 0xd1fa48, 8), (const, 0x11f, 4)) | (ram, 0xd1fa48, 8) | (ram, 0xd1fa48, 8), (const, 0x11f, 4) | inferred |
| 374 | 0x61d950 | (ram, 0xd1fa50, 8) = indirect((ram, 0xd1fa50, 8), (const, 0x11f, 4)) | (ram, 0xd1fa50, 8) | (ram, 0xd1fa50, 8), (const, 0x11f, 4) | inferred |
| 375 | 0x61d950 | (ram, 0xd1fa58, 8) = indirect((ram, 0xd1fa58, 8), (const, 0x11f, 4)) | (ram, 0xd1fa58, 8) | (ram, 0xd1fa58, 8), (const, 0x11f, 4) | inferred |
| 376 | 0x61d950 | (ram, 0xd1fa60, 2) = indirect((ram, 0xd1fa60, 2), (const, 0x11f, 4)) | (ram, 0xd1fa60, 2) | (ram, 0xd1fa60, 2), (const, 0x11f, 4) | inferred |
| 377 | 0x61d950 | (ram, 0xd20d80, 4) = indirect((ram, 0xd20d80, 4), (const, 0x11f, 4)) | (ram, 0xd20d80, 4) | (ram, 0xd20d80, 4), (const, 0x11f, 4) | inferred |
| 378 | 0x61d950 | (ram, 0xd20d84, 4) = indirect((ram, 0xd20d84, 4), (const, 0x11f, 4)) | (ram, 0xd20d84, 4) | (ram, 0xd20d84, 4), (const, 0x11f, 4) | inferred |
| 379 | 0x61d950 | (ram, 0xd20d88, 4) = indirect((ram, 0xd20d88, 4), (const, 0x11f, 4)) | (ram, 0xd20d88, 4) | (ram, 0xd20d88, 4), (const, 0x11f, 4) | inferred |
| 380 | 0x61d950 | (ram, 0xd20da8, 4) = indirect((ram, 0xd20da8, 4), (const, 0x11f, 4)) | (ram, 0xd20da8, 4) | (ram, 0xd20da8, 4), (const, 0x11f, 4) | inferred |
| 381 | 0x61d950 | (ram, 0xd20e04, 4) = indirect((ram, 0xd20e04, 4), (const, 0x11f, 4)) | (ram, 0xd20e04, 4) | (ram, 0xd20e04, 4), (const, 0x11f, 4) | inferred |
| 382 | 0x61d950 | (ram, 0xd20e08, 4) = indirect((ram, 0xd20e08, 4), (const, 0x11f, 4)) | (ram, 0xd20e08, 4) | (ram, 0xd20e08, 4), (const, 0x11f, 4) | inferred |
| 383 | 0x61d950 | (ram, 0xd90a08, 8) = indirect((ram, 0xd90a08, 8), (const, 0x11f, 4)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (const, 0x11f, 4) | inferred |
| 384 | 0x61d950 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x11f, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x11f, 4) | inferred |
| 385 | 0x61d950 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x11f, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x11f, 4) | inferred |
| 386 | 0x61d950 | (unique, 0x100002dc, 16) = cast((register, 0x5000, 16)) | (unique, 0x100002dc, 16) | (register, 0x5000, 16) | inferred |
| 387 | 0x61d958 | (ram, 0x319c70, 8)((const, 0x2, 1)) |  | (ram, 0x319c70, 8), (const, 0x2, 1) | inferred |
| 388 | 0x61d958 | (ram, 0xa82090, 4) = indirect((ram, 0xa82090, 4), (const, 0x122, 4)) | (ram, 0xa82090, 4) | (ram, 0xa82090, 4), (const, 0x122, 4) | inferred |
| 389 | 0x61d958 | (ram, 0xa82508, 1) = indirect((ram, 0xa82508, 1), (const, 0x122, 4)) | (ram, 0xa82508, 1) | (ram, 0xa82508, 1), (const, 0x122, 4) | inferred |
| 390 | 0x61d958 | (ram, 0xaff3a4, 1) = indirect((ram, 0xaff3a4, 1), (const, 0x122, 4)) | (ram, 0xaff3a4, 1) | (ram, 0xaff3a4, 1), (const, 0x122, 4) | inferred |
| 391 | 0x61d958 | (ram, 0xaff3a8, 1) = indirect((ram, 0xaff3a8, 1), (const, 0x122, 4)) | (ram, 0xaff3a8, 1) | (ram, 0xaff3a8, 1), (const, 0x122, 4) | inferred |
| 392 | 0x61d958 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x122, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x122, 4) | inferred |
| 393 | 0x61d958 | (ram, 0xd1fa48, 8) = indirect((ram, 0xd1fa48, 8), (const, 0x122, 4)) | (ram, 0xd1fa48, 8) | (ram, 0xd1fa48, 8), (const, 0x122, 4) | inferred |
| 394 | 0x61d958 | (ram, 0xd1fa50, 8) = indirect((ram, 0xd1fa50, 8), (const, 0x122, 4)) | (ram, 0xd1fa50, 8) | (ram, 0xd1fa50, 8), (const, 0x122, 4) | inferred |
| 395 | 0x61d958 | (ram, 0xd1fa58, 8) = indirect((ram, 0xd1fa58, 8), (const, 0x122, 4)) | (ram, 0xd1fa58, 8) | (ram, 0xd1fa58, 8), (const, 0x122, 4) | inferred |
| 396 | 0x61d958 | (ram, 0xd1fa60, 2) = indirect((ram, 0xd1fa60, 2), (const, 0x122, 4)) | (ram, 0xd1fa60, 2) | (ram, 0xd1fa60, 2), (const, 0x122, 4) | inferred |
| 397 | 0x61d958 | (ram, 0xd20d80, 4) = indirect((ram, 0xd20d80, 4), (const, 0x122, 4)) | (ram, 0xd20d80, 4) | (ram, 0xd20d80, 4), (const, 0x122, 4) | inferred |
| 398 | 0x61d958 | (ram, 0xd20d84, 4) = indirect((ram, 0xd20d84, 4), (const, 0x122, 4)) | (ram, 0xd20d84, 4) | (ram, 0xd20d84, 4), (const, 0x122, 4) | inferred |
| 399 | 0x61d958 | (ram, 0xd20d88, 4) = indirect((ram, 0xd20d88, 4), (const, 0x122, 4)) | (ram, 0xd20d88, 4) | (ram, 0xd20d88, 4), (const, 0x122, 4) | inferred |
| 400 | 0x61d958 | (ram, 0xd20da8, 4) = indirect((ram, 0xd20da8, 4), (const, 0x122, 4)) | (ram, 0xd20da8, 4) | (ram, 0xd20da8, 4), (const, 0x122, 4) | inferred |
| 401 | 0x61d958 | (ram, 0xd20e04, 4) = indirect((ram, 0xd20e04, 4), (const, 0x122, 4)) | (ram, 0xd20e04, 4) | (ram, 0xd20e04, 4), (const, 0x122, 4) | inferred |
| 402 | 0x61d958 | (ram, 0xd20e08, 4) = indirect((ram, 0xd20e08, 4), (const, 0x122, 4)) | (ram, 0xd20e08, 4) | (ram, 0xd20e08, 4), (const, 0x122, 4) | inferred |
| 403 | 0x61d958 | (ram, 0xd90a08, 8) = indirect((ram, 0xd90a08, 8), (const, 0x122, 4)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (const, 0x122, 4) | inferred |
| 404 | 0x61d958 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x122, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x122, 4) | inferred |
| 405 | 0x61d958 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x122, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x122, 4) | inferred |
| 406 | 0x61d960 | (ram, 0x32f160, 8)((const, 0x2, 1)) |  | (ram, 0x32f160, 8), (const, 0x2, 1) | inferred |
| 407 | 0x61d960 | (ram, 0xa82090, 4) = indirect((ram, 0xa82090, 4), (const, 0x125, 4)) | (ram, 0xa82090, 4) | (ram, 0xa82090, 4), (const, 0x125, 4) | inferred |
| 408 | 0x61d960 | (ram, 0xa82508, 1) = indirect((ram, 0xa82508, 1), (const, 0x125, 4)) | (ram, 0xa82508, 1) | (ram, 0xa82508, 1), (const, 0x125, 4) | inferred |
| 409 | 0x61d960 | (ram, 0xaff3a4, 1) = indirect((ram, 0xaff3a4, 1), (const, 0x125, 4)) | (ram, 0xaff3a4, 1) | (ram, 0xaff3a4, 1), (const, 0x125, 4) | inferred |
| 410 | 0x61d960 | (ram, 0xaff3a8, 1) = indirect((ram, 0xaff3a8, 1), (const, 0x125, 4)) | (ram, 0xaff3a8, 1) | (ram, 0xaff3a8, 1), (const, 0x125, 4) | inferred |
| 411 | 0x61d960 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x125, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x125, 4) | inferred |
| 412 | 0x61d960 | (ram, 0xd1fa48, 8) = indirect((ram, 0xd1fa48, 8), (const, 0x125, 4)) | (ram, 0xd1fa48, 8) | (ram, 0xd1fa48, 8), (const, 0x125, 4) | inferred |
| 413 | 0x61d960 | (ram, 0xd1fa50, 8) = indirect((ram, 0xd1fa50, 8), (const, 0x125, 4)) | (ram, 0xd1fa50, 8) | (ram, 0xd1fa50, 8), (const, 0x125, 4) | inferred |
| 414 | 0x61d960 | (ram, 0xd1fa58, 8) = indirect((ram, 0xd1fa58, 8), (const, 0x125, 4)) | (ram, 0xd1fa58, 8) | (ram, 0xd1fa58, 8), (const, 0x125, 4) | inferred |
| 415 | 0x61d960 | (ram, 0xd1fa60, 2) = indirect((ram, 0xd1fa60, 2), (const, 0x125, 4)) | (ram, 0xd1fa60, 2) | (ram, 0xd1fa60, 2), (const, 0x125, 4) | inferred |
| 416 | 0x61d960 | (ram, 0xd20d80, 4) = indirect((ram, 0xd20d80, 4), (const, 0x125, 4)) | (ram, 0xd20d80, 4) | (ram, 0xd20d80, 4), (const, 0x125, 4) | inferred |
| 417 | 0x61d960 | (ram, 0xd20d84, 4) = indirect((ram, 0xd20d84, 4), (const, 0x125, 4)) | (ram, 0xd20d84, 4) | (ram, 0xd20d84, 4), (const, 0x125, 4) | inferred |
| 418 | 0x61d960 | (ram, 0xd20d88, 4) = indirect((ram, 0xd20d88, 4), (const, 0x125, 4)) | (ram, 0xd20d88, 4) | (ram, 0xd20d88, 4), (const, 0x125, 4) | inferred |
| 419 | 0x61d960 | (ram, 0xd20da8, 4) = indirect((ram, 0xd20da8, 4), (const, 0x125, 4)) | (ram, 0xd20da8, 4) | (ram, 0xd20da8, 4), (const, 0x125, 4) | inferred |
| 420 | 0x61d960 | (ram, 0xd20e04, 4) = indirect((ram, 0xd20e04, 4), (const, 0x125, 4)) | (ram, 0xd20e04, 4) | (ram, 0xd20e04, 4), (const, 0x125, 4) | inferred |
| 421 | 0x61d960 | (ram, 0xd20e08, 4) = indirect((ram, 0xd20e08, 4), (const, 0x125, 4)) | (ram, 0xd20e08, 4) | (ram, 0xd20e08, 4), (const, 0x125, 4) | inferred |
| 422 | 0x61d960 | (ram, 0xd90a08, 8) = indirect((ram, 0xd90a08, 8), (const, 0x125, 4)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (const, 0x125, 4) | inferred |
| 423 | 0x61d960 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x125, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x125, 4) | inferred |
| 424 | 0x61d960 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x125, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x125, 4) | inferred |
| 425 | 0x61d978 | (register, 0x5000, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5000, 4) | (ram, 0xd9b328, 4) | inferred |
| 426 | 0x61d97c | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x44200000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x44200000, 4) | inferred |
| 427 | 0x61d980 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x43340000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x43340000, 4) | inferred |
| 428 | 0x61d980 | (register, 0x5000, 16) = int_zext((unique, 0x100002ec, 4)) | (register, 0x5000, 16) | (unique, 0x100002ec, 4) | inferred |
| 429 | 0x61d980 | (unique, 0x100002ec, 4) = cast((register, 0x5000, 4)) | (unique, 0x100002ec, 4) | (register, 0x5000, 4) | inferred |
| 430 | 0x61d984 | (ram, 0x327340, 8)((VARIABLE, 0x0, 4)) |  | (ram, 0x327340, 8), (VARIABLE, 0x0, 4) | inferred |
| 431 | 0x61d984 | (VARIABLE, 0x0, 4) = float2float((unique, 0x100002f0, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x100002f0, 16) | inferred |
| 432 | 0x61d984 | (ram, 0xa82090, 4) = indirect((ram, 0xa82090, 4), (const, 0x14a, 4)) | (ram, 0xa82090, 4) | (ram, 0xa82090, 4), (const, 0x14a, 4) | inferred |
| 433 | 0x61d984 | (ram, 0xa82508, 1) = indirect((ram, 0xa82508, 1), (const, 0x14a, 4)) | (ram, 0xa82508, 1) | (ram, 0xa82508, 1), (const, 0x14a, 4) | inferred |
| 434 | 0x61d984 | (ram, 0xaff3a4, 1) = indirect((ram, 0xaff3a4, 1), (const, 0x14a, 4)) | (ram, 0xaff3a4, 1) | (ram, 0xaff3a4, 1), (const, 0x14a, 4) | inferred |
| 435 | 0x61d984 | (ram, 0xaff3a8, 1) = indirect((ram, 0xaff3a8, 1), (const, 0x14a, 4)) | (ram, 0xaff3a8, 1) | (ram, 0xaff3a8, 1), (const, 0x14a, 4) | inferred |
| 436 | 0x61d984 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x14a, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x14a, 4) | inferred |
| 437 | 0x61d984 | (ram, 0xd1fa48, 8) = indirect((ram, 0xd1fa48, 8), (const, 0x14a, 4)) | (ram, 0xd1fa48, 8) | (ram, 0xd1fa48, 8), (const, 0x14a, 4) | inferred |
| 438 | 0x61d984 | (ram, 0xd1fa50, 8) = indirect((ram, 0xd1fa50, 8), (const, 0x14a, 4)) | (ram, 0xd1fa50, 8) | (ram, 0xd1fa50, 8), (const, 0x14a, 4) | inferred |
| 439 | 0x61d984 | (ram, 0xd1fa58, 8) = indirect((ram, 0xd1fa58, 8), (const, 0x14a, 4)) | (ram, 0xd1fa58, 8) | (ram, 0xd1fa58, 8), (const, 0x14a, 4) | inferred |
| 440 | 0x61d984 | (ram, 0xd1fa60, 2) = indirect((ram, 0xd1fa60, 2), (const, 0x14a, 4)) | (ram, 0xd1fa60, 2) | (ram, 0xd1fa60, 2), (const, 0x14a, 4) | inferred |
| 441 | 0x61d984 | (ram, 0xd20d80, 4) = indirect((ram, 0xd20d80, 4), (const, 0x14a, 4)) | (ram, 0xd20d80, 4) | (ram, 0xd20d80, 4), (const, 0x14a, 4) | inferred |
| 442 | 0x61d984 | (ram, 0xd20d84, 4) = indirect((ram, 0xd20d84, 4), (const, 0x14a, 4)) | (ram, 0xd20d84, 4) | (ram, 0xd20d84, 4), (const, 0x14a, 4) | inferred |
| 443 | 0x61d984 | (ram, 0xd20d88, 4) = indirect((ram, 0xd20d88, 4), (const, 0x14a, 4)) | (ram, 0xd20d88, 4) | (ram, 0xd20d88, 4), (const, 0x14a, 4) | inferred |
| 444 | 0x61d984 | (ram, 0xd20da8, 4) = indirect((ram, 0xd20da8, 4), (const, 0x14a, 4)) | (ram, 0xd20da8, 4) | (ram, 0xd20da8, 4), (const, 0x14a, 4) | inferred |
| 445 | 0x61d984 | (ram, 0xd20e04, 4) = indirect((ram, 0xd20e04, 4), (const, 0x14a, 4)) | (ram, 0xd20e04, 4) | (ram, 0xd20e04, 4), (const, 0x14a, 4) | inferred |
| 446 | 0x61d984 | (ram, 0xd20e08, 4) = indirect((ram, 0xd20e08, 4), (const, 0x14a, 4)) | (ram, 0xd20e08, 4) | (ram, 0xd20e08, 4), (const, 0x14a, 4) | inferred |
| 447 | 0x61d984 | (ram, 0xd90a08, 8) = indirect((ram, 0xd90a08, 8), (const, 0x14a, 4)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (const, 0x14a, 4) | inferred |
| 448 | 0x61d984 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x14a, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x14a, 4) | inferred |
| 449 | 0x61d984 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x14a, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x14a, 4) | inferred |
| 450 | 0x61d984 | (unique, 0x100002f0, 16) = cast((register, 0x5000, 16)) | (unique, 0x100002f0, 16) | (register, 0x5000, 16) | inferred |
| 451 | 0x61d988 | (register, 0x4098, 4) = trunc((register, 0x5100, 4)) | (register, 0x4098, 4) | (register, 0x5100, 4) | inferred |
| 452 | 0x61d98c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 453 | 0x61d9a0 | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (register, 0x4020, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, ... | inferred |
| 454 | 0x61d9a0 | (register, 0x4020, 1) = subpiece((register, 0x4098, 4), (const, 0x0, 4)) | (register, 0x4020, 1) | (register, 0x4098, 4), (const, 0x0, 4) | inferred |
| 455 | 0x61d9a0 | (ram, 0xa82090, 4) = indirect((ram, 0xa82090, 4), (const, 0x15c, 4)) | (ram, 0xa82090, 4) | (ram, 0xa82090, 4), (const, 0x15c, 4) | inferred |
| 456 | 0x61d9a0 | (ram, 0xa82508, 1) = indirect((ram, 0xa82508, 1), (const, 0x15c, 4)) | (ram, 0xa82508, 1) | (ram, 0xa82508, 1), (const, 0x15c, 4) | inferred |
| 457 | 0x61d9a0 | (ram, 0xaff3a4, 1) = indirect((ram, 0xaff3a4, 1), (const, 0x15c, 4)) | (ram, 0xaff3a4, 1) | (ram, 0xaff3a4, 1), (const, 0x15c, 4) | inferred |
| 458 | 0x61d9a0 | (ram, 0xaff3a8, 1) = indirect((ram, 0xaff3a8, 1), (const, 0x15c, 4)) | (ram, 0xaff3a8, 1) | (ram, 0xaff3a8, 1), (const, 0x15c, 4) | inferred |
| 459 | 0x61d9a0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x15c, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x15c, 4) | inferred |
| 460 | 0x61d9a0 | (ram, 0xd1fa48, 8) = indirect((ram, 0xd1fa48, 8), (const, 0x15c, 4)) | (ram, 0xd1fa48, 8) | (ram, 0xd1fa48, 8), (const, 0x15c, 4) | inferred |
| 461 | 0x61d9a0 | (ram, 0xd1fa50, 8) = indirect((ram, 0xd1fa50, 8), (const, 0x15c, 4)) | (ram, 0xd1fa50, 8) | (ram, 0xd1fa50, 8), (const, 0x15c, 4) | inferred |
| 462 | 0x61d9a0 | (ram, 0xd1fa58, 8) = indirect((ram, 0xd1fa58, 8), (const, 0x15c, 4)) | (ram, 0xd1fa58, 8) | (ram, 0xd1fa58, 8), (const, 0x15c, 4) | inferred |
| 463 | 0x61d9a0 | (ram, 0xd1fa60, 2) = indirect((ram, 0xd1fa60, 2), (const, 0x15c, 4)) | (ram, 0xd1fa60, 2) | (ram, 0xd1fa60, 2), (const, 0x15c, 4) | inferred |
| 464 | 0x61d9a0 | (ram, 0xd20d80, 4) = indirect((ram, 0xd20d80, 4), (const, 0x15c, 4)) | (ram, 0xd20d80, 4) | (ram, 0xd20d80, 4), (const, 0x15c, 4) | inferred |
| 465 | 0x61d9a0 | (ram, 0xd20d84, 4) = indirect((ram, 0xd20d84, 4), (const, 0x15c, 4)) | (ram, 0xd20d84, 4) | (ram, 0xd20d84, 4), (const, 0x15c, 4) | inferred |
| 466 | 0x61d9a0 | (ram, 0xd20d88, 4) = indirect((ram, 0xd20d88, 4), (const, 0x15c, 4)) | (ram, 0xd20d88, 4) | (ram, 0xd20d88, 4), (const, 0x15c, 4) | inferred |
| 467 | 0x61d9a0 | (ram, 0xd20da8, 4) = indirect((ram, 0xd20da8, 4), (const, 0x15c, 4)) | (ram, 0xd20da8, 4) | (ram, 0xd20da8, 4), (const, 0x15c, 4) | inferred |
| 468 | 0x61d9a0 | (ram, 0xd20e04, 4) = indirect((ram, 0xd20e04, 4), (const, 0x15c, 4)) | (ram, 0xd20e04, 4) | (ram, 0xd20e04, 4), (const, 0x15c, 4) | inferred |
| 469 | 0x61d9a0 | (ram, 0xd20e08, 4) = indirect((ram, 0xd20e08, 4), (const, 0x15c, 4)) | (ram, 0xd20e08, 4) | (ram, 0xd20e08, 4), (const, 0x15c, 4) | inferred |
| 470 | 0x61d9a0 | (ram, 0xd90a08, 8) = indirect((ram, 0xd90a08, 8), (const, 0x15c, 4)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (const, 0x15c, 4) | inferred |
| 471 | 0x61d9a0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x15c, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x15c, 4) | inferred |
| 472 | 0x61d9a0 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x15c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x15c, 4) | inferred |
| 473 | 0x61d9a4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 474 | 0x61d9a8 | (ram, 0x32c8a0, 8)((register, 0x4000, 4)) |  | (ram, 0x32c8a0, 8), (register, 0x4000, 4) | inferred |
| 475 | 0x61d9a8 | (unique, 0x10000300, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000300, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 476 | 0x61d9a8 | (ram, 0xa82090, 4) = indirect((ram, 0xa82090, 4), (const, 0x165, 4)) | (ram, 0xa82090, 4) | (ram, 0xa82090, 4), (const, 0x165, 4) | inferred |
| 477 | 0x61d9a8 | (ram, 0xa82508, 1) = indirect((ram, 0xa82508, 1), (const, 0x165, 4)) | (ram, 0xa82508, 1) | (ram, 0xa82508, 1), (const, 0x165, 4) | inferred |
| 478 | 0x61d9a8 | (ram, 0xaff3a4, 1) = indirect((ram, 0xaff3a4, 1), (const, 0x165, 4)) | (ram, 0xaff3a4, 1) | (ram, 0xaff3a4, 1), (const, 0x165, 4) | inferred |
| 479 | 0x61d9a8 | (ram, 0xaff3a8, 1) = indirect((ram, 0xaff3a8, 1), (const, 0x165, 4)) | (ram, 0xaff3a8, 1) | (ram, 0xaff3a8, 1), (const, 0x165, 4) | inferred |
| 480 | 0x61d9a8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x165, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x165, 4) | inferred |
| 481 | 0x61d9a8 | (ram, 0xd1fa48, 8) = indirect((ram, 0xd1fa48, 8), (const, 0x165, 4)) | (ram, 0xd1fa48, 8) | (ram, 0xd1fa48, 8), (const, 0x165, 4) | inferred |
| 482 | 0x61d9a8 | (ram, 0xd1fa50, 8) = indirect((ram, 0xd1fa50, 8), (const, 0x165, 4)) | (ram, 0xd1fa50, 8) | (ram, 0xd1fa50, 8), (const, 0x165, 4) | inferred |
| 483 | 0x61d9a8 | (ram, 0xd1fa58, 8) = indirect((ram, 0xd1fa58, 8), (const, 0x165, 4)) | (ram, 0xd1fa58, 8) | (ram, 0xd1fa58, 8), (const, 0x165, 4) | inferred |
| 484 | 0x61d9a8 | (ram, 0xd1fa60, 2) = indirect((ram, 0xd1fa60, 2), (const, 0x165, 4)) | (ram, 0xd1fa60, 2) | (ram, 0xd1fa60, 2), (const, 0x165, 4) | inferred |
| 485 | 0x61d9a8 | (ram, 0xd20d80, 4) = indirect((ram, 0xd20d80, 4), (const, 0x165, 4)) | (ram, 0xd20d80, 4) | (ram, 0xd20d80, 4), (const, 0x165, 4) | inferred |
| 486 | 0x61d9a8 | (ram, 0xd20d84, 4) = indirect((ram, 0xd20d84, 4), (const, 0x165, 4)) | (ram, 0xd20d84, 4) | (ram, 0xd20d84, 4), (const, 0x165, 4) | inferred |
| 487 | 0x61d9a8 | (ram, 0xd20d88, 4) = indirect((ram, 0xd20d88, 4), (const, 0x165, 4)) | (ram, 0xd20d88, 4) | (ram, 0xd20d88, 4), (const, 0x165, 4) | inferred |
| 488 | 0x61d9a8 | (ram, 0xd20da8, 4) = indirect((ram, 0xd20da8, 4), (const, 0x165, 4)) | (ram, 0xd20da8, 4) | (ram, 0xd20da8, 4), (const, 0x165, 4) | inferred |
| 489 | 0x61d9a8 | (ram, 0xd20e04, 4) = indirect((ram, 0xd20e04, 4), (const, 0x165, 4)) | (ram, 0xd20e04, 4) | (ram, 0xd20e04, 4), (const, 0x165, 4) | inferred |
| 490 | 0x61d9a8 | (ram, 0xd20e08, 4) = indirect((ram, 0xd20e08, 4), (const, 0x165, 4)) | (ram, 0xd20e08, 4) | (ram, 0xd20e08, 4), (const, 0x165, 4) | inferred |
| 491 | 0x61d9a8 | (ram, 0xd90a08, 8) = indirect((ram, 0xd90a08, 8), (const, 0x165, 4)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (const, 0x165, 4) | inferred |
| 492 | 0x61d9a8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x165, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x165, 4) | inferred |
| 493 | 0x61d9a8 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x165, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x165, 4) | inferred |
| 494 | 0x61d9a8 | (register, 0x4000, 4) = cast((unique, 0x10000300, 4)) | (register, 0x4000, 4) | (unique, 0x10000300, 4) | inferred |
| 495 | 0x61d9b0 | (ram, 0x3200a0, 8)((const, 0x0, 1)) |  | (ram, 0x3200a0, 8), (const, 0x0, 1) | inferred |
| 496 | 0x61d9b0 | (ram, 0xa82090, 4) = indirect((ram, 0xa82090, 4), (const, 0x169, 4)) | (ram, 0xa82090, 4) | (ram, 0xa82090, 4), (const, 0x169, 4) | inferred |
| 497 | 0x61d9b0 | (ram, 0xa82508, 1) = indirect((ram, 0xa82508, 1), (const, 0x169, 4)) | (ram, 0xa82508, 1) | (ram, 0xa82508, 1), (const, 0x169, 4) | inferred |
| 498 | 0x61d9b0 | (ram, 0xaff3a4, 1) = indirect((ram, 0xaff3a4, 1), (const, 0x169, 4)) | (ram, 0xaff3a4, 1) | (ram, 0xaff3a4, 1), (const, 0x169, 4) | inferred |
| 499 | 0x61d9b0 | (ram, 0xaff3a8, 1) = indirect((ram, 0xaff3a8, 1), (const, 0x169, 4)) | (ram, 0xaff3a8, 1) | (ram, 0xaff3a8, 1), (const, 0x169, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 47 | **Edges:** 77

```mermaid
flowchart TD
    BB0["Block 0\n0x61d568\n0x61d58c"]
    BB1["Block 1\n0x61daa4\n0x61dab8"]
    BB2["Block 2\n0x61d590\n0x61d5a0"]
    BB3["Block 3\n0x61d5a4\n0x61d5c8"]
    BB4["Block 4\n0x61d5f8\n0x61d608"]
    BB5["Block 5\n0x61d5cc\n0x61d5e0"]
    BB6["Block 6\n0x61d60c\n0x61d618"]
    BB7["Block 7\n0x61d61c\n0x61d628"]
    BB8["Block 8\n0x61d62c\n0x61d640"]
    BB9["Block 9\n0x61d644\n0x61d684"]
    BB10["Block 10\n0x61d688\n0x61d694"]
    BB11["Block 11\n0x61d698\n0x61d698"]
    BB12["Block 12\n0x61d69c\n0x61d69c"]
    BB13["Block 13\n0x61d6a0\n0x61d6c4"]
    BB14["Block 14\n0x61d80c\n0x61d848"]
    BB15["Block 15\n0x61d84c\n0x61d86c"]
    BB16["Block 16\n0x61d870\n0x61d880"]
    BB17["Block 17\n0x61d794\n0x61d7a4"]
    BB18["Block 18\n0x61d7a8\n0x61d7b8"]
    BB19["Block 19\n0x61db04\n0x61db40"]
    BB20["Block 20\n0x61d7c8\n0x61d7c8"]
    BB21["Block 21\n0x61d7cc\n0x61d7e0"]
    BB22["Block 22\n0x61d7e4\n0x61d7f4"]
    BB23["Block 23\n0x61d700\n0x61d710"]
    BB24["Block 24\n0x61d714\n0x61d724"]
    BB25["Block 25\n0x61dabc\n0x61dafc"]
    BB26["Block 26\n0x61d738\n0x61d738"]
    BB27["Block 27\n0x61d73c\n0x61d758"]
    BB28["Block 28\n0x61d75c\n0x61d76c"]
    BB29["Block 29\n0x61d884\n0x61d8a4"]
    BB30["Block 30\n0x61d770\n0x61d790"]
    BB31["Block 31\n0x61d6c8\n0x61d6e8"]
    BB32["Block 32\n0x61d6ec\n0x61d6fc"]
    BB33["Block 33\n0x61d804\n0x61d808"]
    BB34["Block 34\n0x61d8a8\n0x61d8b4"]
    BB35["Block 35\n0x61d8b8\n0x61d8c8"]
    BB36["Block 36\n0x61d8cc\n0x61d8d4"]
    BB37["Block 37\n0x61da00\n0x61da10"]
    BB38["Block 38\n0x61d8d8\n0x61d9c0"]
    BB39["Block 39\n0x61d9c4\n0x61d9d0"]
    BB40["Block 40\n0x61d9d4\n0x61d9d8"]
    BB41["Block 41\n0x61d9dc\n0x61d9e0"]
    BB42["Block 42\n0x61d9e4\n0x61d9e8"]
    BB43["Block 43\n0x61da14\n0x61da2c"]
    BB44["Block 44\n0x61d9ec\n0x61d9fc"]
    BB45["Block 45\n0x61da30\n0x61daa0"]
    BB46["Block 46\n0x61daa4\n0x61dab8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB46
    BB2 -->|"branch false"| BB13
    BB2 -->|"branch true"| BB3
    BB3 -->|"switch case"| BB6
    BB3 -->|"switch case"| BB5
    BB3 -->|"switch case"| BB4
    BB3 -->|"switch case"| BB12
    BB4 -->|"fallthrough"| BB12
    BB5 -->|"fallthrough"| BB12
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"switch case"| BB46
    BB13 -->|"switch case"| BB31
    BB13 -->|"switch case"| BB23
    BB13 -->|"switch case"| BB17
    BB13 -->|"switch case"| BB14
    BB13 -->|"switch case"| BB34
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB34
    BB17 -->|"branch false"| BB20
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB33
    BB22 -->|"branch true"| BB29
    BB23 -->|"branch false"| BB26
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB30
    BB29 -->|"fallthrough"| BB34
    BB30 -->|"fallthrough"| BB34
    BB31 -->|"branch false"| BB34
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB37
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB38
    BB37 -->|"fallthrough"| BB46
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB43
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB43
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB43
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB43
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB45
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"fallthrough"| BB46
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x61d568 | 0x61d58c | 0 | 2 |
| 1 | 0x61daa4 | 0x61dab8 | 1 | 0 |
| 2 | 0x61d590 | 0x61d5a0 | 1 | 2 |
| 3 | 0x61d5a4 | 0x61d5c8 | 1 | 4 |
| 4 | 0x61d5f8 | 0x61d608 | 1 | 1 |
| 5 | 0x61d5cc | 0x61d5e0 | 1 | 1 |
| 6 | 0x61d60c | 0x61d618 | 1 | 2 |
| 7 | 0x61d61c | 0x61d628 | 1 | 2 |
| 8 | 0x61d62c | 0x61d640 | 2 | 2 |
| 9 | 0x61d644 | 0x61d684 | 2 | 2 |
| 10 | 0x61d688 | 0x61d694 | 1 | 1 |
| 11 | 0x61d698 | 0x61d698 | 1 | 1 |
| 12 | 0x61d69c | 0x61d69c | 6 | 1 |
| 13 | 0x61d6a0 | 0x61d6c4 | 2 | 6 |
| 14 | 0x61d80c | 0x61d848 | 1 | 2 |
| 15 | 0x61d84c | 0x61d86c | 1 | 1 |
| 16 | 0x61d870 | 0x61d880 | 2 | 1 |
| 17 | 0x61d794 | 0x61d7a4 | 1 | 2 |
| 18 | 0x61d7a8 | 0x61d7b8 | 1 | 2 |
| 19 | 0x61db04 | 0x61db40 | 1 | 1 |
| 20 | 0x61d7c8 | 0x61d7c8 | 3 | 2 |
| 21 | 0x61d7cc | 0x61d7e0 | 1 | 1 |
| 22 | 0x61d7e4 | 0x61d7f4 | 2 | 2 |
| 23 | 0x61d700 | 0x61d710 | 1 | 2 |
| 24 | 0x61d714 | 0x61d724 | 1 | 2 |
| 25 | 0x61dabc | 0x61dafc | 1 | 1 |
| 26 | 0x61d738 | 0x61d738 | 3 | 2 |
| 27 | 0x61d73c | 0x61d758 | 1 | 1 |
| 28 | 0x61d75c | 0x61d76c | 2 | 2 |
| 29 | 0x61d884 | 0x61d8a4 | 2 | 1 |
| 30 | 0x61d770 | 0x61d790 | 1 | 1 |
| 31 | 0x61d6c8 | 0x61d6e8 | 1 | 2 |
| 32 | 0x61d6ec | 0x61d6fc | 1 | 1 |
| 33 | 0x61d804 | 0x61d808 | 2 | 1 |
| 34 | 0x61d8a8 | 0x61d8b4 | 6 | 2 |
| 35 | 0x61d8b8 | 0x61d8c8 | 1 | 2 |
| 36 | 0x61d8cc | 0x61d8d4 | 1 | 2 |
| 37 | 0x61da00 | 0x61da10 | 3 | 1 |
| 38 | 0x61d8d8 | 0x61d9c0 | 1 | 2 |
| 39 | 0x61d9c4 | 0x61d9d0 | 1 | 2 |
| 40 | 0x61d9d4 | 0x61d9d8 | 1 | 2 |
| 41 | 0x61d9dc | 0x61d9e0 | 1 | 2 |
| 42 | 0x61d9e4 | 0x61d9e8 | 1 | 2 |
| 43 | 0x61da14 | 0x61da2c | 5 | 1 |
| 44 | 0x61d9ec | 0x61d9fc | 1 | 1 |
| 45 | 0x61da30 | 0x61daa0 | 2 | 1 |
| 46 | 0x61daa4 | 0x61dab8 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 54 | **Edges:** 87

```mermaid
flowchart TD
    BB0["Block 0\n0x61d568\n0x61d58f"]
    BB1["Block 1\n0x61d590\n0x61d5a3"]
    BB2["Block 2\n0x61d5a4\n0x61d5b7"]
    BB3["Block 3\n0x61d5b8\n0x61d5c7"]
    BB4["Block 4\n0x61d5c8\n0x61d5cb"]
    BB5["Block 5\n0x61d5cc\n0x61d5e3"]
    BB6["Block 6\n0x61d5e4\n0x61d5f7"]
    BB7["Block 7\n0x61d5f8\n0x61d60b"]
    BB8["Block 8\n0x61d60c\n0x61d61b"]
    BB9["Block 9\n0x61d61c\n0x61d62b"]
    BB10["Block 10\n0x61d62c\n0x61d643"]
    BB11["Block 11\n0x61d644\n0x61d687"]
    BB12["Block 12\n0x61d688\n0x61d697"]
    BB13["Block 13\n0x61d698\n0x61d69b"]
    BB14["Block 14\n0x61d69c\n0x61d69f"]
    BB15["Block 15\n0x61d6a0\n0x61d6af"]
    BB16["Block 16\n0x61d6b0\n0x61d6c3"]
    BB17["Block 17\n0x61d6c4\n0x61d6c7"]
    BB18["Block 18\n0x61d6c8\n0x61d6eb"]
    BB19["Block 19\n0x61d6ec\n0x61d6ff"]
    BB20["Block 20\n0x61d700\n0x61d713"]
    BB21["Block 21\n0x61d714\n0x61d727"]
    BB22["Block 22\n0x61d728\n0x61d73b"]
    BB23["Block 23\n0x61d73c\n0x61d75b"]
    BB24["Block 24\n0x61d75c\n0x61d76f"]
    BB25["Block 25\n0x61d770\n0x61d793"]
    BB26["Block 26\n0x61d794\n0x61d7a7"]
    BB27["Block 27\n0x61d7a8\n0x61d7bb"]
    BB28["Block 28\n0x61d7bc\n0x61d7cb"]
    BB29["Block 29\n0x61d7cc\n0x61d7e3"]
    BB30["Block 30\n0x61d7e4\n0x61d7f7"]
    BB31["Block 31\n0x61d7f8\n0x61d803"]
    BB32["Block 32\n0x61d804\n0x61d80b"]
    BB33["Block 33\n0x61d80c\n0x61d84b"]
    BB34["Block 34\n0x61d84c\n0x61d86f"]
    BB35["Block 35\n0x61d870\n0x61d883"]
    BB36["Block 36\n0x61d884\n0x61d8a7"]
    BB37["Block 37\n0x61d8a8\n0x61d8b7"]
    BB38["Block 38\n0x61d8b8\n0x61d8cb"]
    BB39["Block 39\n0x61d8cc\n0x61d8d7"]
    BB40["Block 40\n0x61d8d8\n0x61d9c3"]
    BB41["Block 41\n0x61d9c4\n0x61d9d3"]
    BB42["Block 42\n0x61d9d4\n0x61d9db"]
    BB43["Block 43\n0x61d9dc\n0x61d9e3"]
    BB44["Block 44\n0x61d9e4\n0x61d9eb"]
    BB45["Block 45\n0x61d9ec\n0x61d9ff"]
    BB46["Block 46\n0x61da00\n0x61da13"]
    BB47["Block 47\n0x61da14\n0x61da2f"]
    BB48["Block 48\n0x61da30\n0x61daa3"]
    BB49["Block 49\n0x61daa4\n0x61dabb"]
    BB50["Block 50\n0x61dabc\n0x61daff"]
    BB51["Block 51\n0x61db00\n0x61db03"]
    BB52["Block 52\n0x61db04\n0x61db43"]
    BB53["Block 53\n0x61db44\n0x61db47"]
    BB0 -->|"CONDITIONAL JUMP"| BB49
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB14
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"COMPUTED JUMP"| BB8
    BB4 -->|"COMPUTED JUMP"| BB5
    BB4 -->|"COMPUTED JUMP"| BB7
    BB5 -->|"UNCONDITIONAL JUMP"| BB14
    BB6 -->|"UNCONDITIONAL JUMP"| BB15
    BB7 -->|"UNCONDITIONAL JUMP"| BB14
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB14
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB37
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"COMPUTED JUMP"| BB49
    BB17 -->|"COMPUTED JUMP"| BB18
    BB17 -->|"COMPUTED JUMP"| BB20
    BB17 -->|"COMPUTED JUMP"| BB26
    BB17 -->|"COMPUTED JUMP"| BB33
    BB18 -->|"CONDITIONAL JUMP"| BB37
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB32
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB50
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB36
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"UNCONDITIONAL JUMP"| BB37
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB52
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB30
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB36
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"UNCONDITIONAL JUMP"| BB37
    BB33 -->|"CONDITIONAL JUMP"| BB35
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"UNCONDITIONAL JUMP"| BB37
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB46
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB46
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB46
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB47
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB47
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB47
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB47
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB47
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"UNCONDITIONAL JUMP"| BB48
    BB46 -->|"UNCONDITIONAL JUMP"| BB49
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"FALL THROUGH"| BB49
    BB50 -->|"CONDITIONAL JUMP"| BB23
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"UNCONDITIONAL JUMP"| BB24
    BB52 -->|"CONDITIONAL JUMP"| BB30
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"UNCONDITIONAL JUMP"| BB29
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x61d568 | 0x61d58f | 10 |
| 1 | 0x61d590 | 0x61d5a3 | 5 |
| 2 | 0x61d5a4 | 0x61d5b7 | 5 |
| 3 | 0x61d5b8 | 0x61d5c7 | 4 |
| 4 | 0x61d5c8 | 0x61d5cb | 1 |
| 5 | 0x61d5cc | 0x61d5e3 | 6 |
| 6 | 0x61d5e4 | 0x61d5f7 | 5 |
| 7 | 0x61d5f8 | 0x61d60b | 5 |
| 8 | 0x61d60c | 0x61d61b | 4 |
| 9 | 0x61d61c | 0x61d62b | 4 |
| 10 | 0x61d62c | 0x61d643 | 6 |
| 11 | 0x61d644 | 0x61d687 | 17 |
| 12 | 0x61d688 | 0x61d697 | 4 |
| 13 | 0x61d698 | 0x61d69b | 1 |
| 14 | 0x61d69c | 0x61d69f | 1 |
| 15 | 0x61d6a0 | 0x61d6af | 4 |
| 16 | 0x61d6b0 | 0x61d6c3 | 5 |
| 17 | 0x61d6c4 | 0x61d6c7 | 1 |
| 18 | 0x61d6c8 | 0x61d6eb | 9 |
| 19 | 0x61d6ec | 0x61d6ff | 5 |
| 20 | 0x61d700 | 0x61d713 | 5 |
| 21 | 0x61d714 | 0x61d727 | 5 |
| 22 | 0x61d728 | 0x61d73b | 5 |
| 23 | 0x61d73c | 0x61d75b | 8 |
| 24 | 0x61d75c | 0x61d76f | 5 |
| 25 | 0x61d770 | 0x61d793 | 9 |
| 26 | 0x61d794 | 0x61d7a7 | 5 |
| 27 | 0x61d7a8 | 0x61d7bb | 5 |
| 28 | 0x61d7bc | 0x61d7cb | 4 |
| 29 | 0x61d7cc | 0x61d7e3 | 6 |
| 30 | 0x61d7e4 | 0x61d7f7 | 5 |
| 31 | 0x61d7f8 | 0x61d803 | 3 |
| 32 | 0x61d804 | 0x61d80b | 2 |
| 33 | 0x61d80c | 0x61d84b | 16 |
| 34 | 0x61d84c | 0x61d86f | 9 |
| 35 | 0x61d870 | 0x61d883 | 5 |
| 36 | 0x61d884 | 0x61d8a7 | 9 |
| 37 | 0x61d8a8 | 0x61d8b7 | 4 |
| 38 | 0x61d8b8 | 0x61d8cb | 5 |
| 39 | 0x61d8cc | 0x61d8d7 | 3 |
| 40 | 0x61d8d8 | 0x61d9c3 | 59 |
| 41 | 0x61d9c4 | 0x61d9d3 | 4 |
| 42 | 0x61d9d4 | 0x61d9db | 2 |
| 43 | 0x61d9dc | 0x61d9e3 | 2 |
| 44 | 0x61d9e4 | 0x61d9eb | 2 |
| 45 | 0x61d9ec | 0x61d9ff | 5 |
| 46 | 0x61da00 | 0x61da13 | 5 |
| 47 | 0x61da14 | 0x61da2f | 7 |
| 48 | 0x61da30 | 0x61daa3 | 29 |
| 49 | 0x61daa4 | 0x61dabb | 6 |
| 50 | 0x61dabc | 0x61daff | 17 |
| 51 | 0x61db00 | 0x61db03 | 1 |
| 52 | 0x61db04 | 0x61db43 | 16 |
| 53 | 0x61db44 | 0x61db47 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 3 | 6 |
| 6 | 7 |
| 6 | 8 |
| 6 | 9 |
| 9 | 10 |
| 8 | 11 |
| 3 | 12 |
| 2 | 13 |
| 13 | 14 |
| 14 | 15 |
| 14 | 16 |
| 13 | 17 |
| 17 | 18 |
| 18 | 19 |
| 17 | 20 |
| 20 | 21 |
| 20 | 22 |
| 13 | 23 |
| 23 | 24 |
| 24 | 25 |
| 23 | 26 |
| 26 | 27 |
| 26 | 28 |
| 13 | 29 |
| 28 | 30 |
| 13 | 31 |
| 31 | 32 |
| 13 | 33 |
| 13 | 34 |
| 34 | 35 |
| 35 | 36 |
| 34 | 37 |
| 36 | 38 |
| 38 | 39 |
| 39 | 40 |
| 40 | 41 |
| 41 | 42 |
| 38 | 43 |
| 42 | 44 |
| 38 | 45 |
| 0 | 46 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 3 | — | 4 | 0..3 | 6, 5, 4, 12 | out_edges=4 |
| cfg_multiway | 13 | — | 6 | 0..5 | 46, 31, 23, 17, 14, 34 | out_edges=6 |
| indirect_branch | 3 | 0x61d5c8 | None | unknown |  | branchind_only |
| indirect_branch | 13 | 0x61d6c4 | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x319a00, 8) |
| call_arg | callee: (ram, 0x3300c0, 8) |
| call_arg | callee: (ram, 0x3300c0, 8) |
| call_arg | callee: (ram, 0x319a00, 8) |
| call_arg | callee: (ram, 0x3300c0, 8) |
| call_arg | callee: (ram, 0x3300c0, 8) |
| call_arg | callee: (ram, 0x3248c0, 8) |
| call_arg | callee: (ram, 0x31f520, 8) |
| call_arg | callee: (ram, 0x320440, 8) |
| call_arg | callee: (ram, 0x319c70, 8) |
| call_arg | callee: (ram, 0x32f160, 8) |
| call_arg | callee: (ram, 0x327340, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x32c8a0, 8) |
| call_arg | callee: (ram, 0x3200a0, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x32e7c0, 8) |
| call_arg | callee: (ram, 0x32b000, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x32deb0, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x329bc0, 8) |
| call_arg | callee: (ram, 0x324450, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DrawAreaName["DrawAreaName"]
    DrawAfterFade_caller["DrawAfterFade"]
    DrawAfterFade_caller --> DrawAreaName
    GetFading_callee["GetFading"]
    DrawAreaName -->|"call"| GetFading_callee
    GetScreenFadeStatus_callee["GetScreenFadeStatus"]
    DrawAreaName -->|"call"| GetScreenFadeStatus_callee
    GetScreenFadeStatus_callee["GetScreenFadeStatus"]
    DrawAreaName -->|"call"| GetScreenFadeStatus_callee
    GetFading_callee["GetFading"]
    DrawAreaName -->|"call"| GetFading_callee
    GetScreenFadeStatus_callee["GetScreenFadeStatus"]
    DrawAreaName -->|"call"| GetScreenFadeStatus_callee
    GetScreenFadeStatus_callee["GetScreenFadeStatus"]
    DrawAreaName -->|"call"| GetScreenFadeStatus_callee
    SetProportional_callee["SetProportional"]
    DrawAreaName -->|"call"| SetProportional_callee
    SetBackground_callee["SetBackground"]
    DrawAreaName -->|"call"| SetBackground_callee
    SetScale_callee["SetScale"]
    DrawAreaName -->|"call"| SetScale_callee
    SetEdge_callee["SetEdge"]
    DrawAreaName -->|"call"| SetEdge_callee
    SetOrientation_callee["SetOrientation"]
    DrawAreaName -->|"call"| SetOrientation_callee
    SetRightJustifyWrap_callee["SetRightJustifyWrap"]
    DrawAreaName -->|"call"| SetRightJustifyWrap_callee
    CRGBA_callee["CRGBA"]
    DrawAreaName -->|"call"| CRGBA_callee
    SetDropColor_callee["SetDropColor"]
    DrawAreaName -->|"call"| SetDropColor_callee
    SetFontStyle_callee["SetFontStyle"]
    DrawAreaName -->|"call"| SetFontStyle_callee
    CRGBA_callee["CRGBA"]
    DrawAreaName -->|"call"| CRGBA_callee
    GetRGB_callee["GetRGB"]
    DrawAreaName -->|"call"| GetRGB_callee
    SetColor_callee["SetColor"]
    DrawAreaName -->|"call"| SetColor_callee
    None_callee[""]
    DrawAreaName -->|"call"| None_callee
    GetHeight_callee["GetHeight"]
    DrawAreaName -->|"call"| GetHeight_callee
    None_callee[""]
    DrawAreaName -->|"call"| None_callee
    PrintString_callee["PrintString"]
    DrawAreaName -->|"call"| PrintString_callee
    SetSlant_callee["SetSlant"]
    DrawAreaName -->|"call"| SetSlant_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DrawAfterFade` | `CHud` | `0x61f9b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetFading` | `CCamera` | `0x319a00` | `0x61d708` | No | Yes | GetFading |
| `GetScreenFadeStatus` | `CCamera` | `0x3300c0` | `0x61d71c` | No | Yes | GetScreenFadeStatus |
| `GetScreenFadeStatus` | `CCamera` | `0x3300c0` | `0x61d764` | No | Yes | GetScreenFadeStatus |
| `GetFading` | `CCamera` | `0x319a00` | `0x61d79c` | No | Yes | GetFading |
| `GetScreenFadeStatus` | `CCamera` | `0x3300c0` | `0x61d7b0` | No | Yes | GetScreenFadeStatus |
| `GetScreenFadeStatus` | `CCamera` | `0x3300c0` | `0x61d7ec` | No | Yes | GetScreenFadeStatus |
| `SetProportional` | `CFont` | `0x3248c0` | `0x61d918` | No | Yes | SetProportional |
| `SetBackground` | `CFont` | `0x31f520` | `0x61d924` | No | Yes | SetBackground |
| `SetScale` | `CFont` | `0x320440` | `0x61d950` | No | Yes | SetScale |
| `SetEdge` | `CFont` | `0x319c70` | `0x61d958` | No | Yes | SetEdge |
| `SetOrientation` | `CFont` | `0x32f160` | `0x61d960` | No | Yes | SetOrientation |
| `SetRightJustifyWrap` | `CFont` | `0x327340` | `0x61d984` | No | Yes | SetRightJustifyWrap |
| `CRGBA` | `CRGBA` | `0x327980` | `0x61d9a0` | No | Yes | CRGBA |
| `SetDropColor` | `CFont` | `0x32c8a0` | `0x61d9a8` | No | Yes | SetDropColor |
| `SetFontStyle` | `CFont` | `0x3200a0` | `0x61d9b0` | No | Yes | SetFontStyle |
| `CRGBA` | `CRGBA` | `0x327980` | `0x61d9f4` | No | Yes | CRGBA |
| `GetRGB` | `CHudColours` | `0x32e7c0` | `0x61da28` | No | Yes | GetRGB |
| `SetColor` | `CFont` | `0x32b000` | `0x61da30` | No | Yes | SetColor |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x61da74` | No | No |  |
| `GetHeight` | `CFont` | `0x32deb0` | `0x61da7c` | No | Yes | GetHeight |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x61da8c` | No | No |  |
| `PrintString` | `CFont` | `0x329bc0` | `0x61da98` | No | Yes | PrintString |
| `SetSlant` | `CFont` | `0x324450` | `0x61daa0` | No | Yes | SetSlant |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87a158` | — | — | INDIRECTION | No | Yes |
| `0x8d6bd8` | — | — | DATA | No | Yes |
| `0x61fae0` | CHud::DrawAfterFade | CHud | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CHud`

```mermaid
classDiagram
    class CHud {
        undefined ?
        SetZoneName()
        ResetWastedText()
        GetRidOfAllHudMessages()
        SetVehicleName()
        SetMessage()
    }
    note "No inheritance relations found"
```

