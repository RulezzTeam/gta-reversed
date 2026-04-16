# Function: `DrawRadarGangOverlay`

> **Qualified Name:** `CRadar::DrawRadarGangOverlay`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6291bc` |
| **Signature** | `void DrawRadarGangOverlay(bool bFullMap)` |
| **Return Type** | `void` |
| **Namespace** | `CRadar` |
| **Class** | `CRadar` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 143 |
| **Body Range** | `0x6291bc` .. `0x6293f7` |

## Function Metadata

**Comment:**

Radar.cpp:3718
DWARF DIE: b21611
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6291bc
 * Qualified namespace: CRadar
 * Class / struct (namespace): CRadar
 * Signature: void DrawRadarGangOverlay(bool bFullMap)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: __cxa_guard_acquire @ 0x327660 | <EXTERNAL>
 * CALLEE: __cxa_guard_release @ 0x32b5b0 | <EXTERNAL>
 * CALLEE: CanPlayerStartAGangWarHere @ 0x326250 | CGangWars
 * CALLEE: CRGBA @ 0x327980 | CRGBA
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * CALLEE: DrawAreaOnRadar @ 0x628ec4 | CRadar
 * TYPE: ushort | ushort
 * TYPE: uint * | uint
 * TYPE: long | long
 * TYPE: CRGBA * | CRGBA
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: float | float
 * TYPE: ulong | ulong
 * TYPE: UInt16 * | UInt16
 */

/* Radar.cpp:3718
   DWARF DIE: b21611
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CRadar::DrawRadarGangOverlay(bool bFullMap)

{
  uint *puVar1;
  ushort uVar2;
  bool bVar3;
  int iVar4;
  CRGBA *rgba;
  long lVar5;
  UInt16 *pUVar6;
  ulong uVar7;
  float fVar8;
  float fVar9;
  CRGBA aCStack_88 [2];
  CRGBA aCStack_78 [2];
  
  if (((DrawRadarGangOverlay(bool)::rect & 1) == 0) &&
     (iVar4 = __cxa_guard_acquire(&DrawRadarGangOverlay(bool)::rect), iVar4 != 0)) {
    DrawRadarGangOverlay::rect.right = -1e+06;
    DrawRadarGangOverlay::rect.bottom = 1e+06;
                    /* Begin: inline void CRect(CRect * this)
                       Begin: inline void Init(CRect * this) */
    DrawRadarGangOverlay::rect.left = 1e+06;
    DrawRadarGangOverlay::rect.top = -1e+06;
    __cxa_guard_release(&DrawRadarGangOverlay(bool)::rect);
  }
                    /* Begin: inline bool IsActive(MobileMenu * this)
                       Begin: inline uint n(OSArray<MenuScreen_*> * this) */
                    /* Begin: lexical_block_2 - Disjoint
                       Unresolved local var: CWidget * pWidgetRadar@[???]
                       Begin: inline CWidget * GetWidget(WidgetIDs WidgetID) */
                    /* Begin: lexical_block_3
                       Unresolved local var: Int32 C@[???] */
  if (((CGangWars::bGangWarsActive != false) &&
      ((((gMobileMenu.screenStack.numEntries != 0 ||
         (gMobileMenu.pendingScreen != (MenuScreen *)0x0)) ||
        (CTouchInterface::m_pWidgets[0xa1] == (CWidget *)0x0)) ||
       ((CTouchInterface::m_pWidgets[0xa1]->m_Color).super_RwRGBA.super_RwRGBA_Base.field_0.field_0.
        alpha != '\0')))) && (CTheZones::TotalNumberOfNavigationZones != 0)) {
    lVar5 = 0;
    pUVar6 = &CTheZones::NavigationZoneArray[0].ZoneInfoIndex;
    do {
                    /* Begin: lexical_block_3_0
                       Unresolved local var: UInt16 ZoneInfoI@[???] */
      uVar7 = (ulong)*pUVar6;
      if (uVar7 != 0) {
        if (((CTheZones::ZoneInfoArray[uVar7].field_0xf & 0x60) != 0) &&
           (bVar3 = CGangWars::CanPlayerStartAGangWarHere(CTheZones::ZoneInfoArray + uVar7), bVar3))
        {
          DrawRadarGangOverlay::rect.top = (float)(int)(short)pUVar6[-2];
          DrawRadarGangOverlay::rect.left = (float)(int)(short)pUVar6[-6];
          uVar2 = *(ushort *)&CTheZones::ZoneInfoArray[uVar7].field_0xf >> 5 & 3;
          DrawRadarGangOverlay::rect.bottom = (float)(int)(short)pUVar6[-5];
          DrawRadarGangOverlay::rect.right = (float)(int)(short)pUVar6[-3];
          if (uVar2 == 2) {
            fVar9 = (float)NEON_ucvtf((uint)CTheZones::ZoneInfoArray[uVar7].RadarAlpha);
            puVar1 = &CTimer::m_snTimeInMilliseconds;
            if (gMobileMenu.DisplayingMap != false) {
              puVar1 = &CTimer::m_snTimeInMillisecondsPauseMode;
            }
            fVar8 = sinf((float)(*puVar1 & 0x3ff) * 0.0061359233);
            CRGBA::CRGBA(aCStack_88,CTheZones::ZoneInfoArray[uVar7].RadarRed,
                         CTheZones::ZoneInfoArray[uVar7].RadarGreen,
                         CTheZones::ZoneInfoArray[uVar7].RadarBlue,
                         (UInt8)(int)((fVar8 * 0.5 + 0.5) * fVar9));
            rgba = aCStack_88;
          }
          else {
            if (uVar2 != 1) goto LAB_006293bc;
                    /* Begin: lexical_block_3_0_0
                       Unresolved local var: UInt8 FlashingAlpha@[???] */
            CRGBA::CRGBA(aCStack_78,CTheZones::ZoneInfoArray[uVar7].RadarRed,
                         CTheZones::ZoneInfoArray[uVar7].RadarGreen,
                         CTheZones::ZoneInfoArray[uVar7].RadarBlue,
                         CTheZones::ZoneInfoArray[uVar7].RadarAlpha);
            rgba = aCStack_78;
          }
          DrawAreaOnRadar(&DrawRadarGangOverlay::rect,rgba,bFullMap);
        }
      }
LAB_006293bc:
      lVar5 = lVar5 + 1;
      pUVar6 = pUVar6 + 0x10;
    } while (lVar5 < (long)(ulong)CTheZones::TotalNumberOfNavigationZones);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6291f4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000c3, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1 | `0x6291f4` | **CBRANCH** | `` | `(ram, 0x629224, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2 | `0x6291f4` | **INT_AND** | `(unique, 0x100000c3, 1)` | `(ram, 0xd24880, 1), (const, 0x1, 1)` | Bitwise AND |
| 3 | `0x629200` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x327660, 8), (unique, 0x1000019c, 8)` | Direct function call |
| 4 | `0x629200` | **INDIRECT** | `(ram, 0xd24870, 8)` | `(ram, 0xd24870, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x629200` | **INDIRECT** | `(ram, 0xd24878, 8)` | `(ram, 0xd24878, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x629200` | **INDIRECT** | `(ram, 0xd24880, 1)` | `(ram, 0xd24880, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x629200` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x629200` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x629200` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x629200` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x629200` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x629200` | **INDIRECT** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x629200` | **PTRSUB** | `(unique, 0x1000019c, 8)` | `(const, 0x0, 8), (const, 0xd24880, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x629204` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 15 | `0x629204` | **CBRANCH** | `` | `(ram, 0x629224, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 16 | `0x62921c` | **PIECE** | `(ram, 0xd24878, 8)` | `(ram, 0xd2487c, 4), (ram, 0xd24878, 4)` | Concatenate two values into a larger one |
| 17 | `0x62921c` | **COPY** | `(ram, 0xd24878, 4)` | `(const, 0xc9742400, 4)` | Direct copy/assignment of a value |
| 18 | `0x62921c` | **COPY** | `(ram, 0xd2487c, 4)` | `(const, 0x49742400, 4)` | Direct copy/assignment of a value |
| 19 | `0x62921c` | **PIECE** | `(ram, 0xd24870, 8)` | `(ram, 0xd24874, 4), (ram, 0xd24870, 4)` | Concatenate two values into a larger one |
| 20 | `0x62921c` | **COPY** | `(ram, 0xd24870, 4)` | `(const, 0x49742400, 4)` | Direct copy/assignment of a value |
| 21 | `0x62921c` | **COPY** | `(ram, 0xd24874, 4)` | `(const, 0xc9742400, 4)` | Direct copy/assignment of a value |
| 22 | `0x629220` | **CALL** | `` | `(ram, 0x32b5b0, 8), (unique, 0x100001a4, 8)` | Direct function call |
| 23 | `0x629220` | **INDIRECT** | `(ram, 0xd24870, 8)` | `(ram, 0xd24870, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x629220` | **INDIRECT** | `(ram, 0xd24878, 8)` | `(ram, 0xd24878, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x629220` | **INDIRECT** | `(ram, 0xd24880, 1)` | `(ram, 0xd24880, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x629220` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x629220` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x629220` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x629220` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x629220` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x629220` | **INDIRECT** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x629220` | **PTRSUB** | `(unique, 0x100001a4, 8)` | `(const, 0x0, 8), (const, 0xd24880, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x629224` | **MULTIEQUAL** | `(ram, 0xd24870, 8)` | `(ram, 0xd24870, 8), (ram, 0xd24870, 8), (ram, 0xd24870, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x629224` | **MULTIEQUAL** | `(ram, 0xd24878, 8)` | `(ram, 0xd24878, 8), (ram, 0xd24878, 8), (ram, 0xd24878, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x629224` | **MULTIEQUAL** | `(ram, 0xd24880, 1)` | `(ram, 0xd24880, 1), (ram, 0xd24880, 1), (ram, 0xd24880, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x629224` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x629224` | **MULTIEQUAL** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x629224` | **MULTIEQUAL** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (ram, 0x9be80c, 1), (ram, 0x9be80c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x629224` | **MULTIEQUAL** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (ram, 0x9d2518, 8), (ram, 0x9d2518, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x629224` | **MULTIEQUAL** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (ram, 0xa82508, 1), (ram, 0xa82508, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x629224` | **MULTIEQUAL** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x629230` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xa82508, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 43 | `0x629230` | **CBRANCH** | `` | `(ram, 0x6293d0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 44 | `0x629240` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(ram, 0x9be7a4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 45 | `0x629240` | **CBRANCH** | `` | `(ram, 0x629264, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 46 | `0x629248` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(ram, 0x9be7b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 47 | `0x629248` | **CBRANCH** | `` | `(ram, 0x629264, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 48 | `0x629258` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9d2518, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 49 | `0x629258` | **CBRANCH** | `` | `(ram, 0x629264, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 50 | `0x62925c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 51 | `0x62925c` | **PTRSUB** | `(unique, 0x100001ac, 8)` | `(ram, 0x9d2518, 8), (const, 0x55, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x62925c` | **PTRSUB** | `(unique, 0x100002ec, 8)` | `(unique, 0x100001ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x62925c` | **PTRSUB** | `(unique, 0x100002fc, 8)` | `(unique, 0x100002ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x62925c` | **PTRSUB** | `(unique, 0x1000030c, 8)` | `(unique, 0x100002fc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x62925c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000334, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x62925c` | **PTRSUB** | `(unique, 0x10000334, 8)` | `(unique, 0x1000030c, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 57 | `0x629260` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 58 | `0x629260` | **CBRANCH** | `` | `(ram, 0x6293d0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 59 | `0x629270` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd1bf90, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 60 | `0x629270` | **CBRANCH** | `` | `(ram, 0x6293d0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 61 | `0x629298` | **PTRSUB** | `(register, 0x40d8, 8)` | `(const, 0x0, 8), (const, 0xcdc560, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x6292a0` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 63 | `0x6292a8` | **PTRSUB** | `(unique, 0x100000f4, 8)` | `(const, 0x0, 8), (const, 0xd19010, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x6292a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000f4, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x6292b0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x40c8, 8)` | Load value from memory address |
| 66 | `0x6292b0` | **INT_ZEXT** | `(register, 0x40e0, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 67 | `0x6292b0` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x6292b0` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x6292b0` | **MULTIEQUAL** | `(ram, 0xd24870, 8)` | `(ram, 0xd24870, 8), (ram, 0xd24870, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x6292b0` | **MULTIEQUAL** | `(ram, 0xd24878, 8)` | `(ram, 0xd24878, 8), (ram, 0xd24878, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x6292b0` | **MULTIEQUAL** | `(ram, 0xd24880, 1)` | `(ram, 0xd24880, 1), (ram, 0xd24880, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x6292b0` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x6292b0` | **MULTIEQUAL** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x6292b0` | **MULTIEQUAL** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (ram, 0x9be80c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x6292b0` | **MULTIEQUAL** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (ram, 0x9d2518, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x6292b0` | **MULTIEQUAL** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (ram, 0xa82508, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x6292b0` | **MULTIEQUAL** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x6292b4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40e0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 79 | `0x6292b4` | **CBRANCH** | `` | `(ram, 0x6293bc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 80 | `0x6292bc` | **PTRSUB** | `(unique, 0x100000fc, 8)` | `(const, 0x0, 8), (const, 0xd1bffc, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x6292bc` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100000fc, 8), (register, 0x40e0, 8), (const, 0x11, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x6292c4` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x40d0, 8)` | Load value from memory address |
| 83 | `0x6292c4` | **PTRSUB** | `(unique, 0x10000184, 8)` | `(const, 0x0, 8), (const, 0xd1bffc, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x6292c4` | **PTRADD** | `(unique, 0x1000025c, 8)` | `(unique, 0x10000184, 8), (register, 0x40e0, 8), (const, 0x11, 8)` | Pointer arithmetic with element-size scaling |
| 85 | `0x6292c4` | **PTRSUB** | `(register, 0x40d0, 8)` | `(unique, 0x1000025c, 8), (const, 0xf, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x6292c8` | **INT_AND** | `(unique, 0x100000de, 1)` | `(unique, 0x49f00, 1), (const, 0x60, 1)` | Bitwise AND |
| 87 | `0x6292cc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x100000de, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 88 | `0x6292cc` | **CBRANCH** | `` | `(ram, 0x6293bc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 89 | `0x6292d0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326250, 8), (unique, 0x24100, 8)` | Direct function call |
| 90 | `0x6292d0` | **INDIRECT** | `(ram, 0xd24870, 8)` | `(ram, 0xd24870, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x6292d0` | **INDIRECT** | `(ram, 0xd24878, 8)` | `(ram, 0xd24878, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x6292d0` | **INDIRECT** | `(ram, 0xd24880, 1)` | `(ram, 0xd24880, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x6292d0` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x6292d0` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x6292d0` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x6292d0` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x6292d0` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x6292d0` | **INDIRECT** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x6292d4` | **CBRANCH** | `` | `(ram, 0x6293bc, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 100 | `0x6292d8` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 101 | `0x6292d8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40c8, 8), (const, 0xfffffffffffffffa, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 102 | `0x6292dc` | **LOAD** | `(register, 0x5040, 2)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 103 | `0x6292dc` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40c8, 8), (const, 0xfffffffffffffffe, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 104 | `0x6292e0` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 105 | `0x6292e0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40c8, 8), (const, 0xfffffffffffffffd, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 106 | `0x6292e4` | **LOAD** | `(register, 0x5060, 2)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 107 | `0x6292e4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40c8, 8), (const, 0xfffffffffffffffb, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 108 | `0x6292e8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x1000033c, 8)` | Load value from memory address |
| 109 | `0x6292e8` | **CAST** | `(unique, 0x1000033c, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 110 | `0x6292ec` | **INT_SEXT** | `(register, 0x5000, 4)` | `(unique, 0x10000344, 2)` | Sign-extend integer to a larger bit-width |
| 111 | `0x6292ec` | **CAST** | `(unique, 0x10000344, 2)` | `(register, 0x5000, 2)` | Type cast without changing bit representation |
| 112 | `0x6292f4` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 113 | `0x6292f8` | **INT2FLOAT** | `(unique, 0x10000089, 4)` | `(unique, 0x10000071, 4)` | P-code operation |
| 114 | `0x6292f8` | **INT_SEXT** | `(unique, 0x10000071, 4)` | `(unique, 0x10000346, 2)` | Sign-extend integer to a larger bit-width |
| 115 | `0x6292f8` | **CAST** | `(unique, 0x10000346, 2)` | `(register, 0x5040, 2)` | Type cast without changing bit representation |
| 116 | `0x6292fc` | **PIECE** | `(ram, 0xd24870, 8)` | `(ram, 0xd24874, 4), (ram, 0xd24870, 4)` | Concatenate two values into a larger one |
| 117 | `0x6292fc` | **COPY** | `(ram, 0xd24874, 4)` | `(unique, 0x10000089, 4)` | Direct copy/assignment of a value |
| 118 | `0x6292fc` | **COPY** | `(ram, 0xd24870, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 119 | `0x629300` | **INT_SEXT** | `(register, 0x5000, 4)` | `(unique, 0x10000348, 2)` | Sign-extend integer to a larger bit-width |
| 120 | `0x629300` | **CAST** | `(unique, 0x10000348, 2)` | `(register, 0x5020, 2)` | Type cast without changing bit representation |
| 121 | `0x629308` | **INT_RIGHT** | `(unique, 0x100000cc, 2)` | `(unique, 0x4a500, 2), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 122 | `0x629308` | **INT_AND** | `(unique, 0x100000f0, 2)` | `(unique, 0x100000cc, 2), (const, 0x3, 2)` | Bitwise AND |
| 123 | `0x62930c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 124 | `0x629310` | **INT2FLOAT** | `(unique, 0x10000067, 4)` | `(unique, 0x1000004f, 4)` | P-code operation |
| 125 | `0x629310` | **INT_SEXT** | `(unique, 0x1000004f, 4)` | `(unique, 0x1000034a, 2)` | Sign-extend integer to a larger bit-width |
| 126 | `0x629310` | **CAST** | `(unique, 0x1000034a, 2)` | `(register, 0x5060, 2)` | Type cast without changing bit representation |
| 127 | `0x629314` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x100000f0, 2), (const, 0x2, 2)` | Integer equality comparison (==) |
| 128 | `0x629318` | **PIECE** | `(ram, 0xd24878, 8)` | `(ram, 0xd2487c, 4), (ram, 0xd24878, 4)` | Concatenate two values into a larger one |
| 129 | `0x629318` | **COPY** | `(ram, 0xd2487c, 4)` | `(unique, 0x10000067, 4)` | Direct copy/assignment of a value |
| 130 | `0x629318` | **COPY** | `(ram, 0xd24878, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 131 | `0x62931c` | **CBRANCH** | `` | `(ram, 0x629354, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 132 | `0x629320` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x100000f0, 2), (const, 0x1, 2)` | Integer inequality comparison (!=) |
| 133 | `0x629324` | **CBRANCH** | `` | `(ram, 0x6293bc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 134 | `0x629330` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 135 | `0x629330` | **PTRSUB** | `(unique, 0x10000164, 8)` | `(const, 0x0, 8), (const, 0xd1bffc, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x629330` | **PTRADD** | `(unique, 0x1000026c, 8)` | `(unique, 0x10000164, 8), (register, 0x40e0, 8), (const, 0x11, 8)` | Pointer arithmetic with element-size scaling |
| 137 | `0x629330` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000026c, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x629334` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 139 | `0x629334` | **PTRSUB** | `(unique, 0x10000144, 8)` | `(const, 0x0, 8), (const, 0xd1bffc, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x629334` | **PTRADD** | `(unique, 0x1000027c, 8)` | `(unique, 0x10000144, 8), (register, 0x40e0, 8), (const, 0x11, 8)` | Pointer arithmetic with element-size scaling |
| 141 | `0x629334` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000027c, 8), (const, 0xd, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x629338` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 143 | `0x629338` | **PTRSUB** | `(unique, 0x10000124, 8)` | `(const, 0x0, 8), (const, 0xd1bffc, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x629338` | **PTRADD** | `(unique, 0x1000028c, 8)` | `(unique, 0x10000124, 8), (register, 0x40e0, 8), (const, 0x11, 8)` | Pointer arithmetic with element-size scaling |
| 145 | `0x629338` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000028c, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x62933c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 147 | `0x62933c` | **PTRSUB** | `(unique, 0x10000104, 8)` | `(const, 0x0, 8), (const, 0xd1bffc, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x62933c` | **PTRADD** | `(unique, 0x1000029c, 8)` | `(unique, 0x10000104, 8), (register, 0x40e0, 8), (const, 0x11, 8)` | Pointer arithmetic with element-size scaling |
| 149 | `0x62933c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000029c, 8), (const, 0xb, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x629340` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x629344` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (unique, 0x4a100, 1), (uniq...` | Direct function call |
| 152 | `0x629344` | **INDIRECT** | `(ram, 0xd24870, 8)` | `(ram, 0xd24870, 8), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x629344` | **INDIRECT** | `(ram, 0xd24878, 8)` | `(ram, 0xd24878, 8), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x629344` | **INDIRECT** | `(ram, 0xd24880, 1)` | `(ram, 0xd24880, 1), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x629344` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x629344` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x629344` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x629344` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x629344` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x629344` | **INDIRECT** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x62934c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x629350` | **BRANCH** | `` | `(ram, 0x6293b4, 1)` | Unconditional jump to target address |
| 163 | `0x629360` | **LOAD** | `(register, 0x5000, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 164 | `0x629360` | **PTRSUB** | `(unique, 0x10000174, 8)` | `(const, 0x0, 8), (const, 0xd1bffc, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x629360` | **PTRADD** | `(unique, 0x100002ac, 8)` | `(unique, 0x10000174, 8), (register, 0x40e0, 8), (const, 0x11, 8)` | Pointer arithmetic with element-size scaling |
| 166 | `0x629360` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002ac, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x629364` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0x9be80c, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 168 | `0x62936c` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0xcdc558, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x629370` | **CALLOTHER** | `(unique, 0x1000034c, 4)` | `(const, 0x10a, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 170 | `0x629370` | **INT_ZEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 1)` | Zero-extend integer to a larger bit-width |
| 171 | `0x629370` | **CAST** | `(register, 0x5140, 4)` | `(unique, 0x1000034c, 4)` | Type cast without changing bit representation |
| 172 | `0x629374` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 173 | `0x629374` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000324, 8), (unique, 0x1000032c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x629374` | **COPY** | `(unique, 0x10000324, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 175 | `0x629374` | **COPY** | `(unique, 0x1000032c, 8)` | `(register, 0x40d8, 8)` | Direct copy/assignment of a value |
| 176 | `0x629378` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 177 | `0x62937c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0x3ff, 4)` | Bitwise AND |
| 178 | `0x629380` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 179 | `0x629380` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 180 | `0x629384` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3bc90fdb, 4)` | Floating-point multiplication |
| 181 | `0x629388` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5000, 4)` | Direct function call |
| 182 | `0x629388` | **INDIRECT** | `(ram, 0xd24870, 8)` | `(ram, 0xd24870, 8), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x629388` | **INDIRECT** | `(ram, 0xd24878, 8)` | `(ram, 0xd24878, 8), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x629388` | **INDIRECT** | `(ram, 0xd24880, 1)` | `(ram, 0xd24880, 1), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x629388` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x629388` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x629388` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x629388` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x629388` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x629388` | **INDIRECT** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x62938c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 192 | `0x62938c` | **PTRSUB** | `(unique, 0x10000154, 8)` | `(const, 0x0, 8), (const, 0xd1bffc, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x62938c` | **PTRADD** | `(unique, 0x100002bc, 8)` | `(unique, 0x10000154, 8), (register, 0x40e0, 8), (const, 0x11, 8)` | Pointer arithmetic with element-size scaling |
| 194 | `0x62938c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002bc, 8), (const, 0xd, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x629390` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 196 | `0x629390` | **PTRSUB** | `(unique, 0x10000134, 8)` | `(const, 0x0, 8), (const, 0xd1bffc, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x629390` | **PTRADD** | `(unique, 0x100002cc, 8)` | `(unique, 0x10000134, 8), (register, 0x40e0, 8), (const, 0x11, 8)` | Pointer arithmetic with element-size scaling |
| 198 | `0x629390` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002cc, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x629394` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 200 | `0x629394` | **PTRSUB** | `(unique, 0x10000114, 8)` | `(const, 0x0, 8), (const, 0xd1bffc, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x629394` | **PTRADD** | `(unique, 0x100002dc, 8)` | `(unique, 0x10000114, 8), (register, 0x40e0, 8), (const, 0x11, 8)` | Pointer arithmetic with element-size scaling |
| 202 | `0x629394` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002dc, 8), (const, 0xb, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x629398` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 204 | `0x629398` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 205 | `0x62939c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 206 | `0x6293a0` | **TRUNC** | `(register, 0x4020, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 207 | `0x6293a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x6293a8` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (unique, 0x4a100, 1), (uniq...` | Direct function call |
| 209 | `0x6293a8` | **SUBPIECE** | `(register, 0x4020, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 210 | `0x6293a8` | **INDIRECT** | `(ram, 0xd24870, 8)` | `(ram, 0xd24870, 8), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x6293a8` | **INDIRECT** | `(ram, 0xd24878, 8)` | `(ram, 0xd24878, 8), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x6293a8` | **INDIRECT** | `(ram, 0xd24880, 1)` | `(ram, 0xd24880, 1), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x6293a8` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x6293a8` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x6293a8` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x6293a8` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x6293a8` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x6293a8` | **INDIRECT** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x6293b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x6293b4` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x6293b4` | **MULTIEQUAL** | `(ram, 0xd24870, 8)` | `(ram, 0xd24870, 8), (ram, 0xd24870, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x6293b4` | **MULTIEQUAL** | `(ram, 0xd24878, 8)` | `(ram, 0xd24878, 8), (ram, 0xd24878, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x6293b4` | **MULTIEQUAL** | `(ram, 0xd24880, 1)` | `(ram, 0xd24880, 1), (ram, 0xd24880, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x6293b4` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x6293b4` | **MULTIEQUAL** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x6293b4` | **MULTIEQUAL** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (ram, 0x9be80c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x6293b4` | **MULTIEQUAL** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (ram, 0x9d2518, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x6293b4` | **MULTIEQUAL** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (ram, 0xa82508, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x6293b4` | **MULTIEQUAL** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x6293b8` | **CALL** | `` | `(ram, 0x628ec4, 8), (unique, 0x10000194, 8), (register, 0x4008, 8), (...` | Direct function call |
| 231 | `0x6293b8` | **INDIRECT** | `(ram, 0xd24870, 8)` | `(ram, 0xd24870, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x6293b8` | **INDIRECT** | `(ram, 0xd24878, 8)` | `(ram, 0xd24878, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x6293b8` | **INDIRECT** | `(ram, 0xd24880, 1)` | `(ram, 0xd24880, 1), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x6293b8` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x6293b8` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x6293b8` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x6293b8` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x6293b8` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x6293b8` | **INDIRECT** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x6293b8` | **PTRSUB** | `(unique, 0x10000194, 8)` | `(const, 0x0, 8), (const, 0xd24870, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x6293bc` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xd1bf90, 2)` | Zero-extend integer to a larger bit-width |
| 242 | `0x6293bc` | **MULTIEQUAL** | `(ram, 0xd24870, 8)` | `(ram, 0xd24870, 8), (ram, 0xd24870, 8), (ram, 0xd24870, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 243 | `0x6293bc` | **MULTIEQUAL** | `(ram, 0xd24878, 8)` | `(ram, 0xd24878, 8), (ram, 0xd24878, 8), (ram, 0xd24878, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x6293bc` | **MULTIEQUAL** | `(ram, 0xd24880, 1)` | `(ram, 0xd24880, 1), (ram, 0xd24880, 1), (ram, 0xd24880, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x6293bc` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x6293bc` | **MULTIEQUAL** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x6293bc` | **MULTIEQUAL** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (ram, 0x9be80c, 1), (ram, 0x9be80c, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x6293bc` | **MULTIEQUAL** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (ram, 0x9d2518, 8), (ram, 0x9d2518, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x6293bc` | **MULTIEQUAL** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (ram, 0xa82508, 1), (ram, 0xa82508, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 250 | `0x6293bc` | **MULTIEQUAL** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x6293c0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer addition |
| 252 | `0x6293c4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40c8, 8), (const, 0x10, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 253 | `0x6293cc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (unique, 0x10000350, 8)` | Signed integer less-than (<) |
| 254 | `0x6293cc` | **CBRANCH** | `` | `(ram, 0x6292b0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 255 | `0x6293cc` | **CAST** | `(unique, 0x10000350, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 256 | `0x6293d0` | **MULTIEQUAL** | `(ram, 0xd24870, 8)` | `(ram, 0xd24870, 8), (ram, 0xd24870, 8), (ram, 0xd24870, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x6293d0` | **MULTIEQUAL** | `(ram, 0xd24878, 8)` | `(ram, 0xd24878, 8), (ram, 0xd24878, 8), (ram, 0xd24878, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x6293d0` | **MULTIEQUAL** | `(ram, 0xd24880, 1)` | `(ram, 0xd24880, 1), (ram, 0xd24880, 1), (ram, 0xd24880, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 259 | `0x6293d0` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 260 | `0x6293d0` | **MULTIEQUAL** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 261 | `0x6293d0` | **MULTIEQUAL** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (ram, 0x9be80c, 1), (ram, 0x9be80c, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 262 | `0x6293d0` | **MULTIEQUAL** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (ram, 0x9d2518, 8), (ram, 0x9d2518, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 263 | `0x6293d0` | **MULTIEQUAL** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (ram, 0xa82508, 1), (ram, 0xa82508, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 264 | `0x6293d0` | **MULTIEQUAL** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 265 | `0x6293f4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 266 | `0x6293f4` | **COPY** | `(ram, 0xd24870, 8)` | `(ram, 0xd24870, 8)` | Direct copy/assignment of a value |
| 267 | `0x6293f4` | **COPY** | `(ram, 0xd24878, 8)` | `(ram, 0xd24878, 8)` | Direct copy/assignment of a value |
| 268 | `0x6293f4` | **COPY** | `(ram, 0xd24880, 1)` | `(ram, 0xd24880, 1)` | Direct copy/assignment of a value |
| 269 | `0x6293f4` | **COPY** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4)` | Direct copy/assignment of a value |
| 270 | `0x6293f4` | **COPY** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8)` | Direct copy/assignment of a value |
| 271 | `0x6293f4` | **COPY** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1)` | Direct copy/assignment of a value |
| 272 | `0x6293f4` | **COPY** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8)` | Direct copy/assignment of a value |
| 273 | `0x6293f4` | **COPY** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1)` | Direct copy/assignment of a value |
| 274 | `0x6293f4` | **COPY** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| PIECE | Concatenate two values into a larger one |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| LOAD | Load value from memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT2FLOAT | P-code operation |
| INT_RIGHT | Unsigned (logical) right bit shift |
| BRANCH | Unconditional jump to target address |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| TRUNC | P-code operation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_ADD | Integer addition |
| INT_SLESS | Signed integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar2 | (unique, 0x100000f0, 2) | ? | — | 303 | 1785 | 1482 |
| puVar1 | (unique, 0x3b500, 8) | ? | — | 505 | 670 | 165 |
| puVar1 | (unique, 0x10000324, 8) | ? | — | 670 | 1945 | 1275 |
| puVar1 | (unique, 0x1000032c, 8) | ? | — | 670 | 1946 | 1276 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 380 | 962 | 582 |
| lVar5 | (register, 0x40b0, 8) | ? | — | 380 | 962 | 582 |
| lVar5 | (register, 0x40b0, 8) | ? | — | 156 | 962 | 806 |
| rgba | (unique, 0x23700, 8) | ? | — | 861 | 1902 | 1041 |
| rgba | (unique, 0x23700, 8) | ? | — | 861 | 1908 | 1047 |
| rgba | (register, 0x4008, 8) | ? | — | 373 | 861 | 488 |
| iVar4 | (register, 0x4000, 4) | ? | — | 75 | 76 | 1 |
| bVar3 | (register, 0x4000, 1) | ? | — | 205 | 210 | 5 |
| fVar9 | (register, 0x5140, 4) | ? | — | 533 | 1953 | 1420 |
| fVar8 | (register, 0x5000, 4) | ? | — | 521 | 531 | 10 |
| uVar7 | (register, 0x40e0, 8) | ? | — | 178 | 1926 | 1748 |
| pUVar6 | (unique, 0x23700, 8) | ? | — | 966 | 1890 | 924 |
| pUVar6 | (unique, 0x23700, 8) | ? | — | 966 | 1909 | 943 |
| pUVar6 | (register, 0x40c8, 8) | ? | — | 177 | 1909 | 1732 |
| bFullMap | (register, 0x4000, 1) | ? | — | 373 | 373 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bFullMap | bool | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| puVar1 | (unique, 0x3b500, 8) | 0x629374 | LOAD@0x629378 |
| lVar5 | (register, 0x40b0, 8) | 0x6292b0 | INT_ADD@0x6293c0 |
| rgba | (register, 0x4008, 8) | 0x6293b4 | CALL@0x6293b8 |
| pUVar6 | (register, 0x40c8, 8) | 0x6292b0 | LOAD@0x6292b0, PTRADD@0x6292d8, PTRADD@0x6292dc, PTRADD@0x6292e0, PTRADD@0x6292e4, PTRA... |

### SSA Def-Use Graph

Nodes: 19 | Edges: 54

## Decompiler AST

Nodes: 573 | Edges: 572

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6291bc | — |
| block_1 | BlockNode | B1 | 0x6291f8 | — |
| block_2 | BlockNode | B2 | 0x629208 | — |
| block_3 | BlockNode | B3 | 0x629224 | — |
| block_4 | BlockNode | B4 | 0x629234 | — |
| block_5 | BlockNode | B5 | 0x629244 | — |
| block_6 | BlockNode | B6 | 0x62924c | — |
| block_7 | BlockNode | B7 | 0x62925c | — |
| block_8 | BlockNode | B8 | 0x629264 | — |
| block_9 | BlockNode | B9 | 0x629274 | — |
| block_10 | BlockNode | B10 | 0x6292b0 | — |
| block_11 | BlockNode | B11 | 0x6292b8 | — |
| block_12 | BlockNode | B12 | 0x6292d0 | — |
| block_13 | BlockNode | B13 | 0x6292d8 | — |
| block_14 | BlockNode | B14 | 0x629354 | — |
| block_15 | BlockNode | B15 | 0x629374 | — |
| block_16 | BlockNode | B16 | 0x629374 | — |
| block_17 | BlockNode | B17 | 0x629320 | — |
| block_18 | BlockNode | B18 | 0x629328 | — |
| block_19 | BlockNode | B19 | 0x6293b4 | — |
| block_20 | BlockNode | B20 | 0x6293bc | — |
| block_21 | BlockNode | B21 | 0x6293d0 | — |
| stmt_0 | StmtNode | assignment | 0x6291f4 | 0 |
| expr_1 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000c3, 1), (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | branch | 0x6291f4 | 1 |
| expr_3 | ExprNode | None (ram, 0x629224, 1), (unique, 0x30c00, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x6291f4 | 2 |
| expr_5 | ExprNode | (unique, 0x100000c3, 1) (ram, 0xd24880, 1), (const, 0x1, 1) | — | — |
| stmt_6 | StmtNode | call | 0x629200 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 4) (ram, 0x327660, 8), (unique, 0x1000019c, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x629200 | 4 |
| expr_9 | ExprNode | (ram, 0xd24870, 8) (ram, 0xd24870, 8), (const, 0x4b, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x629200 | 5 |
| expr_11 | ExprNode | (ram, 0xd24878, 8) (ram, 0xd24878, 8), (const, 0x4b, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x629200 | 6 |
| expr_13 | ExprNode | (ram, 0xd24880, 1) (ram, 0xd24880, 1), (const, 0x4b, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x629200 | 7 |
| expr_15 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x4b, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x629200 | 8 |
| expr_17 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x4b, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x629200 | 9 |
| expr_19 | ExprNode | (ram, 0x9be80c, 1) (ram, 0x9be80c, 1), (const, 0x4b, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x629200 | 10 |
| expr_21 | ExprNode | (ram, 0x9d2518, 8) (ram, 0x9d2518, 8), (const, 0x4b, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x629200 | 11 |
| expr_23 | ExprNode | (ram, 0xa82508, 1) (ram, 0xa82508, 1), (const, 0x4b, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x629200 | 12 |
| expr_25 | ExprNode | (ram, 0xd1bf90, 2) (ram, 0xd1bf90, 2), (const, 0x4b, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x629200 | 13 |
| expr_27 | ExprNode | (unique, 0x1000019c, 8) (const, 0x0, 8), (const, 0xd24880, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x629204 | 14 |
| expr_29 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x629204 | 15 |
| expr_31 | ExprNode | None (ram, 0x629224, 1), (unique, 0x31500, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x62921c | 16 |
| expr_33 | ExprNode | (ram, 0xd24878, 8) (ram, 0xd2487c, 4), (ram, 0xd24878, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x62921c | 17 |
| expr_35 | ExprNode | (ram, 0xd24878, 4) (const, 0xc9742400, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x62921c | 18 |
| expr_37 | ExprNode | (ram, 0xd2487c, 4) (const, 0x49742400, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x62921c | 19 |
| expr_39 | ExprNode | (ram, 0xd24870, 8) (ram, 0xd24874, 4), (ram, 0xd24870, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x62921c | 20 |
| expr_41 | ExprNode | (ram, 0xd24870, 4) (const, 0x49742400, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x62921c | 21 |
| expr_43 | ExprNode | (ram, 0xd24874, 4) (const, 0xc9742400, 4) | — | — |
| stmt_44 | StmtNode | call | 0x629220 | 22 |
| expr_45 | ExprNode | None (ram, 0x32b5b0, 8), (unique, 0x100001a4, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x629220 | 23 |
| expr_47 | ExprNode | (ram, 0xd24870, 8) (ram, 0xd24870, 8), (const, 0x5f, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x629220 | 24 |
| expr_49 | ExprNode | (ram, 0xd24878, 8) (ram, 0xd24878, 8), (const, 0x5f, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x629220 | 25 |
| expr_51 | ExprNode | (ram, 0xd24880, 1) (ram, 0xd24880, 1), (const, 0x5f, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x629220 | 26 |
| expr_53 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x5f, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x629220 | 27 |
| expr_55 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x5f, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x629220 | 28 |
| expr_57 | ExprNode | (ram, 0x9be80c, 1) (ram, 0x9be80c, 1), (const, 0x5f, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x629220 | 29 |
| expr_59 | ExprNode | (ram, 0x9d2518, 8) (ram, 0x9d2518, 8), (const, 0x5f, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x629220 | 30 |
| expr_61 | ExprNode | (ram, 0xa82508, 1) (ram, 0xa82508, 1), (const, 0x5f, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x629220 | 31 |
| expr_63 | ExprNode | (ram, 0xd1bf90, 2) (ram, 0xd1bf90, 2), (const, 0x5f, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x629220 | 32 |
| expr_65 | ExprNode | (unique, 0x100001a4, 8) (const, 0x0, 8), (const, 0xd24880, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x629224 | 33 |
| expr_67 | ExprNode | (ram, 0xd24870, 8) (ram, 0xd24870, 8), (ram, 0xd24870, 8), (ram, 0xd24870, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x629224 | 34 |
| expr_69 | ExprNode | (ram, 0xd24878, 8) (ram, 0xd24878, 8), (ram, 0xd24878, 8), (ram, 0xd24878, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x629224 | 35 |
| expr_71 | ExprNode | (ram, 0xd24880, 1) (ram, 0xd24880, 1), (ram, 0xd24880, 1), (ram, 0xd24880, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x629224 | 36 |
| expr_73 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x629224 | 37 |
| expr_75 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x629224 | 38 |
| expr_77 | ExprNode | (ram, 0x9be80c, 1) (ram, 0x9be80c, 1), (ram, 0x9be80c, 1), (ram, 0x9be80c, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x629224 | 39 |
| expr_79 | ExprNode | (ram, 0x9d2518, 8) (ram, 0x9d2518, 8), (ram, 0x9d2518, 8), (ram, 0x9d2518, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x629224 | 40 |
| expr_81 | ExprNode | (ram, 0xa82508, 1) (ram, 0xa82508, 1), (ram, 0xa82508, 1), (ram, 0xa82508, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x629224 | 41 |
| expr_83 | ExprNode | (ram, 0xd1bf90, 2) (ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2) | — | — |
| stmt_84 | StmtNode | assignment | 0x629230 | 42 |
| expr_85 | ExprNode | (unique, 0x31500, 1) (ram, 0xa82508, 1), (const, 0x0, 1) | — | — |
| stmt_86 | StmtNode | branch | 0x629230 | 43 |
| expr_87 | ExprNode | None (ram, 0x6293d0, 1), (unique, 0x31500, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x629240 | 44 |
| expr_89 | ExprNode | (unique, 0x31300, 1) (ram, 0x9be7a4, 4), (const, 0x0, 4) | — | — |
| stmt_90 | StmtNode | branch | 0x629240 | 45 |
| expr_91 | ExprNode | None (ram, 0x629264, 1), (unique, 0x31300, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x629248 | 46 |
| expr_93 | ExprNode | (unique, 0x31400, 1) (ram, 0x9be7b0, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | branch | 0x629248 | 47 |
| expr_95 | ExprNode | None (ram, 0x629264, 1), (unique, 0x31400, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x629258 | 48 |
| expr_97 | ExprNode | (unique, 0x31600, 1) (ram, 0x9d2518, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | branch | 0x629258 | 49 |
| expr_99 | ExprNode | None (ram, 0x629264, 1), (unique, 0x31600, 1) | — | — |
| stmt_100 | StmtNode | load | 0x62925c | 50 |
| expr_101 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x62925c | 51 |
| expr_103 | ExprNode | (unique, 0x100001ac, 8) (ram, 0x9d2518, 8), (const, 0x55, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x62925c | 52 |
| expr_105 | ExprNode | (unique, 0x100002ec, 8) (unique, 0x100001ac, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x62925c | 53 |
| expr_107 | ExprNode | (unique, 0x100002fc, 8) (unique, 0x100002ec, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x62925c | 54 |
| expr_109 | ExprNode | (unique, 0x1000030c, 8) (unique, 0x100002fc, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x62925c | 55 |
| expr_111 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000334, 8), (const, 0x3, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x62925c | 56 |
| expr_113 | ExprNode | (unique, 0x10000334, 8) (unique, 0x1000030c, 8), (const, 0x0, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x629260 | 57 |
| expr_115 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_116 | StmtNode | branch | 0x629260 | 58 |
| expr_117 | ExprNode | None (ram, 0x6293d0, 1), (unique, 0x31500, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x629270 | 59 |
| expr_119 | ExprNode | (unique, 0x31500, 1) (ram, 0xd1bf90, 2), (const, 0x0, 2) | — | — |
| stmt_120 | StmtNode | branch | 0x629270 | 60 |
| expr_121 | ExprNode | None (ram, 0x6293d0, 1), (unique, 0x31500, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x629298 | 61 |
| expr_123 | ExprNode | (register, 0x40d8, 8) (const, 0x0, 8), (const, 0xcdc560, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6292a0 | 62 |
| expr_125 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6292a8 | 63 |
| expr_127 | ExprNode | (unique, 0x100000f4, 8) (const, 0x0, 8), (const, 0xd19010, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6292a8 | 64 |
| expr_129 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000f4, 8), (const, 0x1c, 8) | — | — |
| stmt_130 | StmtNode | load | 0x6292b0 | 65 |
| expr_131 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (register, 0x40c8, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6292b0 | 66 |
| expr_133 | ExprNode | (register, 0x40e0, 8) (unique, 0x4a500, 2) | — | — |
| stmt_134 | StmtNode | assignment | 0x6292b0 | 67 |
| expr_135 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6292b0 | 68 |
| expr_137 | ExprNode | (register, 0x40c8, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6292b0 | 69 |
| expr_139 | ExprNode | (ram, 0xd24870, 8) (ram, 0xd24870, 8), (ram, 0xd24870, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6292b0 | 70 |
| expr_141 | ExprNode | (ram, 0xd24878, 8) (ram, 0xd24878, 8), (ram, 0xd24878, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6292b0 | 71 |
| expr_143 | ExprNode | (ram, 0xd24880, 1) (ram, 0xd24880, 1), (ram, 0xd24880, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x6292b0 | 72 |
| expr_145 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x6292b0 | 73 |
| expr_147 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6292b0 | 74 |
| expr_149 | ExprNode | (ram, 0x9be80c, 1) (ram, 0x9be80c, 1), (ram, 0x9be80c, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x6292b0 | 75 |
| expr_151 | ExprNode | (ram, 0x9d2518, 8) (ram, 0x9d2518, 8), (ram, 0x9d2518, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x6292b0 | 76 |
| expr_153 | ExprNode | (ram, 0xa82508, 1) (ram, 0xa82508, 1), (ram, 0xa82508, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x6292b0 | 77 |
| expr_155 | ExprNode | (ram, 0xd1bf90, 2) (ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2) | — | — |
| stmt_156 | StmtNode | assignment | 0x6292b4 | 78 |
| expr_157 | ExprNode | (unique, 0x31600, 1) (register, 0x40e0, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | branch | 0x6292b4 | 79 |
| expr_159 | ExprNode | None (ram, 0x6293bc, 1), (unique, 0x31600, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x6292bc | 80 |
| expr_161 | ExprNode | (unique, 0x100000fc, 8) (const, 0x0, 8), (const, 0xd1bffc, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x6292bc | 81 |
| expr_163 | ExprNode | (unique, 0x24100, 8) (unique, 0x100000fc, 8), (register, 0x40e0, 8), (const, ... | — | — |
| stmt_164 | StmtNode | load | 0x6292c4 | 82 |
| expr_165 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x40d0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x6292c4 | 83 |
| expr_167 | ExprNode | (unique, 0x10000184, 8) (const, 0x0, 8), (const, 0xd1bffc, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x6292c4 | 84 |
| expr_169 | ExprNode | (unique, 0x1000025c, 8) (unique, 0x10000184, 8), (register, 0x40e0, 8), (cons... | — | — |
| stmt_170 | StmtNode | assignment | 0x6292c4 | 85 |
| expr_171 | ExprNode | (register, 0x40d0, 8) (unique, 0x1000025c, 8), (const, 0xf, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x6292c8 | 86 |
| expr_173 | ExprNode | (unique, 0x100000de, 1) (unique, 0x49f00, 1), (const, 0x60, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x6292cc | 87 |
| expr_175 | ExprNode | (unique, 0x31500, 1) (unique, 0x100000de, 1), (const, 0x0, 1) | — | — |
| stmt_176 | StmtNode | branch | 0x6292cc | 88 |
| expr_177 | ExprNode | None (ram, 0x6293bc, 1), (unique, 0x31500, 1) | — | — |
| stmt_178 | StmtNode | call | 0x6292d0 | 89 |
| expr_179 | ExprNode | (register, 0x4000, 1) (ram, 0x326250, 8), (unique, 0x24100, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x6292d0 | 90 |
| expr_181 | ExprNode | (ram, 0xd24870, 8) (ram, 0xd24870, 8), (const, 0xcd, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x6292d0 | 91 |
| expr_183 | ExprNode | (ram, 0xd24878, 8) (ram, 0xd24878, 8), (const, 0xcd, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x6292d0 | 92 |
| expr_185 | ExprNode | (ram, 0xd24880, 1) (ram, 0xd24880, 1), (const, 0xcd, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x6292d0 | 93 |
| expr_187 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0xcd, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x6292d0 | 94 |
| expr_189 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0xcd, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x6292d0 | 95 |
| expr_191 | ExprNode | (ram, 0x9be80c, 1) (ram, 0x9be80c, 1), (const, 0xcd, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x6292d0 | 96 |
| expr_193 | ExprNode | (ram, 0x9d2518, 8) (ram, 0x9d2518, 8), (const, 0xcd, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x6292d0 | 97 |
| expr_195 | ExprNode | (ram, 0xa82508, 1) (ram, 0xa82508, 1), (const, 0xcd, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x6292d0 | 98 |
| expr_197 | ExprNode | (ram, 0xd1bf90, 2) (ram, 0xd1bf90, 2), (const, 0xcd, 4) | — | — |
| stmt_198 | StmtNode | branch | 0x6292d4 | 99 |
| expr_199 | ExprNode | None (ram, 0x6293bc, 1), (register, 0x4000, 1) | — | — |
| stmt_200 | StmtNode | load | 0x6292d8 | 100 |
| expr_201 | ExprNode | (register, 0x5000, 2) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x6292d8 | 101 |
| expr_203 | ExprNode | (unique, 0xcb00, 8) (register, 0x40c8, 8), (const, 0xfffffffffffffffa, 8), (c... | — | — |
| stmt_204 | StmtNode | load | 0x6292dc | 102 |
| expr_205 | ExprNode | (register, 0x5040, 2) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x6292dc | 103 |
| expr_207 | ExprNode | (unique, 0xcb00, 8) (register, 0x40c8, 8), (const, 0xfffffffffffffffe, 8), (c... | — | — |
| stmt_208 | StmtNode | load | 0x6292e0 | 104 |
| expr_209 | ExprNode | (register, 0x5020, 2) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x6292e0 | 105 |
| expr_211 | ExprNode | (unique, 0xcb00, 8) (register, 0x40c8, 8), (const, 0xfffffffffffffffd, 8), (c... | — | — |
| stmt_212 | StmtNode | load | 0x6292e4 | 106 |
| expr_213 | ExprNode | (register, 0x5060, 2) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x6292e4 | 107 |
| expr_215 | ExprNode | (unique, 0xcb00, 8) (register, 0x40c8, 8), (const, 0xfffffffffffffffb, 8), (c... | — | — |
| stmt_216 | StmtNode | load | 0x6292e8 | 108 |
| expr_217 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x1000033c, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x6292e8 | 109 |
| expr_219 | ExprNode | (unique, 0x1000033c, 8) (register, 0x40d0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x6292ec | 110 |
| expr_221 | ExprNode | (register, 0x5000, 4) (unique, 0x10000344, 2) | — | — |
| stmt_222 | StmtNode | assignment | 0x6292ec | 111 |
| expr_223 | ExprNode | (unique, 0x10000344, 2) (register, 0x5000, 2) | — | — |
| stmt_224 | StmtNode | assignment | 0x6292f4 | 112 |
| expr_225 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x6292f8 | 113 |
| expr_227 | ExprNode | (unique, 0x10000089, 4) (unique, 0x10000071, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x6292f8 | 114 |
| expr_229 | ExprNode | (unique, 0x10000071, 4) (unique, 0x10000346, 2) | — | — |
| stmt_230 | StmtNode | assignment | 0x6292f8 | 115 |
| expr_231 | ExprNode | (unique, 0x10000346, 2) (register, 0x5040, 2) | — | — |
| stmt_232 | StmtNode | assignment | 0x6292fc | 116 |
| expr_233 | ExprNode | (ram, 0xd24870, 8) (ram, 0xd24874, 4), (ram, 0xd24870, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x6292fc | 117 |
| expr_235 | ExprNode | (ram, 0xd24874, 4) (unique, 0x10000089, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x6292fc | 118 |
| expr_237 | ExprNode | (ram, 0xd24870, 4) (register, 0x5000, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x629300 | 119 |
| expr_239 | ExprNode | (register, 0x5000, 4) (unique, 0x10000348, 2) | — | — |
| stmt_240 | StmtNode | assignment | 0x629300 | 120 |
| expr_241 | ExprNode | (unique, 0x10000348, 2) (register, 0x5020, 2) | — | — |
| stmt_242 | StmtNode | assignment | 0x629308 | 121 |
| expr_243 | ExprNode | (unique, 0x100000cc, 2) (unique, 0x4a500, 2), (const, 0x5, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x629308 | 122 |
| expr_245 | ExprNode | (unique, 0x100000f0, 2) (unique, 0x100000cc, 2), (const, 0x3, 2) | — | — |
| stmt_246 | StmtNode | assignment | 0x62930c | 123 |
| expr_247 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x629310 | 124 |
| expr_249 | ExprNode | (unique, 0x10000067, 4) (unique, 0x1000004f, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x629310 | 125 |
| expr_251 | ExprNode | (unique, 0x1000004f, 4) (unique, 0x1000034a, 2) | — | — |
| stmt_252 | StmtNode | assignment | 0x629310 | 126 |
| expr_253 | ExprNode | (unique, 0x1000034a, 2) (register, 0x5060, 2) | — | — |
| stmt_254 | StmtNode | assignment | 0x629314 | 127 |
| expr_255 | ExprNode | (register, 0x108, 1) (unique, 0x100000f0, 2), (const, 0x2, 2) | — | — |
| stmt_256 | StmtNode | assignment | 0x629318 | 128 |
| expr_257 | ExprNode | (ram, 0xd24878, 8) (ram, 0xd2487c, 4), (ram, 0xd24878, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x629318 | 129 |
| expr_259 | ExprNode | (ram, 0xd2487c, 4) (unique, 0x10000067, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x629318 | 130 |
| expr_261 | ExprNode | (ram, 0xd24878, 4) (register, 0x5000, 4) | — | — |
| stmt_262 | StmtNode | branch | 0x62931c | 131 |
| expr_263 | ExprNode | None (ram, 0x629354, 1), (register, 0x108, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x629320 | 132 |
| expr_265 | ExprNode | (register, 0x108, 1) (unique, 0x100000f0, 2), (const, 0x1, 2) | — | — |
| stmt_266 | StmtNode | branch | 0x629324 | 133 |
| expr_267 | ExprNode | None (ram, 0x6293bc, 1), (register, 0x108, 1) | — | — |
| stmt_268 | StmtNode | load | 0x629330 | 134 |
| expr_269 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x629330 | 135 |
| expr_271 | ExprNode | (unique, 0x10000164, 8) (const, 0x0, 8), (const, 0xd1bffc, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x629330 | 136 |
| expr_273 | ExprNode | (unique, 0x1000026c, 8) (unique, 0x10000164, 8), (register, 0x40e0, 8), (cons... | — | — |
| stmt_274 | StmtNode | assignment | 0x629330 | 137 |
| expr_275 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000026c, 8), (const, 0xe, 8) | — | — |
| stmt_276 | StmtNode | load | 0x629334 | 138 |
| expr_277 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x629334 | 139 |
| expr_279 | ExprNode | (unique, 0x10000144, 8) (const, 0x0, 8), (const, 0xd1bffc, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x629334 | 140 |
| expr_281 | ExprNode | (unique, 0x1000027c, 8) (unique, 0x10000144, 8), (register, 0x40e0, 8), (cons... | — | — |
| stmt_282 | StmtNode | assignment | 0x629334 | 141 |
| expr_283 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000027c, 8), (const, 0xd, 8) | — | — |
| stmt_284 | StmtNode | load | 0x629338 | 142 |
| expr_285 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x629338 | 143 |
| expr_287 | ExprNode | (unique, 0x10000124, 8) (const, 0x0, 8), (const, 0xd1bffc, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x629338 | 144 |
| expr_289 | ExprNode | (unique, 0x1000028c, 8) (unique, 0x10000124, 8), (register, 0x40e0, 8), (cons... | — | — |
| stmt_290 | StmtNode | assignment | 0x629338 | 145 |
| expr_291 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000028c, 8), (const, 0xc, 8) | — | — |
| stmt_292 | StmtNode | load | 0x62933c | 146 |
| expr_293 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x62933c | 147 |
| expr_295 | ExprNode | (unique, 0x10000104, 8) (const, 0x0, 8), (const, 0xd1bffc, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x62933c | 148 |
| expr_297 | ExprNode | (unique, 0x1000029c, 8) (unique, 0x10000104, 8), (register, 0x40e0, 8), (cons... | — | — |
| stmt_298 | StmtNode | assignment | 0x62933c | 149 |
| expr_299 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000029c, 8), (const, 0xb, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x629340 | 150 |
| expr_301 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | — | — |
| stmt_302 | StmtNode | call | 0x629344 | 151 |
| expr_303 | ExprNode | None (ram, 0x327980, 8), (unique, 0x23700, 8), (unique, 0x4a100, 1), (unique,... | — | — |
| stmt_304 | StmtNode | assignment | 0x629344 | 152 |
| expr_305 | ExprNode | (ram, 0xd24870, 8) (ram, 0xd24870, 8), (const, 0x168, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x629344 | 153 |
| expr_307 | ExprNode | (ram, 0xd24878, 8) (ram, 0xd24878, 8), (const, 0x168, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x629344 | 154 |
| expr_309 | ExprNode | (ram, 0xd24880, 1) (ram, 0xd24880, 1), (const, 0x168, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x629344 | 155 |
| expr_311 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x168, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x629344 | 156 |
| expr_313 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x168, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x629344 | 157 |
| expr_315 | ExprNode | (ram, 0x9be80c, 1) (ram, 0x9be80c, 1), (const, 0x168, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x629344 | 158 |
| expr_317 | ExprNode | (ram, 0x9d2518, 8) (ram, 0x9d2518, 8), (const, 0x168, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x629344 | 159 |
| expr_319 | ExprNode | (ram, 0xa82508, 1) (ram, 0xa82508, 1), (const, 0x168, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x629344 | 160 |
| expr_321 | ExprNode | (ram, 0xd1bf90, 2) (ram, 0xd1bf90, 2), (const, 0x168, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x62934c | 161 |
| expr_323 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | — | — |
| stmt_324 | StmtNode | branch | 0x629350 | 162 |
| expr_325 | ExprNode | None (ram, 0x6293b4, 1) | — | — |
| stmt_326 | StmtNode | load | 0x629360 | 163 |
| expr_327 | ExprNode | (register, 0x5000, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x629360 | 164 |
| expr_329 | ExprNode | (unique, 0x10000174, 8) (const, 0x0, 8), (const, 0xd1bffc, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x629360 | 165 |
| expr_331 | ExprNode | (unique, 0x100002ac, 8) (unique, 0x10000174, 8), (register, 0x40e0, 8), (cons... | — | — |
| stmt_332 | StmtNode | assignment | 0x629360 | 166 |
| expr_333 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002ac, 8), (const, 0xe, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x629364 | 167 |
| expr_335 | ExprNode | (register, 0x108, 1) (ram, 0x9be80c, 1), (const, 0x0, 1) | — | — |
| stmt_336 | StmtNode | assignment | 0x62936c | 168 |
| expr_337 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0xcdc558, 8) | — | — |
| stmt_338 | StmtNode | call | 0x629370 | 169 |
| expr_339 | ExprNode | (unique, 0x1000034c, 4) (const, 0x10a, 4), (register, 0x5000, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x629370 | 170 |
| expr_341 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 1) | — | — |
| stmt_342 | StmtNode | assignment | 0x629370 | 171 |
| expr_343 | ExprNode | (register, 0x5140, 4) (unique, 0x1000034c, 4) | — | — |
| stmt_344 | StmtNode | branch | 0x629374 | 172 |
| expr_345 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_346 | StmtNode | assignment | 0x629374 | 173 |
| expr_347 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000324, 8), (unique, 0x1000032c, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x629374 | 174 |
| expr_349 | ExprNode | (unique, 0x10000324, 8) (register, 0x4040, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x629374 | 175 |
| expr_351 | ExprNode | (unique, 0x1000032c, 8) (register, 0x40d8, 8) | — | — |
| stmt_352 | StmtNode | load | 0x629378 | 176 |
| expr_353 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x3b500, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x62937c | 177 |
| expr_355 | ExprNode | (unique, 0x24300, 4) (unique, 0x48f00, 4), (const, 0x3ff, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x629380 | 178 |
| expr_357 | ExprNode | (unique, 0x2b9700, 8) (unique, 0x24300, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x629380 | 179 |
| expr_359 | ExprNode | (register, 0x5000, 4) (unique, 0x2b9700, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x629384 | 180 |
| expr_361 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3bc90fdb, 4) | — | — |
| stmt_362 | StmtNode | call | 0x629388 | 181 |
| expr_363 | ExprNode | (register, 0x5000, 4) (ram, 0x31ec10, 8), (register, 0x5000, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x629388 | 182 |
| expr_365 | ExprNode | (ram, 0xd24870, 8) (ram, 0xd24870, 8), (const, 0x209, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x629388 | 183 |
| expr_367 | ExprNode | (ram, 0xd24878, 8) (ram, 0xd24878, 8), (const, 0x209, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x629388 | 184 |
| expr_369 | ExprNode | (ram, 0xd24880, 1) (ram, 0xd24880, 1), (const, 0x209, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x629388 | 185 |
| expr_371 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x209, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x629388 | 186 |
| expr_373 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x209, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x629388 | 187 |
| expr_375 | ExprNode | (ram, 0x9be80c, 1) (ram, 0x9be80c, 1), (const, 0x209, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x629388 | 188 |
| expr_377 | ExprNode | (ram, 0x9d2518, 8) (ram, 0x9d2518, 8), (const, 0x209, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x629388 | 189 |
| expr_379 | ExprNode | (ram, 0xa82508, 1) (ram, 0xa82508, 1), (const, 0x209, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x629388 | 190 |
| expr_381 | ExprNode | (ram, 0xd1bf90, 2) (ram, 0xd1bf90, 2), (const, 0x209, 4) | — | — |
| stmt_382 | StmtNode | load | 0x62938c | 191 |
| expr_383 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x62938c | 192 |
| expr_385 | ExprNode | (unique, 0x10000154, 8) (const, 0x0, 8), (const, 0xd1bffc, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x62938c | 193 |
| expr_387 | ExprNode | (unique, 0x100002bc, 8) (unique, 0x10000154, 8), (register, 0x40e0, 8), (cons... | — | — |
| stmt_388 | StmtNode | assignment | 0x62938c | 194 |
| expr_389 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002bc, 8), (const, 0xd, 8) | — | — |
| stmt_390 | StmtNode | load | 0x629390 | 195 |
| expr_391 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x629390 | 196 |
| expr_393 | ExprNode | (unique, 0x10000134, 8) (const, 0x0, 8), (const, 0xd1bffc, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x629390 | 197 |
| expr_395 | ExprNode | (unique, 0x100002cc, 8) (unique, 0x10000134, 8), (register, 0x40e0, 8), (cons... | — | — |
| stmt_396 | StmtNode | assignment | 0x629390 | 198 |
| expr_397 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002cc, 8), (const, 0xc, 8) | — | — |
| stmt_398 | StmtNode | load | 0x629394 | 199 |
| expr_399 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x629394 | 200 |
| expr_401 | ExprNode | (unique, 0x10000114, 8) (const, 0x0, 8), (const, 0xd1bffc, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x629394 | 201 |
| expr_403 | ExprNode | (unique, 0x100002dc, 8) (unique, 0x10000114, 8), (register, 0x40e0, 8), (cons... | — | — |
| stmt_404 | StmtNode | assignment | 0x629394 | 202 |
| expr_405 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002dc, 8), (const, 0xb, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x629398 | 203 |
| expr_407 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x629398 | 204 |
| expr_409 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0x3f000000, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x62939c | 205 |
| expr_411 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5140, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x6293a0 | 206 |
| expr_413 | ExprNode | (register, 0x4020, 4) (register, 0x5000, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x6293a4 | 207 |
| expr_415 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | — | — |
| stmt_416 | StmtNode | call | 0x6293a8 | 208 |
| expr_417 | ExprNode | None (ram, 0x327980, 8), (unique, 0x23700, 8), (unique, 0x4a100, 1), (unique,... | — | — |
| stmt_418 | StmtNode | assignment | 0x6293a8 | 209 |
| expr_419 | ExprNode | (register, 0x4020, 1) (register, 0x4020, 4), (const, 0x0, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x6293a8 | 210 |
| expr_421 | ExprNode | (ram, 0xd24870, 8) (ram, 0xd24870, 8), (const, 0x224, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x6293a8 | 211 |
| expr_423 | ExprNode | (ram, 0xd24878, 8) (ram, 0xd24878, 8), (const, 0x224, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x6293a8 | 212 |
| expr_425 | ExprNode | (ram, 0xd24880, 1) (ram, 0xd24880, 1), (const, 0x224, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x6293a8 | 213 |
| expr_427 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x224, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x6293a8 | 214 |
| expr_429 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x224, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x6293a8 | 215 |
| expr_431 | ExprNode | (ram, 0x9be80c, 1) (ram, 0x9be80c, 1), (const, 0x224, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x6293a8 | 216 |
| expr_433 | ExprNode | (ram, 0x9d2518, 8) (ram, 0x9d2518, 8), (const, 0x224, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x6293a8 | 217 |
| expr_435 | ExprNode | (ram, 0xa82508, 1) (ram, 0xa82508, 1), (const, 0x224, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x6293a8 | 218 |
| expr_437 | ExprNode | (ram, 0xd1bf90, 2) (ram, 0xd1bf90, 2), (const, 0x224, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x6293b0 | 219 |
| expr_439 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x6293b4 | 220 |
| expr_441 | ExprNode | (register, 0x4008, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x6293b4 | 221 |
| expr_443 | ExprNode | (ram, 0xd24870, 8) (ram, 0xd24870, 8), (ram, 0xd24870, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x6293b4 | 222 |
| expr_445 | ExprNode | (ram, 0xd24878, 8) (ram, 0xd24878, 8), (ram, 0xd24878, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x6293b4 | 223 |
| expr_447 | ExprNode | (ram, 0xd24880, 1) (ram, 0xd24880, 1), (ram, 0xd24880, 1) | — | — |
| stmt_448 | StmtNode | assignment | 0x6293b4 | 224 |
| expr_449 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x6293b4 | 225 |
| expr_451 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x6293b4 | 226 |
| expr_453 | ExprNode | (ram, 0x9be80c, 1) (ram, 0x9be80c, 1), (ram, 0x9be80c, 1) | — | — |
| stmt_454 | StmtNode | assignment | 0x6293b4 | 227 |
| expr_455 | ExprNode | (ram, 0x9d2518, 8) (ram, 0x9d2518, 8), (ram, 0x9d2518, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x6293b4 | 228 |
| expr_457 | ExprNode | (ram, 0xa82508, 1) (ram, 0xa82508, 1), (ram, 0xa82508, 1) | — | — |
| stmt_458 | StmtNode | assignment | 0x6293b4 | 229 |
| expr_459 | ExprNode | (ram, 0xd1bf90, 2) (ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2) | — | — |
| stmt_460 | StmtNode | call | 0x6293b8 | 230 |
| expr_461 | ExprNode | None (ram, 0x628ec4, 8), (unique, 0x10000194, 8), (register, 0x4008, 8), (reg... | — | — |
| stmt_462 | StmtNode | assignment | 0x6293b8 | 231 |
| expr_463 | ExprNode | (ram, 0xd24870, 8) (ram, 0xd24870, 8), (const, 0x175, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x6293b8 | 232 |
| expr_465 | ExprNode | (ram, 0xd24878, 8) (ram, 0xd24878, 8), (const, 0x175, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x6293b8 | 233 |
| expr_467 | ExprNode | (ram, 0xd24880, 1) (ram, 0xd24880, 1), (const, 0x175, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x6293b8 | 234 |
| expr_469 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x175, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x6293b8 | 235 |
| expr_471 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x175, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x6293b8 | 236 |
| expr_473 | ExprNode | (ram, 0x9be80c, 1) (ram, 0x9be80c, 1), (const, 0x175, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x6293b8 | 237 |
| expr_475 | ExprNode | (ram, 0x9d2518, 8) (ram, 0x9d2518, 8), (const, 0x175, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x6293b8 | 238 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6291f4 | (unique, 0x30c00, 1) = int_equal((unique, 0x100000c3, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000c3, 1), (const, 0x0, 1) | inferred |
| 1 | 0x6291f4 | if ((unique, 0x30c00, 1)) goto (ram, 0x629224, 1) |  | (ram, 0x629224, 1), (unique, 0x30c00, 1) | inferred |
| 2 | 0x6291f4 | (unique, 0x100000c3, 1) = int_and((ram, 0xd24880, 1), (const, 0x1, 1)) | (unique, 0x100000c3, 1) | (ram, 0xd24880, 1), (const, 0x1, 1) | inferred |
| 3 | 0x629200 | (register, 0x4000, 4) = (ram, 0x327660, 8)((unique, 0x1000019c, 8)) | (register, 0x4000, 4) | (ram, 0x327660, 8), (unique, 0x1000019c, 8) | inferred |
| 4 | 0x629200 | (ram, 0xd24870, 8) = indirect((ram, 0xd24870, 8), (const, 0x4b, 4)) | (ram, 0xd24870, 8) | (ram, 0xd24870, 8), (const, 0x4b, 4) | inferred |
| 5 | 0x629200 | (ram, 0xd24878, 8) = indirect((ram, 0xd24878, 8), (const, 0x4b, 4)) | (ram, 0xd24878, 8) | (ram, 0xd24878, 8), (const, 0x4b, 4) | inferred |
| 6 | 0x629200 | (ram, 0xd24880, 1) = indirect((ram, 0xd24880, 1), (const, 0x4b, 4)) | (ram, 0xd24880, 1) | (ram, 0xd24880, 1), (const, 0x4b, 4) | inferred |
| 7 | 0x629200 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x4b, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x4b, 4) | inferred |
| 8 | 0x629200 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x4b, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x4b, 4) | inferred |
| 9 | 0x629200 | (ram, 0x9be80c, 1) = indirect((ram, 0x9be80c, 1), (const, 0x4b, 4)) | (ram, 0x9be80c, 1) | (ram, 0x9be80c, 1), (const, 0x4b, 4) | inferred |
| 10 | 0x629200 | (ram, 0x9d2518, 8) = indirect((ram, 0x9d2518, 8), (const, 0x4b, 4)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (const, 0x4b, 4) | inferred |
| 11 | 0x629200 | (ram, 0xa82508, 1) = indirect((ram, 0xa82508, 1), (const, 0x4b, 4)) | (ram, 0xa82508, 1) | (ram, 0xa82508, 1), (const, 0x4b, 4) | inferred |
| 12 | 0x629200 | (ram, 0xd1bf90, 2) = indirect((ram, 0xd1bf90, 2), (const, 0x4b, 4)) | (ram, 0xd1bf90, 2) | (ram, 0xd1bf90, 2), (const, 0x4b, 4) | inferred |
| 13 | 0x629200 | (unique, 0x1000019c, 8) = ptrsub((const, 0x0, 8), (const, 0xd24880, 8)) | (unique, 0x1000019c, 8) | (const, 0x0, 8), (const, 0xd24880, 8) | inferred |
| 14 | 0x629204 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 15 | 0x629204 | if ((unique, 0x31500, 1)) goto (ram, 0x629224, 1) |  | (ram, 0x629224, 1), (unique, 0x31500, 1) | inferred |
| 16 | 0x62921c | (ram, 0xd24878, 8) = piece((ram, 0xd2487c, 4), (ram, 0xd24878, 4)) | (ram, 0xd24878, 8) | (ram, 0xd2487c, 4), (ram, 0xd24878, 4) | inferred |
| 17 | 0x62921c | (ram, 0xd24878, 4) = copy((const, 0xc9742400, 4)) | (ram, 0xd24878, 4) | (const, 0xc9742400, 4) | inferred |
| 18 | 0x62921c | (ram, 0xd2487c, 4) = copy((const, 0x49742400, 4)) | (ram, 0xd2487c, 4) | (const, 0x49742400, 4) | inferred |
| 19 | 0x62921c | (ram, 0xd24870, 8) = piece((ram, 0xd24874, 4), (ram, 0xd24870, 4)) | (ram, 0xd24870, 8) | (ram, 0xd24874, 4), (ram, 0xd24870, 4) | inferred |
| 20 | 0x62921c | (ram, 0xd24870, 4) = copy((const, 0x49742400, 4)) | (ram, 0xd24870, 4) | (const, 0x49742400, 4) | inferred |
| 21 | 0x62921c | (ram, 0xd24874, 4) = copy((const, 0xc9742400, 4)) | (ram, 0xd24874, 4) | (const, 0xc9742400, 4) | inferred |
| 22 | 0x629220 | (ram, 0x32b5b0, 8)((unique, 0x100001a4, 8)) |  | (ram, 0x32b5b0, 8), (unique, 0x100001a4, 8) | inferred |
| 23 | 0x629220 | (ram, 0xd24870, 8) = indirect((ram, 0xd24870, 8), (const, 0x5f, 4)) | (ram, 0xd24870, 8) | (ram, 0xd24870, 8), (const, 0x5f, 4) | inferred |
| 24 | 0x629220 | (ram, 0xd24878, 8) = indirect((ram, 0xd24878, 8), (const, 0x5f, 4)) | (ram, 0xd24878, 8) | (ram, 0xd24878, 8), (const, 0x5f, 4) | inferred |
| 25 | 0x629220 | (ram, 0xd24880, 1) = indirect((ram, 0xd24880, 1), (const, 0x5f, 4)) | (ram, 0xd24880, 1) | (ram, 0xd24880, 1), (const, 0x5f, 4) | inferred |
| 26 | 0x629220 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x5f, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x5f, 4) | inferred |
| 27 | 0x629220 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x5f, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x5f, 4) | inferred |
| 28 | 0x629220 | (ram, 0x9be80c, 1) = indirect((ram, 0x9be80c, 1), (const, 0x5f, 4)) | (ram, 0x9be80c, 1) | (ram, 0x9be80c, 1), (const, 0x5f, 4) | inferred |
| 29 | 0x629220 | (ram, 0x9d2518, 8) = indirect((ram, 0x9d2518, 8), (const, 0x5f, 4)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (const, 0x5f, 4) | inferred |
| 30 | 0x629220 | (ram, 0xa82508, 1) = indirect((ram, 0xa82508, 1), (const, 0x5f, 4)) | (ram, 0xa82508, 1) | (ram, 0xa82508, 1), (const, 0x5f, 4) | inferred |
| 31 | 0x629220 | (ram, 0xd1bf90, 2) = indirect((ram, 0xd1bf90, 2), (const, 0x5f, 4)) | (ram, 0xd1bf90, 2) | (ram, 0xd1bf90, 2), (const, 0x5f, 4) | inferred |
| 32 | 0x629220 | (unique, 0x100001a4, 8) = ptrsub((const, 0x0, 8), (const, 0xd24880, 8)) | (unique, 0x100001a4, 8) | (const, 0x0, 8), (const, 0xd24880, 8) | inferred |
| 33 | 0x629224 | (ram, 0xd24870, 8) = phi((ram, 0xd24870, 8), (ram, 0xd24870, 8), (ram, 0xd24870, 8)) | (ram, 0xd24870, 8) | (ram, 0xd24870, 8), (ram, 0xd24870, 8), (ram, 0xd24870, 8) | inferred |
| 34 | 0x629224 | (ram, 0xd24878, 8) = phi((ram, 0xd24878, 8), (ram, 0xd24878, 8), (ram, 0xd24878, 8)) | (ram, 0xd24878, 8) | (ram, 0xd24878, 8), (ram, 0xd24878, 8), (ram, 0xd24878, 8) | inferred |
| 35 | 0x629224 | (ram, 0xd24880, 1) = phi((ram, 0xd24880, 1), (ram, 0xd24880, 1), (ram, 0xd24880, 1)) | (ram, 0xd24880, 1) | (ram, 0xd24880, 1), (ram, 0xd24880, 1), (ram, 0xd24880, 1) | inferred |
| 36 | 0x629224 | (ram, 0x9be7a4, 4) = phi((ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | inferred |
| 37 | 0x629224 | (ram, 0x9be7b0, 8) = phi((ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8) | inferred |
| 38 | 0x629224 | (ram, 0x9be80c, 1) = phi((ram, 0x9be80c, 1), (ram, 0x9be80c, 1), (ram, 0x9be80c, 1)) | (ram, 0x9be80c, 1) | (ram, 0x9be80c, 1), (ram, 0x9be80c, 1), (ram, 0x9be80c, 1) | inferred |
| 39 | 0x629224 | (ram, 0x9d2518, 8) = phi((ram, 0x9d2518, 8), (ram, 0x9d2518, 8), (ram, 0x9d2518, 8)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (ram, 0x9d2518, 8), (ram, 0x9d2518, 8) | inferred |
| 40 | 0x629224 | (ram, 0xa82508, 1) = phi((ram, 0xa82508, 1), (ram, 0xa82508, 1), (ram, 0xa82508, 1)) | (ram, 0xa82508, 1) | (ram, 0xa82508, 1), (ram, 0xa82508, 1), (ram, 0xa82508, 1) | inferred |
| 41 | 0x629224 | (ram, 0xd1bf90, 2) = phi((ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2)) | (ram, 0xd1bf90, 2) | (ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2) | inferred |
| 42 | 0x629230 | (unique, 0x31500, 1) = int_notequal((ram, 0xa82508, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xa82508, 1), (const, 0x0, 1) | inferred |
| 43 | 0x629230 | if ((unique, 0x31500, 1)) goto (ram, 0x6293d0, 1) |  | (ram, 0x6293d0, 1), (unique, 0x31500, 1) | inferred |
| 44 | 0x629240 | (unique, 0x31300, 1) = int_notequal((ram, 0x9be7a4, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (ram, 0x9be7a4, 4), (const, 0x0, 4) | inferred |
| 45 | 0x629240 | if ((unique, 0x31300, 1)) goto (ram, 0x629264, 1) |  | (ram, 0x629264, 1), (unique, 0x31300, 1) | inferred |
| 46 | 0x629248 | (unique, 0x31400, 1) = int_notequal((ram, 0x9be7b0, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (ram, 0x9be7b0, 8), (const, 0x0, 8) | inferred |
| 47 | 0x629248 | if ((unique, 0x31400, 1)) goto (ram, 0x629264, 1) |  | (ram, 0x629264, 1), (unique, 0x31400, 1) | inferred |
| 48 | 0x629258 | (unique, 0x31600, 1) = int_equal((ram, 0x9d2518, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9d2518, 8), (const, 0x0, 8) | inferred |
| 49 | 0x629258 | if ((unique, 0x31600, 1)) goto (ram, 0x629264, 1) |  | (ram, 0x629264, 1), (unique, 0x31600, 1) | inferred |
| 50 | 0x62925c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 51 | 0x62925c | (unique, 0x100001ac, 8) = ptrsub((ram, 0x9d2518, 8), (const, 0x55, 8)) | (unique, 0x100001ac, 8) | (ram, 0x9d2518, 8), (const, 0x55, 8) | inferred |
| 52 | 0x62925c | (unique, 0x100002ec, 8) = ptrsub((unique, 0x100001ac, 8), (const, 0x0, 8)) | (unique, 0x100002ec, 8) | (unique, 0x100001ac, 8), (const, 0x0, 8) | inferred |
| 53 | 0x62925c | (unique, 0x100002fc, 8) = ptrsub((unique, 0x100002ec, 8), (const, 0x0, 8)) | (unique, 0x100002fc, 8) | (unique, 0x100002ec, 8), (const, 0x0, 8) | inferred |
| 54 | 0x62925c | (unique, 0x1000030c, 8) = ptrsub((unique, 0x100002fc, 8), (const, 0x0, 8)) | (unique, 0x1000030c, 8) | (unique, 0x100002fc, 8), (const, 0x0, 8) | inferred |
| 55 | 0x62925c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000334, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000334, 8), (const, 0x3, 8) | inferred |
| 56 | 0x62925c | (unique, 0x10000334, 8) = ptrsub((unique, 0x1000030c, 8), (const, 0x0, 4)) | (unique, 0x10000334, 8) | (unique, 0x1000030c, 8), (const, 0x0, 4) | inferred |
| 57 | 0x629260 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 58 | 0x629260 | if ((unique, 0x31500, 1)) goto (ram, 0x6293d0, 1) |  | (ram, 0x6293d0, 1), (unique, 0x31500, 1) | inferred |
| 59 | 0x629270 | (unique, 0x31500, 1) = int_notequal((ram, 0xd1bf90, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (ram, 0xd1bf90, 2), (const, 0x0, 2) | inferred |
| 60 | 0x629270 | if ((unique, 0x31500, 1)) goto (ram, 0x6293d0, 1) |  | (ram, 0x6293d0, 1), (unique, 0x31500, 1) | inferred |
| 61 | 0x629298 | (register, 0x40d8, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc560, 8)) | (register, 0x40d8, 8) | (const, 0x0, 8), (const, 0xcdc560, 8) | inferred |
| 62 | 0x6292a0 | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 63 | 0x6292a8 | (unique, 0x100000f4, 8) = ptrsub((const, 0x0, 8), (const, 0xd19010, 8)) | (unique, 0x100000f4, 8) | (const, 0x0, 8), (const, 0xd19010, 8) | inferred |
| 64 | 0x6292a8 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000f4, 8), (const, 0x1c, 8)) | (unique, 0x23700, 8) | (unique, 0x100000f4, 8), (const, 0x1c, 8) | inferred |
| 65 | 0x6292b0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (register, 0x40c8, 8) | exact |
| 66 | 0x6292b0 | (register, 0x40e0, 8) = int_zext((unique, 0x4a500, 2)) | (register, 0x40e0, 8) | (unique, 0x4a500, 2) | inferred |
| 67 | 0x6292b0 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 68 | 0x6292b0 | (register, 0x40c8, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40c8, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 69 | 0x6292b0 | (ram, 0xd24870, 8) = phi((ram, 0xd24870, 8), (ram, 0xd24870, 8)) | (ram, 0xd24870, 8) | (ram, 0xd24870, 8), (ram, 0xd24870, 8) | inferred |
| 70 | 0x6292b0 | (ram, 0xd24878, 8) = phi((ram, 0xd24878, 8), (ram, 0xd24878, 8)) | (ram, 0xd24878, 8) | (ram, 0xd24878, 8), (ram, 0xd24878, 8) | inferred |
| 71 | 0x6292b0 | (ram, 0xd24880, 1) = phi((ram, 0xd24880, 1), (ram, 0xd24880, 1)) | (ram, 0xd24880, 1) | (ram, 0xd24880, 1), (ram, 0xd24880, 1) | inferred |
| 72 | 0x6292b0 | (ram, 0x9be7a4, 4) = phi((ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | inferred |
| 73 | 0x6292b0 | (ram, 0x9be7b0, 8) = phi((ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8) | inferred |
| 74 | 0x6292b0 | (ram, 0x9be80c, 1) = phi((ram, 0x9be80c, 1), (ram, 0x9be80c, 1)) | (ram, 0x9be80c, 1) | (ram, 0x9be80c, 1), (ram, 0x9be80c, 1) | inferred |
| 75 | 0x6292b0 | (ram, 0x9d2518, 8) = phi((ram, 0x9d2518, 8), (ram, 0x9d2518, 8)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (ram, 0x9d2518, 8) | inferred |
| 76 | 0x6292b0 | (ram, 0xa82508, 1) = phi((ram, 0xa82508, 1), (ram, 0xa82508, 1)) | (ram, 0xa82508, 1) | (ram, 0xa82508, 1), (ram, 0xa82508, 1) | inferred |
| 77 | 0x6292b0 | (ram, 0xd1bf90, 2) = phi((ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2)) | (ram, 0xd1bf90, 2) | (ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2) | inferred |
| 78 | 0x6292b4 | (unique, 0x31600, 1) = int_notequal((register, 0x40e0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40e0, 8), (const, 0x0, 8) | inferred |
| 79 | 0x6292b4 | if ((unique, 0x31600, 1)) goto (ram, 0x6293bc, 1) |  | (ram, 0x6293bc, 1), (unique, 0x31600, 1) | inferred |
| 80 | 0x6292bc | (unique, 0x100000fc, 8) = ptrsub((const, 0x0, 8), (const, 0xd1bffc, 8)) | (unique, 0x100000fc, 8) | (const, 0x0, 8), (const, 0xd1bffc, 8) | inferred |
| 81 | 0x6292bc | (unique, 0x24100, 8) = ptradd((unique, 0x100000fc, 8), (register, 0x40e0, 8), (const, 0x11, 8)) | (unique, 0x24100, 8) | (unique, 0x100000fc, 8), (register, 0x40e0, 8), (const, 0x11, 8) | inferred |
| 82 | 0x6292c4 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x40d0, 8) | exact |
| 83 | 0x6292c4 | (unique, 0x10000184, 8) = ptrsub((const, 0x0, 8), (const, 0xd1bffc, 8)) | (unique, 0x10000184, 8) | (const, 0x0, 8), (const, 0xd1bffc, 8) | inferred |
| 84 | 0x6292c4 | (unique, 0x1000025c, 8) = ptradd((unique, 0x10000184, 8), (register, 0x40e0, 8), (const, 0x11, 8)) | (unique, 0x1000025c, 8) | (unique, 0x10000184, 8), (register, 0x40e0, 8), (const, 0x11, 8) | inferred |
| 85 | 0x6292c4 | (register, 0x40d0, 8) = ptrsub((unique, 0x1000025c, 8), (const, 0xf, 8)) | (register, 0x40d0, 8) | (unique, 0x1000025c, 8), (const, 0xf, 8) | inferred |
| 86 | 0x6292c8 | (unique, 0x100000de, 1) = int_and((unique, 0x49f00, 1), (const, 0x60, 1)) | (unique, 0x100000de, 1) | (unique, 0x49f00, 1), (const, 0x60, 1) | inferred |
| 87 | 0x6292cc | (unique, 0x31500, 1) = int_notequal((unique, 0x100000de, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x100000de, 1), (const, 0x0, 1) | inferred |
| 88 | 0x6292cc | if ((unique, 0x31500, 1)) goto (ram, 0x6293bc, 1) |  | (ram, 0x6293bc, 1), (unique, 0x31500, 1) | inferred |
| 89 | 0x6292d0 | (register, 0x4000, 1) = (ram, 0x326250, 8)((unique, 0x24100, 8)) | (register, 0x4000, 1) | (ram, 0x326250, 8), (unique, 0x24100, 8) | inferred |
| 90 | 0x6292d0 | (ram, 0xd24870, 8) = indirect((ram, 0xd24870, 8), (const, 0xcd, 4)) | (ram, 0xd24870, 8) | (ram, 0xd24870, 8), (const, 0xcd, 4) | inferred |
| 91 | 0x6292d0 | (ram, 0xd24878, 8) = indirect((ram, 0xd24878, 8), (const, 0xcd, 4)) | (ram, 0xd24878, 8) | (ram, 0xd24878, 8), (const, 0xcd, 4) | inferred |
| 92 | 0x6292d0 | (ram, 0xd24880, 1) = indirect((ram, 0xd24880, 1), (const, 0xcd, 4)) | (ram, 0xd24880, 1) | (ram, 0xd24880, 1), (const, 0xcd, 4) | inferred |
| 93 | 0x6292d0 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0xcd, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0xcd, 4) | inferred |
| 94 | 0x6292d0 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0xcd, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0xcd, 4) | inferred |
| 95 | 0x6292d0 | (ram, 0x9be80c, 1) = indirect((ram, 0x9be80c, 1), (const, 0xcd, 4)) | (ram, 0x9be80c, 1) | (ram, 0x9be80c, 1), (const, 0xcd, 4) | inferred |
| 96 | 0x6292d0 | (ram, 0x9d2518, 8) = indirect((ram, 0x9d2518, 8), (const, 0xcd, 4)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (const, 0xcd, 4) | inferred |
| 97 | 0x6292d0 | (ram, 0xa82508, 1) = indirect((ram, 0xa82508, 1), (const, 0xcd, 4)) | (ram, 0xa82508, 1) | (ram, 0xa82508, 1), (const, 0xcd, 4) | inferred |
| 98 | 0x6292d0 | (ram, 0xd1bf90, 2) = indirect((ram, 0xd1bf90, 2), (const, 0xcd, 4)) | (ram, 0xd1bf90, 2) | (ram, 0xd1bf90, 2), (const, 0xcd, 4) | inferred |
| 99 | 0x6292d4 | if ((register, 0x4000, 1)) goto (ram, 0x6293bc, 1) |  | (ram, 0x6293bc, 1), (register, 0x4000, 1) | inferred |
| 100 | 0x6292d8 | (register, 0x5000, 2) = *((const, 0x1b1, 4)) | (register, 0x5000, 2) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 101 | 0x6292d8 | (unique, 0xcb00, 8) = ptradd((register, 0x40c8, 8), (const, 0xfffffffffffffffa, 8), (const, 0x2, 8)) | (unique, 0xcb00, 8) | (register, 0x40c8, 8), (const, 0xfffffffffffffffa, 8), (const, 0x2, 8) | inferred |
| 102 | 0x6292dc | (register, 0x5040, 2) = *((const, 0x1b1, 4)) | (register, 0x5040, 2) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 103 | 0x6292dc | (unique, 0xcb00, 8) = ptradd((register, 0x40c8, 8), (const, 0xfffffffffffffffe, 8), (const, 0x2, 8)) | (unique, 0xcb00, 8) | (register, 0x40c8, 8), (const, 0xfffffffffffffffe, 8), (const, 0x2, 8) | inferred |
| 104 | 0x6292e0 | (register, 0x5020, 2) = *((const, 0x1b1, 4)) | (register, 0x5020, 2) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 105 | 0x6292e0 | (unique, 0xcb00, 8) = ptradd((register, 0x40c8, 8), (const, 0xfffffffffffffffd, 8), (const, 0x2, 8)) | (unique, 0xcb00, 8) | (register, 0x40c8, 8), (const, 0xfffffffffffffffd, 8), (const, 0x2, 8) | inferred |
| 106 | 0x6292e4 | (register, 0x5060, 2) = *((const, 0x1b1, 4)) | (register, 0x5060, 2) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 107 | 0x6292e4 | (unique, 0xcb00, 8) = ptradd((register, 0x40c8, 8), (const, 0xfffffffffffffffb, 8), (const, 0x2, 8)) | (unique, 0xcb00, 8) | (register, 0x40c8, 8), (const, 0xfffffffffffffffb, 8), (const, 0x2, 8) | inferred |
| 108 | 0x6292e8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x1000033c, 8) | exact |
| 109 | 0x6292e8 | (unique, 0x1000033c, 8) = cast((register, 0x40d0, 8)) | (unique, 0x1000033c, 8) | (register, 0x40d0, 8) | inferred |
| 110 | 0x6292ec | (register, 0x5000, 4) = int_sext((unique, 0x10000344, 2)) | (register, 0x5000, 4) | (unique, 0x10000344, 2) | inferred |
| 111 | 0x6292ec | (unique, 0x10000344, 2) = cast((register, 0x5000, 2)) | (unique, 0x10000344, 2) | (register, 0x5000, 2) | inferred |
| 112 | 0x6292f4 | (register, 0x5000, 4) = int2float((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 113 | 0x6292f8 | (unique, 0x10000089, 4) = int2float((unique, 0x10000071, 4)) | (unique, 0x10000089, 4) | (unique, 0x10000071, 4) | inferred |
| 114 | 0x6292f8 | (unique, 0x10000071, 4) = int_sext((unique, 0x10000346, 2)) | (unique, 0x10000071, 4) | (unique, 0x10000346, 2) | inferred |
| 115 | 0x6292f8 | (unique, 0x10000346, 2) = cast((register, 0x5040, 2)) | (unique, 0x10000346, 2) | (register, 0x5040, 2) | inferred |
| 116 | 0x6292fc | (ram, 0xd24870, 8) = piece((ram, 0xd24874, 4), (ram, 0xd24870, 4)) | (ram, 0xd24870, 8) | (ram, 0xd24874, 4), (ram, 0xd24870, 4) | inferred |
| 117 | 0x6292fc | (ram, 0xd24874, 4) = copy((unique, 0x10000089, 4)) | (ram, 0xd24874, 4) | (unique, 0x10000089, 4) | inferred |
| 118 | 0x6292fc | (ram, 0xd24870, 4) = copy((register, 0x5000, 4)) | (ram, 0xd24870, 4) | (register, 0x5000, 4) | inferred |
| 119 | 0x629300 | (register, 0x5000, 4) = int_sext((unique, 0x10000348, 2)) | (register, 0x5000, 4) | (unique, 0x10000348, 2) | inferred |
| 120 | 0x629300 | (unique, 0x10000348, 2) = cast((register, 0x5020, 2)) | (unique, 0x10000348, 2) | (register, 0x5020, 2) | inferred |
| 121 | 0x629308 | (unique, 0x100000cc, 2) = int_right((unique, 0x4a500, 2), (const, 0x5, 4)) | (unique, 0x100000cc, 2) | (unique, 0x4a500, 2), (const, 0x5, 4) | inferred |
| 122 | 0x629308 | (unique, 0x100000f0, 2) = int_and((unique, 0x100000cc, 2), (const, 0x3, 2)) | (unique, 0x100000f0, 2) | (unique, 0x100000cc, 2), (const, 0x3, 2) | inferred |
| 123 | 0x62930c | (register, 0x5000, 4) = int2float((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 124 | 0x629310 | (unique, 0x10000067, 4) = int2float((unique, 0x1000004f, 4)) | (unique, 0x10000067, 4) | (unique, 0x1000004f, 4) | inferred |
| 125 | 0x629310 | (unique, 0x1000004f, 4) = int_sext((unique, 0x1000034a, 2)) | (unique, 0x1000004f, 4) | (unique, 0x1000034a, 2) | inferred |
| 126 | 0x629310 | (unique, 0x1000034a, 2) = cast((register, 0x5060, 2)) | (unique, 0x1000034a, 2) | (register, 0x5060, 2) | inferred |
| 127 | 0x629314 | (register, 0x108, 1) = int_equal((unique, 0x100000f0, 2), (const, 0x2, 2)) | (register, 0x108, 1) | (unique, 0x100000f0, 2), (const, 0x2, 2) | inferred |
| 128 | 0x629318 | (ram, 0xd24878, 8) = piece((ram, 0xd2487c, 4), (ram, 0xd24878, 4)) | (ram, 0xd24878, 8) | (ram, 0xd2487c, 4), (ram, 0xd24878, 4) | inferred |
| 129 | 0x629318 | (ram, 0xd2487c, 4) = copy((unique, 0x10000067, 4)) | (ram, 0xd2487c, 4) | (unique, 0x10000067, 4) | inferred |
| 130 | 0x629318 | (ram, 0xd24878, 4) = copy((register, 0x5000, 4)) | (ram, 0xd24878, 4) | (register, 0x5000, 4) | inferred |
| 131 | 0x62931c | if ((register, 0x108, 1)) goto (ram, 0x629354, 1) |  | (ram, 0x629354, 1), (register, 0x108, 1) | inferred |
| 132 | 0x629320 | (register, 0x108, 1) = int_notequal((unique, 0x100000f0, 2), (const, 0x1, 2)) | (register, 0x108, 1) | (unique, 0x100000f0, 2), (const, 0x1, 2) | inferred |
| 133 | 0x629324 | if ((register, 0x108, 1)) goto (ram, 0x6293bc, 1) |  | (ram, 0x6293bc, 1), (register, 0x108, 1) | inferred |
| 134 | 0x629330 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 135 | 0x629330 | (unique, 0x10000164, 8) = ptrsub((const, 0x0, 8), (const, 0xd1bffc, 8)) | (unique, 0x10000164, 8) | (const, 0x0, 8), (const, 0xd1bffc, 8) | inferred |
| 136 | 0x629330 | (unique, 0x1000026c, 8) = ptradd((unique, 0x10000164, 8), (register, 0x40e0, 8), (const, 0x11, 8)) | (unique, 0x1000026c, 8) | (unique, 0x10000164, 8), (register, 0x40e0, 8), (const, 0x11, 8) | inferred |
| 137 | 0x629330 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000026c, 8), (const, 0xe, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000026c, 8), (const, 0xe, 8) | inferred |
| 138 | 0x629334 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 139 | 0x629334 | (unique, 0x10000144, 8) = ptrsub((const, 0x0, 8), (const, 0xd1bffc, 8)) | (unique, 0x10000144, 8) | (const, 0x0, 8), (const, 0xd1bffc, 8) | inferred |
| 140 | 0x629334 | (unique, 0x1000027c, 8) = ptradd((unique, 0x10000144, 8), (register, 0x40e0, 8), (const, 0x11, 8)) | (unique, 0x1000027c, 8) | (unique, 0x10000144, 8), (register, 0x40e0, 8), (const, 0x11, 8) | inferred |
| 141 | 0x629334 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000027c, 8), (const, 0xd, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000027c, 8), (const, 0xd, 8) | inferred |
| 142 | 0x629338 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 143 | 0x629338 | (unique, 0x10000124, 8) = ptrsub((const, 0x0, 8), (const, 0xd1bffc, 8)) | (unique, 0x10000124, 8) | (const, 0x0, 8), (const, 0xd1bffc, 8) | inferred |
| 144 | 0x629338 | (unique, 0x1000028c, 8) = ptradd((unique, 0x10000124, 8), (register, 0x40e0, 8), (const, 0x11, 8)) | (unique, 0x1000028c, 8) | (unique, 0x10000124, 8), (register, 0x40e0, 8), (const, 0x11, 8) | inferred |
| 145 | 0x629338 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000028c, 8), (const, 0xc, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000028c, 8), (const, 0xc, 8) | inferred |
| 146 | 0x62933c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 147 | 0x62933c | (unique, 0x10000104, 8) = ptrsub((const, 0x0, 8), (const, 0xd1bffc, 8)) | (unique, 0x10000104, 8) | (const, 0x0, 8), (const, 0xd1bffc, 8) | inferred |
| 148 | 0x62933c | (unique, 0x1000029c, 8) = ptradd((unique, 0x10000104, 8), (register, 0x40e0, 8), (const, 0x11, 8)) | (unique, 0x1000029c, 8) | (unique, 0x10000104, 8), (register, 0x40e0, 8), (const, 0x11, 8) | inferred |
| 149 | 0x62933c | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000029c, 8), (const, 0xb, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000029c, 8), (const, 0xb, 8) | inferred |
| 150 | 0x629340 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 151 | 0x629344 | (ram, 0x327980, 8)((unique, 0x23700, 8), (unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (unique, 0x4a100, 1), (un... | inferred |
| 152 | 0x629344 | (ram, 0xd24870, 8) = indirect((ram, 0xd24870, 8), (const, 0x168, 4)) | (ram, 0xd24870, 8) | (ram, 0xd24870, 8), (const, 0x168, 4) | inferred |
| 153 | 0x629344 | (ram, 0xd24878, 8) = indirect((ram, 0xd24878, 8), (const, 0x168, 4)) | (ram, 0xd24878, 8) | (ram, 0xd24878, 8), (const, 0x168, 4) | inferred |
| 154 | 0x629344 | (ram, 0xd24880, 1) = indirect((ram, 0xd24880, 1), (const, 0x168, 4)) | (ram, 0xd24880, 1) | (ram, 0xd24880, 1), (const, 0x168, 4) | inferred |
| 155 | 0x629344 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x168, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x168, 4) | inferred |
| 156 | 0x629344 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x168, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x168, 4) | inferred |
| 157 | 0x629344 | (ram, 0x9be80c, 1) = indirect((ram, 0x9be80c, 1), (const, 0x168, 4)) | (ram, 0x9be80c, 1) | (ram, 0x9be80c, 1), (const, 0x168, 4) | inferred |
| 158 | 0x629344 | (ram, 0x9d2518, 8) = indirect((ram, 0x9d2518, 8), (const, 0x168, 4)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (const, 0x168, 4) | inferred |
| 159 | 0x629344 | (ram, 0xa82508, 1) = indirect((ram, 0xa82508, 1), (const, 0x168, 4)) | (ram, 0xa82508, 1) | (ram, 0xa82508, 1), (const, 0x168, 4) | inferred |
| 160 | 0x629344 | (ram, 0xd1bf90, 2) = indirect((ram, 0xd1bf90, 2), (const, 0x168, 4)) | (ram, 0xd1bf90, 2) | (ram, 0xd1bf90, 2), (const, 0x168, 4) | inferred |
| 161 | 0x62934c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 162 | 0x629350 | branch((ram, 0x6293b4, 1)) |  | (ram, 0x6293b4, 1) | inferred |
| 163 | 0x629360 | (register, 0x5000, 1) = *((const, 0x1b1, 4)) | (register, 0x5000, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 164 | 0x629360 | (unique, 0x10000174, 8) = ptrsub((const, 0x0, 8), (const, 0xd1bffc, 8)) | (unique, 0x10000174, 8) | (const, 0x0, 8), (const, 0xd1bffc, 8) | inferred |
| 165 | 0x629360 | (unique, 0x100002ac, 8) = ptradd((unique, 0x10000174, 8), (register, 0x40e0, 8), (const, 0x11, 8)) | (unique, 0x100002ac, 8) | (unique, 0x10000174, 8), (register, 0x40e0, 8), (const, 0x11, 8) | inferred |
| 166 | 0x629360 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002ac, 8), (const, 0xe, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002ac, 8), (const, 0xe, 8) | inferred |
| 167 | 0x629364 | (register, 0x108, 1) = int_notequal((ram, 0x9be80c, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (ram, 0x9be80c, 1), (const, 0x0, 1) | inferred |
| 168 | 0x62936c | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc558, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0xcdc558, 8) | inferred |
| 169 | 0x629370 | (unique, 0x1000034c, 4) = (const, 0x10a, 4)((register, 0x5000, 4)) | (unique, 0x1000034c, 4) | (const, 0x10a, 4), (register, 0x5000, 4) | inferred |
| 170 | 0x629370 | (register, 0x5000, 4) = int_zext((register, 0x5000, 1)) | (register, 0x5000, 4) | (register, 0x5000, 1) | inferred |
| 171 | 0x629370 | (register, 0x5140, 4) = cast((unique, 0x1000034c, 4)) | (register, 0x5140, 4) | (unique, 0x1000034c, 4) | inferred |
| 172 | 0x629374 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 173 | 0x629374 | (unique, 0x3b500, 8) = phi((unique, 0x10000324, 8), (unique, 0x1000032c, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000324, 8), (unique, 0x1000032c, 8) | inferred |
| 174 | 0x629374 | (unique, 0x10000324, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000324, 8) | (register, 0x4040, 8) | inferred |
| 175 | 0x629374 | (unique, 0x1000032c, 8) = copy((register, 0x40d8, 8)) | (unique, 0x1000032c, 8) | (register, 0x40d8, 8) | inferred |
| 176 | 0x629378 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 177 | 0x62937c | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0x3ff, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0x3ff, 4) | inferred |
| 178 | 0x629380 | (unique, 0x2b9700, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x2b9700, 8) | (unique, 0x24300, 4) | inferred |
| 179 | 0x629380 | (register, 0x5000, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5000, 4) | (unique, 0x2b9700, 8) | inferred |
| 180 | 0x629384 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3bc90fdb, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3bc90fdb, 4) | inferred |
| 181 | 0x629388 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5000, 4) | inferred |
| 182 | 0x629388 | (ram, 0xd24870, 8) = indirect((ram, 0xd24870, 8), (const, 0x209, 4)) | (ram, 0xd24870, 8) | (ram, 0xd24870, 8), (const, 0x209, 4) | inferred |
| 183 | 0x629388 | (ram, 0xd24878, 8) = indirect((ram, 0xd24878, 8), (const, 0x209, 4)) | (ram, 0xd24878, 8) | (ram, 0xd24878, 8), (const, 0x209, 4) | inferred |
| 184 | 0x629388 | (ram, 0xd24880, 1) = indirect((ram, 0xd24880, 1), (const, 0x209, 4)) | (ram, 0xd24880, 1) | (ram, 0xd24880, 1), (const, 0x209, 4) | inferred |
| 185 | 0x629388 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x209, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x209, 4) | inferred |
| 186 | 0x629388 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x209, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x209, 4) | inferred |
| 187 | 0x629388 | (ram, 0x9be80c, 1) = indirect((ram, 0x9be80c, 1), (const, 0x209, 4)) | (ram, 0x9be80c, 1) | (ram, 0x9be80c, 1), (const, 0x209, 4) | inferred |
| 188 | 0x629388 | (ram, 0x9d2518, 8) = indirect((ram, 0x9d2518, 8), (const, 0x209, 4)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (const, 0x209, 4) | inferred |
| 189 | 0x629388 | (ram, 0xa82508, 1) = indirect((ram, 0xa82508, 1), (const, 0x209, 4)) | (ram, 0xa82508, 1) | (ram, 0xa82508, 1), (const, 0x209, 4) | inferred |
| 190 | 0x629388 | (ram, 0xd1bf90, 2) = indirect((ram, 0xd1bf90, 2), (const, 0x209, 4)) | (ram, 0xd1bf90, 2) | (ram, 0xd1bf90, 2), (const, 0x209, 4) | inferred |
| 191 | 0x62938c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 192 | 0x62938c | (unique, 0x10000154, 8) = ptrsub((const, 0x0, 8), (const, 0xd1bffc, 8)) | (unique, 0x10000154, 8) | (const, 0x0, 8), (const, 0xd1bffc, 8) | inferred |
| 193 | 0x62938c | (unique, 0x100002bc, 8) = ptradd((unique, 0x10000154, 8), (register, 0x40e0, 8), (const, 0x11, 8)) | (unique, 0x100002bc, 8) | (unique, 0x10000154, 8), (register, 0x40e0, 8), (const, 0x11, 8) | inferred |
| 194 | 0x62938c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002bc, 8), (const, 0xd, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002bc, 8), (const, 0xd, 8) | inferred |
| 195 | 0x629390 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 196 | 0x629390 | (unique, 0x10000134, 8) = ptrsub((const, 0x0, 8), (const, 0xd1bffc, 8)) | (unique, 0x10000134, 8) | (const, 0x0, 8), (const, 0xd1bffc, 8) | inferred |
| 197 | 0x629390 | (unique, 0x100002cc, 8) = ptradd((unique, 0x10000134, 8), (register, 0x40e0, 8), (const, 0x11, 8)) | (unique, 0x100002cc, 8) | (unique, 0x10000134, 8), (register, 0x40e0, 8), (const, 0x11, 8) | inferred |
| 198 | 0x629390 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002cc, 8), (const, 0xc, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002cc, 8), (const, 0xc, 8) | inferred |
| 199 | 0x629394 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 200 | 0x629394 | (unique, 0x10000114, 8) = ptrsub((const, 0x0, 8), (const, 0xd1bffc, 8)) | (unique, 0x10000114, 8) | (const, 0x0, 8), (const, 0xd1bffc, 8) | inferred |
| 201 | 0x629394 | (unique, 0x100002dc, 8) = ptradd((unique, 0x10000114, 8), (register, 0x40e0, 8), (const, 0x11, 8)) | (unique, 0x100002dc, 8) | (unique, 0x10000114, 8), (register, 0x40e0, 8), (const, 0x11, 8) | inferred |
| 202 | 0x629394 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002dc, 8), (const, 0xb, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002dc, 8), (const, 0xb, 8) | inferred |
| 203 | 0x629398 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 204 | 0x629398 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x3f000000, 4) | inferred |
| 205 | 0x62939c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5140, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5140, 4) | inferred |
| 206 | 0x6293a0 | (register, 0x4020, 4) = trunc((register, 0x5000, 4)) | (register, 0x4020, 4) | (register, 0x5000, 4) | inferred |
| 207 | 0x6293a4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 208 | 0x6293a8 | (ram, 0x327980, 8)((unique, 0x23700, 8), (unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1), (register, 0x4020, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (unique, 0x4a100, 1), (un... | inferred |
| 209 | 0x6293a8 | (register, 0x4020, 1) = subpiece((register, 0x4020, 4), (const, 0x0, 4)) | (register, 0x4020, 1) | (register, 0x4020, 4), (const, 0x0, 4) | inferred |
| 210 | 0x6293a8 | (ram, 0xd24870, 8) = indirect((ram, 0xd24870, 8), (const, 0x224, 4)) | (ram, 0xd24870, 8) | (ram, 0xd24870, 8), (const, 0x224, 4) | inferred |
| 211 | 0x6293a8 | (ram, 0xd24878, 8) = indirect((ram, 0xd24878, 8), (const, 0x224, 4)) | (ram, 0xd24878, 8) | (ram, 0xd24878, 8), (const, 0x224, 4) | inferred |
| 212 | 0x6293a8 | (ram, 0xd24880, 1) = indirect((ram, 0xd24880, 1), (const, 0x224, 4)) | (ram, 0xd24880, 1) | (ram, 0xd24880, 1), (const, 0x224, 4) | inferred |
| 213 | 0x6293a8 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x224, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x224, 4) | inferred |
| 214 | 0x6293a8 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x224, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x224, 4) | inferred |
| 215 | 0x6293a8 | (ram, 0x9be80c, 1) = indirect((ram, 0x9be80c, 1), (const, 0x224, 4)) | (ram, 0x9be80c, 1) | (ram, 0x9be80c, 1), (const, 0x224, 4) | inferred |
| 216 | 0x6293a8 | (ram, 0x9d2518, 8) = indirect((ram, 0x9d2518, 8), (const, 0x224, 4)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (const, 0x224, 4) | inferred |
| 217 | 0x6293a8 | (ram, 0xa82508, 1) = indirect((ram, 0xa82508, 1), (const, 0x224, 4)) | (ram, 0xa82508, 1) | (ram, 0xa82508, 1), (const, 0x224, 4) | inferred |
| 218 | 0x6293a8 | (ram, 0xd1bf90, 2) = indirect((ram, 0xd1bf90, 2), (const, 0x224, 4)) | (ram, 0xd1bf90, 2) | (ram, 0xd1bf90, 2), (const, 0x224, 4) | inferred |
| 219 | 0x6293b0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 220 | 0x6293b4 | (register, 0x4008, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4008, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 221 | 0x6293b4 | (ram, 0xd24870, 8) = phi((ram, 0xd24870, 8), (ram, 0xd24870, 8)) | (ram, 0xd24870, 8) | (ram, 0xd24870, 8), (ram, 0xd24870, 8) | inferred |
| 222 | 0x6293b4 | (ram, 0xd24878, 8) = phi((ram, 0xd24878, 8), (ram, 0xd24878, 8)) | (ram, 0xd24878, 8) | (ram, 0xd24878, 8), (ram, 0xd24878, 8) | inferred |
| 223 | 0x6293b4 | (ram, 0xd24880, 1) = phi((ram, 0xd24880, 1), (ram, 0xd24880, 1)) | (ram, 0xd24880, 1) | (ram, 0xd24880, 1), (ram, 0xd24880, 1) | inferred |
| 224 | 0x6293b4 | (ram, 0x9be7a4, 4) = phi((ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | inferred |
| 225 | 0x6293b4 | (ram, 0x9be7b0, 8) = phi((ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8) | inferred |
| 226 | 0x6293b4 | (ram, 0x9be80c, 1) = phi((ram, 0x9be80c, 1), (ram, 0x9be80c, 1)) | (ram, 0x9be80c, 1) | (ram, 0x9be80c, 1), (ram, 0x9be80c, 1) | inferred |
| 227 | 0x6293b4 | (ram, 0x9d2518, 8) = phi((ram, 0x9d2518, 8), (ram, 0x9d2518, 8)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (ram, 0x9d2518, 8) | inferred |
| 228 | 0x6293b4 | (ram, 0xa82508, 1) = phi((ram, 0xa82508, 1), (ram, 0xa82508, 1)) | (ram, 0xa82508, 1) | (ram, 0xa82508, 1), (ram, 0xa82508, 1) | inferred |
| 229 | 0x6293b4 | (ram, 0xd1bf90, 2) = phi((ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2)) | (ram, 0xd1bf90, 2) | (ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2) | inferred |
| 230 | 0x6293b8 | (ram, 0x628ec4, 8)((unique, 0x10000194, 8), (register, 0x4008, 8), (register, 0x4000, 1)) |  | (ram, 0x628ec4, 8), (unique, 0x10000194, 8), (register, 0x4008, 8),... | inferred |
| 231 | 0x6293b8 | (ram, 0xd24870, 8) = indirect((ram, 0xd24870, 8), (const, 0x175, 4)) | (ram, 0xd24870, 8) | (ram, 0xd24870, 8), (const, 0x175, 4) | inferred |
| 232 | 0x6293b8 | (ram, 0xd24878, 8) = indirect((ram, 0xd24878, 8), (const, 0x175, 4)) | (ram, 0xd24878, 8) | (ram, 0xd24878, 8), (const, 0x175, 4) | inferred |
| 233 | 0x6293b8 | (ram, 0xd24880, 1) = indirect((ram, 0xd24880, 1), (const, 0x175, 4)) | (ram, 0xd24880, 1) | (ram, 0xd24880, 1), (const, 0x175, 4) | inferred |
| 234 | 0x6293b8 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x175, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x175, 4) | inferred |
| 235 | 0x6293b8 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x175, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x175, 4) | inferred |
| 236 | 0x6293b8 | (ram, 0x9be80c, 1) = indirect((ram, 0x9be80c, 1), (const, 0x175, 4)) | (ram, 0x9be80c, 1) | (ram, 0x9be80c, 1), (const, 0x175, 4) | inferred |
| 237 | 0x6293b8 | (ram, 0x9d2518, 8) = indirect((ram, 0x9d2518, 8), (const, 0x175, 4)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (const, 0x175, 4) | inferred |
| 238 | 0x6293b8 | (ram, 0xa82508, 1) = indirect((ram, 0xa82508, 1), (const, 0x175, 4)) | (ram, 0xa82508, 1) | (ram, 0xa82508, 1), (const, 0x175, 4) | inferred |
| 239 | 0x6293b8 | (ram, 0xd1bf90, 2) = indirect((ram, 0xd1bf90, 2), (const, 0x175, 4)) | (ram, 0xd1bf90, 2) | (ram, 0xd1bf90, 2), (const, 0x175, 4) | inferred |
| 240 | 0x6293b8 | (unique, 0x10000194, 8) = ptrsub((const, 0x0, 8), (const, 0xd24870, 8)) | (unique, 0x10000194, 8) | (const, 0x0, 8), (const, 0xd24870, 8) | inferred |
| 241 | 0x6293bc | (register, 0x4040, 8) = int_zext((ram, 0xd1bf90, 2)) | (register, 0x4040, 8) | (ram, 0xd1bf90, 2) | inferred |
| 242 | 0x6293bc | (ram, 0xd24870, 8) = phi((ram, 0xd24870, 8), (ram, 0xd24870, 8), (ram, 0xd24870, 8), (ram, 0xd24870, 8), (ram, 0xd24870, 8)) | (ram, 0xd24870, 8) | (ram, 0xd24870, 8), (ram, 0xd24870, 8), (ram, 0xd24870, 8), (ram, 0... | inferred |
| 243 | 0x6293bc | (ram, 0xd24878, 8) = phi((ram, 0xd24878, 8), (ram, 0xd24878, 8), (ram, 0xd24878, 8), (ram, 0xd24878, 8), (ram, 0xd24878, 8)) | (ram, 0xd24878, 8) | (ram, 0xd24878, 8), (ram, 0xd24878, 8), (ram, 0xd24878, 8), (ram, 0... | inferred |
| 244 | 0x6293bc | (ram, 0xd24880, 1) = phi((ram, 0xd24880, 1), (ram, 0xd24880, 1), (ram, 0xd24880, 1), (ram, 0xd24880, 1), (ram, 0xd24880, 1)) | (ram, 0xd24880, 1) | (ram, 0xd24880, 1), (ram, 0xd24880, 1), (ram, 0xd24880, 1), (ram, 0... | inferred |
| 245 | 0x6293bc | (ram, 0x9be7a4, 4) = phi((ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0... | inferred |
| 246 | 0x6293bc | (ram, 0x9be7b0, 8) = phi((ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0... | inferred |
| 247 | 0x6293bc | (ram, 0x9be80c, 1) = phi((ram, 0x9be80c, 1), (ram, 0x9be80c, 1), (ram, 0x9be80c, 1), (ram, 0x9be80c, 1), (ram, 0x9be80c, 1)) | (ram, 0x9be80c, 1) | (ram, 0x9be80c, 1), (ram, 0x9be80c, 1), (ram, 0x9be80c, 1), (ram, 0... | inferred |
| 248 | 0x6293bc | (ram, 0x9d2518, 8) = phi((ram, 0x9d2518, 8), (ram, 0x9d2518, 8), (ram, 0x9d2518, 8), (ram, 0x9d2518, 8), (ram, 0x9d2518, 8)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (ram, 0x9d2518, 8), (ram, 0x9d2518, 8), (ram, 0... | inferred |
| 249 | 0x6293bc | (ram, 0xa82508, 1) = phi((ram, 0xa82508, 1), (ram, 0xa82508, 1), (ram, 0xa82508, 1), (ram, 0xa82508, 1), (ram, 0xa82508, 1)) | (ram, 0xa82508, 1) | (ram, 0xa82508, 1), (ram, 0xa82508, 1), (ram, 0xa82508, 1), (ram, 0... | inferred |
| 250 | 0x6293bc | (ram, 0xd1bf90, 2) = phi((ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2)) | (ram, 0xd1bf90, 2) | (ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2), (ram, 0... | inferred |
| 251 | 0x6293c0 | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8) | exact |
| 252 | 0x6293c4 | (unique, 0x23700, 8) = ptradd((register, 0x40c8, 8), (const, 0x10, 8), (const, 0x2, 8)) | (unique, 0x23700, 8) | (register, 0x40c8, 8), (const, 0x10, 8), (const, 0x2, 8) | inferred |
| 253 | 0x6293cc | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (unique, 0x10000350, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (unique, 0x10000350, 8) | inferred |
| 254 | 0x6293cc | if ((unique, 0x2400, 1)) goto (ram, 0x6292b0, 1) |  | (ram, 0x6292b0, 1), (unique, 0x2400, 1) | inferred |
| 255 | 0x6293cc | (unique, 0x10000350, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000350, 8) | (register, 0x4040, 8) | inferred |
| 256 | 0x6293d0 | (ram, 0xd24870, 8) = phi((ram, 0xd24870, 8), (ram, 0xd24870, 8), (ram, 0xd24870, 8), (ram, 0xd24870, 8)) | (ram, 0xd24870, 8) | (ram, 0xd24870, 8), (ram, 0xd24870, 8), (ram, 0xd24870, 8), (ram, 0... | inferred |
| 257 | 0x6293d0 | (ram, 0xd24878, 8) = phi((ram, 0xd24878, 8), (ram, 0xd24878, 8), (ram, 0xd24878, 8), (ram, 0xd24878, 8)) | (ram, 0xd24878, 8) | (ram, 0xd24878, 8), (ram, 0xd24878, 8), (ram, 0xd24878, 8), (ram, 0... | inferred |
| 258 | 0x6293d0 | (ram, 0xd24880, 1) = phi((ram, 0xd24880, 1), (ram, 0xd24880, 1), (ram, 0xd24880, 1), (ram, 0xd24880, 1)) | (ram, 0xd24880, 1) | (ram, 0xd24880, 1), (ram, 0xd24880, 1), (ram, 0xd24880, 1), (ram, 0... | inferred |
| 259 | 0x6293d0 | (ram, 0x9be7a4, 4) = phi((ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0... | inferred |
| 260 | 0x6293d0 | (ram, 0x9be7b0, 8) = phi((ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0... | inferred |
| 261 | 0x6293d0 | (ram, 0x9be80c, 1) = phi((ram, 0x9be80c, 1), (ram, 0x9be80c, 1), (ram, 0x9be80c, 1), (ram, 0x9be80c, 1)) | (ram, 0x9be80c, 1) | (ram, 0x9be80c, 1), (ram, 0x9be80c, 1), (ram, 0x9be80c, 1), (ram, 0... | inferred |
| 262 | 0x6293d0 | (ram, 0x9d2518, 8) = phi((ram, 0x9d2518, 8), (ram, 0x9d2518, 8), (ram, 0x9d2518, 8), (ram, 0x9d2518, 8)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (ram, 0x9d2518, 8), (ram, 0x9d2518, 8), (ram, 0... | inferred |
| 263 | 0x6293d0 | (ram, 0xa82508, 1) = phi((ram, 0xa82508, 1), (ram, 0xa82508, 1), (ram, 0xa82508, 1), (ram, 0xa82508, 1)) | (ram, 0xa82508, 1) | (ram, 0xa82508, 1), (ram, 0xa82508, 1), (ram, 0xa82508, 1), (ram, 0... | inferred |
| 264 | 0x6293d0 | (ram, 0xd1bf90, 2) = phi((ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2)) | (ram, 0xd1bf90, 2) | (ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2), (ram, 0... | inferred |
| 265 | 0x6293f4 | return  |  | (const, 0x0, 8) | inferred |
| 266 | 0x6293f4 | (ram, 0xd24870, 8) = copy((ram, 0xd24870, 8)) | (ram, 0xd24870, 8) | (ram, 0xd24870, 8) | inferred |
| 267 | 0x6293f4 | (ram, 0xd24878, 8) = copy((ram, 0xd24878, 8)) | (ram, 0xd24878, 8) | (ram, 0xd24878, 8) | inferred |
| 268 | 0x6293f4 | (ram, 0xd24880, 1) = copy((ram, 0xd24880, 1)) | (ram, 0xd24880, 1) | (ram, 0xd24880, 1) | inferred |
| 269 | 0x6293f4 | (ram, 0x9be7a4, 4) = copy((ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4) | inferred |
| 270 | 0x6293f4 | (ram, 0x9be7b0, 8) = copy((ram, 0x9be7b0, 8)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8) | inferred |
| 271 | 0x6293f4 | (ram, 0x9be80c, 1) = copy((ram, 0x9be80c, 1)) | (ram, 0x9be80c, 1) | (ram, 0x9be80c, 1) | inferred |
| 272 | 0x6293f4 | (ram, 0x9d2518, 8) = copy((ram, 0x9d2518, 8)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8) | inferred |
| 273 | 0x6293f4 | (ram, 0xa82508, 1) = copy((ram, 0xa82508, 1)) | (ram, 0xa82508, 1) | (ram, 0xa82508, 1) | inferred |
| 274 | 0x6293f4 | (ram, 0xd1bf90, 2) = copy((ram, 0xd1bf90, 2)) | (ram, 0xd1bf90, 2) | (ram, 0xd1bf90, 2) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 22 | **Edges:** 36

```mermaid
flowchart TD
    BB0["Block 0\n0x6291bc\n0x6291f4"]
    BB1["Block 1\n0x6291f8\n0x629204"]
    BB2["Block 2\n0x629208\n0x629220"]
    BB3["Block 3\n0x629224\n0x629230"]
    BB4["Block 4\n0x629234\n0x629240"]
    BB5["Block 5\n0x629244\n0x629248"]
    BB6["Block 6\n0x62924c\n0x629258"]
    BB7["Block 7\n0x62925c\n0x629260"]
    BB8["Block 8\n0x629264\n0x629270"]
    BB9["Block 9\n0x629274\n0x6292ac"]
    BB10["Block 10\n0x6292b0\n0x6292b4"]
    BB11["Block 11\n0x6292b8\n0x6292cc"]
    BB12["Block 12\n0x6292d0\n0x6292d4"]
    BB13["Block 13\n0x6292d8\n0x62931c"]
    BB14["Block 14\n0x629354\n0x629374"]
    BB15["Block 15\n0x629374\n0x629374"]
    BB16["Block 16\n0x629374\n0x6293b0"]
    BB17["Block 17\n0x629320\n0x629324"]
    BB18["Block 18\n0x629328\n0x629350"]
    BB19["Block 19\n0x6293b4\n0x6293b8"]
    BB20["Block 20\n0x6293bc\n0x6293cc"]
    BB21["Block 21\n0x6293d0\n0x6293f4"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB21
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB8
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB8
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB21
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB21
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB20
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB20
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB20
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB17
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB19
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB20
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6291bc | 0x6291f4 | 0 | 2 |
| 1 | 0x6291f8 | 0x629204 | 1 | 2 |
| 2 | 0x629208 | 0x629220 | 1 | 1 |
| 3 | 0x629224 | 0x629230 | 3 | 2 |
| 4 | 0x629234 | 0x629240 | 1 | 2 |
| 5 | 0x629244 | 0x629248 | 1 | 2 |
| 6 | 0x62924c | 0x629258 | 1 | 2 |
| 7 | 0x62925c | 0x629260 | 1 | 2 |
| 8 | 0x629264 | 0x629270 | 4 | 2 |
| 9 | 0x629274 | 0x6292ac | 1 | 1 |
| 10 | 0x6292b0 | 0x6292b4 | 2 | 2 |
| 11 | 0x6292b8 | 0x6292cc | 1 | 2 |
| 12 | 0x6292d0 | 0x6292d4 | 1 | 2 |
| 13 | 0x6292d8 | 0x62931c | 1 | 2 |
| 14 | 0x629354 | 0x629374 | 1 | 2 |
| 15 | 0x629374 | 0x629374 | 1 | 1 |
| 16 | 0x629374 | 0x6293b0 | 2 | 1 |
| 17 | 0x629320 | 0x629324 | 1 | 2 |
| 18 | 0x629328 | 0x629350 | 1 | 1 |
| 19 | 0x6293b4 | 0x6293b8 | 2 | 1 |
| 20 | 0x6293bc | 0x6293cc | 5 | 2 |
| 21 | 0x6293d0 | 0x6293f4 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 20 | **Edges:** 33

```mermaid
flowchart TD
    BB0["Block 0\n0x6291bc\n0x6291f7"]
    BB1["Block 1\n0x6291f8\n0x629207"]
    BB2["Block 2\n0x629208\n0x629223"]
    BB3["Block 3\n0x629224\n0x629233"]
    BB4["Block 4\n0x629234\n0x629243"]
    BB5["Block 5\n0x629244\n0x62924b"]
    BB6["Block 6\n0x62924c\n0x62925b"]
    BB7["Block 7\n0x62925c\n0x629263"]
    BB8["Block 8\n0x629264\n0x629273"]
    BB9["Block 9\n0x629274\n0x6292af"]
    BB10["Block 10\n0x6292b0\n0x6292b7"]
    BB11["Block 11\n0x6292b8\n0x6292cf"]
    BB12["Block 12\n0x6292d0\n0x6292d7"]
    BB13["Block 13\n0x6292d8\n0x62931f"]
    BB14["Block 14\n0x629320\n0x629327"]
    BB15["Block 15\n0x629328\n0x629353"]
    BB16["Block 16\n0x629354\n0x6293b3"]
    BB17["Block 17\n0x6293b4\n0x6293bb"]
    BB18["Block 18\n0x6293bc\n0x6293cf"]
    BB19["Block 19\n0x6293d0\n0x6293f7"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB19
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB19
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB19
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB18
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB18
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB18
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB18
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB17
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB10
    BB18 -->|"FALL THROUGH"| BB19
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6291bc | 0x6291f7 | 15 |
| 1 | 0x6291f8 | 0x629207 | 4 |
| 2 | 0x629208 | 0x629223 | 7 |
| 3 | 0x629224 | 0x629233 | 4 |
| 4 | 0x629234 | 0x629243 | 4 |
| 5 | 0x629244 | 0x62924b | 2 |
| 6 | 0x62924c | 0x62925b | 4 |
| 7 | 0x62925c | 0x629263 | 2 |
| 8 | 0x629264 | 0x629273 | 4 |
| 9 | 0x629274 | 0x6292af | 15 |
| 10 | 0x6292b0 | 0x6292b7 | 2 |
| 11 | 0x6292b8 | 0x6292cf | 6 |
| 12 | 0x6292d0 | 0x6292d7 | 2 |
| 13 | 0x6292d8 | 0x62931f | 18 |
| 14 | 0x629320 | 0x629327 | 2 |
| 15 | 0x629328 | 0x629353 | 11 |
| 16 | 0x629354 | 0x6293b3 | 24 |
| 17 | 0x6293b4 | 0x6293bb | 2 |
| 18 | 0x6293bc | 0x6293cf | 5 |
| 19 | 0x6293d0 | 0x6293f7 | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 4 | 8 |
| 8 | 9 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 13 | 17 |
| 17 | 18 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bFullMap | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327660, 8) |
| call_arg | callee: (ram, 0x32b5b0, 8) |
| call_arg | callee: (ram, 0x326250, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x628ec4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DrawRadarGangOverlay["DrawRadarGangOverlay"]
    DrawRadarMap_caller["DrawRadarMap"]
    DrawRadarMap_caller --> DrawRadarGangOverlay
    DrawRadarGangOverlay_caller["DrawRadarGangOverlay"]
    DrawRadarGangOverlay_caller --> DrawRadarGangOverlay
    __cxa_guard_acquire_callee["__cxa_guard_acquire"]
    DrawRadarGangOverlay -->|"call"| __cxa_guard_acquire_callee
    __cxa_guard_release_callee["__cxa_guard_release"]
    DrawRadarGangOverlay -->|"call"| __cxa_guard_release_callee
    CanPlayerStartAGangWarHere_callee["CanPlayerStartAGangWarHere"]
    DrawRadarGangOverlay -->|"call"| CanPlayerStartAGangWarHere_callee
    CRGBA_callee["CRGBA"]
    DrawRadarGangOverlay -->|"call"| CRGBA_callee
    None_callee[""]
    DrawRadarGangOverlay -->|"call"| None_callee
    sinf_callee["sinf"]
    DrawRadarGangOverlay -->|"call"| sinf_callee
    CRGBA_callee["CRGBA"]
    DrawRadarGangOverlay -->|"call"| CRGBA_callee
    DrawAreaOnRadar_callee["DrawAreaOnRadar"]
    DrawRadarGangOverlay -->|"call"| DrawAreaOnRadar_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DrawRadarMap` | `CRadar` | `0x6239c8` |
| `DrawRadarGangOverlay` | `CRadar` | `0x323820` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__cxa_guard_acquire` | `<EXTERNAL>` | `0x327660` | `0x629200` | No | Yes | __cxa_guard_acquire |
| `__cxa_guard_release` | `<EXTERNAL>` | `0x32b5b0` | `0x629220` | No | Yes | __cxa_guard_release |
| `CanPlayerStartAGangWarHere` | `CGangWars` | `0x326250` | `0x6292d0` | No | Yes | CanPlayerStartAGangWarHere |
| `CRGBA` | `CRGBA` | `0x327980` | `0x629344` | No | Yes | CRGBA |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x629370` | No | No |  |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x629388` | No | Yes | sinf |
| `CRGBA` | `CRGBA` | `0x327980` | `0x6293a8` | No | Yes | CRGBA |
| `DrawAreaOnRadar` | `CRadar` | `0x628ec4` | `0x6293b8` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942cc0` | — | — | DATA | No | Yes |
| `0x32382c` | CRadar::DrawRadarGangOverlay | CRadar | COMPUTED_CALL | Yes | Yes |
| `0x87a570` | — | — | INDIRECTION | No | Yes |
| `0x8d7d68` | — | — | DATA | No | Yes |
| `0x623bd0` | CRadar::DrawRadarMap | CRadar | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CRadar`

```mermaid
classDiagram
    class CRadar {
        undefined ?
        RequestMapSection()
        Save()
        DrawBlips()
        ChangeBlipDisplay()
        Load()
    }
    note "No inheritance relations found"
```

