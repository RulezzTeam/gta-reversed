# Function: `Render`

> **Qualified Name:** `CPlayerCrossHair::Render`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f0cbc` |
| **Signature** | `void Render(CPlayerCrossHair * this, Int32 PlayerIndex)` |
| **Return Type** | `void` |
| **Namespace** | `CPlayerCrossHair` |
| **Class** | `CPlayerCrossHair` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 260 |
| **Body Range** | `0x5f0cbc` .. `0x5f10cb` |

## Function Metadata

**Comment:**

player.cpp:2259
DWARF DIE: a3ddbf
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Render(CPlayerCrossHair * this, Int32 PlayerIndex)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5f0cbc
 * Qualified namespace: CPlayerCrossHair
 * Class / struct (namespace): CPlayerCrossHair
 * Signature: void Render(CPlayerCrossHair * this, Int32 PlayerIndex)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwRenderStateSet @ 0x321f40 | (global)
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * CALLEE: RenderOneXLUSprite_Rotate_Aspect @ 0x330990 | CSprite
 * TYPE: undefined8 | undefined8
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: long | long
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: uint | uint
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 * TYPE: bool | bool
 * TYPE: CPlayerCrossHair * | CPlayerCrossHair
 */

/* player.cpp:2259
   DWARF DIE: a3ddbf
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Render(CPlayerCrossHair * this, Int32 PlayerIndex) */

void __thiscall CPlayerCrossHair::Render(CPlayerCrossHair *this,Int32 PlayerIndex)

{
  long lVar1;
  float *pfVar2;
  float *pfVar3;
  bool bVar4;
  UInt8 R;
  UInt8 G;
  UInt8 B;
  UInt32 UVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  long lVar9;
  long lVar10;
  int iVar11;
  float fVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  float fVar16;
  float fVar17;
  
                    /* Unresolved local var: Int32 Cor@[???] */
  if (this->bActivated != false) {
                    /* Begin: lexical_block_0
                       Unresolved local var: UInt32 G@[???]
                       Unresolved local var: UInt32 B@[???]
                       Unresolved local var: UInt32 R@[???] */
    RwRenderStateSet(rwRENDERSTATEZWRITEENABLE,(void *)0x0);
    RwRenderStateSet(rwRENDERSTATEZTESTENABLE,(void *)0x0);
    RwRenderStateSet(rwRENDERSTATEVERTEXALPHAENABLE,(void *)0x1);
    RwRenderStateSet(rwRENDERSTATESRCBLEND,(void *)0x5);
    RwRenderStateSet(rwRENDERSTATEDESTBLEND,&DAT_00000008);
    RwRenderStateSet(rwRENDERSTATETEXTURERASTER,gpCoronaTexture[8]->raster);
                    /* Begin: lexical_block_0_0
                       Unresolved local var: Int32 C@[???] */
    lVar10 = (long)PlayerIndex;
    lVar1 = lVar10 + (long)PlayerIndex * 4;
    OldTime[0][lVar1 + 4] = (UInt32)CPools::ms_pPtrNodeDoubleLinkPool;
    OldTime[0][lVar1 + 3] = CPools::ms_pPtrNodeSingleLinkPool._4_4_;
    OldTime[0][lVar1 + 2] = (UInt32)CPools::ms_pPtrNodeSingleLinkPool;
    UVar5 = DAT_00cc3b9c;
    uVar13 = *(undefined8 *)(OldTargetX[0] + lVar1);
    uVar15 = *(undefined8 *)(OldTargetY[0] + lVar1 + 2);
    uVar14 = *(undefined8 *)(OldTargetY[0] + lVar1);
    *(undefined8 *)(OldTargetX[0] + lVar1 + 3) = *(undefined8 *)(OldTargetX[0] + lVar1 + 2);
    *(undefined8 *)(OldTargetX[0] + lVar1 + 1) = uVar13;
    *(undefined8 *)(OldTargetY[0] + lVar1 + 3) = uVar15;
    *(undefined8 *)(OldTargetY[0] + lVar1 + 1) = uVar14;
    OldTime[0][lVar1 + 1] = UVar5;
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    OldTargetX[0][lVar1] = this->TargetX;
    OldTargetY[0][lVar1] = this->TargetY;
    UVar5 = CTimer::m_snTimeInMilliseconds;
    bVar4 = PlayerIndex != 0;
    uVar6 = 0xff;
    lVar9 = 0;
    if (bVar4) {
      uVar6 = 0;
    }
    uVar7 = 0x32;
    if (bVar4) {
      uVar7 = 0xff;
    }
    uVar8 = 0;
    if (bVar4) {
      uVar8 = 0x32;
    }
    OldTime[0][lVar1] = CTimer::m_snTimeInMilliseconds;
    while( true ) {
      fVar12 = sinf((float)(UVar5 & 0x3ff) * 0.0061359233);
      iVar11 = 0;
      pfVar2 = OldTargetX[lVar10] + lVar9;
      pfVar3 = OldTargetY[lVar10] + lVar9;
      do {
                    /* Begin: lexical_block_0_2_0_1
                       Unresolved local var: Int32 Bla@[???]
                       Begin: lexical_block_0_2_0_1_0
                       Unresolved local var: Int32 Four@[???]
                       Begin: lexical_block_0_2_0_1_0_0
                       Unresolved local var: float X@[???]
                       Unresolved local var: float Y@[???] */
        fVar17 = (fVar12 * 0.2 + 1.0) * ((float)iVar11 * 10.0 + 20.0);
        fVar16 = fVar17 * 0.70710677;
        R = (UInt8)uVar8;
        G = (UInt8)uVar6;
        B = (UInt8)uVar7;
        CSprite::RenderOneXLUSprite_Rotate_Aspect
                  (fVar16 + ((float)RsGlobal.screenWidth + (float)RsGlobal.screenWidth * *pfVar2) *
                            0.5,
                   fVar16 + ((float)RsGlobal.screenHeight + (float)RsGlobal.screenHeight * *pfVar3)
                            * 0.5,10.0,15.0,15.0,R,G,B,0xff,0.01,0.0,0xff);
        CSprite::RenderOneXLUSprite_Rotate_Aspect
                  (fVar16 + ((float)RsGlobal.screenWidth + (float)RsGlobal.screenWidth * *pfVar2) *
                            0.5,
                   ((float)RsGlobal.screenHeight + (float)RsGlobal.screenHeight * *pfVar3) * 0.5 +
                   fVar17 * -0.70710677,10.0,15.0,15.0,R,G,B,0xff,0.01,0.0,0xff);
        CSprite::RenderOneXLUSprite_Rotate_Aspect
                  (fVar17 * -0.7071069 +
                   ((float)RsGlobal.screenWidth + (float)RsGlobal.screenWidth * *pfVar2) * 0.5,
                   ((float)RsGlobal.screenHeight + (float)RsGlobal.screenHeight * *pfVar3) * 0.5 +
                   fVar17 * -0.70710665,10.0,15.0,15.0,R,G,B,0xff,0.01,0.0,0xff);
        CSprite::RenderOneXLUSprite_Rotate_Aspect
                  (fVar17 * -0.7071069 +
                   ((float)RsGlobal.screenWidth + (float)RsGlobal.screenWidth * *pfVar2) * 0.5,
                   ((float)RsGlobal.screenHeight + (float)RsGlobal.screenHeight * *pfVar3) * 0.5 +
                   fVar17 * 0.70710665,10.0,15.0,15.0,R,G,B,0xff,0.01,0.0,0xff);
        iVar11 = iVar11 + 1;
      } while (iVar11 != 3);
      lVar9 = lVar9 + 1;
      if (lVar9 == 5) break;
      UVar5 = OldTime[0][lVar1];
                    /* Begin: lexical_block_0_2
                       Unresolved local var: Int32 C@[???]
                       Begin: lexical_block_0_2_0
                       Unresolved local var: float Rotation@[???]
                       Unresolved local var: float Scale@[???] */
      uVar7 = uVar7 >> 1;
      uVar6 = uVar6 >> 1;
      uVar8 = uVar8 >> 1;
    }
    RwRenderStateSet(rwRENDERSTATEZWRITEENABLE,(void *)0x1);
    RwRenderStateSet(rwRENDERSTATEZTESTENABLE,(void *)0x1);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5f0cf0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000018a, 8)` | Load value from memory address |
