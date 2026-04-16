# Function: `AddBlipToLegendList`

> **Qualified Name:** `CRadar::AddBlipToLegendList`

| Property | Value |
| -------- | ----- |
| **Address** | `0x626cac` |
| **Signature** | `void AddBlipToLegendList(bool8 ArrowBlip, int32 BlipIndex)` |
| **Return Type** | `void` |
| **Namespace** | `CRadar` |
| **Class** | `CRadar` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 115 |
| **Body Range** | `0x626cac` .. `0x626e77` |

## Function Metadata

**Comment:**

Radar.cpp:1410
DWARF DIE: b2ab04
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x626cac
 * Qualified namespace: CRadar
 * Class / struct (namespace): CRadar
 * Signature: void AddBlipToLegendList(bool8 ArrowBlip, int32 BlipIndex)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetIntColour @ 0x32a0e0 | CHudColours
 * CALLEE: CRGBA @ 0x327980 | CRGBA
 * TYPE: byte | byte
 * TYPE: uint | uint
 * TYPE: long | long
 * TYPE: anon_union_4_2_77b2c258_for_RwRGBA_Base_0[2] | anon_union_4_2_77b2c258_for_RwRGBA_Base_0[2
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: short * | short
 * TYPE: ushort | ushort
 * TYPE: char | char
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: bool | bool
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 * TYPE: ulong | ulong
 */

/* Radar.cpp:1410
   DWARF DIE: b2ab04
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CRadar::AddBlipToLegendList(bool8 ArrowBlip,int32 BlipIndex)

{
  short *psVar1;
  ushort uVar2;
  char cVar3;
  bool bVar4;
  UInt32 UVar5;
  ulong uVar6;
  byte colour_id;
  uint uVar7;
  long lVar8;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 local_18 [2];
  
  if (gMobileMenu.DisplayingMap) {
                    /* Begin: lexical_block_0
                       Unresolved local var: int8 type_of_blip@[???] */
    uVar7 = BlipIndex;
    if (ArrowBlip != '\0') {
      uVar7 = *(ushort *)&ms_RadarTrace[BlipIndex].field_0x29 >> 10 & 0xf;
      if (uVar7 - 1 < 2) {
        uVar7 = *(ushort *)&ms_RadarTrace[BlipIndex].field_0x29 >> 3 & 1 | 0xfffffffc;
      }
      else if (uVar7 == 3) {
        uVar7 = 0xfe;
      }
      else if (uVar7 == 4) {
        uVar7 = 0xff;
      }
      else {
        uVar7 = 0xfb;
      }
    }
    cVar3 = (char)uVar7;
    lVar8 = 0;
    bVar4 = false;
    do {
                    /* Begin: lexical_block_0_0 - Disjoint
                       Unresolved local var: bool8 IsFound@[???]
                       Begin: lexical_block_0_0_0
                       Unresolved local var: UInt16 c@[???] */
      psVar1 = (short *)((long)MapLegendList + lVar8);
      lVar8 = lVar8 + 2;
      if ((int)cVar3 == (int)*psVar1) {
        bVar4 = true;
      }
    } while (lVar8 != 500);
    if (!bVar4) {
      MapLegendList[MapLegendCounter] = (short)cVar3;
      MapLegendCounter = MapLegendCounter + 1;
      if (ArrowBlip != '\0') {
                    /* Begin: lexical_block_0_0_1
                       Unresolved local var: UInt32 BlipColour@[???] */
        uVar6 = (ulong)ms_RadarTrace[BlipIndex].nColour;
                    /* Begin: inline UInt32 GetRadarTraceColour(UInt32 nColourIndex, bool8
                       bBrightness, bool8 bFriend) */
        if (ms_RadarTrace[BlipIndex].nColour < 9) {
          uVar2 = *(ushort *)&ms_RadarTrace[BlipIndex].field_0x29;
          colour_id = 0xc;
          switch(uVar6) {
          default:
            colour_id = 10;
            if ((uVar2 & 1) != 0) {
              colour_id = 0;
            }
            break;
          case 1:
            colour_id = 0xb;
            if ((uVar2 & 1) != 0) {
              colour_id = 1;
            }
            break;
          case 2:
          case 6:
            colour_id = 0xe;
            if ((uVar2 & 1) != 0) {
              colour_id = 3;
            }
            break;
          case 3:
            colour_id = ((byte)((uVar2 & 1) << 2) ^ 4) + 5;
            break;
          case 4:
            colour_id = 7;
            if ((uVar2 & 1) != 0) {
              colour_id = 0xc;
            }
            break;
          case 7:
            colour_id = -((byte)(uVar2 >> 3) & 1) & 0xe;
            break;
          case 8:
            break;
          }
          UVar5 = CHudColours::GetIntColour(&HudColour,colour_id);
          uVar6 = (ulong)UVar5;
        }
        CRGBA::CRGBA((CRGBA *)&local_18[0].field_0,(UInt8)(uVar6 >> 0x18),(UInt8)(uVar6 >> 0x10),
                     (UInt8)(uVar6 >> 8),0xff);
                    /* Begin: inline CRGBA * operator=(CRGBA * this, CRGBA * r) */
        lVar8 = (long)(int)cVar3;
        ArrowBlipColour[-lVar8].super_RwRGBA.super_RwRGBA_Base.field_0.field_0.red =
             local_18[0].field_0.red;
        ArrowBlipColour[-lVar8].super_RwRGBA.super_RwRGBA_Base.field_0.field_0.green =
             local_18[0].field_0.green;
        ArrowBlipColour[-lVar8].super_RwRGBA.super_RwRGBA_Base.field_0.field_0.blue =
             local_18[0].field_0.blue;
        ArrowBlipColour[-lVar8].super_RwRGBA.super_RwRGBA_Base.field_0.field_0.alpha =
             local_18[0].field_0.alpha;
      }
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x626cc4` | **CBRANCH** | `` | `(ram, 0x626e6c, 1), (ram, 0x9be80c, 1)` | Conditional branch based on boolean condition |
| 1 | `0x626ccc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2 | `0x626ccc` | **CBRANCH** | `` | `(ram, 0x626d0c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3 | `0x626ccc` | **COPY** | `(unique, 0x100002b6, 4)` | `(register, 0x4008, 4)` | Direct copy/assignment of a value |
| 4 | `0x626cdc` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 5 | `0x626ce0` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0x100002ba, 8)` | Load value from memory address |
| 6 | `0x626ce0` | **PTRSUB** | `(unique, 0x100000ed, 8)` | `(const, 0x0, 8), (const, 0xd21728, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x626ce0` | **PTRADD** | `(unique, 0x1000015d, 8)` | `(unique, 0x100000ed, 8), (unique, 0x6db00, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x626ce0` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x1000015d, 8), (const, 0x29, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x626ce0` | **CAST** | `(unique, 0x100002ba, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 10 | `0x626ce4` | **INT_ZEXT** | `(unique, 0x81900, 4)` | `(unique, 0x10000070, 2)` | Zero-extend integer to a larger bit-width |
| 11 | `0x626ce4` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0xf, 4)` | Bitwise AND |
| 12 | `0x626ce4` | **INT_RIGHT** | `(unique, 0x10000070, 2)` | `(unique, 0x4d600, 2), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| 13 | `0x626ce8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x81f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 14 | `0x626cec` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 15 | `0x626cf0` | **CBRANCH** | `` | `(ram, 0x626d14, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 16 | `0x626cf4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x81f00, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 17 | `0x626cf8` | **CBRANCH** | `` | `(ram, 0x626d20, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x626cfc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x81f00, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 19 | `0x626d00` | **CBRANCH** | `` | `(ram, 0x626d28, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 20 | `0x626d04` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xff, 4)` | Direct copy/assignment of a value |
| 21 | `0x626d08` | **BRANCH** | `` | `(ram, 0x626d2c, 1)` | Unconditional jump to target address |
| 22 | `0x626d08` | **COPY** | `(unique, 0x100002a6, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 23 | `0x626d18` | **INT_ZEXT** | `(unique, 0x2a200, 4)` | `(unique, 0x10000026, 2)` | Zero-extend integer to a larger bit-width |
| 24 | `0x626d18` | **INT_AND** | `(unique, 0x2a400, 4)` | `(unique, 0x2a200, 4), (const, 0x1, 4)` | Bitwise AND |
| 25 | `0x626d18` | **INT_OR** | `(unique, 0x2a700, 4)` | `(unique, 0x2a400, 4), (const, 0xfffffffc, 4)` | Bitwise OR |
| 26 | `0x626d18` | **INT_RIGHT** | `(unique, 0x10000026, 2)` | `(unique, 0x4d600, 2), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 27 | `0x626d1c` | **BRANCH** | `` | `(ram, 0x626d2c, 1)` | Unconditional jump to target address |
| 28 | `0x626d1c` | **COPY** | `(unique, 0x100002b2, 4)` | `(unique, 0x2a700, 4)` | Direct copy/assignment of a value |
| 29 | `0x626d20` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xfe, 4)` | Direct copy/assignment of a value |
| 30 | `0x626d24` | **BRANCH** | `` | `(ram, 0x626d2c, 1)` | Unconditional jump to target address |
| 31 | `0x626d24` | **COPY** | `(unique, 0x100002ae, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 32 | `0x626d28` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xfb, 4)` | Direct copy/assignment of a value |
| 33 | `0x626d28` | **COPY** | `(unique, 0x100002aa, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 34 | `0x626d2c` | **INT_SEXT** | `(unique, 0x7c200, 4)` | `(unique, 0x7bf00, 1)` | Sign-extend integer to a larger bit-width |
| 35 | `0x626d2c` | **SUBPIECE** | `(unique, 0x7bf00, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 36 | `0x626d2c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x100002a6, 4), (unique, 0x100002aa, 4), (unique, 0x100002ae...` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x626d38` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 38 | `0x626d3c` | **COPY** | `(unique, 0x10000083, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 39 | `0x626d40` | **INT_ADD** | `(unique, 0x100002ca, 8)` | `(unique, 0x100002c2, 8), (register, 0x4050, 8)` | Integer addition |
| 40 | `0x626d40` | **LOAD** | `(unique, 0x4c700, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 41 | `0x626d40` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x626d40` | **MULTIEQUAL** | `(unique, 0x10000082, 1)` | `(unique, 0x10000083, 1), (unique, 0x10000080, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x626d40` | **PTRSUB** | `(unique, 0x1000009d, 8)` | `(const, 0x0, 8), (const, 0xd21518, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x626d40` | **CAST** | `(unique, 0x100002c2, 8)` | `(unique, 0x1000009d, 8)` | Type cast without changing bit representation |
| 45 | `0x626d40` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100002ca, 8)` | Type cast without changing bit representation |
| 46 | `0x626d44` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x2, 8)` | Integer addition |
| 47 | `0x626d48` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7c200, 4), (register, 0x4058, 4)` | Integer equality comparison (==) |
| 48 | `0x626d48` | **INT_SEXT** | `(register, 0x4058, 4)` | `(unique, 0x4c700, 2)` | Sign-extend integer to a larger bit-width |
| 49 | `0x626d4c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 50 | `0x626d4c` | **MULTIEQUAL** | `(unique, 0x10000080, 1)` | `(unique, 0x10000082, 1), (unique, 0x10000081, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x626d4c` | **COPY** | `(unique, 0x10000081, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 52 | `0x626d50` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x1f4, 8)` | Integer inequality comparison (!=) |
| 53 | `0x626d54` | **CBRANCH** | `` | `(ram, 0x626d40, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 54 | `0x626d5c` | **CBRANCH** | `` | `(ram, 0x626e6c, 1), (unique, 0x10000084, 1)` | Conditional branch based on boolean condition |
| 55 | `0x626d5c` | **BOOL_NEGATE** | `(unique, 0x10000084, 1)` | `(unique, 0x10000080, 1)` | Boolean NOT (logical negation) |
| 56 | `0x626d6c` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(ram, 0xd2170c, 2)` | Zero-extend integer to a larger bit-width |
| 57 | `0x626d70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2)` | Store value to memory address |
| 58 | `0x626d70` | **INT_SEXT** | `(unique, 0x74c00, 2)` | `(unique, 0x7bf00, 1)` | Sign-extend integer to a larger bit-width |
| 59 | `0x626d70` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x626d70` | **PTRSUB** | `(unique, 0x100000a5, 8)` | `(const, 0x0, 8), (const, 0xd21518, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x626d70` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000a5, 8), (register, 0x4050, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x626d74` | **INT_ADD** | `(unique, 0x74a00, 2)` | `(ram, 0xd2170c, 2), (const, 0x1, 2)` | Integer addition |
| 63 | `0x626d7c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 64 | `0x626d7c` | **CBRANCH** | `` | `(ram, 0x626e6c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 65 | `0x626d8c` | **PTRSUB** | `(unique, 0x100000e5, 8)` | `(const, 0x0, 8), (const, 0xd21728, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x626d8c` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x100000e5, 8), (unique, 0x1000027e, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x626d8c` | **INT_SEXT** | `(unique, 0x1000027e, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 68 | `0x626d8c` | **INT_SEXT** | `(unique, 0x10000286, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 69 | `0x626d90` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100001de, 8)` | Load value from memory address |
| 70 | `0x626d90` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 71 | `0x626d90` | **PTRSUB** | `(unique, 0x100001de, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x626d98` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x48f00, 4), (const, 0x9, 4)` | Unsigned integer less-than (<) |
| 73 | `0x626d98` | **CBRANCH** | `` | `(ram, 0x626e28, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 74 | `0x626da8` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0x100002d2, 8)` | Load value from memory address |
| 75 | `0x626da8` | **PTRSUB** | `(unique, 0x100000fd, 8)` | `(const, 0x0, 8), (const, 0xd21728, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x626da8` | **PTRADD** | `(unique, 0x1000016d, 8)` | `(unique, 0x100000fd, 8), (unique, 0x10000286, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x626da8` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x1000016d, 8), (const, 0x29, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x626da8` | **CAST** | `(unique, 0x100002d2, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 79 | `0x626dac` | **COPY** | `(register, 0x4008, 1)` | `(const, 0xc, 1)` | Direct copy/assignment of a value |
| 80 | `0x626db4` | **INT_AND** | `(unique, 0x10000076, 2)` | `(unique, 0x4d600, 2), (const, 0x1, 2)` | Bitwise AND |
| 81 | `0x626db4` | **INT_AND** | `(unique, 0x10000078, 2)` | `(unique, 0x4d600, 2), (const, 0x1, 2)` | Bitwise AND |
| 82 | `0x626db4` | **INT_AND** | `(unique, 0x1000007a, 2)` | `(unique, 0x4d600, 2), (const, 0x1, 2)` | Bitwise AND |
| 83 | `0x626db4` | **INT_AND** | `(unique, 0x1000007c, 2)` | `(unique, 0x4d600, 2), (const, 0x1, 2)` | Bitwise AND |
| 84 | `0x626db4` | **INT_AND** | `(unique, 0x24300, 2)` | `(unique, 0x4d600, 2), (const, 0x1, 2)` | Bitwise AND |
| 85 | `0x626db8` | **BRANCHIND** | `` | `(register, 0x4000, 8)` | Indirect (computed) branch; target from register/memory |
| 86 | `0x626dbc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000076, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 87 | `0x626dc4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 88 | `0x626dc4` | **COPY** | `(register, 0x4040, 1)` | `(const, 0xa, 1)` | Direct copy/assignment of a value |
| 89 | `0x626dc4` | **COPY** | `(unique, 0x3b200, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 90 | `0x626dcc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000078, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 91 | `0x626dd4` | **COPY** | `(register, 0x4048, 1)` | `(const, 0xe, 1)` | Direct copy/assignment of a value |
| 92 | `0x626dd8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 93 | `0x626dd8` | **COPY** | `(unique, 0x3b200, 1)` | `(const, 0x3, 1)` | Direct copy/assignment of a value |
| 94 | `0x626de0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x1000007a, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 95 | `0x626de8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 96 | `0x626de8` | **COPY** | `(register, 0x4040, 1)` | `(const, 0xb, 1)` | Direct copy/assignment of a value |
| 97 | `0x626de8` | **COPY** | `(unique, 0x3c500, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 98 | `0x626df0` | **INT_LEFT** | `(unique, 0x4fd00, 2)` | `(unique, 0x24300, 2), (const, 0x2, 2)` | Left bit shift |
| 99 | `0x626df4` | **INT_XOR** | `(unique, 0x1000008b, 1)` | `(unique, 0x1000008d, 1), (const, 0x4, 1)` | Bitwise exclusive OR |
| 100 | `0x626df8` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(unique, 0x1000008b, 1), (const, 0x5, 1)` | Integer addition |
| 101 | `0x626df8` | **SUBPIECE** | `(unique, 0x1000008d, 1)` | `(unique, 0x4fd00, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 102 | `0x626dfc` | **BRANCH** | `` | `(ram, 0x626e1c, 1)` | Unconditional jump to target address |
| 103 | `0x626e00` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x1000007c, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 104 | `0x626e08` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x7, 1)` | Direct copy/assignment of a value |
| 105 | `0x626e0c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 106 | `0x626e0c` | **COPY** | `(unique, 0x3b200, 1)` | `(const, 0xc, 1)` | Direct copy/assignment of a value |
| 107 | `0x626e14` | **INT_RIGHT** | `(unique, 0x10000048, 2)` | `(unique, 0x4d600, 2), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 108 | `0x626e14` | **INT_AND** | `(unique, 0x10000091, 1)` | `(unique, 0x10000093, 1), (const, 0x1, 1)` | Bitwise AND |
| 109 | `0x626e14` | **INT_2COMP** | `(unique, 0x1000008f, 1)` | `(unique, 0x10000091, 1)` | Two's complement negation (unary minus) |
| 110 | `0x626e18` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x1000008f, 1), (const, 0xe, 1)` | Bitwise AND |
| 111 | `0x626e18` | **SUBPIECE** | `(unique, 0x10000093, 1)` | `(unique, 0x10000048, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 112 | `0x626e1c` | **MULTIEQUAL** | `(register, 0x4008, 1)` | `(register, 0x4008, 1), (unique, 0x24300, 1), (unique, 0x22f00, 1), (r...` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x626e24` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32a0e0, 8), (unique, 0x10000095, 8), (register, 0x4008, 1)` | Direct function call |
| 114 | `0x626e24` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 115 | `0x626e24` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x626e24` | **INDIRECT** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x626e24` | **INDIRECT** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x626e24` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x626e24` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x626e24` | **INDIRECT** | `(ram, 0xd2170c, 2)` | `(unique, 0x74a00, 2), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x626e24` | **PTRSUB** | `(unique, 0x10000095, 8)` | `(const, 0x0, 8), (const, 0xd20e91, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x626e28` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x626e28` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (stack, 0xffffffffffffffe8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x626e28` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (stack, 0xffffffffffffffe9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x626e28` | **MULTIEQUAL** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (stack, 0xffffffffffffffea, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x626e28` | **MULTIEQUAL** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (stack, 0xffffffffffffffeb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x626e28` | **MULTIEQUAL** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (ram, 0x9be80c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x626e28` | **MULTIEQUAL** | `(ram, 0xd2170c, 2)` | `(unique, 0x74a00, 2), (ram, 0xd2170c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x626e34` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe8, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x626e3c` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x100002e2, 8), (unique, 0x10000062, 1),...` | Direct function call |
| 131 | `0x626e3c` | **SUBPIECE** | `(unique, 0x10000062, 1)` | `(unique, 0x1000028e, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 132 | `0x626e3c` | **SUBPIECE** | `(unique, 0x10000064, 1)` | `(unique, 0x10000296, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 133 | `0x626e3c` | **SUBPIECE** | `(unique, 0x10000066, 1)` | `(unique, 0x1000029e, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 134 | `0x626e3c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x626e3c` | **INDIRECT** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x626e3c` | **INDIRECT** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x626e3c` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x626e3c` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x626e3c` | **INDIRECT** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x626e3c` | **INT_RIGHT** | `(unique, 0x1000028e, 8)` | `(register, 0x4000, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 141 | `0x626e3c` | **INT_RIGHT** | `(unique, 0x10000296, 8)` | `(register, 0x4000, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 142 | `0x626e3c` | **INT_RIGHT** | `(unique, 0x1000029e, 8)` | `(register, 0x4000, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 143 | `0x626e3c` | **PTRSUB** | `(unique, 0x100002da, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 144 | `0x626e3c` | **CAST** | `(unique, 0x100002e2, 8)` | `(unique, 0x100002da, 8)` | Type cast without changing bit representation |
| 145 | `0x626e58` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x7c200, 4)` | Sign-extend integer to a larger bit-width |
| 146 | `0x626e58` | **PTRSUB** | `(unique, 0x100000ad, 8)` | `(const, 0x0, 8), (const, 0xd2170e, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x626e58` | **INT_2COMP** | `(unique, 0x10000135, 8)` | `(unique, 0xb700, 8)` | Two's complement negation (unary minus) |
| 148 | `0x626e58` | **PTRADD** | `(register, 0x4048, 8)` | `(unique, 0x100000ad, 8), (unique, 0x10000135, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 149 | `0x626e5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000276, 8), (stack, 0xffffffffffffffe...` | Store value to memory address |
| 150 | `0x626e5c` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x626e5c` | **INDIRECT** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x626e5c` | **PTRSUB** | `(unique, 0x100001e6, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x626e5c` | **PTRSUB** | `(unique, 0x1000021e, 8)` | `(unique, 0x100001e6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x626e5c` | **PTRSUB** | `(unique, 0x10000256, 8)` | `(unique, 0x1000021e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x626e5c` | **PTRSUB** | `(unique, 0x10000276, 8)` | `(unique, 0x100002ea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x626e5c` | **PTRSUB** | `(unique, 0x100002ea, 8)` | `(unique, 0x10000256, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 157 | `0x626e60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffe9, 1)` | Store value to memory address |
| 158 | `0x626e60` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x626e60` | **INDIRECT** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x626e60` | **PTRSUB** | `(unique, 0x100000b5, 8)` | `(const, 0x0, 8), (const, 0xd2170e, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x626e60` | **INT_2COMP** | `(unique, 0x1000017d, 8)` | `(unique, 0xb700, 8)` | Two's complement negation (unary minus) |
| 162 | `0x626e60` | **PTRADD** | `(unique, 0x10000185, 8)` | `(unique, 0x100000b5, 8), (unique, 0x1000017d, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 163 | `0x626e60` | **PTRSUB** | `(unique, 0x1000018d, 8)` | `(unique, 0x10000185, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x626e60` | **PTRSUB** | `(unique, 0x100001ee, 8)` | `(unique, 0x1000018d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x626e60` | **PTRSUB** | `(unique, 0x10000226, 8)` | `(unique, 0x100001ee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x626e60` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002f2, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x626e60` | **PTRSUB** | `(unique, 0x100002f2, 8)` | `(unique, 0x10000226, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 168 | `0x626e64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffea, 1)` | Store value to memory address |
| 169 | `0x626e64` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x626e64` | **INDIRECT** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x626e64` | **PTRSUB** | `(unique, 0x100000c5, 8)` | `(const, 0x0, 8), (const, 0xd2170e, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x626e64` | **INT_2COMP** | `(unique, 0x1000019d, 8)` | `(unique, 0xb700, 8)` | Two's complement negation (unary minus) |
| 173 | `0x626e64` | **PTRADD** | `(unique, 0x100001a5, 8)` | `(unique, 0x100000c5, 8), (unique, 0x1000019d, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 174 | `0x626e64` | **PTRSUB** | `(unique, 0x100001ad, 8)` | `(unique, 0x100001a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x626e64` | **PTRSUB** | `(unique, 0x100001fe, 8)` | `(unique, 0x100001ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x626e64` | **PTRSUB** | `(unique, 0x10000236, 8)` | `(unique, 0x100001fe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x626e64` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002fa, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x626e64` | **PTRSUB** | `(unique, 0x100002fa, 8)` | `(unique, 0x10000236, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 179 | `0x626e68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffeb, 1)` | Store value to memory address |
| 180 | `0x626e68` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x626e68` | **INDIRECT** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x626e68` | **PTRSUB** | `(unique, 0x100000d5, 8)` | `(const, 0x0, 8), (const, 0xd2170e, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x626e68` | **INT_2COMP** | `(unique, 0x100001bd, 8)` | `(unique, 0xb700, 8)` | Two's complement negation (unary minus) |
| 184 | `0x626e68` | **PTRADD** | `(unique, 0x100001c5, 8)` | `(unique, 0x100000d5, 8), (unique, 0x100001bd, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 185 | `0x626e68` | **PTRSUB** | `(unique, 0x100001cd, 8)` | `(unique, 0x100001c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x626e68` | **PTRSUB** | `(unique, 0x1000020e, 8)` | `(unique, 0x100001cd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x626e68` | **PTRSUB** | `(unique, 0x10000246, 8)` | `(unique, 0x1000020e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x626e68` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000302, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x626e68` | **PTRSUB** | `(unique, 0x10000302, 8)` | `(unique, 0x10000246, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 190 | `0x626e6c` | **MULTIEQUAL** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (ram, 0x9be80c, 1), (ram, 0x9be80c, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x626e6c` | **MULTIEQUAL** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2), (ram, 0xd2170c, 2), (unique, 0x74a00, 2), (ram, 0...` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x626e74` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 193 | `0x626e74` | **COPY** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1)` | Direct copy/assignment of a value |
| 194 | `0x626e74` | **COPY** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_AND | Bitwise AND |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| INT_OR | Bitwise OR |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| INT_LEFT | Left bit shift |
| INT_XOR | Bitwise exclusive OR |
| INT_2COMP | Two's complement negation (unary minus) |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| colour_id | (unique, 0x22f00, 1) | ? | — | 895 | 937 | 42 |
| colour_id | (unique, 0x24300, 1) | ? | — | 890 | 937 | 47 |
| colour_id | (unique, 0x3b200, 1) | ? | — | 937 | 952 | 15 |
| colour_id | (unique, 0x3b200, 1) | ? | — | 937 | 942 | 5 |
| colour_id | (unique, 0x3b200, 1) | ? | — | 937 | 939 | 2 |
| colour_id | (unique, 0x3c500, 1) | ? | — | 937 | 945 | 8 |
| colour_id | (register, 0x4008, 1) | ? | — | 309 | 937 | 628 |
| colour_id | (register, 0x4008, 1) | ? | — | 930 | 937 | 7 |
| colour_id | (register, 0x4040, 1) | ? | — | 937 | 944 | 7 |
| colour_id | (register, 0x4040, 1) | ? | — | 937 | 938 | 1 |
| colour_id | (register, 0x4048, 1) | ? | — | 937 | 951 | 14 |
| colour_id | (register, 0x4048, 1) | ? | — | 937 | 941 | 4 |
| uVar7 | (unique, 0x81f00, 4) | ? | — | 47 | 79 | 32 |
| uVar7 | (unique, 0x100002a6, 4) | ? | — | 780 | 1027 | 247 |
| uVar7 | (unique, 0x100002aa, 4) | ? | — | 780 | 1028 | 248 |
| uVar7 | (unique, 0x100002ae, 4) | ? | — | 780 | 1029 | 249 |
| uVar7 | (unique, 0x100002b2, 4) | ? | — | 780 | 1030 | 250 |
| uVar7 | (unique, 0x100002b6, 4) | ? | — | 780 | 1031 | 251 |
| uVar7 | (register, 0x4040, 4) | ? | — | 557 | 780 | 223 |
| lVar8 | (unique, 0xb700, 8) | ? | — | 259 | 997 | 738 |
| lVar8 | (unique, 0x23700, 8) | ? | — | 108 | 746 | 638 |
| lVar8 | (register, 0x4050, 8) | ? | — | 102 | 746 | 644 |
| lVar8 | (register, 0x4050, 8) | ? | — | 96 | 746 | 650 |
| local_18 | (stack, 0xffffffffffffffe8, 1) | ? | — | 850 | 852 | 2 |
| local_18 | (stack, 0xffffffffffffffe8, 1) | ? | — | 850 | 852 | 2 |
| local_18 | (stack, 0xffffffffffffffe8, 1) | ? | — | 851 | 852 | 1 |
| local_18 | (stack, 0xffffffffffffffe8, 1) | ? | — | 265 | 851 | 586 |
| ArrowBlip | (register, 0x4000, 1) | ? | — | 26 | 167 | 141 |
| psVar1 | (unique, 0xe300, 8) | ? | — | 103 | 1034 | 931 |
| uVar2 | (unique, 0x4d600, 2) | ? | — | 210 | 898 | 688 |
| cVar3 | (unique, 0x7bf00, 1) | ? | — | 91 | 557 | 466 |
| BlipIndex | (register, 0x4008, 4) | ? | — | 34 | 1031 | 997 |
| bVar4 | (unique, 0x10000080, 1) | ? | — | 876 | 880 | 4 |
| bVar4 | (unique, 0x10000081, 1) | ? | — | 876 | 877 | 1 |
| bVar4 | (unique, 0x10000082, 1) | ? | — | 876 | 878 | 2 |
| bVar4 | (unique, 0x10000083, 1) | ? | — | 878 | 879 | 1 |
| UVar5 | (register, 0x4000, 4) | ? | — | 309 | 645 | 336 |
| uVar6 | (register, 0x4000, 8) | ? | — | 648 | 1026 | 378 |
| uVar6 | (register, 0x4000, 8) | ? | — | 181 | 648 | 467 |
| uVar6 | (register, 0x4000, 8) | ? | — | 645 | 648 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ArrowBlip | typedef bool8 uchar | 1 |
| BlipIndex | typedef int32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| colour_id | (register, 0x4008, 1) | 0x626e1c | CALL@0x626e24 |
| uVar7 | (register, 0x4040, 4) | 0x626d2c | SUBPIECE@0x626d2c |
| lVar8 | (register, 0x4050, 8) | 0x626d40 | INT_ADD@0x626d40, INT_ADD@0x626d44 |
| local_18 | (stack, 0xffffffffffffffe8, 1) | 0x626e28 | INDIRECT@0x626e3c |
| bVar4 | (unique, 0x10000080, 1) | 0x626d4c | MULTIEQUAL@0x626d40, BOOL_NEGATE@0x626d5c |
| bVar4 | (unique, 0x10000082, 1) | 0x626d40 | MULTIEQUAL@0x626d4c |
| uVar6 | (register, 0x4000, 8) | 0x626e28 | INT_RIGHT@0x626e3c, INT_RIGHT@0x626e3c, INT_RIGHT@0x626e3c |

### SSA Def-Use Graph

Nodes: 40 | Edges: 99

## Decompiler AST

Nodes: 421 | Edges: 420

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x626cac | — |
| block_1 | BlockNode | B1 | 0x626cc8 | — |
| block_2 | BlockNode | B2 | 0x626cd0 | — |
| block_3 | BlockNode | B3 | 0x626d14 | — |
| block_4 | BlockNode | B4 | 0x626cf4 | — |
| block_5 | BlockNode | B5 | 0x626d20 | — |
| block_6 | BlockNode | B6 | 0x626cfc | — |
| block_7 | BlockNode | B7 | 0x626d28 | — |
| block_8 | BlockNode | B8 | 0x626d04 | — |
| block_9 | BlockNode | B9 | 0x626d2c | — |
| block_10 | BlockNode | B10 | 0x626d40 | — |
| block_11 | BlockNode | B11 | 0x626d4c | — |
| block_12 | BlockNode | B12 | 0x626d4c | — |
| block_13 | BlockNode | B13 | 0x626d58 | — |
| block_14 | BlockNode | B14 | 0x626d60 | — |
| block_15 | BlockNode | B15 | 0x626d80 | — |
| block_16 | BlockNode | B16 | 0x626d9c | — |
| block_17 | BlockNode | B17 | 0x626e14 | — |
| block_18 | BlockNode | B18 | 0x626e00 | — |
| block_19 | BlockNode | B19 | 0x626e0c | — |
| block_20 | BlockNode | B20 | 0x626df0 | — |
| block_21 | BlockNode | B21 | 0x626dcc | — |
| block_22 | BlockNode | B22 | 0x626dd8 | — |
| block_23 | BlockNode | B23 | 0x626de0 | — |
| block_24 | BlockNode | B24 | 0x626de8 | — |
| block_25 | BlockNode | B25 | 0x626dbc | — |
| block_26 | BlockNode | B26 | 0x626dc4 | — |
| block_27 | BlockNode | B27 | 0x626e1c | — |
| block_28 | BlockNode | B28 | 0x626e28 | — |
| block_29 | BlockNode | B29 | 0x626e6c | — |
| stmt_0 | StmtNode | branch | 0x626cc4 | 0 |
| expr_1 | ExprNode | None (ram, 0x626e6c, 1), (ram, 0x9be80c, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x626ccc | 1 |
| expr_3 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_4 | StmtNode | branch | 0x626ccc | 2 |
| expr_5 | ExprNode | None (ram, 0x626d0c, 1), (unique, 0x31500, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x626ccc | 3 |
| expr_7 | ExprNode | (unique, 0x100002b6, 4) (register, 0x4008, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x626cdc | 4 |
| expr_9 | ExprNode | (unique, 0x6db00, 8) (register, 0x4008, 4) | — | — |
| stmt_10 | StmtNode | load | 0x626ce0 | 5 |
| expr_11 | ExprNode | (unique, 0x4d600, 2) (const, 0x1b1, 4), (unique, 0x100002ba, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x626ce0 | 6 |
| expr_13 | ExprNode | (unique, 0x100000ed, 8) (const, 0x0, 8), (const, 0xd21728, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x626ce0 | 7 |
| expr_15 | ExprNode | (unique, 0x1000015d, 8) (unique, 0x100000ed, 8), (unique, 0x6db00, 8), (const... | — | — |
| stmt_16 | StmtNode | assignment | 0x626ce0 | 8 |
| expr_17 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000015d, 8), (const, 0x29, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x626ce0 | 9 |
| expr_19 | ExprNode | (unique, 0x100002ba, 8) (unique, 0xcb00, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x626ce4 | 10 |
| expr_21 | ExprNode | (unique, 0x81900, 4) (unique, 0x10000070, 2) | — | — |
| stmt_22 | StmtNode | assignment | 0x626ce4 | 11 |
| expr_23 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0xf, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x626ce4 | 12 |
| expr_25 | ExprNode | (unique, 0x10000070, 2) (unique, 0x4d600, 2), (const, 0xa, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x626ce8 | 13 |
| expr_27 | ExprNode | (unique, 0x78c00, 4) (unique, 0x81f00, 4), (const, 0x1, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x626cec | 14 |
| expr_29 | ExprNode | (register, 0x105, 1) (unique, 0x78c00, 4), (const, 0x2, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x626cf0 | 15 |
| expr_31 | ExprNode | None (ram, 0x626d14, 1), (register, 0x105, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x626cf4 | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (unique, 0x81f00, 4), (const, 0x3, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x626cf8 | 17 |
| expr_35 | ExprNode | None (ram, 0x626d20, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x626cfc | 18 |
| expr_37 | ExprNode | (register, 0x108, 1) (unique, 0x81f00, 4), (const, 0x4, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x626d00 | 19 |
| expr_39 | ExprNode | None (ram, 0x626d28, 1), (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x626d04 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 4) (const, 0xff, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x626d08 | 21 |
| expr_43 | ExprNode | None (ram, 0x626d2c, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x626d08 | 22 |
| expr_45 | ExprNode | (unique, 0x100002a6, 4) (register, 0x4040, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x626d18 | 23 |
| expr_47 | ExprNode | (unique, 0x2a200, 4) (unique, 0x10000026, 2) | — | — |
| stmt_48 | StmtNode | assignment | 0x626d18 | 24 |
| expr_49 | ExprNode | (unique, 0x2a400, 4) (unique, 0x2a200, 4), (const, 0x1, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x626d18 | 25 |
| expr_51 | ExprNode | (unique, 0x2a700, 4) (unique, 0x2a400, 4), (const, 0xfffffffc, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x626d18 | 26 |
| expr_53 | ExprNode | (unique, 0x10000026, 2) (unique, 0x4d600, 2), (const, 0x3, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x626d1c | 27 |
| expr_55 | ExprNode | None (ram, 0x626d2c, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x626d1c | 28 |
| expr_57 | ExprNode | (unique, 0x100002b2, 4) (unique, 0x2a700, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x626d20 | 29 |
| expr_59 | ExprNode | (register, 0x4040, 4) (const, 0xfe, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x626d24 | 30 |
| expr_61 | ExprNode | None (ram, 0x626d2c, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x626d24 | 31 |
| expr_63 | ExprNode | (unique, 0x100002ae, 4) (register, 0x4040, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x626d28 | 32 |
| expr_65 | ExprNode | (register, 0x4040, 4) (const, 0xfb, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x626d28 | 33 |
| expr_67 | ExprNode | (unique, 0x100002aa, 4) (register, 0x4040, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x626d2c | 34 |
| expr_69 | ExprNode | (unique, 0x7c200, 4) (unique, 0x7bf00, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x626d2c | 35 |
| expr_71 | ExprNode | (unique, 0x7bf00, 1) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x626d2c | 36 |
| expr_73 | ExprNode | (register, 0x4040, 4) (unique, 0x100002a6, 4), (unique, 0x100002aa, 4), (uniq... | — | — |
| stmt_74 | StmtNode | assignment | 0x626d38 | 37 |
| expr_75 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x626d3c | 38 |
| expr_77 | ExprNode | (unique, 0x10000083, 1) (const, 0x0, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x626d40 | 39 |
| expr_79 | ExprNode | (unique, 0x100002ca, 8) (unique, 0x100002c2, 8), (register, 0x4050, 8) | — | — |
| stmt_80 | StmtNode | load | 0x626d40 | 40 |
| expr_81 | ExprNode | (unique, 0x4c700, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x626d40 | 41 |
| expr_83 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x23700, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x626d40 | 42 |
| expr_85 | ExprNode | (unique, 0x10000082, 1) (unique, 0x10000083, 1), (unique, 0x10000080, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x626d40 | 43 |
| expr_87 | ExprNode | (unique, 0x1000009d, 8) (const, 0x0, 8), (const, 0xd21518, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x626d40 | 44 |
| expr_89 | ExprNode | (unique, 0x100002c2, 8) (unique, 0x1000009d, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x626d40 | 45 |
| expr_91 | ExprNode | (unique, 0xe300, 8) (unique, 0x100002ca, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x626d44 | 46 |
| expr_93 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x2, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x626d48 | 47 |
| expr_95 | ExprNode | (register, 0x108, 1) (unique, 0x7c200, 4), (register, 0x4058, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x626d48 | 48 |
| expr_97 | ExprNode | (register, 0x4058, 4) (unique, 0x4c700, 2) | — | — |
| stmt_98 | StmtNode | branch | 0x626d4c | 49 |
| expr_99 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x626d4c | 50 |
| expr_101 | ExprNode | (unique, 0x10000080, 1) (unique, 0x10000082, 1), (unique, 0x10000081, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x626d4c | 51 |
| expr_103 | ExprNode | (unique, 0x10000081, 1) (const, 0x1, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x626d50 | 52 |
| expr_105 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x1f4, 8) | — | — |
| stmt_106 | StmtNode | branch | 0x626d54 | 53 |
| expr_107 | ExprNode | None (ram, 0x626d40, 1), (register, 0x108, 1) | — | — |
| stmt_108 | StmtNode | branch | 0x626d5c | 54 |
| expr_109 | ExprNode | None (ram, 0x626e6c, 1), (unique, 0x10000084, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x626d5c | 55 |
| expr_111 | ExprNode | (unique, 0x10000084, 1) (unique, 0x10000080, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x626d6c | 56 |
| expr_113 | ExprNode | (register, 0x4050, 8) (ram, 0xd2170c, 2) | — | — |
| stmt_114 | StmtNode | store | 0x626d70 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2) | — | — |
| stmt_116 | StmtNode | assignment | 0x626d70 | 58 |
| expr_117 | ExprNode | (unique, 0x74c00, 2) (unique, 0x7bf00, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x626d70 | 59 |
| expr_119 | ExprNode | (ram, 0x9be80c, 1) (ram, 0x9be80c, 1), (const, 0x9c, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x626d70 | 60 |
| expr_121 | ExprNode | (unique, 0x100000a5, 8) (const, 0x0, 8), (const, 0xd21518, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x626d70 | 61 |
| expr_123 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000a5, 8), (register, 0x4050, 8), (const, 0... | — | — |
| stmt_124 | StmtNode | assignment | 0x626d74 | 62 |
| expr_125 | ExprNode | (unique, 0x74a00, 2) (ram, 0xd2170c, 2), (const, 0x1, 2) | — | — |
| stmt_126 | StmtNode | assignment | 0x626d7c | 63 |
| expr_127 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_128 | StmtNode | branch | 0x626d7c | 64 |
| expr_129 | ExprNode | None (ram, 0x626e6c, 1), (unique, 0x31500, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x626d8c | 65 |
| expr_131 | ExprNode | (unique, 0x100000e5, 8) (const, 0x0, 8), (const, 0xd21728, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x626d8c | 66 |
| expr_133 | ExprNode | (register, 0x4040, 8) (unique, 0x100000e5, 8), (unique, 0x1000027e, 8), (cons... | — | — |
| stmt_134 | StmtNode | assignment | 0x626d8c | 67 |
| expr_135 | ExprNode | (unique, 0x1000027e, 8) (register, 0x4008, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x626d8c | 68 |
| expr_137 | ExprNode | (unique, 0x10000286, 8) (register, 0x4008, 4) | — | — |
| stmt_138 | StmtNode | load | 0x626d90 | 69 |
| expr_139 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100001de, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x626d90 | 70 |
| expr_141 | ExprNode | (register, 0x4000, 8) (unique, 0x48f00, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x626d90 | 71 |
| expr_143 | ExprNode | (unique, 0x100001de, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x626d98 | 72 |
| expr_145 | ExprNode | (unique, 0x1d00, 1) (unique, 0x48f00, 4), (const, 0x9, 4) | — | — |
| stmt_146 | StmtNode | branch | 0x626d98 | 73 |
| expr_147 | ExprNode | None (ram, 0x626e28, 1), (unique, 0x1d00, 1) | — | — |
| stmt_148 | StmtNode | load | 0x626da8 | 74 |
| expr_149 | ExprNode | (unique, 0x4d600, 2) (const, 0x1b1, 4), (unique, 0x100002d2, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x626da8 | 75 |
| expr_151 | ExprNode | (unique, 0x100000fd, 8) (const, 0x0, 8), (const, 0xd21728, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x626da8 | 76 |
| expr_153 | ExprNode | (unique, 0x1000016d, 8) (unique, 0x100000fd, 8), (unique, 0x10000286, 8), (co... | — | — |
| stmt_154 | StmtNode | assignment | 0x626da8 | 77 |
| expr_155 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000016d, 8), (const, 0x29, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x626da8 | 78 |
| expr_157 | ExprNode | (unique, 0x100002d2, 8) (unique, 0xcb00, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x626dac | 79 |
| expr_159 | ExprNode | (register, 0x4008, 1) (const, 0xc, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x626db4 | 80 |
| expr_161 | ExprNode | (unique, 0x10000076, 2) (unique, 0x4d600, 2), (const, 0x1, 2) | — | — |
| stmt_162 | StmtNode | assignment | 0x626db4 | 81 |
| expr_163 | ExprNode | (unique, 0x10000078, 2) (unique, 0x4d600, 2), (const, 0x1, 2) | — | — |
| stmt_164 | StmtNode | assignment | 0x626db4 | 82 |
| expr_165 | ExprNode | (unique, 0x1000007a, 2) (unique, 0x4d600, 2), (const, 0x1, 2) | — | — |
| stmt_166 | StmtNode | assignment | 0x626db4 | 83 |
| expr_167 | ExprNode | (unique, 0x1000007c, 2) (unique, 0x4d600, 2), (const, 0x1, 2) | — | — |
| stmt_168 | StmtNode | assignment | 0x626db4 | 84 |
| expr_169 | ExprNode | (unique, 0x24300, 2) (unique, 0x4d600, 2), (const, 0x1, 2) | — | — |
| stmt_170 | StmtNode | branch | 0x626db8 | 85 |
| expr_171 | ExprNode | None (register, 0x4000, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x626dbc | 86 |
| expr_173 | ExprNode | (register, 0x108, 1) (unique, 0x10000076, 2), (const, 0x0, 2) | — | — |
| stmt_174 | StmtNode | branch | 0x626dc4 | 87 |
| expr_175 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x626dc4 | 88 |
| expr_177 | ExprNode | (register, 0x4040, 1) (const, 0xa, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x626dc4 | 89 |
| expr_179 | ExprNode | (unique, 0x3b200, 1) (const, 0x0, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x626dcc | 90 |
| expr_181 | ExprNode | (register, 0x108, 1) (unique, 0x10000078, 2), (const, 0x0, 2) | — | — |
| stmt_182 | StmtNode | assignment | 0x626dd4 | 91 |
| expr_183 | ExprNode | (register, 0x4048, 1) (const, 0xe, 1) | — | — |
| stmt_184 | StmtNode | branch | 0x626dd8 | 92 |
| expr_185 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x626dd8 | 93 |
| expr_187 | ExprNode | (unique, 0x3b200, 1) (const, 0x3, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x626de0 | 94 |
| expr_189 | ExprNode | (register, 0x108, 1) (unique, 0x1000007a, 2), (const, 0x0, 2) | — | — |
| stmt_190 | StmtNode | branch | 0x626de8 | 95 |
| expr_191 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x626de8 | 96 |
| expr_193 | ExprNode | (register, 0x4040, 1) (const, 0xb, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x626de8 | 97 |
| expr_195 | ExprNode | (unique, 0x3c500, 1) (const, 0x1, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x626df0 | 98 |
| expr_197 | ExprNode | (unique, 0x4fd00, 2) (unique, 0x24300, 2), (const, 0x2, 2) | — | — |
| stmt_198 | StmtNode | assignment | 0x626df4 | 99 |
| expr_199 | ExprNode | (unique, 0x1000008b, 1) (unique, 0x1000008d, 1), (const, 0x4, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x626df8 | 100 |
| expr_201 | ExprNode | (unique, 0x22f00, 1) (unique, 0x1000008b, 1), (const, 0x5, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x626df8 | 101 |
| expr_203 | ExprNode | (unique, 0x1000008d, 1) (unique, 0x4fd00, 2), (const, 0x0, 4) | — | — |
| stmt_204 | StmtNode | branch | 0x626dfc | 102 |
| expr_205 | ExprNode | None (ram, 0x626e1c, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x626e00 | 103 |
| expr_207 | ExprNode | (register, 0x108, 1) (unique, 0x1000007c, 2), (const, 0x0, 2) | — | — |
| stmt_208 | StmtNode | assignment | 0x626e08 | 104 |
| expr_209 | ExprNode | (register, 0x4048, 1) (const, 0x7, 1) | — | — |
| stmt_210 | StmtNode | branch | 0x626e0c | 105 |
| expr_211 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x626e0c | 106 |
| expr_213 | ExprNode | (unique, 0x3b200, 1) (const, 0xc, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x626e14 | 107 |
| expr_215 | ExprNode | (unique, 0x10000048, 2) (unique, 0x4d600, 2), (const, 0x3, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x626e14 | 108 |
| expr_217 | ExprNode | (unique, 0x10000091, 1) (unique, 0x10000093, 1), (const, 0x1, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x626e14 | 109 |
| expr_219 | ExprNode | (unique, 0x1000008f, 1) (unique, 0x10000091, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x626e18 | 110 |
| expr_221 | ExprNode | (unique, 0x24300, 1) (unique, 0x1000008f, 1), (const, 0xe, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x626e18 | 111 |
| expr_223 | ExprNode | (unique, 0x10000093, 1) (unique, 0x10000048, 2), (const, 0x0, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x626e1c | 112 |
| expr_225 | ExprNode | (register, 0x4008, 1) (register, 0x4008, 1), (unique, 0x24300, 1), (unique, 0... | — | — |
| stmt_226 | StmtNode | call | 0x626e24 | 113 |
| expr_227 | ExprNode | (register, 0x4000, 4) (ram, 0x32a0e0, 8), (unique, 0x10000095, 8), (register,... | — | — |
| stmt_228 | StmtNode | assignment | 0x626e24 | 114 |
| expr_229 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x626e24 | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffffe8, 1) (stack, 0xffffffffffffffe8, 1), (const, 0x135, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x626e24 | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffffe9, 1) (stack, 0xffffffffffffffe9, 1), (const, 0x135, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x626e24 | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffffea, 1) (stack, 0xffffffffffffffea, 1), (const, 0x135, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x626e24 | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffffeb, 1) (stack, 0xffffffffffffffeb, 1), (const, 0x135, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x626e24 | 119 |
| expr_239 | ExprNode | (ram, 0x9be80c, 1) (ram, 0x9be80c, 1), (const, 0x135, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x626e24 | 120 |
| expr_241 | ExprNode | (ram, 0xd2170c, 2) (unique, 0x74a00, 2), (const, 0x135, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x626e24 | 121 |
| expr_243 | ExprNode | (unique, 0x10000095, 8) (const, 0x0, 8), (const, 0xd20e91, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x626e28 | 122 |
| expr_245 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x626e28 | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffffe8, 1) (stack, 0xffffffffffffffe8, 1), (stack, 0xffff... | — | — |
| stmt_248 | StmtNode | assignment | 0x626e28 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffffe9, 1) (stack, 0xffffffffffffffe9, 1), (stack, 0xffff... | — | — |
| stmt_250 | StmtNode | assignment | 0x626e28 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffffea, 1) (stack, 0xffffffffffffffea, 1), (stack, 0xffff... | — | — |
| stmt_252 | StmtNode | assignment | 0x626e28 | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffffeb, 1) (stack, 0xffffffffffffffeb, 1), (stack, 0xffff... | — | — |
| stmt_254 | StmtNode | assignment | 0x626e28 | 127 |
| expr_255 | ExprNode | (ram, 0x9be80c, 1) (ram, 0x9be80c, 1), (ram, 0x9be80c, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x626e28 | 128 |
| expr_257 | ExprNode | (ram, 0xd2170c, 2) (unique, 0x74a00, 2), (ram, 0xd2170c, 2) | — | — |
| stmt_258 | StmtNode | assignment | 0x626e34 | 129 |
| expr_259 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | — | — |
| stmt_260 | StmtNode | call | 0x626e3c | 130 |
| expr_261 | ExprNode | None (ram, 0x327980, 8), (unique, 0x100002e2, 8), (unique, 0x10000062, 1), (u... | — | — |
| stmt_262 | StmtNode | assignment | 0x626e3c | 131 |
| expr_263 | ExprNode | (unique, 0x10000062, 1) (unique, 0x1000028e, 8), (const, 0x0, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x626e3c | 132 |
| expr_265 | ExprNode | (unique, 0x10000064, 1) (unique, 0x10000296, 8), (const, 0x0, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x626e3c | 133 |
| expr_267 | ExprNode | (unique, 0x10000066, 1) (unique, 0x1000029e, 8), (const, 0x0, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x626e3c | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffffe8, 1) (stack, 0xffffffffffffffe8, 1), (const, 0xf3, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x626e3c | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffffe9, 1) (stack, 0xffffffffffffffe9, 1), (const, 0xf3, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x626e3c | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffffea, 1) (stack, 0xffffffffffffffea, 1), (const, 0xf3, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x626e3c | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffffeb, 1) (stack, 0xffffffffffffffeb, 1), (const, 0xf3, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x626e3c | 138 |
| expr_277 | ExprNode | (ram, 0x9be80c, 1) (ram, 0x9be80c, 1), (const, 0xf3, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x626e3c | 139 |
| expr_279 | ExprNode | (ram, 0xd2170c, 2) (ram, 0xd2170c, 2), (const, 0xf3, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x626e3c | 140 |
| expr_281 | ExprNode | (unique, 0x1000028e, 8) (register, 0x4000, 8), (const, 0x18, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x626e3c | 141 |
| expr_283 | ExprNode | (unique, 0x10000296, 8) (register, 0x4000, 8), (const, 0x10, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x626e3c | 142 |
| expr_285 | ExprNode | (unique, 0x1000029e, 8) (register, 0x4000, 8), (const, 0x8, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x626e3c | 143 |
| expr_287 | ExprNode | (unique, 0x100002da, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x626e3c | 144 |
| expr_289 | ExprNode | (unique, 0x100002e2, 8) (unique, 0x100002da, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x626e58 | 145 |
| expr_291 | ExprNode | (unique, 0xb700, 8) (unique, 0x7c200, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x626e58 | 146 |
| expr_293 | ExprNode | (unique, 0x100000ad, 8) (const, 0x0, 8), (const, 0xd2170e, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x626e58 | 147 |
| expr_295 | ExprNode | (unique, 0x10000135, 8) (unique, 0xb700, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x626e58 | 148 |
| expr_297 | ExprNode | (register, 0x4048, 8) (unique, 0x100000ad, 8), (unique, 0x10000135, 8), (cons... | — | — |
| stmt_298 | StmtNode | store | 0x626e5c | 149 |
| expr_299 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000276, 8), (stack, 0xffffffffffffffe8, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x626e5c | 150 |
| expr_301 | ExprNode | (ram, 0x9be80c, 1) (ram, 0x9be80c, 1), (const, 0x109, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x626e5c | 151 |
| expr_303 | ExprNode | (ram, 0xd2170c, 2) (ram, 0xd2170c, 2), (const, 0x109, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x626e5c | 152 |
| expr_305 | ExprNode | (unique, 0x100001e6, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x626e5c | 153 |
| expr_307 | ExprNode | (unique, 0x1000021e, 8) (unique, 0x100001e6, 8), (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x626e5c | 154 |
| expr_309 | ExprNode | (unique, 0x10000256, 8) (unique, 0x1000021e, 8), (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x626e5c | 155 |
| expr_311 | ExprNode | (unique, 0x10000276, 8) (unique, 0x100002ea, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x626e5c | 156 |
| expr_313 | ExprNode | (unique, 0x100002ea, 8) (unique, 0x10000256, 8), (const, 0x0, 4) | — | — |
| stmt_314 | StmtNode | store | 0x626e60 | 157 |
| expr_315 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffe9, 1) | — | — |
| stmt_316 | StmtNode | assignment | 0x626e60 | 158 |
| expr_317 | ExprNode | (ram, 0x9be80c, 1) (ram, 0x9be80c, 1), (const, 0x10c, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x626e60 | 159 |
| expr_319 | ExprNode | (ram, 0xd2170c, 2) (ram, 0xd2170c, 2), (const, 0x10c, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x626e60 | 160 |
| expr_321 | ExprNode | (unique, 0x100000b5, 8) (const, 0x0, 8), (const, 0xd2170e, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x626e60 | 161 |
| expr_323 | ExprNode | (unique, 0x1000017d, 8) (unique, 0xb700, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x626e60 | 162 |
| expr_325 | ExprNode | (unique, 0x10000185, 8) (unique, 0x100000b5, 8), (unique, 0x1000017d, 8), (co... | — | — |
| stmt_326 | StmtNode | assignment | 0x626e60 | 163 |
| expr_327 | ExprNode | (unique, 0x1000018d, 8) (unique, 0x10000185, 8), (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x626e60 | 164 |
| expr_329 | ExprNode | (unique, 0x100001ee, 8) (unique, 0x1000018d, 8), (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x626e60 | 165 |
| expr_331 | ExprNode | (unique, 0x10000226, 8) (unique, 0x100001ee, 8), (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x626e60 | 166 |
| expr_333 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002f2, 8), (const, 0x1, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x626e60 | 167 |
| expr_335 | ExprNode | (unique, 0x100002f2, 8) (unique, 0x10000226, 8), (const, 0x0, 4) | — | — |
| stmt_336 | StmtNode | store | 0x626e64 | 168 |
| expr_337 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffea, 1) | — | — |
| stmt_338 | StmtNode | assignment | 0x626e64 | 169 |
| expr_339 | ExprNode | (ram, 0x9be80c, 1) (ram, 0x9be80c, 1), (const, 0x10f, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x626e64 | 170 |
| expr_341 | ExprNode | (ram, 0xd2170c, 2) (ram, 0xd2170c, 2), (const, 0x10f, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x626e64 | 171 |
| expr_343 | ExprNode | (unique, 0x100000c5, 8) (const, 0x0, 8), (const, 0xd2170e, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x626e64 | 172 |
| expr_345 | ExprNode | (unique, 0x1000019d, 8) (unique, 0xb700, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x626e64 | 173 |
| expr_347 | ExprNode | (unique, 0x100001a5, 8) (unique, 0x100000c5, 8), (unique, 0x1000019d, 8), (co... | — | — |
| stmt_348 | StmtNode | assignment | 0x626e64 | 174 |
| expr_349 | ExprNode | (unique, 0x100001ad, 8) (unique, 0x100001a5, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x626e64 | 175 |
| expr_351 | ExprNode | (unique, 0x100001fe, 8) (unique, 0x100001ad, 8), (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x626e64 | 176 |
| expr_353 | ExprNode | (unique, 0x10000236, 8) (unique, 0x100001fe, 8), (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x626e64 | 177 |
| expr_355 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002fa, 8), (const, 0x2, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x626e64 | 178 |
| expr_357 | ExprNode | (unique, 0x100002fa, 8) (unique, 0x10000236, 8), (const, 0x0, 4) | — | — |
| stmt_358 | StmtNode | store | 0x626e68 | 179 |
| expr_359 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffeb, 1) | — | — |
| stmt_360 | StmtNode | assignment | 0x626e68 | 180 |
| expr_361 | ExprNode | (ram, 0x9be80c, 1) (ram, 0x9be80c, 1), (const, 0x112, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x626e68 | 181 |
| expr_363 | ExprNode | (ram, 0xd2170c, 2) (ram, 0xd2170c, 2), (const, 0x112, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x626e68 | 182 |
| expr_365 | ExprNode | (unique, 0x100000d5, 8) (const, 0x0, 8), (const, 0xd2170e, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x626e68 | 183 |
| expr_367 | ExprNode | (unique, 0x100001bd, 8) (unique, 0xb700, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x626e68 | 184 |
| expr_369 | ExprNode | (unique, 0x100001c5, 8) (unique, 0x100000d5, 8), (unique, 0x100001bd, 8), (co... | — | — |
| stmt_370 | StmtNode | assignment | 0x626e68 | 185 |
| expr_371 | ExprNode | (unique, 0x100001cd, 8) (unique, 0x100001c5, 8), (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x626e68 | 186 |
| expr_373 | ExprNode | (unique, 0x1000020e, 8) (unique, 0x100001cd, 8), (const, 0x0, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x626e68 | 187 |
| expr_375 | ExprNode | (unique, 0x10000246, 8) (unique, 0x1000020e, 8), (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x626e68 | 188 |
| expr_377 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000302, 8), (const, 0x3, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x626e68 | 189 |
| expr_379 | ExprNode | (unique, 0x10000302, 8) (unique, 0x10000246, 8), (const, 0x0, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x626e6c | 190 |
| expr_381 | ExprNode | (ram, 0x9be80c, 1) (ram, 0x9be80c, 1), (ram, 0x9be80c, 1), (ram, 0x9be80c, 1)... | — | — |
| stmt_382 | StmtNode | assignment | 0x626e6c | 191 |
| expr_383 | ExprNode | (ram, 0xd2170c, 2) (ram, 0xd2170c, 2), (ram, 0xd2170c, 2), (unique, 0x74a00, ... | — | — |
| stmt_384 | StmtNode | return | 0x626e74 | 192 |
| expr_385 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x626e74 | 193 |
| expr_387 | ExprNode | (ram, 0x9be80c, 1) (ram, 0x9be80c, 1) | — | — |
| stmt_388 | StmtNode | assignment | 0x626e74 | 194 |
| expr_389 | ExprNode | (ram, 0xd2170c, 2) (ram, 0xd2170c, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x626cc4 | if ((ram, 0x9be80c, 1)) goto (ram, 0x626e6c, 1) |  | (ram, 0x626e6c, 1), (ram, 0x9be80c, 1) | inferred |
| 1 | 0x626ccc | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 2 | 0x626ccc | if ((unique, 0x31500, 1)) goto (ram, 0x626d0c, 1) |  | (ram, 0x626d0c, 1), (unique, 0x31500, 1) | inferred |
| 3 | 0x626ccc | (unique, 0x100002b6, 4) = copy((register, 0x4008, 4)) | (unique, 0x100002b6, 4) | (register, 0x4008, 4) | inferred |
| 4 | 0x626cdc | (unique, 0x6db00, 8) = int_sext((register, 0x4008, 4)) | (unique, 0x6db00, 8) | (register, 0x4008, 4) | inferred |
| 5 | 0x626ce0 | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0x100002ba, 8) | exact |
| 6 | 0x626ce0 | (unique, 0x100000ed, 8) = ptrsub((const, 0x0, 8), (const, 0xd21728, 8)) | (unique, 0x100000ed, 8) | (const, 0x0, 8), (const, 0xd21728, 8) | inferred |
| 7 | 0x626ce0 | (unique, 0x1000015d, 8) = ptradd((unique, 0x100000ed, 8), (unique, 0x6db00, 8), (const, 0x30, 8)) | (unique, 0x1000015d, 8) | (unique, 0x100000ed, 8), (unique, 0x6db00, 8), (const, 0x30, 8) | inferred |
| 8 | 0x626ce0 | (unique, 0xcb00, 8) = ptrsub((unique, 0x1000015d, 8), (const, 0x29, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000015d, 8), (const, 0x29, 8) | inferred |
| 9 | 0x626ce0 | (unique, 0x100002ba, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100002ba, 8) | (unique, 0xcb00, 8) | inferred |
| 10 | 0x626ce4 | (unique, 0x81900, 4) = int_zext((unique, 0x10000070, 2)) | (unique, 0x81900, 4) | (unique, 0x10000070, 2) | inferred |
| 11 | 0x626ce4 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0xf, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0xf, 4) | inferred |
| 12 | 0x626ce4 | (unique, 0x10000070, 2) = int_right((unique, 0x4d600, 2), (const, 0xa, 4)) | (unique, 0x10000070, 2) | (unique, 0x4d600, 2), (const, 0xa, 4) | inferred |
| 13 | 0x626ce8 | (unique, 0x78c00, 4) = (unique, 0x81f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x81f00, 4), (const, 0x1, 4) | exact |
| 14 | 0x626cec | (register, 0x105, 1) = int_less((unique, 0x78c00, 4), (const, 0x2, 4)) | (register, 0x105, 1) | (unique, 0x78c00, 4), (const, 0x2, 4) | inferred |
| 15 | 0x626cf0 | if ((register, 0x105, 1)) goto (ram, 0x626d14, 1) |  | (ram, 0x626d14, 1), (register, 0x105, 1) | inferred |
| 16 | 0x626cf4 | (register, 0x108, 1) = int_equal((unique, 0x81f00, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x81f00, 4), (const, 0x3, 4) | inferred |
| 17 | 0x626cf8 | if ((register, 0x108, 1)) goto (ram, 0x626d20, 1) |  | (ram, 0x626d20, 1), (register, 0x108, 1) | inferred |
| 18 | 0x626cfc | (register, 0x108, 1) = int_equal((unique, 0x81f00, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (unique, 0x81f00, 4), (const, 0x4, 4) | inferred |
| 19 | 0x626d00 | if ((register, 0x108, 1)) goto (ram, 0x626d28, 1) |  | (ram, 0x626d28, 1), (register, 0x108, 1) | inferred |
| 20 | 0x626d04 | (register, 0x4040, 4) = copy((const, 0xff, 4)) | (register, 0x4040, 4) | (const, 0xff, 4) | inferred |
| 21 | 0x626d08 | branch((ram, 0x626d2c, 1)) |  | (ram, 0x626d2c, 1) | inferred |
| 22 | 0x626d08 | (unique, 0x100002a6, 4) = copy((register, 0x4040, 4)) | (unique, 0x100002a6, 4) | (register, 0x4040, 4) | inferred |
| 23 | 0x626d18 | (unique, 0x2a200, 4) = int_zext((unique, 0x10000026, 2)) | (unique, 0x2a200, 4) | (unique, 0x10000026, 2) | inferred |
| 24 | 0x626d18 | (unique, 0x2a400, 4) = int_and((unique, 0x2a200, 4), (const, 0x1, 4)) | (unique, 0x2a400, 4) | (unique, 0x2a200, 4), (const, 0x1, 4) | inferred |
| 25 | 0x626d18 | (unique, 0x2a700, 4) = int_or((unique, 0x2a400, 4), (const, 0xfffffffc, 4)) | (unique, 0x2a700, 4) | (unique, 0x2a400, 4), (const, 0xfffffffc, 4) | inferred |
| 26 | 0x626d18 | (unique, 0x10000026, 2) = int_right((unique, 0x4d600, 2), (const, 0x3, 4)) | (unique, 0x10000026, 2) | (unique, 0x4d600, 2), (const, 0x3, 4) | inferred |
| 27 | 0x626d1c | branch((ram, 0x626d2c, 1)) |  | (ram, 0x626d2c, 1) | inferred |
| 28 | 0x626d1c | (unique, 0x100002b2, 4) = copy((unique, 0x2a700, 4)) | (unique, 0x100002b2, 4) | (unique, 0x2a700, 4) | inferred |
| 29 | 0x626d20 | (register, 0x4040, 4) = copy((const, 0xfe, 4)) | (register, 0x4040, 4) | (const, 0xfe, 4) | inferred |
| 30 | 0x626d24 | branch((ram, 0x626d2c, 1)) |  | (ram, 0x626d2c, 1) | inferred |
| 31 | 0x626d24 | (unique, 0x100002ae, 4) = copy((register, 0x4040, 4)) | (unique, 0x100002ae, 4) | (register, 0x4040, 4) | inferred |
| 32 | 0x626d28 | (register, 0x4040, 4) = copy((const, 0xfb, 4)) | (register, 0x4040, 4) | (const, 0xfb, 4) | inferred |
| 33 | 0x626d28 | (unique, 0x100002aa, 4) = copy((register, 0x4040, 4)) | (unique, 0x100002aa, 4) | (register, 0x4040, 4) | inferred |
| 34 | 0x626d2c | (unique, 0x7c200, 4) = int_sext((unique, 0x7bf00, 1)) | (unique, 0x7c200, 4) | (unique, 0x7bf00, 1) | inferred |
| 35 | 0x626d2c | (unique, 0x7bf00, 1) = subpiece((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x7bf00, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 36 | 0x626d2c | (register, 0x4040, 4) = phi((unique, 0x100002a6, 4), (unique, 0x100002aa, 4), (unique, 0x100002ae, 4), (unique, 0x100002b2, 4), (unique, 0x100002b6, 4)) | (register, 0x4040, 4) | (unique, 0x100002a6, 4), (unique, 0x100002aa, 4), (unique, 0x100002... | inferred |
| 37 | 0x626d38 | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 38 | 0x626d3c | (unique, 0x10000083, 1) = copy((const, 0x0, 1)) | (unique, 0x10000083, 1) | (const, 0x0, 1) | inferred |
| 39 | 0x626d40 | (unique, 0x100002ca, 8) = (unique, 0x100002c2, 8) + (register, 0x4050, 8) | (unique, 0x100002ca, 8) | (unique, 0x100002c2, 8), (register, 0x4050, 8) | exact |
| 40 | 0x626d40 | (unique, 0x4c700, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c700, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 41 | 0x626d40 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 42 | 0x626d40 | (unique, 0x10000082, 1) = phi((unique, 0x10000083, 1), (unique, 0x10000080, 1)) | (unique, 0x10000082, 1) | (unique, 0x10000083, 1), (unique, 0x10000080, 1) | inferred |
| 43 | 0x626d40 | (unique, 0x1000009d, 8) = ptrsub((const, 0x0, 8), (const, 0xd21518, 8)) | (unique, 0x1000009d, 8) | (const, 0x0, 8), (const, 0xd21518, 8) | inferred |
| 44 | 0x626d40 | (unique, 0x100002c2, 8) = cast((unique, 0x1000009d, 8)) | (unique, 0x100002c2, 8) | (unique, 0x1000009d, 8) | inferred |
| 45 | 0x626d40 | (unique, 0xe300, 8) = cast((unique, 0x100002ca, 8)) | (unique, 0xe300, 8) | (unique, 0x100002ca, 8) | inferred |
| 46 | 0x626d44 | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x2, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x2, 8) | exact |
| 47 | 0x626d48 | (register, 0x108, 1) = int_equal((unique, 0x7c200, 4), (register, 0x4058, 4)) | (register, 0x108, 1) | (unique, 0x7c200, 4), (register, 0x4058, 4) | inferred |
| 48 | 0x626d48 | (register, 0x4058, 4) = int_sext((unique, 0x4c700, 2)) | (register, 0x4058, 4) | (unique, 0x4c700, 2) | inferred |
| 49 | 0x626d4c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 50 | 0x626d4c | (unique, 0x10000080, 1) = phi((unique, 0x10000082, 1), (unique, 0x10000081, 1)) | (unique, 0x10000080, 1) | (unique, 0x10000082, 1), (unique, 0x10000081, 1) | inferred |
| 51 | 0x626d4c | (unique, 0x10000081, 1) = copy((const, 0x1, 1)) | (unique, 0x10000081, 1) | (const, 0x1, 1) | inferred |
| 52 | 0x626d50 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x1f4, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x1f4, 8) | inferred |
| 53 | 0x626d54 | if ((register, 0x108, 1)) goto (ram, 0x626d40, 1) |  | (ram, 0x626d40, 1), (register, 0x108, 1) | inferred |
| 54 | 0x626d5c | if ((unique, 0x10000084, 1)) goto (ram, 0x626e6c, 1) |  | (ram, 0x626e6c, 1), (unique, 0x10000084, 1) | inferred |
| 55 | 0x626d5c | (unique, 0x10000084, 1) = bool_negate((unique, 0x10000080, 1)) | (unique, 0x10000084, 1) | (unique, 0x10000080, 1) | inferred |
| 56 | 0x626d6c | (register, 0x4050, 8) = int_zext((ram, 0xd2170c, 2)) | (register, 0x4050, 8) | (ram, 0xd2170c, 2) | inferred |
| 57 | 0x626d70 | *((unique, 0xe300, 8)) = (unique, 0x74c00, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2) | exact |
| 58 | 0x626d70 | (unique, 0x74c00, 2) = int_sext((unique, 0x7bf00, 1)) | (unique, 0x74c00, 2) | (unique, 0x7bf00, 1) | inferred |
| 59 | 0x626d70 | (ram, 0x9be80c, 1) = indirect((ram, 0x9be80c, 1), (const, 0x9c, 4)) | (ram, 0x9be80c, 1) | (ram, 0x9be80c, 1), (const, 0x9c, 4) | inferred |
| 60 | 0x626d70 | (unique, 0x100000a5, 8) = ptrsub((const, 0x0, 8), (const, 0xd21518, 8)) | (unique, 0x100000a5, 8) | (const, 0x0, 8), (const, 0xd21518, 8) | inferred |
| 61 | 0x626d70 | (unique, 0xe300, 8) = ptradd((unique, 0x100000a5, 8), (register, 0x4050, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x100000a5, 8), (register, 0x4050, 8), (const, 0x2, 8) | inferred |
| 62 | 0x626d74 | (unique, 0x74a00, 2) = (ram, 0xd2170c, 2) + (const, 0x1, 2) | (unique, 0x74a00, 2) | (ram, 0xd2170c, 2), (const, 0x1, 2) | exact |
| 63 | 0x626d7c | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 64 | 0x626d7c | if ((unique, 0x31500, 1)) goto (ram, 0x626e6c, 1) |  | (ram, 0x626e6c, 1), (unique, 0x31500, 1) | inferred |
| 65 | 0x626d8c | (unique, 0x100000e5, 8) = ptrsub((const, 0x0, 8), (const, 0xd21728, 8)) | (unique, 0x100000e5, 8) | (const, 0x0, 8), (const, 0xd21728, 8) | inferred |
| 66 | 0x626d8c | (register, 0x4040, 8) = ptradd((unique, 0x100000e5, 8), (unique, 0x1000027e, 8), (const, 0x30, 8)) | (register, 0x4040, 8) | (unique, 0x100000e5, 8), (unique, 0x1000027e, 8), (const, 0x30, 8) | inferred |
| 67 | 0x626d8c | (unique, 0x1000027e, 8) = int_sext((register, 0x4008, 4)) | (unique, 0x1000027e, 8) | (register, 0x4008, 4) | inferred |
| 68 | 0x626d8c | (unique, 0x10000286, 8) = int_sext((register, 0x4008, 4)) | (unique, 0x10000286, 8) | (register, 0x4008, 4) | inferred |
| 69 | 0x626d90 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100001de, 8) | exact |
| 70 | 0x626d90 | (register, 0x4000, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4000, 8) | (unique, 0x48f00, 4) | inferred |
| 71 | 0x626d90 | (unique, 0x100001de, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001de, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 72 | 0x626d98 | (unique, 0x1d00, 1) = int_less((unique, 0x48f00, 4), (const, 0x9, 4)) | (unique, 0x1d00, 1) | (unique, 0x48f00, 4), (const, 0x9, 4) | inferred |
| 73 | 0x626d98 | if ((unique, 0x1d00, 1)) goto (ram, 0x626e28, 1) |  | (ram, 0x626e28, 1), (unique, 0x1d00, 1) | inferred |
| 74 | 0x626da8 | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0x100002d2, 8) | exact |
| 75 | 0x626da8 | (unique, 0x100000fd, 8) = ptrsub((const, 0x0, 8), (const, 0xd21728, 8)) | (unique, 0x100000fd, 8) | (const, 0x0, 8), (const, 0xd21728, 8) | inferred |
| 76 | 0x626da8 | (unique, 0x1000016d, 8) = ptradd((unique, 0x100000fd, 8), (unique, 0x10000286, 8), (const, 0x30, 8)) | (unique, 0x1000016d, 8) | (unique, 0x100000fd, 8), (unique, 0x10000286, 8), (const, 0x30, 8) | inferred |
| 77 | 0x626da8 | (unique, 0xcb00, 8) = ptrsub((unique, 0x1000016d, 8), (const, 0x29, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000016d, 8), (const, 0x29, 8) | inferred |
| 78 | 0x626da8 | (unique, 0x100002d2, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100002d2, 8) | (unique, 0xcb00, 8) | inferred |
| 79 | 0x626dac | (register, 0x4008, 1) = copy((const, 0xc, 1)) | (register, 0x4008, 1) | (const, 0xc, 1) | inferred |
| 80 | 0x626db4 | (unique, 0x10000076, 2) = int_and((unique, 0x4d600, 2), (const, 0x1, 2)) | (unique, 0x10000076, 2) | (unique, 0x4d600, 2), (const, 0x1, 2) | inferred |
| 81 | 0x626db4 | (unique, 0x10000078, 2) = int_and((unique, 0x4d600, 2), (const, 0x1, 2)) | (unique, 0x10000078, 2) | (unique, 0x4d600, 2), (const, 0x1, 2) | inferred |
| 82 | 0x626db4 | (unique, 0x1000007a, 2) = int_and((unique, 0x4d600, 2), (const, 0x1, 2)) | (unique, 0x1000007a, 2) | (unique, 0x4d600, 2), (const, 0x1, 2) | inferred |
| 83 | 0x626db4 | (unique, 0x1000007c, 2) = int_and((unique, 0x4d600, 2), (const, 0x1, 2)) | (unique, 0x1000007c, 2) | (unique, 0x4d600, 2), (const, 0x1, 2) | inferred |
| 84 | 0x626db4 | (unique, 0x24300, 2) = int_and((unique, 0x4d600, 2), (const, 0x1, 2)) | (unique, 0x24300, 2) | (unique, 0x4d600, 2), (const, 0x1, 2) | inferred |
| 85 | 0x626db8 | goto *((register, 0x4000, 8)) |  | (register, 0x4000, 8) | inferred |
| 86 | 0x626dbc | (register, 0x108, 1) = int_notequal((unique, 0x10000076, 2), (const, 0x0, 2)) | (register, 0x108, 1) | (unique, 0x10000076, 2), (const, 0x0, 2) | inferred |
| 87 | 0x626dc4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 88 | 0x626dc4 | (register, 0x4040, 1) = copy((const, 0xa, 1)) | (register, 0x4040, 1) | (const, 0xa, 1) | inferred |
| 89 | 0x626dc4 | (unique, 0x3b200, 1) = copy((const, 0x0, 1)) | (unique, 0x3b200, 1) | (const, 0x0, 1) | inferred |
| 90 | 0x626dcc | (register, 0x108, 1) = int_notequal((unique, 0x10000078, 2), (const, 0x0, 2)) | (register, 0x108, 1) | (unique, 0x10000078, 2), (const, 0x0, 2) | inferred |
| 91 | 0x626dd4 | (register, 0x4048, 1) = copy((const, 0xe, 1)) | (register, 0x4048, 1) | (const, 0xe, 1) | inferred |
| 92 | 0x626dd8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 93 | 0x626dd8 | (unique, 0x3b200, 1) = copy((const, 0x3, 1)) | (unique, 0x3b200, 1) | (const, 0x3, 1) | inferred |
| 94 | 0x626de0 | (register, 0x108, 1) = int_notequal((unique, 0x1000007a, 2), (const, 0x0, 2)) | (register, 0x108, 1) | (unique, 0x1000007a, 2), (const, 0x0, 2) | inferred |
| 95 | 0x626de8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 96 | 0x626de8 | (register, 0x4040, 1) = copy((const, 0xb, 1)) | (register, 0x4040, 1) | (const, 0xb, 1) | inferred |
| 97 | 0x626de8 | (unique, 0x3c500, 1) = copy((const, 0x1, 1)) | (unique, 0x3c500, 1) | (const, 0x1, 1) | inferred |
| 98 | 0x626df0 | (unique, 0x4fd00, 2) = int_left((unique, 0x24300, 2), (const, 0x2, 2)) | (unique, 0x4fd00, 2) | (unique, 0x24300, 2), (const, 0x2, 2) | inferred |
| 99 | 0x626df4 | (unique, 0x1000008b, 1) = int_xor((unique, 0x1000008d, 1), (const, 0x4, 1)) | (unique, 0x1000008b, 1) | (unique, 0x1000008d, 1), (const, 0x4, 1) | inferred |
| 100 | 0x626df8 | (unique, 0x22f00, 1) = (unique, 0x1000008b, 1) + (const, 0x5, 1) | (unique, 0x22f00, 1) | (unique, 0x1000008b, 1), (const, 0x5, 1) | exact |
| 101 | 0x626df8 | (unique, 0x1000008d, 1) = subpiece((unique, 0x4fd00, 2), (const, 0x0, 4)) | (unique, 0x1000008d, 1) | (unique, 0x4fd00, 2), (const, 0x0, 4) | inferred |
| 102 | 0x626dfc | branch((ram, 0x626e1c, 1)) |  | (ram, 0x626e1c, 1) | inferred |
| 103 | 0x626e00 | (register, 0x108, 1) = int_notequal((unique, 0x1000007c, 2), (const, 0x0, 2)) | (register, 0x108, 1) | (unique, 0x1000007c, 2), (const, 0x0, 2) | inferred |
| 104 | 0x626e08 | (register, 0x4048, 1) = copy((const, 0x7, 1)) | (register, 0x4048, 1) | (const, 0x7, 1) | inferred |
| 105 | 0x626e0c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 106 | 0x626e0c | (unique, 0x3b200, 1) = copy((const, 0xc, 1)) | (unique, 0x3b200, 1) | (const, 0xc, 1) | inferred |
| 107 | 0x626e14 | (unique, 0x10000048, 2) = int_right((unique, 0x4d600, 2), (const, 0x3, 4)) | (unique, 0x10000048, 2) | (unique, 0x4d600, 2), (const, 0x3, 4) | inferred |
| 108 | 0x626e14 | (unique, 0x10000091, 1) = int_and((unique, 0x10000093, 1), (const, 0x1, 1)) | (unique, 0x10000091, 1) | (unique, 0x10000093, 1), (const, 0x1, 1) | inferred |
| 109 | 0x626e14 | (unique, 0x1000008f, 1) = int_2comp((unique, 0x10000091, 1)) | (unique, 0x1000008f, 1) | (unique, 0x10000091, 1) | inferred |
| 110 | 0x626e18 | (unique, 0x24300, 1) = int_and((unique, 0x1000008f, 1), (const, 0xe, 1)) | (unique, 0x24300, 1) | (unique, 0x1000008f, 1), (const, 0xe, 1) | inferred |
| 111 | 0x626e18 | (unique, 0x10000093, 1) = subpiece((unique, 0x10000048, 2), (const, 0x0, 4)) | (unique, 0x10000093, 1) | (unique, 0x10000048, 2), (const, 0x0, 4) | inferred |
| 112 | 0x626e1c | (register, 0x4008, 1) = phi((register, 0x4008, 1), (unique, 0x24300, 1), (unique, 0x22f00, 1), (register, 0x4048, 1), (unique, 0x3b200, 1), (register, 0x4048, 1), (unique, 0x3b200, 1), (register, 0x4040, 1), (unique, 0x3c500, 1), (register, 0x4040, 1), (unique, 0x3b200, 1)) | (register, 0x4008, 1) | (register, 0x4008, 1), (unique, 0x24300, 1), (unique, 0x22f00, 1), ... | inferred |
| 113 | 0x626e24 | (register, 0x4000, 4) = (ram, 0x32a0e0, 8)((unique, 0x10000095, 8), (register, 0x4008, 1)) | (register, 0x4000, 4) | (ram, 0x32a0e0, 8), (unique, 0x10000095, 8), (register, 0x4008, 1) | inferred |
| 114 | 0x626e24 | (register, 0x4000, 8) = int_zext((register, 0x4000, 4)) | (register, 0x4000, 8) | (register, 0x4000, 4) | inferred |
| 115 | 0x626e24 | (stack, 0xffffffffffffffe8, 1) = indirect((stack, 0xffffffffffffffe8, 1), (const, 0x135, 4)) | (stack, 0xffffffffffffffe8, 1) | (stack, 0xffffffffffffffe8, 1), (const, 0x135, 4) | inferred |
| 116 | 0x626e24 | (stack, 0xffffffffffffffe9, 1) = indirect((stack, 0xffffffffffffffe9, 1), (const, 0x135, 4)) | (stack, 0xffffffffffffffe9, 1) | (stack, 0xffffffffffffffe9, 1), (const, 0x135, 4) | inferred |
| 117 | 0x626e24 | (stack, 0xffffffffffffffea, 1) = indirect((stack, 0xffffffffffffffea, 1), (const, 0x135, 4)) | (stack, 0xffffffffffffffea, 1) | (stack, 0xffffffffffffffea, 1), (const, 0x135, 4) | inferred |
| 118 | 0x626e24 | (stack, 0xffffffffffffffeb, 1) = indirect((stack, 0xffffffffffffffeb, 1), (const, 0x135, 4)) | (stack, 0xffffffffffffffeb, 1) | (stack, 0xffffffffffffffeb, 1), (const, 0x135, 4) | inferred |
| 119 | 0x626e24 | (ram, 0x9be80c, 1) = indirect((ram, 0x9be80c, 1), (const, 0x135, 4)) | (ram, 0x9be80c, 1) | (ram, 0x9be80c, 1), (const, 0x135, 4) | inferred |
| 120 | 0x626e24 | (ram, 0xd2170c, 2) = indirect((unique, 0x74a00, 2), (const, 0x135, 4)) | (ram, 0xd2170c, 2) | (unique, 0x74a00, 2), (const, 0x135, 4) | inferred |
| 121 | 0x626e24 | (unique, 0x10000095, 8) = ptrsub((const, 0x0, 8), (const, 0xd20e91, 8)) | (unique, 0x10000095, 8) | (const, 0x0, 8), (const, 0xd20e91, 8) | inferred |
| 122 | 0x626e28 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 123 | 0x626e28 | (stack, 0xffffffffffffffe8, 1) = phi((stack, 0xffffffffffffffe8, 1), (stack, 0xffffffffffffffe8, 1)) | (stack, 0xffffffffffffffe8, 1) | (stack, 0xffffffffffffffe8, 1), (stack, 0xffffffffffffffe8, 1) | inferred |
| 124 | 0x626e28 | (stack, 0xffffffffffffffe9, 1) = phi((stack, 0xffffffffffffffe9, 1), (stack, 0xffffffffffffffe9, 1)) | (stack, 0xffffffffffffffe9, 1) | (stack, 0xffffffffffffffe9, 1), (stack, 0xffffffffffffffe9, 1) | inferred |
| 125 | 0x626e28 | (stack, 0xffffffffffffffea, 1) = phi((stack, 0xffffffffffffffea, 1), (stack, 0xffffffffffffffea, 1)) | (stack, 0xffffffffffffffea, 1) | (stack, 0xffffffffffffffea, 1), (stack, 0xffffffffffffffea, 1) | inferred |
| 126 | 0x626e28 | (stack, 0xffffffffffffffeb, 1) = phi((stack, 0xffffffffffffffeb, 1), (stack, 0xffffffffffffffeb, 1)) | (stack, 0xffffffffffffffeb, 1) | (stack, 0xffffffffffffffeb, 1), (stack, 0xffffffffffffffeb, 1) | inferred |
| 127 | 0x626e28 | (ram, 0x9be80c, 1) = phi((ram, 0x9be80c, 1), (ram, 0x9be80c, 1)) | (ram, 0x9be80c, 1) | (ram, 0x9be80c, 1), (ram, 0x9be80c, 1) | inferred |
| 128 | 0x626e28 | (ram, 0xd2170c, 2) = phi((unique, 0x74a00, 2), (ram, 0xd2170c, 2)) | (ram, 0xd2170c, 2) | (unique, 0x74a00, 2), (ram, 0xd2170c, 2) | inferred |
| 129 | 0x626e34 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | inferred |
| 130 | 0x626e3c | (ram, 0x327980, 8)((unique, 0x100002e2, 8), (unique, 0x10000062, 1), (unique, 0x10000064, 1), (unique, 0x10000066, 1), (const, 0xff, 1)) |  | (ram, 0x327980, 8), (unique, 0x100002e2, 8), (unique, 0x10000062, 1... | inferred |
| 131 | 0x626e3c | (unique, 0x10000062, 1) = subpiece((unique, 0x1000028e, 8), (const, 0x0, 4)) | (unique, 0x10000062, 1) | (unique, 0x1000028e, 8), (const, 0x0, 4) | inferred |
| 132 | 0x626e3c | (unique, 0x10000064, 1) = subpiece((unique, 0x10000296, 8), (const, 0x0, 4)) | (unique, 0x10000064, 1) | (unique, 0x10000296, 8), (const, 0x0, 4) | inferred |
| 133 | 0x626e3c | (unique, 0x10000066, 1) = subpiece((unique, 0x1000029e, 8), (const, 0x0, 4)) | (unique, 0x10000066, 1) | (unique, 0x1000029e, 8), (const, 0x0, 4) | inferred |
| 134 | 0x626e3c | (stack, 0xffffffffffffffe8, 1) = indirect((stack, 0xffffffffffffffe8, 1), (const, 0xf3, 4)) | (stack, 0xffffffffffffffe8, 1) | (stack, 0xffffffffffffffe8, 1), (const, 0xf3, 4) | inferred |
| 135 | 0x626e3c | (stack, 0xffffffffffffffe9, 1) = indirect((stack, 0xffffffffffffffe9, 1), (const, 0xf3, 4)) | (stack, 0xffffffffffffffe9, 1) | (stack, 0xffffffffffffffe9, 1), (const, 0xf3, 4) | inferred |
| 136 | 0x626e3c | (stack, 0xffffffffffffffea, 1) = indirect((stack, 0xffffffffffffffea, 1), (const, 0xf3, 4)) | (stack, 0xffffffffffffffea, 1) | (stack, 0xffffffffffffffea, 1), (const, 0xf3, 4) | inferred |
| 137 | 0x626e3c | (stack, 0xffffffffffffffeb, 1) = indirect((stack, 0xffffffffffffffeb, 1), (const, 0xf3, 4)) | (stack, 0xffffffffffffffeb, 1) | (stack, 0xffffffffffffffeb, 1), (const, 0xf3, 4) | inferred |
| 138 | 0x626e3c | (ram, 0x9be80c, 1) = indirect((ram, 0x9be80c, 1), (const, 0xf3, 4)) | (ram, 0x9be80c, 1) | (ram, 0x9be80c, 1), (const, 0xf3, 4) | inferred |
| 139 | 0x626e3c | (ram, 0xd2170c, 2) = indirect((ram, 0xd2170c, 2), (const, 0xf3, 4)) | (ram, 0xd2170c, 2) | (ram, 0xd2170c, 2), (const, 0xf3, 4) | inferred |
| 140 | 0x626e3c | (unique, 0x1000028e, 8) = int_right((register, 0x4000, 8), (const, 0x18, 4)) | (unique, 0x1000028e, 8) | (register, 0x4000, 8), (const, 0x18, 4) | inferred |
| 141 | 0x626e3c | (unique, 0x10000296, 8) = int_right((register, 0x4000, 8), (const, 0x10, 4)) | (unique, 0x10000296, 8) | (register, 0x4000, 8), (const, 0x10, 4) | inferred |
| 142 | 0x626e3c | (unique, 0x1000029e, 8) = int_right((register, 0x4000, 8), (const, 0x8, 4)) | (unique, 0x1000029e, 8) | (register, 0x4000, 8), (const, 0x8, 4) | inferred |
| 143 | 0x626e3c | (unique, 0x100002da, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100002da, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 144 | 0x626e3c | (unique, 0x100002e2, 8) = cast((unique, 0x100002da, 8)) | (unique, 0x100002e2, 8) | (unique, 0x100002da, 8) | inferred |
| 145 | 0x626e58 | (unique, 0xb700, 8) = int_sext((unique, 0x7c200, 4)) | (unique, 0xb700, 8) | (unique, 0x7c200, 4) | inferred |
| 146 | 0x626e58 | (unique, 0x100000ad, 8) = ptrsub((const, 0x0, 8), (const, 0xd2170e, 8)) | (unique, 0x100000ad, 8) | (const, 0x0, 8), (const, 0xd2170e, 8) | inferred |
| 147 | 0x626e58 | (unique, 0x10000135, 8) = int_2comp((unique, 0xb700, 8)) | (unique, 0x10000135, 8) | (unique, 0xb700, 8) | inferred |
| 148 | 0x626e58 | (register, 0x4048, 8) = ptradd((unique, 0x100000ad, 8), (unique, 0x10000135, 8), (const, 0x4, 8)) | (register, 0x4048, 8) | (unique, 0x100000ad, 8), (unique, 0x10000135, 8), (const, 0x4, 8) | inferred |
| 149 | 0x626e5c | *((unique, 0x10000276, 8)) = (stack, 0xffffffffffffffe8, 1) |  | (const, 0x1b1, 4), (unique, 0x10000276, 8), (stack, 0xfffffffffffff... | exact |
| 150 | 0x626e5c | (ram, 0x9be80c, 1) = indirect((ram, 0x9be80c, 1), (const, 0x109, 4)) | (ram, 0x9be80c, 1) | (ram, 0x9be80c, 1), (const, 0x109, 4) | inferred |
| 151 | 0x626e5c | (ram, 0xd2170c, 2) = indirect((ram, 0xd2170c, 2), (const, 0x109, 4)) | (ram, 0xd2170c, 2) | (ram, 0xd2170c, 2), (const, 0x109, 4) | inferred |
| 152 | 0x626e5c | (unique, 0x100001e6, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100001e6, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 153 | 0x626e5c | (unique, 0x1000021e, 8) = ptrsub((unique, 0x100001e6, 8), (const, 0x0, 8)) | (unique, 0x1000021e, 8) | (unique, 0x100001e6, 8), (const, 0x0, 8) | inferred |
| 154 | 0x626e5c | (unique, 0x10000256, 8) = ptrsub((unique, 0x1000021e, 8), (const, 0x0, 8)) | (unique, 0x10000256, 8) | (unique, 0x1000021e, 8), (const, 0x0, 8) | inferred |
| 155 | 0x626e5c | (unique, 0x10000276, 8) = ptrsub((unique, 0x100002ea, 8), (const, 0x0, 8)) | (unique, 0x10000276, 8) | (unique, 0x100002ea, 8), (const, 0x0, 8) | inferred |
| 156 | 0x626e5c | (unique, 0x100002ea, 8) = ptrsub((unique, 0x10000256, 8), (const, 0x0, 4)) | (unique, 0x100002ea, 8) | (unique, 0x10000256, 8), (const, 0x0, 4) | inferred |
| 157 | 0x626e60 | *((unique, 0xbc00, 8)) = (stack, 0xffffffffffffffe9, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffe9, 1) | exact |
| 158 | 0x626e60 | (ram, 0x9be80c, 1) = indirect((ram, 0x9be80c, 1), (const, 0x10c, 4)) | (ram, 0x9be80c, 1) | (ram, 0x9be80c, 1), (const, 0x10c, 4) | inferred |
| 159 | 0x626e60 | (ram, 0xd2170c, 2) = indirect((ram, 0xd2170c, 2), (const, 0x10c, 4)) | (ram, 0xd2170c, 2) | (ram, 0xd2170c, 2), (const, 0x10c, 4) | inferred |
| 160 | 0x626e60 | (unique, 0x100000b5, 8) = ptrsub((const, 0x0, 8), (const, 0xd2170e, 8)) | (unique, 0x100000b5, 8) | (const, 0x0, 8), (const, 0xd2170e, 8) | inferred |
| 161 | 0x626e60 | (unique, 0x1000017d, 8) = int_2comp((unique, 0xb700, 8)) | (unique, 0x1000017d, 8) | (unique, 0xb700, 8) | inferred |
| 162 | 0x626e60 | (unique, 0x10000185, 8) = ptradd((unique, 0x100000b5, 8), (unique, 0x1000017d, 8), (const, 0x4, 8)) | (unique, 0x10000185, 8) | (unique, 0x100000b5, 8), (unique, 0x1000017d, 8), (const, 0x4, 8) | inferred |
| 163 | 0x626e60 | (unique, 0x1000018d, 8) = ptrsub((unique, 0x10000185, 8), (const, 0x0, 8)) | (unique, 0x1000018d, 8) | (unique, 0x10000185, 8), (const, 0x0, 8) | inferred |
| 164 | 0x626e60 | (unique, 0x100001ee, 8) = ptrsub((unique, 0x1000018d, 8), (const, 0x0, 8)) | (unique, 0x100001ee, 8) | (unique, 0x1000018d, 8), (const, 0x0, 8) | inferred |
| 165 | 0x626e60 | (unique, 0x10000226, 8) = ptrsub((unique, 0x100001ee, 8), (const, 0x0, 8)) | (unique, 0x10000226, 8) | (unique, 0x100001ee, 8), (const, 0x0, 8) | inferred |
| 166 | 0x626e60 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002f2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002f2, 8), (const, 0x1, 8) | inferred |
| 167 | 0x626e60 | (unique, 0x100002f2, 8) = ptrsub((unique, 0x10000226, 8), (const, 0x0, 4)) | (unique, 0x100002f2, 8) | (unique, 0x10000226, 8), (const, 0x0, 4) | inferred |
| 168 | 0x626e64 | *((unique, 0xbc00, 8)) = (stack, 0xffffffffffffffea, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffea, 1) | exact |
| 169 | 0x626e64 | (ram, 0x9be80c, 1) = indirect((ram, 0x9be80c, 1), (const, 0x10f, 4)) | (ram, 0x9be80c, 1) | (ram, 0x9be80c, 1), (const, 0x10f, 4) | inferred |
| 170 | 0x626e64 | (ram, 0xd2170c, 2) = indirect((ram, 0xd2170c, 2), (const, 0x10f, 4)) | (ram, 0xd2170c, 2) | (ram, 0xd2170c, 2), (const, 0x10f, 4) | inferred |
| 171 | 0x626e64 | (unique, 0x100000c5, 8) = ptrsub((const, 0x0, 8), (const, 0xd2170e, 8)) | (unique, 0x100000c5, 8) | (const, 0x0, 8), (const, 0xd2170e, 8) | inferred |
| 172 | 0x626e64 | (unique, 0x1000019d, 8) = int_2comp((unique, 0xb700, 8)) | (unique, 0x1000019d, 8) | (unique, 0xb700, 8) | inferred |
| 173 | 0x626e64 | (unique, 0x100001a5, 8) = ptradd((unique, 0x100000c5, 8), (unique, 0x1000019d, 8), (const, 0x4, 8)) | (unique, 0x100001a5, 8) | (unique, 0x100000c5, 8), (unique, 0x1000019d, 8), (const, 0x4, 8) | inferred |
| 174 | 0x626e64 | (unique, 0x100001ad, 8) = ptrsub((unique, 0x100001a5, 8), (const, 0x0, 8)) | (unique, 0x100001ad, 8) | (unique, 0x100001a5, 8), (const, 0x0, 8) | inferred |
| 175 | 0x626e64 | (unique, 0x100001fe, 8) = ptrsub((unique, 0x100001ad, 8), (const, 0x0, 8)) | (unique, 0x100001fe, 8) | (unique, 0x100001ad, 8), (const, 0x0, 8) | inferred |
| 176 | 0x626e64 | (unique, 0x10000236, 8) = ptrsub((unique, 0x100001fe, 8), (const, 0x0, 8)) | (unique, 0x10000236, 8) | (unique, 0x100001fe, 8), (const, 0x0, 8) | inferred |
| 177 | 0x626e64 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002fa, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002fa, 8), (const, 0x2, 8) | inferred |
| 178 | 0x626e64 | (unique, 0x100002fa, 8) = ptrsub((unique, 0x10000236, 8), (const, 0x0, 4)) | (unique, 0x100002fa, 8) | (unique, 0x10000236, 8), (const, 0x0, 4) | inferred |
| 179 | 0x626e68 | *((unique, 0xbc00, 8)) = (stack, 0xffffffffffffffeb, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffeb, 1) | exact |
| 180 | 0x626e68 | (ram, 0x9be80c, 1) = indirect((ram, 0x9be80c, 1), (const, 0x112, 4)) | (ram, 0x9be80c, 1) | (ram, 0x9be80c, 1), (const, 0x112, 4) | inferred |
| 181 | 0x626e68 | (ram, 0xd2170c, 2) = indirect((ram, 0xd2170c, 2), (const, 0x112, 4)) | (ram, 0xd2170c, 2) | (ram, 0xd2170c, 2), (const, 0x112, 4) | inferred |
| 182 | 0x626e68 | (unique, 0x100000d5, 8) = ptrsub((const, 0x0, 8), (const, 0xd2170e, 8)) | (unique, 0x100000d5, 8) | (const, 0x0, 8), (const, 0xd2170e, 8) | inferred |
| 183 | 0x626e68 | (unique, 0x100001bd, 8) = int_2comp((unique, 0xb700, 8)) | (unique, 0x100001bd, 8) | (unique, 0xb700, 8) | inferred |
| 184 | 0x626e68 | (unique, 0x100001c5, 8) = ptradd((unique, 0x100000d5, 8), (unique, 0x100001bd, 8), (const, 0x4, 8)) | (unique, 0x100001c5, 8) | (unique, 0x100000d5, 8), (unique, 0x100001bd, 8), (const, 0x4, 8) | inferred |
| 185 | 0x626e68 | (unique, 0x100001cd, 8) = ptrsub((unique, 0x100001c5, 8), (const, 0x0, 8)) | (unique, 0x100001cd, 8) | (unique, 0x100001c5, 8), (const, 0x0, 8) | inferred |
| 186 | 0x626e68 | (unique, 0x1000020e, 8) = ptrsub((unique, 0x100001cd, 8), (const, 0x0, 8)) | (unique, 0x1000020e, 8) | (unique, 0x100001cd, 8), (const, 0x0, 8) | inferred |
| 187 | 0x626e68 | (unique, 0x10000246, 8) = ptrsub((unique, 0x1000020e, 8), (const, 0x0, 8)) | (unique, 0x10000246, 8) | (unique, 0x1000020e, 8), (const, 0x0, 8) | inferred |
| 188 | 0x626e68 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000302, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000302, 8), (const, 0x3, 8) | inferred |
| 189 | 0x626e68 | (unique, 0x10000302, 8) = ptrsub((unique, 0x10000246, 8), (const, 0x0, 4)) | (unique, 0x10000302, 8) | (unique, 0x10000246, 8), (const, 0x0, 4) | inferred |
| 190 | 0x626e6c | (ram, 0x9be80c, 1) = phi((ram, 0x9be80c, 1), (ram, 0x9be80c, 1), (ram, 0x9be80c, 1), (ram, 0x9be80c, 1)) | (ram, 0x9be80c, 1) | (ram, 0x9be80c, 1), (ram, 0x9be80c, 1), (ram, 0x9be80c, 1), (ram, 0... | inferred |
| 191 | 0x626e6c | (ram, 0xd2170c, 2) = phi((ram, 0xd2170c, 2), (ram, 0xd2170c, 2), (unique, 0x74a00, 2), (ram, 0xd2170c, 2)) | (ram, 0xd2170c, 2) | (ram, 0xd2170c, 2), (ram, 0xd2170c, 2), (unique, 0x74a00, 2), (ram,... | inferred |
| 192 | 0x626e74 | return  |  | (const, 0x0, 8) | inferred |
| 193 | 0x626e74 | (ram, 0x9be80c, 1) = copy((ram, 0x9be80c, 1)) | (ram, 0x9be80c, 1) | (ram, 0x9be80c, 1) | inferred |
| 194 | 0x626e74 | (ram, 0xd2170c, 2) = copy((ram, 0xd2170c, 2)) | (ram, 0xd2170c, 2) | (ram, 0xd2170c, 2) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined1 | local | 0 | 0 | 0 |
| -23 | local_17 | undefined1 | local | 0 | 0 | 0 |
| -22 | local_16 | undefined1 | local | 0 | 0 | 0 |
| -21 | local_15 | undefined1 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 30 | **Edges:** 49

```mermaid
flowchart TD
    BB0["Block 0\n0x626cac\n0x626cc4"]
    BB1["Block 1\n0x626cc8\n0x626ccc"]
    BB2["Block 2\n0x626cd0\n0x626cf0"]
    BB3["Block 3\n0x626d14\n0x626d1c"]
    BB4["Block 4\n0x626cf4\n0x626cf8"]
    BB5["Block 5\n0x626d20\n0x626d24"]
    BB6["Block 6\n0x626cfc\n0x626d00"]
    BB7["Block 7\n0x626d28\n0x626d28"]
    BB8["Block 8\n0x626d04\n0x626d08"]
    BB9["Block 9\n0x626d2c\n0x626d3c"]
    BB10["Block 10\n0x626d40\n0x626d4c"]
    BB11["Block 11\n0x626d4c\n0x626d4c"]
    BB12["Block 12\n0x626d4c\n0x626d54"]
    BB13["Block 13\n0x626d58\n0x626d5c"]
    BB14["Block 14\n0x626d60\n0x626d7c"]
    BB15["Block 15\n0x626d80\n0x626d98"]
    BB16["Block 16\n0x626d9c\n0x626db8"]
    BB17["Block 17\n0x626e14\n0x626e18"]
    BB18["Block 18\n0x626e00\n0x626e0c"]
    BB19["Block 19\n0x626e0c\n0x626e0c"]
    BB20["Block 20\n0x626df0\n0x626dfc"]
    BB21["Block 21\n0x626dcc\n0x626dd8"]
    BB22["Block 22\n0x626dd8\n0x626dd8"]
    BB23["Block 23\n0x626de0\n0x626de8"]
    BB24["Block 24\n0x626de8\n0x626de8"]
    BB25["Block 25\n0x626dbc\n0x626dc4"]
    BB26["Block 26\n0x626dc4\n0x626dc4"]
    BB27["Block 27\n0x626e1c\n0x626e24"]
    BB28["Block 28\n0x626e28\n0x626e68"]
    BB29["Block 29\n0x626e6c\n0x626e74"]
    BB0 -->|"branch false"| BB29
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB9
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB9
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB9
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB10
    BB13 -->|"branch false"| BB29
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB29
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB28
    BB15 -->|"branch true"| BB16
    BB16 -->|"switch case"| BB25
    BB16 -->|"switch case"| BB23
    BB16 -->|"switch case"| BB21
    BB16 -->|"switch case"| BB20
    BB16 -->|"switch case"| BB18
    BB16 -->|"switch case"| BB17
    BB16 -->|"switch case"| BB27
    BB17 -->|"fallthrough"| BB27
    BB18 -->|"branch false"| BB27
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB27
    BB20 -->|"fallthrough"| BB27
    BB21 -->|"branch false"| BB27
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB27
    BB23 -->|"branch false"| BB27
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB27
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"fallthrough"| BB29
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x626cac | 0x626cc4 | 0 | 2 |
| 1 | 0x626cc8 | 0x626ccc | 1 | 2 |
| 2 | 0x626cd0 | 0x626cf0 | 1 | 2 |
| 3 | 0x626d14 | 0x626d1c | 1 | 1 |
| 4 | 0x626cf4 | 0x626cf8 | 1 | 2 |
| 5 | 0x626d20 | 0x626d24 | 1 | 1 |
| 6 | 0x626cfc | 0x626d00 | 1 | 2 |
| 7 | 0x626d28 | 0x626d28 | 1 | 1 |
| 8 | 0x626d04 | 0x626d08 | 1 | 1 |
| 9 | 0x626d2c | 0x626d3c | 5 | 1 |
| 10 | 0x626d40 | 0x626d4c | 2 | 2 |
| 11 | 0x626d4c | 0x626d4c | 1 | 1 |
| 12 | 0x626d4c | 0x626d54 | 2 | 2 |
| 13 | 0x626d58 | 0x626d5c | 1 | 2 |
| 14 | 0x626d60 | 0x626d7c | 1 | 2 |
| 15 | 0x626d80 | 0x626d98 | 1 | 2 |
| 16 | 0x626d9c | 0x626db8 | 1 | 7 |
| 17 | 0x626e14 | 0x626e18 | 1 | 1 |
| 18 | 0x626e00 | 0x626e0c | 1 | 2 |
| 19 | 0x626e0c | 0x626e0c | 1 | 1 |
| 20 | 0x626df0 | 0x626dfc | 1 | 1 |
| 21 | 0x626dcc | 0x626dd8 | 1 | 2 |
| 22 | 0x626dd8 | 0x626dd8 | 1 | 1 |
| 23 | 0x626de0 | 0x626de8 | 1 | 2 |
| 24 | 0x626de8 | 0x626de8 | 1 | 1 |
| 25 | 0x626dbc | 0x626dc4 | 1 | 2 |
| 26 | 0x626dc4 | 0x626dc4 | 1 | 1 |
| 27 | 0x626e1c | 0x626e24 | 11 | 1 |
| 28 | 0x626e28 | 0x626e68 | 2 | 1 |
| 29 | 0x626e6c | 0x626e74 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 26 | **Edges:** 40

```mermaid
flowchart TD
    BB0["Block 0\n0x626cac\n0x626cc7"]
    BB1["Block 1\n0x626cc8\n0x626ccf"]
    BB2["Block 2\n0x626cd0\n0x626cf3"]
    BB3["Block 3\n0x626cf4\n0x626cfb"]
    BB4["Block 4\n0x626cfc\n0x626d03"]
    BB5["Block 5\n0x626d04\n0x626d0b"]
    BB6["Block 6\n0x626d0c\n0x626d13"]
    BB7["Block 7\n0x626d14\n0x626d1f"]
    BB8["Block 8\n0x626d20\n0x626d27"]
    BB9["Block 9\n0x626d28\n0x626d2b"]
    BB10["Block 10\n0x626d2c\n0x626d3f"]
    BB11["Block 11\n0x626d40\n0x626d57"]
    BB12["Block 12\n0x626d58\n0x626d5f"]
    BB13["Block 13\n0x626d60\n0x626d7f"]
    BB14["Block 14\n0x626d80\n0x626d9b"]
    BB15["Block 15\n0x626d9c\n0x626db7"]
    BB16["Block 16\n0x626db8\n0x626dbb"]
    BB17["Block 17\n0x626dbc\n0x626dcb"]
    BB18["Block 18\n0x626dcc\n0x626ddf"]
    BB19["Block 19\n0x626de0\n0x626def"]
    BB20["Block 20\n0x626df0\n0x626dff"]
    BB21["Block 21\n0x626e00\n0x626e13"]
    BB22["Block 22\n0x626e14\n0x626e1b"]
    BB23["Block 23\n0x626e1c\n0x626e27"]
    BB24["Block 24\n0x626e28\n0x626e6b"]
    BB25["Block 25\n0x626e6c\n0x626e77"]
    BB0 -->|"CONDITIONAL JUMP"| BB25
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB10
    BB6 -->|"UNCONDITIONAL JUMP"| BB10
    BB7 -->|"UNCONDITIONAL JUMP"| BB10
    BB8 -->|"UNCONDITIONAL JUMP"| BB10
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB25
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB25
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB24
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"COMPUTED JUMP"| BB17
    BB16 -->|"COMPUTED JUMP"| BB19
    BB16 -->|"COMPUTED JUMP"| BB18
    BB16 -->|"COMPUTED JUMP"| BB20
    BB16 -->|"COMPUTED JUMP"| BB21
    BB16 -->|"COMPUTED JUMP"| BB22
    BB16 -->|"COMPUTED JUMP"| BB23
    BB17 -->|"UNCONDITIONAL JUMP"| BB23
    BB18 -->|"UNCONDITIONAL JUMP"| BB23
    BB19 -->|"UNCONDITIONAL JUMP"| BB23
    BB20 -->|"UNCONDITIONAL JUMP"| BB23
    BB21 -->|"UNCONDITIONAL JUMP"| BB23
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x626cac | 0x626cc7 | 7 |
| 1 | 0x626cc8 | 0x626ccf | 2 |
| 2 | 0x626cd0 | 0x626cf3 | 9 |
| 3 | 0x626cf4 | 0x626cfb | 2 |
| 4 | 0x626cfc | 0x626d03 | 2 |
| 5 | 0x626d04 | 0x626d0b | 2 |
| 6 | 0x626d0c | 0x626d13 | 2 |
| 7 | 0x626d14 | 0x626d1f | 3 |
| 8 | 0x626d20 | 0x626d27 | 2 |
| 9 | 0x626d28 | 0x626d2b | 1 |
| 10 | 0x626d2c | 0x626d3f | 5 |
| 11 | 0x626d40 | 0x626d57 | 6 |
| 12 | 0x626d58 | 0x626d5f | 2 |
| 13 | 0x626d60 | 0x626d7f | 8 |
| 14 | 0x626d80 | 0x626d9b | 7 |
| 15 | 0x626d9c | 0x626db7 | 7 |
| 16 | 0x626db8 | 0x626dbb | 1 |
| 17 | 0x626dbc | 0x626dcb | 4 |
| 18 | 0x626dcc | 0x626ddf | 5 |
| 19 | 0x626de0 | 0x626def | 4 |
| 20 | 0x626df0 | 0x626dff | 4 |
| 21 | 0x626e00 | 0x626e13 | 5 |
| 22 | 0x626e14 | 0x626e1b | 2 |
| 23 | 0x626e1c | 0x626e27 | 3 |
| 24 | 0x626e28 | 0x626e6b | 17 |
| 25 | 0x626e6c | 0x626e77 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 1 | 9 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 16 | 18 |
| 18 | 19 |
| 16 | 20 |
| 16 | 21 |
| 21 | 22 |
| 16 | 23 |
| 23 | 24 |
| 16 | 25 |
| 25 | 26 |
| 16 | 27 |
| 15 | 28 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 16 | — | 7 | 0..6 | 25, 23, 21, 20, 18, 17, 27 | out_edges=7 |
| jump_table_candidate | 16 | 0x626db8 | None | unknown |  | LOAD, PTRADD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ArrowBlip | typedef bool8 uchar |
| parameter | BlipIndex | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x32a0e0, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| global_write | addr: (unique, 0x10000276, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddBlipToLegendList["AddBlipToLegendList"]
    DrawCoordBlip_caller["DrawCoordBlip"]
    DrawCoordBlip_caller --> AddBlipToLegendList
    DrawEntityBlip_caller["DrawEntityBlip"]
    DrawEntityBlip_caller --> AddBlipToLegendList
    GetIntColour_callee["GetIntColour"]
    AddBlipToLegendList -->|"call"| GetIntColour_callee
    CRGBA_callee["CRGBA"]
    AddBlipToLegendList -->|"call"| CRGBA_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DrawCoordBlip` | `CRadar` | `0x624e04` |
| `DrawEntityBlip` | `CRadar` | `0x6252c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetIntColour` | `CHudColours` | `0x32a0e0` | `0x626e24` | No | Yes | GetIntColour |
| `CRGBA` | `CRGBA` | `0x327980` | `0x626e3c` | No | Yes | CRGBA |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87a448` | — | — | INDIRECTION | No | Yes |
| `0x8d7900` | — | — | DATA | No | Yes |
| `0x625264` | CRadar::DrawCoordBlip | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x625e60` | CRadar::DrawEntityBlip | CRadar | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CRadar::AddBlipToLegendList | CRadar | WRITE | Yes | Yes |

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

