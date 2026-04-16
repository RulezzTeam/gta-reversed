# Function: `DoRWStuffStartOfFrame`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d7c28` |
| **Signature** | `bool DoRWStuffStartOfFrame(Int16 TopRed, Int16 TopGreen, Int16 TopBlue, Int16 BottomRed, Int16 BottomGreen, Int16 BottomBlue, Int16 alpha)` |
| **Return Type** | `bool` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 75 |
| **Body Range** | `0x5d7c28` .. `0x5d7d53` |

## Function Metadata

**Comment:**

Main.cpp:1099
DWARF DIE: 9f1b7b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5d7c28
 * Signature: bool DoRWStuffStartOfFrame(Int16 TopRed, Int16 TopGreen, Int16 TopBlue, Int16 BottomRed, Int16 BottomGreen, Int16 BottomBlue, Int16 alpha)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CalculateAspectRatio @ 0x31deb0 | CDraw
 * CALLEE: SetAlphaFade @ 0x32b930 | CFont
 * CALLEE: tanf @ 0x322df0 | <EXTERNAL>
 * CALLEE: CameraSize @ 0x32f3b0 | (global)
 * CALLEE: SetRenderWareCamera @ 0x321c90 | CVisibilityPlugins
 * CALLEE: RwCameraClear @ 0x320220 | (global)
 * CALLEE: RsCameraBeginUpdate @ 0x328a70 | (global)
 * CALLEE: InitPerFrame @ 0x324930 | CSprite2d
 * CALLEE: DrawRect @ 0x330620 | CSprite2d
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: anon_union_4_2_77b2c258_for_RwRGBA_Base_0[2] | anon_union_4_2_77b2c258_for_RwRGBA_Base_0[2
 * TYPE: float | float
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 * TYPE: bool | bool
 * TYPE: /DWARF/Rect.h/CRect
pack()
Structure CRect {
   0   float   4   left   ""
   4   float   4   top   " | /DWARF/Rect.h/CRect
pack()
Structure CRect {
   0   float   4   left   ""
   4   float   4   top   ""
   8   float   4   right   ""
   12   float   4   bottom   ""
}
Length: 16 Alignment: 4
 */

/* Main.cpp:1099
   DWARF DIE: 9f1b7b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool DoRWStuffStartOfFrame
               (Int16 TopRed,Int16 TopGreen,Int16 TopBlue,Int16 BottomRed,Int16 BottomGreen,
               Int16 BottomBlue,Int16 alpha)

{
  bool bVar1;
  RwBool RVar2;
  float viewWindow;
  CRect local_68;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 local_58 [2];
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 local_48 [2];
  
                    /* Unresolved local var: float ViewWindow@[???]
                       Unresolved local var: CRGBA ColourTop@[???]
                       Unresolved local var: CRGBA ColourBottom@[???] */
  CDraw::CalculateAspectRatio();
  CFont::SetAlphaFade((float)(float16)ZEXT416(0x437f0000));
  local_48[0]._0_1_ = (undefined1)TopRed;
  local_48[0]._1_1_ = (undefined1)TopGreen;
  local_48[0]._2_1_ = (undefined1)TopBlue;
  local_58[0]._3_1_ = (undefined1)alpha;
  local_58[0]._0_1_ = (undefined1)BottomRed;
                    /* Begin: inline float GetFOV(void) */
  local_58[0]._1_1_ = (undefined1)BottomGreen;
  local_58[0]._2_1_ = (undefined1)BottomBlue;
  local_48[0]._3_1_ = local_58[0]._3_1_;
  viewWindow = tanf(CDraw::ms_fFOV * 0.008726646);
                    /* Begin: inline float GetAspectRatio(void) */
  CameraSize(Scene.camera,(RwRect *)0x0,viewWindow,CDraw::ms_fAspectRatio);
  CVisibilityPlugins::SetRenderWareCamera(Scene.camera);
  RwCameraClear(Scene.camera,(RwRGBA *)&local_48[0].field_0,2);
  RVar2 = RsCameraBeginUpdate(Scene.camera);
  bVar1 = false;
  if (RVar2 != 0) {
    CSprite2d::InitPerFrame();
    if (alpha != 0) {
                    /* Begin: inline void CRect(CRect * this, float leftArg, float bottomArg, float
                       rightArg, float topArg) */
      local_68.left = 0.0;
      local_68.right = (float)RsGlobal.screenWidth;
      local_68.top = (float)RsGlobal.screenHeight;
      local_68.bottom = 0.0;
      CSprite2d::DrawRect(&local_68,(CRGBA *)&local_58[0].field_0,(CRGBA *)&local_58[0].field_0,
                          (CRGBA *)&local_48[0].field_0,(CRGBA *)&local_48[0].field_0);
    }
    bVar1 = true;
  }
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d7c60` | **CALL** | `` | `(ram, 0x31deb0, 8)` | Direct function call |
| 1 | `0x5d7c60` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x5d7c60` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x5d7c60` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x5d7c60` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x5d7c60` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x5d7c68` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(const, 0x437f0000, 4)` | Zero-extend integer to a larger bit-width |
| 7 | `0x5d7c6c` | **CALL** | `` | `(ram, 0x32b930, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 8 | `0x5d7c6c` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x100000b8, 16)` | P-code operation |
| 9 | `0x5d7c6c` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x5d7c6c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x5d7c6c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x5d7c6c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x5d7c6c` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x5d7c6c` | **CAST** | `(unique, 0x100000b8, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 15 | `0x5d7c70` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4000, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 16 | `0x5d7c74` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4008, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 17 | `0x5d7c78` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4010, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 18 | `0x5d7c7c` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4030, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 19 | `0x5d7c80` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4018, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 20 | `0x5d7c94` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4020, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 21 | `0x5d7c9c` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4028, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 22 | `0x5d7ca4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(ram, 0x98e6bc, 4), (const, 0x3c0efa35, 4)` | Floating-point multiplication |
| 23 | `0x5d7ca8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x322df0, 8), (register, 0x5000, 4)` | Direct function call |
| 24 | `0x5d7ca8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 1)` | `(unique, 0x74700, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x5d7ca8` | **INDIRECT** | `(stack, 0xffffffffffffffa9, 1)` | `(unique, 0x74700, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x5d7ca8` | **INDIRECT** | `(stack, 0xffffffffffffffaa, 1)` | `(unique, 0x74700, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x5d7ca8` | **INDIRECT** | `(stack, 0xffffffffffffffab, 1)` | `(unique, 0x74700, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x5d7ca8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 1)` | `(unique, 0x74700, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x5d7ca8` | **INDIRECT** | `(stack, 0xffffffffffffffb9, 1)` | `(unique, 0x74700, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x5d7ca8` | **INDIRECT** | `(stack, 0xffffffffffffffba, 1)` | `(unique, 0x74700, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x5d7ca8` | **INDIRECT** | `(stack, 0xffffffffffffffbb, 1)` | `(unique, 0x100000b7, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x5d7ca8` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x5d7ca8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x5d7ca8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x5d7ca8` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x5d7ca8` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x5d7ca8` | **COPY** | `(unique, 0x100000b7, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 38 | `0x5d7cc8` | **CALL** | `` | `(ram, 0x32f3b0, 8), (ram, 0xd9b378, 8), (const, 0x0, 8), (register, 0...` | Direct function call |
| 39 | `0x5d7cc8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 1)` | `(stack, 0xffffffffffffffa8, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x5d7cc8` | **INDIRECT** | `(stack, 0xffffffffffffffa9, 1)` | `(stack, 0xffffffffffffffa9, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x5d7cc8` | **INDIRECT** | `(stack, 0xffffffffffffffaa, 1)` | `(stack, 0xffffffffffffffaa, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x5d7cc8` | **INDIRECT** | `(stack, 0xffffffffffffffab, 1)` | `(stack, 0xffffffffffffffab, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x5d7cc8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x5d7cc8` | **INDIRECT** | `(stack, 0xffffffffffffffb9, 1)` | `(stack, 0xffffffffffffffb9, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x5d7cc8` | **INDIRECT** | `(stack, 0xffffffffffffffba, 1)` | `(stack, 0xffffffffffffffba, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x5d7cc8` | **INDIRECT** | `(stack, 0xffffffffffffffbb, 1)` | `(stack, 0xffffffffffffffbb, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x5d7cc8` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x5d7cc8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x5d7cc8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x5d7cc8` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x5d7cc8` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x5d7cd0` | **CALL** | `` | `(ram, 0x321c90, 8), (ram, 0xd9b378, 8)` | Direct function call |
| 53 | `0x5d7cd0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 1)` | `(stack, 0xffffffffffffffa8, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x5d7cd0` | **INDIRECT** | `(stack, 0xffffffffffffffa9, 1)` | `(stack, 0xffffffffffffffa9, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x5d7cd0` | **INDIRECT** | `(stack, 0xffffffffffffffaa, 1)` | `(stack, 0xffffffffffffffaa, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x5d7cd0` | **INDIRECT** | `(stack, 0xffffffffffffffab, 1)` | `(stack, 0xffffffffffffffab, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x5d7cd0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x5d7cd0` | **INDIRECT** | `(stack, 0xffffffffffffffb9, 1)` | `(stack, 0xffffffffffffffb9, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x5d7cd0` | **INDIRECT** | `(stack, 0xffffffffffffffba, 1)` | `(stack, 0xffffffffffffffba, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x5d7cd0` | **INDIRECT** | `(stack, 0xffffffffffffffbb, 1)` | `(stack, 0xffffffffffffffbb, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x5d7cd0` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x5d7cd0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x5d7cd0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x5d7cd0` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x5d7cd0` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x5d7cd8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x5d7ce0` | **CALL** | `` | `(ram, 0x320220, 8), (ram, 0xd9b378, 8), (unique, 0x100000d0, 8), (con...` | Direct function call |
| 68 | `0x5d7ce0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 1)` | `(stack, 0xffffffffffffffa8, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x5d7ce0` | **INDIRECT** | `(stack, 0xffffffffffffffa9, 1)` | `(stack, 0xffffffffffffffa9, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x5d7ce0` | **INDIRECT** | `(stack, 0xffffffffffffffaa, 1)` | `(stack, 0xffffffffffffffaa, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x5d7ce0` | **INDIRECT** | `(stack, 0xffffffffffffffab, 1)` | `(stack, 0xffffffffffffffab, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x5d7ce0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x5d7ce0` | **INDIRECT** | `(stack, 0xffffffffffffffb9, 1)` | `(stack, 0xffffffffffffffb9, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x5d7ce0` | **INDIRECT** | `(stack, 0xffffffffffffffba, 1)` | `(stack, 0xffffffffffffffba, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x5d7ce0` | **INDIRECT** | `(stack, 0xffffffffffffffbb, 1)` | `(stack, 0xffffffffffffffbb, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x5d7ce0` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x5d7ce0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x5d7ce0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x5d7ce0` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x5d7ce0` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x5d7ce0` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 82 | `0x5d7ce0` | **CAST** | `(unique, 0x100000d0, 8)` | `(unique, 0x100000c8, 8)` | Type cast without changing bit representation |
| 83 | `0x5d7ce8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328a70, 8), (ram, 0xd9b378, 8)` | Direct function call |
| 84 | `0x5d7ce8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 1)` | `(stack, 0xffffffffffffffa8, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x5d7ce8` | **INDIRECT** | `(stack, 0xffffffffffffffa9, 1)` | `(stack, 0xffffffffffffffa9, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x5d7ce8` | **INDIRECT** | `(stack, 0xffffffffffffffaa, 1)` | `(stack, 0xffffffffffffffaa, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x5d7ce8` | **INDIRECT** | `(stack, 0xffffffffffffffab, 1)` | `(stack, 0xffffffffffffffab, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x5d7ce8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x5d7ce8` | **INDIRECT** | `(stack, 0xffffffffffffffb9, 1)` | `(stack, 0xffffffffffffffb9, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x5d7ce8` | **INDIRECT** | `(stack, 0xffffffffffffffba, 1)` | `(stack, 0xffffffffffffffba, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x5d7ce8` | **INDIRECT** | `(stack, 0xffffffffffffffbb, 1)` | `(stack, 0xffffffffffffffbb, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x5d7ce8` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x5d7ce8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x5d7ce8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x5d7ce8` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x5d7ce8` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x5d7cec` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 98 | `0x5d7cec` | **CBRANCH** | `` | `(ram, 0x5d7d38, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 99 | `0x5d7cec` | **COPY** | `(unique, 0x10000083, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 100 | `0x5d7cf0` | **CALL** | `` | `(ram, 0x324930, 8)` | Direct function call |
| 101 | `0x5d7cf0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 1)` | `(stack, 0xffffffffffffffa8, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x5d7cf0` | **INDIRECT** | `(stack, 0xffffffffffffffa9, 1)` | `(stack, 0xffffffffffffffa9, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x5d7cf0` | **INDIRECT** | `(stack, 0xffffffffffffffaa, 1)` | `(stack, 0xffffffffffffffaa, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x5d7cf0` | **INDIRECT** | `(stack, 0xffffffffffffffab, 1)` | `(stack, 0xffffffffffffffab, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x5d7cf0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x5d7cf0` | **INDIRECT** | `(stack, 0xffffffffffffffb9, 1)` | `(stack, 0xffffffffffffffb9, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x5d7cf0` | **INDIRECT** | `(stack, 0xffffffffffffffba, 1)` | `(stack, 0xffffffffffffffba, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x5d7cf0` | **INDIRECT** | `(stack, 0xffffffffffffffbb, 1)` | `(stack, 0xffffffffffffffbb, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x5d7cf0` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x5d7cf0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x5d7cf0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x5d7cf0` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x5d7cf0` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x5d7cf8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4030, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 115 | `0x5d7cf8` | **CBRANCH** | `` | `(ram, 0x5d7d34, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 116 | `0x5d7d04` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x5d7d08` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x5d7d0c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x5d7d14` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x5d7d18` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x5d7d1c` | **COPY** | `(stack, 0xffffffffffffff98, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 122 | `0x5d7d20` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 123 | `0x5d7d24` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 124 | `0x5d7d28` | **COPY** | `(stack, 0xffffffffffffffa4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 125 | `0x5d7d30` | **CALL** | `` | `(ram, 0x330620, 8), (unique, 0x23700, 8), (unique, 0x100000e0, 8), (u...` | Direct function call |
| 126 | `0x5d7d30` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x5d7d30` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(register, 0x5020, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x5d7d30` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(register, 0x5000, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x5d7d30` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x5d7d30` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 1)` | `(stack, 0xffffffffffffffa8, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x5d7d30` | **INDIRECT** | `(stack, 0xffffffffffffffa9, 1)` | `(stack, 0xffffffffffffffa9, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x5d7d30` | **INDIRECT** | `(stack, 0xffffffffffffffaa, 1)` | `(stack, 0xffffffffffffffaa, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x5d7d30` | **INDIRECT** | `(stack, 0xffffffffffffffab, 1)` | `(stack, 0xffffffffffffffab, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x5d7d30` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x5d7d30` | **INDIRECT** | `(stack, 0xffffffffffffffb9, 1)` | `(stack, 0xffffffffffffffb9, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x5d7d30` | **INDIRECT** | `(stack, 0xffffffffffffffba, 1)` | `(stack, 0xffffffffffffffba, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x5d7d30` | **INDIRECT** | `(stack, 0xffffffffffffffbb, 1)` | `(stack, 0xffffffffffffffbb, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x5d7d30` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x5d7d30` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x5d7d30` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x5d7d30` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x5d7d30` | **INDIRECT** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x5d7d30` | **PTRSUB** | `(unique, 0x100000d8, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 144 | `0x5d7d30` | **CAST** | `(unique, 0x100000e0, 8)` | `(unique, 0x100000d8, 8)` | Type cast without changing bit representation |
| 145 | `0x5d7d30` | **PTRSUB** | `(unique, 0x100000e8, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 146 | `0x5d7d30` | **CAST** | `(unique, 0x100000f0, 8)` | `(unique, 0x100000e8, 8)` | Type cast without changing bit representation |
| 147 | `0x5d7d30` | **PTRSUB** | `(unique, 0x100000f8, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 148 | `0x5d7d30` | **CAST** | `(unique, 0x10000100, 8)` | `(unique, 0x100000f8, 8)` | Type cast without changing bit representation |
| 149 | `0x5d7d30` | **PTRSUB** | `(unique, 0x10000108, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 150 | `0x5d7d30` | **CAST** | `(unique, 0x10000110, 8)` | `(unique, 0x10000108, 8)` | Type cast without changing bit representation |
| 151 | `0x5d7d34` | **MULTIEQUAL** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (ram, 0x98e6bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x5d7d34` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x5d7d34` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x5d7d34` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x5d7d34` | **MULTIEQUAL** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x5d7d34` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 157 | `0x5d7d38` | **MULTIEQUAL** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (ram, 0x98e6bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x5d7d38` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x5d7d38` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x5d7d38` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x5d7d38` | **MULTIEQUAL** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x5d7d38` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(unique, 0x10000083, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x5d7d50` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 164 | `0x5d7d50` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 165 | `0x5d7d50` | **COPY** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4)` | Direct copy/assignment of a value |
| 166 | `0x5d7d50` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 167 | `0x5d7d50` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 168 | `0x5d7d50` | **COPY** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8)` | Direct copy/assignment of a value |
| 169 | `0x5d7d50` | **COPY** | `(ram, 0xdc7f00, 4)` | `(ram, 0xdc7f00, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| FLOAT2FLOAT | P-code operation |
| CAST | Type cast without changing bit representation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_MULT | Floating-point multiplication |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT2FLOAT | P-code operation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| TopRed | (register, 0x4000, 2) | ? | — | 294 | 294 | 0 |
| TopBlue | (register, 0x4010, 2) | ? | — | 296 | 296 | 0 |
| TopGreen | (register, 0x4008, 2) | ? | — | 295 | 295 | 0 |
| local_58 | (unique, 0x74700, 1) | ? | — | 297 | 987 | 690 |
| local_58 | (stack, 0xffffffffffffffab, 1) | ? | — | 763 | 764 | 1 |
| local_58 | (stack, 0xffffffffffffffab, 1) | ? | — | 764 | 765 | 1 |
| local_58 | (stack, 0xffffffffffffffab, 1) | ? | — | 765 | 766 | 1 |
| local_58 | (stack, 0xffffffffffffffab, 1) | ? | — | 766 | 767 | 1 |
| local_58 | (stack, 0xffffffffffffffab, 1) | ? | — | 767 | 768 | 1 |
| local_58 | (stack, 0xffffffffffffffab, 1) | ? | — | 768 | 769 | 1 |
| local_58 | (stack, 0xffffffffffffffab, 1) | ? | — | 769 | 769 | 0 |
| BottomGreen | (register, 0x4020, 2) | ? | — | 299 | 299 | 0 |
| local_48 | (unique, 0x74700, 1) | ? | — | 294 | 785 | 491 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 785 | 786 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 786 | 787 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 787 | 788 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 788 | 789 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 789 | 790 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 790 | 791 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 791 | 791 | 0 |
| BottomRed | (register, 0x4018, 2) | ? | — | 298 | 298 | 0 |
| viewWindow | (register, 0x5000, 4) | ? | — | 98 | 115 | 17 |
| alpha | (register, 0x4030, 2) | ? | — | 142 | 297 | 155 |
| BottomBlue | (register, 0x4028, 2) | ? | — | 300 | 300 | 0 |
| RVar2 | (register, 0x4000, 4) | ? | — | 135 | 136 | 1 |
| bVar1 | (unique, 0x10000083, 1) | ? | — | 978 | 980 | 2 |
| bVar1 | (register, 0x4000, 1) | ? | — | 362 | 980 | 618 |
| bVar1 | (register, 0x4000, 1) | ? | — | 979 | 980 | 1 |
| local_68 | (register, 0x5000, 4) | ? | — | 197 | 714 | 517 |
| local_68 | (stack, 0xffffffffffffffa0, 4) | ? | — | 714 | 714 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| TopRed | typedef Int16 sword | 1 |
| TopBlue | typedef Int16 sword | 1 |
| TopGreen | typedef Int16 sword | 1 |
| BottomGreen | typedef Int16 sword | 1 |
| BottomRed | typedef Int16 sword | 1 |
| alpha | typedef Int16 sword | 1 |
| BottomBlue | typedef Int16 sword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | 0x5d7d38 | COPY@0x5d7d50 |

### SSA Def-Use Graph

Nodes: 30 | Edges: 52

## Decompiler AST

Nodes: 346 | Edges: 345

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5d7c28 | — |
| block_1 | BlockNode | B1 | 0x5d7cf0 | — |
| block_2 | BlockNode | B2 | 0x5d7cfc | — |
| block_3 | BlockNode | B3 | 0x5d7d34 | — |
| block_4 | BlockNode | B4 | 0x5d7d38 | — |
| stmt_0 | StmtNode | call | 0x5d7c60 | 0 |
| expr_1 | ExprNode | None (ram, 0x31deb0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5d7c60 | 1 |
| expr_3 | ExprNode | (ram, 0x98e6bc, 4) (ram, 0x98e6bc, 4), (const, 0x2a, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x5d7c60 | 2 |
| expr_5 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x2a, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x5d7c60 | 3 |
| expr_7 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x2a, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x5d7c60 | 4 |
| expr_9 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x2a, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x5d7c60 | 5 |
| expr_11 | ExprNode | (ram, 0xdc7f00, 4) (ram, 0xdc7f00, 4), (const, 0x2a, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x5d7c68 | 6 |
| expr_13 | ExprNode | (register, 0x5000, 16) (const, 0x437f0000, 4) | — | — |
| stmt_14 | StmtNode | call | 0x5d7c6c | 7 |
| expr_15 | ExprNode | None (ram, 0x32b930, 8), (VARIABLE, 0x0, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x5d7c6c | 8 |
| expr_17 | ExprNode | (VARIABLE, 0x0, 4) (unique, 0x100000b8, 16) | — | — |
| stmt_18 | StmtNode | assignment | 0x5d7c6c | 9 |
| expr_19 | ExprNode | (ram, 0x98e6bc, 4) (ram, 0x98e6bc, 4), (const, 0x33, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x5d7c6c | 10 |
| expr_21 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x33, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x5d7c6c | 11 |
| expr_23 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x33, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5d7c6c | 12 |
| expr_25 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x33, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x5d7c6c | 13 |
| expr_27 | ExprNode | (ram, 0xdc7f00, 4) (ram, 0xdc7f00, 4), (const, 0x33, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x5d7c6c | 14 |
| expr_29 | ExprNode | (unique, 0x100000b8, 16) (register, 0x5000, 16) | — | — |
| stmt_30 | StmtNode | assignment | 0x5d7c70 | 15 |
| expr_31 | ExprNode | (unique, 0x74700, 1) (register, 0x4000, 2), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x5d7c74 | 16 |
| expr_33 | ExprNode | (unique, 0x74700, 1) (register, 0x4008, 2), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x5d7c78 | 17 |
| expr_35 | ExprNode | (unique, 0x74700, 1) (register, 0x4010, 2), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x5d7c7c | 18 |
| expr_37 | ExprNode | (unique, 0x74700, 1) (register, 0x4030, 2), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x5d7c80 | 19 |
| expr_39 | ExprNode | (unique, 0x74700, 1) (register, 0x4018, 2), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x5d7c94 | 20 |
| expr_41 | ExprNode | (unique, 0x74700, 1) (register, 0x4020, 2), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x5d7c9c | 21 |
| expr_43 | ExprNode | (unique, 0x74700, 1) (register, 0x4028, 2), (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x5d7ca4 | 22 |
| expr_45 | ExprNode | (register, 0x5000, 4) (ram, 0x98e6bc, 4), (const, 0x3c0efa35, 4) | — | — |
| stmt_46 | StmtNode | call | 0x5d7ca8 | 23 |
| expr_47 | ExprNode | (register, 0x5000, 4) (ram, 0x322df0, 8), (register, 0x5000, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x5d7ca8 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffffa8, 1) (unique, 0x74700, 1), (const, 0x62, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x5d7ca8 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffffa9, 1) (unique, 0x74700, 1), (const, 0x62, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5d7ca8 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffffaa, 1) (unique, 0x74700, 1), (const, 0x62, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x5d7ca8 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffffab, 1) (unique, 0x74700, 1), (const, 0x62, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x5d7ca8 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffffb8, 1) (unique, 0x74700, 1), (const, 0x62, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x5d7ca8 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffffb9, 1) (unique, 0x74700, 1), (const, 0x62, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x5d7ca8 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffba, 1) (unique, 0x74700, 1), (const, 0x62, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x5d7ca8 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffffbb, 1) (unique, 0x100000b7, 1), (const, 0x62, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5d7ca8 | 32 |
| expr_65 | ExprNode | (ram, 0x98e6bc, 4) (ram, 0x98e6bc, 4), (const, 0x62, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x5d7ca8 | 33 |
| expr_67 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x62, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x5d7ca8 | 34 |
| expr_69 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x62, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x5d7ca8 | 35 |
| expr_71 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x62, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x5d7ca8 | 36 |
| expr_73 | ExprNode | (ram, 0xdc7f00, 4) (ram, 0xdc7f00, 4), (const, 0x62, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x5d7ca8 | 37 |
| expr_75 | ExprNode | (unique, 0x100000b7, 1) (unique, 0x74700, 1) | — | — |
| stmt_76 | StmtNode | call | 0x5d7cc8 | 38 |
| expr_77 | ExprNode | None (ram, 0x32f3b0, 8), (ram, 0xd9b378, 8), (const, 0x0, 8), (register, 0x50... | — | — |
| stmt_78 | StmtNode | assignment | 0x5d7cc8 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffffa8, 1) (stack, 0xffffffffffffffa8, 1), (const, 0x73, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x5d7cc8 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffffa9, 1) (stack, 0xffffffffffffffa9, 1), (const, 0x73, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x5d7cc8 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffffaa, 1) (stack, 0xffffffffffffffaa, 1), (const, 0x73, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x5d7cc8 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffffab, 1) (stack, 0xffffffffffffffab, 1), (const, 0x73, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x5d7cc8 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffffb8, 1) (stack, 0xffffffffffffffb8, 1), (const, 0x73, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x5d7cc8 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffffb9, 1) (stack, 0xffffffffffffffb9, 1), (const, 0x73, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x5d7cc8 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffffba, 1) (stack, 0xffffffffffffffba, 1), (const, 0x73, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x5d7cc8 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffffbb, 1) (stack, 0xffffffffffffffbb, 1), (const, 0x73, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x5d7cc8 | 47 |
| expr_95 | ExprNode | (ram, 0x98e6bc, 4) (ram, 0x98e6bc, 4), (const, 0x73, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x5d7cc8 | 48 |
| expr_97 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x73, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x5d7cc8 | 49 |
| expr_99 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x73, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x5d7cc8 | 50 |
| expr_101 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x73, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x5d7cc8 | 51 |
| expr_103 | ExprNode | (ram, 0xdc7f00, 4) (ram, 0xdc7f00, 4), (const, 0x73, 4) | — | — |
| stmt_104 | StmtNode | call | 0x5d7cd0 | 52 |
| expr_105 | ExprNode | None (ram, 0x321c90, 8), (ram, 0xd9b378, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x5d7cd0 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffffa8, 1) (stack, 0xffffffffffffffa8, 1), (const, 0x77, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x5d7cd0 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffffa9, 1) (stack, 0xffffffffffffffa9, 1), (const, 0x77, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x5d7cd0 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffffaa, 1) (stack, 0xffffffffffffffaa, 1), (const, 0x77, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x5d7cd0 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffffab, 1) (stack, 0xffffffffffffffab, 1), (const, 0x77, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x5d7cd0 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffffb8, 1) (stack, 0xffffffffffffffb8, 1), (const, 0x77, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x5d7cd0 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffffb9, 1) (stack, 0xffffffffffffffb9, 1), (const, 0x77, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x5d7cd0 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffffba, 1) (stack, 0xffffffffffffffba, 1), (const, 0x77, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x5d7cd0 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffffbb, 1) (stack, 0xffffffffffffffbb, 1), (const, 0x77, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x5d7cd0 | 61 |
| expr_123 | ExprNode | (ram, 0x98e6bc, 4) (ram, 0x98e6bc, 4), (const, 0x77, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x5d7cd0 | 62 |
| expr_125 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x77, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x5d7cd0 | 63 |
| expr_127 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x77, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x5d7cd0 | 64 |
| expr_129 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x77, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x5d7cd0 | 65 |
| expr_131 | ExprNode | (ram, 0xdc7f00, 4) (ram, 0xdc7f00, 4), (const, 0x77, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x5d7cd8 | 66 |
| expr_133 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_134 | StmtNode | call | 0x5d7ce0 | 67 |
| expr_135 | ExprNode | None (ram, 0x320220, 8), (ram, 0xd9b378, 8), (unique, 0x100000d0, 8), (const,... | — | — |
| stmt_136 | StmtNode | assignment | 0x5d7ce0 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffffa8, 1) (stack, 0xffffffffffffffa8, 1), (const, 0x83, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x5d7ce0 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffffa9, 1) (stack, 0xffffffffffffffa9, 1), (const, 0x83, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x5d7ce0 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffffaa, 1) (stack, 0xffffffffffffffaa, 1), (const, 0x83, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x5d7ce0 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffffab, 1) (stack, 0xffffffffffffffab, 1), (const, 0x83, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x5d7ce0 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffffb8, 1) (stack, 0xffffffffffffffb8, 1), (const, 0x83, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x5d7ce0 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffffb9, 1) (stack, 0xffffffffffffffb9, 1), (const, 0x83, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x5d7ce0 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffffba, 1) (stack, 0xffffffffffffffba, 1), (const, 0x83, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x5d7ce0 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffffbb, 1) (stack, 0xffffffffffffffbb, 1), (const, 0x83, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x5d7ce0 | 76 |
| expr_153 | ExprNode | (ram, 0x98e6bc, 4) (ram, 0x98e6bc, 4), (const, 0x83, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x5d7ce0 | 77 |
| expr_155 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x83, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x5d7ce0 | 78 |
| expr_157 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x83, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x5d7ce0 | 79 |
| expr_159 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x83, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x5d7ce0 | 80 |
| expr_161 | ExprNode | (ram, 0xdc7f00, 4) (ram, 0xdc7f00, 4), (const, 0x83, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x5d7ce0 | 81 |
| expr_163 | ExprNode | (unique, 0x100000c8, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x5d7ce0 | 82 |
| expr_165 | ExprNode | (unique, 0x100000d0, 8) (unique, 0x100000c8, 8) | — | — |
| stmt_166 | StmtNode | call | 0x5d7ce8 | 83 |
| expr_167 | ExprNode | (register, 0x4000, 4) (ram, 0x328a70, 8), (ram, 0xd9b378, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x5d7ce8 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffffa8, 1) (stack, 0xffffffffffffffa8, 1), (const, 0x87, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x5d7ce8 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffffa9, 1) (stack, 0xffffffffffffffa9, 1), (const, 0x87, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x5d7ce8 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffffaa, 1) (stack, 0xffffffffffffffaa, 1), (const, 0x87, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x5d7ce8 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffffab, 1) (stack, 0xffffffffffffffab, 1), (const, 0x87, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x5d7ce8 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffffb8, 1) (stack, 0xffffffffffffffb8, 1), (const, 0x87, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x5d7ce8 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffffb9, 1) (stack, 0xffffffffffffffb9, 1), (const, 0x87, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x5d7ce8 | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffffba, 1) (stack, 0xffffffffffffffba, 1), (const, 0x87, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x5d7ce8 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffffbb, 1) (stack, 0xffffffffffffffbb, 1), (const, 0x87, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x5d7ce8 | 92 |
| expr_185 | ExprNode | (ram, 0x98e6bc, 4) (ram, 0x98e6bc, 4), (const, 0x87, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x5d7ce8 | 93 |
| expr_187 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x87, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x5d7ce8 | 94 |
| expr_189 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x87, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x5d7ce8 | 95 |
| expr_191 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x87, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x5d7ce8 | 96 |
| expr_193 | ExprNode | (ram, 0xdc7f00, 4) (ram, 0xdc7f00, 4), (const, 0x87, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x5d7cec | 97 |
| expr_195 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_196 | StmtNode | branch | 0x5d7cec | 98 |
| expr_197 | ExprNode | None (ram, 0x5d7d38, 1), (unique, 0x31500, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x5d7cec | 99 |
| expr_199 | ExprNode | (unique, 0x10000083, 1) (const, 0x0, 1) | — | — |
| stmt_200 | StmtNode | call | 0x5d7cf0 | 100 |
| expr_201 | ExprNode | None (ram, 0x324930, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x5d7cf0 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffffa8, 1) (stack, 0xffffffffffffffa8, 1), (const, 0x8b, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x5d7cf0 | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffffa9, 1) (stack, 0xffffffffffffffa9, 1), (const, 0x8b, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x5d7cf0 | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffffaa, 1) (stack, 0xffffffffffffffaa, 1), (const, 0x8b, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x5d7cf0 | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffffab, 1) (stack, 0xffffffffffffffab, 1), (const, 0x8b, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x5d7cf0 | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffffb8, 1) (stack, 0xffffffffffffffb8, 1), (const, 0x8b, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x5d7cf0 | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffffb9, 1) (stack, 0xffffffffffffffb9, 1), (const, 0x8b, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x5d7cf0 | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffffba, 1) (stack, 0xffffffffffffffba, 1), (const, 0x8b, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x5d7cf0 | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffffbb, 1) (stack, 0xffffffffffffffbb, 1), (const, 0x8b, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x5d7cf0 | 109 |
| expr_219 | ExprNode | (ram, 0x98e6bc, 4) (ram, 0x98e6bc, 4), (const, 0x8b, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x5d7cf0 | 110 |
| expr_221 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x8b, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x5d7cf0 | 111 |
| expr_223 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x8b, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x5d7cf0 | 112 |
| expr_225 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x8b, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x5d7cf0 | 113 |
| expr_227 | ExprNode | (ram, 0xdc7f00, 4) (ram, 0xdc7f00, 4), (const, 0x8b, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x5d7cf8 | 114 |
| expr_229 | ExprNode | (unique, 0x31500, 1) (register, 0x4030, 2), (const, 0x0, 2) | — | — |
| stmt_230 | StmtNode | branch | 0x5d7cf8 | 115 |
| expr_231 | ExprNode | None (ram, 0x5d7d34, 1), (unique, 0x31500, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x5d7d04 | 116 |
| expr_233 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x5d7d08 | 117 |
| expr_235 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x5d7d0c | 118 |
| expr_237 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x5d7d14 | 119 |
| expr_239 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x5d7d18 | 120 |
| expr_241 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x5d7d1c | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffff98, 4) (const, 0x0, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x5d7d20 | 122 |
| expr_245 | ExprNode | (register, 0x5000, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x5d7d24 | 123 |
| expr_247 | ExprNode | (register, 0x5020, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x5d7d28 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffffa4, 4) (const, 0x0, 4) | — | — |
| stmt_250 | StmtNode | call | 0x5d7d30 | 125 |
| expr_251 | ExprNode | None (ram, 0x330620, 8), (unique, 0x23700, 8), (unique, 0x100000e0, 8), (uniq... | — | — |
| stmt_252 | StmtNode | assignment | 0x5d7d30 | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xd7, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x5d7d30 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffff9c, 4) (register, 0x5020, 4), (const, 0xd7, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x5d7d30 | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffffa0, 4) (register, 0x5000, 4), (const, 0xd7, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x5d7d30 | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0xd7, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x5d7d30 | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffffa8, 1) (stack, 0xffffffffffffffa8, 1), (const, 0xd7, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x5d7d30 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffffa9, 1) (stack, 0xffffffffffffffa9, 1), (const, 0xd7, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x5d7d30 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffffaa, 1) (stack, 0xffffffffffffffaa, 1), (const, 0xd7, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x5d7d30 | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffffab, 1) (stack, 0xffffffffffffffab, 1), (const, 0xd7, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x5d7d30 | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffffb8, 1) (stack, 0xffffffffffffffb8, 1), (const, 0xd7, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x5d7d30 | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffffb9, 1) (stack, 0xffffffffffffffb9, 1), (const, 0xd7, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x5d7d30 | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffffba, 1) (stack, 0xffffffffffffffba, 1), (const, 0xd7, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x5d7d30 | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffffbb, 1) (stack, 0xffffffffffffffbb, 1), (const, 0xd7, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x5d7d30 | 138 |
| expr_277 | ExprNode | (ram, 0x98e6bc, 4) (ram, 0x98e6bc, 4), (const, 0xd7, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x5d7d30 | 139 |
| expr_279 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xd7, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x5d7d30 | 140 |
| expr_281 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xd7, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x5d7d30 | 141 |
| expr_283 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0xd7, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x5d7d30 | 142 |
| expr_285 | ExprNode | (ram, 0xdc7f00, 4) (ram, 0xdc7f00, 4), (const, 0xd7, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x5d7d30 | 143 |
| expr_287 | ExprNode | (unique, 0x100000d8, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x5d7d30 | 144 |
| expr_289 | ExprNode | (unique, 0x100000e0, 8) (unique, 0x100000d8, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x5d7d30 | 145 |
| expr_291 | ExprNode | (unique, 0x100000e8, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x5d7d30 | 146 |
| expr_293 | ExprNode | (unique, 0x100000f0, 8) (unique, 0x100000e8, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x5d7d30 | 147 |
| expr_295 | ExprNode | (unique, 0x100000f8, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x5d7d30 | 148 |
| expr_297 | ExprNode | (unique, 0x10000100, 8) (unique, 0x100000f8, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x5d7d30 | 149 |
| expr_299 | ExprNode | (unique, 0x10000108, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x5d7d30 | 150 |
| expr_301 | ExprNode | (unique, 0x10000110, 8) (unique, 0x10000108, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x5d7d34 | 151 |
| expr_303 | ExprNode | (ram, 0x98e6bc, 4) (ram, 0x98e6bc, 4), (ram, 0x98e6bc, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x5d7d34 | 152 |
| expr_305 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x5d7d34 | 153 |
| expr_307 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x5d7d34 | 154 |
| expr_309 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (ram, 0xd9b378, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x5d7d34 | 155 |
| expr_311 | ExprNode | (ram, 0xdc7f00, 4) (ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x5d7d34 | 156 |
| expr_313 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_314 | StmtNode | assignment | 0x5d7d38 | 157 |
| expr_315 | ExprNode | (ram, 0x98e6bc, 4) (ram, 0x98e6bc, 4), (ram, 0x98e6bc, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x5d7d38 | 158 |
| expr_317 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x5d7d38 | 159 |
| expr_319 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x5d7d38 | 160 |
| expr_321 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (ram, 0xd9b378, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x5d7d38 | 161 |
| expr_323 | ExprNode | (ram, 0xdc7f00, 4) (ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x5d7d38 | 162 |
| expr_325 | ExprNode | (register, 0x4000, 1) (unique, 0x10000083, 1), (register, 0x4000, 1) | — | — |
| stmt_326 | StmtNode | return | 0x5d7d50 | 163 |
| expr_327 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_328 | StmtNode | assignment | 0x5d7d50 | 164 |
| expr_329 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_330 | StmtNode | assignment | 0x5d7d50 | 165 |
| expr_331 | ExprNode | (ram, 0x98e6bc, 4) (ram, 0x98e6bc, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x5d7d50 | 166 |
| expr_333 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x5d7d50 | 167 |
| expr_335 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x5d7d50 | 168 |
| expr_337 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x5d7d50 | 169 |
| expr_339 | ExprNode | (ram, 0xdc7f00, 4) (ram, 0xdc7f00, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5d7c60 | (ram, 0x31deb0, 8)() |  | (ram, 0x31deb0, 8) | inferred |
| 1 | 0x5d7c60 | (ram, 0x98e6bc, 4) = indirect((ram, 0x98e6bc, 4), (const, 0x2a, 4)) | (ram, 0x98e6bc, 4) | (ram, 0x98e6bc, 4), (const, 0x2a, 4) | inferred |
| 2 | 0x5d7c60 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x2a, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x2a, 4) | inferred |
| 3 | 0x5d7c60 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x2a, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x2a, 4) | inferred |
| 4 | 0x5d7c60 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x2a, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x2a, 4) | inferred |
| 5 | 0x5d7c60 | (ram, 0xdc7f00, 4) = indirect((ram, 0xdc7f00, 4), (const, 0x2a, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (const, 0x2a, 4) | inferred |
| 6 | 0x5d7c68 | (register, 0x5000, 16) = int_zext((const, 0x437f0000, 4)) | (register, 0x5000, 16) | (const, 0x437f0000, 4) | inferred |
| 7 | 0x5d7c6c | (ram, 0x32b930, 8)((VARIABLE, 0x0, 4)) |  | (ram, 0x32b930, 8), (VARIABLE, 0x0, 4) | inferred |
| 8 | 0x5d7c6c | (VARIABLE, 0x0, 4) = float2float((unique, 0x100000b8, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x100000b8, 16) | inferred |
| 9 | 0x5d7c6c | (ram, 0x98e6bc, 4) = indirect((ram, 0x98e6bc, 4), (const, 0x33, 4)) | (ram, 0x98e6bc, 4) | (ram, 0x98e6bc, 4), (const, 0x33, 4) | inferred |
| 10 | 0x5d7c6c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x33, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x33, 4) | inferred |
| 11 | 0x5d7c6c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x33, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x33, 4) | inferred |
| 12 | 0x5d7c6c | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x33, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x33, 4) | inferred |
| 13 | 0x5d7c6c | (ram, 0xdc7f00, 4) = indirect((ram, 0xdc7f00, 4), (const, 0x33, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (const, 0x33, 4) | inferred |
| 14 | 0x5d7c6c | (unique, 0x100000b8, 16) = cast((register, 0x5000, 16)) | (unique, 0x100000b8, 16) | (register, 0x5000, 16) | inferred |
| 15 | 0x5d7c70 | (unique, 0x74700, 1) = subpiece((register, 0x4000, 2), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4000, 2), (const, 0x0, 4) | inferred |
| 16 | 0x5d7c74 | (unique, 0x74700, 1) = subpiece((register, 0x4008, 2), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4008, 2), (const, 0x0, 4) | inferred |
| 17 | 0x5d7c78 | (unique, 0x74700, 1) = subpiece((register, 0x4010, 2), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4010, 2), (const, 0x0, 4) | inferred |
| 18 | 0x5d7c7c | (unique, 0x74700, 1) = subpiece((register, 0x4030, 2), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4030, 2), (const, 0x0, 4) | inferred |
| 19 | 0x5d7c80 | (unique, 0x74700, 1) = subpiece((register, 0x4018, 2), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4018, 2), (const, 0x0, 4) | inferred |
| 20 | 0x5d7c94 | (unique, 0x74700, 1) = subpiece((register, 0x4020, 2), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4020, 2), (const, 0x0, 4) | inferred |
| 21 | 0x5d7c9c | (unique, 0x74700, 1) = subpiece((register, 0x4028, 2), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4028, 2), (const, 0x0, 4) | inferred |
| 22 | 0x5d7ca4 | (register, 0x5000, 4) = float_mult((ram, 0x98e6bc, 4), (const, 0x3c0efa35, 4)) | (register, 0x5000, 4) | (ram, 0x98e6bc, 4), (const, 0x3c0efa35, 4) | inferred |
| 23 | 0x5d7ca8 | (register, 0x5000, 4) = (ram, 0x322df0, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x322df0, 8), (register, 0x5000, 4) | inferred |
| 24 | 0x5d7ca8 | (stack, 0xffffffffffffffa8, 1) = indirect((unique, 0x74700, 1), (const, 0x62, 4)) | (stack, 0xffffffffffffffa8, 1) | (unique, 0x74700, 1), (const, 0x62, 4) | inferred |
| 25 | 0x5d7ca8 | (stack, 0xffffffffffffffa9, 1) = indirect((unique, 0x74700, 1), (const, 0x62, 4)) | (stack, 0xffffffffffffffa9, 1) | (unique, 0x74700, 1), (const, 0x62, 4) | inferred |
| 26 | 0x5d7ca8 | (stack, 0xffffffffffffffaa, 1) = indirect((unique, 0x74700, 1), (const, 0x62, 4)) | (stack, 0xffffffffffffffaa, 1) | (unique, 0x74700, 1), (const, 0x62, 4) | inferred |
| 27 | 0x5d7ca8 | (stack, 0xffffffffffffffab, 1) = indirect((unique, 0x74700, 1), (const, 0x62, 4)) | (stack, 0xffffffffffffffab, 1) | (unique, 0x74700, 1), (const, 0x62, 4) | inferred |
| 28 | 0x5d7ca8 | (stack, 0xffffffffffffffb8, 1) = indirect((unique, 0x74700, 1), (const, 0x62, 4)) | (stack, 0xffffffffffffffb8, 1) | (unique, 0x74700, 1), (const, 0x62, 4) | inferred |
| 29 | 0x5d7ca8 | (stack, 0xffffffffffffffb9, 1) = indirect((unique, 0x74700, 1), (const, 0x62, 4)) | (stack, 0xffffffffffffffb9, 1) | (unique, 0x74700, 1), (const, 0x62, 4) | inferred |
| 30 | 0x5d7ca8 | (stack, 0xffffffffffffffba, 1) = indirect((unique, 0x74700, 1), (const, 0x62, 4)) | (stack, 0xffffffffffffffba, 1) | (unique, 0x74700, 1), (const, 0x62, 4) | inferred |
| 31 | 0x5d7ca8 | (stack, 0xffffffffffffffbb, 1) = indirect((unique, 0x100000b7, 1), (const, 0x62, 4)) | (stack, 0xffffffffffffffbb, 1) | (unique, 0x100000b7, 1), (const, 0x62, 4) | inferred |
| 32 | 0x5d7ca8 | (ram, 0x98e6bc, 4) = indirect((ram, 0x98e6bc, 4), (const, 0x62, 4)) | (ram, 0x98e6bc, 4) | (ram, 0x98e6bc, 4), (const, 0x62, 4) | inferred |
| 33 | 0x5d7ca8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x62, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x62, 4) | inferred |
| 34 | 0x5d7ca8 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x62, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x62, 4) | inferred |
| 35 | 0x5d7ca8 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x62, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x62, 4) | inferred |
| 36 | 0x5d7ca8 | (ram, 0xdc7f00, 4) = indirect((ram, 0xdc7f00, 4), (const, 0x62, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (const, 0x62, 4) | inferred |
| 37 | 0x5d7ca8 | (unique, 0x100000b7, 1) = copy((unique, 0x74700, 1)) | (unique, 0x100000b7, 1) | (unique, 0x74700, 1) | inferred |
| 38 | 0x5d7cc8 | (ram, 0x32f3b0, 8)((ram, 0xd9b378, 8), (const, 0x0, 8), (register, 0x5000, 4), (ram, 0xdc7f00, 4)) |  | (ram, 0x32f3b0, 8), (ram, 0xd9b378, 8), (const, 0x0, 8), (register,... | inferred |
| 39 | 0x5d7cc8 | (stack, 0xffffffffffffffa8, 1) = indirect((stack, 0xffffffffffffffa8, 1), (const, 0x73, 4)) | (stack, 0xffffffffffffffa8, 1) | (stack, 0xffffffffffffffa8, 1), (const, 0x73, 4) | inferred |
| 40 | 0x5d7cc8 | (stack, 0xffffffffffffffa9, 1) = indirect((stack, 0xffffffffffffffa9, 1), (const, 0x73, 4)) | (stack, 0xffffffffffffffa9, 1) | (stack, 0xffffffffffffffa9, 1), (const, 0x73, 4) | inferred |
| 41 | 0x5d7cc8 | (stack, 0xffffffffffffffaa, 1) = indirect((stack, 0xffffffffffffffaa, 1), (const, 0x73, 4)) | (stack, 0xffffffffffffffaa, 1) | (stack, 0xffffffffffffffaa, 1), (const, 0x73, 4) | inferred |
| 42 | 0x5d7cc8 | (stack, 0xffffffffffffffab, 1) = indirect((stack, 0xffffffffffffffab, 1), (const, 0x73, 4)) | (stack, 0xffffffffffffffab, 1) | (stack, 0xffffffffffffffab, 1), (const, 0x73, 4) | inferred |
| 43 | 0x5d7cc8 | (stack, 0xffffffffffffffb8, 1) = indirect((stack, 0xffffffffffffffb8, 1), (const, 0x73, 4)) | (stack, 0xffffffffffffffb8, 1) | (stack, 0xffffffffffffffb8, 1), (const, 0x73, 4) | inferred |
| 44 | 0x5d7cc8 | (stack, 0xffffffffffffffb9, 1) = indirect((stack, 0xffffffffffffffb9, 1), (const, 0x73, 4)) | (stack, 0xffffffffffffffb9, 1) | (stack, 0xffffffffffffffb9, 1), (const, 0x73, 4) | inferred |
| 45 | 0x5d7cc8 | (stack, 0xffffffffffffffba, 1) = indirect((stack, 0xffffffffffffffba, 1), (const, 0x73, 4)) | (stack, 0xffffffffffffffba, 1) | (stack, 0xffffffffffffffba, 1), (const, 0x73, 4) | inferred |
| 46 | 0x5d7cc8 | (stack, 0xffffffffffffffbb, 1) = indirect((stack, 0xffffffffffffffbb, 1), (const, 0x73, 4)) | (stack, 0xffffffffffffffbb, 1) | (stack, 0xffffffffffffffbb, 1), (const, 0x73, 4) | inferred |
| 47 | 0x5d7cc8 | (ram, 0x98e6bc, 4) = indirect((ram, 0x98e6bc, 4), (const, 0x73, 4)) | (ram, 0x98e6bc, 4) | (ram, 0x98e6bc, 4), (const, 0x73, 4) | inferred |
| 48 | 0x5d7cc8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x73, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x73, 4) | inferred |
| 49 | 0x5d7cc8 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x73, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x73, 4) | inferred |
| 50 | 0x5d7cc8 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x73, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x73, 4) | inferred |
| 51 | 0x5d7cc8 | (ram, 0xdc7f00, 4) = indirect((ram, 0xdc7f00, 4), (const, 0x73, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (const, 0x73, 4) | inferred |
| 52 | 0x5d7cd0 | (ram, 0x321c90, 8)((ram, 0xd9b378, 8)) |  | (ram, 0x321c90, 8), (ram, 0xd9b378, 8) | inferred |
| 53 | 0x5d7cd0 | (stack, 0xffffffffffffffa8, 1) = indirect((stack, 0xffffffffffffffa8, 1), (const, 0x77, 4)) | (stack, 0xffffffffffffffa8, 1) | (stack, 0xffffffffffffffa8, 1), (const, 0x77, 4) | inferred |
| 54 | 0x5d7cd0 | (stack, 0xffffffffffffffa9, 1) = indirect((stack, 0xffffffffffffffa9, 1), (const, 0x77, 4)) | (stack, 0xffffffffffffffa9, 1) | (stack, 0xffffffffffffffa9, 1), (const, 0x77, 4) | inferred |
| 55 | 0x5d7cd0 | (stack, 0xffffffffffffffaa, 1) = indirect((stack, 0xffffffffffffffaa, 1), (const, 0x77, 4)) | (stack, 0xffffffffffffffaa, 1) | (stack, 0xffffffffffffffaa, 1), (const, 0x77, 4) | inferred |
| 56 | 0x5d7cd0 | (stack, 0xffffffffffffffab, 1) = indirect((stack, 0xffffffffffffffab, 1), (const, 0x77, 4)) | (stack, 0xffffffffffffffab, 1) | (stack, 0xffffffffffffffab, 1), (const, 0x77, 4) | inferred |
| 57 | 0x5d7cd0 | (stack, 0xffffffffffffffb8, 1) = indirect((stack, 0xffffffffffffffb8, 1), (const, 0x77, 4)) | (stack, 0xffffffffffffffb8, 1) | (stack, 0xffffffffffffffb8, 1), (const, 0x77, 4) | inferred |
| 58 | 0x5d7cd0 | (stack, 0xffffffffffffffb9, 1) = indirect((stack, 0xffffffffffffffb9, 1), (const, 0x77, 4)) | (stack, 0xffffffffffffffb9, 1) | (stack, 0xffffffffffffffb9, 1), (const, 0x77, 4) | inferred |
| 59 | 0x5d7cd0 | (stack, 0xffffffffffffffba, 1) = indirect((stack, 0xffffffffffffffba, 1), (const, 0x77, 4)) | (stack, 0xffffffffffffffba, 1) | (stack, 0xffffffffffffffba, 1), (const, 0x77, 4) | inferred |
| 60 | 0x5d7cd0 | (stack, 0xffffffffffffffbb, 1) = indirect((stack, 0xffffffffffffffbb, 1), (const, 0x77, 4)) | (stack, 0xffffffffffffffbb, 1) | (stack, 0xffffffffffffffbb, 1), (const, 0x77, 4) | inferred |
| 61 | 0x5d7cd0 | (ram, 0x98e6bc, 4) = indirect((ram, 0x98e6bc, 4), (const, 0x77, 4)) | (ram, 0x98e6bc, 4) | (ram, 0x98e6bc, 4), (const, 0x77, 4) | inferred |
| 62 | 0x5d7cd0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x77, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x77, 4) | inferred |
| 63 | 0x5d7cd0 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x77, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x77, 4) | inferred |
| 64 | 0x5d7cd0 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x77, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x77, 4) | inferred |
| 65 | 0x5d7cd0 | (ram, 0xdc7f00, 4) = indirect((ram, 0xdc7f00, 4), (const, 0x77, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (const, 0x77, 4) | inferred |
| 66 | 0x5d7cd8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 67 | 0x5d7ce0 | (ram, 0x320220, 8)((ram, 0xd9b378, 8), (unique, 0x100000d0, 8), (const, 0x2, 4)) |  | (ram, 0x320220, 8), (ram, 0xd9b378, 8), (unique, 0x100000d0, 8), (c... | inferred |
| 68 | 0x5d7ce0 | (stack, 0xffffffffffffffa8, 1) = indirect((stack, 0xffffffffffffffa8, 1), (const, 0x83, 4)) | (stack, 0xffffffffffffffa8, 1) | (stack, 0xffffffffffffffa8, 1), (const, 0x83, 4) | inferred |
| 69 | 0x5d7ce0 | (stack, 0xffffffffffffffa9, 1) = indirect((stack, 0xffffffffffffffa9, 1), (const, 0x83, 4)) | (stack, 0xffffffffffffffa9, 1) | (stack, 0xffffffffffffffa9, 1), (const, 0x83, 4) | inferred |
| 70 | 0x5d7ce0 | (stack, 0xffffffffffffffaa, 1) = indirect((stack, 0xffffffffffffffaa, 1), (const, 0x83, 4)) | (stack, 0xffffffffffffffaa, 1) | (stack, 0xffffffffffffffaa, 1), (const, 0x83, 4) | inferred |
| 71 | 0x5d7ce0 | (stack, 0xffffffffffffffab, 1) = indirect((stack, 0xffffffffffffffab, 1), (const, 0x83, 4)) | (stack, 0xffffffffffffffab, 1) | (stack, 0xffffffffffffffab, 1), (const, 0x83, 4) | inferred |
| 72 | 0x5d7ce0 | (stack, 0xffffffffffffffb8, 1) = indirect((stack, 0xffffffffffffffb8, 1), (const, 0x83, 4)) | (stack, 0xffffffffffffffb8, 1) | (stack, 0xffffffffffffffb8, 1), (const, 0x83, 4) | inferred |
| 73 | 0x5d7ce0 | (stack, 0xffffffffffffffb9, 1) = indirect((stack, 0xffffffffffffffb9, 1), (const, 0x83, 4)) | (stack, 0xffffffffffffffb9, 1) | (stack, 0xffffffffffffffb9, 1), (const, 0x83, 4) | inferred |
| 74 | 0x5d7ce0 | (stack, 0xffffffffffffffba, 1) = indirect((stack, 0xffffffffffffffba, 1), (const, 0x83, 4)) | (stack, 0xffffffffffffffba, 1) | (stack, 0xffffffffffffffba, 1), (const, 0x83, 4) | inferred |
| 75 | 0x5d7ce0 | (stack, 0xffffffffffffffbb, 1) = indirect((stack, 0xffffffffffffffbb, 1), (const, 0x83, 4)) | (stack, 0xffffffffffffffbb, 1) | (stack, 0xffffffffffffffbb, 1), (const, 0x83, 4) | inferred |
| 76 | 0x5d7ce0 | (ram, 0x98e6bc, 4) = indirect((ram, 0x98e6bc, 4), (const, 0x83, 4)) | (ram, 0x98e6bc, 4) | (ram, 0x98e6bc, 4), (const, 0x83, 4) | inferred |
| 77 | 0x5d7ce0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x83, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x83, 4) | inferred |
| 78 | 0x5d7ce0 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x83, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x83, 4) | inferred |
| 79 | 0x5d7ce0 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x83, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x83, 4) | inferred |
| 80 | 0x5d7ce0 | (ram, 0xdc7f00, 4) = indirect((ram, 0xdc7f00, 4), (const, 0x83, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (const, 0x83, 4) | inferred |
| 81 | 0x5d7ce0 | (unique, 0x100000c8, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100000c8, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 82 | 0x5d7ce0 | (unique, 0x100000d0, 8) = cast((unique, 0x100000c8, 8)) | (unique, 0x100000d0, 8) | (unique, 0x100000c8, 8) | inferred |
| 83 | 0x5d7ce8 | (register, 0x4000, 4) = (ram, 0x328a70, 8)((ram, 0xd9b378, 8)) | (register, 0x4000, 4) | (ram, 0x328a70, 8), (ram, 0xd9b378, 8) | inferred |
| 84 | 0x5d7ce8 | (stack, 0xffffffffffffffa8, 1) = indirect((stack, 0xffffffffffffffa8, 1), (const, 0x87, 4)) | (stack, 0xffffffffffffffa8, 1) | (stack, 0xffffffffffffffa8, 1), (const, 0x87, 4) | inferred |
| 85 | 0x5d7ce8 | (stack, 0xffffffffffffffa9, 1) = indirect((stack, 0xffffffffffffffa9, 1), (const, 0x87, 4)) | (stack, 0xffffffffffffffa9, 1) | (stack, 0xffffffffffffffa9, 1), (const, 0x87, 4) | inferred |
| 86 | 0x5d7ce8 | (stack, 0xffffffffffffffaa, 1) = indirect((stack, 0xffffffffffffffaa, 1), (const, 0x87, 4)) | (stack, 0xffffffffffffffaa, 1) | (stack, 0xffffffffffffffaa, 1), (const, 0x87, 4) | inferred |
| 87 | 0x5d7ce8 | (stack, 0xffffffffffffffab, 1) = indirect((stack, 0xffffffffffffffab, 1), (const, 0x87, 4)) | (stack, 0xffffffffffffffab, 1) | (stack, 0xffffffffffffffab, 1), (const, 0x87, 4) | inferred |
| 88 | 0x5d7ce8 | (stack, 0xffffffffffffffb8, 1) = indirect((stack, 0xffffffffffffffb8, 1), (const, 0x87, 4)) | (stack, 0xffffffffffffffb8, 1) | (stack, 0xffffffffffffffb8, 1), (const, 0x87, 4) | inferred |
| 89 | 0x5d7ce8 | (stack, 0xffffffffffffffb9, 1) = indirect((stack, 0xffffffffffffffb9, 1), (const, 0x87, 4)) | (stack, 0xffffffffffffffb9, 1) | (stack, 0xffffffffffffffb9, 1), (const, 0x87, 4) | inferred |
| 90 | 0x5d7ce8 | (stack, 0xffffffffffffffba, 1) = indirect((stack, 0xffffffffffffffba, 1), (const, 0x87, 4)) | (stack, 0xffffffffffffffba, 1) | (stack, 0xffffffffffffffba, 1), (const, 0x87, 4) | inferred |
| 91 | 0x5d7ce8 | (stack, 0xffffffffffffffbb, 1) = indirect((stack, 0xffffffffffffffbb, 1), (const, 0x87, 4)) | (stack, 0xffffffffffffffbb, 1) | (stack, 0xffffffffffffffbb, 1), (const, 0x87, 4) | inferred |
| 92 | 0x5d7ce8 | (ram, 0x98e6bc, 4) = indirect((ram, 0x98e6bc, 4), (const, 0x87, 4)) | (ram, 0x98e6bc, 4) | (ram, 0x98e6bc, 4), (const, 0x87, 4) | inferred |
| 93 | 0x5d7ce8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x87, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x87, 4) | inferred |
| 94 | 0x5d7ce8 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x87, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x87, 4) | inferred |
| 95 | 0x5d7ce8 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x87, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x87, 4) | inferred |
| 96 | 0x5d7ce8 | (ram, 0xdc7f00, 4) = indirect((ram, 0xdc7f00, 4), (const, 0x87, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (const, 0x87, 4) | inferred |
| 97 | 0x5d7cec | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 98 | 0x5d7cec | if ((unique, 0x31500, 1)) goto (ram, 0x5d7d38, 1) |  | (ram, 0x5d7d38, 1), (unique, 0x31500, 1) | inferred |
| 99 | 0x5d7cec | (unique, 0x10000083, 1) = copy((const, 0x0, 1)) | (unique, 0x10000083, 1) | (const, 0x0, 1) | inferred |
| 100 | 0x5d7cf0 | (ram, 0x324930, 8)() |  | (ram, 0x324930, 8) | inferred |
| 101 | 0x5d7cf0 | (stack, 0xffffffffffffffa8, 1) = indirect((stack, 0xffffffffffffffa8, 1), (const, 0x8b, 4)) | (stack, 0xffffffffffffffa8, 1) | (stack, 0xffffffffffffffa8, 1), (const, 0x8b, 4) | inferred |
| 102 | 0x5d7cf0 | (stack, 0xffffffffffffffa9, 1) = indirect((stack, 0xffffffffffffffa9, 1), (const, 0x8b, 4)) | (stack, 0xffffffffffffffa9, 1) | (stack, 0xffffffffffffffa9, 1), (const, 0x8b, 4) | inferred |
| 103 | 0x5d7cf0 | (stack, 0xffffffffffffffaa, 1) = indirect((stack, 0xffffffffffffffaa, 1), (const, 0x8b, 4)) | (stack, 0xffffffffffffffaa, 1) | (stack, 0xffffffffffffffaa, 1), (const, 0x8b, 4) | inferred |
| 104 | 0x5d7cf0 | (stack, 0xffffffffffffffab, 1) = indirect((stack, 0xffffffffffffffab, 1), (const, 0x8b, 4)) | (stack, 0xffffffffffffffab, 1) | (stack, 0xffffffffffffffab, 1), (const, 0x8b, 4) | inferred |
| 105 | 0x5d7cf0 | (stack, 0xffffffffffffffb8, 1) = indirect((stack, 0xffffffffffffffb8, 1), (const, 0x8b, 4)) | (stack, 0xffffffffffffffb8, 1) | (stack, 0xffffffffffffffb8, 1), (const, 0x8b, 4) | inferred |
| 106 | 0x5d7cf0 | (stack, 0xffffffffffffffb9, 1) = indirect((stack, 0xffffffffffffffb9, 1), (const, 0x8b, 4)) | (stack, 0xffffffffffffffb9, 1) | (stack, 0xffffffffffffffb9, 1), (const, 0x8b, 4) | inferred |
| 107 | 0x5d7cf0 | (stack, 0xffffffffffffffba, 1) = indirect((stack, 0xffffffffffffffba, 1), (const, 0x8b, 4)) | (stack, 0xffffffffffffffba, 1) | (stack, 0xffffffffffffffba, 1), (const, 0x8b, 4) | inferred |
| 108 | 0x5d7cf0 | (stack, 0xffffffffffffffbb, 1) = indirect((stack, 0xffffffffffffffbb, 1), (const, 0x8b, 4)) | (stack, 0xffffffffffffffbb, 1) | (stack, 0xffffffffffffffbb, 1), (const, 0x8b, 4) | inferred |
| 109 | 0x5d7cf0 | (ram, 0x98e6bc, 4) = indirect((ram, 0x98e6bc, 4), (const, 0x8b, 4)) | (ram, 0x98e6bc, 4) | (ram, 0x98e6bc, 4), (const, 0x8b, 4) | inferred |
| 110 | 0x5d7cf0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x8b, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x8b, 4) | inferred |
| 111 | 0x5d7cf0 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x8b, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x8b, 4) | inferred |
| 112 | 0x5d7cf0 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x8b, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x8b, 4) | inferred |
| 113 | 0x5d7cf0 | (ram, 0xdc7f00, 4) = indirect((ram, 0xdc7f00, 4), (const, 0x8b, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (const, 0x8b, 4) | inferred |
| 114 | 0x5d7cf8 | (unique, 0x31500, 1) = int_notequal((register, 0x4030, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (register, 0x4030, 2), (const, 0x0, 2) | inferred |
| 115 | 0x5d7cf8 | if ((unique, 0x31500, 1)) goto (ram, 0x5d7d34, 1) |  | (ram, 0x5d7d34, 1), (unique, 0x31500, 1) | inferred |
| 116 | 0x5d7d04 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 117 | 0x5d7d08 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 118 | 0x5d7d0c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 119 | 0x5d7d14 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 120 | 0x5d7d18 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 121 | 0x5d7d1c | (stack, 0xffffffffffffff98, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff98, 4) | (const, 0x0, 4) | inferred |
| 122 | 0x5d7d20 | (register, 0x5000, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5000, 4) | (ram, 0xd9b328, 4) | inferred |
| 123 | 0x5d7d24 | (register, 0x5020, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5020, 4) | (ram, 0xd9b32c, 4) | inferred |
| 124 | 0x5d7d28 | (stack, 0xffffffffffffffa4, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffa4, 4) | (const, 0x0, 4) | inferred |
| 125 | 0x5d7d30 | (ram, 0x330620, 8)((unique, 0x23700, 8), (unique, 0x100000e0, 8), (unique, 0x100000f0, 8), (unique, 0x10000100, 8), (unique, 0x10000110, 8)) |  | (ram, 0x330620, 8), (unique, 0x23700, 8), (unique, 0x100000e0, 8), ... | inferred |
| 126 | 0x5d7d30 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xd7, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xd7, 4) | inferred |
| 127 | 0x5d7d30 | (stack, 0xffffffffffffff9c, 4) = indirect((register, 0x5020, 4), (const, 0xd7, 4)) | (stack, 0xffffffffffffff9c, 4) | (register, 0x5020, 4), (const, 0xd7, 4) | inferred |
| 128 | 0x5d7d30 | (stack, 0xffffffffffffffa0, 4) = indirect((register, 0x5000, 4), (const, 0xd7, 4)) | (stack, 0xffffffffffffffa0, 4) | (register, 0x5000, 4), (const, 0xd7, 4) | inferred |
| 129 | 0x5d7d30 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0xd7, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0xd7, 4) | inferred |
| 130 | 0x5d7d30 | (stack, 0xffffffffffffffa8, 1) = indirect((stack, 0xffffffffffffffa8, 1), (const, 0xd7, 4)) | (stack, 0xffffffffffffffa8, 1) | (stack, 0xffffffffffffffa8, 1), (const, 0xd7, 4) | inferred |
| 131 | 0x5d7d30 | (stack, 0xffffffffffffffa9, 1) = indirect((stack, 0xffffffffffffffa9, 1), (const, 0xd7, 4)) | (stack, 0xffffffffffffffa9, 1) | (stack, 0xffffffffffffffa9, 1), (const, 0xd7, 4) | inferred |
| 132 | 0x5d7d30 | (stack, 0xffffffffffffffaa, 1) = indirect((stack, 0xffffffffffffffaa, 1), (const, 0xd7, 4)) | (stack, 0xffffffffffffffaa, 1) | (stack, 0xffffffffffffffaa, 1), (const, 0xd7, 4) | inferred |
| 133 | 0x5d7d30 | (stack, 0xffffffffffffffab, 1) = indirect((stack, 0xffffffffffffffab, 1), (const, 0xd7, 4)) | (stack, 0xffffffffffffffab, 1) | (stack, 0xffffffffffffffab, 1), (const, 0xd7, 4) | inferred |
| 134 | 0x5d7d30 | (stack, 0xffffffffffffffb8, 1) = indirect((stack, 0xffffffffffffffb8, 1), (const, 0xd7, 4)) | (stack, 0xffffffffffffffb8, 1) | (stack, 0xffffffffffffffb8, 1), (const, 0xd7, 4) | inferred |
| 135 | 0x5d7d30 | (stack, 0xffffffffffffffb9, 1) = indirect((stack, 0xffffffffffffffb9, 1), (const, 0xd7, 4)) | (stack, 0xffffffffffffffb9, 1) | (stack, 0xffffffffffffffb9, 1), (const, 0xd7, 4) | inferred |
| 136 | 0x5d7d30 | (stack, 0xffffffffffffffba, 1) = indirect((stack, 0xffffffffffffffba, 1), (const, 0xd7, 4)) | (stack, 0xffffffffffffffba, 1) | (stack, 0xffffffffffffffba, 1), (const, 0xd7, 4) | inferred |
| 137 | 0x5d7d30 | (stack, 0xffffffffffffffbb, 1) = indirect((stack, 0xffffffffffffffbb, 1), (const, 0xd7, 4)) | (stack, 0xffffffffffffffbb, 1) | (stack, 0xffffffffffffffbb, 1), (const, 0xd7, 4) | inferred |
| 138 | 0x5d7d30 | (ram, 0x98e6bc, 4) = indirect((ram, 0x98e6bc, 4), (const, 0xd7, 4)) | (ram, 0x98e6bc, 4) | (ram, 0x98e6bc, 4), (const, 0xd7, 4) | inferred |
| 139 | 0x5d7d30 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xd7, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xd7, 4) | inferred |
| 140 | 0x5d7d30 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xd7, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xd7, 4) | inferred |
| 141 | 0x5d7d30 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0xd7, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0xd7, 4) | inferred |
| 142 | 0x5d7d30 | (ram, 0xdc7f00, 4) = indirect((ram, 0xdc7f00, 4), (const, 0xd7, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (const, 0xd7, 4) | inferred |
| 143 | 0x5d7d30 | (unique, 0x100000d8, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100000d8, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 144 | 0x5d7d30 | (unique, 0x100000e0, 8) = cast((unique, 0x100000d8, 8)) | (unique, 0x100000e0, 8) | (unique, 0x100000d8, 8) | inferred |
| 145 | 0x5d7d30 | (unique, 0x100000e8, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100000e8, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 146 | 0x5d7d30 | (unique, 0x100000f0, 8) = cast((unique, 0x100000e8, 8)) | (unique, 0x100000f0, 8) | (unique, 0x100000e8, 8) | inferred |
| 147 | 0x5d7d30 | (unique, 0x100000f8, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100000f8, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 148 | 0x5d7d30 | (unique, 0x10000100, 8) = cast((unique, 0x100000f8, 8)) | (unique, 0x10000100, 8) | (unique, 0x100000f8, 8) | inferred |
| 149 | 0x5d7d30 | (unique, 0x10000108, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000108, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 150 | 0x5d7d30 | (unique, 0x10000110, 8) = cast((unique, 0x10000108, 8)) | (unique, 0x10000110, 8) | (unique, 0x10000108, 8) | inferred |
| 151 | 0x5d7d34 | (ram, 0x98e6bc, 4) = phi((ram, 0x98e6bc, 4), (ram, 0x98e6bc, 4)) | (ram, 0x98e6bc, 4) | (ram, 0x98e6bc, 4), (ram, 0x98e6bc, 4) | inferred |
| 152 | 0x5d7d34 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 153 | 0x5d7d34 | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 154 | 0x5d7d34 | (ram, 0xd9b378, 8) = phi((ram, 0xd9b378, 8), (ram, 0xd9b378, 8)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (ram, 0xd9b378, 8) | inferred |
| 155 | 0x5d7d34 | (ram, 0xdc7f00, 4) = phi((ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4) | inferred |
| 156 | 0x5d7d34 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 157 | 0x5d7d38 | (ram, 0x98e6bc, 4) = phi((ram, 0x98e6bc, 4), (ram, 0x98e6bc, 4)) | (ram, 0x98e6bc, 4) | (ram, 0x98e6bc, 4), (ram, 0x98e6bc, 4) | inferred |
| 158 | 0x5d7d38 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 159 | 0x5d7d38 | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 160 | 0x5d7d38 | (ram, 0xd9b378, 8) = phi((ram, 0xd9b378, 8), (ram, 0xd9b378, 8)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (ram, 0xd9b378, 8) | inferred |
| 161 | 0x5d7d38 | (ram, 0xdc7f00, 4) = phi((ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4), (ram, 0xdc7f00, 4) | inferred |
| 162 | 0x5d7d38 | (register, 0x4000, 1) = phi((unique, 0x10000083, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (unique, 0x10000083, 1), (register, 0x4000, 1) | inferred |
| 163 | 0x5d7d50 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 164 | 0x5d7d50 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 165 | 0x5d7d50 | (ram, 0x98e6bc, 4) = copy((ram, 0x98e6bc, 4)) | (ram, 0x98e6bc, 4) | (ram, 0x98e6bc, 4) | inferred |
| 166 | 0x5d7d50 | (ram, 0xd9b328, 4) = copy((ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4) | inferred |
| 167 | 0x5d7d50 | (ram, 0xd9b32c, 4) = copy((ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4) | inferred |
| 168 | 0x5d7d50 | (ram, 0xd9b378, 8) = copy((ram, 0xd9b378, 8)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8) | inferred |
| 169 | 0x5d7d50 | (ram, 0xdc7f00, 4) = copy((ram, 0xdc7f00, 4)) | (ram, 0xdc7f00, 4) | (ram, 0xdc7f00, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -100 | local_64 | undefined4 | local | 0 | 0 | 0 |
| -92 | local_5c | undefined4 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined1 | local | 0 | 0 | 0 |
| -87 | local_57 | undefined1 | local | 0 | 0 | 0 |
| -86 | local_56 | undefined1 | local | 0 | 0 | 0 |
| -85 | local_55 | undefined1 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined1 | local | 0 | 0 | 0 |
| -71 | local_47 | undefined1 | local | 0 | 0 | 0 |
| -70 | local_46 | undefined1 | local | 0 | 0 | 0 |
| -69 | local_45 | undefined1 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x5d7c28\n0x5d7cec"]
    BB1["Block 1\n0x5d7cf0\n0x5d7cf8"]
    BB2["Block 2\n0x5d7cfc\n0x5d7d30"]
    BB3["Block 3\n0x5d7d34\n0x5d7d34"]
    BB4["Block 4\n0x5d7d38\n0x5d7d50"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d7c28 | 0x5d7cec | 0 | 2 |
| 1 | 0x5d7cf0 | 0x5d7cf8 | 1 | 2 |
| 2 | 0x5d7cfc | 0x5d7d30 | 1 | 1 |
| 3 | 0x5d7d34 | 0x5d7d34 | 2 | 1 |
| 4 | 0x5d7d38 | 0x5d7d50 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x5d7c28\n0x5d7cef"]
    BB1["Block 1\n0x5d7cf0\n0x5d7cfb"]
    BB2["Block 2\n0x5d7cfc\n0x5d7d33"]
    BB3["Block 3\n0x5d7d34\n0x5d7d37"]
    BB4["Block 4\n0x5d7d38\n0x5d7d53"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5d7c28 | 0x5d7cef | 50 |
| 1 | 0x5d7cf0 | 0x5d7cfb | 3 |
| 2 | 0x5d7cfc | 0x5d7d33 | 14 |
| 3 | 0x5d7d34 | 0x5d7d37 | 1 |
| 4 | 0x5d7d38 | 0x5d7d53 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | TopRed | typedef Int16 sword |
| parameter | TopBlue | typedef Int16 sword |
| parameter | TopGreen | typedef Int16 sword |
| parameter | BottomGreen | typedef Int16 sword |
| parameter | BottomRed | typedef Int16 sword |
| parameter | alpha | typedef Int16 sword |
| parameter | BottomBlue | typedef Int16 sword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31deb0, 8) |
| call_arg | callee: (ram, 0x32b930, 8) |
| call_arg | callee: (ram, 0x322df0, 8) |
| call_arg | callee: (ram, 0x32f3b0, 8) |
| call_arg | callee: (ram, 0x321c90, 8) |
| call_arg | callee: (ram, 0x320220, 8) |
| call_arg | callee: (ram, 0x328a70, 8) |
| call_arg | callee: (ram, 0x324930, 8) |
| call_arg | callee: (ram, 0x330620, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    DoRWStuffStartOfFrame["DoRWStuffStartOfFrame"]
    DoRWStuffStartOfFrame_caller["DoRWStuffStartOfFrame"]
    DoRWStuffStartOfFrame_caller --> DoRWStuffStartOfFrame
    CalculateAspectRatio_callee["CalculateAspectRatio"]
    DoRWStuffStartOfFrame -->|"call"| CalculateAspectRatio_callee
    SetAlphaFade_callee["SetAlphaFade"]
    DoRWStuffStartOfFrame -->|"call"| SetAlphaFade_callee
    tanf_callee["tanf"]
    DoRWStuffStartOfFrame -->|"call"| tanf_callee
    CameraSize_callee["CameraSize"]
    DoRWStuffStartOfFrame -->|"call"| CameraSize_callee
    SetRenderWareCamera_callee["SetRenderWareCamera"]
    DoRWStuffStartOfFrame -->|"call"| SetRenderWareCamera_callee
    RwCameraClear_callee["RwCameraClear"]
    DoRWStuffStartOfFrame -->|"call"| RwCameraClear_callee
    RsCameraBeginUpdate_callee["RsCameraBeginUpdate"]
    DoRWStuffStartOfFrame -->|"call"| RsCameraBeginUpdate_callee
    InitPerFrame_callee["InitPerFrame"]
    DoRWStuffStartOfFrame -->|"call"| InitPerFrame_callee
    DrawRect_callee["DrawRect"]
    DoRWStuffStartOfFrame -->|"call"| DrawRect_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DoRWStuffStartOfFrame` | `—` | `0x32a220` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CalculateAspectRatio` | `CDraw` | `0x31deb0` | `0x5d7c60` | No | Yes | CalculateAspectRatio |
| `SetAlphaFade` | `CFont` | `0x32b930` | `0x5d7c6c` | No | Yes | SetAlphaFade |
| `tanf` | `<EXTERNAL>` | `0x322df0` | `0x5d7ca8` | No | Yes | tanf |
| `CameraSize` | `—` | `0x32f3b0` | `0x5d7cc8` | No | Yes | CameraSize |
| `SetRenderWareCamera` | `CVisibilityPlugins` | `0x321c90` | `0x5d7cd0` | No | Yes | SetRenderWareCamera |
| `RwCameraClear` | `—` | `0x320220` | `0x5d7ce0` | No | Yes | RwCameraClear |
| `RsCameraBeginUpdate` | `—` | `0x328a70` | `0x5d7ce8` | No | Yes | RsCameraBeginUpdate |
| `InitPerFrame` | `CSprite2d` | `0x324930` | `0x5d7cf0` | No | Yes | InitPerFrame |
| `DrawRect` | `CSprite2d` | `0x330620` | `0x5d7d30` | No | Yes | DrawRect |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9461c0` | — | — | DATA | No | Yes |
| `0x32a22c` | DoRWStuffStartOfFrame | — | COMPUTED_CALL | Yes | Yes |
| `0x8788a8` | — | — | INDIRECTION | No | Yes |
| `0x8d0360` | — | — | DATA | No | Yes |