| 1 | `0x5f0cf0` | **PTRSUB** | `(unique, 0x1000018a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5f0cf8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 3 | `0x5f0cf8` | **CBRANCH** | `` | `(ram, 0x5f109c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x5f0d04` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x0, 8)` | Direct function call |
| 5 | `0x5f0d04` | **INDIRECT** | `(ram, 0xcc3b9c, 4)` | `(ram, 0xcc3b9c, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x5f0d04` | **INDIRECT** | `(ram, 0xcc3ba0, 4)` | `(ram, 0xcc3ba0, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x5f0d04` | **INDIRECT** | `(ram, 0xcc3ba4, 4)` | `(ram, 0xcc3ba4, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x5f0d04` | **INDIRECT** | `(ram, 0xcc3ba8, 4)` | `(ram, 0xcc3ba8, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x5f0d04` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x5f0d04` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x5f0d04` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x5f0d04` | **INDIRECT** | `(ram, 0xdc6a58, 8)` | `(ram, 0xdc6a58, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x5f0d10` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x0, 8)` | Direct function call |
| 14 | `0x5f0d10` | **INDIRECT** | `(ram, 0xcc3b9c, 4)` | `(ram, 0xcc3b9c, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x5f0d10` | **INDIRECT** | `(ram, 0xcc3ba0, 4)` | `(ram, 0xcc3ba0, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x5f0d10` | **INDIRECT** | `(ram, 0xcc3ba4, 4)` | `(ram, 0xcc3ba4, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x5f0d10` | **INDIRECT** | `(ram, 0xcc3ba8, 4)` | `(ram, 0xcc3ba8, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x5f0d10` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x5f0d10` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x5f0d10` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x5f0d10` | **INDIRECT** | `(ram, 0xdc6a58, 8)` | `(ram, 0xdc6a58, 8), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x5f0d1c` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x1, 8)` | Direct function call |
| 23 | `0x5f0d1c` | **INDIRECT** | `(ram, 0xcc3b9c, 4)` | `(ram, 0xcc3b9c, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x5f0d1c` | **INDIRECT** | `(ram, 0xcc3ba0, 4)` | `(ram, 0xcc3ba0, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x5f0d1c` | **INDIRECT** | `(ram, 0xcc3ba4, 4)` | `(ram, 0xcc3ba4, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x5f0d1c` | **INDIRECT** | `(ram, 0xcc3ba8, 4)` | `(ram, 0xcc3ba8, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x5f0d1c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x5f0d1c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x5f0d1c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x5f0d1c` | **INDIRECT** | `(ram, 0xdc6a58, 8)` | `(ram, 0xdc6a58, 8), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x5f0d28` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x5, 8)` | Direct function call |
| 32 | `0x5f0d28` | **INDIRECT** | `(ram, 0xcc3b9c, 4)` | `(ram, 0xcc3b9c, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x5f0d28` | **INDIRECT** | `(ram, 0xcc3ba0, 4)` | `(ram, 0xcc3ba0, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x5f0d28` | **INDIRECT** | `(ram, 0xcc3ba4, 4)` | `(ram, 0xcc3ba4, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x5f0d28` | **INDIRECT** | `(ram, 0xcc3ba8, 4)` | `(ram, 0xcc3ba8, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x5f0d28` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x5f0d28` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x5f0d28` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x5f0d28` | **INDIRECT** | `(ram, 0xdc6a58, 8)` | `(ram, 0xdc6a58, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x5f0d34` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xb, 4), (unique, 0x100000ba, 8)` | Direct function call |
| 41 | `0x5f0d34` | **INDIRECT** | `(ram, 0xcc3b9c, 4)` | `(ram, 0xcc3b9c, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x5f0d34` | **INDIRECT** | `(ram, 0xcc3ba0, 4)` | `(ram, 0xcc3ba0, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x5f0d34` | **INDIRECT** | `(ram, 0xcc3ba4, 4)` | `(ram, 0xcc3ba4, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x5f0d34` | **INDIRECT** | `(ram, 0xcc3ba8, 4)` | `(ram, 0xcc3ba8, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x5f0d34` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x5f0d34` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x5f0d34` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x5f0d34` | **INDIRECT** | `(ram, 0xdc6a58, 8)` | `(ram, 0xdc6a58, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x5f0d34` | **PTRSUB** | `(unique, 0x100000ba, 8)` | `(const, 0x0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x5f0d48` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000192, 8)` | Load value from memory address |
| 51 | `0x5f0d48` | **PTRSUB** | `(unique, 0x10000192, 8)` | `(ram, 0xdc6a58, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x5f0d4c` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x1, 4), (register, 0x4008, 8)` | Direct function call |
| 53 | `0x5f0d4c` | **INDIRECT** | `(ram, 0xcc3b9c, 4)` | `(ram, 0xcc3b9c, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x5f0d4c` | **INDIRECT** | `(ram, 0xcc3ba0, 4)` | `(ram, 0xcc3ba0, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x5f0d4c` | **INDIRECT** | `(ram, 0xcc3ba4, 4)` | `(ram, 0xcc3ba4, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x5f0d4c` | **INDIRECT** | `(ram, 0xcc3ba8, 4)` | `(ram, 0xcc3ba8, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x5f0d4c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x5f0d4c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x5f0d4c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x5f0d4c` | **INDIRECT** | `(ram, 0xdc6a58, 8)` | `(ram, 0xdc6a58, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x5f0d58` | **INT_SEXT** | `(register, 0x40b8, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 62 | `0x5f0d60` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 63 | `0x5f0d60` | **INT_MULT** | `(unique, 0xb900, 8)` | `(unique, 0xb700, 8), (const, 0x4, 8)` | Integer multiplication |
| 64 | `0x5f0d60` | **INT_ADD** | `(unique, 0x22800, 8)` | `(register, 0x40b8, 8), (unique, 0xb900, 8)` | Integer addition |
| 65 | `0x5f0d68` | **PTRSUB** | `(unique, 0x10000142, 8)` | `(const, 0x0, 8), (const, 0xcc3b74, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x5f0d68` | **PTRSUB** | `(unique, 0x1000019a, 8)` | `(unique, 0x10000142, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x5f0d68` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000019a, 8), (unique, 0x22800, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x5f0d6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcc3ba8, 4)` | Store value to memory address |
| 69 | `0x5f0d6c` | **INDIRECT** | `(ram, 0xcc3b9c, 4)` | `(ram, 0xcc3b9c, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x5f0d6c` | **INDIRECT** | `(ram, 0xcc3ba0, 4)` | `(ram, 0xcc3ba0, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x5f0d6c` | **INDIRECT** | `(ram, 0xcc3ba4, 4)` | `(ram, 0xcc3ba4, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x5f0d6c` | **INDIRECT** | `(ram, 0xcc3ba8, 4)` | `(ram, 0xcc3ba8, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x5f0d6c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x5f0d6c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x5f0d6c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x5f0d6c` | **INDIRECT** | `(ram, 0xdc6a58, 8)` | `(ram, 0xdc6a58, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x5f0d6c` | **PTRSUB** | `(unique, 0x1000017a, 8)` | `(const, 0x0, 8), (const, 0xcc3b74, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x5f0d6c` | **PTRSUB** | `(unique, 0x1000026a, 8)` | `(unique, 0x1000017a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x5f0d6c` | **INT_ADD** | `(unique, 0x10000312, 8)` | `(unique, 0x22800, 8), (const, 0x4, 8)` | Integer addition |
| 80 | `0x5f0d6c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000026a, 8), (unique, 0x10000312, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x5f0d80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcc3ba4, 4)` | Store value to memory address |
| 82 | `0x5f0d80` | **INDIRECT** | `(ram, 0xcc3b9c, 4)` | `(ram, 0xcc3b9c, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x5f0d80` | **INDIRECT** | `(ram, 0xcc3ba0, 4)` | `(ram, 0xcc3ba0, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x5f0d80` | **INDIRECT** | `(ram, 0xcc3ba4, 4)` | `(ram, 0xcc3ba4, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x5f0d80` | **INDIRECT** | `(ram, 0xcc3ba8, 4)` | `(ram, 0xcc3ba8, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x5f0d80` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x5f0d80` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x5f0d80` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x5f0d80` | **INDIRECT** | `(ram, 0xdc6a58, 8)` | `(ram, 0xdc6a58, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x5f0d80` | **PTRSUB** | `(unique, 0x1000016a, 8)` | `(const, 0x0, 8), (const, 0xcc3b74, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x5f0d80` | **PTRSUB** | `(unique, 0x1000027a, 8)` | `(unique, 0x1000016a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x5f0d80` | **INT_ADD** | `(unique, 0x10000322, 8)` | `(unique, 0x22800, 8), (const, 0x3, 8)` | Integer addition |
| 93 | `0x5f0d80` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000027a, 8), (unique, 0x10000322, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 94 | `0x5f0d8c` | **PTRSUB** | `(unique, 0x100000c2, 8)` | `(const, 0x0, 8), (const, 0xcc3b24, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x5f0d8c` | **PTRSUB** | `(unique, 0x100001ba, 8)` | `(unique, 0x100000c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x5f0d8c` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100001ba, 8), (unique, 0x22800, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 97 | `0x5f0d90` | **PTRSUB** | `(unique, 0x10000102, 8)` | `(const, 0x0, 8), (const, 0xcc3b4c, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x5f0d90` | **PTRSUB** | `(unique, 0x100001ca, 8)` | `(unique, 0x10000102, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x5f0d90` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100001ca, 8), (unique, 0x22800, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 100 | `0x5f0d94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcc3ba0, 4)` | Store value to memory address |
| 101 | `0x5f0d94` | **INDIRECT** | `(ram, 0xcc3b9c, 4)` | `(ram, 0xcc3b9c, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x5f0d94` | **INDIRECT** | `(ram, 0xcc3ba0, 4)` | `(ram, 0xcc3ba0, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x5f0d94` | **INDIRECT** | `(ram, 0xcc3ba4, 4)` | `(ram, 0xcc3ba4, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x5f0d94` | **INDIRECT** | `(ram, 0xcc3ba8, 4)` | `(ram, 0xcc3ba8, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x5f0d94` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x5f0d94` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x5f0d94` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x5f0d94` | **INDIRECT** | `(ram, 0xdc6a58, 8)` | `(ram, 0xdc6a58, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x5f0d94` | **PTRSUB** | `(unique, 0x1000015a, 8)` | `(const, 0x0, 8), (const, 0xcc3b74, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x5f0d94` | **PTRSUB** | `(unique, 0x1000028a, 8)` | `(unique, 0x1000015a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x5f0d94` | **INT_ADD** | `(unique, 0x10000342, 8)` | `(unique, 0x22800, 8), (const, 0x2, 8)` | Integer addition |
| 112 | `0x5f0d94` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000028a, 8), (unique, 0x10000342, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 113 | `0x5f0d94` | **COPY** | `(unique, 0x100003d2, 4)` | `(ram, 0xcc3b9c, 4)` | Direct copy/assignment of a value |
| 114 | `0x5f0d98` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100003e6, 8)` | Load value from memory address |
| 115 | `0x5f0d98` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x100003ee, 8)` | Load value from memory address |
| 116 | `0x5f0d98` | **PTRSUB** | `(unique, 0x100000e2, 8)` | `(const, 0x0, 8), (const, 0xcc3b24, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x5f0d98` | **PTRSUB** | `(unique, 0x1000029a, 8)` | `(unique, 0x100000e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x5f0d98` | **INT_ADD** | `(unique, 0x10000352, 8)` | `(unique, 0x22800, 8), (const, 0x2, 8)` | Integer addition |
| 119 | `0x5f0d98` | **PTRADD** | `(unique, 0x10000075, 8)` | `(unique, 0x1000029a, 8), (unique, 0x10000352, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 120 | `0x5f0d98` | **CAST** | `(unique, 0x100003e6, 8)` | `(unique, 0x10000075, 8)` | Type cast without changing bit representation |
| 121 | `0x5f0d98` | **CAST** | `(unique, 0x100003ee, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 122 | `0x5f0d9c` | **LOAD** | `(register, 0x5028, 8)` | `(const, 0x1b1, 4), (unique, 0x100003f6, 8)` | Load value from memory address |
| 123 | `0x5f0d9c` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0x100003fe, 8)` | Load value from memory address |
| 124 | `0x5f0d9c` | **PTRSUB** | `(unique, 0x10000122, 8)` | `(const, 0x0, 8), (const, 0xcc3b4c, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x5f0d9c` | **PTRSUB** | `(unique, 0x100002aa, 8)` | `(unique, 0x10000122, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x5f0d9c` | **INT_ADD** | `(unique, 0x10000362, 8)` | `(unique, 0x22800, 8), (const, 0x2, 8)` | Integer addition |
| 127 | `0x5f0d9c` | **PTRADD** | `(unique, 0x10000085, 8)` | `(unique, 0x100002aa, 8), (unique, 0x10000362, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 128 | `0x5f0d9c` | **CAST** | `(unique, 0x100003f6, 8)` | `(unique, 0x10000085, 8)` | Type cast without changing bit representation |
| 129 | `0x5f0d9c` | **CAST** | `(unique, 0x100003fe, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 130 | `0x5f0da8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000406, 8), (register, 0x5008, 8)` | Store value to memory address |
| 131 | `0x5f0da8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000040e, 8), (register, 0x5000, 8)` | Store value to memory address |
| 132 | `0x5f0da8` | **INDIRECT** | `(ram, 0xcc3b9c, 4)` | `(ram, 0xcc3b9c, 4), (const, 0x411, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x5f0da8` | **INDIRECT** | `(ram, 0xcc3b9c, 4)` | `(ram, 0xcc3b9c, 4), (const, 0x412, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x5f0da8` | **INDIRECT** | `(ram, 0xcc3ba0, 4)` | `(ram, 0xcc3ba0, 4), (const, 0x411, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x5f0da8` | **INDIRECT** | `(ram, 0xcc3ba0, 4)` | `(ram, 0xcc3ba0, 4), (const, 0x412, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x5f0da8` | **INDIRECT** | `(ram, 0xcc3ba4, 4)` | `(ram, 0xcc3ba4, 4), (const, 0x411, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x5f0da8` | **INDIRECT** | `(ram, 0xcc3ba4, 4)` | `(ram, 0xcc3ba4, 4), (const, 0x412, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x5f0da8` | **INDIRECT** | `(ram, 0xcc3ba8, 4)` | `(ram, 0xcc3ba8, 4), (const, 0x411, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x5f0da8` | **INDIRECT** | `(ram, 0xcc3ba8, 4)` | `(ram, 0xcc3ba8, 4), (const, 0x412, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x5f0da8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x411, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x5f0da8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x412, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x5f0da8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x411, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x5f0da8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x412, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x5f0da8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x411, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x5f0da8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x412, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x5f0da8` | **INDIRECT** | `(ram, 0xdc6a58, 8)` | `(ram, 0xdc6a58, 8), (const, 0x411, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x5f0da8` | **INDIRECT** | `(ram, 0xdc6a58, 8)` | `(ram, 0xdc6a58, 8), (const, 0x412, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x5f0da8` | **PTRSUB** | `(unique, 0x100000d2, 8)` | `(const, 0x0, 8), (const, 0xcc3b24, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x5f0da8` | **PTRSUB** | `(unique, 0x100000f2, 8)` | `(const, 0x0, 8), (const, 0xcc3b24, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x5f0da8` | **PTRSUB** | `(unique, 0x100002ba, 8)` | `(unique, 0x100000d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x5f0da8` | **PTRSUB** | `(unique, 0x100002ca, 8)` | `(unique, 0x100000f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x5f0da8` | **INT_ADD** | `(unique, 0x10000372, 8)` | `(unique, 0x22800, 8), (const, 0x1, 8)` | Integer addition |
| 153 | `0x5f0da8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x100002ba, 8), (unique, 0x10000372, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 154 | `0x5f0da8` | **INT_ADD** | `(unique, 0x10000382, 8)` | `(unique, 0x22800, 8), (const, 0x3, 8)` | Integer addition |
| 155 | `0x5f0da8` | **PTRADD** | `(unique, 0x1000007d, 8)` | `(unique, 0x100002ca, 8), (unique, 0x10000382, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 156 | `0x5f0da8` | **CAST** | `(unique, 0x10000406, 8)` | `(unique, 0x1000007d, 8)` | Type cast without changing bit representation |
| 157 | `0x5f0da8` | **CAST** | `(unique, 0x1000040e, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 158 | `0x5f0dac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000416, 8), (register, 0x5028, 8)` | Store value to memory address |
| 159 | `0x5f0dac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000041e, 8), (register, 0x5020, 8)` | Store value to memory address |
| 160 | `0x5f0dac` | **INDIRECT** | `(ram, 0xcc3b9c, 4)` | `(ram, 0xcc3b9c, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x5f0dac` | **INDIRECT** | `(ram, 0xcc3b9c, 4)` | `(ram, 0xcc3b9c, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x5f0dac` | **INDIRECT** | `(ram, 0xcc3ba0, 4)` | `(ram, 0xcc3ba0, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x5f0dac` | **INDIRECT** | `(ram, 0xcc3ba0, 4)` | `(ram, 0xcc3ba0, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x5f0dac` | **INDIRECT** | `(ram, 0xcc3ba4, 4)` | `(ram, 0xcc3ba4, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x5f0dac` | **INDIRECT** | `(ram, 0xcc3ba4, 4)` | `(ram, 0xcc3ba4, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x5f0dac` | **INDIRECT** | `(ram, 0xcc3ba8, 4)` | `(ram, 0xcc3ba8, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x5f0dac` | **INDIRECT** | `(ram, 0xcc3ba8, 4)` | `(ram, 0xcc3ba8, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x5f0dac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x5f0dac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x5f0dac` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x5f0dac` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x5f0dac` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x5f0dac` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x5f0dac` | **INDIRECT** | `(ram, 0xdc6a58, 8)` | `(ram, 0xdc6a58, 8), (const, 0x417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x5f0dac` | **INDIRECT** | `(ram, 0xdc6a58, 8)` | `(ram, 0xdc6a58, 8), (const, 0x418, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x5f0dac` | **PTRSUB** | `(unique, 0x10000112, 8)` | `(const, 0x0, 8), (const, 0xcc3b4c, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x5f0dac` | **PTRSUB** | `(unique, 0x10000132, 8)` | `(const, 0x0, 8), (const, 0xcc3b4c, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x5f0dac` | **PTRSUB** | `(unique, 0x100002da, 8)` | `(unique, 0x10000112, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x5f0dac` | **PTRSUB** | `(unique, 0x100002ea, 8)` | `(unique, 0x10000132, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x5f0dac` | **INT_ADD** | `(unique, 0x10000392, 8)` | `(unique, 0x22800, 8), (const, 0x1, 8)` | Integer addition |
| 181 | `0x5f0dac` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x100002da, 8), (unique, 0x10000392, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 182 | `0x5f0dac` | **INT_ADD** | `(unique, 0x100003a2, 8)` | `(unique, 0x22800, 8), (const, 0x3, 8)` | Integer addition |
| 183 | `0x5f0dac` | **PTRADD** | `(unique, 0x1000008d, 8)` | `(unique, 0x100002ea, 8), (unique, 0x100003a2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 184 | `0x5f0dac` | **CAST** | `(unique, 0x10000416, 8)` | `(unique, 0x1000008d, 8)` | Type cast without changing bit representation |
| 185 | `0x5f0dac` | **CAST** | `(unique, 0x1000041e, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 186 | `0x5f0db0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100003d2, 4)` | Store value to memory address |
| 187 | `0x5f0db0` | **INDIRECT** | `(ram, 0xcc3b9c, 4)` | `(ram, 0xcc3b9c, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x5f0db0` | **INDIRECT** | `(ram, 0xcc3ba0, 4)` | `(ram, 0xcc3ba0, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x5f0db0` | **INDIRECT** | `(ram, 0xcc3ba4, 4)` | `(ram, 0xcc3ba4, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x5f0db0` | **INDIRECT** | `(ram, 0xcc3ba8, 4)` | `(ram, 0xcc3ba8, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x5f0db0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x5f0db0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x5f0db0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x5f0db0` | **INDIRECT** | `(ram, 0xdc6a58, 8)` | `(ram, 0xdc6a58, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x5f0db0` | **PTRSUB** | `(unique, 0x1000014a, 8)` | `(const, 0x0, 8), (const, 0xcc3b74, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x5f0db0` | **PTRSUB** | `(unique, 0x100002fa, 8)` | `(unique, 0x1000014a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x5f0db0` | **INT_ADD** | `(unique, 0x100003b2, 8)` | `(unique, 0x22800, 8), (const, 0x1, 8)` | Integer addition |
| 198 | `0x5f0db0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100002fa, 8), (unique, 0x100003b2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 199 | `0x5f0db4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 200 | `0x5f0db4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x5f0dc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 202 | `0x5f0dc4` | **INDIRECT** | `(ram, 0xcc3b9c, 4)` | `(ram, 0xcc3b9c, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x5f0dc4` | **INDIRECT** | `(ram, 0xcc3ba0, 4)` | `(ram, 0xcc3ba0, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x5f0dc4` | **INDIRECT** | `(ram, 0xcc3ba4, 4)` | `(ram, 0xcc3ba4, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x5f0dc4` | **INDIRECT** | `(ram, 0xcc3ba8, 4)` | `(ram, 0xcc3ba8, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x5f0dc4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x5f0dc4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x5f0dc4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x5f0dc4` | **INDIRECT** | `(ram, 0xdc6a58, 8)` | `(ram, 0xdc6a58, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x5f0dc8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 211 | `0x5f0dc8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x5f0dd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 213 | `0x5f0dd8` | **INDIRECT** | `(ram, 0xcc3b9c, 4)` | `(ram, 0xcc3b9c, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x5f0dd8` | **INDIRECT** | `(ram, 0xcc3ba0, 4)` | `(ram, 0xcc3ba0, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x5f0dd8` | **INDIRECT** | `(ram, 0xcc3ba4, 4)` | `(ram, 0xcc3ba4, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x5f0dd8` | **INDIRECT** | `(ram, 0xcc3ba8, 4)` | `(ram, 0xcc3ba8, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x5f0dd8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x5f0dd8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x5f0dd8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x5f0dd8` | **INDIRECT** | `(ram, 0xdc6a58, 8)` | `(ram, 0xdc6a58, 8), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x5f0dd8` | **COPY** | `(unique, 0x100003d6, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 222 | `0x5f0e08` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 223 | `0x5f0e18` | **COPY** | `(register, 0x4048, 4)` | `(const, 0xff, 4)` | Direct copy/assignment of a value |
| 224 | `0x5f0e28` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 225 | `0x5f0e40` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 226 | `0x5f0e40` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 227 | `0x5f0e40` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4048, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x5f0e44` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 229 | `0x5f0e44` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0xff, 4)` | Direct copy/assignment of a value |
| 230 | `0x5f0e44` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100003e2, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x5f0e44` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x32, 4)` | Direct copy/assignment of a value |
| 232 | `0x5f0e44` | **COPY** | `(unique, 0x100003e2, 4)` | `(register, 0x4058, 4)` | Direct copy/assignment of a value |
| 233 | `0x5f0e50` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 234 | `0x5f0e50` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 235 | `0x5f0e50` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100003da, 4), (unique, 0x100003de, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x5f0e50` | **COPY** | `(unique, 0x100003da, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 237 | `0x5f0e50` | **COPY** | `(unique, 0x100003de, 4)` | `(register, 0x4058, 4)` | Direct copy/assignment of a value |
| 238 | `0x5f0e58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (ram, 0xcdc558, 4)` | Store value to memory address |
| 239 | `0x5f0e58` | **INDIRECT** | `(ram, 0xcc3b9c, 4)` | `(ram, 0xcc3b9c, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x5f0e58` | **INDIRECT** | `(ram, 0xcc3ba0, 4)` | `(ram, 0xcc3ba0, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x5f0e58` | **INDIRECT** | `(ram, 0xcc3ba4, 4)` | `(ram, 0xcc3ba4, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x5f0e58` | **INDIRECT** | `(ram, 0xcc3ba8, 4)` | `(ram, 0xcc3ba8, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x5f0e58` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x5f0e58` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x5f0e58` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x5f0e58` | **INDIRECT** | `(ram, 0xdc6a58, 8)` | `(ram, 0xdc6a58, 8), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x5f0e5c` | **BRANCH** | `` | `(ram, 0x5f0e70, 1)` | Unconditional jump to target address |
| 248 | `0x5f0e60` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 249 | `0x5f0e64` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(register, 0x40a0, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 250 | `0x5f0e68` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(register, 0x4098, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 251 | `0x5f0e6c` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(register, 0x40a8, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 252 | `0x5f0e70` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 253 | `0x5f0e70` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(unique, 0x3b200, 4), (unique, 0x50c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 254 | `0x5f0e70` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(unique, 0x3b200, 4), (unique, 0x50c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x5f0e70` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x100003d6, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x5f0e70` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(unique, 0x3b200, 4), (unique, 0x50c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x5f0e70` | **MULTIEQUAL** | `(ram, 0xcc3b9c, 4)` | `(ram, 0xcc3b9c, 4), (ram, 0xcc3b9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x5f0e70` | **MULTIEQUAL** | `(ram, 0xcc3ba0, 4)` | `(ram, 0xcc3ba0, 4), (ram, 0xcc3ba0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 259 | `0x5f0e70` | **MULTIEQUAL** | `(ram, 0xcc3ba4, 4)` | `(ram, 0xcc3ba4, 4), (ram, 0xcc3ba4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 260 | `0x5f0e70` | **MULTIEQUAL** | `(ram, 0xcc3ba8, 4)` | `(ram, 0xcc3ba8, 4), (ram, 0xcc3ba8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 261 | `0x5f0e70` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 262 | `0x5f0e70` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 263 | `0x5f0e70` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 264 | `0x5f0e70` | **MULTIEQUAL** | `(ram, 0xdc6a58, 8)` | `(ram, 0xdc6a58, 8), (ram, 0xdc6a58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 265 | `0x5f0e74` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4040, 4), (const, 0x3ff, 4)` | Bitwise AND |
| 266 | `0x5f0e78` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 267 | `0x5f0e78` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 268 | `0x5f0e7c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3bc90fdb, 4)` | Floating-point multiplication |
| 269 | `0x5f0e80` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5000, 4)` | Direct function call |
| 270 | `0x5f0e80` | **INDIRECT** | `(ram, 0xcc3b9c, 4)` | `(ram, 0xcc3b9c, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x5f0e80` | **INDIRECT** | `(ram, 0xcc3ba0, 4)` | `(ram, 0xcc3ba0, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x5f0e80` | **INDIRECT** | `(ram, 0xcc3ba4, 4)` | `(ram, 0xcc3ba4, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x5f0e80` | **INDIRECT** | `(ram, 0xcc3ba8, 4)` | `(ram, 0xcc3ba8, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x5f0e80` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x5f0e80` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x5f0e80` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x5f0e80` | **INDIRECT** | `(ram, 0xdc6a58, 8)` | `(ram, 0xdc6a58, 8), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x5f0ea8` | **PTRSUB** | `(unique, 0x100000ca, 8)` | `(const, 0x0, 8), (const, 0xcc3b24, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x5f0eac` | **PTRSUB** | `(unique, 0x1000010a, 8)` | `(const, 0x0, 8), (const, 0xcc3b4c, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x5f0eb0` | **COPY** | `(register, 0x40e0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 281 | `0x5f0eb4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3e4ccccd, 4)` | Floating-point multiplication |
| 282 | `0x5f0eb4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 283 | `0x5f0eb8` | **PTRADD** | `(unique, 0x1000023a, 8)` | `(unique, 0x100000ca, 8), (register, 0x40b8, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 284 | `0x5f0eb8` | **PTRSUB** | `(unique, 0x10000242, 8)` | `(unique, 0x1000023a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x5f0eb8` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000242, 8), (register, 0x40b0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 286 | `0x5f0ebc` | **PTRADD** | `(unique, 0x10000252, 8)` | `(unique, 0x1000010a, 8), (register, 0x40b8, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 287 | `0x5f0ebc` | **PTRSUB** | `(unique, 0x1000025a, 8)` | `(unique, 0x10000252, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x5f0ebc` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000025a, 8), (register, 0x40b0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 289 | `0x5f0ec4` | **MULTIEQUAL** | `(register, 0x40e0, 4)` | `(register, 0x40e0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 290 | `0x5f0ec4` | **MULTIEQUAL** | `(ram, 0xcc3b9c, 4)` | `(ram, 0xcc3b9c, 4), (ram, 0xcc3b9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x5f0ec4` | **MULTIEQUAL** | `(ram, 0xcc3ba0, 4)` | `(ram, 0xcc3ba0, 4), (ram, 0xcc3ba0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x5f0ec4` | **MULTIEQUAL** | `(ram, 0xcc3ba4, 4)` | `(ram, 0xcc3ba4, 4), (ram, 0xcc3ba4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x5f0ec4` | **MULTIEQUAL** | `(ram, 0xcc3ba8, 4)` | `(ram, 0xcc3ba8, 4), (ram, 0xcc3ba8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 294 | `0x5f0ec4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 295 | `0x5f0ec4` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 296 | `0x5f0ec4` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 297 | `0x5f0ec4` | **MULTIEQUAL** | `(ram, 0xdc6a58, 8)` | `(ram, 0xdc6a58, 8), (ram, 0xdc6a58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 298 | `0x5f0ec8` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x40e0, 4)` | P-code operation |
| 299 | `0x5f0ecc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x41200000, 4)` | Floating-point multiplication |
| 300 | `0x5f0ecc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x41a00000, 4)` | Floating-point addition |
| 301 | `0x5f0ed4` | **FLOAT_MULT** | `(register, 0x51e0, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 302 | `0x5f0edc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 303 | `0x5f0ee0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 304 | `0x5f0ee8` | **FLOAT_MULT** | `(register, 0x5180, 4)` | `(register, 0x51e0, 4), (const, 0x3f3504f3, 4)` | Floating-point multiplication |
| 305 | `0x5f0eec` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 306 | `0x5f0ef0` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 307 | `0x5f0ef4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 308 | `0x5f0ef4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 309 | `0x5f0ef8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 310 | `0x5f0ef8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 311 | `0x5f0efc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 312 | `0x5f0efc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5180, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 313 | `0x5f0f00` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 314 | `0x5f0f00` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5180, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 315 | `0x5f0f2c` | **CALL** | `` | `(ram, 0x330990, 8), (register, 0x5000, 4), (register, 0x5020, 4), (co...` | Direct function call |
| 316 | `0x5f0f2c` | **SUBPIECE** | `(register, 0x4000, 1)` | `(register, 0x40a8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 317 | `0x5f0f2c` | **SUBPIECE** | `(register, 0x4008, 1)` | `(register, 0x4098, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 318 | `0x5f0f2c` | **SUBPIECE** | `(register, 0x4010, 1)` | `(register, 0x40a0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 319 | `0x5f0f2c` | **INDIRECT** | `(ram, 0xcc3b9c, 4)` | `(ram, 0xcc3b9c, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x5f0f2c` | **INDIRECT** | `(ram, 0xcc3ba0, 4)` | `(ram, 0xcc3ba0, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x5f0f2c` | **INDIRECT** | `(ram, 0xcc3ba4, 4)` | `(ram, 0xcc3ba4, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x5f0f2c` | **INDIRECT** | `(ram, 0xcc3ba8, 4)` | `(ram, 0xcc3ba8, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x5f0f2c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x5f0f2c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x5f0f2c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x5f0f2c` | **INDIRECT** | `(ram, 0xdc6a58, 8)` | `(ram, 0xdc6a58, 8), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x5f0f34` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 328 | `0x5f0f38` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 329 | `0x5f0f40` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 330 | `0x5f0f44` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 331 | `0x5f0f44` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 332 | `0x5f0f4c` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 333 | `0x5f0f50` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 334 | `0x5f0f50` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 335 | `0x5f0f54` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 336 | `0x5f0f58` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 337 | `0x5f0f58` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5180, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 338 | `0x5f0f5c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x51e0, 4), (const, 0xbf3504f3, 4)` | Floating-point multiplication |
| 339 | `0x5f0f5c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 340 | `0x5f0f84` | **CALL** | `` | `(ram, 0x330990, 8), (register, 0x5000, 4), (register, 0x5020, 4), (co...` | Direct function call |
| 341 | `0x5f0f84` | **INDIRECT** | `(ram, 0xcc3b9c, 4)` | `(ram, 0xcc3b9c, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x5f0f84` | **INDIRECT** | `(ram, 0xcc3ba0, 4)` | `(ram, 0xcc3ba0, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x5f0f84` | **INDIRECT** | `(ram, 0xcc3ba4, 4)` | `(ram, 0xcc3ba4, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x5f0f84` | **INDIRECT** | `(ram, 0xcc3ba8, 4)` | `(ram, 0xcc3ba8, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x5f0f84` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x5f0f84` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x5f0f84` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x5f0f84` | **INDIRECT** | `(ram, 0xdc6a58, 8)` | `(ram, 0xdc6a58, 8), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x5f0f90` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 350 | `0x5f0f98` | **FLOAT_MULT** | `(register, 0x5180, 4)` | `(register, 0x51e0, 4), (const, 0xbf3504f5, 4)` | Floating-point multiplication |
| 351 | `0x5f0f9c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 352 | `0x5f0fa0` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 353 | `0x5f0fa4` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 354 | `0x5f0fa8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 355 | `0x5f0fa8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 356 | `0x5f0fac` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 357 | `0x5f0fac` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 358 | `0x5f0fb4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 359 | `0x5f0fb8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 360 | `0x5f0fb8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5180, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 361 | `0x5f0fc0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x51e0, 4), (const, 0xbf3504f1, 4)` | Floating-point multiplication |
| 362 | `0x5f0fc0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 363 | `0x5f0fe4` | **CALL** | `` | `(ram, 0x330990, 8), (register, 0x5000, 4), (register, 0x5020, 4), (co...` | Direct function call |
| 364 | `0x5f0fe4` | **INDIRECT** | `(ram, 0xcc3b9c, 4)` | `(ram, 0xcc3b9c, 4), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x5f0fe4` | **INDIRECT** | `(ram, 0xcc3ba0, 4)` | `(ram, 0xcc3ba0, 4), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x5f0fe4` | **INDIRECT** | `(ram, 0xcc3ba4, 4)` | `(ram, 0xcc3ba4, 4), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x5f0fe4` | **INDIRECT** | `(ram, 0xcc3ba8, 4)` | `(ram, 0xcc3ba8, 4), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x5f0fe4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x5f0fe4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x5f0fe4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x5f0fe4` | **INDIRECT** | `(ram, 0xdc6a58, 8)` | `(ram, 0xdc6a58, 8), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x5f0fec` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 373 | `0x5f0ff0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 374 | `0x5f0ff8` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 375 | `0x5f0ffc` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 376 | `0x5f1000` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 377 | `0x5f1000` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 378 | `0x5f1004` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 379 | `0x5f1004` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 380 | `0x5f1008` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 381 | `0x5f100c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 382 | `0x5f100c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5180, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 383 | `0x5f1010` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x51e0, 4), (const, 0x3f3504f1, 4)` | Floating-point multiplication |
| 384 | `0x5f1010` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 385 | `0x5f103c` | **CALL** | `` | `(ram, 0x330990, 8), (register, 0x5000, 4), (register, 0x5020, 4), (co...` | Direct function call |
| 386 | `0x5f103c` | **INDIRECT** | `(ram, 0xcc3b9c, 4)` | `(ram, 0xcc3b9c, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x5f103c` | **INDIRECT** | `(ram, 0xcc3ba0, 4)` | `(ram, 0xcc3ba0, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x5f103c` | **INDIRECT** | `(ram, 0xcc3ba4, 4)` | `(ram, 0xcc3ba4, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x5f103c` | **INDIRECT** | `(ram, 0xcc3ba8, 4)` | `(ram, 0xcc3ba8, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x5f103c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x5f103c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x5f103c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x5f103c` | **INDIRECT** | `(ram, 0xdc6a58, 8)` | `(ram, 0xdc6a58, 8), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x5f1040` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40e0, 4), (const, 0x1, 4)` | Integer addition |
| 395 | `0x5f1044` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| 396 | `0x5f1048` | **CBRANCH** | `` | `(ram, 0x5f0ec4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 397 | `0x5f104c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer addition |
| 398 | `0x5f1050` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x5, 8)` | Integer equality comparison (==) |
| 399 | `0x5f1054` | **CBRANCH** | `` | `(ram, 0x5f0e60, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 400 | `0x5f1060` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x1, 8)` | Direct function call |
| 401 | `0x5f1060` | **INDIRECT** | `(ram, 0xcc3b9c, 4)` | `(ram, 0xcc3b9c, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x5f1060` | **INDIRECT** | `(ram, 0xcc3ba0, 4)` | `(ram, 0xcc3ba0, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x5f1060` | **INDIRECT** | `(ram, 0xcc3ba4, 4)` | `(ram, 0xcc3ba4, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x5f1060` | **INDIRECT** | `(ram, 0xcc3ba8, 4)` | `(ram, 0xcc3ba8, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x5f1060` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x5f1060` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x5f1060` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x5f1060` | **INDIRECT** | `(ram, 0xdc6a58, 8)` | `(ram, 0xdc6a58, 8), (const, 0x333, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x5f1098` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x1, 8)` | Direct function call |
| 410 | `0x5f1098` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 411 | `0x5f1098` | **INDIRECT** | `(ram, 0xcc3b9c, 4)` | `(ram, 0xcc3b9c, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x5f1098` | **COPY** | `(ram, 0xcc3b9c, 4)` | `(ram, 0xcc3b9c, 4)` | Direct copy/assignment of a value |
| 413 | `0x5f1098` | **INDIRECT** | `(ram, 0xcc3ba0, 4)` | `(ram, 0xcc3ba0, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x5f1098` | **COPY** | `(ram, 0xcc3ba0, 4)` | `(ram, 0xcc3ba0, 4)` | Direct copy/assignment of a value |
| 415 | `0x5f1098` | **INDIRECT** | `(ram, 0xcc3ba4, 4)` | `(ram, 0xcc3ba4, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x5f1098` | **COPY** | `(ram, 0xcc3ba4, 4)` | `(ram, 0xcc3ba4, 4)` | Direct copy/assignment of a value |
| 417 | `0x5f1098` | **INDIRECT** | `(ram, 0xcc3ba8, 4)` | `(ram, 0xcc3ba8, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x5f1098` | **COPY** | `(ram, 0xcc3ba8, 4)` | `(ram, 0xcc3ba8, 4)` | Direct copy/assignment of a value |
| 419 | `0x5f1098` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x5f1098` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 421 | `0x5f1098` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x5f1098` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 423 | `0x5f1098` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x5f1098` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 425 | `0x5f1098` | **INDIRECT** | `(ram, 0xdc6a58, 8)` | `(ram, 0xdc6a58, 8), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x5f1098` | **COPY** | `(ram, 0xdc6a58, 8)` | `(ram, 0xdc6a58, 8)` | Direct copy/assignment of a value |
| 427 | `0x5f10c8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 428 | `0x5f10c8` | **COPY** | `(ram, 0xcc3b9c, 4)` | `(ram, 0xcc3b9c, 4)` | Direct copy/assignment of a value |
| 429 | `0x5f10c8` | **COPY** | `(ram, 0xcc3ba0, 4)` | `(ram, 0xcc3ba0, 4)` | Direct copy/assignment of a value |
| 430 | `0x5f10c8` | **COPY** | `(ram, 0xcc3ba4, 4)` | `(ram, 0xcc3ba4, 4)` | Direct copy/assignment of a value |
| 431 | `0x5f10c8` | **COPY** | `(ram, 0xcc3ba8, 4)` | `(ram, 0xcc3ba8, 4)` | Direct copy/assignment of a value |
| 432 | `0x5f10c8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 433 | `0x5f10c8` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 434 | `0x5f10c8` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 435 | `0x5f10c8` | **COPY** | `(ram, 0xdc6a58, 8)` | `(ram, 0xdc6a58, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| INT_ADD | Integer addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BRANCH | Unconditional jump to target address |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar15 | (register, 0x5028, 8) | ? | — | 1044 | 1047 | 3 |
| uVar14 | (register, 0x5020, 8) | ? | — | 1045 | 1048 | 3 |
| fVar17 | (register, 0x51e0, 4) | ? | — | 446 | 747 | 301 |
| fVar16 | (register, 0x5180, 4) | ? | — | 472 | 577 | 105 |
| iVar11 | (unique, 0x22f00, 4) | ? | — | 781 | 2765 | 1984 |
| iVar11 | (register, 0x40e0, 4) | ? | — | 427 | 2765 | 2338 |
| iVar11 | (register, 0x40e0, 4) | ? | — | 2764 | 2765 | 1 |
| lVar10 | (register, 0x40b8, 8) | ? | — | 109 | 3554 | 3445 |
| uVar13 | (register, 0x5000, 8) | ? | — | 1039 | 1042 | 3 |
| fVar12 | (register, 0x5000, 4) | ? | — | 349 | 403 | 54 |
| PlayerIndex | (register, 0x4008, 4) | ? | — | 109 | 252 | 143 |
| uVar7 | (unique, 0x3b200, 4) | ? | — | 1114 | 2736 | 1622 |
| uVar7 | (unique, 0x3b200, 4) | ? | — | 309 | 1114 | 805 |
| uVar7 | (unique, 0x50c00, 4) | ? | — | 912 | 2736 | 1824 |
| uVar7 | (unique, 0x100003e2, 4) | ? | — | 1114 | 3606 | 2492 |
| uVar7 | (register, 0x40a0, 4) | ? | — | 912 | 2736 | 1824 |
| uVar6 | (unique, 0x3b200, 4) | ? | — | 1115 | 2733 | 1618 |
| uVar6 | (unique, 0x3b200, 4) | ? | — | 305 | 1115 | 810 |
| uVar6 | (unique, 0x50c00, 4) | ? | — | 914 | 2733 | 1819 |
| uVar6 | (register, 0x4048, 4) | ? | — | 1115 | 2716 | 1601 |
| uVar6 | (register, 0x4098, 4) | ? | — | 914 | 2733 | 1819 |
| lVar9 | (unique, 0x23700, 8) | ? | — | 800 | 1516 | 716 |
| lVar9 | (register, 0x40b0, 8) | ? | — | 800 | 3601 | 2801 |
| lVar9 | (register, 0x40b0, 8) | ? | — | 278 | 1516 | 1238 |
| uVar8 | (unique, 0x3b200, 4) | ? | — | 1113 | 2742 | 1629 |
| uVar8 | (unique, 0x50c00, 4) | ? | — | 916 | 2742 | 1826 |
| uVar8 | (unique, 0x100003da, 4) | ? | — | 1113 | 3604 | 2491 |
| uVar8 | (unique, 0x100003de, 4) | ? | — | 1113 | 3605 | 2492 |
| uVar8 | (register, 0x40a8, 4) | ? | — | 916 | 2742 | 1826 |
| G | (register, 0x4008, 1) | ? | — | 523 | 1312 | 789 |
| R | (register, 0x4000, 1) | ? | — | 523 | 1260 | 737 |
| UVar5 | (unique, 0x48f00, 4) | ? | — | 910 | 2739 | 1829 |
| UVar5 | (unique, 0x100003d2, 4) | ? | — | 190 | 3602 | 3412 |
| UVar5 | (unique, 0x100003d6, 4) | ? | — | 2739 | 3603 | 864 |
| UVar5 | (register, 0x4040, 4) | ? | — | 335 | 2739 | 2404 |
| B | (register, 0x4010, 1) | ? | — | 523 | 1332 | 809 |
| pfVar2 | (unique, 0x24100, 8) | ? | — | 458 | 3600 | 3142 |
| lVar1 | (unique, 0x22800, 8) | ? | — | 119 | 3598 | 3479 |
| bVar4 | (register, 0x108, 1) | ? | — | 252 | 318 | 66 |
| pfVar3 | (unique, 0x24100, 8) | ? | — | 464 | 3601 | 3137 |
| this | (register, 0x4000, 8) | ? | — | 3529 | 3548 | 19 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| PlayerIndex | typedef Int32 sdword | 1 |
| this | CPlayerCrossHair * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar11 | (register, 0x40e0, 4) | 0x5f0ec4 | INT2FLOAT@0x5f0ec8, INT_ADD@0x5f1040 |
| uVar7 | (unique, 0x3b200, 4) | 0x5f0e44 | MULTIEQUAL@0x5f0e70 |
| uVar7 | (register, 0x40a0, 4) | 0x5f0e70 | SUBPIECE@0x5f0f2c, INT_RIGHT@0x5f0e64 |
| uVar6 | (unique, 0x3b200, 4) | 0x5f0e40 | MULTIEQUAL@0x5f0e70 |
| uVar6 | (register, 0x4098, 4) | 0x5f0e70 | SUBPIECE@0x5f0f2c, INT_RIGHT@0x5f0e68 |
| lVar9 | (register, 0x40b0, 8) | 0x5f0e70 | PTRADD@0x5f0eb8, PTRADD@0x5f0ebc, INT_ADD@0x5f104c |
| uVar8 | (unique, 0x3b200, 4) | 0x5f0e50 | MULTIEQUAL@0x5f0e70 |
| uVar8 | (register, 0x40a8, 4) | 0x5f0e70 | SUBPIECE@0x5f0f2c, INT_RIGHT@0x5f0e6c |
| UVar5 | (register, 0x4040, 4) | 0x5f0e70 | INT_AND@0x5f0e74 |

### SSA Def-Use Graph

Nodes: 41 | Edges: 129

## Decompiler AST

Nodes: 887 | Edges: 886

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5f0cbc | — |
| block_1 | BlockNode | B1 | 0x5f109c | — |
| block_2 | BlockNode | B2 | 0x5f0cfc | — |
| block_3 | BlockNode | B3 | 0x5f0e40 | — |
| block_4 | BlockNode | B4 | 0x5f0e40 | — |
| block_5 | BlockNode | B5 | 0x5f0e44 | — |
| block_6 | BlockNode | B6 | 0x5f0e44 | — |
| block_7 | BlockNode | B7 | 0x5f0e50 | — |
| block_8 | BlockNode | B8 | 0x5f0e50 | — |
| block_9 | BlockNode | B9 | 0x5f0e70 | — |
| block_10 | BlockNode | B10 | 0x5f0ec4 | — |
| block_11 | BlockNode | B11 | 0x5f104c | — |
| block_12 | BlockNode | B12 | 0x5f0e60 | — |
| block_13 | BlockNode | B13 | 0x5f1058 | — |
| stmt_0 | StmtNode | load | 0x5f0cf0 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x1000018a, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5f0cf0 | 1 |
| expr_3 | ExprNode | (unique, 0x1000018a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5f0cf8 | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x5f0cf8 | 3 |
| expr_7 | ExprNode | None (ram, 0x5f109c, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | call | 0x5f0d04 | 4 |
| expr_9 | ExprNode | None (ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5f0d04 | 5 |
| expr_11 | ExprNode | (ram, 0xcc3b9c, 4) (ram, 0xcc3b9c, 4), (const, 0x46, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x5f0d04 | 6 |
| expr_13 | ExprNode | (ram, 0xcc3ba0, 4) (ram, 0xcc3ba0, 4), (const, 0x46, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x5f0d04 | 7 |
| expr_15 | ExprNode | (ram, 0xcc3ba4, 4) (ram, 0xcc3ba4, 4), (const, 0x46, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x5f0d04 | 8 |
| expr_17 | ExprNode | (ram, 0xcc3ba8, 4) (ram, 0xcc3ba8, 4), (const, 0x46, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x5f0d04 | 9 |
| expr_19 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x46, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x5f0d04 | 10 |
| expr_21 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x46, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x5f0d04 | 11 |
| expr_23 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x46, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5f0d04 | 12 |
| expr_25 | ExprNode | (ram, 0xdc6a58, 8) (ram, 0xdc6a58, 8), (const, 0x46, 4) | — | — |
| stmt_26 | StmtNode | call | 0x5f0d10 | 13 |
| expr_27 | ExprNode | None (ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5f0d10 | 14 |
| expr_29 | ExprNode | (ram, 0xcc3b9c, 4) (ram, 0xcc3b9c, 4), (const, 0x4c, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x5f0d10 | 15 |
| expr_31 | ExprNode | (ram, 0xcc3ba0, 4) (ram, 0xcc3ba0, 4), (const, 0x4c, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x5f0d10 | 16 |
| expr_33 | ExprNode | (ram, 0xcc3ba4, 4) (ram, 0xcc3ba4, 4), (const, 0x4c, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x5f0d10 | 17 |
| expr_35 | ExprNode | (ram, 0xcc3ba8, 4) (ram, 0xcc3ba8, 4), (const, 0x4c, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x5f0d10 | 18 |
| expr_37 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x4c, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x5f0d10 | 19 |
| expr_39 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x4c, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x5f0d10 | 20 |
| expr_41 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x4c, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x5f0d10 | 21 |
| expr_43 | ExprNode | (ram, 0xdc6a58, 8) (ram, 0xdc6a58, 8), (const, 0x4c, 4) | — | — |
| stmt_44 | StmtNode | call | 0x5f0d1c | 22 |
| expr_45 | ExprNode | None (ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x1, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5f0d1c | 23 |
| expr_47 | ExprNode | (ram, 0xcc3b9c, 4) (ram, 0xcc3b9c, 4), (const, 0x52, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x5f0d1c | 24 |
| expr_49 | ExprNode | (ram, 0xcc3ba0, 4) (ram, 0xcc3ba0, 4), (const, 0x52, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x5f0d1c | 25 |
| expr_51 | ExprNode | (ram, 0xcc3ba4, 4) (ram, 0xcc3ba4, 4), (const, 0x52, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5f0d1c | 26 |
| expr_53 | ExprNode | (ram, 0xcc3ba8, 4) (ram, 0xcc3ba8, 4), (const, 0x52, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x5f0d1c | 27 |
| expr_55 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x52, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x5f0d1c | 28 |
| expr_57 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x52, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x5f0d1c | 29 |
| expr_59 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x52, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x5f0d1c | 30 |
| expr_61 | ExprNode | (ram, 0xdc6a58, 8) (ram, 0xdc6a58, 8), (const, 0x52, 4) | — | — |
| stmt_62 | StmtNode | call | 0x5f0d28 | 31 |
| expr_63 | ExprNode | None (ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x5, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x5f0d28 | 32 |
| expr_65 | ExprNode | (ram, 0xcc3b9c, 4) (ram, 0xcc3b9c, 4), (const, 0x56, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x5f0d28 | 33 |
| expr_67 | ExprNode | (ram, 0xcc3ba0, 4) (ram, 0xcc3ba0, 4), (const, 0x56, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x5f0d28 | 34 |
| expr_69 | ExprNode | (ram, 0xcc3ba4, 4) (ram, 0xcc3ba4, 4), (const, 0x56, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x5f0d28 | 35 |
| expr_71 | ExprNode | (ram, 0xcc3ba8, 4) (ram, 0xcc3ba8, 4), (const, 0x56, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x5f0d28 | 36 |
| expr_73 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x56, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x5f0d28 | 37 |
| expr_75 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x56, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x5f0d28 | 38 |
| expr_77 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x56, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x5f0d28 | 39 |
| expr_79 | ExprNode | (ram, 0xdc6a58, 8) (ram, 0xdc6a58, 8), (const, 0x56, 4) | — | — |
| stmt_80 | StmtNode | call | 0x5f0d34 | 40 |
| expr_81 | ExprNode | None (ram, 0x321f40, 8), (const, 0xb, 4), (unique, 0x100000ba, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x5f0d34 | 41 |
| expr_83 | ExprNode | (ram, 0xcc3b9c, 4) (ram, 0xcc3b9c, 4), (const, 0x5a, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x5f0d34 | 42 |
| expr_85 | ExprNode | (ram, 0xcc3ba0, 4) (ram, 0xcc3ba0, 4), (const, 0x5a, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x5f0d34 | 43 |
| expr_87 | ExprNode | (ram, 0xcc3ba4, 4) (ram, 0xcc3ba4, 4), (const, 0x5a, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x5f0d34 | 44 |
| expr_89 | ExprNode | (ram, 0xcc3ba8, 4) (ram, 0xcc3ba8, 4), (const, 0x5a, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x5f0d34 | 45 |
| expr_91 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x5a, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x5f0d34 | 46 |
| expr_93 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x5a, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x5f0d34 | 47 |
| expr_95 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x5a, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x5f0d34 | 48 |
| expr_97 | ExprNode | (ram, 0xdc6a58, 8) (ram, 0xdc6a58, 8), (const, 0x5a, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x5f0d34 | 49 |
| expr_99 | ExprNode | (unique, 0x100000ba, 8) (const, 0x0, 8), (const, 0x8, 8) | — | — |
| stmt_100 | StmtNode | load | 0x5f0d48 | 50 |
| expr_101 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0x10000192, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x5f0d48 | 51 |
| expr_103 | ExprNode | (unique, 0x10000192, 8) (ram, 0xdc6a58, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | call | 0x5f0d4c | 52 |
| expr_105 | ExprNode | None (ram, 0x321f40, 8), (const, 0x1, 4), (register, 0x4008, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x5f0d4c | 53 |
| expr_107 | ExprNode | (ram, 0xcc3b9c, 4) (ram, 0xcc3b9c, 4), (const, 0x64, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x5f0d4c | 54 |
| expr_109 | ExprNode | (ram, 0xcc3ba0, 4) (ram, 0xcc3ba0, 4), (const, 0x64, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x5f0d4c | 55 |
| expr_111 | ExprNode | (ram, 0xcc3ba4, 4) (ram, 0xcc3ba4, 4), (const, 0x64, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x5f0d4c | 56 |
| expr_113 | ExprNode | (ram, 0xcc3ba8, 4) (ram, 0xcc3ba8, 4), (const, 0x64, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x5f0d4c | 57 |
| expr_115 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x64, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x5f0d4c | 58 |
| expr_117 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x64, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x5f0d4c | 59 |
| expr_119 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x64, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x5f0d4c | 60 |
| expr_121 | ExprNode | (ram, 0xdc6a58, 8) (ram, 0xdc6a58, 8), (const, 0x64, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x5f0d58 | 61 |
| expr_123 | ExprNode | (register, 0x40b8, 8) (register, 0x4008, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x5f0d60 | 62 |
| expr_125 | ExprNode | (unique, 0xb700, 8) (register, 0x4008, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x5f0d60 | 63 |
| expr_127 | ExprNode | (unique, 0xb900, 8) (unique, 0xb700, 8), (const, 0x4, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x5f0d60 | 64 |
| expr_129 | ExprNode | (unique, 0x22800, 8) (register, 0x40b8, 8), (unique, 0xb900, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x5f0d68 | 65 |
| expr_131 | ExprNode | (unique, 0x10000142, 8) (const, 0x0, 8), (const, 0xcc3b74, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x5f0d68 | 66 |
| expr_133 | ExprNode | (unique, 0x1000019a, 8) (unique, 0x10000142, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x5f0d68 | 67 |
| expr_135 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000019a, 8), (unique, 0x22800, 8), (const, 0... | — | — |
| stmt_136 | StmtNode | store | 0x5f0d6c | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcc3ba8, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x5f0d6c | 69 |
| expr_139 | ExprNode | (ram, 0xcc3b9c, 4) (ram, 0xcc3b9c, 4), (const, 0x84, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x5f0d6c | 70 |
| expr_141 | ExprNode | (ram, 0xcc3ba0, 4) (ram, 0xcc3ba0, 4), (const, 0x84, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x5f0d6c | 71 |
| expr_143 | ExprNode | (ram, 0xcc3ba4, 4) (ram, 0xcc3ba4, 4), (const, 0x84, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x5f0d6c | 72 |
| expr_145 | ExprNode | (ram, 0xcc3ba8, 4) (ram, 0xcc3ba8, 4), (const, 0x84, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x5f0d6c | 73 |
| expr_147 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x84, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x5f0d6c | 74 |
| expr_149 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x84, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x5f0d6c | 75 |
| expr_151 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x84, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x5f0d6c | 76 |
| expr_153 | ExprNode | (ram, 0xdc6a58, 8) (ram, 0xdc6a58, 8), (const, 0x84, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x5f0d6c | 77 |
| expr_155 | ExprNode | (unique, 0x1000017a, 8) (const, 0x0, 8), (const, 0xcc3b74, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x5f0d6c | 78 |
| expr_157 | ExprNode | (unique, 0x1000026a, 8) (unique, 0x1000017a, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x5f0d6c | 79 |
| expr_159 | ExprNode | (unique, 0x10000312, 8) (unique, 0x22800, 8), (const, 0x4, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x5f0d6c | 80 |
| expr_161 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000026a, 8), (unique, 0x10000312, 8), (const,... | — | — |
| stmt_162 | StmtNode | store | 0x5f0d80 | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcc3ba4, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x5f0d80 | 82 |
| expr_165 | ExprNode | (ram, 0xcc3b9c, 4) (ram, 0xcc3b9c, 4), (const, 0x92, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x5f0d80 | 83 |
| expr_167 | ExprNode | (ram, 0xcc3ba0, 4) (ram, 0xcc3ba0, 4), (const, 0x92, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x5f0d80 | 84 |
| expr_169 | ExprNode | (ram, 0xcc3ba4, 4) (ram, 0xcc3ba4, 4), (const, 0x92, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x5f0d80 | 85 |
| expr_171 | ExprNode | (ram, 0xcc3ba8, 4) (ram, 0xcc3ba8, 4), (const, 0x92, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x5f0d80 | 86 |
| expr_173 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x92, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x5f0d80 | 87 |
| expr_175 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x92, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x5f0d80 | 88 |
| expr_177 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x92, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x5f0d80 | 89 |
| expr_179 | ExprNode | (ram, 0xdc6a58, 8) (ram, 0xdc6a58, 8), (const, 0x92, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x5f0d80 | 90 |
| expr_181 | ExprNode | (unique, 0x1000016a, 8) (const, 0x0, 8), (const, 0xcc3b74, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x5f0d80 | 91 |
| expr_183 | ExprNode | (unique, 0x1000027a, 8) (unique, 0x1000016a, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x5f0d80 | 92 |
| expr_185 | ExprNode | (unique, 0x10000322, 8) (unique, 0x22800, 8), (const, 0x3, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x5f0d80 | 93 |
| expr_187 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000027a, 8), (unique, 0x10000322, 8), (const,... | — | — |
| stmt_188 | StmtNode | assignment | 0x5f0d8c | 94 |
| expr_189 | ExprNode | (unique, 0x100000c2, 8) (const, 0x0, 8), (const, 0xcc3b24, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x5f0d8c | 95 |
| expr_191 | ExprNode | (unique, 0x100001ba, 8) (unique, 0x100000c2, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x5f0d8c | 96 |
| expr_193 | ExprNode | (unique, 0x24100, 8) (unique, 0x100001ba, 8), (unique, 0x22800, 8), (const, 0... | — | — |
| stmt_194 | StmtNode | assignment | 0x5f0d90 | 97 |
| expr_195 | ExprNode | (unique, 0x10000102, 8) (const, 0x0, 8), (const, 0xcc3b4c, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x5f0d90 | 98 |
| expr_197 | ExprNode | (unique, 0x100001ca, 8) (unique, 0x10000102, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x5f0d90 | 99 |
| expr_199 | ExprNode | (unique, 0x24100, 8) (unique, 0x100001ca, 8), (unique, 0x22800, 8), (const, 0... | — | — |
| stmt_200 | StmtNode | store | 0x5f0d94 | 100 |
| expr_201 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcc3ba0, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x5f0d94 | 101 |
| expr_203 | ExprNode | (ram, 0xcc3b9c, 4) (ram, 0xcc3b9c, 4), (const, 0xac, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x5f0d94 | 102 |
| expr_205 | ExprNode | (ram, 0xcc3ba0, 4) (ram, 0xcc3ba0, 4), (const, 0xac, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x5f0d94 | 103 |
| expr_207 | ExprNode | (ram, 0xcc3ba4, 4) (ram, 0xcc3ba4, 4), (const, 0xac, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x5f0d94 | 104 |
| expr_209 | ExprNode | (ram, 0xcc3ba8, 4) (ram, 0xcc3ba8, 4), (const, 0xac, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x5f0d94 | 105 |
| expr_211 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xac, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x5f0d94 | 106 |
| expr_213 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xac, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x5f0d94 | 107 |
| expr_215 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xac, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x5f0d94 | 108 |
| expr_217 | ExprNode | (ram, 0xdc6a58, 8) (ram, 0xdc6a58, 8), (const, 0xac, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x5f0d94 | 109 |
| expr_219 | ExprNode | (unique, 0x1000015a, 8) (const, 0x0, 8), (const, 0xcc3b74, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x5f0d94 | 110 |
| expr_221 | ExprNode | (unique, 0x1000028a, 8) (unique, 0x1000015a, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x5f0d94 | 111 |
| expr_223 | ExprNode | (unique, 0x10000342, 8) (unique, 0x22800, 8), (const, 0x2, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x5f0d94 | 112 |
| expr_225 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000028a, 8), (unique, 0x10000342, 8), (const,... | — | — |
| stmt_226 | StmtNode | assignment | 0x5f0d94 | 113 |
| expr_227 | ExprNode | (unique, 0x100003d2, 4) (ram, 0xcc3b9c, 4) | — | — |
| stmt_228 | StmtNode | load | 0x5f0d98 | 114 |
| expr_229 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x100003e6, 8) | — | — |
| stmt_230 | StmtNode | load | 0x5f0d98 | 115 |
| expr_231 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0x100003ee, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x5f0d98 | 116 |
| expr_233 | ExprNode | (unique, 0x100000e2, 8) (const, 0x0, 8), (const, 0xcc3b24, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x5f0d98 | 117 |
| expr_235 | ExprNode | (unique, 0x1000029a, 8) (unique, 0x100000e2, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x5f0d98 | 118 |
| expr_237 | ExprNode | (unique, 0x10000352, 8) (unique, 0x22800, 8), (const, 0x2, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x5f0d98 | 119 |
| expr_239 | ExprNode | (unique, 0x10000075, 8) (unique, 0x1000029a, 8), (unique, 0x10000352, 8), (co... | — | — |
| stmt_240 | StmtNode | assignment | 0x5f0d98 | 120 |
| expr_241 | ExprNode | (unique, 0x100003e6, 8) (unique, 0x10000075, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x5f0d98 | 121 |
| expr_243 | ExprNode | (unique, 0x100003ee, 8) (unique, 0x24100, 8) | — | — |
| stmt_244 | StmtNode | load | 0x5f0d9c | 122 |
| expr_245 | ExprNode | (register, 0x5028, 8) (const, 0x1b1, 4), (unique, 0x100003f6, 8) | — | — |
| stmt_246 | StmtNode | load | 0x5f0d9c | 123 |
| expr_247 | ExprNode | (register, 0x5020, 8) (const, 0x1b1, 4), (unique, 0x100003fe, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x5f0d9c | 124 |
| expr_249 | ExprNode | (unique, 0x10000122, 8) (const, 0x0, 8), (const, 0xcc3b4c, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x5f0d9c | 125 |
| expr_251 | ExprNode | (unique, 0x100002aa, 8) (unique, 0x10000122, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x5f0d9c | 126 |
| expr_253 | ExprNode | (unique, 0x10000362, 8) (unique, 0x22800, 8), (const, 0x2, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x5f0d9c | 127 |
| expr_255 | ExprNode | (unique, 0x10000085, 8) (unique, 0x100002aa, 8), (unique, 0x10000362, 8), (co... | — | — |
| stmt_256 | StmtNode | assignment | 0x5f0d9c | 128 |
| expr_257 | ExprNode | (unique, 0x100003f6, 8) (unique, 0x10000085, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x5f0d9c | 129 |
| expr_259 | ExprNode | (unique, 0x100003fe, 8) (unique, 0x24100, 8) | — | — |
| stmt_260 | StmtNode | store | 0x5f0da8 | 130 |
| expr_261 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000406, 8), (register, 0x5008, 8) | — | — |
| stmt_262 | StmtNode | store | 0x5f0da8 | 131 |
| expr_263 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000040e, 8), (register, 0x5000, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x5f0da8 | 132 |
| expr_265 | ExprNode | (ram, 0xcc3b9c, 4) (ram, 0xcc3b9c, 4), (const, 0x411, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x5f0da8 | 133 |
| expr_267 | ExprNode | (ram, 0xcc3b9c, 4) (ram, 0xcc3b9c, 4), (const, 0x412, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x5f0da8 | 134 |
| expr_269 | ExprNode | (ram, 0xcc3ba0, 4) (ram, 0xcc3ba0, 4), (const, 0x411, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x5f0da8 | 135 |
| expr_271 | ExprNode | (ram, 0xcc3ba0, 4) (ram, 0xcc3ba0, 4), (const, 0x412, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x5f0da8 | 136 |
| expr_273 | ExprNode | (ram, 0xcc3ba4, 4) (ram, 0xcc3ba4, 4), (const, 0x411, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x5f0da8 | 137 |
| expr_275 | ExprNode | (ram, 0xcc3ba4, 4) (ram, 0xcc3ba4, 4), (const, 0x412, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x5f0da8 | 138 |
| expr_277 | ExprNode | (ram, 0xcc3ba8, 4) (ram, 0xcc3ba8, 4), (const, 0x411, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x5f0da8 | 139 |
| expr_279 | ExprNode | (ram, 0xcc3ba8, 4) (ram, 0xcc3ba8, 4), (const, 0x412, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x5f0da8 | 140 |
| expr_281 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x411, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x5f0da8 | 141 |
| expr_283 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x412, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x5f0da8 | 142 |
| expr_285 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x411, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x5f0da8 | 143 |
| expr_287 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x412, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x5f0da8 | 144 |
| expr_289 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x411, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x5f0da8 | 145 |
| expr_291 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x412, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x5f0da8 | 146 |
| expr_293 | ExprNode | (ram, 0xdc6a58, 8) (ram, 0xdc6a58, 8), (const, 0x411, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x5f0da8 | 147 |
| expr_295 | ExprNode | (ram, 0xdc6a58, 8) (ram, 0xdc6a58, 8), (const, 0x412, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x5f0da8 | 148 |
| expr_297 | ExprNode | (unique, 0x100000d2, 8) (const, 0x0, 8), (const, 0xcc3b24, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x5f0da8 | 149 |
| expr_299 | ExprNode | (unique, 0x100000f2, 8) (const, 0x0, 8), (const, 0xcc3b24, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x5f0da8 | 150 |
| expr_301 | ExprNode | (unique, 0x100002ba, 8) (unique, 0x100000d2, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x5f0da8 | 151 |
| expr_303 | ExprNode | (unique, 0x100002ca, 8) (unique, 0x100000f2, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x5f0da8 | 152 |
| expr_305 | ExprNode | (unique, 0x10000372, 8) (unique, 0x22800, 8), (const, 0x1, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x5f0da8 | 153 |
| expr_307 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100002ba, 8), (unique, 0x10000372, 8), (const,... | — | — |
| stmt_308 | StmtNode | assignment | 0x5f0da8 | 154 |
| expr_309 | ExprNode | (unique, 0x10000382, 8) (unique, 0x22800, 8), (const, 0x3, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x5f0da8 | 155 |
| expr_311 | ExprNode | (unique, 0x1000007d, 8) (unique, 0x100002ca, 8), (unique, 0x10000382, 8), (co... | — | — |
| stmt_312 | StmtNode | assignment | 0x5f0da8 | 156 |
| expr_313 | ExprNode | (unique, 0x10000406, 8) (unique, 0x1000007d, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x5f0da8 | 157 |
| expr_315 | ExprNode | (unique, 0x1000040e, 8) (unique, 0xcb00, 8) | — | — |
| stmt_316 | StmtNode | store | 0x5f0dac | 158 |
| expr_317 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000416, 8), (register, 0x5028, 8) | — | — |
| stmt_318 | StmtNode | store | 0x5f0dac | 159 |
| expr_319 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000041e, 8), (register, 0x5020, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x5f0dac | 160 |
| expr_321 | ExprNode | (ram, 0xcc3b9c, 4) (ram, 0xcc3b9c, 4), (const, 0x417, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x5f0dac | 161 |
| expr_323 | ExprNode | (ram, 0xcc3b9c, 4) (ram, 0xcc3b9c, 4), (const, 0x418, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x5f0dac | 162 |
| expr_325 | ExprNode | (ram, 0xcc3ba0, 4) (ram, 0xcc3ba0, 4), (const, 0x417, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x5f0dac | 163 |
| expr_327 | ExprNode | (ram, 0xcc3ba0, 4) (ram, 0xcc3ba0, 4), (const, 0x418, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x5f0dac | 164 |
| expr_329 | ExprNode | (ram, 0xcc3ba4, 4) (ram, 0xcc3ba4, 4), (const, 0x417, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x5f0dac | 165 |
| expr_331 | ExprNode | (ram, 0xcc3ba4, 4) (ram, 0xcc3ba4, 4), (const, 0x418, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x5f0dac | 166 |
| expr_333 | ExprNode | (ram, 0xcc3ba8, 4) (ram, 0xcc3ba8, 4), (const, 0x417, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x5f0dac | 167 |
| expr_335 | ExprNode | (ram, 0xcc3ba8, 4) (ram, 0xcc3ba8, 4), (const, 0x418, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x5f0dac | 168 |
| expr_337 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x417, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x5f0dac | 169 |
| expr_339 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x418, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x5f0dac | 170 |
| expr_341 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x417, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x5f0dac | 171 |
| expr_343 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x418, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x5f0dac | 172 |
| expr_345 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x417, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x5f0dac | 173 |
| expr_347 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x418, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x5f0dac | 174 |
| expr_349 | ExprNode | (ram, 0xdc6a58, 8) (ram, 0xdc6a58, 8), (const, 0x417, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x5f0dac | 175 |
| expr_351 | ExprNode | (ram, 0xdc6a58, 8) (ram, 0xdc6a58, 8), (const, 0x418, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x5f0dac | 176 |
| expr_353 | ExprNode | (unique, 0x10000112, 8) (const, 0x0, 8), (const, 0xcc3b4c, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x5f0dac | 177 |
| expr_355 | ExprNode | (unique, 0x10000132, 8) (const, 0x0, 8), (const, 0xcc3b4c, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x5f0dac | 178 |
| expr_357 | ExprNode | (unique, 0x100002da, 8) (unique, 0x10000112, 8), (const, 0x0, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x5f0dac | 179 |
| expr_359 | ExprNode | (unique, 0x100002ea, 8) (unique, 0x10000132, 8), (const, 0x0, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x5f0dac | 180 |
| expr_361 | ExprNode | (unique, 0x10000392, 8) (unique, 0x22800, 8), (const, 0x1, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x5f0dac | 181 |
| expr_363 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100002da, 8), (unique, 0x10000392, 8), (const,... | — | — |
| stmt_364 | StmtNode | assignment | 0x5f0dac | 182 |
| expr_365 | ExprNode | (unique, 0x100003a2, 8) (unique, 0x22800, 8), (const, 0x3, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x5f0dac | 183 |
| expr_367 | ExprNode | (unique, 0x1000008d, 8) (unique, 0x100002ea, 8), (unique, 0x100003a2, 8), (co... | — | — |
| stmt_368 | StmtNode | assignment | 0x5f0dac | 184 |
| expr_369 | ExprNode | (unique, 0x10000416, 8) (unique, 0x1000008d, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x5f0dac | 185 |
| expr_371 | ExprNode | (unique, 0x1000041e, 8) (unique, 0xcb00, 8) | — | — |
| stmt_372 | StmtNode | store | 0x5f0db0 | 186 |
| expr_373 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100003d2, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x5f0db0 | 187 |
| expr_375 | ExprNode | (ram, 0xcc3b9c, 4) (ram, 0xcc3b9c, 4), (const, 0xbe, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x5f0db0 | 188 |
| expr_377 | ExprNode | (ram, 0xcc3ba0, 4) (ram, 0xcc3ba0, 4), (const, 0xbe, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x5f0db0 | 189 |
| expr_379 | ExprNode | (ram, 0xcc3ba4, 4) (ram, 0xcc3ba4, 4), (const, 0xbe, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x5f0db0 | 190 |
| expr_381 | ExprNode | (ram, 0xcc3ba8, 4) (ram, 0xcc3ba8, 4), (const, 0xbe, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x5f0db0 | 191 |
| expr_383 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xbe, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x5f0db0 | 192 |
| expr_385 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xbe, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x5f0db0 | 193 |
| expr_387 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xbe, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x5f0db0 | 194 |
| expr_389 | ExprNode | (ram, 0xdc6a58, 8) (ram, 0xdc6a58, 8), (const, 0xbe, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x5f0db0 | 195 |
| expr_391 | ExprNode | (unique, 0x1000014a, 8) (const, 0x0, 8), (const, 0xcc3b74, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x5f0db0 | 196 |
| expr_393 | ExprNode | (unique, 0x100002fa, 8) (unique, 0x1000014a, 8), (const, 0x0, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x5f0db0 | 197 |
| expr_395 | ExprNode | (unique, 0x100003b2, 8) (unique, 0x22800, 8), (const, 0x1, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x5f0db0 | 198 |
| expr_397 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002fa, 8), (unique, 0x100003b2, 8), (const,... | — | — |
| stmt_398 | StmtNode | load | 0x5f0db4 | 199 |
| expr_399 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x5f0db4 | 200 |
| expr_401 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_402 | StmtNode | store | 0x5f0dc4 | 201 |
| expr_403 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x48f00, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x5f0dc4 | 202 |
| expr_405 | ExprNode | (ram, 0xcc3b9c, 4) (ram, 0xcc3b9c, 4), (const, 0xcb, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x5f0dc4 | 203 |
| expr_407 | ExprNode | (ram, 0xcc3ba0, 4) (ram, 0xcc3ba0, 4), (const, 0xcb, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x5f0dc4 | 204 |
| expr_409 | ExprNode | (ram, 0xcc3ba4, 4) (ram, 0xcc3ba4, 4), (const, 0xcb, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x5f0dc4 | 205 |
| expr_411 | ExprNode | (ram, 0xcc3ba8, 4) (ram, 0xcc3ba8, 4), (const, 0xcb, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x5f0dc4 | 206 |
| expr_413 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xcb, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x5f0dc4 | 207 |
| expr_415 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xcb, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x5f0dc4 | 208 |
| expr_417 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xcb, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x5f0dc4 | 209 |
| expr_419 | ExprNode | (ram, 0xdc6a58, 8) (ram, 0xdc6a58, 8), (const, 0xcb, 4) | — | — |
| stmt_420 | StmtNode | load | 0x5f0dc8 | 210 |
| expr_421 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x5f0dc8 | 211 |
| expr_423 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_424 | StmtNode | store | 0x5f0dd8 | 212 |
| expr_425 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x48f00, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x5f0dd8 | 213 |
| expr_427 | ExprNode | (ram, 0xcc3b9c, 4) (ram, 0xcc3b9c, 4), (const, 0xd9, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x5f0dd8 | 214 |
| expr_429 | ExprNode | (ram, 0xcc3ba0, 4) (ram, 0xcc3ba0, 4), (const, 0xd9, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x5f0dd8 | 215 |
| expr_431 | ExprNode | (ram, 0xcc3ba4, 4) (ram, 0xcc3ba4, 4), (const, 0xd9, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x5f0dd8 | 216 |
| expr_433 | ExprNode | (ram, 0xcc3ba8, 4) (ram, 0xcc3ba8, 4), (const, 0xd9, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x5f0dd8 | 217 |
| expr_435 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xd9, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x5f0dd8 | 218 |
| expr_437 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xd9, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x5f0dd8 | 219 |
| expr_439 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xd9, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x5f0dd8 | 220 |
| expr_441 | ExprNode | (ram, 0xdc6a58, 8) (ram, 0xdc6a58, 8), (const, 0xd9, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x5f0dd8 | 221 |
| expr_443 | ExprNode | (unique, 0x100003d6, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x5f0e08 | 222 |
| expr_445 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x5f0e18 | 223 |
| expr_447 | ExprNode | (register, 0x4048, 4) (const, 0xff, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x5f0e28 | 224 |
| expr_449 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_450 | StmtNode | branch | 0x5f0e40 | 225 |
| expr_451 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_452 | StmtNode | assignment | 0x5f0e40 | 226 |
| expr_453 | ExprNode | (unique, 0x3b200, 4) (const, 0x0, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x5f0e40 | 227 |
| expr_455 | ExprNode | (unique, 0x3b200, 4) (register, 0x4048, 4), (unique, 0x3b200, 4) | — | — |
| stmt_456 | StmtNode | branch | 0x5f0e44 | 228 |
| expr_457 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_458 | StmtNode | assignment | 0x5f0e44 | 229 |
| expr_459 | ExprNode | (unique, 0x3b200, 4) (const, 0xff, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x5f0e44 | 230 |
| expr_461 | ExprNode | (unique, 0x3b200, 4) (unique, 0x100003e2, 4), (unique, 0x3b200, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x5f0e44 | 231 |
| expr_463 | ExprNode | (register, 0x4058, 4) (const, 0x32, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x5f0e44 | 232 |
| expr_465 | ExprNode | (unique, 0x100003e2, 4) (register, 0x4058, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x5f0e50 | 233 |
| expr_467 | ExprNode | (unique, 0x3b200, 4) (const, 0x0, 4) | — | — |
| stmt_468 | StmtNode | branch | 0x5f0e50 | 234 |
| expr_469 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_470 | StmtNode | assignment | 0x5f0e50 | 235 |
| expr_471 | ExprNode | (unique, 0x3b200, 4) (unique, 0x100003da, 4), (unique, 0x100003de, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x5f0e50 | 236 |
| expr_473 | ExprNode | (unique, 0x100003da, 4) (unique, 0x3b200, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x5f0e50 | 237 |
| expr_475 | ExprNode | (unique, 0x100003de, 4) (register, 0x4058, 4) | — | — |
| stmt_476 | StmtNode | store | 0x5f0e58 | 238 |
| expr_477 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (ram, 0xcdc558, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x5f0e58 | 239 |
| expr_479 | ExprNode | (ram, 0xcc3b9c, 4) (ram, 0xcc3b9c, 4), (const, 0x147, 4) | — | — |
| stmt_480 | StmtNode | assignment | 0x5f0e58 | 240 |
| expr_481 | ExprNode | (ram, 0xcc3ba0, 4) (ram, 0xcc3ba0, 4), (const, 0x147, 4) | — | — |
| stmt_482 | StmtNode | assignment | 0x5f0e58 | 241 |
| expr_483 | ExprNode | (ram, 0xcc3ba4, 4) (ram, 0xcc3ba4, 4), (const, 0x147, 4) | — | — |
| stmt_484 | StmtNode | assignment | 0x5f0e58 | 242 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5f0cf0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x1000018a, 8) | exact |
| 1 | 0x5f0cf0 | (unique, 0x1000018a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000018a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x5f0cf8 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 3 | 0x5f0cf8 | if ((unique, 0x31500, 1)) goto (ram, 0x5f109c, 1) |  | (ram, 0x5f109c, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x5f0d04 | (ram, 0x321f40, 8)((const, 0x8, 4), (const, 0x0, 8)) |  | (ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x0, 8) | inferred |
| 5 | 0x5f0d04 | (ram, 0xcc3b9c, 4) = indirect((ram, 0xcc3b9c, 4), (const, 0x46, 4)) | (ram, 0xcc3b9c, 4) | (ram, 0xcc3b9c, 4), (const, 0x46, 4) | inferred |
| 6 | 0x5f0d04 | (ram, 0xcc3ba0, 4) = indirect((ram, 0xcc3ba0, 4), (const, 0x46, 4)) | (ram, 0xcc3ba0, 4) | (ram, 0xcc3ba0, 4), (const, 0x46, 4) | inferred |
| 7 | 0x5f0d04 | (ram, 0xcc3ba4, 4) = indirect((ram, 0xcc3ba4, 4), (const, 0x46, 4)) | (ram, 0xcc3ba4, 4) | (ram, 0xcc3ba4, 4), (const, 0x46, 4) | inferred |
| 8 | 0x5f0d04 | (ram, 0xcc3ba8, 4) = indirect((ram, 0xcc3ba8, 4), (const, 0x46, 4)) | (ram, 0xcc3ba8, 4) | (ram, 0xcc3ba8, 4), (const, 0x46, 4) | inferred |
| 9 | 0x5f0d04 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x46, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x46, 4) | inferred |
| 10 | 0x5f0d04 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x46, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x46, 4) | inferred |
| 11 | 0x5f0d04 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x46, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x46, 4) | inferred |
| 12 | 0x5f0d04 | (ram, 0xdc6a58, 8) = indirect((ram, 0xdc6a58, 8), (const, 0x46, 4)) | (ram, 0xdc6a58, 8) | (ram, 0xdc6a58, 8), (const, 0x46, 4) | inferred |
| 13 | 0x5f0d10 | (ram, 0x321f40, 8)((const, 0x6, 4), (const, 0x0, 8)) |  | (ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x0, 8) | inferred |
| 14 | 0x5f0d10 | (ram, 0xcc3b9c, 4) = indirect((ram, 0xcc3b9c, 4), (const, 0x4c, 4)) | (ram, 0xcc3b9c, 4) | (ram, 0xcc3b9c, 4), (const, 0x4c, 4) | inferred |
| 15 | 0x5f0d10 | (ram, 0xcc3ba0, 4) = indirect((ram, 0xcc3ba0, 4), (const, 0x4c, 4)) | (ram, 0xcc3ba0, 4) | (ram, 0xcc3ba0, 4), (const, 0x4c, 4) | inferred |
| 16 | 0x5f0d10 | (ram, 0xcc3ba4, 4) = indirect((ram, 0xcc3ba4, 4), (const, 0x4c, 4)) | (ram, 0xcc3ba4, 4) | (ram, 0xcc3ba4, 4), (const, 0x4c, 4) | inferred |
| 17 | 0x5f0d10 | (ram, 0xcc3ba8, 4) = indirect((ram, 0xcc3ba8, 4), (const, 0x4c, 4)) | (ram, 0xcc3ba8, 4) | (ram, 0xcc3ba8, 4), (const, 0x4c, 4) | inferred |
| 18 | 0x5f0d10 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4c, 4) | inferred |
| 19 | 0x5f0d10 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x4c, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x4c, 4) | inferred |
| 20 | 0x5f0d10 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x4c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x4c, 4) | inferred |
| 21 | 0x5f0d10 | (ram, 0xdc6a58, 8) = indirect((ram, 0xdc6a58, 8), (const, 0x4c, 4)) | (ram, 0xdc6a58, 8) | (ram, 0xdc6a58, 8), (const, 0x4c, 4) | inferred |
| 22 | 0x5f0d1c | (ram, 0x321f40, 8)((const, 0xc, 4), (const, 0x1, 8)) |  | (ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x1, 8) | inferred |
| 23 | 0x5f0d1c | (ram, 0xcc3b9c, 4) = indirect((ram, 0xcc3b9c, 4), (const, 0x52, 4)) | (ram, 0xcc3b9c, 4) | (ram, 0xcc3b9c, 4), (const, 0x52, 4) | inferred |
| 24 | 0x5f0d1c | (ram, 0xcc3ba0, 4) = indirect((ram, 0xcc3ba0, 4), (const, 0x52, 4)) | (ram, 0xcc3ba0, 4) | (ram, 0xcc3ba0, 4), (const, 0x52, 4) | inferred |
| 25 | 0x5f0d1c | (ram, 0xcc3ba4, 4) = indirect((ram, 0xcc3ba4, 4), (const, 0x52, 4)) | (ram, 0xcc3ba4, 4) | (ram, 0xcc3ba4, 4), (const, 0x52, 4) | inferred |
| 26 | 0x5f0d1c | (ram, 0xcc3ba8, 4) = indirect((ram, 0xcc3ba8, 4), (const, 0x52, 4)) | (ram, 0xcc3ba8, 4) | (ram, 0xcc3ba8, 4), (const, 0x52, 4) | inferred |
| 27 | 0x5f0d1c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x52, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x52, 4) | inferred |
| 28 | 0x5f0d1c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x52, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x52, 4) | inferred |
| 29 | 0x5f0d1c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x52, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x52, 4) | inferred |
| 30 | 0x5f0d1c | (ram, 0xdc6a58, 8) = indirect((ram, 0xdc6a58, 8), (const, 0x52, 4)) | (ram, 0xdc6a58, 8) | (ram, 0xdc6a58, 8), (const, 0x52, 4) | inferred |
| 31 | 0x5f0d28 | (ram, 0x321f40, 8)((const, 0xa, 4), (const, 0x5, 8)) |  | (ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x5, 8) | inferred |
| 32 | 0x5f0d28 | (ram, 0xcc3b9c, 4) = indirect((ram, 0xcc3b9c, 4), (const, 0x56, 4)) | (ram, 0xcc3b9c, 4) | (ram, 0xcc3b9c, 4), (const, 0x56, 4) | inferred |
| 33 | 0x5f0d28 | (ram, 0xcc3ba0, 4) = indirect((ram, 0xcc3ba0, 4), (const, 0x56, 4)) | (ram, 0xcc3ba0, 4) | (ram, 0xcc3ba0, 4), (const, 0x56, 4) | inferred |
| 34 | 0x5f0d28 | (ram, 0xcc3ba4, 4) = indirect((ram, 0xcc3ba4, 4), (const, 0x56, 4)) | (ram, 0xcc3ba4, 4) | (ram, 0xcc3ba4, 4), (const, 0x56, 4) | inferred |
| 35 | 0x5f0d28 | (ram, 0xcc3ba8, 4) = indirect((ram, 0xcc3ba8, 4), (const, 0x56, 4)) | (ram, 0xcc3ba8, 4) | (ram, 0xcc3ba8, 4), (const, 0x56, 4) | inferred |
| 36 | 0x5f0d28 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x56, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x56, 4) | inferred |
| 37 | 0x5f0d28 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x56, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x56, 4) | inferred |
| 38 | 0x5f0d28 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x56, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x56, 4) | inferred |
| 39 | 0x5f0d28 | (ram, 0xdc6a58, 8) = indirect((ram, 0xdc6a58, 8), (const, 0x56, 4)) | (ram, 0xdc6a58, 8) | (ram, 0xdc6a58, 8), (const, 0x56, 4) | inferred |
| 40 | 0x5f0d34 | (ram, 0x321f40, 8)((const, 0xb, 4), (unique, 0x100000ba, 8)) |  | (ram, 0x321f40, 8), (const, 0xb, 4), (unique, 0x100000ba, 8) | inferred |
| 41 | 0x5f0d34 | (ram, 0xcc3b9c, 4) = indirect((ram, 0xcc3b9c, 4), (const, 0x5a, 4)) | (ram, 0xcc3b9c, 4) | (ram, 0xcc3b9c, 4), (const, 0x5a, 4) | inferred |
| 42 | 0x5f0d34 | (ram, 0xcc3ba0, 4) = indirect((ram, 0xcc3ba0, 4), (const, 0x5a, 4)) | (ram, 0xcc3ba0, 4) | (ram, 0xcc3ba0, 4), (const, 0x5a, 4) | inferred |
| 43 | 0x5f0d34 | (ram, 0xcc3ba4, 4) = indirect((ram, 0xcc3ba4, 4), (const, 0x5a, 4)) | (ram, 0xcc3ba4, 4) | (ram, 0xcc3ba4, 4), (const, 0x5a, 4) | inferred |
| 44 | 0x5f0d34 | (ram, 0xcc3ba8, 4) = indirect((ram, 0xcc3ba8, 4), (const, 0x5a, 4)) | (ram, 0xcc3ba8, 4) | (ram, 0xcc3ba8, 4), (const, 0x5a, 4) | inferred |
| 45 | 0x5f0d34 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x5a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x5a, 4) | inferred |
| 46 | 0x5f0d34 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x5a, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x5a, 4) | inferred |
| 47 | 0x5f0d34 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x5a, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x5a, 4) | inferred |
| 48 | 0x5f0d34 | (ram, 0xdc6a58, 8) = indirect((ram, 0xdc6a58, 8), (const, 0x5a, 4)) | (ram, 0xdc6a58, 8) | (ram, 0xdc6a58, 8), (const, 0x5a, 4) | inferred |
| 49 | 0x5f0d34 | (unique, 0x100000ba, 8) = ptrsub((const, 0x0, 8), (const, 0x8, 8)) | (unique, 0x100000ba, 8) | (const, 0x0, 8), (const, 0x8, 8) | inferred |
| 50 | 0x5f0d48 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x10000192, 8) | exact |
| 51 | 0x5f0d48 | (unique, 0x10000192, 8) = ptrsub((ram, 0xdc6a58, 8), (const, 0x0, 8)) | (unique, 0x10000192, 8) | (ram, 0xdc6a58, 8), (const, 0x0, 8) | inferred |
| 52 | 0x5f0d4c | (ram, 0x321f40, 8)((const, 0x1, 4), (register, 0x4008, 8)) |  | (ram, 0x321f40, 8), (const, 0x1, 4), (register, 0x4008, 8) | inferred |
| 53 | 0x5f0d4c | (ram, 0xcc3b9c, 4) = indirect((ram, 0xcc3b9c, 4), (const, 0x64, 4)) | (ram, 0xcc3b9c, 4) | (ram, 0xcc3b9c, 4), (const, 0x64, 4) | inferred |
| 54 | 0x5f0d4c | (ram, 0xcc3ba0, 4) = indirect((ram, 0xcc3ba0, 4), (const, 0x64, 4)) | (ram, 0xcc3ba0, 4) | (ram, 0xcc3ba0, 4), (const, 0x64, 4) | inferred |
| 55 | 0x5f0d4c | (ram, 0xcc3ba4, 4) = indirect((ram, 0xcc3ba4, 4), (const, 0x64, 4)) | (ram, 0xcc3ba4, 4) | (ram, 0xcc3ba4, 4), (const, 0x64, 4) | inferred |
| 56 | 0x5f0d4c | (ram, 0xcc3ba8, 4) = indirect((ram, 0xcc3ba8, 4), (const, 0x64, 4)) | (ram, 0xcc3ba8, 4) | (ram, 0xcc3ba8, 4), (const, 0x64, 4) | inferred |
| 57 | 0x5f0d4c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x64, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x64, 4) | inferred |
| 58 | 0x5f0d4c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x64, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x64, 4) | inferred |
| 59 | 0x5f0d4c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x64, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x64, 4) | inferred |
| 60 | 0x5f0d4c | (ram, 0xdc6a58, 8) = indirect((ram, 0xdc6a58, 8), (const, 0x64, 4)) | (ram, 0xdc6a58, 8) | (ram, 0xdc6a58, 8), (const, 0x64, 4) | inferred |
| 61 | 0x5f0d58 | (register, 0x40b8, 8) = int_sext((register, 0x4008, 4)) | (register, 0x40b8, 8) | (register, 0x4008, 4) | inferred |
| 62 | 0x5f0d60 | (unique, 0xb700, 8) = int_sext((register, 0x4008, 4)) | (unique, 0xb700, 8) | (register, 0x4008, 4) | inferred |
| 63 | 0x5f0d60 | (unique, 0xb900, 8) = int_mult((unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xb900, 8) | (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 64 | 0x5f0d60 | (unique, 0x22800, 8) = (register, 0x40b8, 8) + (unique, 0xb900, 8) | (unique, 0x22800, 8) | (register, 0x40b8, 8), (unique, 0xb900, 8) | exact |
| 65 | 0x5f0d68 | (unique, 0x10000142, 8) = ptrsub((const, 0x0, 8), (const, 0xcc3b74, 8)) | (unique, 0x10000142, 8) | (const, 0x0, 8), (const, 0xcc3b74, 8) | inferred |
| 66 | 0x5f0d68 | (unique, 0x1000019a, 8) = ptrsub((unique, 0x10000142, 8), (const, 0x0, 8)) | (unique, 0x1000019a, 8) | (unique, 0x10000142, 8), (const, 0x0, 8) | inferred |
| 67 | 0x5f0d68 | (unique, 0x24100, 8) = ptradd((unique, 0x1000019a, 8), (unique, 0x22800, 8), (const, 0x4, 8)) | (unique, 0x24100, 8) | (unique, 0x1000019a, 8), (unique, 0x22800, 8), (const, 0x4, 8) | inferred |
| 68 | 0x5f0d6c | *((unique, 0xc000, 8)) = (ram, 0xcc3ba8, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcc3ba8, 4) | exact |
| 69 | 0x5f0d6c | (ram, 0xcc3b9c, 4) = indirect((ram, 0xcc3b9c, 4), (const, 0x84, 4)) | (ram, 0xcc3b9c, 4) | (ram, 0xcc3b9c, 4), (const, 0x84, 4) | inferred |
| 70 | 0x5f0d6c | (ram, 0xcc3ba0, 4) = indirect((ram, 0xcc3ba0, 4), (const, 0x84, 4)) | (ram, 0xcc3ba0, 4) | (ram, 0xcc3ba0, 4), (const, 0x84, 4) | inferred |
| 71 | 0x5f0d6c | (ram, 0xcc3ba4, 4) = indirect((ram, 0xcc3ba4, 4), (const, 0x84, 4)) | (ram, 0xcc3ba4, 4) | (ram, 0xcc3ba4, 4), (const, 0x84, 4) | inferred |
| 72 | 0x5f0d6c | (ram, 0xcc3ba8, 4) = indirect((ram, 0xcc3ba8, 4), (const, 0x84, 4)) | (ram, 0xcc3ba8, 4) | (ram, 0xcc3ba8, 4), (const, 0x84, 4) | inferred |
| 73 | 0x5f0d6c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x84, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x84, 4) | inferred |
| 74 | 0x5f0d6c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x84, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x84, 4) | inferred |
| 75 | 0x5f0d6c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x84, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x84, 4) | inferred |
| 76 | 0x5f0d6c | (ram, 0xdc6a58, 8) = indirect((ram, 0xdc6a58, 8), (const, 0x84, 4)) | (ram, 0xdc6a58, 8) | (ram, 0xdc6a58, 8), (const, 0x84, 4) | inferred |
| 77 | 0x5f0d6c | (unique, 0x1000017a, 8) = ptrsub((const, 0x0, 8), (const, 0xcc3b74, 8)) | (unique, 0x1000017a, 8) | (const, 0x0, 8), (const, 0xcc3b74, 8) | inferred |
| 78 | 0x5f0d6c | (unique, 0x1000026a, 8) = ptrsub((unique, 0x1000017a, 8), (const, 0x0, 8)) | (unique, 0x1000026a, 8) | (unique, 0x1000017a, 8), (const, 0x0, 8) | inferred |
| 79 | 0x5f0d6c | (unique, 0x10000312, 8) = (unique, 0x22800, 8) + (const, 0x4, 8) | (unique, 0x10000312, 8) | (unique, 0x22800, 8), (const, 0x4, 8) | exact |
| 80 | 0x5f0d6c | (unique, 0xc000, 8) = ptradd((unique, 0x1000026a, 8), (unique, 0x10000312, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000026a, 8), (unique, 0x10000312, 8), (const, 0x4, 8) | inferred |
| 81 | 0x5f0d80 | *((unique, 0xc000, 8)) = (ram, 0xcc3ba4, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcc3ba4, 4) | exact |
| 82 | 0x5f0d80 | (ram, 0xcc3b9c, 4) = indirect((ram, 0xcc3b9c, 4), (const, 0x92, 4)) | (ram, 0xcc3b9c, 4) | (ram, 0xcc3b9c, 4), (const, 0x92, 4) | inferred |
| 83 | 0x5f0d80 | (ram, 0xcc3ba0, 4) = indirect((ram, 0xcc3ba0, 4), (const, 0x92, 4)) | (ram, 0xcc3ba0, 4) | (ram, 0xcc3ba0, 4), (const, 0x92, 4) | inferred |
| 84 | 0x5f0d80 | (ram, 0xcc3ba4, 4) = indirect((ram, 0xcc3ba4, 4), (const, 0x92, 4)) | (ram, 0xcc3ba4, 4) | (ram, 0xcc3ba4, 4), (const, 0x92, 4) | inferred |
| 85 | 0x5f0d80 | (ram, 0xcc3ba8, 4) = indirect((ram, 0xcc3ba8, 4), (const, 0x92, 4)) | (ram, 0xcc3ba8, 4) | (ram, 0xcc3ba8, 4), (const, 0x92, 4) | inferred |
| 86 | 0x5f0d80 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x92, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x92, 4) | inferred |
| 87 | 0x5f0d80 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x92, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x92, 4) | inferred |
| 88 | 0x5f0d80 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x92, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x92, 4) | inferred |
| 89 | 0x5f0d80 | (ram, 0xdc6a58, 8) = indirect((ram, 0xdc6a58, 8), (const, 0x92, 4)) | (ram, 0xdc6a58, 8) | (ram, 0xdc6a58, 8), (const, 0x92, 4) | inferred |
| 90 | 0x5f0d80 | (unique, 0x1000016a, 8) = ptrsub((const, 0x0, 8), (const, 0xcc3b74, 8)) | (unique, 0x1000016a, 8) | (const, 0x0, 8), (const, 0xcc3b74, 8) | inferred |
| 91 | 0x5f0d80 | (unique, 0x1000027a, 8) = ptrsub((unique, 0x1000016a, 8), (const, 0x0, 8)) | (unique, 0x1000027a, 8) | (unique, 0x1000016a, 8), (const, 0x0, 8) | inferred |
| 92 | 0x5f0d80 | (unique, 0x10000322, 8) = (unique, 0x22800, 8) + (const, 0x3, 8) | (unique, 0x10000322, 8) | (unique, 0x22800, 8), (const, 0x3, 8) | exact |
| 93 | 0x5f0d80 | (unique, 0xc000, 8) = ptradd((unique, 0x1000027a, 8), (unique, 0x10000322, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000027a, 8), (unique, 0x10000322, 8), (const, 0x4, 8) | inferred |
| 94 | 0x5f0d8c | (unique, 0x100000c2, 8) = ptrsub((const, 0x0, 8), (const, 0xcc3b24, 8)) | (unique, 0x100000c2, 8) | (const, 0x0, 8), (const, 0xcc3b24, 8) | inferred |
| 95 | 0x5f0d8c | (unique, 0x100001ba, 8) = ptrsub((unique, 0x100000c2, 8), (const, 0x0, 8)) | (unique, 0x100001ba, 8) | (unique, 0x100000c2, 8), (const, 0x0, 8) | inferred |
| 96 | 0x5f0d8c | (unique, 0x24100, 8) = ptradd((unique, 0x100001ba, 8), (unique, 0x22800, 8), (const, 0x4, 8)) | (unique, 0x24100, 8) | (unique, 0x100001ba, 8), (unique, 0x22800, 8), (const, 0x4, 8) | inferred |
| 97 | 0x5f0d90 | (unique, 0x10000102, 8) = ptrsub((const, 0x0, 8), (const, 0xcc3b4c, 8)) | (unique, 0x10000102, 8) | (const, 0x0, 8), (const, 0xcc3b4c, 8) | inferred |
| 98 | 0x5f0d90 | (unique, 0x100001ca, 8) = ptrsub((unique, 0x10000102, 8), (const, 0x0, 8)) | (unique, 0x100001ca, 8) | (unique, 0x10000102, 8), (const, 0x0, 8) | inferred |
| 99 | 0x5f0d90 | (unique, 0x24100, 8) = ptradd((unique, 0x100001ca, 8), (unique, 0x22800, 8), (const, 0x4, 8)) | (unique, 0x24100, 8) | (unique, 0x100001ca, 8), (unique, 0x22800, 8), (const, 0x4, 8) | inferred |
| 100 | 0x5f0d94 | *((unique, 0xc000, 8)) = (ram, 0xcc3ba0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcc3ba0, 4) | exact |
| 101 | 0x5f0d94 | (ram, 0xcc3b9c, 4) = indirect((ram, 0xcc3b9c, 4), (const, 0xac, 4)) | (ram, 0xcc3b9c, 4) | (ram, 0xcc3b9c, 4), (const, 0xac, 4) | inferred |
| 102 | 0x5f0d94 | (ram, 0xcc3ba0, 4) = indirect((ram, 0xcc3ba0, 4), (const, 0xac, 4)) | (ram, 0xcc3ba0, 4) | (ram, 0xcc3ba0, 4), (const, 0xac, 4) | inferred |
| 103 | 0x5f0d94 | (ram, 0xcc3ba4, 4) = indirect((ram, 0xcc3ba4, 4), (const, 0xac, 4)) | (ram, 0xcc3ba4, 4) | (ram, 0xcc3ba4, 4), (const, 0xac, 4) | inferred |
| 104 | 0x5f0d94 | (ram, 0xcc3ba8, 4) = indirect((ram, 0xcc3ba8, 4), (const, 0xac, 4)) | (ram, 0xcc3ba8, 4) | (ram, 0xcc3ba8, 4), (const, 0xac, 4) | inferred |
| 105 | 0x5f0d94 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xac, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xac, 4) | inferred |
| 106 | 0x5f0d94 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xac, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xac, 4) | inferred |
| 107 | 0x5f0d94 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xac, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xac, 4) | inferred |
| 108 | 0x5f0d94 | (ram, 0xdc6a58, 8) = indirect((ram, 0xdc6a58, 8), (const, 0xac, 4)) | (ram, 0xdc6a58, 8) | (ram, 0xdc6a58, 8), (const, 0xac, 4) | inferred |
| 109 | 0x5f0d94 | (unique, 0x1000015a, 8) = ptrsub((const, 0x0, 8), (const, 0xcc3b74, 8)) | (unique, 0x1000015a, 8) | (const, 0x0, 8), (const, 0xcc3b74, 8) | inferred |
| 110 | 0x5f0d94 | (unique, 0x1000028a, 8) = ptrsub((unique, 0x1000015a, 8), (const, 0x0, 8)) | (unique, 0x1000028a, 8) | (unique, 0x1000015a, 8), (const, 0x0, 8) | inferred |
| 111 | 0x5f0d94 | (unique, 0x10000342, 8) = (unique, 0x22800, 8) + (const, 0x2, 8) | (unique, 0x10000342, 8) | (unique, 0x22800, 8), (const, 0x2, 8) | exact |
| 112 | 0x5f0d94 | (unique, 0xc000, 8) = ptradd((unique, 0x1000028a, 8), (unique, 0x10000342, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000028a, 8), (unique, 0x10000342, 8), (const, 0x4, 8) | inferred |
| 113 | 0x5f0d94 | (unique, 0x100003d2, 4) = copy((ram, 0xcc3b9c, 4)) | (unique, 0x100003d2, 4) | (ram, 0xcc3b9c, 4) | inferred |
| 114 | 0x5f0d98 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x100003e6, 8) | exact |
| 115 | 0x5f0d98 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x100003ee, 8) | exact |
| 116 | 0x5f0d98 | (unique, 0x100000e2, 8) = ptrsub((const, 0x0, 8), (const, 0xcc3b24, 8)) | (unique, 0x100000e2, 8) | (const, 0x0, 8), (const, 0xcc3b24, 8) | inferred |
| 117 | 0x5f0d98 | (unique, 0x1000029a, 8) = ptrsub((unique, 0x100000e2, 8), (const, 0x0, 8)) | (unique, 0x1000029a, 8) | (unique, 0x100000e2, 8), (const, 0x0, 8) | inferred |
| 118 | 0x5f0d98 | (unique, 0x10000352, 8) = (unique, 0x22800, 8) + (const, 0x2, 8) | (unique, 0x10000352, 8) | (unique, 0x22800, 8), (const, 0x2, 8) | exact |
| 119 | 0x5f0d98 | (unique, 0x10000075, 8) = ptradd((unique, 0x1000029a, 8), (unique, 0x10000352, 8), (const, 0x4, 8)) | (unique, 0x10000075, 8) | (unique, 0x1000029a, 8), (unique, 0x10000352, 8), (const, 0x4, 8) | inferred |
| 120 | 0x5f0d98 | (unique, 0x100003e6, 8) = cast((unique, 0x10000075, 8)) | (unique, 0x100003e6, 8) | (unique, 0x10000075, 8) | inferred |
| 121 | 0x5f0d98 | (unique, 0x100003ee, 8) = cast((unique, 0x24100, 8)) | (unique, 0x100003ee, 8) | (unique, 0x24100, 8) | inferred |
| 122 | 0x5f0d9c | (register, 0x5028, 8) = *((const, 0x1b1, 4)) | (register, 0x5028, 8) | (const, 0x1b1, 4), (unique, 0x100003f6, 8) | exact |
| 123 | 0x5f0d9c | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0x100003fe, 8) | exact |
| 124 | 0x5f0d9c | (unique, 0x10000122, 8) = ptrsub((const, 0x0, 8), (const, 0xcc3b4c, 8)) | (unique, 0x10000122, 8) | (const, 0x0, 8), (const, 0xcc3b4c, 8) | inferred |
| 125 | 0x5f0d9c | (unique, 0x100002aa, 8) = ptrsub((unique, 0x10000122, 8), (const, 0x0, 8)) | (unique, 0x100002aa, 8) | (unique, 0x10000122, 8), (const, 0x0, 8) | inferred |
| 126 | 0x5f0d9c | (unique, 0x10000362, 8) = (unique, 0x22800, 8) + (const, 0x2, 8) | (unique, 0x10000362, 8) | (unique, 0x22800, 8), (const, 0x2, 8) | exact |
| 127 | 0x5f0d9c | (unique, 0x10000085, 8) = ptradd((unique, 0x100002aa, 8), (unique, 0x10000362, 8), (const, 0x4, 8)) | (unique, 0x10000085, 8) | (unique, 0x100002aa, 8), (unique, 0x10000362, 8), (const, 0x4, 8) | inferred |
| 128 | 0x5f0d9c | (unique, 0x100003f6, 8) = cast((unique, 0x10000085, 8)) | (unique, 0x100003f6, 8) | (unique, 0x10000085, 8) | inferred |
| 129 | 0x5f0d9c | (unique, 0x100003fe, 8) = cast((unique, 0x24100, 8)) | (unique, 0x100003fe, 8) | (unique, 0x24100, 8) | inferred |
| 130 | 0x5f0da8 | *((unique, 0x10000406, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000406, 8), (register, 0x5008, 8) | exact |
| 131 | 0x5f0da8 | *((unique, 0x1000040e, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0x1000040e, 8), (register, 0x5000, 8) | exact |
| 132 | 0x5f0da8 | (ram, 0xcc3b9c, 4) = indirect((ram, 0xcc3b9c, 4), (const, 0x411, 4)) | (ram, 0xcc3b9c, 4) | (ram, 0xcc3b9c, 4), (const, 0x411, 4) | inferred |
| 133 | 0x5f0da8 | (ram, 0xcc3b9c, 4) = indirect((ram, 0xcc3b9c, 4), (const, 0x412, 4)) | (ram, 0xcc3b9c, 4) | (ram, 0xcc3b9c, 4), (const, 0x412, 4) | inferred |
| 134 | 0x5f0da8 | (ram, 0xcc3ba0, 4) = indirect((ram, 0xcc3ba0, 4), (const, 0x411, 4)) | (ram, 0xcc3ba0, 4) | (ram, 0xcc3ba0, 4), (const, 0x411, 4) | inferred |
| 135 | 0x5f0da8 | (ram, 0xcc3ba0, 4) = indirect((ram, 0xcc3ba0, 4), (const, 0x412, 4)) | (ram, 0xcc3ba0, 4) | (ram, 0xcc3ba0, 4), (const, 0x412, 4) | inferred |
| 136 | 0x5f0da8 | (ram, 0xcc3ba4, 4) = indirect((ram, 0xcc3ba4, 4), (const, 0x411, 4)) | (ram, 0xcc3ba4, 4) | (ram, 0xcc3ba4, 4), (const, 0x411, 4) | inferred |
| 137 | 0x5f0da8 | (ram, 0xcc3ba4, 4) = indirect((ram, 0xcc3ba4, 4), (const, 0x412, 4)) | (ram, 0xcc3ba4, 4) | (ram, 0xcc3ba4, 4), (const, 0x412, 4) | inferred |
| 138 | 0x5f0da8 | (ram, 0xcc3ba8, 4) = indirect((ram, 0xcc3ba8, 4), (const, 0x411, 4)) | (ram, 0xcc3ba8, 4) | (ram, 0xcc3ba8, 4), (const, 0x411, 4) | inferred |
| 139 | 0x5f0da8 | (ram, 0xcc3ba8, 4) = indirect((ram, 0xcc3ba8, 4), (const, 0x412, 4)) | (ram, 0xcc3ba8, 4) | (ram, 0xcc3ba8, 4), (const, 0x412, 4) | inferred |
| 140 | 0x5f0da8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x411, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x411, 4) | inferred |
| 141 | 0x5f0da8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x412, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x412, 4) | inferred |
| 142 | 0x5f0da8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x411, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x411, 4) | inferred |
| 143 | 0x5f0da8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x412, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x412, 4) | inferred |
| 144 | 0x5f0da8 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x411, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x411, 4) | inferred |
| 145 | 0x5f0da8 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x412, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x412, 4) | inferred |
| 146 | 0x5f0da8 | (ram, 0xdc6a58, 8) = indirect((ram, 0xdc6a58, 8), (const, 0x411, 4)) | (ram, 0xdc6a58, 8) | (ram, 0xdc6a58, 8), (const, 0x411, 4) | inferred |
| 147 | 0x5f0da8 | (ram, 0xdc6a58, 8) = indirect((ram, 0xdc6a58, 8), (const, 0x412, 4)) | (ram, 0xdc6a58, 8) | (ram, 0xdc6a58, 8), (const, 0x412, 4) | inferred |
| 148 | 0x5f0da8 | (unique, 0x100000d2, 8) = ptrsub((const, 0x0, 8), (const, 0xcc3b24, 8)) | (unique, 0x100000d2, 8) | (const, 0x0, 8), (const, 0xcc3b24, 8) | inferred |
| 149 | 0x5f0da8 | (unique, 0x100000f2, 8) = ptrsub((const, 0x0, 8), (const, 0xcc3b24, 8)) | (unique, 0x100000f2, 8) | (const, 0x0, 8), (const, 0xcc3b24, 8) | inferred |
| 150 | 0x5f0da8 | (unique, 0x100002ba, 8) = ptrsub((unique, 0x100000d2, 8), (const, 0x0, 8)) | (unique, 0x100002ba, 8) | (unique, 0x100000d2, 8), (const, 0x0, 8) | inferred |
| 151 | 0x5f0da8 | (unique, 0x100002ca, 8) = ptrsub((unique, 0x100000f2, 8), (const, 0x0, 8)) | (unique, 0x100002ca, 8) | (unique, 0x100000f2, 8), (const, 0x0, 8) | inferred |
| 152 | 0x5f0da8 | (unique, 0x10000372, 8) = (unique, 0x22800, 8) + (const, 0x1, 8) | (unique, 0x10000372, 8) | (unique, 0x22800, 8), (const, 0x1, 8) | exact |
| 153 | 0x5f0da8 | (unique, 0xcb00, 8) = ptradd((unique, 0x100002ba, 8), (unique, 0x10000372, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x100002ba, 8), (unique, 0x10000372, 8), (const, 0x4, 8) | inferred |
| 154 | 0x5f0da8 | (unique, 0x10000382, 8) = (unique, 0x22800, 8) + (const, 0x3, 8) | (unique, 0x10000382, 8) | (unique, 0x22800, 8), (const, 0x3, 8) | exact |
| 155 | 0x5f0da8 | (unique, 0x1000007d, 8) = ptradd((unique, 0x100002ca, 8), (unique, 0x10000382, 8), (const, 0x4, 8)) | (unique, 0x1000007d, 8) | (unique, 0x100002ca, 8), (unique, 0x10000382, 8), (const, 0x4, 8) | inferred |
| 156 | 0x5f0da8 | (unique, 0x10000406, 8) = cast((unique, 0x1000007d, 8)) | (unique, 0x10000406, 8) | (unique, 0x1000007d, 8) | inferred |
| 157 | 0x5f0da8 | (unique, 0x1000040e, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x1000040e, 8) | (unique, 0xcb00, 8) | inferred |
| 158 | 0x5f0dac | *((unique, 0x10000416, 8)) = (register, 0x5028, 8) |  | (const, 0x1b1, 4), (unique, 0x10000416, 8), (register, 0x5028, 8) | exact |
| 159 | 0x5f0dac | *((unique, 0x1000041e, 8)) = (register, 0x5020, 8) |  | (const, 0x1b1, 4), (unique, 0x1000041e, 8), (register, 0x5020, 8) | exact |
| 160 | 0x5f0dac | (ram, 0xcc3b9c, 4) = indirect((ram, 0xcc3b9c, 4), (const, 0x417, 4)) | (ram, 0xcc3b9c, 4) | (ram, 0xcc3b9c, 4), (const, 0x417, 4) | inferred |
| 161 | 0x5f0dac | (ram, 0xcc3b9c, 4) = indirect((ram, 0xcc3b9c, 4), (const, 0x418, 4)) | (ram, 0xcc3b9c, 4) | (ram, 0xcc3b9c, 4), (const, 0x418, 4) | inferred |
| 162 | 0x5f0dac | (ram, 0xcc3ba0, 4) = indirect((ram, 0xcc3ba0, 4), (const, 0x417, 4)) | (ram, 0xcc3ba0, 4) | (ram, 0xcc3ba0, 4), (const, 0x417, 4) | inferred |
| 163 | 0x5f0dac | (ram, 0xcc3ba0, 4) = indirect((ram, 0xcc3ba0, 4), (const, 0x418, 4)) | (ram, 0xcc3ba0, 4) | (ram, 0xcc3ba0, 4), (const, 0x418, 4) | inferred |
| 164 | 0x5f0dac | (ram, 0xcc3ba4, 4) = indirect((ram, 0xcc3ba4, 4), (const, 0x417, 4)) | (ram, 0xcc3ba4, 4) | (ram, 0xcc3ba4, 4), (const, 0x417, 4) | inferred |
| 165 | 0x5f0dac | (ram, 0xcc3ba4, 4) = indirect((ram, 0xcc3ba4, 4), (const, 0x418, 4)) | (ram, 0xcc3ba4, 4) | (ram, 0xcc3ba4, 4), (const, 0x418, 4) | inferred |
| 166 | 0x5f0dac | (ram, 0xcc3ba8, 4) = indirect((ram, 0xcc3ba8, 4), (const, 0x417, 4)) | (ram, 0xcc3ba8, 4) | (ram, 0xcc3ba8, 4), (const, 0x417, 4) | inferred |
| 167 | 0x5f0dac | (ram, 0xcc3ba8, 4) = indirect((ram, 0xcc3ba8, 4), (const, 0x418, 4)) | (ram, 0xcc3ba8, 4) | (ram, 0xcc3ba8, 4), (const, 0x418, 4) | inferred |
| 168 | 0x5f0dac | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x417, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x417, 4) | inferred |
| 169 | 0x5f0dac | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x418, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x418, 4) | inferred |
| 170 | 0x5f0dac | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x417, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x417, 4) | inferred |
| 171 | 0x5f0dac | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x418, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x418, 4) | inferred |
| 172 | 0x5f0dac | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x417, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x417, 4) | inferred |
| 173 | 0x5f0dac | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x418, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x418, 4) | inferred |
| 174 | 0x5f0dac | (ram, 0xdc6a58, 8) = indirect((ram, 0xdc6a58, 8), (const, 0x417, 4)) | (ram, 0xdc6a58, 8) | (ram, 0xdc6a58, 8), (const, 0x417, 4) | inferred |
| 175 | 0x5f0dac | (ram, 0xdc6a58, 8) = indirect((ram, 0xdc6a58, 8), (const, 0x418, 4)) | (ram, 0xdc6a58, 8) | (ram, 0xdc6a58, 8), (const, 0x418, 4) | inferred |
| 176 | 0x5f0dac | (unique, 0x10000112, 8) = ptrsub((const, 0x0, 8), (const, 0xcc3b4c, 8)) | (unique, 0x10000112, 8) | (const, 0x0, 8), (const, 0xcc3b4c, 8) | inferred |
| 177 | 0x5f0dac | (unique, 0x10000132, 8) = ptrsub((const, 0x0, 8), (const, 0xcc3b4c, 8)) | (unique, 0x10000132, 8) | (const, 0x0, 8), (const, 0xcc3b4c, 8) | inferred |
| 178 | 0x5f0dac | (unique, 0x100002da, 8) = ptrsub((unique, 0x10000112, 8), (const, 0x0, 8)) | (unique, 0x100002da, 8) | (unique, 0x10000112, 8), (const, 0x0, 8) | inferred |
| 179 | 0x5f0dac | (unique, 0x100002ea, 8) = ptrsub((unique, 0x10000132, 8), (const, 0x0, 8)) | (unique, 0x100002ea, 8) | (unique, 0x10000132, 8), (const, 0x0, 8) | inferred |
| 180 | 0x5f0dac | (unique, 0x10000392, 8) = (unique, 0x22800, 8) + (const, 0x1, 8) | (unique, 0x10000392, 8) | (unique, 0x22800, 8), (const, 0x1, 8) | exact |
| 181 | 0x5f0dac | (unique, 0xcb00, 8) = ptradd((unique, 0x100002da, 8), (unique, 0x10000392, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x100002da, 8), (unique, 0x10000392, 8), (const, 0x4, 8) | inferred |
| 182 | 0x5f0dac | (unique, 0x100003a2, 8) = (unique, 0x22800, 8) + (const, 0x3, 8) | (unique, 0x100003a2, 8) | (unique, 0x22800, 8), (const, 0x3, 8) | exact |
| 183 | 0x5f0dac | (unique, 0x1000008d, 8) = ptradd((unique, 0x100002ea, 8), (unique, 0x100003a2, 8), (const, 0x4, 8)) | (unique, 0x1000008d, 8) | (unique, 0x100002ea, 8), (unique, 0x100003a2, 8), (const, 0x4, 8) | inferred |
| 184 | 0x5f0dac | (unique, 0x10000416, 8) = cast((unique, 0x1000008d, 8)) | (unique, 0x10000416, 8) | (unique, 0x1000008d, 8) | inferred |
| 185 | 0x5f0dac | (unique, 0x1000041e, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x1000041e, 8) | (unique, 0xcb00, 8) | inferred |
| 186 | 0x5f0db0 | *((unique, 0xc000, 8)) = (unique, 0x100003d2, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100003d2, 4) | exact |
| 187 | 0x5f0db0 | (ram, 0xcc3b9c, 4) = indirect((ram, 0xcc3b9c, 4), (const, 0xbe, 4)) | (ram, 0xcc3b9c, 4) | (ram, 0xcc3b9c, 4), (const, 0xbe, 4) | inferred |
| 188 | 0x5f0db0 | (ram, 0xcc3ba0, 4) = indirect((ram, 0xcc3ba0, 4), (const, 0xbe, 4)) | (ram, 0xcc3ba0, 4) | (ram, 0xcc3ba0, 4), (const, 0xbe, 4) | inferred |
| 189 | 0x5f0db0 | (ram, 0xcc3ba4, 4) = indirect((ram, 0xcc3ba4, 4), (const, 0xbe, 4)) | (ram, 0xcc3ba4, 4) | (ram, 0xcc3ba4, 4), (const, 0xbe, 4) | inferred |
| 190 | 0x5f0db0 | (ram, 0xcc3ba8, 4) = indirect((ram, 0xcc3ba8, 4), (const, 0xbe, 4)) | (ram, 0xcc3ba8, 4) | (ram, 0xcc3ba8, 4), (const, 0xbe, 4) | inferred |
| 191 | 0x5f0db0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xbe, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xbe, 4) | inferred |
| 192 | 0x5f0db0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xbe, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xbe, 4) | inferred |
| 193 | 0x5f0db0 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xbe, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xbe, 4) | inferred |
| 194 | 0x5f0db0 | (ram, 0xdc6a58, 8) = indirect((ram, 0xdc6a58, 8), (const, 0xbe, 4)) | (ram, 0xdc6a58, 8) | (ram, 0xdc6a58, 8), (const, 0xbe, 4) | inferred |
| 195 | 0x5f0db0 | (unique, 0x1000014a, 8) = ptrsub((const, 0x0, 8), (const, 0xcc3b74, 8)) | (unique, 0x1000014a, 8) | (const, 0x0, 8), (const, 0xcc3b74, 8) | inferred |
| 196 | 0x5f0db0 | (unique, 0x100002fa, 8) = ptrsub((unique, 0x1000014a, 8), (const, 0x0, 8)) | (unique, 0x100002fa, 8) | (unique, 0x1000014a, 8), (const, 0x0, 8) | inferred |
| 197 | 0x5f0db0 | (unique, 0x100003b2, 8) = (unique, 0x22800, 8) + (const, 0x1, 8) | (unique, 0x100003b2, 8) | (unique, 0x22800, 8), (const, 0x1, 8) | exact |
| 198 | 0x5f0db0 | (unique, 0xc000, 8) = ptradd((unique, 0x100002fa, 8), (unique, 0x100003b2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100002fa, 8), (unique, 0x100003b2, 8), (const, 0x4, 8) | inferred |
| 199 | 0x5f0db4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 200 | 0x5f0db4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 201 | 0x5f0dc4 | *((unique, 0x24100, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x48f00, 4) | exact |
| 202 | 0x5f0dc4 | (ram, 0xcc3b9c, 4) = indirect((ram, 0xcc3b9c, 4), (const, 0xcb, 4)) | (ram, 0xcc3b9c, 4) | (ram, 0xcc3b9c, 4), (const, 0xcb, 4) | inferred |
| 203 | 0x5f0dc4 | (ram, 0xcc3ba0, 4) = indirect((ram, 0xcc3ba0, 4), (const, 0xcb, 4)) | (ram, 0xcc3ba0, 4) | (ram, 0xcc3ba0, 4), (const, 0xcb, 4) | inferred |
| 204 | 0x5f0dc4 | (ram, 0xcc3ba4, 4) = indirect((ram, 0xcc3ba4, 4), (const, 0xcb, 4)) | (ram, 0xcc3ba4, 4) | (ram, 0xcc3ba4, 4), (const, 0xcb, 4) | inferred |
| 205 | 0x5f0dc4 | (ram, 0xcc3ba8, 4) = indirect((ram, 0xcc3ba8, 4), (const, 0xcb, 4)) | (ram, 0xcc3ba8, 4) | (ram, 0xcc3ba8, 4), (const, 0xcb, 4) | inferred |
| 206 | 0x5f0dc4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xcb, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xcb, 4) | inferred |
| 207 | 0x5f0dc4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xcb, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xcb, 4) | inferred |
| 208 | 0x5f0dc4 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xcb, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xcb, 4) | inferred |
| 209 | 0x5f0dc4 | (ram, 0xdc6a58, 8) = indirect((ram, 0xdc6a58, 8), (const, 0xcb, 4)) | (ram, 0xdc6a58, 8) | (ram, 0xdc6a58, 8), (const, 0xcb, 4) | inferred |
| 210 | 0x5f0dc8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 211 | 0x5f0dc8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 212 | 0x5f0dd8 | *((unique, 0x24100, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x48f00, 4) | exact |
| 213 | 0x5f0dd8 | (ram, 0xcc3b9c, 4) = indirect((ram, 0xcc3b9c, 4), (const, 0xd9, 4)) | (ram, 0xcc3b9c, 4) | (ram, 0xcc3b9c, 4), (const, 0xd9, 4) | inferred |
| 214 | 0x5f0dd8 | (ram, 0xcc3ba0, 4) = indirect((ram, 0xcc3ba0, 4), (const, 0xd9, 4)) | (ram, 0xcc3ba0, 4) | (ram, 0xcc3ba0, 4), (const, 0xd9, 4) | inferred |
| 215 | 0x5f0dd8 | (ram, 0xcc3ba4, 4) = indirect((ram, 0xcc3ba4, 4), (const, 0xd9, 4)) | (ram, 0xcc3ba4, 4) | (ram, 0xcc3ba4, 4), (const, 0xd9, 4) | inferred |
| 216 | 0x5f0dd8 | (ram, 0xcc3ba8, 4) = indirect((ram, 0xcc3ba8, 4), (const, 0xd9, 4)) | (ram, 0xcc3ba8, 4) | (ram, 0xcc3ba8, 4), (const, 0xd9, 4) | inferred |
| 217 | 0x5f0dd8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xd9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xd9, 4) | inferred |
| 218 | 0x5f0dd8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xd9, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xd9, 4) | inferred |
| 219 | 0x5f0dd8 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xd9, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xd9, 4) | inferred |
| 220 | 0x5f0dd8 | (ram, 0xdc6a58, 8) = indirect((ram, 0xdc6a58, 8), (const, 0xd9, 4)) | (ram, 0xdc6a58, 8) | (ram, 0xdc6a58, 8), (const, 0xd9, 4) | inferred |
| 221 | 0x5f0dd8 | (unique, 0x100003d6, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x100003d6, 4) | (ram, 0xcdc558, 4) | inferred |
| 222 | 0x5f0e08 | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 223 | 0x5f0e18 | (register, 0x4048, 4) = copy((const, 0xff, 4)) | (register, 0x4048, 4) | (const, 0xff, 4) | inferred |
| 224 | 0x5f0e28 | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 225 | 0x5f0e40 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 226 | 0x5f0e40 | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 227 | 0x5f0e40 | (unique, 0x3b200, 4) = phi((register, 0x4048, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (register, 0x4048, 4), (unique, 0x3b200, 4) | inferred |
| 228 | 0x5f0e44 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 229 | 0x5f0e44 | (unique, 0x3b200, 4) = copy((const, 0xff, 4)) | (unique, 0x3b200, 4) | (const, 0xff, 4) | inferred |
| 230 | 0x5f0e44 | (unique, 0x3b200, 4) = phi((unique, 0x100003e2, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x100003e2, 4), (unique, 0x3b200, 4) | inferred |
| 231 | 0x5f0e44 | (register, 0x4058, 4) = copy((const, 0x32, 4)) | (register, 0x4058, 4) | (const, 0x32, 4) | inferred |
| 232 | 0x5f0e44 | (unique, 0x100003e2, 4) = copy((register, 0x4058, 4)) | (unique, 0x100003e2, 4) | (register, 0x4058, 4) | inferred |
| 233 | 0x5f0e50 | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 234 | 0x5f0e50 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 235 | 0x5f0e50 | (unique, 0x3b200, 4) = phi((unique, 0x100003da, 4), (unique, 0x100003de, 4)) | (unique, 0x3b200, 4) | (unique, 0x100003da, 4), (unique, 0x100003de, 4) | inferred |
| 236 | 0x5f0e50 | (unique, 0x100003da, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x100003da, 4) | (unique, 0x3b200, 4) | inferred |
| 237 | 0x5f0e50 | (unique, 0x100003de, 4) = copy((register, 0x4058, 4)) | (unique, 0x100003de, 4) | (register, 0x4058, 4) | inferred |
| 238 | 0x5f0e58 | *((unique, 0x24100, 8)) = (ram, 0xcdc558, 4) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (ram, 0xcdc558, 4) | exact |
| 239 | 0x5f0e58 | (ram, 0xcc3b9c, 4) = indirect((ram, 0xcc3b9c, 4), (const, 0x147, 4)) | (ram, 0xcc3b9c, 4) | (ram, 0xcc3b9c, 4), (const, 0x147, 4) | inferred |
| 240 | 0x5f0e58 | (ram, 0xcc3ba0, 4) = indirect((ram, 0xcc3ba0, 4), (const, 0x147, 4)) | (ram, 0xcc3ba0, 4) | (ram, 0xcc3ba0, 4), (const, 0x147, 4) | inferred |
| 241 | 0x5f0e58 | (ram, 0xcc3ba4, 4) = indirect((ram, 0xcc3ba4, 4), (const, 0x147, 4)) | (ram, 0xcc3ba4, 4) | (ram, 0xcc3ba4, 4), (const, 0x147, 4) | inferred |
| 242 | 0x5f0e58 | (ram, 0xcc3ba8, 4) = indirect((ram, 0xcc3ba8, 4), (const, 0x147, 4)) | (ram, 0xcc3ba8, 4) | (ram, 0xcc3ba8, 4), (const, 0x147, 4) | inferred |
| 243 | 0x5f0e58 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x147, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x147, 4) | inferred |
| 244 | 0x5f0e58 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x147, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x147, 4) | inferred |
| 245 | 0x5f0e58 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x147, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x147, 4) | inferred |
| 246 | 0x5f0e58 | (ram, 0xdc6a58, 8) = indirect((ram, 0xdc6a58, 8), (const, 0x147, 4)) | (ram, 0xdc6a58, 8) | (ram, 0xdc6a58, 8), (const, 0x147, 4) | inferred |
| 247 | 0x5f0e5c | branch((ram, 0x5f0e70, 1)) |  | (ram, 0x5f0e70, 1) | inferred |
| 248 | 0x5f0e60 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 249 | 0x5f0e64 | (unique, 0x50c00, 4) = int_right((register, 0x40a0, 4), (const, 0x1, 4)) | (unique, 0x50c00, 4) | (register, 0x40a0, 4), (const, 0x1, 4) | inferred |
| 250 | 0x5f0e68 | (unique, 0x50c00, 4) = int_right((register, 0x4098, 4), (const, 0x1, 4)) | (unique, 0x50c00, 4) | (register, 0x4098, 4), (const, 0x1, 4) | inferred |
| 251 | 0x5f0e6c | (unique, 0x50c00, 4) = int_right((register, 0x40a8, 4), (const, 0x1, 4)) | (unique, 0x50c00, 4) | (register, 0x40a8, 4), (const, 0x1, 4) | inferred |
| 252 | 0x5f0e70 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 253 | 0x5f0e70 | (register, 0x4098, 4) = phi((unique, 0x3b200, 4), (unique, 0x50c00, 4)) | (register, 0x4098, 4) | (unique, 0x3b200, 4), (unique, 0x50c00, 4) | inferred |
| 254 | 0x5f0e70 | (register, 0x40a0, 4) = phi((unique, 0x3b200, 4), (unique, 0x50c00, 4)) | (register, 0x40a0, 4) | (unique, 0x3b200, 4), (unique, 0x50c00, 4) | inferred |
| 255 | 0x5f0e70 | (register, 0x4040, 4) = phi((unique, 0x100003d6, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (unique, 0x100003d6, 4), (unique, 0x48f00, 4) | inferred |
| 256 | 0x5f0e70 | (register, 0x40a8, 4) = phi((unique, 0x3b200, 4), (unique, 0x50c00, 4)) | (register, 0x40a8, 4) | (unique, 0x3b200, 4), (unique, 0x50c00, 4) | inferred |
| 257 | 0x5f0e70 | (ram, 0xcc3b9c, 4) = phi((ram, 0xcc3b9c, 4), (ram, 0xcc3b9c, 4)) | (ram, 0xcc3b9c, 4) | (ram, 0xcc3b9c, 4), (ram, 0xcc3b9c, 4) | inferred |
| 258 | 0x5f0e70 | (ram, 0xcc3ba0, 4) = phi((ram, 0xcc3ba0, 4), (ram, 0xcc3ba0, 4)) | (ram, 0xcc3ba0, 4) | (ram, 0xcc3ba0, 4), (ram, 0xcc3ba0, 4) | inferred |
| 259 | 0x5f0e70 | (ram, 0xcc3ba4, 4) = phi((ram, 0xcc3ba4, 4), (ram, 0xcc3ba4, 4)) | (ram, 0xcc3ba4, 4) | (ram, 0xcc3ba4, 4), (ram, 0xcc3ba4, 4) | inferred |
| 260 | 0x5f0e70 | (ram, 0xcc3ba8, 4) = phi((ram, 0xcc3ba8, 4), (ram, 0xcc3ba8, 4)) | (ram, 0xcc3ba8, 4) | (ram, 0xcc3ba8, 4), (ram, 0xcc3ba8, 4) | inferred |
| 261 | 0x5f0e70 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 262 | 0x5f0e70 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 263 | 0x5f0e70 | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 264 | 0x5f0e70 | (ram, 0xdc6a58, 8) = phi((ram, 0xdc6a58, 8), (ram, 0xdc6a58, 8)) | (ram, 0xdc6a58, 8) | (ram, 0xdc6a58, 8), (ram, 0xdc6a58, 8) | inferred |
| 265 | 0x5f0e74 | (unique, 0x24300, 4) = int_and((register, 0x4040, 4), (const, 0x3ff, 4)) | (unique, 0x24300, 4) | (register, 0x4040, 4), (const, 0x3ff, 4) | inferred |
| 266 | 0x5f0e78 | (unique, 0x2b9700, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x2b9700, 8) | (unique, 0x24300, 4) | inferred |
| 267 | 0x5f0e78 | (register, 0x5000, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5000, 4) | (unique, 0x2b9700, 8) | inferred |
| 268 | 0x5f0e7c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3bc90fdb, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3bc90fdb, 4) | inferred |
| 269 | 0x5f0e80 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5000, 4) | inferred |
| 270 | 0x5f0e80 | (ram, 0xcc3b9c, 4) = indirect((ram, 0xcc3b9c, 4), (const, 0x15d, 4)) | (ram, 0xcc3b9c, 4) | (ram, 0xcc3b9c, 4), (const, 0x15d, 4) | inferred |
| 271 | 0x5f0e80 | (ram, 0xcc3ba0, 4) = indirect((ram, 0xcc3ba0, 4), (const, 0x15d, 4)) | (ram, 0xcc3ba0, 4) | (ram, 0xcc3ba0, 4), (const, 0x15d, 4) | inferred |
| 272 | 0x5f0e80 | (ram, 0xcc3ba4, 4) = indirect((ram, 0xcc3ba4, 4), (const, 0x15d, 4)) | (ram, 0xcc3ba4, 4) | (ram, 0xcc3ba4, 4), (const, 0x15d, 4) | inferred |
| 273 | 0x5f0e80 | (ram, 0xcc3ba8, 4) = indirect((ram, 0xcc3ba8, 4), (const, 0x15d, 4)) | (ram, 0xcc3ba8, 4) | (ram, 0xcc3ba8, 4), (const, 0x15d, 4) | inferred |
| 274 | 0x5f0e80 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x15d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x15d, 4) | inferred |
| 275 | 0x5f0e80 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x15d, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x15d, 4) | inferred |
| 276 | 0x5f0e80 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x15d, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x15d, 4) | inferred |
| 277 | 0x5f0e80 | (ram, 0xdc6a58, 8) = indirect((ram, 0xdc6a58, 8), (const, 0x15d, 4)) | (ram, 0xdc6a58, 8) | (ram, 0xdc6a58, 8), (const, 0x15d, 4) | inferred |
| 278 | 0x5f0ea8 | (unique, 0x100000ca, 8) = ptrsub((const, 0x0, 8), (const, 0xcc3b24, 8)) | (unique, 0x100000ca, 8) | (const, 0x0, 8), (const, 0xcc3b24, 8) | inferred |
| 279 | 0x5f0eac | (unique, 0x1000010a, 8) = ptrsub((const, 0x0, 8), (const, 0xcc3b4c, 8)) | (unique, 0x1000010a, 8) | (const, 0x0, 8), (const, 0xcc3b4c, 8) | inferred |
| 280 | 0x5f0eb0 | (register, 0x40e0, 4) = copy((const, 0x0, 4)) | (register, 0x40e0, 4) | (const, 0x0, 4) | inferred |
| 281 | 0x5f0eb4 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3e4ccccd, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3e4ccccd, 4) | inferred |
| 282 | 0x5f0eb4 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x3f800000, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x3f800000, 4) | inferred |
| 283 | 0x5f0eb8 | (unique, 0x1000023a, 8) = ptradd((unique, 0x100000ca, 8), (register, 0x40b8, 8), (const, 0x14, 8)) | (unique, 0x1000023a, 8) | (unique, 0x100000ca, 8), (register, 0x40b8, 8), (const, 0x14, 8) | inferred |
| 284 | 0x5f0eb8 | (unique, 0x10000242, 8) = ptrsub((unique, 0x1000023a, 8), (const, 0x0, 8)) | (unique, 0x10000242, 8) | (unique, 0x1000023a, 8), (const, 0x0, 8) | inferred |
| 285 | 0x5f0eb8 | (unique, 0x24100, 8) = ptradd((unique, 0x10000242, 8), (register, 0x40b0, 8), (const, 0x4, 8)) | (unique, 0x24100, 8) | (unique, 0x10000242, 8), (register, 0x40b0, 8), (const, 0x4, 8) | inferred |
| 286 | 0x5f0ebc | (unique, 0x10000252, 8) = ptradd((unique, 0x1000010a, 8), (register, 0x40b8, 8), (const, 0x14, 8)) | (unique, 0x10000252, 8) | (unique, 0x1000010a, 8), (register, 0x40b8, 8), (const, 0x14, 8) | inferred |
| 287 | 0x5f0ebc | (unique, 0x1000025a, 8) = ptrsub((unique, 0x10000252, 8), (const, 0x0, 8)) | (unique, 0x1000025a, 8) | (unique, 0x10000252, 8), (const, 0x0, 8) | inferred |
| 288 | 0x5f0ebc | (unique, 0x24100, 8) = ptradd((unique, 0x1000025a, 8), (register, 0x40b0, 8), (const, 0x4, 8)) | (unique, 0x24100, 8) | (unique, 0x1000025a, 8), (register, 0x40b0, 8), (const, 0x4, 8) | inferred |
| 289 | 0x5f0ec4 | (register, 0x40e0, 4) = phi((register, 0x40e0, 4), (unique, 0x22f00, 4)) | (register, 0x40e0, 4) | (register, 0x40e0, 4), (unique, 0x22f00, 4) | inferred |
| 290 | 0x5f0ec4 | (ram, 0xcc3b9c, 4) = phi((ram, 0xcc3b9c, 4), (ram, 0xcc3b9c, 4)) | (ram, 0xcc3b9c, 4) | (ram, 0xcc3b9c, 4), (ram, 0xcc3b9c, 4) | inferred |
| 291 | 0x5f0ec4 | (ram, 0xcc3ba0, 4) = phi((ram, 0xcc3ba0, 4), (ram, 0xcc3ba0, 4)) | (ram, 0xcc3ba0, 4) | (ram, 0xcc3ba0, 4), (ram, 0xcc3ba0, 4) | inferred |
| 292 | 0x5f0ec4 | (ram, 0xcc3ba4, 4) = phi((ram, 0xcc3ba4, 4), (ram, 0xcc3ba4, 4)) | (ram, 0xcc3ba4, 4) | (ram, 0xcc3ba4, 4), (ram, 0xcc3ba4, 4) | inferred |
| 293 | 0x5f0ec4 | (ram, 0xcc3ba8, 4) = phi((ram, 0xcc3ba8, 4), (ram, 0xcc3ba8, 4)) | (ram, 0xcc3ba8, 4) | (ram, 0xcc3ba8, 4), (ram, 0xcc3ba8, 4) | inferred |
| 294 | 0x5f0ec4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 295 | 0x5f0ec4 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 296 | 0x5f0ec4 | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 297 | 0x5f0ec4 | (ram, 0xdc6a58, 8) = phi((ram, 0xdc6a58, 8), (ram, 0xdc6a58, 8)) | (ram, 0xdc6a58, 8) | (ram, 0xdc6a58, 8), (ram, 0xdc6a58, 8) | inferred |
| 298 | 0x5f0ec8 | (register, 0x5000, 4) = int2float((register, 0x40e0, 4)) | (register, 0x5000, 4) | (register, 0x40e0, 4) | inferred |
| 299 | 0x5f0ecc | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x41200000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x41200000, 4) | inferred |
| 300 | 0x5f0ecc | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x41a00000, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x41a00000, 4) | inferred |
| 301 | 0x5f0ed4 | (register, 0x51e0, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x51e0, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 302 | 0x5f0edc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 303 | 0x5f0ee0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 304 | 0x5f0ee8 | (register, 0x5180, 4) = float_mult((register, 0x51e0, 4), (const, 0x3f3504f3, 4)) | (register, 0x5180, 4) | (register, 0x51e0, 4), (const, 0x3f3504f3, 4) | inferred |
| 305 | 0x5f0eec | (register, 0x5000, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5000, 4) | (ram, 0xd9b328, 4) | inferred |
| 306 | 0x5f0ef0 | (register, 0x5060, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5060, 4) | (ram, 0xd9b32c, 4) | inferred |
| 307 | 0x5f0ef4 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 308 | 0x5f0ef4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 309 | 0x5f0ef8 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 310 | 0x5f0ef8 | (register, 0x5020, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 311 | 0x5f0efc | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 312 | 0x5f0efc | (register, 0x5000, 4) = float_add((register, 0x5180, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5180, 4), (unique, 0x176400, 4) | inferred |
| 313 | 0x5f0f00 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x3f000000, 4) | inferred |
| 314 | 0x5f0f00 | (register, 0x5020, 4) = float_add((register, 0x5180, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5180, 4), (unique, 0x176400, 4) | inferred |
| 315 | 0x5f0f2c | (ram, 0x330990, 8)((register, 0x5000, 4), (register, 0x5020, 4), (const, 0x41200000, 4), (const, 0x41700000, 4), (const, 0x41700000, 4), (register, 0x4000, 1), (register, 0x4008, 1), (register, 0x4010, 1), (const, 0xff, 2), (const, 0x3c23d70a, 4), (const, 0x0, 4), (const, 0xff, 1)) |  | (ram, 0x330990, 8), (register, 0x5000, 4), (register, 0x5020, 4), (... | inferred |
| 316 | 0x5f0f2c | (register, 0x4000, 1) = subpiece((register, 0x40a8, 4), (const, 0x0, 4)) | (register, 0x4000, 1) | (register, 0x40a8, 4), (const, 0x0, 4) | inferred |
| 317 | 0x5f0f2c | (register, 0x4008, 1) = subpiece((register, 0x4098, 4), (const, 0x0, 4)) | (register, 0x4008, 1) | (register, 0x4098, 4), (const, 0x0, 4) | inferred |
| 318 | 0x5f0f2c | (register, 0x4010, 1) = subpiece((register, 0x40a0, 4), (const, 0x0, 4)) | (register, 0x4010, 1) | (register, 0x40a0, 4), (const, 0x0, 4) | inferred |
| 319 | 0x5f0f2c | (ram, 0xcc3b9c, 4) = indirect((ram, 0xcc3b9c, 4), (const, 0x20b, 4)) | (ram, 0xcc3b9c, 4) | (ram, 0xcc3b9c, 4), (const, 0x20b, 4) | inferred |
| 320 | 0x5f0f2c | (ram, 0xcc3ba0, 4) = indirect((ram, 0xcc3ba0, 4), (const, 0x20b, 4)) | (ram, 0xcc3ba0, 4) | (ram, 0xcc3ba0, 4), (const, 0x20b, 4) | inferred |
| 321 | 0x5f0f2c | (ram, 0xcc3ba4, 4) = indirect((ram, 0xcc3ba4, 4), (const, 0x20b, 4)) | (ram, 0xcc3ba4, 4) | (ram, 0xcc3ba4, 4), (const, 0x20b, 4) | inferred |
| 322 | 0x5f0f2c | (ram, 0xcc3ba8, 4) = indirect((ram, 0xcc3ba8, 4), (const, 0x20b, 4)) | (ram, 0xcc3ba8, 4) | (ram, 0xcc3ba8, 4), (const, 0x20b, 4) | inferred |
| 323 | 0x5f0f2c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x20b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x20b, 4) | inferred |
| 324 | 0x5f0f2c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x20b, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x20b, 4) | inferred |
| 325 | 0x5f0f2c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x20b, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x20b, 4) | inferred |
| 326 | 0x5f0f2c | (ram, 0xdc6a58, 8) = indirect((ram, 0xdc6a58, 8), (const, 0x20b, 4)) | (ram, 0xdc6a58, 8) | (ram, 0xdc6a58, 8), (const, 0x20b, 4) | inferred |
| 327 | 0x5f0f34 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 328 | 0x5f0f38 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 329 | 0x5f0f40 | (register, 0x5000, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5000, 4) | (ram, 0xd9b328, 4) | inferred |
| 330 | 0x5f0f44 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 331 | 0x5f0f44 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 332 | 0x5f0f4c | (register, 0x5020, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5020, 4) | (ram, 0xd9b32c, 4) | inferred |
| 333 | 0x5f0f50 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 334 | 0x5f0f50 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 335 | 0x5f0f54 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x3f000000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3f000000, 4) | inferred |
| 336 | 0x5f0f58 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 337 | 0x5f0f58 | (register, 0x5000, 4) = float_add((register, 0x5180, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5180, 4), (unique, 0x176400, 4) | inferred |
| 338 | 0x5f0f5c | (unique, 0x176400, 4) = float_mult((register, 0x51e0, 4), (const, 0xbf3504f3, 4)) | (unique, 0x176400, 4) | (register, 0x51e0, 4), (const, 0xbf3504f3, 4) | inferred |
| 339 | 0x5f0f5c | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 340 | 0x5f0f84 | (ram, 0x330990, 8)((register, 0x5000, 4), (register, 0x5020, 4), (const, 0x41200000, 4), (const, 0x41700000, 4), (const, 0x41700000, 4), (register, 0x4000, 1), (register, 0x4008, 1), (register, 0x4010, 1), (const, 0xff, 2), (const, 0x3c23d70a, 4), (const, 0x0, 4), (const, 0xff, 1)) |  | (ram, 0x330990, 8), (register, 0x5000, 4), (register, 0x5020, 4), (... | inferred |
| 341 | 0x5f0f84 | (ram, 0xcc3b9c, 4) = indirect((ram, 0xcc3b9c, 4), (const, 0x25d, 4)) | (ram, 0xcc3b9c, 4) | (ram, 0xcc3b9c, 4), (const, 0x25d, 4) | inferred |
| 342 | 0x5f0f84 | (ram, 0xcc3ba0, 4) = indirect((ram, 0xcc3ba0, 4), (const, 0x25d, 4)) | (ram, 0xcc3ba0, 4) | (ram, 0xcc3ba0, 4), (const, 0x25d, 4) | inferred |
| 343 | 0x5f0f84 | (ram, 0xcc3ba4, 4) = indirect((ram, 0xcc3ba4, 4), (const, 0x25d, 4)) | (ram, 0xcc3ba4, 4) | (ram, 0xcc3ba4, 4), (const, 0x25d, 4) | inferred |
| 344 | 0x5f0f84 | (ram, 0xcc3ba8, 4) = indirect((ram, 0xcc3ba8, 4), (const, 0x25d, 4)) | (ram, 0xcc3ba8, 4) | (ram, 0xcc3ba8, 4), (const, 0x25d, 4) | inferred |
| 345 | 0x5f0f84 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x25d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x25d, 4) | inferred |
| 346 | 0x5f0f84 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x25d, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x25d, 4) | inferred |
| 347 | 0x5f0f84 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x25d, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x25d, 4) | inferred |
| 348 | 0x5f0f84 | (ram, 0xdc6a58, 8) = indirect((ram, 0xdc6a58, 8), (const, 0x25d, 4)) | (ram, 0xdc6a58, 8) | (ram, 0xdc6a58, 8), (const, 0x25d, 4) | inferred |
| 349 | 0x5f0f90 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 350 | 0x5f0f98 | (register, 0x5180, 4) = float_mult((register, 0x51e0, 4), (const, 0xbf3504f5, 4)) | (register, 0x5180, 4) | (register, 0x51e0, 4), (const, 0xbf3504f5, 4) | inferred |
| 351 | 0x5f0f9c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 352 | 0x5f0fa0 | (register, 0x5020, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5020, 4) | (ram, 0xd9b328, 4) | inferred |
| 353 | 0x5f0fa4 | (register, 0x5040, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5040, 4) | (ram, 0xd9b32c, 4) | inferred |
| 354 | 0x5f0fa8 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 355 | 0x5f0fa8 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 356 | 0x5f0fac | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 357 | 0x5f0fac | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 358 | 0x5f0fb4 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x3f000000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3f000000, 4) | inferred |
| 359 | 0x5f0fb8 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 360 | 0x5f0fb8 | (register, 0x5000, 4) = float_add((register, 0x5180, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5180, 4), (unique, 0x176400, 4) | inferred |
| 361 | 0x5f0fc0 | (unique, 0x176400, 4) = float_mult((register, 0x51e0, 4), (const, 0xbf3504f1, 4)) | (unique, 0x176400, 4) | (register, 0x51e0, 4), (const, 0xbf3504f1, 4) | inferred |
| 362 | 0x5f0fc0 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 363 | 0x5f0fe4 | (ram, 0x330990, 8)((register, 0x5000, 4), (register, 0x5020, 4), (const, 0x41200000, 4), (const, 0x41700000, 4), (const, 0x41700000, 4), (register, 0x4000, 1), (register, 0x4008, 1), (register, 0x4010, 1), (const, 0xff, 2), (const, 0x3c23d70a, 4), (const, 0x0, 4), (const, 0xff, 1)) |  | (ram, 0x330990, 8), (register, 0x5000, 4), (register, 0x5020, 4), (... | inferred |
| 364 | 0x5f0fe4 | (ram, 0xcc3b9c, 4) = indirect((ram, 0xcc3b9c, 4), (const, 0x2ba, 4)) | (ram, 0xcc3b9c, 4) | (ram, 0xcc3b9c, 4), (const, 0x2ba, 4) | inferred |
| 365 | 0x5f0fe4 | (ram, 0xcc3ba0, 4) = indirect((ram, 0xcc3ba0, 4), (const, 0x2ba, 4)) | (ram, 0xcc3ba0, 4) | (ram, 0xcc3ba0, 4), (const, 0x2ba, 4) | inferred |
| 366 | 0x5f0fe4 | (ram, 0xcc3ba4, 4) = indirect((ram, 0xcc3ba4, 4), (const, 0x2ba, 4)) | (ram, 0xcc3ba4, 4) | (ram, 0xcc3ba4, 4), (const, 0x2ba, 4) | inferred |
| 367 | 0x5f0fe4 | (ram, 0xcc3ba8, 4) = indirect((ram, 0xcc3ba8, 4), (const, 0x2ba, 4)) | (ram, 0xcc3ba8, 4) | (ram, 0xcc3ba8, 4), (const, 0x2ba, 4) | inferred |
| 368 | 0x5f0fe4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2ba, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2ba, 4) | inferred |
| 369 | 0x5f0fe4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x2ba, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x2ba, 4) | inferred |
| 370 | 0x5f0fe4 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x2ba, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x2ba, 4) | inferred |
| 371 | 0x5f0fe4 | (ram, 0xdc6a58, 8) = indirect((ram, 0xdc6a58, 8), (const, 0x2ba, 4)) | (ram, 0xdc6a58, 8) | (ram, 0xdc6a58, 8), (const, 0x2ba, 4) | inferred |
| 372 | 0x5f0fec | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 373 | 0x5f0ff0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 374 | 0x5f0ff8 | (register, 0x5020, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5020, 4) | (ram, 0xd9b32c, 4) | inferred |
| 375 | 0x5f0ffc | (register, 0x5000, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5000, 4) | (ram, 0xd9b328, 4) | inferred |
| 376 | 0x5f1000 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 377 | 0x5f1000 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 378 | 0x5f1004 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 379 | 0x5f1004 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 380 | 0x5f1008 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x3f000000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3f000000, 4) | inferred |
| 381 | 0x5f100c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 382 | 0x5f100c | (register, 0x5000, 4) = float_add((register, 0x5180, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5180, 4), (unique, 0x176400, 4) | inferred |
| 383 | 0x5f1010 | (unique, 0x176400, 4) = float_mult((register, 0x51e0, 4), (const, 0x3f3504f1, 4)) | (unique, 0x176400, 4) | (register, 0x51e0, 4), (const, 0x3f3504f1, 4) | inferred |
| 384 | 0x5f1010 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 385 | 0x5f103c | (ram, 0x330990, 8)((register, 0x5000, 4), (register, 0x5020, 4), (const, 0x41200000, 4), (const, 0x41700000, 4), (const, 0x41700000, 4), (register, 0x4000, 1), (register, 0x4008, 1), (register, 0x4010, 1), (const, 0xff, 2), (const, 0x3c23d70a, 4), (const, 0x0, 4), (const, 0xff, 1)) |  | (ram, 0x330990, 8), (register, 0x5000, 4), (register, 0x5020, 4), (... | inferred |
| 386 | 0x5f103c | (ram, 0xcc3b9c, 4) = indirect((ram, 0xcc3b9c, 4), (const, 0x309, 4)) | (ram, 0xcc3b9c, 4) | (ram, 0xcc3b9c, 4), (const, 0x309, 4) | inferred |
| 387 | 0x5f103c | (ram, 0xcc3ba0, 4) = indirect((ram, 0xcc3ba0, 4), (const, 0x309, 4)) | (ram, 0xcc3ba0, 4) | (ram, 0xcc3ba0, 4), (const, 0x309, 4) | inferred |
| 388 | 0x5f103c | (ram, 0xcc3ba4, 4) = indirect((ram, 0xcc3ba4, 4), (const, 0x309, 4)) | (ram, 0xcc3ba4, 4) | (ram, 0xcc3ba4, 4), (const, 0x309, 4) | inferred |
| 389 | 0x5f103c | (ram, 0xcc3ba8, 4) = indirect((ram, 0xcc3ba8, 4), (const, 0x309, 4)) | (ram, 0xcc3ba8, 4) | (ram, 0xcc3ba8, 4), (const, 0x309, 4) | inferred |
| 390 | 0x5f103c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x309, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x309, 4) | inferred |
| 391 | 0x5f103c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x309, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x309, 4) | inferred |
| 392 | 0x5f103c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x309, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x309, 4) | inferred |
| 393 | 0x5f103c | (ram, 0xdc6a58, 8) = indirect((ram, 0xdc6a58, 8), (const, 0x309, 4)) | (ram, 0xdc6a58, 8) | (ram, 0xdc6a58, 8), (const, 0x309, 4) | inferred |
| 394 | 0x5f1040 | (unique, 0x22f00, 4) = (register, 0x40e0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40e0, 4), (const, 0x1, 4) | exact |
| 395 | 0x5f1044 | (register, 0x108, 1) = int_notequal((unique, 0x22f00, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (const, 0x3, 4) | inferred |
| 396 | 0x5f1048 | if ((register, 0x108, 1)) goto (ram, 0x5f0ec4, 1) |  | (ram, 0x5f0ec4, 1), (register, 0x108, 1) | inferred |
| 397 | 0x5f104c | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8) | exact |
| 398 | 0x5f1050 | (register, 0x108, 1) = int_equal((unique, 0x23700, 8), (const, 0x5, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x5, 8) | inferred |
| 399 | 0x5f1054 | if ((register, 0x108, 1)) goto (ram, 0x5f0e60, 1) |  | (ram, 0x5f0e60, 1), (register, 0x108, 1) | inferred |
| 400 | 0x5f1060 | (ram, 0x321f40, 8)((const, 0x8, 4), (const, 0x1, 8)) |  | (ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x1, 8) | inferred |
| 401 | 0x5f1060 | (ram, 0xcc3b9c, 4) = indirect((ram, 0xcc3b9c, 4), (const, 0x333, 4)) | (ram, 0xcc3b9c, 4) | (ram, 0xcc3b9c, 4), (const, 0x333, 4) | inferred |
| 402 | 0x5f1060 | (ram, 0xcc3ba0, 4) = indirect((ram, 0xcc3ba0, 4), (const, 0x333, 4)) | (ram, 0xcc3ba0, 4) | (ram, 0xcc3ba0, 4), (const, 0x333, 4) | inferred |
| 403 | 0x5f1060 | (ram, 0xcc3ba4, 4) = indirect((ram, 0xcc3ba4, 4), (const, 0x333, 4)) | (ram, 0xcc3ba4, 4) | (ram, 0xcc3ba4, 4), (const, 0x333, 4) | inferred |
| 404 | 0x5f1060 | (ram, 0xcc3ba8, 4) = indirect((ram, 0xcc3ba8, 4), (const, 0x333, 4)) | (ram, 0xcc3ba8, 4) | (ram, 0xcc3ba8, 4), (const, 0x333, 4) | inferred |
| 405 | 0x5f1060 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x333, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x333, 4) | inferred |
| 406 | 0x5f1060 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x333, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x333, 4) | inferred |
| 407 | 0x5f1060 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x333, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x333, 4) | inferred |
| 408 | 0x5f1060 | (ram, 0xdc6a58, 8) = indirect((ram, 0xdc6a58, 8), (const, 0x333, 4)) | (ram, 0xdc6a58, 8) | (ram, 0xdc6a58, 8), (const, 0x333, 4) | inferred |
| 409 | 0x5f1098 | (ram, 0x321f40, 8)((const, 0x6, 4), (const, 0x1, 8)) |  | (ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x1, 8) | inferred |
| 410 | 0x5f1098 | return  |  | (const, 0x0, 8) | inferred |
| 411 | 0x5f1098 | (ram, 0xcc3b9c, 4) = indirect((ram, 0xcc3b9c, 4), (const, 0x38b, 4)) | (ram, 0xcc3b9c, 4) | (ram, 0xcc3b9c, 4), (const, 0x38b, 4) | inferred |
| 412 | 0x5f1098 | (ram, 0xcc3b9c, 4) = copy((ram, 0xcc3b9c, 4)) | (ram, 0xcc3b9c, 4) | (ram, 0xcc3b9c, 4) | inferred |
| 413 | 0x5f1098 | (ram, 0xcc3ba0, 4) = indirect((ram, 0xcc3ba0, 4), (const, 0x38b, 4)) | (ram, 0xcc3ba0, 4) | (ram, 0xcc3ba0, 4), (const, 0x38b, 4) | inferred |
| 414 | 0x5f1098 | (ram, 0xcc3ba0, 4) = copy((ram, 0xcc3ba0, 4)) | (ram, 0xcc3ba0, 4) | (ram, 0xcc3ba0, 4) | inferred |
| 415 | 0x5f1098 | (ram, 0xcc3ba4, 4) = indirect((ram, 0xcc3ba4, 4), (const, 0x38b, 4)) | (ram, 0xcc3ba4, 4) | (ram, 0xcc3ba4, 4), (const, 0x38b, 4) | inferred |
| 416 | 0x5f1098 | (ram, 0xcc3ba4, 4) = copy((ram, 0xcc3ba4, 4)) | (ram, 0xcc3ba4, 4) | (ram, 0xcc3ba4, 4) | inferred |
| 417 | 0x5f1098 | (ram, 0xcc3ba8, 4) = indirect((ram, 0xcc3ba8, 4), (const, 0x38b, 4)) | (ram, 0xcc3ba8, 4) | (ram, 0xcc3ba8, 4), (const, 0x38b, 4) | inferred |
| 418 | 0x5f1098 | (ram, 0xcc3ba8, 4) = copy((ram, 0xcc3ba8, 4)) | (ram, 0xcc3ba8, 4) | (ram, 0xcc3ba8, 4) | inferred |
| 419 | 0x5f1098 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x38b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x38b, 4) | inferred |
| 420 | 0x5f1098 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 421 | 0x5f1098 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x38b, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x38b, 4) | inferred |
| 422 | 0x5f1098 | (ram, 0xd9b328, 4) = copy((ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4) | inferred |
| 423 | 0x5f1098 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x38b, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x38b, 4) | inferred |
| 424 | 0x5f1098 | (ram, 0xd9b32c, 4) = copy((ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4) | inferred |
| 425 | 0x5f1098 | (ram, 0xdc6a58, 8) = indirect((ram, 0xdc6a58, 8), (const, 0x38b, 4)) | (ram, 0xdc6a58, 8) | (ram, 0xdc6a58, 8), (const, 0x38b, 4) | inferred |
| 426 | 0x5f1098 | (ram, 0xdc6a58, 8) = copy((ram, 0xdc6a58, 8)) | (ram, 0xdc6a58, 8) | (ram, 0xdc6a58, 8) | inferred |
| 427 | 0x5f10c8 | return  |  | (const, 0x0, 8) | inferred |
| 428 | 0x5f10c8 | (ram, 0xcc3b9c, 4) = copy((ram, 0xcc3b9c, 4)) | (ram, 0xcc3b9c, 4) | (ram, 0xcc3b9c, 4) | inferred |
| 429 | 0x5f10c8 | (ram, 0xcc3ba0, 4) = copy((ram, 0xcc3ba0, 4)) | (ram, 0xcc3ba0, 4) | (ram, 0xcc3ba0, 4) | inferred |
| 430 | 0x5f10c8 | (ram, 0xcc3ba4, 4) = copy((ram, 0xcc3ba4, 4)) | (ram, 0xcc3ba4, 4) | (ram, 0xcc3ba4, 4) | inferred |
| 431 | 0x5f10c8 | (ram, 0xcc3ba8, 4) = copy((ram, 0xcc3ba8, 4)) | (ram, 0xcc3ba8, 4) | (ram, 0xcc3ba8, 4) | inferred |
| 432 | 0x5f10c8 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 433 | 0x5f10c8 | (ram, 0xd9b328, 4) = copy((ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4) | inferred |
| 434 | 0x5f10c8 | (ram, 0xd9b32c, 4) = copy((ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4) | inferred |
| 435 | 0x5f10c8 | (ram, 0xdc6a58, 8) = copy((ram, 0xdc6a58, 8)) | (ram, 0xdc6a58, 8) | (ram, 0xdc6a58, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -188 | local_bc | undefined4 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined4 | local | 0 | 0 | 0 |
| -180 | local_b4 | undefined4 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined4 | local | 0 | 0 | 0 |
| -172 | local_ac | undefined4 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined4 | local | 0 | 0 | 0 |
| -164 | local_a4 | undefined4 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined8 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x5f0cbc\n0x5f0cf8"]
    BB1["Block 1\n0x5f109c\n0x5f10c8"]
    BB2["Block 2\n0x5f0cfc\n0x5f0e40"]
    BB3["Block 3\n0x5f0e40\n0x5f0e40"]
    BB4["Block 4\n0x5f0e40\n0x5f0e44"]
    BB5["Block 5\n0x5f0e44\n0x5f0e44"]
    BB6["Block 6\n0x5f0e44\n0x5f0e50"]
    BB7["Block 7\n0x5f0e50\n0x5f0e50"]
    BB8["Block 8\n0x5f0e50\n0x5f0e5c"]
    BB9["Block 9\n0x5f0e70\n0x5f0ec0"]
    BB10["Block 10\n0x5f0ec4\n0x5f1048"]
    BB11["Block 11\n0x5f104c\n0x5f1054"]
    BB12["Block 12\n0x5f0e60\n0x5f0e6c"]
    BB13["Block 13\n0x5f1058\n0x5f1098"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB10
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f0cbc | 0x5f0cf8 | 0 | 2 |
| 1 | 0x5f109c | 0x5f10c8 | 1 | 0 |
| 2 | 0x5f0cfc | 0x5f0e40 | 1 | 2 |
| 3 | 0x5f0e40 | 0x5f0e40 | 1 | 1 |
| 4 | 0x5f0e40 | 0x5f0e44 | 2 | 2 |
| 5 | 0x5f0e44 | 0x5f0e44 | 1 | 1 |
| 6 | 0x5f0e44 | 0x5f0e50 | 2 | 2 |
| 7 | 0x5f0e50 | 0x5f0e50 | 1 | 1 |
| 8 | 0x5f0e50 | 0x5f0e5c | 2 | 1 |
| 9 | 0x5f0e70 | 0x5f0ec0 | 2 | 1 |
| 10 | 0x5f0ec4 | 0x5f1048 | 2 | 2 |
| 11 | 0x5f104c | 0x5f1054 | 1 | 2 |
| 12 | 0x5f0e60 | 0x5f0e6c | 1 | 1 |
| 13 | 0x5f1058 | 0x5f1098 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x5f0cbc\n0x5f0cfb"]
    BB1["Block 1\n0x5f0cfc\n0x5f0e5f"]
    BB2["Block 2\n0x5f0e60\n0x5f0e6f"]
    BB3["Block 3\n0x5f0e70\n0x5f0ec3"]
    BB4["Block 4\n0x5f0ec4\n0x5f104b"]
    BB5["Block 5\n0x5f104c\n0x5f1057"]
    BB6["Block 6\n0x5f1058\n0x5f109b"]
    BB7["Block 7\n0x5f109c\n0x5f10cb"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB2
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5f0cbc | 0x5f0cfb | 16 |
| 1 | 0x5f0cfc | 0x5f0e5f | 89 |
| 2 | 0x5f0e60 | 0x5f0e6f | 4 |
| 3 | 0x5f0e70 | 0x5f0ec3 | 21 |
| 4 | 0x5f0ec4 | 0x5f104b | 98 |
| 5 | 0x5f104c | 0x5f1057 | 3 |
| 6 | 0x5f1058 | 0x5f109b | 17 |
| 7 | 0x5f109c | 0x5f10cb | 12 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 11 | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | PlayerIndex | typedef Int32 sdword |
| parameter | this | CPlayerCrossHair * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000406, 8) |
| global_write | addr: (unique, 0x1000040e, 8) |
| global_write | addr: (unique, 0x10000416, 8) |
| global_write | addr: (unique, 0x1000041e, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| call_arg | callee: (ram, 0x330990, 8) |
| call_arg | callee: (ram, 0x330990, 8) |
| call_arg | callee: (ram, 0x330990, 8) |
| call_arg | callee: (ram, 0x330990, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Render["Render"]
    Render_caller["Render"]
    Render_caller --> Render
    RwRenderStateSet_callee["RwRenderStateSet"]
    Render -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Render -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Render -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Render -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Render -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Render -->|"call"| RwRenderStateSet_callee
    sinf_callee["sinf"]
    Render -->|"call"| sinf_callee
    RenderOneXLUSprite_Rotate_Aspect_callee["RenderOneXLUSprite_Rotate_Aspect"]
    Render -->|"call"| RenderOneXLUSprite_Rotate_Aspect_callee
    RenderOneXLUSprite_Rotate_Aspect_callee["RenderOneXLUSprite_Rotate_Aspect"]
    Render -->|"call"| RenderOneXLUSprite_Rotate_Aspect_callee
    RenderOneXLUSprite_Rotate_Aspect_callee["RenderOneXLUSprite_Rotate_Aspect"]
    Render -->|"call"| RenderOneXLUSprite_Rotate_Aspect_callee
    RenderOneXLUSprite_Rotate_Aspect_callee["RenderOneXLUSprite_Rotate_Aspect"]
    Render -->|"call"| RenderOneXLUSprite_Rotate_Aspect_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Render -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Render -->|"call"| RwRenderStateSet_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Render` | `CPlayerCrossHair` | `0x32cf30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x5f0d04` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x5f0d10` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x5f0d1c` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x5f0d28` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x5f0d34` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x5f0d4c` | No | Yes | RwRenderStateSet |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x5f0e80` | No | Yes | sinf |
| `RenderOneXLUSprite_Rotate_Aspect` | `CSprite` | `0x330990` | `0x5f0f2c` | No | Yes | RenderOneXLUSprite_Rotate_Aspect |
| `RenderOneXLUSprite_Rotate_Aspect` | `CSprite` | `0x330990` | `0x5f0f84` | No | Yes | RenderOneXLUSprite_Rotate_Aspect |
| `RenderOneXLUSprite_Rotate_Aspect` | `CSprite` | `0x330990` | `0x5f0fe4` | No | Yes | RenderOneXLUSprite_Rotate_Aspect |
| `RenderOneXLUSprite_Rotate_Aspect` | `CSprite` | `0x330990` | `0x5f103c` | No | Yes | RenderOneXLUSprite_Rotate_Aspect |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x5f1060` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x5f1098` | No | Yes | RwRenderStateSet |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947848` | — | — | DATA | No | Yes |
| `0x32cf3c` | CPlayerCrossHair::Render | CPlayerCrossHair | COMPUTED_CALL | Yes | Yes |
| `0x8791a0` | — | — | INDIRECTION | No | Yes |
| `0x8d2970` | — | — | DATA | No | Yes |

## Class Context: `CPlayerCrossHair`

```mermaid
classDiagram
    class CPlayerCrossHair {
        bool bActivated
        float TargetX
        float TargetY
        Render()
        Update()
        Render()
    }
    note "No inheritance relations found"
```

