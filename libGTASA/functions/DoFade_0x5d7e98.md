# Function: `DoFade`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d7e98` |
| **Signature** | `void DoFade(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 111 |
| **Body Range** | `0x5d7e98` .. `0x5d8053` |

## Function Metadata

**Comment:**

Main.cpp:1219
DWARF DIE: 9f32c0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5d7e98
 * Signature: void DoFade(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Fade @ 0x32ef70 | CCamera
 * CALLEE: ProcessFade @ 0x325170 | CCamera
 * CALLEE: ProcessMusicFade @ 0x31da00 | CCamera
 * CALLEE: SetFadeColour @ 0x329ce0 | CCamera
 * CALLEE: DrawRect @ 0x31c8a0 | CSprite2d
 * TYPE: anon_union_4_2_77b2c258_for_RwRGBA_Base_0[2] | anon_union_4_2_77b2c258_for_RwRGBA_Base_0[2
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

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Main.cpp:1219
   DWARF DIE: 9f32c0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void DoFade(void)

{
  CRect local_30;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 local_18 [2];
  
  if (!CTimer::m_CodePause && !CTimer::m_UserPause) {
    if (JustLoadedDontFadeInYet) {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
      JustLoadedDontFadeInYet = false;
      TimeStartedCountingForFade = CTimer::m_snTimeInMilliseconds;
    }
    if (StillToFadeOut) {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
      if (TimeToStayFadedBeforeFadeOut < CTimer::m_snTimeInMilliseconds - TimeStartedCountingForFade
         ) {
        StillToFadeOut = false;
        CCamera::Fade(&TheCamera,3.0,1);
        CCamera::ProcessFade(&TheCamera);
        CCamera::ProcessMusicFade(&TheCamera);
      }
      else {
        CCamera::SetFadeColour(&TheCamera,'\0','\0','\0');
        CCamera::Fade(&TheCamera,0.0,0);
        CCamera::ProcessFade(&TheCamera);
      }
    }
    if (CDraw::FadeValue != '\0') {
                    /* Begin: lexical_block_2
                       Unresolved local var: Int32 FadeVal32@[???]
                       Unresolved local var: CRGBA FadeColour@[???]
                       Unresolved local var: CRect ScreenRect@[???] */
                    /* Begin: inline void CRect(CRect * this)
                       Begin: inline void Init(CRect * this) */
      if (TheCamera.m_FadeTargetIsSplashScreen == false) {
        local_18[0]._0_1_ = CDraw::FadeRed;
        local_18[0]._3_1_ = CDraw::FadeValue;
        local_18[0]._1_1_ = CDraw::FadeGreen;
        local_18[0]._2_1_ = CDraw::FadeBlue;
      }
      else {
        local_18[0]._1_1_ = '\0';
        local_18[0]._2_1_ = '\0';
        local_18[0]._3_1_ = '\0';
        local_18[0].field_0.red = '\0';
      }
      local_30.left = -5.0;
      local_30.top = -5.0;
      local_30.bottom = (float)(RsGlobal.screenHeight + 5);
      local_30.right = (float)(RsGlobal.screenWidth + 5);
      CSprite2d::DrawRect(&local_30,(CRGBA *)&local_18[0].field_0);
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d7e98` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x5d7ec8` | **CBRANCH** | `` | `(ram, 0x5d8044, 1), (unique, 0x10000076, 1)` | Conditional branch based on boolean condition |
| 2 | `0x5d7ec8` | **BOOL_NEGATE** | `(unique, 0x10000074, 1)` | `(ram, 0xcdc595, 1)` | Boolean NOT (logical negation) |
| 3 | `0x5d7ec8` | **BOOL_NEGATE** | `(unique, 0x10000075, 1)` | `(ram, 0xcdc594, 1)` | Boolean NOT (logical negation) |
| 4 | `0x5d7ec8` | **BOOL_AND** | `(unique, 0x10000076, 1)` | `(unique, 0x10000074, 1), (unique, 0x10000075, 1)` | Boolean AND |
| 5 | `0x5d7ed8` | **CBRANCH** | `` | `(ram, 0x5d7ef8, 1), (ram, 0xd99270, 1)` | Conditional branch based on boolean condition |
| 6 | `0x5d7ef0` | **COPY** | `(ram, 0xd99270, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 7 | `0x5d7ef4` | **COPY** | `(ram, 0xd99274, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 8 | `0x5d7ef8` | **MULTIEQUAL** | `(ram, 0xd99270, 1)` | `(ram, 0xd99270, 1), (ram, 0xd99270, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x5d7ef8` | **MULTIEQUAL** | `(ram, 0xd99274, 4)` | `(ram, 0xd99274, 4), (ram, 0xd99274, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x5d7f04` | **CBRANCH** | `` | `(ram, 0x5d7f9c, 1), (ram, 0xd99271, 1)` | Conditional branch based on boolean condition |
| 11 | `0x5d7f28` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(ram, 0xcdc558, 4), (ram, 0xd99274, 4)` | Integer subtraction |
| 12 | `0x5d7f34` | **INT_LESS** | `(unique, 0x2000, 1)` | `(ram, 0x98caf8, 4), (unique, 0x79a00, 4)` | Unsigned integer less-than (<) |
| 13 | `0x5d7f34` | **CBRANCH** | `` | `(ram, 0x5d7f68, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 14 | `0x5d7f38` | **COPY** | `(ram, 0xd99271, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 15 | `0x5d7f50` | **CALL** | `` | `(ram, 0x32ef70, 8), (unique, 0x10000080, 8), (const, 0x40400000, 4), ...` | Direct function call |
| 16 | `0x5d7f50` | **INDIRECT** | `(ram, 0x98caf8, 4)` | `(ram, 0x98caf8, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x5d7f50` | **INDIRECT** | `(ram, 0xcba92b, 1)` | `(ram, 0xcba92b, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x5d7f50` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x5d7f50` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x5d7f50` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x5d7f50` | **INDIRECT** | `(ram, 0xd99270, 1)` | `(ram, 0xd99270, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x5d7f50` | **INDIRECT** | `(ram, 0xd99271, 1)` | `(ram, 0xd99271, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x5d7f50` | **INDIRECT** | `(ram, 0xd99274, 4)` | `(ram, 0xd99274, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x5d7f50` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x5d7f50` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x5d7f50` | **INDIRECT** | `(ram, 0xdc7f0c, 1)` | `(ram, 0xdc7f0c, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x5d7f50` | **INDIRECT** | `(ram, 0xdc7f0d, 1)` | `(ram, 0xdc7f0d, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x5d7f50` | **INDIRECT** | `(ram, 0xdc7f0e, 1)` | `(ram, 0xdc7f0e, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x5d7f50` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x5d7f50` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x5d7f58` | **CALL** | `` | `(ram, 0x325170, 8), (unique, 0x10000088, 8)` | Direct function call |
| 32 | `0x5d7f58` | **INDIRECT** | `(ram, 0x98caf8, 4)` | `(ram, 0x98caf8, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x5d7f58` | **INDIRECT** | `(ram, 0xcba92b, 1)` | `(ram, 0xcba92b, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x5d7f58` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x5d7f58` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x5d7f58` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x5d7f58` | **INDIRECT** | `(ram, 0xd99270, 1)` | `(ram, 0xd99270, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x5d7f58` | **INDIRECT** | `(ram, 0xd99271, 1)` | `(ram, 0xd99271, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x5d7f58` | **INDIRECT** | `(ram, 0xd99274, 4)` | `(ram, 0xd99274, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x5d7f58` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x5d7f58` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x5d7f58` | **INDIRECT** | `(ram, 0xdc7f0c, 1)` | `(ram, 0xdc7f0c, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x5d7f58` | **INDIRECT** | `(ram, 0xdc7f0d, 1)` | `(ram, 0xdc7f0d, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x5d7f58` | **INDIRECT** | `(ram, 0xdc7f0e, 1)` | `(ram, 0xdc7f0e, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x5d7f58` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x5d7f58` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x5d7f60` | **CALL** | `` | `(ram, 0x31da00, 8), (unique, 0x10000090, 8)` | Direct function call |
| 48 | `0x5d7f60` | **INDIRECT** | `(ram, 0x98caf8, 4)` | `(ram, 0x98caf8, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x5d7f60` | **INDIRECT** | `(ram, 0xcba92b, 1)` | `(ram, 0xcba92b, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x5d7f60` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x5d7f60` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x5d7f60` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x5d7f60` | **INDIRECT** | `(ram, 0xd99270, 1)` | `(ram, 0xd99270, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x5d7f60` | **INDIRECT** | `(ram, 0xd99271, 1)` | `(ram, 0xd99271, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x5d7f60` | **INDIRECT** | `(ram, 0xd99274, 4)` | `(ram, 0xd99274, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x5d7f60` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x5d7f60` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x5d7f60` | **INDIRECT** | `(ram, 0xdc7f0c, 1)` | `(ram, 0xdc7f0c, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x5d7f60` | **INDIRECT** | `(ram, 0xdc7f0d, 1)` | `(ram, 0xdc7f0d, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x5d7f60` | **INDIRECT** | `(ram, 0xdc7f0e, 1)` | `(ram, 0xdc7f0e, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x5d7f60` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x5d7f60` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x5d7f64` | **BRANCH** | `` | `(ram, 0x5d7f9c, 1)` | Unconditional jump to target address |
| 64 | `0x5d7f80` | **CALL** | `` | `(ram, 0x329ce0, 8), (unique, 0x10000098, 8), (const, 0x0, 1), (const,...` | Direct function call |
| 65 | `0x5d7f80` | **INDIRECT** | `(ram, 0x98caf8, 4)` | `(ram, 0x98caf8, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x5d7f80` | **INDIRECT** | `(ram, 0xcba92b, 1)` | `(ram, 0xcba92b, 1), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x5d7f80` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x5d7f80` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x5d7f80` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x5d7f80` | **INDIRECT** | `(ram, 0xd99270, 1)` | `(ram, 0xd99270, 1), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x5d7f80` | **INDIRECT** | `(ram, 0xd99271, 1)` | `(ram, 0xd99271, 1), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x5d7f80` | **INDIRECT** | `(ram, 0xd99274, 4)` | `(ram, 0xd99274, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x5d7f80` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x5d7f80` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x5d7f80` | **INDIRECT** | `(ram, 0xdc7f0c, 1)` | `(ram, 0xdc7f0c, 1), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x5d7f80` | **INDIRECT** | `(ram, 0xdc7f0d, 1)` | `(ram, 0xdc7f0d, 1), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x5d7f80` | **INDIRECT** | `(ram, 0xdc7f0e, 1)` | `(ram, 0xdc7f0e, 1), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x5d7f80` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x5d7f80` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x5d7f90` | **CALL** | `` | `(ram, 0x32ef70, 8), (unique, 0x100000a0, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 81 | `0x5d7f90` | **INDIRECT** | `(ram, 0x98caf8, 4)` | `(ram, 0x98caf8, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x5d7f90` | **INDIRECT** | `(ram, 0xcba92b, 1)` | `(ram, 0xcba92b, 1), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x5d7f90` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x5d7f90` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x5d7f90` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x5d7f90` | **INDIRECT** | `(ram, 0xd99270, 1)` | `(ram, 0xd99270, 1), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x5d7f90` | **INDIRECT** | `(ram, 0xd99271, 1)` | `(ram, 0xd99271, 1), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x5d7f90` | **INDIRECT** | `(ram, 0xd99274, 4)` | `(ram, 0xd99274, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x5d7f90` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x5d7f90` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x5d7f90` | **INDIRECT** | `(ram, 0xdc7f0c, 1)` | `(ram, 0xdc7f0c, 1), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x5d7f90` | **INDIRECT** | `(ram, 0xdc7f0d, 1)` | `(ram, 0xdc7f0d, 1), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x5d7f90` | **INDIRECT** | `(ram, 0xdc7f0e, 1)` | `(ram, 0xdc7f0e, 1), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x5d7f90` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x5d7f90` | **PTRSUB** | `(unique, 0x100000a0, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x5d7f98` | **CALL** | `` | `(ram, 0x325170, 8), (unique, 0x100000a8, 8)` | Direct function call |
| 97 | `0x5d7f98` | **INDIRECT** | `(ram, 0x98caf8, 4)` | `(ram, 0x98caf8, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x5d7f98` | **INDIRECT** | `(ram, 0xcba92b, 1)` | `(ram, 0xcba92b, 1), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x5d7f98` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x5d7f98` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x5d7f98` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x5d7f98` | **INDIRECT** | `(ram, 0xd99270, 1)` | `(ram, 0xd99270, 1), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x5d7f98` | **INDIRECT** | `(ram, 0xd99271, 1)` | `(ram, 0xd99271, 1), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x5d7f98` | **INDIRECT** | `(ram, 0xd99274, 4)` | `(ram, 0xd99274, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x5d7f98` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x5d7f98` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x5d7f98` | **INDIRECT** | `(ram, 0xdc7f0c, 1)` | `(ram, 0xdc7f0c, 1), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x5d7f98` | **INDIRECT** | `(ram, 0xdc7f0d, 1)` | `(ram, 0xdc7f0d, 1), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x5d7f98` | **INDIRECT** | `(ram, 0xdc7f0e, 1)` | `(ram, 0xdc7f0e, 1), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x5d7f98` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x5d7f98` | **PTRSUB** | `(unique, 0x100000a8, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x5d7f9c` | **MULTIEQUAL** | `(ram, 0x98caf8, 4)` | `(ram, 0x98caf8, 4), (ram, 0x98caf8, 4), (ram, 0x98caf8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x5d7f9c` | **MULTIEQUAL** | `(ram, 0xcba92b, 1)` | `(ram, 0xcba92b, 1), (ram, 0xcba92b, 1), (ram, 0xcba92b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x5d7f9c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x5d7f9c` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x5d7f9c` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x5d7f9c` | **MULTIEQUAL** | `(ram, 0xd99270, 1)` | `(ram, 0xd99270, 1), (ram, 0xd99270, 1), (ram, 0xd99270, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x5d7f9c` | **MULTIEQUAL** | `(ram, 0xd99271, 1)` | `(ram, 0xd99271, 1), (ram, 0xd99271, 1), (ram, 0xd99271, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x5d7f9c` | **MULTIEQUAL** | `(ram, 0xd99274, 4)` | `(ram, 0xd99274, 4), (ram, 0xd99274, 4), (ram, 0xd99274, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x5d7f9c` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x5d7f9c` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x5d7f9c` | **MULTIEQUAL** | `(ram, 0xdc7f0c, 1)` | `(ram, 0xdc7f0c, 1), (ram, 0xdc7f0c, 1), (ram, 0xdc7f0c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x5d7f9c` | **MULTIEQUAL** | `(ram, 0xdc7f0d, 1)` | `(ram, 0xdc7f0d, 1), (ram, 0xdc7f0d, 1), (ram, 0xdc7f0d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x5d7f9c` | **MULTIEQUAL** | `(ram, 0xdc7f0e, 1)` | `(ram, 0xdc7f0e, 1), (ram, 0xdc7f0e, 1), (ram, 0xdc7f0e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x5d7f9c` | **MULTIEQUAL** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (ram, 0xdc7f0f, 1), (ram, 0xdc7f0f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x5d7fa8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 127 | `0x5d7fa8` | **CBRANCH** | `` | `(ram, 0x5d8044, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 128 | `0x5d7fc4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcba92b, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 129 | `0x5d7fc4` | **CBRANCH** | `` | `(ram, 0x5d7fdc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 130 | `0x5d7fc8` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 131 | `0x5d7fcc` | **COPY** | `(register, 0x4050, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 132 | `0x5d7fd0` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 133 | `0x5d7fd4` | **COPY** | `(stack, 0xffffffffffffffe8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 134 | `0x5d7fd8` | **BRANCH** | `` | `(ram, 0x5d8004, 1)` | Unconditional jump to target address |
| 135 | `0x5d7fec` | **COPY** | `(unique, 0x4a100, 1)` | `(ram, 0xdc7f0c, 1)` | Direct copy/assignment of a value |
| 136 | `0x5d8000` | **COPY** | `(unique, 0x100000c0, 1)` | `(ram, 0xdc7f0f, 1)` | Direct copy/assignment of a value |
| 137 | `0x5d8000` | **COPY** | `(unique, 0x100000c1, 1)` | `(ram, 0xdc7f0d, 1)` | Direct copy/assignment of a value |
| 138 | `0x5d8000` | **COPY** | `(unique, 0x100000c2, 1)` | `(ram, 0xdc7f0e, 1)` | Direct copy/assignment of a value |
| 139 | `0x5d8004` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x5d8004` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(register, 0x4040, 1), (unique, 0x100000c0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x5d8004` | **MULTIEQUAL** | `(register, 0x4048, 1)` | `(register, 0x4048, 1), (unique, 0x100000c1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x5d8004` | **MULTIEQUAL** | `(register, 0x4050, 1)` | `(register, 0x4050, 1), (unique, 0x100000c2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x5d8020` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe8, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x5d8028` | **PIECE** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd0, 4)` | Concatenate two values into a larger one |
| 145 | `0x5d8028` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0xc0a00000, 4)` | Direct copy/assignment of a value |
| 146 | `0x5d8028` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0xc0a00000, 4)` | Direct copy/assignment of a value |
| 147 | `0x5d802c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xd9b328, 4), (const, 0x5, 4)` | Integer addition |
| 148 | `0x5d8030` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xd9b32c, 4), (const, 0x5, 4)` | Integer addition |
| 149 | `0x5d8034` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x22f00, 4)` | P-code operation |
| 150 | `0x5d8038` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x22f00, 4)` | P-code operation |
| 151 | `0x5d803c` | **PIECE** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd8, 4)` | Concatenate two values into a larger one |
| 152 | `0x5d803c` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 153 | `0x5d803c` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 154 | `0x5d8040` | **CALL** | `` | `(ram, 0x31c8a0, 8), (register, 0x8, 8), (unique, 0x100000cb, 8)` | Direct function call |
| 155 | `0x5d8040` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x5d8040` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x5d8040` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x5d8040` | **INDIRECT** | `(stack, 0xffffffffffffffe9, 1)` | `(register, 0x4048, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x5d8040` | **INDIRECT** | `(stack, 0xffffffffffffffea, 1)` | `(register, 0x4050, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x5d8040` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(register, 0x4040, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x5d8040` | **INDIRECT** | `(ram, 0x98caf8, 4)` | `(ram, 0x98caf8, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x5d8040` | **INDIRECT** | `(ram, 0xcba92b, 1)` | `(ram, 0xcba92b, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x5d8040` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x5d8040` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x5d8040` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x5d8040` | **INDIRECT** | `(ram, 0xd99270, 1)` | `(ram, 0xd99270, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x5d8040` | **INDIRECT** | `(ram, 0xd99271, 1)` | `(ram, 0xd99271, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x5d8040` | **INDIRECT** | `(ram, 0xd99274, 4)` | `(ram, 0xd99274, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x5d8040` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x5d8040` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x5d8040` | **INDIRECT** | `(ram, 0xdc7f0c, 1)` | `(ram, 0xdc7f0c, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x5d8040` | **INDIRECT** | `(ram, 0xdc7f0d, 1)` | `(ram, 0xdc7f0d, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x5d8040` | **INDIRECT** | `(ram, 0xdc7f0e, 1)` | `(ram, 0xdc7f0e, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x5d8040` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x5d8040` | **PTRSUB** | `(unique, 0x100000c3, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 176 | `0x5d8040` | **CAST** | `(unique, 0x100000cb, 8)` | `(unique, 0x100000c3, 8)` | Type cast without changing bit representation |
| 177 | `0x5d8044` | **MULTIEQUAL** | `(ram, 0x98caf8, 4)` | `(ram, 0x98caf8, 4), (ram, 0x98caf8, 4), (ram, 0x98caf8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x5d8044` | **MULTIEQUAL** | `(ram, 0xcba92b, 1)` | `(ram, 0xcba92b, 1), (ram, 0xcba92b, 1), (ram, 0xcba92b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x5d8044` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x5d8044` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x5d8044` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x5d8044` | **MULTIEQUAL** | `(ram, 0xd99270, 1)` | `(ram, 0xd99270, 1), (ram, 0xd99270, 1), (ram, 0xd99270, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x5d8044` | **MULTIEQUAL** | `(ram, 0xd99271, 1)` | `(ram, 0xd99271, 1), (ram, 0xd99271, 1), (ram, 0xd99271, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x5d8044` | **MULTIEQUAL** | `(ram, 0xd99274, 4)` | `(ram, 0xd99274, 4), (ram, 0xd99274, 4), (ram, 0xd99274, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x5d8044` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x5d8044` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x5d8044` | **MULTIEQUAL** | `(ram, 0xdc7f0c, 1)` | `(ram, 0xdc7f0c, 1), (ram, 0xdc7f0c, 1), (ram, 0xdc7f0c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x5d8044` | **MULTIEQUAL** | `(ram, 0xdc7f0d, 1)` | `(ram, 0xdc7f0d, 1), (ram, 0xdc7f0d, 1), (ram, 0xdc7f0d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x5d8044` | **MULTIEQUAL** | `(ram, 0xdc7f0e, 1)` | `(ram, 0xdc7f0e, 1), (ram, 0xdc7f0e, 1), (ram, 0xdc7f0e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x5d8044` | **MULTIEQUAL** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (ram, 0xdc7f0f, 1), (ram, 0xdc7f0f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x5d8050` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 192 | `0x5d8050` | **COPY** | `(ram, 0x98caf8, 4)` | `(ram, 0x98caf8, 4)` | Direct copy/assignment of a value |
| 193 | `0x5d8050` | **COPY** | `(ram, 0xcba92b, 1)` | `(ram, 0xcba92b, 1)` | Direct copy/assignment of a value |
| 194 | `0x5d8050` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 195 | `0x5d8050` | **COPY** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1)` | Direct copy/assignment of a value |
| 196 | `0x5d8050` | **COPY** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1)` | Direct copy/assignment of a value |
| 197 | `0x5d8050` | **COPY** | `(ram, 0xd99270, 1)` | `(ram, 0xd99270, 1)` | Direct copy/assignment of a value |
| 198 | `0x5d8050` | **COPY** | `(ram, 0xd99271, 1)` | `(ram, 0xd99271, 1)` | Direct copy/assignment of a value |
| 199 | `0x5d8050` | **COPY** | `(ram, 0xd99274, 4)` | `(ram, 0xd99274, 4)` | Direct copy/assignment of a value |
| 200 | `0x5d8050` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 201 | `0x5d8050` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 202 | `0x5d8050` | **COPY** | `(ram, 0xdc7f0c, 1)` | `(ram, 0xdc7f0c, 1)` | Direct copy/assignment of a value |
| 203 | `0x5d8050` | **COPY** | `(ram, 0xdc7f0d, 1)` | `(ram, 0xdc7f0d, 1)` | Direct copy/assignment of a value |
| 204 | `0x5d8050` | **COPY** | `(ram, 0xdc7f0e, 1)` | `(ram, 0xdc7f0e, 1)` | Direct copy/assignment of a value |
| 205 | `0x5d8050` | **COPY** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CBRANCH | Conditional branch based on boolean condition |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| BOOL_AND | Boolean AND |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BRANCH | Unconditional jump to target address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_EQUAL | Integer equality comparison (==) |
| PIECE | Concatenate two values into a larger one |
| INT_ADD | Integer addition |
| INT2FLOAT | P-code operation |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_18 | (unique, 0x4a100, 1) | ? | — | 237 | 740 | 503 |
| local_18 | (stack, 0xffffffffffffffe8, 1) | ? | — | 152 | 740 | 588 |
| local_18 | (stack, 0xffffffffffffffe8, 1) | ? | — | 738 | 740 | 2 |
| local_18 | (stack, 0xffffffffffffffe8, 1) | ? | — | 738 | 738 | 0 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 707 | 953 | 246 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 707 | 707 | 0 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_18 | (stack, 0xffffffffffffffe8, 1) | 0x5d8004 | INDIRECT@0x5d8040 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 10

## Decompiler AST

Nodes: 426 | Edges: 425

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5d7e98 | — |
| block_1 | BlockNode | B1 | 0x5d7ecc | — |
| block_2 | BlockNode | B2 | 0x5d7edc | — |
| block_3 | BlockNode | B3 | 0x5d7ef8 | — |
| block_4 | BlockNode | B4 | 0x5d7f08 | — |
| block_5 | BlockNode | B5 | 0x5d7f68 | — |
| block_6 | BlockNode | B6 | 0x5d7f38 | — |
| block_7 | BlockNode | B7 | 0x5d7f9c | — |
| block_8 | BlockNode | B8 | 0x5d7fac | — |
| block_9 | BlockNode | B9 | 0x5d7fdc | — |
| block_10 | BlockNode | B10 | 0x5d7fc8 | — |
| block_11 | BlockNode | B11 | 0x5d8004 | — |
| block_12 | BlockNode | B12 | 0x5d8044 | — |
| stmt_0 | StmtNode | assignment | 0x5d7e98 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x5d7ec8 | 1 |
| expr_3 | ExprNode | None (ram, 0x5d8044, 1), (unique, 0x10000076, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x5d7ec8 | 2 |
| expr_5 | ExprNode | (unique, 0x10000074, 1) (ram, 0xcdc595, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x5d7ec8 | 3 |
| expr_7 | ExprNode | (unique, 0x10000075, 1) (ram, 0xcdc594, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x5d7ec8 | 4 |
| expr_9 | ExprNode | (unique, 0x10000076, 1) (unique, 0x10000074, 1), (unique, 0x10000075, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x5d7ed8 | 5 |
| expr_11 | ExprNode | None (ram, 0x5d7ef8, 1), (ram, 0xd99270, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x5d7ef0 | 6 |
| expr_13 | ExprNode | (ram, 0xd99270, 1) (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x5d7ef4 | 7 |
| expr_15 | ExprNode | (ram, 0xd99274, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x5d7ef8 | 8 |
| expr_17 | ExprNode | (ram, 0xd99270, 1) (ram, 0xd99270, 1), (ram, 0xd99270, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x5d7ef8 | 9 |
| expr_19 | ExprNode | (ram, 0xd99274, 4) (ram, 0xd99274, 4), (ram, 0xd99274, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x5d7f04 | 10 |
| expr_21 | ExprNode | None (ram, 0x5d7f9c, 1), (ram, 0xd99271, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x5d7f28 | 11 |
| expr_23 | ExprNode | (unique, 0x79a00, 4) (ram, 0xcdc558, 4), (ram, 0xd99274, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5d7f34 | 12 |
| expr_25 | ExprNode | (unique, 0x2000, 1) (ram, 0x98caf8, 4), (unique, 0x79a00, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x5d7f34 | 13 |
| expr_27 | ExprNode | None (ram, 0x5d7f68, 1), (unique, 0x2000, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x5d7f38 | 14 |
| expr_29 | ExprNode | (ram, 0xd99271, 1) (const, 0x0, 1) | — | — |
| stmt_30 | StmtNode | call | 0x5d7f50 | 15 |
| expr_31 | ExprNode | None (ram, 0x32ef70, 8), (unique, 0x10000080, 8), (const, 0x40400000, 4), (co... | — | — |
| stmt_32 | StmtNode | assignment | 0x5d7f50 | 16 |
| expr_33 | ExprNode | (ram, 0x98caf8, 4) (ram, 0x98caf8, 4), (const, 0x70, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x5d7f50 | 17 |
| expr_35 | ExprNode | (ram, 0xcba92b, 1) (ram, 0xcba92b, 1), (const, 0x70, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x5d7f50 | 18 |
| expr_37 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x70, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x5d7f50 | 19 |
| expr_39 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x70, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x5d7f50 | 20 |
| expr_41 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x70, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x5d7f50 | 21 |
| expr_43 | ExprNode | (ram, 0xd99270, 1) (ram, 0xd99270, 1), (const, 0x70, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x5d7f50 | 22 |
| expr_45 | ExprNode | (ram, 0xd99271, 1) (ram, 0xd99271, 1), (const, 0x70, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x5d7f50 | 23 |
| expr_47 | ExprNode | (ram, 0xd99274, 4) (ram, 0xd99274, 4), (const, 0x70, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x5d7f50 | 24 |
| expr_49 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x70, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x5d7f50 | 25 |
| expr_51 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x70, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5d7f50 | 26 |
| expr_53 | ExprNode | (ram, 0xdc7f0c, 1) (ram, 0xdc7f0c, 1), (const, 0x70, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x5d7f50 | 27 |
| expr_55 | ExprNode | (ram, 0xdc7f0d, 1) (ram, 0xdc7f0d, 1), (const, 0x70, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x5d7f50 | 28 |
| expr_57 | ExprNode | (ram, 0xdc7f0e, 1) (ram, 0xdc7f0e, 1), (const, 0x70, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x5d7f50 | 29 |
| expr_59 | ExprNode | (ram, 0xdc7f0f, 1) (ram, 0xdc7f0f, 1), (const, 0x70, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x5d7f50 | 30 |
| expr_61 | ExprNode | (unique, 0x10000080, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_62 | StmtNode | call | 0x5d7f58 | 31 |
| expr_63 | ExprNode | None (ram, 0x325170, 8), (unique, 0x10000088, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x5d7f58 | 32 |
| expr_65 | ExprNode | (ram, 0x98caf8, 4) (ram, 0x98caf8, 4), (const, 0x73, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x5d7f58 | 33 |
| expr_67 | ExprNode | (ram, 0xcba92b, 1) (ram, 0xcba92b, 1), (const, 0x73, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x5d7f58 | 34 |
| expr_69 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x73, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x5d7f58 | 35 |
| expr_71 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x73, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x5d7f58 | 36 |
| expr_73 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x73, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x5d7f58 | 37 |
| expr_75 | ExprNode | (ram, 0xd99270, 1) (ram, 0xd99270, 1), (const, 0x73, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x5d7f58 | 38 |
| expr_77 | ExprNode | (ram, 0xd99271, 1) (ram, 0xd99271, 1), (const, 0x73, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x5d7f58 | 39 |
| expr_79 | ExprNode | (ram, 0xd99274, 4) (ram, 0xd99274, 4), (const, 0x73, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x5d7f58 | 40 |
| expr_81 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x73, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x5d7f58 | 41 |
| expr_83 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x73, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x5d7f58 | 42 |
| expr_85 | ExprNode | (ram, 0xdc7f0c, 1) (ram, 0xdc7f0c, 1), (const, 0x73, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x5d7f58 | 43 |
| expr_87 | ExprNode | (ram, 0xdc7f0d, 1) (ram, 0xdc7f0d, 1), (const, 0x73, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x5d7f58 | 44 |
| expr_89 | ExprNode | (ram, 0xdc7f0e, 1) (ram, 0xdc7f0e, 1), (const, 0x73, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x5d7f58 | 45 |
| expr_91 | ExprNode | (ram, 0xdc7f0f, 1) (ram, 0xdc7f0f, 1), (const, 0x73, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x5d7f58 | 46 |
| expr_93 | ExprNode | (unique, 0x10000088, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_94 | StmtNode | call | 0x5d7f60 | 47 |
| expr_95 | ExprNode | None (ram, 0x31da00, 8), (unique, 0x10000090, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x5d7f60 | 48 |
| expr_97 | ExprNode | (ram, 0x98caf8, 4) (ram, 0x98caf8, 4), (const, 0x76, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x5d7f60 | 49 |
| expr_99 | ExprNode | (ram, 0xcba92b, 1) (ram, 0xcba92b, 1), (const, 0x76, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x5d7f60 | 50 |
| expr_101 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x76, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x5d7f60 | 51 |
| expr_103 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x76, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x5d7f60 | 52 |
| expr_105 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x76, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x5d7f60 | 53 |
| expr_107 | ExprNode | (ram, 0xd99270, 1) (ram, 0xd99270, 1), (const, 0x76, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x5d7f60 | 54 |
| expr_109 | ExprNode | (ram, 0xd99271, 1) (ram, 0xd99271, 1), (const, 0x76, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x5d7f60 | 55 |
| expr_111 | ExprNode | (ram, 0xd99274, 4) (ram, 0xd99274, 4), (const, 0x76, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x5d7f60 | 56 |
| expr_113 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x76, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x5d7f60 | 57 |
| expr_115 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x76, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x5d7f60 | 58 |
| expr_117 | ExprNode | (ram, 0xdc7f0c, 1) (ram, 0xdc7f0c, 1), (const, 0x76, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x5d7f60 | 59 |
| expr_119 | ExprNode | (ram, 0xdc7f0d, 1) (ram, 0xdc7f0d, 1), (const, 0x76, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x5d7f60 | 60 |
| expr_121 | ExprNode | (ram, 0xdc7f0e, 1) (ram, 0xdc7f0e, 1), (const, 0x76, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x5d7f60 | 61 |
| expr_123 | ExprNode | (ram, 0xdc7f0f, 1) (ram, 0xdc7f0f, 1), (const, 0x76, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x5d7f60 | 62 |
| expr_125 | ExprNode | (unique, 0x10000090, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_126 | StmtNode | branch | 0x5d7f64 | 63 |
| expr_127 | ExprNode | None (ram, 0x5d7f9c, 1) | — | — |
| stmt_128 | StmtNode | call | 0x5d7f80 | 64 |
| expr_129 | ExprNode | None (ram, 0x329ce0, 8), (unique, 0x10000098, 8), (const, 0x0, 1), (const, 0x... | — | — |
| stmt_130 | StmtNode | assignment | 0x5d7f80 | 65 |
| expr_131 | ExprNode | (ram, 0x98caf8, 4) (ram, 0x98caf8, 4), (const, 0x106, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x5d7f80 | 66 |
| expr_133 | ExprNode | (ram, 0xcba92b, 1) (ram, 0xcba92b, 1), (const, 0x106, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x5d7f80 | 67 |
| expr_135 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x106, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x5d7f80 | 68 |
| expr_137 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x106, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x5d7f80 | 69 |
| expr_139 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x106, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x5d7f80 | 70 |
| expr_141 | ExprNode | (ram, 0xd99270, 1) (ram, 0xd99270, 1), (const, 0x106, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x5d7f80 | 71 |
| expr_143 | ExprNode | (ram, 0xd99271, 1) (ram, 0xd99271, 1), (const, 0x106, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x5d7f80 | 72 |
| expr_145 | ExprNode | (ram, 0xd99274, 4) (ram, 0xd99274, 4), (const, 0x106, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x5d7f80 | 73 |
| expr_147 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x106, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x5d7f80 | 74 |
| expr_149 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x106, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x5d7f80 | 75 |
| expr_151 | ExprNode | (ram, 0xdc7f0c, 1) (ram, 0xdc7f0c, 1), (const, 0x106, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x5d7f80 | 76 |
| expr_153 | ExprNode | (ram, 0xdc7f0d, 1) (ram, 0xdc7f0d, 1), (const, 0x106, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x5d7f80 | 77 |
| expr_155 | ExprNode | (ram, 0xdc7f0e, 1) (ram, 0xdc7f0e, 1), (const, 0x106, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x5d7f80 | 78 |
| expr_157 | ExprNode | (ram, 0xdc7f0f, 1) (ram, 0xdc7f0f, 1), (const, 0x106, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x5d7f80 | 79 |
| expr_159 | ExprNode | (unique, 0x10000098, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_160 | StmtNode | call | 0x5d7f90 | 80 |
| expr_161 | ExprNode | None (ram, 0x32ef70, 8), (unique, 0x100000a0, 8), (const, 0x0, 4), (const, 0x... | — | — |
| stmt_162 | StmtNode | assignment | 0x5d7f90 | 81 |
| expr_163 | ExprNode | (ram, 0x98caf8, 4) (ram, 0x98caf8, 4), (const, 0x111, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x5d7f90 | 82 |
| expr_165 | ExprNode | (ram, 0xcba92b, 1) (ram, 0xcba92b, 1), (const, 0x111, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x5d7f90 | 83 |
| expr_167 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x111, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x5d7f90 | 84 |
| expr_169 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x111, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x5d7f90 | 85 |
| expr_171 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x111, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x5d7f90 | 86 |
| expr_173 | ExprNode | (ram, 0xd99270, 1) (ram, 0xd99270, 1), (const, 0x111, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x5d7f90 | 87 |
| expr_175 | ExprNode | (ram, 0xd99271, 1) (ram, 0xd99271, 1), (const, 0x111, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x5d7f90 | 88 |
| expr_177 | ExprNode | (ram, 0xd99274, 4) (ram, 0xd99274, 4), (const, 0x111, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x5d7f90 | 89 |
| expr_179 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x111, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x5d7f90 | 90 |
| expr_181 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x111, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x5d7f90 | 91 |
| expr_183 | ExprNode | (ram, 0xdc7f0c, 1) (ram, 0xdc7f0c, 1), (const, 0x111, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x5d7f90 | 92 |
| expr_185 | ExprNode | (ram, 0xdc7f0d, 1) (ram, 0xdc7f0d, 1), (const, 0x111, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x5d7f90 | 93 |
| expr_187 | ExprNode | (ram, 0xdc7f0e, 1) (ram, 0xdc7f0e, 1), (const, 0x111, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x5d7f90 | 94 |
| expr_189 | ExprNode | (ram, 0xdc7f0f, 1) (ram, 0xdc7f0f, 1), (const, 0x111, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x5d7f90 | 95 |
| expr_191 | ExprNode | (unique, 0x100000a0, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_192 | StmtNode | call | 0x5d7f98 | 96 |
| expr_193 | ExprNode | None (ram, 0x325170, 8), (unique, 0x100000a8, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x5d7f98 | 97 |
| expr_195 | ExprNode | (ram, 0x98caf8, 4) (ram, 0x98caf8, 4), (const, 0x114, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x5d7f98 | 98 |
| expr_197 | ExprNode | (ram, 0xcba92b, 1) (ram, 0xcba92b, 1), (const, 0x114, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x5d7f98 | 99 |
| expr_199 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x114, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x5d7f98 | 100 |
| expr_201 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x114, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x5d7f98 | 101 |
| expr_203 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x114, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x5d7f98 | 102 |
| expr_205 | ExprNode | (ram, 0xd99270, 1) (ram, 0xd99270, 1), (const, 0x114, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x5d7f98 | 103 |
| expr_207 | ExprNode | (ram, 0xd99271, 1) (ram, 0xd99271, 1), (const, 0x114, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x5d7f98 | 104 |
| expr_209 | ExprNode | (ram, 0xd99274, 4) (ram, 0xd99274, 4), (const, 0x114, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x5d7f98 | 105 |
| expr_211 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x114, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x5d7f98 | 106 |
| expr_213 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x114, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x5d7f98 | 107 |
| expr_215 | ExprNode | (ram, 0xdc7f0c, 1) (ram, 0xdc7f0c, 1), (const, 0x114, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x5d7f98 | 108 |
| expr_217 | ExprNode | (ram, 0xdc7f0d, 1) (ram, 0xdc7f0d, 1), (const, 0x114, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x5d7f98 | 109 |
| expr_219 | ExprNode | (ram, 0xdc7f0e, 1) (ram, 0xdc7f0e, 1), (const, 0x114, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x5d7f98 | 110 |
| expr_221 | ExprNode | (ram, 0xdc7f0f, 1) (ram, 0xdc7f0f, 1), (const, 0x114, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x5d7f98 | 111 |
| expr_223 | ExprNode | (unique, 0x100000a8, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x5d7f9c | 112 |
| expr_225 | ExprNode | (ram, 0x98caf8, 4) (ram, 0x98caf8, 4), (ram, 0x98caf8, 4), (ram, 0x98caf8, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x5d7f9c | 113 |
| expr_227 | ExprNode | (ram, 0xcba92b, 1) (ram, 0xcba92b, 1), (ram, 0xcba92b, 1), (ram, 0xcba92b, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x5d7f9c | 114 |
| expr_229 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x5d7f9c | 115 |
| expr_231 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x5d7f9c | 116 |
| expr_233 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x5d7f9c | 117 |
| expr_235 | ExprNode | (ram, 0xd99270, 1) (ram, 0xd99270, 1), (ram, 0xd99270, 1), (ram, 0xd99270, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x5d7f9c | 118 |
| expr_237 | ExprNode | (ram, 0xd99271, 1) (ram, 0xd99271, 1), (ram, 0xd99271, 1), (ram, 0xd99271, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x5d7f9c | 119 |
| expr_239 | ExprNode | (ram, 0xd99274, 4) (ram, 0xd99274, 4), (ram, 0xd99274, 4), (ram, 0xd99274, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x5d7f9c | 120 |
| expr_241 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x5d7f9c | 121 |
| expr_243 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x5d7f9c | 122 |
| expr_245 | ExprNode | (ram, 0xdc7f0c, 1) (ram, 0xdc7f0c, 1), (ram, 0xdc7f0c, 1), (ram, 0xdc7f0c, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x5d7f9c | 123 |
| expr_247 | ExprNode | (ram, 0xdc7f0d, 1) (ram, 0xdc7f0d, 1), (ram, 0xdc7f0d, 1), (ram, 0xdc7f0d, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x5d7f9c | 124 |
| expr_249 | ExprNode | (ram, 0xdc7f0e, 1) (ram, 0xdc7f0e, 1), (ram, 0xdc7f0e, 1), (ram, 0xdc7f0e, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x5d7f9c | 125 |
| expr_251 | ExprNode | (ram, 0xdc7f0f, 1) (ram, 0xdc7f0f, 1), (ram, 0xdc7f0f, 1), (ram, 0xdc7f0f, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x5d7fa8 | 126 |
| expr_253 | ExprNode | (unique, 0x31500, 1) (ram, 0xdc7f0f, 1), (const, 0x0, 1) | — | — |
| stmt_254 | StmtNode | branch | 0x5d7fa8 | 127 |
| expr_255 | ExprNode | None (ram, 0x5d8044, 1), (unique, 0x31500, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x5d7fc4 | 128 |
| expr_257 | ExprNode | (unique, 0x31500, 1) (ram, 0xcba92b, 1), (const, 0x0, 1) | — | — |
| stmt_258 | StmtNode | branch | 0x5d7fc4 | 129 |
| expr_259 | ExprNode | None (ram, 0x5d7fdc, 1), (unique, 0x31500, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x5d7fc8 | 130 |
| expr_261 | ExprNode | (register, 0x4048, 1) (const, 0x0, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x5d7fcc | 131 |
| expr_263 | ExprNode | (register, 0x4050, 1) (const, 0x0, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x5d7fd0 | 132 |
| expr_265 | ExprNode | (register, 0x4040, 1) (const, 0x0, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x5d7fd4 | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffffe8, 1) (const, 0x0, 1) | — | — |
| stmt_268 | StmtNode | branch | 0x5d7fd8 | 134 |
| expr_269 | ExprNode | None (ram, 0x5d8004, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x5d7fec | 135 |
| expr_271 | ExprNode | (unique, 0x4a100, 1) (ram, 0xdc7f0c, 1) | — | — |
| stmt_272 | StmtNode | assignment | 0x5d8000 | 136 |
| expr_273 | ExprNode | (unique, 0x100000c0, 1) (ram, 0xdc7f0f, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x5d8000 | 137 |
| expr_275 | ExprNode | (unique, 0x100000c1, 1) (ram, 0xdc7f0d, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x5d8000 | 138 |
| expr_277 | ExprNode | (unique, 0x100000c2, 1) (ram, 0xdc7f0e, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x5d8004 | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffffe8, 1) (stack, 0xffffffffffffffe8, 1), (unique, 0x4a1... | — | — |
| stmt_280 | StmtNode | assignment | 0x5d8004 | 140 |
| expr_281 | ExprNode | (register, 0x4040, 1) (register, 0x4040, 1), (unique, 0x100000c0, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x5d8004 | 141 |
| expr_283 | ExprNode | (register, 0x4048, 1) (register, 0x4048, 1), (unique, 0x100000c1, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x5d8004 | 142 |
| expr_285 | ExprNode | (register, 0x4050, 1) (register, 0x4050, 1), (unique, 0x100000c2, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x5d8020 | 143 |
| expr_287 | ExprNode | (register, 0x4008, 8) (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x5d8028 | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd4, 4), (stack, 0xffff... | — | — |
| stmt_290 | StmtNode | assignment | 0x5d8028 | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffffd0, 4) (const, 0xc0a00000, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x5d8028 | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffffd4, 4) (const, 0xc0a00000, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x5d802c | 147 |
| expr_295 | ExprNode | (unique, 0x22f00, 4) (ram, 0xd9b328, 4), (const, 0x5, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x5d8030 | 148 |
| expr_297 | ExprNode | (unique, 0x22f00, 4) (ram, 0xd9b32c, 4), (const, 0x5, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x5d8034 | 149 |
| expr_299 | ExprNode | (register, 0x5000, 4) (unique, 0x22f00, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x5d8038 | 150 |
| expr_301 | ExprNode | (register, 0x5020, 4) (unique, 0x22f00, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x5d803c | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffdc, 4), (stack, 0xffff... | — | — |
| stmt_304 | StmtNode | assignment | 0x5d803c | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffffdc, 4) (register, 0x5020, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x5d803c | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffffd8, 4) (register, 0x5000, 4) | — | — |
| stmt_308 | StmtNode | call | 0x5d8040 | 154 |
| expr_309 | ExprNode | None (ram, 0x31c8a0, 8), (register, 0x8, 8), (unique, 0x100000cb, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x5d8040 | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0xd4, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x5d8040 | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0xd4, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x5d8040 | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffffe8, 1) (stack, 0xffffffffffffffe8, 1), (const, 0xd4, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x5d8040 | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffffe9, 1) (register, 0x4048, 1), (const, 0xd4, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x5d8040 | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffffea, 1) (register, 0x4050, 1), (const, 0xd4, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x5d8040 | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffffeb, 1) (register, 0x4040, 1), (const, 0xd4, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x5d8040 | 161 |
| expr_323 | ExprNode | (ram, 0x98caf8, 4) (ram, 0x98caf8, 4), (const, 0xd4, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x5d8040 | 162 |
| expr_325 | ExprNode | (ram, 0xcba92b, 1) (ram, 0xcba92b, 1), (const, 0xd4, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x5d8040 | 163 |
| expr_327 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xd4, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x5d8040 | 164 |
| expr_329 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0xd4, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x5d8040 | 165 |
| expr_331 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0xd4, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x5d8040 | 166 |
| expr_333 | ExprNode | (ram, 0xd99270, 1) (ram, 0xd99270, 1), (const, 0xd4, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x5d8040 | 167 |
| expr_335 | ExprNode | (ram, 0xd99271, 1) (ram, 0xd99271, 1), (const, 0xd4, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x5d8040 | 168 |
| expr_337 | ExprNode | (ram, 0xd99274, 4) (ram, 0xd99274, 4), (const, 0xd4, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x5d8040 | 169 |
| expr_339 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xd4, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x5d8040 | 170 |
| expr_341 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xd4, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x5d8040 | 171 |
| expr_343 | ExprNode | (ram, 0xdc7f0c, 1) (ram, 0xdc7f0c, 1), (const, 0xd4, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x5d8040 | 172 |
| expr_345 | ExprNode | (ram, 0xdc7f0d, 1) (ram, 0xdc7f0d, 1), (const, 0xd4, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x5d8040 | 173 |
| expr_347 | ExprNode | (ram, 0xdc7f0e, 1) (ram, 0xdc7f0e, 1), (const, 0xd4, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x5d8040 | 174 |
| expr_349 | ExprNode | (ram, 0xdc7f0f, 1) (ram, 0xdc7f0f, 1), (const, 0xd4, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x5d8040 | 175 |
| expr_351 | ExprNode | (unique, 0x100000c3, 8) (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x5d8040 | 176 |
| expr_353 | ExprNode | (unique, 0x100000cb, 8) (unique, 0x100000c3, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x5d8044 | 177 |
| expr_355 | ExprNode | (ram, 0x98caf8, 4) (ram, 0x98caf8, 4), (ram, 0x98caf8, 4), (ram, 0x98caf8, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x5d8044 | 178 |
| expr_357 | ExprNode | (ram, 0xcba92b, 1) (ram, 0xcba92b, 1), (ram, 0xcba92b, 1), (ram, 0xcba92b, 1) | — | — |
| stmt_358 | StmtNode | assignment | 0x5d8044 | 179 |
| expr_359 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x5d8044 | 180 |
| expr_361 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1) | — | — |
| stmt_362 | StmtNode | assignment | 0x5d8044 | 181 |
| expr_363 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1) | — | — |
| stmt_364 | StmtNode | assignment | 0x5d8044 | 182 |
| expr_365 | ExprNode | (ram, 0xd99270, 1) (ram, 0xd99270, 1), (ram, 0xd99270, 1), (ram, 0xd99270, 1) | — | — |
| stmt_366 | StmtNode | assignment | 0x5d8044 | 183 |
| expr_367 | ExprNode | (ram, 0xd99271, 1) (ram, 0xd99271, 1), (ram, 0xd99271, 1), (ram, 0xd99271, 1) | — | — |
| stmt_368 | StmtNode | assignment | 0x5d8044 | 184 |
| expr_369 | ExprNode | (ram, 0xd99274, 4) (ram, 0xd99274, 4), (ram, 0xd99274, 4), (ram, 0xd99274, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x5d8044 | 185 |
| expr_371 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x5d8044 | 186 |
| expr_373 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x5d8044 | 187 |
| expr_375 | ExprNode | (ram, 0xdc7f0c, 1) (ram, 0xdc7f0c, 1), (ram, 0xdc7f0c, 1), (ram, 0xdc7f0c, 1) | — | — |
| stmt_376 | StmtNode | assignment | 0x5d8044 | 188 |
| expr_377 | ExprNode | (ram, 0xdc7f0d, 1) (ram, 0xdc7f0d, 1), (ram, 0xdc7f0d, 1), (ram, 0xdc7f0d, 1) | — | — |
| stmt_378 | StmtNode | assignment | 0x5d8044 | 189 |
| expr_379 | ExprNode | (ram, 0xdc7f0e, 1) (ram, 0xdc7f0e, 1), (ram, 0xdc7f0e, 1), (ram, 0xdc7f0e, 1) | — | — |
| stmt_380 | StmtNode | assignment | 0x5d8044 | 190 |
| expr_381 | ExprNode | (ram, 0xdc7f0f, 1) (ram, 0xdc7f0f, 1), (ram, 0xdc7f0f, 1), (ram, 0xdc7f0f, 1) | — | — |
| stmt_382 | StmtNode | return | 0x5d8050 | 191 |
| expr_383 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x5d8050 | 192 |
| expr_385 | ExprNode | (ram, 0x98caf8, 4) (ram, 0x98caf8, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x5d8050 | 193 |
| expr_387 | ExprNode | (ram, 0xcba92b, 1) (ram, 0xcba92b, 1) | — | — |
| stmt_388 | StmtNode | assignment | 0x5d8050 | 194 |
| expr_389 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x5d8050 | 195 |
| expr_391 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1) | — | — |
| stmt_392 | StmtNode | assignment | 0x5d8050 | 196 |
| expr_393 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1) | — | — |
| stmt_394 | StmtNode | assignment | 0x5d8050 | 197 |
| expr_395 | ExprNode | (ram, 0xd99270, 1) (ram, 0xd99270, 1) | — | — |
| stmt_396 | StmtNode | assignment | 0x5d8050 | 198 |
| expr_397 | ExprNode | (ram, 0xd99271, 1) (ram, 0xd99271, 1) | — | — |
| stmt_398 | StmtNode | assignment | 0x5d8050 | 199 |
| expr_399 | ExprNode | (ram, 0xd99274, 4) (ram, 0xd99274, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x5d8050 | 200 |
| expr_401 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x5d8050 | 201 |
| expr_403 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x5d8050 | 202 |
| expr_405 | ExprNode | (ram, 0xdc7f0c, 1) (ram, 0xdc7f0c, 1) | — | — |
| stmt_406 | StmtNode | assignment | 0x5d8050 | 203 |
| expr_407 | ExprNode | (ram, 0xdc7f0d, 1) (ram, 0xdc7f0d, 1) | — | — |
| stmt_408 | StmtNode | assignment | 0x5d8050 | 204 |
| expr_409 | ExprNode | (ram, 0xdc7f0e, 1) (ram, 0xdc7f0e, 1) | — | — |
| stmt_410 | StmtNode | assignment | 0x5d8050 | 205 |
| expr_411 | ExprNode | (ram, 0xdc7f0f, 1) (ram, 0xdc7f0f, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5d7e98 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 1 | 0x5d7ec8 | if ((unique, 0x10000076, 1)) goto (ram, 0x5d8044, 1) |  | (ram, 0x5d8044, 1), (unique, 0x10000076, 1) | inferred |
| 2 | 0x5d7ec8 | (unique, 0x10000074, 1) = bool_negate((ram, 0xcdc595, 1)) | (unique, 0x10000074, 1) | (ram, 0xcdc595, 1) | inferred |
| 3 | 0x5d7ec8 | (unique, 0x10000075, 1) = bool_negate((ram, 0xcdc594, 1)) | (unique, 0x10000075, 1) | (ram, 0xcdc594, 1) | inferred |
| 4 | 0x5d7ec8 | (unique, 0x10000076, 1) = bool_and((unique, 0x10000074, 1), (unique, 0x10000075, 1)) | (unique, 0x10000076, 1) | (unique, 0x10000074, 1), (unique, 0x10000075, 1) | inferred |
| 5 | 0x5d7ed8 | if ((ram, 0xd99270, 1)) goto (ram, 0x5d7ef8, 1) |  | (ram, 0x5d7ef8, 1), (ram, 0xd99270, 1) | inferred |
| 6 | 0x5d7ef0 | (ram, 0xd99270, 1) = copy((const, 0x0, 1)) | (ram, 0xd99270, 1) | (const, 0x0, 1) | inferred |
| 7 | 0x5d7ef4 | (ram, 0xd99274, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xd99274, 4) | (ram, 0xcdc558, 4) | inferred |
| 8 | 0x5d7ef8 | (ram, 0xd99270, 1) = phi((ram, 0xd99270, 1), (ram, 0xd99270, 1)) | (ram, 0xd99270, 1) | (ram, 0xd99270, 1), (ram, 0xd99270, 1) | inferred |
| 9 | 0x5d7ef8 | (ram, 0xd99274, 4) = phi((ram, 0xd99274, 4), (ram, 0xd99274, 4)) | (ram, 0xd99274, 4) | (ram, 0xd99274, 4), (ram, 0xd99274, 4) | inferred |
| 10 | 0x5d7f04 | if ((ram, 0xd99271, 1)) goto (ram, 0x5d7f9c, 1) |  | (ram, 0x5d7f9c, 1), (ram, 0xd99271, 1) | inferred |
| 11 | 0x5d7f28 | (unique, 0x79a00, 4) = (ram, 0xcdc558, 4) - (ram, 0xd99274, 4) | (unique, 0x79a00, 4) | (ram, 0xcdc558, 4), (ram, 0xd99274, 4) | exact |
| 12 | 0x5d7f34 | (unique, 0x2000, 1) = int_less((ram, 0x98caf8, 4), (unique, 0x79a00, 4)) | (unique, 0x2000, 1) | (ram, 0x98caf8, 4), (unique, 0x79a00, 4) | inferred |
| 13 | 0x5d7f34 | if ((unique, 0x2000, 1)) goto (ram, 0x5d7f68, 1) |  | (ram, 0x5d7f68, 1), (unique, 0x2000, 1) | inferred |
| 14 | 0x5d7f38 | (ram, 0xd99271, 1) = copy((const, 0x0, 1)) | (ram, 0xd99271, 1) | (const, 0x0, 1) | inferred |
| 15 | 0x5d7f50 | (ram, 0x32ef70, 8)((unique, 0x10000080, 8), (const, 0x40400000, 4), (const, 0x1, 2)) |  | (ram, 0x32ef70, 8), (unique, 0x10000080, 8), (const, 0x40400000, 4)... | inferred |
| 16 | 0x5d7f50 | (ram, 0x98caf8, 4) = indirect((ram, 0x98caf8, 4), (const, 0x70, 4)) | (ram, 0x98caf8, 4) | (ram, 0x98caf8, 4), (const, 0x70, 4) | inferred |
| 17 | 0x5d7f50 | (ram, 0xcba92b, 1) = indirect((ram, 0xcba92b, 1), (const, 0x70, 4)) | (ram, 0xcba92b, 1) | (ram, 0xcba92b, 1), (const, 0x70, 4) | inferred |
| 18 | 0x5d7f50 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x70, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x70, 4) | inferred |
| 19 | 0x5d7f50 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x70, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x70, 4) | inferred |
| 20 | 0x5d7f50 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x70, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x70, 4) | inferred |
| 21 | 0x5d7f50 | (ram, 0xd99270, 1) = indirect((ram, 0xd99270, 1), (const, 0x70, 4)) | (ram, 0xd99270, 1) | (ram, 0xd99270, 1), (const, 0x70, 4) | inferred |
| 22 | 0x5d7f50 | (ram, 0xd99271, 1) = indirect((ram, 0xd99271, 1), (const, 0x70, 4)) | (ram, 0xd99271, 1) | (ram, 0xd99271, 1), (const, 0x70, 4) | inferred |
| 23 | 0x5d7f50 | (ram, 0xd99274, 4) = indirect((ram, 0xd99274, 4), (const, 0x70, 4)) | (ram, 0xd99274, 4) | (ram, 0xd99274, 4), (const, 0x70, 4) | inferred |
| 24 | 0x5d7f50 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x70, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x70, 4) | inferred |
| 25 | 0x5d7f50 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x70, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x70, 4) | inferred |
| 26 | 0x5d7f50 | (ram, 0xdc7f0c, 1) = indirect((ram, 0xdc7f0c, 1), (const, 0x70, 4)) | (ram, 0xdc7f0c, 1) | (ram, 0xdc7f0c, 1), (const, 0x70, 4) | inferred |
| 27 | 0x5d7f50 | (ram, 0xdc7f0d, 1) = indirect((ram, 0xdc7f0d, 1), (const, 0x70, 4)) | (ram, 0xdc7f0d, 1) | (ram, 0xdc7f0d, 1), (const, 0x70, 4) | inferred |
| 28 | 0x5d7f50 | (ram, 0xdc7f0e, 1) = indirect((ram, 0xdc7f0e, 1), (const, 0x70, 4)) | (ram, 0xdc7f0e, 1) | (ram, 0xdc7f0e, 1), (const, 0x70, 4) | inferred |
| 29 | 0x5d7f50 | (ram, 0xdc7f0f, 1) = indirect((ram, 0xdc7f0f, 1), (const, 0x70, 4)) | (ram, 0xdc7f0f, 1) | (ram, 0xdc7f0f, 1), (const, 0x70, 4) | inferred |
| 30 | 0x5d7f50 | (unique, 0x10000080, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000080, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 31 | 0x5d7f58 | (ram, 0x325170, 8)((unique, 0x10000088, 8)) |  | (ram, 0x325170, 8), (unique, 0x10000088, 8) | inferred |
| 32 | 0x5d7f58 | (ram, 0x98caf8, 4) = indirect((ram, 0x98caf8, 4), (const, 0x73, 4)) | (ram, 0x98caf8, 4) | (ram, 0x98caf8, 4), (const, 0x73, 4) | inferred |
| 33 | 0x5d7f58 | (ram, 0xcba92b, 1) = indirect((ram, 0xcba92b, 1), (const, 0x73, 4)) | (ram, 0xcba92b, 1) | (ram, 0xcba92b, 1), (const, 0x73, 4) | inferred |
| 34 | 0x5d7f58 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x73, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x73, 4) | inferred |
| 35 | 0x5d7f58 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x73, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x73, 4) | inferred |
| 36 | 0x5d7f58 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x73, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x73, 4) | inferred |
| 37 | 0x5d7f58 | (ram, 0xd99270, 1) = indirect((ram, 0xd99270, 1), (const, 0x73, 4)) | (ram, 0xd99270, 1) | (ram, 0xd99270, 1), (const, 0x73, 4) | inferred |
| 38 | 0x5d7f58 | (ram, 0xd99271, 1) = indirect((ram, 0xd99271, 1), (const, 0x73, 4)) | (ram, 0xd99271, 1) | (ram, 0xd99271, 1), (const, 0x73, 4) | inferred |
| 39 | 0x5d7f58 | (ram, 0xd99274, 4) = indirect((ram, 0xd99274, 4), (const, 0x73, 4)) | (ram, 0xd99274, 4) | (ram, 0xd99274, 4), (const, 0x73, 4) | inferred |
| 40 | 0x5d7f58 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x73, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x73, 4) | inferred |
| 41 | 0x5d7f58 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x73, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x73, 4) | inferred |
| 42 | 0x5d7f58 | (ram, 0xdc7f0c, 1) = indirect((ram, 0xdc7f0c, 1), (const, 0x73, 4)) | (ram, 0xdc7f0c, 1) | (ram, 0xdc7f0c, 1), (const, 0x73, 4) | inferred |
| 43 | 0x5d7f58 | (ram, 0xdc7f0d, 1) = indirect((ram, 0xdc7f0d, 1), (const, 0x73, 4)) | (ram, 0xdc7f0d, 1) | (ram, 0xdc7f0d, 1), (const, 0x73, 4) | inferred |
| 44 | 0x5d7f58 | (ram, 0xdc7f0e, 1) = indirect((ram, 0xdc7f0e, 1), (const, 0x73, 4)) | (ram, 0xdc7f0e, 1) | (ram, 0xdc7f0e, 1), (const, 0x73, 4) | inferred |
| 45 | 0x5d7f58 | (ram, 0xdc7f0f, 1) = indirect((ram, 0xdc7f0f, 1), (const, 0x73, 4)) | (ram, 0xdc7f0f, 1) | (ram, 0xdc7f0f, 1), (const, 0x73, 4) | inferred |
| 46 | 0x5d7f58 | (unique, 0x10000088, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000088, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 47 | 0x5d7f60 | (ram, 0x31da00, 8)((unique, 0x10000090, 8)) |  | (ram, 0x31da00, 8), (unique, 0x10000090, 8) | inferred |
| 48 | 0x5d7f60 | (ram, 0x98caf8, 4) = indirect((ram, 0x98caf8, 4), (const, 0x76, 4)) | (ram, 0x98caf8, 4) | (ram, 0x98caf8, 4), (const, 0x76, 4) | inferred |
| 49 | 0x5d7f60 | (ram, 0xcba92b, 1) = indirect((ram, 0xcba92b, 1), (const, 0x76, 4)) | (ram, 0xcba92b, 1) | (ram, 0xcba92b, 1), (const, 0x76, 4) | inferred |
| 50 | 0x5d7f60 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x76, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x76, 4) | inferred |
| 51 | 0x5d7f60 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x76, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x76, 4) | inferred |
| 52 | 0x5d7f60 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x76, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x76, 4) | inferred |
| 53 | 0x5d7f60 | (ram, 0xd99270, 1) = indirect((ram, 0xd99270, 1), (const, 0x76, 4)) | (ram, 0xd99270, 1) | (ram, 0xd99270, 1), (const, 0x76, 4) | inferred |
| 54 | 0x5d7f60 | (ram, 0xd99271, 1) = indirect((ram, 0xd99271, 1), (const, 0x76, 4)) | (ram, 0xd99271, 1) | (ram, 0xd99271, 1), (const, 0x76, 4) | inferred |
| 55 | 0x5d7f60 | (ram, 0xd99274, 4) = indirect((ram, 0xd99274, 4), (const, 0x76, 4)) | (ram, 0xd99274, 4) | (ram, 0xd99274, 4), (const, 0x76, 4) | inferred |
| 56 | 0x5d7f60 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x76, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x76, 4) | inferred |
| 57 | 0x5d7f60 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x76, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x76, 4) | inferred |
| 58 | 0x5d7f60 | (ram, 0xdc7f0c, 1) = indirect((ram, 0xdc7f0c, 1), (const, 0x76, 4)) | (ram, 0xdc7f0c, 1) | (ram, 0xdc7f0c, 1), (const, 0x76, 4) | inferred |
| 59 | 0x5d7f60 | (ram, 0xdc7f0d, 1) = indirect((ram, 0xdc7f0d, 1), (const, 0x76, 4)) | (ram, 0xdc7f0d, 1) | (ram, 0xdc7f0d, 1), (const, 0x76, 4) | inferred |
| 60 | 0x5d7f60 | (ram, 0xdc7f0e, 1) = indirect((ram, 0xdc7f0e, 1), (const, 0x76, 4)) | (ram, 0xdc7f0e, 1) | (ram, 0xdc7f0e, 1), (const, 0x76, 4) | inferred |
| 61 | 0x5d7f60 | (ram, 0xdc7f0f, 1) = indirect((ram, 0xdc7f0f, 1), (const, 0x76, 4)) | (ram, 0xdc7f0f, 1) | (ram, 0xdc7f0f, 1), (const, 0x76, 4) | inferred |
| 62 | 0x5d7f60 | (unique, 0x10000090, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000090, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 63 | 0x5d7f64 | branch((ram, 0x5d7f9c, 1)) |  | (ram, 0x5d7f9c, 1) | inferred |
| 64 | 0x5d7f80 | (ram, 0x329ce0, 8)((unique, 0x10000098, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x329ce0, 8), (unique, 0x10000098, 8), (const, 0x0, 1), (cons... | inferred |
| 65 | 0x5d7f80 | (ram, 0x98caf8, 4) = indirect((ram, 0x98caf8, 4), (const, 0x106, 4)) | (ram, 0x98caf8, 4) | (ram, 0x98caf8, 4), (const, 0x106, 4) | inferred |
| 66 | 0x5d7f80 | (ram, 0xcba92b, 1) = indirect((ram, 0xcba92b, 1), (const, 0x106, 4)) | (ram, 0xcba92b, 1) | (ram, 0xcba92b, 1), (const, 0x106, 4) | inferred |
| 67 | 0x5d7f80 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x106, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x106, 4) | inferred |
| 68 | 0x5d7f80 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x106, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x106, 4) | inferred |
| 69 | 0x5d7f80 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x106, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x106, 4) | inferred |
| 70 | 0x5d7f80 | (ram, 0xd99270, 1) = indirect((ram, 0xd99270, 1), (const, 0x106, 4)) | (ram, 0xd99270, 1) | (ram, 0xd99270, 1), (const, 0x106, 4) | inferred |
| 71 | 0x5d7f80 | (ram, 0xd99271, 1) = indirect((ram, 0xd99271, 1), (const, 0x106, 4)) | (ram, 0xd99271, 1) | (ram, 0xd99271, 1), (const, 0x106, 4) | inferred |
| 72 | 0x5d7f80 | (ram, 0xd99274, 4) = indirect((ram, 0xd99274, 4), (const, 0x106, 4)) | (ram, 0xd99274, 4) | (ram, 0xd99274, 4), (const, 0x106, 4) | inferred |
| 73 | 0x5d7f80 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x106, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x106, 4) | inferred |
| 74 | 0x5d7f80 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x106, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x106, 4) | inferred |
| 75 | 0x5d7f80 | (ram, 0xdc7f0c, 1) = indirect((ram, 0xdc7f0c, 1), (const, 0x106, 4)) | (ram, 0xdc7f0c, 1) | (ram, 0xdc7f0c, 1), (const, 0x106, 4) | inferred |
| 76 | 0x5d7f80 | (ram, 0xdc7f0d, 1) = indirect((ram, 0xdc7f0d, 1), (const, 0x106, 4)) | (ram, 0xdc7f0d, 1) | (ram, 0xdc7f0d, 1), (const, 0x106, 4) | inferred |
| 77 | 0x5d7f80 | (ram, 0xdc7f0e, 1) = indirect((ram, 0xdc7f0e, 1), (const, 0x106, 4)) | (ram, 0xdc7f0e, 1) | (ram, 0xdc7f0e, 1), (const, 0x106, 4) | inferred |
| 78 | 0x5d7f80 | (ram, 0xdc7f0f, 1) = indirect((ram, 0xdc7f0f, 1), (const, 0x106, 4)) | (ram, 0xdc7f0f, 1) | (ram, 0xdc7f0f, 1), (const, 0x106, 4) | inferred |
| 79 | 0x5d7f80 | (unique, 0x10000098, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000098, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 80 | 0x5d7f90 | (ram, 0x32ef70, 8)((unique, 0x100000a0, 8), (const, 0x0, 4), (const, 0x0, 2)) |  | (ram, 0x32ef70, 8), (unique, 0x100000a0, 8), (const, 0x0, 4), (cons... | inferred |
| 81 | 0x5d7f90 | (ram, 0x98caf8, 4) = indirect((ram, 0x98caf8, 4), (const, 0x111, 4)) | (ram, 0x98caf8, 4) | (ram, 0x98caf8, 4), (const, 0x111, 4) | inferred |
| 82 | 0x5d7f90 | (ram, 0xcba92b, 1) = indirect((ram, 0xcba92b, 1), (const, 0x111, 4)) | (ram, 0xcba92b, 1) | (ram, 0xcba92b, 1), (const, 0x111, 4) | inferred |
| 83 | 0x5d7f90 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x111, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x111, 4) | inferred |
| 84 | 0x5d7f90 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x111, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x111, 4) | inferred |
| 85 | 0x5d7f90 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x111, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x111, 4) | inferred |
| 86 | 0x5d7f90 | (ram, 0xd99270, 1) = indirect((ram, 0xd99270, 1), (const, 0x111, 4)) | (ram, 0xd99270, 1) | (ram, 0xd99270, 1), (const, 0x111, 4) | inferred |
| 87 | 0x5d7f90 | (ram, 0xd99271, 1) = indirect((ram, 0xd99271, 1), (const, 0x111, 4)) | (ram, 0xd99271, 1) | (ram, 0xd99271, 1), (const, 0x111, 4) | inferred |
| 88 | 0x5d7f90 | (ram, 0xd99274, 4) = indirect((ram, 0xd99274, 4), (const, 0x111, 4)) | (ram, 0xd99274, 4) | (ram, 0xd99274, 4), (const, 0x111, 4) | inferred |
| 89 | 0x5d7f90 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x111, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x111, 4) | inferred |
| 90 | 0x5d7f90 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x111, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x111, 4) | inferred |
| 91 | 0x5d7f90 | (ram, 0xdc7f0c, 1) = indirect((ram, 0xdc7f0c, 1), (const, 0x111, 4)) | (ram, 0xdc7f0c, 1) | (ram, 0xdc7f0c, 1), (const, 0x111, 4) | inferred |
| 92 | 0x5d7f90 | (ram, 0xdc7f0d, 1) = indirect((ram, 0xdc7f0d, 1), (const, 0x111, 4)) | (ram, 0xdc7f0d, 1) | (ram, 0xdc7f0d, 1), (const, 0x111, 4) | inferred |
| 93 | 0x5d7f90 | (ram, 0xdc7f0e, 1) = indirect((ram, 0xdc7f0e, 1), (const, 0x111, 4)) | (ram, 0xdc7f0e, 1) | (ram, 0xdc7f0e, 1), (const, 0x111, 4) | inferred |
| 94 | 0x5d7f90 | (ram, 0xdc7f0f, 1) = indirect((ram, 0xdc7f0f, 1), (const, 0x111, 4)) | (ram, 0xdc7f0f, 1) | (ram, 0xdc7f0f, 1), (const, 0x111, 4) | inferred |
| 95 | 0x5d7f90 | (unique, 0x100000a0, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x100000a0, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 96 | 0x5d7f98 | (ram, 0x325170, 8)((unique, 0x100000a8, 8)) |  | (ram, 0x325170, 8), (unique, 0x100000a8, 8) | inferred |
| 97 | 0x5d7f98 | (ram, 0x98caf8, 4) = indirect((ram, 0x98caf8, 4), (const, 0x114, 4)) | (ram, 0x98caf8, 4) | (ram, 0x98caf8, 4), (const, 0x114, 4) | inferred |
| 98 | 0x5d7f98 | (ram, 0xcba92b, 1) = indirect((ram, 0xcba92b, 1), (const, 0x114, 4)) | (ram, 0xcba92b, 1) | (ram, 0xcba92b, 1), (const, 0x114, 4) | inferred |
| 99 | 0x5d7f98 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x114, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x114, 4) | inferred |
| 100 | 0x5d7f98 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x114, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x114, 4) | inferred |
| 101 | 0x5d7f98 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x114, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x114, 4) | inferred |
| 102 | 0x5d7f98 | (ram, 0xd99270, 1) = indirect((ram, 0xd99270, 1), (const, 0x114, 4)) | (ram, 0xd99270, 1) | (ram, 0xd99270, 1), (const, 0x114, 4) | inferred |
| 103 | 0x5d7f98 | (ram, 0xd99271, 1) = indirect((ram, 0xd99271, 1), (const, 0x114, 4)) | (ram, 0xd99271, 1) | (ram, 0xd99271, 1), (const, 0x114, 4) | inferred |
| 104 | 0x5d7f98 | (ram, 0xd99274, 4) = indirect((ram, 0xd99274, 4), (const, 0x114, 4)) | (ram, 0xd99274, 4) | (ram, 0xd99274, 4), (const, 0x114, 4) | inferred |
| 105 | 0x5d7f98 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x114, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x114, 4) | inferred |
| 106 | 0x5d7f98 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x114, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x114, 4) | inferred |
| 107 | 0x5d7f98 | (ram, 0xdc7f0c, 1) = indirect((ram, 0xdc7f0c, 1), (const, 0x114, 4)) | (ram, 0xdc7f0c, 1) | (ram, 0xdc7f0c, 1), (const, 0x114, 4) | inferred |
| 108 | 0x5d7f98 | (ram, 0xdc7f0d, 1) = indirect((ram, 0xdc7f0d, 1), (const, 0x114, 4)) | (ram, 0xdc7f0d, 1) | (ram, 0xdc7f0d, 1), (const, 0x114, 4) | inferred |
| 109 | 0x5d7f98 | (ram, 0xdc7f0e, 1) = indirect((ram, 0xdc7f0e, 1), (const, 0x114, 4)) | (ram, 0xdc7f0e, 1) | (ram, 0xdc7f0e, 1), (const, 0x114, 4) | inferred |
| 110 | 0x5d7f98 | (ram, 0xdc7f0f, 1) = indirect((ram, 0xdc7f0f, 1), (const, 0x114, 4)) | (ram, 0xdc7f0f, 1) | (ram, 0xdc7f0f, 1), (const, 0x114, 4) | inferred |
| 111 | 0x5d7f98 | (unique, 0x100000a8, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x100000a8, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 112 | 0x5d7f9c | (ram, 0x98caf8, 4) = phi((ram, 0x98caf8, 4), (ram, 0x98caf8, 4), (ram, 0x98caf8, 4)) | (ram, 0x98caf8, 4) | (ram, 0x98caf8, 4), (ram, 0x98caf8, 4), (ram, 0x98caf8, 4) | inferred |
| 113 | 0x5d7f9c | (ram, 0xcba92b, 1) = phi((ram, 0xcba92b, 1), (ram, 0xcba92b, 1), (ram, 0xcba92b, 1)) | (ram, 0xcba92b, 1) | (ram, 0xcba92b, 1), (ram, 0xcba92b, 1), (ram, 0xcba92b, 1) | inferred |
| 114 | 0x5d7f9c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 115 | 0x5d7f9c | (ram, 0xcdc594, 1) = phi((ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1) | inferred |
| 116 | 0x5d7f9c | (ram, 0xcdc595, 1) = phi((ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1) | inferred |
| 117 | 0x5d7f9c | (ram, 0xd99270, 1) = phi((ram, 0xd99270, 1), (ram, 0xd99270, 1), (ram, 0xd99270, 1)) | (ram, 0xd99270, 1) | (ram, 0xd99270, 1), (ram, 0xd99270, 1), (ram, 0xd99270, 1) | inferred |
| 118 | 0x5d7f9c | (ram, 0xd99271, 1) = phi((ram, 0xd99271, 1), (ram, 0xd99271, 1), (ram, 0xd99271, 1)) | (ram, 0xd99271, 1) | (ram, 0xd99271, 1), (ram, 0xd99271, 1), (ram, 0xd99271, 1) | inferred |
| 119 | 0x5d7f9c | (ram, 0xd99274, 4) = phi((ram, 0xd99274, 4), (ram, 0xd99274, 4), (ram, 0xd99274, 4)) | (ram, 0xd99274, 4) | (ram, 0xd99274, 4), (ram, 0xd99274, 4), (ram, 0xd99274, 4) | inferred |
| 120 | 0x5d7f9c | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 121 | 0x5d7f9c | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 122 | 0x5d7f9c | (ram, 0xdc7f0c, 1) = phi((ram, 0xdc7f0c, 1), (ram, 0xdc7f0c, 1), (ram, 0xdc7f0c, 1)) | (ram, 0xdc7f0c, 1) | (ram, 0xdc7f0c, 1), (ram, 0xdc7f0c, 1), (ram, 0xdc7f0c, 1) | inferred |
| 123 | 0x5d7f9c | (ram, 0xdc7f0d, 1) = phi((ram, 0xdc7f0d, 1), (ram, 0xdc7f0d, 1), (ram, 0xdc7f0d, 1)) | (ram, 0xdc7f0d, 1) | (ram, 0xdc7f0d, 1), (ram, 0xdc7f0d, 1), (ram, 0xdc7f0d, 1) | inferred |
| 124 | 0x5d7f9c | (ram, 0xdc7f0e, 1) = phi((ram, 0xdc7f0e, 1), (ram, 0xdc7f0e, 1), (ram, 0xdc7f0e, 1)) | (ram, 0xdc7f0e, 1) | (ram, 0xdc7f0e, 1), (ram, 0xdc7f0e, 1), (ram, 0xdc7f0e, 1) | inferred |
| 125 | 0x5d7f9c | (ram, 0xdc7f0f, 1) = phi((ram, 0xdc7f0f, 1), (ram, 0xdc7f0f, 1), (ram, 0xdc7f0f, 1)) | (ram, 0xdc7f0f, 1) | (ram, 0xdc7f0f, 1), (ram, 0xdc7f0f, 1), (ram, 0xdc7f0f, 1) | inferred |
| 126 | 0x5d7fa8 | (unique, 0x31500, 1) = int_notequal((ram, 0xdc7f0f, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xdc7f0f, 1), (const, 0x0, 1) | inferred |
| 127 | 0x5d7fa8 | if ((unique, 0x31500, 1)) goto (ram, 0x5d8044, 1) |  | (ram, 0x5d8044, 1), (unique, 0x31500, 1) | inferred |
| 128 | 0x5d7fc4 | (unique, 0x31500, 1) = int_equal((ram, 0xcba92b, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xcba92b, 1), (const, 0x0, 1) | inferred |
| 129 | 0x5d7fc4 | if ((unique, 0x31500, 1)) goto (ram, 0x5d7fdc, 1) |  | (ram, 0x5d7fdc, 1), (unique, 0x31500, 1) | inferred |
| 130 | 0x5d7fc8 | (register, 0x4048, 1) = copy((const, 0x0, 1)) | (register, 0x4048, 1) | (const, 0x0, 1) | inferred |
| 131 | 0x5d7fcc | (register, 0x4050, 1) = copy((const, 0x0, 1)) | (register, 0x4050, 1) | (const, 0x0, 1) | inferred |
| 132 | 0x5d7fd0 | (register, 0x4040, 1) = copy((const, 0x0, 1)) | (register, 0x4040, 1) | (const, 0x0, 1) | inferred |
| 133 | 0x5d7fd4 | (stack, 0xffffffffffffffe8, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffffe8, 1) | (const, 0x0, 1) | inferred |
| 134 | 0x5d7fd8 | branch((ram, 0x5d8004, 1)) |  | (ram, 0x5d8004, 1) | inferred |
| 135 | 0x5d7fec | (unique, 0x4a100, 1) = copy((ram, 0xdc7f0c, 1)) | (unique, 0x4a100, 1) | (ram, 0xdc7f0c, 1) | inferred |
| 136 | 0x5d8000 | (unique, 0x100000c0, 1) = copy((ram, 0xdc7f0f, 1)) | (unique, 0x100000c0, 1) | (ram, 0xdc7f0f, 1) | inferred |
| 137 | 0x5d8000 | (unique, 0x100000c1, 1) = copy((ram, 0xdc7f0d, 1)) | (unique, 0x100000c1, 1) | (ram, 0xdc7f0d, 1) | inferred |
| 138 | 0x5d8000 | (unique, 0x100000c2, 1) = copy((ram, 0xdc7f0e, 1)) | (unique, 0x100000c2, 1) | (ram, 0xdc7f0e, 1) | inferred |
| 139 | 0x5d8004 | (stack, 0xffffffffffffffe8, 1) = phi((stack, 0xffffffffffffffe8, 1), (unique, 0x4a100, 1)) | (stack, 0xffffffffffffffe8, 1) | (stack, 0xffffffffffffffe8, 1), (unique, 0x4a100, 1) | inferred |
| 140 | 0x5d8004 | (register, 0x4040, 1) = phi((register, 0x4040, 1), (unique, 0x100000c0, 1)) | (register, 0x4040, 1) | (register, 0x4040, 1), (unique, 0x100000c0, 1) | inferred |
| 141 | 0x5d8004 | (register, 0x4048, 1) = phi((register, 0x4048, 1), (unique, 0x100000c1, 1)) | (register, 0x4048, 1) | (register, 0x4048, 1), (unique, 0x100000c1, 1) | inferred |
| 142 | 0x5d8004 | (register, 0x4050, 1) = phi((register, 0x4050, 1), (unique, 0x100000c2, 1)) | (register, 0x4050, 1) | (register, 0x4050, 1), (unique, 0x100000c2, 1) | inferred |
| 143 | 0x5d8020 | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe8, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | inferred |
| 144 | 0x5d8028 | (stack, 0xffffffffffffffd0, 8) = piece((stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd0, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd0, 4) | inferred |
| 145 | 0x5d8028 | (stack, 0xffffffffffffffd0, 4) = copy((const, 0xc0a00000, 4)) | (stack, 0xffffffffffffffd0, 4) | (const, 0xc0a00000, 4) | inferred |
| 146 | 0x5d8028 | (stack, 0xffffffffffffffd4, 4) = copy((const, 0xc0a00000, 4)) | (stack, 0xffffffffffffffd4, 4) | (const, 0xc0a00000, 4) | inferred |
| 147 | 0x5d802c | (unique, 0x22f00, 4) = (ram, 0xd9b328, 4) + (const, 0x5, 4) | (unique, 0x22f00, 4) | (ram, 0xd9b328, 4), (const, 0x5, 4) | exact |
| 148 | 0x5d8030 | (unique, 0x22f00, 4) = (ram, 0xd9b32c, 4) + (const, 0x5, 4) | (unique, 0x22f00, 4) | (ram, 0xd9b32c, 4), (const, 0x5, 4) | exact |
| 149 | 0x5d8034 | (register, 0x5000, 4) = int2float((unique, 0x22f00, 4)) | (register, 0x5000, 4) | (unique, 0x22f00, 4) | inferred |
| 150 | 0x5d8038 | (register, 0x5020, 4) = int2float((unique, 0x22f00, 4)) | (register, 0x5020, 4) | (unique, 0x22f00, 4) | inferred |
| 151 | 0x5d803c | (stack, 0xffffffffffffffd8, 8) = piece((stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 152 | 0x5d803c | (stack, 0xffffffffffffffdc, 4) = copy((register, 0x5020, 4)) | (stack, 0xffffffffffffffdc, 4) | (register, 0x5020, 4) | inferred |
| 153 | 0x5d803c | (stack, 0xffffffffffffffd8, 4) = copy((register, 0x5000, 4)) | (stack, 0xffffffffffffffd8, 4) | (register, 0x5000, 4) | inferred |
| 154 | 0x5d8040 | (ram, 0x31c8a0, 8)((register, 0x8, 8), (unique, 0x100000cb, 8)) |  | (ram, 0x31c8a0, 8), (register, 0x8, 8), (unique, 0x100000cb, 8) | inferred |
| 155 | 0x5d8040 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0xd4, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0xd4, 4) | inferred |
| 156 | 0x5d8040 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0xd4, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0xd4, 4) | inferred |
| 157 | 0x5d8040 | (stack, 0xffffffffffffffe8, 1) = indirect((stack, 0xffffffffffffffe8, 1), (const, 0xd4, 4)) | (stack, 0xffffffffffffffe8, 1) | (stack, 0xffffffffffffffe8, 1), (const, 0xd4, 4) | inferred |
| 158 | 0x5d8040 | (stack, 0xffffffffffffffe9, 1) = indirect((register, 0x4048, 1), (const, 0xd4, 4)) | (stack, 0xffffffffffffffe9, 1) | (register, 0x4048, 1), (const, 0xd4, 4) | inferred |
| 159 | 0x5d8040 | (stack, 0xffffffffffffffea, 1) = indirect((register, 0x4050, 1), (const, 0xd4, 4)) | (stack, 0xffffffffffffffea, 1) | (register, 0x4050, 1), (const, 0xd4, 4) | inferred |
| 160 | 0x5d8040 | (stack, 0xffffffffffffffeb, 1) = indirect((register, 0x4040, 1), (const, 0xd4, 4)) | (stack, 0xffffffffffffffeb, 1) | (register, 0x4040, 1), (const, 0xd4, 4) | inferred |
| 161 | 0x5d8040 | (ram, 0x98caf8, 4) = indirect((ram, 0x98caf8, 4), (const, 0xd4, 4)) | (ram, 0x98caf8, 4) | (ram, 0x98caf8, 4), (const, 0xd4, 4) | inferred |
| 162 | 0x5d8040 | (ram, 0xcba92b, 1) = indirect((ram, 0xcba92b, 1), (const, 0xd4, 4)) | (ram, 0xcba92b, 1) | (ram, 0xcba92b, 1), (const, 0xd4, 4) | inferred |
| 163 | 0x5d8040 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xd4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xd4, 4) | inferred |
| 164 | 0x5d8040 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0xd4, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0xd4, 4) | inferred |
| 165 | 0x5d8040 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0xd4, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0xd4, 4) | inferred |
| 166 | 0x5d8040 | (ram, 0xd99270, 1) = indirect((ram, 0xd99270, 1), (const, 0xd4, 4)) | (ram, 0xd99270, 1) | (ram, 0xd99270, 1), (const, 0xd4, 4) | inferred |
| 167 | 0x5d8040 | (ram, 0xd99271, 1) = indirect((ram, 0xd99271, 1), (const, 0xd4, 4)) | (ram, 0xd99271, 1) | (ram, 0xd99271, 1), (const, 0xd4, 4) | inferred |
| 168 | 0x5d8040 | (ram, 0xd99274, 4) = indirect((ram, 0xd99274, 4), (const, 0xd4, 4)) | (ram, 0xd99274, 4) | (ram, 0xd99274, 4), (const, 0xd4, 4) | inferred |
| 169 | 0x5d8040 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xd4, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xd4, 4) | inferred |
| 170 | 0x5d8040 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xd4, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xd4, 4) | inferred |
| 171 | 0x5d8040 | (ram, 0xdc7f0c, 1) = indirect((ram, 0xdc7f0c, 1), (const, 0xd4, 4)) | (ram, 0xdc7f0c, 1) | (ram, 0xdc7f0c, 1), (const, 0xd4, 4) | inferred |
| 172 | 0x5d8040 | (ram, 0xdc7f0d, 1) = indirect((ram, 0xdc7f0d, 1), (const, 0xd4, 4)) | (ram, 0xdc7f0d, 1) | (ram, 0xdc7f0d, 1), (const, 0xd4, 4) | inferred |
| 173 | 0x5d8040 | (ram, 0xdc7f0e, 1) = indirect((ram, 0xdc7f0e, 1), (const, 0xd4, 4)) | (ram, 0xdc7f0e, 1) | (ram, 0xdc7f0e, 1), (const, 0xd4, 4) | inferred |
| 174 | 0x5d8040 | (ram, 0xdc7f0f, 1) = indirect((ram, 0xdc7f0f, 1), (const, 0xd4, 4)) | (ram, 0xdc7f0f, 1) | (ram, 0xdc7f0f, 1), (const, 0xd4, 4) | inferred |
| 175 | 0x5d8040 | (unique, 0x100000c3, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 4)) | (unique, 0x100000c3, 8) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 176 | 0x5d8040 | (unique, 0x100000cb, 8) = cast((unique, 0x100000c3, 8)) | (unique, 0x100000cb, 8) | (unique, 0x100000c3, 8) | inferred |
| 177 | 0x5d8044 | (ram, 0x98caf8, 4) = phi((ram, 0x98caf8, 4), (ram, 0x98caf8, 4), (ram, 0x98caf8, 4)) | (ram, 0x98caf8, 4) | (ram, 0x98caf8, 4), (ram, 0x98caf8, 4), (ram, 0x98caf8, 4) | inferred |
| 178 | 0x5d8044 | (ram, 0xcba92b, 1) = phi((ram, 0xcba92b, 1), (ram, 0xcba92b, 1), (ram, 0xcba92b, 1)) | (ram, 0xcba92b, 1) | (ram, 0xcba92b, 1), (ram, 0xcba92b, 1), (ram, 0xcba92b, 1) | inferred |
| 179 | 0x5d8044 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 180 | 0x5d8044 | (ram, 0xcdc594, 1) = phi((ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1) | inferred |
| 181 | 0x5d8044 | (ram, 0xcdc595, 1) = phi((ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1) | inferred |
| 182 | 0x5d8044 | (ram, 0xd99270, 1) = phi((ram, 0xd99270, 1), (ram, 0xd99270, 1), (ram, 0xd99270, 1)) | (ram, 0xd99270, 1) | (ram, 0xd99270, 1), (ram, 0xd99270, 1), (ram, 0xd99270, 1) | inferred |
| 183 | 0x5d8044 | (ram, 0xd99271, 1) = phi((ram, 0xd99271, 1), (ram, 0xd99271, 1), (ram, 0xd99271, 1)) | (ram, 0xd99271, 1) | (ram, 0xd99271, 1), (ram, 0xd99271, 1), (ram, 0xd99271, 1) | inferred |
| 184 | 0x5d8044 | (ram, 0xd99274, 4) = phi((ram, 0xd99274, 4), (ram, 0xd99274, 4), (ram, 0xd99274, 4)) | (ram, 0xd99274, 4) | (ram, 0xd99274, 4), (ram, 0xd99274, 4), (ram, 0xd99274, 4) | inferred |
| 185 | 0x5d8044 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 186 | 0x5d8044 | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 187 | 0x5d8044 | (ram, 0xdc7f0c, 1) = phi((ram, 0xdc7f0c, 1), (ram, 0xdc7f0c, 1), (ram, 0xdc7f0c, 1)) | (ram, 0xdc7f0c, 1) | (ram, 0xdc7f0c, 1), (ram, 0xdc7f0c, 1), (ram, 0xdc7f0c, 1) | inferred |
| 188 | 0x5d8044 | (ram, 0xdc7f0d, 1) = phi((ram, 0xdc7f0d, 1), (ram, 0xdc7f0d, 1), (ram, 0xdc7f0d, 1)) | (ram, 0xdc7f0d, 1) | (ram, 0xdc7f0d, 1), (ram, 0xdc7f0d, 1), (ram, 0xdc7f0d, 1) | inferred |
| 189 | 0x5d8044 | (ram, 0xdc7f0e, 1) = phi((ram, 0xdc7f0e, 1), (ram, 0xdc7f0e, 1), (ram, 0xdc7f0e, 1)) | (ram, 0xdc7f0e, 1) | (ram, 0xdc7f0e, 1), (ram, 0xdc7f0e, 1), (ram, 0xdc7f0e, 1) | inferred |
| 190 | 0x5d8044 | (ram, 0xdc7f0f, 1) = phi((ram, 0xdc7f0f, 1), (ram, 0xdc7f0f, 1), (ram, 0xdc7f0f, 1)) | (ram, 0xdc7f0f, 1) | (ram, 0xdc7f0f, 1), (ram, 0xdc7f0f, 1), (ram, 0xdc7f0f, 1) | inferred |
| 191 | 0x5d8050 | return  |  | (const, 0x0, 8) | inferred |
| 192 | 0x5d8050 | (ram, 0x98caf8, 4) = copy((ram, 0x98caf8, 4)) | (ram, 0x98caf8, 4) | (ram, 0x98caf8, 4) | inferred |
| 193 | 0x5d8050 | (ram, 0xcba92b, 1) = copy((ram, 0xcba92b, 1)) | (ram, 0xcba92b, 1) | (ram, 0xcba92b, 1) | inferred |
| 194 | 0x5d8050 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 195 | 0x5d8050 | (ram, 0xcdc594, 1) = copy((ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1) | inferred |
| 196 | 0x5d8050 | (ram, 0xcdc595, 1) = copy((ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1) | inferred |
| 197 | 0x5d8050 | (ram, 0xd99270, 1) = copy((ram, 0xd99270, 1)) | (ram, 0xd99270, 1) | (ram, 0xd99270, 1) | inferred |
| 198 | 0x5d8050 | (ram, 0xd99271, 1) = copy((ram, 0xd99271, 1)) | (ram, 0xd99271, 1) | (ram, 0xd99271, 1) | inferred |
| 199 | 0x5d8050 | (ram, 0xd99274, 4) = copy((ram, 0xd99274, 4)) | (ram, 0xd99274, 4) | (ram, 0xd99274, 4) | inferred |
| 200 | 0x5d8050 | (ram, 0xd9b328, 4) = copy((ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4) | inferred |
| 201 | 0x5d8050 | (ram, 0xd9b32c, 4) = copy((ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4) | inferred |
| 202 | 0x5d8050 | (ram, 0xdc7f0c, 1) = copy((ram, 0xdc7f0c, 1)) | (ram, 0xdc7f0c, 1) | (ram, 0xdc7f0c, 1) | inferred |
| 203 | 0x5d8050 | (ram, 0xdc7f0d, 1) = copy((ram, 0xdc7f0d, 1)) | (ram, 0xdc7f0d, 1) | (ram, 0xdc7f0d, 1) | inferred |
| 204 | 0x5d8050 | (ram, 0xdc7f0e, 1) = copy((ram, 0xdc7f0e, 1)) | (ram, 0xdc7f0e, 1) | (ram, 0xdc7f0e, 1) | inferred |
| 205 | 0x5d8050 | (ram, 0xdc7f0f, 1) = copy((ram, 0xdc7f0f, 1)) | (ram, 0xdc7f0f, 1) | (ram, 0xdc7f0f, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined1[16] | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined1 | local | 0 | 0 | 0 |
| -23 | local_17 | undefined1 | local | 0 | 0 | 0 |
| -22 | local_16 | undefined1 | local | 0 | 0 | 0 |
| -21 | local_15 | undefined1 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x5d7e98\n0x5d7ec8"]
    BB1["Block 1\n0x5d7ecc\n0x5d7ed8"]
    BB2["Block 2\n0x5d7edc\n0x5d7ef4"]
    BB3["Block 3\n0x5d7ef8\n0x5d7f04"]
    BB4["Block 4\n0x5d7f08\n0x5d7f34"]
    BB5["Block 5\n0x5d7f68\n0x5d7f98"]
    BB6["Block 6\n0x5d7f38\n0x5d7f64"]
    BB7["Block 7\n0x5d7f9c\n0x5d7fa8"]
    BB8["Block 8\n0x5d7fac\n0x5d7fc4"]
    BB9["Block 9\n0x5d7fdc\n0x5d8000"]
    BB10["Block 10\n0x5d7fc8\n0x5d7fd8"]
    BB11["Block 11\n0x5d8004\n0x5d8040"]
    BB12["Block 12\n0x5d8044\n0x5d8050"]
    BB0 -->|"branch false"| BB12
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB12
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d7e98 | 0x5d7ec8 | 0 | 2 |
| 1 | 0x5d7ecc | 0x5d7ed8 | 1 | 2 |
| 2 | 0x5d7edc | 0x5d7ef4 | 1 | 1 |
| 3 | 0x5d7ef8 | 0x5d7f04 | 2 | 2 |
| 4 | 0x5d7f08 | 0x5d7f34 | 1 | 2 |
| 5 | 0x5d7f68 | 0x5d7f98 | 1 | 1 |
| 6 | 0x5d7f38 | 0x5d7f64 | 1 | 1 |
| 7 | 0x5d7f9c | 0x5d7fa8 | 3 | 2 |
| 8 | 0x5d7fac | 0x5d7fc4 | 1 | 2 |
| 9 | 0x5d7fdc | 0x5d8000 | 1 | 1 |
| 10 | 0x5d7fc8 | 0x5d7fd8 | 1 | 1 |
| 11 | 0x5d8004 | 0x5d8040 | 2 | 1 |
| 12 | 0x5d8044 | 0x5d8050 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x5d7e98\n0x5d7ecb"]
    BB1["Block 1\n0x5d7ecc\n0x5d7edb"]
    BB2["Block 2\n0x5d7edc\n0x5d7ef7"]
    BB3["Block 3\n0x5d7ef8\n0x5d7f07"]
    BB4["Block 4\n0x5d7f08\n0x5d7f37"]
    BB5["Block 5\n0x5d7f38\n0x5d7f67"]
    BB6["Block 6\n0x5d7f68\n0x5d7f9b"]
    BB7["Block 7\n0x5d7f9c\n0x5d7fab"]
    BB8["Block 8\n0x5d7fac\n0x5d7fc7"]
    BB9["Block 9\n0x5d7fc8\n0x5d7fdb"]
    BB10["Block 10\n0x5d7fdc\n0x5d8003"]
    BB11["Block 11\n0x5d8004\n0x5d8043"]
    BB12["Block 12\n0x5d8044\n0x5d8053"]
    BB0 -->|"CONDITIONAL JUMP"| BB12
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB12
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB11
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5d7e98 | 0x5d7ecb | 13 |
| 1 | 0x5d7ecc | 0x5d7edb | 4 |
| 2 | 0x5d7edc | 0x5d7ef7 | 7 |
| 3 | 0x5d7ef8 | 0x5d7f07 | 4 |
| 4 | 0x5d7f08 | 0x5d7f37 | 12 |
| 5 | 0x5d7f38 | 0x5d7f67 | 12 |
| 6 | 0x5d7f68 | 0x5d7f9b | 13 |
| 7 | 0x5d7f9c | 0x5d7fab | 4 |
| 8 | 0x5d7fac | 0x5d7fc7 | 7 |
| 9 | 0x5d7fc8 | 0x5d7fdb | 5 |
| 10 | 0x5d7fdc | 0x5d8003 | 10 |
| 11 | 0x5d8004 | 0x5d8043 | 16 |
| 12 | 0x5d8044 | 0x5d8053 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 3 | 7 |
| 7 | 8 |
| 8 | 9 |
| 8 | 10 |
| 8 | 11 |
| 0 | 12 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32ef70, 8) |
| call_arg | callee: (ram, 0x325170, 8) |
| call_arg | callee: (ram, 0x31da00, 8) |
| call_arg | callee: (ram, 0x329ce0, 8) |
| call_arg | callee: (ram, 0x32ef70, 8) |
| call_arg | callee: (ram, 0x325170, 8) |
| call_arg | callee: (ram, 0x31c8a0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DoFade["DoFade"]
    Idle_caller["Idle"]
    Idle_caller --> DoFade
    FrontendIdle_caller["FrontendIdle"]
    FrontendIdle_caller --> DoFade
    Fade_callee["Fade"]
    DoFade -->|"call"| Fade_callee
    ProcessFade_callee["ProcessFade"]
    DoFade -->|"call"| ProcessFade_callee
    ProcessMusicFade_callee["ProcessMusicFade"]
    DoFade -->|"call"| ProcessMusicFade_callee
    SetFadeColour_callee["SetFadeColour"]
    DoFade -->|"call"| SetFadeColour_callee
    Fade_callee["Fade"]
    DoFade -->|"call"| Fade_callee
    ProcessFade_callee["ProcessFade"]
    DoFade -->|"call"| ProcessFade_callee
    DrawRect_callee["DrawRect"]
    DoFade -->|"call"| DrawRect_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Idle` | `—` | `0x5d8e60` |
| `FrontendIdle` | `—` | `0x5d92c4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Fade` | `CCamera` | `0x32ef70` | `0x5d7f50` | No | Yes | Fade |
| `ProcessFade` | `CCamera` | `0x325170` | `0x5d7f58` | No | Yes | ProcessFade |
| `ProcessMusicFade` | `CCamera` | `0x31da00` | `0x5d7f60` | No | Yes | ProcessMusicFade |
| `SetFadeColour` | `CCamera` | `0x329ce0` | `0x5d7f80` | No | Yes | SetFadeColour |
| `Fade` | `CCamera` | `0x32ef70` | `0x5d7f90` | No | Yes | Fade |
| `ProcessFade` | `CCamera` | `0x325170` | `0x5d7f98` | No | Yes | ProcessFade |
| `DrawRect` | `CSprite2d` | `0x31c8a0` | `0x5d8040` | No | Yes | DrawRect |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8788b8` | — | — | INDIRECTION | No | Yes |
| `0x8d03a8` | — | — | DATA | No | Yes |
| `0x5d91c8` | Idle | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d93a4` | FrontendIdle | — | UNCONDITIONAL_CALL | Yes | Yes |
