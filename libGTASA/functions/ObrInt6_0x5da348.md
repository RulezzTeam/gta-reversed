# Function: `ObrInt6`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5da348` |
| **Signature** | `void ObrInt6(Int32 Num1, Int32 Num2, Int32 Num3, Int32 Num4, Int32 Num5, Int32 Num6)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 337 |
| **Body Range** | `0x5da348` .. `0x5da88b` |

## Function Metadata

**Comment:**

obrstr.cpp:106
DWARF DIE: 9ffcf9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5da348
 * Signature: void ObrInt6(Int32 Num1, Int32 Num2, Int32 Num3, Int32 Num4, Int32 Num5, Int32 Num6)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: strlen @ 0x322d40 | <EXTERNAL>
 * CALLEE: strcat @ 0x319af0 | <EXTERNAL>
 * CALLEE: DebugAddText @ 0x329010 | CDebug
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: bool | bool
 * TYPE: uint | uint
 * TYPE: char * | char
 * TYPE: ulong | ulong
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 */

/* obrstr.cpp:106
   DWARF DIE: 9ffcf9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void ObrInt6(Int32 Num1,Int32 Num2,Int32 Num3,Int32 Num4,Int32 Num5,Int32 Num6)

{
  uint uVar1;
  bool bVar2;
  size_t sVar3;
  uint uVar4;
  uint uVar5;
  ulong uVar6;
  char *pcVar7;
  ulong uVar8;
  
                    /* Begin: inline void IntToStr(Int32 InNum, char * pString)
                       Unresolved local var: Int16 Index@[???]
                       Unresolved local var: Int16 Digits@[???]
                       Unresolved local var: Int16 Digit@[???] */
  bVar2 = Num1 < 0;
  if (bVar2) {
    Num1 = -Num1;
    obrstr[0] = '-';
  }
  uVar4 = (uint)bVar2;
  if (Num1 * 0x10000 < 0x90001) {
    uVar5 = 1;
LAB_005da3e4:
    uVar8 = (ulong)(uVar5 & 0xffff);
    pcVar7 = obrstr + (int)(uVar4 + uVar5 + -1);
    do {
      uVar8 = uVar8 - 1;
      *pcVar7 = (char)Num1 + (char)(Num1 / 10) * -10 + '0';
      pcVar7 = pcVar7 + -1;
      Num1 = Num1 / 10;
    } while (uVar8 != 0);
  }
  else {
    uVar5 = 1;
    uVar8 = (ulong)(uint)Num1;
    do {
      uVar1 = (uint)uVar8 & 0xffff;
      uVar5 = (uint)(short)((short)uVar5 + 1);
      uVar8 = (ulong)uVar1 / 10;
    } while (99 < uVar1);
    if (0 < (int)uVar5) goto LAB_005da3e4;
  }
  obrstr[(int)(uVar4 + uVar5)] = '\0';
  sVar3 = strlen(obrstr);
  obrstr[sVar3 + 2] = '\0';
  (obrstr + sVar3)[0] = ' ';
  (obrstr + sVar3)[1] = ' ';
  bVar2 = Num2 < 0;
  if (bVar2) {
                    /* Begin: inline void IntToStr(Int32 InNum, char * pString)
                       Unresolved local var: Int16 Index@[???]
                       Unresolved local var: Int16 Digits@[???]
                       Unresolved local var: Int16 Digit@[???] */
    Num2 = -Num2;
    obrstr2[0] = '-';
  }
  uVar4 = (uint)bVar2;
  uVar8 = (ulong)(uint)Num2;
  if (Num2 * 0x10000 < 0x90001) {
    uVar5 = 1;
LAB_005da4c0:
    uVar6 = (ulong)(uVar5 & 0xffff);
    pcVar7 = obrstr2 + (int)(uVar4 + uVar5 + -1);
    do {
      uVar1 = (int)uVar8 / 10;
      uVar6 = uVar6 - 1;
      *pcVar7 = (char)uVar8 + (char)uVar1 * -10 + '0';
      uVar8 = (ulong)uVar1;
      pcVar7 = pcVar7 + -1;
    } while (uVar6 != 0);
  }
  else {
    uVar5 = 1;
    uVar6 = uVar8;
    do {
      uVar1 = (uint)uVar6 & 0xffff;
      uVar5 = (uint)(short)((short)uVar5 + 1);
      uVar6 = (ulong)uVar1 / 10;
    } while (99 < uVar1);
    if (0 < (int)uVar5) goto LAB_005da4c0;
  }
  obrstr2[(int)(uVar4 + uVar5)] = '\0';
  strcat(obrstr,obrstr2);
  sVar3 = strlen(obrstr);
  obrstr[sVar3 + 2] = '\0';
  (obrstr + sVar3)[0] = ' ';
  (obrstr + sVar3)[1] = ' ';
  bVar2 = Num3 < 0;
  if (bVar2) {
                    /* Begin: inline void IntToStr(Int32 InNum, char * pString)
                       Unresolved local var: Int16 Index@[???]
                       Unresolved local var: Int16 Digits@[???]
                       Unresolved local var: Int16 Digit@[???] */
    Num3 = -Num3;
    obrstr2[0] = '-';
  }
  uVar4 = (uint)bVar2;
  uVar8 = (ulong)(uint)Num3;
  if (Num3 * 0x10000 < 0x90001) {
    uVar5 = 1;
LAB_005da5a0:
    uVar6 = (ulong)(uVar5 & 0xffff);
    pcVar7 = obrstr2 + (int)(uVar4 + uVar5 + -1);
    do {
      uVar1 = (int)uVar8 / 10;
      uVar6 = uVar6 - 1;
      *pcVar7 = (char)uVar8 + (char)uVar1 * -10 + '0';
      uVar8 = (ulong)uVar1;
      pcVar7 = pcVar7 + -1;
    } while (uVar6 != 0);
  }
  else {
    uVar5 = 1;
    uVar6 = uVar8;
    do {
      uVar1 = (uint)uVar6 & 0xffff;
      uVar5 = (uint)(short)((short)uVar5 + 1);
      uVar6 = (ulong)uVar1 / 10;
    } while (99 < uVar1);
    if (0 < (int)uVar5) goto LAB_005da5a0;
  }
  obrstr2[(int)(uVar4 + uVar5)] = '\0';
  strcat(obrstr,obrstr2);
  sVar3 = strlen(obrstr);
  obrstr[sVar3 + 2] = '\0';
  (obrstr + sVar3)[0] = ' ';
  (obrstr + sVar3)[1] = ' ';
  bVar2 = Num4 < 0;
  if (bVar2) {
                    /* Begin: inline void IntToStr(Int32 InNum, char * pString)
                       Unresolved local var: Int16 Index@[???]
                       Unresolved local var: Int16 Digits@[???]
                       Unresolved local var: Int16 Digit@[???] */
    Num4 = -Num4;
    obrstr2[0] = '-';
  }
  uVar4 = (uint)bVar2;
  uVar8 = (ulong)(uint)Num4;
  if (Num4 * 0x10000 < 0x90001) {
    uVar5 = 1;
LAB_005da670:
    uVar6 = (ulong)(uVar5 & 0xffff);
    pcVar7 = obrstr2 + (int)(uVar4 + uVar5 + -1);
    do {
      uVar1 = (int)uVar8 / 10;
      uVar6 = uVar6 - 1;
      *pcVar7 = (char)uVar8 + (char)uVar1 * -10 + '0';
      uVar8 = (ulong)uVar1;
      pcVar7 = pcVar7 + -1;
    } while (uVar6 != 0);
  }
  else {
    uVar5 = 1;
    uVar6 = uVar8;
    do {
      uVar1 = (uint)uVar6 & 0xffff;
      uVar5 = (uint)(short)((short)uVar5 + 1);
      uVar6 = (ulong)uVar1 / 10;
    } while (99 < uVar1);
    if (0 < (int)uVar5) goto LAB_005da670;
  }
  obrstr2[(int)(uVar4 + uVar5)] = '\0';
  strcat(obrstr,obrstr2);
  sVar3 = strlen(obrstr);
  obrstr[sVar3 + 2] = '\0';
  (obrstr + sVar3)[0] = ' ';
  (obrstr + sVar3)[1] = ' ';
  bVar2 = Num5 < 0;
  if (bVar2) {
                    /* Begin: inline void IntToStr(Int32 InNum, char * pString)
                       Unresolved local var: Int16 Index@[???]
                       Unresolved local var: Int16 Digits@[???]
                       Unresolved local var: Int16 Digit@[???] */
    Num5 = -Num5;
    obrstr2[0] = '-';
  }
  uVar4 = (uint)bVar2;
  uVar8 = (ulong)(uint)Num5;
  if (Num5 * 0x10000 < 0x90001) {
    uVar5 = 1;
LAB_005da740:
    uVar6 = (ulong)(uVar5 & 0xffff);
    pcVar7 = obrstr2 + (int)(uVar4 + uVar5 + -1);
    do {
      uVar1 = (int)uVar8 / 10;
      uVar6 = uVar6 - 1;
      *pcVar7 = (char)uVar8 + (char)uVar1 * -10 + '0';
      uVar8 = (ulong)uVar1;
      pcVar7 = pcVar7 + -1;
    } while (uVar6 != 0);
  }
  else {
    uVar5 = 1;
    uVar6 = uVar8;
    do {
      uVar1 = (uint)uVar6 & 0xffff;
      uVar5 = (uint)(short)((short)uVar5 + 1);
      uVar6 = (ulong)uVar1 / 10;
    } while (99 < uVar1);
    if (0 < (int)uVar5) goto LAB_005da740;
  }
  obrstr2[(int)(uVar4 + uVar5)] = '\0';
  strcat(obrstr,obrstr2);
  sVar3 = strlen(obrstr);
  obrstr[sVar3 + 2] = '\0';
  (obrstr + sVar3)[0] = ' ';
  (obrstr + sVar3)[1] = ' ';
  bVar2 = Num6 < 0;
  if (bVar2) {
                    /* Begin: inline void IntToStr(Int32 InNum, char * pString)
                       Unresolved local var: Int16 Index@[???]
                       Unresolved local var: Int16 Digits@[???]
                       Unresolved local var: Int16 Digit@[???] */
    Num6 = -Num6;
    obrstr2[0] = '-';
  }
  uVar4 = (uint)bVar2;
  uVar8 = (ulong)(uint)Num6;
  if (Num6 * 0x10000 < 0x90001) {
    uVar5 = 1;
  }
  else {
    uVar5 = 1;
    uVar6 = uVar8;
    do {
      uVar1 = (uint)uVar6 & 0xffff;
      uVar5 = (uint)(short)((short)uVar5 + 1);
      uVar6 = (ulong)uVar1 / 10;
    } while (99 < uVar1);
    if ((int)uVar5 < 1) goto LAB_005da854;
  }
  uVar6 = (ulong)(uVar5 & 0xffff);
  pcVar7 = obrstr2 + (int)(uVar4 + uVar5 + -1);
  do {
    uVar1 = (int)uVar8 / 10;
    uVar6 = uVar6 - 1;
    *pcVar7 = (char)uVar8 + (char)uVar1 * -10 + '0';
    uVar8 = (ulong)uVar1;
    pcVar7 = pcVar7 + -1;
  } while (uVar6 != 0);
LAB_005da854:
  obrstr2[(int)(uVar4 + uVar5)] = '\0';
  strcat(obrstr,obrstr2);
  CDebug::DebugAddText(obrstr);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5da360` | **INT_ZEXT** | `(register, 0x4098, 8)` | `(unique, 0x100004b4, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x5da360` | **CAST** | `(unique, 0x100004b4, 4)` | `(unique, 0x10000143, 4)` | Type cast without changing bit representation |
