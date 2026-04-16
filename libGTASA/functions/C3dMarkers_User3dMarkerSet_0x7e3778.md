# Function: `User3dMarkerSet`

> **Qualified Name:** `C3dMarkers::User3dMarkerSet`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7e3778` |
| **Signature** | `Int32 User3dMarkerSet(float x, float y, float z, Int32 colID)` |
| **Return Type** | `typedef Int32 sdword` |
| **Namespace** | `C3dMarkers` |
| **Class** | `C3dMarkers` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 61 |
| **Body Range** | `0x7e3778` .. `0x7e386b` |

## Function Metadata

**Comment:**

specialfx.cpp:186
DWARF DIE: 128e432
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7e3778
 * Qualified namespace: C3dMarkers
 * Class / struct (namespace): C3dMarkers
 * Signature: Int32 User3dMarkerSet(float x, float y, float z, Int32 colID)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetRGBA @ 0x324270 | CHudColours
 * TYPE: byte | byte
 * TYPE: float | float
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: uint | uint
 */

/* specialfx.cpp:186
   DWARF DIE: 128e432
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

Int32 C3dMarkers::User3dMarkerSet(float x,float y,float z,Int32 colID)

{
  uint8 colour_id;
  uint uVar1;
  byte local_46;
  byte local_3f;
  byte local_38;
  
                    /* Unresolved local var: Int32 n@[???] */
                    /* Begin: inline Int32 User3dMarkerFindFirstFreeSlot(void) */
  if (ms_user3dMarkers[0].bActive) {
    if (ms_user3dMarkers[1].bActive) {
      if (ms_user3dMarkers[2].bActive) {
        if (ms_user3dMarkers[3].bActive) {
          if (ms_user3dMarkers[4].bActive) {
            return -1;
          }
          uVar1 = 4;
        }
        else {
          uVar1 = 3;
        }
      }
      else {
        uVar1 = 2;
      }
    }
    else {
      uVar1 = 1;
    }
  }
  else {
    uVar1 = 0;
  }
  ms_user3dMarkers[uVar1].pos.super_RwV3d.x = x;
  ms_user3dMarkers[uVar1].pos.super_RwV3d.y = y;
  ms_user3dMarkers[uVar1].pos.super_RwV3d.z = z;
  colour_id = (uint8)colID;
  CHudColours::GetRGBA(&HudColour,colour_id);
  ms_user3dMarkers[uVar1].r = (uint)local_38;
  CHudColours::GetRGBA(&HudColour,colour_id);
  ms_user3dMarkers[uVar1].g = (uint)local_3f;
  CHudColours::GetRGBA(&HudColour,colour_id);
  ms_user3dMarkers[uVar1].bActive = true;
  ms_user3dMarkers[uVar1].b = (uint)local_46;
  return uVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7e379c` | **CBRANCH** | `` | `(ram, 0x7e37c8, 1), (ram, 0xdfe428, 1)` | Conditional branch based on boolean condition |
