# Function: `ShowRadarTrace`

> **Qualified Name:** `CRadar::ShowRadarTrace`

| Property | Value |
| -------- | ----- |
| **Address** | `0x627fec` |
| **Signature** | `void ShowRadarTrace(float fXPos, float fYPos, UInt32 Size, UInt8 R, UInt8 G, UInt8 B, UInt8 A)` |
| **Return Type** | `void` |
| **Namespace** | `CRadar` |
| **Class** | `CRadar` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 109 |
| **Body Range** | `0x627fec` .. `0x62819f` |

## Function Metadata

**Comment:**

Radar.cpp:2736
DWARF DIE: b2c59d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x627fec
 * Qualified namespace: CRadar
 * Class / struct (namespace): CRadar
 * Signature: void ShowRadarTrace(float fXPos, float fYPos, UInt32 Size, UInt8 R, UInt8 G, UInt8 B, UInt8 A)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetInputType @ 0x319b50 | CHID
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: RwRenderStateSet @ 0x321f40 | (global)
 * CALLEE: CRGBA @ 0x327980 | CRGBA
 * CALLEE: DrawRect @ 0x31c8a0 | CSprite2d
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: float | float
 * TYPE: HIDInputType | HIDInputType
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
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

/* Radar.cpp:2736
   DWARF DIE: b2c59d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CRadar::ShowRadarTrace(float fXPos,float fYPos,UInt32 Size,UInt8 R,UInt8 G,UInt8 B,UInt8 A)

{
  HIDInputType HVar1;
  float fVar2;
  float fVar3;
  CRect local_80;
  CRGBA aCStack_48 [2];
  
  if (gMobileMenu.DisplayingMap) {
    fXPos = ((float)RsGlobal.screenHeight / 448.0) * fXPos;
    fVar3 = ((float)RsGlobal.screenHeight / 448.0) * fYPos;
                    /* Begin: inline void LimitToMap(float * pXPos, float * pYPos) */
    HVar1 = CHID::GetInputType();
    fYPos = fVar3;
    if (HVar1 != HID_INPUT_TYPE_JOYPAD) {
                    /* Begin: inline bool IsActive(MobileMenu * this) */
      if ((gMobileMenu.screenStack.numEntries == 0) &&
         (gMobileMenu.pendingScreen == (MenuScreen *)0x0)) {
        fVar2 = 140.0;
      }
      else {
        fVar2 = (float)(int)gMobileMenu.NEW_MAP_SCALE;
      }
      fYPos = (fVar2 + gMobileMenu.MAP_OFFSET_Y) * ((float)RsGlobal.screenHeight / 448.0);
      fXPos = (float)NEON_fminnm(fXPos,(fVar2 + gMobileMenu.MAP_OFFSET_X) *
                                       ((float)RsGlobal.screenWidth / 640.0));
      if (fVar3 <= fYPos) {
        fYPos = fVar3;
      }
    }
  }
  RwRenderStateSet(rwRENDERSTATETEXTURERASTER,(void *)0x0);
  fVar3 = (float)Size;
  local_80.left = (fXPos - fVar3) + -1.0;
  local_80.bottom = (fYPos - fVar3) + -1.0;
  local_80.right = fXPos + fVar3 + 1.0;
  local_80.top = fYPos + fVar3 + 1.0;
                    /* Begin: inline void CRect(CRect * this, float leftArg, float bottomArg, float
                       rightArg, float topArg) */
  CRGBA::CRGBA(aCStack_48,'\0','\0','\0',A);
  CSprite2d::DrawRect(&local_80,aCStack_48);
  local_80.left = fXPos - fVar3;
  local_80.top = fYPos + fVar3;
  local_80.right = fXPos + fVar3;
  local_80.bottom = fYPos - fVar3;
                    /* Begin: inline void CRect(CRect * this, float leftArg, float bottomArg, float
                       rightArg, float topArg) */
  CRGBA::CRGBA(aCStack_48,R,G,B,A);
  CSprite2d::DrawRect(&local_80,aCStack_48);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x627fec` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x627fec` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x62802c` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 3 | `0x628038` | **CBRANCH** | `` | `(ram, 0x6280ec, 1), (ram, 0x9be80c, 1)` | Conditional branch based on boolean condition |
| 4 | `0x628038` | **COPY** | `(unique, 0x1000009a, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 5 | `0x628050` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 6 | `0x628054` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43e00000, 4)` | Floating-point division |
| 7 | `0x628058` | **FLOAT_MULT** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 8 | `0x62805c` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 9 | `0x628060` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319b50, 8)` | Direct function call |
| 10 | `0x628060` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x628060` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x628060` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x628060` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x628060` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x628060` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x628060` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x628060` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x628064` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 19 | `0x628068` | **CBRANCH** | `` | `(ram, 0x6280ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 20 | `0x628068` | **COPY** | `(unique, 0x1000009e, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 21 | `0x628070` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0x9be7a4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 22 | `0x628070` | **CBRANCH** | `` | `(ram, 0x628088, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 23 | `0x628078` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(ram, 0x9be7b0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 24 | `0x628078` | **CBRANCH** | `` | `(ram, 0x628088, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 25 | `0x628080` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x430c0000, 4)` | Direct copy/assignment of a value |
| 26 | `0x628084` | **BRANCH** | `` | `(ram, 0x628094, 1)` | Unconditional jump to target address |
| 27 | `0x62808c` | **TRUNC** | `(register, 0x4040, 4)` | `(ram, 0x9be7f8, 4)` | P-code operation |
| 28 | `0x628090` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 29 | `0x628094` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x6280a8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (ram, 0x9be7fc, 4)` | Floating-point addition |
| 31 | `0x6280b0` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (ram, 0x9be800, 4)` | Floating-point addition |
| 32 | `0x6280b4` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 33 | `0x6280b8` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 34 | `0x6280bc` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x44200000, 4)` | Floating-point division |
| 35 | `0x6280c0` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x43e00000, 4)` | Floating-point division |
| 36 | `0x6280c8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 37 | `0x6280d8` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 38 | `0x6280e0` | **CALLOTHER** | `(unique, 0x100000ba, 4)` | `(const, 0xa9, 4), (register, 0x5120, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 39 | `0x6280e0` | **CAST** | `(register, 0x5120, 4)` | `(unique, 0x100000ba, 4)` | Type cast without changing bit representation |
| 40 | `0x6280e4` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | Floating-point less-than-or-equal |
| 41 | `0x6280e4` | **CBRANCH** | `` | `(ram, 0x6280ec, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 42 | `0x6280e4` | **COPY** | `(unique, 0x100000a2, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 43 | `0x6280e8` | **COPY** | `(unique, 0x100000a6, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 44 | `0x6280ec` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (register, 0x5120, 4), (register, 0x5120, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x6280ec` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(unique, 0x1000009a, 4), (unique, 0x1000009e, 4), (unique, 0x100000a2...` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x6280ec` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x6280ec` | **MULTIEQUAL** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x6280ec` | **MULTIEQUAL** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x6280ec` | **MULTIEQUAL** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x6280ec` | **MULTIEQUAL** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (ram, 0x9be800, 4), (ram, 0x9be800, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x6280ec` | **MULTIEQUAL** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (ram, 0x9be80c, 1), (ram, 0x9be80c, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x6280ec` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x6280ec` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x6280f4` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x1, 4), (const, 0x0, 8)` | Direct function call |
| 55 | `0x6280f4` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x6280f4` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x6280f4` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x6280f4` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x6280f4` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x6280f4` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x6280f4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x6280f4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x6280f8` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x40b8, 8)` | P-code operation |
| 64 | `0x628104` | **FLOAT_SUB** | `(register, 0x5140, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 65 | `0x628108` | **FLOAT_SUB** | `(register, 0x5160, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 66 | `0x62810c` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point addition |
| 67 | `0x628110` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point addition |
| 68 | `0x628114` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (const, 0xbf800000, 4)` | Floating-point addition |
| 69 | `0x628118` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5160, 4), (const, 0xbf800000, 4)` | Floating-point addition |
| 70 | `0x62811c` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5120, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 71 | `0x628120` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5100, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 72 | `0x628124` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x628140` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x...` | Direct function call |
| 74 | `0x628140` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(register, 0x5000, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x628140` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(register, 0x5040, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x628140` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(register, 0x5060, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x628140` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(register, 0x5020, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x628140` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x628140` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x628140` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x628140` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x628140` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x628140` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x628140` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x628140` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x628148` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x62814c` | **CALL** | `` | `(ram, 0x31c8a0, 8), (register, 0x8, 8), (unique, 0x23700, 8)` | Direct function call |
| 88 | `0x62814c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x62814c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x62814c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x62814c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x62814c` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x62814c` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x62814c` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x62814c` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x62814c` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x62814c` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x62814c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x62814c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x628150` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x62816c` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (register, 0x4008, 1), (reg...` | Direct function call |
| 102 | `0x62816c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x100000aa, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x62816c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x100000ae, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x62816c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x100000b2, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x62816c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(unique, 0x100000b6, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x62816c` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x62816c` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x62816c` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x62816c` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x62816c` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x62816c` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x62816c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x62816c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x62816c` | **COPY** | `(unique, 0x100000aa, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 115 | `0x62816c` | **COPY** | `(unique, 0x100000ae, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 116 | `0x62816c` | **COPY** | `(unique, 0x100000b2, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 117 | `0x62816c` | **COPY** | `(unique, 0x100000b6, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 118 | `0x628174` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x628178` | **CALL** | `` | `(ram, 0x31c8a0, 8), (register, 0x8, 8), (unique, 0x23700, 8)` | Direct function call |
| 120 | `0x628178` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x628178` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x628178` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x628178` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x628178` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x628178` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x628178` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x628178` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x628178` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x628178` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x628178` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x628178` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x62819c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 133 | `0x62819c` | **COPY** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4)` | Direct copy/assignment of a value |
| 134 | `0x62819c` | **COPY** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8)` | Direct copy/assignment of a value |
| 135 | `0x62819c` | **COPY** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4)` | Direct copy/assignment of a value |
| 136 | `0x62819c` | **COPY** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4)` | Direct copy/assignment of a value |
| 137 | `0x62819c` | **COPY** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4)` | Direct copy/assignment of a value |
| 138 | `0x62819c` | **COPY** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1)` | Direct copy/assignment of a value |
| 139 | `0x62819c` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 140 | `0x62819c` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| INT2FLOAT | P-code operation |
| FLOAT_DIV | Floating-point division |
| FLOAT_MULT | Floating-point multiplication |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| TRUNC | P-code operation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_ADD | Floating-point addition |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CAST | Type cast without changing bit representation |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_SUB | Floating-point subtraction |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| G | (register, 0x4010, 1) | ? | — | 376 | 376 | 0 |
| R | (register, 0x4008, 1) | ? | — | 376 | 376 | 0 |
| A | (register, 0x4020, 1) | ? | — | 345 | 376 | 31 |
| B | (register, 0x4018, 1) | ? | — | 376 | 376 | 0 |
| fVar3 | (register, 0x5000, 4) | ? | — | 267 | 297 | 30 |
| fVar3 | (register, 0x5100, 4) | ? | — | 92 | 1370 | 1278 |
| fXPos | (register, 0x5000, 4) | ? | — | 87 | 1126 | 1039 |
| fXPos | (register, 0x5120, 4) | ? | — | 282 | 1126 | 844 |
| fXPos | (register, 0x5120, 4) | ? | — | 87 | 1126 | 1039 |
| fXPos | (register, 0x5120, 4) | ? | — | 1126 | 1375 | 249 |
| HVar1 | (register, 0x4000, 4) | ? | — | 98 | 104 | 6 |
| Size | (register, 0x4000, 4) | ? | — | 52 | 52 | 0 |
| fVar2 | (register, 0x5000, 4) | ? | — | 163 | 665 | 502 |
| fVar2 | (register, 0x5000, 4) | ? | — | 121 | 665 | 544 |
| fVar2 | (register, 0x5000, 4) | ? | — | 450 | 665 | 215 |
| fYPos | (unique, 0x1000009a, 4) | ? | — | 1132 | 1367 | 235 |
| fYPos | (unique, 0x1000009e, 4) | ? | — | 1132 | 1368 | 236 |
| fYPos | (unique, 0x100000a2, 4) | ? | — | 1132 | 1369 | 237 |
| fYPos | (unique, 0x100000a6, 4) | ? | — | 1132 | 1370 | 238 |
| fYPos | (register, 0x5020, 4) | ? | — | 92 | 1367 | 1275 |
| fYPos | (register, 0x5100, 4) | ? | — | 287 | 1132 | 845 |
| fYPos | (register, 0x5100, 4) | ? | — | 237 | 1369 | 1132 |
| local_80 | (unique, 0x100000aa, 4) | ? | — | 1174 | 1371 | 197 |
| local_80 | (register, 0x5000, 4) | ? | — | 302 | 1172 | 870 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1172 | 1173 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1173 | 1173 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1174 | 1175 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1175 | 1175 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| G | typedef UInt8 uchar | 1 |
| R | typedef UInt8 uchar | 1 |
| A | typedef UInt8 uchar | 1 |
| B | typedef UInt8 uchar | 1 |
| fXPos | float | 4 |
| Size | typedef UInt32 dword | 1 |
| fYPos | float | 7 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fXPos | (register, 0x5120, 4) | 0x6280ec | FLOAT_SUB@0x628104, FLOAT_ADD@0x62810c |
| fVar2 | (register, 0x5000, 4) | 0x628094 | FLOAT_ADD@0x6280a8, FLOAT_ADD@0x6280b0 |
| fYPos | (register, 0x5100, 4) | 0x6280ec | FLOAT_SUB@0x628108, FLOAT_ADD@0x628110 |

### SSA Def-Use Graph

Nodes: 28 | Edges: 61

## Decompiler AST

Nodes: 292 | Edges: 291

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x627fec | — |
| block_1 | BlockNode | B1 | 0x62803c | — |
| block_2 | BlockNode | B2 | 0x62806c | — |
| block_3 | BlockNode | B3 | 0x628074 | — |
| block_4 | BlockNode | B4 | 0x628088 | — |
| block_5 | BlockNode | B5 | 0x62807c | — |
| block_6 | BlockNode | B6 | 0x628094 | — |
| block_7 | BlockNode | B7 | 0x6280e8 | — |
| block_8 | BlockNode | B8 | 0x6280ec | — |
| stmt_0 | StmtNode | assignment | 0x627fec | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x627fec | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x62802c | 2 |
| expr_5 | ExprNode | (register, 0x40b8, 8) (register, 0x4000, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x628038 | 3 |
| expr_7 | ExprNode | None (ram, 0x6280ec, 1), (ram, 0x9be80c, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x628038 | 4 |
| expr_9 | ExprNode | (unique, 0x1000009a, 4) (register, 0x5020, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x628050 | 5 |
| expr_11 | ExprNode | (register, 0x5000, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x628054 | 6 |
| expr_13 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x43e00000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x628058 | 7 |
| expr_15 | ExprNode | (register, 0x5120, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x62805c | 8 |
| expr_17 | ExprNode | (register, 0x5100, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_18 | StmtNode | call | 0x628060 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 4) (ram, 0x319b50, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x628060 | 10 |
| expr_21 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x62, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x628060 | 11 |
| expr_23 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x62, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x628060 | 12 |
| expr_25 | ExprNode | (ram, 0x9be7f8, 4) (ram, 0x9be7f8, 4), (const, 0x62, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x628060 | 13 |
| expr_27 | ExprNode | (ram, 0x9be7fc, 4) (ram, 0x9be7fc, 4), (const, 0x62, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x628060 | 14 |
| expr_29 | ExprNode | (ram, 0x9be800, 4) (ram, 0x9be800, 4), (const, 0x62, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x628060 | 15 |
| expr_31 | ExprNode | (ram, 0x9be80c, 1) (ram, 0x9be80c, 1), (const, 0x62, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x628060 | 16 |
| expr_33 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x62, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x628060 | 17 |
| expr_35 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x62, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x628064 | 18 |
| expr_37 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x628068 | 19 |
| expr_39 | ExprNode | None (ram, 0x6280ec, 1), (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x628068 | 20 |
| expr_41 | ExprNode | (unique, 0x1000009e, 4) (register, 0x5100, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x628070 | 21 |
| expr_43 | ExprNode | (unique, 0x31300, 1) (ram, 0x9be7a4, 4), (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x628070 | 22 |
| expr_45 | ExprNode | None (ram, 0x628088, 1), (unique, 0x31300, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x628078 | 23 |
| expr_47 | ExprNode | (unique, 0x31400, 1) (ram, 0x9be7b0, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x628078 | 24 |
| expr_49 | ExprNode | None (ram, 0x628088, 1), (unique, 0x31400, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x628080 | 25 |
| expr_51 | ExprNode | (register, 0x5000, 4) (const, 0x430c0000, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x628084 | 26 |
| expr_53 | ExprNode | None (ram, 0x628094, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x62808c | 27 |
| expr_55 | ExprNode | (register, 0x4040, 4) (ram, 0x9be7f8, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x628090 | 28 |
| expr_57 | ExprNode | (register, 0x5000, 4) (register, 0x4040, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x628094 | 29 |
| expr_59 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x6280a8 | 30 |
| expr_61 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (ram, 0x9be7fc, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x6280b0 | 31 |
| expr_63 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (ram, 0x9be800, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x6280b4 | 32 |
| expr_65 | ExprNode | (register, 0x5000, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x6280b8 | 33 |
| expr_67 | ExprNode | (register, 0x5060, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x6280bc | 34 |
| expr_69 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x44200000, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x6280c0 | 35 |
| expr_71 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (const, 0x43e00000, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x6280c8 | 36 |
| expr_73 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x6280d8 | 37 |
| expr_75 | ExprNode | (register, 0x5100, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_76 | StmtNode | call | 0x6280e0 | 38 |
| expr_77 | ExprNode | (unique, 0x100000ba, 4) (const, 0xa9, 4), (register, 0x5120, 4), (register, 0... | — | — |
| stmt_78 | StmtNode | assignment | 0x6280e0 | 39 |
| expr_79 | ExprNode | (register, 0x5120, 4) (unique, 0x100000ba, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x6280e4 | 40 |
| expr_81 | ExprNode | (unique, 0x2800, 1) (register, 0x5100, 4), (register, 0x5100, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x6280e4 | 41 |
| expr_83 | ExprNode | None (ram, 0x6280ec, 1), (unique, 0x2800, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x6280e4 | 42 |
| expr_85 | ExprNode | (unique, 0x100000a2, 4) (register, 0x5100, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x6280e8 | 43 |
| expr_87 | ExprNode | (unique, 0x100000a6, 4) (register, 0x5100, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x6280ec | 44 |
| expr_89 | ExprNode | (register, 0x5120, 4) (register, 0x5000, 4), (register, 0x5120, 4), (register... | — | — |
| stmt_90 | StmtNode | assignment | 0x6280ec | 45 |
| expr_91 | ExprNode | (register, 0x5100, 4) (unique, 0x1000009a, 4), (unique, 0x1000009e, 4), (uniq... | — | — |
| stmt_92 | StmtNode | assignment | 0x6280ec | 46 |
| expr_93 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)... | — | — |
| stmt_94 | StmtNode | assignment | 0x6280ec | 47 |
| expr_95 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)... | — | — |
| stmt_96 | StmtNode | assignment | 0x6280ec | 48 |
| expr_97 | ExprNode | (ram, 0x9be7f8, 4) (ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4)... | — | — |
| stmt_98 | StmtNode | assignment | 0x6280ec | 49 |
| expr_99 | ExprNode | (ram, 0x9be7fc, 4) (ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4)... | — | — |
| stmt_100 | StmtNode | assignment | 0x6280ec | 50 |
| expr_101 | ExprNode | (ram, 0x9be800, 4) (ram, 0x9be800, 4), (ram, 0x9be800, 4), (ram, 0x9be800, 4)... | — | — |
| stmt_102 | StmtNode | assignment | 0x6280ec | 51 |
| expr_103 | ExprNode | (ram, 0x9be80c, 1) (ram, 0x9be80c, 1), (ram, 0x9be80c, 1), (ram, 0x9be80c, 1)... | — | — |
| stmt_104 | StmtNode | assignment | 0x6280ec | 52 |
| expr_105 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)... | — | — |
| stmt_106 | StmtNode | assignment | 0x6280ec | 53 |
| expr_107 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)... | — | — |
| stmt_108 | StmtNode | call | 0x6280f4 | 54 |
| expr_109 | ExprNode | None (ram, 0x321f40, 8), (const, 0x1, 4), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6280f4 | 55 |
| expr_111 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x109, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x6280f4 | 56 |
| expr_113 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x109, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x6280f4 | 57 |
| expr_115 | ExprNode | (ram, 0x9be7f8, 4) (ram, 0x9be7f8, 4), (const, 0x109, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x6280f4 | 58 |
| expr_117 | ExprNode | (ram, 0x9be7fc, 4) (ram, 0x9be7fc, 4), (const, 0x109, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x6280f4 | 59 |
| expr_119 | ExprNode | (ram, 0x9be800, 4) (ram, 0x9be800, 4), (const, 0x109, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x6280f4 | 60 |
| expr_121 | ExprNode | (ram, 0x9be80c, 1) (ram, 0x9be80c, 1), (const, 0x109, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x6280f4 | 61 |
| expr_123 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x109, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x6280f4 | 62 |
| expr_125 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x109, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x6280f8 | 63 |
| expr_127 | ExprNode | (register, 0x5000, 4) (register, 0x40b8, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x628104 | 64 |
| expr_129 | ExprNode | (register, 0x5140, 4) (register, 0x5120, 4), (register, 0x5000, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x628108 | 65 |
| expr_131 | ExprNode | (register, 0x5160, 4) (register, 0x5100, 4), (register, 0x5000, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x62810c | 66 |
| expr_133 | ExprNode | (register, 0x5120, 4) (register, 0x5120, 4), (register, 0x5000, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x628110 | 67 |
| expr_135 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5000, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x628114 | 68 |
| expr_137 | ExprNode | (register, 0x5000, 4) (register, 0x5140, 4), (const, 0xbf800000, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x628118 | 69 |
| expr_139 | ExprNode | (register, 0x5020, 4) (register, 0x5160, 4), (const, 0xbf800000, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x62811c | 70 |
| expr_141 | ExprNode | (register, 0x5060, 4) (register, 0x5120, 4), (const, 0x3f800000, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x628120 | 71 |
| expr_143 | ExprNode | (register, 0x5040, 4) (register, 0x5100, 4), (const, 0x3f800000, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x628124 | 72 |
| expr_145 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_146 | StmtNode | call | 0x628140 | 73 |
| expr_147 | ExprNode | None (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, ... | — | — |
| stmt_148 | StmtNode | assignment | 0x628140 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffff80, 4) (register, 0x5000, 4), (const, 0x159, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x628140 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffff84, 4) (register, 0x5040, 4), (const, 0x159, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x628140 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffff88, 4) (register, 0x5060, 4), (const, 0x159, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x628140 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffff8c, 4) (register, 0x5020, 4), (const, 0x159, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x628140 | 78 |
| expr_157 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x159, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x628140 | 79 |
| expr_159 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x159, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x628140 | 80 |
| expr_161 | ExprNode | (ram, 0x9be7f8, 4) (ram, 0x9be7f8, 4), (const, 0x159, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x628140 | 81 |
| expr_163 | ExprNode | (ram, 0x9be7fc, 4) (ram, 0x9be7fc, 4), (const, 0x159, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x628140 | 82 |
| expr_165 | ExprNode | (ram, 0x9be800, 4) (ram, 0x9be800, 4), (const, 0x159, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x628140 | 83 |
| expr_167 | ExprNode | (ram, 0x9be80c, 1) (ram, 0x9be80c, 1), (const, 0x159, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x628140 | 84 |
| expr_169 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x159, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x628140 | 85 |
| expr_171 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x159, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x628148 | 86 |
| expr_173 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_174 | StmtNode | call | 0x62814c | 87 |
| expr_175 | ExprNode | None (ram, 0x31c8a0, 8), (register, 0x8, 8), (unique, 0x23700, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x62814c | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x163, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x62814c | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x163, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x62814c | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x163, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x62814c | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x163, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x62814c | 92 |
| expr_185 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x163, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x62814c | 93 |
| expr_187 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x163, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x62814c | 94 |
| expr_189 | ExprNode | (ram, 0x9be7f8, 4) (ram, 0x9be7f8, 4), (const, 0x163, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x62814c | 95 |
| expr_191 | ExprNode | (ram, 0x9be7fc, 4) (ram, 0x9be7fc, 4), (const, 0x163, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x62814c | 96 |
| expr_193 | ExprNode | (ram, 0x9be800, 4) (ram, 0x9be800, 4), (const, 0x163, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x62814c | 97 |
| expr_195 | ExprNode | (ram, 0x9be80c, 1) (ram, 0x9be80c, 1), (const, 0x163, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x62814c | 98 |
| expr_197 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x163, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x62814c | 99 |
| expr_199 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x163, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x628150 | 100 |
| expr_201 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_202 | StmtNode | call | 0x62816c | 101 |
| expr_203 | ExprNode | None (ram, 0x327980, 8), (unique, 0x23700, 8), (register, 0x4008, 1), (regist... | — | — |
| stmt_204 | StmtNode | assignment | 0x62816c | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffff80, 4) (unique, 0x100000aa, 4), (const, 0x178, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x62816c | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffff84, 4) (unique, 0x100000ae, 4), (const, 0x178, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x62816c | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffff88, 4) (unique, 0x100000b2, 4), (const, 0x178, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x62816c | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffff8c, 4) (unique, 0x100000b6, 4), (const, 0x178, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x62816c | 106 |
| expr_213 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x178, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x62816c | 107 |
| expr_215 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x178, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x62816c | 108 |
| expr_217 | ExprNode | (ram, 0x9be7f8, 4) (ram, 0x9be7f8, 4), (const, 0x178, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x62816c | 109 |
| expr_219 | ExprNode | (ram, 0x9be7fc, 4) (ram, 0x9be7fc, 4), (const, 0x178, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x62816c | 110 |
| expr_221 | ExprNode | (ram, 0x9be800, 4) (ram, 0x9be800, 4), (const, 0x178, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x62816c | 111 |
| expr_223 | ExprNode | (ram, 0x9be80c, 1) (ram, 0x9be80c, 1), (const, 0x178, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x62816c | 112 |
| expr_225 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x178, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x62816c | 113 |
| expr_227 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x178, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x62816c | 114 |
| expr_229 | ExprNode | (unique, 0x100000aa, 4) (register, 0x5140, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x62816c | 115 |
| expr_231 | ExprNode | (unique, 0x100000ae, 4) (register, 0x5100, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x62816c | 116 |
| expr_233 | ExprNode | (unique, 0x100000b2, 4) (register, 0x5120, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x62816c | 117 |
| expr_235 | ExprNode | (unique, 0x100000b6, 4) (register, 0x5160, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x628174 | 118 |
| expr_237 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_238 | StmtNode | call | 0x628178 | 119 |
| expr_239 | ExprNode | None (ram, 0x31c8a0, 8), (register, 0x8, 8), (unique, 0x23700, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x628178 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x182, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x628178 | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x182, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x628178 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x182, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x628178 | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x182, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x628178 | 124 |
| expr_249 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x182, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x628178 | 125 |
| expr_251 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x182, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x628178 | 126 |
| expr_253 | ExprNode | (ram, 0x9be7f8, 4) (ram, 0x9be7f8, 4), (const, 0x182, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x628178 | 127 |
| expr_255 | ExprNode | (ram, 0x9be7fc, 4) (ram, 0x9be7fc, 4), (const, 0x182, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x628178 | 128 |
| expr_257 | ExprNode | (ram, 0x9be800, 4) (ram, 0x9be800, 4), (const, 0x182, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x628178 | 129 |
| expr_259 | ExprNode | (ram, 0x9be80c, 1) (ram, 0x9be80c, 1), (const, 0x182, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x628178 | 130 |
| expr_261 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x182, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x628178 | 131 |
| expr_263 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x182, 4) | — | — |
| stmt_264 | StmtNode | return | 0x62819c | 132 |
| expr_265 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x62819c | 133 |
| expr_267 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x62819c | 134 |
| expr_269 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x62819c | 135 |
| expr_271 | ExprNode | (ram, 0x9be7f8, 4) (ram, 0x9be7f8, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x62819c | 136 |
| expr_273 | ExprNode | (ram, 0x9be7fc, 4) (ram, 0x9be7fc, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x62819c | 137 |
| expr_275 | ExprNode | (ram, 0x9be800, 4) (ram, 0x9be800, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x62819c | 138 |
| expr_277 | ExprNode | (ram, 0x9be80c, 1) (ram, 0x9be80c, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x62819c | 139 |
| expr_279 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x62819c | 140 |
| expr_281 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x627fec | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 1 | 0x627fec | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 2 | 0x62802c | (register, 0x40b8, 8) = int_zext((register, 0x4000, 4)) | (register, 0x40b8, 8) | (register, 0x4000, 4) | inferred |
| 3 | 0x628038 | if ((ram, 0x9be80c, 1)) goto (ram, 0x6280ec, 1) |  | (ram, 0x6280ec, 1), (ram, 0x9be80c, 1) | inferred |
| 4 | 0x628038 | (unique, 0x1000009a, 4) = copy((register, 0x5020, 4)) | (unique, 0x1000009a, 4) | (register, 0x5020, 4) | inferred |
| 5 | 0x628050 | (register, 0x5000, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5000, 4) | (ram, 0xd9b32c, 4) | inferred |
| 6 | 0x628054 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x43e00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x43e00000, 4) | inferred |
| 7 | 0x628058 | (register, 0x5120, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5120, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 8 | 0x62805c | (register, 0x5100, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 9 | 0x628060 | (register, 0x4000, 4) = (ram, 0x319b50, 8)() | (register, 0x4000, 4) | (ram, 0x319b50, 8) | inferred |
| 10 | 0x628060 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x62, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x62, 4) | inferred |
| 11 | 0x628060 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x62, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x62, 4) | inferred |
| 12 | 0x628060 | (ram, 0x9be7f8, 4) = indirect((ram, 0x9be7f8, 4), (const, 0x62, 4)) | (ram, 0x9be7f8, 4) | (ram, 0x9be7f8, 4), (const, 0x62, 4) | inferred |
| 13 | 0x628060 | (ram, 0x9be7fc, 4) = indirect((ram, 0x9be7fc, 4), (const, 0x62, 4)) | (ram, 0x9be7fc, 4) | (ram, 0x9be7fc, 4), (const, 0x62, 4) | inferred |
| 14 | 0x628060 | (ram, 0x9be800, 4) = indirect((ram, 0x9be800, 4), (const, 0x62, 4)) | (ram, 0x9be800, 4) | (ram, 0x9be800, 4), (const, 0x62, 4) | inferred |
| 15 | 0x628060 | (ram, 0x9be80c, 1) = indirect((ram, 0x9be80c, 1), (const, 0x62, 4)) | (ram, 0x9be80c, 1) | (ram, 0x9be80c, 1), (const, 0x62, 4) | inferred |
| 16 | 0x628060 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x62, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x62, 4) | inferred |
| 17 | 0x628060 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x62, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x62, 4) | inferred |
| 18 | 0x628064 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 19 | 0x628068 | if ((register, 0x108, 1)) goto (ram, 0x6280ec, 1) |  | (ram, 0x6280ec, 1), (register, 0x108, 1) | inferred |
| 20 | 0x628068 | (unique, 0x1000009e, 4) = copy((register, 0x5100, 4)) | (unique, 0x1000009e, 4) | (register, 0x5100, 4) | inferred |
| 21 | 0x628070 | (unique, 0x31300, 1) = int_equal((ram, 0x9be7a4, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (ram, 0x9be7a4, 4), (const, 0x0, 4) | inferred |
| 22 | 0x628070 | if ((unique, 0x31300, 1)) goto (ram, 0x628088, 1) |  | (ram, 0x628088, 1), (unique, 0x31300, 1) | inferred |
| 23 | 0x628078 | (unique, 0x31400, 1) = int_equal((ram, 0x9be7b0, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (ram, 0x9be7b0, 8), (const, 0x0, 8) | inferred |
| 24 | 0x628078 | if ((unique, 0x31400, 1)) goto (ram, 0x628088, 1) |  | (ram, 0x628088, 1), (unique, 0x31400, 1) | inferred |
| 25 | 0x628080 | (register, 0x5000, 4) = copy((const, 0x430c0000, 4)) | (register, 0x5000, 4) | (const, 0x430c0000, 4) | inferred |
| 26 | 0x628084 | branch((ram, 0x628094, 1)) |  | (ram, 0x628094, 1) | inferred |
| 27 | 0x62808c | (register, 0x4040, 4) = trunc((ram, 0x9be7f8, 4)) | (register, 0x4040, 4) | (ram, 0x9be7f8, 4) | inferred |
| 28 | 0x628090 | (register, 0x5000, 4) = int2float((register, 0x4040, 4)) | (register, 0x5000, 4) | (register, 0x4040, 4) | inferred |
| 29 | 0x628094 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 30 | 0x6280a8 | (register, 0x5020, 4) = float_add((register, 0x5000, 4), (ram, 0x9be7fc, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (ram, 0x9be7fc, 4) | inferred |
| 31 | 0x6280b0 | (register, 0x5040, 4) = float_add((register, 0x5000, 4), (ram, 0x9be800, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (ram, 0x9be800, 4) | inferred |
| 32 | 0x6280b4 | (register, 0x5000, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5000, 4) | (ram, 0xd9b328, 4) | inferred |
| 33 | 0x6280b8 | (register, 0x5060, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5060, 4) | (ram, 0xd9b32c, 4) | inferred |
| 34 | 0x6280bc | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x44200000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x44200000, 4) | inferred |
| 35 | 0x6280c0 | (register, 0x5060, 4) = float_div((register, 0x5060, 4), (const, 0x43e00000, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x43e00000, 4) | inferred |
| 36 | 0x6280c8 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 37 | 0x6280d8 | (register, 0x5100, 4) = float_mult((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5100, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 38 | 0x6280e0 | (unique, 0x100000ba, 4) = (const, 0xa9, 4)((register, 0x5120, 4), (register, 0x5020, 4)) | (unique, 0x100000ba, 4) | (const, 0xa9, 4), (register, 0x5120, 4), (register, 0x5020, 4) | inferred |
| 39 | 0x6280e0 | (register, 0x5120, 4) = cast((unique, 0x100000ba, 4)) | (register, 0x5120, 4) | (unique, 0x100000ba, 4) | inferred |
| 40 | 0x6280e4 | (unique, 0x2800, 1) = float_lessequal((register, 0x5100, 4), (register, 0x5100, 4)) | (unique, 0x2800, 1) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 41 | 0x6280e4 | if ((unique, 0x2800, 1)) goto (ram, 0x6280ec, 1) |  | (ram, 0x6280ec, 1), (unique, 0x2800, 1) | inferred |
| 42 | 0x6280e4 | (unique, 0x100000a2, 4) = copy((register, 0x5100, 4)) | (unique, 0x100000a2, 4) | (register, 0x5100, 4) | inferred |
| 43 | 0x6280e8 | (unique, 0x100000a6, 4) = copy((register, 0x5100, 4)) | (unique, 0x100000a6, 4) | (register, 0x5100, 4) | inferred |
| 44 | 0x6280ec | (register, 0x5120, 4) = phi((register, 0x5000, 4), (register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (register, 0x5000, 4), (register, 0x5120, 4), (register, 0x5120, 4)... | inferred |
| 45 | 0x6280ec | (register, 0x5100, 4) = phi((unique, 0x1000009a, 4), (unique, 0x1000009e, 4), (unique, 0x100000a2, 4), (unique, 0x100000a6, 4)) | (register, 0x5100, 4) | (unique, 0x1000009a, 4), (unique, 0x1000009e, 4), (unique, 0x100000... | inferred |
| 46 | 0x6280ec | (ram, 0x9be7a4, 4) = phi((ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0... | inferred |
| 47 | 0x6280ec | (ram, 0x9be7b0, 8) = phi((ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0... | inferred |
| 48 | 0x6280ec | (ram, 0x9be7f8, 4) = phi((ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4)) | (ram, 0x9be7f8, 4) | (ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4), (ram, 0... | inferred |
| 49 | 0x6280ec | (ram, 0x9be7fc, 4) = phi((ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4)) | (ram, 0x9be7fc, 4) | (ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4), (ram, 0... | inferred |
| 50 | 0x6280ec | (ram, 0x9be800, 4) = phi((ram, 0x9be800, 4), (ram, 0x9be800, 4), (ram, 0x9be800, 4), (ram, 0x9be800, 4)) | (ram, 0x9be800, 4) | (ram, 0x9be800, 4), (ram, 0x9be800, 4), (ram, 0x9be800, 4), (ram, 0... | inferred |
| 51 | 0x6280ec | (ram, 0x9be80c, 1) = phi((ram, 0x9be80c, 1), (ram, 0x9be80c, 1), (ram, 0x9be80c, 1), (ram, 0x9be80c, 1)) | (ram, 0x9be80c, 1) | (ram, 0x9be80c, 1), (ram, 0x9be80c, 1), (ram, 0x9be80c, 1), (ram, 0... | inferred |
| 52 | 0x6280ec | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0... | inferred |
| 53 | 0x6280ec | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0... | inferred |
| 54 | 0x6280f4 | (ram, 0x321f40, 8)((const, 0x1, 4), (const, 0x0, 8)) |  | (ram, 0x321f40, 8), (const, 0x1, 4), (const, 0x0, 8) | inferred |
| 55 | 0x6280f4 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x109, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x109, 4) | inferred |
| 56 | 0x6280f4 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x109, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x109, 4) | inferred |
| 57 | 0x6280f4 | (ram, 0x9be7f8, 4) = indirect((ram, 0x9be7f8, 4), (const, 0x109, 4)) | (ram, 0x9be7f8, 4) | (ram, 0x9be7f8, 4), (const, 0x109, 4) | inferred |
| 58 | 0x6280f4 | (ram, 0x9be7fc, 4) = indirect((ram, 0x9be7fc, 4), (const, 0x109, 4)) | (ram, 0x9be7fc, 4) | (ram, 0x9be7fc, 4), (const, 0x109, 4) | inferred |
| 59 | 0x6280f4 | (ram, 0x9be800, 4) = indirect((ram, 0x9be800, 4), (const, 0x109, 4)) | (ram, 0x9be800, 4) | (ram, 0x9be800, 4), (const, 0x109, 4) | inferred |
| 60 | 0x6280f4 | (ram, 0x9be80c, 1) = indirect((ram, 0x9be80c, 1), (const, 0x109, 4)) | (ram, 0x9be80c, 1) | (ram, 0x9be80c, 1), (const, 0x109, 4) | inferred |
| 61 | 0x6280f4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x109, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x109, 4) | inferred |
| 62 | 0x6280f4 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x109, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x109, 4) | inferred |
| 63 | 0x6280f8 | (register, 0x5000, 4) = int2float((register, 0x40b8, 8)) | (register, 0x5000, 4) | (register, 0x40b8, 8) | inferred |
| 64 | 0x628104 | (register, 0x5140, 4) = float_sub((register, 0x5120, 4), (register, 0x5000, 4)) | (register, 0x5140, 4) | (register, 0x5120, 4), (register, 0x5000, 4) | inferred |
| 65 | 0x628108 | (register, 0x5160, 4) = float_sub((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x5160, 4) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 66 | 0x62810c | (register, 0x5120, 4) = float_add((register, 0x5120, 4), (register, 0x5000, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5000, 4) | inferred |
| 67 | 0x628110 | (register, 0x5100, 4) = float_add((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 68 | 0x628114 | (register, 0x5000, 4) = float_add((register, 0x5140, 4), (const, 0xbf800000, 4)) | (register, 0x5000, 4) | (register, 0x5140, 4), (const, 0xbf800000, 4) | inferred |
| 69 | 0x628118 | (register, 0x5020, 4) = float_add((register, 0x5160, 4), (const, 0xbf800000, 4)) | (register, 0x5020, 4) | (register, 0x5160, 4), (const, 0xbf800000, 4) | inferred |
| 70 | 0x62811c | (register, 0x5060, 4) = float_add((register, 0x5120, 4), (const, 0x3f800000, 4)) | (register, 0x5060, 4) | (register, 0x5120, 4), (const, 0x3f800000, 4) | inferred |
| 71 | 0x628120 | (register, 0x5040, 4) = float_add((register, 0x5100, 4), (const, 0x3f800000, 4)) | (register, 0x5040, 4) | (register, 0x5100, 4), (const, 0x3f800000, 4) | inferred |
| 72 | 0x628124 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 73 | 0x628140 | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (register, 0x4020, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, ... | inferred |
| 74 | 0x628140 | (stack, 0xffffffffffffff80, 4) = indirect((register, 0x5000, 4), (const, 0x159, 4)) | (stack, 0xffffffffffffff80, 4) | (register, 0x5000, 4), (const, 0x159, 4) | inferred |
| 75 | 0x628140 | (stack, 0xffffffffffffff84, 4) = indirect((register, 0x5040, 4), (const, 0x159, 4)) | (stack, 0xffffffffffffff84, 4) | (register, 0x5040, 4), (const, 0x159, 4) | inferred |
| 76 | 0x628140 | (stack, 0xffffffffffffff88, 4) = indirect((register, 0x5060, 4), (const, 0x159, 4)) | (stack, 0xffffffffffffff88, 4) | (register, 0x5060, 4), (const, 0x159, 4) | inferred |
| 77 | 0x628140 | (stack, 0xffffffffffffff8c, 4) = indirect((register, 0x5020, 4), (const, 0x159, 4)) | (stack, 0xffffffffffffff8c, 4) | (register, 0x5020, 4), (const, 0x159, 4) | inferred |
| 78 | 0x628140 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x159, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x159, 4) | inferred |
| 79 | 0x628140 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x159, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x159, 4) | inferred |
| 80 | 0x628140 | (ram, 0x9be7f8, 4) = indirect((ram, 0x9be7f8, 4), (const, 0x159, 4)) | (ram, 0x9be7f8, 4) | (ram, 0x9be7f8, 4), (const, 0x159, 4) | inferred |
| 81 | 0x628140 | (ram, 0x9be7fc, 4) = indirect((ram, 0x9be7fc, 4), (const, 0x159, 4)) | (ram, 0x9be7fc, 4) | (ram, 0x9be7fc, 4), (const, 0x159, 4) | inferred |
| 82 | 0x628140 | (ram, 0x9be800, 4) = indirect((ram, 0x9be800, 4), (const, 0x159, 4)) | (ram, 0x9be800, 4) | (ram, 0x9be800, 4), (const, 0x159, 4) | inferred |
| 83 | 0x628140 | (ram, 0x9be80c, 1) = indirect((ram, 0x9be80c, 1), (const, 0x159, 4)) | (ram, 0x9be80c, 1) | (ram, 0x9be80c, 1), (const, 0x159, 4) | inferred |
| 84 | 0x628140 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x159, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x159, 4) | inferred |
| 85 | 0x628140 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x159, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x159, 4) | inferred |
| 86 | 0x628148 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 87 | 0x62814c | (ram, 0x31c8a0, 8)((register, 0x8, 8), (unique, 0x23700, 8)) |  | (ram, 0x31c8a0, 8), (register, 0x8, 8), (unique, 0x23700, 8) | inferred |
| 88 | 0x62814c | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x163, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x163, 4) | inferred |
| 89 | 0x62814c | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x163, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x163, 4) | inferred |
| 90 | 0x62814c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x163, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x163, 4) | inferred |
| 91 | 0x62814c | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x163, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x163, 4) | inferred |
| 92 | 0x62814c | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x163, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x163, 4) | inferred |
| 93 | 0x62814c | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x163, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x163, 4) | inferred |
| 94 | 0x62814c | (ram, 0x9be7f8, 4) = indirect((ram, 0x9be7f8, 4), (const, 0x163, 4)) | (ram, 0x9be7f8, 4) | (ram, 0x9be7f8, 4), (const, 0x163, 4) | inferred |
| 95 | 0x62814c | (ram, 0x9be7fc, 4) = indirect((ram, 0x9be7fc, 4), (const, 0x163, 4)) | (ram, 0x9be7fc, 4) | (ram, 0x9be7fc, 4), (const, 0x163, 4) | inferred |
| 96 | 0x62814c | (ram, 0x9be800, 4) = indirect((ram, 0x9be800, 4), (const, 0x163, 4)) | (ram, 0x9be800, 4) | (ram, 0x9be800, 4), (const, 0x163, 4) | inferred |
| 97 | 0x62814c | (ram, 0x9be80c, 1) = indirect((ram, 0x9be80c, 1), (const, 0x163, 4)) | (ram, 0x9be80c, 1) | (ram, 0x9be80c, 1), (const, 0x163, 4) | inferred |
| 98 | 0x62814c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x163, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x163, 4) | inferred |
| 99 | 0x62814c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x163, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x163, 4) | inferred |
| 100 | 0x628150 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 101 | 0x62816c | (ram, 0x327980, 8)((unique, 0x23700, 8), (register, 0x4008, 1), (register, 0x4010, 1), (register, 0x4018, 1), (register, 0x4020, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (register, 0x4008, 1), (r... | inferred |
| 102 | 0x62816c | (stack, 0xffffffffffffff80, 4) = indirect((unique, 0x100000aa, 4), (const, 0x178, 4)) | (stack, 0xffffffffffffff80, 4) | (unique, 0x100000aa, 4), (const, 0x178, 4) | inferred |
| 103 | 0x62816c | (stack, 0xffffffffffffff84, 4) = indirect((unique, 0x100000ae, 4), (const, 0x178, 4)) | (stack, 0xffffffffffffff84, 4) | (unique, 0x100000ae, 4), (const, 0x178, 4) | inferred |
| 104 | 0x62816c | (stack, 0xffffffffffffff88, 4) = indirect((unique, 0x100000b2, 4), (const, 0x178, 4)) | (stack, 0xffffffffffffff88, 4) | (unique, 0x100000b2, 4), (const, 0x178, 4) | inferred |
| 105 | 0x62816c | (stack, 0xffffffffffffff8c, 4) = indirect((unique, 0x100000b6, 4), (const, 0x178, 4)) | (stack, 0xffffffffffffff8c, 4) | (unique, 0x100000b6, 4), (const, 0x178, 4) | inferred |
| 106 | 0x62816c | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x178, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x178, 4) | inferred |
| 107 | 0x62816c | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x178, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x178, 4) | inferred |
| 108 | 0x62816c | (ram, 0x9be7f8, 4) = indirect((ram, 0x9be7f8, 4), (const, 0x178, 4)) | (ram, 0x9be7f8, 4) | (ram, 0x9be7f8, 4), (const, 0x178, 4) | inferred |
| 109 | 0x62816c | (ram, 0x9be7fc, 4) = indirect((ram, 0x9be7fc, 4), (const, 0x178, 4)) | (ram, 0x9be7fc, 4) | (ram, 0x9be7fc, 4), (const, 0x178, 4) | inferred |
| 110 | 0x62816c | (ram, 0x9be800, 4) = indirect((ram, 0x9be800, 4), (const, 0x178, 4)) | (ram, 0x9be800, 4) | (ram, 0x9be800, 4), (const, 0x178, 4) | inferred |
| 111 | 0x62816c | (ram, 0x9be80c, 1) = indirect((ram, 0x9be80c, 1), (const, 0x178, 4)) | (ram, 0x9be80c, 1) | (ram, 0x9be80c, 1), (const, 0x178, 4) | inferred |
| 112 | 0x62816c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x178, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x178, 4) | inferred |
| 113 | 0x62816c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x178, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x178, 4) | inferred |
| 114 | 0x62816c | (unique, 0x100000aa, 4) = copy((register, 0x5140, 4)) | (unique, 0x100000aa, 4) | (register, 0x5140, 4) | inferred |
| 115 | 0x62816c | (unique, 0x100000ae, 4) = copy((register, 0x5100, 4)) | (unique, 0x100000ae, 4) | (register, 0x5100, 4) | inferred |
| 116 | 0x62816c | (unique, 0x100000b2, 4) = copy((register, 0x5120, 4)) | (unique, 0x100000b2, 4) | (register, 0x5120, 4) | inferred |
| 117 | 0x62816c | (unique, 0x100000b6, 4) = copy((register, 0x5160, 4)) | (unique, 0x100000b6, 4) | (register, 0x5160, 4) | inferred |
| 118 | 0x628174 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 119 | 0x628178 | (ram, 0x31c8a0, 8)((register, 0x8, 8), (unique, 0x23700, 8)) |  | (ram, 0x31c8a0, 8), (register, 0x8, 8), (unique, 0x23700, 8) | inferred |
| 120 | 0x628178 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x182, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x182, 4) | inferred |
| 121 | 0x628178 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x182, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x182, 4) | inferred |
| 122 | 0x628178 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x182, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x182, 4) | inferred |
| 123 | 0x628178 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x182, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x182, 4) | inferred |
| 124 | 0x628178 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x182, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x182, 4) | inferred |
| 125 | 0x628178 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x182, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x182, 4) | inferred |
| 126 | 0x628178 | (ram, 0x9be7f8, 4) = indirect((ram, 0x9be7f8, 4), (const, 0x182, 4)) | (ram, 0x9be7f8, 4) | (ram, 0x9be7f8, 4), (const, 0x182, 4) | inferred |
| 127 | 0x628178 | (ram, 0x9be7fc, 4) = indirect((ram, 0x9be7fc, 4), (const, 0x182, 4)) | (ram, 0x9be7fc, 4) | (ram, 0x9be7fc, 4), (const, 0x182, 4) | inferred |
| 128 | 0x628178 | (ram, 0x9be800, 4) = indirect((ram, 0x9be800, 4), (const, 0x182, 4)) | (ram, 0x9be800, 4) | (ram, 0x9be800, 4), (const, 0x182, 4) | inferred |
| 129 | 0x628178 | (ram, 0x9be80c, 1) = indirect((ram, 0x9be80c, 1), (const, 0x182, 4)) | (ram, 0x9be80c, 1) | (ram, 0x9be80c, 1), (const, 0x182, 4) | inferred |
| 130 | 0x628178 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x182, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x182, 4) | inferred |
| 131 | 0x628178 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x182, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x182, 4) | inferred |
| 132 | 0x62819c | return  |  | (const, 0x0, 8) | inferred |
| 133 | 0x62819c | (ram, 0x9be7a4, 4) = copy((ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4) | inferred |
| 134 | 0x62819c | (ram, 0x9be7b0, 8) = copy((ram, 0x9be7b0, 8)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8) | inferred |
| 135 | 0x62819c | (ram, 0x9be7f8, 4) = copy((ram, 0x9be7f8, 4)) | (ram, 0x9be7f8, 4) | (ram, 0x9be7f8, 4) | inferred |
| 136 | 0x62819c | (ram, 0x9be7fc, 4) = copy((ram, 0x9be7fc, 4)) | (ram, 0x9be7fc, 4) | (ram, 0x9be7fc, 4) | inferred |
| 137 | 0x62819c | (ram, 0x9be800, 4) = copy((ram, 0x9be800, 4)) | (ram, 0x9be800, 4) | (ram, 0x9be800, 4) | inferred |
| 138 | 0x62819c | (ram, 0x9be80c, 1) = copy((ram, 0x9be80c, 1)) | (ram, 0x9be80c, 1) | (ram, 0x9be80c, 1) | inferred |
| 139 | 0x62819c | (ram, 0xd9b328, 4) = copy((ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4) | inferred |
| 140 | 0x62819c | (ram, 0xd9b32c, 4) = copy((ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -128 | local_80 | undefined4 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x627fec\n0x628038"]
    BB1["Block 1\n0x62803c\n0x628068"]
    BB2["Block 2\n0x62806c\n0x628070"]
    BB3["Block 3\n0x628074\n0x628078"]
    BB4["Block 4\n0x628088\n0x628090"]
    BB5["Block 5\n0x62807c\n0x628084"]
    BB6["Block 6\n0x628094\n0x6280e4"]
    BB7["Block 7\n0x6280e8\n0x6280e8"]
    BB8["Block 8\n0x6280ec\n0x62819c"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x627fec | 0x628038 | 0 | 2 |
| 1 | 0x62803c | 0x628068 | 1 | 2 |
| 2 | 0x62806c | 0x628070 | 1 | 2 |
| 3 | 0x628074 | 0x628078 | 1 | 2 |
| 4 | 0x628088 | 0x628090 | 2 | 1 |
| 5 | 0x62807c | 0x628084 | 1 | 1 |
| 6 | 0x628094 | 0x6280e4 | 2 | 2 |
| 7 | 0x6280e8 | 0x6280e8 | 1 | 1 |
| 8 | 0x6280ec | 0x62819c | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x627fec\n0x62803b"]
    BB1["Block 1\n0x62803c\n0x62806b"]
    BB2["Block 2\n0x62806c\n0x628073"]
    BB3["Block 3\n0x628074\n0x62807b"]
    BB4["Block 4\n0x62807c\n0x628087"]
    BB5["Block 5\n0x628088\n0x628093"]
    BB6["Block 6\n0x628094\n0x6280e7"]
    BB7["Block 7\n0x6280e8\n0x6280eb"]
    BB8["Block 8\n0x6280ec\n0x62819f"]
    BB0 -->|"CONDITIONAL JUMP"| BB8
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB8
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x627fec | 0x62803b | 20 |
| 1 | 0x62803c | 0x62806b | 12 |
| 2 | 0x62806c | 0x628073 | 2 |
| 3 | 0x628074 | 0x62807b | 2 |
| 4 | 0x62807c | 0x628087 | 3 |
| 5 | 0x628088 | 0x628093 | 3 |
| 6 | 0x628094 | 0x6280e7 | 21 |
| 7 | 0x6280e8 | 0x6280eb | 1 |
| 8 | 0x6280ec | 0x62819f | 45 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 3 | 5 |
| 2 | 6 |
| 6 | 7 |
| 0 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | G | typedef UInt8 uchar |
| parameter | R | typedef UInt8 uchar |
| parameter | A | typedef UInt8 uchar |
| parameter | B | typedef UInt8 uchar |
| parameter | fXPos | float |
| parameter | Size | typedef UInt32 dword |
| parameter | fYPos | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x319b50, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x31c8a0, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x31c8a0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ShowRadarTrace["ShowRadarTrace"]
    GetInputType_callee["GetInputType"]
    ShowRadarTrace -->|"call"| GetInputType_callee
    None_callee[""]
    ShowRadarTrace -->|"call"| None_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    ShowRadarTrace -->|"call"| RwRenderStateSet_callee
    CRGBA_callee["CRGBA"]
    ShowRadarTrace -->|"call"| CRGBA_callee
    DrawRect_callee["DrawRect"]
    ShowRadarTrace -->|"call"| DrawRect_callee
    CRGBA_callee["CRGBA"]
    ShowRadarTrace -->|"call"| CRGBA_callee
    DrawRect_callee["DrawRect"]
    ShowRadarTrace -->|"call"| DrawRect_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetInputType` | `CHID` | `0x319b50` | `0x628060` | No | Yes | GetInputType |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x6280e0` | No | No |  |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x6280f4` | No | Yes | RwRenderStateSet |
| `CRGBA` | `CRGBA` | `0x327980` | `0x628140` | No | Yes | CRGBA |
| `DrawRect` | `CSprite2d` | `0x31c8a0` | `0x62814c` | No | Yes | DrawRect |
| `CRGBA` | `CRGBA` | `0x327980` | `0x62816c` | No | Yes | CRGBA |
| `DrawRect` | `CSprite2d` | `0x31c8a0` | `0x628178` | No | Yes | DrawRect |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87a508` | — | — | INDIRECTION | No | Yes |
| `0x8d7ba8` | — | — | DATA | No | Yes |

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

