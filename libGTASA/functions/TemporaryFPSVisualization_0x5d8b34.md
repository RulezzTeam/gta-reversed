# Function: `TemporaryFPSVisualization`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d8b34` |
| **Signature** | `void TemporaryFPSVisualization(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 203 |
| **Body Range** | `0x5d8b34` .. `0x5d8e5f` |

## Function Metadata

**Comment:**

Main.cpp:5175
DWARF DIE: 9ec822
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5d8b34
 * Signature: void TemporaryFPSVisualization(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: SetFontStyle @ 0x3200a0 | CFont
 * CALLEE: SetBackground @ 0x31f520 | CFont
 * CALLEE: SetWrapx @ 0x32a390 | CFont
 * CALLEE: SetScale @ 0x320440 | CFont
 * CALLEE: SetOrientation @ 0x32f160 | CFont
 * CALLEE: SetProportional @ 0x3248c0 | CFont
 * CALLEE: CRGBA @ 0x327980 | CRGBA
 * CALLEE: SetColor @ 0x32b000 | CFont
 * CALLEE: SetDropColor @ 0x32c8a0 | CFont
 * CALLEE: SetEdge @ 0x319c70 | CFont
 * CALLEE: sprintf @ 0x32ef30 | <EXTERNAL>
 * CALLEE: AsciiToGxtChar @ 0x325eb0 | (global)
 * CALLEE: GetHeight @ 0x32deb0 | CFont
 * CALLEE: PrintString @ 0x329bc0 | CFont
 * CALLEE: FindPlayerCoors @ 0x31eb90 | (global)
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: long | long
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 | /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 Alignment: 4
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Main.cpp:5175
   DWARF DIE: 9ec822
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void TemporaryFPSVisualization(void)

{
  int iVar1;
  long lVar2;
  float fVar3;
  float fVar4;
  CVector CVar5;
  GxtChar aGStack_2c8 [200];
  CRGBA aCStack_138 [2];
  CRGBA aCStack_130 [2];
  CRGBA aCStack_128 [2];
  Char aCStack_120 [200];
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
                    /* Begin: inline bool IsActive(MobileMenu * this)
                       Begin: inline uint n(OSArray<MenuScreen_*> * this) */
  if ((((gMobileMenu.screenStack.numEntries == 0) &&
       (gMobileMenu.pendingScreen == (MenuScreen *)0x0)) && (displayFrameRate)) &&
     (CWorld::Players[0].pPed != (CPlayerPed *)0x0)) {
                    /* Begin: lexical_block_1
                       Unresolved local var: char[200] TempString@[DW_OP_breg31(sp): +432]
                       Unresolved local var: char16[200] TempString16@[DW_OP_breg31(sp): +8]
                       Unresolved local var: CVector posn@[???]
                       Begin: inline uint32 GetTimeElapsedInMillisecondsNonClipped(void) */
    if ((int)((CTimer::ms_fTimeStepNonClipped / 50.0) * 1000.0) == 0) {
      TemporaryFPSVisualization::FramesPerSecond = 0.0;
    }
    else {
      TemporaryFPSVisualization::FrameSamples = TemporaryFPSVisualization::FrameSamples + 1;
      TemporaryFPSVisualization::FramesPerSecondCounter =
           50.0 / CTimer::ms_fTimeStepNonClipped + TemporaryFPSVisualization::FramesPerSecondCounter
      ;
      TemporaryFPSVisualization::FramesPerSecond =
           TemporaryFPSVisualization::FramesPerSecondCounter /
           (float)TemporaryFPSVisualization::FrameSamples + 0.05;
    }
    if (0x1e < TemporaryFPSVisualization::FrameSamples) {
      TemporaryFPSVisualization::FrameSamples = 0;
      TemporaryFPSVisualization::FramesPerSecondCounter = 0.0;
    }
    CFont::SetFontStyle('\x01');
    CFont::SetBackground('\0','\0');
    CFont::SetWrapx((float)(float16)ZEXT416((uint)(((float)RsGlobal.screenWidth / 640.0) * 640.0)));
    CFont::SetScale((float)(float16)ZEXT416((uint)(((float)RsGlobal.screenHeight / 448.0) * 0.66)));
    CFont::SetOrientation('\x01');
    CFont::SetProportional('\x01');
    CRGBA::CRGBA(aCStack_128,0xff,0xff,'\0',200);
    CFont::SetColor((RwRGBA)SUB84(aCStack_128,0));
    CRGBA::CRGBA(aCStack_130,'@','@','@',0xff);
    CFont::SetDropColor((RwRGBA)SUB84(aCStack_130,0));
    CFont::SetEdge('\x01');
    CRGBA::CRGBA(aCStack_138,'\0','\0','\0',0xff);
    CFont::SetDropColor((RwRGBA)SUB84(aCStack_138,0));
    CFont::SetScale((float)(float16)ZEXT416(0x3f451eb8));
    CFont::SetOrientation('\0');
    sprintf((char *)aCStack_120,"FrameRate: %.1f",(double)TemporaryFPSVisualization::FramesPerSecond
           );
    AsciiToGxtChar(aCStack_120,aGStack_2c8);
    iVar1 = RsGlobal.screenHeight - extraOffset;
    fVar3 = CFont::GetHeight(false);
    CFont::PrintString(88.0,(float)iVar1 - fVar3 * 0.8,aGStack_2c8);
    CVar5 = FindPlayerCoors(-1);
    sprintf((char *)aCStack_120,"Player: X:%4.0f Y:%4.0f Z:%.1f",(double)CVar5.super_RwV3d.x,
            (double)CVar5.super_RwV3d.y,(double)CVar5.super_RwV3d.z);
    AsciiToGxtChar(aCStack_120,aGStack_2c8);
    fVar3 = (float)RsGlobal.screenWidth;
    iVar1 = RsGlobal.screenHeight - extraOffset;
    fVar4 = CFont::GetHeight(false);
    CFont::PrintString(fVar3 * 0.5,(float)iVar1 - fVar4 * 0.8,aGStack_2c8);
    sprintf((char *)aCStack_120,"Version: %s",versionString);
    AsciiToGxtChar(aCStack_120,aGStack_2c8);
    iVar1 = RsGlobal.screenWidth + -0x58;
    fVar4 = (float)RsGlobal.screenHeight;
    fVar3 = CFont::GetHeight(false);
    CFont::PrintString((float)iVar1,fVar4 - fVar3 * 0.8,aGStack_2c8);
  }
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d8b50` | **CALLOTHER** | `(unique, 0x10000105, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x5d8b54` | **INT_ADD** | `(unique, 0x1000023f, 8)` | `(unique, 0x10000105, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x5d8b54` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x5d8b54` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000023f, 8)` | Type cast without changing bit representation |
| 4 | `0x5d8b68` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0x9be7a4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 5 | `0x5d8b68` | **CBRANCH** | `` | `(ram, 0x5d8e30, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 6 | `0x5d8b70` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(ram, 0x9be7b0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 7 | `0x5d8b70` | **CBRANCH** | `` | `(ram, 0x5d8e30, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 8 | `0x5d8b7c` | **CBRANCH** | `` | `(ram, 0x5d8e30, 1), (ram, 0xcc27cc, 1)` | Conditional branch based on boolean condition |
| 9 | `0x5d8b8c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xcdc738, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 10 | `0x5d8b8c` | **CBRANCH** | `` | `(ram, 0x5d8e30, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 11 | `0x5d8bac` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(ram, 0xcdc584, 4), (const, 0x42480000, 4)` | Floating-point division |
| 12 | `0x5d8bb0` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (const, 0x447a0000, 4)` | Floating-point multiplication |
| 13 | `0x5d8bb4` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5040, 4)` | P-code operation |
| 14 | `0x5d8bb8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 15 | `0x5d8bb8` | **CBRANCH** | `` | `(ram, 0x5d8bf8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 16 | `0x5d8bc8` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(const, 0x42480000, 4), (ram, 0xcdc584, 4)` | Floating-point division |
| 17 | `0x5d8bd8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xcc2888, 4), (const, 0x1, 4)` | Integer addition |
| 18 | `0x5d8bdc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (ram, 0xcc2884, 4)` | Floating-point addition |
| 19 | `0x5d8be0` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x22f00, 4)` | P-code operation |
| 20 | `0x5d8be8` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point division |
| 21 | `0x5d8bf0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3d4ccccd, 4)` | Floating-point addition |
| 22 | `0x5d8bf4` | **BRANCH** | `` | `(ram, 0x5d8c04, 1)` | Unconditional jump to target address |
| 23 | `0x5d8c00` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 24 | `0x5d8c04` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x5d8c04` | **MULTIEQUAL** | `(ram, 0xcc2884, 4)` | `(register, 0x5000, 4), (ram, 0xcc2884, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x5d8c04` | **MULTIEQUAL** | `(ram, 0xcc2888, 4)` | `(unique, 0x22f00, 4), (ram, 0xcc2888, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x5d8c10` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x1e, 4), (ram, 0xcc2888, 4)` | Signed integer less-than (<) |
| 28 | `0x5d8c10` | **CBRANCH** | `` | `(ram, 0x5d8c24, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 29 | `0x5d8c1c` | **COPY** | `(ram, 0xcc2888, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 30 | `0x5d8c20` | **COPY** | `(ram, 0xcc2884, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 31 | `0x5d8c24` | **MULTIEQUAL** | `(ram, 0xcc2884, 4)` | `(ram, 0xcc2884, 4), (ram, 0xcc2884, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x5d8c24` | **MULTIEQUAL** | `(ram, 0xcc2888, 4)` | `(ram, 0xcc2888, 4), (ram, 0xcc2888, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x5d8c28` | **CALL** | `` | `(ram, 0x3200a0, 8), (const, 0x1, 1)` | Direct function call |
| 34 | `0x5d8c28` | **INDIRECT** | `(ram, 0x9861bc, 4)` | `(register, 0x5000, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x5d8c28` | **INDIRECT** | `(ram, 0xcc27cc, 1)` | `(ram, 0xcc27cc, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x5d8c28` | **INDIRECT** | `(ram, 0xcc2884, 4)` | `(ram, 0xcc2884, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x5d8c28` | **INDIRECT** | `(ram, 0xcc2888, 4)` | `(ram, 0xcc2888, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x5d8c28` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4040, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x5d8c28` | **INDIRECT** | `(ram, 0x9861b0, 8)` | `(ram, 0x9861b0, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x5d8c28` | **INDIRECT** | `(ram, 0x9861b8, 4)` | `(ram, 0x9861b8, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x5d8c28` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x5d8c28` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x5d8c28` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x5d8c28` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x5d8c28` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x5d8c28` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x5d8c34` | **CALL** | `` | `(ram, 0x31f520, 8), (const, 0x0, 1), (const, 0x0, 1)` | Direct function call |
| 48 | `0x5d8c34` | **INDIRECT** | `(ram, 0x9861bc, 4)` | `(ram, 0x9861bc, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x5d8c34` | **INDIRECT** | `(ram, 0xcc27cc, 1)` | `(ram, 0xcc27cc, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x5d8c34` | **INDIRECT** | `(ram, 0xcc2884, 4)` | `(ram, 0xcc2884, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x5d8c34` | **INDIRECT** | `(ram, 0xcc2888, 4)` | `(ram, 0xcc2888, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x5d8c34` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x5d8c34` | **INDIRECT** | `(ram, 0x9861b0, 8)` | `(ram, 0x9861b0, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x5d8c34` | **INDIRECT** | `(ram, 0x9861b8, 4)` | `(ram, 0x9861b8, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x5d8c34` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x5d8c34` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x5d8c34` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x5d8c34` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x5d8c34` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x5d8c34` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x5d8c4c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 62 | `0x5d8c50` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x44200000, 4)` | Floating-point division |
| 63 | `0x5d8c54` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x44200000, 4)` | Floating-point multiplication |
| 64 | `0x5d8c54` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x10000247, 4)` | Zero-extend integer to a larger bit-width |
| 65 | `0x5d8c54` | **CAST** | `(unique, 0x10000247, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 66 | `0x5d8c58` | **CALL** | `` | `(ram, 0x32a390, 8), (VARIABLE, 0x10, 4)` | Direct function call |
| 67 | `0x5d8c58` | **FLOAT2FLOAT** | `(VARIABLE, 0x10, 4)` | `(unique, 0x1000024b, 16)` | P-code operation |
| 68 | `0x5d8c58` | **INDIRECT** | `(ram, 0x9861bc, 4)` | `(ram, 0x9861bc, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x5d8c58` | **INDIRECT** | `(ram, 0xcc27cc, 1)` | `(ram, 0xcc27cc, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x5d8c58` | **INDIRECT** | `(ram, 0xcc2884, 4)` | `(ram, 0xcc2884, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x5d8c58` | **INDIRECT** | `(ram, 0xcc2888, 4)` | `(ram, 0xcc2888, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x5d8c58` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x5d8c58` | **INDIRECT** | `(ram, 0x9861b0, 8)` | `(ram, 0x9861b0, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x5d8c58` | **INDIRECT** | `(ram, 0x9861b8, 4)` | `(ram, 0x9861b8, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x5d8c58` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x5d8c58` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x5d8c58` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x5d8c58` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x5d8c58` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x5d8c58` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x5d8c58` | **CAST** | `(unique, 0x1000024b, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 82 | `0x5d8c70` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 83 | `0x5d8c74` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43e00000, 4)` | Floating-point division |
| 84 | `0x5d8c7c` | **FLOAT_MULT** | `(unique, 0x1000018e, 4)` | `(register, 0x5000, 4), (const, 0x3f28f5c3, 4)` | Floating-point multiplication |
| 85 | `0x5d8c80` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x1000025b, 4)` | Zero-extend integer to a larger bit-width |
| 86 | `0x5d8c80` | **CAST** | `(unique, 0x1000025b, 4)` | `(unique, 0x1000018e, 4)` | Type cast without changing bit representation |
| 87 | `0x5d8c84` | **CALL** | `` | `(ram, 0x320440, 8), (VARIABLE, 0x10, 4)` | Direct function call |
| 88 | `0x5d8c84` | **FLOAT2FLOAT** | `(VARIABLE, 0x10, 4)` | `(unique, 0x1000025f, 16)` | P-code operation |
| 89 | `0x5d8c84` | **INDIRECT** | `(ram, 0x9861bc, 4)` | `(ram, 0x9861bc, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x5d8c84` | **INDIRECT** | `(ram, 0xcc27cc, 1)` | `(ram, 0xcc27cc, 1), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x5d8c84` | **INDIRECT** | `(ram, 0xcc2884, 4)` | `(ram, 0xcc2884, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x5d8c84` | **INDIRECT** | `(ram, 0xcc2888, 4)` | `(ram, 0xcc2888, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x5d8c84` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x5d8c84` | **INDIRECT** | `(ram, 0x9861b0, 8)` | `(ram, 0x9861b0, 8), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x5d8c84` | **INDIRECT** | `(ram, 0x9861b8, 4)` | `(ram, 0x9861b8, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x5d8c84` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x5d8c84` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x5d8c84` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x5d8c84` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x5d8c84` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x5d8c84` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x5d8c84` | **CAST** | `(unique, 0x1000025f, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 103 | `0x5d8c8c` | **CALL** | `` | `(ram, 0x32f160, 8), (const, 0x1, 1)` | Direct function call |
| 104 | `0x5d8c8c` | **INDIRECT** | `(ram, 0x9861bc, 4)` | `(ram, 0x9861bc, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x5d8c8c` | **INDIRECT** | `(ram, 0xcc27cc, 1)` | `(ram, 0xcc27cc, 1), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x5d8c8c` | **INDIRECT** | `(ram, 0xcc2884, 4)` | `(ram, 0xcc2884, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x5d8c8c` | **INDIRECT** | `(ram, 0xcc2888, 4)` | `(ram, 0xcc2888, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x5d8c8c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x5d8c8c` | **INDIRECT** | `(ram, 0x9861b0, 8)` | `(ram, 0x9861b0, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x5d8c8c` | **INDIRECT** | `(ram, 0x9861b8, 4)` | `(ram, 0x9861b8, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x5d8c8c` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x5d8c8c` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x5d8c8c` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x5d8c8c` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x5d8c8c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x5d8c8c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x5d8c94` | **CALL** | `` | `(ram, 0x3248c0, 8), (const, 0x1, 1)` | Direct function call |
| 118 | `0x5d8c94` | **INDIRECT** | `(ram, 0x9861bc, 4)` | `(ram, 0x9861bc, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x5d8c94` | **INDIRECT** | `(ram, 0xcc27cc, 1)` | `(ram, 0xcc27cc, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x5d8c94` | **INDIRECT** | `(ram, 0xcc2884, 4)` | `(ram, 0xcc2884, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x5d8c94` | **INDIRECT** | `(ram, 0xcc2888, 4)` | `(ram, 0xcc2888, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x5d8c94` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x5d8c94` | **INDIRECT** | `(ram, 0x9861b0, 8)` | `(ram, 0x9861b0, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x5d8c94` | **INDIRECT** | `(ram, 0x9861b8, 4)` | `(ram, 0x9861b8, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x5d8c94` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x5d8c94` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x5d8c94` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x5d8c94` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x5d8c94` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x5d8c94` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x5d8c98` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed8, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x5d8cac` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const, 0...` | Direct function call |
| 133 | `0x5d8cac` | **INDIRECT** | `(ram, 0x9861bc, 4)` | `(ram, 0x9861bc, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x5d8cac` | **INDIRECT** | `(ram, 0xcc27cc, 1)` | `(ram, 0xcc27cc, 1), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x5d8cac` | **INDIRECT** | `(ram, 0xcc2884, 4)` | `(ram, 0xcc2884, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x5d8cac` | **INDIRECT** | `(ram, 0xcc2888, 4)` | `(ram, 0xcc2888, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x5d8cac` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x5d8cac` | **INDIRECT** | `(ram, 0x9861b0, 8)` | `(ram, 0x9861b0, 8), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x5d8cac` | **INDIRECT** | `(ram, 0x9861b8, 4)` | `(ram, 0x9861b8, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x5d8cac` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x5d8cac` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x5d8cac` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x5d8cac` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x5d8cac` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x5d8cac` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x5d8cb0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed8, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x5d8cb4` | **CALL** | `` | `(ram, 0x32b000, 8), (register, 0x4000, 4)` | Direct function call |
| 148 | `0x5d8cb4` | **SUBPIECE** | `(unique, 0x1000026f, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 149 | `0x5d8cb4` | **INDIRECT** | `(ram, 0x9861bc, 4)` | `(ram, 0x9861bc, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x5d8cb4` | **INDIRECT** | `(ram, 0xcc27cc, 1)` | `(ram, 0xcc27cc, 1), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x5d8cb4` | **INDIRECT** | `(ram, 0xcc2884, 4)` | `(ram, 0xcc2884, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x5d8cb4` | **INDIRECT** | `(ram, 0xcc2888, 4)` | `(ram, 0xcc2888, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x5d8cb4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x5d8cb4` | **INDIRECT** | `(ram, 0x9861b0, 8)` | `(ram, 0x9861b0, 8), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x5d8cb4` | **INDIRECT** | `(ram, 0x9861b8, 4)` | `(ram, 0x9861b8, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x5d8cb4` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x5d8cb4` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x5d8cb4` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x5d8cb4` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x5d8cb4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x5d8cb4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x5d8cb4` | **CAST** | `(register, 0x4000, 4)` | `(unique, 0x1000026f, 4)` | Type cast without changing bit representation |
| 163 | `0x5d8cb8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed0, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x5d8ccc` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x40, 1), (const, 0...` | Direct function call |
| 165 | `0x5d8ccc` | **INDIRECT** | `(ram, 0x9861bc, 4)` | `(ram, 0x9861bc, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x5d8ccc` | **INDIRECT** | `(ram, 0xcc27cc, 1)` | `(ram, 0xcc27cc, 1), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x5d8ccc` | **INDIRECT** | `(ram, 0xcc2884, 4)` | `(ram, 0xcc2884, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x5d8ccc` | **INDIRECT** | `(ram, 0xcc2888, 4)` | `(ram, 0xcc2888, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x5d8ccc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x5d8ccc` | **INDIRECT** | `(ram, 0x9861b0, 8)` | `(ram, 0x9861b0, 8), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x5d8ccc` | **INDIRECT** | `(ram, 0x9861b8, 4)` | `(ram, 0x9861b8, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x5d8ccc` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x5d8ccc` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x5d8ccc` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x5d8ccc` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x5d8ccc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x5d8ccc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x5d8cd0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed0, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x5d8cd4` | **CALL** | `` | `(ram, 0x32c8a0, 8), (register, 0x4000, 4)` | Direct function call |
| 180 | `0x5d8cd4` | **SUBPIECE** | `(unique, 0x10000273, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 181 | `0x5d8cd4` | **INDIRECT** | `(ram, 0x9861bc, 4)` | `(ram, 0x9861bc, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x5d8cd4` | **INDIRECT** | `(ram, 0xcc27cc, 1)` | `(ram, 0xcc27cc, 1), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x5d8cd4` | **INDIRECT** | `(ram, 0xcc2884, 4)` | `(ram, 0xcc2884, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x5d8cd4` | **INDIRECT** | `(ram, 0xcc2888, 4)` | `(ram, 0xcc2888, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x5d8cd4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x5d8cd4` | **INDIRECT** | `(ram, 0x9861b0, 8)` | `(ram, 0x9861b0, 8), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x5d8cd4` | **INDIRECT** | `(ram, 0x9861b8, 4)` | `(ram, 0x9861b8, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x5d8cd4` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x5d8cd4` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x5d8cd4` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x5d8cd4` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x5d8cd4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x5d8cd4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x5d8cd4` | **CAST** | `(register, 0x4000, 4)` | `(unique, 0x10000273, 4)` | Type cast without changing bit representation |
| 195 | `0x5d8cdc` | **CALL** | `` | `(ram, 0x319c70, 8), (const, 0x1, 1)` | Direct function call |
| 196 | `0x5d8cdc` | **INDIRECT** | `(ram, 0x9861bc, 4)` | `(ram, 0x9861bc, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x5d8cdc` | **INDIRECT** | `(ram, 0xcc27cc, 1)` | `(ram, 0xcc27cc, 1), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x5d8cdc` | **INDIRECT** | `(ram, 0xcc2884, 4)` | `(ram, 0xcc2884, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x5d8cdc` | **INDIRECT** | `(ram, 0xcc2888, 4)` | `(ram, 0xcc2888, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x5d8cdc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x5d8cdc` | **INDIRECT** | `(ram, 0x9861b0, 8)` | `(ram, 0x9861b0, 8), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x5d8cdc` | **INDIRECT** | `(ram, 0x9861b8, 4)` | `(ram, 0x9861b8, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x5d8cdc` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x5d8cdc` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x5d8cdc` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x5d8cdc` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x5d8cdc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x5d8cdc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x5d8ce0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec8, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x5d8cf4` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x...` | Direct function call |
| 211 | `0x5d8cf4` | **INDIRECT** | `(ram, 0x9861bc, 4)` | `(ram, 0x9861bc, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x5d8cf4` | **INDIRECT** | `(ram, 0xcc27cc, 1)` | `(ram, 0xcc27cc, 1), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x5d8cf4` | **INDIRECT** | `(ram, 0xcc2884, 4)` | `(ram, 0xcc2884, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x5d8cf4` | **INDIRECT** | `(ram, 0xcc2888, 4)` | `(ram, 0xcc2888, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x5d8cf4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x5d8cf4` | **INDIRECT** | `(ram, 0x9861b0, 8)` | `(ram, 0x9861b0, 8), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x5d8cf4` | **INDIRECT** | `(ram, 0x9861b8, 4)` | `(ram, 0x9861b8, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x5d8cf4` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x5d8cf4` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x5d8cf4` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x5d8cf4` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x5d8cf4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x5d8cf4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x5d8cf8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec8, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x5d8cfc` | **CALL** | `` | `(ram, 0x32c8a0, 8), (register, 0x4000, 4)` | Direct function call |
| 226 | `0x5d8cfc` | **SUBPIECE** | `(unique, 0x10000277, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 227 | `0x5d8cfc` | **INDIRECT** | `(ram, 0x9861bc, 4)` | `(ram, 0x9861bc, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x5d8cfc` | **INDIRECT** | `(ram, 0xcc27cc, 1)` | `(ram, 0xcc27cc, 1), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x5d8cfc` | **INDIRECT** | `(ram, 0xcc2884, 4)` | `(ram, 0xcc2884, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x5d8cfc` | **INDIRECT** | `(ram, 0xcc2888, 4)` | `(ram, 0xcc2888, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x5d8cfc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x5d8cfc` | **INDIRECT** | `(ram, 0x9861b0, 8)` | `(ram, 0x9861b0, 8), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x5d8cfc` | **INDIRECT** | `(ram, 0x9861b8, 4)` | `(ram, 0x9861b8, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x5d8cfc` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x5d8cfc` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x5d8cfc` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x5d8cfc` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x5d8cfc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x5d8cfc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x5d8cfc` | **CAST** | `(register, 0x4000, 4)` | `(unique, 0x10000277, 4)` | Type cast without changing bit representation |
| 241 | `0x5d8d04` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(const, 0x3f451eb8, 4)` | Zero-extend integer to a larger bit-width |
| 242 | `0x5d8d08` | **CALL** | `` | `(ram, 0x320440, 8), (VARIABLE, 0x10, 4)` | Direct function call |
| 243 | `0x5d8d08` | **FLOAT2FLOAT** | `(VARIABLE, 0x10, 4)` | `(unique, 0x1000027b, 16)` | P-code operation |
| 244 | `0x5d8d08` | **INDIRECT** | `(ram, 0x9861bc, 4)` | `(ram, 0x9861bc, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x5d8d08` | **INDIRECT** | `(ram, 0xcc27cc, 1)` | `(ram, 0xcc27cc, 1), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x5d8d08` | **INDIRECT** | `(ram, 0xcc2884, 4)` | `(ram, 0xcc2884, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x5d8d08` | **INDIRECT** | `(ram, 0xcc2888, 4)` | `(ram, 0xcc2888, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x5d8d08` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x5d8d08` | **INDIRECT** | `(ram, 0x9861b0, 8)` | `(ram, 0x9861b0, 8), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x5d8d08` | **INDIRECT** | `(ram, 0x9861b8, 4)` | `(ram, 0x9861b8, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x5d8d08` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x5d8d08` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x5d8d08` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x5d8d08` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x5d8d08` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x5d8d08` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x5d8d08` | **CAST** | `(unique, 0x1000027b, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 258 | `0x5d8d10` | **CALL** | `` | `(ram, 0x32f160, 8), (const, 0x0, 1)` | Direct function call |
| 259 | `0x5d8d10` | **INDIRECT** | `(ram, 0x9861bc, 4)` | `(ram, 0x9861bc, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x5d8d10` | **INDIRECT** | `(ram, 0xcc27cc, 1)` | `(ram, 0xcc27cc, 1), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x5d8d10` | **INDIRECT** | `(ram, 0xcc2884, 4)` | `(ram, 0xcc2884, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x5d8d10` | **INDIRECT** | `(ram, 0xcc2888, 4)` | `(ram, 0xcc2888, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x5d8d10` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x5d8d10` | **INDIRECT** | `(ram, 0x9861b0, 8)` | `(ram, 0x9861b0, 8), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x5d8d10` | **INDIRECT** | `(ram, 0x9861b8, 4)` | `(ram, 0x9861b8, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x5d8d10` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x5d8d10` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x5d8d10` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x5d8d10` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x5d8d10` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x5d8d10` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x5d8d20` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee0, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x5d8d24` | **FLOAT2FLOAT** | `(register, 0x5000, 8)` | `(ram, 0x9861bc, 4)` | P-code operation |
| 274 | `0x5d8d28` | **CALL** | `` | `(ram, 0x32ef30, 8), (unique, 0x1000028b, 8), (unique, 0x10000197, 8),...` | Direct function call |
| 275 | `0x5d8d28` | **INDIRECT** | `(ram, 0x9861bc, 4)` | `(ram, 0x9861bc, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x5d8d28` | **INDIRECT** | `(ram, 0xcc27cc, 1)` | `(ram, 0xcc27cc, 1), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x5d8d28` | **INDIRECT** | `(ram, 0xcc2884, 4)` | `(ram, 0xcc2884, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x5d8d28` | **INDIRECT** | `(ram, 0xcc2888, 4)` | `(ram, 0xcc2888, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x5d8d28` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x5d8d28` | **INDIRECT** | `(ram, 0x9861b0, 8)` | `(ram, 0x9861b0, 8), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x5d8d28` | **INDIRECT** | `(ram, 0x9861b8, 4)` | `(ram, 0x9861b8, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x5d8d28` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x5d8d28` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x5d8d28` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x5d8d28` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x5d8d28` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x5d8d28` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x5d8d28` | **COPY** | `(unique, 0x10000197, 8)` | `(const, 0x850384, 8)` | Direct copy/assignment of a value |
| 289 | `0x5d8d28` | **CAST** | `(unique, 0x1000028b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 290 | `0x5d8d2c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee0, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x5d8d30` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd38, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x5d8d34` | **CALL** | `` | `(ram, 0x325eb0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 293 | `0x5d8d34` | **INDIRECT** | `(ram, 0x9861bc, 4)` | `(ram, 0x9861bc, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x5d8d34` | **INDIRECT** | `(ram, 0xcc27cc, 1)` | `(ram, 0xcc27cc, 1), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x5d8d34` | **INDIRECT** | `(ram, 0xcc2884, 4)` | `(ram, 0xcc2884, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x5d8d34` | **INDIRECT** | `(ram, 0xcc2888, 4)` | `(ram, 0xcc2888, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x5d8d34` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x5d8d34` | **INDIRECT** | `(ram, 0x9861b0, 8)` | `(ram, 0x9861b0, 8), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x5d8d34` | **INDIRECT** | `(ram, 0x9861b8, 4)` | `(ram, 0x9861b8, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x5d8d34` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x5d8d34` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x5d8d34` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x5d8d34` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x5d8d34` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x5d8d34` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x5d8d4c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(ram, 0xd9b32c, 4), (ram, 0x9861b8, 4)` | Integer subtraction |
| 307 | `0x5d8d50` | **INT2FLOAT** | `(register, 0x5100, 4)` | `(unique, 0x79a00, 4)` | P-code operation |
| 308 | `0x5d8d54` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32deb0, 8), (const, 0x0, 1)` | Direct function call |
| 309 | `0x5d8d54` | **INDIRECT** | `(ram, 0x9861bc, 4)` | `(ram, 0x9861bc, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x5d8d54` | **INDIRECT** | `(ram, 0xcc27cc, 1)` | `(ram, 0xcc27cc, 1), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x5d8d54` | **INDIRECT** | `(ram, 0xcc2884, 4)` | `(ram, 0xcc2884, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x5d8d54` | **INDIRECT** | `(ram, 0xcc2888, 4)` | `(ram, 0xcc2888, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x5d8d54` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x5d8d54` | **INDIRECT** | `(ram, 0x9861b0, 8)` | `(ram, 0x9861b0, 8), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x5d8d54` | **INDIRECT** | `(ram, 0x9861b8, 4)` | `(ram, 0x9861b8, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x5d8d54` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x5d8d54` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x5d8d54` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x5d8d54` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x5d8d54` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x5d8d54` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x5d8d64` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd38, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x5d8d68` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (const, 0x3f4ccccd, 4)` | Floating-point multiplication |
| 324 | `0x5d8d68` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5100, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 325 | `0x5d8d70` | **CALL** | `` | `(ram, 0x329bc0, 8), (const, 0x42b00000, 4), (register, 0x5020, 4), (u...` | Direct function call |
| 326 | `0x5d8d70` | **INDIRECT** | `(ram, 0x9861bc, 4)` | `(ram, 0x9861bc, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x5d8d70` | **INDIRECT** | `(ram, 0xcc27cc, 1)` | `(ram, 0xcc27cc, 1), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x5d8d70` | **INDIRECT** | `(ram, 0xcc2884, 4)` | `(ram, 0xcc2884, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x5d8d70` | **INDIRECT** | `(ram, 0xcc2888, 4)` | `(ram, 0xcc2888, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x5d8d70` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x5d8d70` | **INDIRECT** | `(ram, 0x9861b0, 8)` | `(ram, 0x9861b0, 8), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x5d8d70` | **INDIRECT** | `(ram, 0x9861b8, 4)` | `(ram, 0x9861b8, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x5d8d70` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x5d8d70` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x5d8d70` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x5d8d70` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x5d8d70` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x5d8d70` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x5d8d78` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 340 | `0x5d8d78` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 341 | `0x5d8d78` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 342 | `0x5d8d78` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 343 | `0x5d8d78` | **INDIRECT** | `(ram, 0x9861bc, 4)` | `(ram, 0x9861bc, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x5d8d78` | **INDIRECT** | `(ram, 0xcc27cc, 1)` | `(ram, 0xcc27cc, 1), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x5d8d78` | **INDIRECT** | `(ram, 0xcc2884, 4)` | `(ram, 0xcc2884, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x5d8d78` | **INDIRECT** | `(ram, 0xcc2888, 4)` | `(ram, 0xcc2888, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x5d8d78` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x5d8d78` | **INDIRECT** | `(ram, 0x9861b0, 8)` | `(ram, 0x9861b0, 8), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x5d8d78` | **INDIRECT** | `(ram, 0x9861b8, 4)` | `(ram, 0x9861b8, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x5d8d78` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x5d8d78` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x5d8d78` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x5d8d78` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x5d8d78` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x5d8d78` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x5d8d80` | **FLOAT2FLOAT** | `(register, 0x5000, 8)` | `(register, 0x5000, 4)` | P-code operation |
| 357 | `0x5d8d84` | **FLOAT2FLOAT** | `(register, 0x5020, 8)` | `(register, 0x5020, 4)` | P-code operation |
| 358 | `0x5d8d88` | **FLOAT2FLOAT** | `(register, 0x5040, 8)` | `(register, 0x5040, 4)` | P-code operation |
| 359 | `0x5d8d90` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee0, 8)` | Pointer subtraction or struct field offset access |
| 360 | `0x5d8d94` | **CALL** | `` | `(ram, 0x32ef30, 8), (unique, 0x10000293, 8), (unique, 0x1000019f, 8),...` | Direct function call |
| 361 | `0x5d8d94` | **INDIRECT** | `(ram, 0x9861bc, 4)` | `(ram, 0x9861bc, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x5d8d94` | **INDIRECT** | `(ram, 0xcc27cc, 1)` | `(ram, 0xcc27cc, 1), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x5d8d94` | **INDIRECT** | `(ram, 0xcc2884, 4)` | `(ram, 0xcc2884, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x5d8d94` | **INDIRECT** | `(ram, 0xcc2888, 4)` | `(ram, 0xcc2888, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x5d8d94` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x5d8d94` | **INDIRECT** | `(ram, 0x9861b0, 8)` | `(ram, 0x9861b0, 8), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x5d8d94` | **INDIRECT** | `(ram, 0x9861b8, 4)` | `(ram, 0x9861b8, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x5d8d94` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x5d8d94` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x5d8d94` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x5d8d94` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x5d8d94` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x5d8d94` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x5d8d94` | **COPY** | `(unique, 0x1000019f, 8)` | `(const, 0x850394, 8)` | Direct copy/assignment of a value |
| 375 | `0x5d8d94` | **CAST** | `(unique, 0x10000293, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 376 | `0x5d8d98` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee0, 8)` | Pointer subtraction or struct field offset access |
| 377 | `0x5d8d9c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd38, 8)` | Pointer subtraction or struct field offset access |
| 378 | `0x5d8da0` | **CALL** | `` | `(ram, 0x325eb0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 379 | `0x5d8da0` | **INDIRECT** | `(ram, 0x9861bc, 4)` | `(ram, 0x9861bc, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x5d8da0` | **INDIRECT** | `(ram, 0xcc27cc, 1)` | `(ram, 0xcc27cc, 1), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x5d8da0` | **INDIRECT** | `(ram, 0xcc2884, 4)` | `(ram, 0xcc2884, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x5d8da0` | **INDIRECT** | `(ram, 0xcc2888, 4)` | `(ram, 0xcc2888, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x5d8da0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x5d8da0` | **INDIRECT** | `(ram, 0x9861b0, 8)` | `(ram, 0x9861b0, 8), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x5d8da0` | **INDIRECT** | `(ram, 0x9861b8, 4)` | `(ram, 0x9861b8, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x5d8da0` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x5d8da0` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x5d8da0` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x5d8da0` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x5d8da0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x5d8da0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x5d8db4` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 393 | `0x5d8dbc` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(ram, 0xd9b32c, 4), (ram, 0x9861b8, 4)` | Integer subtraction |
| 394 | `0x5d8dc0` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 395 | `0x5d8dc4` | **INT2FLOAT** | `(register, 0x5140, 4)` | `(unique, 0x79a00, 4)` | P-code operation |
| 396 | `0x5d8dc8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32deb0, 8), (const, 0x0, 1)` | Direct function call |
| 397 | `0x5d8dc8` | **INDIRECT** | `(ram, 0x9861bc, 4)` | `(ram, 0x9861bc, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x5d8dc8` | **INDIRECT** | `(ram, 0xcc27cc, 1)` | `(ram, 0xcc27cc, 1), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x5d8dc8` | **INDIRECT** | `(ram, 0xcc2884, 4)` | `(ram, 0xcc2884, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x5d8dc8` | **INDIRECT** | `(ram, 0xcc2888, 4)` | `(ram, 0xcc2888, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x5d8dc8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x5d8dc8` | **INDIRECT** | `(ram, 0x9861b0, 8)` | `(ram, 0x9861b0, 8), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x5d8dc8` | **INDIRECT** | `(ram, 0x9861b8, 4)` | `(ram, 0x9861b8, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x5d8dc8` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x5d8dc8` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x5d8dc8` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x5d8dc8` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x5d8dc8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x5d8dc8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x5d8dcc` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (const, 0x3f4ccccd, 4)` | Floating-point multiplication |
| 411 | `0x5d8dcc` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5140, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 412 | `0x5d8dd0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd38, 8)` | Pointer subtraction or struct field offset access |
| 413 | `0x5d8dd8` | **CALL** | `` | `(ram, 0x329bc0, 8), (register, 0x5100, 4), (register, 0x5020, 4), (un...` | Direct function call |
| 414 | `0x5d8dd8` | **INDIRECT** | `(ram, 0x9861bc, 4)` | `(ram, 0x9861bc, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x5d8dd8` | **INDIRECT** | `(ram, 0xcc27cc, 1)` | `(ram, 0xcc27cc, 1), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x5d8dd8` | **INDIRECT** | `(ram, 0xcc2884, 4)` | `(ram, 0xcc2884, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x5d8dd8` | **INDIRECT** | `(ram, 0xcc2888, 4)` | `(ram, 0xcc2888, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x5d8dd8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x5d8dd8` | **INDIRECT** | `(ram, 0x9861b0, 8)` | `(ram, 0x9861b0, 8), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x5d8dd8` | **INDIRECT** | `(ram, 0x9861b8, 4)` | `(ram, 0x9861b8, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x5d8dd8` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x5d8dd8` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x5d8dd8` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x5d8dd8` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x5d8dd8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x5d8dd8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x5d8dec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee0, 8)` | Pointer subtraction or struct field offset access |
| 428 | `0x5d8df4` | **CALL** | `` | `(ram, 0x32ef30, 8), (unique, 0x1000029b, 8), (unique, 0x100001a7, 8),...` | Direct function call |
| 429 | `0x5d8df4` | **INDIRECT** | `(ram, 0x9861bc, 4)` | `(ram, 0x9861bc, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x5d8df4` | **INDIRECT** | `(ram, 0xcc27cc, 1)` | `(ram, 0xcc27cc, 1), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x5d8df4` | **INDIRECT** | `(ram, 0xcc2884, 4)` | `(ram, 0xcc2884, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x5d8df4` | **INDIRECT** | `(ram, 0xcc2888, 4)` | `(ram, 0xcc2888, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x5d8df4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x5d8df4` | **INDIRECT** | `(ram, 0x9861b0, 8)` | `(ram, 0x9861b0, 8), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x5d8df4` | **INDIRECT** | `(ram, 0x9861b8, 4)` | `(ram, 0x9861b8, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x5d8df4` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x5d8df4` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x5d8df4` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x5d8df4` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x5d8df4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x5d8df4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x5d8df4` | **COPY** | `(unique, 0x100001a7, 8)` | `(const, 0x8503b3, 8)` | Direct copy/assignment of a value |
| 443 | `0x5d8df4` | **CAST** | `(unique, 0x1000029b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 444 | `0x5d8df8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee0, 8)` | Pointer subtraction or struct field offset access |
| 445 | `0x5d8dfc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd38, 8)` | Pointer subtraction or struct field offset access |
| 446 | `0x5d8e00` | **CALL** | `` | `(ram, 0x325eb0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 447 | `0x5d8e00` | **INDIRECT** | `(ram, 0x9861bc, 4)` | `(ram, 0x9861bc, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x5d8e00` | **INDIRECT** | `(ram, 0xcc27cc, 1)` | `(ram, 0xcc27cc, 1), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x5d8e00` | **INDIRECT** | `(ram, 0xcc2884, 4)` | `(ram, 0xcc2884, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x5d8e00` | **INDIRECT** | `(ram, 0xcc2888, 4)` | `(ram, 0xcc2888, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x5d8e00` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x5d8e00` | **INDIRECT** | `(ram, 0x9861b0, 8)` | `(ram, 0x9861b0, 8), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x5d8e00` | **INDIRECT** | `(ram, 0x9861b8, 4)` | `(ram, 0x9861b8, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x5d8e00` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x5d8e00` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x5d8e00` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x5d8e00` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x5d8e00` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x5d8e00` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x5d8e10` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(ram, 0xd9b328, 4), (const, 0xffffffa8, 4)` | Integer addition |
| 461 | `0x5d8e14` | **INT2FLOAT** | `(register, 0x5100, 4)` | `(unique, 0x78c00, 4)` | P-code operation |
| 462 | `0x5d8e18` | **INT2FLOAT** | `(register, 0x5140, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 463 | `0x5d8e1c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32deb0, 8), (const, 0x0, 1)` | Direct function call |
| 464 | `0x5d8e1c` | **INDIRECT** | `(ram, 0x9861bc, 4)` | `(ram, 0x9861bc, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x5d8e1c` | **INDIRECT** | `(ram, 0xcc27cc, 1)` | `(ram, 0xcc27cc, 1), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x5d8e1c` | **INDIRECT** | `(ram, 0xcc2884, 4)` | `(ram, 0xcc2884, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x5d8e1c` | **INDIRECT** | `(ram, 0xcc2888, 4)` | `(ram, 0xcc2888, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x5d8e1c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x5d8e1c` | **INDIRECT** | `(ram, 0x9861b0, 8)` | `(ram, 0x9861b0, 8), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x5d8e1c` | **INDIRECT** | `(ram, 0x9861b8, 4)` | `(ram, 0x9861b8, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x5d8e1c` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x5d8e1c` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x5d8e1c` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x5d8e1c` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x5d8e1c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x5d8e1c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x5d8e20` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (const, 0x3f4ccccd, 4)` | Floating-point multiplication |
| 478 | `0x5d8e20` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5140, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 479 | `0x5d8e24` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd38, 8)` | Pointer subtraction or struct field offset access |
| 480 | `0x5d8e2c` | **CALL** | `` | `(ram, 0x329bc0, 8), (register, 0x5100, 4), (register, 0x5020, 4), (un...` | Direct function call |
| 481 | `0x5d8e2c` | **INDIRECT** | `(ram, 0x9861bc, 4)` | `(ram, 0x9861bc, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x5d8e2c` | **INDIRECT** | `(ram, 0xcc27cc, 1)` | `(ram, 0xcc27cc, 1), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x5d8e2c` | **INDIRECT** | `(ram, 0xcc2884, 4)` | `(ram, 0xcc2884, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x5d8e2c` | **INDIRECT** | `(ram, 0xcc2888, 4)` | `(ram, 0xcc2888, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x5d8e2c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x5d8e2c` | **INDIRECT** | `(ram, 0x9861b0, 8)` | `(ram, 0x9861b0, 8), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x5d8e2c` | **INDIRECT** | `(ram, 0x9861b8, 4)` | `(ram, 0x9861b8, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x5d8e2c` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x5d8e2c` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x5d8e2c` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x5d8e2c` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x5d8e2c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x5d8e2c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x5d8e30` | **INT_ADD** | `(unique, 0x100002a3, 8)` | `(unique, 0x10000105, 8), (const, 0x28, 8)` | Integer addition |
| 495 | `0x5d8e30` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 496 | `0x5d8e30` | **MULTIEQUAL** | `(ram, 0x9861bc, 4)` | `(ram, 0x9861bc, 4), (ram, 0x9861bc, 4), (ram, 0x9861bc, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 497 | `0x5d8e30` | **MULTIEQUAL** | `(ram, 0xcc27cc, 1)` | `(ram, 0xcc27cc, 1), (ram, 0xcc27cc, 1), (ram, 0xcc27cc, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 498 | `0x5d8e30` | **MULTIEQUAL** | `(ram, 0xcc2884, 4)` | `(ram, 0xcc2884, 4), (ram, 0xcc2884, 4), (ram, 0xcc2884, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 499 | `0x5d8e30` | **MULTIEQUAL** | `(ram, 0xcc2888, 4)` | `(ram, 0xcc2888, 4), (ram, 0xcc2888, 4), (ram, 0xcc2888, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 500 | `0x5d8e30` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 501 | `0x5d8e30` | **MULTIEQUAL** | `(ram, 0x9861b0, 8)` | `(ram, 0x9861b0, 8), (ram, 0x9861b0, 8), (ram, 0x9861b0, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 502 | `0x5d8e30` | **MULTIEQUAL** | `(ram, 0x9861b8, 4)` | `(ram, 0x9861b8, 4), (ram, 0x9861b8, 4), (ram, 0x9861b8, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 503 | `0x5d8e30` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 504 | `0x5d8e30` | **MULTIEQUAL** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 505 | `0x5d8e30` | **MULTIEQUAL** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (ram, 0xcdc584, 4), (ram, 0xcdc584, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 506 | `0x5d8e30` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 507 | `0x5d8e30` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 508 | `0x5d8e30` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 509 | `0x5d8e30` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100002a3, 8)` | Type cast without changing bit representation |
| 510 | `0x5d8e38` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffa8, 8)` | Integer equality comparison (==) |
| 511 | `0x5d8e3c` | **CBRANCH** | `` | `(ram, 0x5d8e5c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 512 | `0x5d8e58` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 513 | `0x5d8e58` | **COPY** | `(ram, 0x9861bc, 4)` | `(ram, 0x9861bc, 4)` | Direct copy/assignment of a value |
| 514 | `0x5d8e58` | **COPY** | `(ram, 0xcc27cc, 1)` | `(ram, 0xcc27cc, 1)` | Direct copy/assignment of a value |
| 515 | `0x5d8e58` | **COPY** | `(ram, 0xcc2884, 4)` | `(ram, 0xcc2884, 4)` | Direct copy/assignment of a value |
| 516 | `0x5d8e58` | **COPY** | `(ram, 0xcc2888, 4)` | `(ram, 0xcc2888, 4)` | Direct copy/assignment of a value |
| 517 | `0x5d8e58` | **COPY** | `(ram, 0x9861b0, 8)` | `(ram, 0x9861b0, 8)` | Direct copy/assignment of a value |
| 518 | `0x5d8e58` | **COPY** | `(ram, 0x9861b8, 4)` | `(ram, 0x9861b8, 4)` | Direct copy/assignment of a value |
| 519 | `0x5d8e58` | **COPY** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4)` | Direct copy/assignment of a value |
| 520 | `0x5d8e58` | **COPY** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8)` | Direct copy/assignment of a value |
| 521 | `0x5d8e58` | **COPY** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4)` | Direct copy/assignment of a value |
| 522 | `0x5d8e58` | **COPY** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8)` | Direct copy/assignment of a value |
| 523 | `0x5d8e58` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 524 | `0x5d8e58` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 525 | `0x5d8e5c` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 526 | `0x5d8e5c` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 527 | `0x5d8e5c` | **INDIRECT** | `(ram, 0x9861bc, 4)` | `(ram, 0x9861bc, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x5d8e5c` | **COPY** | `(ram, 0x9861bc, 4)` | `(ram, 0x9861bc, 4)` | Direct copy/assignment of a value |
| 529 | `0x5d8e5c` | **INDIRECT** | `(ram, 0xcc27cc, 1)` | `(ram, 0xcc27cc, 1), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x5d8e5c` | **COPY** | `(ram, 0xcc27cc, 1)` | `(ram, 0xcc27cc, 1)` | Direct copy/assignment of a value |
| 531 | `0x5d8e5c` | **INDIRECT** | `(ram, 0xcc2884, 4)` | `(ram, 0xcc2884, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x5d8e5c` | **COPY** | `(ram, 0xcc2884, 4)` | `(ram, 0xcc2884, 4)` | Direct copy/assignment of a value |
| 533 | `0x5d8e5c` | **INDIRECT** | `(ram, 0xcc2888, 4)` | `(ram, 0xcc2888, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x5d8e5c` | **COPY** | `(ram, 0xcc2888, 4)` | `(ram, 0xcc2888, 4)` | Direct copy/assignment of a value |
| 535 | `0x5d8e5c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x5d8e5c` | **INDIRECT** | `(ram, 0x9861b0, 8)` | `(ram, 0x9861b0, 8), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x5d8e5c` | **COPY** | `(ram, 0x9861b0, 8)` | `(ram, 0x9861b0, 8)` | Direct copy/assignment of a value |
| 538 | `0x5d8e5c` | **INDIRECT** | `(ram, 0x9861b8, 4)` | `(ram, 0x9861b8, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x5d8e5c` | **COPY** | `(ram, 0x9861b8, 4)` | `(ram, 0x9861b8, 4)` | Direct copy/assignment of a value |
| 540 | `0x5d8e5c` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x5d8e5c` | **COPY** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4)` | Direct copy/assignment of a value |
| 542 | `0x5d8e5c` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x5d8e5c` | **COPY** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8)` | Direct copy/assignment of a value |
| 544 | `0x5d8e5c` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x5d8e5c` | **COPY** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4)` | Direct copy/assignment of a value |
| 546 | `0x5d8e5c` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x5d8e5c` | **COPY** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8)` | Direct copy/assignment of a value |
| 548 | `0x5d8e5c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x5d8e5c` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 550 | `0x5d8e5c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x5d8e5c` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| FLOAT_DIV | Floating-point division |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| FLOAT_ADD | Floating-point addition |
| INT2FLOAT | P-code operation |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SLESS | Signed integer less-than (<) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| FLOAT2FLOAT | P-code operation |
| PTRSUB | Pointer subtraction or struct field offset access |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SUB | Integer subtraction |
| FLOAT_SUB | Floating-point subtraction |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar2 | (unique, 0x10000105, 8) | ? | — | 33 | 762 | 729 |
| iVar1 | (unique, 0x78c00, 4) | ? | — | 601 | 603 | 2 |
| iVar1 | (unique, 0x79a00, 4) | ? | — | 418 | 420 | 2 |
| iVar1 | (unique, 0x79a00, 4) | ? | — | 524 | 531 | 7 |
| fVar4 | (register, 0x5000, 4) | ? | — | 537 | 538 | 1 |
| fVar4 | (register, 0x5140, 4) | ? | — | 608 | 616 | 8 |
| fVar3 | (register, 0x5000, 4) | ? | — | 426 | 442 | 16 |
| fVar3 | (register, 0x5000, 4) | ? | — | 517 | 526 | 9 |
| fVar3 | (register, 0x5000, 4) | ? | — | 614 | 615 | 1 |
| CVar5 | (VARIABLE, 0x0, 12) | ? | — | 454 | 772 | 318 |
| local_58 | (register, 0x4040, 8) | ? | — | 34 | 2763 | 2729 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 2734 | 2735 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 2735 | 2736 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 2736 | 2737 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 2737 | 2738 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 2738 | 2739 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 2739 | 2740 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 2740 | 2741 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 2741 | 2742 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 2742 | 2743 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 2743 | 2744 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 2744 | 2745 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 2745 | 2746 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 2746 | 2747 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 2747 | 2748 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 2748 | 2749 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 2749 | 2750 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 2750 | 2751 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 2751 | 2752 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 2752 | 2753 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 2753 | 2754 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 2754 | 2755 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 2755 | 2756 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 2756 | 2757 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 2757 | 2758 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 2758 | 2759 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 2759 | 2760 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 2760 | 2761 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 2761 | 2763 | 2 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 637 | 2763 | 2126 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 2762 | 2762 | 0 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x5d8e30 | INT_EQUAL@0x5d8e38, INDIRECT@0x5d8e5c |

### SSA Def-Use Graph

Nodes: 41 | Edges: 89

## Decompiler AST

Nodes: 1118 | Edges: 1117

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5d8b34 | — |
| block_1 | BlockNode | B1 | 0x5d8b6c | — |
| block_2 | BlockNode | B2 | 0x5d8b74 | — |
| block_3 | BlockNode | B3 | 0x5d8b80 | — |
| block_4 | BlockNode | B4 | 0x5d8b90 | — |
| block_5 | BlockNode | B5 | 0x5d8bf8 | — |
| block_6 | BlockNode | B6 | 0x5d8bbc | — |
| block_7 | BlockNode | B7 | 0x5d8c04 | — |
| block_8 | BlockNode | B8 | 0x5d8c14 | — |
| block_9 | BlockNode | B9 | 0x5d8c24 | — |
| block_10 | BlockNode | B10 | 0x5d8e30 | — |
| block_11 | BlockNode | B11 | 0x5d8e5c | — |
| block_12 | BlockNode | B12 | 0x5d8e40 | — |
| stmt_0 | StmtNode | call | 0x5d8b50 | 0 |
| expr_1 | ExprNode | (unique, 0x10000105, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x5d8b54 | 1 |
| expr_3 | ExprNode | (unique, 0x1000023f, 8) (unique, 0x10000105, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x5d8b54 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5d8b54 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000023f, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5d8b68 | 4 |
| expr_9 | ExprNode | (unique, 0x31300, 1) (ram, 0x9be7a4, 4), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x5d8b68 | 5 |
| expr_11 | ExprNode | None (ram, 0x5d8e30, 1), (unique, 0x31300, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x5d8b70 | 6 |
| expr_13 | ExprNode | (unique, 0x31400, 1) (ram, 0x9be7b0, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x5d8b70 | 7 |
| expr_15 | ExprNode | None (ram, 0x5d8e30, 1), (unique, 0x31400, 1) | — | — |
| stmt_16 | StmtNode | branch | 0x5d8b7c | 8 |
| expr_17 | ExprNode | None (ram, 0x5d8e30, 1), (ram, 0xcc27cc, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x5d8b8c | 9 |
| expr_19 | ExprNode | (unique, 0x31600, 1) (ram, 0xcdc738, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x5d8b8c | 10 |
| expr_21 | ExprNode | None (ram, 0x5d8e30, 1), (unique, 0x31600, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x5d8bac | 11 |
| expr_23 | ExprNode | (register, 0x5060, 4) (ram, 0xcdc584, 4), (const, 0x42480000, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5d8bb0 | 12 |
| expr_25 | ExprNode | (register, 0x5040, 4) (register, 0x5060, 4), (const, 0x447a0000, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x5d8bb4 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 4) (register, 0x5040, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x5d8bb8 | 14 |
| expr_29 | ExprNode | (unique, 0x31500, 1) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x5d8bb8 | 15 |
| expr_31 | ExprNode | None (ram, 0x5d8bf8, 1), (unique, 0x31500, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x5d8bc8 | 16 |
| expr_33 | ExprNode | (register, 0x5000, 4) (const, 0x42480000, 4), (ram, 0xcdc584, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x5d8bd8 | 17 |
| expr_35 | ExprNode | (unique, 0x22f00, 4) (ram, 0xcc2888, 4), (const, 0x1, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x5d8bdc | 18 |
| expr_37 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (ram, 0xcc2884, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x5d8be0 | 19 |
| expr_39 | ExprNode | (register, 0x5020, 4) (unique, 0x22f00, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x5d8be8 | 20 |
| expr_41 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x5d8bf0 | 21 |
| expr_43 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3d4ccccd, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x5d8bf4 | 22 |
| expr_45 | ExprNode | None (ram, 0x5d8c04, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x5d8c00 | 23 |
| expr_47 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x5d8c04 | 24 |
| expr_49 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x5d8c04 | 25 |
| expr_51 | ExprNode | (ram, 0xcc2884, 4) (register, 0x5000, 4), (ram, 0xcc2884, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5d8c04 | 26 |
| expr_53 | ExprNode | (ram, 0xcc2888, 4) (unique, 0x22f00, 4), (ram, 0xcc2888, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x5d8c10 | 27 |
| expr_55 | ExprNode | (unique, 0x2400, 1) (const, 0x1e, 4), (ram, 0xcc2888, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x5d8c10 | 28 |
| expr_57 | ExprNode | None (ram, 0x5d8c24, 1), (unique, 0x2400, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x5d8c1c | 29 |
| expr_59 | ExprNode | (ram, 0xcc2888, 4) (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x5d8c20 | 30 |
| expr_61 | ExprNode | (ram, 0xcc2884, 4) (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x5d8c24 | 31 |
| expr_63 | ExprNode | (ram, 0xcc2884, 4) (ram, 0xcc2884, 4), (ram, 0xcc2884, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5d8c24 | 32 |
| expr_65 | ExprNode | (ram, 0xcc2888, 4) (ram, 0xcc2888, 4), (ram, 0xcc2888, 4) | — | — |
| stmt_66 | StmtNode | call | 0x5d8c28 | 33 |
| expr_67 | ExprNode | None (ram, 0x3200a0, 8), (const, 0x1, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x5d8c28 | 34 |
| expr_69 | ExprNode | (ram, 0x9861bc, 4) (register, 0x5000, 4), (const, 0xb4, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x5d8c28 | 35 |
| expr_71 | ExprNode | (ram, 0xcc27cc, 1) (ram, 0xcc27cc, 1), (const, 0xb4, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x5d8c28 | 36 |
| expr_73 | ExprNode | (ram, 0xcc2884, 4) (ram, 0xcc2884, 4), (const, 0xb4, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x5d8c28 | 37 |
| expr_75 | ExprNode | (ram, 0xcc2888, 4) (ram, 0xcc2888, 4), (const, 0xb4, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x5d8c28 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffffa8, 8) (register, 0x4040, 8), (const, 0xb4, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x5d8c28 | 39 |
| expr_79 | ExprNode | (ram, 0x9861b0, 8) (ram, 0x9861b0, 8), (const, 0xb4, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x5d8c28 | 40 |
| expr_81 | ExprNode | (ram, 0x9861b8, 4) (ram, 0x9861b8, 4), (const, 0xb4, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x5d8c28 | 41 |
| expr_83 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0xb4, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x5d8c28 | 42 |
| expr_85 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0xb4, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x5d8c28 | 43 |
| expr_87 | ExprNode | (ram, 0xcdc584, 4) (ram, 0xcdc584, 4), (const, 0xb4, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x5d8c28 | 44 |
| expr_89 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0xb4, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x5d8c28 | 45 |
| expr_91 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xb4, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x5d8c28 | 46 |
| expr_93 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xb4, 4) | — | — |
| stmt_94 | StmtNode | call | 0x5d8c34 | 47 |
| expr_95 | ExprNode | None (ram, 0x31f520, 8), (const, 0x0, 1), (const, 0x0, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x5d8c34 | 48 |
| expr_97 | ExprNode | (ram, 0x9861bc, 4) (ram, 0x9861bc, 4), (const, 0xba, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x5d8c34 | 49 |
| expr_99 | ExprNode | (ram, 0xcc27cc, 1) (ram, 0xcc27cc, 1), (const, 0xba, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x5d8c34 | 50 |
| expr_101 | ExprNode | (ram, 0xcc2884, 4) (ram, 0xcc2884, 4), (const, 0xba, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x5d8c34 | 51 |
| expr_103 | ExprNode | (ram, 0xcc2888, 4) (ram, 0xcc2888, 4), (const, 0xba, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x5d8c34 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0xba, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x5d8c34 | 53 |
| expr_107 | ExprNode | (ram, 0x9861b0, 8) (ram, 0x9861b0, 8), (const, 0xba, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x5d8c34 | 54 |
| expr_109 | ExprNode | (ram, 0x9861b8, 4) (ram, 0x9861b8, 4), (const, 0xba, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x5d8c34 | 55 |
| expr_111 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0xba, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x5d8c34 | 56 |
| expr_113 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0xba, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x5d8c34 | 57 |
| expr_115 | ExprNode | (ram, 0xcdc584, 4) (ram, 0xcdc584, 4), (const, 0xba, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x5d8c34 | 58 |
| expr_117 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0xba, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x5d8c34 | 59 |
| expr_119 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xba, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x5d8c34 | 60 |
| expr_121 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xba, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x5d8c4c | 61 |
| expr_123 | ExprNode | (register, 0x5000, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x5d8c50 | 62 |
| expr_125 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x44200000, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x5d8c54 | 63 |
| expr_127 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x44200000, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x5d8c54 | 64 |
| expr_129 | ExprNode | (register, 0x5000, 16) (unique, 0x10000247, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x5d8c54 | 65 |
| expr_131 | ExprNode | (unique, 0x10000247, 4) (register, 0x5000, 4) | — | — |
| stmt_132 | StmtNode | call | 0x5d8c58 | 66 |
| expr_133 | ExprNode | None (ram, 0x32a390, 8), (VARIABLE, 0x10, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x5d8c58 | 67 |
| expr_135 | ExprNode | (VARIABLE, 0x10, 4) (unique, 0x1000024b, 16) | — | — |
| stmt_136 | StmtNode | assignment | 0x5d8c58 | 68 |
| expr_137 | ExprNode | (ram, 0x9861bc, 4) (ram, 0x9861bc, 4), (const, 0xdb, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x5d8c58 | 69 |
| expr_139 | ExprNode | (ram, 0xcc27cc, 1) (ram, 0xcc27cc, 1), (const, 0xdb, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x5d8c58 | 70 |
| expr_141 | ExprNode | (ram, 0xcc2884, 4) (ram, 0xcc2884, 4), (const, 0xdb, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x5d8c58 | 71 |
| expr_143 | ExprNode | (ram, 0xcc2888, 4) (ram, 0xcc2888, 4), (const, 0xdb, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x5d8c58 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0xdb, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x5d8c58 | 73 |
| expr_147 | ExprNode | (ram, 0x9861b0, 8) (ram, 0x9861b0, 8), (const, 0xdb, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x5d8c58 | 74 |
| expr_149 | ExprNode | (ram, 0x9861b8, 4) (ram, 0x9861b8, 4), (const, 0xdb, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x5d8c58 | 75 |
| expr_151 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0xdb, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x5d8c58 | 76 |
| expr_153 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0xdb, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x5d8c58 | 77 |
| expr_155 | ExprNode | (ram, 0xcdc584, 4) (ram, 0xcdc584, 4), (const, 0xdb, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x5d8c58 | 78 |
| expr_157 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0xdb, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x5d8c58 | 79 |
| expr_159 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xdb, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x5d8c58 | 80 |
| expr_161 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xdb, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x5d8c58 | 81 |
| expr_163 | ExprNode | (unique, 0x1000024b, 16) (register, 0x5000, 16) | — | — |
| stmt_164 | StmtNode | assignment | 0x5d8c70 | 82 |
| expr_165 | ExprNode | (register, 0x5000, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x5d8c74 | 83 |
| expr_167 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x43e00000, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x5d8c7c | 84 |
| expr_169 | ExprNode | (unique, 0x1000018e, 4) (register, 0x5000, 4), (const, 0x3f28f5c3, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x5d8c80 | 85 |
| expr_171 | ExprNode | (register, 0x5000, 16) (unique, 0x1000025b, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x5d8c80 | 86 |
| expr_173 | ExprNode | (unique, 0x1000025b, 4) (unique, 0x1000018e, 4) | — | — |
| stmt_174 | StmtNode | call | 0x5d8c84 | 87 |
| expr_175 | ExprNode | None (ram, 0x320440, 8), (VARIABLE, 0x10, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x5d8c84 | 88 |
| expr_177 | ExprNode | (VARIABLE, 0x10, 4) (unique, 0x1000025f, 16) | — | — |
| stmt_178 | StmtNode | assignment | 0x5d8c84 | 89 |
| expr_179 | ExprNode | (ram, 0x9861bc, 4) (ram, 0x9861bc, 4), (const, 0x107, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x5d8c84 | 90 |
| expr_181 | ExprNode | (ram, 0xcc27cc, 1) (ram, 0xcc27cc, 1), (const, 0x107, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x5d8c84 | 91 |
| expr_183 | ExprNode | (ram, 0xcc2884, 4) (ram, 0xcc2884, 4), (const, 0x107, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x5d8c84 | 92 |
| expr_185 | ExprNode | (ram, 0xcc2888, 4) (ram, 0xcc2888, 4), (const, 0x107, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x5d8c84 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x107, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x5d8c84 | 94 |
| expr_189 | ExprNode | (ram, 0x9861b0, 8) (ram, 0x9861b0, 8), (const, 0x107, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x5d8c84 | 95 |
| expr_191 | ExprNode | (ram, 0x9861b8, 4) (ram, 0x9861b8, 4), (const, 0x107, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x5d8c84 | 96 |
| expr_193 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x107, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x5d8c84 | 97 |
| expr_195 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x107, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x5d8c84 | 98 |
| expr_197 | ExprNode | (ram, 0xcdc584, 4) (ram, 0xcdc584, 4), (const, 0x107, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x5d8c84 | 99 |
| expr_199 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x107, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x5d8c84 | 100 |
| expr_201 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x107, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x5d8c84 | 101 |
| expr_203 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x107, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x5d8c84 | 102 |
| expr_205 | ExprNode | (unique, 0x1000025f, 16) (register, 0x5000, 16) | — | — |
| stmt_206 | StmtNode | call | 0x5d8c8c | 103 |
| expr_207 | ExprNode | None (ram, 0x32f160, 8), (const, 0x1, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x5d8c8c | 104 |
| expr_209 | ExprNode | (ram, 0x9861bc, 4) (ram, 0x9861bc, 4), (const, 0x10a, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x5d8c8c | 105 |
| expr_211 | ExprNode | (ram, 0xcc27cc, 1) (ram, 0xcc27cc, 1), (const, 0x10a, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x5d8c8c | 106 |
| expr_213 | ExprNode | (ram, 0xcc2884, 4) (ram, 0xcc2884, 4), (const, 0x10a, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x5d8c8c | 107 |
| expr_215 | ExprNode | (ram, 0xcc2888, 4) (ram, 0xcc2888, 4), (const, 0x10a, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x5d8c8c | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x10a, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x5d8c8c | 109 |
| expr_219 | ExprNode | (ram, 0x9861b0, 8) (ram, 0x9861b0, 8), (const, 0x10a, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x5d8c8c | 110 |
| expr_221 | ExprNode | (ram, 0x9861b8, 4) (ram, 0x9861b8, 4), (const, 0x10a, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x5d8c8c | 111 |
| expr_223 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x10a, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x5d8c8c | 112 |
| expr_225 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x10a, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x5d8c8c | 113 |
| expr_227 | ExprNode | (ram, 0xcdc584, 4) (ram, 0xcdc584, 4), (const, 0x10a, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x5d8c8c | 114 |
| expr_229 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x10a, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x5d8c8c | 115 |
| expr_231 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x10a, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x5d8c8c | 116 |
| expr_233 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x10a, 4) | — | — |
| stmt_234 | StmtNode | call | 0x5d8c94 | 117 |
| expr_235 | ExprNode | None (ram, 0x3248c0, 8), (const, 0x1, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x5d8c94 | 118 |
| expr_237 | ExprNode | (ram, 0x9861bc, 4) (ram, 0x9861bc, 4), (const, 0x10d, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x5d8c94 | 119 |
| expr_239 | ExprNode | (ram, 0xcc27cc, 1) (ram, 0xcc27cc, 1), (const, 0x10d, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x5d8c94 | 120 |
| expr_241 | ExprNode | (ram, 0xcc2884, 4) (ram, 0xcc2884, 4), (const, 0x10d, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x5d8c94 | 121 |
| expr_243 | ExprNode | (ram, 0xcc2888, 4) (ram, 0xcc2888, 4), (const, 0x10d, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x5d8c94 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x10d, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x5d8c94 | 123 |
| expr_247 | ExprNode | (ram, 0x9861b0, 8) (ram, 0x9861b0, 8), (const, 0x10d, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x5d8c94 | 124 |
| expr_249 | ExprNode | (ram, 0x9861b8, 4) (ram, 0x9861b8, 4), (const, 0x10d, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x5d8c94 | 125 |
| expr_251 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x10d, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x5d8c94 | 126 |
| expr_253 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x10d, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x5d8c94 | 127 |
| expr_255 | ExprNode | (ram, 0xcdc584, 4) (ram, 0xcdc584, 4), (const, 0x10d, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x5d8c94 | 128 |
| expr_257 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x10d, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x5d8c94 | 129 |
| expr_259 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x10d, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x5d8c94 | 130 |
| expr_261 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x10d, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x5d8c98 | 131 |
| expr_263 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffed8, 8) | — | — |
| stmt_264 | StmtNode | call | 0x5d8cac | 132 |
| expr_265 | ExprNode | None (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const, 0xff... | — | — |
| stmt_266 | StmtNode | assignment | 0x5d8cac | 133 |
| expr_267 | ExprNode | (ram, 0x9861bc, 4) (ram, 0x9861bc, 4), (const, 0x11f, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x5d8cac | 134 |
| expr_269 | ExprNode | (ram, 0xcc27cc, 1) (ram, 0xcc27cc, 1), (const, 0x11f, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x5d8cac | 135 |
| expr_271 | ExprNode | (ram, 0xcc2884, 4) (ram, 0xcc2884, 4), (const, 0x11f, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x5d8cac | 136 |
| expr_273 | ExprNode | (ram, 0xcc2888, 4) (ram, 0xcc2888, 4), (const, 0x11f, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x5d8cac | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x11f, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x5d8cac | 138 |
| expr_277 | ExprNode | (ram, 0x9861b0, 8) (ram, 0x9861b0, 8), (const, 0x11f, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x5d8cac | 139 |
| expr_279 | ExprNode | (ram, 0x9861b8, 4) (ram, 0x9861b8, 4), (const, 0x11f, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x5d8cac | 140 |
| expr_281 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x11f, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x5d8cac | 141 |
| expr_283 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x11f, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x5d8cac | 142 |
| expr_285 | ExprNode | (ram, 0xcdc584, 4) (ram, 0xcdc584, 4), (const, 0x11f, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x5d8cac | 143 |
| expr_287 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x11f, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x5d8cac | 144 |
| expr_289 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x11f, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x5d8cac | 145 |
| expr_291 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x11f, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x5d8cb0 | 146 |
| expr_293 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffed8, 8) | — | — |
| stmt_294 | StmtNode | call | 0x5d8cb4 | 147 |
| expr_295 | ExprNode | None (ram, 0x32b000, 8), (register, 0x4000, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x5d8cb4 | 148 |
| expr_297 | ExprNode | (unique, 0x1000026f, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x5d8cb4 | 149 |
| expr_299 | ExprNode | (ram, 0x9861bc, 4) (ram, 0x9861bc, 4), (const, 0x128, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x5d8cb4 | 150 |
| expr_301 | ExprNode | (ram, 0xcc27cc, 1) (ram, 0xcc27cc, 1), (const, 0x128, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x5d8cb4 | 151 |
| expr_303 | ExprNode | (ram, 0xcc2884, 4) (ram, 0xcc2884, 4), (const, 0x128, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x5d8cb4 | 152 |
| expr_305 | ExprNode | (ram, 0xcc2888, 4) (ram, 0xcc2888, 4), (const, 0x128, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x5d8cb4 | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x128, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x5d8cb4 | 154 |
| expr_309 | ExprNode | (ram, 0x9861b0, 8) (ram, 0x9861b0, 8), (const, 0x128, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x5d8cb4 | 155 |
| expr_311 | ExprNode | (ram, 0x9861b8, 4) (ram, 0x9861b8, 4), (const, 0x128, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x5d8cb4 | 156 |
| expr_313 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x128, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x5d8cb4 | 157 |
| expr_315 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x128, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x5d8cb4 | 158 |
| expr_317 | ExprNode | (ram, 0xcdc584, 4) (ram, 0xcdc584, 4), (const, 0x128, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x5d8cb4 | 159 |
| expr_319 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x128, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x5d8cb4 | 160 |
| expr_321 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x128, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x5d8cb4 | 161 |
| expr_323 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x128, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x5d8cb4 | 162 |
| expr_325 | ExprNode | (register, 0x4000, 4) (unique, 0x1000026f, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x5d8cb8 | 163 |
| expr_327 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffed0, 8) | — | — |
| stmt_328 | StmtNode | call | 0x5d8ccc | 164 |
| expr_329 | ExprNode | None (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x40, 1), (const, 0x40... | — | — |
| stmt_330 | StmtNode | assignment | 0x5d8ccc | 165 |
| expr_331 | ExprNode | (ram, 0x9861bc, 4) (ram, 0x9861bc, 4), (const, 0x137, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x5d8ccc | 166 |
| expr_333 | ExprNode | (ram, 0xcc27cc, 1) (ram, 0xcc27cc, 1), (const, 0x137, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x5d8ccc | 167 |
| expr_335 | ExprNode | (ram, 0xcc2884, 4) (ram, 0xcc2884, 4), (const, 0x137, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x5d8ccc | 168 |
| expr_337 | ExprNode | (ram, 0xcc2888, 4) (ram, 0xcc2888, 4), (const, 0x137, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x5d8ccc | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x137, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x5d8ccc | 170 |
| expr_341 | ExprNode | (ram, 0x9861b0, 8) (ram, 0x9861b0, 8), (const, 0x137, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x5d8ccc | 171 |
| expr_343 | ExprNode | (ram, 0x9861b8, 4) (ram, 0x9861b8, 4), (const, 0x137, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x5d8ccc | 172 |
| expr_345 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x137, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x5d8ccc | 173 |
| expr_347 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x137, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x5d8ccc | 174 |
| expr_349 | ExprNode | (ram, 0xcdc584, 4) (ram, 0xcdc584, 4), (const, 0x137, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x5d8ccc | 175 |
| expr_351 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x137, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x5d8ccc | 176 |
| expr_353 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x137, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x5d8ccc | 177 |
| expr_355 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x137, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x5d8cd0 | 178 |
| expr_357 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffed0, 8) | — | — |
| stmt_358 | StmtNode | call | 0x5d8cd4 | 179 |
| expr_359 | ExprNode | None (ram, 0x32c8a0, 8), (register, 0x4000, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x5d8cd4 | 180 |
| expr_361 | ExprNode | (unique, 0x10000273, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x5d8cd4 | 181 |
| expr_363 | ExprNode | (ram, 0x9861bc, 4) (ram, 0x9861bc, 4), (const, 0x140, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x5d8cd4 | 182 |
| expr_365 | ExprNode | (ram, 0xcc27cc, 1) (ram, 0xcc27cc, 1), (const, 0x140, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x5d8cd4 | 183 |
| expr_367 | ExprNode | (ram, 0xcc2884, 4) (ram, 0xcc2884, 4), (const, 0x140, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x5d8cd4 | 184 |
| expr_369 | ExprNode | (ram, 0xcc2888, 4) (ram, 0xcc2888, 4), (const, 0x140, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x5d8cd4 | 185 |
| expr_371 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x140, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x5d8cd4 | 186 |
| expr_373 | ExprNode | (ram, 0x9861b0, 8) (ram, 0x9861b0, 8), (const, 0x140, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x5d8cd4 | 187 |
| expr_375 | ExprNode | (ram, 0x9861b8, 4) (ram, 0x9861b8, 4), (const, 0x140, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x5d8cd4 | 188 |
| expr_377 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x140, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x5d8cd4 | 189 |
| expr_379 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x140, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x5d8cd4 | 190 |
| expr_381 | ExprNode | (ram, 0xcdc584, 4) (ram, 0xcdc584, 4), (const, 0x140, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x5d8cd4 | 191 |
| expr_383 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x140, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x5d8cd4 | 192 |
| expr_385 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x140, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x5d8cd4 | 193 |
| expr_387 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x140, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x5d8cd4 | 194 |
| expr_389 | ExprNode | (register, 0x4000, 4) (unique, 0x10000273, 4) | — | — |
| stmt_390 | StmtNode | call | 0x5d8cdc | 195 |
| expr_391 | ExprNode | None (ram, 0x319c70, 8), (const, 0x1, 1) | — | — |
| stmt_392 | StmtNode | assignment | 0x5d8cdc | 196 |
| expr_393 | ExprNode | (ram, 0x9861bc, 4) (ram, 0x9861bc, 4), (const, 0x143, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x5d8cdc | 197 |
| expr_395 | ExprNode | (ram, 0xcc27cc, 1) (ram, 0xcc27cc, 1), (const, 0x143, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x5d8cdc | 198 |
| expr_397 | ExprNode | (ram, 0xcc2884, 4) (ram, 0xcc2884, 4), (const, 0x143, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x5d8cdc | 199 |
| expr_399 | ExprNode | (ram, 0xcc2888, 4) (ram, 0xcc2888, 4), (const, 0x143, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x5d8cdc | 200 |
| expr_401 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x143, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x5d8cdc | 201 |
| expr_403 | ExprNode | (ram, 0x9861b0, 8) (ram, 0x9861b0, 8), (const, 0x143, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x5d8cdc | 202 |
| expr_405 | ExprNode | (ram, 0x9861b8, 4) (ram, 0x9861b8, 4), (const, 0x143, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x5d8cdc | 203 |
| expr_407 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x143, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x5d8cdc | 204 |
| expr_409 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x143, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x5d8cdc | 205 |
| expr_411 | ExprNode | (ram, 0xcdc584, 4) (ram, 0xcdc584, 4), (const, 0x143, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x5d8cdc | 206 |
| expr_413 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x143, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x5d8cdc | 207 |
| expr_415 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x143, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x5d8cdc | 208 |
| expr_417 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x143, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x5d8ce0 | 209 |
| expr_419 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffec8, 8) | — | — |
| stmt_420 | StmtNode | call | 0x5d8cf4 | 210 |
| expr_421 | ExprNode | None (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, ... | — | — |
| stmt_422 | StmtNode | assignment | 0x5d8cf4 | 211 |
| expr_423 | ExprNode | (ram, 0x9861bc, 4) (ram, 0x9861bc, 4), (const, 0x155, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x5d8cf4 | 212 |
| expr_425 | ExprNode | (ram, 0xcc27cc, 1) (ram, 0xcc27cc, 1), (const, 0x155, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x5d8cf4 | 213 |
| expr_427 | ExprNode | (ram, 0xcc2884, 4) (ram, 0xcc2884, 4), (const, 0x155, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x5d8cf4 | 214 |
| expr_429 | ExprNode | (ram, 0xcc2888, 4) (ram, 0xcc2888, 4), (const, 0x155, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x5d8cf4 | 215 |
| expr_431 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x155, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x5d8cf4 | 216 |
| expr_433 | ExprNode | (ram, 0x9861b0, 8) (ram, 0x9861b0, 8), (const, 0x155, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x5d8cf4 | 217 |
| expr_435 | ExprNode | (ram, 0x9861b8, 4) (ram, 0x9861b8, 4), (const, 0x155, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x5d8cf4 | 218 |
| expr_437 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x155, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x5d8cf4 | 219 |
| expr_439 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x155, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x5d8cf4 | 220 |
| expr_441 | ExprNode | (ram, 0xcdc584, 4) (ram, 0xcdc584, 4), (const, 0x155, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x5d8cf4 | 221 |
| expr_443 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x155, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x5d8cf4 | 222 |
| expr_445 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x155, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x5d8cf4 | 223 |
| expr_447 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x155, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x5d8cf8 | 224 |
| expr_449 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffec8, 8) | — | — |
| stmt_450 | StmtNode | call | 0x5d8cfc | 225 |
| expr_451 | ExprNode | None (ram, 0x32c8a0, 8), (register, 0x4000, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x5d8cfc | 226 |
| expr_453 | ExprNode | (unique, 0x10000277, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x5d8cfc | 227 |
| expr_455 | ExprNode | (ram, 0x9861bc, 4) (ram, 0x9861bc, 4), (const, 0x15e, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x5d8cfc | 228 |
| expr_457 | ExprNode | (ram, 0xcc27cc, 1) (ram, 0xcc27cc, 1), (const, 0x15e, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x5d8cfc | 229 |
| expr_459 | ExprNode | (ram, 0xcc2884, 4) (ram, 0xcc2884, 4), (const, 0x15e, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x5d8cfc | 230 |
| expr_461 | ExprNode | (ram, 0xcc2888, 4) (ram, 0xcc2888, 4), (const, 0x15e, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x5d8cfc | 231 |
| expr_463 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x15e, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x5d8cfc | 232 |
| expr_465 | ExprNode | (ram, 0x9861b0, 8) (ram, 0x9861b0, 8), (const, 0x15e, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x5d8cfc | 233 |
| expr_467 | ExprNode | (ram, 0x9861b8, 4) (ram, 0x9861b8, 4), (const, 0x15e, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x5d8cfc | 234 |
| expr_469 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x15e, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x5d8cfc | 235 |
| expr_471 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x15e, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x5d8cfc | 236 |
| expr_473 | ExprNode | (ram, 0xcdc584, 4) (ram, 0xcdc584, 4), (const, 0x15e, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x5d8cfc | 237 |
| expr_475 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x15e, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x5d8cfc | 238 |
| expr_477 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x15e, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x5d8cfc | 239 |
| expr_479 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x15e, 4) | — | — |
| stmt_480 | StmtNode | assignment | 0x5d8cfc | 240 |
| expr_481 | ExprNode | (register, 0x4000, 4) (unique, 0x10000277, 4) | — | — |
| stmt_482 | StmtNode | assignment | 0x5d8d04 | 241 |
| expr_483 | ExprNode | (register, 0x5000, 16) (const, 0x3f451eb8, 4) | — | — |
| stmt_484 | StmtNode | call | 0x5d8d08 | 242 |
| expr_485 | ExprNode | None (ram, 0x320440, 8), (VARIABLE, 0x10, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5d8b50 | (unique, 0x10000105, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x10000105, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x5d8b54 | (unique, 0x1000023f, 8) = (unique, 0x10000105, 8) + (const, 0x28, 8) | (unique, 0x1000023f, 8) | (unique, 0x10000105, 8), (const, 0x28, 8) | exact |
| 2 | 0x5d8b54 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x5d8b54 | (unique, 0xc200, 8) = cast((unique, 0x1000023f, 8)) | (unique, 0xc200, 8) | (unique, 0x1000023f, 8) | inferred |
| 4 | 0x5d8b68 | (unique, 0x31300, 1) = int_equal((ram, 0x9be7a4, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (ram, 0x9be7a4, 4), (const, 0x0, 4) | inferred |
| 5 | 0x5d8b68 | if ((unique, 0x31300, 1)) goto (ram, 0x5d8e30, 1) |  | (ram, 0x5d8e30, 1), (unique, 0x31300, 1) | inferred |
| 6 | 0x5d8b70 | (unique, 0x31400, 1) = int_equal((ram, 0x9be7b0, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (ram, 0x9be7b0, 8), (const, 0x0, 8) | inferred |
| 7 | 0x5d8b70 | if ((unique, 0x31400, 1)) goto (ram, 0x5d8e30, 1) |  | (ram, 0x5d8e30, 1), (unique, 0x31400, 1) | inferred |
| 8 | 0x5d8b7c | if ((ram, 0xcc27cc, 1)) goto (ram, 0x5d8e30, 1) |  | (ram, 0x5d8e30, 1), (ram, 0xcc27cc, 1) | inferred |
| 9 | 0x5d8b8c | (unique, 0x31600, 1) = int_notequal((ram, 0xcdc738, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xcdc738, 8), (const, 0x0, 8) | inferred |
| 10 | 0x5d8b8c | if ((unique, 0x31600, 1)) goto (ram, 0x5d8e30, 1) |  | (ram, 0x5d8e30, 1), (unique, 0x31600, 1) | inferred |
| 11 | 0x5d8bac | (register, 0x5060, 4) = float_div((ram, 0xcdc584, 4), (const, 0x42480000, 4)) | (register, 0x5060, 4) | (ram, 0xcdc584, 4), (const, 0x42480000, 4) | inferred |
| 12 | 0x5d8bb0 | (register, 0x5040, 4) = float_mult((register, 0x5060, 4), (const, 0x447a0000, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (const, 0x447a0000, 4) | inferred |
| 13 | 0x5d8bb4 | (register, 0x4040, 4) = trunc((register, 0x5040, 4)) | (register, 0x4040, 4) | (register, 0x5040, 4) | inferred |
| 14 | 0x5d8bb8 | (unique, 0x31500, 1) = int_equal((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 15 | 0x5d8bb8 | if ((unique, 0x31500, 1)) goto (ram, 0x5d8bf8, 1) |  | (ram, 0x5d8bf8, 1), (unique, 0x31500, 1) | inferred |
| 16 | 0x5d8bc8 | (register, 0x5000, 4) = float_div((const, 0x42480000, 4), (ram, 0xcdc584, 4)) | (register, 0x5000, 4) | (const, 0x42480000, 4), (ram, 0xcdc584, 4) | inferred |
| 17 | 0x5d8bd8 | (unique, 0x22f00, 4) = (ram, 0xcc2888, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0xcc2888, 4), (const, 0x1, 4) | exact |
| 18 | 0x5d8bdc | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (ram, 0xcc2884, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (ram, 0xcc2884, 4) | inferred |
| 19 | 0x5d8be0 | (register, 0x5020, 4) = int2float((unique, 0x22f00, 4)) | (register, 0x5020, 4) | (unique, 0x22f00, 4) | inferred |
| 20 | 0x5d8be8 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 21 | 0x5d8bf0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x3d4ccccd, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3d4ccccd, 4) | inferred |
| 22 | 0x5d8bf4 | branch((ram, 0x5d8c04, 1)) |  | (ram, 0x5d8c04, 1) | inferred |
| 23 | 0x5d8c00 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 24 | 0x5d8c04 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 25 | 0x5d8c04 | (ram, 0xcc2884, 4) = phi((register, 0x5000, 4), (ram, 0xcc2884, 4)) | (ram, 0xcc2884, 4) | (register, 0x5000, 4), (ram, 0xcc2884, 4) | inferred |
| 26 | 0x5d8c04 | (ram, 0xcc2888, 4) = phi((unique, 0x22f00, 4), (ram, 0xcc2888, 4)) | (ram, 0xcc2888, 4) | (unique, 0x22f00, 4), (ram, 0xcc2888, 4) | inferred |
| 27 | 0x5d8c10 | (unique, 0x2400, 1) = int_sless((const, 0x1e, 4), (ram, 0xcc2888, 4)) | (unique, 0x2400, 1) | (const, 0x1e, 4), (ram, 0xcc2888, 4) | inferred |
| 28 | 0x5d8c10 | if ((unique, 0x2400, 1)) goto (ram, 0x5d8c24, 1) |  | (ram, 0x5d8c24, 1), (unique, 0x2400, 1) | inferred |
| 29 | 0x5d8c1c | (ram, 0xcc2888, 4) = copy((const, 0x0, 4)) | (ram, 0xcc2888, 4) | (const, 0x0, 4) | inferred |
| 30 | 0x5d8c20 | (ram, 0xcc2884, 4) = copy((const, 0x0, 4)) | (ram, 0xcc2884, 4) | (const, 0x0, 4) | inferred |
| 31 | 0x5d8c24 | (ram, 0xcc2884, 4) = phi((ram, 0xcc2884, 4), (ram, 0xcc2884, 4)) | (ram, 0xcc2884, 4) | (ram, 0xcc2884, 4), (ram, 0xcc2884, 4) | inferred |
| 32 | 0x5d8c24 | (ram, 0xcc2888, 4) = phi((ram, 0xcc2888, 4), (ram, 0xcc2888, 4)) | (ram, 0xcc2888, 4) | (ram, 0xcc2888, 4), (ram, 0xcc2888, 4) | inferred |
| 33 | 0x5d8c28 | (ram, 0x3200a0, 8)((const, 0x1, 1)) |  | (ram, 0x3200a0, 8), (const, 0x1, 1) | inferred |
| 34 | 0x5d8c28 | (ram, 0x9861bc, 4) = indirect((register, 0x5000, 4), (const, 0xb4, 4)) | (ram, 0x9861bc, 4) | (register, 0x5000, 4), (const, 0xb4, 4) | inferred |
| 35 | 0x5d8c28 | (ram, 0xcc27cc, 1) = indirect((ram, 0xcc27cc, 1), (const, 0xb4, 4)) | (ram, 0xcc27cc, 1) | (ram, 0xcc27cc, 1), (const, 0xb4, 4) | inferred |
| 36 | 0x5d8c28 | (ram, 0xcc2884, 4) = indirect((ram, 0xcc2884, 4), (const, 0xb4, 4)) | (ram, 0xcc2884, 4) | (ram, 0xcc2884, 4), (const, 0xb4, 4) | inferred |
| 37 | 0x5d8c28 | (ram, 0xcc2888, 4) = indirect((ram, 0xcc2888, 4), (const, 0xb4, 4)) | (ram, 0xcc2888, 4) | (ram, 0xcc2888, 4), (const, 0xb4, 4) | inferred |
| 38 | 0x5d8c28 | (stack, 0xffffffffffffffa8, 8) = indirect((register, 0x4040, 8), (const, 0xb4, 4)) | (stack, 0xffffffffffffffa8, 8) | (register, 0x4040, 8), (const, 0xb4, 4) | inferred |
| 39 | 0x5d8c28 | (ram, 0x9861b0, 8) = indirect((ram, 0x9861b0, 8), (const, 0xb4, 4)) | (ram, 0x9861b0, 8) | (ram, 0x9861b0, 8), (const, 0xb4, 4) | inferred |
| 40 | 0x5d8c28 | (ram, 0x9861b8, 4) = indirect((ram, 0x9861b8, 4), (const, 0xb4, 4)) | (ram, 0x9861b8, 4) | (ram, 0x9861b8, 4), (const, 0xb4, 4) | inferred |
| 41 | 0x5d8c28 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0xb4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0xb4, 4) | inferred |
| 42 | 0x5d8c28 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0xb4, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0xb4, 4) | inferred |
| 43 | 0x5d8c28 | (ram, 0xcdc584, 4) = indirect((ram, 0xcdc584, 4), (const, 0xb4, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4), (const, 0xb4, 4) | inferred |
| 44 | 0x5d8c28 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0xb4, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0xb4, 4) | inferred |
| 45 | 0x5d8c28 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xb4, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xb4, 4) | inferred |
| 46 | 0x5d8c28 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xb4, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xb4, 4) | inferred |
| 47 | 0x5d8c34 | (ram, 0x31f520, 8)((const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x31f520, 8), (const, 0x0, 1), (const, 0x0, 1) | inferred |
| 48 | 0x5d8c34 | (ram, 0x9861bc, 4) = indirect((ram, 0x9861bc, 4), (const, 0xba, 4)) | (ram, 0x9861bc, 4) | (ram, 0x9861bc, 4), (const, 0xba, 4) | inferred |
| 49 | 0x5d8c34 | (ram, 0xcc27cc, 1) = indirect((ram, 0xcc27cc, 1), (const, 0xba, 4)) | (ram, 0xcc27cc, 1) | (ram, 0xcc27cc, 1), (const, 0xba, 4) | inferred |
| 50 | 0x5d8c34 | (ram, 0xcc2884, 4) = indirect((ram, 0xcc2884, 4), (const, 0xba, 4)) | (ram, 0xcc2884, 4) | (ram, 0xcc2884, 4), (const, 0xba, 4) | inferred |
| 51 | 0x5d8c34 | (ram, 0xcc2888, 4) = indirect((ram, 0xcc2888, 4), (const, 0xba, 4)) | (ram, 0xcc2888, 4) | (ram, 0xcc2888, 4), (const, 0xba, 4) | inferred |
| 52 | 0x5d8c34 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xba, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xba, 4) | inferred |
| 53 | 0x5d8c34 | (ram, 0x9861b0, 8) = indirect((ram, 0x9861b0, 8), (const, 0xba, 4)) | (ram, 0x9861b0, 8) | (ram, 0x9861b0, 8), (const, 0xba, 4) | inferred |
| 54 | 0x5d8c34 | (ram, 0x9861b8, 4) = indirect((ram, 0x9861b8, 4), (const, 0xba, 4)) | (ram, 0x9861b8, 4) | (ram, 0x9861b8, 4), (const, 0xba, 4) | inferred |
| 55 | 0x5d8c34 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0xba, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0xba, 4) | inferred |
| 56 | 0x5d8c34 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0xba, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0xba, 4) | inferred |
| 57 | 0x5d8c34 | (ram, 0xcdc584, 4) = indirect((ram, 0xcdc584, 4), (const, 0xba, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4), (const, 0xba, 4) | inferred |
| 58 | 0x5d8c34 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0xba, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0xba, 4) | inferred |
| 59 | 0x5d8c34 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xba, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xba, 4) | inferred |
| 60 | 0x5d8c34 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xba, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xba, 4) | inferred |
| 61 | 0x5d8c4c | (register, 0x5000, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5000, 4) | (ram, 0xd9b328, 4) | inferred |
| 62 | 0x5d8c50 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x44200000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x44200000, 4) | inferred |
| 63 | 0x5d8c54 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x44200000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x44200000, 4) | inferred |
| 64 | 0x5d8c54 | (register, 0x5000, 16) = int_zext((unique, 0x10000247, 4)) | (register, 0x5000, 16) | (unique, 0x10000247, 4) | inferred |
| 65 | 0x5d8c54 | (unique, 0x10000247, 4) = cast((register, 0x5000, 4)) | (unique, 0x10000247, 4) | (register, 0x5000, 4) | inferred |
| 66 | 0x5d8c58 | (ram, 0x32a390, 8)((VARIABLE, 0x10, 4)) |  | (ram, 0x32a390, 8), (VARIABLE, 0x10, 4) | inferred |
| 67 | 0x5d8c58 | (VARIABLE, 0x10, 4) = float2float((unique, 0x1000024b, 16)) | (VARIABLE, 0x10, 4) | (unique, 0x1000024b, 16) | inferred |
| 68 | 0x5d8c58 | (ram, 0x9861bc, 4) = indirect((ram, 0x9861bc, 4), (const, 0xdb, 4)) | (ram, 0x9861bc, 4) | (ram, 0x9861bc, 4), (const, 0xdb, 4) | inferred |
| 69 | 0x5d8c58 | (ram, 0xcc27cc, 1) = indirect((ram, 0xcc27cc, 1), (const, 0xdb, 4)) | (ram, 0xcc27cc, 1) | (ram, 0xcc27cc, 1), (const, 0xdb, 4) | inferred |
| 70 | 0x5d8c58 | (ram, 0xcc2884, 4) = indirect((ram, 0xcc2884, 4), (const, 0xdb, 4)) | (ram, 0xcc2884, 4) | (ram, 0xcc2884, 4), (const, 0xdb, 4) | inferred |
| 71 | 0x5d8c58 | (ram, 0xcc2888, 4) = indirect((ram, 0xcc2888, 4), (const, 0xdb, 4)) | (ram, 0xcc2888, 4) | (ram, 0xcc2888, 4), (const, 0xdb, 4) | inferred |
| 72 | 0x5d8c58 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xdb, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xdb, 4) | inferred |
| 73 | 0x5d8c58 | (ram, 0x9861b0, 8) = indirect((ram, 0x9861b0, 8), (const, 0xdb, 4)) | (ram, 0x9861b0, 8) | (ram, 0x9861b0, 8), (const, 0xdb, 4) | inferred |
| 74 | 0x5d8c58 | (ram, 0x9861b8, 4) = indirect((ram, 0x9861b8, 4), (const, 0xdb, 4)) | (ram, 0x9861b8, 4) | (ram, 0x9861b8, 4), (const, 0xdb, 4) | inferred |
| 75 | 0x5d8c58 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0xdb, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0xdb, 4) | inferred |
| 76 | 0x5d8c58 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0xdb, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0xdb, 4) | inferred |
| 77 | 0x5d8c58 | (ram, 0xcdc584, 4) = indirect((ram, 0xcdc584, 4), (const, 0xdb, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4), (const, 0xdb, 4) | inferred |
| 78 | 0x5d8c58 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0xdb, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0xdb, 4) | inferred |
| 79 | 0x5d8c58 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xdb, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xdb, 4) | inferred |
| 80 | 0x5d8c58 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xdb, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xdb, 4) | inferred |
| 81 | 0x5d8c58 | (unique, 0x1000024b, 16) = cast((register, 0x5000, 16)) | (unique, 0x1000024b, 16) | (register, 0x5000, 16) | inferred |
| 82 | 0x5d8c70 | (register, 0x5000, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5000, 4) | (ram, 0xd9b32c, 4) | inferred |
| 83 | 0x5d8c74 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x43e00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x43e00000, 4) | inferred |
| 84 | 0x5d8c7c | (unique, 0x1000018e, 4) = float_mult((register, 0x5000, 4), (const, 0x3f28f5c3, 4)) | (unique, 0x1000018e, 4) | (register, 0x5000, 4), (const, 0x3f28f5c3, 4) | inferred |
| 85 | 0x5d8c80 | (register, 0x5000, 16) = int_zext((unique, 0x1000025b, 4)) | (register, 0x5000, 16) | (unique, 0x1000025b, 4) | inferred |
| 86 | 0x5d8c80 | (unique, 0x1000025b, 4) = cast((unique, 0x1000018e, 4)) | (unique, 0x1000025b, 4) | (unique, 0x1000018e, 4) | inferred |
| 87 | 0x5d8c84 | (ram, 0x320440, 8)((VARIABLE, 0x10, 4)) |  | (ram, 0x320440, 8), (VARIABLE, 0x10, 4) | inferred |
| 88 | 0x5d8c84 | (VARIABLE, 0x10, 4) = float2float((unique, 0x1000025f, 16)) | (VARIABLE, 0x10, 4) | (unique, 0x1000025f, 16) | inferred |
| 89 | 0x5d8c84 | (ram, 0x9861bc, 4) = indirect((ram, 0x9861bc, 4), (const, 0x107, 4)) | (ram, 0x9861bc, 4) | (ram, 0x9861bc, 4), (const, 0x107, 4) | inferred |
| 90 | 0x5d8c84 | (ram, 0xcc27cc, 1) = indirect((ram, 0xcc27cc, 1), (const, 0x107, 4)) | (ram, 0xcc27cc, 1) | (ram, 0xcc27cc, 1), (const, 0x107, 4) | inferred |
| 91 | 0x5d8c84 | (ram, 0xcc2884, 4) = indirect((ram, 0xcc2884, 4), (const, 0x107, 4)) | (ram, 0xcc2884, 4) | (ram, 0xcc2884, 4), (const, 0x107, 4) | inferred |
| 92 | 0x5d8c84 | (ram, 0xcc2888, 4) = indirect((ram, 0xcc2888, 4), (const, 0x107, 4)) | (ram, 0xcc2888, 4) | (ram, 0xcc2888, 4), (const, 0x107, 4) | inferred |
| 93 | 0x5d8c84 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x107, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x107, 4) | inferred |
| 94 | 0x5d8c84 | (ram, 0x9861b0, 8) = indirect((ram, 0x9861b0, 8), (const, 0x107, 4)) | (ram, 0x9861b0, 8) | (ram, 0x9861b0, 8), (const, 0x107, 4) | inferred |
| 95 | 0x5d8c84 | (ram, 0x9861b8, 4) = indirect((ram, 0x9861b8, 4), (const, 0x107, 4)) | (ram, 0x9861b8, 4) | (ram, 0x9861b8, 4), (const, 0x107, 4) | inferred |
| 96 | 0x5d8c84 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x107, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x107, 4) | inferred |
| 97 | 0x5d8c84 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x107, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x107, 4) | inferred |
| 98 | 0x5d8c84 | (ram, 0xcdc584, 4) = indirect((ram, 0xcdc584, 4), (const, 0x107, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4), (const, 0x107, 4) | inferred |
| 99 | 0x5d8c84 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x107, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x107, 4) | inferred |
| 100 | 0x5d8c84 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x107, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x107, 4) | inferred |
| 101 | 0x5d8c84 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x107, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x107, 4) | inferred |
| 102 | 0x5d8c84 | (unique, 0x1000025f, 16) = cast((register, 0x5000, 16)) | (unique, 0x1000025f, 16) | (register, 0x5000, 16) | inferred |
| 103 | 0x5d8c8c | (ram, 0x32f160, 8)((const, 0x1, 1)) |  | (ram, 0x32f160, 8), (const, 0x1, 1) | inferred |
| 104 | 0x5d8c8c | (ram, 0x9861bc, 4) = indirect((ram, 0x9861bc, 4), (const, 0x10a, 4)) | (ram, 0x9861bc, 4) | (ram, 0x9861bc, 4), (const, 0x10a, 4) | inferred |
| 105 | 0x5d8c8c | (ram, 0xcc27cc, 1) = indirect((ram, 0xcc27cc, 1), (const, 0x10a, 4)) | (ram, 0xcc27cc, 1) | (ram, 0xcc27cc, 1), (const, 0x10a, 4) | inferred |
| 106 | 0x5d8c8c | (ram, 0xcc2884, 4) = indirect((ram, 0xcc2884, 4), (const, 0x10a, 4)) | (ram, 0xcc2884, 4) | (ram, 0xcc2884, 4), (const, 0x10a, 4) | inferred |
| 107 | 0x5d8c8c | (ram, 0xcc2888, 4) = indirect((ram, 0xcc2888, 4), (const, 0x10a, 4)) | (ram, 0xcc2888, 4) | (ram, 0xcc2888, 4), (const, 0x10a, 4) | inferred |
| 108 | 0x5d8c8c | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x10a, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x10a, 4) | inferred |
| 109 | 0x5d8c8c | (ram, 0x9861b0, 8) = indirect((ram, 0x9861b0, 8), (const, 0x10a, 4)) | (ram, 0x9861b0, 8) | (ram, 0x9861b0, 8), (const, 0x10a, 4) | inferred |
| 110 | 0x5d8c8c | (ram, 0x9861b8, 4) = indirect((ram, 0x9861b8, 4), (const, 0x10a, 4)) | (ram, 0x9861b8, 4) | (ram, 0x9861b8, 4), (const, 0x10a, 4) | inferred |
| 111 | 0x5d8c8c | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x10a, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x10a, 4) | inferred |
| 112 | 0x5d8c8c | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x10a, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x10a, 4) | inferred |
| 113 | 0x5d8c8c | (ram, 0xcdc584, 4) = indirect((ram, 0xcdc584, 4), (const, 0x10a, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4), (const, 0x10a, 4) | inferred |
| 114 | 0x5d8c8c | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x10a, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x10a, 4) | inferred |
| 115 | 0x5d8c8c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x10a, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x10a, 4) | inferred |
| 116 | 0x5d8c8c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x10a, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x10a, 4) | inferred |
| 117 | 0x5d8c94 | (ram, 0x3248c0, 8)((const, 0x1, 1)) |  | (ram, 0x3248c0, 8), (const, 0x1, 1) | inferred |
| 118 | 0x5d8c94 | (ram, 0x9861bc, 4) = indirect((ram, 0x9861bc, 4), (const, 0x10d, 4)) | (ram, 0x9861bc, 4) | (ram, 0x9861bc, 4), (const, 0x10d, 4) | inferred |
| 119 | 0x5d8c94 | (ram, 0xcc27cc, 1) = indirect((ram, 0xcc27cc, 1), (const, 0x10d, 4)) | (ram, 0xcc27cc, 1) | (ram, 0xcc27cc, 1), (const, 0x10d, 4) | inferred |
| 120 | 0x5d8c94 | (ram, 0xcc2884, 4) = indirect((ram, 0xcc2884, 4), (const, 0x10d, 4)) | (ram, 0xcc2884, 4) | (ram, 0xcc2884, 4), (const, 0x10d, 4) | inferred |
| 121 | 0x5d8c94 | (ram, 0xcc2888, 4) = indirect((ram, 0xcc2888, 4), (const, 0x10d, 4)) | (ram, 0xcc2888, 4) | (ram, 0xcc2888, 4), (const, 0x10d, 4) | inferred |
| 122 | 0x5d8c94 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x10d, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x10d, 4) | inferred |
| 123 | 0x5d8c94 | (ram, 0x9861b0, 8) = indirect((ram, 0x9861b0, 8), (const, 0x10d, 4)) | (ram, 0x9861b0, 8) | (ram, 0x9861b0, 8), (const, 0x10d, 4) | inferred |
| 124 | 0x5d8c94 | (ram, 0x9861b8, 4) = indirect((ram, 0x9861b8, 4), (const, 0x10d, 4)) | (ram, 0x9861b8, 4) | (ram, 0x9861b8, 4), (const, 0x10d, 4) | inferred |
| 125 | 0x5d8c94 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x10d, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x10d, 4) | inferred |
| 126 | 0x5d8c94 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x10d, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x10d, 4) | inferred |
| 127 | 0x5d8c94 | (ram, 0xcdc584, 4) = indirect((ram, 0xcdc584, 4), (const, 0x10d, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4), (const, 0x10d, 4) | inferred |
| 128 | 0x5d8c94 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x10d, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x10d, 4) | inferred |
| 129 | 0x5d8c94 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x10d, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x10d, 4) | inferred |
| 130 | 0x5d8c94 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x10d, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x10d, 4) | inferred |
| 131 | 0x5d8c98 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffed8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffed8, 8) | inferred |
| 132 | 0x5d8cac | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0xff, 1), (const, 0xff, 1), (const, 0x0, 1), (const, 0xc8, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const,... | inferred |
| 133 | 0x5d8cac | (ram, 0x9861bc, 4) = indirect((ram, 0x9861bc, 4), (const, 0x11f, 4)) | (ram, 0x9861bc, 4) | (ram, 0x9861bc, 4), (const, 0x11f, 4) | inferred |
| 134 | 0x5d8cac | (ram, 0xcc27cc, 1) = indirect((ram, 0xcc27cc, 1), (const, 0x11f, 4)) | (ram, 0xcc27cc, 1) | (ram, 0xcc27cc, 1), (const, 0x11f, 4) | inferred |
| 135 | 0x5d8cac | (ram, 0xcc2884, 4) = indirect((ram, 0xcc2884, 4), (const, 0x11f, 4)) | (ram, 0xcc2884, 4) | (ram, 0xcc2884, 4), (const, 0x11f, 4) | inferred |
| 136 | 0x5d8cac | (ram, 0xcc2888, 4) = indirect((ram, 0xcc2888, 4), (const, 0x11f, 4)) | (ram, 0xcc2888, 4) | (ram, 0xcc2888, 4), (const, 0x11f, 4) | inferred |
| 137 | 0x5d8cac | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x11f, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x11f, 4) | inferred |
| 138 | 0x5d8cac | (ram, 0x9861b0, 8) = indirect((ram, 0x9861b0, 8), (const, 0x11f, 4)) | (ram, 0x9861b0, 8) | (ram, 0x9861b0, 8), (const, 0x11f, 4) | inferred |
| 139 | 0x5d8cac | (ram, 0x9861b8, 4) = indirect((ram, 0x9861b8, 4), (const, 0x11f, 4)) | (ram, 0x9861b8, 4) | (ram, 0x9861b8, 4), (const, 0x11f, 4) | inferred |
| 140 | 0x5d8cac | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x11f, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x11f, 4) | inferred |
| 141 | 0x5d8cac | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x11f, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x11f, 4) | inferred |
| 142 | 0x5d8cac | (ram, 0xcdc584, 4) = indirect((ram, 0xcdc584, 4), (const, 0x11f, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4), (const, 0x11f, 4) | inferred |
| 143 | 0x5d8cac | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x11f, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x11f, 4) | inferred |
| 144 | 0x5d8cac | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x11f, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x11f, 4) | inferred |
| 145 | 0x5d8cac | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x11f, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x11f, 4) | inferred |
| 146 | 0x5d8cb0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffed8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffed8, 8) | inferred |
| 147 | 0x5d8cb4 | (ram, 0x32b000, 8)((register, 0x4000, 4)) |  | (ram, 0x32b000, 8), (register, 0x4000, 4) | inferred |
| 148 | 0x5d8cb4 | (unique, 0x1000026f, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x1000026f, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 149 | 0x5d8cb4 | (ram, 0x9861bc, 4) = indirect((ram, 0x9861bc, 4), (const, 0x128, 4)) | (ram, 0x9861bc, 4) | (ram, 0x9861bc, 4), (const, 0x128, 4) | inferred |
| 150 | 0x5d8cb4 | (ram, 0xcc27cc, 1) = indirect((ram, 0xcc27cc, 1), (const, 0x128, 4)) | (ram, 0xcc27cc, 1) | (ram, 0xcc27cc, 1), (const, 0x128, 4) | inferred |
| 151 | 0x5d8cb4 | (ram, 0xcc2884, 4) = indirect((ram, 0xcc2884, 4), (const, 0x128, 4)) | (ram, 0xcc2884, 4) | (ram, 0xcc2884, 4), (const, 0x128, 4) | inferred |
| 152 | 0x5d8cb4 | (ram, 0xcc2888, 4) = indirect((ram, 0xcc2888, 4), (const, 0x128, 4)) | (ram, 0xcc2888, 4) | (ram, 0xcc2888, 4), (const, 0x128, 4) | inferred |
| 153 | 0x5d8cb4 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x128, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x128, 4) | inferred |
| 154 | 0x5d8cb4 | (ram, 0x9861b0, 8) = indirect((ram, 0x9861b0, 8), (const, 0x128, 4)) | (ram, 0x9861b0, 8) | (ram, 0x9861b0, 8), (const, 0x128, 4) | inferred |
| 155 | 0x5d8cb4 | (ram, 0x9861b8, 4) = indirect((ram, 0x9861b8, 4), (const, 0x128, 4)) | (ram, 0x9861b8, 4) | (ram, 0x9861b8, 4), (const, 0x128, 4) | inferred |
| 156 | 0x5d8cb4 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x128, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x128, 4) | inferred |
| 157 | 0x5d8cb4 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x128, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x128, 4) | inferred |
| 158 | 0x5d8cb4 | (ram, 0xcdc584, 4) = indirect((ram, 0xcdc584, 4), (const, 0x128, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4), (const, 0x128, 4) | inferred |
| 159 | 0x5d8cb4 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x128, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x128, 4) | inferred |
| 160 | 0x5d8cb4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x128, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x128, 4) | inferred |
| 161 | 0x5d8cb4 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x128, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x128, 4) | inferred |
| 162 | 0x5d8cb4 | (register, 0x4000, 4) = cast((unique, 0x1000026f, 4)) | (register, 0x4000, 4) | (unique, 0x1000026f, 4) | inferred |
| 163 | 0x5d8cb8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffed0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffed0, 8) | inferred |
| 164 | 0x5d8ccc | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0x40, 1), (const, 0x40, 1), (const, 0x40, 1), (const, 0xff, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x40, 1), (const,... | inferred |
| 165 | 0x5d8ccc | (ram, 0x9861bc, 4) = indirect((ram, 0x9861bc, 4), (const, 0x137, 4)) | (ram, 0x9861bc, 4) | (ram, 0x9861bc, 4), (const, 0x137, 4) | inferred |
| 166 | 0x5d8ccc | (ram, 0xcc27cc, 1) = indirect((ram, 0xcc27cc, 1), (const, 0x137, 4)) | (ram, 0xcc27cc, 1) | (ram, 0xcc27cc, 1), (const, 0x137, 4) | inferred |
| 167 | 0x5d8ccc | (ram, 0xcc2884, 4) = indirect((ram, 0xcc2884, 4), (const, 0x137, 4)) | (ram, 0xcc2884, 4) | (ram, 0xcc2884, 4), (const, 0x137, 4) | inferred |
| 168 | 0x5d8ccc | (ram, 0xcc2888, 4) = indirect((ram, 0xcc2888, 4), (const, 0x137, 4)) | (ram, 0xcc2888, 4) | (ram, 0xcc2888, 4), (const, 0x137, 4) | inferred |
| 169 | 0x5d8ccc | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x137, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x137, 4) | inferred |
| 170 | 0x5d8ccc | (ram, 0x9861b0, 8) = indirect((ram, 0x9861b0, 8), (const, 0x137, 4)) | (ram, 0x9861b0, 8) | (ram, 0x9861b0, 8), (const, 0x137, 4) | inferred |
| 171 | 0x5d8ccc | (ram, 0x9861b8, 4) = indirect((ram, 0x9861b8, 4), (const, 0x137, 4)) | (ram, 0x9861b8, 4) | (ram, 0x9861b8, 4), (const, 0x137, 4) | inferred |
| 172 | 0x5d8ccc | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x137, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x137, 4) | inferred |
| 173 | 0x5d8ccc | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x137, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x137, 4) | inferred |
| 174 | 0x5d8ccc | (ram, 0xcdc584, 4) = indirect((ram, 0xcdc584, 4), (const, 0x137, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4), (const, 0x137, 4) | inferred |
| 175 | 0x5d8ccc | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x137, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x137, 4) | inferred |
| 176 | 0x5d8ccc | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x137, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x137, 4) | inferred |
| 177 | 0x5d8ccc | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x137, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x137, 4) | inferred |
| 178 | 0x5d8cd0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffed0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffed0, 8) | inferred |
| 179 | 0x5d8cd4 | (ram, 0x32c8a0, 8)((register, 0x4000, 4)) |  | (ram, 0x32c8a0, 8), (register, 0x4000, 4) | inferred |
| 180 | 0x5d8cd4 | (unique, 0x10000273, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000273, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 181 | 0x5d8cd4 | (ram, 0x9861bc, 4) = indirect((ram, 0x9861bc, 4), (const, 0x140, 4)) | (ram, 0x9861bc, 4) | (ram, 0x9861bc, 4), (const, 0x140, 4) | inferred |
| 182 | 0x5d8cd4 | (ram, 0xcc27cc, 1) = indirect((ram, 0xcc27cc, 1), (const, 0x140, 4)) | (ram, 0xcc27cc, 1) | (ram, 0xcc27cc, 1), (const, 0x140, 4) | inferred |
| 183 | 0x5d8cd4 | (ram, 0xcc2884, 4) = indirect((ram, 0xcc2884, 4), (const, 0x140, 4)) | (ram, 0xcc2884, 4) | (ram, 0xcc2884, 4), (const, 0x140, 4) | inferred |
| 184 | 0x5d8cd4 | (ram, 0xcc2888, 4) = indirect((ram, 0xcc2888, 4), (const, 0x140, 4)) | (ram, 0xcc2888, 4) | (ram, 0xcc2888, 4), (const, 0x140, 4) | inferred |
| 185 | 0x5d8cd4 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x140, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x140, 4) | inferred |
| 186 | 0x5d8cd4 | (ram, 0x9861b0, 8) = indirect((ram, 0x9861b0, 8), (const, 0x140, 4)) | (ram, 0x9861b0, 8) | (ram, 0x9861b0, 8), (const, 0x140, 4) | inferred |
| 187 | 0x5d8cd4 | (ram, 0x9861b8, 4) = indirect((ram, 0x9861b8, 4), (const, 0x140, 4)) | (ram, 0x9861b8, 4) | (ram, 0x9861b8, 4), (const, 0x140, 4) | inferred |
| 188 | 0x5d8cd4 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x140, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x140, 4) | inferred |
| 189 | 0x5d8cd4 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x140, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x140, 4) | inferred |
| 190 | 0x5d8cd4 | (ram, 0xcdc584, 4) = indirect((ram, 0xcdc584, 4), (const, 0x140, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4), (const, 0x140, 4) | inferred |
| 191 | 0x5d8cd4 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x140, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x140, 4) | inferred |
| 192 | 0x5d8cd4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x140, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x140, 4) | inferred |
| 193 | 0x5d8cd4 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x140, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x140, 4) | inferred |
| 194 | 0x5d8cd4 | (register, 0x4000, 4) = cast((unique, 0x10000273, 4)) | (register, 0x4000, 4) | (unique, 0x10000273, 4) | inferred |
| 195 | 0x5d8cdc | (ram, 0x319c70, 8)((const, 0x1, 1)) |  | (ram, 0x319c70, 8), (const, 0x1, 1) | inferred |
| 196 | 0x5d8cdc | (ram, 0x9861bc, 4) = indirect((ram, 0x9861bc, 4), (const, 0x143, 4)) | (ram, 0x9861bc, 4) | (ram, 0x9861bc, 4), (const, 0x143, 4) | inferred |
| 197 | 0x5d8cdc | (ram, 0xcc27cc, 1) = indirect((ram, 0xcc27cc, 1), (const, 0x143, 4)) | (ram, 0xcc27cc, 1) | (ram, 0xcc27cc, 1), (const, 0x143, 4) | inferred |
| 198 | 0x5d8cdc | (ram, 0xcc2884, 4) = indirect((ram, 0xcc2884, 4), (const, 0x143, 4)) | (ram, 0xcc2884, 4) | (ram, 0xcc2884, 4), (const, 0x143, 4) | inferred |
| 199 | 0x5d8cdc | (ram, 0xcc2888, 4) = indirect((ram, 0xcc2888, 4), (const, 0x143, 4)) | (ram, 0xcc2888, 4) | (ram, 0xcc2888, 4), (const, 0x143, 4) | inferred |
| 200 | 0x5d8cdc | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x143, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x143, 4) | inferred |
| 201 | 0x5d8cdc | (ram, 0x9861b0, 8) = indirect((ram, 0x9861b0, 8), (const, 0x143, 4)) | (ram, 0x9861b0, 8) | (ram, 0x9861b0, 8), (const, 0x143, 4) | inferred |
| 202 | 0x5d8cdc | (ram, 0x9861b8, 4) = indirect((ram, 0x9861b8, 4), (const, 0x143, 4)) | (ram, 0x9861b8, 4) | (ram, 0x9861b8, 4), (const, 0x143, 4) | inferred |
| 203 | 0x5d8cdc | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x143, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x143, 4) | inferred |
| 204 | 0x5d8cdc | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x143, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x143, 4) | inferred |
| 205 | 0x5d8cdc | (ram, 0xcdc584, 4) = indirect((ram, 0xcdc584, 4), (const, 0x143, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4), (const, 0x143, 4) | inferred |
| 206 | 0x5d8cdc | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x143, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x143, 4) | inferred |
| 207 | 0x5d8cdc | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x143, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x143, 4) | inferred |
| 208 | 0x5d8cdc | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x143, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x143, 4) | inferred |
| 209 | 0x5d8ce0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffec8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffec8, 8) | inferred |
| 210 | 0x5d8cf4 | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0xff, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, ... | inferred |
| 211 | 0x5d8cf4 | (ram, 0x9861bc, 4) = indirect((ram, 0x9861bc, 4), (const, 0x155, 4)) | (ram, 0x9861bc, 4) | (ram, 0x9861bc, 4), (const, 0x155, 4) | inferred |
| 212 | 0x5d8cf4 | (ram, 0xcc27cc, 1) = indirect((ram, 0xcc27cc, 1), (const, 0x155, 4)) | (ram, 0xcc27cc, 1) | (ram, 0xcc27cc, 1), (const, 0x155, 4) | inferred |
| 213 | 0x5d8cf4 | (ram, 0xcc2884, 4) = indirect((ram, 0xcc2884, 4), (const, 0x155, 4)) | (ram, 0xcc2884, 4) | (ram, 0xcc2884, 4), (const, 0x155, 4) | inferred |
| 214 | 0x5d8cf4 | (ram, 0xcc2888, 4) = indirect((ram, 0xcc2888, 4), (const, 0x155, 4)) | (ram, 0xcc2888, 4) | (ram, 0xcc2888, 4), (const, 0x155, 4) | inferred |
| 215 | 0x5d8cf4 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x155, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x155, 4) | inferred |
| 216 | 0x5d8cf4 | (ram, 0x9861b0, 8) = indirect((ram, 0x9861b0, 8), (const, 0x155, 4)) | (ram, 0x9861b0, 8) | (ram, 0x9861b0, 8), (const, 0x155, 4) | inferred |
| 217 | 0x5d8cf4 | (ram, 0x9861b8, 4) = indirect((ram, 0x9861b8, 4), (const, 0x155, 4)) | (ram, 0x9861b8, 4) | (ram, 0x9861b8, 4), (const, 0x155, 4) | inferred |
| 218 | 0x5d8cf4 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x155, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x155, 4) | inferred |
| 219 | 0x5d8cf4 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x155, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x155, 4) | inferred |
| 220 | 0x5d8cf4 | (ram, 0xcdc584, 4) = indirect((ram, 0xcdc584, 4), (const, 0x155, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4), (const, 0x155, 4) | inferred |
| 221 | 0x5d8cf4 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x155, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x155, 4) | inferred |
| 222 | 0x5d8cf4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x155, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x155, 4) | inferred |
| 223 | 0x5d8cf4 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x155, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x155, 4) | inferred |
| 224 | 0x5d8cf8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffec8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffec8, 8) | inferred |
| 225 | 0x5d8cfc | (ram, 0x32c8a0, 8)((register, 0x4000, 4)) |  | (ram, 0x32c8a0, 8), (register, 0x4000, 4) | inferred |
| 226 | 0x5d8cfc | (unique, 0x10000277, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000277, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 227 | 0x5d8cfc | (ram, 0x9861bc, 4) = indirect((ram, 0x9861bc, 4), (const, 0x15e, 4)) | (ram, 0x9861bc, 4) | (ram, 0x9861bc, 4), (const, 0x15e, 4) | inferred |
| 228 | 0x5d8cfc | (ram, 0xcc27cc, 1) = indirect((ram, 0xcc27cc, 1), (const, 0x15e, 4)) | (ram, 0xcc27cc, 1) | (ram, 0xcc27cc, 1), (const, 0x15e, 4) | inferred |
| 229 | 0x5d8cfc | (ram, 0xcc2884, 4) = indirect((ram, 0xcc2884, 4), (const, 0x15e, 4)) | (ram, 0xcc2884, 4) | (ram, 0xcc2884, 4), (const, 0x15e, 4) | inferred |
| 230 | 0x5d8cfc | (ram, 0xcc2888, 4) = indirect((ram, 0xcc2888, 4), (const, 0x15e, 4)) | (ram, 0xcc2888, 4) | (ram, 0xcc2888, 4), (const, 0x15e, 4) | inferred |
| 231 | 0x5d8cfc | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x15e, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x15e, 4) | inferred |
| 232 | 0x5d8cfc | (ram, 0x9861b0, 8) = indirect((ram, 0x9861b0, 8), (const, 0x15e, 4)) | (ram, 0x9861b0, 8) | (ram, 0x9861b0, 8), (const, 0x15e, 4) | inferred |
| 233 | 0x5d8cfc | (ram, 0x9861b8, 4) = indirect((ram, 0x9861b8, 4), (const, 0x15e, 4)) | (ram, 0x9861b8, 4) | (ram, 0x9861b8, 4), (const, 0x15e, 4) | inferred |
| 234 | 0x5d8cfc | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x15e, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x15e, 4) | inferred |
| 235 | 0x5d8cfc | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x15e, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x15e, 4) | inferred |
| 236 | 0x5d8cfc | (ram, 0xcdc584, 4) = indirect((ram, 0xcdc584, 4), (const, 0x15e, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4), (const, 0x15e, 4) | inferred |
| 237 | 0x5d8cfc | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x15e, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x15e, 4) | inferred |
| 238 | 0x5d8cfc | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x15e, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x15e, 4) | inferred |
| 239 | 0x5d8cfc | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x15e, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x15e, 4) | inferred |
| 240 | 0x5d8cfc | (register, 0x4000, 4) = cast((unique, 0x10000277, 4)) | (register, 0x4000, 4) | (unique, 0x10000277, 4) | inferred |
| 241 | 0x5d8d04 | (register, 0x5000, 16) = int_zext((const, 0x3f451eb8, 4)) | (register, 0x5000, 16) | (const, 0x3f451eb8, 4) | inferred |
| 242 | 0x5d8d08 | (ram, 0x320440, 8)((VARIABLE, 0x10, 4)) |  | (ram, 0x320440, 8), (VARIABLE, 0x10, 4) | inferred |
| 243 | 0x5d8d08 | (VARIABLE, 0x10, 4) = float2float((unique, 0x1000027b, 16)) | (VARIABLE, 0x10, 4) | (unique, 0x1000027b, 16) | inferred |
| 244 | 0x5d8d08 | (ram, 0x9861bc, 4) = indirect((ram, 0x9861bc, 4), (const, 0x167, 4)) | (ram, 0x9861bc, 4) | (ram, 0x9861bc, 4), (const, 0x167, 4) | inferred |
| 245 | 0x5d8d08 | (ram, 0xcc27cc, 1) = indirect((ram, 0xcc27cc, 1), (const, 0x167, 4)) | (ram, 0xcc27cc, 1) | (ram, 0xcc27cc, 1), (const, 0x167, 4) | inferred |
| 246 | 0x5d8d08 | (ram, 0xcc2884, 4) = indirect((ram, 0xcc2884, 4), (const, 0x167, 4)) | (ram, 0xcc2884, 4) | (ram, 0xcc2884, 4), (const, 0x167, 4) | inferred |
| 247 | 0x5d8d08 | (ram, 0xcc2888, 4) = indirect((ram, 0xcc2888, 4), (const, 0x167, 4)) | (ram, 0xcc2888, 4) | (ram, 0xcc2888, 4), (const, 0x167, 4) | inferred |
| 248 | 0x5d8d08 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x167, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x167, 4) | inferred |
| 249 | 0x5d8d08 | (ram, 0x9861b0, 8) = indirect((ram, 0x9861b0, 8), (const, 0x167, 4)) | (ram, 0x9861b0, 8) | (ram, 0x9861b0, 8), (const, 0x167, 4) | inferred |
| 250 | 0x5d8d08 | (ram, 0x9861b8, 4) = indirect((ram, 0x9861b8, 4), (const, 0x167, 4)) | (ram, 0x9861b8, 4) | (ram, 0x9861b8, 4), (const, 0x167, 4) | inferred |
| 251 | 0x5d8d08 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x167, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x167, 4) | inferred |
| 252 | 0x5d8d08 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x167, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x167, 4) | inferred |
| 253 | 0x5d8d08 | (ram, 0xcdc584, 4) = indirect((ram, 0xcdc584, 4), (const, 0x167, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4), (const, 0x167, 4) | inferred |
| 254 | 0x5d8d08 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x167, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x167, 4) | inferred |
| 255 | 0x5d8d08 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x167, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x167, 4) | inferred |
| 256 | 0x5d8d08 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x167, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x167, 4) | inferred |
| 257 | 0x5d8d08 | (unique, 0x1000027b, 16) = cast((register, 0x5000, 16)) | (unique, 0x1000027b, 16) | (register, 0x5000, 16) | inferred |
| 258 | 0x5d8d10 | (ram, 0x32f160, 8)((const, 0x0, 1)) |  | (ram, 0x32f160, 8), (const, 0x0, 1) | inferred |
| 259 | 0x5d8d10 | (ram, 0x9861bc, 4) = indirect((ram, 0x9861bc, 4), (const, 0x16b, 4)) | (ram, 0x9861bc, 4) | (ram, 0x9861bc, 4), (const, 0x16b, 4) | inferred |
| 260 | 0x5d8d10 | (ram, 0xcc27cc, 1) = indirect((ram, 0xcc27cc, 1), (const, 0x16b, 4)) | (ram, 0xcc27cc, 1) | (ram, 0xcc27cc, 1), (const, 0x16b, 4) | inferred |
| 261 | 0x5d8d10 | (ram, 0xcc2884, 4) = indirect((ram, 0xcc2884, 4), (const, 0x16b, 4)) | (ram, 0xcc2884, 4) | (ram, 0xcc2884, 4), (const, 0x16b, 4) | inferred |
| 262 | 0x5d8d10 | (ram, 0xcc2888, 4) = indirect((ram, 0xcc2888, 4), (const, 0x16b, 4)) | (ram, 0xcc2888, 4) | (ram, 0xcc2888, 4), (const, 0x16b, 4) | inferred |
| 263 | 0x5d8d10 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x16b, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x16b, 4) | inferred |
| 264 | 0x5d8d10 | (ram, 0x9861b0, 8) = indirect((ram, 0x9861b0, 8), (const, 0x16b, 4)) | (ram, 0x9861b0, 8) | (ram, 0x9861b0, 8), (const, 0x16b, 4) | inferred |
| 265 | 0x5d8d10 | (ram, 0x9861b8, 4) = indirect((ram, 0x9861b8, 4), (const, 0x16b, 4)) | (ram, 0x9861b8, 4) | (ram, 0x9861b8, 4), (const, 0x16b, 4) | inferred |
| 266 | 0x5d8d10 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x16b, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x16b, 4) | inferred |
| 267 | 0x5d8d10 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x16b, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x16b, 4) | inferred |
| 268 | 0x5d8d10 | (ram, 0xcdc584, 4) = indirect((ram, 0xcdc584, 4), (const, 0x16b, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4), (const, 0x16b, 4) | inferred |
| 269 | 0x5d8d10 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x16b, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x16b, 4) | inferred |
| 270 | 0x5d8d10 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x16b, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x16b, 4) | inferred |
| 271 | 0x5d8d10 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x16b, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x16b, 4) | inferred |
| 272 | 0x5d8d20 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffee0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffee0, 8) | inferred |
| 273 | 0x5d8d24 | (register, 0x5000, 8) = float2float((ram, 0x9861bc, 4)) | (register, 0x5000, 8) | (ram, 0x9861bc, 4) | inferred |
| 274 | 0x5d8d28 | (ram, 0x32ef30, 8)((unique, 0x1000028b, 8), (unique, 0x10000197, 8), (register, 0x5000, 8)) |  | (ram, 0x32ef30, 8), (unique, 0x1000028b, 8), (unique, 0x10000197, 8... | inferred |
| 275 | 0x5d8d28 | (ram, 0x9861bc, 4) = indirect((ram, 0x9861bc, 4), (const, 0x186, 4)) | (ram, 0x9861bc, 4) | (ram, 0x9861bc, 4), (const, 0x186, 4) | inferred |
| 276 | 0x5d8d28 | (ram, 0xcc27cc, 1) = indirect((ram, 0xcc27cc, 1), (const, 0x186, 4)) | (ram, 0xcc27cc, 1) | (ram, 0xcc27cc, 1), (const, 0x186, 4) | inferred |
| 277 | 0x5d8d28 | (ram, 0xcc2884, 4) = indirect((ram, 0xcc2884, 4), (const, 0x186, 4)) | (ram, 0xcc2884, 4) | (ram, 0xcc2884, 4), (const, 0x186, 4) | inferred |
| 278 | 0x5d8d28 | (ram, 0xcc2888, 4) = indirect((ram, 0xcc2888, 4), (const, 0x186, 4)) | (ram, 0xcc2888, 4) | (ram, 0xcc2888, 4), (const, 0x186, 4) | inferred |
| 279 | 0x5d8d28 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x186, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x186, 4) | inferred |
| 280 | 0x5d8d28 | (ram, 0x9861b0, 8) = indirect((ram, 0x9861b0, 8), (const, 0x186, 4)) | (ram, 0x9861b0, 8) | (ram, 0x9861b0, 8), (const, 0x186, 4) | inferred |
| 281 | 0x5d8d28 | (ram, 0x9861b8, 4) = indirect((ram, 0x9861b8, 4), (const, 0x186, 4)) | (ram, 0x9861b8, 4) | (ram, 0x9861b8, 4), (const, 0x186, 4) | inferred |
| 282 | 0x5d8d28 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x186, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x186, 4) | inferred |
| 283 | 0x5d8d28 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x186, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x186, 4) | inferred |
| 284 | 0x5d8d28 | (ram, 0xcdc584, 4) = indirect((ram, 0xcdc584, 4), (const, 0x186, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4), (const, 0x186, 4) | inferred |
| 285 | 0x5d8d28 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x186, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x186, 4) | inferred |
| 286 | 0x5d8d28 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x186, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x186, 4) | inferred |
| 287 | 0x5d8d28 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x186, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x186, 4) | inferred |
| 288 | 0x5d8d28 | (unique, 0x10000197, 8) = copy((const, 0x850384, 8)) | (unique, 0x10000197, 8) | (const, 0x850384, 8) | inferred |
| 289 | 0x5d8d28 | (unique, 0x1000028b, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000028b, 8) | (unique, 0x23700, 8) | inferred |
| 290 | 0x5d8d2c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffee0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffee0, 8) | inferred |
| 291 | 0x5d8d30 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd38, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd38, 8) | inferred |
| 292 | 0x5d8d34 | (ram, 0x325eb0, 8)((unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x325eb0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 293 | 0x5d8d34 | (ram, 0x9861bc, 4) = indirect((ram, 0x9861bc, 4), (const, 0x196, 4)) | (ram, 0x9861bc, 4) | (ram, 0x9861bc, 4), (const, 0x196, 4) | inferred |
| 294 | 0x5d8d34 | (ram, 0xcc27cc, 1) = indirect((ram, 0xcc27cc, 1), (const, 0x196, 4)) | (ram, 0xcc27cc, 1) | (ram, 0xcc27cc, 1), (const, 0x196, 4) | inferred |
| 295 | 0x5d8d34 | (ram, 0xcc2884, 4) = indirect((ram, 0xcc2884, 4), (const, 0x196, 4)) | (ram, 0xcc2884, 4) | (ram, 0xcc2884, 4), (const, 0x196, 4) | inferred |
| 296 | 0x5d8d34 | (ram, 0xcc2888, 4) = indirect((ram, 0xcc2888, 4), (const, 0x196, 4)) | (ram, 0xcc2888, 4) | (ram, 0xcc2888, 4), (const, 0x196, 4) | inferred |
| 297 | 0x5d8d34 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x196, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x196, 4) | inferred |
| 298 | 0x5d8d34 | (ram, 0x9861b0, 8) = indirect((ram, 0x9861b0, 8), (const, 0x196, 4)) | (ram, 0x9861b0, 8) | (ram, 0x9861b0, 8), (const, 0x196, 4) | inferred |
| 299 | 0x5d8d34 | (ram, 0x9861b8, 4) = indirect((ram, 0x9861b8, 4), (const, 0x196, 4)) | (ram, 0x9861b8, 4) | (ram, 0x9861b8, 4), (const, 0x196, 4) | inferred |
| 300 | 0x5d8d34 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x196, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x196, 4) | inferred |
| 301 | 0x5d8d34 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x196, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x196, 4) | inferred |
| 302 | 0x5d8d34 | (ram, 0xcdc584, 4) = indirect((ram, 0xcdc584, 4), (const, 0x196, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4), (const, 0x196, 4) | inferred |
| 303 | 0x5d8d34 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x196, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x196, 4) | inferred |
| 304 | 0x5d8d34 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x196, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x196, 4) | inferred |
| 305 | 0x5d8d34 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x196, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x196, 4) | inferred |
| 306 | 0x5d8d4c | (unique, 0x79a00, 4) = (ram, 0xd9b32c, 4) - (ram, 0x9861b8, 4) | (unique, 0x79a00, 4) | (ram, 0xd9b32c, 4), (ram, 0x9861b8, 4) | exact |
| 307 | 0x5d8d50 | (register, 0x5100, 4) = int2float((unique, 0x79a00, 4)) | (register, 0x5100, 4) | (unique, 0x79a00, 4) | inferred |
| 308 | 0x5d8d54 | (register, 0x5000, 4) = (ram, 0x32deb0, 8)((const, 0x0, 1)) | (register, 0x5000, 4) | (ram, 0x32deb0, 8), (const, 0x0, 1) | inferred |
| 309 | 0x5d8d54 | (ram, 0x9861bc, 4) = indirect((ram, 0x9861bc, 4), (const, 0x1aa, 4)) | (ram, 0x9861bc, 4) | (ram, 0x9861bc, 4), (const, 0x1aa, 4) | inferred |
| 310 | 0x5d8d54 | (ram, 0xcc27cc, 1) = indirect((ram, 0xcc27cc, 1), (const, 0x1aa, 4)) | (ram, 0xcc27cc, 1) | (ram, 0xcc27cc, 1), (const, 0x1aa, 4) | inferred |
| 311 | 0x5d8d54 | (ram, 0xcc2884, 4) = indirect((ram, 0xcc2884, 4), (const, 0x1aa, 4)) | (ram, 0xcc2884, 4) | (ram, 0xcc2884, 4), (const, 0x1aa, 4) | inferred |
| 312 | 0x5d8d54 | (ram, 0xcc2888, 4) = indirect((ram, 0xcc2888, 4), (const, 0x1aa, 4)) | (ram, 0xcc2888, 4) | (ram, 0xcc2888, 4), (const, 0x1aa, 4) | inferred |
| 313 | 0x5d8d54 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x1aa, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x1aa, 4) | inferred |
| 314 | 0x5d8d54 | (ram, 0x9861b0, 8) = indirect((ram, 0x9861b0, 8), (const, 0x1aa, 4)) | (ram, 0x9861b0, 8) | (ram, 0x9861b0, 8), (const, 0x1aa, 4) | inferred |
| 315 | 0x5d8d54 | (ram, 0x9861b8, 4) = indirect((ram, 0x9861b8, 4), (const, 0x1aa, 4)) | (ram, 0x9861b8, 4) | (ram, 0x9861b8, 4), (const, 0x1aa, 4) | inferred |
| 316 | 0x5d8d54 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x1aa, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x1aa, 4) | inferred |
| 317 | 0x5d8d54 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x1aa, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x1aa, 4) | inferred |
| 318 | 0x5d8d54 | (ram, 0xcdc584, 4) = indirect((ram, 0xcdc584, 4), (const, 0x1aa, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4), (const, 0x1aa, 4) | inferred |
| 319 | 0x5d8d54 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x1aa, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x1aa, 4) | inferred |
| 320 | 0x5d8d54 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1aa, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1aa, 4) | inferred |
| 321 | 0x5d8d54 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x1aa, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x1aa, 4) | inferred |
| 322 | 0x5d8d64 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd38, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd38, 8) | inferred |
| 323 | 0x5d8d68 | (unique, 0x190f00, 4) = float_mult((register, 0x5000, 4), (const, 0x3f4ccccd, 4)) | (unique, 0x190f00, 4) | (register, 0x5000, 4), (const, 0x3f4ccccd, 4) | inferred |
| 324 | 0x5d8d68 | (register, 0x5020, 4) = float_sub((register, 0x5100, 4), (unique, 0x190f00, 4)) | (register, 0x5020, 4) | (register, 0x5100, 4), (unique, 0x190f00, 4) | inferred |
| 325 | 0x5d8d70 | (ram, 0x329bc0, 8)((const, 0x42b00000, 4), (register, 0x5020, 4), (unique, 0x23700, 8)) |  | (ram, 0x329bc0, 8), (const, 0x42b00000, 4), (register, 0x5020, 4), ... | inferred |
| 326 | 0x5d8d70 | (ram, 0x9861bc, 4) = indirect((ram, 0x9861bc, 4), (const, 0x1c3, 4)) | (ram, 0x9861bc, 4) | (ram, 0x9861bc, 4), (const, 0x1c3, 4) | inferred |
| 327 | 0x5d8d70 | (ram, 0xcc27cc, 1) = indirect((ram, 0xcc27cc, 1), (const, 0x1c3, 4)) | (ram, 0xcc27cc, 1) | (ram, 0xcc27cc, 1), (const, 0x1c3, 4) | inferred |
| 328 | 0x5d8d70 | (ram, 0xcc2884, 4) = indirect((ram, 0xcc2884, 4), (const, 0x1c3, 4)) | (ram, 0xcc2884, 4) | (ram, 0xcc2884, 4), (const, 0x1c3, 4) | inferred |
| 329 | 0x5d8d70 | (ram, 0xcc2888, 4) = indirect((ram, 0xcc2888, 4), (const, 0x1c3, 4)) | (ram, 0xcc2888, 4) | (ram, 0xcc2888, 4), (const, 0x1c3, 4) | inferred |
| 330 | 0x5d8d70 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x1c3, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x1c3, 4) | inferred |
| 331 | 0x5d8d70 | (ram, 0x9861b0, 8) = indirect((ram, 0x9861b0, 8), (const, 0x1c3, 4)) | (ram, 0x9861b0, 8) | (ram, 0x9861b0, 8), (const, 0x1c3, 4) | inferred |
| 332 | 0x5d8d70 | (ram, 0x9861b8, 4) = indirect((ram, 0x9861b8, 4), (const, 0x1c3, 4)) | (ram, 0x9861b8, 4) | (ram, 0x9861b8, 4), (const, 0x1c3, 4) | inferred |
| 333 | 0x5d8d70 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x1c3, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x1c3, 4) | inferred |
| 334 | 0x5d8d70 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x1c3, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x1c3, 4) | inferred |
| 335 | 0x5d8d70 | (ram, 0xcdc584, 4) = indirect((ram, 0xcdc584, 4), (const, 0x1c3, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4), (const, 0x1c3, 4) | inferred |
| 336 | 0x5d8d70 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x1c3, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x1c3, 4) | inferred |
| 337 | 0x5d8d70 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1c3, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1c3, 4) | inferred |
| 338 | 0x5d8d70 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x1c3, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x1c3, 4) | inferred |
| 339 | 0x5d8d78 | (VARIABLE, 0x0, 12) = (ram, 0x31eb90, 8)((const, 0xffffffff, 4)) | (VARIABLE, 0x0, 12) | (ram, 0x31eb90, 8), (const, 0xffffffff, 4) | inferred |
| 340 | 0x5d8d78 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 341 | 0x5d8d78 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 342 | 0x5d8d78 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 343 | 0x5d8d78 | (ram, 0x9861bc, 4) = indirect((ram, 0x9861bc, 4), (const, 0x1c6, 4)) | (ram, 0x9861bc, 4) | (ram, 0x9861bc, 4), (const, 0x1c6, 4) | inferred |
| 344 | 0x5d8d78 | (ram, 0xcc27cc, 1) = indirect((ram, 0xcc27cc, 1), (const, 0x1c6, 4)) | (ram, 0xcc27cc, 1) | (ram, 0xcc27cc, 1), (const, 0x1c6, 4) | inferred |
| 345 | 0x5d8d78 | (ram, 0xcc2884, 4) = indirect((ram, 0xcc2884, 4), (const, 0x1c6, 4)) | (ram, 0xcc2884, 4) | (ram, 0xcc2884, 4), (const, 0x1c6, 4) | inferred |
| 346 | 0x5d8d78 | (ram, 0xcc2888, 4) = indirect((ram, 0xcc2888, 4), (const, 0x1c6, 4)) | (ram, 0xcc2888, 4) | (ram, 0xcc2888, 4), (const, 0x1c6, 4) | inferred |
| 347 | 0x5d8d78 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x1c6, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x1c6, 4) | inferred |
| 348 | 0x5d8d78 | (ram, 0x9861b0, 8) = indirect((ram, 0x9861b0, 8), (const, 0x1c6, 4)) | (ram, 0x9861b0, 8) | (ram, 0x9861b0, 8), (const, 0x1c6, 4) | inferred |
| 349 | 0x5d8d78 | (ram, 0x9861b8, 4) = indirect((ram, 0x9861b8, 4), (const, 0x1c6, 4)) | (ram, 0x9861b8, 4) | (ram, 0x9861b8, 4), (const, 0x1c6, 4) | inferred |
| 350 | 0x5d8d78 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x1c6, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x1c6, 4) | inferred |
| 351 | 0x5d8d78 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x1c6, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x1c6, 4) | inferred |
| 352 | 0x5d8d78 | (ram, 0xcdc584, 4) = indirect((ram, 0xcdc584, 4), (const, 0x1c6, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4), (const, 0x1c6, 4) | inferred |
| 353 | 0x5d8d78 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x1c6, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x1c6, 4) | inferred |
| 354 | 0x5d8d78 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1c6, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1c6, 4) | inferred |
| 355 | 0x5d8d78 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x1c6, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x1c6, 4) | inferred |
| 356 | 0x5d8d80 | (register, 0x5000, 8) = float2float((register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5000, 4) | inferred |
| 357 | 0x5d8d84 | (register, 0x5020, 8) = float2float((register, 0x5020, 4)) | (register, 0x5020, 8) | (register, 0x5020, 4) | inferred |
| 358 | 0x5d8d88 | (register, 0x5040, 8) = float2float((register, 0x5040, 4)) | (register, 0x5040, 8) | (register, 0x5040, 4) | inferred |
| 359 | 0x5d8d90 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffee0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffee0, 8) | inferred |
| 360 | 0x5d8d94 | (ram, 0x32ef30, 8)((unique, 0x10000293, 8), (unique, 0x1000019f, 8), (register, 0x5000, 8), (register, 0x5020, 8), (register, 0x5040, 8)) |  | (ram, 0x32ef30, 8), (unique, 0x10000293, 8), (unique, 0x1000019f, 8... | inferred |
| 361 | 0x5d8d94 | (ram, 0x9861bc, 4) = indirect((ram, 0x9861bc, 4), (const, 0x1e3, 4)) | (ram, 0x9861bc, 4) | (ram, 0x9861bc, 4), (const, 0x1e3, 4) | inferred |
| 362 | 0x5d8d94 | (ram, 0xcc27cc, 1) = indirect((ram, 0xcc27cc, 1), (const, 0x1e3, 4)) | (ram, 0xcc27cc, 1) | (ram, 0xcc27cc, 1), (const, 0x1e3, 4) | inferred |
| 363 | 0x5d8d94 | (ram, 0xcc2884, 4) = indirect((ram, 0xcc2884, 4), (const, 0x1e3, 4)) | (ram, 0xcc2884, 4) | (ram, 0xcc2884, 4), (const, 0x1e3, 4) | inferred |
| 364 | 0x5d8d94 | (ram, 0xcc2888, 4) = indirect((ram, 0xcc2888, 4), (const, 0x1e3, 4)) | (ram, 0xcc2888, 4) | (ram, 0xcc2888, 4), (const, 0x1e3, 4) | inferred |
| 365 | 0x5d8d94 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x1e3, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x1e3, 4) | inferred |
| 366 | 0x5d8d94 | (ram, 0x9861b0, 8) = indirect((ram, 0x9861b0, 8), (const, 0x1e3, 4)) | (ram, 0x9861b0, 8) | (ram, 0x9861b0, 8), (const, 0x1e3, 4) | inferred |
| 367 | 0x5d8d94 | (ram, 0x9861b8, 4) = indirect((ram, 0x9861b8, 4), (const, 0x1e3, 4)) | (ram, 0x9861b8, 4) | (ram, 0x9861b8, 4), (const, 0x1e3, 4) | inferred |
| 368 | 0x5d8d94 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x1e3, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x1e3, 4) | inferred |
| 369 | 0x5d8d94 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x1e3, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x1e3, 4) | inferred |
| 370 | 0x5d8d94 | (ram, 0xcdc584, 4) = indirect((ram, 0xcdc584, 4), (const, 0x1e3, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4), (const, 0x1e3, 4) | inferred |
| 371 | 0x5d8d94 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x1e3, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x1e3, 4) | inferred |
| 372 | 0x5d8d94 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1e3, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1e3, 4) | inferred |
| 373 | 0x5d8d94 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x1e3, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x1e3, 4) | inferred |
| 374 | 0x5d8d94 | (unique, 0x1000019f, 8) = copy((const, 0x850394, 8)) | (unique, 0x1000019f, 8) | (const, 0x850394, 8) | inferred |
| 375 | 0x5d8d94 | (unique, 0x10000293, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000293, 8) | (unique, 0x23700, 8) | inferred |
| 376 | 0x5d8d98 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffee0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffee0, 8) | inferred |
| 377 | 0x5d8d9c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd38, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd38, 8) | inferred |
| 378 | 0x5d8da0 | (ram, 0x325eb0, 8)((unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x325eb0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 379 | 0x5d8da0 | (ram, 0x9861bc, 4) = indirect((ram, 0x9861bc, 4), (const, 0x1f3, 4)) | (ram, 0x9861bc, 4) | (ram, 0x9861bc, 4), (const, 0x1f3, 4) | inferred |
| 380 | 0x5d8da0 | (ram, 0xcc27cc, 1) = indirect((ram, 0xcc27cc, 1), (const, 0x1f3, 4)) | (ram, 0xcc27cc, 1) | (ram, 0xcc27cc, 1), (const, 0x1f3, 4) | inferred |
| 381 | 0x5d8da0 | (ram, 0xcc2884, 4) = indirect((ram, 0xcc2884, 4), (const, 0x1f3, 4)) | (ram, 0xcc2884, 4) | (ram, 0xcc2884, 4), (const, 0x1f3, 4) | inferred |
| 382 | 0x5d8da0 | (ram, 0xcc2888, 4) = indirect((ram, 0xcc2888, 4), (const, 0x1f3, 4)) | (ram, 0xcc2888, 4) | (ram, 0xcc2888, 4), (const, 0x1f3, 4) | inferred |
| 383 | 0x5d8da0 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x1f3, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x1f3, 4) | inferred |
| 384 | 0x5d8da0 | (ram, 0x9861b0, 8) = indirect((ram, 0x9861b0, 8), (const, 0x1f3, 4)) | (ram, 0x9861b0, 8) | (ram, 0x9861b0, 8), (const, 0x1f3, 4) | inferred |
| 385 | 0x5d8da0 | (ram, 0x9861b8, 4) = indirect((ram, 0x9861b8, 4), (const, 0x1f3, 4)) | (ram, 0x9861b8, 4) | (ram, 0x9861b8, 4), (const, 0x1f3, 4) | inferred |
| 386 | 0x5d8da0 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x1f3, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x1f3, 4) | inferred |
| 387 | 0x5d8da0 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x1f3, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x1f3, 4) | inferred |
| 388 | 0x5d8da0 | (ram, 0xcdc584, 4) = indirect((ram, 0xcdc584, 4), (const, 0x1f3, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4), (const, 0x1f3, 4) | inferred |
| 389 | 0x5d8da0 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x1f3, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x1f3, 4) | inferred |
| 390 | 0x5d8da0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1f3, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1f3, 4) | inferred |
| 391 | 0x5d8da0 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x1f3, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x1f3, 4) | inferred |
| 392 | 0x5d8db4 | (register, 0x5000, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5000, 4) | (ram, 0xd9b328, 4) | inferred |
| 393 | 0x5d8dbc | (unique, 0x79a00, 4) = (ram, 0xd9b32c, 4) - (ram, 0x9861b8, 4) | (unique, 0x79a00, 4) | (ram, 0xd9b32c, 4), (ram, 0x9861b8, 4) | exact |
| 394 | 0x5d8dc0 | (register, 0x5100, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 395 | 0x5d8dc4 | (register, 0x5140, 4) = int2float((unique, 0x79a00, 4)) | (register, 0x5140, 4) | (unique, 0x79a00, 4) | inferred |
| 396 | 0x5d8dc8 | (register, 0x5000, 4) = (ram, 0x32deb0, 8)((const, 0x0, 1)) | (register, 0x5000, 4) | (ram, 0x32deb0, 8), (const, 0x0, 1) | inferred |
| 397 | 0x5d8dc8 | (ram, 0x9861bc, 4) = indirect((ram, 0x9861bc, 4), (const, 0x219, 4)) | (ram, 0x9861bc, 4) | (ram, 0x9861bc, 4), (const, 0x219, 4) | inferred |
| 398 | 0x5d8dc8 | (ram, 0xcc27cc, 1) = indirect((ram, 0xcc27cc, 1), (const, 0x219, 4)) | (ram, 0xcc27cc, 1) | (ram, 0xcc27cc, 1), (const, 0x219, 4) | inferred |
| 399 | 0x5d8dc8 | (ram, 0xcc2884, 4) = indirect((ram, 0xcc2884, 4), (const, 0x219, 4)) | (ram, 0xcc2884, 4) | (ram, 0xcc2884, 4), (const, 0x219, 4) | inferred |
| 400 | 0x5d8dc8 | (ram, 0xcc2888, 4) = indirect((ram, 0xcc2888, 4), (const, 0x219, 4)) | (ram, 0xcc2888, 4) | (ram, 0xcc2888, 4), (const, 0x219, 4) | inferred |
| 401 | 0x5d8dc8 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x219, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x219, 4) | inferred |
| 402 | 0x5d8dc8 | (ram, 0x9861b0, 8) = indirect((ram, 0x9861b0, 8), (const, 0x219, 4)) | (ram, 0x9861b0, 8) | (ram, 0x9861b0, 8), (const, 0x219, 4) | inferred |
| 403 | 0x5d8dc8 | (ram, 0x9861b8, 4) = indirect((ram, 0x9861b8, 4), (const, 0x219, 4)) | (ram, 0x9861b8, 4) | (ram, 0x9861b8, 4), (const, 0x219, 4) | inferred |
| 404 | 0x5d8dc8 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x219, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x219, 4) | inferred |
| 405 | 0x5d8dc8 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x219, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x219, 4) | inferred |
| 406 | 0x5d8dc8 | (ram, 0xcdc584, 4) = indirect((ram, 0xcdc584, 4), (const, 0x219, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4), (const, 0x219, 4) | inferred |
| 407 | 0x5d8dc8 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x219, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x219, 4) | inferred |
| 408 | 0x5d8dc8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x219, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x219, 4) | inferred |
| 409 | 0x5d8dc8 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x219, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x219, 4) | inferred |
| 410 | 0x5d8dcc | (unique, 0x190f00, 4) = float_mult((register, 0x5000, 4), (const, 0x3f4ccccd, 4)) | (unique, 0x190f00, 4) | (register, 0x5000, 4), (const, 0x3f4ccccd, 4) | inferred |
| 411 | 0x5d8dcc | (register, 0x5020, 4) = float_sub((register, 0x5140, 4), (unique, 0x190f00, 4)) | (register, 0x5020, 4) | (register, 0x5140, 4), (unique, 0x190f00, 4) | inferred |
| 412 | 0x5d8dd0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd38, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd38, 8) | inferred |
| 413 | 0x5d8dd8 | (ram, 0x329bc0, 8)((register, 0x5100, 4), (register, 0x5020, 4), (unique, 0x23700, 8)) |  | (ram, 0x329bc0, 8), (register, 0x5100, 4), (register, 0x5020, 4), (... | inferred |
| 414 | 0x5d8dd8 | (ram, 0x9861bc, 4) = indirect((ram, 0x9861bc, 4), (const, 0x227, 4)) | (ram, 0x9861bc, 4) | (ram, 0x9861bc, 4), (const, 0x227, 4) | inferred |
| 415 | 0x5d8dd8 | (ram, 0xcc27cc, 1) = indirect((ram, 0xcc27cc, 1), (const, 0x227, 4)) | (ram, 0xcc27cc, 1) | (ram, 0xcc27cc, 1), (const, 0x227, 4) | inferred |
| 416 | 0x5d8dd8 | (ram, 0xcc2884, 4) = indirect((ram, 0xcc2884, 4), (const, 0x227, 4)) | (ram, 0xcc2884, 4) | (ram, 0xcc2884, 4), (const, 0x227, 4) | inferred |
| 417 | 0x5d8dd8 | (ram, 0xcc2888, 4) = indirect((ram, 0xcc2888, 4), (const, 0x227, 4)) | (ram, 0xcc2888, 4) | (ram, 0xcc2888, 4), (const, 0x227, 4) | inferred |
| 418 | 0x5d8dd8 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x227, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x227, 4) | inferred |
| 419 | 0x5d8dd8 | (ram, 0x9861b0, 8) = indirect((ram, 0x9861b0, 8), (const, 0x227, 4)) | (ram, 0x9861b0, 8) | (ram, 0x9861b0, 8), (const, 0x227, 4) | inferred |
| 420 | 0x5d8dd8 | (ram, 0x9861b8, 4) = indirect((ram, 0x9861b8, 4), (const, 0x227, 4)) | (ram, 0x9861b8, 4) | (ram, 0x9861b8, 4), (const, 0x227, 4) | inferred |
| 421 | 0x5d8dd8 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x227, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x227, 4) | inferred |
| 422 | 0x5d8dd8 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x227, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x227, 4) | inferred |
| 423 | 0x5d8dd8 | (ram, 0xcdc584, 4) = indirect((ram, 0xcdc584, 4), (const, 0x227, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4), (const, 0x227, 4) | inferred |
| 424 | 0x5d8dd8 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x227, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x227, 4) | inferred |
| 425 | 0x5d8dd8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x227, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x227, 4) | inferred |
| 426 | 0x5d8dd8 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x227, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x227, 4) | inferred |
| 427 | 0x5d8dec | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffee0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffee0, 8) | inferred |
| 428 | 0x5d8df4 | (ram, 0x32ef30, 8)((unique, 0x1000029b, 8), (unique, 0x100001a7, 8), (ram, 0x9861b0, 8)) |  | (ram, 0x32ef30, 8), (unique, 0x1000029b, 8), (unique, 0x100001a7, 8... | inferred |
| 429 | 0x5d8df4 | (ram, 0x9861bc, 4) = indirect((ram, 0x9861bc, 4), (const, 0x23d, 4)) | (ram, 0x9861bc, 4) | (ram, 0x9861bc, 4), (const, 0x23d, 4) | inferred |
| 430 | 0x5d8df4 | (ram, 0xcc27cc, 1) = indirect((ram, 0xcc27cc, 1), (const, 0x23d, 4)) | (ram, 0xcc27cc, 1) | (ram, 0xcc27cc, 1), (const, 0x23d, 4) | inferred |
| 431 | 0x5d8df4 | (ram, 0xcc2884, 4) = indirect((ram, 0xcc2884, 4), (const, 0x23d, 4)) | (ram, 0xcc2884, 4) | (ram, 0xcc2884, 4), (const, 0x23d, 4) | inferred |
| 432 | 0x5d8df4 | (ram, 0xcc2888, 4) = indirect((ram, 0xcc2888, 4), (const, 0x23d, 4)) | (ram, 0xcc2888, 4) | (ram, 0xcc2888, 4), (const, 0x23d, 4) | inferred |
| 433 | 0x5d8df4 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x23d, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x23d, 4) | inferred |
| 434 | 0x5d8df4 | (ram, 0x9861b0, 8) = indirect((ram, 0x9861b0, 8), (const, 0x23d, 4)) | (ram, 0x9861b0, 8) | (ram, 0x9861b0, 8), (const, 0x23d, 4) | inferred |
| 435 | 0x5d8df4 | (ram, 0x9861b8, 4) = indirect((ram, 0x9861b8, 4), (const, 0x23d, 4)) | (ram, 0x9861b8, 4) | (ram, 0x9861b8, 4), (const, 0x23d, 4) | inferred |
| 436 | 0x5d8df4 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x23d, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x23d, 4) | inferred |
| 437 | 0x5d8df4 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x23d, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x23d, 4) | inferred |
| 438 | 0x5d8df4 | (ram, 0xcdc584, 4) = indirect((ram, 0xcdc584, 4), (const, 0x23d, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4), (const, 0x23d, 4) | inferred |
| 439 | 0x5d8df4 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x23d, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x23d, 4) | inferred |
| 440 | 0x5d8df4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x23d, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x23d, 4) | inferred |
| 441 | 0x5d8df4 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x23d, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x23d, 4) | inferred |
| 442 | 0x5d8df4 | (unique, 0x100001a7, 8) = copy((const, 0x8503b3, 8)) | (unique, 0x100001a7, 8) | (const, 0x8503b3, 8) | inferred |
| 443 | 0x5d8df4 | (unique, 0x1000029b, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000029b, 8) | (unique, 0x23700, 8) | inferred |
| 444 | 0x5d8df8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffee0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffee0, 8) | inferred |
| 445 | 0x5d8dfc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd38, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd38, 8) | inferred |
| 446 | 0x5d8e00 | (ram, 0x325eb0, 8)((unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x325eb0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 447 | 0x5d8e00 | (ram, 0x9861bc, 4) = indirect((ram, 0x9861bc, 4), (const, 0x24d, 4)) | (ram, 0x9861bc, 4) | (ram, 0x9861bc, 4), (const, 0x24d, 4) | inferred |
| 448 | 0x5d8e00 | (ram, 0xcc27cc, 1) = indirect((ram, 0xcc27cc, 1), (const, 0x24d, 4)) | (ram, 0xcc27cc, 1) | (ram, 0xcc27cc, 1), (const, 0x24d, 4) | inferred |
| 449 | 0x5d8e00 | (ram, 0xcc2884, 4) = indirect((ram, 0xcc2884, 4), (const, 0x24d, 4)) | (ram, 0xcc2884, 4) | (ram, 0xcc2884, 4), (const, 0x24d, 4) | inferred |
| 450 | 0x5d8e00 | (ram, 0xcc2888, 4) = indirect((ram, 0xcc2888, 4), (const, 0x24d, 4)) | (ram, 0xcc2888, 4) | (ram, 0xcc2888, 4), (const, 0x24d, 4) | inferred |
| 451 | 0x5d8e00 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x24d, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x24d, 4) | inferred |
| 452 | 0x5d8e00 | (ram, 0x9861b0, 8) = indirect((ram, 0x9861b0, 8), (const, 0x24d, 4)) | (ram, 0x9861b0, 8) | (ram, 0x9861b0, 8), (const, 0x24d, 4) | inferred |
| 453 | 0x5d8e00 | (ram, 0x9861b8, 4) = indirect((ram, 0x9861b8, 4), (const, 0x24d, 4)) | (ram, 0x9861b8, 4) | (ram, 0x9861b8, 4), (const, 0x24d, 4) | inferred |
| 454 | 0x5d8e00 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x24d, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x24d, 4) | inferred |
| 455 | 0x5d8e00 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x24d, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x24d, 4) | inferred |
| 456 | 0x5d8e00 | (ram, 0xcdc584, 4) = indirect((ram, 0xcdc584, 4), (const, 0x24d, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4), (const, 0x24d, 4) | inferred |
| 457 | 0x5d8e00 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x24d, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x24d, 4) | inferred |
| 458 | 0x5d8e00 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x24d, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x24d, 4) | inferred |
| 459 | 0x5d8e00 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x24d, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x24d, 4) | inferred |
| 460 | 0x5d8e10 | (unique, 0x78c00, 4) = (ram, 0xd9b328, 4) + (const, 0xffffffa8, 4) | (unique, 0x78c00, 4) | (ram, 0xd9b328, 4), (const, 0xffffffa8, 4) | exact |
| 461 | 0x5d8e14 | (register, 0x5100, 4) = int2float((unique, 0x78c00, 4)) | (register, 0x5100, 4) | (unique, 0x78c00, 4) | inferred |
| 462 | 0x5d8e18 | (register, 0x5140, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5140, 4) | (ram, 0xd9b32c, 4) | inferred |
| 463 | 0x5d8e1c | (register, 0x5000, 4) = (ram, 0x32deb0, 8)((const, 0x0, 1)) | (register, 0x5000, 4) | (ram, 0x32deb0, 8), (const, 0x0, 1) | inferred |
| 464 | 0x5d8e1c | (ram, 0x9861bc, 4) = indirect((ram, 0x9861bc, 4), (const, 0x266, 4)) | (ram, 0x9861bc, 4) | (ram, 0x9861bc, 4), (const, 0x266, 4) | inferred |
| 465 | 0x5d8e1c | (ram, 0xcc27cc, 1) = indirect((ram, 0xcc27cc, 1), (const, 0x266, 4)) | (ram, 0xcc27cc, 1) | (ram, 0xcc27cc, 1), (const, 0x266, 4) | inferred |
| 466 | 0x5d8e1c | (ram, 0xcc2884, 4) = indirect((ram, 0xcc2884, 4), (const, 0x266, 4)) | (ram, 0xcc2884, 4) | (ram, 0xcc2884, 4), (const, 0x266, 4) | inferred |
| 467 | 0x5d8e1c | (ram, 0xcc2888, 4) = indirect((ram, 0xcc2888, 4), (const, 0x266, 4)) | (ram, 0xcc2888, 4) | (ram, 0xcc2888, 4), (const, 0x266, 4) | inferred |
| 468 | 0x5d8e1c | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x266, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x266, 4) | inferred |
| 469 | 0x5d8e1c | (ram, 0x9861b0, 8) = indirect((ram, 0x9861b0, 8), (const, 0x266, 4)) | (ram, 0x9861b0, 8) | (ram, 0x9861b0, 8), (const, 0x266, 4) | inferred |
| 470 | 0x5d8e1c | (ram, 0x9861b8, 4) = indirect((ram, 0x9861b8, 4), (const, 0x266, 4)) | (ram, 0x9861b8, 4) | (ram, 0x9861b8, 4), (const, 0x266, 4) | inferred |
| 471 | 0x5d8e1c | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x266, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x266, 4) | inferred |
| 472 | 0x5d8e1c | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x266, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x266, 4) | inferred |
| 473 | 0x5d8e1c | (ram, 0xcdc584, 4) = indirect((ram, 0xcdc584, 4), (const, 0x266, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4), (const, 0x266, 4) | inferred |
| 474 | 0x5d8e1c | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x266, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x266, 4) | inferred |
| 475 | 0x5d8e1c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x266, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x266, 4) | inferred |
| 476 | 0x5d8e1c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x266, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x266, 4) | inferred |
| 477 | 0x5d8e20 | (unique, 0x190f00, 4) = float_mult((register, 0x5000, 4), (const, 0x3f4ccccd, 4)) | (unique, 0x190f00, 4) | (register, 0x5000, 4), (const, 0x3f4ccccd, 4) | inferred |
| 478 | 0x5d8e20 | (register, 0x5020, 4) = float_sub((register, 0x5140, 4), (unique, 0x190f00, 4)) | (register, 0x5020, 4) | (register, 0x5140, 4), (unique, 0x190f00, 4) | inferred |
| 479 | 0x5d8e24 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd38, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd38, 8) | inferred |
| 480 | 0x5d8e2c | (ram, 0x329bc0, 8)((register, 0x5100, 4), (register, 0x5020, 4), (unique, 0x23700, 8)) |  | (ram, 0x329bc0, 8), (register, 0x5100, 4), (register, 0x5020, 4), (... | inferred |
| 481 | 0x5d8e2c | (ram, 0x9861bc, 4) = indirect((ram, 0x9861bc, 4), (const, 0x274, 4)) | (ram, 0x9861bc, 4) | (ram, 0x9861bc, 4), (const, 0x274, 4) | inferred |
| 482 | 0x5d8e2c | (ram, 0xcc27cc, 1) = indirect((ram, 0xcc27cc, 1), (const, 0x274, 4)) | (ram, 0xcc27cc, 1) | (ram, 0xcc27cc, 1), (const, 0x274, 4) | inferred |
| 483 | 0x5d8e2c | (ram, 0xcc2884, 4) = indirect((ram, 0xcc2884, 4), (const, 0x274, 4)) | (ram, 0xcc2884, 4) | (ram, 0xcc2884, 4), (const, 0x274, 4) | inferred |
| 484 | 0x5d8e2c | (ram, 0xcc2888, 4) = indirect((ram, 0xcc2888, 4), (const, 0x274, 4)) | (ram, 0xcc2888, 4) | (ram, 0xcc2888, 4), (const, 0x274, 4) | inferred |
| 485 | 0x5d8e2c | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x274, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x274, 4) | inferred |
| 486 | 0x5d8e2c | (ram, 0x9861b0, 8) = indirect((ram, 0x9861b0, 8), (const, 0x274, 4)) | (ram, 0x9861b0, 8) | (ram, 0x9861b0, 8), (const, 0x274, 4) | inferred |
| 487 | 0x5d8e2c | (ram, 0x9861b8, 4) = indirect((ram, 0x9861b8, 4), (const, 0x274, 4)) | (ram, 0x9861b8, 4) | (ram, 0x9861b8, 4), (const, 0x274, 4) | inferred |
| 488 | 0x5d8e2c | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x274, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x274, 4) | inferred |
| 489 | 0x5d8e2c | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x274, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x274, 4) | inferred |
| 490 | 0x5d8e2c | (ram, 0xcdc584, 4) = indirect((ram, 0xcdc584, 4), (const, 0x274, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4), (const, 0x274, 4) | inferred |
| 491 | 0x5d8e2c | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x274, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x274, 4) | inferred |
| 492 | 0x5d8e2c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x274, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x274, 4) | inferred |
| 493 | 0x5d8e2c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x274, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x274, 4) | inferred |
| 494 | 0x5d8e30 | (unique, 0x100002a3, 8) = (unique, 0x10000105, 8) + (const, 0x28, 8) | (unique, 0x100002a3, 8) | (unique, 0x10000105, 8), (const, 0x28, 8) | exact |
| 495 | 0x5d8e30 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 496 | 0x5d8e30 | (ram, 0x9861bc, 4) = phi((ram, 0x9861bc, 4), (ram, 0x9861bc, 4), (ram, 0x9861bc, 4), (ram, 0x9861bc, 4), (ram, 0x9861bc, 4)) | (ram, 0x9861bc, 4) | (ram, 0x9861bc, 4), (ram, 0x9861bc, 4), (ram, 0x9861bc, 4), (ram, 0... | inferred |
| 497 | 0x5d8e30 | (ram, 0xcc27cc, 1) = phi((ram, 0xcc27cc, 1), (ram, 0xcc27cc, 1), (ram, 0xcc27cc, 1), (ram, 0xcc27cc, 1), (ram, 0xcc27cc, 1)) | (ram, 0xcc27cc, 1) | (ram, 0xcc27cc, 1), (ram, 0xcc27cc, 1), (ram, 0xcc27cc, 1), (ram, 0... | inferred |
| 498 | 0x5d8e30 | (ram, 0xcc2884, 4) = phi((ram, 0xcc2884, 4), (ram, 0xcc2884, 4), (ram, 0xcc2884, 4), (ram, 0xcc2884, 4), (ram, 0xcc2884, 4)) | (ram, 0xcc2884, 4) | (ram, 0xcc2884, 4), (ram, 0xcc2884, 4), (ram, 0xcc2884, 4), (ram, 0... | inferred |
| 499 | 0x5d8e30 | (ram, 0xcc2888, 4) = phi((ram, 0xcc2888, 4), (ram, 0xcc2888, 4), (ram, 0xcc2888, 4), (ram, 0xcc2888, 4), (ram, 0xcc2888, 4)) | (ram, 0xcc2888, 4) | (ram, 0xcc2888, 4), (ram, 0xcc2888, 4), (ram, 0xcc2888, 4), (ram, 0... | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -88 | local_58 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x5d8b34\n0x5d8b68"]
    BB1["Block 1\n0x5d8b6c\n0x5d8b70"]
    BB2["Block 2\n0x5d8b74\n0x5d8b7c"]
    BB3["Block 3\n0x5d8b80\n0x5d8b8c"]
    BB4["Block 4\n0x5d8b90\n0x5d8bb8"]
    BB5["Block 5\n0x5d8bf8\n0x5d8c00"]
    BB6["Block 6\n0x5d8bbc\n0x5d8bf4"]
    BB7["Block 7\n0x5d8c04\n0x5d8c10"]
    BB8["Block 8\n0x5d8c14\n0x5d8c20"]
    BB9["Block 9\n0x5d8c24\n0x5d8e2c"]
    BB10["Block 10\n0x5d8e30\n0x5d8e3c"]
    BB11["Block 11\n0x5d8e5c\n0x5d8e5c"]
    BB12["Block 12\n0x5d8e40\n0x5d8e58"]
    BB0 -->|"branch false"| BB10
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB10
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB10
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB10
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d8b34 | 0x5d8b68 | 0 | 2 |
| 1 | 0x5d8b6c | 0x5d8b70 | 1 | 2 |
| 2 | 0x5d8b74 | 0x5d8b7c | 1 | 2 |
| 3 | 0x5d8b80 | 0x5d8b8c | 1 | 2 |
| 4 | 0x5d8b90 | 0x5d8bb8 | 1 | 2 |
| 5 | 0x5d8bf8 | 0x5d8c00 | 1 | 1 |
| 6 | 0x5d8bbc | 0x5d8bf4 | 1 | 1 |
| 7 | 0x5d8c04 | 0x5d8c10 | 2 | 2 |
| 8 | 0x5d8c14 | 0x5d8c20 | 1 | 1 |
| 9 | 0x5d8c24 | 0x5d8e2c | 2 | 1 |
| 10 | 0x5d8e30 | 0x5d8e3c | 5 | 2 |
| 11 | 0x5d8e5c | 0x5d8e5c | 1 | 0 |
| 12 | 0x5d8e40 | 0x5d8e58 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 16 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x5d8b34\n0x5d8b6b"]
    BB1["Block 1\n0x5d8b6c\n0x5d8b73"]
    BB2["Block 2\n0x5d8b74\n0x5d8b7f"]
    BB3["Block 3\n0x5d8b80\n0x5d8b8f"]
    BB4["Block 4\n0x5d8b90\n0x5d8bbb"]
    BB5["Block 5\n0x5d8bbc\n0x5d8bf7"]
    BB6["Block 6\n0x5d8bf8\n0x5d8c03"]
    BB7["Block 7\n0x5d8c04\n0x5d8c13"]
    BB8["Block 8\n0x5d8c14\n0x5d8c23"]
    BB9["Block 9\n0x5d8c24\n0x5d8d27"]
    BB10["Block 10\n0x5d8d28\n0x5d8d93"]
    BB11["Block 11\n0x5d8d94\n0x5d8df3"]
    BB12["Block 12\n0x5d8df4\n0x5d8e2f"]
    BB13["Block 13\n0x5d8e30\n0x5d8e3f"]
    BB14["Block 14\n0x5d8e40\n0x5d8e5b"]
    BB15["Block 15\n0x5d8e5c\n0x5d8e5f"]
    BB0 -->|"CONDITIONAL JUMP"| BB13
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB13
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB13
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB13
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5d8b34 | 0x5d8b6b | 14 |
| 1 | 0x5d8b6c | 0x5d8b73 | 2 |
| 2 | 0x5d8b74 | 0x5d8b7f | 3 |
| 3 | 0x5d8b80 | 0x5d8b8f | 4 |
| 4 | 0x5d8b90 | 0x5d8bbb | 11 |
| 5 | 0x5d8bbc | 0x5d8bf7 | 15 |
| 6 | 0x5d8bf8 | 0x5d8c03 | 3 |
| 7 | 0x5d8c04 | 0x5d8c13 | 4 |
| 8 | 0x5d8c14 | 0x5d8c23 | 4 |
| 9 | 0x5d8c24 | 0x5d8d27 | 65 |
| 10 | 0x5d8d28 | 0x5d8d93 | 27 |
| 11 | 0x5d8d94 | 0x5d8df3 | 24 |
| 12 | 0x5d8df4 | 0x5d8e2f | 15 |
| 13 | 0x5d8e30 | 0x5d8e3f | 4 |
| 14 | 0x5d8e40 | 0x5d8e5b | 7 |
| 15 | 0x5d8e5c | 0x5d8e5f | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 4 | 7 |
| 7 | 8 |
| 7 | 9 |
| 0 | 10 |
| 10 | 11 |
| 10 | 12 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x3200a0, 8) |
| call_arg | callee: (ram, 0x31f520, 8) |
| call_arg | callee: (ram, 0x32a390, 8) |
| call_arg | callee: (ram, 0x320440, 8) |
| call_arg | callee: (ram, 0x32f160, 8) |
| call_arg | callee: (ram, 0x3248c0, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x32b000, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x32c8a0, 8) |
| call_arg | callee: (ram, 0x319c70, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x32c8a0, 8) |
| call_arg | callee: (ram, 0x320440, 8) |
| call_arg | callee: (ram, 0x32f160, 8) |
| call_arg | callee: (ram, 0x32ef30, 8) |
| call_arg | callee: (ram, 0x325eb0, 8) |
| call_arg | callee: (ram, 0x32deb0, 8) |
| call_arg | callee: (ram, 0x329bc0, 8) |
| call_arg | callee: (ram, 0x31eb90, 8) |
| call_arg | callee: (ram, 0x32ef30, 8) |
| call_arg | callee: (ram, 0x325eb0, 8) |
| call_arg | callee: (ram, 0x32deb0, 8) |
| call_arg | callee: (ram, 0x329bc0, 8) |
| call_arg | callee: (ram, 0x32ef30, 8) |
| call_arg | callee: (ram, 0x325eb0, 8) |
| call_arg | callee: (ram, 0x32deb0, 8) |
| call_arg | callee: (ram, 0x329bc0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    TemporaryFPSVisualization["TemporaryFPSVisualization"]
    Idle_caller["Idle"]
    Idle_caller --> TemporaryFPSVisualization
    Render2dStuffAfterFade_caller["Render2dStuffAfterFade"]
    Render2dStuffAfterFade_caller --> TemporaryFPSVisualization
    FrontendIdle_caller["FrontendIdle"]
    FrontendIdle_caller --> TemporaryFPSVisualization
    None_callee[""]
    TemporaryFPSVisualization -->|"call"| None_callee
    SetFontStyle_callee["SetFontStyle"]
    TemporaryFPSVisualization -->|"call"| SetFontStyle_callee
    SetBackground_callee["SetBackground"]
    TemporaryFPSVisualization -->|"call"| SetBackground_callee
    SetWrapx_callee["SetWrapx"]
    TemporaryFPSVisualization -->|"call"| SetWrapx_callee
    SetScale_callee["SetScale"]
    TemporaryFPSVisualization -->|"call"| SetScale_callee
    SetOrientation_callee["SetOrientation"]
    TemporaryFPSVisualization -->|"call"| SetOrientation_callee
    SetProportional_callee["SetProportional"]
    TemporaryFPSVisualization -->|"call"| SetProportional_callee
    CRGBA_callee["CRGBA"]
    TemporaryFPSVisualization -->|"call"| CRGBA_callee
    SetColor_callee["SetColor"]
    TemporaryFPSVisualization -->|"call"| SetColor_callee
    CRGBA_callee["CRGBA"]
    TemporaryFPSVisualization -->|"call"| CRGBA_callee
    SetDropColor_callee["SetDropColor"]
    TemporaryFPSVisualization -->|"call"| SetDropColor_callee
    SetEdge_callee["SetEdge"]
    TemporaryFPSVisualization -->|"call"| SetEdge_callee
    CRGBA_callee["CRGBA"]
    TemporaryFPSVisualization -->|"call"| CRGBA_callee
    SetDropColor_callee["SetDropColor"]
    TemporaryFPSVisualization -->|"call"| SetDropColor_callee
    SetScale_callee["SetScale"]
    TemporaryFPSVisualization -->|"call"| SetScale_callee
    SetOrientation_callee["SetOrientation"]
    TemporaryFPSVisualization -->|"call"| SetOrientation_callee
    sprintf_callee["sprintf"]
    TemporaryFPSVisualization -->|"call"| sprintf_callee
    AsciiToGxtChar_callee["AsciiToGxtChar"]
    TemporaryFPSVisualization -->|"call"| AsciiToGxtChar_callee
    GetHeight_callee["GetHeight"]
    TemporaryFPSVisualization -->|"call"| GetHeight_callee
    PrintString_callee["PrintString"]
    TemporaryFPSVisualization -->|"call"| PrintString_callee
    FindPlayerCoors_callee["FindPlayerCoors"]
    TemporaryFPSVisualization -->|"call"| FindPlayerCoors_callee
    sprintf_callee["sprintf"]
    TemporaryFPSVisualization -->|"call"| sprintf_callee
    AsciiToGxtChar_callee["AsciiToGxtChar"]
    TemporaryFPSVisualization -->|"call"| AsciiToGxtChar_callee
    GetHeight_callee["GetHeight"]
    TemporaryFPSVisualization -->|"call"| GetHeight_callee
    PrintString_callee["PrintString"]
    TemporaryFPSVisualization -->|"call"| PrintString_callee
    sprintf_callee["sprintf"]
    TemporaryFPSVisualization -->|"call"| sprintf_callee
    AsciiToGxtChar_callee["AsciiToGxtChar"]
    TemporaryFPSVisualization -->|"call"| AsciiToGxtChar_callee
    GetHeight_callee["GetHeight"]
    TemporaryFPSVisualization -->|"call"| GetHeight_callee
    PrintString_callee["PrintString"]
    TemporaryFPSVisualization -->|"call"| PrintString_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    TemporaryFPSVisualization -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Idle` | `—` | `0x5d8e60` |
| `Render2dStuffAfterFade` | `—` | `0x5d8b00` |
| `FrontendIdle` | `—` | `0x5d92c4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x5d8b50` | No | No |  |
| `SetFontStyle` | `CFont` | `0x3200a0` | `0x5d8c28` | No | Yes | SetFontStyle |
| `SetBackground` | `CFont` | `0x31f520` | `0x5d8c34` | No | Yes | SetBackground |
| `SetWrapx` | `CFont` | `0x32a390` | `0x5d8c58` | No | Yes | SetWrapx |
| `SetScale` | `CFont` | `0x320440` | `0x5d8c84` | No | Yes | SetScale |
| `SetOrientation` | `CFont` | `0x32f160` | `0x5d8c8c` | No | Yes | SetOrientation |
| `SetProportional` | `CFont` | `0x3248c0` | `0x5d8c94` | No | Yes | SetProportional |
| `CRGBA` | `CRGBA` | `0x327980` | `0x5d8cac` | No | Yes | CRGBA |
| `SetColor` | `CFont` | `0x32b000` | `0x5d8cb4` | No | Yes | SetColor |
| `CRGBA` | `CRGBA` | `0x327980` | `0x5d8ccc` | No | Yes | CRGBA |
| `SetDropColor` | `CFont` | `0x32c8a0` | `0x5d8cd4` | No | Yes | SetDropColor |
| `SetEdge` | `CFont` | `0x319c70` | `0x5d8cdc` | No | Yes | SetEdge |
| `CRGBA` | `CRGBA` | `0x327980` | `0x5d8cf4` | No | Yes | CRGBA |
| `SetDropColor` | `CFont` | `0x32c8a0` | `0x5d8cfc` | No | Yes | SetDropColor |
| `SetScale` | `CFont` | `0x320440` | `0x5d8d08` | No | Yes | SetScale |
| `SetOrientation` | `CFont` | `0x32f160` | `0x5d8d10` | No | Yes | SetOrientation |
| `sprintf` | `<EXTERNAL>` | `0x32ef30` | `0x5d8d28` | No | Yes | sprintf |
| `AsciiToGxtChar` | `—` | `0x325eb0` | `0x5d8d34` | No | Yes | AsciiToGxtChar |
| `GetHeight` | `CFont` | `0x32deb0` | `0x5d8d54` | No | Yes | GetHeight |
| `PrintString` | `CFont` | `0x329bc0` | `0x5d8d70` | No | Yes | PrintString |
| `FindPlayerCoors` | `—` | `0x31eb90` | `0x5d8d78` | No | Yes | FindPlayerCoors |
| `sprintf` | `<EXTERNAL>` | `0x32ef30` | `0x5d8d94` | No | Yes | sprintf |
| `AsciiToGxtChar` | `—` | `0x325eb0` | `0x5d8da0` | No | Yes | AsciiToGxtChar |
| `GetHeight` | `CFont` | `0x32deb0` | `0x5d8dc8` | No | Yes | GetHeight |
| `PrintString` | `CFont` | `0x329bc0` | `0x5d8dd8` | No | Yes | PrintString |
| `sprintf` | `<EXTERNAL>` | `0x32ef30` | `0x5d8df4` | No | Yes | sprintf |
| `AsciiToGxtChar` | `—` | `0x325eb0` | `0x5d8e00` | No | Yes | AsciiToGxtChar |
| `GetHeight` | `CFont` | `0x32deb0` | `0x5d8e1c` | No | Yes | GetHeight |
| `PrintString` | `CFont` | `0x329bc0` | `0x5d8e2c` | No | Yes | PrintString |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x5d8e5c` | No | Yes | __stack_chk_fail |

## String Literals Used

| Address | Value | Encoding | P-code Seq |
| --- | --- | --- | --- |
| `0x9861b0` | 00850340 | utf-8 | 39 |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x878938` | — | — | INDIRECTION | No | Yes |
| `0x8d0598` | — | — | DATA | No | Yes |
| `0x5d8b0c` | Render2dStuffAfterFade | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d91d4` | Idle | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d93ac` | FrontendIdle | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | TemporaryFPSVisualization | — | WRITE | Yes | Yes |