| 2 | `0x5da364` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(unique, 0x100004a2, 4)` | Zero-extend integer to a larger bit-width |
| 3 | `0x5da364` | **CAST** | `(unique, 0x100004a2, 4)` | `(unique, 0x10000116, 4)` | Type cast without changing bit representation |
| 4 | `0x5da368` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(unique, 0x10000490, 4)` | Zero-extend integer to a larger bit-width |
| 5 | `0x5da368` | **CAST** | `(unique, 0x10000490, 4)` | `(unique, 0x100000e9, 4)` | Type cast without changing bit representation |
| 6 | `0x5da36c` | **INT_ZEXT** | `(register, 0x40c0, 8)` | `(unique, 0x1000047e, 4)` | Zero-extend integer to a larger bit-width |
| 7 | `0x5da36c` | **CAST** | `(unique, 0x1000047e, 4)` | `(unique, 0x100000bc, 4)` | Type cast without changing bit representation |
| 8 | `0x5da370` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(unique, 0x1000046c, 4)` | Zero-extend integer to a larger bit-width |
| 9 | `0x5da370` | **CAST** | `(unique, 0x1000046c, 4)` | `(unique, 0x1000008f, 4)` | Type cast without changing bit representation |
| 10 | `0x5da378` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 11 | `0x5da378` | **CBRANCH** | `` | `(ram, 0x5da384, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 12 | `0x5da390` | **INT_2COMP** | `(unique, 0x56900, 4)` | `(register, 0x4000, 4)` | Two's complement negation (unary minus) |
| 13 | `0x5da394` | **COPY** | `(ram, 0xcc288c, 1)` | `(const, 0x2d, 1)` | Direct copy/assignment of a value |
| 14 | `0x5da39c` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x10000063, 4), (const, 0x10000, 4)` | Integer multiplication |
| 15 | `0x5da39c` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x30c00, 1)` | Zero-extend integer to a larger bit-width |
| 16 | `0x5da39c` | **MULTIEQUAL** | `(unique, 0x10000063, 4)` | `(unique, 0x56900, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x5da39c` | **MULTIEQUAL** | `(ram, 0xcc288c, 1)` | `(ram, 0xcc288c, 1), (ram, 0xcc288c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x5da3a4` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x4fd00, 4), (const, 0x90001, 4)` | Signed integer less-than (<) |
| 19 | `0x5da3a4` | **CBRANCH** | `` | `(ram, 0x5da3e0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 20 | `0x5da3ac` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 21 | `0x5da3b4` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x1000045a, 4)` | Zero-extend integer to a larger bit-width |
| 22 | `0x5da3b4` | **CAST** | `(unique, 0x1000045a, 4)` | `(unique, 0x10000063, 4)` | Type cast without changing bit representation |
| 23 | `0x5da3b8` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4058, 4), (const, 0xffff, 4)` | Bitwise AND |
| 24 | `0x5da3b8` | **SUBPIECE** | `(register, 0x4058, 4)` | `(register, 0x4058, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 25 | `0x5da3b8` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x5da3b8` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x7cb00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x5da3bc` | **INT_ADD** | `(unique, 0x7c800, 2)` | `(unique, 0x10000188, 2), (const, 0x1, 2)` | Integer addition |
| 28 | `0x5da3c0` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 29 | `0x5da3c4` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0x1000045e, 2)` | Sign-extend integer to a larger bit-width |
| 30 | `0x5da3c4` | **SUBPIECE** | `(unique, 0x10000188, 2)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 31 | `0x5da3c4` | **CAST** | `(unique, 0x1000045e, 2)` | `(unique, 0x7c800, 2)` | Type cast without changing bit representation |
| 32 | `0x5da3cc` | **INT_DIV** | `(register, 0x4058, 8)` | `(unique, 0x85000, 8), (const, 0xa, 8)` | Unsigned integer division |
| 33 | `0x5da3d0` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x63, 4), (unique, 0x24300, 4)` | Unsigned integer less-than (<) |
| 34 | `0x5da3d0` | **CBRANCH** | `` | `(ram, 0x5da3b8, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 35 | `0x5da3d8` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x0, 4), (unique, 0x10000460, 4)` | Signed integer less-than (<) |
| 36 | `0x5da3d8` | **CBRANCH** | `` | `(ram, 0x5da3e4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 37 | `0x5da3d8` | **CAST** | `(unique, 0x10000460, 4)` | `(unique, 0x7cb00, 4)` | Type cast without changing bit representation |
| 38 | `0x5da3e0` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 39 | `0x5da3e4` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x7cb00, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x5da3ec` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer addition |
| 41 | `0x5da3f4` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x23d00, 4), (const, 0xffffffff, 4)` | Integer addition |
| 42 | `0x5da3f8` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4048, 4), (const, 0xffff, 4)` | Bitwise AND |
| 43 | `0x5da3f8` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 44 | `0x5da400` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10000464, 4)` | Sign-extend integer to a larger bit-width |
| 45 | `0x5da400` | **PTRADD** | `(unique, 0x22800, 8)` | `(unique, 0x100001fa, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x5da400` | **PTRSUB** | `(unique, 0x100001fa, 8)` | `(const, 0x0, 8), (const, 0xcc288c, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x5da400` | **CAST** | `(unique, 0x10000464, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 48 | `0x5da404` | **COPY** | `(unique, 0x10000442, 8)` | `(unique, 0x22800, 8)` | Direct copy/assignment of a value |
| 49 | `0x5da404` | **COPY** | `(unique, 0x10000452, 4)` | `(unique, 0x10000063, 4)` | Direct copy/assignment of a value |
| 50 | `0x5da408` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x5da408` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x10000442, 8), (unique, 0x1000044a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x5da408` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(unique, 0x10000452, 4), (unique, 0x10000456, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x5da408` | **MULTIEQUAL** | `(ram, 0xcc288c, 1)` | `(ram, 0xcc288c, 1), (ram, 0xcc288c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x5da408` | **MULTIEQUAL** | `(ram, 0xcc290c, 1)` | `(ram, 0xcc290c, 1), (ram, 0xcc290c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x5da414` | **INT_SDIV** | `(unique, 0x100001c4, 4)` | `(register, 0x4000, 4), (const, 0xa, 4)` | Signed integer division |
| 56 | `0x5da418` | **INT_ADD** | `(unique, 0x1000018c, 1)` | `(unique, 0x1000018e, 1), (unique, 0x1000018f, 1)` | Integer addition |
| 57 | `0x5da418` | **INT_MULT** | `(unique, 0x1000018f, 1)` | `(unique, 0x10000190, 1), (const, 0xf6, 1)` | Integer multiplication |
| 58 | `0x5da41c` | **INT_ADD** | `(unique, 0x74800, 1)` | `(unique, 0x1000018c, 1), (const, 0x30, 1)` | Integer addition |
| 59 | `0x5da420` | **INT_SUB** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer subtraction |
| 60 | `0x5da424` | **PTRADD** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x5da424` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4060, 8), (unique, 0x74800, 1)` | Store value to memory address |
| 62 | `0x5da424` | **SUBPIECE** | `(unique, 0x1000018e, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 63 | `0x5da424` | **SUBPIECE** | `(unique, 0x10000190, 1)` | `(unique, 0x100001c4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 64 | `0x5da424` | **INDIRECT** | `(ram, 0xcc288c, 1)` | `(ram, 0xcc288c, 1), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x5da424` | **INDIRECT** | `(ram, 0xcc290c, 1)` | `(ram, 0xcc290c, 1), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x5da42c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 67 | `0x5da42c` | **CBRANCH** | `` | `(ram, 0x5da408, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 68 | `0x5da42c` | **COPY** | `(unique, 0x1000044a, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 69 | `0x5da42c` | **COPY** | `(unique, 0x10000456, 4)` | `(unique, 0x100001c4, 4)` | Direct copy/assignment of a value |
| 70 | `0x5da430` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x7cb00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x5da430` | **MULTIEQUAL** | `(ram, 0xcc288c, 1)` | `(ram, 0xcc288c, 1), (ram, 0xcc288c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x5da430` | **MULTIEQUAL** | `(ram, 0xcc290c, 1)` | `(ram, 0xcc290c, 1), (ram, 0xcc290c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x5da438` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer addition |
| 74 | `0x5da440` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10000468, 4)` | Sign-extend integer to a larger bit-width |
| 75 | `0x5da440` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000202, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 76 | `0x5da440` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1)` | Store value to memory address |
| 77 | `0x5da440` | **INDIRECT** | `(ram, 0xcc288c, 1)` | `(ram, 0xcc288c, 1), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x5da440` | **INDIRECT** | `(ram, 0xcc290c, 1)` | `(ram, 0xcc290c, 1), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x5da440` | **PTRSUB** | `(unique, 0x10000202, 8)` | `(const, 0x0, 8), (const, 0xcc288c, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x5da440` | **CAST** | `(unique, 0x10000468, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 81 | `0x5da444` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322d40, 8), (unique, 0x1000020a, 8)` | Direct function call |
| 82 | `0x5da444` | **INDIRECT** | `(ram, 0xcc288c, 1)` | `(ram, 0xcc288c, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x5da444` | **INDIRECT** | `(ram, 0xcc290c, 1)` | `(ram, 0xcc290c, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x5da444` | **PTRSUB** | `(unique, 0x1000020a, 8)` | `(const, 0x0, 8), (const, 0xcc288c, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x5da44c` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000212, 8), (register, 0x4000, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x5da44c` | **PTRSUB** | `(unique, 0x10000212, 8)` | `(const, 0x0, 8), (const, 0xcc288c, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x5da454` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000028a, 8), (unique, 0x10000352, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x5da454` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 89 | `0x5da454` | **INDIRECT** | `(ram, 0xcc288c, 1)` | `(ram, 0xcc288c, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x5da454` | **INDIRECT** | `(ram, 0xcc290c, 1)` | `(ram, 0xcc290c, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x5da454` | **PTRSUB** | `(unique, 0x1000028a, 8)` | `(const, 0x0, 8), (const, 0xcc288c, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x5da454` | **INT_ADD** | `(unique, 0x10000352, 8)` | `(register, 0x4000, 8), (const, 0x2, 8)` | Integer addition |
| 93 | `0x5da458` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000037a, 8), (const, 0x20, 1)` | Store value to memory address |
| 94 | `0x5da458` | **INDIRECT** | `(ram, 0xcc288c, 1)` | `(ram, 0xcc288c, 1), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x5da458` | **INDIRECT** | `(ram, 0xcc290c, 1)` | `(ram, 0xcc290c, 1), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x5da458` | **PTRADD** | `(unique, 0x1000037a, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 97 | `0x5da458` | **PTRADD** | `(unique, 0x10000382, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 98 | `0x5da458` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000382, 8), (const, 0x20, 1)` | Store value to memory address |
| 99 | `0x5da45c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 100 | `0x5da45c` | **CBRANCH** | `` | `(ram, 0x5da478, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 101 | `0x5da46c` | **INT_2COMP** | `(unique, 0x56900, 4)` | `(register, 0x4008, 4)` | Two's complement negation (unary minus) |
| 102 | `0x5da470` | **COPY** | `(ram, 0xcc290c, 1)` | `(const, 0x2d, 1)` | Direct copy/assignment of a value |
| 103 | `0x5da478` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x1000008f, 4), (const, 0x10000, 4)` | Integer multiplication |
| 104 | `0x5da478` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x30c00, 1)` | Zero-extend integer to a larger bit-width |
| 105 | `0x5da478` | **MULTIEQUAL** | `(unique, 0x1000008f, 4)` | `(register, 0x4008, 4), (unique, 0x56900, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x5da478` | **MULTIEQUAL** | `(ram, 0xcc290c, 1)` | `(ram, 0xcc290c, 1), (ram, 0xcc290c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x5da480` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x4fd00, 4), (const, 0x90001, 4)` | Signed integer less-than (<) |
| 108 | `0x5da480` | **CBRANCH** | `` | `(ram, 0x5da4bc, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 109 | `0x5da488` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 110 | `0x5da490` | **COPY** | `(unique, 0x100003ea, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 111 | `0x5da494` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4058, 4), (const, 0xffff, 4)` | Bitwise AND |
| 112 | `0x5da494` | **SUBPIECE** | `(register, 0x4058, 4)` | `(register, 0x4058, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 113 | `0x5da494` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x100003ea, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x5da494` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x7cb00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x5da498` | **INT_ADD** | `(unique, 0x7c800, 2)` | `(unique, 0x10000192, 2), (const, 0x1, 2)` | Integer addition |
| 116 | `0x5da49c` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 117 | `0x5da4a0` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0x10000470, 2)` | Sign-extend integer to a larger bit-width |
| 118 | `0x5da4a0` | **SUBPIECE** | `(unique, 0x10000192, 2)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 119 | `0x5da4a0` | **CAST** | `(unique, 0x10000470, 2)` | `(unique, 0x7c800, 2)` | Type cast without changing bit representation |
| 120 | `0x5da4a8` | **INT_DIV** | `(register, 0x4058, 8)` | `(unique, 0x85000, 8), (const, 0xa, 8)` | Unsigned integer division |
| 121 | `0x5da4ac` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x63, 4), (unique, 0x24300, 4)` | Unsigned integer less-than (<) |
| 122 | `0x5da4ac` | **CBRANCH** | `` | `(ram, 0x5da494, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 123 | `0x5da4b4` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x0, 4), (unique, 0x10000472, 4)` | Signed integer less-than (<) |
| 124 | `0x5da4b4` | **CBRANCH** | `` | `(ram, 0x5da4c0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 125 | `0x5da4b4` | **CAST** | `(unique, 0x10000472, 4)` | `(unique, 0x7cb00, 4)` | Type cast without changing bit representation |
| 126 | `0x5da4bc` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 127 | `0x5da4c0` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x7cb00, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x5da4c8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer addition |
| 129 | `0x5da4d0` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x23d00, 4), (const, 0xffffffff, 4)` | Integer addition |
| 130 | `0x5da4d4` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4048, 4), (const, 0xffff, 4)` | Bitwise AND |
| 131 | `0x5da4d4` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 132 | `0x5da4dc` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10000476, 4)` | Sign-extend integer to a larger bit-width |
| 133 | `0x5da4dc` | **PTRADD** | `(unique, 0x22800, 8)` | `(unique, 0x100002da, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 134 | `0x5da4dc` | **PTRSUB** | `(unique, 0x100002da, 8)` | `(const, 0x0, 8), (const, 0xcc290c, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x5da4dc` | **CAST** | `(unique, 0x10000476, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 136 | `0x5da4e0` | **COPY** | `(unique, 0x10000432, 8)` | `(unique, 0x22800, 8)` | Direct copy/assignment of a value |
| 137 | `0x5da4e4` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x5da4e4` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x10000432, 8), (unique, 0x1000043a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x5da4e4` | **SUBPIECE** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 140 | `0x5da4e4` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x5da4e4` | **MULTIEQUAL** | `(ram, 0xcc288c, 1)` | `(ram, 0xcc288c, 1), (ram, 0xcc288c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x5da4e4` | **MULTIEQUAL** | `(ram, 0xcc290c, 1)` | `(ram, 0xcc290c, 1), (ram, 0xcc290c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x5da4f0` | **INT_SDIV** | `(unique, 0x100001cc, 4)` | `(register, 0x40b0, 4), (const, 0xa, 4)` | Signed integer division |
| 144 | `0x5da4f4` | **INT_ADD** | `(unique, 0x10000196, 1)` | `(unique, 0x10000198, 1), (unique, 0x10000199, 1)` | Integer addition |
| 145 | `0x5da4f4` | **INT_MULT** | `(unique, 0x10000199, 1)` | `(unique, 0x1000019a, 1), (const, 0xf6, 1)` | Integer multiplication |
| 146 | `0x5da4f8` | **INT_ADD** | `(unique, 0x74800, 1)` | `(unique, 0x10000196, 1), (const, 0x30, 1)` | Integer addition |
| 147 | `0x5da4fc` | **INT_SUB** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer subtraction |
| 148 | `0x5da500` | **PTRADD** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 149 | `0x5da500` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4060, 8), (unique, 0x74800, 1)` | Store value to memory address |
| 150 | `0x5da500` | **SUBPIECE** | `(unique, 0x10000198, 1)` | `(register, 0x40b0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 151 | `0x5da500` | **SUBPIECE** | `(unique, 0x1000019a, 1)` | `(unique, 0x100001cc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 152 | `0x5da500` | **INDIRECT** | `(ram, 0xcc288c, 1)` | `(ram, 0xcc288c, 1), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x5da500` | **INDIRECT** | `(ram, 0xcc290c, 1)` | `(ram, 0xcc290c, 1), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x5da504` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(unique, 0x100001cc, 4)` | Zero-extend integer to a larger bit-width |
| 155 | `0x5da508` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 156 | `0x5da508` | **CBRANCH** | `` | `(ram, 0x5da4e4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 157 | `0x5da508` | **COPY** | `(unique, 0x1000043a, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 158 | `0x5da50c` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x7cb00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x5da50c` | **MULTIEQUAL** | `(ram, 0xcc288c, 1)` | `(ram, 0xcc288c, 1), (ram, 0xcc288c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x5da50c` | **MULTIEQUAL** | `(ram, 0xcc290c, 1)` | `(ram, 0xcc290c, 1), (ram, 0xcc290c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x5da514` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer addition |
| 162 | `0x5da520` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x1000047a, 4)` | Sign-extend integer to a larger bit-width |
| 163 | `0x5da520` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100002e2, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 164 | `0x5da520` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1)` | Store value to memory address |
| 165 | `0x5da520` | **INDIRECT** | `(ram, 0xcc288c, 1)` | `(ram, 0xcc288c, 1), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x5da520` | **INDIRECT** | `(ram, 0xcc290c, 1)` | `(ram, 0xcc290c, 1), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x5da520` | **PTRSUB** | `(unique, 0x100002e2, 8)` | `(const, 0x0, 8), (const, 0xcc290c, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x5da520` | **CAST** | `(unique, 0x1000047a, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 169 | `0x5da524` | **CALL** | `` | `(ram, 0x319af0, 8), (unique, 0x1000021a, 8), (unique, 0x1000032a, 8)` | Direct function call |
| 170 | `0x5da524` | **INDIRECT** | `(ram, 0xcc288c, 1)` | `(ram, 0xcc288c, 1), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x5da524` | **INDIRECT** | `(ram, 0xcc290c, 1)` | `(ram, 0xcc290c, 1), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x5da524` | **PTRSUB** | `(unique, 0x1000021a, 8)` | `(const, 0x0, 8), (const, 0xcc288c, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x5da524` | **PTRSUB** | `(unique, 0x1000032a, 8)` | `(const, 0x0, 8), (const, 0xcc290c, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x5da52c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322d40, 8), (unique, 0x10000222, 8)` | Direct function call |
| 175 | `0x5da52c` | **INDIRECT** | `(ram, 0xcc288c, 1)` | `(ram, 0xcc288c, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x5da52c` | **INDIRECT** | `(ram, 0xcc290c, 1)` | `(ram, 0xcc290c, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x5da52c` | **PTRSUB** | `(unique, 0x10000222, 8)` | `(const, 0x0, 8), (const, 0xcc288c, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x5da534` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000022a, 8), (register, 0x4000, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 179 | `0x5da534` | **PTRSUB** | `(unique, 0x1000022a, 8)` | `(const, 0x0, 8), (const, 0xcc288c, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x5da53c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000029a, 8), (unique, 0x1000035a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 181 | `0x5da53c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 182 | `0x5da53c` | **INDIRECT** | `(ram, 0xcc288c, 1)` | `(ram, 0xcc288c, 1), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x5da53c` | **INDIRECT** | `(ram, 0xcc290c, 1)` | `(ram, 0xcc290c, 1), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x5da53c` | **PTRSUB** | `(unique, 0x1000029a, 8)` | `(const, 0x0, 8), (const, 0xcc288c, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x5da53c` | **INT_ADD** | `(unique, 0x1000035a, 8)` | `(register, 0x4000, 8), (const, 0x2, 8)` | Integer addition |
| 186 | `0x5da540` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000038a, 8), (const, 0x20, 1)` | Store value to memory address |
| 187 | `0x5da540` | **INDIRECT** | `(ram, 0xcc288c, 1)` | `(ram, 0xcc288c, 1), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x5da540` | **INDIRECT** | `(ram, 0xcc290c, 1)` | `(ram, 0xcc290c, 1), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x5da540` | **PTRADD** | `(unique, 0x1000038a, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 190 | `0x5da540` | **PTRADD** | `(unique, 0x10000392, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 191 | `0x5da540` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000392, 8), (const, 0x20, 1)` | Store value to memory address |
| 192 | `0x5da544` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 193 | `0x5da544` | **CBRANCH** | `` | `(ram, 0x5da558, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 194 | `0x5da54c` | **INT_2COMP** | `(unique, 0x56900, 4)` | `(register, 0x4010, 4)` | Two's complement negation (unary minus) |
| 195 | `0x5da550` | **COPY** | `(ram, 0xcc290c, 1)` | `(const, 0x2d, 1)` | Direct copy/assignment of a value |
| 196 | `0x5da558` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x100000bc, 4), (const, 0x10000, 4)` | Integer multiplication |
| 197 | `0x5da558` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x30c00, 1)` | Zero-extend integer to a larger bit-width |
| 198 | `0x5da558` | **MULTIEQUAL** | `(unique, 0x100000bc, 4)` | `(register, 0x4010, 4), (unique, 0x56900, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x5da558` | **MULTIEQUAL** | `(ram, 0xcc290c, 1)` | `(ram, 0xcc290c, 1), (ram, 0xcc290c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x5da560` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x4fd00, 4), (const, 0x90001, 4)` | Signed integer less-than (<) |
| 201 | `0x5da560` | **CBRANCH** | `` | `(ram, 0x5da59c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 202 | `0x5da568` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 203 | `0x5da570` | **COPY** | `(unique, 0x100003e2, 8)` | `(register, 0x40c0, 8)` | Direct copy/assignment of a value |
| 204 | `0x5da574` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4058, 4), (const, 0xffff, 4)` | Bitwise AND |
| 205 | `0x5da574` | **SUBPIECE** | `(register, 0x4058, 4)` | `(register, 0x4058, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 206 | `0x5da574` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x100003e2, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x5da574` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x7cb00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x5da578` | **INT_ADD** | `(unique, 0x7c800, 2)` | `(unique, 0x1000019c, 2), (const, 0x1, 2)` | Integer addition |
| 209 | `0x5da57c` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 210 | `0x5da580` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0x10000482, 2)` | Sign-extend integer to a larger bit-width |
| 211 | `0x5da580` | **SUBPIECE** | `(unique, 0x1000019c, 2)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 212 | `0x5da580` | **CAST** | `(unique, 0x10000482, 2)` | `(unique, 0x7c800, 2)` | Type cast without changing bit representation |
| 213 | `0x5da588` | **INT_DIV** | `(register, 0x4058, 8)` | `(unique, 0x85000, 8), (const, 0xa, 8)` | Unsigned integer division |
| 214 | `0x5da58c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x63, 4), (unique, 0x24300, 4)` | Unsigned integer less-than (<) |
| 215 | `0x5da58c` | **CBRANCH** | `` | `(ram, 0x5da574, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 216 | `0x5da594` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x0, 4), (unique, 0x10000484, 4)` | Signed integer less-than (<) |
| 217 | `0x5da594` | **CBRANCH** | `` | `(ram, 0x5da5a0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 218 | `0x5da594` | **CAST** | `(unique, 0x10000484, 4)` | `(unique, 0x7cb00, 4)` | Type cast without changing bit representation |
| 219 | `0x5da59c` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 220 | `0x5da5a0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer addition |
| 221 | `0x5da5a0` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x7cb00, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x5da5a8` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x23d00, 4), (const, 0xffffffff, 4)` | Integer addition |
| 223 | `0x5da5ac` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4048, 4), (const, 0xffff, 4)` | Bitwise AND |
| 224 | `0x5da5ac` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 225 | `0x5da5b4` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10000488, 4)` | Sign-extend integer to a larger bit-width |
| 226 | `0x5da5b4` | **PTRADD** | `(unique, 0x22800, 8)` | `(unique, 0x100002ea, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 227 | `0x5da5b4` | **PTRSUB** | `(unique, 0x100002ea, 8)` | `(const, 0x0, 8), (const, 0xcc290c, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x5da5b4` | **CAST** | `(unique, 0x10000488, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 229 | `0x5da5b8` | **COPY** | `(unique, 0x10000422, 8)` | `(unique, 0x22800, 8)` | Direct copy/assignment of a value |
| 230 | `0x5da5bc` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x5da5bc` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x10000422, 8), (unique, 0x1000042a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x5da5bc` | **SUBPIECE** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 233 | `0x5da5bc` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x5da5bc` | **MULTIEQUAL** | `(ram, 0xcc288c, 1)` | `(ram, 0xcc288c, 1), (ram, 0xcc288c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x5da5bc` | **MULTIEQUAL** | `(ram, 0xcc290c, 1)` | `(ram, 0xcc290c, 1), (ram, 0xcc290c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x5da5c8` | **INT_SDIV** | `(unique, 0x100001d4, 4)` | `(register, 0x40c0, 4), (const, 0xa, 4)` | Signed integer division |
| 237 | `0x5da5cc` | **INT_ADD** | `(unique, 0x100001a0, 1)` | `(unique, 0x100001a2, 1), (unique, 0x100001a3, 1)` | Integer addition |
| 238 | `0x5da5cc` | **INT_MULT** | `(unique, 0x100001a3, 1)` | `(unique, 0x100001a4, 1), (const, 0xf6, 1)` | Integer multiplication |
| 239 | `0x5da5d0` | **INT_ADD** | `(unique, 0x74800, 1)` | `(unique, 0x100001a0, 1), (const, 0x30, 1)` | Integer addition |
| 240 | `0x5da5d4` | **INT_SUB** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer subtraction |
| 241 | `0x5da5d8` | **PTRADD** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 242 | `0x5da5d8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4060, 8), (unique, 0x74800, 1)` | Store value to memory address |
| 243 | `0x5da5d8` | **SUBPIECE** | `(unique, 0x100001a2, 1)` | `(register, 0x40c0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 244 | `0x5da5d8` | **SUBPIECE** | `(unique, 0x100001a4, 1)` | `(unique, 0x100001d4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 245 | `0x5da5d8` | **INDIRECT** | `(ram, 0xcc288c, 1)` | `(ram, 0xcc288c, 1), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x5da5d8` | **INDIRECT** | `(ram, 0xcc290c, 1)` | `(ram, 0xcc290c, 1), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x5da5dc` | **INT_ZEXT** | `(register, 0x40c0, 8)` | `(unique, 0x100001d4, 4)` | Zero-extend integer to a larger bit-width |
| 248 | `0x5da5e0` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 249 | `0x5da5e0` | **CBRANCH** | `` | `(ram, 0x5da5bc, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 250 | `0x5da5e0` | **COPY** | `(unique, 0x1000042a, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 251 | `0x5da5e4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer addition |
| 252 | `0x5da5e4` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x7cb00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 253 | `0x5da5e4` | **MULTIEQUAL** | `(ram, 0xcc288c, 1)` | `(ram, 0xcc288c, 1), (ram, 0xcc288c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 254 | `0x5da5e4` | **MULTIEQUAL** | `(ram, 0xcc290c, 1)` | `(ram, 0xcc290c, 1), (ram, 0xcc290c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x5da5f0` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x1000048c, 4)` | Sign-extend integer to a larger bit-width |
| 256 | `0x5da5f0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100002f2, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 257 | `0x5da5f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1)` | Store value to memory address |
| 258 | `0x5da5f0` | **INDIRECT** | `(ram, 0xcc288c, 1)` | `(ram, 0xcc288c, 1), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x5da5f0` | **INDIRECT** | `(ram, 0xcc290c, 1)` | `(ram, 0xcc290c, 1), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x5da5f0` | **PTRSUB** | `(unique, 0x100002f2, 8)` | `(const, 0x0, 8), (const, 0xcc290c, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x5da5f0` | **CAST** | `(unique, 0x1000048c, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 262 | `0x5da5f4` | **CALL** | `` | `(ram, 0x319af0, 8), (unique, 0x10000232, 8), (unique, 0x10000332, 8)` | Direct function call |
| 263 | `0x5da5f4` | **INDIRECT** | `(ram, 0xcc288c, 1)` | `(ram, 0xcc288c, 1), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x5da5f4` | **INDIRECT** | `(ram, 0xcc290c, 1)` | `(ram, 0xcc290c, 1), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x5da5f4` | **PTRSUB** | `(unique, 0x10000232, 8)` | `(const, 0x0, 8), (const, 0xcc288c, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x5da5f4` | **PTRSUB** | `(unique, 0x10000332, 8)` | `(const, 0x0, 8), (const, 0xcc290c, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x5da5fc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322d40, 8), (unique, 0x1000023a, 8)` | Direct function call |
| 268 | `0x5da5fc` | **INDIRECT** | `(ram, 0xcc288c, 1)` | `(ram, 0xcc288c, 1), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x5da5fc` | **INDIRECT** | `(ram, 0xcc290c, 1)` | `(ram, 0xcc290c, 1), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x5da5fc` | **PTRSUB** | `(unique, 0x1000023a, 8)` | `(const, 0x0, 8), (const, 0xcc288c, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x5da604` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000242, 8), (register, 0x4000, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 272 | `0x5da604` | **PTRSUB** | `(unique, 0x10000242, 8)` | `(const, 0x0, 8), (const, 0xcc288c, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x5da60c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100002aa, 8), (unique, 0x10000362, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 274 | `0x5da60c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 275 | `0x5da60c` | **INDIRECT** | `(ram, 0xcc288c, 1)` | `(ram, 0xcc288c, 1), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x5da60c` | **INDIRECT** | `(ram, 0xcc290c, 1)` | `(ram, 0xcc290c, 1), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x5da60c` | **PTRSUB** | `(unique, 0x100002aa, 8)` | `(const, 0x0, 8), (const, 0xcc288c, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x5da60c` | **INT_ADD** | `(unique, 0x10000362, 8)` | `(register, 0x4000, 8), (const, 0x2, 8)` | Integer addition |
| 279 | `0x5da610` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000039a, 8), (const, 0x20, 1)` | Store value to memory address |
| 280 | `0x5da610` | **INDIRECT** | `(ram, 0xcc288c, 1)` | `(ram, 0xcc288c, 1), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x5da610` | **INDIRECT** | `(ram, 0xcc290c, 1)` | `(ram, 0xcc290c, 1), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x5da610` | **PTRADD** | `(unique, 0x1000039a, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 283 | `0x5da610` | **PTRADD** | `(unique, 0x100003a2, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 284 | `0x5da610` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003a2, 8), (const, 0x20, 1)` | Store value to memory address |
| 285 | `0x5da614` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(register, 0x4018, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 286 | `0x5da614` | **CBRANCH** | `` | `(ram, 0x5da628, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 287 | `0x5da61c` | **INT_2COMP** | `(unique, 0x56900, 4)` | `(register, 0x4018, 4)` | Two's complement negation (unary minus) |
| 288 | `0x5da620` | **COPY** | `(ram, 0xcc290c, 1)` | `(const, 0x2d, 1)` | Direct copy/assignment of a value |
| 289 | `0x5da628` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x100000e9, 4), (const, 0x10000, 4)` | Integer multiplication |
| 290 | `0x5da628` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x30c00, 1)` | Zero-extend integer to a larger bit-width |
| 291 | `0x5da628` | **MULTIEQUAL** | `(unique, 0x100000e9, 4)` | `(register, 0x4018, 4), (unique, 0x56900, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x5da628` | **MULTIEQUAL** | `(ram, 0xcc290c, 1)` | `(ram, 0xcc290c, 1), (ram, 0xcc290c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x5da630` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x4fd00, 4), (const, 0x90001, 4)` | Signed integer less-than (<) |
| 294 | `0x5da630` | **CBRANCH** | `` | `(ram, 0x5da66c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 295 | `0x5da638` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 296 | `0x5da640` | **COPY** | `(unique, 0x100003da, 8)` | `(register, 0x40b8, 8)` | Direct copy/assignment of a value |
| 297 | `0x5da644` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4058, 4), (const, 0xffff, 4)` | Bitwise AND |
| 298 | `0x5da644` | **SUBPIECE** | `(register, 0x4058, 4)` | `(register, 0x4058, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 299 | `0x5da644` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x100003da, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 300 | `0x5da644` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x7cb00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 301 | `0x5da648` | **INT_ADD** | `(unique, 0x7c800, 2)` | `(unique, 0x100001a6, 2), (const, 0x1, 2)` | Integer addition |
| 302 | `0x5da64c` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 303 | `0x5da650` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0x10000494, 2)` | Sign-extend integer to a larger bit-width |
| 304 | `0x5da650` | **SUBPIECE** | `(unique, 0x100001a6, 2)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 305 | `0x5da650` | **CAST** | `(unique, 0x10000494, 2)` | `(unique, 0x7c800, 2)` | Type cast without changing bit representation |
| 306 | `0x5da658` | **INT_DIV** | `(register, 0x4058, 8)` | `(unique, 0x85000, 8), (const, 0xa, 8)` | Unsigned integer division |
| 307 | `0x5da65c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x63, 4), (unique, 0x24300, 4)` | Unsigned integer less-than (<) |
| 308 | `0x5da65c` | **CBRANCH** | `` | `(ram, 0x5da644, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 309 | `0x5da664` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x0, 4), (unique, 0x10000496, 4)` | Signed integer less-than (<) |
| 310 | `0x5da664` | **CBRANCH** | `` | `(ram, 0x5da670, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 311 | `0x5da664` | **CAST** | `(unique, 0x10000496, 4)` | `(unique, 0x7cb00, 4)` | Type cast without changing bit representation |
| 312 | `0x5da66c` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 313 | `0x5da670` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer addition |
| 314 | `0x5da670` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x7cb00, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 315 | `0x5da678` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x23d00, 4), (const, 0xffffffff, 4)` | Integer addition |
| 316 | `0x5da67c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4048, 4), (const, 0xffff, 4)` | Bitwise AND |
| 317 | `0x5da67c` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 318 | `0x5da684` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x1000049a, 4)` | Sign-extend integer to a larger bit-width |
| 319 | `0x5da684` | **PTRADD** | `(unique, 0x22800, 8)` | `(unique, 0x100002fa, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 320 | `0x5da684` | **PTRSUB** | `(unique, 0x100002fa, 8)` | `(const, 0x0, 8), (const, 0xcc290c, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x5da684` | **CAST** | `(unique, 0x1000049a, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 322 | `0x5da688` | **COPY** | `(unique, 0x10000412, 8)` | `(unique, 0x22800, 8)` | Direct copy/assignment of a value |
| 323 | `0x5da68c` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 324 | `0x5da68c` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x10000412, 8), (unique, 0x1000041a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 325 | `0x5da68c` | **SUBPIECE** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 326 | `0x5da68c` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 327 | `0x5da68c` | **MULTIEQUAL** | `(ram, 0xcc288c, 1)` | `(ram, 0xcc288c, 1), (ram, 0xcc288c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 328 | `0x5da68c` | **MULTIEQUAL** | `(ram, 0xcc290c, 1)` | `(ram, 0xcc290c, 1), (ram, 0xcc290c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 329 | `0x5da698` | **INT_SDIV** | `(unique, 0x100001dc, 4)` | `(register, 0x40b8, 4), (const, 0xa, 4)` | Signed integer division |
| 330 | `0x5da69c` | **INT_ADD** | `(unique, 0x100001aa, 1)` | `(unique, 0x100001ac, 1), (unique, 0x100001ad, 1)` | Integer addition |
| 331 | `0x5da69c` | **INT_MULT** | `(unique, 0x100001ad, 1)` | `(unique, 0x100001ae, 1), (const, 0xf6, 1)` | Integer multiplication |
| 332 | `0x5da6a0` | **INT_ADD** | `(unique, 0x74800, 1)` | `(unique, 0x100001aa, 1), (const, 0x30, 1)` | Integer addition |
| 333 | `0x5da6a4` | **INT_SUB** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer subtraction |
| 334 | `0x5da6a8` | **PTRADD** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 335 | `0x5da6a8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4060, 8), (unique, 0x74800, 1)` | Store value to memory address |
| 336 | `0x5da6a8` | **SUBPIECE** | `(unique, 0x100001ac, 1)` | `(register, 0x40b8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 337 | `0x5da6a8` | **SUBPIECE** | `(unique, 0x100001ae, 1)` | `(unique, 0x100001dc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 338 | `0x5da6a8` | **INDIRECT** | `(ram, 0xcc288c, 1)` | `(ram, 0xcc288c, 1), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x5da6a8` | **INDIRECT** | `(ram, 0xcc290c, 1)` | `(ram, 0xcc290c, 1), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x5da6ac` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(unique, 0x100001dc, 4)` | Zero-extend integer to a larger bit-width |
| 341 | `0x5da6b0` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 342 | `0x5da6b0` | **CBRANCH** | `` | `(ram, 0x5da68c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 343 | `0x5da6b0` | **COPY** | `(unique, 0x1000041a, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 344 | `0x5da6b4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer addition |
| 345 | `0x5da6b4` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x7cb00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 346 | `0x5da6b4` | **MULTIEQUAL** | `(ram, 0xcc288c, 1)` | `(ram, 0xcc288c, 1), (ram, 0xcc288c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 347 | `0x5da6b4` | **MULTIEQUAL** | `(ram, 0xcc290c, 1)` | `(ram, 0xcc290c, 1), (ram, 0xcc290c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 348 | `0x5da6c0` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x1000049e, 4)` | Sign-extend integer to a larger bit-width |
| 349 | `0x5da6c0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000302, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 350 | `0x5da6c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1)` | Store value to memory address |
| 351 | `0x5da6c0` | **INDIRECT** | `(ram, 0xcc288c, 1)` | `(ram, 0xcc288c, 1), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x5da6c0` | **INDIRECT** | `(ram, 0xcc290c, 1)` | `(ram, 0xcc290c, 1), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x5da6c0` | **PTRSUB** | `(unique, 0x10000302, 8)` | `(const, 0x0, 8), (const, 0xcc290c, 8)` | Pointer subtraction or struct field offset access |
| 354 | `0x5da6c0` | **CAST** | `(unique, 0x1000049e, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 355 | `0x5da6c4` | **CALL** | `` | `(ram, 0x319af0, 8), (unique, 0x1000024a, 8), (unique, 0x1000033a, 8)` | Direct function call |
| 356 | `0x5da6c4` | **INDIRECT** | `(ram, 0xcc288c, 1)` | `(ram, 0xcc288c, 1), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x5da6c4` | **INDIRECT** | `(ram, 0xcc290c, 1)` | `(ram, 0xcc290c, 1), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x5da6c4` | **PTRSUB** | `(unique, 0x1000024a, 8)` | `(const, 0x0, 8), (const, 0xcc288c, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x5da6c4` | **PTRSUB** | `(unique, 0x1000033a, 8)` | `(const, 0x0, 8), (const, 0xcc290c, 8)` | Pointer subtraction or struct field offset access |
| 360 | `0x5da6cc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322d40, 8), (unique, 0x10000252, 8)` | Direct function call |
| 361 | `0x5da6cc` | **INDIRECT** | `(ram, 0xcc288c, 1)` | `(ram, 0xcc288c, 1), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x5da6cc` | **INDIRECT** | `(ram, 0xcc290c, 1)` | `(ram, 0xcc290c, 1), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x5da6cc` | **PTRSUB** | `(unique, 0x10000252, 8)` | `(const, 0x0, 8), (const, 0xcc288c, 8)` | Pointer subtraction or struct field offset access |
| 364 | `0x5da6d4` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000025a, 8), (register, 0x4000, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 365 | `0x5da6d4` | **PTRSUB** | `(unique, 0x1000025a, 8)` | `(const, 0x0, 8), (const, 0xcc288c, 8)` | Pointer subtraction or struct field offset access |
| 366 | `0x5da6dc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100002ba, 8), (unique, 0x1000036a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 367 | `0x5da6dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 368 | `0x5da6dc` | **INDIRECT** | `(ram, 0xcc288c, 1)` | `(ram, 0xcc288c, 1), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x5da6dc` | **INDIRECT** | `(ram, 0xcc290c, 1)` | `(ram, 0xcc290c, 1), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x5da6dc` | **PTRSUB** | `(unique, 0x100002ba, 8)` | `(const, 0x0, 8), (const, 0xcc288c, 8)` | Pointer subtraction or struct field offset access |
| 371 | `0x5da6dc` | **INT_ADD** | `(unique, 0x1000036a, 8)` | `(register, 0x4000, 8), (const, 0x2, 8)` | Integer addition |
| 372 | `0x5da6e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003aa, 8), (const, 0x20, 1)` | Store value to memory address |
| 373 | `0x5da6e0` | **INDIRECT** | `(ram, 0xcc288c, 1)` | `(ram, 0xcc288c, 1), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x5da6e0` | **INDIRECT** | `(ram, 0xcc290c, 1)` | `(ram, 0xcc290c, 1), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x5da6e0` | **PTRADD** | `(unique, 0x100003aa, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 376 | `0x5da6e0` | **PTRADD** | `(unique, 0x100003b2, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 377 | `0x5da6e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003b2, 8), (const, 0x20, 1)` | Store value to memory address |
| 378 | `0x5da6e4` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 379 | `0x5da6e4` | **CBRANCH** | `` | `(ram, 0x5da6f8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 380 | `0x5da6ec` | **INT_2COMP** | `(unique, 0x56900, 4)` | `(register, 0x4020, 4)` | Two's complement negation (unary minus) |
| 381 | `0x5da6f0` | **COPY** | `(ram, 0xcc290c, 1)` | `(const, 0x2d, 1)` | Direct copy/assignment of a value |
| 382 | `0x5da6f8` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x10000116, 4), (const, 0x10000, 4)` | Integer multiplication |
| 383 | `0x5da6f8` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x30c00, 1)` | Zero-extend integer to a larger bit-width |
| 384 | `0x5da6f8` | **MULTIEQUAL** | `(unique, 0x10000116, 4)` | `(register, 0x4020, 4), (unique, 0x56900, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 385 | `0x5da6f8` | **MULTIEQUAL** | `(ram, 0xcc290c, 1)` | `(ram, 0xcc290c, 1), (ram, 0xcc290c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 386 | `0x5da700` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x4fd00, 4), (const, 0x90001, 4)` | Signed integer less-than (<) |
| 387 | `0x5da700` | **CBRANCH** | `` | `(ram, 0x5da73c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 388 | `0x5da708` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 389 | `0x5da710` | **COPY** | `(unique, 0x100003d2, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 390 | `0x5da714` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4058, 4), (const, 0xffff, 4)` | Bitwise AND |
| 391 | `0x5da714` | **SUBPIECE** | `(register, 0x4058, 4)` | `(register, 0x4058, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 392 | `0x5da714` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x100003d2, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 393 | `0x5da714` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x7cb00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 394 | `0x5da718` | **INT_ADD** | `(unique, 0x7c800, 2)` | `(unique, 0x100001b0, 2), (const, 0x1, 2)` | Integer addition |
| 395 | `0x5da71c` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 396 | `0x5da720` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0x100004a6, 2)` | Sign-extend integer to a larger bit-width |
| 397 | `0x5da720` | **SUBPIECE** | `(unique, 0x100001b0, 2)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 398 | `0x5da720` | **CAST** | `(unique, 0x100004a6, 2)` | `(unique, 0x7c800, 2)` | Type cast without changing bit representation |
| 399 | `0x5da728` | **INT_DIV** | `(register, 0x4058, 8)` | `(unique, 0x85000, 8), (const, 0xa, 8)` | Unsigned integer division |
| 400 | `0x5da72c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x63, 4), (unique, 0x24300, 4)` | Unsigned integer less-than (<) |
| 401 | `0x5da72c` | **CBRANCH** | `` | `(ram, 0x5da714, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 402 | `0x5da734` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x0, 4), (unique, 0x100004a8, 4)` | Signed integer less-than (<) |
| 403 | `0x5da734` | **CBRANCH** | `` | `(ram, 0x5da740, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 404 | `0x5da734` | **CAST** | `(unique, 0x100004a8, 4)` | `(unique, 0x7cb00, 4)` | Type cast without changing bit representation |
| 405 | `0x5da73c` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 406 | `0x5da740` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer addition |
| 407 | `0x5da740` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x7cb00, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 408 | `0x5da748` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x23d00, 4), (const, 0xffffffff, 4)` | Integer addition |
| 409 | `0x5da74c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4048, 4), (const, 0xffff, 4)` | Bitwise AND |
| 410 | `0x5da74c` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 411 | `0x5da754` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x100004ac, 4)` | Sign-extend integer to a larger bit-width |
| 412 | `0x5da754` | **PTRADD** | `(unique, 0x22800, 8)` | `(unique, 0x1000030a, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 413 | `0x5da754` | **PTRSUB** | `(unique, 0x1000030a, 8)` | `(const, 0x0, 8), (const, 0xcc290c, 8)` | Pointer subtraction or struct field offset access |
| 414 | `0x5da754` | **CAST** | `(unique, 0x100004ac, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 415 | `0x5da758` | **COPY** | `(unique, 0x10000402, 8)` | `(unique, 0x22800, 8)` | Direct copy/assignment of a value |
| 416 | `0x5da75c` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 417 | `0x5da75c` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x10000402, 8), (unique, 0x1000040a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 418 | `0x5da75c` | **SUBPIECE** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 419 | `0x5da75c` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 420 | `0x5da75c` | **MULTIEQUAL** | `(ram, 0xcc288c, 1)` | `(ram, 0xcc288c, 1), (ram, 0xcc288c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 421 | `0x5da75c` | **MULTIEQUAL** | `(ram, 0xcc290c, 1)` | `(ram, 0xcc290c, 1), (ram, 0xcc290c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 422 | `0x5da768` | **INT_SDIV** | `(unique, 0x100001e4, 4)` | `(register, 0x40a0, 4), (const, 0xa, 4)` | Signed integer division |
| 423 | `0x5da76c` | **INT_ADD** | `(unique, 0x100001b4, 1)` | `(unique, 0x100001b6, 1), (unique, 0x100001b7, 1)` | Integer addition |
| 424 | `0x5da76c` | **INT_MULT** | `(unique, 0x100001b7, 1)` | `(unique, 0x100001b8, 1), (const, 0xf6, 1)` | Integer multiplication |
| 425 | `0x5da770` | **INT_ADD** | `(unique, 0x74800, 1)` | `(unique, 0x100001b4, 1), (const, 0x30, 1)` | Integer addition |
| 426 | `0x5da774` | **INT_SUB** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer subtraction |
| 427 | `0x5da778` | **PTRADD** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 428 | `0x5da778` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4060, 8), (unique, 0x74800, 1)` | Store value to memory address |
| 429 | `0x5da778` | **SUBPIECE** | `(unique, 0x100001b6, 1)` | `(register, 0x40a0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 430 | `0x5da778` | **SUBPIECE** | `(unique, 0x100001b8, 1)` | `(unique, 0x100001e4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 431 | `0x5da778` | **INDIRECT** | `(ram, 0xcc288c, 1)` | `(ram, 0xcc288c, 1), (const, 0x34f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x5da778` | **INDIRECT** | `(ram, 0xcc290c, 1)` | `(ram, 0xcc290c, 1), (const, 0x34f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x5da77c` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(unique, 0x100001e4, 4)` | Zero-extend integer to a larger bit-width |
| 434 | `0x5da780` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 435 | `0x5da780` | **CBRANCH** | `` | `(ram, 0x5da75c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 436 | `0x5da780` | **COPY** | `(unique, 0x1000040a, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 437 | `0x5da784` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer addition |
| 438 | `0x5da784` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x7cb00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 439 | `0x5da784` | **MULTIEQUAL** | `(ram, 0xcc288c, 1)` | `(ram, 0xcc288c, 1), (ram, 0xcc288c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 440 | `0x5da784` | **MULTIEQUAL** | `(ram, 0xcc290c, 1)` | `(ram, 0xcc290c, 1), (ram, 0xcc290c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 441 | `0x5da790` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x100004b0, 4)` | Sign-extend integer to a larger bit-width |
| 442 | `0x5da790` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000312, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 443 | `0x5da790` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1)` | Store value to memory address |
| 444 | `0x5da790` | **INDIRECT** | `(ram, 0xcc288c, 1)` | `(ram, 0xcc288c, 1), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x5da790` | **INDIRECT** | `(ram, 0xcc290c, 1)` | `(ram, 0xcc290c, 1), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x5da790` | **PTRSUB** | `(unique, 0x10000312, 8)` | `(const, 0x0, 8), (const, 0xcc290c, 8)` | Pointer subtraction or struct field offset access |
| 447 | `0x5da790` | **CAST** | `(unique, 0x100004b0, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 448 | `0x5da794` | **CALL** | `` | `(ram, 0x319af0, 8), (unique, 0x10000262, 8), (unique, 0x10000342, 8)` | Direct function call |
| 449 | `0x5da794` | **INDIRECT** | `(ram, 0xcc288c, 1)` | `(ram, 0xcc288c, 1), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x5da794` | **INDIRECT** | `(ram, 0xcc290c, 1)` | `(ram, 0xcc290c, 1), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x5da794` | **PTRSUB** | `(unique, 0x10000262, 8)` | `(const, 0x0, 8), (const, 0xcc288c, 8)` | Pointer subtraction or struct field offset access |
| 452 | `0x5da794` | **PTRSUB** | `(unique, 0x10000342, 8)` | `(const, 0x0, 8), (const, 0xcc290c, 8)` | Pointer subtraction or struct field offset access |
| 453 | `0x5da79c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322d40, 8), (unique, 0x1000026a, 8)` | Direct function call |
| 454 | `0x5da79c` | **INDIRECT** | `(ram, 0xcc288c, 1)` | `(ram, 0xcc288c, 1), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x5da79c` | **INDIRECT** | `(ram, 0xcc290c, 1)` | `(ram, 0xcc290c, 1), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x5da79c` | **PTRSUB** | `(unique, 0x1000026a, 8)` | `(const, 0x0, 8), (const, 0xcc288c, 8)` | Pointer subtraction or struct field offset access |
| 457 | `0x5da7a4` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000272, 8), (register, 0x4000, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 458 | `0x5da7a4` | **PTRSUB** | `(unique, 0x10000272, 8)` | `(const, 0x0, 8), (const, 0xcc288c, 8)` | Pointer subtraction or struct field offset access |
| 459 | `0x5da7ac` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100002ca, 8), (unique, 0x10000372, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 460 | `0x5da7ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 461 | `0x5da7ac` | **INDIRECT** | `(ram, 0xcc288c, 1)` | `(ram, 0xcc288c, 1), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x5da7ac` | **INDIRECT** | `(ram, 0xcc290c, 1)` | `(ram, 0xcc290c, 1), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x5da7ac` | **PTRSUB** | `(unique, 0x100002ca, 8)` | `(const, 0x0, 8), (const, 0xcc288c, 8)` | Pointer subtraction or struct field offset access |
| 464 | `0x5da7ac` | **INT_ADD** | `(unique, 0x10000372, 8)` | `(register, 0x4000, 8), (const, 0x2, 8)` | Integer addition |
| 465 | `0x5da7b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003ba, 8), (const, 0x20, 1)` | Store value to memory address |
| 466 | `0x5da7b0` | **INDIRECT** | `(ram, 0xcc288c, 1)` | `(ram, 0xcc288c, 1), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x5da7b0` | **INDIRECT** | `(ram, 0xcc290c, 1)` | `(ram, 0xcc290c, 1), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x5da7b0` | **PTRADD** | `(unique, 0x100003ba, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 469 | `0x5da7b0` | **PTRADD** | `(unique, 0x100003c2, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 470 | `0x5da7b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003c2, 8), (const, 0x20, 1)` | Store value to memory address |
| 471 | `0x5da7b4` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(register, 0x4028, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 472 | `0x5da7b4` | **CBRANCH** | `` | `(ram, 0x5da7c8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 473 | `0x5da7bc` | **INT_2COMP** | `(unique, 0x56900, 4)` | `(register, 0x4028, 4)` | Two's complement negation (unary minus) |
| 474 | `0x5da7c0` | **COPY** | `(ram, 0xcc290c, 1)` | `(const, 0x2d, 1)` | Direct copy/assignment of a value |
| 475 | `0x5da7c8` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x10000143, 4), (const, 0x10000, 4)` | Integer multiplication |
| 476 | `0x5da7c8` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x30c00, 1)` | Zero-extend integer to a larger bit-width |
| 477 | `0x5da7c8` | **MULTIEQUAL** | `(unique, 0x10000143, 4)` | `(register, 0x4028, 4), (unique, 0x56900, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 478 | `0x5da7c8` | **MULTIEQUAL** | `(ram, 0xcc290c, 1)` | `(ram, 0xcc290c, 1), (ram, 0xcc290c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 479 | `0x5da7d0` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x4fd00, 4), (const, 0x90001, 4)` | Signed integer less-than (<) |
| 480 | `0x5da7d0` | **CBRANCH** | `` | `(ram, 0x5da80c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 481 | `0x5da7d8` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 482 | `0x5da7e0` | **COPY** | `(unique, 0x100003ca, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 483 | `0x5da7e4` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4058, 4), (const, 0xffff, 4)` | Bitwise AND |
| 484 | `0x5da7e4` | **SUBPIECE** | `(register, 0x4058, 4)` | `(register, 0x4058, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 485 | `0x5da7e4` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x100003ca, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 486 | `0x5da7e4` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x7cb00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 487 | `0x5da7e8` | **INT_ADD** | `(unique, 0x7c800, 2)` | `(unique, 0x100001ba, 2), (const, 0x1, 2)` | Integer addition |
| 488 | `0x5da7ec` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 489 | `0x5da7f0` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0x100004b8, 2)` | Sign-extend integer to a larger bit-width |
| 490 | `0x5da7f0` | **SUBPIECE** | `(unique, 0x100001ba, 2)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 491 | `0x5da7f0` | **CAST** | `(unique, 0x100004b8, 2)` | `(unique, 0x7c800, 2)` | Type cast without changing bit representation |
| 492 | `0x5da7f8` | **INT_DIV** | `(register, 0x4058, 8)` | `(unique, 0x85000, 8), (const, 0xa, 8)` | Unsigned integer division |
| 493 | `0x5da7fc` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x63, 4), (unique, 0x24300, 4)` | Unsigned integer less-than (<) |
| 494 | `0x5da7fc` | **CBRANCH** | `` | `(ram, 0x5da7e4, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 495 | `0x5da804` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x100004ba, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 496 | `0x5da804` | **CBRANCH** | `` | `(ram, 0x5da810, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 497 | `0x5da804` | **CAST** | `(unique, 0x100004ba, 4)` | `(unique, 0x7cb00, 4)` | Type cast without changing bit representation |
| 498 | `0x5da80c` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 499 | `0x5da810` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer addition |
| 500 | `0x5da810` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x7cb00, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 501 | `0x5da818` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x23d00, 4), (const, 0xffffffff, 4)` | Integer addition |
| 502 | `0x5da81c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4048, 4), (const, 0xffff, 4)` | Bitwise AND |
| 503 | `0x5da81c` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 504 | `0x5da824` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x100004be, 4)` | Sign-extend integer to a larger bit-width |
| 505 | `0x5da824` | **PTRADD** | `(unique, 0x22800, 8)` | `(unique, 0x1000031a, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 506 | `0x5da824` | **PTRSUB** | `(unique, 0x1000031a, 8)` | `(const, 0x0, 8), (const, 0xcc290c, 8)` | Pointer subtraction or struct field offset access |
| 507 | `0x5da824` | **CAST** | `(unique, 0x100004be, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 508 | `0x5da828` | **COPY** | `(unique, 0x100003f2, 8)` | `(unique, 0x22800, 8)` | Direct copy/assignment of a value |
| 509 | `0x5da82c` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 510 | `0x5da82c` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x100003f2, 8), (unique, 0x100003fa, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 511 | `0x5da82c` | **SUBPIECE** | `(register, 0x4098, 4)` | `(register, 0x4098, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 512 | `0x5da82c` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 513 | `0x5da82c` | **MULTIEQUAL** | `(ram, 0xcc288c, 1)` | `(ram, 0xcc288c, 1), (ram, 0xcc288c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 514 | `0x5da82c` | **MULTIEQUAL** | `(ram, 0xcc290c, 1)` | `(ram, 0xcc290c, 1), (ram, 0xcc290c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 515 | `0x5da838` | **INT_SDIV** | `(unique, 0x100001ec, 4)` | `(register, 0x4098, 4), (const, 0xa, 4)` | Signed integer division |
| 516 | `0x5da83c` | **INT_ADD** | `(unique, 0x100001be, 1)` | `(unique, 0x100001c0, 1), (unique, 0x100001c1, 1)` | Integer addition |
| 517 | `0x5da83c` | **INT_MULT** | `(unique, 0x100001c1, 1)` | `(unique, 0x100001c2, 1), (const, 0xf6, 1)` | Integer multiplication |
| 518 | `0x5da840` | **INT_ADD** | `(unique, 0x74800, 1)` | `(unique, 0x100001be, 1), (const, 0x30, 1)` | Integer addition |
| 519 | `0x5da844` | **INT_SUB** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer subtraction |
| 520 | `0x5da848` | **PTRADD** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 521 | `0x5da848` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4060, 8), (unique, 0x74800, 1)` | Store value to memory address |
| 522 | `0x5da848` | **SUBPIECE** | `(unique, 0x100001c0, 1)` | `(register, 0x4098, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 523 | `0x5da848` | **SUBPIECE** | `(unique, 0x100001c2, 1)` | `(unique, 0x100001ec, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 524 | `0x5da848` | **INDIRECT** | `(ram, 0xcc288c, 1)` | `(ram, 0xcc288c, 1), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x5da848` | **INDIRECT** | `(ram, 0xcc290c, 1)` | `(ram, 0xcc290c, 1), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x5da84c` | **INT_ZEXT** | `(register, 0x4098, 8)` | `(unique, 0x100001ec, 4)` | Zero-extend integer to a larger bit-width |
| 527 | `0x5da850` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 528 | `0x5da850` | **CBRANCH** | `` | `(ram, 0x5da82c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 529 | `0x5da850` | **COPY** | `(unique, 0x100003fa, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 530 | `0x5da854` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer addition |
| 531 | `0x5da854` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x7cb00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 532 | `0x5da854` | **MULTIEQUAL** | `(ram, 0xcc288c, 1)` | `(ram, 0xcc288c, 1), (ram, 0xcc288c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 533 | `0x5da854` | **MULTIEQUAL** | `(ram, 0xcc290c, 1)` | `(ram, 0xcc290c, 1), (ram, 0xcc290c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 534 | `0x5da858` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x100004c2, 4)` | Sign-extend integer to a larger bit-width |
| 535 | `0x5da858` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000322, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 536 | `0x5da858` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1)` | Store value to memory address |
| 537 | `0x5da858` | **INDIRECT** | `(ram, 0xcc288c, 1)` | `(ram, 0xcc288c, 1), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x5da858` | **INDIRECT** | `(ram, 0xcc290c, 1)` | `(ram, 0xcc290c, 1), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x5da858` | **PTRSUB** | `(unique, 0x10000322, 8)` | `(const, 0x0, 8), (const, 0xcc290c, 8)` | Pointer subtraction or struct field offset access |
| 540 | `0x5da858` | **CAST** | `(unique, 0x100004c2, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 541 | `0x5da86c` | **CALL** | `` | `(ram, 0x319af0, 8), (unique, 0x1000027a, 8), (unique, 0x1000034a, 8)` | Direct function call |
| 542 | `0x5da86c` | **INDIRECT** | `(ram, 0xcc288c, 1)` | `(ram, 0xcc288c, 1), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x5da86c` | **INDIRECT** | `(ram, 0xcc290c, 1)` | `(ram, 0xcc290c, 1), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x5da86c` | **PTRSUB** | `(unique, 0x1000027a, 8)` | `(const, 0x0, 8), (const, 0xcc288c, 8)` | Pointer subtraction or struct field offset access |
| 545 | `0x5da86c` | **PTRSUB** | `(unique, 0x1000034a, 8)` | `(const, 0x0, 8), (const, 0xcc290c, 8)` | Pointer subtraction or struct field offset access |
| 546 | `0x5da888` | **CALL** | `` | `(ram, 0x329010, 8), (unique, 0x10000282, 8)` | Direct function call |
| 547 | `0x5da888` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 548 | `0x5da888` | **INDIRECT** | `(ram, 0xcc288c, 1)` | `(ram, 0xcc288c, 1), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x5da888` | **COPY** | `(ram, 0xcc288c, 1)` | `(ram, 0xcc288c, 1)` | Direct copy/assignment of a value |
| 550 | `0x5da888` | **INDIRECT** | `(ram, 0xcc290c, 1)` | `(ram, 0xcc290c, 1), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x5da888` | **COPY** | `(ram, 0xcc290c, 1)` | `(ram, 0xcc290c, 1)` | Direct copy/assignment of a value |
| 552 | `0x5da888` | **PTRSUB** | `(unique, 0x10000282, 8)` | `(const, 0x0, 8), (const, 0xcc288c, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_2COMP | Two's complement negation (unary minus) |
| COPY | Direct copy/assignment of a value |
| INT_MULT | Integer multiplication |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_AND | Bitwise AND |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_ADD | Integer addition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_DIV | Unsigned integer division |
| INT_LESS | Unsigned integer less-than (<) |
| PTRADD | Pointer arithmetic with element-size scaling |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SDIV | Signed integer division |
| INT_SUB | Integer subtraction |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| sVar3 | (register, 0x4000, 8) | ? | — | 131 | 2979 | 2848 |
| sVar3 | (register, 0x4000, 8) | ? | — | 251 | 2980 | 2729 |
| sVar3 | (register, 0x4000, 8) | ? | — | 365 | 2981 | 2616 |
| sVar3 | (register, 0x4000, 8) | ? | — | 479 | 2982 | 2503 |
| sVar3 | (register, 0x4000, 8) | ? | — | 593 | 2983 | 2390 |
| bVar2 | (unique, 0x30c00, 1) | ? | — | 42 | 2450 | 2408 |
| bVar2 | (unique, 0x30c00, 1) | ? | — | 151 | 2483 | 2332 |
| bVar2 | (unique, 0x30c00, 1) | ? | — | 271 | 2520 | 2249 |
| bVar2 | (unique, 0x30c00, 1) | ? | — | 385 | 2557 | 2172 |
| bVar2 | (unique, 0x30c00, 1) | ? | — | 499 | 2594 | 2095 |
| bVar2 | (unique, 0x30c00, 1) | ? | — | 613 | 2631 | 2018 |
| uVar1 | (unique, 0x24300, 4) | ? | — | 68 | 95 | 27 |
| uVar1 | (unique, 0x24300, 4) | ? | — | 184 | 211 | 27 |
| uVar1 | (unique, 0x24300, 4) | ? | — | 301 | 328 | 27 |
| uVar1 | (unique, 0x24300, 4) | ? | — | 415 | 442 | 27 |
| uVar1 | (unique, 0x24300, 4) | ? | — | 529 | 556 | 27 |
| uVar1 | (unique, 0x24300, 4) | ? | — | 643 | 670 | 27 |
| uVar1 | (unique, 0x100001cc, 4) | ? | — | 1022 | 2723 | 1701 |
| uVar1 | (unique, 0x100001d4, 4) | ? | — | 962 | 2725 | 1763 |
| uVar1 | (unique, 0x100001dc, 4) | ? | — | 905 | 2727 | 1822 |
| uVar1 | (unique, 0x100001e4, 4) | ? | — | 848 | 2729 | 1881 |
| uVar1 | (unique, 0x100001ec, 4) | ? | — | 791 | 2731 | 1940 |
| pcVar7 | (unique, 0x100003f2, 8) | ? | — | 2224 | 3004 | 780 |
| pcVar7 | (unique, 0x100003fa, 8) | ? | — | 2224 | 3005 | 781 |
| pcVar7 | (unique, 0x10000402, 8) | ? | — | 2228 | 3006 | 778 |
| pcVar7 | (unique, 0x1000040a, 8) | ? | — | 2228 | 3007 | 779 |
| pcVar7 | (unique, 0x10000412, 8) | ? | — | 2232 | 3008 | 776 |
| pcVar7 | (unique, 0x1000041a, 8) | ? | — | 2232 | 3009 | 777 |
| pcVar7 | (unique, 0x10000422, 8) | ? | — | 2236 | 3010 | 774 |
| pcVar7 | (unique, 0x1000042a, 8) | ? | — | 2236 | 3011 | 775 |
| pcVar7 | (unique, 0x10000432, 8) | ? | — | 2240 | 3012 | 772 |
| pcVar7 | (unique, 0x1000043a, 8) | ? | — | 2240 | 3013 | 773 |
| pcVar7 | (unique, 0x10000442, 8) | ? | — | 2244 | 3014 | 770 |
| pcVar7 | (unique, 0x1000044a, 8) | ? | — | 2244 | 3015 | 771 |
| pcVar7 | (register, 0x4060, 8) | ? | — | 1080 | 2244 | 1164 |
| pcVar7 | (register, 0x4060, 8) | ? | — | 1020 | 2240 | 1220 |
| pcVar7 | (register, 0x4060, 8) | ? | — | 960 | 2236 | 1276 |
| pcVar7 | (register, 0x4060, 8) | ? | — | 903 | 2232 | 1329 |
| pcVar7 | (register, 0x4060, 8) | ? | — | 846 | 2228 | 1382 |
| pcVar7 | (register, 0x4060, 8) | ? | — | 789 | 2224 | 1435 |
| uVar6 | (unique, 0x100003ca, 8) | ? | — | 2182 | 2999 | 817 |
| uVar6 | (unique, 0x100003d2, 8) | ? | — | 2185 | 3000 | 815 |
| uVar6 | (unique, 0x100003da, 8) | ? | — | 2188 | 3001 | 813 |
| uVar6 | (unique, 0x100003e2, 8) | ? | — | 2191 | 3002 | 811 |
| uVar6 | (unique, 0x100003ea, 8) | ? | — | 2194 | 3003 | 809 |
| uVar6 | (register, 0x4050, 8) | ? | — | 1017 | 2124 | 1107 |
| uVar6 | (register, 0x4050, 8) | ? | — | 980 | 2124 | 1144 |
| uVar6 | (register, 0x4050, 8) | ? | — | 1017 | 2124 | 1107 |
| uVar6 | (register, 0x4050, 8) | ? | — | 957 | 2121 | 1164 |
| uVar6 | (register, 0x4050, 8) | ? | — | 920 | 2121 | 1201 |
| uVar6 | (register, 0x4050, 8) | ? | — | 957 | 2121 | 1164 |
| uVar6 | (register, 0x4050, 8) | ? | — | 900 | 2118 | 1218 |
| uVar6 | (register, 0x4050, 8) | ? | — | 863 | 2118 | 1255 |
| uVar6 | (register, 0x4050, 8) | ? | — | 900 | 2118 | 1218 |
| uVar6 | (register, 0x4050, 8) | ? | — | 843 | 2115 | 1272 |
| uVar6 | (register, 0x4050, 8) | ? | — | 806 | 2115 | 1309 |
| uVar6 | (register, 0x4050, 8) | ? | — | 843 | 2115 | 1272 |
| uVar6 | (register, 0x4050, 8) | ? | — | 786 | 2112 | 1326 |
| uVar6 | (register, 0x4050, 8) | ? | — | 749 | 2112 | 1363 |
| uVar6 | (register, 0x4050, 8) | ? | — | 786 | 2112 | 1326 |
| uVar6 | (register, 0x4058, 8) | ? | — | 2134 | 2194 | 60 |
| uVar6 | (register, 0x4058, 8) | ? | — | 209 | 2194 | 1985 |
| uVar6 | (register, 0x4058, 8) | ? | — | 2139 | 2191 | 52 |
| uVar6 | (register, 0x4058, 8) | ? | — | 326 | 2191 | 1865 |
| uVar6 | (register, 0x4058, 8) | ? | — | 2144 | 2188 | 44 |
| uVar6 | (register, 0x4058, 8) | ? | — | 440 | 2188 | 1748 |
| uVar6 | (register, 0x4058, 8) | ? | — | 2149 | 2185 | 36 |
| uVar6 | (register, 0x4058, 8) | ? | — | 554 | 2185 | 1631 |
| uVar6 | (register, 0x4058, 8) | ? | — | 2154 | 2182 | 28 |
| uVar6 | (register, 0x4058, 8) | ? | — | 668 | 2182 | 1514 |
| uVar5 | (unique, 0x7cb00, 4) | ? | — | 81 | 3020 | 2939 |
| uVar5 | (unique, 0x7cb00, 4) | ? | — | 197 | 3025 | 2828 |
| uVar5 | (unique, 0x7cb00, 4) | ? | — | 314 | 3030 | 2716 |
| uVar5 | (unique, 0x7cb00, 4) | ? | — | 428 | 3035 | 2607 |
| uVar5 | (unique, 0x7cb00, 4) | ? | — | 542 | 3040 | 2498 |
| uVar5 | (unique, 0x7cb00, 4) | ? | — | 656 | 3045 | 2389 |
| uVar5 | (register, 0x4048, 4) | ? | — | 118 | 2464 | 2346 |
| uVar5 | (register, 0x4048, 4) | ? | — | 1032 | 2464 | 1432 |
| uVar5 | (register, 0x4048, 4) | ? | — | 2461 | 2673 | 212 |
| uVar5 | (register, 0x4048, 4) | ? | — | 2461 | 2466 | 5 |
| uVar5 | (register, 0x4048, 4) | ? | — | 2463 | 2465 | 2 |
| uVar5 | (register, 0x4048, 4) | ? | — | 234 | 2501 | 2267 |
| uVar5 | (register, 0x4048, 4) | ? | — | 972 | 2501 | 1529 |
| uVar5 | (register, 0x4048, 4) | ? | — | 2498 | 2681 | 183 |
| uVar5 | (register, 0x4048, 4) | ? | — | 2498 | 2503 | 5 |
| uVar5 | (register, 0x4048, 4) | ? | — | 2500 | 2502 | 2 |
| uVar5 | (register, 0x4048, 4) | ? | — | 348 | 2538 | 2190 |
| uVar5 | (register, 0x4048, 4) | ? | — | 912 | 2538 | 1626 |
| uVar5 | (register, 0x4048, 4) | ? | — | 2535 | 2689 | 154 |
| uVar5 | (register, 0x4048, 4) | ? | — | 2535 | 2540 | 5 |
| uVar5 | (register, 0x4048, 4) | ? | — | 2537 | 2539 | 2 |
| uVar5 | (register, 0x4048, 4) | ? | — | 462 | 2575 | 2113 |
| uVar5 | (register, 0x4048, 4) | ? | — | 855 | 2575 | 1720 |
| uVar5 | (register, 0x4048, 4) | ? | — | 2572 | 2697 | 125 |
| uVar5 | (register, 0x4048, 4) | ? | — | 2572 | 2577 | 5 |
| uVar5 | (register, 0x4048, 4) | ? | — | 2574 | 2576 | 2 |
| uVar5 | (register, 0x4048, 4) | ? | — | 576 | 2612 | 2036 |
| uVar5 | (register, 0x4048, 4) | ? | — | 798 | 2612 | 1814 |
| uVar5 | (register, 0x4048, 4) | ? | — | 2609 | 2705 | 96 |
| uVar5 | (register, 0x4048, 4) | ? | — | 2609 | 2614 | 5 |
| uVar5 | (register, 0x4048, 4) | ? | — | 2611 | 2613 | 2 |
| uVar5 | (register, 0x4048, 4) | ? | — | 690 | 2649 | 1959 |
| uVar5 | (register, 0x4048, 4) | ? | — | 741 | 2649 | 1908 |
| uVar5 | (register, 0x4048, 4) | ? | — | 2646 | 2713 | 67 |
| uVar5 | (register, 0x4048, 4) | ? | — | 2646 | 2651 | 5 |
| uVar5 | (register, 0x4048, 4) | ? | — | 2648 | 2650 | 2 |
| uVar4 | (register, 0x4040, 4) | ? | — | 118 | 2450 | 2332 |
| uVar4 | (register, 0x4040, 4) | ? | — | 234 | 2483 | 2249 |
| uVar4 | (register, 0x4040, 4) | ? | — | 348 | 2520 | 2172 |
| uVar4 | (register, 0x4040, 4) | ? | — | 462 | 2557 | 2095 |
| uVar4 | (register, 0x4040, 4) | ? | — | 576 | 2594 | 2018 |
| uVar4 | (register, 0x4040, 4) | ? | — | 690 | 2631 | 1941 |
| Num2 | (unique, 0x56900, 4) | ? | — | 158 | 2492 | 2334 |
| Num2 | (unique, 0x1000008f, 4) | ? | — | 164 | 3023 | 2859 |
| Num2 | (register, 0x4008, 4) | ? | — | 151 | 2492 | 2341 |
| Num1 | (unique, 0x56900, 4) | ? | — | 1090 | 2456 | 1366 |
| Num1 | (unique, 0x10000063, 4) | ? | — | 48 | 3018 | 2970 |
| Num1 | (unique, 0x10000452, 4) | ? | — | 2441 | 3016 | 575 |
| Num1 | (unique, 0x10000456, 4) | ? | — | 2441 | 3017 | 576 |
| Num1 | (register, 0x4000, 4) | ? | — | 2441 | 2721 | 280 |
| Num1 | (register, 0x4000, 4) | ? | — | 42 | 2456 | 2414 |
| Num4 | (unique, 0x56900, 4) | ? | — | 389 | 2566 | 2177 |
| Num4 | (unique, 0x100000e9, 4) | ? | — | 395 | 3033 | 2638 |
| Num4 | (register, 0x4018, 4) | ? | — | 385 | 2566 | 2181 |
| Num3 | (unique, 0x56900, 4) | ? | — | 275 | 2529 | 2254 |
| Num3 | (unique, 0x100000bc, 4) | ? | — | 281 | 3028 | 2747 |
| Num3 | (register, 0x4010, 4) | ? | — | 271 | 2529 | 2258 |
| uVar8 | (register, 0x4050, 8) | ? | — | 1077 | 2127 | 1050 |
| uVar8 | (register, 0x4050, 8) | ? | — | 1040 | 2127 | 1087 |
| uVar8 | (register, 0x4050, 8) | ? | — | 1077 | 2127 | 1050 |
| uVar8 | (register, 0x4058, 8) | ? | — | 2129 | 2197 | 68 |
| uVar8 | (register, 0x4058, 8) | ? | — | 67 | 2197 | 2130 |
| uVar8 | (register, 0x4058, 8) | ? | — | 93 | 2197 | 2104 |
| uVar8 | (register, 0x4098, 8) | ? | — | 2380 | 2717 | 337 |
| uVar8 | (register, 0x4098, 8) | ? | — | 34 | 2999 | 2965 |
| uVar8 | (register, 0x4098, 8) | ? | — | 791 | 2383 | 1592 |
| uVar8 | (register, 0x40a0, 8) | ? | — | 2389 | 2709 | 320 |
| uVar8 | (register, 0x40a0, 8) | ? | — | 35 | 3000 | 2965 |
| uVar8 | (register, 0x40a0, 8) | ? | — | 848 | 2392 | 1544 |
| uVar8 | (register, 0x40b0, 8) | ? | — | 2398 | 2685 | 287 |
| uVar8 | (register, 0x40b0, 8) | ? | — | 38 | 3003 | 2965 |
| uVar8 | (register, 0x40b0, 8) | ? | — | 1022 | 2401 | 1379 |
| uVar8 | (register, 0x40b8, 8) | ? | — | 2407 | 2701 | 294 |
| uVar8 | (register, 0x40b8, 8) | ? | — | 36 | 3001 | 2965 |
| uVar8 | (register, 0x40b8, 8) | ? | — | 905 | 2410 | 1505 |
| uVar8 | (register, 0x40c0, 8) | ? | — | 2416 | 2693 | 277 |
| uVar8 | (register, 0x40c0, 8) | ? | — | 37 | 3002 | 2965 |
| uVar8 | (register, 0x40c0, 8) | ? | — | 962 | 2419 | 1457 |
| Num6 | (unique, 0x56900, 4) | ? | — | 617 | 2640 | 2023 |
| Num6 | (unique, 0x10000143, 4) | ? | — | 623 | 3043 | 2420 |
| Num6 | (register, 0x4028, 4) | ? | — | 613 | 2640 | 2027 |
| Num5 | (unique, 0x56900, 4) | ? | — | 503 | 2603 | 2100 |
| Num5 | (unique, 0x10000116, 4) | ? | — | 509 | 3038 | 2529 |
| Num5 | (register, 0x4020, 4) | ? | — | 499 | 2603 | 2104 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Num2 | typedef Int32 sdword | 3 |
| Num1 | typedef Int32 sdword | 6 |
| Num4 | typedef Int32 sdword | 3 |
| Num3 | typedef Int32 sdword | 3 |
| Num6 | typedef Int32 sdword | 3 |
| Num5 | typedef Int32 sdword | 3 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pcVar7 | (register, 0x4060, 8) | 0x5da408 | PTRADD@0x5da424, STORE@0x5da424 |
| pcVar7 | (register, 0x4060, 8) | 0x5da4e4 | PTRADD@0x5da500, STORE@0x5da500 |
| pcVar7 | (register, 0x4060, 8) | 0x5da5bc | PTRADD@0x5da5d8, STORE@0x5da5d8 |
| pcVar7 | (register, 0x4060, 8) | 0x5da68c | PTRADD@0x5da6a8, STORE@0x5da6a8 |
| pcVar7 | (register, 0x4060, 8) | 0x5da75c | PTRADD@0x5da778, STORE@0x5da778 |
| pcVar7 | (register, 0x4060, 8) | 0x5da82c | PTRADD@0x5da848, STORE@0x5da848 |
| uVar6 | (register, 0x4050, 8) | 0x5da4e4 | INT_SUB@0x5da4fc |
| uVar6 | (register, 0x4050, 8) | 0x5da5bc | INT_SUB@0x5da5d4 |
| uVar6 | (register, 0x4050, 8) | 0x5da68c | INT_SUB@0x5da6a4 |
| uVar6 | (register, 0x4050, 8) | 0x5da75c | INT_SUB@0x5da774 |
| uVar6 | (register, 0x4050, 8) | 0x5da82c | INT_SUB@0x5da844 |
| uVar6 | (register, 0x4058, 8) | 0x5da494 | SUBPIECE@0x5da494 |
| uVar6 | (register, 0x4058, 8) | 0x5da574 | SUBPIECE@0x5da574 |
| uVar6 | (register, 0x4058, 8) | 0x5da644 | SUBPIECE@0x5da644 |
| uVar6 | (register, 0x4058, 8) | 0x5da714 | SUBPIECE@0x5da714 |
| uVar6 | (register, 0x4058, 8) | 0x5da7e4 | SUBPIECE@0x5da7e4 |
| uVar5 | (register, 0x4048, 4) | 0x5da430 | INT_ADD@0x5da438 |
| uVar5 | (register, 0x4048, 4) | 0x5da3e4 | INT_ADD@0x5da3ec, INT_AND@0x5da3f8, MULTIEQUAL@0x5da430 |
| uVar5 | (register, 0x4048, 4) | 0x5da3b8 | SUBPIECE@0x5da3c4 |
| uVar5 | (register, 0x4048, 4) | 0x5da50c | INT_ADD@0x5da514 |
| uVar5 | (register, 0x4048, 4) | 0x5da4c0 | INT_ADD@0x5da4c8, INT_AND@0x5da4d4, MULTIEQUAL@0x5da50c |
| uVar5 | (register, 0x4048, 4) | 0x5da494 | SUBPIECE@0x5da4a0 |
| uVar5 | (register, 0x4048, 4) | 0x5da5e4 | INT_ADD@0x5da5e4 |
| uVar5 | (register, 0x4048, 4) | 0x5da5a0 | INT_ADD@0x5da5a0, INT_AND@0x5da5ac, MULTIEQUAL@0x5da5e4 |
| uVar5 | (register, 0x4048, 4) | 0x5da574 | SUBPIECE@0x5da580 |
| uVar5 | (register, 0x4048, 4) | 0x5da6b4 | INT_ADD@0x5da6b4 |
| uVar5 | (register, 0x4048, 4) | 0x5da670 | INT_ADD@0x5da670, INT_AND@0x5da67c, MULTIEQUAL@0x5da6b4 |
| uVar5 | (register, 0x4048, 4) | 0x5da644 | SUBPIECE@0x5da650 |
| uVar5 | (register, 0x4048, 4) | 0x5da784 | INT_ADD@0x5da784 |
| uVar5 | (register, 0x4048, 4) | 0x5da740 | INT_ADD@0x5da740, INT_AND@0x5da74c, MULTIEQUAL@0x5da784 |
| uVar5 | (register, 0x4048, 4) | 0x5da714 | SUBPIECE@0x5da720 |
| uVar5 | (register, 0x4048, 4) | 0x5da854 | INT_ADD@0x5da854 |
| uVar5 | (register, 0x4048, 4) | 0x5da810 | INT_ADD@0x5da810, INT_AND@0x5da81c, MULTIEQUAL@0x5da854 |
| uVar5 | (register, 0x4048, 4) | 0x5da7e4 | SUBPIECE@0x5da7f0 |
| Num2 | (unique, 0x1000008f, 4) | 0x5da478 | CAST@0x5da370, INT_MULT@0x5da478 |
| Num1 | (unique, 0x10000063, 4) | 0x5da39c | INT_MULT@0x5da39c, CAST@0x5da3b4, COPY@0x5da404 |
| Num1 | (register, 0x4000, 4) | 0x5da408 | INT_SDIV@0x5da414, SUBPIECE@0x5da424 |
| Num4 | (unique, 0x100000e9, 4) | 0x5da628 | CAST@0x5da368, INT_MULT@0x5da628 |
| Num3 | (unique, 0x100000bc, 4) | 0x5da558 | CAST@0x5da36c, INT_MULT@0x5da558 |
| uVar8 | (register, 0x4050, 8) | 0x5da408 | INT_SUB@0x5da420 |
| uVar8 | (register, 0x4058, 8) | 0x5da3b8 | SUBPIECE@0x5da3b8 |
| uVar8 | (register, 0x4098, 8) | 0x5da82c | SUBPIECE@0x5da82c, SUBPIECE@0x5da848 |
| uVar8 | (register, 0x40a0, 8) | 0x5da75c | SUBPIECE@0x5da75c, SUBPIECE@0x5da778 |
| uVar8 | (register, 0x40b0, 8) | 0x5da4e4 | SUBPIECE@0x5da4e4, SUBPIECE@0x5da500 |
| uVar8 | (register, 0x40b8, 8) | 0x5da68c | SUBPIECE@0x5da68c, SUBPIECE@0x5da6a8 |
| uVar8 | (register, 0x40c0, 8) | 0x5da5bc | SUBPIECE@0x5da5bc, SUBPIECE@0x5da5d8 |
| Num6 | (unique, 0x10000143, 4) | 0x5da7c8 | CAST@0x5da360, INT_MULT@0x5da7c8 |
| Num5 | (unique, 0x10000116, 4) | 0x5da6f8 | CAST@0x5da364, INT_MULT@0x5da6f8 |

### SSA Def-Use Graph

Nodes: 154 | Edges: 402

## Decompiler AST

Nodes: 1162 | Edges: 1161

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5da348 | — |
| block_1 | BlockNode | B1 | 0x5da384 | — |
| block_2 | BlockNode | B2 | 0x5da39c | — |
| block_3 | BlockNode | B3 | 0x5da3e0 | — |
| block_4 | BlockNode | B4 | 0x5da3a8 | — |
| block_5 | BlockNode | B5 | 0x5da3b8 | — |
| block_6 | BlockNode | B6 | 0x5da3d4 | — |
| block_7 | BlockNode | B7 | 0x5da3e4 | — |
| block_8 | BlockNode | B8 | 0x5da408 | — |
| block_9 | BlockNode | B9 | 0x5da430 | — |
| block_10 | BlockNode | B10 | 0x5da460 | — |
| block_11 | BlockNode | B11 | 0x5da478 | — |
| block_12 | BlockNode | B12 | 0x5da4bc | — |
| block_13 | BlockNode | B13 | 0x5da484 | — |
| block_14 | BlockNode | B14 | 0x5da494 | — |
| block_15 | BlockNode | B15 | 0x5da4b0 | — |
| block_16 | BlockNode | B16 | 0x5da4c0 | — |
| block_17 | BlockNode | B17 | 0x5da4e4 | — |
| block_18 | BlockNode | B18 | 0x5da50c | — |
| block_19 | BlockNode | B19 | 0x5da548 | — |
| block_20 | BlockNode | B20 | 0x5da558 | — |
| block_21 | BlockNode | B21 | 0x5da59c | — |
| block_22 | BlockNode | B22 | 0x5da564 | — |
| block_23 | BlockNode | B23 | 0x5da574 | — |
| block_24 | BlockNode | B24 | 0x5da590 | — |
| block_25 | BlockNode | B25 | 0x5da5a0 | — |
| block_26 | BlockNode | B26 | 0x5da5bc | — |
| block_27 | BlockNode | B27 | 0x5da5e4 | — |
| block_28 | BlockNode | B28 | 0x5da618 | — |
| block_29 | BlockNode | B29 | 0x5da628 | — |
| block_30 | BlockNode | B30 | 0x5da66c | — |
| block_31 | BlockNode | B31 | 0x5da634 | — |
| block_32 | BlockNode | B32 | 0x5da644 | — |
| block_33 | BlockNode | B33 | 0x5da660 | — |
| block_34 | BlockNode | B34 | 0x5da670 | — |
| block_35 | BlockNode | B35 | 0x5da68c | — |
| block_36 | BlockNode | B36 | 0x5da6b4 | — |
| block_37 | BlockNode | B37 | 0x5da6e8 | — |
| block_38 | BlockNode | B38 | 0x5da6f8 | — |
| block_39 | BlockNode | B39 | 0x5da73c | — |
| block_40 | BlockNode | B40 | 0x5da704 | — |
| block_41 | BlockNode | B41 | 0x5da714 | — |
| block_42 | BlockNode | B42 | 0x5da730 | — |
| block_43 | BlockNode | B43 | 0x5da740 | — |
| block_44 | BlockNode | B44 | 0x5da75c | — |
| block_45 | BlockNode | B45 | 0x5da784 | — |
| block_46 | BlockNode | B46 | 0x5da7b8 | — |
| block_47 | BlockNode | B47 | 0x5da7c8 | — |
| block_48 | BlockNode | B48 | 0x5da80c | — |
| block_49 | BlockNode | B49 | 0x5da7d4 | — |
| block_50 | BlockNode | B50 | 0x5da7e4 | — |
| block_51 | BlockNode | B51 | 0x5da800 | — |
| block_52 | BlockNode | B52 | 0x5da810 | — |
| block_53 | BlockNode | B53 | 0x5da82c | — |
| block_54 | BlockNode | B54 | 0x5da854 | — |
| stmt_0 | StmtNode | assignment | 0x5da360 | 0 |
| expr_1 | ExprNode | (register, 0x4098, 8) (unique, 0x100004b4, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x5da360 | 1 |
| expr_3 | ExprNode | (unique, 0x100004b4, 4) (unique, 0x10000143, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x5da364 | 2 |
| expr_5 | ExprNode | (register, 0x40a0, 8) (unique, 0x100004a2, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x5da364 | 3 |
| expr_7 | ExprNode | (unique, 0x100004a2, 4) (unique, 0x10000116, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x5da368 | 4 |
| expr_9 | ExprNode | (register, 0x40b8, 8) (unique, 0x10000490, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x5da368 | 5 |
| expr_11 | ExprNode | (unique, 0x10000490, 4) (unique, 0x100000e9, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x5da36c | 6 |
| expr_13 | ExprNode | (register, 0x40c0, 8) (unique, 0x1000047e, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x5da36c | 7 |
| expr_15 | ExprNode | (unique, 0x1000047e, 4) (unique, 0x100000bc, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x5da370 | 8 |
| expr_17 | ExprNode | (register, 0x40b0, 8) (unique, 0x1000046c, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x5da370 | 9 |
| expr_19 | ExprNode | (unique, 0x1000046c, 4) (unique, 0x1000008f, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x5da378 | 10 |
| expr_21 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x5da378 | 11 |
| expr_23 | ExprNode | None (ram, 0x5da384, 1), (unique, 0x30c00, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x5da390 | 12 |
| expr_25 | ExprNode | (unique, 0x56900, 4) (register, 0x4000, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x5da394 | 13 |
| expr_27 | ExprNode | (ram, 0xcc288c, 1) (const, 0x2d, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x5da39c | 14 |
| expr_29 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x10000063, 4), (const, 0x10000, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x5da39c | 15 |
| expr_31 | ExprNode | (register, 0x4040, 4) (unique, 0x30c00, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x5da39c | 16 |
| expr_33 | ExprNode | (unique, 0x10000063, 4) (unique, 0x56900, 4), (register, 0x4000, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x5da39c | 17 |
| expr_35 | ExprNode | (ram, 0xcc288c, 1) (ram, 0xcc288c, 1), (ram, 0xcc288c, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x5da3a4 | 18 |
| expr_37 | ExprNode | (unique, 0x2b00, 1) (unique, 0x4fd00, 4), (const, 0x90001, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x5da3a4 | 19 |
| expr_39 | ExprNode | None (ram, 0x5da3e0, 1), (unique, 0x2b00, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x5da3ac | 20 |
| expr_41 | ExprNode | (register, 0x4048, 4) (const, 0x1, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x5da3b4 | 21 |
| expr_43 | ExprNode | (register, 0x4058, 8) (unique, 0x1000045a, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x5da3b4 | 22 |
| expr_45 | ExprNode | (unique, 0x1000045a, 4) (unique, 0x10000063, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x5da3b8 | 23 |
| expr_47 | ExprNode | (unique, 0x24300, 4) (register, 0x4058, 4), (const, 0xffff, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x5da3b8 | 24 |
| expr_49 | ExprNode | (register, 0x4058, 4) (register, 0x4058, 8), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x5da3b8 | 25 |
| expr_51 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (register, 0x4058, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5da3b8 | 26 |
| expr_53 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (unique, 0x7cb00, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x5da3bc | 27 |
| expr_55 | ExprNode | (unique, 0x7c800, 2) (unique, 0x10000188, 2), (const, 0x1, 2) | — | — |
| stmt_56 | StmtNode | assignment | 0x5da3c0 | 28 |
| expr_57 | ExprNode | (unique, 0x85000, 8) (unique, 0x24300, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x5da3c4 | 29 |
| expr_59 | ExprNode | (unique, 0x7cb00, 4) (unique, 0x1000045e, 2) | — | — |
| stmt_60 | StmtNode | assignment | 0x5da3c4 | 30 |
| expr_61 | ExprNode | (unique, 0x10000188, 2) (register, 0x4048, 4), (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x5da3c4 | 31 |
| expr_63 | ExprNode | (unique, 0x1000045e, 2) (unique, 0x7c800, 2) | — | — |
| stmt_64 | StmtNode | assignment | 0x5da3cc | 32 |
| expr_65 | ExprNode | (register, 0x4058, 8) (unique, 0x85000, 8), (const, 0xa, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x5da3d0 | 33 |
| expr_67 | ExprNode | (unique, 0x1d00, 1) (const, 0x63, 4), (unique, 0x24300, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x5da3d0 | 34 |
| expr_69 | ExprNode | None (ram, 0x5da3b8, 1), (unique, 0x1d00, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x5da3d8 | 35 |
| expr_71 | ExprNode | (unique, 0x2800, 1) (const, 0x0, 4), (unique, 0x10000460, 4) | — | — |
| stmt_72 | StmtNode | branch | 0x5da3d8 | 36 |
| expr_73 | ExprNode | None (ram, 0x5da3e4, 1), (unique, 0x2800, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x5da3d8 | 37 |
| expr_75 | ExprNode | (unique, 0x10000460, 4) (unique, 0x7cb00, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x5da3e0 | 38 |
| expr_77 | ExprNode | (register, 0x4048, 4) (const, 0x1, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x5da3e4 | 39 |
| expr_79 | ExprNode | (register, 0x4048, 4) (unique, 0x7cb00, 4), (register, 0x4048, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x5da3ec | 40 |
| expr_81 | ExprNode | (unique, 0x23d00, 4) (register, 0x4040, 4), (register, 0x4048, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x5da3f4 | 41 |
| expr_83 | ExprNode | (unique, 0x78c00, 4) (unique, 0x23d00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x5da3f8 | 42 |
| expr_85 | ExprNode | (unique, 0x24300, 4) (register, 0x4048, 4), (const, 0xffff, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x5da3f8 | 43 |
| expr_87 | ExprNode | (register, 0x4050, 8) (unique, 0x24300, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x5da400 | 44 |
| expr_89 | ExprNode | (unique, 0xb700, 8) (unique, 0x10000464, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x5da400 | 45 |
| expr_91 | ExprNode | (unique, 0x22800, 8) (unique, 0x100001fa, 8), (unique, 0xb700, 8), (const, 0x... | — | — |
| stmt_92 | StmtNode | assignment | 0x5da400 | 46 |
| expr_93 | ExprNode | (unique, 0x100001fa, 8) (const, 0x0, 8), (const, 0xcc288c, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x5da400 | 47 |
| expr_95 | ExprNode | (unique, 0x10000464, 4) (unique, 0x78c00, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x5da404 | 48 |
| expr_97 | ExprNode | (unique, 0x10000442, 8) (unique, 0x22800, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x5da404 | 49 |
| expr_99 | ExprNode | (unique, 0x10000452, 4) (unique, 0x10000063, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x5da408 | 50 |
| expr_101 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (register, 0x4050, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x5da408 | 51 |
| expr_103 | ExprNode | (register, 0x4060, 8) (unique, 0x10000442, 8), (unique, 0x1000044a, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x5da408 | 52 |
| expr_105 | ExprNode | (register, 0x4000, 4) (unique, 0x10000452, 4), (unique, 0x10000456, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x5da408 | 53 |
| expr_107 | ExprNode | (ram, 0xcc288c, 1) (ram, 0xcc288c, 1), (ram, 0xcc288c, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x5da408 | 54 |
| expr_109 | ExprNode | (ram, 0xcc290c, 1) (ram, 0xcc290c, 1), (ram, 0xcc290c, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x5da414 | 55 |
| expr_111 | ExprNode | (unique, 0x100001c4, 4) (register, 0x4000, 4), (const, 0xa, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x5da418 | 56 |
| expr_113 | ExprNode | (unique, 0x1000018c, 1) (unique, 0x1000018e, 1), (unique, 0x1000018f, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x5da418 | 57 |
| expr_115 | ExprNode | (unique, 0x1000018f, 1) (unique, 0x10000190, 1), (const, 0xf6, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x5da41c | 58 |
| expr_117 | ExprNode | (unique, 0x74800, 1) (unique, 0x1000018c, 1), (const, 0x30, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x5da420 | 59 |
| expr_119 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x5da424 | 60 |
| expr_121 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 8), (const, 0xffffffffffffffff, 8), ... | — | — |
| stmt_122 | StmtNode | store | 0x5da424 | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (register, 0x4060, 8), (unique, 0x74800, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x5da424 | 62 |
| expr_125 | ExprNode | (unique, 0x1000018e, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x5da424 | 63 |
| expr_127 | ExprNode | (unique, 0x10000190, 1) (unique, 0x100001c4, 4), (const, 0x0, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x5da424 | 64 |
| expr_129 | ExprNode | (ram, 0xcc288c, 1) (ram, 0xcc288c, 1), (const, 0x439, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x5da424 | 65 |
| expr_131 | ExprNode | (ram, 0xcc290c, 1) (ram, 0xcc290c, 1), (const, 0x439, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x5da42c | 66 |
| expr_133 | ExprNode | (unique, 0x31400, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | branch | 0x5da42c | 67 |
| expr_135 | ExprNode | None (ram, 0x5da408, 1), (unique, 0x31400, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x5da42c | 68 |
| expr_137 | ExprNode | (unique, 0x1000044a, 8) (register, 0x4060, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x5da42c | 69 |
| expr_139 | ExprNode | (unique, 0x10000456, 4) (unique, 0x100001c4, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x5da430 | 70 |
| expr_141 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (unique, 0x7cb00, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x5da430 | 71 |
| expr_143 | ExprNode | (ram, 0xcc288c, 1) (ram, 0xcc288c, 1), (ram, 0xcc288c, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x5da430 | 72 |
| expr_145 | ExprNode | (ram, 0xcc290c, 1) (ram, 0xcc290c, 1), (ram, 0xcc290c, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x5da438 | 73 |
| expr_147 | ExprNode | (unique, 0x23d00, 4) (register, 0x4040, 4), (register, 0x4048, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x5da440 | 74 |
| expr_149 | ExprNode | (unique, 0xb700, 8) (unique, 0x10000468, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x5da440 | 75 |
| expr_151 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000202, 8), (unique, 0xb700, 8), (const, 0x1... | — | — |
| stmt_152 | StmtNode | store | 0x5da440 | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x5da440 | 77 |
| expr_155 | ExprNode | (ram, 0xcc288c, 1) (ram, 0xcc288c, 1), (const, 0x81, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x5da440 | 78 |
| expr_157 | ExprNode | (ram, 0xcc290c, 1) (ram, 0xcc290c, 1), (const, 0x81, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x5da440 | 79 |
| expr_159 | ExprNode | (unique, 0x10000202, 8) (const, 0x0, 8), (const, 0xcc288c, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x5da440 | 80 |
| expr_161 | ExprNode | (unique, 0x10000468, 4) (unique, 0x23d00, 4) | — | — |
| stmt_162 | StmtNode | call | 0x5da444 | 81 |
| expr_163 | ExprNode | (register, 0x4000, 8) (ram, 0x322d40, 8), (unique, 0x1000020a, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x5da444 | 82 |
| expr_165 | ExprNode | (ram, 0xcc288c, 1) (ram, 0xcc288c, 1), (const, 0x83, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x5da444 | 83 |
| expr_167 | ExprNode | (ram, 0xcc290c, 1) (ram, 0xcc290c, 1), (const, 0x83, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x5da444 | 84 |
| expr_169 | ExprNode | (unique, 0x1000020a, 8) (const, 0x0, 8), (const, 0xcc288c, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x5da44c | 85 |
| expr_171 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000212, 8), (register, 0x4000, 8), (const, ... | — | — |
| stmt_172 | StmtNode | assignment | 0x5da44c | 86 |
| expr_173 | ExprNode | (unique, 0x10000212, 8) (const, 0x0, 8), (const, 0xcc288c, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x5da454 | 87 |
| expr_175 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000028a, 8), (unique, 0x10000352, 8), (const,... | — | — |
| stmt_176 | StmtNode | store | 0x5da454 | 88 |
| expr_177 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x5da454 | 89 |
| expr_179 | ExprNode | (ram, 0xcc288c, 1) (ram, 0xcc288c, 1), (const, 0x91, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x5da454 | 90 |
| expr_181 | ExprNode | (ram, 0xcc290c, 1) (ram, 0xcc290c, 1), (const, 0x91, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x5da454 | 91 |
| expr_183 | ExprNode | (unique, 0x1000028a, 8) (const, 0x0, 8), (const, 0xcc288c, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x5da454 | 92 |
| expr_185 | ExprNode | (unique, 0x10000352, 8) (register, 0x4000, 8), (const, 0x2, 8) | — | — |
| stmt_186 | StmtNode | store | 0x5da458 | 93 |
| expr_187 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000037a, 8), (const, 0x20, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x5da458 | 94 |
| expr_189 | ExprNode | (ram, 0xcc288c, 1) (ram, 0xcc288c, 1), (const, 0x94, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x5da458 | 95 |
| expr_191 | ExprNode | (ram, 0xcc290c, 1) (ram, 0xcc290c, 1), (const, 0x94, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x5da458 | 96 |
| expr_193 | ExprNode | (unique, 0x1000037a, 8) (unique, 0x24100, 8), (const, 0x0, 8), (const, 0x1, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x5da458 | 97 |
| expr_195 | ExprNode | (unique, 0x10000382, 8) (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_196 | StmtNode | store | 0x5da458 | 98 |
| expr_197 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000382, 8), (const, 0x20, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x5da45c | 99 |
| expr_199 | ExprNode | (unique, 0x30c00, 1) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_200 | StmtNode | branch | 0x5da45c | 100 |
| expr_201 | ExprNode | None (ram, 0x5da478, 1), (unique, 0x30c00, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x5da46c | 101 |
| expr_203 | ExprNode | (unique, 0x56900, 4) (register, 0x4008, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x5da470 | 102 |
| expr_205 | ExprNode | (ram, 0xcc290c, 1) (const, 0x2d, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x5da478 | 103 |
| expr_207 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x1000008f, 4), (const, 0x10000, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x5da478 | 104 |
| expr_209 | ExprNode | (register, 0x4040, 4) (unique, 0x30c00, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x5da478 | 105 |
| expr_211 | ExprNode | (unique, 0x1000008f, 4) (register, 0x4008, 4), (unique, 0x56900, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x5da478 | 106 |
| expr_213 | ExprNode | (ram, 0xcc290c, 1) (ram, 0xcc290c, 1), (ram, 0xcc290c, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x5da480 | 107 |
| expr_215 | ExprNode | (unique, 0x2b00, 1) (unique, 0x4fd00, 4), (const, 0x90001, 4) | — | — |
| stmt_216 | StmtNode | branch | 0x5da480 | 108 |
| expr_217 | ExprNode | None (ram, 0x5da4bc, 1), (unique, 0x2b00, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x5da488 | 109 |
| expr_219 | ExprNode | (register, 0x4048, 4) (const, 0x1, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x5da490 | 110 |
| expr_221 | ExprNode | (unique, 0x100003ea, 8) (register, 0x40b0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x5da494 | 111 |
| expr_223 | ExprNode | (unique, 0x24300, 4) (register, 0x4058, 4), (const, 0xffff, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x5da494 | 112 |
| expr_225 | ExprNode | (register, 0x4058, 4) (register, 0x4058, 8), (const, 0x0, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x5da494 | 113 |
| expr_227 | ExprNode | (register, 0x4058, 8) (unique, 0x100003ea, 8), (register, 0x4058, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x5da494 | 114 |
| expr_229 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (unique, 0x7cb00, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x5da498 | 115 |
| expr_231 | ExprNode | (unique, 0x7c800, 2) (unique, 0x10000192, 2), (const, 0x1, 2) | — | — |
| stmt_232 | StmtNode | assignment | 0x5da49c | 116 |
| expr_233 | ExprNode | (unique, 0x85000, 8) (unique, 0x24300, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x5da4a0 | 117 |
| expr_235 | ExprNode | (unique, 0x7cb00, 4) (unique, 0x10000470, 2) | — | — |
| stmt_236 | StmtNode | assignment | 0x5da4a0 | 118 |
| expr_237 | ExprNode | (unique, 0x10000192, 2) (register, 0x4048, 4), (const, 0x0, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x5da4a0 | 119 |
| expr_239 | ExprNode | (unique, 0x10000470, 2) (unique, 0x7c800, 2) | — | — |
| stmt_240 | StmtNode | assignment | 0x5da4a8 | 120 |
| expr_241 | ExprNode | (register, 0x4058, 8) (unique, 0x85000, 8), (const, 0xa, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x5da4ac | 121 |
| expr_243 | ExprNode | (unique, 0x1d00, 1) (const, 0x63, 4), (unique, 0x24300, 4) | — | — |
| stmt_244 | StmtNode | branch | 0x5da4ac | 122 |
| expr_245 | ExprNode | None (ram, 0x5da494, 1), (unique, 0x1d00, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x5da4b4 | 123 |
| expr_247 | ExprNode | (unique, 0x2800, 1) (const, 0x0, 4), (unique, 0x10000472, 4) | — | — |
| stmt_248 | StmtNode | branch | 0x5da4b4 | 124 |
| expr_249 | ExprNode | None (ram, 0x5da4c0, 1), (unique, 0x2800, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x5da4b4 | 125 |
| expr_251 | ExprNode | (unique, 0x10000472, 4) (unique, 0x7cb00, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x5da4bc | 126 |
| expr_253 | ExprNode | (register, 0x4048, 4) (const, 0x1, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x5da4c0 | 127 |
| expr_255 | ExprNode | (register, 0x4048, 4) (unique, 0x7cb00, 4), (register, 0x4048, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x5da4c8 | 128 |
| expr_257 | ExprNode | (unique, 0x23d00, 4) (register, 0x4040, 4), (register, 0x4048, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x5da4d0 | 129 |
| expr_259 | ExprNode | (unique, 0x78c00, 4) (unique, 0x23d00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x5da4d4 | 130 |
| expr_261 | ExprNode | (unique, 0x24300, 4) (register, 0x4048, 4), (const, 0xffff, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x5da4d4 | 131 |
| expr_263 | ExprNode | (register, 0x4050, 8) (unique, 0x24300, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x5da4dc | 132 |
| expr_265 | ExprNode | (unique, 0xb700, 8) (unique, 0x10000476, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x5da4dc | 133 |
| expr_267 | ExprNode | (unique, 0x22800, 8) (unique, 0x100002da, 8), (unique, 0xb700, 8), (const, 0x... | — | — |
| stmt_268 | StmtNode | assignment | 0x5da4dc | 134 |
| expr_269 | ExprNode | (unique, 0x100002da, 8) (const, 0x0, 8), (const, 0xcc290c, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x5da4dc | 135 |
| expr_271 | ExprNode | (unique, 0x10000476, 4) (unique, 0x78c00, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x5da4e0 | 136 |
| expr_273 | ExprNode | (unique, 0x10000432, 8) (unique, 0x22800, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x5da4e4 | 137 |
| expr_275 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (register, 0x4050, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x5da4e4 | 138 |
| expr_277 | ExprNode | (register, 0x4060, 8) (unique, 0x10000432, 8), (unique, 0x1000043a, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x5da4e4 | 139 |
| expr_279 | ExprNode | (register, 0x40b0, 4) (register, 0x40b0, 8), (const, 0x0, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x5da4e4 | 140 |
| expr_281 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (register, 0x40b0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x5da4e4 | 141 |
| expr_283 | ExprNode | (ram, 0xcc288c, 1) (ram, 0xcc288c, 1), (ram, 0xcc288c, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x5da4e4 | 142 |
| expr_285 | ExprNode | (ram, 0xcc290c, 1) (ram, 0xcc290c, 1), (ram, 0xcc290c, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x5da4f0 | 143 |
| expr_287 | ExprNode | (unique, 0x100001cc, 4) (register, 0x40b0, 4), (const, 0xa, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x5da4f4 | 144 |
| expr_289 | ExprNode | (unique, 0x10000196, 1) (unique, 0x10000198, 1), (unique, 0x10000199, 1) | — | — |
| stmt_290 | StmtNode | assignment | 0x5da4f4 | 145 |
| expr_291 | ExprNode | (unique, 0x10000199, 1) (unique, 0x1000019a, 1), (const, 0xf6, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x5da4f8 | 146 |
| expr_293 | ExprNode | (unique, 0x74800, 1) (unique, 0x10000196, 1), (const, 0x30, 1) | — | — |
| stmt_294 | StmtNode | assignment | 0x5da4fc | 147 |
| expr_295 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x5da500 | 148 |
| expr_297 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 8), (const, 0xffffffffffffffff, 8), ... | — | — |
| stmt_298 | StmtNode | store | 0x5da500 | 149 |
| expr_299 | ExprNode | None (const, 0x1b1, 4), (register, 0x4060, 8), (unique, 0x74800, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x5da500 | 150 |
| expr_301 | ExprNode | (unique, 0x10000198, 1) (register, 0x40b0, 8), (const, 0x0, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x5da500 | 151 |
| expr_303 | ExprNode | (unique, 0x1000019a, 1) (unique, 0x100001cc, 4), (const, 0x0, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x5da500 | 152 |
| expr_305 | ExprNode | (ram, 0xcc288c, 1) (ram, 0xcc288c, 1), (const, 0x3fd, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x5da500 | 153 |
| expr_307 | ExprNode | (ram, 0xcc290c, 1) (ram, 0xcc290c, 1), (const, 0x3fd, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x5da504 | 154 |
| expr_309 | ExprNode | (register, 0x40b0, 8) (unique, 0x100001cc, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x5da508 | 155 |
| expr_311 | ExprNode | (unique, 0x31400, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | branch | 0x5da508 | 156 |
| expr_313 | ExprNode | None (ram, 0x5da4e4, 1), (unique, 0x31400, 1) | — | — |
| stmt_314 | StmtNode | assignment | 0x5da508 | 157 |
| expr_315 | ExprNode | (unique, 0x1000043a, 8) (register, 0x4060, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x5da50c | 158 |
| expr_317 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (unique, 0x7cb00, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x5da50c | 159 |
| expr_319 | ExprNode | (ram, 0xcc288c, 1) (ram, 0xcc288c, 1), (ram, 0xcc288c, 1) | — | — |
| stmt_320 | StmtNode | assignment | 0x5da50c | 160 |
| expr_321 | ExprNode | (ram, 0xcc290c, 1) (ram, 0xcc290c, 1), (ram, 0xcc290c, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x5da514 | 161 |
| expr_323 | ExprNode | (unique, 0x23d00, 4) (register, 0x4040, 4), (register, 0x4048, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x5da520 | 162 |
| expr_325 | ExprNode | (unique, 0xb700, 8) (unique, 0x1000047a, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x5da520 | 163 |
| expr_327 | ExprNode | (unique, 0xe300, 8) (unique, 0x100002e2, 8), (unique, 0xb700, 8), (const, 0x1... | — | — |
| stmt_328 | StmtNode | store | 0x5da520 | 164 |
| expr_329 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | — | — |
| stmt_330 | StmtNode | assignment | 0x5da520 | 165 |
| expr_331 | ExprNode | (ram, 0xcc288c, 1) (ram, 0xcc288c, 1), (const, 0xf6, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x5da520 | 166 |
| expr_333 | ExprNode | (ram, 0xcc290c, 1) (ram, 0xcc290c, 1), (const, 0xf6, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x5da520 | 167 |
| expr_335 | ExprNode | (unique, 0x100002e2, 8) (const, 0x0, 8), (const, 0xcc290c, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x5da520 | 168 |
| expr_337 | ExprNode | (unique, 0x1000047a, 4) (unique, 0x23d00, 4) | — | — |
| stmt_338 | StmtNode | call | 0x5da524 | 169 |
| expr_339 | ExprNode | None (ram, 0x319af0, 8), (unique, 0x1000021a, 8), (unique, 0x1000032a, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x5da524 | 170 |
| expr_341 | ExprNode | (ram, 0xcc288c, 1) (ram, 0xcc288c, 1), (const, 0xf8, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x5da524 | 171 |
| expr_343 | ExprNode | (ram, 0xcc290c, 1) (ram, 0xcc290c, 1), (const, 0xf8, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x5da524 | 172 |
| expr_345 | ExprNode | (unique, 0x1000021a, 8) (const, 0x0, 8), (const, 0xcc288c, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x5da524 | 173 |
| expr_347 | ExprNode | (unique, 0x1000032a, 8) (const, 0x0, 8), (const, 0xcc290c, 8) | — | — |
| stmt_348 | StmtNode | call | 0x5da52c | 174 |
| expr_349 | ExprNode | (register, 0x4000, 8) (ram, 0x322d40, 8), (unique, 0x10000222, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x5da52c | 175 |
| expr_351 | ExprNode | (ram, 0xcc288c, 1) (ram, 0xcc288c, 1), (const, 0xfb, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x5da52c | 176 |
| expr_353 | ExprNode | (ram, 0xcc290c, 1) (ram, 0xcc290c, 1), (const, 0xfb, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x5da52c | 177 |
| expr_355 | ExprNode | (unique, 0x10000222, 8) (const, 0x0, 8), (const, 0xcc288c, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x5da534 | 178 |
| expr_357 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000022a, 8), (register, 0x4000, 8), (const, ... | — | — |
| stmt_358 | StmtNode | assignment | 0x5da534 | 179 |
| expr_359 | ExprNode | (unique, 0x1000022a, 8) (const, 0x0, 8), (const, 0xcc288c, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x5da53c | 180 |
| expr_361 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000029a, 8), (unique, 0x1000035a, 8), (const,... | — | — |
| stmt_362 | StmtNode | store | 0x5da53c | 181 |
| expr_363 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_364 | StmtNode | assignment | 0x5da53c | 182 |
| expr_365 | ExprNode | (ram, 0xcc288c, 1) (ram, 0xcc288c, 1), (const, 0x109, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x5da53c | 183 |
| expr_367 | ExprNode | (ram, 0xcc290c, 1) (ram, 0xcc290c, 1), (const, 0x109, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x5da53c | 184 |
| expr_369 | ExprNode | (unique, 0x1000029a, 8) (const, 0x0, 8), (const, 0xcc288c, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x5da53c | 185 |
| expr_371 | ExprNode | (unique, 0x1000035a, 8) (register, 0x4000, 8), (const, 0x2, 8) | — | — |
| stmt_372 | StmtNode | store | 0x5da540 | 186 |
| expr_373 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000038a, 8), (const, 0x20, 1) | — | — |
| stmt_374 | StmtNode | assignment | 0x5da540 | 187 |
| expr_375 | ExprNode | (ram, 0xcc288c, 1) (ram, 0xcc288c, 1), (const, 0x10c, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x5da540 | 188 |
| expr_377 | ExprNode | (ram, 0xcc290c, 1) (ram, 0xcc290c, 1), (const, 0x10c, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x5da540 | 189 |
| expr_379 | ExprNode | (unique, 0x1000038a, 8) (unique, 0x24100, 8), (const, 0x0, 8), (const, 0x1, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x5da540 | 190 |
| expr_381 | ExprNode | (unique, 0x10000392, 8) (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_382 | StmtNode | store | 0x5da540 | 191 |
| expr_383 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000392, 8), (const, 0x20, 1) | — | — |
| stmt_384 | StmtNode | assignment | 0x5da544 | 192 |
| expr_385 | ExprNode | (unique, 0x30c00, 1) (register, 0x4010, 4), (const, 0x0, 4) | — | — |
| stmt_386 | StmtNode | branch | 0x5da544 | 193 |
| expr_387 | ExprNode | None (ram, 0x5da558, 1), (unique, 0x30c00, 1) | — | — |
| stmt_388 | StmtNode | assignment | 0x5da54c | 194 |
| expr_389 | ExprNode | (unique, 0x56900, 4) (register, 0x4010, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x5da550 | 195 |
| expr_391 | ExprNode | (ram, 0xcc290c, 1) (const, 0x2d, 1) | — | — |
| stmt_392 | StmtNode | assignment | 0x5da558 | 196 |
| expr_393 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x100000bc, 4), (const, 0x10000, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x5da558 | 197 |
| expr_395 | ExprNode | (register, 0x4040, 4) (unique, 0x30c00, 1) | — | — |
| stmt_396 | StmtNode | assignment | 0x5da558 | 198 |
| expr_397 | ExprNode | (unique, 0x100000bc, 4) (register, 0x4010, 4), (unique, 0x56900, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x5da558 | 199 |
| expr_399 | ExprNode | (ram, 0xcc290c, 1) (ram, 0xcc290c, 1), (ram, 0xcc290c, 1) | — | — |
| stmt_400 | StmtNode | assignment | 0x5da560 | 200 |
| expr_401 | ExprNode | (unique, 0x2b00, 1) (unique, 0x4fd00, 4), (const, 0x90001, 4) | — | — |
| stmt_402 | StmtNode | branch | 0x5da560 | 201 |
| expr_403 | ExprNode | None (ram, 0x5da59c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_404 | StmtNode | assignment | 0x5da568 | 202 |
| expr_405 | ExprNode | (register, 0x4048, 4) (const, 0x1, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x5da570 | 203 |
| expr_407 | ExprNode | (unique, 0x100003e2, 8) (register, 0x40c0, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x5da574 | 204 |
| expr_409 | ExprNode | (unique, 0x24300, 4) (register, 0x4058, 4), (const, 0xffff, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x5da574 | 205 |
| expr_411 | ExprNode | (register, 0x4058, 4) (register, 0x4058, 8), (const, 0x0, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x5da574 | 206 |
| expr_413 | ExprNode | (register, 0x4058, 8) (unique, 0x100003e2, 8), (register, 0x4058, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x5da574 | 207 |
| expr_415 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (unique, 0x7cb00, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x5da578 | 208 |
| expr_417 | ExprNode | (unique, 0x7c800, 2) (unique, 0x1000019c, 2), (const, 0x1, 2) | — | — |
| stmt_418 | StmtNode | assignment | 0x5da57c | 209 |
| expr_419 | ExprNode | (unique, 0x85000, 8) (unique, 0x24300, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x5da580 | 210 |
| expr_421 | ExprNode | (unique, 0x7cb00, 4) (unique, 0x10000482, 2) | — | — |
| stmt_422 | StmtNode | assignment | 0x5da580 | 211 |
| expr_423 | ExprNode | (unique, 0x1000019c, 2) (register, 0x4048, 4), (const, 0x0, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x5da580 | 212 |
| expr_425 | ExprNode | (unique, 0x10000482, 2) (unique, 0x7c800, 2) | — | — |
| stmt_426 | StmtNode | assignment | 0x5da588 | 213 |
| expr_427 | ExprNode | (register, 0x4058, 8) (unique, 0x85000, 8), (const, 0xa, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x5da58c | 214 |
| expr_429 | ExprNode | (unique, 0x1d00, 1) (const, 0x63, 4), (unique, 0x24300, 4) | — | — |
| stmt_430 | StmtNode | branch | 0x5da58c | 215 |
| expr_431 | ExprNode | None (ram, 0x5da574, 1), (unique, 0x1d00, 1) | — | — |
| stmt_432 | StmtNode | assignment | 0x5da594 | 216 |
| expr_433 | ExprNode | (unique, 0x2800, 1) (const, 0x0, 4), (unique, 0x10000484, 4) | — | — |
| stmt_434 | StmtNode | branch | 0x5da594 | 217 |
| expr_435 | ExprNode | None (ram, 0x5da5a0, 1), (unique, 0x2800, 1) | — | — |
| stmt_436 | StmtNode | assignment | 0x5da594 | 218 |
| expr_437 | ExprNode | (unique, 0x10000484, 4) (unique, 0x7cb00, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x5da59c | 219 |
| expr_439 | ExprNode | (register, 0x4048, 4) (const, 0x1, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x5da5a0 | 220 |
| expr_441 | ExprNode | (unique, 0x23d00, 4) (register, 0x4040, 4), (register, 0x4048, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x5da5a0 | 221 |
| expr_443 | ExprNode | (register, 0x4048, 4) (unique, 0x7cb00, 4), (register, 0x4048, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5da360 | (register, 0x4098, 8) = int_zext((unique, 0x100004b4, 4)) | (register, 0x4098, 8) | (unique, 0x100004b4, 4) | inferred |
| 1 | 0x5da360 | (unique, 0x100004b4, 4) = cast((unique, 0x10000143, 4)) | (unique, 0x100004b4, 4) | (unique, 0x10000143, 4) | inferred |
| 2 | 0x5da364 | (register, 0x40a0, 8) = int_zext((unique, 0x100004a2, 4)) | (register, 0x40a0, 8) | (unique, 0x100004a2, 4) | inferred |
| 3 | 0x5da364 | (unique, 0x100004a2, 4) = cast((unique, 0x10000116, 4)) | (unique, 0x100004a2, 4) | (unique, 0x10000116, 4) | inferred |
| 4 | 0x5da368 | (register, 0x40b8, 8) = int_zext((unique, 0x10000490, 4)) | (register, 0x40b8, 8) | (unique, 0x10000490, 4) | inferred |
| 5 | 0x5da368 | (unique, 0x10000490, 4) = cast((unique, 0x100000e9, 4)) | (unique, 0x10000490, 4) | (unique, 0x100000e9, 4) | inferred |
| 6 | 0x5da36c | (register, 0x40c0, 8) = int_zext((unique, 0x1000047e, 4)) | (register, 0x40c0, 8) | (unique, 0x1000047e, 4) | inferred |
| 7 | 0x5da36c | (unique, 0x1000047e, 4) = cast((unique, 0x100000bc, 4)) | (unique, 0x1000047e, 4) | (unique, 0x100000bc, 4) | inferred |
| 8 | 0x5da370 | (register, 0x40b0, 8) = int_zext((unique, 0x1000046c, 4)) | (register, 0x40b0, 8) | (unique, 0x1000046c, 4) | inferred |
| 9 | 0x5da370 | (unique, 0x1000046c, 4) = cast((unique, 0x1000008f, 4)) | (unique, 0x1000046c, 4) | (unique, 0x1000008f, 4) | inferred |
| 10 | 0x5da378 | (unique, 0x30c00, 1) = int_sless((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 11 | 0x5da378 | if ((unique, 0x30c00, 1)) goto (ram, 0x5da384, 1) |  | (ram, 0x5da384, 1), (unique, 0x30c00, 1) | inferred |
| 12 | 0x5da390 | (unique, 0x56900, 4) = int_2comp((register, 0x4000, 4)) | (unique, 0x56900, 4) | (register, 0x4000, 4) | inferred |
| 13 | 0x5da394 | (ram, 0xcc288c, 1) = copy((const, 0x2d, 1)) | (ram, 0xcc288c, 1) | (const, 0x2d, 1) | inferred |
| 14 | 0x5da39c | (unique, 0x4fd00, 4) = int_mult((unique, 0x10000063, 4), (const, 0x10000, 4)) | (unique, 0x4fd00, 4) | (unique, 0x10000063, 4), (const, 0x10000, 4) | inferred |
| 15 | 0x5da39c | (register, 0x4040, 4) = int_zext((unique, 0x30c00, 1)) | (register, 0x4040, 4) | (unique, 0x30c00, 1) | inferred |
| 16 | 0x5da39c | (unique, 0x10000063, 4) = phi((unique, 0x56900, 4), (register, 0x4000, 4)) | (unique, 0x10000063, 4) | (unique, 0x56900, 4), (register, 0x4000, 4) | inferred |
| 17 | 0x5da39c | (ram, 0xcc288c, 1) = phi((ram, 0xcc288c, 1), (ram, 0xcc288c, 1)) | (ram, 0xcc288c, 1) | (ram, 0xcc288c, 1), (ram, 0xcc288c, 1) | inferred |
| 18 | 0x5da3a4 | (unique, 0x2b00, 1) = int_sless((unique, 0x4fd00, 4), (const, 0x90001, 4)) | (unique, 0x2b00, 1) | (unique, 0x4fd00, 4), (const, 0x90001, 4) | inferred |
| 19 | 0x5da3a4 | if ((unique, 0x2b00, 1)) goto (ram, 0x5da3e0, 1) |  | (ram, 0x5da3e0, 1), (unique, 0x2b00, 1) | inferred |
| 20 | 0x5da3ac | (register, 0x4048, 4) = copy((const, 0x1, 4)) | (register, 0x4048, 4) | (const, 0x1, 4) | inferred |
| 21 | 0x5da3b4 | (register, 0x4058, 8) = int_zext((unique, 0x1000045a, 4)) | (register, 0x4058, 8) | (unique, 0x1000045a, 4) | inferred |
| 22 | 0x5da3b4 | (unique, 0x1000045a, 4) = cast((unique, 0x10000063, 4)) | (unique, 0x1000045a, 4) | (unique, 0x10000063, 4) | inferred |
| 23 | 0x5da3b8 | (unique, 0x24300, 4) = int_and((register, 0x4058, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4058, 4), (const, 0xffff, 4) | inferred |
| 24 | 0x5da3b8 | (register, 0x4058, 4) = subpiece((register, 0x4058, 8), (const, 0x0, 4)) | (register, 0x4058, 4) | (register, 0x4058, 8), (const, 0x0, 4) | inferred |
| 25 | 0x5da3b8 | (register, 0x4058, 8) = phi((register, 0x4058, 8), (register, 0x4058, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (register, 0x4058, 8) | inferred |
| 26 | 0x5da3b8 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x7cb00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x7cb00, 4) | inferred |
| 27 | 0x5da3bc | (unique, 0x7c800, 2) = (unique, 0x10000188, 2) + (const, 0x1, 2) | (unique, 0x7c800, 2) | (unique, 0x10000188, 2), (const, 0x1, 2) | exact |
| 28 | 0x5da3c0 | (unique, 0x85000, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x85000, 8) | (unique, 0x24300, 4) | inferred |
| 29 | 0x5da3c4 | (unique, 0x7cb00, 4) = int_sext((unique, 0x1000045e, 2)) | (unique, 0x7cb00, 4) | (unique, 0x1000045e, 2) | inferred |
| 30 | 0x5da3c4 | (unique, 0x10000188, 2) = subpiece((register, 0x4048, 4), (const, 0x0, 4)) | (unique, 0x10000188, 2) | (register, 0x4048, 4), (const, 0x0, 4) | inferred |
| 31 | 0x5da3c4 | (unique, 0x1000045e, 2) = cast((unique, 0x7c800, 2)) | (unique, 0x1000045e, 2) | (unique, 0x7c800, 2) | inferred |
| 32 | 0x5da3cc | (register, 0x4058, 8) = int_div((unique, 0x85000, 8), (const, 0xa, 8)) | (register, 0x4058, 8) | (unique, 0x85000, 8), (const, 0xa, 8) | inferred |
| 33 | 0x5da3d0 | (unique, 0x1d00, 1) = int_less((const, 0x63, 4), (unique, 0x24300, 4)) | (unique, 0x1d00, 1) | (const, 0x63, 4), (unique, 0x24300, 4) | inferred |
| 34 | 0x5da3d0 | if ((unique, 0x1d00, 1)) goto (ram, 0x5da3b8, 1) |  | (ram, 0x5da3b8, 1), (unique, 0x1d00, 1) | inferred |
| 35 | 0x5da3d8 | (unique, 0x2800, 1) = int_sless((const, 0x0, 4), (unique, 0x10000460, 4)) | (unique, 0x2800, 1) | (const, 0x0, 4), (unique, 0x10000460, 4) | inferred |
| 36 | 0x5da3d8 | if ((unique, 0x2800, 1)) goto (ram, 0x5da3e4, 1) |  | (ram, 0x5da3e4, 1), (unique, 0x2800, 1) | inferred |
| 37 | 0x5da3d8 | (unique, 0x10000460, 4) = cast((unique, 0x7cb00, 4)) | (unique, 0x10000460, 4) | (unique, 0x7cb00, 4) | inferred |
| 38 | 0x5da3e0 | (register, 0x4048, 4) = copy((const, 0x1, 4)) | (register, 0x4048, 4) | (const, 0x1, 4) | inferred |
| 39 | 0x5da3e4 | (register, 0x4048, 4) = phi((unique, 0x7cb00, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (unique, 0x7cb00, 4), (register, 0x4048, 4) | inferred |
| 40 | 0x5da3ec | (unique, 0x23d00, 4) = (register, 0x4040, 4) + (register, 0x4048, 4) | (unique, 0x23d00, 4) | (register, 0x4040, 4), (register, 0x4048, 4) | exact |
| 41 | 0x5da3f4 | (unique, 0x78c00, 4) = (unique, 0x23d00, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (unique, 0x23d00, 4), (const, 0xffffffff, 4) | exact |
| 42 | 0x5da3f8 | (unique, 0x24300, 4) = int_and((register, 0x4048, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4048, 4), (const, 0xffff, 4) | inferred |
| 43 | 0x5da3f8 | (register, 0x4050, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4050, 8) | (unique, 0x24300, 4) | inferred |
| 44 | 0x5da400 | (unique, 0xb700, 8) = int_sext((unique, 0x10000464, 4)) | (unique, 0xb700, 8) | (unique, 0x10000464, 4) | inferred |
| 45 | 0x5da400 | (unique, 0x22800, 8) = ptradd((unique, 0x100001fa, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0x22800, 8) | (unique, 0x100001fa, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 46 | 0x5da400 | (unique, 0x100001fa, 8) = ptrsub((const, 0x0, 8), (const, 0xcc288c, 8)) | (unique, 0x100001fa, 8) | (const, 0x0, 8), (const, 0xcc288c, 8) | inferred |
| 47 | 0x5da400 | (unique, 0x10000464, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x10000464, 4) | (unique, 0x78c00, 4) | inferred |
| 48 | 0x5da404 | (unique, 0x10000442, 8) = copy((unique, 0x22800, 8)) | (unique, 0x10000442, 8) | (unique, 0x22800, 8) | inferred |
| 49 | 0x5da404 | (unique, 0x10000452, 4) = copy((unique, 0x10000063, 4)) | (unique, 0x10000452, 4) | (unique, 0x10000063, 4) | inferred |
| 50 | 0x5da408 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8) | inferred |
| 51 | 0x5da408 | (register, 0x4060, 8) = phi((unique, 0x10000442, 8), (unique, 0x1000044a, 8)) | (register, 0x4060, 8) | (unique, 0x10000442, 8), (unique, 0x1000044a, 8) | inferred |
| 52 | 0x5da408 | (register, 0x4000, 4) = phi((unique, 0x10000452, 4), (unique, 0x10000456, 4)) | (register, 0x4000, 4) | (unique, 0x10000452, 4), (unique, 0x10000456, 4) | inferred |
| 53 | 0x5da408 | (ram, 0xcc288c, 1) = phi((ram, 0xcc288c, 1), (ram, 0xcc288c, 1)) | (ram, 0xcc288c, 1) | (ram, 0xcc288c, 1), (ram, 0xcc288c, 1) | inferred |
| 54 | 0x5da408 | (ram, 0xcc290c, 1) = phi((ram, 0xcc290c, 1), (ram, 0xcc290c, 1)) | (ram, 0xcc290c, 1) | (ram, 0xcc290c, 1), (ram, 0xcc290c, 1) | inferred |
| 55 | 0x5da414 | (unique, 0x100001c4, 4) = int_sdiv((register, 0x4000, 4), (const, 0xa, 4)) | (unique, 0x100001c4, 4) | (register, 0x4000, 4), (const, 0xa, 4) | inferred |
| 56 | 0x5da418 | (unique, 0x1000018c, 1) = (unique, 0x1000018e, 1) + (unique, 0x1000018f, 1) | (unique, 0x1000018c, 1) | (unique, 0x1000018e, 1), (unique, 0x1000018f, 1) | exact |
| 57 | 0x5da418 | (unique, 0x1000018f, 1) = int_mult((unique, 0x10000190, 1), (const, 0xf6, 1)) | (unique, 0x1000018f, 1) | (unique, 0x10000190, 1), (const, 0xf6, 1) | inferred |
| 58 | 0x5da41c | (unique, 0x74800, 1) = (unique, 0x1000018c, 1) + (const, 0x30, 1) | (unique, 0x74800, 1) | (unique, 0x1000018c, 1), (const, 0x30, 1) | exact |
| 59 | 0x5da420 | (register, 0x4050, 8) = (register, 0x4050, 8) - (const, 0x1, 8) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 60 | 0x5da424 | (register, 0x4060, 8) = ptradd((register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (register, 0x4060, 8) | (register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 61 | 0x5da424 | *((register, 0x4060, 8)) = (unique, 0x74800, 1) |  | (const, 0x1b1, 4), (register, 0x4060, 8), (unique, 0x74800, 1) | exact |
| 62 | 0x5da424 | (unique, 0x1000018e, 1) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x1000018e, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 63 | 0x5da424 | (unique, 0x10000190, 1) = subpiece((unique, 0x100001c4, 4), (const, 0x0, 4)) | (unique, 0x10000190, 1) | (unique, 0x100001c4, 4), (const, 0x0, 4) | inferred |
| 64 | 0x5da424 | (ram, 0xcc288c, 1) = indirect((ram, 0xcc288c, 1), (const, 0x439, 4)) | (ram, 0xcc288c, 1) | (ram, 0xcc288c, 1), (const, 0x439, 4) | inferred |
| 65 | 0x5da424 | (ram, 0xcc290c, 1) = indirect((ram, 0xcc290c, 1), (const, 0x439, 4)) | (ram, 0xcc290c, 1) | (ram, 0xcc290c, 1), (const, 0x439, 4) | inferred |
| 66 | 0x5da42c | (unique, 0x31400, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 67 | 0x5da42c | if ((unique, 0x31400, 1)) goto (ram, 0x5da408, 1) |  | (ram, 0x5da408, 1), (unique, 0x31400, 1) | inferred |
| 68 | 0x5da42c | (unique, 0x1000044a, 8) = copy((register, 0x4060, 8)) | (unique, 0x1000044a, 8) | (register, 0x4060, 8) | inferred |
| 69 | 0x5da42c | (unique, 0x10000456, 4) = copy((unique, 0x100001c4, 4)) | (unique, 0x10000456, 4) | (unique, 0x100001c4, 4) | inferred |
| 70 | 0x5da430 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x7cb00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x7cb00, 4) | inferred |
| 71 | 0x5da430 | (ram, 0xcc288c, 1) = phi((ram, 0xcc288c, 1), (ram, 0xcc288c, 1)) | (ram, 0xcc288c, 1) | (ram, 0xcc288c, 1), (ram, 0xcc288c, 1) | inferred |
| 72 | 0x5da430 | (ram, 0xcc290c, 1) = phi((ram, 0xcc290c, 1), (ram, 0xcc290c, 1)) | (ram, 0xcc290c, 1) | (ram, 0xcc290c, 1), (ram, 0xcc290c, 1) | inferred |
| 73 | 0x5da438 | (unique, 0x23d00, 4) = (register, 0x4040, 4) + (register, 0x4048, 4) | (unique, 0x23d00, 4) | (register, 0x4040, 4), (register, 0x4048, 4) | exact |
| 74 | 0x5da440 | (unique, 0xb700, 8) = int_sext((unique, 0x10000468, 4)) | (unique, 0xb700, 8) | (unique, 0x10000468, 4) | inferred |
| 75 | 0x5da440 | (unique, 0xe300, 8) = ptradd((unique, 0x10000202, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000202, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 76 | 0x5da440 | *((unique, 0xe300, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | exact |
| 77 | 0x5da440 | (ram, 0xcc288c, 1) = indirect((ram, 0xcc288c, 1), (const, 0x81, 4)) | (ram, 0xcc288c, 1) | (ram, 0xcc288c, 1), (const, 0x81, 4) | inferred |
| 78 | 0x5da440 | (ram, 0xcc290c, 1) = indirect((ram, 0xcc290c, 1), (const, 0x81, 4)) | (ram, 0xcc290c, 1) | (ram, 0xcc290c, 1), (const, 0x81, 4) | inferred |
| 79 | 0x5da440 | (unique, 0x10000202, 8) = ptrsub((const, 0x0, 8), (const, 0xcc288c, 8)) | (unique, 0x10000202, 8) | (const, 0x0, 8), (const, 0xcc288c, 8) | inferred |
| 80 | 0x5da440 | (unique, 0x10000468, 4) = cast((unique, 0x23d00, 4)) | (unique, 0x10000468, 4) | (unique, 0x23d00, 4) | inferred |
| 81 | 0x5da444 | (register, 0x4000, 8) = (ram, 0x322d40, 8)((unique, 0x1000020a, 8)) | (register, 0x4000, 8) | (ram, 0x322d40, 8), (unique, 0x1000020a, 8) | inferred |
| 82 | 0x5da444 | (ram, 0xcc288c, 1) = indirect((ram, 0xcc288c, 1), (const, 0x83, 4)) | (ram, 0xcc288c, 1) | (ram, 0xcc288c, 1), (const, 0x83, 4) | inferred |
| 83 | 0x5da444 | (ram, 0xcc290c, 1) = indirect((ram, 0xcc290c, 1), (const, 0x83, 4)) | (ram, 0xcc290c, 1) | (ram, 0xcc290c, 1), (const, 0x83, 4) | inferred |
| 84 | 0x5da444 | (unique, 0x1000020a, 8) = ptrsub((const, 0x0, 8), (const, 0xcc288c, 8)) | (unique, 0x1000020a, 8) | (const, 0x0, 8), (const, 0xcc288c, 8) | inferred |
| 85 | 0x5da44c | (unique, 0x24100, 8) = ptradd((unique, 0x10000212, 8), (register, 0x4000, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x10000212, 8), (register, 0x4000, 8), (const, 0x1, 8) | inferred |
| 86 | 0x5da44c | (unique, 0x10000212, 8) = ptrsub((const, 0x0, 8), (const, 0xcc288c, 8)) | (unique, 0x10000212, 8) | (const, 0x0, 8), (const, 0xcc288c, 8) | inferred |
| 87 | 0x5da454 | (unique, 0xbc00, 8) = ptradd((unique, 0x1000028a, 8), (unique, 0x10000352, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000028a, 8), (unique, 0x10000352, 8), (const, 0x1, 8) | inferred |
| 88 | 0x5da454 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 89 | 0x5da454 | (ram, 0xcc288c, 1) = indirect((ram, 0xcc288c, 1), (const, 0x91, 4)) | (ram, 0xcc288c, 1) | (ram, 0xcc288c, 1), (const, 0x91, 4) | inferred |
| 90 | 0x5da454 | (ram, 0xcc290c, 1) = indirect((ram, 0xcc290c, 1), (const, 0x91, 4)) | (ram, 0xcc290c, 1) | (ram, 0xcc290c, 1), (const, 0x91, 4) | inferred |
| 91 | 0x5da454 | (unique, 0x1000028a, 8) = ptrsub((const, 0x0, 8), (const, 0xcc288c, 8)) | (unique, 0x1000028a, 8) | (const, 0x0, 8), (const, 0xcc288c, 8) | inferred |
| 92 | 0x5da454 | (unique, 0x10000352, 8) = (register, 0x4000, 8) + (const, 0x2, 8) | (unique, 0x10000352, 8) | (register, 0x4000, 8), (const, 0x2, 8) | exact |
| 93 | 0x5da458 | *((unique, 0x1000037a, 8)) = (const, 0x20, 1) |  | (const, 0x1b1, 4), (unique, 0x1000037a, 8), (const, 0x20, 1) | exact |
| 94 | 0x5da458 | (ram, 0xcc288c, 1) = indirect((ram, 0xcc288c, 1), (const, 0x94, 4)) | (ram, 0xcc288c, 1) | (ram, 0xcc288c, 1), (const, 0x94, 4) | inferred |
| 95 | 0x5da458 | (ram, 0xcc290c, 1) = indirect((ram, 0xcc290c, 1), (const, 0x94, 4)) | (ram, 0xcc290c, 1) | (ram, 0xcc290c, 1), (const, 0x94, 4) | inferred |
| 96 | 0x5da458 | (unique, 0x1000037a, 8) = ptradd((unique, 0x24100, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x1000037a, 8) | (unique, 0x24100, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 97 | 0x5da458 | (unique, 0x10000382, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x10000382, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 98 | 0x5da458 | *((unique, 0x10000382, 8)) = (const, 0x20, 1) |  | (const, 0x1b1, 4), (unique, 0x10000382, 8), (const, 0x20, 1) | exact |
| 99 | 0x5da45c | (unique, 0x30c00, 1) = int_sless((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 100 | 0x5da45c | if ((unique, 0x30c00, 1)) goto (ram, 0x5da478, 1) |  | (ram, 0x5da478, 1), (unique, 0x30c00, 1) | inferred |
| 101 | 0x5da46c | (unique, 0x56900, 4) = int_2comp((register, 0x4008, 4)) | (unique, 0x56900, 4) | (register, 0x4008, 4) | inferred |
| 102 | 0x5da470 | (ram, 0xcc290c, 1) = copy((const, 0x2d, 1)) | (ram, 0xcc290c, 1) | (const, 0x2d, 1) | inferred |
| 103 | 0x5da478 | (unique, 0x4fd00, 4) = int_mult((unique, 0x1000008f, 4), (const, 0x10000, 4)) | (unique, 0x4fd00, 4) | (unique, 0x1000008f, 4), (const, 0x10000, 4) | inferred |
| 104 | 0x5da478 | (register, 0x4040, 4) = int_zext((unique, 0x30c00, 1)) | (register, 0x4040, 4) | (unique, 0x30c00, 1) | inferred |
| 105 | 0x5da478 | (unique, 0x1000008f, 4) = phi((register, 0x4008, 4), (unique, 0x56900, 4)) | (unique, 0x1000008f, 4) | (register, 0x4008, 4), (unique, 0x56900, 4) | inferred |
| 106 | 0x5da478 | (ram, 0xcc290c, 1) = phi((ram, 0xcc290c, 1), (ram, 0xcc290c, 1)) | (ram, 0xcc290c, 1) | (ram, 0xcc290c, 1), (ram, 0xcc290c, 1) | inferred |
| 107 | 0x5da480 | (unique, 0x2b00, 1) = int_sless((unique, 0x4fd00, 4), (const, 0x90001, 4)) | (unique, 0x2b00, 1) | (unique, 0x4fd00, 4), (const, 0x90001, 4) | inferred |
| 108 | 0x5da480 | if ((unique, 0x2b00, 1)) goto (ram, 0x5da4bc, 1) |  | (ram, 0x5da4bc, 1), (unique, 0x2b00, 1) | inferred |
| 109 | 0x5da488 | (register, 0x4048, 4) = copy((const, 0x1, 4)) | (register, 0x4048, 4) | (const, 0x1, 4) | inferred |
| 110 | 0x5da490 | (unique, 0x100003ea, 8) = copy((register, 0x40b0, 8)) | (unique, 0x100003ea, 8) | (register, 0x40b0, 8) | inferred |
| 111 | 0x5da494 | (unique, 0x24300, 4) = int_and((register, 0x4058, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4058, 4), (const, 0xffff, 4) | inferred |
| 112 | 0x5da494 | (register, 0x4058, 4) = subpiece((register, 0x4058, 8), (const, 0x0, 4)) | (register, 0x4058, 4) | (register, 0x4058, 8), (const, 0x0, 4) | inferred |
| 113 | 0x5da494 | (register, 0x4058, 8) = phi((unique, 0x100003ea, 8), (register, 0x4058, 8)) | (register, 0x4058, 8) | (unique, 0x100003ea, 8), (register, 0x4058, 8) | inferred |
| 114 | 0x5da494 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x7cb00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x7cb00, 4) | inferred |
| 115 | 0x5da498 | (unique, 0x7c800, 2) = (unique, 0x10000192, 2) + (const, 0x1, 2) | (unique, 0x7c800, 2) | (unique, 0x10000192, 2), (const, 0x1, 2) | exact |
| 116 | 0x5da49c | (unique, 0x85000, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x85000, 8) | (unique, 0x24300, 4) | inferred |
| 117 | 0x5da4a0 | (unique, 0x7cb00, 4) = int_sext((unique, 0x10000470, 2)) | (unique, 0x7cb00, 4) | (unique, 0x10000470, 2) | inferred |
| 118 | 0x5da4a0 | (unique, 0x10000192, 2) = subpiece((register, 0x4048, 4), (const, 0x0, 4)) | (unique, 0x10000192, 2) | (register, 0x4048, 4), (const, 0x0, 4) | inferred |
| 119 | 0x5da4a0 | (unique, 0x10000470, 2) = cast((unique, 0x7c800, 2)) | (unique, 0x10000470, 2) | (unique, 0x7c800, 2) | inferred |
| 120 | 0x5da4a8 | (register, 0x4058, 8) = int_div((unique, 0x85000, 8), (const, 0xa, 8)) | (register, 0x4058, 8) | (unique, 0x85000, 8), (const, 0xa, 8) | inferred |
| 121 | 0x5da4ac | (unique, 0x1d00, 1) = int_less((const, 0x63, 4), (unique, 0x24300, 4)) | (unique, 0x1d00, 1) | (const, 0x63, 4), (unique, 0x24300, 4) | inferred |
| 122 | 0x5da4ac | if ((unique, 0x1d00, 1)) goto (ram, 0x5da494, 1) |  | (ram, 0x5da494, 1), (unique, 0x1d00, 1) | inferred |
| 123 | 0x5da4b4 | (unique, 0x2800, 1) = int_sless((const, 0x0, 4), (unique, 0x10000472, 4)) | (unique, 0x2800, 1) | (const, 0x0, 4), (unique, 0x10000472, 4) | inferred |
| 124 | 0x5da4b4 | if ((unique, 0x2800, 1)) goto (ram, 0x5da4c0, 1) |  | (ram, 0x5da4c0, 1), (unique, 0x2800, 1) | inferred |
| 125 | 0x5da4b4 | (unique, 0x10000472, 4) = cast((unique, 0x7cb00, 4)) | (unique, 0x10000472, 4) | (unique, 0x7cb00, 4) | inferred |
| 126 | 0x5da4bc | (register, 0x4048, 4) = copy((const, 0x1, 4)) | (register, 0x4048, 4) | (const, 0x1, 4) | inferred |
| 127 | 0x5da4c0 | (register, 0x4048, 4) = phi((unique, 0x7cb00, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (unique, 0x7cb00, 4), (register, 0x4048, 4) | inferred |
| 128 | 0x5da4c8 | (unique, 0x23d00, 4) = (register, 0x4040, 4) + (register, 0x4048, 4) | (unique, 0x23d00, 4) | (register, 0x4040, 4), (register, 0x4048, 4) | exact |
| 129 | 0x5da4d0 | (unique, 0x78c00, 4) = (unique, 0x23d00, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (unique, 0x23d00, 4), (const, 0xffffffff, 4) | exact |
| 130 | 0x5da4d4 | (unique, 0x24300, 4) = int_and((register, 0x4048, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4048, 4), (const, 0xffff, 4) | inferred |
| 131 | 0x5da4d4 | (register, 0x4050, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4050, 8) | (unique, 0x24300, 4) | inferred |
| 132 | 0x5da4dc | (unique, 0xb700, 8) = int_sext((unique, 0x10000476, 4)) | (unique, 0xb700, 8) | (unique, 0x10000476, 4) | inferred |
| 133 | 0x5da4dc | (unique, 0x22800, 8) = ptradd((unique, 0x100002da, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0x22800, 8) | (unique, 0x100002da, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 134 | 0x5da4dc | (unique, 0x100002da, 8) = ptrsub((const, 0x0, 8), (const, 0xcc290c, 8)) | (unique, 0x100002da, 8) | (const, 0x0, 8), (const, 0xcc290c, 8) | inferred |
| 135 | 0x5da4dc | (unique, 0x10000476, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x10000476, 4) | (unique, 0x78c00, 4) | inferred |
| 136 | 0x5da4e0 | (unique, 0x10000432, 8) = copy((unique, 0x22800, 8)) | (unique, 0x10000432, 8) | (unique, 0x22800, 8) | inferred |
| 137 | 0x5da4e4 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8) | inferred |
| 138 | 0x5da4e4 | (register, 0x4060, 8) = phi((unique, 0x10000432, 8), (unique, 0x1000043a, 8)) | (register, 0x4060, 8) | (unique, 0x10000432, 8), (unique, 0x1000043a, 8) | inferred |
| 139 | 0x5da4e4 | (register, 0x40b0, 4) = subpiece((register, 0x40b0, 8), (const, 0x0, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 8), (const, 0x0, 4) | inferred |
| 140 | 0x5da4e4 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (register, 0x40b0, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (register, 0x40b0, 8) | inferred |
| 141 | 0x5da4e4 | (ram, 0xcc288c, 1) = phi((ram, 0xcc288c, 1), (ram, 0xcc288c, 1)) | (ram, 0xcc288c, 1) | (ram, 0xcc288c, 1), (ram, 0xcc288c, 1) | inferred |
| 142 | 0x5da4e4 | (ram, 0xcc290c, 1) = phi((ram, 0xcc290c, 1), (ram, 0xcc290c, 1)) | (ram, 0xcc290c, 1) | (ram, 0xcc290c, 1), (ram, 0xcc290c, 1) | inferred |
| 143 | 0x5da4f0 | (unique, 0x100001cc, 4) = int_sdiv((register, 0x40b0, 4), (const, 0xa, 4)) | (unique, 0x100001cc, 4) | (register, 0x40b0, 4), (const, 0xa, 4) | inferred |
| 144 | 0x5da4f4 | (unique, 0x10000196, 1) = (unique, 0x10000198, 1) + (unique, 0x10000199, 1) | (unique, 0x10000196, 1) | (unique, 0x10000198, 1), (unique, 0x10000199, 1) | exact |
| 145 | 0x5da4f4 | (unique, 0x10000199, 1) = int_mult((unique, 0x1000019a, 1), (const, 0xf6, 1)) | (unique, 0x10000199, 1) | (unique, 0x1000019a, 1), (const, 0xf6, 1) | inferred |
| 146 | 0x5da4f8 | (unique, 0x74800, 1) = (unique, 0x10000196, 1) + (const, 0x30, 1) | (unique, 0x74800, 1) | (unique, 0x10000196, 1), (const, 0x30, 1) | exact |
| 147 | 0x5da4fc | (register, 0x4050, 8) = (register, 0x4050, 8) - (const, 0x1, 8) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 148 | 0x5da500 | (register, 0x4060, 8) = ptradd((register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (register, 0x4060, 8) | (register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 149 | 0x5da500 | *((register, 0x4060, 8)) = (unique, 0x74800, 1) |  | (const, 0x1b1, 4), (register, 0x4060, 8), (unique, 0x74800, 1) | exact |
| 150 | 0x5da500 | (unique, 0x10000198, 1) = subpiece((register, 0x40b0, 8), (const, 0x0, 4)) | (unique, 0x10000198, 1) | (register, 0x40b0, 8), (const, 0x0, 4) | inferred |
| 151 | 0x5da500 | (unique, 0x1000019a, 1) = subpiece((unique, 0x100001cc, 4), (const, 0x0, 4)) | (unique, 0x1000019a, 1) | (unique, 0x100001cc, 4), (const, 0x0, 4) | inferred |
| 152 | 0x5da500 | (ram, 0xcc288c, 1) = indirect((ram, 0xcc288c, 1), (const, 0x3fd, 4)) | (ram, 0xcc288c, 1) | (ram, 0xcc288c, 1), (const, 0x3fd, 4) | inferred |
| 153 | 0x5da500 | (ram, 0xcc290c, 1) = indirect((ram, 0xcc290c, 1), (const, 0x3fd, 4)) | (ram, 0xcc290c, 1) | (ram, 0xcc290c, 1), (const, 0x3fd, 4) | inferred |
| 154 | 0x5da504 | (register, 0x40b0, 8) = int_zext((unique, 0x100001cc, 4)) | (register, 0x40b0, 8) | (unique, 0x100001cc, 4) | inferred |
| 155 | 0x5da508 | (unique, 0x31400, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 156 | 0x5da508 | if ((unique, 0x31400, 1)) goto (ram, 0x5da4e4, 1) |  | (ram, 0x5da4e4, 1), (unique, 0x31400, 1) | inferred |
| 157 | 0x5da508 | (unique, 0x1000043a, 8) = copy((register, 0x4060, 8)) | (unique, 0x1000043a, 8) | (register, 0x4060, 8) | inferred |
| 158 | 0x5da50c | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x7cb00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x7cb00, 4) | inferred |
| 159 | 0x5da50c | (ram, 0xcc288c, 1) = phi((ram, 0xcc288c, 1), (ram, 0xcc288c, 1)) | (ram, 0xcc288c, 1) | (ram, 0xcc288c, 1), (ram, 0xcc288c, 1) | inferred |
| 160 | 0x5da50c | (ram, 0xcc290c, 1) = phi((ram, 0xcc290c, 1), (ram, 0xcc290c, 1)) | (ram, 0xcc290c, 1) | (ram, 0xcc290c, 1), (ram, 0xcc290c, 1) | inferred |
| 161 | 0x5da514 | (unique, 0x23d00, 4) = (register, 0x4040, 4) + (register, 0x4048, 4) | (unique, 0x23d00, 4) | (register, 0x4040, 4), (register, 0x4048, 4) | exact |
| 162 | 0x5da520 | (unique, 0xb700, 8) = int_sext((unique, 0x1000047a, 4)) | (unique, 0xb700, 8) | (unique, 0x1000047a, 4) | inferred |
| 163 | 0x5da520 | (unique, 0xe300, 8) = ptradd((unique, 0x100002e2, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100002e2, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 164 | 0x5da520 | *((unique, 0xe300, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | exact |
| 165 | 0x5da520 | (ram, 0xcc288c, 1) = indirect((ram, 0xcc288c, 1), (const, 0xf6, 4)) | (ram, 0xcc288c, 1) | (ram, 0xcc288c, 1), (const, 0xf6, 4) | inferred |
| 166 | 0x5da520 | (ram, 0xcc290c, 1) = indirect((ram, 0xcc290c, 1), (const, 0xf6, 4)) | (ram, 0xcc290c, 1) | (ram, 0xcc290c, 1), (const, 0xf6, 4) | inferred |
| 167 | 0x5da520 | (unique, 0x100002e2, 8) = ptrsub((const, 0x0, 8), (const, 0xcc290c, 8)) | (unique, 0x100002e2, 8) | (const, 0x0, 8), (const, 0xcc290c, 8) | inferred |
| 168 | 0x5da520 | (unique, 0x1000047a, 4) = cast((unique, 0x23d00, 4)) | (unique, 0x1000047a, 4) | (unique, 0x23d00, 4) | inferred |
| 169 | 0x5da524 | (ram, 0x319af0, 8)((unique, 0x1000021a, 8), (unique, 0x1000032a, 8)) |  | (ram, 0x319af0, 8), (unique, 0x1000021a, 8), (unique, 0x1000032a, 8) | inferred |
| 170 | 0x5da524 | (ram, 0xcc288c, 1) = indirect((ram, 0xcc288c, 1), (const, 0xf8, 4)) | (ram, 0xcc288c, 1) | (ram, 0xcc288c, 1), (const, 0xf8, 4) | inferred |
| 171 | 0x5da524 | (ram, 0xcc290c, 1) = indirect((ram, 0xcc290c, 1), (const, 0xf8, 4)) | (ram, 0xcc290c, 1) | (ram, 0xcc290c, 1), (const, 0xf8, 4) | inferred |
| 172 | 0x5da524 | (unique, 0x1000021a, 8) = ptrsub((const, 0x0, 8), (const, 0xcc288c, 8)) | (unique, 0x1000021a, 8) | (const, 0x0, 8), (const, 0xcc288c, 8) | inferred |
| 173 | 0x5da524 | (unique, 0x1000032a, 8) = ptrsub((const, 0x0, 8), (const, 0xcc290c, 8)) | (unique, 0x1000032a, 8) | (const, 0x0, 8), (const, 0xcc290c, 8) | inferred |
| 174 | 0x5da52c | (register, 0x4000, 8) = (ram, 0x322d40, 8)((unique, 0x10000222, 8)) | (register, 0x4000, 8) | (ram, 0x322d40, 8), (unique, 0x10000222, 8) | inferred |
| 175 | 0x5da52c | (ram, 0xcc288c, 1) = indirect((ram, 0xcc288c, 1), (const, 0xfb, 4)) | (ram, 0xcc288c, 1) | (ram, 0xcc288c, 1), (const, 0xfb, 4) | inferred |
| 176 | 0x5da52c | (ram, 0xcc290c, 1) = indirect((ram, 0xcc290c, 1), (const, 0xfb, 4)) | (ram, 0xcc290c, 1) | (ram, 0xcc290c, 1), (const, 0xfb, 4) | inferred |
| 177 | 0x5da52c | (unique, 0x10000222, 8) = ptrsub((const, 0x0, 8), (const, 0xcc288c, 8)) | (unique, 0x10000222, 8) | (const, 0x0, 8), (const, 0xcc288c, 8) | inferred |
| 178 | 0x5da534 | (unique, 0x24100, 8) = ptradd((unique, 0x1000022a, 8), (register, 0x4000, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x1000022a, 8), (register, 0x4000, 8), (const, 0x1, 8) | inferred |
| 179 | 0x5da534 | (unique, 0x1000022a, 8) = ptrsub((const, 0x0, 8), (const, 0xcc288c, 8)) | (unique, 0x1000022a, 8) | (const, 0x0, 8), (const, 0xcc288c, 8) | inferred |
| 180 | 0x5da53c | (unique, 0xbc00, 8) = ptradd((unique, 0x1000029a, 8), (unique, 0x1000035a, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000029a, 8), (unique, 0x1000035a, 8), (const, 0x1, 8) | inferred |
| 181 | 0x5da53c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 182 | 0x5da53c | (ram, 0xcc288c, 1) = indirect((ram, 0xcc288c, 1), (const, 0x109, 4)) | (ram, 0xcc288c, 1) | (ram, 0xcc288c, 1), (const, 0x109, 4) | inferred |
| 183 | 0x5da53c | (ram, 0xcc290c, 1) = indirect((ram, 0xcc290c, 1), (const, 0x109, 4)) | (ram, 0xcc290c, 1) | (ram, 0xcc290c, 1), (const, 0x109, 4) | inferred |
| 184 | 0x5da53c | (unique, 0x1000029a, 8) = ptrsub((const, 0x0, 8), (const, 0xcc288c, 8)) | (unique, 0x1000029a, 8) | (const, 0x0, 8), (const, 0xcc288c, 8) | inferred |
| 185 | 0x5da53c | (unique, 0x1000035a, 8) = (register, 0x4000, 8) + (const, 0x2, 8) | (unique, 0x1000035a, 8) | (register, 0x4000, 8), (const, 0x2, 8) | exact |
| 186 | 0x5da540 | *((unique, 0x1000038a, 8)) = (const, 0x20, 1) |  | (const, 0x1b1, 4), (unique, 0x1000038a, 8), (const, 0x20, 1) | exact |
| 187 | 0x5da540 | (ram, 0xcc288c, 1) = indirect((ram, 0xcc288c, 1), (const, 0x10c, 4)) | (ram, 0xcc288c, 1) | (ram, 0xcc288c, 1), (const, 0x10c, 4) | inferred |
| 188 | 0x5da540 | (ram, 0xcc290c, 1) = indirect((ram, 0xcc290c, 1), (const, 0x10c, 4)) | (ram, 0xcc290c, 1) | (ram, 0xcc290c, 1), (const, 0x10c, 4) | inferred |
| 189 | 0x5da540 | (unique, 0x1000038a, 8) = ptradd((unique, 0x24100, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x1000038a, 8) | (unique, 0x24100, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 190 | 0x5da540 | (unique, 0x10000392, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x10000392, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 191 | 0x5da540 | *((unique, 0x10000392, 8)) = (const, 0x20, 1) |  | (const, 0x1b1, 4), (unique, 0x10000392, 8), (const, 0x20, 1) | exact |
| 192 | 0x5da544 | (unique, 0x30c00, 1) = int_sless((register, 0x4010, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 193 | 0x5da544 | if ((unique, 0x30c00, 1)) goto (ram, 0x5da558, 1) |  | (ram, 0x5da558, 1), (unique, 0x30c00, 1) | inferred |
| 194 | 0x5da54c | (unique, 0x56900, 4) = int_2comp((register, 0x4010, 4)) | (unique, 0x56900, 4) | (register, 0x4010, 4) | inferred |
| 195 | 0x5da550 | (ram, 0xcc290c, 1) = copy((const, 0x2d, 1)) | (ram, 0xcc290c, 1) | (const, 0x2d, 1) | inferred |
| 196 | 0x5da558 | (unique, 0x4fd00, 4) = int_mult((unique, 0x100000bc, 4), (const, 0x10000, 4)) | (unique, 0x4fd00, 4) | (unique, 0x100000bc, 4), (const, 0x10000, 4) | inferred |
| 197 | 0x5da558 | (register, 0x4040, 4) = int_zext((unique, 0x30c00, 1)) | (register, 0x4040, 4) | (unique, 0x30c00, 1) | inferred |
| 198 | 0x5da558 | (unique, 0x100000bc, 4) = phi((register, 0x4010, 4), (unique, 0x56900, 4)) | (unique, 0x100000bc, 4) | (register, 0x4010, 4), (unique, 0x56900, 4) | inferred |
| 199 | 0x5da558 | (ram, 0xcc290c, 1) = phi((ram, 0xcc290c, 1), (ram, 0xcc290c, 1)) | (ram, 0xcc290c, 1) | (ram, 0xcc290c, 1), (ram, 0xcc290c, 1) | inferred |
| 200 | 0x5da560 | (unique, 0x2b00, 1) = int_sless((unique, 0x4fd00, 4), (const, 0x90001, 4)) | (unique, 0x2b00, 1) | (unique, 0x4fd00, 4), (const, 0x90001, 4) | inferred |
| 201 | 0x5da560 | if ((unique, 0x2b00, 1)) goto (ram, 0x5da59c, 1) |  | (ram, 0x5da59c, 1), (unique, 0x2b00, 1) | inferred |
| 202 | 0x5da568 | (register, 0x4048, 4) = copy((const, 0x1, 4)) | (register, 0x4048, 4) | (const, 0x1, 4) | inferred |
| 203 | 0x5da570 | (unique, 0x100003e2, 8) = copy((register, 0x40c0, 8)) | (unique, 0x100003e2, 8) | (register, 0x40c0, 8) | inferred |
| 204 | 0x5da574 | (unique, 0x24300, 4) = int_and((register, 0x4058, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4058, 4), (const, 0xffff, 4) | inferred |
| 205 | 0x5da574 | (register, 0x4058, 4) = subpiece((register, 0x4058, 8), (const, 0x0, 4)) | (register, 0x4058, 4) | (register, 0x4058, 8), (const, 0x0, 4) | inferred |
| 206 | 0x5da574 | (register, 0x4058, 8) = phi((unique, 0x100003e2, 8), (register, 0x4058, 8)) | (register, 0x4058, 8) | (unique, 0x100003e2, 8), (register, 0x4058, 8) | inferred |
| 207 | 0x5da574 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x7cb00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x7cb00, 4) | inferred |
| 208 | 0x5da578 | (unique, 0x7c800, 2) = (unique, 0x1000019c, 2) + (const, 0x1, 2) | (unique, 0x7c800, 2) | (unique, 0x1000019c, 2), (const, 0x1, 2) | exact |
| 209 | 0x5da57c | (unique, 0x85000, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x85000, 8) | (unique, 0x24300, 4) | inferred |
| 210 | 0x5da580 | (unique, 0x7cb00, 4) = int_sext((unique, 0x10000482, 2)) | (unique, 0x7cb00, 4) | (unique, 0x10000482, 2) | inferred |
| 211 | 0x5da580 | (unique, 0x1000019c, 2) = subpiece((register, 0x4048, 4), (const, 0x0, 4)) | (unique, 0x1000019c, 2) | (register, 0x4048, 4), (const, 0x0, 4) | inferred |
| 212 | 0x5da580 | (unique, 0x10000482, 2) = cast((unique, 0x7c800, 2)) | (unique, 0x10000482, 2) | (unique, 0x7c800, 2) | inferred |
| 213 | 0x5da588 | (register, 0x4058, 8) = int_div((unique, 0x85000, 8), (const, 0xa, 8)) | (register, 0x4058, 8) | (unique, 0x85000, 8), (const, 0xa, 8) | inferred |
| 214 | 0x5da58c | (unique, 0x1d00, 1) = int_less((const, 0x63, 4), (unique, 0x24300, 4)) | (unique, 0x1d00, 1) | (const, 0x63, 4), (unique, 0x24300, 4) | inferred |
| 215 | 0x5da58c | if ((unique, 0x1d00, 1)) goto (ram, 0x5da574, 1) |  | (ram, 0x5da574, 1), (unique, 0x1d00, 1) | inferred |
| 216 | 0x5da594 | (unique, 0x2800, 1) = int_sless((const, 0x0, 4), (unique, 0x10000484, 4)) | (unique, 0x2800, 1) | (const, 0x0, 4), (unique, 0x10000484, 4) | inferred |
| 217 | 0x5da594 | if ((unique, 0x2800, 1)) goto (ram, 0x5da5a0, 1) |  | (ram, 0x5da5a0, 1), (unique, 0x2800, 1) | inferred |
| 218 | 0x5da594 | (unique, 0x10000484, 4) = cast((unique, 0x7cb00, 4)) | (unique, 0x10000484, 4) | (unique, 0x7cb00, 4) | inferred |
| 219 | 0x5da59c | (register, 0x4048, 4) = copy((const, 0x1, 4)) | (register, 0x4048, 4) | (const, 0x1, 4) | inferred |
| 220 | 0x5da5a0 | (unique, 0x23d00, 4) = (register, 0x4040, 4) + (register, 0x4048, 4) | (unique, 0x23d00, 4) | (register, 0x4040, 4), (register, 0x4048, 4) | exact |
| 221 | 0x5da5a0 | (register, 0x4048, 4) = phi((unique, 0x7cb00, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (unique, 0x7cb00, 4), (register, 0x4048, 4) | inferred |
| 222 | 0x5da5a8 | (unique, 0x78c00, 4) = (unique, 0x23d00, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (unique, 0x23d00, 4), (const, 0xffffffff, 4) | exact |
| 223 | 0x5da5ac | (unique, 0x24300, 4) = int_and((register, 0x4048, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4048, 4), (const, 0xffff, 4) | inferred |
| 224 | 0x5da5ac | (register, 0x4050, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4050, 8) | (unique, 0x24300, 4) | inferred |
| 225 | 0x5da5b4 | (unique, 0xb700, 8) = int_sext((unique, 0x10000488, 4)) | (unique, 0xb700, 8) | (unique, 0x10000488, 4) | inferred |
| 226 | 0x5da5b4 | (unique, 0x22800, 8) = ptradd((unique, 0x100002ea, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0x22800, 8) | (unique, 0x100002ea, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 227 | 0x5da5b4 | (unique, 0x100002ea, 8) = ptrsub((const, 0x0, 8), (const, 0xcc290c, 8)) | (unique, 0x100002ea, 8) | (const, 0x0, 8), (const, 0xcc290c, 8) | inferred |
| 228 | 0x5da5b4 | (unique, 0x10000488, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x10000488, 4) | (unique, 0x78c00, 4) | inferred |
| 229 | 0x5da5b8 | (unique, 0x10000422, 8) = copy((unique, 0x22800, 8)) | (unique, 0x10000422, 8) | (unique, 0x22800, 8) | inferred |
| 230 | 0x5da5bc | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8) | inferred |
| 231 | 0x5da5bc | (register, 0x4060, 8) = phi((unique, 0x10000422, 8), (unique, 0x1000042a, 8)) | (register, 0x4060, 8) | (unique, 0x10000422, 8), (unique, 0x1000042a, 8) | inferred |
| 232 | 0x5da5bc | (register, 0x40c0, 4) = subpiece((register, 0x40c0, 8), (const, 0x0, 4)) | (register, 0x40c0, 4) | (register, 0x40c0, 8), (const, 0x0, 4) | inferred |
| 233 | 0x5da5bc | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (register, 0x40c0, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (register, 0x40c0, 8) | inferred |
| 234 | 0x5da5bc | (ram, 0xcc288c, 1) = phi((ram, 0xcc288c, 1), (ram, 0xcc288c, 1)) | (ram, 0xcc288c, 1) | (ram, 0xcc288c, 1), (ram, 0xcc288c, 1) | inferred |
| 235 | 0x5da5bc | (ram, 0xcc290c, 1) = phi((ram, 0xcc290c, 1), (ram, 0xcc290c, 1)) | (ram, 0xcc290c, 1) | (ram, 0xcc290c, 1), (ram, 0xcc290c, 1) | inferred |
| 236 | 0x5da5c8 | (unique, 0x100001d4, 4) = int_sdiv((register, 0x40c0, 4), (const, 0xa, 4)) | (unique, 0x100001d4, 4) | (register, 0x40c0, 4), (const, 0xa, 4) | inferred |
| 237 | 0x5da5cc | (unique, 0x100001a0, 1) = (unique, 0x100001a2, 1) + (unique, 0x100001a3, 1) | (unique, 0x100001a0, 1) | (unique, 0x100001a2, 1), (unique, 0x100001a3, 1) | exact |
| 238 | 0x5da5cc | (unique, 0x100001a3, 1) = int_mult((unique, 0x100001a4, 1), (const, 0xf6, 1)) | (unique, 0x100001a3, 1) | (unique, 0x100001a4, 1), (const, 0xf6, 1) | inferred |
| 239 | 0x5da5d0 | (unique, 0x74800, 1) = (unique, 0x100001a0, 1) + (const, 0x30, 1) | (unique, 0x74800, 1) | (unique, 0x100001a0, 1), (const, 0x30, 1) | exact |
| 240 | 0x5da5d4 | (register, 0x4050, 8) = (register, 0x4050, 8) - (const, 0x1, 8) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 241 | 0x5da5d8 | (register, 0x4060, 8) = ptradd((register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (register, 0x4060, 8) | (register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 242 | 0x5da5d8 | *((register, 0x4060, 8)) = (unique, 0x74800, 1) |  | (const, 0x1b1, 4), (register, 0x4060, 8), (unique, 0x74800, 1) | exact |
| 243 | 0x5da5d8 | (unique, 0x100001a2, 1) = subpiece((register, 0x40c0, 8), (const, 0x0, 4)) | (unique, 0x100001a2, 1) | (register, 0x40c0, 8), (const, 0x0, 4) | inferred |
| 244 | 0x5da5d8 | (unique, 0x100001a4, 1) = subpiece((unique, 0x100001d4, 4), (const, 0x0, 4)) | (unique, 0x100001a4, 1) | (unique, 0x100001d4, 4), (const, 0x0, 4) | inferred |
| 245 | 0x5da5d8 | (ram, 0xcc288c, 1) = indirect((ram, 0xcc288c, 1), (const, 0x3c1, 4)) | (ram, 0xcc288c, 1) | (ram, 0xcc288c, 1), (const, 0x3c1, 4) | inferred |
| 246 | 0x5da5d8 | (ram, 0xcc290c, 1) = indirect((ram, 0xcc290c, 1), (const, 0x3c1, 4)) | (ram, 0xcc290c, 1) | (ram, 0xcc290c, 1), (const, 0x3c1, 4) | inferred |
| 247 | 0x5da5dc | (register, 0x40c0, 8) = int_zext((unique, 0x100001d4, 4)) | (register, 0x40c0, 8) | (unique, 0x100001d4, 4) | inferred |
| 248 | 0x5da5e0 | (unique, 0x31400, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 249 | 0x5da5e0 | if ((unique, 0x31400, 1)) goto (ram, 0x5da5bc, 1) |  | (ram, 0x5da5bc, 1), (unique, 0x31400, 1) | inferred |
| 250 | 0x5da5e0 | (unique, 0x1000042a, 8) = copy((register, 0x4060, 8)) | (unique, 0x1000042a, 8) | (register, 0x4060, 8) | inferred |
| 251 | 0x5da5e4 | (unique, 0x23d00, 4) = (register, 0x4040, 4) + (register, 0x4048, 4) | (unique, 0x23d00, 4) | (register, 0x4040, 4), (register, 0x4048, 4) | exact |
| 252 | 0x5da5e4 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x7cb00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x7cb00, 4) | inferred |
| 253 | 0x5da5e4 | (ram, 0xcc288c, 1) = phi((ram, 0xcc288c, 1), (ram, 0xcc288c, 1)) | (ram, 0xcc288c, 1) | (ram, 0xcc288c, 1), (ram, 0xcc288c, 1) | inferred |
| 254 | 0x5da5e4 | (ram, 0xcc290c, 1) = phi((ram, 0xcc290c, 1), (ram, 0xcc290c, 1)) | (ram, 0xcc290c, 1) | (ram, 0xcc290c, 1), (ram, 0xcc290c, 1) | inferred |
| 255 | 0x5da5f0 | (unique, 0xb700, 8) = int_sext((unique, 0x1000048c, 4)) | (unique, 0xb700, 8) | (unique, 0x1000048c, 4) | inferred |
| 256 | 0x5da5f0 | (unique, 0xe300, 8) = ptradd((unique, 0x100002f2, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100002f2, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 257 | 0x5da5f0 | *((unique, 0xe300, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | exact |
| 258 | 0x5da5f0 | (ram, 0xcc288c, 1) = indirect((ram, 0xcc288c, 1), (const, 0x168, 4)) | (ram, 0xcc288c, 1) | (ram, 0xcc288c, 1), (const, 0x168, 4) | inferred |
| 259 | 0x5da5f0 | (ram, 0xcc290c, 1) = indirect((ram, 0xcc290c, 1), (const, 0x168, 4)) | (ram, 0xcc290c, 1) | (ram, 0xcc290c, 1), (const, 0x168, 4) | inferred |
| 260 | 0x5da5f0 | (unique, 0x100002f2, 8) = ptrsub((const, 0x0, 8), (const, 0xcc290c, 8)) | (unique, 0x100002f2, 8) | (const, 0x0, 8), (const, 0xcc290c, 8) | inferred |
| 261 | 0x5da5f0 | (unique, 0x1000048c, 4) = cast((unique, 0x23d00, 4)) | (unique, 0x1000048c, 4) | (unique, 0x23d00, 4) | inferred |
| 262 | 0x5da5f4 | (ram, 0x319af0, 8)((unique, 0x10000232, 8), (unique, 0x10000332, 8)) |  | (ram, 0x319af0, 8), (unique, 0x10000232, 8), (unique, 0x10000332, 8) | inferred |
| 263 | 0x5da5f4 | (ram, 0xcc288c, 1) = indirect((ram, 0xcc288c, 1), (const, 0x16a, 4)) | (ram, 0xcc288c, 1) | (ram, 0xcc288c, 1), (const, 0x16a, 4) | inferred |
| 264 | 0x5da5f4 | (ram, 0xcc290c, 1) = indirect((ram, 0xcc290c, 1), (const, 0x16a, 4)) | (ram, 0xcc290c, 1) | (ram, 0xcc290c, 1), (const, 0x16a, 4) | inferred |
| 265 | 0x5da5f4 | (unique, 0x10000232, 8) = ptrsub((const, 0x0, 8), (const, 0xcc288c, 8)) | (unique, 0x10000232, 8) | (const, 0x0, 8), (const, 0xcc288c, 8) | inferred |
| 266 | 0x5da5f4 | (unique, 0x10000332, 8) = ptrsub((const, 0x0, 8), (const, 0xcc290c, 8)) | (unique, 0x10000332, 8) | (const, 0x0, 8), (const, 0xcc290c, 8) | inferred |
| 267 | 0x5da5fc | (register, 0x4000, 8) = (ram, 0x322d40, 8)((unique, 0x1000023a, 8)) | (register, 0x4000, 8) | (ram, 0x322d40, 8), (unique, 0x1000023a, 8) | inferred |
| 268 | 0x5da5fc | (ram, 0xcc288c, 1) = indirect((ram, 0xcc288c, 1), (const, 0x16d, 4)) | (ram, 0xcc288c, 1) | (ram, 0xcc288c, 1), (const, 0x16d, 4) | inferred |
| 269 | 0x5da5fc | (ram, 0xcc290c, 1) = indirect((ram, 0xcc290c, 1), (const, 0x16d, 4)) | (ram, 0xcc290c, 1) | (ram, 0xcc290c, 1), (const, 0x16d, 4) | inferred |
| 270 | 0x5da5fc | (unique, 0x1000023a, 8) = ptrsub((const, 0x0, 8), (const, 0xcc288c, 8)) | (unique, 0x1000023a, 8) | (const, 0x0, 8), (const, 0xcc288c, 8) | inferred |
| 271 | 0x5da604 | (unique, 0x24100, 8) = ptradd((unique, 0x10000242, 8), (register, 0x4000, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x10000242, 8), (register, 0x4000, 8), (const, 0x1, 8) | inferred |
| 272 | 0x5da604 | (unique, 0x10000242, 8) = ptrsub((const, 0x0, 8), (const, 0xcc288c, 8)) | (unique, 0x10000242, 8) | (const, 0x0, 8), (const, 0xcc288c, 8) | inferred |
| 273 | 0x5da60c | (unique, 0xbc00, 8) = ptradd((unique, 0x100002aa, 8), (unique, 0x10000362, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002aa, 8), (unique, 0x10000362, 8), (const, 0x1, 8) | inferred |
| 274 | 0x5da60c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 275 | 0x5da60c | (ram, 0xcc288c, 1) = indirect((ram, 0xcc288c, 1), (const, 0x17b, 4)) | (ram, 0xcc288c, 1) | (ram, 0xcc288c, 1), (const, 0x17b, 4) | inferred |
| 276 | 0x5da60c | (ram, 0xcc290c, 1) = indirect((ram, 0xcc290c, 1), (const, 0x17b, 4)) | (ram, 0xcc290c, 1) | (ram, 0xcc290c, 1), (const, 0x17b, 4) | inferred |
| 277 | 0x5da60c | (unique, 0x100002aa, 8) = ptrsub((const, 0x0, 8), (const, 0xcc288c, 8)) | (unique, 0x100002aa, 8) | (const, 0x0, 8), (const, 0xcc288c, 8) | inferred |
| 278 | 0x5da60c | (unique, 0x10000362, 8) = (register, 0x4000, 8) + (const, 0x2, 8) | (unique, 0x10000362, 8) | (register, 0x4000, 8), (const, 0x2, 8) | exact |
| 279 | 0x5da610 | *((unique, 0x1000039a, 8)) = (const, 0x20, 1) |  | (const, 0x1b1, 4), (unique, 0x1000039a, 8), (const, 0x20, 1) | exact |
| 280 | 0x5da610 | (ram, 0xcc288c, 1) = indirect((ram, 0xcc288c, 1), (const, 0x17e, 4)) | (ram, 0xcc288c, 1) | (ram, 0xcc288c, 1), (const, 0x17e, 4) | inferred |
| 281 | 0x5da610 | (ram, 0xcc290c, 1) = indirect((ram, 0xcc290c, 1), (const, 0x17e, 4)) | (ram, 0xcc290c, 1) | (ram, 0xcc290c, 1), (const, 0x17e, 4) | inferred |
| 282 | 0x5da610 | (unique, 0x1000039a, 8) = ptradd((unique, 0x24100, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x1000039a, 8) | (unique, 0x24100, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 283 | 0x5da610 | (unique, 0x100003a2, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x100003a2, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 284 | 0x5da610 | *((unique, 0x100003a2, 8)) = (const, 0x20, 1) |  | (const, 0x1b1, 4), (unique, 0x100003a2, 8), (const, 0x20, 1) | exact |
| 285 | 0x5da614 | (unique, 0x30c00, 1) = int_sless((register, 0x4018, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (register, 0x4018, 4), (const, 0x0, 4) | inferred |
| 286 | 0x5da614 | if ((unique, 0x30c00, 1)) goto (ram, 0x5da628, 1) |  | (ram, 0x5da628, 1), (unique, 0x30c00, 1) | inferred |
| 287 | 0x5da61c | (unique, 0x56900, 4) = int_2comp((register, 0x4018, 4)) | (unique, 0x56900, 4) | (register, 0x4018, 4) | inferred |
| 288 | 0x5da620 | (ram, 0xcc290c, 1) = copy((const, 0x2d, 1)) | (ram, 0xcc290c, 1) | (const, 0x2d, 1) | inferred |
| 289 | 0x5da628 | (unique, 0x4fd00, 4) = int_mult((unique, 0x100000e9, 4), (const, 0x10000, 4)) | (unique, 0x4fd00, 4) | (unique, 0x100000e9, 4), (const, 0x10000, 4) | inferred |
| 290 | 0x5da628 | (register, 0x4040, 4) = int_zext((unique, 0x30c00, 1)) | (register, 0x4040, 4) | (unique, 0x30c00, 1) | inferred |
| 291 | 0x5da628 | (unique, 0x100000e9, 4) = phi((register, 0x4018, 4), (unique, 0x56900, 4)) | (unique, 0x100000e9, 4) | (register, 0x4018, 4), (unique, 0x56900, 4) | inferred |
| 292 | 0x5da628 | (ram, 0xcc290c, 1) = phi((ram, 0xcc290c, 1), (ram, 0xcc290c, 1)) | (ram, 0xcc290c, 1) | (ram, 0xcc290c, 1), (ram, 0xcc290c, 1) | inferred |
| 293 | 0x5da630 | (unique, 0x2b00, 1) = int_sless((unique, 0x4fd00, 4), (const, 0x90001, 4)) | (unique, 0x2b00, 1) | (unique, 0x4fd00, 4), (const, 0x90001, 4) | inferred |
| 294 | 0x5da630 | if ((unique, 0x2b00, 1)) goto (ram, 0x5da66c, 1) |  | (ram, 0x5da66c, 1), (unique, 0x2b00, 1) | inferred |
| 295 | 0x5da638 | (register, 0x4048, 4) = copy((const, 0x1, 4)) | (register, 0x4048, 4) | (const, 0x1, 4) | inferred |
| 296 | 0x5da640 | (unique, 0x100003da, 8) = copy((register, 0x40b8, 8)) | (unique, 0x100003da, 8) | (register, 0x40b8, 8) | inferred |
| 297 | 0x5da644 | (unique, 0x24300, 4) = int_and((register, 0x4058, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4058, 4), (const, 0xffff, 4) | inferred |
| 298 | 0x5da644 | (register, 0x4058, 4) = subpiece((register, 0x4058, 8), (const, 0x0, 4)) | (register, 0x4058, 4) | (register, 0x4058, 8), (const, 0x0, 4) | inferred |
| 299 | 0x5da644 | (register, 0x4058, 8) = phi((unique, 0x100003da, 8), (register, 0x4058, 8)) | (register, 0x4058, 8) | (unique, 0x100003da, 8), (register, 0x4058, 8) | inferred |
| 300 | 0x5da644 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x7cb00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x7cb00, 4) | inferred |
| 301 | 0x5da648 | (unique, 0x7c800, 2) = (unique, 0x100001a6, 2) + (const, 0x1, 2) | (unique, 0x7c800, 2) | (unique, 0x100001a6, 2), (const, 0x1, 2) | exact |
| 302 | 0x5da64c | (unique, 0x85000, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x85000, 8) | (unique, 0x24300, 4) | inferred |
| 303 | 0x5da650 | (unique, 0x7cb00, 4) = int_sext((unique, 0x10000494, 2)) | (unique, 0x7cb00, 4) | (unique, 0x10000494, 2) | inferred |
| 304 | 0x5da650 | (unique, 0x100001a6, 2) = subpiece((register, 0x4048, 4), (const, 0x0, 4)) | (unique, 0x100001a6, 2) | (register, 0x4048, 4), (const, 0x0, 4) | inferred |
| 305 | 0x5da650 | (unique, 0x10000494, 2) = cast((unique, 0x7c800, 2)) | (unique, 0x10000494, 2) | (unique, 0x7c800, 2) | inferred |
| 306 | 0x5da658 | (register, 0x4058, 8) = int_div((unique, 0x85000, 8), (const, 0xa, 8)) | (register, 0x4058, 8) | (unique, 0x85000, 8), (const, 0xa, 8) | inferred |
| 307 | 0x5da65c | (unique, 0x1d00, 1) = int_less((const, 0x63, 4), (unique, 0x24300, 4)) | (unique, 0x1d00, 1) | (const, 0x63, 4), (unique, 0x24300, 4) | inferred |
| 308 | 0x5da65c | if ((unique, 0x1d00, 1)) goto (ram, 0x5da644, 1) |  | (ram, 0x5da644, 1), (unique, 0x1d00, 1) | inferred |
| 309 | 0x5da664 | (unique, 0x2800, 1) = int_sless((const, 0x0, 4), (unique, 0x10000496, 4)) | (unique, 0x2800, 1) | (const, 0x0, 4), (unique, 0x10000496, 4) | inferred |
| 310 | 0x5da664 | if ((unique, 0x2800, 1)) goto (ram, 0x5da670, 1) |  | (ram, 0x5da670, 1), (unique, 0x2800, 1) | inferred |
| 311 | 0x5da664 | (unique, 0x10000496, 4) = cast((unique, 0x7cb00, 4)) | (unique, 0x10000496, 4) | (unique, 0x7cb00, 4) | inferred |
| 312 | 0x5da66c | (register, 0x4048, 4) = copy((const, 0x1, 4)) | (register, 0x4048, 4) | (const, 0x1, 4) | inferred |
| 313 | 0x5da670 | (unique, 0x23d00, 4) = (register, 0x4040, 4) + (register, 0x4048, 4) | (unique, 0x23d00, 4) | (register, 0x4040, 4), (register, 0x4048, 4) | exact |
| 314 | 0x5da670 | (register, 0x4048, 4) = phi((unique, 0x7cb00, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (unique, 0x7cb00, 4), (register, 0x4048, 4) | inferred |
| 315 | 0x5da678 | (unique, 0x78c00, 4) = (unique, 0x23d00, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (unique, 0x23d00, 4), (const, 0xffffffff, 4) | exact |
| 316 | 0x5da67c | (unique, 0x24300, 4) = int_and((register, 0x4048, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4048, 4), (const, 0xffff, 4) | inferred |
| 317 | 0x5da67c | (register, 0x4050, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4050, 8) | (unique, 0x24300, 4) | inferred |
| 318 | 0x5da684 | (unique, 0xb700, 8) = int_sext((unique, 0x1000049a, 4)) | (unique, 0xb700, 8) | (unique, 0x1000049a, 4) | inferred |
| 319 | 0x5da684 | (unique, 0x22800, 8) = ptradd((unique, 0x100002fa, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0x22800, 8) | (unique, 0x100002fa, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 320 | 0x5da684 | (unique, 0x100002fa, 8) = ptrsub((const, 0x0, 8), (const, 0xcc290c, 8)) | (unique, 0x100002fa, 8) | (const, 0x0, 8), (const, 0xcc290c, 8) | inferred |
| 321 | 0x5da684 | (unique, 0x1000049a, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x1000049a, 4) | (unique, 0x78c00, 4) | inferred |
| 322 | 0x5da688 | (unique, 0x10000412, 8) = copy((unique, 0x22800, 8)) | (unique, 0x10000412, 8) | (unique, 0x22800, 8) | inferred |
| 323 | 0x5da68c | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8) | inferred |
| 324 | 0x5da68c | (register, 0x4060, 8) = phi((unique, 0x10000412, 8), (unique, 0x1000041a, 8)) | (register, 0x4060, 8) | (unique, 0x10000412, 8), (unique, 0x1000041a, 8) | inferred |
| 325 | 0x5da68c | (register, 0x40b8, 4) = subpiece((register, 0x40b8, 8), (const, 0x0, 4)) | (register, 0x40b8, 4) | (register, 0x40b8, 8), (const, 0x0, 4) | inferred |
| 326 | 0x5da68c | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (register, 0x40b8, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (register, 0x40b8, 8) | inferred |
| 327 | 0x5da68c | (ram, 0xcc288c, 1) = phi((ram, 0xcc288c, 1), (ram, 0xcc288c, 1)) | (ram, 0xcc288c, 1) | (ram, 0xcc288c, 1), (ram, 0xcc288c, 1) | inferred |
| 328 | 0x5da68c | (ram, 0xcc290c, 1) = phi((ram, 0xcc290c, 1), (ram, 0xcc290c, 1)) | (ram, 0xcc290c, 1) | (ram, 0xcc290c, 1), (ram, 0xcc290c, 1) | inferred |
| 329 | 0x5da698 | (unique, 0x100001dc, 4) = int_sdiv((register, 0x40b8, 4), (const, 0xa, 4)) | (unique, 0x100001dc, 4) | (register, 0x40b8, 4), (const, 0xa, 4) | inferred |
| 330 | 0x5da69c | (unique, 0x100001aa, 1) = (unique, 0x100001ac, 1) + (unique, 0x100001ad, 1) | (unique, 0x100001aa, 1) | (unique, 0x100001ac, 1), (unique, 0x100001ad, 1) | exact |
| 331 | 0x5da69c | (unique, 0x100001ad, 1) = int_mult((unique, 0x100001ae, 1), (const, 0xf6, 1)) | (unique, 0x100001ad, 1) | (unique, 0x100001ae, 1), (const, 0xf6, 1) | inferred |
| 332 | 0x5da6a0 | (unique, 0x74800, 1) = (unique, 0x100001aa, 1) + (const, 0x30, 1) | (unique, 0x74800, 1) | (unique, 0x100001aa, 1), (const, 0x30, 1) | exact |
| 333 | 0x5da6a4 | (register, 0x4050, 8) = (register, 0x4050, 8) - (const, 0x1, 8) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 334 | 0x5da6a8 | (register, 0x4060, 8) = ptradd((register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (register, 0x4060, 8) | (register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 335 | 0x5da6a8 | *((register, 0x4060, 8)) = (unique, 0x74800, 1) |  | (const, 0x1b1, 4), (register, 0x4060, 8), (unique, 0x74800, 1) | exact |
| 336 | 0x5da6a8 | (unique, 0x100001ac, 1) = subpiece((register, 0x40b8, 8), (const, 0x0, 4)) | (unique, 0x100001ac, 1) | (register, 0x40b8, 8), (const, 0x0, 4) | inferred |
| 337 | 0x5da6a8 | (unique, 0x100001ae, 1) = subpiece((unique, 0x100001dc, 4), (const, 0x0, 4)) | (unique, 0x100001ae, 1) | (unique, 0x100001dc, 4), (const, 0x0, 4) | inferred |
| 338 | 0x5da6a8 | (ram, 0xcc288c, 1) = indirect((ram, 0xcc288c, 1), (const, 0x388, 4)) | (ram, 0xcc288c, 1) | (ram, 0xcc288c, 1), (const, 0x388, 4) | inferred |
| 339 | 0x5da6a8 | (ram, 0xcc290c, 1) = indirect((ram, 0xcc290c, 1), (const, 0x388, 4)) | (ram, 0xcc290c, 1) | (ram, 0xcc290c, 1), (const, 0x388, 4) | inferred |
| 340 | 0x5da6ac | (register, 0x40b8, 8) = int_zext((unique, 0x100001dc, 4)) | (register, 0x40b8, 8) | (unique, 0x100001dc, 4) | inferred |
| 341 | 0x5da6b0 | (unique, 0x31400, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 342 | 0x5da6b0 | if ((unique, 0x31400, 1)) goto (ram, 0x5da68c, 1) |  | (ram, 0x5da68c, 1), (unique, 0x31400, 1) | inferred |
| 343 | 0x5da6b0 | (unique, 0x1000041a, 8) = copy((register, 0x4060, 8)) | (unique, 0x1000041a, 8) | (register, 0x4060, 8) | inferred |
| 344 | 0x5da6b4 | (unique, 0x23d00, 4) = (register, 0x4040, 4) + (register, 0x4048, 4) | (unique, 0x23d00, 4) | (register, 0x4040, 4), (register, 0x4048, 4) | exact |
| 345 | 0x5da6b4 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x7cb00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x7cb00, 4) | inferred |
| 346 | 0x5da6b4 | (ram, 0xcc288c, 1) = phi((ram, 0xcc288c, 1), (ram, 0xcc288c, 1)) | (ram, 0xcc288c, 1) | (ram, 0xcc288c, 1), (ram, 0xcc288c, 1) | inferred |
| 347 | 0x5da6b4 | (ram, 0xcc290c, 1) = phi((ram, 0xcc290c, 1), (ram, 0xcc290c, 1)) | (ram, 0xcc290c, 1) | (ram, 0xcc290c, 1), (ram, 0xcc290c, 1) | inferred |
| 348 | 0x5da6c0 | (unique, 0xb700, 8) = int_sext((unique, 0x1000049e, 4)) | (unique, 0xb700, 8) | (unique, 0x1000049e, 4) | inferred |
| 349 | 0x5da6c0 | (unique, 0xe300, 8) = ptradd((unique, 0x10000302, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000302, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 350 | 0x5da6c0 | *((unique, 0xe300, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | exact |
| 351 | 0x5da6c0 | (ram, 0xcc288c, 1) = indirect((ram, 0xcc288c, 1), (const, 0x1da, 4)) | (ram, 0xcc288c, 1) | (ram, 0xcc288c, 1), (const, 0x1da, 4) | inferred |
| 352 | 0x5da6c0 | (ram, 0xcc290c, 1) = indirect((ram, 0xcc290c, 1), (const, 0x1da, 4)) | (ram, 0xcc290c, 1) | (ram, 0xcc290c, 1), (const, 0x1da, 4) | inferred |
| 353 | 0x5da6c0 | (unique, 0x10000302, 8) = ptrsub((const, 0x0, 8), (const, 0xcc290c, 8)) | (unique, 0x10000302, 8) | (const, 0x0, 8), (const, 0xcc290c, 8) | inferred |
| 354 | 0x5da6c0 | (unique, 0x1000049e, 4) = cast((unique, 0x23d00, 4)) | (unique, 0x1000049e, 4) | (unique, 0x23d00, 4) | inferred |
| 355 | 0x5da6c4 | (ram, 0x319af0, 8)((unique, 0x1000024a, 8), (unique, 0x1000033a, 8)) |  | (ram, 0x319af0, 8), (unique, 0x1000024a, 8), (unique, 0x1000033a, 8) | inferred |
| 356 | 0x5da6c4 | (ram, 0xcc288c, 1) = indirect((ram, 0xcc288c, 1), (const, 0x1dc, 4)) | (ram, 0xcc288c, 1) | (ram, 0xcc288c, 1), (const, 0x1dc, 4) | inferred |
| 357 | 0x5da6c4 | (ram, 0xcc290c, 1) = indirect((ram, 0xcc290c, 1), (const, 0x1dc, 4)) | (ram, 0xcc290c, 1) | (ram, 0xcc290c, 1), (const, 0x1dc, 4) | inferred |
| 358 | 0x5da6c4 | (unique, 0x1000024a, 8) = ptrsub((const, 0x0, 8), (const, 0xcc288c, 8)) | (unique, 0x1000024a, 8) | (const, 0x0, 8), (const, 0xcc288c, 8) | inferred |
| 359 | 0x5da6c4 | (unique, 0x1000033a, 8) = ptrsub((const, 0x0, 8), (const, 0xcc290c, 8)) | (unique, 0x1000033a, 8) | (const, 0x0, 8), (const, 0xcc290c, 8) | inferred |
| 360 | 0x5da6cc | (register, 0x4000, 8) = (ram, 0x322d40, 8)((unique, 0x10000252, 8)) | (register, 0x4000, 8) | (ram, 0x322d40, 8), (unique, 0x10000252, 8) | inferred |
| 361 | 0x5da6cc | (ram, 0xcc288c, 1) = indirect((ram, 0xcc288c, 1), (const, 0x1df, 4)) | (ram, 0xcc288c, 1) | (ram, 0xcc288c, 1), (const, 0x1df, 4) | inferred |
| 362 | 0x5da6cc | (ram, 0xcc290c, 1) = indirect((ram, 0xcc290c, 1), (const, 0x1df, 4)) | (ram, 0xcc290c, 1) | (ram, 0xcc290c, 1), (const, 0x1df, 4) | inferred |
| 363 | 0x5da6cc | (unique, 0x10000252, 8) = ptrsub((const, 0x0, 8), (const, 0xcc288c, 8)) | (unique, 0x10000252, 8) | (const, 0x0, 8), (const, 0xcc288c, 8) | inferred |
| 364 | 0x5da6d4 | (unique, 0x24100, 8) = ptradd((unique, 0x1000025a, 8), (register, 0x4000, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x1000025a, 8), (register, 0x4000, 8), (const, 0x1, 8) | inferred |
| 365 | 0x5da6d4 | (unique, 0x1000025a, 8) = ptrsub((const, 0x0, 8), (const, 0xcc288c, 8)) | (unique, 0x1000025a, 8) | (const, 0x0, 8), (const, 0xcc288c, 8) | inferred |
| 366 | 0x5da6dc | (unique, 0xbc00, 8) = ptradd((unique, 0x100002ba, 8), (unique, 0x1000036a, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002ba, 8), (unique, 0x1000036a, 8), (const, 0x1, 8) | inferred |
| 367 | 0x5da6dc | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 368 | 0x5da6dc | (ram, 0xcc288c, 1) = indirect((ram, 0xcc288c, 1), (const, 0x1ed, 4)) | (ram, 0xcc288c, 1) | (ram, 0xcc288c, 1), (const, 0x1ed, 4) | inferred |
| 369 | 0x5da6dc | (ram, 0xcc290c, 1) = indirect((ram, 0xcc290c, 1), (const, 0x1ed, 4)) | (ram, 0xcc290c, 1) | (ram, 0xcc290c, 1), (const, 0x1ed, 4) | inferred |
| 370 | 0x5da6dc | (unique, 0x100002ba, 8) = ptrsub((const, 0x0, 8), (const, 0xcc288c, 8)) | (unique, 0x100002ba, 8) | (const, 0x0, 8), (const, 0xcc288c, 8) | inferred |
| 371 | 0x5da6dc | (unique, 0x1000036a, 8) = (register, 0x4000, 8) + (const, 0x2, 8) | (unique, 0x1000036a, 8) | (register, 0x4000, 8), (const, 0x2, 8) | exact |
| 372 | 0x5da6e0 | *((unique, 0x100003aa, 8)) = (const, 0x20, 1) |  | (const, 0x1b1, 4), (unique, 0x100003aa, 8), (const, 0x20, 1) | exact |
| 373 | 0x5da6e0 | (ram, 0xcc288c, 1) = indirect((ram, 0xcc288c, 1), (const, 0x1f0, 4)) | (ram, 0xcc288c, 1) | (ram, 0xcc288c, 1), (const, 0x1f0, 4) | inferred |
| 374 | 0x5da6e0 | (ram, 0xcc290c, 1) = indirect((ram, 0xcc290c, 1), (const, 0x1f0, 4)) | (ram, 0xcc290c, 1) | (ram, 0xcc290c, 1), (const, 0x1f0, 4) | inferred |
| 375 | 0x5da6e0 | (unique, 0x100003aa, 8) = ptradd((unique, 0x24100, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x100003aa, 8) | (unique, 0x24100, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 376 | 0x5da6e0 | (unique, 0x100003b2, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x100003b2, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 377 | 0x5da6e0 | *((unique, 0x100003b2, 8)) = (const, 0x20, 1) |  | (const, 0x1b1, 4), (unique, 0x100003b2, 8), (const, 0x20, 1) | exact |
| 378 | 0x5da6e4 | (unique, 0x30c00, 1) = int_sless((register, 0x4020, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (register, 0x4020, 4), (const, 0x0, 4) | inferred |
| 379 | 0x5da6e4 | if ((unique, 0x30c00, 1)) goto (ram, 0x5da6f8, 1) |  | (ram, 0x5da6f8, 1), (unique, 0x30c00, 1) | inferred |
| 380 | 0x5da6ec | (unique, 0x56900, 4) = int_2comp((register, 0x4020, 4)) | (unique, 0x56900, 4) | (register, 0x4020, 4) | inferred |
| 381 | 0x5da6f0 | (ram, 0xcc290c, 1) = copy((const, 0x2d, 1)) | (ram, 0xcc290c, 1) | (const, 0x2d, 1) | inferred |
| 382 | 0x5da6f8 | (unique, 0x4fd00, 4) = int_mult((unique, 0x10000116, 4), (const, 0x10000, 4)) | (unique, 0x4fd00, 4) | (unique, 0x10000116, 4), (const, 0x10000, 4) | inferred |
| 383 | 0x5da6f8 | (register, 0x4040, 4) = int_zext((unique, 0x30c00, 1)) | (register, 0x4040, 4) | (unique, 0x30c00, 1) | inferred |
| 384 | 0x5da6f8 | (unique, 0x10000116, 4) = phi((register, 0x4020, 4), (unique, 0x56900, 4)) | (unique, 0x10000116, 4) | (register, 0x4020, 4), (unique, 0x56900, 4) | inferred |
| 385 | 0x5da6f8 | (ram, 0xcc290c, 1) = phi((ram, 0xcc290c, 1), (ram, 0xcc290c, 1)) | (ram, 0xcc290c, 1) | (ram, 0xcc290c, 1), (ram, 0xcc290c, 1) | inferred |
| 386 | 0x5da700 | (unique, 0x2b00, 1) = int_sless((unique, 0x4fd00, 4), (const, 0x90001, 4)) | (unique, 0x2b00, 1) | (unique, 0x4fd00, 4), (const, 0x90001, 4) | inferred |
| 387 | 0x5da700 | if ((unique, 0x2b00, 1)) goto (ram, 0x5da73c, 1) |  | (ram, 0x5da73c, 1), (unique, 0x2b00, 1) | inferred |
| 388 | 0x5da708 | (register, 0x4048, 4) = copy((const, 0x1, 4)) | (register, 0x4048, 4) | (const, 0x1, 4) | inferred |
| 389 | 0x5da710 | (unique, 0x100003d2, 8) = copy((register, 0x40a0, 8)) | (unique, 0x100003d2, 8) | (register, 0x40a0, 8) | inferred |
| 390 | 0x5da714 | (unique, 0x24300, 4) = int_and((register, 0x4058, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4058, 4), (const, 0xffff, 4) | inferred |
| 391 | 0x5da714 | (register, 0x4058, 4) = subpiece((register, 0x4058, 8), (const, 0x0, 4)) | (register, 0x4058, 4) | (register, 0x4058, 8), (const, 0x0, 4) | inferred |
| 392 | 0x5da714 | (register, 0x4058, 8) = phi((unique, 0x100003d2, 8), (register, 0x4058, 8)) | (register, 0x4058, 8) | (unique, 0x100003d2, 8), (register, 0x4058, 8) | inferred |
| 393 | 0x5da714 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x7cb00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x7cb00, 4) | inferred |
| 394 | 0x5da718 | (unique, 0x7c800, 2) = (unique, 0x100001b0, 2) + (const, 0x1, 2) | (unique, 0x7c800, 2) | (unique, 0x100001b0, 2), (const, 0x1, 2) | exact |
| 395 | 0x5da71c | (unique, 0x85000, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x85000, 8) | (unique, 0x24300, 4) | inferred |
| 396 | 0x5da720 | (unique, 0x7cb00, 4) = int_sext((unique, 0x100004a6, 2)) | (unique, 0x7cb00, 4) | (unique, 0x100004a6, 2) | inferred |
| 397 | 0x5da720 | (unique, 0x100001b0, 2) = subpiece((register, 0x4048, 4), (const, 0x0, 4)) | (unique, 0x100001b0, 2) | (register, 0x4048, 4), (const, 0x0, 4) | inferred |
| 398 | 0x5da720 | (unique, 0x100004a6, 2) = cast((unique, 0x7c800, 2)) | (unique, 0x100004a6, 2) | (unique, 0x7c800, 2) | inferred |
| 399 | 0x5da728 | (register, 0x4058, 8) = int_div((unique, 0x85000, 8), (const, 0xa, 8)) | (register, 0x4058, 8) | (unique, 0x85000, 8), (const, 0xa, 8) | inferred |
| 400 | 0x5da72c | (unique, 0x1d00, 1) = int_less((const, 0x63, 4), (unique, 0x24300, 4)) | (unique, 0x1d00, 1) | (const, 0x63, 4), (unique, 0x24300, 4) | inferred |
| 401 | 0x5da72c | if ((unique, 0x1d00, 1)) goto (ram, 0x5da714, 1) |  | (ram, 0x5da714, 1), (unique, 0x1d00, 1) | inferred |
| 402 | 0x5da734 | (unique, 0x2800, 1) = int_sless((const, 0x0, 4), (unique, 0x100004a8, 4)) | (unique, 0x2800, 1) | (const, 0x0, 4), (unique, 0x100004a8, 4) | inferred |
| 403 | 0x5da734 | if ((unique, 0x2800, 1)) goto (ram, 0x5da740, 1) |  | (ram, 0x5da740, 1), (unique, 0x2800, 1) | inferred |
| 404 | 0x5da734 | (unique, 0x100004a8, 4) = cast((unique, 0x7cb00, 4)) | (unique, 0x100004a8, 4) | (unique, 0x7cb00, 4) | inferred |
| 405 | 0x5da73c | (register, 0x4048, 4) = copy((const, 0x1, 4)) | (register, 0x4048, 4) | (const, 0x1, 4) | inferred |
| 406 | 0x5da740 | (unique, 0x23d00, 4) = (register, 0x4040, 4) + (register, 0x4048, 4) | (unique, 0x23d00, 4) | (register, 0x4040, 4), (register, 0x4048, 4) | exact |
| 407 | 0x5da740 | (register, 0x4048, 4) = phi((unique, 0x7cb00, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (unique, 0x7cb00, 4), (register, 0x4048, 4) | inferred |
| 408 | 0x5da748 | (unique, 0x78c00, 4) = (unique, 0x23d00, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (unique, 0x23d00, 4), (const, 0xffffffff, 4) | exact |
| 409 | 0x5da74c | (unique, 0x24300, 4) = int_and((register, 0x4048, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4048, 4), (const, 0xffff, 4) | inferred |
| 410 | 0x5da74c | (register, 0x4050, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4050, 8) | (unique, 0x24300, 4) | inferred |
| 411 | 0x5da754 | (unique, 0xb700, 8) = int_sext((unique, 0x100004ac, 4)) | (unique, 0xb700, 8) | (unique, 0x100004ac, 4) | inferred |
| 412 | 0x5da754 | (unique, 0x22800, 8) = ptradd((unique, 0x1000030a, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0x22800, 8) | (unique, 0x1000030a, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 413 | 0x5da754 | (unique, 0x1000030a, 8) = ptrsub((const, 0x0, 8), (const, 0xcc290c, 8)) | (unique, 0x1000030a, 8) | (const, 0x0, 8), (const, 0xcc290c, 8) | inferred |
| 414 | 0x5da754 | (unique, 0x100004ac, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x100004ac, 4) | (unique, 0x78c00, 4) | inferred |
| 415 | 0x5da758 | (unique, 0x10000402, 8) = copy((unique, 0x22800, 8)) | (unique, 0x10000402, 8) | (unique, 0x22800, 8) | inferred |
| 416 | 0x5da75c | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8) | inferred |
| 417 | 0x5da75c | (register, 0x4060, 8) = phi((unique, 0x10000402, 8), (unique, 0x1000040a, 8)) | (register, 0x4060, 8) | (unique, 0x10000402, 8), (unique, 0x1000040a, 8) | inferred |
| 418 | 0x5da75c | (register, 0x40a0, 4) = subpiece((register, 0x40a0, 8), (const, 0x0, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 8), (const, 0x0, 4) | inferred |
| 419 | 0x5da75c | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x40a0, 8) | inferred |
| 420 | 0x5da75c | (ram, 0xcc288c, 1) = phi((ram, 0xcc288c, 1), (ram, 0xcc288c, 1)) | (ram, 0xcc288c, 1) | (ram, 0xcc288c, 1), (ram, 0xcc288c, 1) | inferred |
| 421 | 0x5da75c | (ram, 0xcc290c, 1) = phi((ram, 0xcc290c, 1), (ram, 0xcc290c, 1)) | (ram, 0xcc290c, 1) | (ram, 0xcc290c, 1), (ram, 0xcc290c, 1) | inferred |
| 422 | 0x5da768 | (unique, 0x100001e4, 4) = int_sdiv((register, 0x40a0, 4), (const, 0xa, 4)) | (unique, 0x100001e4, 4) | (register, 0x40a0, 4), (const, 0xa, 4) | inferred |
| 423 | 0x5da76c | (unique, 0x100001b4, 1) = (unique, 0x100001b6, 1) + (unique, 0x100001b7, 1) | (unique, 0x100001b4, 1) | (unique, 0x100001b6, 1), (unique, 0x100001b7, 1) | exact |
| 424 | 0x5da76c | (unique, 0x100001b7, 1) = int_mult((unique, 0x100001b8, 1), (const, 0xf6, 1)) | (unique, 0x100001b7, 1) | (unique, 0x100001b8, 1), (const, 0xf6, 1) | inferred |
| 425 | 0x5da770 | (unique, 0x74800, 1) = (unique, 0x100001b4, 1) + (const, 0x30, 1) | (unique, 0x74800, 1) | (unique, 0x100001b4, 1), (const, 0x30, 1) | exact |
| 426 | 0x5da774 | (register, 0x4050, 8) = (register, 0x4050, 8) - (const, 0x1, 8) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 427 | 0x5da778 | (register, 0x4060, 8) = ptradd((register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (register, 0x4060, 8) | (register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 428 | 0x5da778 | *((register, 0x4060, 8)) = (unique, 0x74800, 1) |  | (const, 0x1b1, 4), (register, 0x4060, 8), (unique, 0x74800, 1) | exact |
| 429 | 0x5da778 | (unique, 0x100001b6, 1) = subpiece((register, 0x40a0, 8), (const, 0x0, 4)) | (unique, 0x100001b6, 1) | (register, 0x40a0, 8), (const, 0x0, 4) | inferred |
| 430 | 0x5da778 | (unique, 0x100001b8, 1) = subpiece((unique, 0x100001e4, 4), (const, 0x0, 4)) | (unique, 0x100001b8, 1) | (unique, 0x100001e4, 4), (const, 0x0, 4) | inferred |
| 431 | 0x5da778 | (ram, 0xcc288c, 1) = indirect((ram, 0xcc288c, 1), (const, 0x34f, 4)) | (ram, 0xcc288c, 1) | (ram, 0xcc288c, 1), (const, 0x34f, 4) | inferred |
| 432 | 0x5da778 | (ram, 0xcc290c, 1) = indirect((ram, 0xcc290c, 1), (const, 0x34f, 4)) | (ram, 0xcc290c, 1) | (ram, 0xcc290c, 1), (const, 0x34f, 4) | inferred |
| 433 | 0x5da77c | (register, 0x40a0, 8) = int_zext((unique, 0x100001e4, 4)) | (register, 0x40a0, 8) | (unique, 0x100001e4, 4) | inferred |
| 434 | 0x5da780 | (unique, 0x31400, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 435 | 0x5da780 | if ((unique, 0x31400, 1)) goto (ram, 0x5da75c, 1) |  | (ram, 0x5da75c, 1), (unique, 0x31400, 1) | inferred |
| 436 | 0x5da780 | (unique, 0x1000040a, 8) = copy((register, 0x4060, 8)) | (unique, 0x1000040a, 8) | (register, 0x4060, 8) | inferred |
| 437 | 0x5da784 | (unique, 0x23d00, 4) = (register, 0x4040, 4) + (register, 0x4048, 4) | (unique, 0x23d00, 4) | (register, 0x4040, 4), (register, 0x4048, 4) | exact |
| 438 | 0x5da784 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x7cb00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x7cb00, 4) | inferred |
| 439 | 0x5da784 | (ram, 0xcc288c, 1) = phi((ram, 0xcc288c, 1), (ram, 0xcc288c, 1)) | (ram, 0xcc288c, 1) | (ram, 0xcc288c, 1), (ram, 0xcc288c, 1) | inferred |
| 440 | 0x5da784 | (ram, 0xcc290c, 1) = phi((ram, 0xcc290c, 1), (ram, 0xcc290c, 1)) | (ram, 0xcc290c, 1) | (ram, 0xcc290c, 1), (ram, 0xcc290c, 1) | inferred |
| 441 | 0x5da790 | (unique, 0xb700, 8) = int_sext((unique, 0x100004b0, 4)) | (unique, 0xb700, 8) | (unique, 0x100004b0, 4) | inferred |
| 442 | 0x5da790 | (unique, 0xe300, 8) = ptradd((unique, 0x10000312, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000312, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 443 | 0x5da790 | *((unique, 0xe300, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | exact |
| 444 | 0x5da790 | (ram, 0xcc288c, 1) = indirect((ram, 0xcc288c, 1), (const, 0x24c, 4)) | (ram, 0xcc288c, 1) | (ram, 0xcc288c, 1), (const, 0x24c, 4) | inferred |
| 445 | 0x5da790 | (ram, 0xcc290c, 1) = indirect((ram, 0xcc290c, 1), (const, 0x24c, 4)) | (ram, 0xcc290c, 1) | (ram, 0xcc290c, 1), (const, 0x24c, 4) | inferred |
| 446 | 0x5da790 | (unique, 0x10000312, 8) = ptrsub((const, 0x0, 8), (const, 0xcc290c, 8)) | (unique, 0x10000312, 8) | (const, 0x0, 8), (const, 0xcc290c, 8) | inferred |
| 447 | 0x5da790 | (unique, 0x100004b0, 4) = cast((unique, 0x23d00, 4)) | (unique, 0x100004b0, 4) | (unique, 0x23d00, 4) | inferred |
| 448 | 0x5da794 | (ram, 0x319af0, 8)((unique, 0x10000262, 8), (unique, 0x10000342, 8)) |  | (ram, 0x319af0, 8), (unique, 0x10000262, 8), (unique, 0x10000342, 8) | inferred |
| 449 | 0x5da794 | (ram, 0xcc288c, 1) = indirect((ram, 0xcc288c, 1), (const, 0x24e, 4)) | (ram, 0xcc288c, 1) | (ram, 0xcc288c, 1), (const, 0x24e, 4) | inferred |
| 450 | 0x5da794 | (ram, 0xcc290c, 1) = indirect((ram, 0xcc290c, 1), (const, 0x24e, 4)) | (ram, 0xcc290c, 1) | (ram, 0xcc290c, 1), (const, 0x24e, 4) | inferred |
| 451 | 0x5da794 | (unique, 0x10000262, 8) = ptrsub((const, 0x0, 8), (const, 0xcc288c, 8)) | (unique, 0x10000262, 8) | (const, 0x0, 8), (const, 0xcc288c, 8) | inferred |
| 452 | 0x5da794 | (unique, 0x10000342, 8) = ptrsub((const, 0x0, 8), (const, 0xcc290c, 8)) | (unique, 0x10000342, 8) | (const, 0x0, 8), (const, 0xcc290c, 8) | inferred |
| 453 | 0x5da79c | (register, 0x4000, 8) = (ram, 0x322d40, 8)((unique, 0x1000026a, 8)) | (register, 0x4000, 8) | (ram, 0x322d40, 8), (unique, 0x1000026a, 8) | inferred |
| 454 | 0x5da79c | (ram, 0xcc288c, 1) = indirect((ram, 0xcc288c, 1), (const, 0x251, 4)) | (ram, 0xcc288c, 1) | (ram, 0xcc288c, 1), (const, 0x251, 4) | inferred |
| 455 | 0x5da79c | (ram, 0xcc290c, 1) = indirect((ram, 0xcc290c, 1), (const, 0x251, 4)) | (ram, 0xcc290c, 1) | (ram, 0xcc290c, 1), (const, 0x251, 4) | inferred |
| 456 | 0x5da79c | (unique, 0x1000026a, 8) = ptrsub((const, 0x0, 8), (const, 0xcc288c, 8)) | (unique, 0x1000026a, 8) | (const, 0x0, 8), (const, 0xcc288c, 8) | inferred |
| 457 | 0x5da7a4 | (unique, 0x24100, 8) = ptradd((unique, 0x10000272, 8), (register, 0x4000, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x10000272, 8), (register, 0x4000, 8), (const, 0x1, 8) | inferred |
| 458 | 0x5da7a4 | (unique, 0x10000272, 8) = ptrsub((const, 0x0, 8), (const, 0xcc288c, 8)) | (unique, 0x10000272, 8) | (const, 0x0, 8), (const, 0xcc288c, 8) | inferred |
| 459 | 0x5da7ac | (unique, 0xbc00, 8) = ptradd((unique, 0x100002ca, 8), (unique, 0x10000372, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002ca, 8), (unique, 0x10000372, 8), (const, 0x1, 8) | inferred |
| 460 | 0x5da7ac | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 461 | 0x5da7ac | (ram, 0xcc288c, 1) = indirect((ram, 0xcc288c, 1), (const, 0x25f, 4)) | (ram, 0xcc288c, 1) | (ram, 0xcc288c, 1), (const, 0x25f, 4) | inferred |
| 462 | 0x5da7ac | (ram, 0xcc290c, 1) = indirect((ram, 0xcc290c, 1), (const, 0x25f, 4)) | (ram, 0xcc290c, 1) | (ram, 0xcc290c, 1), (const, 0x25f, 4) | inferred |
| 463 | 0x5da7ac | (unique, 0x100002ca, 8) = ptrsub((const, 0x0, 8), (const, 0xcc288c, 8)) | (unique, 0x100002ca, 8) | (const, 0x0, 8), (const, 0xcc288c, 8) | inferred |
| 464 | 0x5da7ac | (unique, 0x10000372, 8) = (register, 0x4000, 8) + (const, 0x2, 8) | (unique, 0x10000372, 8) | (register, 0x4000, 8), (const, 0x2, 8) | exact |
| 465 | 0x5da7b0 | *((unique, 0x100003ba, 8)) = (const, 0x20, 1) |  | (const, 0x1b1, 4), (unique, 0x100003ba, 8), (const, 0x20, 1) | exact |
| 466 | 0x5da7b0 | (ram, 0xcc288c, 1) = indirect((ram, 0xcc288c, 1), (const, 0x262, 4)) | (ram, 0xcc288c, 1) | (ram, 0xcc288c, 1), (const, 0x262, 4) | inferred |
| 467 | 0x5da7b0 | (ram, 0xcc290c, 1) = indirect((ram, 0xcc290c, 1), (const, 0x262, 4)) | (ram, 0xcc290c, 1) | (ram, 0xcc290c, 1), (const, 0x262, 4) | inferred |
| 468 | 0x5da7b0 | (unique, 0x100003ba, 8) = ptradd((unique, 0x24100, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x100003ba, 8) | (unique, 0x24100, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 469 | 0x5da7b0 | (unique, 0x100003c2, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x100003c2, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 470 | 0x5da7b0 | *((unique, 0x100003c2, 8)) = (const, 0x20, 1) |  | (const, 0x1b1, 4), (unique, 0x100003c2, 8), (const, 0x20, 1) | exact |
| 471 | 0x5da7b4 | (unique, 0x30c00, 1) = int_sless((register, 0x4028, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (register, 0x4028, 4), (const, 0x0, 4) | inferred |
| 472 | 0x5da7b4 | if ((unique, 0x30c00, 1)) goto (ram, 0x5da7c8, 1) |  | (ram, 0x5da7c8, 1), (unique, 0x30c00, 1) | inferred |
| 473 | 0x5da7bc | (unique, 0x56900, 4) = int_2comp((register, 0x4028, 4)) | (unique, 0x56900, 4) | (register, 0x4028, 4) | inferred |
| 474 | 0x5da7c0 | (ram, 0xcc290c, 1) = copy((const, 0x2d, 1)) | (ram, 0xcc290c, 1) | (const, 0x2d, 1) | inferred |
| 475 | 0x5da7c8 | (unique, 0x4fd00, 4) = int_mult((unique, 0x10000143, 4), (const, 0x10000, 4)) | (unique, 0x4fd00, 4) | (unique, 0x10000143, 4), (const, 0x10000, 4) | inferred |
| 476 | 0x5da7c8 | (register, 0x4040, 4) = int_zext((unique, 0x30c00, 1)) | (register, 0x4040, 4) | (unique, 0x30c00, 1) | inferred |
| 477 | 0x5da7c8 | (unique, 0x10000143, 4) = phi((register, 0x4028, 4), (unique, 0x56900, 4)) | (unique, 0x10000143, 4) | (register, 0x4028, 4), (unique, 0x56900, 4) | inferred |
| 478 | 0x5da7c8 | (ram, 0xcc290c, 1) = phi((ram, 0xcc290c, 1), (ram, 0xcc290c, 1)) | (ram, 0xcc290c, 1) | (ram, 0xcc290c, 1), (ram, 0xcc290c, 1) | inferred |
| 479 | 0x5da7d0 | (unique, 0x2b00, 1) = int_sless((unique, 0x4fd00, 4), (const, 0x90001, 4)) | (unique, 0x2b00, 1) | (unique, 0x4fd00, 4), (const, 0x90001, 4) | inferred |
| 480 | 0x5da7d0 | if ((unique, 0x2b00, 1)) goto (ram, 0x5da80c, 1) |  | (ram, 0x5da80c, 1), (unique, 0x2b00, 1) | inferred |
| 481 | 0x5da7d8 | (register, 0x4048, 4) = copy((const, 0x1, 4)) | (register, 0x4048, 4) | (const, 0x1, 4) | inferred |
| 482 | 0x5da7e0 | (unique, 0x100003ca, 8) = copy((register, 0x4098, 8)) | (unique, 0x100003ca, 8) | (register, 0x4098, 8) | inferred |
| 483 | 0x5da7e4 | (unique, 0x24300, 4) = int_and((register, 0x4058, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4058, 4), (const, 0xffff, 4) | inferred |
| 484 | 0x5da7e4 | (register, 0x4058, 4) = subpiece((register, 0x4058, 8), (const, 0x0, 4)) | (register, 0x4058, 4) | (register, 0x4058, 8), (const, 0x0, 4) | inferred |
| 485 | 0x5da7e4 | (register, 0x4058, 8) = phi((unique, 0x100003ca, 8), (register, 0x4058, 8)) | (register, 0x4058, 8) | (unique, 0x100003ca, 8), (register, 0x4058, 8) | inferred |
| 486 | 0x5da7e4 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x7cb00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x7cb00, 4) | inferred |
| 487 | 0x5da7e8 | (unique, 0x7c800, 2) = (unique, 0x100001ba, 2) + (const, 0x1, 2) | (unique, 0x7c800, 2) | (unique, 0x100001ba, 2), (const, 0x1, 2) | exact |
| 488 | 0x5da7ec | (unique, 0x85000, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x85000, 8) | (unique, 0x24300, 4) | inferred |
| 489 | 0x5da7f0 | (unique, 0x7cb00, 4) = int_sext((unique, 0x100004b8, 2)) | (unique, 0x7cb00, 4) | (unique, 0x100004b8, 2) | inferred |
| 490 | 0x5da7f0 | (unique, 0x100001ba, 2) = subpiece((register, 0x4048, 4), (const, 0x0, 4)) | (unique, 0x100001ba, 2) | (register, 0x4048, 4), (const, 0x0, 4) | inferred |
| 491 | 0x5da7f0 | (unique, 0x100004b8, 2) = cast((unique, 0x7c800, 2)) | (unique, 0x100004b8, 2) | (unique, 0x7c800, 2) | inferred |
| 492 | 0x5da7f8 | (register, 0x4058, 8) = int_div((unique, 0x85000, 8), (const, 0xa, 8)) | (register, 0x4058, 8) | (unique, 0x85000, 8), (const, 0xa, 8) | inferred |
| 493 | 0x5da7fc | (unique, 0x1d00, 1) = int_less((const, 0x63, 4), (unique, 0x24300, 4)) | (unique, 0x1d00, 1) | (const, 0x63, 4), (unique, 0x24300, 4) | inferred |
| 494 | 0x5da7fc | if ((unique, 0x1d00, 1)) goto (ram, 0x5da7e4, 1) |  | (ram, 0x5da7e4, 1), (unique, 0x1d00, 1) | inferred |
| 495 | 0x5da804 | (unique, 0x2800, 1) = int_sless((unique, 0x100004ba, 4), (const, 0x1, 4)) | (unique, 0x2800, 1) | (unique, 0x100004ba, 4), (const, 0x1, 4) | inferred |
| 496 | 0x5da804 | if ((unique, 0x2800, 1)) goto (ram, 0x5da810, 1) |  | (ram, 0x5da810, 1), (unique, 0x2800, 1) | inferred |
| 497 | 0x5da804 | (unique, 0x100004ba, 4) = cast((unique, 0x7cb00, 4)) | (unique, 0x100004ba, 4) | (unique, 0x7cb00, 4) | inferred |
| 498 | 0x5da80c | (register, 0x4048, 4) = copy((const, 0x1, 4)) | (register, 0x4048, 4) | (const, 0x1, 4) | inferred |
| 499 | 0x5da810 | (unique, 0x23d00, 4) = (register, 0x4040, 4) + (register, 0x4048, 4) | (unique, 0x23d00, 4) | (register, 0x4040, 4), (register, 0x4048, 4) | exact |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 55 | **Edges:** 84

```mermaid
flowchart TD
    BB0["Block 0\n0x5da348\n0x5da378"]
    BB1["Block 1\n0x5da384\n0x5da398"]
    BB2["Block 2\n0x5da39c\n0x5da3a4"]
    BB3["Block 3\n0x5da3e0\n0x5da3e0"]
    BB4["Block 4\n0x5da3a8\n0x5da3b4"]
    BB5["Block 5\n0x5da3b8\n0x5da3d0"]
    BB6["Block 6\n0x5da3d4\n0x5da3d8"]
    BB7["Block 7\n0x5da3e4\n0x5da404"]
    BB8["Block 8\n0x5da408\n0x5da42c"]
    BB9["Block 9\n0x5da430\n0x5da45c"]
    BB10["Block 10\n0x5da460\n0x5da474"]
    BB11["Block 11\n0x5da478\n0x5da480"]
    BB12["Block 12\n0x5da4bc\n0x5da4bc"]
    BB13["Block 13\n0x5da484\n0x5da490"]
    BB14["Block 14\n0x5da494\n0x5da4ac"]
    BB15["Block 15\n0x5da4b0\n0x5da4b4"]
    BB16["Block 16\n0x5da4c0\n0x5da4e0"]
    BB17["Block 17\n0x5da4e4\n0x5da508"]
    BB18["Block 18\n0x5da50c\n0x5da544"]
    BB19["Block 19\n0x5da548\n0x5da554"]
    BB20["Block 20\n0x5da558\n0x5da560"]
    BB21["Block 21\n0x5da59c\n0x5da59c"]
    BB22["Block 22\n0x5da564\n0x5da570"]
    BB23["Block 23\n0x5da574\n0x5da58c"]
    BB24["Block 24\n0x5da590\n0x5da594"]
    BB25["Block 25\n0x5da5a0\n0x5da5b8"]
    BB26["Block 26\n0x5da5bc\n0x5da5e0"]
    BB27["Block 27\n0x5da5e4\n0x5da614"]
    BB28["Block 28\n0x5da618\n0x5da624"]
    BB29["Block 29\n0x5da628\n0x5da630"]
    BB30["Block 30\n0x5da66c\n0x5da66c"]
    BB31["Block 31\n0x5da634\n0x5da640"]
    BB32["Block 32\n0x5da644\n0x5da65c"]
    BB33["Block 33\n0x5da660\n0x5da664"]
    BB34["Block 34\n0x5da670\n0x5da688"]
    BB35["Block 35\n0x5da68c\n0x5da6b0"]
    BB36["Block 36\n0x5da6b4\n0x5da6e4"]
    BB37["Block 37\n0x5da6e8\n0x5da6f4"]
    BB38["Block 38\n0x5da6f8\n0x5da700"]
    BB39["Block 39\n0x5da73c\n0x5da73c"]
    BB40["Block 40\n0x5da704\n0x5da710"]
    BB41["Block 41\n0x5da714\n0x5da72c"]
    BB42["Block 42\n0x5da730\n0x5da734"]
    BB43["Block 43\n0x5da740\n0x5da758"]
    BB44["Block 44\n0x5da75c\n0x5da780"]
    BB45["Block 45\n0x5da784\n0x5da7b4"]
    BB46["Block 46\n0x5da7b8\n0x5da7c4"]
    BB47["Block 47\n0x5da7c8\n0x5da7d0"]
    BB48["Block 48\n0x5da80c\n0x5da80c"]
    BB49["Block 49\n0x5da7d4\n0x5da7e0"]
    BB50["Block 50\n0x5da7e4\n0x5da7fc"]
    BB51["Block 51\n0x5da800\n0x5da804"]
    BB52["Block 52\n0x5da810\n0x5da828"]
    BB53["Block 53\n0x5da82c\n0x5da850"]
    BB54["Block 54\n0x5da854\n0x5da888"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB7
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB16
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB14
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB17
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB25
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB23
    BB24 -->|"branch false"| BB27
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB26
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB34
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB32
    BB33 -->|"branch false"| BB36
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB35
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB43
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB41
    BB42 -->|"branch false"| BB45
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB45
    BB44 -->|"branch true"| BB44
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    BB48 -->|"fallthrough"| BB52
    BB49 -->|"fallthrough"| BB50
    BB50 -->|"branch false"| BB51
    BB50 -->|"branch true"| BB50
    BB51 -->|"branch false"| BB52
    BB51 -->|"branch true"| BB54
    BB52 -->|"fallthrough"| BB53
    BB53 -->|"branch false"| BB54
    BB53 -->|"branch true"| BB53
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5da348 | 0x5da378 | 0 | 2 |
| 1 | 0x5da384 | 0x5da398 | 1 | 1 |
| 2 | 0x5da39c | 0x5da3a4 | 2 | 2 |
| 3 | 0x5da3e0 | 0x5da3e0 | 1 | 1 |
| 4 | 0x5da3a8 | 0x5da3b4 | 1 | 1 |
| 5 | 0x5da3b8 | 0x5da3d0 | 2 | 2 |
| 6 | 0x5da3d4 | 0x5da3d8 | 1 | 2 |
| 7 | 0x5da3e4 | 0x5da404 | 2 | 1 |
| 8 | 0x5da408 | 0x5da42c | 2 | 2 |
| 9 | 0x5da430 | 0x5da45c | 2 | 2 |
| 10 | 0x5da460 | 0x5da474 | 1 | 1 |
| 11 | 0x5da478 | 0x5da480 | 2 | 2 |
| 12 | 0x5da4bc | 0x5da4bc | 1 | 1 |
| 13 | 0x5da484 | 0x5da490 | 1 | 1 |
| 14 | 0x5da494 | 0x5da4ac | 2 | 2 |
| 15 | 0x5da4b0 | 0x5da4b4 | 1 | 2 |
| 16 | 0x5da4c0 | 0x5da4e0 | 2 | 1 |
| 17 | 0x5da4e4 | 0x5da508 | 2 | 2 |
| 18 | 0x5da50c | 0x5da544 | 2 | 2 |
| 19 | 0x5da548 | 0x5da554 | 1 | 1 |
| 20 | 0x5da558 | 0x5da560 | 2 | 2 |
| 21 | 0x5da59c | 0x5da59c | 1 | 1 |
| 22 | 0x5da564 | 0x5da570 | 1 | 1 |
| 23 | 0x5da574 | 0x5da58c | 2 | 2 |
| 24 | 0x5da590 | 0x5da594 | 1 | 2 |
| 25 | 0x5da5a0 | 0x5da5b8 | 2 | 1 |
| 26 | 0x5da5bc | 0x5da5e0 | 2 | 2 |
| 27 | 0x5da5e4 | 0x5da614 | 2 | 2 |
| 28 | 0x5da618 | 0x5da624 | 1 | 1 |
| 29 | 0x5da628 | 0x5da630 | 2 | 2 |
| 30 | 0x5da66c | 0x5da66c | 1 | 1 |
| 31 | 0x5da634 | 0x5da640 | 1 | 1 |
| 32 | 0x5da644 | 0x5da65c | 2 | 2 |
| 33 | 0x5da660 | 0x5da664 | 1 | 2 |
| 34 | 0x5da670 | 0x5da688 | 2 | 1 |
| 35 | 0x5da68c | 0x5da6b0 | 2 | 2 |
| 36 | 0x5da6b4 | 0x5da6e4 | 2 | 2 |
| 37 | 0x5da6e8 | 0x5da6f4 | 1 | 1 |
| 38 | 0x5da6f8 | 0x5da700 | 2 | 2 |
| 39 | 0x5da73c | 0x5da73c | 1 | 1 |
| 40 | 0x5da704 | 0x5da710 | 1 | 1 |
| 41 | 0x5da714 | 0x5da72c | 2 | 2 |
| 42 | 0x5da730 | 0x5da734 | 1 | 2 |
| 43 | 0x5da740 | 0x5da758 | 2 | 1 |
| 44 | 0x5da75c | 0x5da780 | 2 | 2 |
| 45 | 0x5da784 | 0x5da7b4 | 2 | 2 |
| 46 | 0x5da7b8 | 0x5da7c4 | 1 | 1 |
| 47 | 0x5da7c8 | 0x5da7d0 | 2 | 2 |
| 48 | 0x5da80c | 0x5da80c | 1 | 1 |
| 49 | 0x5da7d4 | 0x5da7e0 | 1 | 1 |
| 50 | 0x5da7e4 | 0x5da7fc | 2 | 2 |
| 51 | 0x5da800 | 0x5da804 | 1 | 2 |
| 52 | 0x5da810 | 0x5da828 | 2 | 1 |
| 53 | 0x5da82c | 0x5da850 | 2 | 2 |
| 54 | 0x5da854 | 0x5da888 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 62 | **Edges:** 91

```mermaid
flowchart TD
    BB0["Block 0\n0x5da348\n0x5da37b"]
    BB1["Block 1\n0x5da37c\n0x5da383"]
    BB2["Block 2\n0x5da384\n0x5da39b"]
    BB3["Block 3\n0x5da39c\n0x5da3a7"]
    BB4["Block 4\n0x5da3a8\n0x5da3b7"]
    BB5["Block 5\n0x5da3b8\n0x5da3d3"]
    BB6["Block 6\n0x5da3d4\n0x5da3db"]
    BB7["Block 7\n0x5da3dc\n0x5da3df"]
    BB8["Block 8\n0x5da3e0\n0x5da3e3"]
    BB9["Block 9\n0x5da3e4\n0x5da407"]
    BB10["Block 10\n0x5da408\n0x5da42f"]
    BB11["Block 11\n0x5da430\n0x5da45f"]
    BB12["Block 12\n0x5da460\n0x5da477"]
    BB13["Block 13\n0x5da478\n0x5da483"]
    BB14["Block 14\n0x5da484\n0x5da493"]
    BB15["Block 15\n0x5da494\n0x5da4af"]
    BB16["Block 16\n0x5da4b0\n0x5da4b7"]
    BB17["Block 17\n0x5da4b8\n0x5da4bb"]
    BB18["Block 18\n0x5da4bc\n0x5da4bf"]
    BB19["Block 19\n0x5da4c0\n0x5da4e3"]
    BB20["Block 20\n0x5da4e4\n0x5da50b"]
    BB21["Block 21\n0x5da50c\n0x5da547"]
    BB22["Block 22\n0x5da548\n0x5da557"]
    BB23["Block 23\n0x5da558\n0x5da563"]
    BB24["Block 24\n0x5da564\n0x5da573"]
    BB25["Block 25\n0x5da574\n0x5da58f"]
    BB26["Block 26\n0x5da590\n0x5da597"]
    BB27["Block 27\n0x5da598\n0x5da59b"]
    BB28["Block 28\n0x5da59c\n0x5da59f"]
    BB29["Block 29\n0x5da5a0\n0x5da5bb"]
    BB30["Block 30\n0x5da5bc\n0x5da5e3"]
    BB31["Block 31\n0x5da5e4\n0x5da617"]
    BB32["Block 32\n0x5da618\n0x5da627"]
    BB33["Block 33\n0x5da628\n0x5da633"]
    BB34["Block 34\n0x5da634\n0x5da643"]
    BB35["Block 35\n0x5da644\n0x5da65f"]
    BB36["Block 36\n0x5da660\n0x5da667"]
    BB37["Block 37\n0x5da668\n0x5da66b"]
    BB38["Block 38\n0x5da66c\n0x5da66f"]
    BB39["Block 39\n0x5da670\n0x5da68b"]
    BB40["Block 40\n0x5da68c\n0x5da6b3"]
    BB41["Block 41\n0x5da6b4\n0x5da6e7"]
    BB42["Block 42\n0x5da6e8\n0x5da6f7"]
    BB43["Block 43\n0x5da6f8\n0x5da703"]
    BB44["Block 44\n0x5da704\n0x5da713"]
    BB45["Block 45\n0x5da714\n0x5da72f"]
    BB46["Block 46\n0x5da730\n0x5da737"]
    BB47["Block 47\n0x5da738\n0x5da73b"]
    BB48["Block 48\n0x5da73c\n0x5da73f"]
    BB49["Block 49\n0x5da740\n0x5da75b"]
    BB50["Block 50\n0x5da75c\n0x5da783"]
    BB51["Block 51\n0x5da784\n0x5da7b7"]
    BB52["Block 52\n0x5da7b8\n0x5da7c7"]
    BB53["Block 53\n0x5da7c8\n0x5da7d3"]
    BB54["Block 54\n0x5da7d4\n0x5da7e3"]
    BB55["Block 55\n0x5da7e4\n0x5da7ff"]
    BB56["Block 56\n0x5da800\n0x5da807"]
    BB57["Block 57\n0x5da808\n0x5da80b"]
    BB58["Block 58\n0x5da80c\n0x5da80f"]
    BB59["Block 59\n0x5da810\n0x5da82b"]
    BB60["Block 60\n0x5da82c\n0x5da853"]
    BB61["Block 61\n0x5da854\n0x5da88b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB18
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB19
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB21
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB28
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB29
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"UNCONDITIONAL JUMP"| BB31
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB33
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB38
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB35
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB39
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"UNCONDITIONAL JUMP"| BB41
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB40
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB43
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB48
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB45
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB49
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"UNCONDITIONAL JUMP"| BB51
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB50
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB53
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB58
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB55
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"CONDITIONAL JUMP"| BB59
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"UNCONDITIONAL JUMP"| BB61
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"CONDITIONAL JUMP"| BB60
    BB60 -->|"FALL THROUGH"| BB61
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5da348 | 0x5da37b | 13 |
| 1 | 0x5da37c | 0x5da383 | 2 |
| 2 | 0x5da384 | 0x5da39b | 6 |
| 3 | 0x5da39c | 0x5da3a7 | 3 |
| 4 | 0x5da3a8 | 0x5da3b7 | 4 |
| 5 | 0x5da3b8 | 0x5da3d3 | 7 |
| 6 | 0x5da3d4 | 0x5da3db | 2 |
| 7 | 0x5da3dc | 0x5da3df | 1 |
| 8 | 0x5da3e0 | 0x5da3e3 | 1 |
| 9 | 0x5da3e4 | 0x5da407 | 9 |
| 10 | 0x5da408 | 0x5da42f | 10 |
| 11 | 0x5da430 | 0x5da45f | 12 |
| 12 | 0x5da460 | 0x5da477 | 6 |
| 13 | 0x5da478 | 0x5da483 | 3 |
| 14 | 0x5da484 | 0x5da493 | 4 |
| 15 | 0x5da494 | 0x5da4af | 7 |
| 16 | 0x5da4b0 | 0x5da4b7 | 2 |
| 17 | 0x5da4b8 | 0x5da4bb | 1 |
| 18 | 0x5da4bc | 0x5da4bf | 1 |
| 19 | 0x5da4c0 | 0x5da4e3 | 9 |
| 20 | 0x5da4e4 | 0x5da50b | 10 |
| 21 | 0x5da50c | 0x5da547 | 15 |
| 22 | 0x5da548 | 0x5da557 | 4 |
| 23 | 0x5da558 | 0x5da563 | 3 |
| 24 | 0x5da564 | 0x5da573 | 4 |
| 25 | 0x5da574 | 0x5da58f | 7 |
| 26 | 0x5da590 | 0x5da597 | 2 |
| 27 | 0x5da598 | 0x5da59b | 1 |
| 28 | 0x5da59c | 0x5da59f | 1 |
| 29 | 0x5da5a0 | 0x5da5bb | 7 |
| 30 | 0x5da5bc | 0x5da5e3 | 10 |
| 31 | 0x5da5e4 | 0x5da617 | 13 |
| 32 | 0x5da618 | 0x5da627 | 4 |
| 33 | 0x5da628 | 0x5da633 | 3 |
| 34 | 0x5da634 | 0x5da643 | 4 |
| 35 | 0x5da644 | 0x5da65f | 7 |
| 36 | 0x5da660 | 0x5da667 | 2 |
| 37 | 0x5da668 | 0x5da66b | 1 |
| 38 | 0x5da66c | 0x5da66f | 1 |
| 39 | 0x5da670 | 0x5da68b | 7 |
| 40 | 0x5da68c | 0x5da6b3 | 10 |
| 41 | 0x5da6b4 | 0x5da6e7 | 13 |
| 42 | 0x5da6e8 | 0x5da6f7 | 4 |
| 43 | 0x5da6f8 | 0x5da703 | 3 |
| 44 | 0x5da704 | 0x5da713 | 4 |
| 45 | 0x5da714 | 0x5da72f | 7 |
| 46 | 0x5da730 | 0x5da737 | 2 |
| 47 | 0x5da738 | 0x5da73b | 1 |
| 48 | 0x5da73c | 0x5da73f | 1 |
| 49 | 0x5da740 | 0x5da75b | 7 |
| 50 | 0x5da75c | 0x5da783 | 10 |
| 51 | 0x5da784 | 0x5da7b7 | 13 |
| 52 | 0x5da7b8 | 0x5da7c7 | 4 |
| 53 | 0x5da7c8 | 0x5da7d3 | 3 |
| 54 | 0x5da7d4 | 0x5da7e3 | 4 |
| 55 | 0x5da7e4 | 0x5da7ff | 7 |
| 56 | 0x5da800 | 0x5da807 | 2 |
| 57 | 0x5da808 | 0x5da80b | 1 |
| 58 | 0x5da80c | 0x5da80f | 1 |
| 59 | 0x5da810 | 0x5da82b | 7 |
| 60 | 0x5da82c | 0x5da853 | 10 |
| 61 | 0x5da854 | 0x5da88b | 14 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 2 | 7 |
| 7 | 8 |
| 2 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 14 | 15 |
| 11 | 16 |
| 16 | 17 |
| 11 | 18 |
| 18 | 19 |
| 18 | 20 |
| 20 | 21 |
| 20 | 22 |
| 22 | 23 |
| 23 | 24 |
| 20 | 25 |
| 25 | 26 |
| 20 | 27 |
| 27 | 28 |
| 27 | 29 |
| 29 | 30 |
| 29 | 31 |
| 31 | 32 |
| 32 | 33 |
| 29 | 34 |
| 34 | 35 |
| 29 | 36 |
| 36 | 37 |
| 36 | 38 |
| 38 | 39 |
| 38 | 40 |
| 40 | 41 |
| 41 | 42 |
| 38 | 43 |
| 43 | 44 |
| 38 | 45 |
| 45 | 46 |
| 45 | 47 |
| 47 | 48 |
| 47 | 49 |
| 49 | 50 |
| 50 | 51 |
| 47 | 52 |
| 52 | 53 |
| 47 | 54 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Num2 | typedef Int32 sdword |
| parameter | Num1 | typedef Int32 sdword |
| parameter | Num4 | typedef Int32 sdword |
| parameter | Num3 | typedef Int32 sdword |
| parameter | Num6 | typedef Int32 sdword |
| parameter | Num5 | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4060, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x322d40, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x1000037a, 8) |
| global_write | addr: (unique, 0x10000382, 8) |
| global_write | addr: (register, 0x4060, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x319af0, 8) |
| call_arg | callee: (ram, 0x322d40, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x1000038a, 8) |
| global_write | addr: (unique, 0x10000392, 8) |
| global_write | addr: (register, 0x4060, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x319af0, 8) |
| call_arg | callee: (ram, 0x322d40, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x1000039a, 8) |
| global_write | addr: (unique, 0x100003a2, 8) |
| global_write | addr: (register, 0x4060, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x319af0, 8) |
| call_arg | callee: (ram, 0x322d40, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100003aa, 8) |
| global_write | addr: (unique, 0x100003b2, 8) |
| global_write | addr: (register, 0x4060, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x319af0, 8) |

## Call Graph

```mermaid
flowchart LR
    ObrInt6["ObrInt6"]
    strlen_callee["strlen"]
    ObrInt6 -->|"call"| strlen_callee
    strcat_callee["strcat"]
    ObrInt6 -->|"call"| strcat_callee
    strlen_callee["strlen"]
    ObrInt6 -->|"call"| strlen_callee
    strcat_callee["strcat"]
    ObrInt6 -->|"call"| strcat_callee
    strlen_callee["strlen"]
    ObrInt6 -->|"call"| strlen_callee
    strcat_callee["strcat"]
    ObrInt6 -->|"call"| strcat_callee
    strlen_callee["strlen"]
    ObrInt6 -->|"call"| strlen_callee
    strcat_callee["strcat"]
    ObrInt6 -->|"call"| strcat_callee
    strlen_callee["strlen"]
    ObrInt6 -->|"call"| strlen_callee
    strcat_callee["strcat"]
    ObrInt6 -->|"call"| strcat_callee
    DebugAddText_callee["DebugAddText"]
    ObrInt6 -->|"call"| DebugAddText_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `strlen` | `<EXTERNAL>` | `0x322d40` | `0x5da444` | No | Yes | strlen |
| `strcat` | `<EXTERNAL>` | `0x319af0` | `0x5da524` | No | Yes | strcat |
| `strlen` | `<EXTERNAL>` | `0x322d40` | `0x5da52c` | No | Yes | strlen |
| `strcat` | `<EXTERNAL>` | `0x319af0` | `0x5da5f4` | No | Yes | strcat |
| `strlen` | `<EXTERNAL>` | `0x322d40` | `0x5da5fc` | No | Yes | strlen |
| `strcat` | `<EXTERNAL>` | `0x319af0` | `0x5da6c4` | No | Yes | strcat |
| `strlen` | `<EXTERNAL>` | `0x322d40` | `0x5da6cc` | No | Yes | strlen |
| `strcat` | `<EXTERNAL>` | `0x319af0` | `0x5da794` | No | Yes | strcat |
| `strlen` | `<EXTERNAL>` | `0x322d40` | `0x5da79c` | No | Yes | strlen |
| `strcat` | `<EXTERNAL>` | `0x319af0` | `0x5da86c` | No | Yes | strcat |
| `DebugAddText` | `CDebug` | `0x329010` | `0x5da888` | No | Yes | DebugAddText |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8789a0` | — | — | INDIRECTION | No | Yes |
| `0x8d0770` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | ObrInt6 | — | WRITE | Yes | Yes |
