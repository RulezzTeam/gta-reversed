# Function: `ObrInt4`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d9b4c` |
| **Signature** | `void ObrInt4(Int32 Num1, Int32 Num2, Int32 Num3, Int32 Num4)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 229 |
| **Body Range** | `0x5d9b4c` .. `0x5d9edf` |

## Function Metadata

**Comment:**

obrstr.cpp:72
DWARF DIE: 9ffa63
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5d9b4c
 * Signature: void ObrInt4(Int32 Num1, Int32 Num2, Int32 Num3, Int32 Num4)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: strlen @ 0x322d40 | <EXTERNAL>
 * CALLEE: strcat @ 0x319af0 | <EXTERNAL>
 * CALLEE: DebugAddText @ 0x329010 | CDebug
 * TYPE: uint | uint
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: bool | bool
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: char * | char
 * TYPE: ulong | ulong
 */

/* obrstr.cpp:72
   DWARF DIE: 9ffa63
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void ObrInt4(Int32 Num1,Int32 Num2,Int32 Num3,Int32 Num4)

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
LAB_005d9bdc:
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
    if (0 < (int)uVar5) goto LAB_005d9bdc;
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
LAB_005d9cb8:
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
    if (0 < (int)uVar5) goto LAB_005d9cb8;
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
LAB_005d9d98:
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
    if (0 < (int)uVar5) goto LAB_005d9d98;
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
  }
  else {
    uVar5 = 1;
    uVar6 = uVar8;
    do {
      uVar1 = (uint)uVar6 & 0xffff;
      uVar5 = (uint)(short)((short)uVar5 + 1);
      uVar6 = (ulong)uVar1 / 10;
    } while (99 < uVar1);
    if ((int)uVar5 < 1) goto LAB_005d9eac;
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
LAB_005d9eac:
  obrstr2[(int)(uVar4 + uVar5)] = '\0';
  strcat(obrstr,obrstr2);
  CDebug::DebugAddText(obrstr);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d9b60` | **INT_ZEXT** | `(register, 0x4098, 8)` | `(unique, 0x10000304, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x5d9b60` | **CAST** | `(unique, 0x10000304, 4)` | `(unique, 0x100000c5, 4)` | Type cast without changing bit representation |