| 1 | `0x7e37a4` | **CBRANCH** | `` | `(ram, 0x7e37d0, 1), (ram, 0xdfe444, 1)` | Conditional branch based on boolean condition |
| 2 | `0x7e37ac` | **CBRANCH** | `` | `(ram, 0x7e37d8, 1), (ram, 0xdfe460, 1)` | Conditional branch based on boolean condition |
| 3 | `0x7e37b4` | **CBRANCH** | `` | `(ram, 0x7e37e0, 1), (ram, 0xdfe47c, 1)` | Conditional branch based on boolean condition |
| 4 | `0x7e37bc` | **CBRANCH** | `` | `(ram, 0x7e37e8, 1), (ram, 0xdfe498, 1)` | Conditional branch based on boolean condition |
| 5 | `0x7e37c8` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 6 | `0x7e37cc` | **BRANCH** | `` | `(ram, 0x7e37ec, 1)` | Unconditional jump to target address |
| 7 | `0x7e37d0` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 8 | `0x7e37d4` | **BRANCH** | `` | `(ram, 0x7e37ec, 1)` | Unconditional jump to target address |
| 9 | `0x7e37d8` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 10 | `0x7e37dc` | **BRANCH** | `` | `(ram, 0x7e37ec, 1)` | Unconditional jump to target address |
| 11 | `0x7e37e0` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 12 | `0x7e37e4` | **BRANCH** | `` | `(ram, 0x7e37ec, 1)` | Unconditional jump to target address |
| 13 | `0x7e37e8` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 14 | `0x7e37ec` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x7e37f0` | **PTRSUB** | `(unique, 0x1000003c, 8)` | `(const, 0x0, 8), (const, 0xdfe428, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x7e37f0` | **PTRADD** | `(register, 0x40b0, 8)` | `(unique, 0x1000003c, 8), (unique, 0x10000194, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x7e37f0` | **INT_ZEXT** | `(unique, 0x10000194, 8)` | `(register, 0x40a0, 4)` | Zero-extend integer to a larger bit-width |
| 18 | `0x7e37f0` | **INT_ZEXT** | `(unique, 0x1000019c, 8)` | `(register, 0x40a0, 4)` | Zero-extend integer to a larger bit-width |
| 19 | `0x7e37f0` | **INT_ZEXT** | `(unique, 0x100001a4, 8)` | `(register, 0x40a0, 4)` | Zero-extend integer to a larger bit-width |
| 20 | `0x7e37f0` | **INT_ZEXT** | `(unique, 0x100001ac, 8)` | `(register, 0x40a0, 4)` | Zero-extend integer to a larger bit-width |
| 21 | `0x7e37f0` | **INT_ZEXT** | `(unique, 0x100001b4, 8)` | `(register, 0x40a0, 4)` | Zero-extend integer to a larger bit-width |
| 22 | `0x7e37f0` | **INT_ZEXT** | `(unique, 0x100001bc, 8)` | `(register, 0x40a0, 4)` | Zero-extend integer to a larger bit-width |
| 23 | `0x7e37f0` | **INT_ZEXT** | `(unique, 0x100001c4, 8)` | `(register, 0x40a0, 4)` | Zero-extend integer to a larger bit-width |
| 24 | `0x7e37f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000017c, 8), (register, 0x5000, 4)` | Store value to memory address |
| 25 | `0x7e37f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 26 | `0x7e37f4` | **INDIRECT** | `(ram, 0xdfe428, 1)` | `(ram, 0xdfe428, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x7e37f4` | **INDIRECT** | `(ram, 0xdfe428, 1)` | `(ram, 0xdfe428, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x7e37f4` | **INDIRECT** | `(ram, 0xdfe444, 1)` | `(ram, 0xdfe444, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x7e37f4` | **INDIRECT** | `(ram, 0xdfe444, 1)` | `(ram, 0xdfe444, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x7e37f4` | **INDIRECT** | `(ram, 0xdfe460, 1)` | `(ram, 0xdfe460, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x7e37f4` | **INDIRECT** | `(ram, 0xdfe460, 1)` | `(ram, 0xdfe460, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x7e37f4` | **INDIRECT** | `(ram, 0xdfe47c, 1)` | `(ram, 0xdfe47c, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x7e37f4` | **INDIRECT** | `(ram, 0xdfe47c, 1)` | `(ram, 0xdfe47c, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x7e37f4` | **INDIRECT** | `(ram, 0xdfe498, 1)` | `(ram, 0xdfe498, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x7e37f4` | **INDIRECT** | `(ram, 0xdfe498, 1)` | `(ram, 0xdfe498, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x7e37f4` | **PTRSUB** | `(unique, 0x10000044, 8)` | `(const, 0x0, 8), (const, 0xdfe428, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x7e37f4` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(const, 0x0, 8), (const, 0xdfe428, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x7e37f4` | **PTRADD** | `(unique, 0x100000dc, 8)` | `(unique, 0x10000044, 8), (unique, 0x1000019c, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x7e37f4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100000dc, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x7e37f4` | **PTRADD** | `(unique, 0x100000ec, 8)` | `(unique, 0x10000054, 8), (unique, 0x100001a4, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x7e37f4` | **PTRSUB** | `(unique, 0x100000f4, 8)` | `(unique, 0x100000ec, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x7e37f4` | **PTRSUB** | `(unique, 0x1000014c, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x7e37f4` | **PTRSUB** | `(unique, 0x10000154, 8)` | `(unique, 0x100000f4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x7e37f4` | **PTRSUB** | `(unique, 0x1000017c, 8)` | `(unique, 0x1000014c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x7e37f4` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000154, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x7e37f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 47 | `0x7e37f8` | **INDIRECT** | `(ram, 0xdfe428, 1)` | `(ram, 0xdfe428, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x7e37f8` | **INDIRECT** | `(ram, 0xdfe444, 1)` | `(ram, 0xdfe444, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x7e37f8` | **INDIRECT** | `(ram, 0xdfe460, 1)` | `(ram, 0xdfe460, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x7e37f8` | **INDIRECT** | `(ram, 0xdfe47c, 1)` | `(ram, 0xdfe47c, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x7e37f8` | **INDIRECT** | `(ram, 0xdfe498, 1)` | `(ram, 0xdfe498, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x7e37f8` | **PTRSUB** | `(unique, 0x10000064, 8)` | `(const, 0x0, 8), (const, 0xdfe428, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x7e37f8` | **PTRADD** | `(unique, 0x10000104, 8)` | `(unique, 0x10000064, 8), (unique, 0x100001ac, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x7e37f8` | **PTRSUB** | `(unique, 0x1000010c, 8)` | `(unique, 0x10000104, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x7e37f8` | **PTRSUB** | `(unique, 0x10000164, 8)` | `(unique, 0x1000010c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x7e37f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000164, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x7e3810` | **CALL** | `` | `(ram, 0x324270, 8), (unique, 0x10000024, 8), (register, 0x4008, 1)` | Direct function call |
| 58 | `0x7e3810` | **SUBPIECE** | `(register, 0x4008, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 59 | `0x7e3810` | **INDIRECT** | `(ram, 0xdfe428, 1)` | `(ram, 0xdfe428, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x7e3810` | **INDIRECT** | `(ram, 0xdfe444, 1)` | `(ram, 0xdfe444, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x7e3810` | **INDIRECT** | `(ram, 0xdfe460, 1)` | `(ram, 0xdfe460, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x7e3810` | **INDIRECT** | `(ram, 0xdfe47c, 1)` | `(ram, 0xdfe47c, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x7e3810` | **INDIRECT** | `(ram, 0xdfe498, 1)` | `(ram, 0xdfe498, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x7e3810` | **PTRSUB** | `(unique, 0x10000024, 8)` | `(const, 0x0, 8), (const, 0xd20e91, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x7e3820` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 66 | `0x7e3820` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(stack, 0xffffffffffffffc8, 1)` | Zero-extend integer to a larger bit-width |
| 67 | `0x7e3820` | **INDIRECT** | `(ram, 0xdfe428, 1)` | `(ram, 0xdfe428, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x7e3820` | **INDIRECT** | `(ram, 0xdfe444, 1)` | `(ram, 0xdfe444, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x7e3820` | **INDIRECT** | `(ram, 0xdfe460, 1)` | `(ram, 0xdfe460, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x7e3820` | **INDIRECT** | `(ram, 0xdfe47c, 1)` | `(ram, 0xdfe47c, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x7e3820` | **INDIRECT** | `(ram, 0xdfe498, 1)` | `(ram, 0xdfe498, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x7e3820` | **PTRSUB** | `(unique, 0x10000074, 8)` | `(const, 0x0, 8), (const, 0xdfe428, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x7e3820` | **PTRADD** | `(unique, 0x1000011c, 8)` | `(unique, 0x10000074, 8), (unique, 0x100001b4, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x7e3820` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000011c, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x7e3828` | **CALL** | `` | `(ram, 0x324270, 8), (unique, 0x1000002c, 8), (register, 0x4008, 1)` | Direct function call |
| 76 | `0x7e3828` | **INDIRECT** | `(ram, 0xdfe428, 1)` | `(ram, 0xdfe428, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x7e3828` | **INDIRECT** | `(ram, 0xdfe444, 1)` | `(ram, 0xdfe444, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x7e3828` | **INDIRECT** | `(ram, 0xdfe460, 1)` | `(ram, 0xdfe460, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x7e3828` | **INDIRECT** | `(ram, 0xdfe47c, 1)` | `(ram, 0xdfe47c, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x7e3828` | **INDIRECT** | `(ram, 0xdfe498, 1)` | `(ram, 0xdfe498, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x7e3828` | **PTRSUB** | `(unique, 0x1000002c, 8)` | `(const, 0x0, 8), (const, 0xd20e91, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x7e3838` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 83 | `0x7e3838` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(stack, 0xffffffffffffffc1, 1)` | Zero-extend integer to a larger bit-width |
| 84 | `0x7e3838` | **INDIRECT** | `(ram, 0xdfe428, 1)` | `(ram, 0xdfe428, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x7e3838` | **INDIRECT** | `(ram, 0xdfe444, 1)` | `(ram, 0xdfe444, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x7e3838` | **INDIRECT** | `(ram, 0xdfe460, 1)` | `(ram, 0xdfe460, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x7e3838` | **INDIRECT** | `(ram, 0xdfe47c, 1)` | `(ram, 0xdfe47c, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x7e3838` | **INDIRECT** | `(ram, 0xdfe498, 1)` | `(ram, 0xdfe498, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x7e3838` | **PTRSUB** | `(unique, 0x10000084, 8)` | `(const, 0x0, 8), (const, 0xdfe428, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x7e3838` | **PTRADD** | `(unique, 0x1000012c, 8)` | `(unique, 0x10000084, 8), (unique, 0x100001bc, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 91 | `0x7e3838` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000012c, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x7e3840` | **CALL** | `` | `(ram, 0x324270, 8), (unique, 0x10000034, 8), (register, 0x4008, 1)` | Direct function call |
| 93 | `0x7e3840` | **INDIRECT** | `(ram, 0xdfe428, 1)` | `(ram, 0xdfe428, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x7e3840` | **INDIRECT** | `(ram, 0xdfe444, 1)` | `(ram, 0xdfe444, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x7e3840` | **INDIRECT** | `(ram, 0xdfe460, 1)` | `(ram, 0xdfe460, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x7e3840` | **INDIRECT** | `(ram, 0xdfe47c, 1)` | `(ram, 0xdfe47c, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x7e3840` | **INDIRECT** | `(ram, 0xdfe498, 1)` | `(ram, 0xdfe498, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x7e3840` | **PTRSUB** | `(unique, 0x10000034, 8)` | `(const, 0x0, 8), (const, 0xd20e91, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x7e384c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000174, 8), (const, 0x1, 1)` | Store value to memory address |
| 100 | `0x7e384c` | **INDIRECT** | `(ram, 0xdfe428, 1)` | `(ram, 0xdfe428, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x7e384c` | **INDIRECT** | `(ram, 0xdfe444, 1)` | `(ram, 0xdfe444, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x7e384c` | **INDIRECT** | `(ram, 0xdfe460, 1)` | `(ram, 0xdfe460, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x7e384c` | **INDIRECT** | `(ram, 0xdfe47c, 1)` | `(ram, 0xdfe47c, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x7e384c` | **INDIRECT** | `(ram, 0xdfe498, 1)` | `(ram, 0xdfe498, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x7e384c` | **PTRSUB** | `(unique, 0x10000174, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x7e3850` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 107 | `0x7e3850` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(stack, 0xffffffffffffffba, 1)` | Zero-extend integer to a larger bit-width |
| 108 | `0x7e3850` | **INDIRECT** | `(ram, 0xdfe428, 1)` | `(ram, 0xdfe428, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x7e3850` | **INDIRECT** | `(ram, 0xdfe444, 1)` | `(ram, 0xdfe444, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x7e3850` | **INDIRECT** | `(ram, 0xdfe460, 1)` | `(ram, 0xdfe460, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x7e3850` | **INDIRECT** | `(ram, 0xdfe47c, 1)` | `(ram, 0xdfe47c, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x7e3850` | **INDIRECT** | `(ram, 0xdfe498, 1)` | `(ram, 0xdfe498, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x7e3850` | **PTRSUB** | `(unique, 0x10000094, 8)` | `(const, 0x0, 8), (const, 0xdfe428, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x7e3850` | **PTRADD** | `(unique, 0x1000013c, 8)` | `(unique, 0x10000094, 8), (unique, 0x100001c4, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 115 | `0x7e3850` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000013c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x7e3854` | **COPY** | `(ram, 0xdfe428, 1)` | `(ram, 0xdfe428, 1)` | Direct copy/assignment of a value |
| 117 | `0x7e3854` | **COPY** | `(ram, 0xdfe444, 1)` | `(ram, 0xdfe444, 1)` | Direct copy/assignment of a value |
| 118 | `0x7e3854` | **COPY** | `(ram, 0xdfe460, 1)` | `(ram, 0xdfe460, 1)` | Direct copy/assignment of a value |
| 119 | `0x7e3854` | **COPY** | `(ram, 0xdfe47c, 1)` | `(ram, 0xdfe47c, 1)` | Direct copy/assignment of a value |
| 120 | `0x7e3854` | **COPY** | `(ram, 0xdfe498, 1)` | `(ram, 0xdfe498, 1)` | Direct copy/assignment of a value |
| 121 | `0x7e3868` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 122 | `0x7e3868` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x40a0, 4)` | Direct copy/assignment of a value |
| 123 | `0x7e3868` | **COPY** | `(ram, 0xdfe428, 1)` | `(ram, 0xdfe428, 1)` | Direct copy/assignment of a value |
| 124 | `0x7e3868` | **COPY** | `(ram, 0xdfe444, 1)` | `(ram, 0xdfe444, 1)` | Direct copy/assignment of a value |
| 125 | `0x7e3868` | **COPY** | `(ram, 0xdfe460, 1)` | `(ram, 0xdfe460, 1)` | Direct copy/assignment of a value |
| 126 | `0x7e3868` | **COPY** | `(ram, 0xdfe47c, 1)` | `(ram, 0xdfe47c, 1)` | Direct copy/assignment of a value |
| 127 | `0x7e3868` | **COPY** | `(ram, 0xdfe498, 1)` | `(ram, 0xdfe498, 1)` | Direct copy/assignment of a value |
| 128 | `0x7e3868` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 129 | `0x7e3868` | **COPY** | `(ram, 0xdfe428, 1)` | `(ram, 0xdfe428, 1)` | Direct copy/assignment of a value |
| 130 | `0x7e3868` | **COPY** | `(ram, 0xdfe444, 1)` | `(ram, 0xdfe444, 1)` | Direct copy/assignment of a value |
| 131 | `0x7e3868` | **COPY** | `(ram, 0xdfe460, 1)` | `(ram, 0xdfe460, 1)` | Direct copy/assignment of a value |
| 132 | `0x7e3868` | **COPY** | `(ram, 0xdfe47c, 1)` | `(ram, 0xdfe47c, 1)` | Direct copy/assignment of a value |
| 133 | `0x7e3868` | **COPY** | `(ram, 0xdfe498, 1)` | `(ram, 0xdfe498, 1)` | Direct copy/assignment of a value |
| 134 | `0x7e3868` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CALL | Direct function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_3f | (stack, 0xffffffffffffffc1, 1) | ? | — | 243 | 243 | 0 |
| z | (register, 0x5040, 4) | ? | — | 98 | 98 | 0 |
| local_38 | (stack, 0xffffffffffffffc8, 1) | ? | — | 242 | 242 | 0 |
| y | (register, 0x5020, 4) | ? | — | 96 | 96 | 0 |
| colID | (register, 0x4000, 4) | ? | — | 235 | 235 | 0 |
| local_46 | (stack, 0xffffffffffffffba, 1) | ? | — | 244 | 244 | 0 |
| colour_id | (register, 0x4008, 1) | ? | — | 112 | 235 | 123 |
| uVar1 | (register, 0x40a0, 4) | ? | — | 221 | 459 | 238 |
| uVar1 | (register, 0x40a0, 4) | ? | — | 286 | 292 | 6 |
| uVar1 | (register, 0x40a0, 4) | ? | — | 286 | 291 | 5 |
| uVar1 | (register, 0x40a0, 4) | ? | — | 286 | 290 | 4 |
| uVar1 | (register, 0x40a0, 4) | ? | — | 286 | 289 | 3 |
| uVar1 | (register, 0x40a0, 4) | ? | — | 285 | 286 | 1 |
| x | (register, 0x5000, 4) | ? | — | 94 | 94 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| z | float | 1 |
| y | float | 1 |
| colID | typedef Int32 sdword | 1 |
| x | float | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| colID | typedef Int32 sdword | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (register, 0x40a0, 4) | 0x7e37ec | INT_ZEXT@0x7e37f0, INT_ZEXT@0x7e37f0, INT_ZEXT@0x7e37f0, INT_ZEXT@0x7e37f0, INT_ZEXT@0x... |

### SSA Def-Use Graph

Nodes: 14 | Edges: 30

## Decompiler AST

Nodes: 283 | Edges: 282

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7e3778 | — |
| block_1 | BlockNode | B1 | 0x7e37c8 | — |
| block_2 | BlockNode | B2 | 0x7e37a0 | — |
| block_3 | BlockNode | B3 | 0x7e37d0 | — |
| block_4 | BlockNode | B4 | 0x7e37a8 | — |
| block_5 | BlockNode | B5 | 0x7e37d8 | — |
| block_6 | BlockNode | B6 | 0x7e37b0 | — |
| block_7 | BlockNode | B7 | 0x7e37e0 | — |
| block_8 | BlockNode | B8 | 0x7e37b8 | — |
| block_9 | BlockNode | B9 | 0x7e37c0 | — |
| block_10 | BlockNode | B10 | 0x7e37e8 | — |
| block_11 | BlockNode | B11 | 0x7e37ec | — |
| stmt_0 | StmtNode | branch | 0x7e379c | 0 |
| expr_1 | ExprNode | None (ram, 0x7e37c8, 1), (ram, 0xdfe428, 1) | — | — |
| stmt_2 | StmtNode | branch | 0x7e37a4 | 1 |
| expr_3 | ExprNode | None (ram, 0x7e37d0, 1), (ram, 0xdfe444, 1) | — | — |
| stmt_4 | StmtNode | branch | 0x7e37ac | 2 |
| expr_5 | ExprNode | None (ram, 0x7e37d8, 1), (ram, 0xdfe460, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x7e37b4 | 3 |
| expr_7 | ExprNode | None (ram, 0x7e37e0, 1), (ram, 0xdfe47c, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x7e37bc | 4 |
| expr_9 | ExprNode | None (ram, 0x7e37e8, 1), (ram, 0xdfe498, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x7e37c8 | 5 |
| expr_11 | ExprNode | (register, 0x40a0, 4) (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x7e37cc | 6 |
| expr_13 | ExprNode | None (ram, 0x7e37ec, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x7e37d0 | 7 |
| expr_15 | ExprNode | (register, 0x40a0, 4) (const, 0x1, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x7e37d4 | 8 |
| expr_17 | ExprNode | None (ram, 0x7e37ec, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x7e37d8 | 9 |
| expr_19 | ExprNode | (register, 0x40a0, 4) (const, 0x2, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x7e37dc | 10 |
| expr_21 | ExprNode | None (ram, 0x7e37ec, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x7e37e0 | 11 |
| expr_23 | ExprNode | (register, 0x40a0, 4) (const, 0x3, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x7e37e4 | 12 |
| expr_25 | ExprNode | None (ram, 0x7e37ec, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x7e37e8 | 13 |
| expr_27 | ExprNode | (register, 0x40a0, 4) (const, 0x4, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7e37ec | 14 |
| expr_29 | ExprNode | (register, 0x40a0, 4) (register, 0x40a0, 4), (register, 0x40a0, 4), (register... | — | — |
| stmt_30 | StmtNode | assignment | 0x7e37f0 | 15 |
| expr_31 | ExprNode | (unique, 0x1000003c, 8) (const, 0x0, 8), (const, 0xdfe428, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7e37f0 | 16 |
| expr_33 | ExprNode | (register, 0x40b0, 8) (unique, 0x1000003c, 8), (unique, 0x10000194, 8), (cons... | — | — |
| stmt_34 | StmtNode | assignment | 0x7e37f0 | 17 |
| expr_35 | ExprNode | (unique, 0x10000194, 8) (register, 0x40a0, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7e37f0 | 18 |
| expr_37 | ExprNode | (unique, 0x1000019c, 8) (register, 0x40a0, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7e37f0 | 19 |
| expr_39 | ExprNode | (unique, 0x100001a4, 8) (register, 0x40a0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7e37f0 | 20 |
| expr_41 | ExprNode | (unique, 0x100001ac, 8) (register, 0x40a0, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7e37f0 | 21 |
| expr_43 | ExprNode | (unique, 0x100001b4, 8) (register, 0x40a0, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7e37f0 | 22 |
| expr_45 | ExprNode | (unique, 0x100001bc, 8) (register, 0x40a0, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7e37f0 | 23 |
| expr_47 | ExprNode | (unique, 0x100001c4, 8) (register, 0x40a0, 4) | — | — |
| stmt_48 | StmtNode | store | 0x7e37f4 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000017c, 8), (register, 0x5000, 4) | — | — |
| stmt_50 | StmtNode | store | 0x7e37f4 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7e37f4 | 26 |
| expr_53 | ExprNode | (ram, 0xdfe428, 1) (ram, 0xdfe428, 1), (const, 0x5e, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7e37f4 | 27 |
| expr_55 | ExprNode | (ram, 0xdfe428, 1) (ram, 0xdfe428, 1), (const, 0x60, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7e37f4 | 28 |
| expr_57 | ExprNode | (ram, 0xdfe444, 1) (ram, 0xdfe444, 1), (const, 0x5e, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7e37f4 | 29 |
| expr_59 | ExprNode | (ram, 0xdfe444, 1) (ram, 0xdfe444, 1), (const, 0x60, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7e37f4 | 30 |
| expr_61 | ExprNode | (ram, 0xdfe460, 1) (ram, 0xdfe460, 1), (const, 0x5e, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7e37f4 | 31 |
| expr_63 | ExprNode | (ram, 0xdfe460, 1) (ram, 0xdfe460, 1), (const, 0x60, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7e37f4 | 32 |
| expr_65 | ExprNode | (ram, 0xdfe47c, 1) (ram, 0xdfe47c, 1), (const, 0x5e, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7e37f4 | 33 |
| expr_67 | ExprNode | (ram, 0xdfe47c, 1) (ram, 0xdfe47c, 1), (const, 0x60, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7e37f4 | 34 |
| expr_69 | ExprNode | (ram, 0xdfe498, 1) (ram, 0xdfe498, 1), (const, 0x5e, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7e37f4 | 35 |
| expr_71 | ExprNode | (ram, 0xdfe498, 1) (ram, 0xdfe498, 1), (const, 0x60, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7e37f4 | 36 |
| expr_73 | ExprNode | (unique, 0x10000044, 8) (const, 0x0, 8), (const, 0xdfe428, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7e37f4 | 37 |
| expr_75 | ExprNode | (unique, 0x10000054, 8) (const, 0x0, 8), (const, 0xdfe428, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7e37f4 | 38 |
| expr_77 | ExprNode | (unique, 0x100000dc, 8) (unique, 0x10000044, 8), (unique, 0x1000019c, 8), (co... | — | — |
| stmt_78 | StmtNode | assignment | 0x7e37f4 | 39 |
| expr_79 | ExprNode | (unique, 0xef00, 8) (unique, 0x100000dc, 8), (const, 0x4, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7e37f4 | 40 |
| expr_81 | ExprNode | (unique, 0x100000ec, 8) (unique, 0x10000054, 8), (unique, 0x100001a4, 8), (co... | — | — |
| stmt_82 | StmtNode | assignment | 0x7e37f4 | 41 |
| expr_83 | ExprNode | (unique, 0x100000f4, 8) (unique, 0x100000ec, 8), (const, 0x4, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7e37f4 | 42 |
| expr_85 | ExprNode | (unique, 0x1000014c, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7e37f4 | 43 |
| expr_87 | ExprNode | (unique, 0x10000154, 8) (unique, 0x100000f4, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7e37f4 | 44 |
| expr_89 | ExprNode | (unique, 0x1000017c, 8) (unique, 0x1000014c, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x7e37f4 | 45 |
| expr_91 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000154, 8), (const, 0x4, 8) | — | — |
| stmt_92 | StmtNode | store | 0x7e37f8 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7e37f8 | 47 |
| expr_95 | ExprNode | (ram, 0xdfe428, 1) (ram, 0xdfe428, 1), (const, 0x62, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7e37f8 | 48 |
| expr_97 | ExprNode | (ram, 0xdfe444, 1) (ram, 0xdfe444, 1), (const, 0x62, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7e37f8 | 49 |
| expr_99 | ExprNode | (ram, 0xdfe460, 1) (ram, 0xdfe460, 1), (const, 0x62, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7e37f8 | 50 |
| expr_101 | ExprNode | (ram, 0xdfe47c, 1) (ram, 0xdfe47c, 1), (const, 0x62, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7e37f8 | 51 |
| expr_103 | ExprNode | (ram, 0xdfe498, 1) (ram, 0xdfe498, 1), (const, 0x62, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7e37f8 | 52 |
| expr_105 | ExprNode | (unique, 0x10000064, 8) (const, 0x0, 8), (const, 0xdfe428, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x7e37f8 | 53 |
| expr_107 | ExprNode | (unique, 0x10000104, 8) (unique, 0x10000064, 8), (unique, 0x100001ac, 8), (co... | — | — |
| stmt_108 | StmtNode | assignment | 0x7e37f8 | 54 |
| expr_109 | ExprNode | (unique, 0x1000010c, 8) (unique, 0x10000104, 8), (const, 0x4, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x7e37f8 | 55 |
| expr_111 | ExprNode | (unique, 0x10000164, 8) (unique, 0x1000010c, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x7e37f8 | 56 |
| expr_113 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000164, 8), (const, 0x8, 8) | — | — |
| stmt_114 | StmtNode | call | 0x7e3810 | 57 |
| expr_115 | ExprNode | None (ram, 0x324270, 8), (unique, 0x10000024, 8), (register, 0x4008, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x7e3810 | 58 |
| expr_117 | ExprNode | (register, 0x4008, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7e3810 | 59 |
| expr_119 | ExprNode | (ram, 0xdfe428, 1) (ram, 0xdfe428, 1), (const, 0x70, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7e3810 | 60 |
| expr_121 | ExprNode | (ram, 0xdfe444, 1) (ram, 0xdfe444, 1), (const, 0x70, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7e3810 | 61 |
| expr_123 | ExprNode | (ram, 0xdfe460, 1) (ram, 0xdfe460, 1), (const, 0x70, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7e3810 | 62 |
| expr_125 | ExprNode | (ram, 0xdfe47c, 1) (ram, 0xdfe47c, 1), (const, 0x70, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7e3810 | 63 |
| expr_127 | ExprNode | (ram, 0xdfe498, 1) (ram, 0xdfe498, 1), (const, 0x70, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7e3810 | 64 |
| expr_129 | ExprNode | (unique, 0x10000024, 8) (const, 0x0, 8), (const, 0xd20e91, 8) | — | — |
| stmt_130 | StmtNode | store | 0x7e3820 | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7e3820 | 66 |
| expr_133 | ExprNode | (register, 0x4040, 4) (stack, 0xffffffffffffffc8, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x7e3820 | 67 |
| expr_135 | ExprNode | (ram, 0xdfe428, 1) (ram, 0xdfe428, 1), (const, 0x77, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7e3820 | 68 |
| expr_137 | ExprNode | (ram, 0xdfe444, 1) (ram, 0xdfe444, 1), (const, 0x77, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7e3820 | 69 |
| expr_139 | ExprNode | (ram, 0xdfe460, 1) (ram, 0xdfe460, 1), (const, 0x77, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7e3820 | 70 |
| expr_141 | ExprNode | (ram, 0xdfe47c, 1) (ram, 0xdfe47c, 1), (const, 0x77, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7e3820 | 71 |
| expr_143 | ExprNode | (ram, 0xdfe498, 1) (ram, 0xdfe498, 1), (const, 0x77, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7e3820 | 72 |
| expr_145 | ExprNode | (unique, 0x10000074, 8) (const, 0x0, 8), (const, 0xdfe428, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x7e3820 | 73 |
| expr_147 | ExprNode | (unique, 0x1000011c, 8) (unique, 0x10000074, 8), (unique, 0x100001b4, 8), (co... | — | — |
| stmt_148 | StmtNode | assignment | 0x7e3820 | 74 |
| expr_149 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000011c, 8), (const, 0x10, 8) | — | — |
| stmt_150 | StmtNode | call | 0x7e3828 | 75 |
| expr_151 | ExprNode | None (ram, 0x324270, 8), (unique, 0x1000002c, 8), (register, 0x4008, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x7e3828 | 76 |
| expr_153 | ExprNode | (ram, 0xdfe428, 1) (ram, 0xdfe428, 1), (const, 0x80, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x7e3828 | 77 |
| expr_155 | ExprNode | (ram, 0xdfe444, 1) (ram, 0xdfe444, 1), (const, 0x80, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x7e3828 | 78 |
| expr_157 | ExprNode | (ram, 0xdfe460, 1) (ram, 0xdfe460, 1), (const, 0x80, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7e3828 | 79 |
| expr_159 | ExprNode | (ram, 0xdfe47c, 1) (ram, 0xdfe47c, 1), (const, 0x80, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x7e3828 | 80 |
| expr_161 | ExprNode | (ram, 0xdfe498, 1) (ram, 0xdfe498, 1), (const, 0x80, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x7e3828 | 81 |
| expr_163 | ExprNode | (unique, 0x1000002c, 8) (const, 0x0, 8), (const, 0xd20e91, 8) | — | — |
| stmt_164 | StmtNode | store | 0x7e3838 | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x7e3838 | 83 |
| expr_167 | ExprNode | (register, 0x4040, 4) (stack, 0xffffffffffffffc1, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x7e3838 | 84 |
| expr_169 | ExprNode | (ram, 0xdfe428, 1) (ram, 0xdfe428, 1), (const, 0x87, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x7e3838 | 85 |
| expr_171 | ExprNode | (ram, 0xdfe444, 1) (ram, 0xdfe444, 1), (const, 0x87, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x7e3838 | 86 |
| expr_173 | ExprNode | (ram, 0xdfe460, 1) (ram, 0xdfe460, 1), (const, 0x87, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x7e3838 | 87 |
| expr_175 | ExprNode | (ram, 0xdfe47c, 1) (ram, 0xdfe47c, 1), (const, 0x87, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x7e3838 | 88 |
| expr_177 | ExprNode | (ram, 0xdfe498, 1) (ram, 0xdfe498, 1), (const, 0x87, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x7e3838 | 89 |
| expr_179 | ExprNode | (unique, 0x10000084, 8) (const, 0x0, 8), (const, 0xdfe428, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x7e3838 | 90 |
| expr_181 | ExprNode | (unique, 0x1000012c, 8) (unique, 0x10000084, 8), (unique, 0x100001bc, 8), (co... | — | — |
| stmt_182 | StmtNode | assignment | 0x7e3838 | 91 |
| expr_183 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000012c, 8), (const, 0x14, 8) | — | — |
| stmt_184 | StmtNode | call | 0x7e3840 | 92 |
| expr_185 | ExprNode | None (ram, 0x324270, 8), (unique, 0x10000034, 8), (register, 0x4008, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x7e3840 | 93 |
| expr_187 | ExprNode | (ram, 0xdfe428, 1) (ram, 0xdfe428, 1), (const, 0x90, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x7e3840 | 94 |
| expr_189 | ExprNode | (ram, 0xdfe444, 1) (ram, 0xdfe444, 1), (const, 0x90, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x7e3840 | 95 |
| expr_191 | ExprNode | (ram, 0xdfe460, 1) (ram, 0xdfe460, 1), (const, 0x90, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x7e3840 | 96 |
| expr_193 | ExprNode | (ram, 0xdfe47c, 1) (ram, 0xdfe47c, 1), (const, 0x90, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x7e3840 | 97 |
| expr_195 | ExprNode | (ram, 0xdfe498, 1) (ram, 0xdfe498, 1), (const, 0x90, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x7e3840 | 98 |
| expr_197 | ExprNode | (unique, 0x10000034, 8) (const, 0x0, 8), (const, 0xd20e91, 8) | — | — |
| stmt_198 | StmtNode | store | 0x7e384c | 99 |
| expr_199 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000174, 8), (const, 0x1, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x7e384c | 100 |
| expr_201 | ExprNode | (ram, 0xdfe428, 1) (ram, 0xdfe428, 1), (const, 0x97, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x7e384c | 101 |
| expr_203 | ExprNode | (ram, 0xdfe444, 1) (ram, 0xdfe444, 1), (const, 0x97, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x7e384c | 102 |
| expr_205 | ExprNode | (ram, 0xdfe460, 1) (ram, 0xdfe460, 1), (const, 0x97, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x7e384c | 103 |
| expr_207 | ExprNode | (ram, 0xdfe47c, 1) (ram, 0xdfe47c, 1), (const, 0x97, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x7e384c | 104 |
| expr_209 | ExprNode | (ram, 0xdfe498, 1) (ram, 0xdfe498, 1), (const, 0x97, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x7e384c | 105 |
| expr_211 | ExprNode | (unique, 0x10000174, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | store | 0x7e3850 | 106 |
| expr_213 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x7e3850 | 107 |
| expr_215 | ExprNode | (register, 0x4040, 4) (stack, 0xffffffffffffffba, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x7e3850 | 108 |
| expr_217 | ExprNode | (ram, 0xdfe428, 1) (ram, 0xdfe428, 1), (const, 0x99, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x7e3850 | 109 |
| expr_219 | ExprNode | (ram, 0xdfe444, 1) (ram, 0xdfe444, 1), (const, 0x99, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x7e3850 | 110 |
| expr_221 | ExprNode | (ram, 0xdfe460, 1) (ram, 0xdfe460, 1), (const, 0x99, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x7e3850 | 111 |
| expr_223 | ExprNode | (ram, 0xdfe47c, 1) (ram, 0xdfe47c, 1), (const, 0x99, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x7e3850 | 112 |
| expr_225 | ExprNode | (ram, 0xdfe498, 1) (ram, 0xdfe498, 1), (const, 0x99, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x7e3850 | 113 |
| expr_227 | ExprNode | (unique, 0x10000094, 8) (const, 0x0, 8), (const, 0xdfe428, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x7e3850 | 114 |
| expr_229 | ExprNode | (unique, 0x1000013c, 8) (unique, 0x10000094, 8), (unique, 0x100001c4, 8), (co... | — | — |
| stmt_230 | StmtNode | assignment | 0x7e3850 | 115 |
| expr_231 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000013c, 8), (const, 0x18, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x7e3854 | 116 |
| expr_233 | ExprNode | (ram, 0xdfe428, 1) (ram, 0xdfe428, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x7e3854 | 117 |
| expr_235 | ExprNode | (ram, 0xdfe444, 1) (ram, 0xdfe444, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x7e3854 | 118 |
| expr_237 | ExprNode | (ram, 0xdfe460, 1) (ram, 0xdfe460, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x7e3854 | 119 |
| expr_239 | ExprNode | (ram, 0xdfe47c, 1) (ram, 0xdfe47c, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x7e3854 | 120 |
| expr_241 | ExprNode | (ram, 0xdfe498, 1) (ram, 0xdfe498, 1) | — | — |
| stmt_242 | StmtNode | return | 0x7e3868 | 121 |
| expr_243 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x7e3868 | 122 |
| expr_245 | ExprNode | (register, 0x4000, 4) (register, 0x40a0, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x7e3868 | 123 |
| expr_247 | ExprNode | (ram, 0xdfe428, 1) (ram, 0xdfe428, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x7e3868 | 124 |
| expr_249 | ExprNode | (ram, 0xdfe444, 1) (ram, 0xdfe444, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x7e3868 | 125 |
| expr_251 | ExprNode | (ram, 0xdfe460, 1) (ram, 0xdfe460, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x7e3868 | 126 |
| expr_253 | ExprNode | (ram, 0xdfe47c, 1) (ram, 0xdfe47c, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x7e3868 | 127 |
| expr_255 | ExprNode | (ram, 0xdfe498, 1) (ram, 0xdfe498, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x7e3868 | 128 |
| expr_257 | ExprNode | (register, 0x4000, 4) (const, 0xffffffff, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x7e3868 | 129 |
| expr_259 | ExprNode | (ram, 0xdfe428, 1) (ram, 0xdfe428, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x7e3868 | 130 |
| expr_261 | ExprNode | (ram, 0xdfe444, 1) (ram, 0xdfe444, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x7e3868 | 131 |
| expr_263 | ExprNode | (ram, 0xdfe460, 1) (ram, 0xdfe460, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x7e3868 | 132 |
| expr_265 | ExprNode | (ram, 0xdfe47c, 1) (ram, 0xdfe47c, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x7e3868 | 133 |
| expr_267 | ExprNode | (ram, 0xdfe498, 1) (ram, 0xdfe498, 1) | — | — |
| stmt_268 | StmtNode | return | 0x7e3868 | 134 |
| expr_269 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7e379c | if ((ram, 0xdfe428, 1)) goto (ram, 0x7e37c8, 1) |  | (ram, 0x7e37c8, 1), (ram, 0xdfe428, 1) | inferred |
| 1 | 0x7e37a4 | if ((ram, 0xdfe444, 1)) goto (ram, 0x7e37d0, 1) |  | (ram, 0x7e37d0, 1), (ram, 0xdfe444, 1) | inferred |
| 2 | 0x7e37ac | if ((ram, 0xdfe460, 1)) goto (ram, 0x7e37d8, 1) |  | (ram, 0x7e37d8, 1), (ram, 0xdfe460, 1) | inferred |
| 3 | 0x7e37b4 | if ((ram, 0xdfe47c, 1)) goto (ram, 0x7e37e0, 1) |  | (ram, 0x7e37e0, 1), (ram, 0xdfe47c, 1) | inferred |
| 4 | 0x7e37bc | if ((ram, 0xdfe498, 1)) goto (ram, 0x7e37e8, 1) |  | (ram, 0x7e37e8, 1), (ram, 0xdfe498, 1) | inferred |
| 5 | 0x7e37c8 | (register, 0x40a0, 4) = copy((const, 0x0, 4)) | (register, 0x40a0, 4) | (const, 0x0, 4) | inferred |
| 6 | 0x7e37cc | branch((ram, 0x7e37ec, 1)) |  | (ram, 0x7e37ec, 1) | inferred |
| 7 | 0x7e37d0 | (register, 0x40a0, 4) = copy((const, 0x1, 4)) | (register, 0x40a0, 4) | (const, 0x1, 4) | inferred |
| 8 | 0x7e37d4 | branch((ram, 0x7e37ec, 1)) |  | (ram, 0x7e37ec, 1) | inferred |
| 9 | 0x7e37d8 | (register, 0x40a0, 4) = copy((const, 0x2, 4)) | (register, 0x40a0, 4) | (const, 0x2, 4) | inferred |
| 10 | 0x7e37dc | branch((ram, 0x7e37ec, 1)) |  | (ram, 0x7e37ec, 1) | inferred |
| 11 | 0x7e37e0 | (register, 0x40a0, 4) = copy((const, 0x3, 4)) | (register, 0x40a0, 4) | (const, 0x3, 4) | inferred |
| 12 | 0x7e37e4 | branch((ram, 0x7e37ec, 1)) |  | (ram, 0x7e37ec, 1) | inferred |
| 13 | 0x7e37e8 | (register, 0x40a0, 4) = copy((const, 0x4, 4)) | (register, 0x40a0, 4) | (const, 0x4, 4) | inferred |
| 14 | 0x7e37ec | (register, 0x40a0, 4) = phi((register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4)... | inferred |
| 15 | 0x7e37f0 | (unique, 0x1000003c, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe428, 8)) | (unique, 0x1000003c, 8) | (const, 0x0, 8), (const, 0xdfe428, 8) | inferred |
| 16 | 0x7e37f0 | (register, 0x40b0, 8) = ptradd((unique, 0x1000003c, 8), (unique, 0x10000194, 8), (const, 0x1c, 8)) | (register, 0x40b0, 8) | (unique, 0x1000003c, 8), (unique, 0x10000194, 8), (const, 0x1c, 8) | inferred |
| 17 | 0x7e37f0 | (unique, 0x10000194, 8) = int_zext((register, 0x40a0, 4)) | (unique, 0x10000194, 8) | (register, 0x40a0, 4) | inferred |
| 18 | 0x7e37f0 | (unique, 0x1000019c, 8) = int_zext((register, 0x40a0, 4)) | (unique, 0x1000019c, 8) | (register, 0x40a0, 4) | inferred |
| 19 | 0x7e37f0 | (unique, 0x100001a4, 8) = int_zext((register, 0x40a0, 4)) | (unique, 0x100001a4, 8) | (register, 0x40a0, 4) | inferred |
| 20 | 0x7e37f0 | (unique, 0x100001ac, 8) = int_zext((register, 0x40a0, 4)) | (unique, 0x100001ac, 8) | (register, 0x40a0, 4) | inferred |
| 21 | 0x7e37f0 | (unique, 0x100001b4, 8) = int_zext((register, 0x40a0, 4)) | (unique, 0x100001b4, 8) | (register, 0x40a0, 4) | inferred |
| 22 | 0x7e37f0 | (unique, 0x100001bc, 8) = int_zext((register, 0x40a0, 4)) | (unique, 0x100001bc, 8) | (register, 0x40a0, 4) | inferred |
| 23 | 0x7e37f0 | (unique, 0x100001c4, 8) = int_zext((register, 0x40a0, 4)) | (unique, 0x100001c4, 8) | (register, 0x40a0, 4) | inferred |
| 24 | 0x7e37f4 | *((unique, 0x1000017c, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000017c, 8), (register, 0x5000, 4) | exact |
| 25 | 0x7e37f4 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 26 | 0x7e37f4 | (ram, 0xdfe428, 1) = indirect((ram, 0xdfe428, 1), (const, 0x5e, 4)) | (ram, 0xdfe428, 1) | (ram, 0xdfe428, 1), (const, 0x5e, 4) | inferred |
| 27 | 0x7e37f4 | (ram, 0xdfe428, 1) = indirect((ram, 0xdfe428, 1), (const, 0x60, 4)) | (ram, 0xdfe428, 1) | (ram, 0xdfe428, 1), (const, 0x60, 4) | inferred |
| 28 | 0x7e37f4 | (ram, 0xdfe444, 1) = indirect((ram, 0xdfe444, 1), (const, 0x5e, 4)) | (ram, 0xdfe444, 1) | (ram, 0xdfe444, 1), (const, 0x5e, 4) | inferred |
| 29 | 0x7e37f4 | (ram, 0xdfe444, 1) = indirect((ram, 0xdfe444, 1), (const, 0x60, 4)) | (ram, 0xdfe444, 1) | (ram, 0xdfe444, 1), (const, 0x60, 4) | inferred |
| 30 | 0x7e37f4 | (ram, 0xdfe460, 1) = indirect((ram, 0xdfe460, 1), (const, 0x5e, 4)) | (ram, 0xdfe460, 1) | (ram, 0xdfe460, 1), (const, 0x5e, 4) | inferred |
| 31 | 0x7e37f4 | (ram, 0xdfe460, 1) = indirect((ram, 0xdfe460, 1), (const, 0x60, 4)) | (ram, 0xdfe460, 1) | (ram, 0xdfe460, 1), (const, 0x60, 4) | inferred |
| 32 | 0x7e37f4 | (ram, 0xdfe47c, 1) = indirect((ram, 0xdfe47c, 1), (const, 0x5e, 4)) | (ram, 0xdfe47c, 1) | (ram, 0xdfe47c, 1), (const, 0x5e, 4) | inferred |
| 33 | 0x7e37f4 | (ram, 0xdfe47c, 1) = indirect((ram, 0xdfe47c, 1), (const, 0x60, 4)) | (ram, 0xdfe47c, 1) | (ram, 0xdfe47c, 1), (const, 0x60, 4) | inferred |
| 34 | 0x7e37f4 | (ram, 0xdfe498, 1) = indirect((ram, 0xdfe498, 1), (const, 0x5e, 4)) | (ram, 0xdfe498, 1) | (ram, 0xdfe498, 1), (const, 0x5e, 4) | inferred |
| 35 | 0x7e37f4 | (ram, 0xdfe498, 1) = indirect((ram, 0xdfe498, 1), (const, 0x60, 4)) | (ram, 0xdfe498, 1) | (ram, 0xdfe498, 1), (const, 0x60, 4) | inferred |
| 36 | 0x7e37f4 | (unique, 0x10000044, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe428, 8)) | (unique, 0x10000044, 8) | (const, 0x0, 8), (const, 0xdfe428, 8) | inferred |
| 37 | 0x7e37f4 | (unique, 0x10000054, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe428, 8)) | (unique, 0x10000054, 8) | (const, 0x0, 8), (const, 0xdfe428, 8) | inferred |
| 38 | 0x7e37f4 | (unique, 0x100000dc, 8) = ptradd((unique, 0x10000044, 8), (unique, 0x1000019c, 8), (const, 0x1c, 8)) | (unique, 0x100000dc, 8) | (unique, 0x10000044, 8), (unique, 0x1000019c, 8), (const, 0x1c, 8) | inferred |
| 39 | 0x7e37f4 | (unique, 0xef00, 8) = ptrsub((unique, 0x100000dc, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x100000dc, 8), (const, 0x4, 8) | inferred |
| 40 | 0x7e37f4 | (unique, 0x100000ec, 8) = ptradd((unique, 0x10000054, 8), (unique, 0x100001a4, 8), (const, 0x1c, 8)) | (unique, 0x100000ec, 8) | (unique, 0x10000054, 8), (unique, 0x100001a4, 8), (const, 0x1c, 8) | inferred |
| 41 | 0x7e37f4 | (unique, 0x100000f4, 8) = ptrsub((unique, 0x100000ec, 8), (const, 0x4, 8)) | (unique, 0x100000f4, 8) | (unique, 0x100000ec, 8), (const, 0x4, 8) | inferred |
| 42 | 0x7e37f4 | (unique, 0x1000014c, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000014c, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 43 | 0x7e37f4 | (unique, 0x10000154, 8) = ptrsub((unique, 0x100000f4, 8), (const, 0x0, 8)) | (unique, 0x10000154, 8) | (unique, 0x100000f4, 8), (const, 0x0, 8) | inferred |
| 44 | 0x7e37f4 | (unique, 0x1000017c, 8) = ptrsub((unique, 0x1000014c, 8), (const, 0x0, 8)) | (unique, 0x1000017c, 8) | (unique, 0x1000014c, 8), (const, 0x0, 8) | inferred |
| 45 | 0x7e37f4 | (unique, 0x282500, 8) = ptrsub((unique, 0x10000154, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000154, 8), (const, 0x4, 8) | inferred |
| 46 | 0x7e37f8 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 47 | 0x7e37f8 | (ram, 0xdfe428, 1) = indirect((ram, 0xdfe428, 1), (const, 0x62, 4)) | (ram, 0xdfe428, 1) | (ram, 0xdfe428, 1), (const, 0x62, 4) | inferred |
| 48 | 0x7e37f8 | (ram, 0xdfe444, 1) = indirect((ram, 0xdfe444, 1), (const, 0x62, 4)) | (ram, 0xdfe444, 1) | (ram, 0xdfe444, 1), (const, 0x62, 4) | inferred |
| 49 | 0x7e37f8 | (ram, 0xdfe460, 1) = indirect((ram, 0xdfe460, 1), (const, 0x62, 4)) | (ram, 0xdfe460, 1) | (ram, 0xdfe460, 1), (const, 0x62, 4) | inferred |
| 50 | 0x7e37f8 | (ram, 0xdfe47c, 1) = indirect((ram, 0xdfe47c, 1), (const, 0x62, 4)) | (ram, 0xdfe47c, 1) | (ram, 0xdfe47c, 1), (const, 0x62, 4) | inferred |
| 51 | 0x7e37f8 | (ram, 0xdfe498, 1) = indirect((ram, 0xdfe498, 1), (const, 0x62, 4)) | (ram, 0xdfe498, 1) | (ram, 0xdfe498, 1), (const, 0x62, 4) | inferred |
| 52 | 0x7e37f8 | (unique, 0x10000064, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe428, 8)) | (unique, 0x10000064, 8) | (const, 0x0, 8), (const, 0xdfe428, 8) | inferred |
| 53 | 0x7e37f8 | (unique, 0x10000104, 8) = ptradd((unique, 0x10000064, 8), (unique, 0x100001ac, 8), (const, 0x1c, 8)) | (unique, 0x10000104, 8) | (unique, 0x10000064, 8), (unique, 0x100001ac, 8), (const, 0x1c, 8) | inferred |
| 54 | 0x7e37f8 | (unique, 0x1000010c, 8) = ptrsub((unique, 0x10000104, 8), (const, 0x4, 8)) | (unique, 0x1000010c, 8) | (unique, 0x10000104, 8), (const, 0x4, 8) | inferred |
| 55 | 0x7e37f8 | (unique, 0x10000164, 8) = ptrsub((unique, 0x1000010c, 8), (const, 0x0, 8)) | (unique, 0x10000164, 8) | (unique, 0x1000010c, 8), (const, 0x0, 8) | inferred |
| 56 | 0x7e37f8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000164, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000164, 8), (const, 0x8, 8) | inferred |
| 57 | 0x7e3810 | (ram, 0x324270, 8)((unique, 0x10000024, 8), (register, 0x4008, 1)) |  | (ram, 0x324270, 8), (unique, 0x10000024, 8), (register, 0x4008, 1) | inferred |
| 58 | 0x7e3810 | (register, 0x4008, 1) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x4008, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 59 | 0x7e3810 | (ram, 0xdfe428, 1) = indirect((ram, 0xdfe428, 1), (const, 0x70, 4)) | (ram, 0xdfe428, 1) | (ram, 0xdfe428, 1), (const, 0x70, 4) | inferred |
| 60 | 0x7e3810 | (ram, 0xdfe444, 1) = indirect((ram, 0xdfe444, 1), (const, 0x70, 4)) | (ram, 0xdfe444, 1) | (ram, 0xdfe444, 1), (const, 0x70, 4) | inferred |
| 61 | 0x7e3810 | (ram, 0xdfe460, 1) = indirect((ram, 0xdfe460, 1), (const, 0x70, 4)) | (ram, 0xdfe460, 1) | (ram, 0xdfe460, 1), (const, 0x70, 4) | inferred |
| 62 | 0x7e3810 | (ram, 0xdfe47c, 1) = indirect((ram, 0xdfe47c, 1), (const, 0x70, 4)) | (ram, 0xdfe47c, 1) | (ram, 0xdfe47c, 1), (const, 0x70, 4) | inferred |
| 63 | 0x7e3810 | (ram, 0xdfe498, 1) = indirect((ram, 0xdfe498, 1), (const, 0x70, 4)) | (ram, 0xdfe498, 1) | (ram, 0xdfe498, 1), (const, 0x70, 4) | inferred |
| 64 | 0x7e3810 | (unique, 0x10000024, 8) = ptrsub((const, 0x0, 8), (const, 0xd20e91, 8)) | (unique, 0x10000024, 8) | (const, 0x0, 8), (const, 0xd20e91, 8) | inferred |
| 65 | 0x7e3820 | *((unique, 0xc000, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | exact |
| 66 | 0x7e3820 | (register, 0x4040, 4) = int_zext((stack, 0xffffffffffffffc8, 1)) | (register, 0x4040, 4) | (stack, 0xffffffffffffffc8, 1) | inferred |
| 67 | 0x7e3820 | (ram, 0xdfe428, 1) = indirect((ram, 0xdfe428, 1), (const, 0x77, 4)) | (ram, 0xdfe428, 1) | (ram, 0xdfe428, 1), (const, 0x77, 4) | inferred |
| 68 | 0x7e3820 | (ram, 0xdfe444, 1) = indirect((ram, 0xdfe444, 1), (const, 0x77, 4)) | (ram, 0xdfe444, 1) | (ram, 0xdfe444, 1), (const, 0x77, 4) | inferred |
| 69 | 0x7e3820 | (ram, 0xdfe460, 1) = indirect((ram, 0xdfe460, 1), (const, 0x77, 4)) | (ram, 0xdfe460, 1) | (ram, 0xdfe460, 1), (const, 0x77, 4) | inferred |
| 70 | 0x7e3820 | (ram, 0xdfe47c, 1) = indirect((ram, 0xdfe47c, 1), (const, 0x77, 4)) | (ram, 0xdfe47c, 1) | (ram, 0xdfe47c, 1), (const, 0x77, 4) | inferred |
| 71 | 0x7e3820 | (ram, 0xdfe498, 1) = indirect((ram, 0xdfe498, 1), (const, 0x77, 4)) | (ram, 0xdfe498, 1) | (ram, 0xdfe498, 1), (const, 0x77, 4) | inferred |
| 72 | 0x7e3820 | (unique, 0x10000074, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe428, 8)) | (unique, 0x10000074, 8) | (const, 0x0, 8), (const, 0xdfe428, 8) | inferred |
| 73 | 0x7e3820 | (unique, 0x1000011c, 8) = ptradd((unique, 0x10000074, 8), (unique, 0x100001b4, 8), (const, 0x1c, 8)) | (unique, 0x1000011c, 8) | (unique, 0x10000074, 8), (unique, 0x100001b4, 8), (const, 0x1c, 8) | inferred |
| 74 | 0x7e3820 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000011c, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x1000011c, 8), (const, 0x10, 8) | inferred |
| 75 | 0x7e3828 | (ram, 0x324270, 8)((unique, 0x1000002c, 8), (register, 0x4008, 1)) |  | (ram, 0x324270, 8), (unique, 0x1000002c, 8), (register, 0x4008, 1) | inferred |
| 76 | 0x7e3828 | (ram, 0xdfe428, 1) = indirect((ram, 0xdfe428, 1), (const, 0x80, 4)) | (ram, 0xdfe428, 1) | (ram, 0xdfe428, 1), (const, 0x80, 4) | inferred |
| 77 | 0x7e3828 | (ram, 0xdfe444, 1) = indirect((ram, 0xdfe444, 1), (const, 0x80, 4)) | (ram, 0xdfe444, 1) | (ram, 0xdfe444, 1), (const, 0x80, 4) | inferred |
| 78 | 0x7e3828 | (ram, 0xdfe460, 1) = indirect((ram, 0xdfe460, 1), (const, 0x80, 4)) | (ram, 0xdfe460, 1) | (ram, 0xdfe460, 1), (const, 0x80, 4) | inferred |
| 79 | 0x7e3828 | (ram, 0xdfe47c, 1) = indirect((ram, 0xdfe47c, 1), (const, 0x80, 4)) | (ram, 0xdfe47c, 1) | (ram, 0xdfe47c, 1), (const, 0x80, 4) | inferred |
| 80 | 0x7e3828 | (ram, 0xdfe498, 1) = indirect((ram, 0xdfe498, 1), (const, 0x80, 4)) | (ram, 0xdfe498, 1) | (ram, 0xdfe498, 1), (const, 0x80, 4) | inferred |
| 81 | 0x7e3828 | (unique, 0x1000002c, 8) = ptrsub((const, 0x0, 8), (const, 0xd20e91, 8)) | (unique, 0x1000002c, 8) | (const, 0x0, 8), (const, 0xd20e91, 8) | inferred |
| 82 | 0x7e3838 | *((unique, 0xc000, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | exact |
| 83 | 0x7e3838 | (register, 0x4040, 4) = int_zext((stack, 0xffffffffffffffc1, 1)) | (register, 0x4040, 4) | (stack, 0xffffffffffffffc1, 1) | inferred |
| 84 | 0x7e3838 | (ram, 0xdfe428, 1) = indirect((ram, 0xdfe428, 1), (const, 0x87, 4)) | (ram, 0xdfe428, 1) | (ram, 0xdfe428, 1), (const, 0x87, 4) | inferred |
| 85 | 0x7e3838 | (ram, 0xdfe444, 1) = indirect((ram, 0xdfe444, 1), (const, 0x87, 4)) | (ram, 0xdfe444, 1) | (ram, 0xdfe444, 1), (const, 0x87, 4) | inferred |
| 86 | 0x7e3838 | (ram, 0xdfe460, 1) = indirect((ram, 0xdfe460, 1), (const, 0x87, 4)) | (ram, 0xdfe460, 1) | (ram, 0xdfe460, 1), (const, 0x87, 4) | inferred |
| 87 | 0x7e3838 | (ram, 0xdfe47c, 1) = indirect((ram, 0xdfe47c, 1), (const, 0x87, 4)) | (ram, 0xdfe47c, 1) | (ram, 0xdfe47c, 1), (const, 0x87, 4) | inferred |
| 88 | 0x7e3838 | (ram, 0xdfe498, 1) = indirect((ram, 0xdfe498, 1), (const, 0x87, 4)) | (ram, 0xdfe498, 1) | (ram, 0xdfe498, 1), (const, 0x87, 4) | inferred |
| 89 | 0x7e3838 | (unique, 0x10000084, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe428, 8)) | (unique, 0x10000084, 8) | (const, 0x0, 8), (const, 0xdfe428, 8) | inferred |
| 90 | 0x7e3838 | (unique, 0x1000012c, 8) = ptradd((unique, 0x10000084, 8), (unique, 0x100001bc, 8), (const, 0x1c, 8)) | (unique, 0x1000012c, 8) | (unique, 0x10000084, 8), (unique, 0x100001bc, 8), (const, 0x1c, 8) | inferred |
| 91 | 0x7e3838 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000012c, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x1000012c, 8), (const, 0x14, 8) | inferred |
| 92 | 0x7e3840 | (ram, 0x324270, 8)((unique, 0x10000034, 8), (register, 0x4008, 1)) |  | (ram, 0x324270, 8), (unique, 0x10000034, 8), (register, 0x4008, 1) | inferred |
| 93 | 0x7e3840 | (ram, 0xdfe428, 1) = indirect((ram, 0xdfe428, 1), (const, 0x90, 4)) | (ram, 0xdfe428, 1) | (ram, 0xdfe428, 1), (const, 0x90, 4) | inferred |
| 94 | 0x7e3840 | (ram, 0xdfe444, 1) = indirect((ram, 0xdfe444, 1), (const, 0x90, 4)) | (ram, 0xdfe444, 1) | (ram, 0xdfe444, 1), (const, 0x90, 4) | inferred |
| 95 | 0x7e3840 | (ram, 0xdfe460, 1) = indirect((ram, 0xdfe460, 1), (const, 0x90, 4)) | (ram, 0xdfe460, 1) | (ram, 0xdfe460, 1), (const, 0x90, 4) | inferred |
| 96 | 0x7e3840 | (ram, 0xdfe47c, 1) = indirect((ram, 0xdfe47c, 1), (const, 0x90, 4)) | (ram, 0xdfe47c, 1) | (ram, 0xdfe47c, 1), (const, 0x90, 4) | inferred |
| 97 | 0x7e3840 | (ram, 0xdfe498, 1) = indirect((ram, 0xdfe498, 1), (const, 0x90, 4)) | (ram, 0xdfe498, 1) | (ram, 0xdfe498, 1), (const, 0x90, 4) | inferred |
| 98 | 0x7e3840 | (unique, 0x10000034, 8) = ptrsub((const, 0x0, 8), (const, 0xd20e91, 8)) | (unique, 0x10000034, 8) | (const, 0x0, 8), (const, 0xd20e91, 8) | inferred |
| 99 | 0x7e384c | *((unique, 0x10000174, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x10000174, 8), (const, 0x1, 1) | exact |
| 100 | 0x7e384c | (ram, 0xdfe428, 1) = indirect((ram, 0xdfe428, 1), (const, 0x97, 4)) | (ram, 0xdfe428, 1) | (ram, 0xdfe428, 1), (const, 0x97, 4) | inferred |
| 101 | 0x7e384c | (ram, 0xdfe444, 1) = indirect((ram, 0xdfe444, 1), (const, 0x97, 4)) | (ram, 0xdfe444, 1) | (ram, 0xdfe444, 1), (const, 0x97, 4) | inferred |
| 102 | 0x7e384c | (ram, 0xdfe460, 1) = indirect((ram, 0xdfe460, 1), (const, 0x97, 4)) | (ram, 0xdfe460, 1) | (ram, 0xdfe460, 1), (const, 0x97, 4) | inferred |
| 103 | 0x7e384c | (ram, 0xdfe47c, 1) = indirect((ram, 0xdfe47c, 1), (const, 0x97, 4)) | (ram, 0xdfe47c, 1) | (ram, 0xdfe47c, 1), (const, 0x97, 4) | inferred |
| 104 | 0x7e384c | (ram, 0xdfe498, 1) = indirect((ram, 0xdfe498, 1), (const, 0x97, 4)) | (ram, 0xdfe498, 1) | (ram, 0xdfe498, 1), (const, 0x97, 4) | inferred |
| 105 | 0x7e384c | (unique, 0x10000174, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x10000174, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 106 | 0x7e3850 | *((unique, 0xc000, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | exact |
| 107 | 0x7e3850 | (register, 0x4040, 4) = int_zext((stack, 0xffffffffffffffba, 1)) | (register, 0x4040, 4) | (stack, 0xffffffffffffffba, 1) | inferred |
| 108 | 0x7e3850 | (ram, 0xdfe428, 1) = indirect((ram, 0xdfe428, 1), (const, 0x99, 4)) | (ram, 0xdfe428, 1) | (ram, 0xdfe428, 1), (const, 0x99, 4) | inferred |
| 109 | 0x7e3850 | (ram, 0xdfe444, 1) = indirect((ram, 0xdfe444, 1), (const, 0x99, 4)) | (ram, 0xdfe444, 1) | (ram, 0xdfe444, 1), (const, 0x99, 4) | inferred |
| 110 | 0x7e3850 | (ram, 0xdfe460, 1) = indirect((ram, 0xdfe460, 1), (const, 0x99, 4)) | (ram, 0xdfe460, 1) | (ram, 0xdfe460, 1), (const, 0x99, 4) | inferred |
| 111 | 0x7e3850 | (ram, 0xdfe47c, 1) = indirect((ram, 0xdfe47c, 1), (const, 0x99, 4)) | (ram, 0xdfe47c, 1) | (ram, 0xdfe47c, 1), (const, 0x99, 4) | inferred |
| 112 | 0x7e3850 | (ram, 0xdfe498, 1) = indirect((ram, 0xdfe498, 1), (const, 0x99, 4)) | (ram, 0xdfe498, 1) | (ram, 0xdfe498, 1), (const, 0x99, 4) | inferred |
| 113 | 0x7e3850 | (unique, 0x10000094, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe428, 8)) | (unique, 0x10000094, 8) | (const, 0x0, 8), (const, 0xdfe428, 8) | inferred |
| 114 | 0x7e3850 | (unique, 0x1000013c, 8) = ptradd((unique, 0x10000094, 8), (unique, 0x100001c4, 8), (const, 0x1c, 8)) | (unique, 0x1000013c, 8) | (unique, 0x10000094, 8), (unique, 0x100001c4, 8), (const, 0x1c, 8) | inferred |
| 115 | 0x7e3850 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000013c, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x1000013c, 8), (const, 0x18, 8) | inferred |
| 116 | 0x7e3854 | (ram, 0xdfe428, 1) = copy((ram, 0xdfe428, 1)) | (ram, 0xdfe428, 1) | (ram, 0xdfe428, 1) | inferred |
| 117 | 0x7e3854 | (ram, 0xdfe444, 1) = copy((ram, 0xdfe444, 1)) | (ram, 0xdfe444, 1) | (ram, 0xdfe444, 1) | inferred |
| 118 | 0x7e3854 | (ram, 0xdfe460, 1) = copy((ram, 0xdfe460, 1)) | (ram, 0xdfe460, 1) | (ram, 0xdfe460, 1) | inferred |
| 119 | 0x7e3854 | (ram, 0xdfe47c, 1) = copy((ram, 0xdfe47c, 1)) | (ram, 0xdfe47c, 1) | (ram, 0xdfe47c, 1) | inferred |
| 120 | 0x7e3854 | (ram, 0xdfe498, 1) = copy((ram, 0xdfe498, 1)) | (ram, 0xdfe498, 1) | (ram, 0xdfe498, 1) | inferred |
| 121 | 0x7e3868 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 122 | 0x7e3868 | (register, 0x4000, 4) = copy((register, 0x40a0, 4)) | (register, 0x4000, 4) | (register, 0x40a0, 4) | inferred |
| 123 | 0x7e3868 | (ram, 0xdfe428, 1) = copy((ram, 0xdfe428, 1)) | (ram, 0xdfe428, 1) | (ram, 0xdfe428, 1) | inferred |
| 124 | 0x7e3868 | (ram, 0xdfe444, 1) = copy((ram, 0xdfe444, 1)) | (ram, 0xdfe444, 1) | (ram, 0xdfe444, 1) | inferred |
| 125 | 0x7e3868 | (ram, 0xdfe460, 1) = copy((ram, 0xdfe460, 1)) | (ram, 0xdfe460, 1) | (ram, 0xdfe460, 1) | inferred |
| 126 | 0x7e3868 | (ram, 0xdfe47c, 1) = copy((ram, 0xdfe47c, 1)) | (ram, 0xdfe47c, 1) | (ram, 0xdfe47c, 1) | inferred |
| 127 | 0x7e3868 | (ram, 0xdfe498, 1) = copy((ram, 0xdfe498, 1)) | (ram, 0xdfe498, 1) | (ram, 0xdfe498, 1) | inferred |
| 128 | 0x7e3868 | (register, 0x4000, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4000, 4) | (const, 0xffffffff, 4) | inferred |
| 129 | 0x7e3868 | (ram, 0xdfe428, 1) = copy((ram, 0xdfe428, 1)) | (ram, 0xdfe428, 1) | (ram, 0xdfe428, 1) | inferred |
| 130 | 0x7e3868 | (ram, 0xdfe444, 1) = copy((ram, 0xdfe444, 1)) | (ram, 0xdfe444, 1) | (ram, 0xdfe444, 1) | inferred |
| 131 | 0x7e3868 | (ram, 0xdfe460, 1) = copy((ram, 0xdfe460, 1)) | (ram, 0xdfe460, 1) | (ram, 0xdfe460, 1) | inferred |
| 132 | 0x7e3868 | (ram, 0xdfe47c, 1) = copy((ram, 0xdfe47c, 1)) | (ram, 0xdfe47c, 1) | (ram, 0xdfe47c, 1) | inferred |
| 133 | 0x7e3868 | (ram, 0xdfe498, 1) = copy((ram, 0xdfe498, 1)) | (ram, 0xdfe498, 1) | (ram, 0xdfe498, 1) | inferred |
| 134 | 0x7e3868 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -70 | local_46 | undefined1 | local | 0 | 0 | 0 |
| -63 | local_3f | undefined1 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined1 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x7e3778\n0x7e379c"]
    BB1["Block 1\n0x7e37c8\n0x7e37cc"]
    BB2["Block 2\n0x7e37a0\n0x7e37a4"]
    BB3["Block 3\n0x7e37d0\n0x7e37d4"]
    BB4["Block 4\n0x7e37a8\n0x7e37ac"]
    BB5["Block 5\n0x7e37d8\n0x7e37dc"]
    BB6["Block 6\n0x7e37b0\n0x7e37b4"]
    BB7["Block 7\n0x7e37e0\n0x7e37e4"]
    BB8["Block 8\n0x7e37b8\n0x7e37bc"]
    BB9["Block 9\n0x7e37c0\n0x7e3868"]
    BB10["Block 10\n0x7e37e8\n0x7e37e8"]
    BB11["Block 11\n0x7e37ec\n0x7e3868"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB11
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB11
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB11
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB11
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7e3778 | 0x7e379c | 0 | 2 |
| 1 | 0x7e37c8 | 0x7e37cc | 1 | 1 |
| 2 | 0x7e37a0 | 0x7e37a4 | 1 | 2 |
| 3 | 0x7e37d0 | 0x7e37d4 | 1 | 1 |
| 4 | 0x7e37a8 | 0x7e37ac | 1 | 2 |
| 5 | 0x7e37d8 | 0x7e37dc | 1 | 1 |
| 6 | 0x7e37b0 | 0x7e37b4 | 1 | 2 |
| 7 | 0x7e37e0 | 0x7e37e4 | 1 | 1 |
| 8 | 0x7e37b8 | 0x7e37bc | 1 | 2 |
| 9 | 0x7e37c0 | 0x7e3868 | 1 | 0 |
| 10 | 0x7e37e8 | 0x7e37e8 | 1 | 1 |
| 11 | 0x7e37ec | 0x7e3868 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x7e3778\n0x7e379f"]
    BB1["Block 1\n0x7e37a0\n0x7e37a7"]
    BB2["Block 2\n0x7e37a8\n0x7e37af"]
    BB3["Block 3\n0x7e37b0\n0x7e37b7"]
    BB4["Block 4\n0x7e37b8\n0x7e37bf"]
    BB5["Block 5\n0x7e37c0\n0x7e37c7"]
    BB6["Block 6\n0x7e37c8\n0x7e37cf"]
    BB7["Block 7\n0x7e37d0\n0x7e37d7"]
    BB8["Block 8\n0x7e37d8\n0x7e37df"]
    BB9["Block 9\n0x7e37e0\n0x7e37e7"]
    BB10["Block 10\n0x7e37e8\n0x7e37eb"]
    BB11["Block 11\n0x7e37ec\n0x7e3853"]
    BB12["Block 12\n0x7e3854\n0x7e386b"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB8
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB9
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB10
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB12
    BB6 -->|"UNCONDITIONAL JUMP"| BB11
    BB7 -->|"UNCONDITIONAL JUMP"| BB11
    BB8 -->|"UNCONDITIONAL JUMP"| BB11
    BB9 -->|"UNCONDITIONAL JUMP"| BB11
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7e3778 | 0x7e379f | 10 |
| 1 | 0x7e37a0 | 0x7e37a7 | 2 |
| 2 | 0x7e37a8 | 0x7e37af | 2 |
| 3 | 0x7e37b0 | 0x7e37b7 | 2 |
| 4 | 0x7e37b8 | 0x7e37bf | 2 |
| 5 | 0x7e37c0 | 0x7e37c7 | 2 |
| 6 | 0x7e37c8 | 0x7e37cf | 2 |
| 7 | 0x7e37d0 | 0x7e37d7 | 2 |
| 8 | 0x7e37d8 | 0x7e37df | 2 |
| 9 | 0x7e37e0 | 0x7e37e7 | 2 |
| 10 | 0x7e37e8 | 0x7e37eb | 1 |
| 11 | 0x7e37ec | 0x7e3853 | 26 |
| 12 | 0x7e3854 | 0x7e386b | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |
| 0 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | z | float |
| parameter | y | float |
| parameter | colID | typedef Int32 sdword |
| parameter | x | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000017c, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x324270, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x324270, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x324270, 8) |
| global_write | addr: (unique, 0x10000174, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    User3dMarkerSet["User3dMarkerSet"]
    User3dMarkerSet_caller["User3dMarkerSet"]
    User3dMarkerSet_caller --> User3dMarkerSet
    GetRGBA_callee["GetRGBA"]
    User3dMarkerSet -->|"call"| GetRGBA_callee
    GetRGBA_callee["GetRGBA"]
    User3dMarkerSet -->|"call"| GetRGBA_callee
    GetRGBA_callee["GetRGBA"]
    User3dMarkerSet -->|"call"| GetRGBA_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `User3dMarkerSet` | `C3dMarkers` | `0x32d140` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetRGBA` | `CHudColours` | `0x324270` | `0x7e3810` | No | Yes | GetRGBA |
| `GetRGBA` | `CHudColours` | `0x324270` | `0x7e3828` | No | Yes | GetRGBA |
| `GetRGBA` | `CHudColours` | `0x324270` | `0x7e3840` | No | Yes | GetRGBA |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947950` | — | — | DATA | No | Yes |
| `0x32d14c` | C3dMarkers::User3dMarkerSet | C3dMarkers | COMPUTED_CALL | Yes | Yes |
| `0x886b20` | — | — | INDIRECTION | No | Yes |
| `0x90c018` | — | — | DATA | No | Yes |

## Class Context: `C3dMarkers`

```mermaid
classDiagram
    class C3dMarkers {
        undefined ?
        User3dMarkerDelete()
        LoadUser3dMarkers()
        PlaceMarkerCone()
        SaveUser3dMarkers()
        ForceRender()
    }
    note "No inheritance relations found"
```

