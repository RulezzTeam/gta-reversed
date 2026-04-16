# Function: `DisplayFPS`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d79c4` |
| **Signature** | `void DisplayFPS(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 112 |
| **Body Range** | `0x5d79c4` .. `0x5d7b83` |

## Function Metadata

**Comment:**

Main.cpp:986
DWARF DIE: 9f13e7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5d79c4
 * Signature: void DisplayFPS(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: OS_TimeMS @ 0x32fe60 | (global)
 * CALLEE: SetBackground @ 0x31f520 | CFont
 * CALLEE: CRGBA @ 0x327980 | CRGBA
 * CALLEE: SetBackgroundColor @ 0x3220a0 | CFont
 * CALLEE: SetScale @ 0x320440 | CFont
 * CALLEE: SetOrientation @ 0x32f160 | CFont
 * CALLEE: SetJustify @ 0x327460 | CFont
 * CALLEE: SetWrapx @ 0x32a390 | CFont
 * CALLEE: SetProportional @ 0x3248c0 | CFont
 * CALLEE: SetFontStyle @ 0x3200a0 | CFont
 * CALLEE: SetEdge @ 0x319c70 | CFont
 * CALLEE: SetColor @ 0x32b000 | CFont
 * CALLEE: sprintf @ 0x32ef30 | <EXTERNAL>
 * CALLEE: AsciiToGxtChar @ 0x325eb0 | (global)
 * CALLEE: PrintString @ 0x329bc0 | CFont
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: uint | uint
 * TYPE: long | long
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Main.cpp:986
   DWARF DIE: 9f13e7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void DisplayFPS(void)

{
  uint uVar1;
  long lVar2;
  uint uVar3;
  CRGBA aCStack_2c0 [2];
  CRGBA aCStack_2b8 [2];
  GxtChar aGStack_2b0 [200];
  Char aCStack_120 [200];
  long local_58;
  
                    /* Unresolved local var: GxtChar[200] GxtTempString@[DW_OP_breg31(sp): +16]
                       Unresolved local var: char[200] TempString@[DW_OP_breg31(sp): +416] */
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  uVar3 = OS_TimeMS();
                    /* Begin: inline float Diag_GetFPS(void)
                       Unresolved local var: int totalMS@[???] */
  uVar1 = curMS % 0x28;
  curMS = curMS + 1;
  msCollected[uVar1] = uVar3;
  CFont::SetBackground('\0','\0');
  CRGBA::CRGBA(aCStack_2b8,'\0','\0','\0',0x80);
  CFont::SetBackgroundColor((RwRGBA)SUB84(aCStack_2b8,0));
  CFont::SetScale((float)(float16)ZEXT416(0x3f8f5c29));
  CFont::SetOrientation('\x01');
  CFont::SetJustify('\0');
  CFont::SetWrapx((float)(float16)ZEXT416(0x44200000));
  CFont::SetProportional('\0');
  CFont::SetFontStyle('\x01');
  CFont::SetEdge('\0');
  CRGBA::CRGBA(aCStack_2c0,0xff,0xff,0xff,0xff);
  CFont::SetColor((RwRGBA)SUB84(aCStack_2c0,0));
  sprintf((char *)aCStack_120,"FPS: %.2f",
          (double)(39000.0 /
                  (float)(int)(msCollected[(curMS - 1) % 0x28] - msCollected[curMS % 0x28])));
  AsciiToGxtChar(aCStack_120,aGStack_2b0);
  CFont::PrintString(((float)RsGlobal.screenWidth / 640.0) * 4.0,
                     ((float)RsGlobal.screenHeight / 448.0) * 200.0,aGStack_2b0);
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
| 0 | `0x5d79dc` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd40, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x5d79dc` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd40, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5d79e0` | **CALLOTHER** | `(unique, 0x10000099, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 3 | `0x5d79e4` | **INT_ADD** | `(unique, 0x10000166, 8)` | `(unique, 0x10000099, 8), (const, 0x28, 8)` | Integer addition |
| 4 | `0x5d79e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x5d79e4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000166, 8)` | Type cast without changing bit representation |
| 6 | `0x5d79ec` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32fe60, 8)` | Direct function call |
| 7 | `0x5d79ec` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4040, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x5d79ec` | **INDIRECT** | `(ram, 0xcc2870, 4)` | `(ram, 0xcc2870, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x5d79ec` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x5d79ec` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x5d7a10` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xcc2870, 4), (const, 0x1, 4)` | Integer addition |
| 12 | `0x5d7a24` | **INT_REM** | `(unique, 0x55700, 4)` | `(ram, 0xcc2870, 4), (const, 0x28, 4)` | Unsigned integer remainder / modulo |
| 13 | `0x5d7a28` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x55700, 4)` | Zero-extend integer to a larger bit-width |
| 14 | `0x5d7a28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 4)` | Store value to memory address |
| 15 | `0x5d7a28` | **INDIRECT** | `(ram, 0xcc2870, 4)` | `(unique, 0x10000162, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x5d7a28` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x5d7a28` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x5d7a28` | **PTRSUB** | `(unique, 0x100000f2, 8)` | `(const, 0x0, 8), (const, 0xcc27d0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x5d7a28` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000f2, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x5d7a28` | **COPY** | `(unique, 0x10000162, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 21 | `0x5d7a30` | **CALL** | `` | `(ram, 0x31f520, 8), (const, 0x0, 1), (const, 0x0, 1)` | Direct function call |
| 22 | `0x5d7a30` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x5d7a30` | **INDIRECT** | `(ram, 0xcc2870, 4)` | `(ram, 0xcc2870, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x5d7a30` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x5d7a30` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x5d7a34` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd48, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x5d7a48` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x...` | Direct function call |
| 28 | `0x5d7a48` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x5d7a48` | **INDIRECT** | `(ram, 0xcc2870, 4)` | `(ram, 0xcc2870, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x5d7a48` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x5d7a48` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x5d7a4c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd48, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x5d7a50` | **CALL** | `` | `(ram, 0x3220a0, 8), (register, 0x4000, 4)` | Direct function call |
| 34 | `0x5d7a50` | **SUBPIECE** | `(unique, 0x1000016e, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 35 | `0x5d7a50` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x5d7a50` | **INDIRECT** | `(ram, 0xcc2870, 4)` | `(ram, 0xcc2870, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x5d7a50` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x5d7a50` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x5d7a50` | **CAST** | `(register, 0x4000, 4)` | `(unique, 0x1000016e, 4)` | Type cast without changing bit representation |
| 40 | `0x5d7a58` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(const, 0x3f8f5c29, 4)` | Zero-extend integer to a larger bit-width |
| 41 | `0x5d7a5c` | **CALL** | `` | `(ram, 0x320440, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 42 | `0x5d7a5c` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x10000172, 16)` | P-code operation |
| 43 | `0x5d7a5c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x5d7a5c` | **INDIRECT** | `(ram, 0xcc2870, 4)` | `(ram, 0xcc2870, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x5d7a5c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x5d7a5c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x5d7a5c` | **CAST** | `(unique, 0x10000172, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 48 | `0x5d7a64` | **CALL** | `` | `(ram, 0x32f160, 8), (const, 0x1, 1)` | Direct function call |
| 49 | `0x5d7a64` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x5d7a64` | **INDIRECT** | `(ram, 0xcc2870, 4)` | `(ram, 0xcc2870, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x5d7a64` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x5d7a64` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x5d7a6c` | **CALL** | `` | `(ram, 0x327460, 8), (const, 0x0, 1)` | Direct function call |
| 54 | `0x5d7a6c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x5d7a6c` | **INDIRECT** | `(ram, 0xcc2870, 4)` | `(ram, 0xcc2870, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x5d7a6c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x5d7a6c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x5d7a78` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(const, 0x44200000, 4)` | Zero-extend integer to a larger bit-width |
| 59 | `0x5d7a7c` | **CALL** | `` | `(ram, 0x32a390, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 60 | `0x5d7a7c` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x10000182, 16)` | P-code operation |
| 61 | `0x5d7a7c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x5d7a7c` | **INDIRECT** | `(ram, 0xcc2870, 4)` | `(ram, 0xcc2870, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x5d7a7c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x5d7a7c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x5d7a7c` | **CAST** | `(unique, 0x10000182, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 66 | `0x5d7a84` | **CALL** | `` | `(ram, 0x3248c0, 8), (const, 0x0, 1)` | Direct function call |
| 67 | `0x5d7a84` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x5d7a84` | **INDIRECT** | `(ram, 0xcc2870, 4)` | `(ram, 0xcc2870, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x5d7a84` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x5d7a84` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x5d7a8c` | **CALL** | `` | `(ram, 0x3200a0, 8), (const, 0x1, 1)` | Direct function call |
| 72 | `0x5d7a8c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x5d7a8c` | **INDIRECT** | `(ram, 0xcc2870, 4)` | `(ram, 0xcc2870, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x5d7a8c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x5d7a8c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x5d7a94` | **CALL** | `` | `(ram, 0x319c70, 8), (const, 0x0, 1)` | Direct function call |
| 77 | `0x5d7a94` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x5d7a94` | **INDIRECT** | `(ram, 0xcc2870, 4)` | `(ram, 0xcc2870, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x5d7a94` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x5d7a94` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x5d7aac` | **CALL** | `` | `(ram, 0x327980, 8), (register, 0x8, 8), (const, 0xff, 1), (const, 0xf...` | Direct function call |
| 82 | `0x5d7aac` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x5d7aac` | **INDIRECT** | `(ram, 0xcc2870, 4)` | `(ram, 0xcc2870, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x5d7aac` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x5d7aac` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x5d7ab4` | **CALL** | `` | `(ram, 0x32b000, 8), (register, 0x4000, 4)` | Direct function call |
| 87 | `0x5d7ab4` | **SUBPIECE** | `(unique, 0x10000192, 4)` | `(register, 0x8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 88 | `0x5d7ab4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x5d7ab4` | **INDIRECT** | `(ram, 0xcc2870, 4)` | `(ram, 0xcc2870, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x5d7ab4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x5d7ab4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x5d7ab4` | **CAST** | `(register, 0x4000, 4)` | `(unique, 0x10000192, 4)` | Type cast without changing bit representation |
| 93 | `0x5d7ac4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x5d7ac8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(ram, 0xcc2870, 4), (const, 0x1, 4)` | Integer subtraction |
| 95 | `0x5d7adc` | **INT_REM** | `(unique, 0x55700, 4)` | `(ram, 0xcc2870, 4), (const, 0x28, 4)` | Unsigned integer remainder / modulo |
| 96 | `0x5d7ae0` | **INT_REM** | `(unique, 0x55700, 4)` | `(unique, 0x78c00, 4), (const, 0x28, 4)` | Unsigned integer remainder / modulo |
| 97 | `0x5d7ae4` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x55700, 4)` | Zero-extend integer to a larger bit-width |
| 98 | `0x5d7ae4` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 99 | `0x5d7ae4` | **PTRSUB** | `(unique, 0x100000fa, 8)` | `(const, 0x0, 8), (const, 0xcc27d0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x5d7ae4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000fa, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 101 | `0x5d7ae8` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x55700, 4)` | Zero-extend integer to a larger bit-width |
| 102 | `0x5d7ae8` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 103 | `0x5d7ae8` | **PTRSUB** | `(unique, 0x10000102, 8)` | `(const, 0x0, 8), (const, 0xcc27d0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x5d7ae8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000102, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 105 | `0x5d7af4` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x49a00, 4), (unique, 0x49a00, 4)` | Integer subtraction |
| 106 | `0x5d7af8` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x10000196, 4)` | P-code operation |
| 107 | `0x5d7af8` | **CAST** | `(unique, 0x10000196, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 108 | `0x5d7afc` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(const, 0x47185800, 4), (register, 0x5020, 4)` | Floating-point division |
| 109 | `0x5d7b00` | **FLOAT2FLOAT** | `(register, 0x5000, 8)` | `(register, 0x5000, 4)` | P-code operation |
| 110 | `0x5d7b04` | **CALL** | `` | `(ram, 0x32ef30, 8), (unique, 0x1000019a, 8), (unique, 0x100000ea, 8),...` | Direct function call |
| 111 | `0x5d7b04` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x5d7b04` | **INDIRECT** | `(ram, 0xcc2870, 4)` | `(ram, 0xcc2870, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x5d7b04` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x5d7b04` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x5d7b04` | **COPY** | `(unique, 0x100000ea, 8)` | `(const, 0x850347, 8)` | Direct copy/assignment of a value |
| 116 | `0x5d7b04` | **CAST** | `(unique, 0x1000019a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 117 | `0x5d7b08` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x5d7b0c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd50, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x5d7b10` | **CALL** | `` | `(ram, 0x325eb0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 120 | `0x5d7b10` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x5d7b10` | **INDIRECT** | `(ram, 0xcc2870, 4)` | `(ram, 0xcc2870, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x5d7b10` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x5d7b10` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x5d7b34` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd50, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x5d7b38` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 126 | `0x5d7b3c` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 127 | `0x5d7b40` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x44200000, 4)` | Floating-point division |
| 128 | `0x5d7b44` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x43e00000, 4)` | Floating-point division |
| 129 | `0x5d7b48` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| 130 | `0x5d7b4c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (const, 0x43480000, 4)` | Floating-point multiplication |
| 131 | `0x5d7b50` | **CALL** | `` | `(ram, 0x329bc0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (un...` | Direct function call |
| 132 | `0x5d7b50` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x5d7b50` | **INDIRECT** | `(ram, 0xcc2870, 4)` | `(ram, 0xcc2870, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x5d7b50` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x5d7b50` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x5d7b54` | **INT_ADD** | `(unique, 0x100001a2, 8)` | `(unique, 0x10000099, 8), (const, 0x28, 8)` | Integer addition |
| 137 | `0x5d7b54` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 138 | `0x5d7b54` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100001a2, 8)` | Type cast without changing bit representation |
| 139 | `0x5d7b5c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffa8, 8)` | Integer equality comparison (==) |
| 140 | `0x5d7b60` | **CBRANCH** | `` | `(ram, 0x5d7b80, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 141 | `0x5d7b7c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 142 | `0x5d7b7c` | **COPY** | `(ram, 0xcc2870, 4)` | `(ram, 0xcc2870, 4)` | Direct copy/assignment of a value |
| 143 | `0x5d7b7c` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 144 | `0x5d7b7c` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 145 | `0x5d7b80` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 146 | `0x5d7b80` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 147 | `0x5d7b80` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x5d7b80` | **INDIRECT** | `(ram, 0xcc2870, 4)` | `(ram, 0xcc2870, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x5d7b80` | **COPY** | `(ram, 0xcc2870, 4)` | `(ram, 0xcc2870, 4)` | Direct copy/assignment of a value |
| 150 | `0x5d7b80` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x5d7b80` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 152 | `0x5d7b80` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x5d7b80` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_REM | Unsigned integer remainder / modulo |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| COPY | Direct copy/assignment of a value |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT2FLOAT | P-code operation |
| INT_SUB | Integer subtraction |
| INT2FLOAT | P-code operation |
| FLOAT_DIV | Floating-point division |
| FLOAT_MULT | Floating-point multiplication |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar3 | (register, 0x4000, 4) | ? | — | 41 | 77 | 36 |
| lVar2 | (unique, 0x10000099, 8) | ? | — | 35 | 416 | 381 |
| uVar1 | (unique, 0x55700, 4) | ? | — | 70 | 73 | 3 |
| local_58 | (register, 0x4040, 8) | ? | — | 36 | 1317 | 1281 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1317 | 1318 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1318 | 1319 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1319 | 1320 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1320 | 1321 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1321 | 1322 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1322 | 1323 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1323 | 1324 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1324 | 1325 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1325 | 1326 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1326 | 1327 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1327 | 1328 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1328 | 1329 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1329 | 1330 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1330 | 1331 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1331 | 1332 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 330 | 1333 | 1003 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1333 | 1333 | 0 |

### SSA Def-Use Graph

Nodes: 21 | Edges: 43

## Decompiler AST

Nodes: 312 | Edges: 311

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5d79c4 | — |
| block_1 | BlockNode | B1 | 0x5d7b80 | — |
| block_2 | BlockNode | B2 | 0x5d7b64 | — |
| stmt_0 | StmtNode | assignment | 0x5d79dc | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xfffffffffffffd40, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5d79dc | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xfffffffffffffd40, 8) | — | — |
| stmt_4 | StmtNode | call | 0x5d79e0 | 2 |
| expr_5 | ExprNode | (unique, 0x10000099, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x5d79e4 | 3 |
| expr_7 | ExprNode | (unique, 0x10000166, 8) (unique, 0x10000099, 8), (const, 0x28, 8) | — | — |
| stmt_8 | StmtNode | load | 0x5d79e4 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5d79e4 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000166, 8) | — | — |
| stmt_12 | StmtNode | call | 0x5d79ec | 6 |
| expr_13 | ExprNode | (register, 0x4000, 4) (ram, 0x32fe60, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5d79ec | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffffa8, 8) (register, 0x4040, 8), (const, 0x29, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x5d79ec | 8 |
| expr_17 | ExprNode | (ram, 0xcc2870, 4) (ram, 0xcc2870, 4), (const, 0x29, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x5d79ec | 9 |
| expr_19 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x29, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x5d79ec | 10 |
| expr_21 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x29, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x5d7a10 | 11 |
| expr_23 | ExprNode | (unique, 0x22f00, 4) (ram, 0xcc2870, 4), (const, 0x1, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5d7a24 | 12 |
| expr_25 | ExprNode | (unique, 0x55700, 4) (ram, 0xcc2870, 4), (const, 0x28, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x5d7a28 | 13 |
| expr_27 | ExprNode | (unique, 0xab00, 8) (unique, 0x55700, 4) | — | — |
| stmt_28 | StmtNode | store | 0x5d7a28 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x5d7a28 | 15 |
| expr_31 | ExprNode | (ram, 0xcc2870, 4) (unique, 0x10000162, 4), (const, 0x4d, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x5d7a28 | 16 |
| expr_33 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x4d, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x5d7a28 | 17 |
| expr_35 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x4d, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x5d7a28 | 18 |
| expr_37 | ExprNode | (unique, 0x100000f2, 8) (const, 0x0, 8), (const, 0xcc27d0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5d7a28 | 19 |
| expr_39 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000f2, 8), (unique, 0xab00, 8), (const, 0x4... | — | — |
| stmt_40 | StmtNode | assignment | 0x5d7a28 | 20 |
| expr_41 | ExprNode | (unique, 0x10000162, 4) (unique, 0x22f00, 4) | — | — |
| stmt_42 | StmtNode | call | 0x5d7a30 | 21 |
| expr_43 | ExprNode | None (ram, 0x31f520, 8), (const, 0x0, 1), (const, 0x0, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x5d7a30 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x51, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x5d7a30 | 23 |
| expr_47 | ExprNode | (ram, 0xcc2870, 4) (ram, 0xcc2870, 4), (const, 0x51, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x5d7a30 | 24 |
| expr_49 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x51, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x5d7a30 | 25 |
| expr_51 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x51, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5d7a34 | 26 |
| expr_53 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffd48, 8) | — | — |
| stmt_54 | StmtNode | call | 0x5d7a48 | 27 |
| expr_55 | ExprNode | None (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, ... | — | — |
| stmt_56 | StmtNode | assignment | 0x5d7a48 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x61, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x5d7a48 | 29 |
| expr_59 | ExprNode | (ram, 0xcc2870, 4) (ram, 0xcc2870, 4), (const, 0x61, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x5d7a48 | 30 |
| expr_61 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x61, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x5d7a48 | 31 |
| expr_63 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x61, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5d7a4c | 32 |
| expr_65 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffd48, 8) | — | — |
| stmt_66 | StmtNode | call | 0x5d7a50 | 33 |
| expr_67 | ExprNode | None (ram, 0x3220a0, 8), (register, 0x4000, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x5d7a50 | 34 |
| expr_69 | ExprNode | (unique, 0x1000016e, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x5d7a50 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x6a, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x5d7a50 | 36 |
| expr_73 | ExprNode | (ram, 0xcc2870, 4) (ram, 0xcc2870, 4), (const, 0x6a, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x5d7a50 | 37 |
| expr_75 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x6a, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x5d7a50 | 38 |
| expr_77 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x6a, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x5d7a50 | 39 |
| expr_79 | ExprNode | (register, 0x4000, 4) (unique, 0x1000016e, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x5d7a58 | 40 |
| expr_81 | ExprNode | (register, 0x5000, 16) (const, 0x3f8f5c29, 4) | — | — |
| stmt_82 | StmtNode | call | 0x5d7a5c | 41 |
| expr_83 | ExprNode | None (ram, 0x320440, 8), (VARIABLE, 0x0, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x5d7a5c | 42 |
| expr_85 | ExprNode | (VARIABLE, 0x0, 4) (unique, 0x10000172, 16) | — | — |
| stmt_86 | StmtNode | assignment | 0x5d7a5c | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x73, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x5d7a5c | 44 |
| expr_89 | ExprNode | (ram, 0xcc2870, 4) (ram, 0xcc2870, 4), (const, 0x73, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x5d7a5c | 45 |
| expr_91 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x73, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x5d7a5c | 46 |
| expr_93 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x73, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x5d7a5c | 47 |
| expr_95 | ExprNode | (unique, 0x10000172, 16) (register, 0x5000, 16) | — | — |
| stmt_96 | StmtNode | call | 0x5d7a64 | 48 |
| expr_97 | ExprNode | None (ram, 0x32f160, 8), (const, 0x1, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x5d7a64 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x76, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x5d7a64 | 50 |
| expr_101 | ExprNode | (ram, 0xcc2870, 4) (ram, 0xcc2870, 4), (const, 0x76, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x5d7a64 | 51 |
| expr_103 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x76, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x5d7a64 | 52 |
| expr_105 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x76, 4) | — | — |
| stmt_106 | StmtNode | call | 0x5d7a6c | 53 |
| expr_107 | ExprNode | None (ram, 0x327460, 8), (const, 0x0, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x5d7a6c | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x7a, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x5d7a6c | 55 |
| expr_111 | ExprNode | (ram, 0xcc2870, 4) (ram, 0xcc2870, 4), (const, 0x7a, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x5d7a6c | 56 |
| expr_113 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x7a, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x5d7a6c | 57 |
| expr_115 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x7a, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x5d7a78 | 58 |
| expr_117 | ExprNode | (register, 0x5000, 16) (const, 0x44200000, 4) | — | — |
| stmt_118 | StmtNode | call | 0x5d7a7c | 59 |
| expr_119 | ExprNode | None (ram, 0x32a390, 8), (VARIABLE, 0x0, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x5d7a7c | 60 |
| expr_121 | ExprNode | (VARIABLE, 0x0, 4) (unique, 0x10000182, 16) | — | — |
| stmt_122 | StmtNode | assignment | 0x5d7a7c | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x86, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x5d7a7c | 62 |
| expr_125 | ExprNode | (ram, 0xcc2870, 4) (ram, 0xcc2870, 4), (const, 0x86, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x5d7a7c | 63 |
| expr_127 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x86, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x5d7a7c | 64 |
| expr_129 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x86, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x5d7a7c | 65 |
| expr_131 | ExprNode | (unique, 0x10000182, 16) (register, 0x5000, 16) | — | — |
| stmt_132 | StmtNode | call | 0x5d7a84 | 66 |
| expr_133 | ExprNode | None (ram, 0x3248c0, 8), (const, 0x0, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x5d7a84 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x8a, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x5d7a84 | 68 |
| expr_137 | ExprNode | (ram, 0xcc2870, 4) (ram, 0xcc2870, 4), (const, 0x8a, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x5d7a84 | 69 |
| expr_139 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x8a, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x5d7a84 | 70 |
| expr_141 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x8a, 4) | — | — |
| stmt_142 | StmtNode | call | 0x5d7a8c | 71 |
| expr_143 | ExprNode | None (ram, 0x3200a0, 8), (const, 0x1, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x5d7a8c | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x8d, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x5d7a8c | 73 |
| expr_147 | ExprNode | (ram, 0xcc2870, 4) (ram, 0xcc2870, 4), (const, 0x8d, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x5d7a8c | 74 |
| expr_149 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x8d, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x5d7a8c | 75 |
| expr_151 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x8d, 4) | — | — |
| stmt_152 | StmtNode | call | 0x5d7a94 | 76 |
| expr_153 | ExprNode | None (ram, 0x319c70, 8), (const, 0x0, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x5d7a94 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x91, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x5d7a94 | 78 |
| expr_157 | ExprNode | (ram, 0xcc2870, 4) (ram, 0xcc2870, 4), (const, 0x91, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x5d7a94 | 79 |
| expr_159 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x91, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x5d7a94 | 80 |
| expr_161 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x91, 4) | — | — |
| stmt_162 | StmtNode | call | 0x5d7aac | 81 |
| expr_163 | ExprNode | None (ram, 0x327980, 8), (register, 0x8, 8), (const, 0xff, 1), (const, 0xff, ... | — | — |
| stmt_164 | StmtNode | assignment | 0x5d7aac | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0xa0, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x5d7aac | 83 |
| expr_167 | ExprNode | (ram, 0xcc2870, 4) (ram, 0xcc2870, 4), (const, 0xa0, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x5d7aac | 84 |
| expr_169 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xa0, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x5d7aac | 85 |
| expr_171 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xa0, 4) | — | — |
| stmt_172 | StmtNode | call | 0x5d7ab4 | 86 |
| expr_173 | ExprNode | None (ram, 0x32b000, 8), (register, 0x4000, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x5d7ab4 | 87 |
| expr_175 | ExprNode | (unique, 0x10000192, 4) (register, 0x8, 8), (const, 0x0, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x5d7ab4 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0xa3, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x5d7ab4 | 89 |
| expr_179 | ExprNode | (ram, 0xcc2870, 4) (ram, 0xcc2870, 4), (const, 0xa3, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x5d7ab4 | 90 |
| expr_181 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xa3, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x5d7ab4 | 91 |
| expr_183 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xa3, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x5d7ab4 | 92 |
| expr_185 | ExprNode | (register, 0x4000, 4) (unique, 0x10000192, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x5d7ac4 | 93 |
| expr_187 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffee0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x5d7ac8 | 94 |
| expr_189 | ExprNode | (unique, 0x78c00, 4) (ram, 0xcc2870, 4), (const, 0x1, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x5d7adc | 95 |
| expr_191 | ExprNode | (unique, 0x55700, 4) (ram, 0xcc2870, 4), (const, 0x28, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x5d7ae0 | 96 |
| expr_193 | ExprNode | (unique, 0x55700, 4) (unique, 0x78c00, 4), (const, 0x28, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x5d7ae4 | 97 |
| expr_195 | ExprNode | (unique, 0xab00, 8) (unique, 0x55700, 4) | — | — |
| stmt_196 | StmtNode | load | 0x5d7ae4 | 98 |
| expr_197 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x5d7ae4 | 99 |
| expr_199 | ExprNode | (unique, 0x100000fa, 8) (const, 0x0, 8), (const, 0xcc27d0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x5d7ae4 | 100 |
| expr_201 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000fa, 8), (unique, 0xab00, 8), (const, 0x4... | — | — |
| stmt_202 | StmtNode | assignment | 0x5d7ae8 | 101 |
| expr_203 | ExprNode | (unique, 0xab00, 8) (unique, 0x55700, 4) | — | — |
| stmt_204 | StmtNode | load | 0x5d7ae8 | 102 |
| expr_205 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x5d7ae8 | 103 |
| expr_207 | ExprNode | (unique, 0x10000102, 8) (const, 0x0, 8), (const, 0xcc27d0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x5d7ae8 | 104 |
| expr_209 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000102, 8), (unique, 0xab00, 8), (const, 0x4... | — | — |
| stmt_210 | StmtNode | assignment | 0x5d7af4 | 105 |
| expr_211 | ExprNode | (unique, 0x79a00, 4) (unique, 0x49a00, 4), (unique, 0x49a00, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x5d7af8 | 106 |
| expr_213 | ExprNode | (register, 0x5020, 4) (unique, 0x10000196, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x5d7af8 | 107 |
| expr_215 | ExprNode | (unique, 0x10000196, 4) (unique, 0x79a00, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x5d7afc | 108 |
| expr_217 | ExprNode | (register, 0x5000, 4) (const, 0x47185800, 4), (register, 0x5020, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x5d7b00 | 109 |
| expr_219 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 4) | — | — |
| stmt_220 | StmtNode | call | 0x5d7b04 | 110 |
| expr_221 | ExprNode | None (ram, 0x32ef30, 8), (unique, 0x1000019a, 8), (unique, 0x100000ea, 8), (r... | — | — |
| stmt_222 | StmtNode | assignment | 0x5d7b04 | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0xe8, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x5d7b04 | 112 |
| expr_225 | ExprNode | (ram, 0xcc2870, 4) (ram, 0xcc2870, 4), (const, 0xe8, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x5d7b04 | 113 |
| expr_227 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xe8, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x5d7b04 | 114 |
| expr_229 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xe8, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x5d7b04 | 115 |
| expr_231 | ExprNode | (unique, 0x100000ea, 8) (const, 0x850347, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x5d7b04 | 116 |
| expr_233 | ExprNode | (unique, 0x1000019a, 8) (unique, 0x23700, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x5d7b08 | 117 |
| expr_235 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffee0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x5d7b0c | 118 |
| expr_237 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffd50, 8) | — | — |
| stmt_238 | StmtNode | call | 0x5d7b10 | 119 |
| expr_239 | ExprNode | None (ram, 0x325eb0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x5d7b10 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0xf8, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x5d7b10 | 121 |
| expr_243 | ExprNode | (ram, 0xcc2870, 4) (ram, 0xcc2870, 4), (const, 0xf8, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x5d7b10 | 122 |
| expr_245 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xf8, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x5d7b10 | 123 |
| expr_247 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xf8, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x5d7b34 | 124 |
| expr_249 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffd50, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x5d7b38 | 125 |
| expr_251 | ExprNode | (register, 0x5020, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x5d7b3c | 126 |
| expr_253 | ExprNode | (register, 0x5040, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x5d7b40 | 127 |
| expr_255 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x44200000, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x5d7b44 | 128 |
| expr_257 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x43e00000, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x5d7b48 | 129 |
| expr_259 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0x40800000, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x5d7b4c | 130 |
| expr_261 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (const, 0x43480000, 4) | — | — |
| stmt_262 | StmtNode | call | 0x5d7b50 | 131 |
| expr_263 | ExprNode | None (ram, 0x329bc0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (uniqu... | — | — |
| stmt_264 | StmtNode | assignment | 0x5d7b50 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x141, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x5d7b50 | 133 |
| expr_267 | ExprNode | (ram, 0xcc2870, 4) (ram, 0xcc2870, 4), (const, 0x141, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x5d7b50 | 134 |
| expr_269 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x141, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x5d7b50 | 135 |
| expr_271 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x141, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x5d7b54 | 136 |
| expr_273 | ExprNode | (unique, 0x100001a2, 8) (unique, 0x10000099, 8), (const, 0x28, 8) | — | — |
| stmt_274 | StmtNode | load | 0x5d7b54 | 137 |
| expr_275 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x5d7b54 | 138 |
| expr_277 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001a2, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x5d7b5c | 139 |
| expr_279 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (stack, 0xffffffffffffffa8, 8) | — | — |
| stmt_280 | StmtNode | branch | 0x5d7b60 | 140 |
| expr_281 | ExprNode | None (ram, 0x5d7b80, 1), (register, 0x108, 1) | — | — |
| stmt_282 | StmtNode | return | 0x5d7b7c | 141 |
| expr_283 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x5d7b7c | 142 |
| expr_285 | ExprNode | (ram, 0xcc2870, 4) (ram, 0xcc2870, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x5d7b7c | 143 |
| expr_287 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x5d7b7c | 144 |
| expr_289 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_290 | StmtNode | call | 0x5d7b80 | 145 |
| expr_291 | ExprNode | None (ram, 0x323d00, 8) | — | — |
| stmt_292 | StmtNode | return | 0x5d7b80 | 146 |
| expr_293 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x5d7b80 | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x179, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x5d7b80 | 148 |
| expr_297 | ExprNode | (ram, 0xcc2870, 4) (ram, 0xcc2870, 4), (const, 0x179, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x5d7b80 | 149 |
| expr_299 | ExprNode | (ram, 0xcc2870, 4) (ram, 0xcc2870, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x5d7b80 | 150 |
| expr_301 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x179, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x5d7b80 | 151 |
| expr_303 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x5d7b80 | 152 |
| expr_305 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x179, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x5d7b80 | 153 |
| expr_307 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5d79dc | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd40, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd40, 8) | inferred |
| 1 | 0x5d79dc | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd40, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd40, 8) | inferred |
| 2 | 0x5d79e0 | (unique, 0x10000099, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x10000099, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 3 | 0x5d79e4 | (unique, 0x10000166, 8) = (unique, 0x10000099, 8) + (const, 0x28, 8) | (unique, 0x10000166, 8) | (unique, 0x10000099, 8), (const, 0x28, 8) | exact |
| 4 | 0x5d79e4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x5d79e4 | (unique, 0xc200, 8) = cast((unique, 0x10000166, 8)) | (unique, 0xc200, 8) | (unique, 0x10000166, 8) | inferred |
| 6 | 0x5d79ec | (register, 0x4000, 4) = (ram, 0x32fe60, 8)() | (register, 0x4000, 4) | (ram, 0x32fe60, 8) | inferred |
| 7 | 0x5d79ec | (stack, 0xffffffffffffffa8, 8) = indirect((register, 0x4040, 8), (const, 0x29, 4)) | (stack, 0xffffffffffffffa8, 8) | (register, 0x4040, 8), (const, 0x29, 4) | inferred |
| 8 | 0x5d79ec | (ram, 0xcc2870, 4) = indirect((ram, 0xcc2870, 4), (const, 0x29, 4)) | (ram, 0xcc2870, 4) | (ram, 0xcc2870, 4), (const, 0x29, 4) | inferred |
| 9 | 0x5d79ec | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x29, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x29, 4) | inferred |
| 10 | 0x5d79ec | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x29, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x29, 4) | inferred |
| 11 | 0x5d7a10 | (unique, 0x22f00, 4) = (ram, 0xcc2870, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0xcc2870, 4), (const, 0x1, 4) | exact |
| 12 | 0x5d7a24 | (unique, 0x55700, 4) = int_rem((ram, 0xcc2870, 4), (const, 0x28, 4)) | (unique, 0x55700, 4) | (ram, 0xcc2870, 4), (const, 0x28, 4) | inferred |
| 13 | 0x5d7a28 | (unique, 0xab00, 8) = int_zext((unique, 0x55700, 4)) | (unique, 0xab00, 8) | (unique, 0x55700, 4) | inferred |
| 14 | 0x5d7a28 | *((unique, 0xe300, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 4) | exact |
| 15 | 0x5d7a28 | (ram, 0xcc2870, 4) = indirect((unique, 0x10000162, 4), (const, 0x4d, 4)) | (ram, 0xcc2870, 4) | (unique, 0x10000162, 4), (const, 0x4d, 4) | inferred |
| 16 | 0x5d7a28 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x4d, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x4d, 4) | inferred |
| 17 | 0x5d7a28 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x4d, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x4d, 4) | inferred |
| 18 | 0x5d7a28 | (unique, 0x100000f2, 8) = ptrsub((const, 0x0, 8), (const, 0xcc27d0, 8)) | (unique, 0x100000f2, 8) | (const, 0x0, 8), (const, 0xcc27d0, 8) | inferred |
| 19 | 0x5d7a28 | (unique, 0xe300, 8) = ptradd((unique, 0x100000f2, 8), (unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x100000f2, 8), (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 20 | 0x5d7a28 | (unique, 0x10000162, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000162, 4) | (unique, 0x22f00, 4) | inferred |
| 21 | 0x5d7a30 | (ram, 0x31f520, 8)((const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x31f520, 8), (const, 0x0, 1), (const, 0x0, 1) | inferred |
| 22 | 0x5d7a30 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x51, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x51, 4) | inferred |
| 23 | 0x5d7a30 | (ram, 0xcc2870, 4) = indirect((ram, 0xcc2870, 4), (const, 0x51, 4)) | (ram, 0xcc2870, 4) | (ram, 0xcc2870, 4), (const, 0x51, 4) | inferred |
| 24 | 0x5d7a30 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x51, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x51, 4) | inferred |
| 25 | 0x5d7a30 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x51, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x51, 4) | inferred |
| 26 | 0x5d7a34 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd48, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd48, 8) | inferred |
| 27 | 0x5d7a48 | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x80, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, ... | inferred |
| 28 | 0x5d7a48 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x61, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x61, 4) | inferred |
| 29 | 0x5d7a48 | (ram, 0xcc2870, 4) = indirect((ram, 0xcc2870, 4), (const, 0x61, 4)) | (ram, 0xcc2870, 4) | (ram, 0xcc2870, 4), (const, 0x61, 4) | inferred |
| 30 | 0x5d7a48 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x61, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x61, 4) | inferred |
| 31 | 0x5d7a48 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x61, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x61, 4) | inferred |
| 32 | 0x5d7a4c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd48, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd48, 8) | inferred |
| 33 | 0x5d7a50 | (ram, 0x3220a0, 8)((register, 0x4000, 4)) |  | (ram, 0x3220a0, 8), (register, 0x4000, 4) | inferred |
| 34 | 0x5d7a50 | (unique, 0x1000016e, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x1000016e, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 35 | 0x5d7a50 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x6a, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x6a, 4) | inferred |
| 36 | 0x5d7a50 | (ram, 0xcc2870, 4) = indirect((ram, 0xcc2870, 4), (const, 0x6a, 4)) | (ram, 0xcc2870, 4) | (ram, 0xcc2870, 4), (const, 0x6a, 4) | inferred |
| 37 | 0x5d7a50 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x6a, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x6a, 4) | inferred |
| 38 | 0x5d7a50 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x6a, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x6a, 4) | inferred |
| 39 | 0x5d7a50 | (register, 0x4000, 4) = cast((unique, 0x1000016e, 4)) | (register, 0x4000, 4) | (unique, 0x1000016e, 4) | inferred |
| 40 | 0x5d7a58 | (register, 0x5000, 16) = int_zext((const, 0x3f8f5c29, 4)) | (register, 0x5000, 16) | (const, 0x3f8f5c29, 4) | inferred |
| 41 | 0x5d7a5c | (ram, 0x320440, 8)((VARIABLE, 0x0, 4)) |  | (ram, 0x320440, 8), (VARIABLE, 0x0, 4) | inferred |
| 42 | 0x5d7a5c | (VARIABLE, 0x0, 4) = float2float((unique, 0x10000172, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x10000172, 16) | inferred |
| 43 | 0x5d7a5c | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x73, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x73, 4) | inferred |
| 44 | 0x5d7a5c | (ram, 0xcc2870, 4) = indirect((ram, 0xcc2870, 4), (const, 0x73, 4)) | (ram, 0xcc2870, 4) | (ram, 0xcc2870, 4), (const, 0x73, 4) | inferred |
| 45 | 0x5d7a5c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x73, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x73, 4) | inferred |
| 46 | 0x5d7a5c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x73, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x73, 4) | inferred |
| 47 | 0x5d7a5c | (unique, 0x10000172, 16) = cast((register, 0x5000, 16)) | (unique, 0x10000172, 16) | (register, 0x5000, 16) | inferred |
| 48 | 0x5d7a64 | (ram, 0x32f160, 8)((const, 0x1, 1)) |  | (ram, 0x32f160, 8), (const, 0x1, 1) | inferred |
| 49 | 0x5d7a64 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x76, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x76, 4) | inferred |
| 50 | 0x5d7a64 | (ram, 0xcc2870, 4) = indirect((ram, 0xcc2870, 4), (const, 0x76, 4)) | (ram, 0xcc2870, 4) | (ram, 0xcc2870, 4), (const, 0x76, 4) | inferred |
| 51 | 0x5d7a64 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x76, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x76, 4) | inferred |
| 52 | 0x5d7a64 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x76, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x76, 4) | inferred |
| 53 | 0x5d7a6c | (ram, 0x327460, 8)((const, 0x0, 1)) |  | (ram, 0x327460, 8), (const, 0x0, 1) | inferred |
| 54 | 0x5d7a6c | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x7a, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x7a, 4) | inferred |
| 55 | 0x5d7a6c | (ram, 0xcc2870, 4) = indirect((ram, 0xcc2870, 4), (const, 0x7a, 4)) | (ram, 0xcc2870, 4) | (ram, 0xcc2870, 4), (const, 0x7a, 4) | inferred |
| 56 | 0x5d7a6c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x7a, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x7a, 4) | inferred |
| 57 | 0x5d7a6c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x7a, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x7a, 4) | inferred |
| 58 | 0x5d7a78 | (register, 0x5000, 16) = int_zext((const, 0x44200000, 4)) | (register, 0x5000, 16) | (const, 0x44200000, 4) | inferred |
| 59 | 0x5d7a7c | (ram, 0x32a390, 8)((VARIABLE, 0x0, 4)) |  | (ram, 0x32a390, 8), (VARIABLE, 0x0, 4) | inferred |
| 60 | 0x5d7a7c | (VARIABLE, 0x0, 4) = float2float((unique, 0x10000182, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x10000182, 16) | inferred |
| 61 | 0x5d7a7c | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x86, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x86, 4) | inferred |
| 62 | 0x5d7a7c | (ram, 0xcc2870, 4) = indirect((ram, 0xcc2870, 4), (const, 0x86, 4)) | (ram, 0xcc2870, 4) | (ram, 0xcc2870, 4), (const, 0x86, 4) | inferred |
| 63 | 0x5d7a7c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x86, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x86, 4) | inferred |
| 64 | 0x5d7a7c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x86, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x86, 4) | inferred |
| 65 | 0x5d7a7c | (unique, 0x10000182, 16) = cast((register, 0x5000, 16)) | (unique, 0x10000182, 16) | (register, 0x5000, 16) | inferred |
| 66 | 0x5d7a84 | (ram, 0x3248c0, 8)((const, 0x0, 1)) |  | (ram, 0x3248c0, 8), (const, 0x0, 1) | inferred |
| 67 | 0x5d7a84 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x8a, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x8a, 4) | inferred |
| 68 | 0x5d7a84 | (ram, 0xcc2870, 4) = indirect((ram, 0xcc2870, 4), (const, 0x8a, 4)) | (ram, 0xcc2870, 4) | (ram, 0xcc2870, 4), (const, 0x8a, 4) | inferred |
| 69 | 0x5d7a84 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x8a, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x8a, 4) | inferred |
| 70 | 0x5d7a84 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x8a, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x8a, 4) | inferred |
| 71 | 0x5d7a8c | (ram, 0x3200a0, 8)((const, 0x1, 1)) |  | (ram, 0x3200a0, 8), (const, 0x1, 1) | inferred |
| 72 | 0x5d7a8c | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x8d, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x8d, 4) | inferred |
| 73 | 0x5d7a8c | (ram, 0xcc2870, 4) = indirect((ram, 0xcc2870, 4), (const, 0x8d, 4)) | (ram, 0xcc2870, 4) | (ram, 0xcc2870, 4), (const, 0x8d, 4) | inferred |
| 74 | 0x5d7a8c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x8d, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x8d, 4) | inferred |
| 75 | 0x5d7a8c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x8d, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x8d, 4) | inferred |
| 76 | 0x5d7a94 | (ram, 0x319c70, 8)((const, 0x0, 1)) |  | (ram, 0x319c70, 8), (const, 0x0, 1) | inferred |
| 77 | 0x5d7a94 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x91, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x91, 4) | inferred |
| 78 | 0x5d7a94 | (ram, 0xcc2870, 4) = indirect((ram, 0xcc2870, 4), (const, 0x91, 4)) | (ram, 0xcc2870, 4) | (ram, 0xcc2870, 4), (const, 0x91, 4) | inferred |
| 79 | 0x5d7a94 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x91, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x91, 4) | inferred |
| 80 | 0x5d7a94 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x91, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x91, 4) | inferred |
| 81 | 0x5d7aac | (ram, 0x327980, 8)((register, 0x8, 8), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1)) |  | (ram, 0x327980, 8), (register, 0x8, 8), (const, 0xff, 1), (const, 0... | inferred |
| 82 | 0x5d7aac | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xa0, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xa0, 4) | inferred |
| 83 | 0x5d7aac | (ram, 0xcc2870, 4) = indirect((ram, 0xcc2870, 4), (const, 0xa0, 4)) | (ram, 0xcc2870, 4) | (ram, 0xcc2870, 4), (const, 0xa0, 4) | inferred |
| 84 | 0x5d7aac | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xa0, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xa0, 4) | inferred |
| 85 | 0x5d7aac | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xa0, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xa0, 4) | inferred |
| 86 | 0x5d7ab4 | (ram, 0x32b000, 8)((register, 0x4000, 4)) |  | (ram, 0x32b000, 8), (register, 0x4000, 4) | inferred |
| 87 | 0x5d7ab4 | (unique, 0x10000192, 4) = subpiece((register, 0x8, 8), (const, 0x0, 4)) | (unique, 0x10000192, 4) | (register, 0x8, 8), (const, 0x0, 4) | inferred |
| 88 | 0x5d7ab4 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xa3, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xa3, 4) | inferred |
| 89 | 0x5d7ab4 | (ram, 0xcc2870, 4) = indirect((ram, 0xcc2870, 4), (const, 0xa3, 4)) | (ram, 0xcc2870, 4) | (ram, 0xcc2870, 4), (const, 0xa3, 4) | inferred |
| 90 | 0x5d7ab4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xa3, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xa3, 4) | inferred |
| 91 | 0x5d7ab4 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xa3, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xa3, 4) | inferred |
| 92 | 0x5d7ab4 | (register, 0x4000, 4) = cast((unique, 0x10000192, 4)) | (register, 0x4000, 4) | (unique, 0x10000192, 4) | inferred |
| 93 | 0x5d7ac4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffee0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffee0, 8) | inferred |
| 94 | 0x5d7ac8 | (unique, 0x78c00, 4) = (ram, 0xcc2870, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (ram, 0xcc2870, 4), (const, 0x1, 4) | exact |
| 95 | 0x5d7adc | (unique, 0x55700, 4) = int_rem((ram, 0xcc2870, 4), (const, 0x28, 4)) | (unique, 0x55700, 4) | (ram, 0xcc2870, 4), (const, 0x28, 4) | inferred |
| 96 | 0x5d7ae0 | (unique, 0x55700, 4) = int_rem((unique, 0x78c00, 4), (const, 0x28, 4)) | (unique, 0x55700, 4) | (unique, 0x78c00, 4), (const, 0x28, 4) | inferred |
| 97 | 0x5d7ae4 | (unique, 0xab00, 8) = int_zext((unique, 0x55700, 4)) | (unique, 0xab00, 8) | (unique, 0x55700, 4) | inferred |
| 98 | 0x5d7ae4 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 99 | 0x5d7ae4 | (unique, 0x100000fa, 8) = ptrsub((const, 0x0, 8), (const, 0xcc27d0, 8)) | (unique, 0x100000fa, 8) | (const, 0x0, 8), (const, 0xcc27d0, 8) | inferred |
| 100 | 0x5d7ae4 | (unique, 0xe300, 8) = ptradd((unique, 0x100000fa, 8), (unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x100000fa, 8), (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 101 | 0x5d7ae8 | (unique, 0xab00, 8) = int_zext((unique, 0x55700, 4)) | (unique, 0xab00, 8) | (unique, 0x55700, 4) | inferred |
| 102 | 0x5d7ae8 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 103 | 0x5d7ae8 | (unique, 0x10000102, 8) = ptrsub((const, 0x0, 8), (const, 0xcc27d0, 8)) | (unique, 0x10000102, 8) | (const, 0x0, 8), (const, 0xcc27d0, 8) | inferred |
| 104 | 0x5d7ae8 | (unique, 0xe300, 8) = ptradd((unique, 0x10000102, 8), (unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000102, 8), (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 105 | 0x5d7af4 | (unique, 0x79a00, 4) = (unique, 0x49a00, 4) - (unique, 0x49a00, 4) | (unique, 0x79a00, 4) | (unique, 0x49a00, 4), (unique, 0x49a00, 4) | exact |
| 106 | 0x5d7af8 | (register, 0x5020, 4) = int2float((unique, 0x10000196, 4)) | (register, 0x5020, 4) | (unique, 0x10000196, 4) | inferred |
| 107 | 0x5d7af8 | (unique, 0x10000196, 4) = cast((unique, 0x79a00, 4)) | (unique, 0x10000196, 4) | (unique, 0x79a00, 4) | inferred |
| 108 | 0x5d7afc | (register, 0x5000, 4) = float_div((const, 0x47185800, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (const, 0x47185800, 4), (register, 0x5020, 4) | inferred |
| 109 | 0x5d7b00 | (register, 0x5000, 8) = float2float((register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5000, 4) | inferred |
| 110 | 0x5d7b04 | (ram, 0x32ef30, 8)((unique, 0x1000019a, 8), (unique, 0x100000ea, 8), (register, 0x5000, 8)) |  | (ram, 0x32ef30, 8), (unique, 0x1000019a, 8), (unique, 0x100000ea, 8... | inferred |
| 111 | 0x5d7b04 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xe8, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xe8, 4) | inferred |
| 112 | 0x5d7b04 | (ram, 0xcc2870, 4) = indirect((ram, 0xcc2870, 4), (const, 0xe8, 4)) | (ram, 0xcc2870, 4) | (ram, 0xcc2870, 4), (const, 0xe8, 4) | inferred |
| 113 | 0x5d7b04 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xe8, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xe8, 4) | inferred |
| 114 | 0x5d7b04 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xe8, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xe8, 4) | inferred |
| 115 | 0x5d7b04 | (unique, 0x100000ea, 8) = copy((const, 0x850347, 8)) | (unique, 0x100000ea, 8) | (const, 0x850347, 8) | inferred |
| 116 | 0x5d7b04 | (unique, 0x1000019a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000019a, 8) | (unique, 0x23700, 8) | inferred |
| 117 | 0x5d7b08 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffee0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffee0, 8) | inferred |
| 118 | 0x5d7b0c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd50, 8) | inferred |
| 119 | 0x5d7b10 | (ram, 0x325eb0, 8)((unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x325eb0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 120 | 0x5d7b10 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xf8, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xf8, 4) | inferred |
| 121 | 0x5d7b10 | (ram, 0xcc2870, 4) = indirect((ram, 0xcc2870, 4), (const, 0xf8, 4)) | (ram, 0xcc2870, 4) | (ram, 0xcc2870, 4), (const, 0xf8, 4) | inferred |
| 122 | 0x5d7b10 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xf8, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xf8, 4) | inferred |
| 123 | 0x5d7b10 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xf8, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xf8, 4) | inferred |
| 124 | 0x5d7b34 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd50, 8) | inferred |
| 125 | 0x5d7b38 | (register, 0x5020, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5020, 4) | (ram, 0xd9b328, 4) | inferred |
| 126 | 0x5d7b3c | (register, 0x5040, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5040, 4) | (ram, 0xd9b32c, 4) | inferred |
| 127 | 0x5d7b40 | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (const, 0x44200000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x44200000, 4) | inferred |
| 128 | 0x5d7b44 | (register, 0x5040, 4) = float_div((register, 0x5040, 4), (const, 0x43e00000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x43e00000, 4) | inferred |
| 129 | 0x5d7b48 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (const, 0x40800000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x40800000, 4) | inferred |
| 130 | 0x5d7b4c | (register, 0x5020, 4) = float_mult((register, 0x5040, 4), (const, 0x43480000, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (const, 0x43480000, 4) | inferred |
| 131 | 0x5d7b50 | (ram, 0x329bc0, 8)((register, 0x5000, 4), (register, 0x5020, 4), (unique, 0x23700, 8)) |  | (ram, 0x329bc0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (... | inferred |
| 132 | 0x5d7b50 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x141, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x141, 4) | inferred |
| 133 | 0x5d7b50 | (ram, 0xcc2870, 4) = indirect((ram, 0xcc2870, 4), (const, 0x141, 4)) | (ram, 0xcc2870, 4) | (ram, 0xcc2870, 4), (const, 0x141, 4) | inferred |
| 134 | 0x5d7b50 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x141, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x141, 4) | inferred |
| 135 | 0x5d7b50 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x141, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x141, 4) | inferred |
| 136 | 0x5d7b54 | (unique, 0x100001a2, 8) = (unique, 0x10000099, 8) + (const, 0x28, 8) | (unique, 0x100001a2, 8) | (unique, 0x10000099, 8), (const, 0x28, 8) | exact |
| 137 | 0x5d7b54 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 138 | 0x5d7b54 | (unique, 0xc200, 8) = cast((unique, 0x100001a2, 8)) | (unique, 0xc200, 8) | (unique, 0x100001a2, 8) | inferred |
| 139 | 0x5d7b5c | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (stack, 0xffffffffffffffa8, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 140 | 0x5d7b60 | if ((register, 0x108, 1)) goto (ram, 0x5d7b80, 1) |  | (ram, 0x5d7b80, 1), (register, 0x108, 1) | inferred |
| 141 | 0x5d7b7c | return  |  | (const, 0x0, 8) | inferred |
| 142 | 0x5d7b7c | (ram, 0xcc2870, 4) = copy((ram, 0xcc2870, 4)) | (ram, 0xcc2870, 4) | (ram, 0xcc2870, 4) | inferred |
| 143 | 0x5d7b7c | (ram, 0xd9b328, 4) = copy((ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4) | inferred |
| 144 | 0x5d7b7c | (ram, 0xd9b32c, 4) = copy((ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4) | inferred |
| 145 | 0x5d7b80 | (ram, 0x323d00, 8)() |  | (ram, 0x323d00, 8) | inferred |
| 146 | 0x5d7b80 | return  |  | (const, 0x1, 4) | inferred |
| 147 | 0x5d7b80 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x179, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x179, 4) | inferred |
| 148 | 0x5d7b80 | (ram, 0xcc2870, 4) = indirect((ram, 0xcc2870, 4), (const, 0x179, 4)) | (ram, 0xcc2870, 4) | (ram, 0xcc2870, 4), (const, 0x179, 4) | inferred |
| 149 | 0x5d7b80 | (ram, 0xcc2870, 4) = copy((ram, 0xcc2870, 4)) | (ram, 0xcc2870, 4) | (ram, 0xcc2870, 4) | inferred |
| 150 | 0x5d7b80 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x179, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x179, 4) | inferred |
| 151 | 0x5d7b80 | (ram, 0xd9b328, 4) = copy((ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4) | inferred |
| 152 | 0x5d7b80 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x179, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x179, 4) | inferred |
| 153 | 0x5d7b80 | (ram, 0xd9b32c, 4) = copy((ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4) | inferred |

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

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x5d79c4\n0x5d7b60"]
    BB1["Block 1\n0x5d7b80\n0x5d7b80"]
    BB2["Block 2\n0x5d7b64\n0x5d7b7c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d79c4 | 0x5d7b60 | 0 | 2 |
| 1 | 0x5d7b80 | 0x5d7b80 | 1 | 0 |
| 2 | 0x5d7b64 | 0x5d7b7c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x5d79c4\n0x5d7b03"]
    BB1["Block 1\n0x5d7b04\n0x5d7b63"]
    BB2["Block 2\n0x5d7b64\n0x5d7b7f"]
    BB3["Block 3\n0x5d7b80\n0x5d7b83"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5d79c4 | 0x5d7b03 | 80 |
| 1 | 0x5d7b04 | 0x5d7b63 | 24 |
| 2 | 0x5d7b64 | 0x5d7b7f | 7 |
| 3 | 0x5d7b80 | 0x5d7b83 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x32fe60, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x31f520, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x3220a0, 8) |
| call_arg | callee: (ram, 0x320440, 8) |
| call_arg | callee: (ram, 0x32f160, 8) |
| call_arg | callee: (ram, 0x327460, 8) |
| call_arg | callee: (ram, 0x32a390, 8) |
| call_arg | callee: (ram, 0x3248c0, 8) |
| call_arg | callee: (ram, 0x3200a0, 8) |
| call_arg | callee: (ram, 0x319c70, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x32b000, 8) |
| call_arg | callee: (ram, 0x32ef30, 8) |
| call_arg | callee: (ram, 0x325eb0, 8) |
| call_arg | callee: (ram, 0x329bc0, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    DisplayFPS["DisplayFPS"]
    Idle_caller["Idle"]
    Idle_caller --> DisplayFPS
    None_callee[""]
    DisplayFPS -->|"call"| None_callee
    OS_TimeMS_callee["OS_TimeMS"]
    DisplayFPS -->|"call"| OS_TimeMS_callee
    SetBackground_callee["SetBackground"]
    DisplayFPS -->|"call"| SetBackground_callee
    CRGBA_callee["CRGBA"]
    DisplayFPS -->|"call"| CRGBA_callee
    SetBackgroundColor_callee["SetBackgroundColor"]
    DisplayFPS -->|"call"| SetBackgroundColor_callee
    SetScale_callee["SetScale"]
    DisplayFPS -->|"call"| SetScale_callee
    SetOrientation_callee["SetOrientation"]
    DisplayFPS -->|"call"| SetOrientation_callee
    SetJustify_callee["SetJustify"]
    DisplayFPS -->|"call"| SetJustify_callee
    SetWrapx_callee["SetWrapx"]
    DisplayFPS -->|"call"| SetWrapx_callee
    SetProportional_callee["SetProportional"]
    DisplayFPS -->|"call"| SetProportional_callee
    SetFontStyle_callee["SetFontStyle"]
    DisplayFPS -->|"call"| SetFontStyle_callee
    SetEdge_callee["SetEdge"]
    DisplayFPS -->|"call"| SetEdge_callee
    CRGBA_callee["CRGBA"]
    DisplayFPS -->|"call"| CRGBA_callee
    SetColor_callee["SetColor"]
    DisplayFPS -->|"call"| SetColor_callee
    sprintf_callee["sprintf"]
    DisplayFPS -->|"call"| sprintf_callee
    AsciiToGxtChar_callee["AsciiToGxtChar"]
    DisplayFPS -->|"call"| AsciiToGxtChar_callee
    PrintString_callee["PrintString"]
    DisplayFPS -->|"call"| PrintString_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    DisplayFPS -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Idle` | `—` | `0x5d8e60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x5d79e0` | No | No |  |
| `OS_TimeMS` | `—` | `0x32fe60` | `0x5d79ec` | No | Yes | OS_TimeMS |
| `SetBackground` | `CFont` | `0x31f520` | `0x5d7a30` | No | Yes | SetBackground |
| `CRGBA` | `CRGBA` | `0x327980` | `0x5d7a48` | No | Yes | CRGBA |
| `SetBackgroundColor` | `CFont` | `0x3220a0` | `0x5d7a50` | No | Yes | SetBackgroundColor |
| `SetScale` | `CFont` | `0x320440` | `0x5d7a5c` | No | Yes | SetScale |
| `SetOrientation` | `CFont` | `0x32f160` | `0x5d7a64` | No | Yes | SetOrientation |
| `SetJustify` | `CFont` | `0x327460` | `0x5d7a6c` | No | Yes | SetJustify |
| `SetWrapx` | `CFont` | `0x32a390` | `0x5d7a7c` | No | Yes | SetWrapx |
| `SetProportional` | `CFont` | `0x3248c0` | `0x5d7a84` | No | Yes | SetProportional |
| `SetFontStyle` | `CFont` | `0x3200a0` | `0x5d7a8c` | No | Yes | SetFontStyle |
| `SetEdge` | `CFont` | `0x319c70` | `0x5d7a94` | No | Yes | SetEdge |
| `CRGBA` | `CRGBA` | `0x327980` | `0x5d7aac` | No | Yes | CRGBA |
| `SetColor` | `CFont` | `0x32b000` | `0x5d7ab4` | No | Yes | SetColor |
| `sprintf` | `<EXTERNAL>` | `0x32ef30` | `0x5d7b04` | No | Yes | sprintf |
| `AsciiToGxtChar` | `—` | `0x325eb0` | `0x5d7b10` | No | Yes | AsciiToGxtChar |
| `PrintString` | `CFont` | `0x329bc0` | `0x5d7b50` | No | Yes | PrintString |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x5d7b80` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x878880` | — | — | INDIRECTION | No | Yes |
| `0x8d02c8` | — | — | DATA | No | Yes |
| `0x5d9240` | Idle | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | DisplayFPS | — | WRITE | Yes | Yes |