| 2 | `0x5d9b64` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(unique, 0x100002f2, 4)` | Zero-extend integer to a larger bit-width |
| 3 | `0x5d9b64` | **CAST** | `(unique, 0x100002f2, 4)` | `(unique, 0x10000098, 4)` | Type cast without changing bit representation |
| 4 | `0x5d9b68` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(unique, 0x100002e0, 4)` | Zero-extend integer to a larger bit-width |
| 5 | `0x5d9b68` | **CAST** | `(unique, 0x100002e0, 4)` | `(unique, 0x1000006b, 4)` | Type cast without changing bit representation |
| 6 | `0x5d9b70` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 7 | `0x5d9b70` | **CBRANCH** | `` | `(ram, 0x5d9b7c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 8 | `0x5d9b88` | **INT_2COMP** | `(unique, 0x56900, 4)` | `(register, 0x4000, 4)` | Two's complement negation (unary minus) |
| 9 | `0x5d9b8c` | **COPY** | `(ram, 0xcc288c, 1)` | `(const, 0x2d, 1)` | Direct copy/assignment of a value |
| 10 | `0x5d9b94` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x1000003f, 4), (const, 0x10000, 4)` | Integer multiplication |
| 11 | `0x5d9b94` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x30c00, 1)` | Zero-extend integer to a larger bit-width |
| 12 | `0x5d9b94` | **MULTIEQUAL** | `(unique, 0x1000003f, 4)` | `(unique, 0x56900, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x5d9b94` | **MULTIEQUAL** | `(ram, 0xcc288c, 1)` | `(ram, 0xcc288c, 1), (ram, 0xcc288c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x5d9b9c` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x4fd00, 4), (const, 0x90001, 4)` | Signed integer less-than (<) |
| 15 | `0x5d9b9c` | **CBRANCH** | `` | `(ram, 0x5d9bd8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 16 | `0x5d9ba4` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 17 | `0x5d9bac` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x100002ce, 4)` | Zero-extend integer to a larger bit-width |
| 18 | `0x5d9bac` | **CAST** | `(unique, 0x100002ce, 4)` | `(unique, 0x1000003f, 4)` | Type cast without changing bit representation |
| 19 | `0x5d9bb0` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4058, 4), (const, 0xffff, 4)` | Bitwise AND |
| 20 | `0x5d9bb0` | **SUBPIECE** | `(register, 0x4058, 4)` | `(register, 0x4058, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 21 | `0x5d9bb0` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x5d9bb0` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x7cb00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x5d9bb4` | **INT_ADD** | `(unique, 0x7c800, 2)` | `(unique, 0x10000102, 2), (const, 0x1, 2)` | Integer addition |
| 24 | `0x5d9bb8` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 25 | `0x5d9bbc` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0x100002d2, 2)` | Sign-extend integer to a larger bit-width |
| 26 | `0x5d9bbc` | **SUBPIECE** | `(unique, 0x10000102, 2)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 27 | `0x5d9bbc` | **CAST** | `(unique, 0x100002d2, 2)` | `(unique, 0x7c800, 2)` | Type cast without changing bit representation |
| 28 | `0x5d9bc4` | **INT_DIV** | `(register, 0x4058, 8)` | `(unique, 0x85000, 8), (const, 0xa, 8)` | Unsigned integer division |
| 29 | `0x5d9bc8` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x63, 4), (unique, 0x24300, 4)` | Unsigned integer less-than (<) |
| 30 | `0x5d9bc8` | **CBRANCH** | `` | `(ram, 0x5d9bb0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 31 | `0x5d9bd0` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x0, 4), (unique, 0x100002d4, 4)` | Signed integer less-than (<) |
| 32 | `0x5d9bd0` | **CBRANCH** | `` | `(ram, 0x5d9bdc, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 33 | `0x5d9bd0` | **CAST** | `(unique, 0x100002d4, 4)` | `(unique, 0x7cb00, 4)` | Type cast without changing bit representation |
| 34 | `0x5d9bd8` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 35 | `0x5d9bdc` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x7cb00, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x5d9be4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer addition |
| 37 | `0x5d9bec` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x23d00, 4), (const, 0xffffffff, 4)` | Integer addition |
| 38 | `0x5d9bf0` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4048, 4), (const, 0xffff, 4)` | Bitwise AND |
| 39 | `0x5d9bf0` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 40 | `0x5d9bf8` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x100002d8, 4)` | Sign-extend integer to a larger bit-width |
| 41 | `0x5d9bf8` | **PTRADD** | `(unique, 0x22800, 8)` | `(unique, 0x1000014e, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x5d9bf8` | **PTRSUB** | `(unique, 0x1000014e, 8)` | `(const, 0x0, 8), (const, 0xcc288c, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x5d9bf8` | **CAST** | `(unique, 0x100002d8, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 44 | `0x5d9bfc` | **COPY** | `(unique, 0x100002b6, 8)` | `(unique, 0x22800, 8)` | Direct copy/assignment of a value |
| 45 | `0x5d9bfc` | **COPY** | `(unique, 0x100002c6, 4)` | `(unique, 0x1000003f, 4)` | Direct copy/assignment of a value |
| 46 | `0x5d9c00` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x5d9c00` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x100002b6, 8), (unique, 0x100002be, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x5d9c00` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(unique, 0x100002c6, 4), (unique, 0x100002ca, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x5d9c00` | **MULTIEQUAL** | `(ram, 0xcc288c, 1)` | `(ram, 0xcc288c, 1), (ram, 0xcc288c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x5d9c00` | **MULTIEQUAL** | `(ram, 0xcc290c, 1)` | `(ram, 0xcc290c, 1), (ram, 0xcc290c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x5d9c0c` | **INT_SDIV** | `(unique, 0x1000012a, 4)` | `(register, 0x4000, 4), (const, 0xa, 4)` | Signed integer division |
| 52 | `0x5d9c10` | **INT_ADD** | `(unique, 0x10000106, 1)` | `(unique, 0x10000108, 1), (unique, 0x10000109, 1)` | Integer addition |
| 53 | `0x5d9c10` | **INT_MULT** | `(unique, 0x10000109, 1)` | `(unique, 0x1000010a, 1), (const, 0xf6, 1)` | Integer multiplication |
| 54 | `0x5d9c14` | **INT_ADD** | `(unique, 0x74800, 1)` | `(unique, 0x10000106, 1), (const, 0x30, 1)` | Integer addition |
| 55 | `0x5d9c18` | **INT_SUB** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer subtraction |
| 56 | `0x5d9c1c` | **PTRADD** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x5d9c1c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4060, 8), (unique, 0x74800, 1)` | Store value to memory address |
| 58 | `0x5d9c1c` | **SUBPIECE** | `(unique, 0x10000108, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 59 | `0x5d9c1c` | **SUBPIECE** | `(unique, 0x1000010a, 1)` | `(unique, 0x1000012a, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 60 | `0x5d9c1c` | **INDIRECT** | `(ram, 0xcc288c, 1)` | `(ram, 0xcc288c, 1), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x5d9c1c` | **INDIRECT** | `(ram, 0xcc290c, 1)` | `(ram, 0xcc290c, 1), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x5d9c24` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 63 | `0x5d9c24` | **CBRANCH** | `` | `(ram, 0x5d9c00, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 64 | `0x5d9c24` | **COPY** | `(unique, 0x100002be, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 65 | `0x5d9c24` | **COPY** | `(unique, 0x100002ca, 4)` | `(unique, 0x1000012a, 4)` | Direct copy/assignment of a value |
| 66 | `0x5d9c28` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x7cb00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x5d9c28` | **MULTIEQUAL** | `(ram, 0xcc288c, 1)` | `(ram, 0xcc288c, 1), (ram, 0xcc288c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x5d9c28` | **MULTIEQUAL** | `(ram, 0xcc290c, 1)` | `(ram, 0xcc290c, 1), (ram, 0xcc290c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x5d9c30` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer addition |
| 70 | `0x5d9c38` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x100002dc, 4)` | Sign-extend integer to a larger bit-width |
| 71 | `0x5d9c38` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000156, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x5d9c38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1)` | Store value to memory address |
| 73 | `0x5d9c38` | **INDIRECT** | `(ram, 0xcc288c, 1)` | `(ram, 0xcc288c, 1), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x5d9c38` | **INDIRECT** | `(ram, 0xcc290c, 1)` | `(ram, 0xcc290c, 1), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x5d9c38` | **PTRSUB** | `(unique, 0x10000156, 8)` | `(const, 0x0, 8), (const, 0xcc288c, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x5d9c38` | **CAST** | `(unique, 0x100002dc, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 77 | `0x5d9c3c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322d40, 8), (unique, 0x1000015e, 8)` | Direct function call |
| 78 | `0x5d9c3c` | **INDIRECT** | `(ram, 0xcc288c, 1)` | `(ram, 0xcc288c, 1), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x5d9c3c` | **INDIRECT** | `(ram, 0xcc290c, 1)` | `(ram, 0xcc290c, 1), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x5d9c3c` | **PTRSUB** | `(unique, 0x1000015e, 8)` | `(const, 0x0, 8), (const, 0xcc288c, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x5d9c44` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000166, 8), (register, 0x4000, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x5d9c44` | **PTRSUB** | `(unique, 0x10000166, 8)` | `(const, 0x0, 8), (const, 0xcc288c, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x5d9c4c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100001ae, 8), (unique, 0x10000226, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 84 | `0x5d9c4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 85 | `0x5d9c4c` | **INDIRECT** | `(ram, 0xcc288c, 1)` | `(ram, 0xcc288c, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x5d9c4c` | **INDIRECT** | `(ram, 0xcc290c, 1)` | `(ram, 0xcc290c, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x5d9c4c` | **PTRSUB** | `(unique, 0x100001ae, 8)` | `(const, 0x0, 8), (const, 0xcc288c, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x5d9c4c` | **INT_ADD** | `(unique, 0x10000226, 8)` | `(register, 0x4000, 8), (const, 0x2, 8)` | Integer addition |
| 89 | `0x5d9c50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000023e, 8), (const, 0x20, 1)` | Store value to memory address |
| 90 | `0x5d9c50` | **INDIRECT** | `(ram, 0xcc288c, 1)` | `(ram, 0xcc288c, 1), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x5d9c50` | **INDIRECT** | `(ram, 0xcc290c, 1)` | `(ram, 0xcc290c, 1), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x5d9c50` | **PTRADD** | `(unique, 0x1000023e, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x5d9c50` | **PTRADD** | `(unique, 0x10000246, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 94 | `0x5d9c50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000246, 8), (const, 0x20, 1)` | Store value to memory address |
| 95 | `0x5d9c54` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 96 | `0x5d9c54` | **CBRANCH** | `` | `(ram, 0x5d9c70, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 97 | `0x5d9c64` | **INT_2COMP** | `(unique, 0x56900, 4)` | `(register, 0x4008, 4)` | Two's complement negation (unary minus) |
| 98 | `0x5d9c68` | **COPY** | `(ram, 0xcc290c, 1)` | `(const, 0x2d, 1)` | Direct copy/assignment of a value |
| 99 | `0x5d9c70` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x1000006b, 4), (const, 0x10000, 4)` | Integer multiplication |
| 100 | `0x5d9c70` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x30c00, 1)` | Zero-extend integer to a larger bit-width |
| 101 | `0x5d9c70` | **MULTIEQUAL** | `(unique, 0x1000006b, 4)` | `(register, 0x4008, 4), (unique, 0x56900, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x5d9c70` | **MULTIEQUAL** | `(ram, 0xcc290c, 1)` | `(ram, 0xcc290c, 1), (ram, 0xcc290c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x5d9c78` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x4fd00, 4), (const, 0x90001, 4)` | Signed integer less-than (<) |
| 104 | `0x5d9c78` | **CBRANCH** | `` | `(ram, 0x5d9cb4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 105 | `0x5d9c80` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 106 | `0x5d9c88` | **COPY** | `(unique, 0x1000027e, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 107 | `0x5d9c8c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4058, 4), (const, 0xffff, 4)` | Bitwise AND |
| 108 | `0x5d9c8c` | **SUBPIECE** | `(register, 0x4058, 4)` | `(register, 0x4058, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 109 | `0x5d9c8c` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x1000027e, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x5d9c8c` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x7cb00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x5d9c90` | **INT_ADD** | `(unique, 0x7c800, 2)` | `(unique, 0x1000010c, 2), (const, 0x1, 2)` | Integer addition |
| 112 | `0x5d9c94` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 113 | `0x5d9c98` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0x100002e4, 2)` | Sign-extend integer to a larger bit-width |
| 114 | `0x5d9c98` | **SUBPIECE** | `(unique, 0x1000010c, 2)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 115 | `0x5d9c98` | **CAST** | `(unique, 0x100002e4, 2)` | `(unique, 0x7c800, 2)` | Type cast without changing bit representation |
| 116 | `0x5d9ca0` | **INT_DIV** | `(register, 0x4058, 8)` | `(unique, 0x85000, 8), (const, 0xa, 8)` | Unsigned integer division |
| 117 | `0x5d9ca4` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x63, 4), (unique, 0x24300, 4)` | Unsigned integer less-than (<) |
| 118 | `0x5d9ca4` | **CBRANCH** | `` | `(ram, 0x5d9c8c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 119 | `0x5d9cac` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x0, 4), (unique, 0x100002e6, 4)` | Signed integer less-than (<) |
| 120 | `0x5d9cac` | **CBRANCH** | `` | `(ram, 0x5d9cb8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 121 | `0x5d9cac` | **CAST** | `(unique, 0x100002e6, 4)` | `(unique, 0x7cb00, 4)` | Type cast without changing bit representation |
| 122 | `0x5d9cb4` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 123 | `0x5d9cb8` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x7cb00, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x5d9cc0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer addition |
| 125 | `0x5d9cc8` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x23d00, 4), (const, 0xffffffff, 4)` | Integer addition |
| 126 | `0x5d9ccc` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4048, 4), (const, 0xffff, 4)` | Bitwise AND |
| 127 | `0x5d9ccc` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 128 | `0x5d9cd4` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x100002ea, 4)` | Sign-extend integer to a larger bit-width |
| 129 | `0x5d9cd4` | **PTRADD** | `(unique, 0x22800, 8)` | `(unique, 0x100001de, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 130 | `0x5d9cd4` | **PTRSUB** | `(unique, 0x100001de, 8)` | `(const, 0x0, 8), (const, 0xcc290c, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x5d9cd4` | **CAST** | `(unique, 0x100002ea, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 132 | `0x5d9cd8` | **COPY** | `(unique, 0x100002a6, 8)` | `(unique, 0x22800, 8)` | Direct copy/assignment of a value |
| 133 | `0x5d9cdc` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x5d9cdc` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x100002a6, 8), (unique, 0x100002ae, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x5d9cdc` | **SUBPIECE** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 136 | `0x5d9cdc` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x5d9cdc` | **MULTIEQUAL** | `(ram, 0xcc288c, 1)` | `(ram, 0xcc288c, 1), (ram, 0xcc288c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x5d9cdc` | **MULTIEQUAL** | `(ram, 0xcc290c, 1)` | `(ram, 0xcc290c, 1), (ram, 0xcc290c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x5d9ce8` | **INT_SDIV** | `(unique, 0x10000132, 4)` | `(register, 0x40b0, 4), (const, 0xa, 4)` | Signed integer division |
| 140 | `0x5d9cec` | **INT_ADD** | `(unique, 0x10000110, 1)` | `(unique, 0x10000112, 1), (unique, 0x10000113, 1)` | Integer addition |
| 141 | `0x5d9cec` | **INT_MULT** | `(unique, 0x10000113, 1)` | `(unique, 0x10000114, 1), (const, 0xf6, 1)` | Integer multiplication |
| 142 | `0x5d9cf0` | **INT_ADD** | `(unique, 0x74800, 1)` | `(unique, 0x10000110, 1), (const, 0x30, 1)` | Integer addition |
| 143 | `0x5d9cf4` | **INT_SUB** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer subtraction |
| 144 | `0x5d9cf8` | **PTRADD** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 145 | `0x5d9cf8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4060, 8), (unique, 0x74800, 1)` | Store value to memory address |
| 146 | `0x5d9cf8` | **SUBPIECE** | `(unique, 0x10000112, 1)` | `(register, 0x40b0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 147 | `0x5d9cf8` | **SUBPIECE** | `(unique, 0x10000114, 1)` | `(unique, 0x10000132, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 148 | `0x5d9cf8` | **INDIRECT** | `(ram, 0xcc288c, 1)` | `(ram, 0xcc288c, 1), (const, 0x299, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x5d9cf8` | **INDIRECT** | `(ram, 0xcc290c, 1)` | `(ram, 0xcc290c, 1), (const, 0x299, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x5d9cfc` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(unique, 0x10000132, 4)` | Zero-extend integer to a larger bit-width |
| 151 | `0x5d9d00` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 152 | `0x5d9d00` | **CBRANCH** | `` | `(ram, 0x5d9cdc, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 153 | `0x5d9d00` | **COPY** | `(unique, 0x100002ae, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 154 | `0x5d9d04` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x7cb00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x5d9d04` | **MULTIEQUAL** | `(ram, 0xcc288c, 1)` | `(ram, 0xcc288c, 1), (ram, 0xcc288c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x5d9d04` | **MULTIEQUAL** | `(ram, 0xcc290c, 1)` | `(ram, 0xcc290c, 1), (ram, 0xcc290c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x5d9d0c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer addition |
| 158 | `0x5d9d18` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x100002ee, 4)` | Sign-extend integer to a larger bit-width |
| 159 | `0x5d9d18` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001e6, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 160 | `0x5d9d18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1)` | Store value to memory address |
| 161 | `0x5d9d18` | **INDIRECT** | `(ram, 0xcc288c, 1)` | `(ram, 0xcc288c, 1), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x5d9d18` | **INDIRECT** | `(ram, 0xcc290c, 1)` | `(ram, 0xcc290c, 1), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x5d9d18` | **PTRSUB** | `(unique, 0x100001e6, 8)` | `(const, 0x0, 8), (const, 0xcc290c, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x5d9d18` | **CAST** | `(unique, 0x100002ee, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 165 | `0x5d9d1c` | **CALL** | `` | `(ram, 0x319af0, 8), (unique, 0x1000016e, 8), (unique, 0x1000020e, 8)` | Direct function call |
| 166 | `0x5d9d1c` | **INDIRECT** | `(ram, 0xcc288c, 1)` | `(ram, 0xcc288c, 1), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x5d9d1c` | **INDIRECT** | `(ram, 0xcc290c, 1)` | `(ram, 0xcc290c, 1), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x5d9d1c` | **PTRSUB** | `(unique, 0x1000016e, 8)` | `(const, 0x0, 8), (const, 0xcc288c, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x5d9d1c` | **PTRSUB** | `(unique, 0x1000020e, 8)` | `(const, 0x0, 8), (const, 0xcc290c, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x5d9d24` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322d40, 8), (unique, 0x10000176, 8)` | Direct function call |
| 171 | `0x5d9d24` | **INDIRECT** | `(ram, 0xcc288c, 1)` | `(ram, 0xcc288c, 1), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x5d9d24` | **INDIRECT** | `(ram, 0xcc290c, 1)` | `(ram, 0xcc290c, 1), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x5d9d24` | **PTRSUB** | `(unique, 0x10000176, 8)` | `(const, 0x0, 8), (const, 0xcc288c, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x5d9d2c` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000017e, 8), (register, 0x4000, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 175 | `0x5d9d2c` | **PTRSUB** | `(unique, 0x1000017e, 8)` | `(const, 0x0, 8), (const, 0xcc288c, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x5d9d34` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100001be, 8), (unique, 0x1000022e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 177 | `0x5d9d34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 178 | `0x5d9d34` | **INDIRECT** | `(ram, 0xcc288c, 1)` | `(ram, 0xcc288c, 1), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x5d9d34` | **INDIRECT** | `(ram, 0xcc290c, 1)` | `(ram, 0xcc290c, 1), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x5d9d34` | **PTRSUB** | `(unique, 0x100001be, 8)` | `(const, 0x0, 8), (const, 0xcc288c, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x5d9d34` | **INT_ADD** | `(unique, 0x1000022e, 8)` | `(register, 0x4000, 8), (const, 0x2, 8)` | Integer addition |
| 182 | `0x5d9d38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000024e, 8), (const, 0x20, 1)` | Store value to memory address |
| 183 | `0x5d9d38` | **INDIRECT** | `(ram, 0xcc288c, 1)` | `(ram, 0xcc288c, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x5d9d38` | **INDIRECT** | `(ram, 0xcc290c, 1)` | `(ram, 0xcc290c, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x5d9d38` | **PTRADD** | `(unique, 0x1000024e, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 186 | `0x5d9d38` | **PTRADD** | `(unique, 0x10000256, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 187 | `0x5d9d38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000256, 8), (const, 0x20, 1)` | Store value to memory address |
| 188 | `0x5d9d3c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 189 | `0x5d9d3c` | **CBRANCH** | `` | `(ram, 0x5d9d50, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 190 | `0x5d9d44` | **INT_2COMP** | `(unique, 0x56900, 4)` | `(register, 0x4010, 4)` | Two's complement negation (unary minus) |
| 191 | `0x5d9d48` | **COPY** | `(ram, 0xcc290c, 1)` | `(const, 0x2d, 1)` | Direct copy/assignment of a value |
| 192 | `0x5d9d50` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x10000098, 4), (const, 0x10000, 4)` | Integer multiplication |
| 193 | `0x5d9d50` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x30c00, 1)` | Zero-extend integer to a larger bit-width |
| 194 | `0x5d9d50` | **MULTIEQUAL** | `(unique, 0x10000098, 4)` | `(register, 0x4010, 4), (unique, 0x56900, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x5d9d50` | **MULTIEQUAL** | `(ram, 0xcc290c, 1)` | `(ram, 0xcc290c, 1), (ram, 0xcc290c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x5d9d58` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x4fd00, 4), (const, 0x90001, 4)` | Signed integer less-than (<) |
| 197 | `0x5d9d58` | **CBRANCH** | `` | `(ram, 0x5d9d94, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 198 | `0x5d9d60` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 199 | `0x5d9d68` | **COPY** | `(unique, 0x10000276, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 200 | `0x5d9d6c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4058, 4), (const, 0xffff, 4)` | Bitwise AND |
| 201 | `0x5d9d6c` | **SUBPIECE** | `(register, 0x4058, 4)` | `(register, 0x4058, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 202 | `0x5d9d6c` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x10000276, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x5d9d6c` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x7cb00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x5d9d70` | **INT_ADD** | `(unique, 0x7c800, 2)` | `(unique, 0x10000116, 2), (const, 0x1, 2)` | Integer addition |
| 205 | `0x5d9d74` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 206 | `0x5d9d78` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0x100002f6, 2)` | Sign-extend integer to a larger bit-width |
| 207 | `0x5d9d78` | **SUBPIECE** | `(unique, 0x10000116, 2)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 208 | `0x5d9d78` | **CAST** | `(unique, 0x100002f6, 2)` | `(unique, 0x7c800, 2)` | Type cast without changing bit representation |
| 209 | `0x5d9d80` | **INT_DIV** | `(register, 0x4058, 8)` | `(unique, 0x85000, 8), (const, 0xa, 8)` | Unsigned integer division |
| 210 | `0x5d9d84` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x63, 4), (unique, 0x24300, 4)` | Unsigned integer less-than (<) |
| 211 | `0x5d9d84` | **CBRANCH** | `` | `(ram, 0x5d9d6c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 212 | `0x5d9d8c` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x0, 4), (unique, 0x100002f8, 4)` | Signed integer less-than (<) |
| 213 | `0x5d9d8c` | **CBRANCH** | `` | `(ram, 0x5d9d98, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 214 | `0x5d9d8c` | **CAST** | `(unique, 0x100002f8, 4)` | `(unique, 0x7cb00, 4)` | Type cast without changing bit representation |
| 215 | `0x5d9d94` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 216 | `0x5d9d98` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer addition |
| 217 | `0x5d9d98` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x7cb00, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x5d9da0` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x23d00, 4), (const, 0xffffffff, 4)` | Integer addition |
| 219 | `0x5d9da4` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4048, 4), (const, 0xffff, 4)` | Bitwise AND |
| 220 | `0x5d9da4` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 221 | `0x5d9dac` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x100002fc, 4)` | Sign-extend integer to a larger bit-width |
| 222 | `0x5d9dac` | **PTRADD** | `(unique, 0x22800, 8)` | `(unique, 0x100001ee, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 223 | `0x5d9dac` | **PTRSUB** | `(unique, 0x100001ee, 8)` | `(const, 0x0, 8), (const, 0xcc290c, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x5d9dac` | **CAST** | `(unique, 0x100002fc, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 225 | `0x5d9db0` | **COPY** | `(unique, 0x10000296, 8)` | `(unique, 0x22800, 8)` | Direct copy/assignment of a value |
| 226 | `0x5d9db4` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x5d9db4` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x10000296, 8), (unique, 0x1000029e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x5d9db4` | **SUBPIECE** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 229 | `0x5d9db4` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x5d9db4` | **MULTIEQUAL** | `(ram, 0xcc288c, 1)` | `(ram, 0xcc288c, 1), (ram, 0xcc288c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x5d9db4` | **MULTIEQUAL** | `(ram, 0xcc290c, 1)` | `(ram, 0xcc290c, 1), (ram, 0xcc290c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x5d9dc0` | **INT_SDIV** | `(unique, 0x1000013a, 4)` | `(register, 0x40a0, 4), (const, 0xa, 4)` | Signed integer division |
| 233 | `0x5d9dc4` | **INT_ADD** | `(unique, 0x1000011a, 1)` | `(unique, 0x1000011c, 1), (unique, 0x1000011d, 1)` | Integer addition |
| 234 | `0x5d9dc4` | **INT_MULT** | `(unique, 0x1000011d, 1)` | `(unique, 0x1000011e, 1), (const, 0xf6, 1)` | Integer multiplication |
| 235 | `0x5d9dc8` | **INT_ADD** | `(unique, 0x74800, 1)` | `(unique, 0x1000011a, 1), (const, 0x30, 1)` | Integer addition |
| 236 | `0x5d9dcc` | **INT_SUB** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer subtraction |
| 237 | `0x5d9dd0` | **PTRADD** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 238 | `0x5d9dd0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4060, 8), (unique, 0x74800, 1)` | Store value to memory address |
| 239 | `0x5d9dd0` | **SUBPIECE** | `(unique, 0x1000011c, 1)` | `(register, 0x40a0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 240 | `0x5d9dd0` | **SUBPIECE** | `(unique, 0x1000011e, 1)` | `(unique, 0x1000013a, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 241 | `0x5d9dd0` | **INDIRECT** | `(ram, 0xcc288c, 1)` | `(ram, 0xcc288c, 1), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x5d9dd0` | **INDIRECT** | `(ram, 0xcc290c, 1)` | `(ram, 0xcc290c, 1), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x5d9dd4` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(unique, 0x1000013a, 4)` | Zero-extend integer to a larger bit-width |
| 244 | `0x5d9dd8` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 245 | `0x5d9dd8` | **CBRANCH** | `` | `(ram, 0x5d9db4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 246 | `0x5d9dd8` | **COPY** | `(unique, 0x1000029e, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 247 | `0x5d9ddc` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer addition |
| 248 | `0x5d9ddc` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x7cb00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x5d9ddc` | **MULTIEQUAL** | `(ram, 0xcc288c, 1)` | `(ram, 0xcc288c, 1), (ram, 0xcc288c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 250 | `0x5d9ddc` | **MULTIEQUAL** | `(ram, 0xcc290c, 1)` | `(ram, 0xcc290c, 1), (ram, 0xcc290c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x5d9de8` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10000300, 4)` | Sign-extend integer to a larger bit-width |
| 252 | `0x5d9de8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001f6, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 253 | `0x5d9de8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1)` | Store value to memory address |
| 254 | `0x5d9de8` | **INDIRECT** | `(ram, 0xcc288c, 1)` | `(ram, 0xcc288c, 1), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x5d9de8` | **INDIRECT** | `(ram, 0xcc290c, 1)` | `(ram, 0xcc290c, 1), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x5d9de8` | **PTRSUB** | `(unique, 0x100001f6, 8)` | `(const, 0x0, 8), (const, 0xcc290c, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x5d9de8` | **CAST** | `(unique, 0x10000300, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 258 | `0x5d9dec` | **CALL** | `` | `(ram, 0x319af0, 8), (unique, 0x10000186, 8), (unique, 0x10000216, 8)` | Direct function call |
| 259 | `0x5d9dec` | **INDIRECT** | `(ram, 0xcc288c, 1)` | `(ram, 0xcc288c, 1), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x5d9dec` | **INDIRECT** | `(ram, 0xcc290c, 1)` | `(ram, 0xcc290c, 1), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x5d9dec` | **PTRSUB** | `(unique, 0x10000186, 8)` | `(const, 0x0, 8), (const, 0xcc288c, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x5d9dec` | **PTRSUB** | `(unique, 0x10000216, 8)` | `(const, 0x0, 8), (const, 0xcc290c, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x5d9df4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322d40, 8), (unique, 0x1000018e, 8)` | Direct function call |
| 264 | `0x5d9df4` | **INDIRECT** | `(ram, 0xcc288c, 1)` | `(ram, 0xcc288c, 1), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x5d9df4` | **INDIRECT** | `(ram, 0xcc290c, 1)` | `(ram, 0xcc290c, 1), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x5d9df4` | **PTRSUB** | `(unique, 0x1000018e, 8)` | `(const, 0x0, 8), (const, 0xcc288c, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x5d9dfc` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000196, 8), (register, 0x4000, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 268 | `0x5d9dfc` | **PTRSUB** | `(unique, 0x10000196, 8)` | `(const, 0x0, 8), (const, 0xcc288c, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x5d9e04` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100001ce, 8), (unique, 0x10000236, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 270 | `0x5d9e04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 271 | `0x5d9e04` | **INDIRECT** | `(ram, 0xcc288c, 1)` | `(ram, 0xcc288c, 1), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x5d9e04` | **INDIRECT** | `(ram, 0xcc290c, 1)` | `(ram, 0xcc290c, 1), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x5d9e04` | **PTRSUB** | `(unique, 0x100001ce, 8)` | `(const, 0x0, 8), (const, 0xcc288c, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x5d9e04` | **INT_ADD** | `(unique, 0x10000236, 8)` | `(register, 0x4000, 8), (const, 0x2, 8)` | Integer addition |
| 275 | `0x5d9e08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000025e, 8), (const, 0x20, 1)` | Store value to memory address |
| 276 | `0x5d9e08` | **INDIRECT** | `(ram, 0xcc288c, 1)` | `(ram, 0xcc288c, 1), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x5d9e08` | **INDIRECT** | `(ram, 0xcc290c, 1)` | `(ram, 0xcc290c, 1), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x5d9e08` | **PTRADD** | `(unique, 0x1000025e, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 279 | `0x5d9e08` | **PTRADD** | `(unique, 0x10000266, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 280 | `0x5d9e08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000266, 8), (const, 0x20, 1)` | Store value to memory address |
| 281 | `0x5d9e0c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(register, 0x4018, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 282 | `0x5d9e0c` | **CBRANCH** | `` | `(ram, 0x5d9e20, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 283 | `0x5d9e14` | **INT_2COMP** | `(unique, 0x56900, 4)` | `(register, 0x4018, 4)` | Two's complement negation (unary minus) |
| 284 | `0x5d9e18` | **COPY** | `(ram, 0xcc290c, 1)` | `(const, 0x2d, 1)` | Direct copy/assignment of a value |
| 285 | `0x5d9e20` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x100000c5, 4), (const, 0x10000, 4)` | Integer multiplication |
| 286 | `0x5d9e20` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x30c00, 1)` | Zero-extend integer to a larger bit-width |
| 287 | `0x5d9e20` | **MULTIEQUAL** | `(unique, 0x100000c5, 4)` | `(register, 0x4018, 4), (unique, 0x56900, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x5d9e20` | **MULTIEQUAL** | `(ram, 0xcc290c, 1)` | `(ram, 0xcc290c, 1), (ram, 0xcc290c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x5d9e28` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x4fd00, 4), (const, 0x90001, 4)` | Signed integer less-than (<) |
| 290 | `0x5d9e28` | **CBRANCH** | `` | `(ram, 0x5d9e64, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 291 | `0x5d9e30` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 292 | `0x5d9e38` | **COPY** | `(unique, 0x1000026e, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 293 | `0x5d9e3c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4058, 4), (const, 0xffff, 4)` | Bitwise AND |
| 294 | `0x5d9e3c` | **SUBPIECE** | `(register, 0x4058, 4)` | `(register, 0x4058, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 295 | `0x5d9e3c` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x1000026e, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 296 | `0x5d9e3c` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x7cb00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 297 | `0x5d9e40` | **INT_ADD** | `(unique, 0x7c800, 2)` | `(unique, 0x10000120, 2), (const, 0x1, 2)` | Integer addition |
| 298 | `0x5d9e44` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 299 | `0x5d9e48` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0x10000308, 2)` | Sign-extend integer to a larger bit-width |
| 300 | `0x5d9e48` | **SUBPIECE** | `(unique, 0x10000120, 2)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 301 | `0x5d9e48` | **CAST** | `(unique, 0x10000308, 2)` | `(unique, 0x7c800, 2)` | Type cast without changing bit representation |
| 302 | `0x5d9e50` | **INT_DIV** | `(register, 0x4058, 8)` | `(unique, 0x85000, 8), (const, 0xa, 8)` | Unsigned integer division |
| 303 | `0x5d9e54` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x63, 4), (unique, 0x24300, 4)` | Unsigned integer less-than (<) |
| 304 | `0x5d9e54` | **CBRANCH** | `` | `(ram, 0x5d9e3c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 305 | `0x5d9e5c` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x1000030a, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 306 | `0x5d9e5c` | **CBRANCH** | `` | `(ram, 0x5d9e68, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 307 | `0x5d9e5c` | **CAST** | `(unique, 0x1000030a, 4)` | `(unique, 0x7cb00, 4)` | Type cast without changing bit representation |
| 308 | `0x5d9e64` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 309 | `0x5d9e68` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer addition |
| 310 | `0x5d9e68` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x7cb00, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 311 | `0x5d9e70` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x23d00, 4), (const, 0xffffffff, 4)` | Integer addition |
| 312 | `0x5d9e74` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4048, 4), (const, 0xffff, 4)` | Bitwise AND |
| 313 | `0x5d9e74` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 314 | `0x5d9e7c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x1000030e, 4)` | Sign-extend integer to a larger bit-width |
| 315 | `0x5d9e7c` | **PTRADD** | `(unique, 0x22800, 8)` | `(unique, 0x100001fe, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 316 | `0x5d9e7c` | **PTRSUB** | `(unique, 0x100001fe, 8)` | `(const, 0x0, 8), (const, 0xcc290c, 8)` | Pointer subtraction or struct field offset access |
| 317 | `0x5d9e7c` | **CAST** | `(unique, 0x1000030e, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 318 | `0x5d9e80` | **COPY** | `(unique, 0x10000286, 8)` | `(unique, 0x22800, 8)` | Direct copy/assignment of a value |
| 319 | `0x5d9e84` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 320 | `0x5d9e84` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x10000286, 8), (unique, 0x1000028e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 321 | `0x5d9e84` | **SUBPIECE** | `(register, 0x4098, 4)` | `(register, 0x4098, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 322 | `0x5d9e84` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 323 | `0x5d9e84` | **MULTIEQUAL** | `(ram, 0xcc288c, 1)` | `(ram, 0xcc288c, 1), (ram, 0xcc288c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 324 | `0x5d9e84` | **MULTIEQUAL** | `(ram, 0xcc290c, 1)` | `(ram, 0xcc290c, 1), (ram, 0xcc290c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 325 | `0x5d9e90` | **INT_SDIV** | `(unique, 0x10000142, 4)` | `(register, 0x4098, 4), (const, 0xa, 4)` | Signed integer division |
| 326 | `0x5d9e94` | **INT_ADD** | `(unique, 0x10000124, 1)` | `(unique, 0x10000126, 1), (unique, 0x10000127, 1)` | Integer addition |
| 327 | `0x5d9e94` | **INT_MULT** | `(unique, 0x10000127, 1)` | `(unique, 0x10000128, 1), (const, 0xf6, 1)` | Integer multiplication |
| 328 | `0x5d9e98` | **INT_ADD** | `(unique, 0x74800, 1)` | `(unique, 0x10000124, 1), (const, 0x30, 1)` | Integer addition |
| 329 | `0x5d9e9c` | **INT_SUB** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer subtraction |
| 330 | `0x5d9ea0` | **PTRADD** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 331 | `0x5d9ea0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4060, 8), (unique, 0x74800, 1)` | Store value to memory address |
| 332 | `0x5d9ea0` | **SUBPIECE** | `(unique, 0x10000126, 1)` | `(register, 0x4098, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 333 | `0x5d9ea0` | **SUBPIECE** | `(unique, 0x10000128, 1)` | `(unique, 0x10000142, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 334 | `0x5d9ea0` | **INDIRECT** | `(ram, 0xcc288c, 1)` | `(ram, 0xcc288c, 1), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x5d9ea0` | **INDIRECT** | `(ram, 0xcc290c, 1)` | `(ram, 0xcc290c, 1), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x5d9ea4` | **INT_ZEXT** | `(register, 0x4098, 8)` | `(unique, 0x10000142, 4)` | Zero-extend integer to a larger bit-width |
| 337 | `0x5d9ea8` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 338 | `0x5d9ea8` | **CBRANCH** | `` | `(ram, 0x5d9e84, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 339 | `0x5d9ea8` | **COPY** | `(unique, 0x1000028e, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 340 | `0x5d9eac` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer addition |
| 341 | `0x5d9eac` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x7cb00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 342 | `0x5d9eac` | **MULTIEQUAL** | `(ram, 0xcc288c, 1)` | `(ram, 0xcc288c, 1), (ram, 0xcc288c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 343 | `0x5d9eac` | **MULTIEQUAL** | `(ram, 0xcc290c, 1)` | `(ram, 0xcc290c, 1), (ram, 0xcc290c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 344 | `0x5d9eb0` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10000312, 4)` | Sign-extend integer to a larger bit-width |
| 345 | `0x5d9eb0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000206, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 346 | `0x5d9eb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1)` | Store value to memory address |
| 347 | `0x5d9eb0` | **INDIRECT** | `(ram, 0xcc288c, 1)` | `(ram, 0xcc288c, 1), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x5d9eb0` | **INDIRECT** | `(ram, 0xcc290c, 1)` | `(ram, 0xcc290c, 1), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x5d9eb0` | **PTRSUB** | `(unique, 0x10000206, 8)` | `(const, 0x0, 8), (const, 0xcc290c, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x5d9eb0` | **CAST** | `(unique, 0x10000312, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 351 | `0x5d9ec4` | **CALL** | `` | `(ram, 0x319af0, 8), (unique, 0x1000019e, 8), (unique, 0x1000021e, 8)` | Direct function call |
| 352 | `0x5d9ec4` | **INDIRECT** | `(ram, 0xcc288c, 1)` | `(ram, 0xcc288c, 1), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x5d9ec4` | **INDIRECT** | `(ram, 0xcc290c, 1)` | `(ram, 0xcc290c, 1), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x5d9ec4` | **PTRSUB** | `(unique, 0x1000019e, 8)` | `(const, 0x0, 8), (const, 0xcc288c, 8)` | Pointer subtraction or struct field offset access |
| 355 | `0x5d9ec4` | **PTRSUB** | `(unique, 0x1000021e, 8)` | `(const, 0x0, 8), (const, 0xcc290c, 8)` | Pointer subtraction or struct field offset access |
| 356 | `0x5d9edc` | **CALL** | `` | `(ram, 0x329010, 8), (unique, 0x100001a6, 8)` | Direct function call |
| 357 | `0x5d9edc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 358 | `0x5d9edc` | **INDIRECT** | `(ram, 0xcc288c, 1)` | `(ram, 0xcc288c, 1), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x5d9edc` | **COPY** | `(ram, 0xcc288c, 1)` | `(ram, 0xcc288c, 1)` | Direct copy/assignment of a value |
| 360 | `0x5d9edc` | **INDIRECT** | `(ram, 0xcc290c, 1)` | `(ram, 0xcc290c, 1), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x5d9edc` | **COPY** | `(ram, 0xcc290c, 1)` | `(ram, 0xcc290c, 1)` | Direct copy/assignment of a value |
| 362 | `0x5d9edc` | **PTRSUB** | `(unique, 0x100001a6, 8)` | `(const, 0x0, 8), (const, 0xcc288c, 8)` | Pointer subtraction or struct field offset access |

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
| uVar1 | (unique, 0x24300, 4) | ? | — | 60 | 87 | 27 |
| uVar1 | (unique, 0x24300, 4) | ? | — | 176 | 203 | 27 |
| uVar1 | (unique, 0x24300, 4) | ? | — | 293 | 320 | 27 |
| uVar1 | (unique, 0x24300, 4) | ? | — | 407 | 434 | 27 |
| uVar1 | (unique, 0x10000132, 4) | ? | — | 666 | 1805 | 1139 |
| uVar1 | (unique, 0x1000013a, 4) | ? | — | 606 | 1807 | 1201 |
| uVar1 | (unique, 0x10000142, 4) | ? | — | 549 | 1809 | 1260 |
| sVar3 | (register, 0x4000, 8) | ? | — | 123 | 1955 | 1832 |
| sVar3 | (register, 0x4000, 8) | ? | — | 243 | 1956 | 1713 |
| sVar3 | (register, 0x4000, 8) | ? | — | 357 | 1957 | 1600 |
| bVar2 | (unique, 0x30c00, 1) | ? | — | 34 | 1624 | 1590 |
| bVar2 | (unique, 0x30c00, 1) | ? | — | 143 | 1657 | 1514 |
| bVar2 | (unique, 0x30c00, 1) | ? | — | 263 | 1694 | 1431 |
| bVar2 | (unique, 0x30c00, 1) | ? | — | 377 | 1731 | 1354 |
| Num1 | (unique, 0x56900, 4) | ? | — | 734 | 1630 | 896 |
| Num1 | (unique, 0x1000003f, 4) | ? | — | 40 | 1980 | 1940 |
| Num1 | (unique, 0x100002c6, 4) | ? | — | 1617 | 1978 | 361 |
| Num1 | (unique, 0x100002ca, 4) | ? | — | 1617 | 1979 | 362 |
| Num1 | (register, 0x4000, 4) | ? | — | 1617 | 1803 | 186 |
| Num1 | (register, 0x4000, 4) | ? | — | 34 | 1630 | 1596 |
| uVar5 | (unique, 0x7cb00, 4) | ? | — | 73 | 1982 | 1909 |
| uVar5 | (unique, 0x7cb00, 4) | ? | — | 189 | 1987 | 1798 |
| uVar5 | (unique, 0x7cb00, 4) | ? | — | 306 | 1992 | 1686 |
| uVar5 | (unique, 0x7cb00, 4) | ? | — | 420 | 1997 | 1577 |
| uVar5 | (register, 0x4048, 4) | ? | — | 110 | 1638 | 1528 |
| uVar5 | (register, 0x4048, 4) | ? | — | 676 | 1638 | 962 |
| uVar5 | (register, 0x4048, 4) | ? | — | 1635 | 1771 | 136 |
| uVar5 | (register, 0x4048, 4) | ? | — | 1635 | 1640 | 5 |
| uVar5 | (register, 0x4048, 4) | ? | — | 1637 | 1639 | 2 |
| uVar5 | (register, 0x4048, 4) | ? | — | 226 | 1675 | 1449 |
| uVar5 | (register, 0x4048, 4) | ? | — | 616 | 1675 | 1059 |
| uVar5 | (register, 0x4048, 4) | ? | — | 1672 | 1779 | 107 |
| uVar5 | (register, 0x4048, 4) | ? | — | 1672 | 1677 | 5 |
| uVar5 | (register, 0x4048, 4) | ? | — | 1674 | 1676 | 2 |
| uVar5 | (register, 0x4048, 4) | ? | — | 340 | 1712 | 1372 |
| uVar5 | (register, 0x4048, 4) | ? | — | 556 | 1712 | 1156 |
| uVar5 | (register, 0x4048, 4) | ? | — | 1709 | 1787 | 78 |
| uVar5 | (register, 0x4048, 4) | ? | — | 1709 | 1714 | 5 |
| uVar5 | (register, 0x4048, 4) | ? | — | 1711 | 1713 | 2 |
| uVar5 | (register, 0x4048, 4) | ? | — | 454 | 1749 | 1295 |
| uVar5 | (register, 0x4048, 4) | ? | — | 499 | 1749 | 1250 |
| uVar5 | (register, 0x4048, 4) | ? | — | 1746 | 1795 | 49 |
| uVar5 | (register, 0x4048, 4) | ? | — | 1746 | 1751 | 5 |
| uVar5 | (register, 0x4048, 4) | ? | — | 1748 | 1750 | 2 |
| uVar4 | (register, 0x4040, 4) | ? | — | 110 | 1624 | 1514 |
| uVar4 | (register, 0x4040, 4) | ? | — | 226 | 1657 | 1431 |
| uVar4 | (register, 0x4040, 4) | ? | — | 340 | 1694 | 1354 |
| uVar4 | (register, 0x4040, 4) | ? | — | 454 | 1731 | 1277 |
| Num3 | (unique, 0x56900, 4) | ? | — | 267 | 1703 | 1436 |
| Num3 | (unique, 0x10000098, 4) | ? | — | 273 | 1990 | 1717 |
| Num3 | (register, 0x4010, 4) | ? | — | 263 | 1703 | 1440 |
| pcVar7 | (unique, 0x10000286, 8) | ? | — | 1476 | 1970 | 494 |
| pcVar7 | (unique, 0x1000028e, 8) | ? | — | 1476 | 1971 | 495 |
| pcVar7 | (unique, 0x10000296, 8) | ? | — | 1480 | 1972 | 492 |
| pcVar7 | (unique, 0x1000029e, 8) | ? | — | 1480 | 1973 | 493 |
| pcVar7 | (unique, 0x100002a6, 8) | ? | — | 1484 | 1974 | 490 |
| pcVar7 | (unique, 0x100002ae, 8) | ? | — | 1484 | 1975 | 491 |
| pcVar7 | (unique, 0x100002b6, 8) | ? | — | 1488 | 1976 | 488 |
| pcVar7 | (unique, 0x100002be, 8) | ? | — | 1488 | 1977 | 489 |
| pcVar7 | (register, 0x4060, 8) | ? | — | 724 | 1488 | 764 |
| pcVar7 | (register, 0x4060, 8) | ? | — | 664 | 1484 | 820 |
| pcVar7 | (register, 0x4060, 8) | ? | — | 604 | 1480 | 876 |
| pcVar7 | (register, 0x4060, 8) | ? | — | 547 | 1476 | 929 |
| Num2 | (unique, 0x56900, 4) | ? | — | 150 | 1666 | 1516 |
| Num2 | (unique, 0x1000006b, 4) | ? | — | 156 | 1985 | 1829 |
| Num2 | (register, 0x4008, 4) | ? | — | 143 | 1666 | 1523 |
| uVar6 | (unique, 0x1000026e, 8) | ? | — | 1448 | 1967 | 519 |
| uVar6 | (unique, 0x10000276, 8) | ? | — | 1451 | 1968 | 517 |
| uVar6 | (unique, 0x1000027e, 8) | ? | — | 1454 | 1969 | 515 |
| uVar6 | (register, 0x4050, 8) | ? | — | 661 | 1408 | 747 |
| uVar6 | (register, 0x4050, 8) | ? | — | 624 | 1408 | 784 |
| uVar6 | (register, 0x4050, 8) | ? | — | 661 | 1408 | 747 |
| uVar6 | (register, 0x4050, 8) | ? | — | 601 | 1405 | 804 |
| uVar6 | (register, 0x4050, 8) | ? | — | 564 | 1405 | 841 |
| uVar6 | (register, 0x4050, 8) | ? | — | 601 | 1405 | 804 |
| uVar6 | (register, 0x4050, 8) | ? | — | 544 | 1402 | 858 |
| uVar6 | (register, 0x4050, 8) | ? | — | 507 | 1402 | 895 |
| uVar6 | (register, 0x4050, 8) | ? | — | 544 | 1402 | 858 |
| uVar6 | (register, 0x4058, 8) | ? | — | 1418 | 1454 | 36 |
| uVar6 | (register, 0x4058, 8) | ? | — | 201 | 1454 | 1253 |
| uVar6 | (register, 0x4058, 8) | ? | — | 1423 | 1451 | 28 |
| uVar6 | (register, 0x4058, 8) | ? | — | 318 | 1451 | 1133 |
| uVar6 | (register, 0x4058, 8) | ? | — | 1428 | 1448 | 20 |
| uVar6 | (register, 0x4058, 8) | ? | — | 432 | 1448 | 1016 |
| Num4 | (unique, 0x56900, 4) | ? | — | 381 | 1740 | 1359 |
| Num4 | (unique, 0x100000c5, 4) | ? | — | 387 | 1995 | 1608 |
| Num4 | (register, 0x4018, 4) | ? | — | 377 | 1740 | 1363 |
| uVar8 | (register, 0x4050, 8) | ? | — | 721 | 1411 | 690 |
| uVar8 | (register, 0x4050, 8) | ? | — | 684 | 1411 | 727 |
| uVar8 | (register, 0x4050, 8) | ? | — | 721 | 1411 | 690 |
| uVar8 | (register, 0x4058, 8) | ? | — | 1413 | 1457 | 44 |
| uVar8 | (register, 0x4058, 8) | ? | — | 59 | 1457 | 1398 |
| uVar8 | (register, 0x4058, 8) | ? | — | 85 | 1457 | 1372 |
| uVar8 | (register, 0x4098, 8) | ? | — | 1580 | 1799 | 219 |
| uVar8 | (register, 0x4098, 8) | ? | — | 28 | 1967 | 1939 |
| uVar8 | (register, 0x4098, 8) | ? | — | 549 | 1583 | 1034 |
| uVar8 | (register, 0x40a0, 8) | ? | — | 1589 | 1791 | 202 |
| uVar8 | (register, 0x40a0, 8) | ? | — | 29 | 1968 | 1939 |
| uVar8 | (register, 0x40a0, 8) | ? | — | 606 | 1592 | 986 |
| uVar8 | (register, 0x40b0, 8) | ? | — | 1598 | 1783 | 185 |
| uVar8 | (register, 0x40b0, 8) | ? | — | 30 | 1969 | 1939 |
| uVar8 | (register, 0x40b0, 8) | ? | — | 666 | 1601 | 935 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Num1 | typedef Int32 sdword | 6 |
| Num3 | typedef Int32 sdword | 3 |
| Num2 | typedef Int32 sdword | 3 |
| Num4 | typedef Int32 sdword | 3 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| Num1 | (unique, 0x1000003f, 4) | 0x5d9b94 | INT_MULT@0x5d9b94, CAST@0x5d9bac, COPY@0x5d9bfc |
| Num1 | (register, 0x4000, 4) | 0x5d9c00 | INT_SDIV@0x5d9c0c, SUBPIECE@0x5d9c1c |
| uVar5 | (register, 0x4048, 4) | 0x5d9c28 | INT_ADD@0x5d9c30 |
| uVar5 | (register, 0x4048, 4) | 0x5d9bdc | INT_ADD@0x5d9be4, INT_AND@0x5d9bf0, MULTIEQUAL@0x5d9c28 |
| uVar5 | (register, 0x4048, 4) | 0x5d9bb0 | SUBPIECE@0x5d9bbc |
| uVar5 | (register, 0x4048, 4) | 0x5d9d04 | INT_ADD@0x5d9d0c |
| uVar5 | (register, 0x4048, 4) | 0x5d9cb8 | INT_ADD@0x5d9cc0, INT_AND@0x5d9ccc, MULTIEQUAL@0x5d9d04 |
| uVar5 | (register, 0x4048, 4) | 0x5d9c8c | SUBPIECE@0x5d9c98 |
| uVar5 | (register, 0x4048, 4) | 0x5d9ddc | INT_ADD@0x5d9ddc |
| uVar5 | (register, 0x4048, 4) | 0x5d9d98 | INT_ADD@0x5d9d98, INT_AND@0x5d9da4, MULTIEQUAL@0x5d9ddc |
| uVar5 | (register, 0x4048, 4) | 0x5d9d6c | SUBPIECE@0x5d9d78 |
| uVar5 | (register, 0x4048, 4) | 0x5d9eac | INT_ADD@0x5d9eac |
| uVar5 | (register, 0x4048, 4) | 0x5d9e68 | INT_ADD@0x5d9e68, INT_AND@0x5d9e74, MULTIEQUAL@0x5d9eac |
| uVar5 | (register, 0x4048, 4) | 0x5d9e3c | SUBPIECE@0x5d9e48 |
| Num3 | (unique, 0x10000098, 4) | 0x5d9d50 | CAST@0x5d9b64, INT_MULT@0x5d9d50 |
| pcVar7 | (register, 0x4060, 8) | 0x5d9c00 | PTRADD@0x5d9c1c, STORE@0x5d9c1c |
| pcVar7 | (register, 0x4060, 8) | 0x5d9cdc | PTRADD@0x5d9cf8, STORE@0x5d9cf8 |
| pcVar7 | (register, 0x4060, 8) | 0x5d9db4 | PTRADD@0x5d9dd0, STORE@0x5d9dd0 |
| pcVar7 | (register, 0x4060, 8) | 0x5d9e84 | PTRADD@0x5d9ea0, STORE@0x5d9ea0 |
| Num2 | (unique, 0x1000006b, 4) | 0x5d9c70 | CAST@0x5d9b68, INT_MULT@0x5d9c70 |
| uVar6 | (register, 0x4050, 8) | 0x5d9cdc | INT_SUB@0x5d9cf4 |
| uVar6 | (register, 0x4050, 8) | 0x5d9db4 | INT_SUB@0x5d9dcc |
| uVar6 | (register, 0x4050, 8) | 0x5d9e84 | INT_SUB@0x5d9e9c |
| uVar6 | (register, 0x4058, 8) | 0x5d9c8c | SUBPIECE@0x5d9c8c |
| uVar6 | (register, 0x4058, 8) | 0x5d9d6c | SUBPIECE@0x5d9d6c |
| uVar6 | (register, 0x4058, 8) | 0x5d9e3c | SUBPIECE@0x5d9e3c |
| Num4 | (unique, 0x100000c5, 4) | 0x5d9e20 | CAST@0x5d9b60, INT_MULT@0x5d9e20 |
| uVar8 | (register, 0x4050, 8) | 0x5d9c00 | INT_SUB@0x5d9c18 |
| uVar8 | (register, 0x4058, 8) | 0x5d9bb0 | SUBPIECE@0x5d9bb0 |
| uVar8 | (register, 0x4098, 8) | 0x5d9e84 | SUBPIECE@0x5d9e84, SUBPIECE@0x5d9ea0 |
| uVar8 | (register, 0x40a0, 8) | 0x5d9db4 | SUBPIECE@0x5d9db4, SUBPIECE@0x5d9dd0 |
| uVar8 | (register, 0x40b0, 8) | 0x5d9cdc | SUBPIECE@0x5d9cdc, SUBPIECE@0x5d9cf8 |

### SSA Def-Use Graph

Nodes: 102 | Edges: 266

## Decompiler AST

Nodes: 764 | Edges: 763

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5d9b4c | — |
| block_1 | BlockNode | B1 | 0x5d9b7c | — |
| block_2 | BlockNode | B2 | 0x5d9b94 | — |
| block_3 | BlockNode | B3 | 0x5d9bd8 | — |
| block_4 | BlockNode | B4 | 0x5d9ba0 | — |
| block_5 | BlockNode | B5 | 0x5d9bb0 | — |
| block_6 | BlockNode | B6 | 0x5d9bcc | — |
| block_7 | BlockNode | B7 | 0x5d9bdc | — |
| block_8 | BlockNode | B8 | 0x5d9c00 | — |
| block_9 | BlockNode | B9 | 0x5d9c28 | — |
| block_10 | BlockNode | B10 | 0x5d9c58 | — |
| block_11 | BlockNode | B11 | 0x5d9c70 | — |
| block_12 | BlockNode | B12 | 0x5d9cb4 | — |
| block_13 | BlockNode | B13 | 0x5d9c7c | — |
| block_14 | BlockNode | B14 | 0x5d9c8c | — |
| block_15 | BlockNode | B15 | 0x5d9ca8 | — |
| block_16 | BlockNode | B16 | 0x5d9cb8 | — |
| block_17 | BlockNode | B17 | 0x5d9cdc | — |
| block_18 | BlockNode | B18 | 0x5d9d04 | — |
| block_19 | BlockNode | B19 | 0x5d9d40 | — |
| block_20 | BlockNode | B20 | 0x5d9d50 | — |
| block_21 | BlockNode | B21 | 0x5d9d94 | — |
| block_22 | BlockNode | B22 | 0x5d9d5c | — |
| block_23 | BlockNode | B23 | 0x5d9d6c | — |
| block_24 | BlockNode | B24 | 0x5d9d88 | — |
| block_25 | BlockNode | B25 | 0x5d9d98 | — |
| block_26 | BlockNode | B26 | 0x5d9db4 | — |
| block_27 | BlockNode | B27 | 0x5d9ddc | — |
| block_28 | BlockNode | B28 | 0x5d9e10 | — |
| block_29 | BlockNode | B29 | 0x5d9e20 | — |
| block_30 | BlockNode | B30 | 0x5d9e64 | — |
| block_31 | BlockNode | B31 | 0x5d9e2c | — |
| block_32 | BlockNode | B32 | 0x5d9e3c | — |
| block_33 | BlockNode | B33 | 0x5d9e58 | — |
| block_34 | BlockNode | B34 | 0x5d9e68 | — |
| block_35 | BlockNode | B35 | 0x5d9e84 | — |
| block_36 | BlockNode | B36 | 0x5d9eac | — |
| stmt_0 | StmtNode | assignment | 0x5d9b60 | 0 |
| expr_1 | ExprNode | (register, 0x4098, 8) (unique, 0x10000304, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x5d9b60 | 1 |
| expr_3 | ExprNode | (unique, 0x10000304, 4) (unique, 0x100000c5, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x5d9b64 | 2 |
| expr_5 | ExprNode | (register, 0x40a0, 8) (unique, 0x100002f2, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x5d9b64 | 3 |
| expr_7 | ExprNode | (unique, 0x100002f2, 4) (unique, 0x10000098, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x5d9b68 | 4 |
| expr_9 | ExprNode | (register, 0x40b0, 8) (unique, 0x100002e0, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x5d9b68 | 5 |
| expr_11 | ExprNode | (unique, 0x100002e0, 4) (unique, 0x1000006b, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x5d9b70 | 6 |
| expr_13 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x5d9b70 | 7 |
| expr_15 | ExprNode | None (ram, 0x5d9b7c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x5d9b88 | 8 |
| expr_17 | ExprNode | (unique, 0x56900, 4) (register, 0x4000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x5d9b8c | 9 |
| expr_19 | ExprNode | (ram, 0xcc288c, 1) (const, 0x2d, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x5d9b94 | 10 |
| expr_21 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x1000003f, 4), (const, 0x10000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x5d9b94 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 4) (unique, 0x30c00, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x5d9b94 | 12 |
| expr_25 | ExprNode | (unique, 0x1000003f, 4) (unique, 0x56900, 4), (register, 0x4000, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x5d9b94 | 13 |
| expr_27 | ExprNode | (ram, 0xcc288c, 1) (ram, 0xcc288c, 1), (ram, 0xcc288c, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x5d9b9c | 14 |
| expr_29 | ExprNode | (unique, 0x2b00, 1) (unique, 0x4fd00, 4), (const, 0x90001, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x5d9b9c | 15 |
| expr_31 | ExprNode | None (ram, 0x5d9bd8, 1), (unique, 0x2b00, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x5d9ba4 | 16 |
| expr_33 | ExprNode | (register, 0x4048, 4) (const, 0x1, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x5d9bac | 17 |
| expr_35 | ExprNode | (register, 0x4058, 8) (unique, 0x100002ce, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x5d9bac | 18 |
| expr_37 | ExprNode | (unique, 0x100002ce, 4) (unique, 0x1000003f, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x5d9bb0 | 19 |
| expr_39 | ExprNode | (unique, 0x24300, 4) (register, 0x4058, 4), (const, 0xffff, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x5d9bb0 | 20 |
| expr_41 | ExprNode | (register, 0x4058, 4) (register, 0x4058, 8), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x5d9bb0 | 21 |
| expr_43 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (register, 0x4058, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5d9bb0 | 22 |
| expr_45 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (unique, 0x7cb00, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x5d9bb4 | 23 |
| expr_47 | ExprNode | (unique, 0x7c800, 2) (unique, 0x10000102, 2), (const, 0x1, 2) | — | — |
| stmt_48 | StmtNode | assignment | 0x5d9bb8 | 24 |
| expr_49 | ExprNode | (unique, 0x85000, 8) (unique, 0x24300, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x5d9bbc | 25 |
| expr_51 | ExprNode | (unique, 0x7cb00, 4) (unique, 0x100002d2, 2) | — | — |
| stmt_52 | StmtNode | assignment | 0x5d9bbc | 26 |
| expr_53 | ExprNode | (unique, 0x10000102, 2) (register, 0x4048, 4), (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x5d9bbc | 27 |
| expr_55 | ExprNode | (unique, 0x100002d2, 2) (unique, 0x7c800, 2) | — | — |
| stmt_56 | StmtNode | assignment | 0x5d9bc4 | 28 |
| expr_57 | ExprNode | (register, 0x4058, 8) (unique, 0x85000, 8), (const, 0xa, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5d9bc8 | 29 |
| expr_59 | ExprNode | (unique, 0x1d00, 1) (const, 0x63, 4), (unique, 0x24300, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x5d9bc8 | 30 |
| expr_61 | ExprNode | None (ram, 0x5d9bb0, 1), (unique, 0x1d00, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x5d9bd0 | 31 |
| expr_63 | ExprNode | (unique, 0x2800, 1) (const, 0x0, 4), (unique, 0x100002d4, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x5d9bd0 | 32 |
| expr_65 | ExprNode | None (ram, 0x5d9bdc, 1), (unique, 0x2800, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x5d9bd0 | 33 |
| expr_67 | ExprNode | (unique, 0x100002d4, 4) (unique, 0x7cb00, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x5d9bd8 | 34 |
| expr_69 | ExprNode | (register, 0x4048, 4) (const, 0x1, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x5d9bdc | 35 |
| expr_71 | ExprNode | (register, 0x4048, 4) (unique, 0x7cb00, 4), (register, 0x4048, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x5d9be4 | 36 |
| expr_73 | ExprNode | (unique, 0x23d00, 4) (register, 0x4040, 4), (register, 0x4048, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x5d9bec | 37 |
| expr_75 | ExprNode | (unique, 0x78c00, 4) (unique, 0x23d00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x5d9bf0 | 38 |
| expr_77 | ExprNode | (unique, 0x24300, 4) (register, 0x4048, 4), (const, 0xffff, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x5d9bf0 | 39 |
| expr_79 | ExprNode | (register, 0x4050, 8) (unique, 0x24300, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x5d9bf8 | 40 |
| expr_81 | ExprNode | (unique, 0xb700, 8) (unique, 0x100002d8, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x5d9bf8 | 41 |
| expr_83 | ExprNode | (unique, 0x22800, 8) (unique, 0x1000014e, 8), (unique, 0xb700, 8), (const, 0x... | — | — |
| stmt_84 | StmtNode | assignment | 0x5d9bf8 | 42 |
| expr_85 | ExprNode | (unique, 0x1000014e, 8) (const, 0x0, 8), (const, 0xcc288c, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x5d9bf8 | 43 |
| expr_87 | ExprNode | (unique, 0x100002d8, 4) (unique, 0x78c00, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x5d9bfc | 44 |
| expr_89 | ExprNode | (unique, 0x100002b6, 8) (unique, 0x22800, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x5d9bfc | 45 |
| expr_91 | ExprNode | (unique, 0x100002c6, 4) (unique, 0x1000003f, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x5d9c00 | 46 |
| expr_93 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (register, 0x4050, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x5d9c00 | 47 |
| expr_95 | ExprNode | (register, 0x4060, 8) (unique, 0x100002b6, 8), (unique, 0x100002be, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x5d9c00 | 48 |
| expr_97 | ExprNode | (register, 0x4000, 4) (unique, 0x100002c6, 4), (unique, 0x100002ca, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x5d9c00 | 49 |
| expr_99 | ExprNode | (ram, 0xcc288c, 1) (ram, 0xcc288c, 1), (ram, 0xcc288c, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x5d9c00 | 50 |
| expr_101 | ExprNode | (ram, 0xcc290c, 1) (ram, 0xcc290c, 1), (ram, 0xcc290c, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x5d9c0c | 51 |
| expr_103 | ExprNode | (unique, 0x1000012a, 4) (register, 0x4000, 4), (const, 0xa, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x5d9c10 | 52 |
| expr_105 | ExprNode | (unique, 0x10000106, 1) (unique, 0x10000108, 1), (unique, 0x10000109, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x5d9c10 | 53 |
| expr_107 | ExprNode | (unique, 0x10000109, 1) (unique, 0x1000010a, 1), (const, 0xf6, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x5d9c14 | 54 |
| expr_109 | ExprNode | (unique, 0x74800, 1) (unique, 0x10000106, 1), (const, 0x30, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x5d9c18 | 55 |
| expr_111 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x5d9c1c | 56 |
| expr_113 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 8), (const, 0xffffffffffffffff, 8), ... | — | — |
| stmt_114 | StmtNode | store | 0x5d9c1c | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (register, 0x4060, 8), (unique, 0x74800, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x5d9c1c | 58 |
| expr_117 | ExprNode | (unique, 0x10000108, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x5d9c1c | 59 |
| expr_119 | ExprNode | (unique, 0x1000010a, 1) (unique, 0x1000012a, 4), (const, 0x0, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x5d9c1c | 60 |
| expr_121 | ExprNode | (ram, 0xcc288c, 1) (ram, 0xcc288c, 1), (const, 0x2d5, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x5d9c1c | 61 |
| expr_123 | ExprNode | (ram, 0xcc290c, 1) (ram, 0xcc290c, 1), (const, 0x2d5, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x5d9c24 | 62 |
| expr_125 | ExprNode | (unique, 0x31400, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | branch | 0x5d9c24 | 63 |
| expr_127 | ExprNode | None (ram, 0x5d9c00, 1), (unique, 0x31400, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x5d9c24 | 64 |
| expr_129 | ExprNode | (unique, 0x100002be, 8) (register, 0x4060, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x5d9c24 | 65 |
| expr_131 | ExprNode | (unique, 0x100002ca, 4) (unique, 0x1000012a, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x5d9c28 | 66 |
| expr_133 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (unique, 0x7cb00, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x5d9c28 | 67 |
| expr_135 | ExprNode | (ram, 0xcc288c, 1) (ram, 0xcc288c, 1), (ram, 0xcc288c, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x5d9c28 | 68 |
| expr_137 | ExprNode | (ram, 0xcc290c, 1) (ram, 0xcc290c, 1), (ram, 0xcc290c, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x5d9c30 | 69 |
| expr_139 | ExprNode | (unique, 0x23d00, 4) (register, 0x4040, 4), (register, 0x4048, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x5d9c38 | 70 |
| expr_141 | ExprNode | (unique, 0xb700, 8) (unique, 0x100002dc, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x5d9c38 | 71 |
| expr_143 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000156, 8), (unique, 0xb700, 8), (const, 0x1... | — | — |
| stmt_144 | StmtNode | store | 0x5d9c38 | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x5d9c38 | 73 |
| expr_147 | ExprNode | (ram, 0xcc288c, 1) (ram, 0xcc288c, 1), (const, 0x79, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x5d9c38 | 74 |
| expr_149 | ExprNode | (ram, 0xcc290c, 1) (ram, 0xcc290c, 1), (const, 0x79, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x5d9c38 | 75 |
| expr_151 | ExprNode | (unique, 0x10000156, 8) (const, 0x0, 8), (const, 0xcc288c, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x5d9c38 | 76 |
| expr_153 | ExprNode | (unique, 0x100002dc, 4) (unique, 0x23d00, 4) | — | — |
| stmt_154 | StmtNode | call | 0x5d9c3c | 77 |
| expr_155 | ExprNode | (register, 0x4000, 8) (ram, 0x322d40, 8), (unique, 0x1000015e, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x5d9c3c | 78 |
| expr_157 | ExprNode | (ram, 0xcc288c, 1) (ram, 0xcc288c, 1), (const, 0x7b, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x5d9c3c | 79 |
| expr_159 | ExprNode | (ram, 0xcc290c, 1) (ram, 0xcc290c, 1), (const, 0x7b, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x5d9c3c | 80 |
| expr_161 | ExprNode | (unique, 0x1000015e, 8) (const, 0x0, 8), (const, 0xcc288c, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x5d9c44 | 81 |
| expr_163 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000166, 8), (register, 0x4000, 8), (const, ... | — | — |
| stmt_164 | StmtNode | assignment | 0x5d9c44 | 82 |
| expr_165 | ExprNode | (unique, 0x10000166, 8) (const, 0x0, 8), (const, 0xcc288c, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x5d9c4c | 83 |
| expr_167 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001ae, 8), (unique, 0x10000226, 8), (const,... | — | — |
| stmt_168 | StmtNode | store | 0x5d9c4c | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x5d9c4c | 85 |
| expr_171 | ExprNode | (ram, 0xcc288c, 1) (ram, 0xcc288c, 1), (const, 0x89, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x5d9c4c | 86 |
| expr_173 | ExprNode | (ram, 0xcc290c, 1) (ram, 0xcc290c, 1), (const, 0x89, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x5d9c4c | 87 |
| expr_175 | ExprNode | (unique, 0x100001ae, 8) (const, 0x0, 8), (const, 0xcc288c, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x5d9c4c | 88 |
| expr_177 | ExprNode | (unique, 0x10000226, 8) (register, 0x4000, 8), (const, 0x2, 8) | — | — |
| stmt_178 | StmtNode | store | 0x5d9c50 | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000023e, 8), (const, 0x20, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x5d9c50 | 90 |
| expr_181 | ExprNode | (ram, 0xcc288c, 1) (ram, 0xcc288c, 1), (const, 0x8c, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x5d9c50 | 91 |
| expr_183 | ExprNode | (ram, 0xcc290c, 1) (ram, 0xcc290c, 1), (const, 0x8c, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x5d9c50 | 92 |
| expr_185 | ExprNode | (unique, 0x1000023e, 8) (unique, 0x24100, 8), (const, 0x0, 8), (const, 0x1, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x5d9c50 | 93 |
| expr_187 | ExprNode | (unique, 0x10000246, 8) (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_188 | StmtNode | store | 0x5d9c50 | 94 |
| expr_189 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000246, 8), (const, 0x20, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x5d9c54 | 95 |
| expr_191 | ExprNode | (unique, 0x30c00, 1) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_192 | StmtNode | branch | 0x5d9c54 | 96 |
| expr_193 | ExprNode | None (ram, 0x5d9c70, 1), (unique, 0x30c00, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x5d9c64 | 97 |
| expr_195 | ExprNode | (unique, 0x56900, 4) (register, 0x4008, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x5d9c68 | 98 |
| expr_197 | ExprNode | (ram, 0xcc290c, 1) (const, 0x2d, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x5d9c70 | 99 |
| expr_199 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x1000006b, 4), (const, 0x10000, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x5d9c70 | 100 |
| expr_201 | ExprNode | (register, 0x4040, 4) (unique, 0x30c00, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x5d9c70 | 101 |
| expr_203 | ExprNode | (unique, 0x1000006b, 4) (register, 0x4008, 4), (unique, 0x56900, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x5d9c70 | 102 |
| expr_205 | ExprNode | (ram, 0xcc290c, 1) (ram, 0xcc290c, 1), (ram, 0xcc290c, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x5d9c78 | 103 |
| expr_207 | ExprNode | (unique, 0x2b00, 1) (unique, 0x4fd00, 4), (const, 0x90001, 4) | — | — |
| stmt_208 | StmtNode | branch | 0x5d9c78 | 104 |
| expr_209 | ExprNode | None (ram, 0x5d9cb4, 1), (unique, 0x2b00, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x5d9c80 | 105 |
| expr_211 | ExprNode | (register, 0x4048, 4) (const, 0x1, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x5d9c88 | 106 |
| expr_213 | ExprNode | (unique, 0x1000027e, 8) (register, 0x40b0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x5d9c8c | 107 |
| expr_215 | ExprNode | (unique, 0x24300, 4) (register, 0x4058, 4), (const, 0xffff, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x5d9c8c | 108 |
| expr_217 | ExprNode | (register, 0x4058, 4) (register, 0x4058, 8), (const, 0x0, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x5d9c8c | 109 |
| expr_219 | ExprNode | (register, 0x4058, 8) (unique, 0x1000027e, 8), (register, 0x4058, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x5d9c8c | 110 |
| expr_221 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (unique, 0x7cb00, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x5d9c90 | 111 |
| expr_223 | ExprNode | (unique, 0x7c800, 2) (unique, 0x1000010c, 2), (const, 0x1, 2) | — | — |
| stmt_224 | StmtNode | assignment | 0x5d9c94 | 112 |
| expr_225 | ExprNode | (unique, 0x85000, 8) (unique, 0x24300, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x5d9c98 | 113 |
| expr_227 | ExprNode | (unique, 0x7cb00, 4) (unique, 0x100002e4, 2) | — | — |
| stmt_228 | StmtNode | assignment | 0x5d9c98 | 114 |
| expr_229 | ExprNode | (unique, 0x1000010c, 2) (register, 0x4048, 4), (const, 0x0, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x5d9c98 | 115 |
| expr_231 | ExprNode | (unique, 0x100002e4, 2) (unique, 0x7c800, 2) | — | — |
| stmt_232 | StmtNode | assignment | 0x5d9ca0 | 116 |
| expr_233 | ExprNode | (register, 0x4058, 8) (unique, 0x85000, 8), (const, 0xa, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x5d9ca4 | 117 |
| expr_235 | ExprNode | (unique, 0x1d00, 1) (const, 0x63, 4), (unique, 0x24300, 4) | — | — |
| stmt_236 | StmtNode | branch | 0x5d9ca4 | 118 |
| expr_237 | ExprNode | None (ram, 0x5d9c8c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x5d9cac | 119 |
| expr_239 | ExprNode | (unique, 0x2800, 1) (const, 0x0, 4), (unique, 0x100002e6, 4) | — | — |
| stmt_240 | StmtNode | branch | 0x5d9cac | 120 |
| expr_241 | ExprNode | None (ram, 0x5d9cb8, 1), (unique, 0x2800, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x5d9cac | 121 |
| expr_243 | ExprNode | (unique, 0x100002e6, 4) (unique, 0x7cb00, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x5d9cb4 | 122 |
| expr_245 | ExprNode | (register, 0x4048, 4) (const, 0x1, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x5d9cb8 | 123 |
| expr_247 | ExprNode | (register, 0x4048, 4) (unique, 0x7cb00, 4), (register, 0x4048, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x5d9cc0 | 124 |
| expr_249 | ExprNode | (unique, 0x23d00, 4) (register, 0x4040, 4), (register, 0x4048, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x5d9cc8 | 125 |
| expr_251 | ExprNode | (unique, 0x78c00, 4) (unique, 0x23d00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x5d9ccc | 126 |
| expr_253 | ExprNode | (unique, 0x24300, 4) (register, 0x4048, 4), (const, 0xffff, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x5d9ccc | 127 |
| expr_255 | ExprNode | (register, 0x4050, 8) (unique, 0x24300, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x5d9cd4 | 128 |
| expr_257 | ExprNode | (unique, 0xb700, 8) (unique, 0x100002ea, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x5d9cd4 | 129 |
| expr_259 | ExprNode | (unique, 0x22800, 8) (unique, 0x100001de, 8), (unique, 0xb700, 8), (const, 0x... | — | — |
| stmt_260 | StmtNode | assignment | 0x5d9cd4 | 130 |
| expr_261 | ExprNode | (unique, 0x100001de, 8) (const, 0x0, 8), (const, 0xcc290c, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x5d9cd4 | 131 |
| expr_263 | ExprNode | (unique, 0x100002ea, 4) (unique, 0x78c00, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x5d9cd8 | 132 |
| expr_265 | ExprNode | (unique, 0x100002a6, 8) (unique, 0x22800, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x5d9cdc | 133 |
| expr_267 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (register, 0x4050, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x5d9cdc | 134 |
| expr_269 | ExprNode | (register, 0x4060, 8) (unique, 0x100002a6, 8), (unique, 0x100002ae, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x5d9cdc | 135 |
| expr_271 | ExprNode | (register, 0x40b0, 4) (register, 0x40b0, 8), (const, 0x0, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x5d9cdc | 136 |
| expr_273 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (register, 0x40b0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x5d9cdc | 137 |
| expr_275 | ExprNode | (ram, 0xcc288c, 1) (ram, 0xcc288c, 1), (ram, 0xcc288c, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x5d9cdc | 138 |
| expr_277 | ExprNode | (ram, 0xcc290c, 1) (ram, 0xcc290c, 1), (ram, 0xcc290c, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x5d9ce8 | 139 |
| expr_279 | ExprNode | (unique, 0x10000132, 4) (register, 0x40b0, 4), (const, 0xa, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x5d9cec | 140 |
| expr_281 | ExprNode | (unique, 0x10000110, 1) (unique, 0x10000112, 1), (unique, 0x10000113, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x5d9cec | 141 |
| expr_283 | ExprNode | (unique, 0x10000113, 1) (unique, 0x10000114, 1), (const, 0xf6, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x5d9cf0 | 142 |
| expr_285 | ExprNode | (unique, 0x74800, 1) (unique, 0x10000110, 1), (const, 0x30, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x5d9cf4 | 143 |
| expr_287 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x5d9cf8 | 144 |
| expr_289 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 8), (const, 0xffffffffffffffff, 8), ... | — | — |
| stmt_290 | StmtNode | store | 0x5d9cf8 | 145 |
| expr_291 | ExprNode | None (const, 0x1b1, 4), (register, 0x4060, 8), (unique, 0x74800, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x5d9cf8 | 146 |
| expr_293 | ExprNode | (unique, 0x10000112, 1) (register, 0x40b0, 8), (const, 0x0, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x5d9cf8 | 147 |
| expr_295 | ExprNode | (unique, 0x10000114, 1) (unique, 0x10000132, 4), (const, 0x0, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x5d9cf8 | 148 |
| expr_297 | ExprNode | (ram, 0xcc288c, 1) (ram, 0xcc288c, 1), (const, 0x299, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x5d9cf8 | 149 |
| expr_299 | ExprNode | (ram, 0xcc290c, 1) (ram, 0xcc290c, 1), (const, 0x299, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x5d9cfc | 150 |
| expr_301 | ExprNode | (register, 0x40b0, 8) (unique, 0x10000132, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x5d9d00 | 151 |
| expr_303 | ExprNode | (unique, 0x31400, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | branch | 0x5d9d00 | 152 |
| expr_305 | ExprNode | None (ram, 0x5d9cdc, 1), (unique, 0x31400, 1) | — | — |
| stmt_306 | StmtNode | assignment | 0x5d9d00 | 153 |
| expr_307 | ExprNode | (unique, 0x100002ae, 8) (register, 0x4060, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x5d9d04 | 154 |
| expr_309 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (unique, 0x7cb00, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x5d9d04 | 155 |
| expr_311 | ExprNode | (ram, 0xcc288c, 1) (ram, 0xcc288c, 1), (ram, 0xcc288c, 1) | — | — |
| stmt_312 | StmtNode | assignment | 0x5d9d04 | 156 |
| expr_313 | ExprNode | (ram, 0xcc290c, 1) (ram, 0xcc290c, 1), (ram, 0xcc290c, 1) | — | — |
| stmt_314 | StmtNode | assignment | 0x5d9d0c | 157 |
| expr_315 | ExprNode | (unique, 0x23d00, 4) (register, 0x4040, 4), (register, 0x4048, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x5d9d18 | 158 |
| expr_317 | ExprNode | (unique, 0xb700, 8) (unique, 0x100002ee, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x5d9d18 | 159 |
| expr_319 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001e6, 8), (unique, 0xb700, 8), (const, 0x1... | — | — |
| stmt_320 | StmtNode | store | 0x5d9d18 | 160 |
| expr_321 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x5d9d18 | 161 |
| expr_323 | ExprNode | (ram, 0xcc288c, 1) (ram, 0xcc288c, 1), (const, 0xee, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x5d9d18 | 162 |
| expr_325 | ExprNode | (ram, 0xcc290c, 1) (ram, 0xcc290c, 1), (const, 0xee, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x5d9d18 | 163 |
| expr_327 | ExprNode | (unique, 0x100001e6, 8) (const, 0x0, 8), (const, 0xcc290c, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x5d9d18 | 164 |
| expr_329 | ExprNode | (unique, 0x100002ee, 4) (unique, 0x23d00, 4) | — | — |
| stmt_330 | StmtNode | call | 0x5d9d1c | 165 |
| expr_331 | ExprNode | None (ram, 0x319af0, 8), (unique, 0x1000016e, 8), (unique, 0x1000020e, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x5d9d1c | 166 |
| expr_333 | ExprNode | (ram, 0xcc288c, 1) (ram, 0xcc288c, 1), (const, 0xf0, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x5d9d1c | 167 |
| expr_335 | ExprNode | (ram, 0xcc290c, 1) (ram, 0xcc290c, 1), (const, 0xf0, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x5d9d1c | 168 |
| expr_337 | ExprNode | (unique, 0x1000016e, 8) (const, 0x0, 8), (const, 0xcc288c, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x5d9d1c | 169 |
| expr_339 | ExprNode | (unique, 0x1000020e, 8) (const, 0x0, 8), (const, 0xcc290c, 8) | — | — |
| stmt_340 | StmtNode | call | 0x5d9d24 | 170 |
| expr_341 | ExprNode | (register, 0x4000, 8) (ram, 0x322d40, 8), (unique, 0x10000176, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x5d9d24 | 171 |
| expr_343 | ExprNode | (ram, 0xcc288c, 1) (ram, 0xcc288c, 1), (const, 0xf3, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x5d9d24 | 172 |
| expr_345 | ExprNode | (ram, 0xcc290c, 1) (ram, 0xcc290c, 1), (const, 0xf3, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x5d9d24 | 173 |
| expr_347 | ExprNode | (unique, 0x10000176, 8) (const, 0x0, 8), (const, 0xcc288c, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x5d9d2c | 174 |
| expr_349 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000017e, 8), (register, 0x4000, 8), (const, ... | — | — |
| stmt_350 | StmtNode | assignment | 0x5d9d2c | 175 |
| expr_351 | ExprNode | (unique, 0x1000017e, 8) (const, 0x0, 8), (const, 0xcc288c, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x5d9d34 | 176 |
| expr_353 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001be, 8), (unique, 0x1000022e, 8), (const,... | — | — |
| stmt_354 | StmtNode | store | 0x5d9d34 | 177 |
| expr_355 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_356 | StmtNode | assignment | 0x5d9d34 | 178 |
| expr_357 | ExprNode | (ram, 0xcc288c, 1) (ram, 0xcc288c, 1), (const, 0x101, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x5d9d34 | 179 |
| expr_359 | ExprNode | (ram, 0xcc290c, 1) (ram, 0xcc290c, 1), (const, 0x101, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x5d9d34 | 180 |
| expr_361 | ExprNode | (unique, 0x100001be, 8) (const, 0x0, 8), (const, 0xcc288c, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x5d9d34 | 181 |
| expr_363 | ExprNode | (unique, 0x1000022e, 8) (register, 0x4000, 8), (const, 0x2, 8) | — | — |
| stmt_364 | StmtNode | store | 0x5d9d38 | 182 |
| expr_365 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000024e, 8), (const, 0x20, 1) | — | — |
| stmt_366 | StmtNode | assignment | 0x5d9d38 | 183 |
| expr_367 | ExprNode | (ram, 0xcc288c, 1) (ram, 0xcc288c, 1), (const, 0x104, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x5d9d38 | 184 |
| expr_369 | ExprNode | (ram, 0xcc290c, 1) (ram, 0xcc290c, 1), (const, 0x104, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x5d9d38 | 185 |
| expr_371 | ExprNode | (unique, 0x1000024e, 8) (unique, 0x24100, 8), (const, 0x0, 8), (const, 0x1, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x5d9d38 | 186 |
| expr_373 | ExprNode | (unique, 0x10000256, 8) (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_374 | StmtNode | store | 0x5d9d38 | 187 |
| expr_375 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000256, 8), (const, 0x20, 1) | — | — |
| stmt_376 | StmtNode | assignment | 0x5d9d3c | 188 |
| expr_377 | ExprNode | (unique, 0x30c00, 1) (register, 0x4010, 4), (const, 0x0, 4) | — | — |
| stmt_378 | StmtNode | branch | 0x5d9d3c | 189 |
| expr_379 | ExprNode | None (ram, 0x5d9d50, 1), (unique, 0x30c00, 1) | — | — |
| stmt_380 | StmtNode | assignment | 0x5d9d44 | 190 |
| expr_381 | ExprNode | (unique, 0x56900, 4) (register, 0x4010, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x5d9d48 | 191 |
| expr_383 | ExprNode | (ram, 0xcc290c, 1) (const, 0x2d, 1) | — | — |
| stmt_384 | StmtNode | assignment | 0x5d9d50 | 192 |
| expr_385 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x10000098, 4), (const, 0x10000, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x5d9d50 | 193 |
| expr_387 | ExprNode | (register, 0x4040, 4) (unique, 0x30c00, 1) | — | — |
| stmt_388 | StmtNode | assignment | 0x5d9d50 | 194 |
| expr_389 | ExprNode | (unique, 0x10000098, 4) (register, 0x4010, 4), (unique, 0x56900, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x5d9d50 | 195 |
| expr_391 | ExprNode | (ram, 0xcc290c, 1) (ram, 0xcc290c, 1), (ram, 0xcc290c, 1) | — | — |
| stmt_392 | StmtNode | assignment | 0x5d9d58 | 196 |
| expr_393 | ExprNode | (unique, 0x2b00, 1) (unique, 0x4fd00, 4), (const, 0x90001, 4) | — | — |
| stmt_394 | StmtNode | branch | 0x5d9d58 | 197 |
| expr_395 | ExprNode | None (ram, 0x5d9d94, 1), (unique, 0x2b00, 1) | — | — |
| stmt_396 | StmtNode | assignment | 0x5d9d60 | 198 |
| expr_397 | ExprNode | (register, 0x4048, 4) (const, 0x1, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x5d9d68 | 199 |
| expr_399 | ExprNode | (unique, 0x10000276, 8) (register, 0x40a0, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x5d9d6c | 200 |
| expr_401 | ExprNode | (unique, 0x24300, 4) (register, 0x4058, 4), (const, 0xffff, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x5d9d6c | 201 |
| expr_403 | ExprNode | (register, 0x4058, 4) (register, 0x4058, 8), (const, 0x0, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x5d9d6c | 202 |
| expr_405 | ExprNode | (register, 0x4058, 8) (unique, 0x10000276, 8), (register, 0x4058, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x5d9d6c | 203 |
| expr_407 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (unique, 0x7cb00, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x5d9d70 | 204 |
| expr_409 | ExprNode | (unique, 0x7c800, 2) (unique, 0x10000116, 2), (const, 0x1, 2) | — | — |
| stmt_410 | StmtNode | assignment | 0x5d9d74 | 205 |
| expr_411 | ExprNode | (unique, 0x85000, 8) (unique, 0x24300, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x5d9d78 | 206 |
| expr_413 | ExprNode | (unique, 0x7cb00, 4) (unique, 0x100002f6, 2) | — | — |
| stmt_414 | StmtNode | assignment | 0x5d9d78 | 207 |
| expr_415 | ExprNode | (unique, 0x10000116, 2) (register, 0x4048, 4), (const, 0x0, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x5d9d78 | 208 |
| expr_417 | ExprNode | (unique, 0x100002f6, 2) (unique, 0x7c800, 2) | — | — |
| stmt_418 | StmtNode | assignment | 0x5d9d80 | 209 |
| expr_419 | ExprNode | (register, 0x4058, 8) (unique, 0x85000, 8), (const, 0xa, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x5d9d84 | 210 |
| expr_421 | ExprNode | (unique, 0x1d00, 1) (const, 0x63, 4), (unique, 0x24300, 4) | — | — |
| stmt_422 | StmtNode | branch | 0x5d9d84 | 211 |
| expr_423 | ExprNode | None (ram, 0x5d9d6c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_424 | StmtNode | assignment | 0x5d9d8c | 212 |
| expr_425 | ExprNode | (unique, 0x2800, 1) (const, 0x0, 4), (unique, 0x100002f8, 4) | — | — |
| stmt_426 | StmtNode | branch | 0x5d9d8c | 213 |
| expr_427 | ExprNode | None (ram, 0x5d9d98, 1), (unique, 0x2800, 1) | — | — |
| stmt_428 | StmtNode | assignment | 0x5d9d8c | 214 |
| expr_429 | ExprNode | (unique, 0x100002f8, 4) (unique, 0x7cb00, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x5d9d94 | 215 |
| expr_431 | ExprNode | (register, 0x4048, 4) (const, 0x1, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x5d9d98 | 216 |
| expr_433 | ExprNode | (unique, 0x23d00, 4) (register, 0x4040, 4), (register, 0x4048, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x5d9d98 | 217 |
| expr_435 | ExprNode | (register, 0x4048, 4) (unique, 0x7cb00, 4), (register, 0x4048, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x5d9da0 | 218 |
| expr_437 | ExprNode | (unique, 0x78c00, 4) (unique, 0x23d00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x5d9da4 | 219 |
| expr_439 | ExprNode | (unique, 0x24300, 4) (register, 0x4048, 4), (const, 0xffff, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x5d9da4 | 220 |
| expr_441 | ExprNode | (register, 0x4050, 8) (unique, 0x24300, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x5d9dac | 221 |
| expr_443 | ExprNode | (unique, 0xb700, 8) (unique, 0x100002fc, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x5d9dac | 222 |
| expr_445 | ExprNode | (unique, 0x22800, 8) (unique, 0x100001ee, 8), (unique, 0xb700, 8), (const, 0x... | — | — |
| stmt_446 | StmtNode | assignment | 0x5d9dac | 223 |
| expr_447 | ExprNode | (unique, 0x100001ee, 8) (const, 0x0, 8), (const, 0xcc290c, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x5d9dac | 224 |
| expr_449 | ExprNode | (unique, 0x100002fc, 4) (unique, 0x78c00, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x5d9db0 | 225 |
| expr_451 | ExprNode | (unique, 0x10000296, 8) (unique, 0x22800, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x5d9db4 | 226 |
| expr_453 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (register, 0x4050, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x5d9db4 | 227 |
| expr_455 | ExprNode | (register, 0x4060, 8) (unique, 0x10000296, 8), (unique, 0x1000029e, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x5d9db4 | 228 |
| expr_457 | ExprNode | (register, 0x40a0, 4) (register, 0x40a0, 8), (const, 0x0, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x5d9db4 | 229 |
| expr_459 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (register, 0x40a0, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x5d9db4 | 230 |
| expr_461 | ExprNode | (ram, 0xcc288c, 1) (ram, 0xcc288c, 1), (ram, 0xcc288c, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5d9b60 | (register, 0x4098, 8) = int_zext((unique, 0x10000304, 4)) | (register, 0x4098, 8) | (unique, 0x10000304, 4) | inferred |
| 1 | 0x5d9b60 | (unique, 0x10000304, 4) = cast((unique, 0x100000c5, 4)) | (unique, 0x10000304, 4) | (unique, 0x100000c5, 4) | inferred |
| 2 | 0x5d9b64 | (register, 0x40a0, 8) = int_zext((unique, 0x100002f2, 4)) | (register, 0x40a0, 8) | (unique, 0x100002f2, 4) | inferred |
| 3 | 0x5d9b64 | (unique, 0x100002f2, 4) = cast((unique, 0x10000098, 4)) | (unique, 0x100002f2, 4) | (unique, 0x10000098, 4) | inferred |
| 4 | 0x5d9b68 | (register, 0x40b0, 8) = int_zext((unique, 0x100002e0, 4)) | (register, 0x40b0, 8) | (unique, 0x100002e0, 4) | inferred |
| 5 | 0x5d9b68 | (unique, 0x100002e0, 4) = cast((unique, 0x1000006b, 4)) | (unique, 0x100002e0, 4) | (unique, 0x1000006b, 4) | inferred |
| 6 | 0x5d9b70 | (unique, 0x30c00, 1) = int_sless((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 7 | 0x5d9b70 | if ((unique, 0x30c00, 1)) goto (ram, 0x5d9b7c, 1) |  | (ram, 0x5d9b7c, 1), (unique, 0x30c00, 1) | inferred |
| 8 | 0x5d9b88 | (unique, 0x56900, 4) = int_2comp((register, 0x4000, 4)) | (unique, 0x56900, 4) | (register, 0x4000, 4) | inferred |
| 9 | 0x5d9b8c | (ram, 0xcc288c, 1) = copy((const, 0x2d, 1)) | (ram, 0xcc288c, 1) | (const, 0x2d, 1) | inferred |
| 10 | 0x5d9b94 | (unique, 0x4fd00, 4) = int_mult((unique, 0x1000003f, 4), (const, 0x10000, 4)) | (unique, 0x4fd00, 4) | (unique, 0x1000003f, 4), (const, 0x10000, 4) | inferred |
| 11 | 0x5d9b94 | (register, 0x4040, 4) = int_zext((unique, 0x30c00, 1)) | (register, 0x4040, 4) | (unique, 0x30c00, 1) | inferred |
| 12 | 0x5d9b94 | (unique, 0x1000003f, 4) = phi((unique, 0x56900, 4), (register, 0x4000, 4)) | (unique, 0x1000003f, 4) | (unique, 0x56900, 4), (register, 0x4000, 4) | inferred |
| 13 | 0x5d9b94 | (ram, 0xcc288c, 1) = phi((ram, 0xcc288c, 1), (ram, 0xcc288c, 1)) | (ram, 0xcc288c, 1) | (ram, 0xcc288c, 1), (ram, 0xcc288c, 1) | inferred |
| 14 | 0x5d9b9c | (unique, 0x2b00, 1) = int_sless((unique, 0x4fd00, 4), (const, 0x90001, 4)) | (unique, 0x2b00, 1) | (unique, 0x4fd00, 4), (const, 0x90001, 4) | inferred |
| 15 | 0x5d9b9c | if ((unique, 0x2b00, 1)) goto (ram, 0x5d9bd8, 1) |  | (ram, 0x5d9bd8, 1), (unique, 0x2b00, 1) | inferred |
| 16 | 0x5d9ba4 | (register, 0x4048, 4) = copy((const, 0x1, 4)) | (register, 0x4048, 4) | (const, 0x1, 4) | inferred |
| 17 | 0x5d9bac | (register, 0x4058, 8) = int_zext((unique, 0x100002ce, 4)) | (register, 0x4058, 8) | (unique, 0x100002ce, 4) | inferred |
| 18 | 0x5d9bac | (unique, 0x100002ce, 4) = cast((unique, 0x1000003f, 4)) | (unique, 0x100002ce, 4) | (unique, 0x1000003f, 4) | inferred |
| 19 | 0x5d9bb0 | (unique, 0x24300, 4) = int_and((register, 0x4058, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4058, 4), (const, 0xffff, 4) | inferred |
| 20 | 0x5d9bb0 | (register, 0x4058, 4) = subpiece((register, 0x4058, 8), (const, 0x0, 4)) | (register, 0x4058, 4) | (register, 0x4058, 8), (const, 0x0, 4) | inferred |
| 21 | 0x5d9bb0 | (register, 0x4058, 8) = phi((register, 0x4058, 8), (register, 0x4058, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (register, 0x4058, 8) | inferred |
| 22 | 0x5d9bb0 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x7cb00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x7cb00, 4) | inferred |
| 23 | 0x5d9bb4 | (unique, 0x7c800, 2) = (unique, 0x10000102, 2) + (const, 0x1, 2) | (unique, 0x7c800, 2) | (unique, 0x10000102, 2), (const, 0x1, 2) | exact |
| 24 | 0x5d9bb8 | (unique, 0x85000, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x85000, 8) | (unique, 0x24300, 4) | inferred |
| 25 | 0x5d9bbc | (unique, 0x7cb00, 4) = int_sext((unique, 0x100002d2, 2)) | (unique, 0x7cb00, 4) | (unique, 0x100002d2, 2) | inferred |
| 26 | 0x5d9bbc | (unique, 0x10000102, 2) = subpiece((register, 0x4048, 4), (const, 0x0, 4)) | (unique, 0x10000102, 2) | (register, 0x4048, 4), (const, 0x0, 4) | inferred |
| 27 | 0x5d9bbc | (unique, 0x100002d2, 2) = cast((unique, 0x7c800, 2)) | (unique, 0x100002d2, 2) | (unique, 0x7c800, 2) | inferred |
| 28 | 0x5d9bc4 | (register, 0x4058, 8) = int_div((unique, 0x85000, 8), (const, 0xa, 8)) | (register, 0x4058, 8) | (unique, 0x85000, 8), (const, 0xa, 8) | inferred |
| 29 | 0x5d9bc8 | (unique, 0x1d00, 1) = int_less((const, 0x63, 4), (unique, 0x24300, 4)) | (unique, 0x1d00, 1) | (const, 0x63, 4), (unique, 0x24300, 4) | inferred |
| 30 | 0x5d9bc8 | if ((unique, 0x1d00, 1)) goto (ram, 0x5d9bb0, 1) |  | (ram, 0x5d9bb0, 1), (unique, 0x1d00, 1) | inferred |
| 31 | 0x5d9bd0 | (unique, 0x2800, 1) = int_sless((const, 0x0, 4), (unique, 0x100002d4, 4)) | (unique, 0x2800, 1) | (const, 0x0, 4), (unique, 0x100002d4, 4) | inferred |
| 32 | 0x5d9bd0 | if ((unique, 0x2800, 1)) goto (ram, 0x5d9bdc, 1) |  | (ram, 0x5d9bdc, 1), (unique, 0x2800, 1) | inferred |
| 33 | 0x5d9bd0 | (unique, 0x100002d4, 4) = cast((unique, 0x7cb00, 4)) | (unique, 0x100002d4, 4) | (unique, 0x7cb00, 4) | inferred |
| 34 | 0x5d9bd8 | (register, 0x4048, 4) = copy((const, 0x1, 4)) | (register, 0x4048, 4) | (const, 0x1, 4) | inferred |
| 35 | 0x5d9bdc | (register, 0x4048, 4) = phi((unique, 0x7cb00, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (unique, 0x7cb00, 4), (register, 0x4048, 4) | inferred |
| 36 | 0x5d9be4 | (unique, 0x23d00, 4) = (register, 0x4040, 4) + (register, 0x4048, 4) | (unique, 0x23d00, 4) | (register, 0x4040, 4), (register, 0x4048, 4) | exact |
| 37 | 0x5d9bec | (unique, 0x78c00, 4) = (unique, 0x23d00, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (unique, 0x23d00, 4), (const, 0xffffffff, 4) | exact |
| 38 | 0x5d9bf0 | (unique, 0x24300, 4) = int_and((register, 0x4048, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4048, 4), (const, 0xffff, 4) | inferred |
| 39 | 0x5d9bf0 | (register, 0x4050, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4050, 8) | (unique, 0x24300, 4) | inferred |
| 40 | 0x5d9bf8 | (unique, 0xb700, 8) = int_sext((unique, 0x100002d8, 4)) | (unique, 0xb700, 8) | (unique, 0x100002d8, 4) | inferred |
| 41 | 0x5d9bf8 | (unique, 0x22800, 8) = ptradd((unique, 0x1000014e, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0x22800, 8) | (unique, 0x1000014e, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 42 | 0x5d9bf8 | (unique, 0x1000014e, 8) = ptrsub((const, 0x0, 8), (const, 0xcc288c, 8)) | (unique, 0x1000014e, 8) | (const, 0x0, 8), (const, 0xcc288c, 8) | inferred |
| 43 | 0x5d9bf8 | (unique, 0x100002d8, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x100002d8, 4) | (unique, 0x78c00, 4) | inferred |
| 44 | 0x5d9bfc | (unique, 0x100002b6, 8) = copy((unique, 0x22800, 8)) | (unique, 0x100002b6, 8) | (unique, 0x22800, 8) | inferred |
| 45 | 0x5d9bfc | (unique, 0x100002c6, 4) = copy((unique, 0x1000003f, 4)) | (unique, 0x100002c6, 4) | (unique, 0x1000003f, 4) | inferred |
| 46 | 0x5d9c00 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8) | inferred |
| 47 | 0x5d9c00 | (register, 0x4060, 8) = phi((unique, 0x100002b6, 8), (unique, 0x100002be, 8)) | (register, 0x4060, 8) | (unique, 0x100002b6, 8), (unique, 0x100002be, 8) | inferred |
| 48 | 0x5d9c00 | (register, 0x4000, 4) = phi((unique, 0x100002c6, 4), (unique, 0x100002ca, 4)) | (register, 0x4000, 4) | (unique, 0x100002c6, 4), (unique, 0x100002ca, 4) | inferred |
| 49 | 0x5d9c00 | (ram, 0xcc288c, 1) = phi((ram, 0xcc288c, 1), (ram, 0xcc288c, 1)) | (ram, 0xcc288c, 1) | (ram, 0xcc288c, 1), (ram, 0xcc288c, 1) | inferred |
| 50 | 0x5d9c00 | (ram, 0xcc290c, 1) = phi((ram, 0xcc290c, 1), (ram, 0xcc290c, 1)) | (ram, 0xcc290c, 1) | (ram, 0xcc290c, 1), (ram, 0xcc290c, 1) | inferred |
| 51 | 0x5d9c0c | (unique, 0x1000012a, 4) = int_sdiv((register, 0x4000, 4), (const, 0xa, 4)) | (unique, 0x1000012a, 4) | (register, 0x4000, 4), (const, 0xa, 4) | inferred |
| 52 | 0x5d9c10 | (unique, 0x10000106, 1) = (unique, 0x10000108, 1) + (unique, 0x10000109, 1) | (unique, 0x10000106, 1) | (unique, 0x10000108, 1), (unique, 0x10000109, 1) | exact |
| 53 | 0x5d9c10 | (unique, 0x10000109, 1) = int_mult((unique, 0x1000010a, 1), (const, 0xf6, 1)) | (unique, 0x10000109, 1) | (unique, 0x1000010a, 1), (const, 0xf6, 1) | inferred |
| 54 | 0x5d9c14 | (unique, 0x74800, 1) = (unique, 0x10000106, 1) + (const, 0x30, 1) | (unique, 0x74800, 1) | (unique, 0x10000106, 1), (const, 0x30, 1) | exact |
| 55 | 0x5d9c18 | (register, 0x4050, 8) = (register, 0x4050, 8) - (const, 0x1, 8) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 56 | 0x5d9c1c | (register, 0x4060, 8) = ptradd((register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (register, 0x4060, 8) | (register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 57 | 0x5d9c1c | *((register, 0x4060, 8)) = (unique, 0x74800, 1) |  | (const, 0x1b1, 4), (register, 0x4060, 8), (unique, 0x74800, 1) | exact |
| 58 | 0x5d9c1c | (unique, 0x10000108, 1) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x10000108, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 59 | 0x5d9c1c | (unique, 0x1000010a, 1) = subpiece((unique, 0x1000012a, 4), (const, 0x0, 4)) | (unique, 0x1000010a, 1) | (unique, 0x1000012a, 4), (const, 0x0, 4) | inferred |
| 60 | 0x5d9c1c | (ram, 0xcc288c, 1) = indirect((ram, 0xcc288c, 1), (const, 0x2d5, 4)) | (ram, 0xcc288c, 1) | (ram, 0xcc288c, 1), (const, 0x2d5, 4) | inferred |
| 61 | 0x5d9c1c | (ram, 0xcc290c, 1) = indirect((ram, 0xcc290c, 1), (const, 0x2d5, 4)) | (ram, 0xcc290c, 1) | (ram, 0xcc290c, 1), (const, 0x2d5, 4) | inferred |
| 62 | 0x5d9c24 | (unique, 0x31400, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 63 | 0x5d9c24 | if ((unique, 0x31400, 1)) goto (ram, 0x5d9c00, 1) |  | (ram, 0x5d9c00, 1), (unique, 0x31400, 1) | inferred |
| 64 | 0x5d9c24 | (unique, 0x100002be, 8) = copy((register, 0x4060, 8)) | (unique, 0x100002be, 8) | (register, 0x4060, 8) | inferred |
| 65 | 0x5d9c24 | (unique, 0x100002ca, 4) = copy((unique, 0x1000012a, 4)) | (unique, 0x100002ca, 4) | (unique, 0x1000012a, 4) | inferred |
| 66 | 0x5d9c28 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x7cb00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x7cb00, 4) | inferred |
| 67 | 0x5d9c28 | (ram, 0xcc288c, 1) = phi((ram, 0xcc288c, 1), (ram, 0xcc288c, 1)) | (ram, 0xcc288c, 1) | (ram, 0xcc288c, 1), (ram, 0xcc288c, 1) | inferred |
| 68 | 0x5d9c28 | (ram, 0xcc290c, 1) = phi((ram, 0xcc290c, 1), (ram, 0xcc290c, 1)) | (ram, 0xcc290c, 1) | (ram, 0xcc290c, 1), (ram, 0xcc290c, 1) | inferred |
| 69 | 0x5d9c30 | (unique, 0x23d00, 4) = (register, 0x4040, 4) + (register, 0x4048, 4) | (unique, 0x23d00, 4) | (register, 0x4040, 4), (register, 0x4048, 4) | exact |
| 70 | 0x5d9c38 | (unique, 0xb700, 8) = int_sext((unique, 0x100002dc, 4)) | (unique, 0xb700, 8) | (unique, 0x100002dc, 4) | inferred |
| 71 | 0x5d9c38 | (unique, 0xe300, 8) = ptradd((unique, 0x10000156, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000156, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 72 | 0x5d9c38 | *((unique, 0xe300, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | exact |
| 73 | 0x5d9c38 | (ram, 0xcc288c, 1) = indirect((ram, 0xcc288c, 1), (const, 0x79, 4)) | (ram, 0xcc288c, 1) | (ram, 0xcc288c, 1), (const, 0x79, 4) | inferred |
| 74 | 0x5d9c38 | (ram, 0xcc290c, 1) = indirect((ram, 0xcc290c, 1), (const, 0x79, 4)) | (ram, 0xcc290c, 1) | (ram, 0xcc290c, 1), (const, 0x79, 4) | inferred |
| 75 | 0x5d9c38 | (unique, 0x10000156, 8) = ptrsub((const, 0x0, 8), (const, 0xcc288c, 8)) | (unique, 0x10000156, 8) | (const, 0x0, 8), (const, 0xcc288c, 8) | inferred |
| 76 | 0x5d9c38 | (unique, 0x100002dc, 4) = cast((unique, 0x23d00, 4)) | (unique, 0x100002dc, 4) | (unique, 0x23d00, 4) | inferred |
| 77 | 0x5d9c3c | (register, 0x4000, 8) = (ram, 0x322d40, 8)((unique, 0x1000015e, 8)) | (register, 0x4000, 8) | (ram, 0x322d40, 8), (unique, 0x1000015e, 8) | inferred |
| 78 | 0x5d9c3c | (ram, 0xcc288c, 1) = indirect((ram, 0xcc288c, 1), (const, 0x7b, 4)) | (ram, 0xcc288c, 1) | (ram, 0xcc288c, 1), (const, 0x7b, 4) | inferred |
| 79 | 0x5d9c3c | (ram, 0xcc290c, 1) = indirect((ram, 0xcc290c, 1), (const, 0x7b, 4)) | (ram, 0xcc290c, 1) | (ram, 0xcc290c, 1), (const, 0x7b, 4) | inferred |
| 80 | 0x5d9c3c | (unique, 0x1000015e, 8) = ptrsub((const, 0x0, 8), (const, 0xcc288c, 8)) | (unique, 0x1000015e, 8) | (const, 0x0, 8), (const, 0xcc288c, 8) | inferred |
| 81 | 0x5d9c44 | (unique, 0x24100, 8) = ptradd((unique, 0x10000166, 8), (register, 0x4000, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x10000166, 8), (register, 0x4000, 8), (const, 0x1, 8) | inferred |
| 82 | 0x5d9c44 | (unique, 0x10000166, 8) = ptrsub((const, 0x0, 8), (const, 0xcc288c, 8)) | (unique, 0x10000166, 8) | (const, 0x0, 8), (const, 0xcc288c, 8) | inferred |
| 83 | 0x5d9c4c | (unique, 0xbc00, 8) = ptradd((unique, 0x100001ae, 8), (unique, 0x10000226, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001ae, 8), (unique, 0x10000226, 8), (const, 0x1, 8) | inferred |
| 84 | 0x5d9c4c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 85 | 0x5d9c4c | (ram, 0xcc288c, 1) = indirect((ram, 0xcc288c, 1), (const, 0x89, 4)) | (ram, 0xcc288c, 1) | (ram, 0xcc288c, 1), (const, 0x89, 4) | inferred |
| 86 | 0x5d9c4c | (ram, 0xcc290c, 1) = indirect((ram, 0xcc290c, 1), (const, 0x89, 4)) | (ram, 0xcc290c, 1) | (ram, 0xcc290c, 1), (const, 0x89, 4) | inferred |
| 87 | 0x5d9c4c | (unique, 0x100001ae, 8) = ptrsub((const, 0x0, 8), (const, 0xcc288c, 8)) | (unique, 0x100001ae, 8) | (const, 0x0, 8), (const, 0xcc288c, 8) | inferred |
| 88 | 0x5d9c4c | (unique, 0x10000226, 8) = (register, 0x4000, 8) + (const, 0x2, 8) | (unique, 0x10000226, 8) | (register, 0x4000, 8), (const, 0x2, 8) | exact |
| 89 | 0x5d9c50 | *((unique, 0x1000023e, 8)) = (const, 0x20, 1) |  | (const, 0x1b1, 4), (unique, 0x1000023e, 8), (const, 0x20, 1) | exact |
| 90 | 0x5d9c50 | (ram, 0xcc288c, 1) = indirect((ram, 0xcc288c, 1), (const, 0x8c, 4)) | (ram, 0xcc288c, 1) | (ram, 0xcc288c, 1), (const, 0x8c, 4) | inferred |
| 91 | 0x5d9c50 | (ram, 0xcc290c, 1) = indirect((ram, 0xcc290c, 1), (const, 0x8c, 4)) | (ram, 0xcc290c, 1) | (ram, 0xcc290c, 1), (const, 0x8c, 4) | inferred |
| 92 | 0x5d9c50 | (unique, 0x1000023e, 8) = ptradd((unique, 0x24100, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x1000023e, 8) | (unique, 0x24100, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 93 | 0x5d9c50 | (unique, 0x10000246, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x10000246, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 94 | 0x5d9c50 | *((unique, 0x10000246, 8)) = (const, 0x20, 1) |  | (const, 0x1b1, 4), (unique, 0x10000246, 8), (const, 0x20, 1) | exact |
| 95 | 0x5d9c54 | (unique, 0x30c00, 1) = int_sless((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 96 | 0x5d9c54 | if ((unique, 0x30c00, 1)) goto (ram, 0x5d9c70, 1) |  | (ram, 0x5d9c70, 1), (unique, 0x30c00, 1) | inferred |
| 97 | 0x5d9c64 | (unique, 0x56900, 4) = int_2comp((register, 0x4008, 4)) | (unique, 0x56900, 4) | (register, 0x4008, 4) | inferred |
| 98 | 0x5d9c68 | (ram, 0xcc290c, 1) = copy((const, 0x2d, 1)) | (ram, 0xcc290c, 1) | (const, 0x2d, 1) | inferred |
| 99 | 0x5d9c70 | (unique, 0x4fd00, 4) = int_mult((unique, 0x1000006b, 4), (const, 0x10000, 4)) | (unique, 0x4fd00, 4) | (unique, 0x1000006b, 4), (const, 0x10000, 4) | inferred |
| 100 | 0x5d9c70 | (register, 0x4040, 4) = int_zext((unique, 0x30c00, 1)) | (register, 0x4040, 4) | (unique, 0x30c00, 1) | inferred |
| 101 | 0x5d9c70 | (unique, 0x1000006b, 4) = phi((register, 0x4008, 4), (unique, 0x56900, 4)) | (unique, 0x1000006b, 4) | (register, 0x4008, 4), (unique, 0x56900, 4) | inferred |
| 102 | 0x5d9c70 | (ram, 0xcc290c, 1) = phi((ram, 0xcc290c, 1), (ram, 0xcc290c, 1)) | (ram, 0xcc290c, 1) | (ram, 0xcc290c, 1), (ram, 0xcc290c, 1) | inferred |
| 103 | 0x5d9c78 | (unique, 0x2b00, 1) = int_sless((unique, 0x4fd00, 4), (const, 0x90001, 4)) | (unique, 0x2b00, 1) | (unique, 0x4fd00, 4), (const, 0x90001, 4) | inferred |
| 104 | 0x5d9c78 | if ((unique, 0x2b00, 1)) goto (ram, 0x5d9cb4, 1) |  | (ram, 0x5d9cb4, 1), (unique, 0x2b00, 1) | inferred |
| 105 | 0x5d9c80 | (register, 0x4048, 4) = copy((const, 0x1, 4)) | (register, 0x4048, 4) | (const, 0x1, 4) | inferred |
| 106 | 0x5d9c88 | (unique, 0x1000027e, 8) = copy((register, 0x40b0, 8)) | (unique, 0x1000027e, 8) | (register, 0x40b0, 8) | inferred |
| 107 | 0x5d9c8c | (unique, 0x24300, 4) = int_and((register, 0x4058, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4058, 4), (const, 0xffff, 4) | inferred |
| 108 | 0x5d9c8c | (register, 0x4058, 4) = subpiece((register, 0x4058, 8), (const, 0x0, 4)) | (register, 0x4058, 4) | (register, 0x4058, 8), (const, 0x0, 4) | inferred |
| 109 | 0x5d9c8c | (register, 0x4058, 8) = phi((unique, 0x1000027e, 8), (register, 0x4058, 8)) | (register, 0x4058, 8) | (unique, 0x1000027e, 8), (register, 0x4058, 8) | inferred |
| 110 | 0x5d9c8c | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x7cb00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x7cb00, 4) | inferred |
| 111 | 0x5d9c90 | (unique, 0x7c800, 2) = (unique, 0x1000010c, 2) + (const, 0x1, 2) | (unique, 0x7c800, 2) | (unique, 0x1000010c, 2), (const, 0x1, 2) | exact |
| 112 | 0x5d9c94 | (unique, 0x85000, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x85000, 8) | (unique, 0x24300, 4) | inferred |
| 113 | 0x5d9c98 | (unique, 0x7cb00, 4) = int_sext((unique, 0x100002e4, 2)) | (unique, 0x7cb00, 4) | (unique, 0x100002e4, 2) | inferred |
| 114 | 0x5d9c98 | (unique, 0x1000010c, 2) = subpiece((register, 0x4048, 4), (const, 0x0, 4)) | (unique, 0x1000010c, 2) | (register, 0x4048, 4), (const, 0x0, 4) | inferred |
| 115 | 0x5d9c98 | (unique, 0x100002e4, 2) = cast((unique, 0x7c800, 2)) | (unique, 0x100002e4, 2) | (unique, 0x7c800, 2) | inferred |
| 116 | 0x5d9ca0 | (register, 0x4058, 8) = int_div((unique, 0x85000, 8), (const, 0xa, 8)) | (register, 0x4058, 8) | (unique, 0x85000, 8), (const, 0xa, 8) | inferred |
| 117 | 0x5d9ca4 | (unique, 0x1d00, 1) = int_less((const, 0x63, 4), (unique, 0x24300, 4)) | (unique, 0x1d00, 1) | (const, 0x63, 4), (unique, 0x24300, 4) | inferred |
| 118 | 0x5d9ca4 | if ((unique, 0x1d00, 1)) goto (ram, 0x5d9c8c, 1) |  | (ram, 0x5d9c8c, 1), (unique, 0x1d00, 1) | inferred |
| 119 | 0x5d9cac | (unique, 0x2800, 1) = int_sless((const, 0x0, 4), (unique, 0x100002e6, 4)) | (unique, 0x2800, 1) | (const, 0x0, 4), (unique, 0x100002e6, 4) | inferred |
| 120 | 0x5d9cac | if ((unique, 0x2800, 1)) goto (ram, 0x5d9cb8, 1) |  | (ram, 0x5d9cb8, 1), (unique, 0x2800, 1) | inferred |
| 121 | 0x5d9cac | (unique, 0x100002e6, 4) = cast((unique, 0x7cb00, 4)) | (unique, 0x100002e6, 4) | (unique, 0x7cb00, 4) | inferred |
| 122 | 0x5d9cb4 | (register, 0x4048, 4) = copy((const, 0x1, 4)) | (register, 0x4048, 4) | (const, 0x1, 4) | inferred |
| 123 | 0x5d9cb8 | (register, 0x4048, 4) = phi((unique, 0x7cb00, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (unique, 0x7cb00, 4), (register, 0x4048, 4) | inferred |
| 124 | 0x5d9cc0 | (unique, 0x23d00, 4) = (register, 0x4040, 4) + (register, 0x4048, 4) | (unique, 0x23d00, 4) | (register, 0x4040, 4), (register, 0x4048, 4) | exact |
| 125 | 0x5d9cc8 | (unique, 0x78c00, 4) = (unique, 0x23d00, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (unique, 0x23d00, 4), (const, 0xffffffff, 4) | exact |
| 126 | 0x5d9ccc | (unique, 0x24300, 4) = int_and((register, 0x4048, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4048, 4), (const, 0xffff, 4) | inferred |
| 127 | 0x5d9ccc | (register, 0x4050, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4050, 8) | (unique, 0x24300, 4) | inferred |
| 128 | 0x5d9cd4 | (unique, 0xb700, 8) = int_sext((unique, 0x100002ea, 4)) | (unique, 0xb700, 8) | (unique, 0x100002ea, 4) | inferred |
| 129 | 0x5d9cd4 | (unique, 0x22800, 8) = ptradd((unique, 0x100001de, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0x22800, 8) | (unique, 0x100001de, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 130 | 0x5d9cd4 | (unique, 0x100001de, 8) = ptrsub((const, 0x0, 8), (const, 0xcc290c, 8)) | (unique, 0x100001de, 8) | (const, 0x0, 8), (const, 0xcc290c, 8) | inferred |
| 131 | 0x5d9cd4 | (unique, 0x100002ea, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x100002ea, 4) | (unique, 0x78c00, 4) | inferred |
| 132 | 0x5d9cd8 | (unique, 0x100002a6, 8) = copy((unique, 0x22800, 8)) | (unique, 0x100002a6, 8) | (unique, 0x22800, 8) | inferred |
| 133 | 0x5d9cdc | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8) | inferred |
| 134 | 0x5d9cdc | (register, 0x4060, 8) = phi((unique, 0x100002a6, 8), (unique, 0x100002ae, 8)) | (register, 0x4060, 8) | (unique, 0x100002a6, 8), (unique, 0x100002ae, 8) | inferred |
| 135 | 0x5d9cdc | (register, 0x40b0, 4) = subpiece((register, 0x40b0, 8), (const, 0x0, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 8), (const, 0x0, 4) | inferred |
| 136 | 0x5d9cdc | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (register, 0x40b0, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (register, 0x40b0, 8) | inferred |
| 137 | 0x5d9cdc | (ram, 0xcc288c, 1) = phi((ram, 0xcc288c, 1), (ram, 0xcc288c, 1)) | (ram, 0xcc288c, 1) | (ram, 0xcc288c, 1), (ram, 0xcc288c, 1) | inferred |
| 138 | 0x5d9cdc | (ram, 0xcc290c, 1) = phi((ram, 0xcc290c, 1), (ram, 0xcc290c, 1)) | (ram, 0xcc290c, 1) | (ram, 0xcc290c, 1), (ram, 0xcc290c, 1) | inferred |
| 139 | 0x5d9ce8 | (unique, 0x10000132, 4) = int_sdiv((register, 0x40b0, 4), (const, 0xa, 4)) | (unique, 0x10000132, 4) | (register, 0x40b0, 4), (const, 0xa, 4) | inferred |
| 140 | 0x5d9cec | (unique, 0x10000110, 1) = (unique, 0x10000112, 1) + (unique, 0x10000113, 1) | (unique, 0x10000110, 1) | (unique, 0x10000112, 1), (unique, 0x10000113, 1) | exact |
| 141 | 0x5d9cec | (unique, 0x10000113, 1) = int_mult((unique, 0x10000114, 1), (const, 0xf6, 1)) | (unique, 0x10000113, 1) | (unique, 0x10000114, 1), (const, 0xf6, 1) | inferred |
| 142 | 0x5d9cf0 | (unique, 0x74800, 1) = (unique, 0x10000110, 1) + (const, 0x30, 1) | (unique, 0x74800, 1) | (unique, 0x10000110, 1), (const, 0x30, 1) | exact |
| 143 | 0x5d9cf4 | (register, 0x4050, 8) = (register, 0x4050, 8) - (const, 0x1, 8) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 144 | 0x5d9cf8 | (register, 0x4060, 8) = ptradd((register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (register, 0x4060, 8) | (register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 145 | 0x5d9cf8 | *((register, 0x4060, 8)) = (unique, 0x74800, 1) |  | (const, 0x1b1, 4), (register, 0x4060, 8), (unique, 0x74800, 1) | exact |
| 146 | 0x5d9cf8 | (unique, 0x10000112, 1) = subpiece((register, 0x40b0, 8), (const, 0x0, 4)) | (unique, 0x10000112, 1) | (register, 0x40b0, 8), (const, 0x0, 4) | inferred |
| 147 | 0x5d9cf8 | (unique, 0x10000114, 1) = subpiece((unique, 0x10000132, 4), (const, 0x0, 4)) | (unique, 0x10000114, 1) | (unique, 0x10000132, 4), (const, 0x0, 4) | inferred |
| 148 | 0x5d9cf8 | (ram, 0xcc288c, 1) = indirect((ram, 0xcc288c, 1), (const, 0x299, 4)) | (ram, 0xcc288c, 1) | (ram, 0xcc288c, 1), (const, 0x299, 4) | inferred |
| 149 | 0x5d9cf8 | (ram, 0xcc290c, 1) = indirect((ram, 0xcc290c, 1), (const, 0x299, 4)) | (ram, 0xcc290c, 1) | (ram, 0xcc290c, 1), (const, 0x299, 4) | inferred |
| 150 | 0x5d9cfc | (register, 0x40b0, 8) = int_zext((unique, 0x10000132, 4)) | (register, 0x40b0, 8) | (unique, 0x10000132, 4) | inferred |
| 151 | 0x5d9d00 | (unique, 0x31400, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 152 | 0x5d9d00 | if ((unique, 0x31400, 1)) goto (ram, 0x5d9cdc, 1) |  | (ram, 0x5d9cdc, 1), (unique, 0x31400, 1) | inferred |
| 153 | 0x5d9d00 | (unique, 0x100002ae, 8) = copy((register, 0x4060, 8)) | (unique, 0x100002ae, 8) | (register, 0x4060, 8) | inferred |
| 154 | 0x5d9d04 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x7cb00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x7cb00, 4) | inferred |
| 155 | 0x5d9d04 | (ram, 0xcc288c, 1) = phi((ram, 0xcc288c, 1), (ram, 0xcc288c, 1)) | (ram, 0xcc288c, 1) | (ram, 0xcc288c, 1), (ram, 0xcc288c, 1) | inferred |
| 156 | 0x5d9d04 | (ram, 0xcc290c, 1) = phi((ram, 0xcc290c, 1), (ram, 0xcc290c, 1)) | (ram, 0xcc290c, 1) | (ram, 0xcc290c, 1), (ram, 0xcc290c, 1) | inferred |
| 157 | 0x5d9d0c | (unique, 0x23d00, 4) = (register, 0x4040, 4) + (register, 0x4048, 4) | (unique, 0x23d00, 4) | (register, 0x4040, 4), (register, 0x4048, 4) | exact |
| 158 | 0x5d9d18 | (unique, 0xb700, 8) = int_sext((unique, 0x100002ee, 4)) | (unique, 0xb700, 8) | (unique, 0x100002ee, 4) | inferred |
| 159 | 0x5d9d18 | (unique, 0xe300, 8) = ptradd((unique, 0x100001e6, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100001e6, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 160 | 0x5d9d18 | *((unique, 0xe300, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | exact |
| 161 | 0x5d9d18 | (ram, 0xcc288c, 1) = indirect((ram, 0xcc288c, 1), (const, 0xee, 4)) | (ram, 0xcc288c, 1) | (ram, 0xcc288c, 1), (const, 0xee, 4) | inferred |
| 162 | 0x5d9d18 | (ram, 0xcc290c, 1) = indirect((ram, 0xcc290c, 1), (const, 0xee, 4)) | (ram, 0xcc290c, 1) | (ram, 0xcc290c, 1), (const, 0xee, 4) | inferred |
| 163 | 0x5d9d18 | (unique, 0x100001e6, 8) = ptrsub((const, 0x0, 8), (const, 0xcc290c, 8)) | (unique, 0x100001e6, 8) | (const, 0x0, 8), (const, 0xcc290c, 8) | inferred |
| 164 | 0x5d9d18 | (unique, 0x100002ee, 4) = cast((unique, 0x23d00, 4)) | (unique, 0x100002ee, 4) | (unique, 0x23d00, 4) | inferred |
| 165 | 0x5d9d1c | (ram, 0x319af0, 8)((unique, 0x1000016e, 8), (unique, 0x1000020e, 8)) |  | (ram, 0x319af0, 8), (unique, 0x1000016e, 8), (unique, 0x1000020e, 8) | inferred |
| 166 | 0x5d9d1c | (ram, 0xcc288c, 1) = indirect((ram, 0xcc288c, 1), (const, 0xf0, 4)) | (ram, 0xcc288c, 1) | (ram, 0xcc288c, 1), (const, 0xf0, 4) | inferred |
| 167 | 0x5d9d1c | (ram, 0xcc290c, 1) = indirect((ram, 0xcc290c, 1), (const, 0xf0, 4)) | (ram, 0xcc290c, 1) | (ram, 0xcc290c, 1), (const, 0xf0, 4) | inferred |
| 168 | 0x5d9d1c | (unique, 0x1000016e, 8) = ptrsub((const, 0x0, 8), (const, 0xcc288c, 8)) | (unique, 0x1000016e, 8) | (const, 0x0, 8), (const, 0xcc288c, 8) | inferred |
| 169 | 0x5d9d1c | (unique, 0x1000020e, 8) = ptrsub((const, 0x0, 8), (const, 0xcc290c, 8)) | (unique, 0x1000020e, 8) | (const, 0x0, 8), (const, 0xcc290c, 8) | inferred |
| 170 | 0x5d9d24 | (register, 0x4000, 8) = (ram, 0x322d40, 8)((unique, 0x10000176, 8)) | (register, 0x4000, 8) | (ram, 0x322d40, 8), (unique, 0x10000176, 8) | inferred |
| 171 | 0x5d9d24 | (ram, 0xcc288c, 1) = indirect((ram, 0xcc288c, 1), (const, 0xf3, 4)) | (ram, 0xcc288c, 1) | (ram, 0xcc288c, 1), (const, 0xf3, 4) | inferred |
| 172 | 0x5d9d24 | (ram, 0xcc290c, 1) = indirect((ram, 0xcc290c, 1), (const, 0xf3, 4)) | (ram, 0xcc290c, 1) | (ram, 0xcc290c, 1), (const, 0xf3, 4) | inferred |
| 173 | 0x5d9d24 | (unique, 0x10000176, 8) = ptrsub((const, 0x0, 8), (const, 0xcc288c, 8)) | (unique, 0x10000176, 8) | (const, 0x0, 8), (const, 0xcc288c, 8) | inferred |
| 174 | 0x5d9d2c | (unique, 0x24100, 8) = ptradd((unique, 0x1000017e, 8), (register, 0x4000, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x1000017e, 8), (register, 0x4000, 8), (const, 0x1, 8) | inferred |
| 175 | 0x5d9d2c | (unique, 0x1000017e, 8) = ptrsub((const, 0x0, 8), (const, 0xcc288c, 8)) | (unique, 0x1000017e, 8) | (const, 0x0, 8), (const, 0xcc288c, 8) | inferred |
| 176 | 0x5d9d34 | (unique, 0xbc00, 8) = ptradd((unique, 0x100001be, 8), (unique, 0x1000022e, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001be, 8), (unique, 0x1000022e, 8), (const, 0x1, 8) | inferred |
| 177 | 0x5d9d34 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 178 | 0x5d9d34 | (ram, 0xcc288c, 1) = indirect((ram, 0xcc288c, 1), (const, 0x101, 4)) | (ram, 0xcc288c, 1) | (ram, 0xcc288c, 1), (const, 0x101, 4) | inferred |
| 179 | 0x5d9d34 | (ram, 0xcc290c, 1) = indirect((ram, 0xcc290c, 1), (const, 0x101, 4)) | (ram, 0xcc290c, 1) | (ram, 0xcc290c, 1), (const, 0x101, 4) | inferred |
| 180 | 0x5d9d34 | (unique, 0x100001be, 8) = ptrsub((const, 0x0, 8), (const, 0xcc288c, 8)) | (unique, 0x100001be, 8) | (const, 0x0, 8), (const, 0xcc288c, 8) | inferred |
| 181 | 0x5d9d34 | (unique, 0x1000022e, 8) = (register, 0x4000, 8) + (const, 0x2, 8) | (unique, 0x1000022e, 8) | (register, 0x4000, 8), (const, 0x2, 8) | exact |
| 182 | 0x5d9d38 | *((unique, 0x1000024e, 8)) = (const, 0x20, 1) |  | (const, 0x1b1, 4), (unique, 0x1000024e, 8), (const, 0x20, 1) | exact |
| 183 | 0x5d9d38 | (ram, 0xcc288c, 1) = indirect((ram, 0xcc288c, 1), (const, 0x104, 4)) | (ram, 0xcc288c, 1) | (ram, 0xcc288c, 1), (const, 0x104, 4) | inferred |
| 184 | 0x5d9d38 | (ram, 0xcc290c, 1) = indirect((ram, 0xcc290c, 1), (const, 0x104, 4)) | (ram, 0xcc290c, 1) | (ram, 0xcc290c, 1), (const, 0x104, 4) | inferred |
| 185 | 0x5d9d38 | (unique, 0x1000024e, 8) = ptradd((unique, 0x24100, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x1000024e, 8) | (unique, 0x24100, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 186 | 0x5d9d38 | (unique, 0x10000256, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x10000256, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 187 | 0x5d9d38 | *((unique, 0x10000256, 8)) = (const, 0x20, 1) |  | (const, 0x1b1, 4), (unique, 0x10000256, 8), (const, 0x20, 1) | exact |
| 188 | 0x5d9d3c | (unique, 0x30c00, 1) = int_sless((register, 0x4010, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 189 | 0x5d9d3c | if ((unique, 0x30c00, 1)) goto (ram, 0x5d9d50, 1) |  | (ram, 0x5d9d50, 1), (unique, 0x30c00, 1) | inferred |
| 190 | 0x5d9d44 | (unique, 0x56900, 4) = int_2comp((register, 0x4010, 4)) | (unique, 0x56900, 4) | (register, 0x4010, 4) | inferred |
| 191 | 0x5d9d48 | (ram, 0xcc290c, 1) = copy((const, 0x2d, 1)) | (ram, 0xcc290c, 1) | (const, 0x2d, 1) | inferred |
| 192 | 0x5d9d50 | (unique, 0x4fd00, 4) = int_mult((unique, 0x10000098, 4), (const, 0x10000, 4)) | (unique, 0x4fd00, 4) | (unique, 0x10000098, 4), (const, 0x10000, 4) | inferred |
| 193 | 0x5d9d50 | (register, 0x4040, 4) = int_zext((unique, 0x30c00, 1)) | (register, 0x4040, 4) | (unique, 0x30c00, 1) | inferred |
| 194 | 0x5d9d50 | (unique, 0x10000098, 4) = phi((register, 0x4010, 4), (unique, 0x56900, 4)) | (unique, 0x10000098, 4) | (register, 0x4010, 4), (unique, 0x56900, 4) | inferred |
| 195 | 0x5d9d50 | (ram, 0xcc290c, 1) = phi((ram, 0xcc290c, 1), (ram, 0xcc290c, 1)) | (ram, 0xcc290c, 1) | (ram, 0xcc290c, 1), (ram, 0xcc290c, 1) | inferred |
| 196 | 0x5d9d58 | (unique, 0x2b00, 1) = int_sless((unique, 0x4fd00, 4), (const, 0x90001, 4)) | (unique, 0x2b00, 1) | (unique, 0x4fd00, 4), (const, 0x90001, 4) | inferred |
| 197 | 0x5d9d58 | if ((unique, 0x2b00, 1)) goto (ram, 0x5d9d94, 1) |  | (ram, 0x5d9d94, 1), (unique, 0x2b00, 1) | inferred |
| 198 | 0x5d9d60 | (register, 0x4048, 4) = copy((const, 0x1, 4)) | (register, 0x4048, 4) | (const, 0x1, 4) | inferred |
| 199 | 0x5d9d68 | (unique, 0x10000276, 8) = copy((register, 0x40a0, 8)) | (unique, 0x10000276, 8) | (register, 0x40a0, 8) | inferred |
| 200 | 0x5d9d6c | (unique, 0x24300, 4) = int_and((register, 0x4058, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4058, 4), (const, 0xffff, 4) | inferred |
| 201 | 0x5d9d6c | (register, 0x4058, 4) = subpiece((register, 0x4058, 8), (const, 0x0, 4)) | (register, 0x4058, 4) | (register, 0x4058, 8), (const, 0x0, 4) | inferred |
| 202 | 0x5d9d6c | (register, 0x4058, 8) = phi((unique, 0x10000276, 8), (register, 0x4058, 8)) | (register, 0x4058, 8) | (unique, 0x10000276, 8), (register, 0x4058, 8) | inferred |
| 203 | 0x5d9d6c | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x7cb00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x7cb00, 4) | inferred |
| 204 | 0x5d9d70 | (unique, 0x7c800, 2) = (unique, 0x10000116, 2) + (const, 0x1, 2) | (unique, 0x7c800, 2) | (unique, 0x10000116, 2), (const, 0x1, 2) | exact |
| 205 | 0x5d9d74 | (unique, 0x85000, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x85000, 8) | (unique, 0x24300, 4) | inferred |
| 206 | 0x5d9d78 | (unique, 0x7cb00, 4) = int_sext((unique, 0x100002f6, 2)) | (unique, 0x7cb00, 4) | (unique, 0x100002f6, 2) | inferred |
| 207 | 0x5d9d78 | (unique, 0x10000116, 2) = subpiece((register, 0x4048, 4), (const, 0x0, 4)) | (unique, 0x10000116, 2) | (register, 0x4048, 4), (const, 0x0, 4) | inferred |
| 208 | 0x5d9d78 | (unique, 0x100002f6, 2) = cast((unique, 0x7c800, 2)) | (unique, 0x100002f6, 2) | (unique, 0x7c800, 2) | inferred |
| 209 | 0x5d9d80 | (register, 0x4058, 8) = int_div((unique, 0x85000, 8), (const, 0xa, 8)) | (register, 0x4058, 8) | (unique, 0x85000, 8), (const, 0xa, 8) | inferred |
| 210 | 0x5d9d84 | (unique, 0x1d00, 1) = int_less((const, 0x63, 4), (unique, 0x24300, 4)) | (unique, 0x1d00, 1) | (const, 0x63, 4), (unique, 0x24300, 4) | inferred |
| 211 | 0x5d9d84 | if ((unique, 0x1d00, 1)) goto (ram, 0x5d9d6c, 1) |  | (ram, 0x5d9d6c, 1), (unique, 0x1d00, 1) | inferred |
| 212 | 0x5d9d8c | (unique, 0x2800, 1) = int_sless((const, 0x0, 4), (unique, 0x100002f8, 4)) | (unique, 0x2800, 1) | (const, 0x0, 4), (unique, 0x100002f8, 4) | inferred |
| 213 | 0x5d9d8c | if ((unique, 0x2800, 1)) goto (ram, 0x5d9d98, 1) |  | (ram, 0x5d9d98, 1), (unique, 0x2800, 1) | inferred |
| 214 | 0x5d9d8c | (unique, 0x100002f8, 4) = cast((unique, 0x7cb00, 4)) | (unique, 0x100002f8, 4) | (unique, 0x7cb00, 4) | inferred |
| 215 | 0x5d9d94 | (register, 0x4048, 4) = copy((const, 0x1, 4)) | (register, 0x4048, 4) | (const, 0x1, 4) | inferred |
| 216 | 0x5d9d98 | (unique, 0x23d00, 4) = (register, 0x4040, 4) + (register, 0x4048, 4) | (unique, 0x23d00, 4) | (register, 0x4040, 4), (register, 0x4048, 4) | exact |
| 217 | 0x5d9d98 | (register, 0x4048, 4) = phi((unique, 0x7cb00, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (unique, 0x7cb00, 4), (register, 0x4048, 4) | inferred |
| 218 | 0x5d9da0 | (unique, 0x78c00, 4) = (unique, 0x23d00, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (unique, 0x23d00, 4), (const, 0xffffffff, 4) | exact |
| 219 | 0x5d9da4 | (unique, 0x24300, 4) = int_and((register, 0x4048, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4048, 4), (const, 0xffff, 4) | inferred |
| 220 | 0x5d9da4 | (register, 0x4050, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4050, 8) | (unique, 0x24300, 4) | inferred |
| 221 | 0x5d9dac | (unique, 0xb700, 8) = int_sext((unique, 0x100002fc, 4)) | (unique, 0xb700, 8) | (unique, 0x100002fc, 4) | inferred |
| 222 | 0x5d9dac | (unique, 0x22800, 8) = ptradd((unique, 0x100001ee, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0x22800, 8) | (unique, 0x100001ee, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 223 | 0x5d9dac | (unique, 0x100001ee, 8) = ptrsub((const, 0x0, 8), (const, 0xcc290c, 8)) | (unique, 0x100001ee, 8) | (const, 0x0, 8), (const, 0xcc290c, 8) | inferred |
| 224 | 0x5d9dac | (unique, 0x100002fc, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x100002fc, 4) | (unique, 0x78c00, 4) | inferred |
| 225 | 0x5d9db0 | (unique, 0x10000296, 8) = copy((unique, 0x22800, 8)) | (unique, 0x10000296, 8) | (unique, 0x22800, 8) | inferred |
| 226 | 0x5d9db4 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8) | inferred |
| 227 | 0x5d9db4 | (register, 0x4060, 8) = phi((unique, 0x10000296, 8), (unique, 0x1000029e, 8)) | (register, 0x4060, 8) | (unique, 0x10000296, 8), (unique, 0x1000029e, 8) | inferred |
| 228 | 0x5d9db4 | (register, 0x40a0, 4) = subpiece((register, 0x40a0, 8), (const, 0x0, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 8), (const, 0x0, 4) | inferred |
| 229 | 0x5d9db4 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x40a0, 8) | inferred |
| 230 | 0x5d9db4 | (ram, 0xcc288c, 1) = phi((ram, 0xcc288c, 1), (ram, 0xcc288c, 1)) | (ram, 0xcc288c, 1) | (ram, 0xcc288c, 1), (ram, 0xcc288c, 1) | inferred |
| 231 | 0x5d9db4 | (ram, 0xcc290c, 1) = phi((ram, 0xcc290c, 1), (ram, 0xcc290c, 1)) | (ram, 0xcc290c, 1) | (ram, 0xcc290c, 1), (ram, 0xcc290c, 1) | inferred |
| 232 | 0x5d9dc0 | (unique, 0x1000013a, 4) = int_sdiv((register, 0x40a0, 4), (const, 0xa, 4)) | (unique, 0x1000013a, 4) | (register, 0x40a0, 4), (const, 0xa, 4) | inferred |
| 233 | 0x5d9dc4 | (unique, 0x1000011a, 1) = (unique, 0x1000011c, 1) + (unique, 0x1000011d, 1) | (unique, 0x1000011a, 1) | (unique, 0x1000011c, 1), (unique, 0x1000011d, 1) | exact |
| 234 | 0x5d9dc4 | (unique, 0x1000011d, 1) = int_mult((unique, 0x1000011e, 1), (const, 0xf6, 1)) | (unique, 0x1000011d, 1) | (unique, 0x1000011e, 1), (const, 0xf6, 1) | inferred |
| 235 | 0x5d9dc8 | (unique, 0x74800, 1) = (unique, 0x1000011a, 1) + (const, 0x30, 1) | (unique, 0x74800, 1) | (unique, 0x1000011a, 1), (const, 0x30, 1) | exact |
| 236 | 0x5d9dcc | (register, 0x4050, 8) = (register, 0x4050, 8) - (const, 0x1, 8) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 237 | 0x5d9dd0 | (register, 0x4060, 8) = ptradd((register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (register, 0x4060, 8) | (register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 238 | 0x5d9dd0 | *((register, 0x4060, 8)) = (unique, 0x74800, 1) |  | (const, 0x1b1, 4), (register, 0x4060, 8), (unique, 0x74800, 1) | exact |
| 239 | 0x5d9dd0 | (unique, 0x1000011c, 1) = subpiece((register, 0x40a0, 8), (const, 0x0, 4)) | (unique, 0x1000011c, 1) | (register, 0x40a0, 8), (const, 0x0, 4) | inferred |
| 240 | 0x5d9dd0 | (unique, 0x1000011e, 1) = subpiece((unique, 0x1000013a, 4), (const, 0x0, 4)) | (unique, 0x1000011e, 1) | (unique, 0x1000013a, 4), (const, 0x0, 4) | inferred |
| 241 | 0x5d9dd0 | (ram, 0xcc288c, 1) = indirect((ram, 0xcc288c, 1), (const, 0x25d, 4)) | (ram, 0xcc288c, 1) | (ram, 0xcc288c, 1), (const, 0x25d, 4) | inferred |
| 242 | 0x5d9dd0 | (ram, 0xcc290c, 1) = indirect((ram, 0xcc290c, 1), (const, 0x25d, 4)) | (ram, 0xcc290c, 1) | (ram, 0xcc290c, 1), (const, 0x25d, 4) | inferred |
| 243 | 0x5d9dd4 | (register, 0x40a0, 8) = int_zext((unique, 0x1000013a, 4)) | (register, 0x40a0, 8) | (unique, 0x1000013a, 4) | inferred |
| 244 | 0x5d9dd8 | (unique, 0x31400, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 245 | 0x5d9dd8 | if ((unique, 0x31400, 1)) goto (ram, 0x5d9db4, 1) |  | (ram, 0x5d9db4, 1), (unique, 0x31400, 1) | inferred |
| 246 | 0x5d9dd8 | (unique, 0x1000029e, 8) = copy((register, 0x4060, 8)) | (unique, 0x1000029e, 8) | (register, 0x4060, 8) | inferred |
| 247 | 0x5d9ddc | (unique, 0x23d00, 4) = (register, 0x4040, 4) + (register, 0x4048, 4) | (unique, 0x23d00, 4) | (register, 0x4040, 4), (register, 0x4048, 4) | exact |
| 248 | 0x5d9ddc | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x7cb00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x7cb00, 4) | inferred |
| 249 | 0x5d9ddc | (ram, 0xcc288c, 1) = phi((ram, 0xcc288c, 1), (ram, 0xcc288c, 1)) | (ram, 0xcc288c, 1) | (ram, 0xcc288c, 1), (ram, 0xcc288c, 1) | inferred |
| 250 | 0x5d9ddc | (ram, 0xcc290c, 1) = phi((ram, 0xcc290c, 1), (ram, 0xcc290c, 1)) | (ram, 0xcc290c, 1) | (ram, 0xcc290c, 1), (ram, 0xcc290c, 1) | inferred |
| 251 | 0x5d9de8 | (unique, 0xb700, 8) = int_sext((unique, 0x10000300, 4)) | (unique, 0xb700, 8) | (unique, 0x10000300, 4) | inferred |
| 252 | 0x5d9de8 | (unique, 0xe300, 8) = ptradd((unique, 0x100001f6, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100001f6, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 253 | 0x5d9de8 | *((unique, 0xe300, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | exact |
| 254 | 0x5d9de8 | (ram, 0xcc288c, 1) = indirect((ram, 0xcc288c, 1), (const, 0x160, 4)) | (ram, 0xcc288c, 1) | (ram, 0xcc288c, 1), (const, 0x160, 4) | inferred |
| 255 | 0x5d9de8 | (ram, 0xcc290c, 1) = indirect((ram, 0xcc290c, 1), (const, 0x160, 4)) | (ram, 0xcc290c, 1) | (ram, 0xcc290c, 1), (const, 0x160, 4) | inferred |
| 256 | 0x5d9de8 | (unique, 0x100001f6, 8) = ptrsub((const, 0x0, 8), (const, 0xcc290c, 8)) | (unique, 0x100001f6, 8) | (const, 0x0, 8), (const, 0xcc290c, 8) | inferred |
| 257 | 0x5d9de8 | (unique, 0x10000300, 4) = cast((unique, 0x23d00, 4)) | (unique, 0x10000300, 4) | (unique, 0x23d00, 4) | inferred |
| 258 | 0x5d9dec | (ram, 0x319af0, 8)((unique, 0x10000186, 8), (unique, 0x10000216, 8)) |  | (ram, 0x319af0, 8), (unique, 0x10000186, 8), (unique, 0x10000216, 8) | inferred |
| 259 | 0x5d9dec | (ram, 0xcc288c, 1) = indirect((ram, 0xcc288c, 1), (const, 0x162, 4)) | (ram, 0xcc288c, 1) | (ram, 0xcc288c, 1), (const, 0x162, 4) | inferred |
| 260 | 0x5d9dec | (ram, 0xcc290c, 1) = indirect((ram, 0xcc290c, 1), (const, 0x162, 4)) | (ram, 0xcc290c, 1) | (ram, 0xcc290c, 1), (const, 0x162, 4) | inferred |
| 261 | 0x5d9dec | (unique, 0x10000186, 8) = ptrsub((const, 0x0, 8), (const, 0xcc288c, 8)) | (unique, 0x10000186, 8) | (const, 0x0, 8), (const, 0xcc288c, 8) | inferred |
| 262 | 0x5d9dec | (unique, 0x10000216, 8) = ptrsub((const, 0x0, 8), (const, 0xcc290c, 8)) | (unique, 0x10000216, 8) | (const, 0x0, 8), (const, 0xcc290c, 8) | inferred |
| 263 | 0x5d9df4 | (register, 0x4000, 8) = (ram, 0x322d40, 8)((unique, 0x1000018e, 8)) | (register, 0x4000, 8) | (ram, 0x322d40, 8), (unique, 0x1000018e, 8) | inferred |
| 264 | 0x5d9df4 | (ram, 0xcc288c, 1) = indirect((ram, 0xcc288c, 1), (const, 0x165, 4)) | (ram, 0xcc288c, 1) | (ram, 0xcc288c, 1), (const, 0x165, 4) | inferred |
| 265 | 0x5d9df4 | (ram, 0xcc290c, 1) = indirect((ram, 0xcc290c, 1), (const, 0x165, 4)) | (ram, 0xcc290c, 1) | (ram, 0xcc290c, 1), (const, 0x165, 4) | inferred |
| 266 | 0x5d9df4 | (unique, 0x1000018e, 8) = ptrsub((const, 0x0, 8), (const, 0xcc288c, 8)) | (unique, 0x1000018e, 8) | (const, 0x0, 8), (const, 0xcc288c, 8) | inferred |
| 267 | 0x5d9dfc | (unique, 0x24100, 8) = ptradd((unique, 0x10000196, 8), (register, 0x4000, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x10000196, 8), (register, 0x4000, 8), (const, 0x1, 8) | inferred |
| 268 | 0x5d9dfc | (unique, 0x10000196, 8) = ptrsub((const, 0x0, 8), (const, 0xcc288c, 8)) | (unique, 0x10000196, 8) | (const, 0x0, 8), (const, 0xcc288c, 8) | inferred |
| 269 | 0x5d9e04 | (unique, 0xbc00, 8) = ptradd((unique, 0x100001ce, 8), (unique, 0x10000236, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001ce, 8), (unique, 0x10000236, 8), (const, 0x1, 8) | inferred |
| 270 | 0x5d9e04 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 271 | 0x5d9e04 | (ram, 0xcc288c, 1) = indirect((ram, 0xcc288c, 1), (const, 0x173, 4)) | (ram, 0xcc288c, 1) | (ram, 0xcc288c, 1), (const, 0x173, 4) | inferred |
| 272 | 0x5d9e04 | (ram, 0xcc290c, 1) = indirect((ram, 0xcc290c, 1), (const, 0x173, 4)) | (ram, 0xcc290c, 1) | (ram, 0xcc290c, 1), (const, 0x173, 4) | inferred |
| 273 | 0x5d9e04 | (unique, 0x100001ce, 8) = ptrsub((const, 0x0, 8), (const, 0xcc288c, 8)) | (unique, 0x100001ce, 8) | (const, 0x0, 8), (const, 0xcc288c, 8) | inferred |
| 274 | 0x5d9e04 | (unique, 0x10000236, 8) = (register, 0x4000, 8) + (const, 0x2, 8) | (unique, 0x10000236, 8) | (register, 0x4000, 8), (const, 0x2, 8) | exact |
| 275 | 0x5d9e08 | *((unique, 0x1000025e, 8)) = (const, 0x20, 1) |  | (const, 0x1b1, 4), (unique, 0x1000025e, 8), (const, 0x20, 1) | exact |
| 276 | 0x5d9e08 | (ram, 0xcc288c, 1) = indirect((ram, 0xcc288c, 1), (const, 0x176, 4)) | (ram, 0xcc288c, 1) | (ram, 0xcc288c, 1), (const, 0x176, 4) | inferred |
| 277 | 0x5d9e08 | (ram, 0xcc290c, 1) = indirect((ram, 0xcc290c, 1), (const, 0x176, 4)) | (ram, 0xcc290c, 1) | (ram, 0xcc290c, 1), (const, 0x176, 4) | inferred |
| 278 | 0x5d9e08 | (unique, 0x1000025e, 8) = ptradd((unique, 0x24100, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x1000025e, 8) | (unique, 0x24100, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 279 | 0x5d9e08 | (unique, 0x10000266, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x10000266, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 280 | 0x5d9e08 | *((unique, 0x10000266, 8)) = (const, 0x20, 1) |  | (const, 0x1b1, 4), (unique, 0x10000266, 8), (const, 0x20, 1) | exact |
| 281 | 0x5d9e0c | (unique, 0x30c00, 1) = int_sless((register, 0x4018, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (register, 0x4018, 4), (const, 0x0, 4) | inferred |
| 282 | 0x5d9e0c | if ((unique, 0x30c00, 1)) goto (ram, 0x5d9e20, 1) |  | (ram, 0x5d9e20, 1), (unique, 0x30c00, 1) | inferred |
| 283 | 0x5d9e14 | (unique, 0x56900, 4) = int_2comp((register, 0x4018, 4)) | (unique, 0x56900, 4) | (register, 0x4018, 4) | inferred |
| 284 | 0x5d9e18 | (ram, 0xcc290c, 1) = copy((const, 0x2d, 1)) | (ram, 0xcc290c, 1) | (const, 0x2d, 1) | inferred |
| 285 | 0x5d9e20 | (unique, 0x4fd00, 4) = int_mult((unique, 0x100000c5, 4), (const, 0x10000, 4)) | (unique, 0x4fd00, 4) | (unique, 0x100000c5, 4), (const, 0x10000, 4) | inferred |
| 286 | 0x5d9e20 | (register, 0x4040, 4) = int_zext((unique, 0x30c00, 1)) | (register, 0x4040, 4) | (unique, 0x30c00, 1) | inferred |
| 287 | 0x5d9e20 | (unique, 0x100000c5, 4) = phi((register, 0x4018, 4), (unique, 0x56900, 4)) | (unique, 0x100000c5, 4) | (register, 0x4018, 4), (unique, 0x56900, 4) | inferred |
| 288 | 0x5d9e20 | (ram, 0xcc290c, 1) = phi((ram, 0xcc290c, 1), (ram, 0xcc290c, 1)) | (ram, 0xcc290c, 1) | (ram, 0xcc290c, 1), (ram, 0xcc290c, 1) | inferred |
| 289 | 0x5d9e28 | (unique, 0x2b00, 1) = int_sless((unique, 0x4fd00, 4), (const, 0x90001, 4)) | (unique, 0x2b00, 1) | (unique, 0x4fd00, 4), (const, 0x90001, 4) | inferred |
| 290 | 0x5d9e28 | if ((unique, 0x2b00, 1)) goto (ram, 0x5d9e64, 1) |  | (ram, 0x5d9e64, 1), (unique, 0x2b00, 1) | inferred |
| 291 | 0x5d9e30 | (register, 0x4048, 4) = copy((const, 0x1, 4)) | (register, 0x4048, 4) | (const, 0x1, 4) | inferred |
| 292 | 0x5d9e38 | (unique, 0x1000026e, 8) = copy((register, 0x4098, 8)) | (unique, 0x1000026e, 8) | (register, 0x4098, 8) | inferred |
| 293 | 0x5d9e3c | (unique, 0x24300, 4) = int_and((register, 0x4058, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4058, 4), (const, 0xffff, 4) | inferred |
| 294 | 0x5d9e3c | (register, 0x4058, 4) = subpiece((register, 0x4058, 8), (const, 0x0, 4)) | (register, 0x4058, 4) | (register, 0x4058, 8), (const, 0x0, 4) | inferred |
| 295 | 0x5d9e3c | (register, 0x4058, 8) = phi((unique, 0x1000026e, 8), (register, 0x4058, 8)) | (register, 0x4058, 8) | (unique, 0x1000026e, 8), (register, 0x4058, 8) | inferred |
| 296 | 0x5d9e3c | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x7cb00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x7cb00, 4) | inferred |
| 297 | 0x5d9e40 | (unique, 0x7c800, 2) = (unique, 0x10000120, 2) + (const, 0x1, 2) | (unique, 0x7c800, 2) | (unique, 0x10000120, 2), (const, 0x1, 2) | exact |
| 298 | 0x5d9e44 | (unique, 0x85000, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x85000, 8) | (unique, 0x24300, 4) | inferred |
| 299 | 0x5d9e48 | (unique, 0x7cb00, 4) = int_sext((unique, 0x10000308, 2)) | (unique, 0x7cb00, 4) | (unique, 0x10000308, 2) | inferred |
| 300 | 0x5d9e48 | (unique, 0x10000120, 2) = subpiece((register, 0x4048, 4), (const, 0x0, 4)) | (unique, 0x10000120, 2) | (register, 0x4048, 4), (const, 0x0, 4) | inferred |
| 301 | 0x5d9e48 | (unique, 0x10000308, 2) = cast((unique, 0x7c800, 2)) | (unique, 0x10000308, 2) | (unique, 0x7c800, 2) | inferred |
| 302 | 0x5d9e50 | (register, 0x4058, 8) = int_div((unique, 0x85000, 8), (const, 0xa, 8)) | (register, 0x4058, 8) | (unique, 0x85000, 8), (const, 0xa, 8) | inferred |
| 303 | 0x5d9e54 | (unique, 0x1d00, 1) = int_less((const, 0x63, 4), (unique, 0x24300, 4)) | (unique, 0x1d00, 1) | (const, 0x63, 4), (unique, 0x24300, 4) | inferred |
| 304 | 0x5d9e54 | if ((unique, 0x1d00, 1)) goto (ram, 0x5d9e3c, 1) |  | (ram, 0x5d9e3c, 1), (unique, 0x1d00, 1) | inferred |
| 305 | 0x5d9e5c | (unique, 0x2800, 1) = int_sless((unique, 0x1000030a, 4), (const, 0x1, 4)) | (unique, 0x2800, 1) | (unique, 0x1000030a, 4), (const, 0x1, 4) | inferred |
| 306 | 0x5d9e5c | if ((unique, 0x2800, 1)) goto (ram, 0x5d9e68, 1) |  | (ram, 0x5d9e68, 1), (unique, 0x2800, 1) | inferred |
| 307 | 0x5d9e5c | (unique, 0x1000030a, 4) = cast((unique, 0x7cb00, 4)) | (unique, 0x1000030a, 4) | (unique, 0x7cb00, 4) | inferred |
| 308 | 0x5d9e64 | (register, 0x4048, 4) = copy((const, 0x1, 4)) | (register, 0x4048, 4) | (const, 0x1, 4) | inferred |
| 309 | 0x5d9e68 | (unique, 0x23d00, 4) = (register, 0x4040, 4) + (register, 0x4048, 4) | (unique, 0x23d00, 4) | (register, 0x4040, 4), (register, 0x4048, 4) | exact |
| 310 | 0x5d9e68 | (register, 0x4048, 4) = phi((unique, 0x7cb00, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (unique, 0x7cb00, 4), (register, 0x4048, 4) | inferred |
| 311 | 0x5d9e70 | (unique, 0x78c00, 4) = (unique, 0x23d00, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (unique, 0x23d00, 4), (const, 0xffffffff, 4) | exact |
| 312 | 0x5d9e74 | (unique, 0x24300, 4) = int_and((register, 0x4048, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4048, 4), (const, 0xffff, 4) | inferred |
| 313 | 0x5d9e74 | (register, 0x4050, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4050, 8) | (unique, 0x24300, 4) | inferred |
| 314 | 0x5d9e7c | (unique, 0xb700, 8) = int_sext((unique, 0x1000030e, 4)) | (unique, 0xb700, 8) | (unique, 0x1000030e, 4) | inferred |
| 315 | 0x5d9e7c | (unique, 0x22800, 8) = ptradd((unique, 0x100001fe, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0x22800, 8) | (unique, 0x100001fe, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 316 | 0x5d9e7c | (unique, 0x100001fe, 8) = ptrsub((const, 0x0, 8), (const, 0xcc290c, 8)) | (unique, 0x100001fe, 8) | (const, 0x0, 8), (const, 0xcc290c, 8) | inferred |
| 317 | 0x5d9e7c | (unique, 0x1000030e, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x1000030e, 4) | (unique, 0x78c00, 4) | inferred |
| 318 | 0x5d9e80 | (unique, 0x10000286, 8) = copy((unique, 0x22800, 8)) | (unique, 0x10000286, 8) | (unique, 0x22800, 8) | inferred |
| 319 | 0x5d9e84 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8) | inferred |
| 320 | 0x5d9e84 | (register, 0x4060, 8) = phi((unique, 0x10000286, 8), (unique, 0x1000028e, 8)) | (register, 0x4060, 8) | (unique, 0x10000286, 8), (unique, 0x1000028e, 8) | inferred |
| 321 | 0x5d9e84 | (register, 0x4098, 4) = subpiece((register, 0x4098, 8), (const, 0x0, 4)) | (register, 0x4098, 4) | (register, 0x4098, 8), (const, 0x0, 4) | inferred |
| 322 | 0x5d9e84 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (register, 0x4098, 8) | inferred |
| 323 | 0x5d9e84 | (ram, 0xcc288c, 1) = phi((ram, 0xcc288c, 1), (ram, 0xcc288c, 1)) | (ram, 0xcc288c, 1) | (ram, 0xcc288c, 1), (ram, 0xcc288c, 1) | inferred |
| 324 | 0x5d9e84 | (ram, 0xcc290c, 1) = phi((ram, 0xcc290c, 1), (ram, 0xcc290c, 1)) | (ram, 0xcc290c, 1) | (ram, 0xcc290c, 1), (ram, 0xcc290c, 1) | inferred |
| 325 | 0x5d9e90 | (unique, 0x10000142, 4) = int_sdiv((register, 0x4098, 4), (const, 0xa, 4)) | (unique, 0x10000142, 4) | (register, 0x4098, 4), (const, 0xa, 4) | inferred |
| 326 | 0x5d9e94 | (unique, 0x10000124, 1) = (unique, 0x10000126, 1) + (unique, 0x10000127, 1) | (unique, 0x10000124, 1) | (unique, 0x10000126, 1), (unique, 0x10000127, 1) | exact |
| 327 | 0x5d9e94 | (unique, 0x10000127, 1) = int_mult((unique, 0x10000128, 1), (const, 0xf6, 1)) | (unique, 0x10000127, 1) | (unique, 0x10000128, 1), (const, 0xf6, 1) | inferred |
| 328 | 0x5d9e98 | (unique, 0x74800, 1) = (unique, 0x10000124, 1) + (const, 0x30, 1) | (unique, 0x74800, 1) | (unique, 0x10000124, 1), (const, 0x30, 1) | exact |
| 329 | 0x5d9e9c | (register, 0x4050, 8) = (register, 0x4050, 8) - (const, 0x1, 8) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 330 | 0x5d9ea0 | (register, 0x4060, 8) = ptradd((register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (register, 0x4060, 8) | (register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 331 | 0x5d9ea0 | *((register, 0x4060, 8)) = (unique, 0x74800, 1) |  | (const, 0x1b1, 4), (register, 0x4060, 8), (unique, 0x74800, 1) | exact |
| 332 | 0x5d9ea0 | (unique, 0x10000126, 1) = subpiece((register, 0x4098, 8), (const, 0x0, 4)) | (unique, 0x10000126, 1) | (register, 0x4098, 8), (const, 0x0, 4) | inferred |
| 333 | 0x5d9ea0 | (unique, 0x10000128, 1) = subpiece((unique, 0x10000142, 4), (const, 0x0, 4)) | (unique, 0x10000128, 1) | (unique, 0x10000142, 4), (const, 0x0, 4) | inferred |
| 334 | 0x5d9ea0 | (ram, 0xcc288c, 1) = indirect((ram, 0xcc288c, 1), (const, 0x224, 4)) | (ram, 0xcc288c, 1) | (ram, 0xcc288c, 1), (const, 0x224, 4) | inferred |
| 335 | 0x5d9ea0 | (ram, 0xcc290c, 1) = indirect((ram, 0xcc290c, 1), (const, 0x224, 4)) | (ram, 0xcc290c, 1) | (ram, 0xcc290c, 1), (const, 0x224, 4) | inferred |
| 336 | 0x5d9ea4 | (register, 0x4098, 8) = int_zext((unique, 0x10000142, 4)) | (register, 0x4098, 8) | (unique, 0x10000142, 4) | inferred |
| 337 | 0x5d9ea8 | (unique, 0x31400, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 338 | 0x5d9ea8 | if ((unique, 0x31400, 1)) goto (ram, 0x5d9e84, 1) |  | (ram, 0x5d9e84, 1), (unique, 0x31400, 1) | inferred |
| 339 | 0x5d9ea8 | (unique, 0x1000028e, 8) = copy((register, 0x4060, 8)) | (unique, 0x1000028e, 8) | (register, 0x4060, 8) | inferred |
| 340 | 0x5d9eac | (unique, 0x23d00, 4) = (register, 0x4040, 4) + (register, 0x4048, 4) | (unique, 0x23d00, 4) | (register, 0x4040, 4), (register, 0x4048, 4) | exact |
| 341 | 0x5d9eac | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x7cb00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x7cb00, 4) | inferred |
| 342 | 0x5d9eac | (ram, 0xcc288c, 1) = phi((ram, 0xcc288c, 1), (ram, 0xcc288c, 1)) | (ram, 0xcc288c, 1) | (ram, 0xcc288c, 1), (ram, 0xcc288c, 1) | inferred |
| 343 | 0x5d9eac | (ram, 0xcc290c, 1) = phi((ram, 0xcc290c, 1), (ram, 0xcc290c, 1)) | (ram, 0xcc290c, 1) | (ram, 0xcc290c, 1), (ram, 0xcc290c, 1) | inferred |
| 344 | 0x5d9eb0 | (unique, 0xb700, 8) = int_sext((unique, 0x10000312, 4)) | (unique, 0xb700, 8) | (unique, 0x10000312, 4) | inferred |
| 345 | 0x5d9eb0 | (unique, 0xe300, 8) = ptradd((unique, 0x10000206, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000206, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 346 | 0x5d9eb0 | *((unique, 0xe300, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | exact |
| 347 | 0x5d9eb0 | (ram, 0xcc288c, 1) = indirect((ram, 0xcc288c, 1), (const, 0x1d0, 4)) | (ram, 0xcc288c, 1) | (ram, 0xcc288c, 1), (const, 0x1d0, 4) | inferred |
| 348 | 0x5d9eb0 | (ram, 0xcc290c, 1) = indirect((ram, 0xcc290c, 1), (const, 0x1d0, 4)) | (ram, 0xcc290c, 1) | (ram, 0xcc290c, 1), (const, 0x1d0, 4) | inferred |
| 349 | 0x5d9eb0 | (unique, 0x10000206, 8) = ptrsub((const, 0x0, 8), (const, 0xcc290c, 8)) | (unique, 0x10000206, 8) | (const, 0x0, 8), (const, 0xcc290c, 8) | inferred |
| 350 | 0x5d9eb0 | (unique, 0x10000312, 4) = cast((unique, 0x23d00, 4)) | (unique, 0x10000312, 4) | (unique, 0x23d00, 4) | inferred |
| 351 | 0x5d9ec4 | (ram, 0x319af0, 8)((unique, 0x1000019e, 8), (unique, 0x1000021e, 8)) |  | (ram, 0x319af0, 8), (unique, 0x1000019e, 8), (unique, 0x1000021e, 8) | inferred |
| 352 | 0x5d9ec4 | (ram, 0xcc288c, 1) = indirect((ram, 0xcc288c, 1), (const, 0x1d7, 4)) | (ram, 0xcc288c, 1) | (ram, 0xcc288c, 1), (const, 0x1d7, 4) | inferred |
| 353 | 0x5d9ec4 | (ram, 0xcc290c, 1) = indirect((ram, 0xcc290c, 1), (const, 0x1d7, 4)) | (ram, 0xcc290c, 1) | (ram, 0xcc290c, 1), (const, 0x1d7, 4) | inferred |
| 354 | 0x5d9ec4 | (unique, 0x1000019e, 8) = ptrsub((const, 0x0, 8), (const, 0xcc288c, 8)) | (unique, 0x1000019e, 8) | (const, 0x0, 8), (const, 0xcc288c, 8) | inferred |
| 355 | 0x5d9ec4 | (unique, 0x1000021e, 8) = ptrsub((const, 0x0, 8), (const, 0xcc290c, 8)) | (unique, 0x1000021e, 8) | (const, 0x0, 8), (const, 0xcc290c, 8) | inferred |
| 356 | 0x5d9edc | (ram, 0x329010, 8)((unique, 0x100001a6, 8)) |  | (ram, 0x329010, 8), (unique, 0x100001a6, 8) | inferred |
| 357 | 0x5d9edc | return  |  | (const, 0x0, 8) | inferred |
| 358 | 0x5d9edc | (ram, 0xcc288c, 1) = indirect((ram, 0xcc288c, 1), (const, 0x1ee, 4)) | (ram, 0xcc288c, 1) | (ram, 0xcc288c, 1), (const, 0x1ee, 4) | inferred |
| 359 | 0x5d9edc | (ram, 0xcc288c, 1) = copy((ram, 0xcc288c, 1)) | (ram, 0xcc288c, 1) | (ram, 0xcc288c, 1) | inferred |
| 360 | 0x5d9edc | (ram, 0xcc290c, 1) = indirect((ram, 0xcc290c, 1), (const, 0x1ee, 4)) | (ram, 0xcc290c, 1) | (ram, 0xcc290c, 1), (const, 0x1ee, 4) | inferred |
| 361 | 0x5d9edc | (ram, 0xcc290c, 1) = copy((ram, 0xcc290c, 1)) | (ram, 0xcc290c, 1) | (ram, 0xcc290c, 1) | inferred |
| 362 | 0x5d9edc | (unique, 0x100001a6, 8) = ptrsub((const, 0x0, 8), (const, 0xcc288c, 8)) | (unique, 0x100001a6, 8) | (const, 0x0, 8), (const, 0xcc288c, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 37 | **Edges:** 56

```mermaid
flowchart TD
    BB0["Block 0\n0x5d9b4c\n0x5d9b70"]
    BB1["Block 1\n0x5d9b7c\n0x5d9b90"]
    BB2["Block 2\n0x5d9b94\n0x5d9b9c"]
    BB3["Block 3\n0x5d9bd8\n0x5d9bd8"]
    BB4["Block 4\n0x5d9ba0\n0x5d9bac"]
    BB5["Block 5\n0x5d9bb0\n0x5d9bc8"]
    BB6["Block 6\n0x5d9bcc\n0x5d9bd0"]
    BB7["Block 7\n0x5d9bdc\n0x5d9bfc"]
    BB8["Block 8\n0x5d9c00\n0x5d9c24"]
    BB9["Block 9\n0x5d9c28\n0x5d9c54"]
    BB10["Block 10\n0x5d9c58\n0x5d9c6c"]
    BB11["Block 11\n0x5d9c70\n0x5d9c78"]
    BB12["Block 12\n0x5d9cb4\n0x5d9cb4"]
    BB13["Block 13\n0x5d9c7c\n0x5d9c88"]
    BB14["Block 14\n0x5d9c8c\n0x5d9ca4"]
    BB15["Block 15\n0x5d9ca8\n0x5d9cac"]
    BB16["Block 16\n0x5d9cb8\n0x5d9cd8"]
    BB17["Block 17\n0x5d9cdc\n0x5d9d00"]
    BB18["Block 18\n0x5d9d04\n0x5d9d3c"]
    BB19["Block 19\n0x5d9d40\n0x5d9d4c"]
    BB20["Block 20\n0x5d9d50\n0x5d9d58"]
    BB21["Block 21\n0x5d9d94\n0x5d9d94"]
    BB22["Block 22\n0x5d9d5c\n0x5d9d68"]
    BB23["Block 23\n0x5d9d6c\n0x5d9d84"]
    BB24["Block 24\n0x5d9d88\n0x5d9d8c"]
    BB25["Block 25\n0x5d9d98\n0x5d9db0"]
    BB26["Block 26\n0x5d9db4\n0x5d9dd8"]
    BB27["Block 27\n0x5d9ddc\n0x5d9e0c"]
    BB28["Block 28\n0x5d9e10\n0x5d9e1c"]
    BB29["Block 29\n0x5d9e20\n0x5d9e28"]
    BB30["Block 30\n0x5d9e64\n0x5d9e64"]
    BB31["Block 31\n0x5d9e2c\n0x5d9e38"]
    BB32["Block 32\n0x5d9e3c\n0x5d9e54"]
    BB33["Block 33\n0x5d9e58\n0x5d9e5c"]
    BB34["Block 34\n0x5d9e68\n0x5d9e80"]
    BB35["Block 35\n0x5d9e84\n0x5d9ea8"]
    BB36["Block 36\n0x5d9eac\n0x5d9edc"]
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
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB36
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB35
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d9b4c | 0x5d9b70 | 0 | 2 |
| 1 | 0x5d9b7c | 0x5d9b90 | 1 | 1 |
| 2 | 0x5d9b94 | 0x5d9b9c | 2 | 2 |
| 3 | 0x5d9bd8 | 0x5d9bd8 | 1 | 1 |
| 4 | 0x5d9ba0 | 0x5d9bac | 1 | 1 |
| 5 | 0x5d9bb0 | 0x5d9bc8 | 2 | 2 |
| 6 | 0x5d9bcc | 0x5d9bd0 | 1 | 2 |
| 7 | 0x5d9bdc | 0x5d9bfc | 2 | 1 |
| 8 | 0x5d9c00 | 0x5d9c24 | 2 | 2 |
| 9 | 0x5d9c28 | 0x5d9c54 | 2 | 2 |
| 10 | 0x5d9c58 | 0x5d9c6c | 1 | 1 |
| 11 | 0x5d9c70 | 0x5d9c78 | 2 | 2 |
| 12 | 0x5d9cb4 | 0x5d9cb4 | 1 | 1 |
| 13 | 0x5d9c7c | 0x5d9c88 | 1 | 1 |
| 14 | 0x5d9c8c | 0x5d9ca4 | 2 | 2 |
| 15 | 0x5d9ca8 | 0x5d9cac | 1 | 2 |
| 16 | 0x5d9cb8 | 0x5d9cd8 | 2 | 1 |
| 17 | 0x5d9cdc | 0x5d9d00 | 2 | 2 |
| 18 | 0x5d9d04 | 0x5d9d3c | 2 | 2 |
| 19 | 0x5d9d40 | 0x5d9d4c | 1 | 1 |
| 20 | 0x5d9d50 | 0x5d9d58 | 2 | 2 |
| 21 | 0x5d9d94 | 0x5d9d94 | 1 | 1 |
| 22 | 0x5d9d5c | 0x5d9d68 | 1 | 1 |
| 23 | 0x5d9d6c | 0x5d9d84 | 2 | 2 |
| 24 | 0x5d9d88 | 0x5d9d8c | 1 | 2 |
| 25 | 0x5d9d98 | 0x5d9db0 | 2 | 1 |
| 26 | 0x5d9db4 | 0x5d9dd8 | 2 | 2 |
| 27 | 0x5d9ddc | 0x5d9e0c | 2 | 2 |
| 28 | 0x5d9e10 | 0x5d9e1c | 1 | 1 |
| 29 | 0x5d9e20 | 0x5d9e28 | 2 | 2 |
| 30 | 0x5d9e64 | 0x5d9e64 | 1 | 1 |
| 31 | 0x5d9e2c | 0x5d9e38 | 1 | 1 |
| 32 | 0x5d9e3c | 0x5d9e54 | 2 | 2 |
| 33 | 0x5d9e58 | 0x5d9e5c | 1 | 2 |
| 34 | 0x5d9e68 | 0x5d9e80 | 2 | 1 |
| 35 | 0x5d9e84 | 0x5d9ea8 | 2 | 2 |
| 36 | 0x5d9eac | 0x5d9edc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 42 | **Edges:** 61

```mermaid
flowchart TD
    BB0["Block 0\n0x5d9b4c\n0x5d9b73"]
    BB1["Block 1\n0x5d9b74\n0x5d9b7b"]
    BB2["Block 2\n0x5d9b7c\n0x5d9b93"]
    BB3["Block 3\n0x5d9b94\n0x5d9b9f"]
    BB4["Block 4\n0x5d9ba0\n0x5d9baf"]
    BB5["Block 5\n0x5d9bb0\n0x5d9bcb"]
    BB6["Block 6\n0x5d9bcc\n0x5d9bd3"]
    BB7["Block 7\n0x5d9bd4\n0x5d9bd7"]
    BB8["Block 8\n0x5d9bd8\n0x5d9bdb"]
    BB9["Block 9\n0x5d9bdc\n0x5d9bff"]
    BB10["Block 10\n0x5d9c00\n0x5d9c27"]
    BB11["Block 11\n0x5d9c28\n0x5d9c57"]
    BB12["Block 12\n0x5d9c58\n0x5d9c6f"]
    BB13["Block 13\n0x5d9c70\n0x5d9c7b"]
    BB14["Block 14\n0x5d9c7c\n0x5d9c8b"]
    BB15["Block 15\n0x5d9c8c\n0x5d9ca7"]
    BB16["Block 16\n0x5d9ca8\n0x5d9caf"]
    BB17["Block 17\n0x5d9cb0\n0x5d9cb3"]
    BB18["Block 18\n0x5d9cb4\n0x5d9cb7"]
    BB19["Block 19\n0x5d9cb8\n0x5d9cdb"]
    BB20["Block 20\n0x5d9cdc\n0x5d9d03"]
    BB21["Block 21\n0x5d9d04\n0x5d9d3f"]
    BB22["Block 22\n0x5d9d40\n0x5d9d4f"]
    BB23["Block 23\n0x5d9d50\n0x5d9d5b"]
    BB24["Block 24\n0x5d9d5c\n0x5d9d6b"]
    BB25["Block 25\n0x5d9d6c\n0x5d9d87"]
    BB26["Block 26\n0x5d9d88\n0x5d9d8f"]
    BB27["Block 27\n0x5d9d90\n0x5d9d93"]
    BB28["Block 28\n0x5d9d94\n0x5d9d97"]
    BB29["Block 29\n0x5d9d98\n0x5d9db3"]
    BB30["Block 30\n0x5d9db4\n0x5d9ddb"]
    BB31["Block 31\n0x5d9ddc\n0x5d9e0f"]
    BB32["Block 32\n0x5d9e10\n0x5d9e1f"]
    BB33["Block 33\n0x5d9e20\n0x5d9e2b"]
    BB34["Block 34\n0x5d9e2c\n0x5d9e3b"]
    BB35["Block 35\n0x5d9e3c\n0x5d9e57"]
    BB36["Block 36\n0x5d9e58\n0x5d9e5f"]
    BB37["Block 37\n0x5d9e60\n0x5d9e63"]
    BB38["Block 38\n0x5d9e64\n0x5d9e67"]
    BB39["Block 39\n0x5d9e68\n0x5d9e83"]
    BB40["Block 40\n0x5d9e84\n0x5d9eab"]
    BB41["Block 41\n0x5d9eac\n0x5d9edf"]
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
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5d9b4c | 0x5d9b73 | 10 |
| 1 | 0x5d9b74 | 0x5d9b7b | 2 |
| 2 | 0x5d9b7c | 0x5d9b93 | 6 |
| 3 | 0x5d9b94 | 0x5d9b9f | 3 |
| 4 | 0x5d9ba0 | 0x5d9baf | 4 |
| 5 | 0x5d9bb0 | 0x5d9bcb | 7 |
| 6 | 0x5d9bcc | 0x5d9bd3 | 2 |
| 7 | 0x5d9bd4 | 0x5d9bd7 | 1 |
| 8 | 0x5d9bd8 | 0x5d9bdb | 1 |
| 9 | 0x5d9bdc | 0x5d9bff | 9 |
| 10 | 0x5d9c00 | 0x5d9c27 | 10 |
| 11 | 0x5d9c28 | 0x5d9c57 | 12 |
| 12 | 0x5d9c58 | 0x5d9c6f | 6 |
| 13 | 0x5d9c70 | 0x5d9c7b | 3 |
| 14 | 0x5d9c7c | 0x5d9c8b | 4 |
| 15 | 0x5d9c8c | 0x5d9ca7 | 7 |
| 16 | 0x5d9ca8 | 0x5d9caf | 2 |
| 17 | 0x5d9cb0 | 0x5d9cb3 | 1 |
| 18 | 0x5d9cb4 | 0x5d9cb7 | 1 |
| 19 | 0x5d9cb8 | 0x5d9cdb | 9 |
| 20 | 0x5d9cdc | 0x5d9d03 | 10 |
| 21 | 0x5d9d04 | 0x5d9d3f | 15 |
| 22 | 0x5d9d40 | 0x5d9d4f | 4 |
| 23 | 0x5d9d50 | 0x5d9d5b | 3 |
| 24 | 0x5d9d5c | 0x5d9d6b | 4 |
| 25 | 0x5d9d6c | 0x5d9d87 | 7 |
| 26 | 0x5d9d88 | 0x5d9d8f | 2 |
| 27 | 0x5d9d90 | 0x5d9d93 | 1 |
| 28 | 0x5d9d94 | 0x5d9d97 | 1 |
| 29 | 0x5d9d98 | 0x5d9db3 | 7 |
| 30 | 0x5d9db4 | 0x5d9ddb | 10 |
| 31 | 0x5d9ddc | 0x5d9e0f | 13 |
| 32 | 0x5d9e10 | 0x5d9e1f | 4 |
| 33 | 0x5d9e20 | 0x5d9e2b | 3 |
| 34 | 0x5d9e2c | 0x5d9e3b | 4 |
| 35 | 0x5d9e3c | 0x5d9e57 | 7 |
| 36 | 0x5d9e58 | 0x5d9e5f | 2 |
| 37 | 0x5d9e60 | 0x5d9e63 | 1 |
| 38 | 0x5d9e64 | 0x5d9e67 | 1 |
| 39 | 0x5d9e68 | 0x5d9e83 | 7 |
| 40 | 0x5d9e84 | 0x5d9eab | 10 |
| 41 | 0x5d9eac | 0x5d9edf | 13 |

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

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Num1 | typedef Int32 sdword |
| parameter | Num3 | typedef Int32 sdword |
| parameter | Num2 | typedef Int32 sdword |
| parameter | Num4 | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4060, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x322d40, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x1000023e, 8) |
| global_write | addr: (unique, 0x10000246, 8) |
| global_write | addr: (register, 0x4060, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x319af0, 8) |
| call_arg | callee: (ram, 0x322d40, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x1000024e, 8) |
| global_write | addr: (unique, 0x10000256, 8) |
| global_write | addr: (register, 0x4060, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x319af0, 8) |
| call_arg | callee: (ram, 0x322d40, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x1000025e, 8) |
| global_write | addr: (unique, 0x10000266, 8) |
| global_write | addr: (register, 0x4060, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x319af0, 8) |
| call_arg | callee: (ram, 0x329010, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ObrInt4["ObrInt4"]
    strlen_callee["strlen"]
    ObrInt4 -->|"call"| strlen_callee
    strcat_callee["strcat"]
    ObrInt4 -->|"call"| strcat_callee
    strlen_callee["strlen"]
    ObrInt4 -->|"call"| strlen_callee
    strcat_callee["strcat"]
    ObrInt4 -->|"call"| strcat_callee
    strlen_callee["strlen"]
    ObrInt4 -->|"call"| strlen_callee
    strcat_callee["strcat"]
    ObrInt4 -->|"call"| strcat_callee
    DebugAddText_callee["DebugAddText"]
    ObrInt4 -->|"call"| DebugAddText_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `strlen` | `<EXTERNAL>` | `0x322d40` | `0x5d9c3c` | No | Yes | strlen |
| `strcat` | `<EXTERNAL>` | `0x319af0` | `0x5d9d1c` | No | Yes | strcat |
| `strlen` | `<EXTERNAL>` | `0x322d40` | `0x5d9d24` | No | Yes | strlen |
| `strcat` | `<EXTERNAL>` | `0x319af0` | `0x5d9dec` | No | Yes | strcat |
| `strlen` | `<EXTERNAL>` | `0x322d40` | `0x5d9df4` | No | Yes | strlen |
| `strcat` | `<EXTERNAL>` | `0x319af0` | `0x5d9ec4` | No | Yes | strcat |
| `DebugAddText` | `CDebug` | `0x329010` | `0x5d9edc` | No | Yes | DebugAddText |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x878990` | — | — | INDIRECTION | No | Yes |
| `0x8d0720` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | ObrInt4 | — | WRITE | Yes | Yes |
