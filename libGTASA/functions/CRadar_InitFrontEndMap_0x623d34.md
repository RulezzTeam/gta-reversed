# Function: `InitFrontEndMap`

> **Qualified Name:** `CRadar::InitFrontEndMap`

| Property | Value |
| -------- | ----- |
| **Address** | `0x623d34` |
| **Signature** | `void InitFrontEndMap(void)` |
| **Return Type** | `void` |
| **Namespace** | `CRadar` |
| **Class** | `CRadar` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 93 |
| **Body Range** | `0x623d34` .. `0x623ea7` |

## Function Metadata

**Comment:**

Radar.cpp:471
DWARF DIE: b28455
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x623d34
 * Qualified namespace: CRadar
 * Class / struct (namespace): CRadar
 * Signature: void InitFrontEndMap(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CalculateCachedSinCos @ 0x6237ec | CRadar
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * CALLEE: CRGBA @ 0x327980 | CRGBA
 * TYPE: anon_union_4_2_77b2c258_for_RwRGBA_Base_0[2] | anon_union_4_2_77b2c258_for_RwRGBA_Base_0[2
 */

/* Radar.cpp:471
   DWARF DIE: b28455
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CRadar::InitFrontEndMap(void)

{
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 local_18 [2];
  
  CalculateCachedSinCos();
  vec2DRadarOrigin.x = 0.0;
  vec2DRadarOrigin.y = 0.0;
  m_radarRange = 2990.0;
                    /* Begin: lexical_block_0
                       Unresolved local var: UInt16 i@[???] */
  memset(MapLegendList,0,500);
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: uint8 c@[???] */
  MapLegendCounter = 0;
  CRGBA::CRGBA((CRGBA *)&local_18[0].field_0,'\0','\0','\0','\0');
                    /* Begin: inline CRGBA * operator=(CRGBA * this, CRGBA * r) */
  ArrowBlipColour[0].super_RwRGBA.super_RwRGBA_Base.field_0 = (RwRGBA)(RwRGBA)local_18[0].field_0;
  CRGBA::CRGBA((CRGBA *)&local_18[0].field_0,'\0','\0','\0','\0');
  ArrowBlipColour[1].super_RwRGBA.super_RwRGBA_Base.field_0._0_2_ = local_18[0]._0_2_;
  ArrowBlipColour[1].super_RwRGBA.super_RwRGBA_Base.field_0.field_0.blue = local_18[0].field_0.blue;
  ArrowBlipColour[1].super_RwRGBA.super_RwRGBA_Base.field_0.field_0.alpha =
       local_18[0].field_0.alpha;
  CRGBA::CRGBA((CRGBA *)&local_18[0].field_0,'\0','\0','\0','\0');
  ArrowBlipColour[2].super_RwRGBA.super_RwRGBA_Base.field_0._0_2_ = local_18[0]._0_2_;
  ArrowBlipColour[2].super_RwRGBA.super_RwRGBA_Base.field_0.field_0.blue = local_18[0].field_0.blue;
  ArrowBlipColour[2].super_RwRGBA.super_RwRGBA_Base.field_0.field_0.alpha =
       local_18[0].field_0.alpha;
  CRGBA::CRGBA((CRGBA *)&local_18[0].field_0,'\0','\0','\0','\0');
  ArrowBlipColour[3].super_RwRGBA.super_RwRGBA_Base.field_0._0_2_ = local_18[0]._0_2_;
  ArrowBlipColour[3].super_RwRGBA.super_RwRGBA_Base.field_0.field_0.blue = local_18[0].field_0.blue;
  ArrowBlipColour[3].super_RwRGBA.super_RwRGBA_Base.field_0.field_0.alpha =
       local_18[0].field_0.alpha;
  CRGBA::CRGBA((CRGBA *)&local_18[0].field_0,'\0','\0','\0','\0');
  ArrowBlipColour[4].super_RwRGBA.super_RwRGBA_Base.field_0._0_2_ = local_18[0]._0_2_;
  ArrowBlipColour[4].super_RwRGBA.super_RwRGBA_Base.field_0.field_0.blue = local_18[0].field_0.blue;
  ArrowBlipColour[4].super_RwRGBA.super_RwRGBA_Base.field_0.field_0.alpha =
       local_18[0].field_0.alpha;
  CRGBA::CRGBA((CRGBA *)&local_18[0].field_0,'\0','\0','\0','\0');
  ArrowBlipColour[5].super_RwRGBA.super_RwRGBA_Base.field_0._0_2_ = local_18[0]._0_2_;
  ArrowBlipColour[5].super_RwRGBA.super_RwRGBA_Base.field_0.field_0.blue = local_18[0].field_0.blue;
  ArrowBlipColour[5].super_RwRGBA.super_RwRGBA_Base.field_0.field_0.alpha =
       local_18[0].field_0.alpha;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x623d40` | **CALL** | `` | `(ram, 0x6237ec, 8)` | Direct function call |
| 1 | `0x623d40` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x623d40` | **INDIRECT** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2), (const, 0x11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x623d40` | **INDIRECT** | `(ram, 0xd2170e, 4)` | `(ram, 0xd2170e, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x623d40` | **INDIRECT** | `(ram, 0xd21712, 2)` | `(ram, 0xd21712, 2), (const, 0x11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x623d40` | **INDIRECT** | `(ram, 0xd21714, 1)` | `(ram, 0xd21714, 1), (const, 0x11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x623d40` | **INDIRECT** | `(ram, 0xd21715, 1)` | `(ram, 0xd21715, 1), (const, 0x11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x623d40` | **INDIRECT** | `(ram, 0xd21716, 2)` | `(ram, 0xd21716, 2), (const, 0x11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x623d40` | **INDIRECT** | `(ram, 0xd21718, 1)` | `(ram, 0xd21718, 1), (const, 0x11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x623d40` | **INDIRECT** | `(ram, 0xd21719, 1)` | `(ram, 0xd21719, 1), (const, 0x11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x623d40` | **INDIRECT** | `(ram, 0xd2171a, 2)` | `(ram, 0xd2171a, 2), (const, 0x11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x623d40` | **INDIRECT** | `(ram, 0xd2171c, 1)` | `(ram, 0xd2171c, 1), (const, 0x11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x623d40` | **INDIRECT** | `(ram, 0xd2171d, 1)` | `(ram, 0xd2171d, 1), (const, 0x11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x623d40` | **INDIRECT** | `(ram, 0xd2171e, 2)` | `(ram, 0xd2171e, 2), (const, 0x11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x623d40` | **INDIRECT** | `(ram, 0xd21720, 1)` | `(ram, 0xd21720, 1), (const, 0x11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x623d40` | **INDIRECT** | `(ram, 0xd21721, 1)` | `(ram, 0xd21721, 1), (const, 0x11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x623d40` | **INDIRECT** | `(ram, 0xd21722, 2)` | `(ram, 0xd21722, 2), (const, 0x11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x623d40` | **INDIRECT** | `(ram, 0xd21724, 1)` | `(ram, 0xd21724, 1), (const, 0x11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x623d40` | **INDIRECT** | `(ram, 0xd21725, 1)` | `(ram, 0xd21725, 1), (const, 0x11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x623d40` | **INDIRECT** | `(ram, 0xd24608, 8)` | `(ram, 0xd24608, 8), (const, 0x11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x623d40` | **INDIRECT** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x623d5c` | **PIECE** | `(ram, 0xd24608, 8)` | `(ram, 0xd2460c, 4), (ram, 0xd24608, 4)` | Concatenate two values into a larger one |
| 22 | `0x623d5c` | **COPY** | `(ram, 0xd24608, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 23 | `0x623d5c` | **COPY** | `(ram, 0xd2460c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 24 | `0x623d60` | **COPY** | `(ram, 0xd24610, 4)` | `(const, 0x453ae000, 4)` | Direct copy/assignment of a value |
| 25 | `0x623d74` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x10000048, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 26 | `0x623d74` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x623d74` | **INDIRECT** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x623d74` | **INDIRECT** | `(ram, 0xd2170e, 4)` | `(ram, 0xd2170e, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x623d74` | **INDIRECT** | `(ram, 0xd21712, 2)` | `(ram, 0xd21712, 2), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x623d74` | **INDIRECT** | `(ram, 0xd21714, 1)` | `(ram, 0xd21714, 1), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x623d74` | **INDIRECT** | `(ram, 0xd21715, 1)` | `(ram, 0xd21715, 1), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x623d74` | **INDIRECT** | `(ram, 0xd21716, 2)` | `(ram, 0xd21716, 2), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x623d74` | **INDIRECT** | `(ram, 0xd21718, 1)` | `(ram, 0xd21718, 1), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x623d74` | **INDIRECT** | `(ram, 0xd21719, 1)` | `(ram, 0xd21719, 1), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x623d74` | **INDIRECT** | `(ram, 0xd2171a, 2)` | `(ram, 0xd2171a, 2), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x623d74` | **INDIRECT** | `(ram, 0xd2171c, 1)` | `(ram, 0xd2171c, 1), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x623d74` | **INDIRECT** | `(ram, 0xd2171d, 1)` | `(ram, 0xd2171d, 1), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x623d74` | **INDIRECT** | `(ram, 0xd2171e, 2)` | `(ram, 0xd2171e, 2), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x623d74` | **INDIRECT** | `(ram, 0xd21720, 1)` | `(ram, 0xd21720, 1), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x623d74` | **INDIRECT** | `(ram, 0xd21721, 1)` | `(ram, 0xd21721, 1), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x623d74` | **INDIRECT** | `(ram, 0xd21722, 2)` | `(ram, 0xd21722, 2), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x623d74` | **INDIRECT** | `(ram, 0xd21724, 1)` | `(ram, 0xd21724, 1), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x623d74` | **INDIRECT** | `(ram, 0xd21725, 1)` | `(ram, 0xd21725, 1), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x623d74` | **INDIRECT** | `(ram, 0xd24608, 8)` | `(ram, 0xd24608, 8), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x623d74` | **INDIRECT** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x623d74` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(const, 0x0, 8), (const, 0xd21518, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x623d80` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe8, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x623d94` | **COPY** | `(ram, 0xd2170c, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 49 | `0x623d98` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x10000088, 8), (const, 0x0, 1), (const,...` | Direct function call |
| 50 | `0x623d98` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x623d98` | **INDIRECT** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x623d98` | **INDIRECT** | `(ram, 0xd2170e, 4)` | `(ram, 0xd2170e, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x623d98` | **INDIRECT** | `(ram, 0xd21712, 2)` | `(ram, 0xd21712, 2), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x623d98` | **INDIRECT** | `(ram, 0xd21714, 1)` | `(ram, 0xd21714, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x623d98` | **INDIRECT** | `(ram, 0xd21715, 1)` | `(ram, 0xd21715, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x623d98` | **INDIRECT** | `(ram, 0xd21716, 2)` | `(ram, 0xd21716, 2), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x623d98` | **INDIRECT** | `(ram, 0xd21718, 1)` | `(ram, 0xd21718, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x623d98` | **INDIRECT** | `(ram, 0xd21719, 1)` | `(ram, 0xd21719, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x623d98` | **INDIRECT** | `(ram, 0xd2171a, 2)` | `(ram, 0xd2171a, 2), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x623d98` | **INDIRECT** | `(ram, 0xd2171c, 1)` | `(ram, 0xd2171c, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x623d98` | **INDIRECT** | `(ram, 0xd2171d, 1)` | `(ram, 0xd2171d, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x623d98` | **INDIRECT** | `(ram, 0xd2171e, 2)` | `(ram, 0xd2171e, 2), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x623d98` | **INDIRECT** | `(ram, 0xd21720, 1)` | `(ram, 0xd21720, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x623d98` | **INDIRECT** | `(ram, 0xd21721, 1)` | `(ram, 0xd21721, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x623d98` | **INDIRECT** | `(ram, 0xd21722, 2)` | `(ram, 0xd21722, 2), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x623d98` | **INDIRECT** | `(ram, 0xd21724, 1)` | `(ram, 0xd21724, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x623d98` | **INDIRECT** | `(ram, 0xd21725, 1)` | `(ram, 0xd21725, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x623d98` | **INDIRECT** | `(ram, 0xd24608, 8)` | `(ram, 0xd24608, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x623d98` | **INDIRECT** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x623d98` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 71 | `0x623d98` | **CAST** | `(unique, 0x10000088, 8)` | `(unique, 0x10000080, 8)` | Type cast without changing bit representation |
| 72 | `0x623da8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe8, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x623dbc` | **COPY** | `(unique, 0x10000094, 4)` | `(unique, 0x10000090, 4)` | Direct copy/assignment of a value |
| 74 | `0x623dbc` | **CAST** | `(unique, 0x10000090, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Type cast without changing bit representation |
| 75 | `0x623dbc` | **CAST** | `(ram, 0xd2170e, 4)` | `(unique, 0x10000094, 4)` | Type cast without changing bit representation |
| 76 | `0x623dc0` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x100000a0, 8), (const, 0x0, 1), (const,...` | Direct function call |
| 77 | `0x623dc0` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x623dc0` | **INDIRECT** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x623dc0` | **INDIRECT** | `(ram, 0xd2170e, 4)` | `(ram, 0xd2170e, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x623dc0` | **INDIRECT** | `(ram, 0xd21712, 2)` | `(ram, 0xd21712, 2), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x623dc0` | **INDIRECT** | `(ram, 0xd21714, 1)` | `(ram, 0xd21714, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x623dc0` | **INDIRECT** | `(ram, 0xd21715, 1)` | `(ram, 0xd21715, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x623dc0` | **INDIRECT** | `(ram, 0xd21716, 2)` | `(ram, 0xd21716, 2), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x623dc0` | **INDIRECT** | `(ram, 0xd21718, 1)` | `(ram, 0xd21718, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x623dc0` | **INDIRECT** | `(ram, 0xd21719, 1)` | `(ram, 0xd21719, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x623dc0` | **INDIRECT** | `(ram, 0xd2171a, 2)` | `(ram, 0xd2171a, 2), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x623dc0` | **INDIRECT** | `(ram, 0xd2171c, 1)` | `(ram, 0xd2171c, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x623dc0` | **INDIRECT** | `(ram, 0xd2171d, 1)` | `(ram, 0xd2171d, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x623dc0` | **INDIRECT** | `(ram, 0xd2171e, 2)` | `(ram, 0xd2171e, 2), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x623dc0` | **INDIRECT** | `(ram, 0xd21720, 1)` | `(ram, 0xd21720, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x623dc0` | **INDIRECT** | `(ram, 0xd21721, 1)` | `(ram, 0xd21721, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x623dc0` | **INDIRECT** | `(ram, 0xd21722, 2)` | `(ram, 0xd21722, 2), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x623dc0` | **INDIRECT** | `(ram, 0xd21724, 1)` | `(ram, 0xd21724, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x623dc0` | **INDIRECT** | `(ram, 0xd21725, 1)` | `(ram, 0xd21725, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x623dc0` | **INDIRECT** | `(ram, 0xd24608, 8)` | `(ram, 0xd24608, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x623dc0` | **INDIRECT** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x623dc0` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 98 | `0x623dc0` | **CAST** | `(unique, 0x100000a0, 8)` | `(unique, 0x10000098, 8)` | Type cast without changing bit representation |
| 99 | `0x623dc4` | **SUBPIECE** | `(stack, 0xffffffffffffffe8, 2)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 100 | `0x623dc8` | **SUBPIECE** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2, 8)` | Extract a sub-piece (byte range) from a larger value |
| 101 | `0x623dcc` | **SUBPIECE** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3, 8)` | Extract a sub-piece (byte range) from a larger value |
| 102 | `0x623dd0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe8, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x623de4` | **COPY** | `(ram, 0xd21712, 2)` | `(stack, 0xffffffffffffffe8, 2)` | Direct copy/assignment of a value |
| 104 | `0x623de8` | **COPY** | `(ram, 0xd21714, 1)` | `(stack, 0xffffffffffffffea, 1)` | Direct copy/assignment of a value |
| 105 | `0x623dec` | **COPY** | `(ram, 0xd21715, 1)` | `(stack, 0xffffffffffffffeb, 1)` | Direct copy/assignment of a value |
| 106 | `0x623df0` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x100000b0, 8), (const, 0x0, 1), (const,...` | Direct function call |
| 107 | `0x623df0` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x623df0` | **INDIRECT** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x623df0` | **INDIRECT** | `(ram, 0xd2170e, 4)` | `(ram, 0xd2170e, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x623df0` | **INDIRECT** | `(ram, 0xd21712, 2)` | `(ram, 0xd21712, 2), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x623df0` | **INDIRECT** | `(ram, 0xd21714, 1)` | `(ram, 0xd21714, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x623df0` | **INDIRECT** | `(ram, 0xd21715, 1)` | `(ram, 0xd21715, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x623df0` | **INDIRECT** | `(ram, 0xd21716, 2)` | `(ram, 0xd21716, 2), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x623df0` | **INDIRECT** | `(ram, 0xd21718, 1)` | `(ram, 0xd21718, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x623df0` | **INDIRECT** | `(ram, 0xd21719, 1)` | `(ram, 0xd21719, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x623df0` | **INDIRECT** | `(ram, 0xd2171a, 2)` | `(ram, 0xd2171a, 2), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x623df0` | **INDIRECT** | `(ram, 0xd2171c, 1)` | `(ram, 0xd2171c, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x623df0` | **INDIRECT** | `(ram, 0xd2171d, 1)` | `(ram, 0xd2171d, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x623df0` | **INDIRECT** | `(ram, 0xd2171e, 2)` | `(ram, 0xd2171e, 2), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x623df0` | **INDIRECT** | `(ram, 0xd21720, 1)` | `(ram, 0xd21720, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x623df0` | **INDIRECT** | `(ram, 0xd21721, 1)` | `(ram, 0xd21721, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x623df0` | **INDIRECT** | `(ram, 0xd21722, 2)` | `(ram, 0xd21722, 2), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x623df0` | **INDIRECT** | `(ram, 0xd21724, 1)` | `(ram, 0xd21724, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x623df0` | **INDIRECT** | `(ram, 0xd21725, 1)` | `(ram, 0xd21725, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x623df0` | **INDIRECT** | `(ram, 0xd24608, 8)` | `(ram, 0xd24608, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x623df0` | **INDIRECT** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x623df0` | **PTRSUB** | `(unique, 0x100000a8, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 128 | `0x623df0` | **CAST** | `(unique, 0x100000b0, 8)` | `(unique, 0x100000a8, 8)` | Type cast without changing bit representation |
| 129 | `0x623df4` | **SUBPIECE** | `(stack, 0xffffffffffffffe8, 2)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 130 | `0x623df8` | **SUBPIECE** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2, 8)` | Extract a sub-piece (byte range) from a larger value |
| 131 | `0x623dfc` | **SUBPIECE** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3, 8)` | Extract a sub-piece (byte range) from a larger value |
| 132 | `0x623e00` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe8, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x623e14` | **COPY** | `(ram, 0xd21716, 2)` | `(stack, 0xffffffffffffffe8, 2)` | Direct copy/assignment of a value |
| 134 | `0x623e18` | **COPY** | `(ram, 0xd21718, 1)` | `(stack, 0xffffffffffffffea, 1)` | Direct copy/assignment of a value |
| 135 | `0x623e1c` | **COPY** | `(ram, 0xd21719, 1)` | `(stack, 0xffffffffffffffeb, 1)` | Direct copy/assignment of a value |
| 136 | `0x623e20` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x100000c0, 8), (const, 0x0, 1), (const,...` | Direct function call |
| 137 | `0x623e20` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x623e20` | **INDIRECT** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x623e20` | **INDIRECT** | `(ram, 0xd2170e, 4)` | `(ram, 0xd2170e, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x623e20` | **INDIRECT** | `(ram, 0xd21712, 2)` | `(ram, 0xd21712, 2), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x623e20` | **INDIRECT** | `(ram, 0xd21714, 1)` | `(ram, 0xd21714, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x623e20` | **INDIRECT** | `(ram, 0xd21715, 1)` | `(ram, 0xd21715, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x623e20` | **INDIRECT** | `(ram, 0xd21716, 2)` | `(ram, 0xd21716, 2), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x623e20` | **INDIRECT** | `(ram, 0xd21718, 1)` | `(ram, 0xd21718, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x623e20` | **INDIRECT** | `(ram, 0xd21719, 1)` | `(ram, 0xd21719, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x623e20` | **INDIRECT** | `(ram, 0xd2171a, 2)` | `(ram, 0xd2171a, 2), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x623e20` | **INDIRECT** | `(ram, 0xd2171c, 1)` | `(ram, 0xd2171c, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x623e20` | **INDIRECT** | `(ram, 0xd2171d, 1)` | `(ram, 0xd2171d, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x623e20` | **INDIRECT** | `(ram, 0xd2171e, 2)` | `(ram, 0xd2171e, 2), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x623e20` | **INDIRECT** | `(ram, 0xd21720, 1)` | `(ram, 0xd21720, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x623e20` | **INDIRECT** | `(ram, 0xd21721, 1)` | `(ram, 0xd21721, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x623e20` | **INDIRECT** | `(ram, 0xd21722, 2)` | `(ram, 0xd21722, 2), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x623e20` | **INDIRECT** | `(ram, 0xd21724, 1)` | `(ram, 0xd21724, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x623e20` | **INDIRECT** | `(ram, 0xd21725, 1)` | `(ram, 0xd21725, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x623e20` | **INDIRECT** | `(ram, 0xd24608, 8)` | `(ram, 0xd24608, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x623e20` | **INDIRECT** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x623e20` | **PTRSUB** | `(unique, 0x100000b8, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 158 | `0x623e20` | **CAST** | `(unique, 0x100000c0, 8)` | `(unique, 0x100000b8, 8)` | Type cast without changing bit representation |
| 159 | `0x623e24` | **SUBPIECE** | `(stack, 0xffffffffffffffe8, 2)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 160 | `0x623e28` | **SUBPIECE** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2, 8)` | Extract a sub-piece (byte range) from a larger value |
| 161 | `0x623e2c` | **SUBPIECE** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3, 8)` | Extract a sub-piece (byte range) from a larger value |
| 162 | `0x623e30` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe8, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x623e44` | **COPY** | `(ram, 0xd2171a, 2)` | `(stack, 0xffffffffffffffe8, 2)` | Direct copy/assignment of a value |
| 164 | `0x623e48` | **COPY** | `(ram, 0xd2171c, 1)` | `(stack, 0xffffffffffffffea, 1)` | Direct copy/assignment of a value |
| 165 | `0x623e4c` | **COPY** | `(ram, 0xd2171d, 1)` | `(stack, 0xffffffffffffffeb, 1)` | Direct copy/assignment of a value |
| 166 | `0x623e50` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x100000d0, 8), (const, 0x0, 1), (const,...` | Direct function call |
| 167 | `0x623e50` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x623e50` | **INDIRECT** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x623e50` | **INDIRECT** | `(ram, 0xd2170e, 4)` | `(ram, 0xd2170e, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x623e50` | **INDIRECT** | `(ram, 0xd21712, 2)` | `(ram, 0xd21712, 2), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x623e50` | **INDIRECT** | `(ram, 0xd21714, 1)` | `(ram, 0xd21714, 1), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x623e50` | **INDIRECT** | `(ram, 0xd21715, 1)` | `(ram, 0xd21715, 1), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x623e50` | **INDIRECT** | `(ram, 0xd21716, 2)` | `(ram, 0xd21716, 2), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x623e50` | **INDIRECT** | `(ram, 0xd21718, 1)` | `(ram, 0xd21718, 1), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x623e50` | **INDIRECT** | `(ram, 0xd21719, 1)` | `(ram, 0xd21719, 1), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x623e50` | **INDIRECT** | `(ram, 0xd2171a, 2)` | `(ram, 0xd2171a, 2), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x623e50` | **INDIRECT** | `(ram, 0xd2171c, 1)` | `(ram, 0xd2171c, 1), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x623e50` | **INDIRECT** | `(ram, 0xd2171d, 1)` | `(ram, 0xd2171d, 1), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x623e50` | **INDIRECT** | `(ram, 0xd2171e, 2)` | `(ram, 0xd2171e, 2), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x623e50` | **INDIRECT** | `(ram, 0xd21720, 1)` | `(ram, 0xd21720, 1), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x623e50` | **INDIRECT** | `(ram, 0xd21721, 1)` | `(ram, 0xd21721, 1), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x623e50` | **INDIRECT** | `(ram, 0xd21722, 2)` | `(ram, 0xd21722, 2), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x623e50` | **INDIRECT** | `(ram, 0xd21724, 1)` | `(ram, 0xd21724, 1), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x623e50` | **INDIRECT** | `(ram, 0xd21725, 1)` | `(ram, 0xd21725, 1), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x623e50` | **INDIRECT** | `(ram, 0xd24608, 8)` | `(ram, 0xd24608, 8), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x623e50` | **INDIRECT** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x623e50` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 188 | `0x623e50` | **CAST** | `(unique, 0x100000d0, 8)` | `(unique, 0x100000c8, 8)` | Type cast without changing bit representation |
| 189 | `0x623e54` | **SUBPIECE** | `(stack, 0xffffffffffffffe8, 2)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 190 | `0x623e58` | **SUBPIECE** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2, 8)` | Extract a sub-piece (byte range) from a larger value |
| 191 | `0x623e5c` | **SUBPIECE** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3, 8)` | Extract a sub-piece (byte range) from a larger value |
| 192 | `0x623e60` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe8, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x623e74` | **COPY** | `(ram, 0xd2171e, 2)` | `(stack, 0xffffffffffffffe8, 2)` | Direct copy/assignment of a value |
| 194 | `0x623e78` | **COPY** | `(ram, 0xd21720, 1)` | `(stack, 0xffffffffffffffea, 1)` | Direct copy/assignment of a value |
| 195 | `0x623e7c` | **COPY** | `(ram, 0xd21721, 1)` | `(stack, 0xffffffffffffffeb, 1)` | Direct copy/assignment of a value |
| 196 | `0x623e80` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x100000e0, 8), (const, 0x0, 1), (const,...` | Direct function call |
| 197 | `0x623e80` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x623e80` | **INDIRECT** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x623e80` | **INDIRECT** | `(ram, 0xd2170e, 4)` | `(ram, 0xd2170e, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x623e80` | **INDIRECT** | `(ram, 0xd21712, 2)` | `(ram, 0xd21712, 2), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x623e80` | **INDIRECT** | `(ram, 0xd21714, 1)` | `(ram, 0xd21714, 1), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x623e80` | **INDIRECT** | `(ram, 0xd21715, 1)` | `(ram, 0xd21715, 1), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x623e80` | **INDIRECT** | `(ram, 0xd21716, 2)` | `(ram, 0xd21716, 2), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x623e80` | **INDIRECT** | `(ram, 0xd21718, 1)` | `(ram, 0xd21718, 1), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x623e80` | **INDIRECT** | `(ram, 0xd21719, 1)` | `(ram, 0xd21719, 1), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x623e80` | **INDIRECT** | `(ram, 0xd2171a, 2)` | `(ram, 0xd2171a, 2), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x623e80` | **INDIRECT** | `(ram, 0xd2171c, 1)` | `(ram, 0xd2171c, 1), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x623e80` | **INDIRECT** | `(ram, 0xd2171d, 1)` | `(ram, 0xd2171d, 1), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x623e80` | **INDIRECT** | `(ram, 0xd2171e, 2)` | `(ram, 0xd2171e, 2), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x623e80` | **INDIRECT** | `(ram, 0xd21720, 1)` | `(ram, 0xd21720, 1), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x623e80` | **INDIRECT** | `(ram, 0xd21721, 1)` | `(ram, 0xd21721, 1), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x623e80` | **INDIRECT** | `(ram, 0xd21722, 2)` | `(ram, 0xd21722, 2), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x623e80` | **INDIRECT** | `(ram, 0xd21724, 1)` | `(ram, 0xd21724, 1), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x623e80` | **INDIRECT** | `(ram, 0xd21725, 1)` | `(ram, 0xd21725, 1), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x623e80` | **INDIRECT** | `(ram, 0xd24608, 8)` | `(ram, 0xd24608, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x623e80` | **INDIRECT** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x623e80` | **PTRSUB** | `(unique, 0x100000d8, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 218 | `0x623e80` | **CAST** | `(unique, 0x100000e0, 8)` | `(unique, 0x100000d8, 8)` | Type cast without changing bit representation |
| 219 | `0x623e84` | **SUBPIECE** | `(stack, 0xffffffffffffffe8, 2)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 220 | `0x623e88` | **SUBPIECE** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2, 8)` | Extract a sub-piece (byte range) from a larger value |
| 221 | `0x623e8c` | **SUBPIECE** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3, 8)` | Extract a sub-piece (byte range) from a larger value |
| 222 | `0x623e94` | **COPY** | `(ram, 0xd21722, 2)` | `(stack, 0xffffffffffffffe8, 2)` | Direct copy/assignment of a value |
| 223 | `0x623e98` | **COPY** | `(ram, 0xd21724, 1)` | `(stack, 0xffffffffffffffea, 1)` | Direct copy/assignment of a value |
| 224 | `0x623e9c` | **COPY** | `(ram, 0xd21725, 1)` | `(stack, 0xffffffffffffffeb, 1)` | Direct copy/assignment of a value |
| 225 | `0x623ea4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 226 | `0x623ea4` | **COPY** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2)` | Direct copy/assignment of a value |
| 227 | `0x623ea4` | **COPY** | `(ram, 0xd2170e, 4)` | `(ram, 0xd2170e, 4)` | Direct copy/assignment of a value |
| 228 | `0x623ea4` | **COPY** | `(ram, 0xd21712, 2)` | `(ram, 0xd21712, 2)` | Direct copy/assignment of a value |
| 229 | `0x623ea4` | **COPY** | `(ram, 0xd21714, 1)` | `(ram, 0xd21714, 1)` | Direct copy/assignment of a value |
| 230 | `0x623ea4` | **COPY** | `(ram, 0xd21715, 1)` | `(ram, 0xd21715, 1)` | Direct copy/assignment of a value |
| 231 | `0x623ea4` | **COPY** | `(ram, 0xd21716, 2)` | `(ram, 0xd21716, 2)` | Direct copy/assignment of a value |
| 232 | `0x623ea4` | **COPY** | `(ram, 0xd21718, 1)` | `(ram, 0xd21718, 1)` | Direct copy/assignment of a value |
| 233 | `0x623ea4` | **COPY** | `(ram, 0xd21719, 1)` | `(ram, 0xd21719, 1)` | Direct copy/assignment of a value |
| 234 | `0x623ea4` | **COPY** | `(ram, 0xd2171a, 2)` | `(ram, 0xd2171a, 2)` | Direct copy/assignment of a value |
| 235 | `0x623ea4` | **COPY** | `(ram, 0xd2171c, 1)` | `(ram, 0xd2171c, 1)` | Direct copy/assignment of a value |
| 236 | `0x623ea4` | **COPY** | `(ram, 0xd2171d, 1)` | `(ram, 0xd2171d, 1)` | Direct copy/assignment of a value |
| 237 | `0x623ea4` | **COPY** | `(ram, 0xd2171e, 2)` | `(ram, 0xd2171e, 2)` | Direct copy/assignment of a value |
| 238 | `0x623ea4` | **COPY** | `(ram, 0xd21720, 1)` | `(ram, 0xd21720, 1)` | Direct copy/assignment of a value |
| 239 | `0x623ea4` | **COPY** | `(ram, 0xd21721, 1)` | `(ram, 0xd21721, 1)` | Direct copy/assignment of a value |
| 240 | `0x623ea4` | **COPY** | `(ram, 0xd21722, 2)` | `(ram, 0xd21722, 2)` | Direct copy/assignment of a value |
| 241 | `0x623ea4` | **COPY** | `(ram, 0xd21724, 1)` | `(ram, 0xd21724, 1)` | Direct copy/assignment of a value |
| 242 | `0x623ea4` | **COPY** | `(ram, 0xd21725, 1)` | `(ram, 0xd21725, 1)` | Direct copy/assignment of a value |
| 243 | `0x623ea4` | **COPY** | `(ram, 0xd24608, 8)` | `(ram, 0xd24608, 8)` | Direct copy/assignment of a value |
| 244 | `0x623ea4` | **COPY** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PIECE | Concatenate two values into a larger one |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_18 | (stack, 0xffffffffffffffe8, 4) | ? | — | 532 | 532 | 0 |
| local_18 | (stack, 0xffffffffffffffe8, 4) | ? | — | 532 | 533 | 1 |
| local_18 | (stack, 0xffffffffffffffe8, 4) | ? | — | 533 | 534 | 1 |
| local_18 | (stack, 0xffffffffffffffe8, 4) | ? | — | 534 | 739 | 205 |
| local_18 | (stack, 0xffffffffffffffe8, 4) | ? | — | 517 | 536 | 19 |
| local_18 | (stack, 0xffffffffffffffe8, 4) | ? | — | 518 | 537 | 19 |
| local_18 | (stack, 0xffffffffffffffe8, 4) | ? | — | 519 | 538 | 19 |
| local_18 | (stack, 0xffffffffffffffe8, 4) | ? | — | 520 | 539 | 19 |
| local_18 | (stack, 0xffffffffffffffe8, 4) | ? | — | 521 | 539 | 18 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 32

## Decompiler AST

Nodes: 492 | Edges: 491

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x623d34 | — |
| stmt_0 | StmtNode | call | 0x623d40 | 0 |
| expr_1 | ExprNode | None (ram, 0x6237ec, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x623d40 | 1 |
| expr_3 | ExprNode | (stack, 0xffffffffffffffe8, 4) (stack, 0xffffffffffffffe8, 4), (const, 0x11, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x623d40 | 2 |
| expr_5 | ExprNode | (ram, 0xd2170c, 2) (ram, 0xd2170c, 2), (const, 0x11, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x623d40 | 3 |
| expr_7 | ExprNode | (ram, 0xd2170e, 4) (ram, 0xd2170e, 4), (const, 0x11, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x623d40 | 4 |
| expr_9 | ExprNode | (ram, 0xd21712, 2) (ram, 0xd21712, 2), (const, 0x11, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x623d40 | 5 |
| expr_11 | ExprNode | (ram, 0xd21714, 1) (ram, 0xd21714, 1), (const, 0x11, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x623d40 | 6 |
| expr_13 | ExprNode | (ram, 0xd21715, 1) (ram, 0xd21715, 1), (const, 0x11, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x623d40 | 7 |
| expr_15 | ExprNode | (ram, 0xd21716, 2) (ram, 0xd21716, 2), (const, 0x11, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x623d40 | 8 |
| expr_17 | ExprNode | (ram, 0xd21718, 1) (ram, 0xd21718, 1), (const, 0x11, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x623d40 | 9 |
| expr_19 | ExprNode | (ram, 0xd21719, 1) (ram, 0xd21719, 1), (const, 0x11, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x623d40 | 10 |
| expr_21 | ExprNode | (ram, 0xd2171a, 2) (ram, 0xd2171a, 2), (const, 0x11, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x623d40 | 11 |
| expr_23 | ExprNode | (ram, 0xd2171c, 1) (ram, 0xd2171c, 1), (const, 0x11, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x623d40 | 12 |
| expr_25 | ExprNode | (ram, 0xd2171d, 1) (ram, 0xd2171d, 1), (const, 0x11, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x623d40 | 13 |
| expr_27 | ExprNode | (ram, 0xd2171e, 2) (ram, 0xd2171e, 2), (const, 0x11, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x623d40 | 14 |
| expr_29 | ExprNode | (ram, 0xd21720, 1) (ram, 0xd21720, 1), (const, 0x11, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x623d40 | 15 |
| expr_31 | ExprNode | (ram, 0xd21721, 1) (ram, 0xd21721, 1), (const, 0x11, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x623d40 | 16 |
| expr_33 | ExprNode | (ram, 0xd21722, 2) (ram, 0xd21722, 2), (const, 0x11, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x623d40 | 17 |
| expr_35 | ExprNode | (ram, 0xd21724, 1) (ram, 0xd21724, 1), (const, 0x11, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x623d40 | 18 |
| expr_37 | ExprNode | (ram, 0xd21725, 1) (ram, 0xd21725, 1), (const, 0x11, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x623d40 | 19 |
| expr_39 | ExprNode | (ram, 0xd24608, 8) (ram, 0xd24608, 8), (const, 0x11, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x623d40 | 20 |
| expr_41 | ExprNode | (ram, 0xd24610, 4) (ram, 0xd24610, 4), (const, 0x11, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x623d5c | 21 |
| expr_43 | ExprNode | (ram, 0xd24608, 8) (ram, 0xd2460c, 4), (ram, 0xd24608, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x623d5c | 22 |
| expr_45 | ExprNode | (ram, 0xd24608, 4) (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x623d5c | 23 |
| expr_47 | ExprNode | (ram, 0xd2460c, 4) (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x623d60 | 24 |
| expr_49 | ExprNode | (ram, 0xd24610, 4) (const, 0x453ae000, 4) | — | — |
| stmt_50 | StmtNode | call | 0x623d74 | 25 |
| expr_51 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x10000048, 8), (const, 0x0, 4), (const, 0x... | — | — |
| stmt_52 | StmtNode | assignment | 0x623d74 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffffe8, 4) (stack, 0xffffffffffffffe8, 4), (const, 0x28, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x623d74 | 27 |
| expr_55 | ExprNode | (ram, 0xd2170c, 2) (ram, 0xd2170c, 2), (const, 0x28, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x623d74 | 28 |
| expr_57 | ExprNode | (ram, 0xd2170e, 4) (ram, 0xd2170e, 4), (const, 0x28, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x623d74 | 29 |
| expr_59 | ExprNode | (ram, 0xd21712, 2) (ram, 0xd21712, 2), (const, 0x28, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x623d74 | 30 |
| expr_61 | ExprNode | (ram, 0xd21714, 1) (ram, 0xd21714, 1), (const, 0x28, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x623d74 | 31 |
| expr_63 | ExprNode | (ram, 0xd21715, 1) (ram, 0xd21715, 1), (const, 0x28, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x623d74 | 32 |
| expr_65 | ExprNode | (ram, 0xd21716, 2) (ram, 0xd21716, 2), (const, 0x28, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x623d74 | 33 |
| expr_67 | ExprNode | (ram, 0xd21718, 1) (ram, 0xd21718, 1), (const, 0x28, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x623d74 | 34 |
| expr_69 | ExprNode | (ram, 0xd21719, 1) (ram, 0xd21719, 1), (const, 0x28, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x623d74 | 35 |
| expr_71 | ExprNode | (ram, 0xd2171a, 2) (ram, 0xd2171a, 2), (const, 0x28, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x623d74 | 36 |
| expr_73 | ExprNode | (ram, 0xd2171c, 1) (ram, 0xd2171c, 1), (const, 0x28, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x623d74 | 37 |
| expr_75 | ExprNode | (ram, 0xd2171d, 1) (ram, 0xd2171d, 1), (const, 0x28, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x623d74 | 38 |
| expr_77 | ExprNode | (ram, 0xd2171e, 2) (ram, 0xd2171e, 2), (const, 0x28, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x623d74 | 39 |
| expr_79 | ExprNode | (ram, 0xd21720, 1) (ram, 0xd21720, 1), (const, 0x28, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x623d74 | 40 |
| expr_81 | ExprNode | (ram, 0xd21721, 1) (ram, 0xd21721, 1), (const, 0x28, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x623d74 | 41 |
| expr_83 | ExprNode | (ram, 0xd21722, 2) (ram, 0xd21722, 2), (const, 0x28, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x623d74 | 42 |
| expr_85 | ExprNode | (ram, 0xd21724, 1) (ram, 0xd21724, 1), (const, 0x28, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x623d74 | 43 |
| expr_87 | ExprNode | (ram, 0xd21725, 1) (ram, 0xd21725, 1), (const, 0x28, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x623d74 | 44 |
| expr_89 | ExprNode | (ram, 0xd24608, 8) (ram, 0xd24608, 8), (const, 0x28, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x623d74 | 45 |
| expr_91 | ExprNode | (ram, 0xd24610, 4) (ram, 0xd24610, 4), (const, 0x28, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x623d74 | 46 |
| expr_93 | ExprNode | (unique, 0x10000048, 8) (const, 0x0, 8), (const, 0xd21518, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x623d80 | 47 |
| expr_95 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x623d94 | 48 |
| expr_97 | ExprNode | (ram, 0xd2170c, 2) (const, 0x0, 2) | — | — |
| stmt_98 | StmtNode | call | 0x623d98 | 49 |
| expr_99 | ExprNode | None (ram, 0x327980, 8), (unique, 0x10000088, 8), (const, 0x0, 1), (const, 0x... | — | — |
| stmt_100 | StmtNode | assignment | 0x623d98 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffffe8, 4) (stack, 0xffffffffffffffe8, 4), (const, 0x40, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x623d98 | 51 |
| expr_103 | ExprNode | (ram, 0xd2170c, 2) (ram, 0xd2170c, 2), (const, 0x40, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x623d98 | 52 |
| expr_105 | ExprNode | (ram, 0xd2170e, 4) (ram, 0xd2170e, 4), (const, 0x40, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x623d98 | 53 |
| expr_107 | ExprNode | (ram, 0xd21712, 2) (ram, 0xd21712, 2), (const, 0x40, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x623d98 | 54 |
| expr_109 | ExprNode | (ram, 0xd21714, 1) (ram, 0xd21714, 1), (const, 0x40, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x623d98 | 55 |
| expr_111 | ExprNode | (ram, 0xd21715, 1) (ram, 0xd21715, 1), (const, 0x40, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x623d98 | 56 |
| expr_113 | ExprNode | (ram, 0xd21716, 2) (ram, 0xd21716, 2), (const, 0x40, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x623d98 | 57 |
| expr_115 | ExprNode | (ram, 0xd21718, 1) (ram, 0xd21718, 1), (const, 0x40, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x623d98 | 58 |
| expr_117 | ExprNode | (ram, 0xd21719, 1) (ram, 0xd21719, 1), (const, 0x40, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x623d98 | 59 |
| expr_119 | ExprNode | (ram, 0xd2171a, 2) (ram, 0xd2171a, 2), (const, 0x40, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x623d98 | 60 |
| expr_121 | ExprNode | (ram, 0xd2171c, 1) (ram, 0xd2171c, 1), (const, 0x40, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x623d98 | 61 |
| expr_123 | ExprNode | (ram, 0xd2171d, 1) (ram, 0xd2171d, 1), (const, 0x40, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x623d98 | 62 |
| expr_125 | ExprNode | (ram, 0xd2171e, 2) (ram, 0xd2171e, 2), (const, 0x40, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x623d98 | 63 |
| expr_127 | ExprNode | (ram, 0xd21720, 1) (ram, 0xd21720, 1), (const, 0x40, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x623d98 | 64 |
| expr_129 | ExprNode | (ram, 0xd21721, 1) (ram, 0xd21721, 1), (const, 0x40, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x623d98 | 65 |
| expr_131 | ExprNode | (ram, 0xd21722, 2) (ram, 0xd21722, 2), (const, 0x40, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x623d98 | 66 |
| expr_133 | ExprNode | (ram, 0xd21724, 1) (ram, 0xd21724, 1), (const, 0x40, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x623d98 | 67 |
| expr_135 | ExprNode | (ram, 0xd21725, 1) (ram, 0xd21725, 1), (const, 0x40, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x623d98 | 68 |
| expr_137 | ExprNode | (ram, 0xd24608, 8) (ram, 0xd24608, 8), (const, 0x40, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x623d98 | 69 |
| expr_139 | ExprNode | (ram, 0xd24610, 4) (ram, 0xd24610, 4), (const, 0x40, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x623d98 | 70 |
| expr_141 | ExprNode | (unique, 0x10000080, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x623d98 | 71 |
| expr_143 | ExprNode | (unique, 0x10000088, 8) (unique, 0x10000080, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x623da8 | 72 |
| expr_145 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x623dbc | 73 |
| expr_147 | ExprNode | (unique, 0x10000094, 4) (unique, 0x10000090, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x623dbc | 74 |
| expr_149 | ExprNode | (unique, 0x10000090, 4) (stack, 0xffffffffffffffe8, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x623dbc | 75 |
| expr_151 | ExprNode | (ram, 0xd2170e, 4) (unique, 0x10000094, 4) | — | — |
| stmt_152 | StmtNode | call | 0x623dc0 | 76 |
| expr_153 | ExprNode | None (ram, 0x327980, 8), (unique, 0x100000a0, 8), (const, 0x0, 1), (const, 0x... | — | — |
| stmt_154 | StmtNode | assignment | 0x623dc0 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffffe8, 4) (stack, 0xffffffffffffffe8, 4), (const, 0x59, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x623dc0 | 78 |
| expr_157 | ExprNode | (ram, 0xd2170c, 2) (ram, 0xd2170c, 2), (const, 0x59, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x623dc0 | 79 |
| expr_159 | ExprNode | (ram, 0xd2170e, 4) (ram, 0xd2170e, 4), (const, 0x59, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x623dc0 | 80 |
| expr_161 | ExprNode | (ram, 0xd21712, 2) (ram, 0xd21712, 2), (const, 0x59, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x623dc0 | 81 |
| expr_163 | ExprNode | (ram, 0xd21714, 1) (ram, 0xd21714, 1), (const, 0x59, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x623dc0 | 82 |
| expr_165 | ExprNode | (ram, 0xd21715, 1) (ram, 0xd21715, 1), (const, 0x59, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x623dc0 | 83 |
| expr_167 | ExprNode | (ram, 0xd21716, 2) (ram, 0xd21716, 2), (const, 0x59, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x623dc0 | 84 |
| expr_169 | ExprNode | (ram, 0xd21718, 1) (ram, 0xd21718, 1), (const, 0x59, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x623dc0 | 85 |
| expr_171 | ExprNode | (ram, 0xd21719, 1) (ram, 0xd21719, 1), (const, 0x59, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x623dc0 | 86 |
| expr_173 | ExprNode | (ram, 0xd2171a, 2) (ram, 0xd2171a, 2), (const, 0x59, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x623dc0 | 87 |
| expr_175 | ExprNode | (ram, 0xd2171c, 1) (ram, 0xd2171c, 1), (const, 0x59, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x623dc0 | 88 |
| expr_177 | ExprNode | (ram, 0xd2171d, 1) (ram, 0xd2171d, 1), (const, 0x59, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x623dc0 | 89 |
| expr_179 | ExprNode | (ram, 0xd2171e, 2) (ram, 0xd2171e, 2), (const, 0x59, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x623dc0 | 90 |
| expr_181 | ExprNode | (ram, 0xd21720, 1) (ram, 0xd21720, 1), (const, 0x59, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x623dc0 | 91 |
| expr_183 | ExprNode | (ram, 0xd21721, 1) (ram, 0xd21721, 1), (const, 0x59, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x623dc0 | 92 |
| expr_185 | ExprNode | (ram, 0xd21722, 2) (ram, 0xd21722, 2), (const, 0x59, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x623dc0 | 93 |
| expr_187 | ExprNode | (ram, 0xd21724, 1) (ram, 0xd21724, 1), (const, 0x59, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x623dc0 | 94 |
| expr_189 | ExprNode | (ram, 0xd21725, 1) (ram, 0xd21725, 1), (const, 0x59, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x623dc0 | 95 |
| expr_191 | ExprNode | (ram, 0xd24608, 8) (ram, 0xd24608, 8), (const, 0x59, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x623dc0 | 96 |
| expr_193 | ExprNode | (ram, 0xd24610, 4) (ram, 0xd24610, 4), (const, 0x59, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x623dc0 | 97 |
| expr_195 | ExprNode | (unique, 0x10000098, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x623dc0 | 98 |
| expr_197 | ExprNode | (unique, 0x100000a0, 8) (unique, 0x10000098, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x623dc4 | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffffe8, 2) (stack, 0xffffffffffffffe8, 4), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x623dc8 | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffffea, 1) (stack, 0xffffffffffffffe8, 4), (const, 0x2, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x623dcc | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffffeb, 1) (stack, 0xffffffffffffffe8, 4), (const, 0x3, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x623dd0 | 102 |
| expr_205 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x623de4 | 103 |
| expr_207 | ExprNode | (ram, 0xd21712, 2) (stack, 0xffffffffffffffe8, 2) | — | — |
| stmt_208 | StmtNode | assignment | 0x623de8 | 104 |
| expr_209 | ExprNode | (ram, 0xd21714, 1) (stack, 0xffffffffffffffea, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x623dec | 105 |
| expr_211 | ExprNode | (ram, 0xd21715, 1) (stack, 0xffffffffffffffeb, 1) | — | — |
| stmt_212 | StmtNode | call | 0x623df0 | 106 |
| expr_213 | ExprNode | None (ram, 0x327980, 8), (unique, 0x100000b0, 8), (const, 0x0, 1), (const, 0x... | — | — |
| stmt_214 | StmtNode | assignment | 0x623df0 | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffffe8, 4) (stack, 0xffffffffffffffe8, 4), (const, 0x7c, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x623df0 | 108 |
| expr_217 | ExprNode | (ram, 0xd2170c, 2) (ram, 0xd2170c, 2), (const, 0x7c, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x623df0 | 109 |
| expr_219 | ExprNode | (ram, 0xd2170e, 4) (ram, 0xd2170e, 4), (const, 0x7c, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x623df0 | 110 |
| expr_221 | ExprNode | (ram, 0xd21712, 2) (ram, 0xd21712, 2), (const, 0x7c, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x623df0 | 111 |
| expr_223 | ExprNode | (ram, 0xd21714, 1) (ram, 0xd21714, 1), (const, 0x7c, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x623df0 | 112 |
| expr_225 | ExprNode | (ram, 0xd21715, 1) (ram, 0xd21715, 1), (const, 0x7c, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x623df0 | 113 |
| expr_227 | ExprNode | (ram, 0xd21716, 2) (ram, 0xd21716, 2), (const, 0x7c, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x623df0 | 114 |
| expr_229 | ExprNode | (ram, 0xd21718, 1) (ram, 0xd21718, 1), (const, 0x7c, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x623df0 | 115 |
| expr_231 | ExprNode | (ram, 0xd21719, 1) (ram, 0xd21719, 1), (const, 0x7c, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x623df0 | 116 |
| expr_233 | ExprNode | (ram, 0xd2171a, 2) (ram, 0xd2171a, 2), (const, 0x7c, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x623df0 | 117 |
| expr_235 | ExprNode | (ram, 0xd2171c, 1) (ram, 0xd2171c, 1), (const, 0x7c, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x623df0 | 118 |
| expr_237 | ExprNode | (ram, 0xd2171d, 1) (ram, 0xd2171d, 1), (const, 0x7c, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x623df0 | 119 |
| expr_239 | ExprNode | (ram, 0xd2171e, 2) (ram, 0xd2171e, 2), (const, 0x7c, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x623df0 | 120 |
| expr_241 | ExprNode | (ram, 0xd21720, 1) (ram, 0xd21720, 1), (const, 0x7c, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x623df0 | 121 |
| expr_243 | ExprNode | (ram, 0xd21721, 1) (ram, 0xd21721, 1), (const, 0x7c, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x623df0 | 122 |
| expr_245 | ExprNode | (ram, 0xd21722, 2) (ram, 0xd21722, 2), (const, 0x7c, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x623df0 | 123 |
| expr_247 | ExprNode | (ram, 0xd21724, 1) (ram, 0xd21724, 1), (const, 0x7c, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x623df0 | 124 |
| expr_249 | ExprNode | (ram, 0xd21725, 1) (ram, 0xd21725, 1), (const, 0x7c, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x623df0 | 125 |
| expr_251 | ExprNode | (ram, 0xd24608, 8) (ram, 0xd24608, 8), (const, 0x7c, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x623df0 | 126 |
| expr_253 | ExprNode | (ram, 0xd24610, 4) (ram, 0xd24610, 4), (const, 0x7c, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x623df0 | 127 |
| expr_255 | ExprNode | (unique, 0x100000a8, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x623df0 | 128 |
| expr_257 | ExprNode | (unique, 0x100000b0, 8) (unique, 0x100000a8, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x623df4 | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffffe8, 2) (stack, 0xffffffffffffffe8, 4), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x623df8 | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffffea, 1) (stack, 0xffffffffffffffe8, 4), (const, 0x2, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x623dfc | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffffeb, 1) (stack, 0xffffffffffffffe8, 4), (const, 0x3, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x623e00 | 132 |
| expr_265 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x623e14 | 133 |
| expr_267 | ExprNode | (ram, 0xd21716, 2) (stack, 0xffffffffffffffe8, 2) | — | — |
| stmt_268 | StmtNode | assignment | 0x623e18 | 134 |
| expr_269 | ExprNode | (ram, 0xd21718, 1) (stack, 0xffffffffffffffea, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x623e1c | 135 |
| expr_271 | ExprNode | (ram, 0xd21719, 1) (stack, 0xffffffffffffffeb, 1) | — | — |
| stmt_272 | StmtNode | call | 0x623e20 | 136 |
| expr_273 | ExprNode | None (ram, 0x327980, 8), (unique, 0x100000c0, 8), (const, 0x0, 1), (const, 0x... | — | — |
| stmt_274 | StmtNode | assignment | 0x623e20 | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffffe8, 4) (stack, 0xffffffffffffffe8, 4), (const, 0x9f, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x623e20 | 138 |
| expr_277 | ExprNode | (ram, 0xd2170c, 2) (ram, 0xd2170c, 2), (const, 0x9f, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x623e20 | 139 |
| expr_279 | ExprNode | (ram, 0xd2170e, 4) (ram, 0xd2170e, 4), (const, 0x9f, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x623e20 | 140 |
| expr_281 | ExprNode | (ram, 0xd21712, 2) (ram, 0xd21712, 2), (const, 0x9f, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x623e20 | 141 |
| expr_283 | ExprNode | (ram, 0xd21714, 1) (ram, 0xd21714, 1), (const, 0x9f, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x623e20 | 142 |
| expr_285 | ExprNode | (ram, 0xd21715, 1) (ram, 0xd21715, 1), (const, 0x9f, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x623e20 | 143 |
| expr_287 | ExprNode | (ram, 0xd21716, 2) (ram, 0xd21716, 2), (const, 0x9f, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x623e20 | 144 |
| expr_289 | ExprNode | (ram, 0xd21718, 1) (ram, 0xd21718, 1), (const, 0x9f, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x623e20 | 145 |
| expr_291 | ExprNode | (ram, 0xd21719, 1) (ram, 0xd21719, 1), (const, 0x9f, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x623e20 | 146 |
| expr_293 | ExprNode | (ram, 0xd2171a, 2) (ram, 0xd2171a, 2), (const, 0x9f, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x623e20 | 147 |
| expr_295 | ExprNode | (ram, 0xd2171c, 1) (ram, 0xd2171c, 1), (const, 0x9f, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x623e20 | 148 |
| expr_297 | ExprNode | (ram, 0xd2171d, 1) (ram, 0xd2171d, 1), (const, 0x9f, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x623e20 | 149 |
| expr_299 | ExprNode | (ram, 0xd2171e, 2) (ram, 0xd2171e, 2), (const, 0x9f, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x623e20 | 150 |
| expr_301 | ExprNode | (ram, 0xd21720, 1) (ram, 0xd21720, 1), (const, 0x9f, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x623e20 | 151 |
| expr_303 | ExprNode | (ram, 0xd21721, 1) (ram, 0xd21721, 1), (const, 0x9f, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x623e20 | 152 |
| expr_305 | ExprNode | (ram, 0xd21722, 2) (ram, 0xd21722, 2), (const, 0x9f, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x623e20 | 153 |
| expr_307 | ExprNode | (ram, 0xd21724, 1) (ram, 0xd21724, 1), (const, 0x9f, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x623e20 | 154 |
| expr_309 | ExprNode | (ram, 0xd21725, 1) (ram, 0xd21725, 1), (const, 0x9f, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x623e20 | 155 |
| expr_311 | ExprNode | (ram, 0xd24608, 8) (ram, 0xd24608, 8), (const, 0x9f, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x623e20 | 156 |
| expr_313 | ExprNode | (ram, 0xd24610, 4) (ram, 0xd24610, 4), (const, 0x9f, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x623e20 | 157 |
| expr_315 | ExprNode | (unique, 0x100000b8, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x623e20 | 158 |
| expr_317 | ExprNode | (unique, 0x100000c0, 8) (unique, 0x100000b8, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x623e24 | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffffe8, 2) (stack, 0xffffffffffffffe8, 4), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x623e28 | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffffea, 1) (stack, 0xffffffffffffffe8, 4), (const, 0x2, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x623e2c | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffffeb, 1) (stack, 0xffffffffffffffe8, 4), (const, 0x3, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x623e30 | 162 |
| expr_325 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x623e44 | 163 |
| expr_327 | ExprNode | (ram, 0xd2171a, 2) (stack, 0xffffffffffffffe8, 2) | — | — |
| stmt_328 | StmtNode | assignment | 0x623e48 | 164 |
| expr_329 | ExprNode | (ram, 0xd2171c, 1) (stack, 0xffffffffffffffea, 1) | — | — |
| stmt_330 | StmtNode | assignment | 0x623e4c | 165 |
| expr_331 | ExprNode | (ram, 0xd2171d, 1) (stack, 0xffffffffffffffeb, 1) | — | — |
| stmt_332 | StmtNode | call | 0x623e50 | 166 |
| expr_333 | ExprNode | None (ram, 0x327980, 8), (unique, 0x100000d0, 8), (const, 0x0, 1), (const, 0x... | — | — |
| stmt_334 | StmtNode | assignment | 0x623e50 | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffffe8, 4) (stack, 0xffffffffffffffe8, 4), (const, 0xc2, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x623e50 | 168 |
| expr_337 | ExprNode | (ram, 0xd2170c, 2) (ram, 0xd2170c, 2), (const, 0xc2, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x623e50 | 169 |
| expr_339 | ExprNode | (ram, 0xd2170e, 4) (ram, 0xd2170e, 4), (const, 0xc2, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x623e50 | 170 |
| expr_341 | ExprNode | (ram, 0xd21712, 2) (ram, 0xd21712, 2), (const, 0xc2, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x623e50 | 171 |
| expr_343 | ExprNode | (ram, 0xd21714, 1) (ram, 0xd21714, 1), (const, 0xc2, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x623e50 | 172 |
| expr_345 | ExprNode | (ram, 0xd21715, 1) (ram, 0xd21715, 1), (const, 0xc2, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x623e50 | 173 |
| expr_347 | ExprNode | (ram, 0xd21716, 2) (ram, 0xd21716, 2), (const, 0xc2, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x623e50 | 174 |
| expr_349 | ExprNode | (ram, 0xd21718, 1) (ram, 0xd21718, 1), (const, 0xc2, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x623e50 | 175 |
| expr_351 | ExprNode | (ram, 0xd21719, 1) (ram, 0xd21719, 1), (const, 0xc2, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x623e50 | 176 |
| expr_353 | ExprNode | (ram, 0xd2171a, 2) (ram, 0xd2171a, 2), (const, 0xc2, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x623e50 | 177 |
| expr_355 | ExprNode | (ram, 0xd2171c, 1) (ram, 0xd2171c, 1), (const, 0xc2, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x623e50 | 178 |
| expr_357 | ExprNode | (ram, 0xd2171d, 1) (ram, 0xd2171d, 1), (const, 0xc2, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x623e50 | 179 |
| expr_359 | ExprNode | (ram, 0xd2171e, 2) (ram, 0xd2171e, 2), (const, 0xc2, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x623e50 | 180 |
| expr_361 | ExprNode | (ram, 0xd21720, 1) (ram, 0xd21720, 1), (const, 0xc2, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x623e50 | 181 |
| expr_363 | ExprNode | (ram, 0xd21721, 1) (ram, 0xd21721, 1), (const, 0xc2, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x623e50 | 182 |
| expr_365 | ExprNode | (ram, 0xd21722, 2) (ram, 0xd21722, 2), (const, 0xc2, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x623e50 | 183 |
| expr_367 | ExprNode | (ram, 0xd21724, 1) (ram, 0xd21724, 1), (const, 0xc2, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x623e50 | 184 |
| expr_369 | ExprNode | (ram, 0xd21725, 1) (ram, 0xd21725, 1), (const, 0xc2, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x623e50 | 185 |
| expr_371 | ExprNode | (ram, 0xd24608, 8) (ram, 0xd24608, 8), (const, 0xc2, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x623e50 | 186 |
| expr_373 | ExprNode | (ram, 0xd24610, 4) (ram, 0xd24610, 4), (const, 0xc2, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x623e50 | 187 |
| expr_375 | ExprNode | (unique, 0x100000c8, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x623e50 | 188 |
| expr_377 | ExprNode | (unique, 0x100000d0, 8) (unique, 0x100000c8, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x623e54 | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffffe8, 2) (stack, 0xffffffffffffffe8, 4), (const, 0x0, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x623e58 | 190 |
| expr_381 | ExprNode | (stack, 0xffffffffffffffea, 1) (stack, 0xffffffffffffffe8, 4), (const, 0x2, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x623e5c | 191 |
| expr_383 | ExprNode | (stack, 0xffffffffffffffeb, 1) (stack, 0xffffffffffffffe8, 4), (const, 0x3, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x623e60 | 192 |
| expr_385 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x623e74 | 193 |
| expr_387 | ExprNode | (ram, 0xd2171e, 2) (stack, 0xffffffffffffffe8, 2) | — | — |
| stmt_388 | StmtNode | assignment | 0x623e78 | 194 |
| expr_389 | ExprNode | (ram, 0xd21720, 1) (stack, 0xffffffffffffffea, 1) | — | — |
| stmt_390 | StmtNode | assignment | 0x623e7c | 195 |
| expr_391 | ExprNode | (ram, 0xd21721, 1) (stack, 0xffffffffffffffeb, 1) | — | — |
| stmt_392 | StmtNode | call | 0x623e80 | 196 |
| expr_393 | ExprNode | None (ram, 0x327980, 8), (unique, 0x100000e0, 8), (const, 0x0, 1), (const, 0x... | — | — |
| stmt_394 | StmtNode | assignment | 0x623e80 | 197 |
| expr_395 | ExprNode | (stack, 0xffffffffffffffe8, 4) (stack, 0xffffffffffffffe8, 4), (const, 0xe5, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x623e80 | 198 |
| expr_397 | ExprNode | (ram, 0xd2170c, 2) (ram, 0xd2170c, 2), (const, 0xe5, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x623e80 | 199 |
| expr_399 | ExprNode | (ram, 0xd2170e, 4) (ram, 0xd2170e, 4), (const, 0xe5, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x623e80 | 200 |
| expr_401 | ExprNode | (ram, 0xd21712, 2) (ram, 0xd21712, 2), (const, 0xe5, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x623e80 | 201 |
| expr_403 | ExprNode | (ram, 0xd21714, 1) (ram, 0xd21714, 1), (const, 0xe5, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x623e80 | 202 |
| expr_405 | ExprNode | (ram, 0xd21715, 1) (ram, 0xd21715, 1), (const, 0xe5, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x623e80 | 203 |
| expr_407 | ExprNode | (ram, 0xd21716, 2) (ram, 0xd21716, 2), (const, 0xe5, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x623e80 | 204 |
| expr_409 | ExprNode | (ram, 0xd21718, 1) (ram, 0xd21718, 1), (const, 0xe5, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x623e80 | 205 |
| expr_411 | ExprNode | (ram, 0xd21719, 1) (ram, 0xd21719, 1), (const, 0xe5, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x623e80 | 206 |
| expr_413 | ExprNode | (ram, 0xd2171a, 2) (ram, 0xd2171a, 2), (const, 0xe5, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x623e80 | 207 |
| expr_415 | ExprNode | (ram, 0xd2171c, 1) (ram, 0xd2171c, 1), (const, 0xe5, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x623e80 | 208 |
| expr_417 | ExprNode | (ram, 0xd2171d, 1) (ram, 0xd2171d, 1), (const, 0xe5, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x623e80 | 209 |
| expr_419 | ExprNode | (ram, 0xd2171e, 2) (ram, 0xd2171e, 2), (const, 0xe5, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x623e80 | 210 |
| expr_421 | ExprNode | (ram, 0xd21720, 1) (ram, 0xd21720, 1), (const, 0xe5, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x623e80 | 211 |
| expr_423 | ExprNode | (ram, 0xd21721, 1) (ram, 0xd21721, 1), (const, 0xe5, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x623e80 | 212 |
| expr_425 | ExprNode | (ram, 0xd21722, 2) (ram, 0xd21722, 2), (const, 0xe5, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x623e80 | 213 |
| expr_427 | ExprNode | (ram, 0xd21724, 1) (ram, 0xd21724, 1), (const, 0xe5, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x623e80 | 214 |
| expr_429 | ExprNode | (ram, 0xd21725, 1) (ram, 0xd21725, 1), (const, 0xe5, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x623e80 | 215 |
| expr_431 | ExprNode | (ram, 0xd24608, 8) (ram, 0xd24608, 8), (const, 0xe5, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x623e80 | 216 |
| expr_433 | ExprNode | (ram, 0xd24610, 4) (ram, 0xd24610, 4), (const, 0xe5, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x623e80 | 217 |
| expr_435 | ExprNode | (unique, 0x100000d8, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x623e80 | 218 |
| expr_437 | ExprNode | (unique, 0x100000e0, 8) (unique, 0x100000d8, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x623e84 | 219 |
| expr_439 | ExprNode | (stack, 0xffffffffffffffe8, 2) (stack, 0xffffffffffffffe8, 4), (const, 0x0, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x623e88 | 220 |
| expr_441 | ExprNode | (stack, 0xffffffffffffffea, 1) (stack, 0xffffffffffffffe8, 4), (const, 0x2, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x623e8c | 221 |
| expr_443 | ExprNode | (stack, 0xffffffffffffffeb, 1) (stack, 0xffffffffffffffe8, 4), (const, 0x3, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x623e94 | 222 |
| expr_445 | ExprNode | (ram, 0xd21722, 2) (stack, 0xffffffffffffffe8, 2) | — | — |
| stmt_446 | StmtNode | assignment | 0x623e98 | 223 |
| expr_447 | ExprNode | (ram, 0xd21724, 1) (stack, 0xffffffffffffffea, 1) | — | — |
| stmt_448 | StmtNode | assignment | 0x623e9c | 224 |
| expr_449 | ExprNode | (ram, 0xd21725, 1) (stack, 0xffffffffffffffeb, 1) | — | — |
| stmt_450 | StmtNode | return | 0x623ea4 | 225 |
| expr_451 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x623ea4 | 226 |
| expr_453 | ExprNode | (ram, 0xd2170c, 2) (ram, 0xd2170c, 2) | — | — |
| stmt_454 | StmtNode | assignment | 0x623ea4 | 227 |
| expr_455 | ExprNode | (ram, 0xd2170e, 4) (ram, 0xd2170e, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x623ea4 | 228 |
| expr_457 | ExprNode | (ram, 0xd21712, 2) (ram, 0xd21712, 2) | — | — |
| stmt_458 | StmtNode | assignment | 0x623ea4 | 229 |
| expr_459 | ExprNode | (ram, 0xd21714, 1) (ram, 0xd21714, 1) | — | — |
| stmt_460 | StmtNode | assignment | 0x623ea4 | 230 |
| expr_461 | ExprNode | (ram, 0xd21715, 1) (ram, 0xd21715, 1) | — | — |
| stmt_462 | StmtNode | assignment | 0x623ea4 | 231 |
| expr_463 | ExprNode | (ram, 0xd21716, 2) (ram, 0xd21716, 2) | — | — |
| stmt_464 | StmtNode | assignment | 0x623ea4 | 232 |
| expr_465 | ExprNode | (ram, 0xd21718, 1) (ram, 0xd21718, 1) | — | — |
| stmt_466 | StmtNode | assignment | 0x623ea4 | 233 |
| expr_467 | ExprNode | (ram, 0xd21719, 1) (ram, 0xd21719, 1) | — | — |
| stmt_468 | StmtNode | assignment | 0x623ea4 | 234 |
| expr_469 | ExprNode | (ram, 0xd2171a, 2) (ram, 0xd2171a, 2) | — | — |
| stmt_470 | StmtNode | assignment | 0x623ea4 | 235 |
| expr_471 | ExprNode | (ram, 0xd2171c, 1) (ram, 0xd2171c, 1) | — | — |
| stmt_472 | StmtNode | assignment | 0x623ea4 | 236 |
| expr_473 | ExprNode | (ram, 0xd2171d, 1) (ram, 0xd2171d, 1) | — | — |
| stmt_474 | StmtNode | assignment | 0x623ea4 | 237 |
| expr_475 | ExprNode | (ram, 0xd2171e, 2) (ram, 0xd2171e, 2) | — | — |
| stmt_476 | StmtNode | assignment | 0x623ea4 | 238 |
| expr_477 | ExprNode | (ram, 0xd21720, 1) (ram, 0xd21720, 1) | — | — |
| stmt_478 | StmtNode | assignment | 0x623ea4 | 239 |
| expr_479 | ExprNode | (ram, 0xd21721, 1) (ram, 0xd21721, 1) | — | — |
| stmt_480 | StmtNode | assignment | 0x623ea4 | 240 |
| expr_481 | ExprNode | (ram, 0xd21722, 2) (ram, 0xd21722, 2) | — | — |
| stmt_482 | StmtNode | assignment | 0x623ea4 | 241 |
| expr_483 | ExprNode | (ram, 0xd21724, 1) (ram, 0xd21724, 1) | — | — |
| stmt_484 | StmtNode | assignment | 0x623ea4 | 242 |
| expr_485 | ExprNode | (ram, 0xd21725, 1) (ram, 0xd21725, 1) | — | — |
| stmt_486 | StmtNode | assignment | 0x623ea4 | 243 |
| expr_487 | ExprNode | (ram, 0xd24608, 8) (ram, 0xd24608, 8) | — | — |
| stmt_488 | StmtNode | assignment | 0x623ea4 | 244 |
| expr_489 | ExprNode | (ram, 0xd24610, 4) (ram, 0xd24610, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x623d40 | (ram, 0x6237ec, 8)() |  | (ram, 0x6237ec, 8) | inferred |
| 1 | 0x623d40 | (stack, 0xffffffffffffffe8, 4) = indirect((stack, 0xffffffffffffffe8, 4), (const, 0x11, 4)) | (stack, 0xffffffffffffffe8, 4) | (stack, 0xffffffffffffffe8, 4), (const, 0x11, 4) | inferred |
| 2 | 0x623d40 | (ram, 0xd2170c, 2) = indirect((ram, 0xd2170c, 2), (const, 0x11, 4)) | (ram, 0xd2170c, 2) | (ram, 0xd2170c, 2), (const, 0x11, 4) | inferred |
| 3 | 0x623d40 | (ram, 0xd2170e, 4) = indirect((ram, 0xd2170e, 4), (const, 0x11, 4)) | (ram, 0xd2170e, 4) | (ram, 0xd2170e, 4), (const, 0x11, 4) | inferred |
| 4 | 0x623d40 | (ram, 0xd21712, 2) = indirect((ram, 0xd21712, 2), (const, 0x11, 4)) | (ram, 0xd21712, 2) | (ram, 0xd21712, 2), (const, 0x11, 4) | inferred |
| 5 | 0x623d40 | (ram, 0xd21714, 1) = indirect((ram, 0xd21714, 1), (const, 0x11, 4)) | (ram, 0xd21714, 1) | (ram, 0xd21714, 1), (const, 0x11, 4) | inferred |
| 6 | 0x623d40 | (ram, 0xd21715, 1) = indirect((ram, 0xd21715, 1), (const, 0x11, 4)) | (ram, 0xd21715, 1) | (ram, 0xd21715, 1), (const, 0x11, 4) | inferred |
| 7 | 0x623d40 | (ram, 0xd21716, 2) = indirect((ram, 0xd21716, 2), (const, 0x11, 4)) | (ram, 0xd21716, 2) | (ram, 0xd21716, 2), (const, 0x11, 4) | inferred |
| 8 | 0x623d40 | (ram, 0xd21718, 1) = indirect((ram, 0xd21718, 1), (const, 0x11, 4)) | (ram, 0xd21718, 1) | (ram, 0xd21718, 1), (const, 0x11, 4) | inferred |
| 9 | 0x623d40 | (ram, 0xd21719, 1) = indirect((ram, 0xd21719, 1), (const, 0x11, 4)) | (ram, 0xd21719, 1) | (ram, 0xd21719, 1), (const, 0x11, 4) | inferred |
| 10 | 0x623d40 | (ram, 0xd2171a, 2) = indirect((ram, 0xd2171a, 2), (const, 0x11, 4)) | (ram, 0xd2171a, 2) | (ram, 0xd2171a, 2), (const, 0x11, 4) | inferred |
| 11 | 0x623d40 | (ram, 0xd2171c, 1) = indirect((ram, 0xd2171c, 1), (const, 0x11, 4)) | (ram, 0xd2171c, 1) | (ram, 0xd2171c, 1), (const, 0x11, 4) | inferred |
| 12 | 0x623d40 | (ram, 0xd2171d, 1) = indirect((ram, 0xd2171d, 1), (const, 0x11, 4)) | (ram, 0xd2171d, 1) | (ram, 0xd2171d, 1), (const, 0x11, 4) | inferred |
| 13 | 0x623d40 | (ram, 0xd2171e, 2) = indirect((ram, 0xd2171e, 2), (const, 0x11, 4)) | (ram, 0xd2171e, 2) | (ram, 0xd2171e, 2), (const, 0x11, 4) | inferred |
| 14 | 0x623d40 | (ram, 0xd21720, 1) = indirect((ram, 0xd21720, 1), (const, 0x11, 4)) | (ram, 0xd21720, 1) | (ram, 0xd21720, 1), (const, 0x11, 4) | inferred |
| 15 | 0x623d40 | (ram, 0xd21721, 1) = indirect((ram, 0xd21721, 1), (const, 0x11, 4)) | (ram, 0xd21721, 1) | (ram, 0xd21721, 1), (const, 0x11, 4) | inferred |
| 16 | 0x623d40 | (ram, 0xd21722, 2) = indirect((ram, 0xd21722, 2), (const, 0x11, 4)) | (ram, 0xd21722, 2) | (ram, 0xd21722, 2), (const, 0x11, 4) | inferred |
| 17 | 0x623d40 | (ram, 0xd21724, 1) = indirect((ram, 0xd21724, 1), (const, 0x11, 4)) | (ram, 0xd21724, 1) | (ram, 0xd21724, 1), (const, 0x11, 4) | inferred |
| 18 | 0x623d40 | (ram, 0xd21725, 1) = indirect((ram, 0xd21725, 1), (const, 0x11, 4)) | (ram, 0xd21725, 1) | (ram, 0xd21725, 1), (const, 0x11, 4) | inferred |
| 19 | 0x623d40 | (ram, 0xd24608, 8) = indirect((ram, 0xd24608, 8), (const, 0x11, 4)) | (ram, 0xd24608, 8) | (ram, 0xd24608, 8), (const, 0x11, 4) | inferred |
| 20 | 0x623d40 | (ram, 0xd24610, 4) = indirect((ram, 0xd24610, 4), (const, 0x11, 4)) | (ram, 0xd24610, 4) | (ram, 0xd24610, 4), (const, 0x11, 4) | inferred |
| 21 | 0x623d5c | (ram, 0xd24608, 8) = piece((ram, 0xd2460c, 4), (ram, 0xd24608, 4)) | (ram, 0xd24608, 8) | (ram, 0xd2460c, 4), (ram, 0xd24608, 4) | inferred |
| 22 | 0x623d5c | (ram, 0xd24608, 4) = copy((const, 0x0, 4)) | (ram, 0xd24608, 4) | (const, 0x0, 4) | inferred |
| 23 | 0x623d5c | (ram, 0xd2460c, 4) = copy((const, 0x0, 4)) | (ram, 0xd2460c, 4) | (const, 0x0, 4) | inferred |
| 24 | 0x623d60 | (ram, 0xd24610, 4) = copy((const, 0x453ae000, 4)) | (ram, 0xd24610, 4) | (const, 0x453ae000, 4) | inferred |
| 25 | 0x623d74 | (ram, 0x31fff0, 8)((unique, 0x10000048, 8), (const, 0x0, 4), (const, 0x1f4, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x10000048, 8), (const, 0x0, 4), (cons... | inferred |
| 26 | 0x623d74 | (stack, 0xffffffffffffffe8, 4) = indirect((stack, 0xffffffffffffffe8, 4), (const, 0x28, 4)) | (stack, 0xffffffffffffffe8, 4) | (stack, 0xffffffffffffffe8, 4), (const, 0x28, 4) | inferred |
| 27 | 0x623d74 | (ram, 0xd2170c, 2) = indirect((ram, 0xd2170c, 2), (const, 0x28, 4)) | (ram, 0xd2170c, 2) | (ram, 0xd2170c, 2), (const, 0x28, 4) | inferred |
| 28 | 0x623d74 | (ram, 0xd2170e, 4) = indirect((ram, 0xd2170e, 4), (const, 0x28, 4)) | (ram, 0xd2170e, 4) | (ram, 0xd2170e, 4), (const, 0x28, 4) | inferred |
| 29 | 0x623d74 | (ram, 0xd21712, 2) = indirect((ram, 0xd21712, 2), (const, 0x28, 4)) | (ram, 0xd21712, 2) | (ram, 0xd21712, 2), (const, 0x28, 4) | inferred |
| 30 | 0x623d74 | (ram, 0xd21714, 1) = indirect((ram, 0xd21714, 1), (const, 0x28, 4)) | (ram, 0xd21714, 1) | (ram, 0xd21714, 1), (const, 0x28, 4) | inferred |
| 31 | 0x623d74 | (ram, 0xd21715, 1) = indirect((ram, 0xd21715, 1), (const, 0x28, 4)) | (ram, 0xd21715, 1) | (ram, 0xd21715, 1), (const, 0x28, 4) | inferred |
| 32 | 0x623d74 | (ram, 0xd21716, 2) = indirect((ram, 0xd21716, 2), (const, 0x28, 4)) | (ram, 0xd21716, 2) | (ram, 0xd21716, 2), (const, 0x28, 4) | inferred |
| 33 | 0x623d74 | (ram, 0xd21718, 1) = indirect((ram, 0xd21718, 1), (const, 0x28, 4)) | (ram, 0xd21718, 1) | (ram, 0xd21718, 1), (const, 0x28, 4) | inferred |
| 34 | 0x623d74 | (ram, 0xd21719, 1) = indirect((ram, 0xd21719, 1), (const, 0x28, 4)) | (ram, 0xd21719, 1) | (ram, 0xd21719, 1), (const, 0x28, 4) | inferred |
| 35 | 0x623d74 | (ram, 0xd2171a, 2) = indirect((ram, 0xd2171a, 2), (const, 0x28, 4)) | (ram, 0xd2171a, 2) | (ram, 0xd2171a, 2), (const, 0x28, 4) | inferred |
| 36 | 0x623d74 | (ram, 0xd2171c, 1) = indirect((ram, 0xd2171c, 1), (const, 0x28, 4)) | (ram, 0xd2171c, 1) | (ram, 0xd2171c, 1), (const, 0x28, 4) | inferred |
| 37 | 0x623d74 | (ram, 0xd2171d, 1) = indirect((ram, 0xd2171d, 1), (const, 0x28, 4)) | (ram, 0xd2171d, 1) | (ram, 0xd2171d, 1), (const, 0x28, 4) | inferred |
| 38 | 0x623d74 | (ram, 0xd2171e, 2) = indirect((ram, 0xd2171e, 2), (const, 0x28, 4)) | (ram, 0xd2171e, 2) | (ram, 0xd2171e, 2), (const, 0x28, 4) | inferred |
| 39 | 0x623d74 | (ram, 0xd21720, 1) = indirect((ram, 0xd21720, 1), (const, 0x28, 4)) | (ram, 0xd21720, 1) | (ram, 0xd21720, 1), (const, 0x28, 4) | inferred |
| 40 | 0x623d74 | (ram, 0xd21721, 1) = indirect((ram, 0xd21721, 1), (const, 0x28, 4)) | (ram, 0xd21721, 1) | (ram, 0xd21721, 1), (const, 0x28, 4) | inferred |
| 41 | 0x623d74 | (ram, 0xd21722, 2) = indirect((ram, 0xd21722, 2), (const, 0x28, 4)) | (ram, 0xd21722, 2) | (ram, 0xd21722, 2), (const, 0x28, 4) | inferred |
| 42 | 0x623d74 | (ram, 0xd21724, 1) = indirect((ram, 0xd21724, 1), (const, 0x28, 4)) | (ram, 0xd21724, 1) | (ram, 0xd21724, 1), (const, 0x28, 4) | inferred |
| 43 | 0x623d74 | (ram, 0xd21725, 1) = indirect((ram, 0xd21725, 1), (const, 0x28, 4)) | (ram, 0xd21725, 1) | (ram, 0xd21725, 1), (const, 0x28, 4) | inferred |
| 44 | 0x623d74 | (ram, 0xd24608, 8) = indirect((ram, 0xd24608, 8), (const, 0x28, 4)) | (ram, 0xd24608, 8) | (ram, 0xd24608, 8), (const, 0x28, 4) | inferred |
| 45 | 0x623d74 | (ram, 0xd24610, 4) = indirect((ram, 0xd24610, 4), (const, 0x28, 4)) | (ram, 0xd24610, 4) | (ram, 0xd24610, 4), (const, 0x28, 4) | inferred |
| 46 | 0x623d74 | (unique, 0x10000048, 8) = ptrsub((const, 0x0, 8), (const, 0xd21518, 8)) | (unique, 0x10000048, 8) | (const, 0x0, 8), (const, 0xd21518, 8) | inferred |
| 47 | 0x623d80 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | inferred |
| 48 | 0x623d94 | (ram, 0xd2170c, 2) = copy((const, 0x0, 2)) | (ram, 0xd2170c, 2) | (const, 0x0, 2) | inferred |
| 49 | 0x623d98 | (ram, 0x327980, 8)((unique, 0x10000088, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x327980, 8), (unique, 0x10000088, 8), (const, 0x0, 1), (cons... | inferred |
| 50 | 0x623d98 | (stack, 0xffffffffffffffe8, 4) = indirect((stack, 0xffffffffffffffe8, 4), (const, 0x40, 4)) | (stack, 0xffffffffffffffe8, 4) | (stack, 0xffffffffffffffe8, 4), (const, 0x40, 4) | inferred |
| 51 | 0x623d98 | (ram, 0xd2170c, 2) = indirect((ram, 0xd2170c, 2), (const, 0x40, 4)) | (ram, 0xd2170c, 2) | (ram, 0xd2170c, 2), (const, 0x40, 4) | inferred |
| 52 | 0x623d98 | (ram, 0xd2170e, 4) = indirect((ram, 0xd2170e, 4), (const, 0x40, 4)) | (ram, 0xd2170e, 4) | (ram, 0xd2170e, 4), (const, 0x40, 4) | inferred |
| 53 | 0x623d98 | (ram, 0xd21712, 2) = indirect((ram, 0xd21712, 2), (const, 0x40, 4)) | (ram, 0xd21712, 2) | (ram, 0xd21712, 2), (const, 0x40, 4) | inferred |
| 54 | 0x623d98 | (ram, 0xd21714, 1) = indirect((ram, 0xd21714, 1), (const, 0x40, 4)) | (ram, 0xd21714, 1) | (ram, 0xd21714, 1), (const, 0x40, 4) | inferred |
| 55 | 0x623d98 | (ram, 0xd21715, 1) = indirect((ram, 0xd21715, 1), (const, 0x40, 4)) | (ram, 0xd21715, 1) | (ram, 0xd21715, 1), (const, 0x40, 4) | inferred |
| 56 | 0x623d98 | (ram, 0xd21716, 2) = indirect((ram, 0xd21716, 2), (const, 0x40, 4)) | (ram, 0xd21716, 2) | (ram, 0xd21716, 2), (const, 0x40, 4) | inferred |
| 57 | 0x623d98 | (ram, 0xd21718, 1) = indirect((ram, 0xd21718, 1), (const, 0x40, 4)) | (ram, 0xd21718, 1) | (ram, 0xd21718, 1), (const, 0x40, 4) | inferred |
| 58 | 0x623d98 | (ram, 0xd21719, 1) = indirect((ram, 0xd21719, 1), (const, 0x40, 4)) | (ram, 0xd21719, 1) | (ram, 0xd21719, 1), (const, 0x40, 4) | inferred |
| 59 | 0x623d98 | (ram, 0xd2171a, 2) = indirect((ram, 0xd2171a, 2), (const, 0x40, 4)) | (ram, 0xd2171a, 2) | (ram, 0xd2171a, 2), (const, 0x40, 4) | inferred |
| 60 | 0x623d98 | (ram, 0xd2171c, 1) = indirect((ram, 0xd2171c, 1), (const, 0x40, 4)) | (ram, 0xd2171c, 1) | (ram, 0xd2171c, 1), (const, 0x40, 4) | inferred |
| 61 | 0x623d98 | (ram, 0xd2171d, 1) = indirect((ram, 0xd2171d, 1), (const, 0x40, 4)) | (ram, 0xd2171d, 1) | (ram, 0xd2171d, 1), (const, 0x40, 4) | inferred |
| 62 | 0x623d98 | (ram, 0xd2171e, 2) = indirect((ram, 0xd2171e, 2), (const, 0x40, 4)) | (ram, 0xd2171e, 2) | (ram, 0xd2171e, 2), (const, 0x40, 4) | inferred |
| 63 | 0x623d98 | (ram, 0xd21720, 1) = indirect((ram, 0xd21720, 1), (const, 0x40, 4)) | (ram, 0xd21720, 1) | (ram, 0xd21720, 1), (const, 0x40, 4) | inferred |
| 64 | 0x623d98 | (ram, 0xd21721, 1) = indirect((ram, 0xd21721, 1), (const, 0x40, 4)) | (ram, 0xd21721, 1) | (ram, 0xd21721, 1), (const, 0x40, 4) | inferred |
| 65 | 0x623d98 | (ram, 0xd21722, 2) = indirect((ram, 0xd21722, 2), (const, 0x40, 4)) | (ram, 0xd21722, 2) | (ram, 0xd21722, 2), (const, 0x40, 4) | inferred |
| 66 | 0x623d98 | (ram, 0xd21724, 1) = indirect((ram, 0xd21724, 1), (const, 0x40, 4)) | (ram, 0xd21724, 1) | (ram, 0xd21724, 1), (const, 0x40, 4) | inferred |
| 67 | 0x623d98 | (ram, 0xd21725, 1) = indirect((ram, 0xd21725, 1), (const, 0x40, 4)) | (ram, 0xd21725, 1) | (ram, 0xd21725, 1), (const, 0x40, 4) | inferred |
| 68 | 0x623d98 | (ram, 0xd24608, 8) = indirect((ram, 0xd24608, 8), (const, 0x40, 4)) | (ram, 0xd24608, 8) | (ram, 0xd24608, 8), (const, 0x40, 4) | inferred |
| 69 | 0x623d98 | (ram, 0xd24610, 4) = indirect((ram, 0xd24610, 4), (const, 0x40, 4)) | (ram, 0xd24610, 4) | (ram, 0xd24610, 4), (const, 0x40, 4) | inferred |
| 70 | 0x623d98 | (unique, 0x10000080, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000080, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 71 | 0x623d98 | (unique, 0x10000088, 8) = cast((unique, 0x10000080, 8)) | (unique, 0x10000088, 8) | (unique, 0x10000080, 8) | inferred |
| 72 | 0x623da8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | inferred |
| 73 | 0x623dbc | (unique, 0x10000094, 4) = copy((unique, 0x10000090, 4)) | (unique, 0x10000094, 4) | (unique, 0x10000090, 4) | inferred |
| 74 | 0x623dbc | (unique, 0x10000090, 4) = cast((stack, 0xffffffffffffffe8, 4)) | (unique, 0x10000090, 4) | (stack, 0xffffffffffffffe8, 4) | inferred |
| 75 | 0x623dbc | (ram, 0xd2170e, 4) = cast((unique, 0x10000094, 4)) | (ram, 0xd2170e, 4) | (unique, 0x10000094, 4) | inferred |
| 76 | 0x623dc0 | (ram, 0x327980, 8)((unique, 0x100000a0, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x327980, 8), (unique, 0x100000a0, 8), (const, 0x0, 1), (cons... | inferred |
| 77 | 0x623dc0 | (stack, 0xffffffffffffffe8, 4) = indirect((stack, 0xffffffffffffffe8, 4), (const, 0x59, 4)) | (stack, 0xffffffffffffffe8, 4) | (stack, 0xffffffffffffffe8, 4), (const, 0x59, 4) | inferred |
| 78 | 0x623dc0 | (ram, 0xd2170c, 2) = indirect((ram, 0xd2170c, 2), (const, 0x59, 4)) | (ram, 0xd2170c, 2) | (ram, 0xd2170c, 2), (const, 0x59, 4) | inferred |
| 79 | 0x623dc0 | (ram, 0xd2170e, 4) = indirect((ram, 0xd2170e, 4), (const, 0x59, 4)) | (ram, 0xd2170e, 4) | (ram, 0xd2170e, 4), (const, 0x59, 4) | inferred |
| 80 | 0x623dc0 | (ram, 0xd21712, 2) = indirect((ram, 0xd21712, 2), (const, 0x59, 4)) | (ram, 0xd21712, 2) | (ram, 0xd21712, 2), (const, 0x59, 4) | inferred |
| 81 | 0x623dc0 | (ram, 0xd21714, 1) = indirect((ram, 0xd21714, 1), (const, 0x59, 4)) | (ram, 0xd21714, 1) | (ram, 0xd21714, 1), (const, 0x59, 4) | inferred |
| 82 | 0x623dc0 | (ram, 0xd21715, 1) = indirect((ram, 0xd21715, 1), (const, 0x59, 4)) | (ram, 0xd21715, 1) | (ram, 0xd21715, 1), (const, 0x59, 4) | inferred |
| 83 | 0x623dc0 | (ram, 0xd21716, 2) = indirect((ram, 0xd21716, 2), (const, 0x59, 4)) | (ram, 0xd21716, 2) | (ram, 0xd21716, 2), (const, 0x59, 4) | inferred |
| 84 | 0x623dc0 | (ram, 0xd21718, 1) = indirect((ram, 0xd21718, 1), (const, 0x59, 4)) | (ram, 0xd21718, 1) | (ram, 0xd21718, 1), (const, 0x59, 4) | inferred |
| 85 | 0x623dc0 | (ram, 0xd21719, 1) = indirect((ram, 0xd21719, 1), (const, 0x59, 4)) | (ram, 0xd21719, 1) | (ram, 0xd21719, 1), (const, 0x59, 4) | inferred |
| 86 | 0x623dc0 | (ram, 0xd2171a, 2) = indirect((ram, 0xd2171a, 2), (const, 0x59, 4)) | (ram, 0xd2171a, 2) | (ram, 0xd2171a, 2), (const, 0x59, 4) | inferred |
| 87 | 0x623dc0 | (ram, 0xd2171c, 1) = indirect((ram, 0xd2171c, 1), (const, 0x59, 4)) | (ram, 0xd2171c, 1) | (ram, 0xd2171c, 1), (const, 0x59, 4) | inferred |
| 88 | 0x623dc0 | (ram, 0xd2171d, 1) = indirect((ram, 0xd2171d, 1), (const, 0x59, 4)) | (ram, 0xd2171d, 1) | (ram, 0xd2171d, 1), (const, 0x59, 4) | inferred |
| 89 | 0x623dc0 | (ram, 0xd2171e, 2) = indirect((ram, 0xd2171e, 2), (const, 0x59, 4)) | (ram, 0xd2171e, 2) | (ram, 0xd2171e, 2), (const, 0x59, 4) | inferred |
| 90 | 0x623dc0 | (ram, 0xd21720, 1) = indirect((ram, 0xd21720, 1), (const, 0x59, 4)) | (ram, 0xd21720, 1) | (ram, 0xd21720, 1), (const, 0x59, 4) | inferred |
| 91 | 0x623dc0 | (ram, 0xd21721, 1) = indirect((ram, 0xd21721, 1), (const, 0x59, 4)) | (ram, 0xd21721, 1) | (ram, 0xd21721, 1), (const, 0x59, 4) | inferred |
| 92 | 0x623dc0 | (ram, 0xd21722, 2) = indirect((ram, 0xd21722, 2), (const, 0x59, 4)) | (ram, 0xd21722, 2) | (ram, 0xd21722, 2), (const, 0x59, 4) | inferred |
| 93 | 0x623dc0 | (ram, 0xd21724, 1) = indirect((ram, 0xd21724, 1), (const, 0x59, 4)) | (ram, 0xd21724, 1) | (ram, 0xd21724, 1), (const, 0x59, 4) | inferred |
| 94 | 0x623dc0 | (ram, 0xd21725, 1) = indirect((ram, 0xd21725, 1), (const, 0x59, 4)) | (ram, 0xd21725, 1) | (ram, 0xd21725, 1), (const, 0x59, 4) | inferred |
| 95 | 0x623dc0 | (ram, 0xd24608, 8) = indirect((ram, 0xd24608, 8), (const, 0x59, 4)) | (ram, 0xd24608, 8) | (ram, 0xd24608, 8), (const, 0x59, 4) | inferred |
| 96 | 0x623dc0 | (ram, 0xd24610, 4) = indirect((ram, 0xd24610, 4), (const, 0x59, 4)) | (ram, 0xd24610, 4) | (ram, 0xd24610, 4), (const, 0x59, 4) | inferred |
| 97 | 0x623dc0 | (unique, 0x10000098, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000098, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 98 | 0x623dc0 | (unique, 0x100000a0, 8) = cast((unique, 0x10000098, 8)) | (unique, 0x100000a0, 8) | (unique, 0x10000098, 8) | inferred |
| 99 | 0x623dc4 | (stack, 0xffffffffffffffe8, 2) = subpiece((stack, 0xffffffffffffffe8, 4), (const, 0x0, 8)) | (stack, 0xffffffffffffffe8, 2) | (stack, 0xffffffffffffffe8, 4), (const, 0x0, 8) | inferred |
| 100 | 0x623dc8 | (stack, 0xffffffffffffffea, 1) = subpiece((stack, 0xffffffffffffffe8, 4), (const, 0x2, 8)) | (stack, 0xffffffffffffffea, 1) | (stack, 0xffffffffffffffe8, 4), (const, 0x2, 8) | inferred |
| 101 | 0x623dcc | (stack, 0xffffffffffffffeb, 1) = subpiece((stack, 0xffffffffffffffe8, 4), (const, 0x3, 8)) | (stack, 0xffffffffffffffeb, 1) | (stack, 0xffffffffffffffe8, 4), (const, 0x3, 8) | inferred |
| 102 | 0x623dd0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | inferred |
| 103 | 0x623de4 | (ram, 0xd21712, 2) = copy((stack, 0xffffffffffffffe8, 2)) | (ram, 0xd21712, 2) | (stack, 0xffffffffffffffe8, 2) | inferred |
| 104 | 0x623de8 | (ram, 0xd21714, 1) = copy((stack, 0xffffffffffffffea, 1)) | (ram, 0xd21714, 1) | (stack, 0xffffffffffffffea, 1) | inferred |
| 105 | 0x623dec | (ram, 0xd21715, 1) = copy((stack, 0xffffffffffffffeb, 1)) | (ram, 0xd21715, 1) | (stack, 0xffffffffffffffeb, 1) | inferred |
| 106 | 0x623df0 | (ram, 0x327980, 8)((unique, 0x100000b0, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x327980, 8), (unique, 0x100000b0, 8), (const, 0x0, 1), (cons... | inferred |
| 107 | 0x623df0 | (stack, 0xffffffffffffffe8, 4) = indirect((stack, 0xffffffffffffffe8, 4), (const, 0x7c, 4)) | (stack, 0xffffffffffffffe8, 4) | (stack, 0xffffffffffffffe8, 4), (const, 0x7c, 4) | inferred |
| 108 | 0x623df0 | (ram, 0xd2170c, 2) = indirect((ram, 0xd2170c, 2), (const, 0x7c, 4)) | (ram, 0xd2170c, 2) | (ram, 0xd2170c, 2), (const, 0x7c, 4) | inferred |
| 109 | 0x623df0 | (ram, 0xd2170e, 4) = indirect((ram, 0xd2170e, 4), (const, 0x7c, 4)) | (ram, 0xd2170e, 4) | (ram, 0xd2170e, 4), (const, 0x7c, 4) | inferred |
| 110 | 0x623df0 | (ram, 0xd21712, 2) = indirect((ram, 0xd21712, 2), (const, 0x7c, 4)) | (ram, 0xd21712, 2) | (ram, 0xd21712, 2), (const, 0x7c, 4) | inferred |
| 111 | 0x623df0 | (ram, 0xd21714, 1) = indirect((ram, 0xd21714, 1), (const, 0x7c, 4)) | (ram, 0xd21714, 1) | (ram, 0xd21714, 1), (const, 0x7c, 4) | inferred |
| 112 | 0x623df0 | (ram, 0xd21715, 1) = indirect((ram, 0xd21715, 1), (const, 0x7c, 4)) | (ram, 0xd21715, 1) | (ram, 0xd21715, 1), (const, 0x7c, 4) | inferred |
| 113 | 0x623df0 | (ram, 0xd21716, 2) = indirect((ram, 0xd21716, 2), (const, 0x7c, 4)) | (ram, 0xd21716, 2) | (ram, 0xd21716, 2), (const, 0x7c, 4) | inferred |
| 114 | 0x623df0 | (ram, 0xd21718, 1) = indirect((ram, 0xd21718, 1), (const, 0x7c, 4)) | (ram, 0xd21718, 1) | (ram, 0xd21718, 1), (const, 0x7c, 4) | inferred |
| 115 | 0x623df0 | (ram, 0xd21719, 1) = indirect((ram, 0xd21719, 1), (const, 0x7c, 4)) | (ram, 0xd21719, 1) | (ram, 0xd21719, 1), (const, 0x7c, 4) | inferred |
| 116 | 0x623df0 | (ram, 0xd2171a, 2) = indirect((ram, 0xd2171a, 2), (const, 0x7c, 4)) | (ram, 0xd2171a, 2) | (ram, 0xd2171a, 2), (const, 0x7c, 4) | inferred |
| 117 | 0x623df0 | (ram, 0xd2171c, 1) = indirect((ram, 0xd2171c, 1), (const, 0x7c, 4)) | (ram, 0xd2171c, 1) | (ram, 0xd2171c, 1), (const, 0x7c, 4) | inferred |
| 118 | 0x623df0 | (ram, 0xd2171d, 1) = indirect((ram, 0xd2171d, 1), (const, 0x7c, 4)) | (ram, 0xd2171d, 1) | (ram, 0xd2171d, 1), (const, 0x7c, 4) | inferred |
| 119 | 0x623df0 | (ram, 0xd2171e, 2) = indirect((ram, 0xd2171e, 2), (const, 0x7c, 4)) | (ram, 0xd2171e, 2) | (ram, 0xd2171e, 2), (const, 0x7c, 4) | inferred |
| 120 | 0x623df0 | (ram, 0xd21720, 1) = indirect((ram, 0xd21720, 1), (const, 0x7c, 4)) | (ram, 0xd21720, 1) | (ram, 0xd21720, 1), (const, 0x7c, 4) | inferred |
| 121 | 0x623df0 | (ram, 0xd21721, 1) = indirect((ram, 0xd21721, 1), (const, 0x7c, 4)) | (ram, 0xd21721, 1) | (ram, 0xd21721, 1), (const, 0x7c, 4) | inferred |
| 122 | 0x623df0 | (ram, 0xd21722, 2) = indirect((ram, 0xd21722, 2), (const, 0x7c, 4)) | (ram, 0xd21722, 2) | (ram, 0xd21722, 2), (const, 0x7c, 4) | inferred |
| 123 | 0x623df0 | (ram, 0xd21724, 1) = indirect((ram, 0xd21724, 1), (const, 0x7c, 4)) | (ram, 0xd21724, 1) | (ram, 0xd21724, 1), (const, 0x7c, 4) | inferred |
| 124 | 0x623df0 | (ram, 0xd21725, 1) = indirect((ram, 0xd21725, 1), (const, 0x7c, 4)) | (ram, 0xd21725, 1) | (ram, 0xd21725, 1), (const, 0x7c, 4) | inferred |
| 125 | 0x623df0 | (ram, 0xd24608, 8) = indirect((ram, 0xd24608, 8), (const, 0x7c, 4)) | (ram, 0xd24608, 8) | (ram, 0xd24608, 8), (const, 0x7c, 4) | inferred |
| 126 | 0x623df0 | (ram, 0xd24610, 4) = indirect((ram, 0xd24610, 4), (const, 0x7c, 4)) | (ram, 0xd24610, 4) | (ram, 0xd24610, 4), (const, 0x7c, 4) | inferred |
| 127 | 0x623df0 | (unique, 0x100000a8, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100000a8, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 128 | 0x623df0 | (unique, 0x100000b0, 8) = cast((unique, 0x100000a8, 8)) | (unique, 0x100000b0, 8) | (unique, 0x100000a8, 8) | inferred |
| 129 | 0x623df4 | (stack, 0xffffffffffffffe8, 2) = subpiece((stack, 0xffffffffffffffe8, 4), (const, 0x0, 8)) | (stack, 0xffffffffffffffe8, 2) | (stack, 0xffffffffffffffe8, 4), (const, 0x0, 8) | inferred |
| 130 | 0x623df8 | (stack, 0xffffffffffffffea, 1) = subpiece((stack, 0xffffffffffffffe8, 4), (const, 0x2, 8)) | (stack, 0xffffffffffffffea, 1) | (stack, 0xffffffffffffffe8, 4), (const, 0x2, 8) | inferred |
| 131 | 0x623dfc | (stack, 0xffffffffffffffeb, 1) = subpiece((stack, 0xffffffffffffffe8, 4), (const, 0x3, 8)) | (stack, 0xffffffffffffffeb, 1) | (stack, 0xffffffffffffffe8, 4), (const, 0x3, 8) | inferred |
| 132 | 0x623e00 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | inferred |
| 133 | 0x623e14 | (ram, 0xd21716, 2) = copy((stack, 0xffffffffffffffe8, 2)) | (ram, 0xd21716, 2) | (stack, 0xffffffffffffffe8, 2) | inferred |
| 134 | 0x623e18 | (ram, 0xd21718, 1) = copy((stack, 0xffffffffffffffea, 1)) | (ram, 0xd21718, 1) | (stack, 0xffffffffffffffea, 1) | inferred |
| 135 | 0x623e1c | (ram, 0xd21719, 1) = copy((stack, 0xffffffffffffffeb, 1)) | (ram, 0xd21719, 1) | (stack, 0xffffffffffffffeb, 1) | inferred |
| 136 | 0x623e20 | (ram, 0x327980, 8)((unique, 0x100000c0, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x327980, 8), (unique, 0x100000c0, 8), (const, 0x0, 1), (cons... | inferred |
| 137 | 0x623e20 | (stack, 0xffffffffffffffe8, 4) = indirect((stack, 0xffffffffffffffe8, 4), (const, 0x9f, 4)) | (stack, 0xffffffffffffffe8, 4) | (stack, 0xffffffffffffffe8, 4), (const, 0x9f, 4) | inferred |
| 138 | 0x623e20 | (ram, 0xd2170c, 2) = indirect((ram, 0xd2170c, 2), (const, 0x9f, 4)) | (ram, 0xd2170c, 2) | (ram, 0xd2170c, 2), (const, 0x9f, 4) | inferred |
| 139 | 0x623e20 | (ram, 0xd2170e, 4) = indirect((ram, 0xd2170e, 4), (const, 0x9f, 4)) | (ram, 0xd2170e, 4) | (ram, 0xd2170e, 4), (const, 0x9f, 4) | inferred |
| 140 | 0x623e20 | (ram, 0xd21712, 2) = indirect((ram, 0xd21712, 2), (const, 0x9f, 4)) | (ram, 0xd21712, 2) | (ram, 0xd21712, 2), (const, 0x9f, 4) | inferred |
| 141 | 0x623e20 | (ram, 0xd21714, 1) = indirect((ram, 0xd21714, 1), (const, 0x9f, 4)) | (ram, 0xd21714, 1) | (ram, 0xd21714, 1), (const, 0x9f, 4) | inferred |
| 142 | 0x623e20 | (ram, 0xd21715, 1) = indirect((ram, 0xd21715, 1), (const, 0x9f, 4)) | (ram, 0xd21715, 1) | (ram, 0xd21715, 1), (const, 0x9f, 4) | inferred |
| 143 | 0x623e20 | (ram, 0xd21716, 2) = indirect((ram, 0xd21716, 2), (const, 0x9f, 4)) | (ram, 0xd21716, 2) | (ram, 0xd21716, 2), (const, 0x9f, 4) | inferred |
| 144 | 0x623e20 | (ram, 0xd21718, 1) = indirect((ram, 0xd21718, 1), (const, 0x9f, 4)) | (ram, 0xd21718, 1) | (ram, 0xd21718, 1), (const, 0x9f, 4) | inferred |
| 145 | 0x623e20 | (ram, 0xd21719, 1) = indirect((ram, 0xd21719, 1), (const, 0x9f, 4)) | (ram, 0xd21719, 1) | (ram, 0xd21719, 1), (const, 0x9f, 4) | inferred |
| 146 | 0x623e20 | (ram, 0xd2171a, 2) = indirect((ram, 0xd2171a, 2), (const, 0x9f, 4)) | (ram, 0xd2171a, 2) | (ram, 0xd2171a, 2), (const, 0x9f, 4) | inferred |
| 147 | 0x623e20 | (ram, 0xd2171c, 1) = indirect((ram, 0xd2171c, 1), (const, 0x9f, 4)) | (ram, 0xd2171c, 1) | (ram, 0xd2171c, 1), (const, 0x9f, 4) | inferred |
| 148 | 0x623e20 | (ram, 0xd2171d, 1) = indirect((ram, 0xd2171d, 1), (const, 0x9f, 4)) | (ram, 0xd2171d, 1) | (ram, 0xd2171d, 1), (const, 0x9f, 4) | inferred |
| 149 | 0x623e20 | (ram, 0xd2171e, 2) = indirect((ram, 0xd2171e, 2), (const, 0x9f, 4)) | (ram, 0xd2171e, 2) | (ram, 0xd2171e, 2), (const, 0x9f, 4) | inferred |
| 150 | 0x623e20 | (ram, 0xd21720, 1) = indirect((ram, 0xd21720, 1), (const, 0x9f, 4)) | (ram, 0xd21720, 1) | (ram, 0xd21720, 1), (const, 0x9f, 4) | inferred |
| 151 | 0x623e20 | (ram, 0xd21721, 1) = indirect((ram, 0xd21721, 1), (const, 0x9f, 4)) | (ram, 0xd21721, 1) | (ram, 0xd21721, 1), (const, 0x9f, 4) | inferred |
| 152 | 0x623e20 | (ram, 0xd21722, 2) = indirect((ram, 0xd21722, 2), (const, 0x9f, 4)) | (ram, 0xd21722, 2) | (ram, 0xd21722, 2), (const, 0x9f, 4) | inferred |
| 153 | 0x623e20 | (ram, 0xd21724, 1) = indirect((ram, 0xd21724, 1), (const, 0x9f, 4)) | (ram, 0xd21724, 1) | (ram, 0xd21724, 1), (const, 0x9f, 4) | inferred |
| 154 | 0x623e20 | (ram, 0xd21725, 1) = indirect((ram, 0xd21725, 1), (const, 0x9f, 4)) | (ram, 0xd21725, 1) | (ram, 0xd21725, 1), (const, 0x9f, 4) | inferred |
| 155 | 0x623e20 | (ram, 0xd24608, 8) = indirect((ram, 0xd24608, 8), (const, 0x9f, 4)) | (ram, 0xd24608, 8) | (ram, 0xd24608, 8), (const, 0x9f, 4) | inferred |
| 156 | 0x623e20 | (ram, 0xd24610, 4) = indirect((ram, 0xd24610, 4), (const, 0x9f, 4)) | (ram, 0xd24610, 4) | (ram, 0xd24610, 4), (const, 0x9f, 4) | inferred |
| 157 | 0x623e20 | (unique, 0x100000b8, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100000b8, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 158 | 0x623e20 | (unique, 0x100000c0, 8) = cast((unique, 0x100000b8, 8)) | (unique, 0x100000c0, 8) | (unique, 0x100000b8, 8) | inferred |
| 159 | 0x623e24 | (stack, 0xffffffffffffffe8, 2) = subpiece((stack, 0xffffffffffffffe8, 4), (const, 0x0, 8)) | (stack, 0xffffffffffffffe8, 2) | (stack, 0xffffffffffffffe8, 4), (const, 0x0, 8) | inferred |
| 160 | 0x623e28 | (stack, 0xffffffffffffffea, 1) = subpiece((stack, 0xffffffffffffffe8, 4), (const, 0x2, 8)) | (stack, 0xffffffffffffffea, 1) | (stack, 0xffffffffffffffe8, 4), (const, 0x2, 8) | inferred |
| 161 | 0x623e2c | (stack, 0xffffffffffffffeb, 1) = subpiece((stack, 0xffffffffffffffe8, 4), (const, 0x3, 8)) | (stack, 0xffffffffffffffeb, 1) | (stack, 0xffffffffffffffe8, 4), (const, 0x3, 8) | inferred |
| 162 | 0x623e30 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | inferred |
| 163 | 0x623e44 | (ram, 0xd2171a, 2) = copy((stack, 0xffffffffffffffe8, 2)) | (ram, 0xd2171a, 2) | (stack, 0xffffffffffffffe8, 2) | inferred |
| 164 | 0x623e48 | (ram, 0xd2171c, 1) = copy((stack, 0xffffffffffffffea, 1)) | (ram, 0xd2171c, 1) | (stack, 0xffffffffffffffea, 1) | inferred |
| 165 | 0x623e4c | (ram, 0xd2171d, 1) = copy((stack, 0xffffffffffffffeb, 1)) | (ram, 0xd2171d, 1) | (stack, 0xffffffffffffffeb, 1) | inferred |
| 166 | 0x623e50 | (ram, 0x327980, 8)((unique, 0x100000d0, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x327980, 8), (unique, 0x100000d0, 8), (const, 0x0, 1), (cons... | inferred |
| 167 | 0x623e50 | (stack, 0xffffffffffffffe8, 4) = indirect((stack, 0xffffffffffffffe8, 4), (const, 0xc2, 4)) | (stack, 0xffffffffffffffe8, 4) | (stack, 0xffffffffffffffe8, 4), (const, 0xc2, 4) | inferred |
| 168 | 0x623e50 | (ram, 0xd2170c, 2) = indirect((ram, 0xd2170c, 2), (const, 0xc2, 4)) | (ram, 0xd2170c, 2) | (ram, 0xd2170c, 2), (const, 0xc2, 4) | inferred |
| 169 | 0x623e50 | (ram, 0xd2170e, 4) = indirect((ram, 0xd2170e, 4), (const, 0xc2, 4)) | (ram, 0xd2170e, 4) | (ram, 0xd2170e, 4), (const, 0xc2, 4) | inferred |
| 170 | 0x623e50 | (ram, 0xd21712, 2) = indirect((ram, 0xd21712, 2), (const, 0xc2, 4)) | (ram, 0xd21712, 2) | (ram, 0xd21712, 2), (const, 0xc2, 4) | inferred |
| 171 | 0x623e50 | (ram, 0xd21714, 1) = indirect((ram, 0xd21714, 1), (const, 0xc2, 4)) | (ram, 0xd21714, 1) | (ram, 0xd21714, 1), (const, 0xc2, 4) | inferred |
| 172 | 0x623e50 | (ram, 0xd21715, 1) = indirect((ram, 0xd21715, 1), (const, 0xc2, 4)) | (ram, 0xd21715, 1) | (ram, 0xd21715, 1), (const, 0xc2, 4) | inferred |
| 173 | 0x623e50 | (ram, 0xd21716, 2) = indirect((ram, 0xd21716, 2), (const, 0xc2, 4)) | (ram, 0xd21716, 2) | (ram, 0xd21716, 2), (const, 0xc2, 4) | inferred |
| 174 | 0x623e50 | (ram, 0xd21718, 1) = indirect((ram, 0xd21718, 1), (const, 0xc2, 4)) | (ram, 0xd21718, 1) | (ram, 0xd21718, 1), (const, 0xc2, 4) | inferred |
| 175 | 0x623e50 | (ram, 0xd21719, 1) = indirect((ram, 0xd21719, 1), (const, 0xc2, 4)) | (ram, 0xd21719, 1) | (ram, 0xd21719, 1), (const, 0xc2, 4) | inferred |
| 176 | 0x623e50 | (ram, 0xd2171a, 2) = indirect((ram, 0xd2171a, 2), (const, 0xc2, 4)) | (ram, 0xd2171a, 2) | (ram, 0xd2171a, 2), (const, 0xc2, 4) | inferred |
| 177 | 0x623e50 | (ram, 0xd2171c, 1) = indirect((ram, 0xd2171c, 1), (const, 0xc2, 4)) | (ram, 0xd2171c, 1) | (ram, 0xd2171c, 1), (const, 0xc2, 4) | inferred |
| 178 | 0x623e50 | (ram, 0xd2171d, 1) = indirect((ram, 0xd2171d, 1), (const, 0xc2, 4)) | (ram, 0xd2171d, 1) | (ram, 0xd2171d, 1), (const, 0xc2, 4) | inferred |
| 179 | 0x623e50 | (ram, 0xd2171e, 2) = indirect((ram, 0xd2171e, 2), (const, 0xc2, 4)) | (ram, 0xd2171e, 2) | (ram, 0xd2171e, 2), (const, 0xc2, 4) | inferred |
| 180 | 0x623e50 | (ram, 0xd21720, 1) = indirect((ram, 0xd21720, 1), (const, 0xc2, 4)) | (ram, 0xd21720, 1) | (ram, 0xd21720, 1), (const, 0xc2, 4) | inferred |
| 181 | 0x623e50 | (ram, 0xd21721, 1) = indirect((ram, 0xd21721, 1), (const, 0xc2, 4)) | (ram, 0xd21721, 1) | (ram, 0xd21721, 1), (const, 0xc2, 4) | inferred |
| 182 | 0x623e50 | (ram, 0xd21722, 2) = indirect((ram, 0xd21722, 2), (const, 0xc2, 4)) | (ram, 0xd21722, 2) | (ram, 0xd21722, 2), (const, 0xc2, 4) | inferred |
| 183 | 0x623e50 | (ram, 0xd21724, 1) = indirect((ram, 0xd21724, 1), (const, 0xc2, 4)) | (ram, 0xd21724, 1) | (ram, 0xd21724, 1), (const, 0xc2, 4) | inferred |
| 184 | 0x623e50 | (ram, 0xd21725, 1) = indirect((ram, 0xd21725, 1), (const, 0xc2, 4)) | (ram, 0xd21725, 1) | (ram, 0xd21725, 1), (const, 0xc2, 4) | inferred |
| 185 | 0x623e50 | (ram, 0xd24608, 8) = indirect((ram, 0xd24608, 8), (const, 0xc2, 4)) | (ram, 0xd24608, 8) | (ram, 0xd24608, 8), (const, 0xc2, 4) | inferred |
| 186 | 0x623e50 | (ram, 0xd24610, 4) = indirect((ram, 0xd24610, 4), (const, 0xc2, 4)) | (ram, 0xd24610, 4) | (ram, 0xd24610, 4), (const, 0xc2, 4) | inferred |
| 187 | 0x623e50 | (unique, 0x100000c8, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100000c8, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 188 | 0x623e50 | (unique, 0x100000d0, 8) = cast((unique, 0x100000c8, 8)) | (unique, 0x100000d0, 8) | (unique, 0x100000c8, 8) | inferred |
| 189 | 0x623e54 | (stack, 0xffffffffffffffe8, 2) = subpiece((stack, 0xffffffffffffffe8, 4), (const, 0x0, 8)) | (stack, 0xffffffffffffffe8, 2) | (stack, 0xffffffffffffffe8, 4), (const, 0x0, 8) | inferred |
| 190 | 0x623e58 | (stack, 0xffffffffffffffea, 1) = subpiece((stack, 0xffffffffffffffe8, 4), (const, 0x2, 8)) | (stack, 0xffffffffffffffea, 1) | (stack, 0xffffffffffffffe8, 4), (const, 0x2, 8) | inferred |
| 191 | 0x623e5c | (stack, 0xffffffffffffffeb, 1) = subpiece((stack, 0xffffffffffffffe8, 4), (const, 0x3, 8)) | (stack, 0xffffffffffffffeb, 1) | (stack, 0xffffffffffffffe8, 4), (const, 0x3, 8) | inferred |
| 192 | 0x623e60 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | inferred |
| 193 | 0x623e74 | (ram, 0xd2171e, 2) = copy((stack, 0xffffffffffffffe8, 2)) | (ram, 0xd2171e, 2) | (stack, 0xffffffffffffffe8, 2) | inferred |
| 194 | 0x623e78 | (ram, 0xd21720, 1) = copy((stack, 0xffffffffffffffea, 1)) | (ram, 0xd21720, 1) | (stack, 0xffffffffffffffea, 1) | inferred |
| 195 | 0x623e7c | (ram, 0xd21721, 1) = copy((stack, 0xffffffffffffffeb, 1)) | (ram, 0xd21721, 1) | (stack, 0xffffffffffffffeb, 1) | inferred |
| 196 | 0x623e80 | (ram, 0x327980, 8)((unique, 0x100000e0, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x327980, 8), (unique, 0x100000e0, 8), (const, 0x0, 1), (cons... | inferred |
| 197 | 0x623e80 | (stack, 0xffffffffffffffe8, 4) = indirect((stack, 0xffffffffffffffe8, 4), (const, 0xe5, 4)) | (stack, 0xffffffffffffffe8, 4) | (stack, 0xffffffffffffffe8, 4), (const, 0xe5, 4) | inferred |
| 198 | 0x623e80 | (ram, 0xd2170c, 2) = indirect((ram, 0xd2170c, 2), (const, 0xe5, 4)) | (ram, 0xd2170c, 2) | (ram, 0xd2170c, 2), (const, 0xe5, 4) | inferred |
| 199 | 0x623e80 | (ram, 0xd2170e, 4) = indirect((ram, 0xd2170e, 4), (const, 0xe5, 4)) | (ram, 0xd2170e, 4) | (ram, 0xd2170e, 4), (const, 0xe5, 4) | inferred |
| 200 | 0x623e80 | (ram, 0xd21712, 2) = indirect((ram, 0xd21712, 2), (const, 0xe5, 4)) | (ram, 0xd21712, 2) | (ram, 0xd21712, 2), (const, 0xe5, 4) | inferred |
| 201 | 0x623e80 | (ram, 0xd21714, 1) = indirect((ram, 0xd21714, 1), (const, 0xe5, 4)) | (ram, 0xd21714, 1) | (ram, 0xd21714, 1), (const, 0xe5, 4) | inferred |
| 202 | 0x623e80 | (ram, 0xd21715, 1) = indirect((ram, 0xd21715, 1), (const, 0xe5, 4)) | (ram, 0xd21715, 1) | (ram, 0xd21715, 1), (const, 0xe5, 4) | inferred |
| 203 | 0x623e80 | (ram, 0xd21716, 2) = indirect((ram, 0xd21716, 2), (const, 0xe5, 4)) | (ram, 0xd21716, 2) | (ram, 0xd21716, 2), (const, 0xe5, 4) | inferred |
| 204 | 0x623e80 | (ram, 0xd21718, 1) = indirect((ram, 0xd21718, 1), (const, 0xe5, 4)) | (ram, 0xd21718, 1) | (ram, 0xd21718, 1), (const, 0xe5, 4) | inferred |
| 205 | 0x623e80 | (ram, 0xd21719, 1) = indirect((ram, 0xd21719, 1), (const, 0xe5, 4)) | (ram, 0xd21719, 1) | (ram, 0xd21719, 1), (const, 0xe5, 4) | inferred |
| 206 | 0x623e80 | (ram, 0xd2171a, 2) = indirect((ram, 0xd2171a, 2), (const, 0xe5, 4)) | (ram, 0xd2171a, 2) | (ram, 0xd2171a, 2), (const, 0xe5, 4) | inferred |
| 207 | 0x623e80 | (ram, 0xd2171c, 1) = indirect((ram, 0xd2171c, 1), (const, 0xe5, 4)) | (ram, 0xd2171c, 1) | (ram, 0xd2171c, 1), (const, 0xe5, 4) | inferred |
| 208 | 0x623e80 | (ram, 0xd2171d, 1) = indirect((ram, 0xd2171d, 1), (const, 0xe5, 4)) | (ram, 0xd2171d, 1) | (ram, 0xd2171d, 1), (const, 0xe5, 4) | inferred |
| 209 | 0x623e80 | (ram, 0xd2171e, 2) = indirect((ram, 0xd2171e, 2), (const, 0xe5, 4)) | (ram, 0xd2171e, 2) | (ram, 0xd2171e, 2), (const, 0xe5, 4) | inferred |
| 210 | 0x623e80 | (ram, 0xd21720, 1) = indirect((ram, 0xd21720, 1), (const, 0xe5, 4)) | (ram, 0xd21720, 1) | (ram, 0xd21720, 1), (const, 0xe5, 4) | inferred |
| 211 | 0x623e80 | (ram, 0xd21721, 1) = indirect((ram, 0xd21721, 1), (const, 0xe5, 4)) | (ram, 0xd21721, 1) | (ram, 0xd21721, 1), (const, 0xe5, 4) | inferred |
| 212 | 0x623e80 | (ram, 0xd21722, 2) = indirect((ram, 0xd21722, 2), (const, 0xe5, 4)) | (ram, 0xd21722, 2) | (ram, 0xd21722, 2), (const, 0xe5, 4) | inferred |
| 213 | 0x623e80 | (ram, 0xd21724, 1) = indirect((ram, 0xd21724, 1), (const, 0xe5, 4)) | (ram, 0xd21724, 1) | (ram, 0xd21724, 1), (const, 0xe5, 4) | inferred |
| 214 | 0x623e80 | (ram, 0xd21725, 1) = indirect((ram, 0xd21725, 1), (const, 0xe5, 4)) | (ram, 0xd21725, 1) | (ram, 0xd21725, 1), (const, 0xe5, 4) | inferred |
| 215 | 0x623e80 | (ram, 0xd24608, 8) = indirect((ram, 0xd24608, 8), (const, 0xe5, 4)) | (ram, 0xd24608, 8) | (ram, 0xd24608, 8), (const, 0xe5, 4) | inferred |
| 216 | 0x623e80 | (ram, 0xd24610, 4) = indirect((ram, 0xd24610, 4), (const, 0xe5, 4)) | (ram, 0xd24610, 4) | (ram, 0xd24610, 4), (const, 0xe5, 4) | inferred |
| 217 | 0x623e80 | (unique, 0x100000d8, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100000d8, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 218 | 0x623e80 | (unique, 0x100000e0, 8) = cast((unique, 0x100000d8, 8)) | (unique, 0x100000e0, 8) | (unique, 0x100000d8, 8) | inferred |
| 219 | 0x623e84 | (stack, 0xffffffffffffffe8, 2) = subpiece((stack, 0xffffffffffffffe8, 4), (const, 0x0, 8)) | (stack, 0xffffffffffffffe8, 2) | (stack, 0xffffffffffffffe8, 4), (const, 0x0, 8) | inferred |
| 220 | 0x623e88 | (stack, 0xffffffffffffffea, 1) = subpiece((stack, 0xffffffffffffffe8, 4), (const, 0x2, 8)) | (stack, 0xffffffffffffffea, 1) | (stack, 0xffffffffffffffe8, 4), (const, 0x2, 8) | inferred |
| 221 | 0x623e8c | (stack, 0xffffffffffffffeb, 1) = subpiece((stack, 0xffffffffffffffe8, 4), (const, 0x3, 8)) | (stack, 0xffffffffffffffeb, 1) | (stack, 0xffffffffffffffe8, 4), (const, 0x3, 8) | inferred |
| 222 | 0x623e94 | (ram, 0xd21722, 2) = copy((stack, 0xffffffffffffffe8, 2)) | (ram, 0xd21722, 2) | (stack, 0xffffffffffffffe8, 2) | inferred |
| 223 | 0x623e98 | (ram, 0xd21724, 1) = copy((stack, 0xffffffffffffffea, 1)) | (ram, 0xd21724, 1) | (stack, 0xffffffffffffffea, 1) | inferred |
| 224 | 0x623e9c | (ram, 0xd21725, 1) = copy((stack, 0xffffffffffffffeb, 1)) | (ram, 0xd21725, 1) | (stack, 0xffffffffffffffeb, 1) | inferred |
| 225 | 0x623ea4 | return  |  | (const, 0x0, 8) | inferred |
| 226 | 0x623ea4 | (ram, 0xd2170c, 2) = copy((ram, 0xd2170c, 2)) | (ram, 0xd2170c, 2) | (ram, 0xd2170c, 2) | inferred |
| 227 | 0x623ea4 | (ram, 0xd2170e, 4) = copy((ram, 0xd2170e, 4)) | (ram, 0xd2170e, 4) | (ram, 0xd2170e, 4) | inferred |
| 228 | 0x623ea4 | (ram, 0xd21712, 2) = copy((ram, 0xd21712, 2)) | (ram, 0xd21712, 2) | (ram, 0xd21712, 2) | inferred |
| 229 | 0x623ea4 | (ram, 0xd21714, 1) = copy((ram, 0xd21714, 1)) | (ram, 0xd21714, 1) | (ram, 0xd21714, 1) | inferred |
| 230 | 0x623ea4 | (ram, 0xd21715, 1) = copy((ram, 0xd21715, 1)) | (ram, 0xd21715, 1) | (ram, 0xd21715, 1) | inferred |
| 231 | 0x623ea4 | (ram, 0xd21716, 2) = copy((ram, 0xd21716, 2)) | (ram, 0xd21716, 2) | (ram, 0xd21716, 2) | inferred |
| 232 | 0x623ea4 | (ram, 0xd21718, 1) = copy((ram, 0xd21718, 1)) | (ram, 0xd21718, 1) | (ram, 0xd21718, 1) | inferred |
| 233 | 0x623ea4 | (ram, 0xd21719, 1) = copy((ram, 0xd21719, 1)) | (ram, 0xd21719, 1) | (ram, 0xd21719, 1) | inferred |
| 234 | 0x623ea4 | (ram, 0xd2171a, 2) = copy((ram, 0xd2171a, 2)) | (ram, 0xd2171a, 2) | (ram, 0xd2171a, 2) | inferred |
| 235 | 0x623ea4 | (ram, 0xd2171c, 1) = copy((ram, 0xd2171c, 1)) | (ram, 0xd2171c, 1) | (ram, 0xd2171c, 1) | inferred |
| 236 | 0x623ea4 | (ram, 0xd2171d, 1) = copy((ram, 0xd2171d, 1)) | (ram, 0xd2171d, 1) | (ram, 0xd2171d, 1) | inferred |
| 237 | 0x623ea4 | (ram, 0xd2171e, 2) = copy((ram, 0xd2171e, 2)) | (ram, 0xd2171e, 2) | (ram, 0xd2171e, 2) | inferred |
| 238 | 0x623ea4 | (ram, 0xd21720, 1) = copy((ram, 0xd21720, 1)) | (ram, 0xd21720, 1) | (ram, 0xd21720, 1) | inferred |
| 239 | 0x623ea4 | (ram, 0xd21721, 1) = copy((ram, 0xd21721, 1)) | (ram, 0xd21721, 1) | (ram, 0xd21721, 1) | inferred |
| 240 | 0x623ea4 | (ram, 0xd21722, 2) = copy((ram, 0xd21722, 2)) | (ram, 0xd21722, 2) | (ram, 0xd21722, 2) | inferred |
| 241 | 0x623ea4 | (ram, 0xd21724, 1) = copy((ram, 0xd21724, 1)) | (ram, 0xd21724, 1) | (ram, 0xd21724, 1) | inferred |
| 242 | 0x623ea4 | (ram, 0xd21725, 1) = copy((ram, 0xd21725, 1)) | (ram, 0xd21725, 1) | (ram, 0xd21725, 1) | inferred |
| 243 | 0x623ea4 | (ram, 0xd24608, 8) = copy((ram, 0xd24608, 8)) | (ram, 0xd24608, 8) | (ram, 0xd24608, 8) | inferred |
| 244 | 0x623ea4 | (ram, 0xd24610, 4) = copy((ram, 0xd24610, 4)) | (ram, 0xd24610, 4) | (ram, 0xd24610, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined4 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x623d34\n0x623ea4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x623d34 | 0x623ea4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x623d34\n0x623ea7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x623d34 | 0x623ea7 | 93 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6237ec, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    InitFrontEndMap["InitFrontEndMap"]
    InitFrontEndMap_caller["InitFrontEndMap"]
    InitFrontEndMap_caller --> InitFrontEndMap
    SetMapCentreToPlayerCoords_caller["SetMapCentreToPlayerCoords"]
    SetMapCentreToPlayerCoords_caller --> InitFrontEndMap
    CalculateCachedSinCos_callee["CalculateCachedSinCos"]
    InitFrontEndMap -->|"call"| CalculateCachedSinCos_callee
    memset_callee["memset"]
    InitFrontEndMap -->|"call"| memset_callee
    CRGBA_callee["CRGBA"]
    InitFrontEndMap -->|"call"| CRGBA_callee
    CRGBA_callee["CRGBA"]
    InitFrontEndMap -->|"call"| CRGBA_callee
    CRGBA_callee["CRGBA"]
    InitFrontEndMap -->|"call"| CRGBA_callee
    CRGBA_callee["CRGBA"]
    InitFrontEndMap -->|"call"| CRGBA_callee
    CRGBA_callee["CRGBA"]
    InitFrontEndMap -->|"call"| CRGBA_callee
    CRGBA_callee["CRGBA"]
    InitFrontEndMap -->|"call"| CRGBA_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `InitFrontEndMap` | `CRadar` | `0x32cf60` |
| `SetMapCentreToPlayerCoords` | `CRadar` | `0x6271d4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CalculateCachedSinCos` | `CRadar` | `0x6237ec` | `0x623d40` | No | No |  |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x623d74` | No | Yes | memset |
| `CRGBA` | `CRGBA` | `0x327980` | `0x623d98` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x623dc0` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x623df0` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x623e20` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x623e50` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x623e80` | No | Yes | CRGBA |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947860` | — | — | DATA | No | Yes |
| `0x32cf6c` | CRadar::InitFrontEndMap | CRadar | COMPUTED_CALL | Yes | Yes |
| `0x87a3c0` | — | — | INDIRECTION | No | Yes |
| `0x8d7628` | — | — | DATA | No | Yes |
| `0x6271fc` | CRadar::SetMapCentreToPlayerCoords | CRadar | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CRadar::InitFrontEndMap | CRadar | WRITE | Yes | Yes |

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

