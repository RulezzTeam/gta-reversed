# Function: `ObrInt5`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d9ee0` |
| **Signature** | `void ObrInt5(Int32 Num1, Int32 Num2, Int32 Num3, Int32 Num4, Int32 Num5)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 282 |
| **Body Range** | `0x5d9ee0` .. `0x5da347` |

## Function Metadata

**Comment:**

obrstr.cpp:88
DWARF DIE: 9ffb8d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5d9ee0
 * Signature: void ObrInt5(Int32 Num1, Int32 Num2, Int32 Num3, Int32 Num4, Int32 Num5)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: strlen @ 0x322d40 | <EXTERNAL>
 * CALLEE: strcat @ 0x319af0 | <EXTERNAL>
 * CALLEE: DebugAddText @ 0x329010 | CDebug
 * TYPE: uint | uint
 * TYPE: bool | bool
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: ulong | ulong
 * TYPE: char * | char
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 */

/* obrstr.cpp:88
   DWARF DIE: 9ffb8d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void ObrInt5(Int32 Num1,Int32 Num2,Int32 Num3,Int32 Num4,Int32 Num5)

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
LAB_005d9f74:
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
    if (0 < (int)uVar5) goto LAB_005d9f74;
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
LAB_005da050:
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
    if (0 < (int)uVar5) goto LAB_005da050;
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
LAB_005da130:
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
    if (0 < (int)uVar5) goto LAB_005da130;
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
LAB_005da200:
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
    if (0 < (int)uVar5) goto LAB_005da200;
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
  }
  else {
    uVar5 = 1;
    uVar6 = uVar8;
    do {
      uVar1 = (uint)uVar6 & 0xffff;
      uVar5 = (uint)(short)((short)uVar5 + 1);
      uVar6 = (ulong)uVar1 / 10;
    } while (99 < uVar1);
    if ((int)uVar5 < 1) goto LAB_005da314;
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
LAB_005da314:
  obrstr2[(int)(uVar4 + uVar5)] = '\0';
  strcat(obrstr,obrstr2);
  CDebug::DebugAddText(obrstr);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d9ef4` | **INT_ZEXT** | `(register, 0x4098, 8)` | `(unique, 0x100003dc, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x5d9ef4` | **CAST** | `(unique, 0x100003dc, 4)` | `(unique, 0x10000104, 4)` | Type cast without changing bit representation |
| 2 | `0x5d9ef8` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(unique, 0x100003ca, 4)` | Zero-extend integer to a larger bit-width |
| 3 | `0x5d9ef8` | **CAST** | `(unique, 0x100003ca, 4)` | `(unique, 0x100000d7, 4)` | Type cast without changing bit representation |
| 4 | `0x5d9efc` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(unique, 0x100003b8, 4)` | Zero-extend integer to a larger bit-width |
| 5 | `0x5d9efc` | **CAST** | `(unique, 0x100003b8, 4)` | `(unique, 0x100000aa, 4)` | Type cast without changing bit representation |
| 6 | `0x5d9f00` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(unique, 0x100003a6, 4)` | Zero-extend integer to a larger bit-width |
| 7 | `0x5d9f00` | **CAST** | `(unique, 0x100003a6, 4)` | `(unique, 0x1000007d, 4)` | Type cast without changing bit representation |
| 8 | `0x5d9f08` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 9 | `0x5d9f08` | **CBRANCH** | `` | `(ram, 0x5d9f14, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 10 | `0x5d9f20` | **INT_2COMP** | `(unique, 0x56900, 4)` | `(register, 0x4000, 4)` | Two's complement negation (unary minus) |
| 11 | `0x5d9f24` | **COPY** | `(ram, 0xcc288c, 1)` | `(const, 0x2d, 1)` | Direct copy/assignment of a value |
| 12 | `0x5d9f2c` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x10000051, 4), (const, 0x10000, 4)` | Integer multiplication |
| 13 | `0x5d9f2c` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x30c00, 1)` | Zero-extend integer to a larger bit-width |
| 14 | `0x5d9f2c` | **MULTIEQUAL** | `(unique, 0x10000051, 4)` | `(unique, 0x56900, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x5d9f2c` | **MULTIEQUAL** | `(ram, 0xcc288c, 1)` | `(ram, 0xcc288c, 1), (ram, 0xcc288c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x5d9f34` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x4fd00, 4), (const, 0x90001, 4)` | Signed integer less-than (<) |
| 17 | `0x5d9f34` | **CBRANCH** | `` | `(ram, 0x5d9f70, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 18 | `0x5d9f3c` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 19 | `0x5d9f44` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x10000394, 4)` | Zero-extend integer to a larger bit-width |
| 20 | `0x5d9f44` | **CAST** | `(unique, 0x10000394, 4)` | `(unique, 0x10000051, 4)` | Type cast without changing bit representation |
| 21 | `0x5d9f48` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4058, 4), (const, 0xffff, 4)` | Bitwise AND |
| 22 | `0x5d9f48` | **SUBPIECE** | `(register, 0x4058, 4)` | `(register, 0x4058, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 23 | `0x5d9f48` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x5d9f48` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x7cb00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x5d9f4c` | **INT_ADD** | `(unique, 0x7c800, 2)` | `(unique, 0x10000145, 2), (const, 0x1, 2)` | Integer addition |
| 26 | `0x5d9f50` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 27 | `0x5d9f54` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0x10000398, 2)` | Sign-extend integer to a larger bit-width |
| 28 | `0x5d9f54` | **SUBPIECE** | `(unique, 0x10000145, 2)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 29 | `0x5d9f54` | **CAST** | `(unique, 0x10000398, 2)` | `(unique, 0x7c800, 2)` | Type cast without changing bit representation |
| 30 | `0x5d9f5c` | **INT_DIV** | `(register, 0x4058, 8)` | `(unique, 0x85000, 8), (const, 0xa, 8)` | Unsigned integer division |
| 31 | `0x5d9f60` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x63, 4), (unique, 0x24300, 4)` | Unsigned integer less-than (<) |
| 32 | `0x5d9f60` | **CBRANCH** | `` | `(ram, 0x5d9f48, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 33 | `0x5d9f68` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x0, 4), (unique, 0x1000039a, 4)` | Signed integer less-than (<) |
| 34 | `0x5d9f68` | **CBRANCH** | `` | `(ram, 0x5d9f74, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 35 | `0x5d9f68` | **CAST** | `(unique, 0x1000039a, 4)` | `(unique, 0x7cb00, 4)` | Type cast without changing bit representation |
| 36 | `0x5d9f70` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 37 | `0x5d9f74` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x7cb00, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x5d9f7c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer addition |
| 39 | `0x5d9f84` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x23d00, 4), (const, 0xffffffff, 4)` | Integer addition |
| 40 | `0x5d9f88` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4048, 4), (const, 0xffff, 4)` | Bitwise AND |
| 41 | `0x5d9f88` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 42 | `0x5d9f90` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x1000039e, 4)` | Sign-extend integer to a larger bit-width |
| 43 | `0x5d9f90` | **PTRADD** | `(unique, 0x22800, 8)` | `(unique, 0x100001a4, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x5d9f90` | **PTRSUB** | `(unique, 0x100001a4, 8)` | `(const, 0x0, 8), (const, 0xcc288c, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x5d9f90` | **CAST** | `(unique, 0x1000039e, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 46 | `0x5d9f94` | **COPY** | `(unique, 0x1000037c, 8)` | `(unique, 0x22800, 8)` | Direct copy/assignment of a value |
| 47 | `0x5d9f94` | **COPY** | `(unique, 0x1000038c, 4)` | `(unique, 0x10000051, 4)` | Direct copy/assignment of a value |
| 48 | `0x5d9f98` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x5d9f98` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x1000037c, 8), (unique, 0x10000384, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x5d9f98` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(unique, 0x1000038c, 4), (unique, 0x10000390, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x5d9f98` | **MULTIEQUAL** | `(ram, 0xcc288c, 1)` | `(ram, 0xcc288c, 1), (ram, 0xcc288c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x5d9f98` | **MULTIEQUAL** | `(ram, 0xcc290c, 1)` | `(ram, 0xcc290c, 1), (ram, 0xcc290c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x5d9fa4` | **INT_SDIV** | `(unique, 0x10000177, 4)` | `(register, 0x4000, 4), (const, 0xa, 4)` | Signed integer division |
| 54 | `0x5d9fa8` | **INT_ADD** | `(unique, 0x10000149, 1)` | `(unique, 0x1000014b, 1), (unique, 0x1000014c, 1)` | Integer addition |
| 55 | `0x5d9fa8` | **INT_MULT** | `(unique, 0x1000014c, 1)` | `(unique, 0x1000014d, 1), (const, 0xf6, 1)` | Integer multiplication |
| 56 | `0x5d9fac` | **INT_ADD** | `(unique, 0x74800, 1)` | `(unique, 0x10000149, 1), (const, 0x30, 1)` | Integer addition |
| 57 | `0x5d9fb0` | **INT_SUB** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer subtraction |
| 58 | `0x5d9fb4` | **PTRADD** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x5d9fb4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4060, 8), (unique, 0x74800, 1)` | Store value to memory address |
| 60 | `0x5d9fb4` | **SUBPIECE** | `(unique, 0x1000014b, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 61 | `0x5d9fb4` | **SUBPIECE** | `(unique, 0x1000014d, 1)` | `(unique, 0x10000177, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 62 | `0x5d9fb4` | **INDIRECT** | `(ram, 0xcc288c, 1)` | `(ram, 0xcc288c, 1), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x5d9fb4` | **INDIRECT** | `(ram, 0xcc290c, 1)` | `(ram, 0xcc290c, 1), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x5d9fbc` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 65 | `0x5d9fbc` | **CBRANCH** | `` | `(ram, 0x5d9f98, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 66 | `0x5d9fbc` | **COPY** | `(unique, 0x10000384, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 67 | `0x5d9fbc` | **COPY** | `(unique, 0x10000390, 4)` | `(unique, 0x10000177, 4)` | Direct copy/assignment of a value |
| 68 | `0x5d9fc0` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x7cb00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x5d9fc0` | **MULTIEQUAL** | `(ram, 0xcc288c, 1)` | `(ram, 0xcc288c, 1), (ram, 0xcc288c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x5d9fc0` | **MULTIEQUAL** | `(ram, 0xcc290c, 1)` | `(ram, 0xcc290c, 1), (ram, 0xcc290c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x5d9fc8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer addition |
| 72 | `0x5d9fd0` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x100003a2, 4)` | Sign-extend integer to a larger bit-width |
| 73 | `0x5d9fd0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001ac, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x5d9fd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1)` | Store value to memory address |
| 75 | `0x5d9fd0` | **INDIRECT** | `(ram, 0xcc288c, 1)` | `(ram, 0xcc288c, 1), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x5d9fd0` | **INDIRECT** | `(ram, 0xcc290c, 1)` | `(ram, 0xcc290c, 1), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x5d9fd0` | **PTRSUB** | `(unique, 0x100001ac, 8)` | `(const, 0x0, 8), (const, 0xcc288c, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x5d9fd0` | **CAST** | `(unique, 0x100003a2, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 79 | `0x5d9fd4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322d40, 8), (unique, 0x100001b4, 8)` | Direct function call |
| 80 | `0x5d9fd4` | **INDIRECT** | `(ram, 0xcc288c, 1)` | `(ram, 0xcc288c, 1), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x5d9fd4` | **INDIRECT** | `(ram, 0xcc290c, 1)` | `(ram, 0xcc290c, 1), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x5d9fd4` | **PTRSUB** | `(unique, 0x100001b4, 8)` | `(const, 0x0, 8), (const, 0xcc288c, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x5d9fdc` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100001bc, 8), (register, 0x4000, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 84 | `0x5d9fdc` | **PTRSUB** | `(unique, 0x100001bc, 8)` | `(const, 0x0, 8), (const, 0xcc288c, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x5d9fe4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000021c, 8), (unique, 0x100002bc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x5d9fe4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 87 | `0x5d9fe4` | **INDIRECT** | `(ram, 0xcc288c, 1)` | `(ram, 0xcc288c, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x5d9fe4` | **INDIRECT** | `(ram, 0xcc290c, 1)` | `(ram, 0xcc290c, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x5d9fe4` | **PTRSUB** | `(unique, 0x1000021c, 8)` | `(const, 0x0, 8), (const, 0xcc288c, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x5d9fe4` | **INT_ADD** | `(unique, 0x100002bc, 8)` | `(register, 0x4000, 8), (const, 0x2, 8)` | Integer addition |
| 91 | `0x5d9fe8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002dc, 8), (const, 0x20, 1)` | Store value to memory address |
| 92 | `0x5d9fe8` | **INDIRECT** | `(ram, 0xcc288c, 1)` | `(ram, 0xcc288c, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x5d9fe8` | **INDIRECT** | `(ram, 0xcc290c, 1)` | `(ram, 0xcc290c, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x5d9fe8` | **PTRADD** | `(unique, 0x100002dc, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x5d9fe8` | **PTRADD** | `(unique, 0x100002e4, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 96 | `0x5d9fe8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002e4, 8), (const, 0x20, 1)` | Store value to memory address |
| 97 | `0x5d9fec` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 98 | `0x5d9fec` | **CBRANCH** | `` | `(ram, 0x5da008, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 99 | `0x5d9ffc` | **INT_2COMP** | `(unique, 0x56900, 4)` | `(register, 0x4008, 4)` | Two's complement negation (unary minus) |
| 100 | `0x5da000` | **COPY** | `(ram, 0xcc290c, 1)` | `(const, 0x2d, 1)` | Direct copy/assignment of a value |
| 101 | `0x5da008` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x1000007d, 4), (const, 0x10000, 4)` | Integer multiplication |
| 102 | `0x5da008` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x30c00, 1)` | Zero-extend integer to a larger bit-width |
| 103 | `0x5da008` | **MULTIEQUAL** | `(unique, 0x1000007d, 4)` | `(register, 0x4008, 4), (unique, 0x56900, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x5da008` | **MULTIEQUAL** | `(ram, 0xcc290c, 1)` | `(ram, 0xcc290c, 1), (ram, 0xcc290c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x5da010` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x4fd00, 4), (const, 0x90001, 4)` | Signed integer less-than (<) |
| 106 | `0x5da010` | **CBRANCH** | `` | `(ram, 0x5da04c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 107 | `0x5da018` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 108 | `0x5da020` | **COPY** | `(unique, 0x10000334, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 109 | `0x5da024` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4058, 4), (const, 0xffff, 4)` | Bitwise AND |
| 110 | `0x5da024` | **SUBPIECE** | `(register, 0x4058, 4)` | `(register, 0x4058, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 111 | `0x5da024` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x10000334, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x5da024` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x7cb00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x5da028` | **INT_ADD** | `(unique, 0x7c800, 2)` | `(unique, 0x1000014f, 2), (const, 0x1, 2)` | Integer addition |
| 114 | `0x5da02c` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 115 | `0x5da030` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0x100003aa, 2)` | Sign-extend integer to a larger bit-width |
| 116 | `0x5da030` | **SUBPIECE** | `(unique, 0x1000014f, 2)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 117 | `0x5da030` | **CAST** | `(unique, 0x100003aa, 2)` | `(unique, 0x7c800, 2)` | Type cast without changing bit representation |
| 118 | `0x5da038` | **INT_DIV** | `(register, 0x4058, 8)` | `(unique, 0x85000, 8), (const, 0xa, 8)` | Unsigned integer division |
| 119 | `0x5da03c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x63, 4), (unique, 0x24300, 4)` | Unsigned integer less-than (<) |
| 120 | `0x5da03c` | **CBRANCH** | `` | `(ram, 0x5da024, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 121 | `0x5da044` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x0, 4), (unique, 0x100003ac, 4)` | Signed integer less-than (<) |
| 122 | `0x5da044` | **CBRANCH** | `` | `(ram, 0x5da050, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 123 | `0x5da044` | **CAST** | `(unique, 0x100003ac, 4)` | `(unique, 0x7cb00, 4)` | Type cast without changing bit representation |
| 124 | `0x5da04c` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 125 | `0x5da050` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x7cb00, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x5da058` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer addition |
| 127 | `0x5da060` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x23d00, 4), (const, 0xffffffff, 4)` | Integer addition |
| 128 | `0x5da064` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4048, 4), (const, 0xffff, 4)` | Bitwise AND |
| 129 | `0x5da064` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 130 | `0x5da06c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x100003b0, 4)` | Sign-extend integer to a larger bit-width |
| 131 | `0x5da06c` | **PTRADD** | `(unique, 0x22800, 8)` | `(unique, 0x1000025c, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 132 | `0x5da06c` | **PTRSUB** | `(unique, 0x1000025c, 8)` | `(const, 0x0, 8), (const, 0xcc290c, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x5da06c` | **CAST** | `(unique, 0x100003b0, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 134 | `0x5da070` | **COPY** | `(unique, 0x1000036c, 8)` | `(unique, 0x22800, 8)` | Direct copy/assignment of a value |
| 135 | `0x5da074` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x5da074` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x1000036c, 8), (unique, 0x10000374, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x5da074` | **SUBPIECE** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 138 | `0x5da074` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x5da074` | **MULTIEQUAL** | `(ram, 0xcc288c, 1)` | `(ram, 0xcc288c, 1), (ram, 0xcc288c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x5da074` | **MULTIEQUAL** | `(ram, 0xcc290c, 1)` | `(ram, 0xcc290c, 1), (ram, 0xcc290c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x5da080` | **INT_SDIV** | `(unique, 0x1000017f, 4)` | `(register, 0x40b0, 4), (const, 0xa, 4)` | Signed integer division |
| 142 | `0x5da084` | **INT_ADD** | `(unique, 0x10000153, 1)` | `(unique, 0x10000155, 1), (unique, 0x10000156, 1)` | Integer addition |
| 143 | `0x5da084` | **INT_MULT** | `(unique, 0x10000156, 1)` | `(unique, 0x10000157, 1), (const, 0xf6, 1)` | Integer multiplication |
| 144 | `0x5da088` | **INT_ADD** | `(unique, 0x74800, 1)` | `(unique, 0x10000153, 1), (const, 0x30, 1)` | Integer addition |
| 145 | `0x5da08c` | **INT_SUB** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer subtraction |
| 146 | `0x5da090` | **PTRADD** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 147 | `0x5da090` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4060, 8), (unique, 0x74800, 1)` | Store value to memory address |
| 148 | `0x5da090` | **SUBPIECE** | `(unique, 0x10000155, 1)` | `(register, 0x40b0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 149 | `0x5da090` | **SUBPIECE** | `(unique, 0x10000157, 1)` | `(unique, 0x1000017f, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 150 | `0x5da090` | **INDIRECT** | `(ram, 0xcc288c, 1)` | `(ram, 0xcc288c, 1), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x5da090` | **INDIRECT** | `(ram, 0xcc290c, 1)` | `(ram, 0xcc290c, 1), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x5da094` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(unique, 0x1000017f, 4)` | Zero-extend integer to a larger bit-width |
| 153 | `0x5da098` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 154 | `0x5da098` | **CBRANCH** | `` | `(ram, 0x5da074, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 155 | `0x5da098` | **COPY** | `(unique, 0x10000374, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 156 | `0x5da09c` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x7cb00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x5da09c` | **MULTIEQUAL** | `(ram, 0xcc288c, 1)` | `(ram, 0xcc288c, 1), (ram, 0xcc288c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x5da09c` | **MULTIEQUAL** | `(ram, 0xcc290c, 1)` | `(ram, 0xcc290c, 1), (ram, 0xcc290c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x5da0a4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer addition |
| 160 | `0x5da0b0` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x100003b4, 4)` | Sign-extend integer to a larger bit-width |
| 161 | `0x5da0b0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000264, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 162 | `0x5da0b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1)` | Store value to memory address |
| 163 | `0x5da0b0` | **INDIRECT** | `(ram, 0xcc288c, 1)` | `(ram, 0xcc288c, 1), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x5da0b0` | **INDIRECT** | `(ram, 0xcc290c, 1)` | `(ram, 0xcc290c, 1), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x5da0b0` | **PTRSUB** | `(unique, 0x10000264, 8)` | `(const, 0x0, 8), (const, 0xcc290c, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x5da0b0` | **CAST** | `(unique, 0x100003b4, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 167 | `0x5da0b4` | **CALL** | `` | `(ram, 0x319af0, 8), (unique, 0x100001c4, 8), (unique, 0x1000029c, 8)` | Direct function call |
| 168 | `0x5da0b4` | **INDIRECT** | `(ram, 0xcc288c, 1)` | `(ram, 0xcc288c, 1), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x5da0b4` | **INDIRECT** | `(ram, 0xcc290c, 1)` | `(ram, 0xcc290c, 1), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x5da0b4` | **PTRSUB** | `(unique, 0x100001c4, 8)` | `(const, 0x0, 8), (const, 0xcc288c, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x5da0b4` | **PTRSUB** | `(unique, 0x1000029c, 8)` | `(const, 0x0, 8), (const, 0xcc290c, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x5da0bc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322d40, 8), (unique, 0x100001cc, 8)` | Direct function call |
| 173 | `0x5da0bc` | **INDIRECT** | `(ram, 0xcc288c, 1)` | `(ram, 0xcc288c, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x5da0bc` | **INDIRECT** | `(ram, 0xcc290c, 1)` | `(ram, 0xcc290c, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x5da0bc` | **PTRSUB** | `(unique, 0x100001cc, 8)` | `(const, 0x0, 8), (const, 0xcc288c, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x5da0c4` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100001d4, 8), (register, 0x4000, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 177 | `0x5da0c4` | **PTRSUB** | `(unique, 0x100001d4, 8)` | `(const, 0x0, 8), (const, 0xcc288c, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x5da0cc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000022c, 8), (unique, 0x100002c4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 179 | `0x5da0cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 180 | `0x5da0cc` | **INDIRECT** | `(ram, 0xcc288c, 1)` | `(ram, 0xcc288c, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x5da0cc` | **INDIRECT** | `(ram, 0xcc290c, 1)` | `(ram, 0xcc290c, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x5da0cc` | **PTRSUB** | `(unique, 0x1000022c, 8)` | `(const, 0x0, 8), (const, 0xcc288c, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x5da0cc` | **INT_ADD** | `(unique, 0x100002c4, 8)` | `(register, 0x4000, 8), (const, 0x2, 8)` | Integer addition |
| 184 | `0x5da0d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002ec, 8), (const, 0x20, 1)` | Store value to memory address |
| 185 | `0x5da0d0` | **INDIRECT** | `(ram, 0xcc288c, 1)` | `(ram, 0xcc288c, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x5da0d0` | **INDIRECT** | `(ram, 0xcc290c, 1)` | `(ram, 0xcc290c, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x5da0d0` | **PTRADD** | `(unique, 0x100002ec, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 188 | `0x5da0d0` | **PTRADD** | `(unique, 0x100002f4, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 189 | `0x5da0d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002f4, 8), (const, 0x20, 1)` | Store value to memory address |
| 190 | `0x5da0d4` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 191 | `0x5da0d4` | **CBRANCH** | `` | `(ram, 0x5da0e8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 192 | `0x5da0dc` | **INT_2COMP** | `(unique, 0x56900, 4)` | `(register, 0x4010, 4)` | Two's complement negation (unary minus) |
| 193 | `0x5da0e0` | **COPY** | `(ram, 0xcc290c, 1)` | `(const, 0x2d, 1)` | Direct copy/assignment of a value |
| 194 | `0x5da0e8` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x100000aa, 4), (const, 0x10000, 4)` | Integer multiplication |
| 195 | `0x5da0e8` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x30c00, 1)` | Zero-extend integer to a larger bit-width |
| 196 | `0x5da0e8` | **MULTIEQUAL** | `(unique, 0x100000aa, 4)` | `(register, 0x4010, 4), (unique, 0x56900, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x5da0e8` | **MULTIEQUAL** | `(ram, 0xcc290c, 1)` | `(ram, 0xcc290c, 1), (ram, 0xcc290c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x5da0f0` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x4fd00, 4), (const, 0x90001, 4)` | Signed integer less-than (<) |
| 199 | `0x5da0f0` | **CBRANCH** | `` | `(ram, 0x5da12c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 200 | `0x5da0f8` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 201 | `0x5da100` | **COPY** | `(unique, 0x1000032c, 8)` | `(register, 0x40b8, 8)` | Direct copy/assignment of a value |
| 202 | `0x5da104` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4058, 4), (const, 0xffff, 4)` | Bitwise AND |
| 203 | `0x5da104` | **SUBPIECE** | `(register, 0x4058, 4)` | `(register, 0x4058, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 204 | `0x5da104` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x1000032c, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x5da104` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x7cb00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x5da108` | **INT_ADD** | `(unique, 0x7c800, 2)` | `(unique, 0x10000159, 2), (const, 0x1, 2)` | Integer addition |
| 207 | `0x5da10c` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 208 | `0x5da110` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0x100003bc, 2)` | Sign-extend integer to a larger bit-width |
| 209 | `0x5da110` | **SUBPIECE** | `(unique, 0x10000159, 2)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 210 | `0x5da110` | **CAST** | `(unique, 0x100003bc, 2)` | `(unique, 0x7c800, 2)` | Type cast without changing bit representation |
| 211 | `0x5da118` | **INT_DIV** | `(register, 0x4058, 8)` | `(unique, 0x85000, 8), (const, 0xa, 8)` | Unsigned integer division |
| 212 | `0x5da11c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x63, 4), (unique, 0x24300, 4)` | Unsigned integer less-than (<) |
| 213 | `0x5da11c` | **CBRANCH** | `` | `(ram, 0x5da104, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 214 | `0x5da124` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x0, 4), (unique, 0x100003be, 4)` | Signed integer less-than (<) |
| 215 | `0x5da124` | **CBRANCH** | `` | `(ram, 0x5da130, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 216 | `0x5da124` | **CAST** | `(unique, 0x100003be, 4)` | `(unique, 0x7cb00, 4)` | Type cast without changing bit representation |
| 217 | `0x5da12c` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 218 | `0x5da130` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer addition |
| 219 | `0x5da130` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x7cb00, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x5da138` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x23d00, 4), (const, 0xffffffff, 4)` | Integer addition |
| 221 | `0x5da13c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4048, 4), (const, 0xffff, 4)` | Bitwise AND |
| 222 | `0x5da13c` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 223 | `0x5da144` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x100003c2, 4)` | Sign-extend integer to a larger bit-width |
| 224 | `0x5da144` | **PTRADD** | `(unique, 0x22800, 8)` | `(unique, 0x1000026c, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 225 | `0x5da144` | **PTRSUB** | `(unique, 0x1000026c, 8)` | `(const, 0x0, 8), (const, 0xcc290c, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x5da144` | **CAST** | `(unique, 0x100003c2, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 227 | `0x5da148` | **COPY** | `(unique, 0x1000035c, 8)` | `(unique, 0x22800, 8)` | Direct copy/assignment of a value |
| 228 | `0x5da14c` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x5da14c` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x1000035c, 8), (unique, 0x10000364, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x5da14c` | **SUBPIECE** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 231 | `0x5da14c` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x5da14c` | **MULTIEQUAL** | `(ram, 0xcc288c, 1)` | `(ram, 0xcc288c, 1), (ram, 0xcc288c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x5da14c` | **MULTIEQUAL** | `(ram, 0xcc290c, 1)` | `(ram, 0xcc290c, 1), (ram, 0xcc290c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x5da158` | **INT_SDIV** | `(unique, 0x10000187, 4)` | `(register, 0x40b8, 4), (const, 0xa, 4)` | Signed integer division |
| 235 | `0x5da15c` | **INT_ADD** | `(unique, 0x1000015d, 1)` | `(unique, 0x1000015f, 1), (unique, 0x10000160, 1)` | Integer addition |
| 236 | `0x5da15c` | **INT_MULT** | `(unique, 0x10000160, 1)` | `(unique, 0x10000161, 1), (const, 0xf6, 1)` | Integer multiplication |
| 237 | `0x5da160` | **INT_ADD** | `(unique, 0x74800, 1)` | `(unique, 0x1000015d, 1), (const, 0x30, 1)` | Integer addition |
| 238 | `0x5da164` | **INT_SUB** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer subtraction |
| 239 | `0x5da168` | **PTRADD** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 240 | `0x5da168` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4060, 8), (unique, 0x74800, 1)` | Store value to memory address |
| 241 | `0x5da168` | **SUBPIECE** | `(unique, 0x1000015f, 1)` | `(register, 0x40b8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 242 | `0x5da168` | **SUBPIECE** | `(unique, 0x10000161, 1)` | `(unique, 0x10000187, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 243 | `0x5da168` | **INDIRECT** | `(ram, 0xcc288c, 1)` | `(ram, 0xcc288c, 1), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x5da168` | **INDIRECT** | `(ram, 0xcc290c, 1)` | `(ram, 0xcc290c, 1), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x5da16c` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(unique, 0x10000187, 4)` | Zero-extend integer to a larger bit-width |
| 246 | `0x5da170` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 247 | `0x5da170` | **CBRANCH** | `` | `(ram, 0x5da14c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 248 | `0x5da170` | **COPY** | `(unique, 0x10000364, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 249 | `0x5da174` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer addition |
| 250 | `0x5da174` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x7cb00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x5da174` | **MULTIEQUAL** | `(ram, 0xcc288c, 1)` | `(ram, 0xcc288c, 1), (ram, 0xcc288c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x5da174` | **MULTIEQUAL** | `(ram, 0xcc290c, 1)` | `(ram, 0xcc290c, 1), (ram, 0xcc290c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 253 | `0x5da180` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x100003c6, 4)` | Sign-extend integer to a larger bit-width |
| 254 | `0x5da180` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000274, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 255 | `0x5da180` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1)` | Store value to memory address |
| 256 | `0x5da180` | **INDIRECT** | `(ram, 0xcc288c, 1)` | `(ram, 0xcc288c, 1), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x5da180` | **INDIRECT** | `(ram, 0xcc290c, 1)` | `(ram, 0xcc290c, 1), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x5da180` | **PTRSUB** | `(unique, 0x10000274, 8)` | `(const, 0x0, 8), (const, 0xcc290c, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x5da180` | **CAST** | `(unique, 0x100003c6, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 260 | `0x5da184` | **CALL** | `` | `(ram, 0x319af0, 8), (unique, 0x100001dc, 8), (unique, 0x100002a4, 8)` | Direct function call |
| 261 | `0x5da184` | **INDIRECT** | `(ram, 0xcc288c, 1)` | `(ram, 0xcc288c, 1), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x5da184` | **INDIRECT** | `(ram, 0xcc290c, 1)` | `(ram, 0xcc290c, 1), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x5da184` | **PTRSUB** | `(unique, 0x100001dc, 8)` | `(const, 0x0, 8), (const, 0xcc288c, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x5da184` | **PTRSUB** | `(unique, 0x100002a4, 8)` | `(const, 0x0, 8), (const, 0xcc290c, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x5da18c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322d40, 8), (unique, 0x100001e4, 8)` | Direct function call |
| 266 | `0x5da18c` | **INDIRECT** | `(ram, 0xcc288c, 1)` | `(ram, 0xcc288c, 1), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x5da18c` | **INDIRECT** | `(ram, 0xcc290c, 1)` | `(ram, 0xcc290c, 1), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x5da18c` | **PTRSUB** | `(unique, 0x100001e4, 8)` | `(const, 0x0, 8), (const, 0xcc288c, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x5da194` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100001ec, 8), (register, 0x4000, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 270 | `0x5da194` | **PTRSUB** | `(unique, 0x100001ec, 8)` | `(const, 0x0, 8), (const, 0xcc288c, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x5da19c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000023c, 8), (unique, 0x100002cc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 272 | `0x5da19c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 273 | `0x5da19c` | **INDIRECT** | `(ram, 0xcc288c, 1)` | `(ram, 0xcc288c, 1), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x5da19c` | **INDIRECT** | `(ram, 0xcc290c, 1)` | `(ram, 0xcc290c, 1), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x5da19c` | **PTRSUB** | `(unique, 0x1000023c, 8)` | `(const, 0x0, 8), (const, 0xcc288c, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x5da19c` | **INT_ADD** | `(unique, 0x100002cc, 8)` | `(register, 0x4000, 8), (const, 0x2, 8)` | Integer addition |
| 277 | `0x5da1a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002fc, 8), (const, 0x20, 1)` | Store value to memory address |
| 278 | `0x5da1a0` | **INDIRECT** | `(ram, 0xcc288c, 1)` | `(ram, 0xcc288c, 1), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x5da1a0` | **INDIRECT** | `(ram, 0xcc290c, 1)` | `(ram, 0xcc290c, 1), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x5da1a0` | **PTRADD** | `(unique, 0x100002fc, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 281 | `0x5da1a0` | **PTRADD** | `(unique, 0x10000304, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 282 | `0x5da1a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000304, 8), (const, 0x20, 1)` | Store value to memory address |
| 283 | `0x5da1a4` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(register, 0x4018, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 284 | `0x5da1a4` | **CBRANCH** | `` | `(ram, 0x5da1b8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 285 | `0x5da1ac` | **INT_2COMP** | `(unique, 0x56900, 4)` | `(register, 0x4018, 4)` | Two's complement negation (unary minus) |
| 286 | `0x5da1b0` | **COPY** | `(ram, 0xcc290c, 1)` | `(const, 0x2d, 1)` | Direct copy/assignment of a value |
| 287 | `0x5da1b8` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x100000d7, 4), (const, 0x10000, 4)` | Integer multiplication |
| 288 | `0x5da1b8` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x30c00, 1)` | Zero-extend integer to a larger bit-width |
| 289 | `0x5da1b8` | **MULTIEQUAL** | `(unique, 0x100000d7, 4)` | `(register, 0x4018, 4), (unique, 0x56900, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 290 | `0x5da1b8` | **MULTIEQUAL** | `(ram, 0xcc290c, 1)` | `(ram, 0xcc290c, 1), (ram, 0xcc290c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x5da1c0` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x4fd00, 4), (const, 0x90001, 4)` | Signed integer less-than (<) |
| 292 | `0x5da1c0` | **CBRANCH** | `` | `(ram, 0x5da1fc, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 293 | `0x5da1c8` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 294 | `0x5da1d0` | **COPY** | `(unique, 0x10000324, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 295 | `0x5da1d4` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4058, 4), (const, 0xffff, 4)` | Bitwise AND |
| 296 | `0x5da1d4` | **SUBPIECE** | `(register, 0x4058, 4)` | `(register, 0x4058, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 297 | `0x5da1d4` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x10000324, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 298 | `0x5da1d4` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x7cb00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 299 | `0x5da1d8` | **INT_ADD** | `(unique, 0x7c800, 2)` | `(unique, 0x10000163, 2), (const, 0x1, 2)` | Integer addition |
| 300 | `0x5da1dc` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 301 | `0x5da1e0` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0x100003ce, 2)` | Sign-extend integer to a larger bit-width |
| 302 | `0x5da1e0` | **SUBPIECE** | `(unique, 0x10000163, 2)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 303 | `0x5da1e0` | **CAST** | `(unique, 0x100003ce, 2)` | `(unique, 0x7c800, 2)` | Type cast without changing bit representation |
| 304 | `0x5da1e8` | **INT_DIV** | `(register, 0x4058, 8)` | `(unique, 0x85000, 8), (const, 0xa, 8)` | Unsigned integer division |
| 305 | `0x5da1ec` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x63, 4), (unique, 0x24300, 4)` | Unsigned integer less-than (<) |
| 306 | `0x5da1ec` | **CBRANCH** | `` | `(ram, 0x5da1d4, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 307 | `0x5da1f4` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x0, 4), (unique, 0x100003d0, 4)` | Signed integer less-than (<) |
| 308 | `0x5da1f4` | **CBRANCH** | `` | `(ram, 0x5da200, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 309 | `0x5da1f4` | **CAST** | `(unique, 0x100003d0, 4)` | `(unique, 0x7cb00, 4)` | Type cast without changing bit representation |
| 310 | `0x5da1fc` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 311 | `0x5da200` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer addition |
| 312 | `0x5da200` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x7cb00, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 313 | `0x5da208` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x23d00, 4), (const, 0xffffffff, 4)` | Integer addition |
| 314 | `0x5da20c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4048, 4), (const, 0xffff, 4)` | Bitwise AND |
| 315 | `0x5da20c` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 316 | `0x5da214` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x100003d4, 4)` | Sign-extend integer to a larger bit-width |
| 317 | `0x5da214` | **PTRADD** | `(unique, 0x22800, 8)` | `(unique, 0x1000027c, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 318 | `0x5da214` | **PTRSUB** | `(unique, 0x1000027c, 8)` | `(const, 0x0, 8), (const, 0xcc290c, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x5da214` | **CAST** | `(unique, 0x100003d4, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 320 | `0x5da218` | **COPY** | `(unique, 0x1000034c, 8)` | `(unique, 0x22800, 8)` | Direct copy/assignment of a value |
| 321 | `0x5da21c` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 322 | `0x5da21c` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x1000034c, 8), (unique, 0x10000354, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 323 | `0x5da21c` | **SUBPIECE** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 324 | `0x5da21c` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 325 | `0x5da21c` | **MULTIEQUAL** | `(ram, 0xcc288c, 1)` | `(ram, 0xcc288c, 1), (ram, 0xcc288c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 326 | `0x5da21c` | **MULTIEQUAL** | `(ram, 0xcc290c, 1)` | `(ram, 0xcc290c, 1), (ram, 0xcc290c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 327 | `0x5da228` | **INT_SDIV** | `(unique, 0x1000018f, 4)` | `(register, 0x40a0, 4), (const, 0xa, 4)` | Signed integer division |
| 328 | `0x5da22c` | **INT_ADD** | `(unique, 0x10000167, 1)` | `(unique, 0x10000169, 1), (unique, 0x1000016a, 1)` | Integer addition |
| 329 | `0x5da22c` | **INT_MULT** | `(unique, 0x1000016a, 1)` | `(unique, 0x1000016b, 1), (const, 0xf6, 1)` | Integer multiplication |
| 330 | `0x5da230` | **INT_ADD** | `(unique, 0x74800, 1)` | `(unique, 0x10000167, 1), (const, 0x30, 1)` | Integer addition |
| 331 | `0x5da234` | **INT_SUB** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer subtraction |
| 332 | `0x5da238` | **PTRADD** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 333 | `0x5da238` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4060, 8), (unique, 0x74800, 1)` | Store value to memory address |
| 334 | `0x5da238` | **SUBPIECE** | `(unique, 0x10000169, 1)` | `(register, 0x40a0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 335 | `0x5da238` | **SUBPIECE** | `(unique, 0x1000016b, 1)` | `(unique, 0x1000018f, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 336 | `0x5da238` | **INDIRECT** | `(ram, 0xcc288c, 1)` | `(ram, 0xcc288c, 1), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x5da238` | **INDIRECT** | `(ram, 0xcc290c, 1)` | `(ram, 0xcc290c, 1), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x5da23c` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(unique, 0x1000018f, 4)` | Zero-extend integer to a larger bit-width |
| 339 | `0x5da240` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 340 | `0x5da240` | **CBRANCH** | `` | `(ram, 0x5da21c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 341 | `0x5da240` | **COPY** | `(unique, 0x10000354, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 342 | `0x5da244` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer addition |
| 343 | `0x5da244` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x7cb00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 344 | `0x5da244` | **MULTIEQUAL** | `(ram, 0xcc288c, 1)` | `(ram, 0xcc288c, 1), (ram, 0xcc288c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 345 | `0x5da244` | **MULTIEQUAL** | `(ram, 0xcc290c, 1)` | `(ram, 0xcc290c, 1), (ram, 0xcc290c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 346 | `0x5da250` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x100003d8, 4)` | Sign-extend integer to a larger bit-width |
| 347 | `0x5da250` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000284, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 348 | `0x5da250` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1)` | Store value to memory address |
| 349 | `0x5da250` | **INDIRECT** | `(ram, 0xcc288c, 1)` | `(ram, 0xcc288c, 1), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x5da250` | **INDIRECT** | `(ram, 0xcc290c, 1)` | `(ram, 0xcc290c, 1), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x5da250` | **PTRSUB** | `(unique, 0x10000284, 8)` | `(const, 0x0, 8), (const, 0xcc290c, 8)` | Pointer subtraction or struct field offset access |
| 352 | `0x5da250` | **CAST** | `(unique, 0x100003d8, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 353 | `0x5da254` | **CALL** | `` | `(ram, 0x319af0, 8), (unique, 0x100001f4, 8), (unique, 0x100002ac, 8)` | Direct function call |
| 354 | `0x5da254` | **INDIRECT** | `(ram, 0xcc288c, 1)` | `(ram, 0xcc288c, 1), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x5da254` | **INDIRECT** | `(ram, 0xcc290c, 1)` | `(ram, 0xcc290c, 1), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x5da254` | **PTRSUB** | `(unique, 0x100001f4, 8)` | `(const, 0x0, 8), (const, 0xcc288c, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x5da254` | **PTRSUB** | `(unique, 0x100002ac, 8)` | `(const, 0x0, 8), (const, 0xcc290c, 8)` | Pointer subtraction or struct field offset access |
| 358 | `0x5da25c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322d40, 8), (unique, 0x100001fc, 8)` | Direct function call |
| 359 | `0x5da25c` | **INDIRECT** | `(ram, 0xcc288c, 1)` | `(ram, 0xcc288c, 1), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x5da25c` | **INDIRECT** | `(ram, 0xcc290c, 1)` | `(ram, 0xcc290c, 1), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x5da25c` | **PTRSUB** | `(unique, 0x100001fc, 8)` | `(const, 0x0, 8), (const, 0xcc288c, 8)` | Pointer subtraction or struct field offset access |
| 362 | `0x5da264` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000204, 8), (register, 0x4000, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 363 | `0x5da264` | **PTRSUB** | `(unique, 0x10000204, 8)` | `(const, 0x0, 8), (const, 0xcc288c, 8)` | Pointer subtraction or struct field offset access |
| 364 | `0x5da26c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000024c, 8), (unique, 0x100002d4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 365 | `0x5da26c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 366 | `0x5da26c` | **INDIRECT** | `(ram, 0xcc288c, 1)` | `(ram, 0xcc288c, 1), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x5da26c` | **INDIRECT** | `(ram, 0xcc290c, 1)` | `(ram, 0xcc290c, 1), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x5da26c` | **PTRSUB** | `(unique, 0x1000024c, 8)` | `(const, 0x0, 8), (const, 0xcc288c, 8)` | Pointer subtraction or struct field offset access |
| 369 | `0x5da26c` | **INT_ADD** | `(unique, 0x100002d4, 8)` | `(register, 0x4000, 8), (const, 0x2, 8)` | Integer addition |
| 370 | `0x5da270` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000030c, 8), (const, 0x20, 1)` | Store value to memory address |
| 371 | `0x5da270` | **INDIRECT** | `(ram, 0xcc288c, 1)` | `(ram, 0xcc288c, 1), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x5da270` | **INDIRECT** | `(ram, 0xcc290c, 1)` | `(ram, 0xcc290c, 1), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x5da270` | **PTRADD** | `(unique, 0x1000030c, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 374 | `0x5da270` | **PTRADD** | `(unique, 0x10000314, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 375 | `0x5da270` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000314, 8), (const, 0x20, 1)` | Store value to memory address |
| 376 | `0x5da274` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 377 | `0x5da274` | **CBRANCH** | `` | `(ram, 0x5da288, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 378 | `0x5da27c` | **INT_2COMP** | `(unique, 0x56900, 4)` | `(register, 0x4020, 4)` | Two's complement negation (unary minus) |
| 379 | `0x5da280` | **COPY** | `(ram, 0xcc290c, 1)` | `(const, 0x2d, 1)` | Direct copy/assignment of a value |
| 380 | `0x5da288` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x10000104, 4), (const, 0x10000, 4)` | Integer multiplication |
| 381 | `0x5da288` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x30c00, 1)` | Zero-extend integer to a larger bit-width |
| 382 | `0x5da288` | **MULTIEQUAL** | `(unique, 0x10000104, 4)` | `(register, 0x4020, 4), (unique, 0x56900, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 383 | `0x5da288` | **MULTIEQUAL** | `(ram, 0xcc290c, 1)` | `(ram, 0xcc290c, 1), (ram, 0xcc290c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 384 | `0x5da290` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x4fd00, 4), (const, 0x90001, 4)` | Signed integer less-than (<) |
| 385 | `0x5da290` | **CBRANCH** | `` | `(ram, 0x5da2cc, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 386 | `0x5da298` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 387 | `0x5da2a0` | **COPY** | `(unique, 0x1000031c, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 388 | `0x5da2a4` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4058, 4), (const, 0xffff, 4)` | Bitwise AND |
| 389 | `0x5da2a4` | **SUBPIECE** | `(register, 0x4058, 4)` | `(register, 0x4058, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 390 | `0x5da2a4` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x1000031c, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 391 | `0x5da2a4` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x7cb00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 392 | `0x5da2a8` | **INT_ADD** | `(unique, 0x7c800, 2)` | `(unique, 0x1000016d, 2), (const, 0x1, 2)` | Integer addition |
| 393 | `0x5da2ac` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 394 | `0x5da2b0` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0x100003e0, 2)` | Sign-extend integer to a larger bit-width |
| 395 | `0x5da2b0` | **SUBPIECE** | `(unique, 0x1000016d, 2)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 396 | `0x5da2b0` | **CAST** | `(unique, 0x100003e0, 2)` | `(unique, 0x7c800, 2)` | Type cast without changing bit representation |
| 397 | `0x5da2b8` | **INT_DIV** | `(register, 0x4058, 8)` | `(unique, 0x85000, 8), (const, 0xa, 8)` | Unsigned integer division |
| 398 | `0x5da2bc` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x63, 4), (unique, 0x24300, 4)` | Unsigned integer less-than (<) |
| 399 | `0x5da2bc` | **CBRANCH** | `` | `(ram, 0x5da2a4, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 400 | `0x5da2c4` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x100003e2, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 401 | `0x5da2c4` | **CBRANCH** | `` | `(ram, 0x5da2d0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 402 | `0x5da2c4` | **CAST** | `(unique, 0x100003e2, 4)` | `(unique, 0x7cb00, 4)` | Type cast without changing bit representation |
| 403 | `0x5da2cc` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 404 | `0x5da2d0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer addition |
| 405 | `0x5da2d0` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x7cb00, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 406 | `0x5da2d8` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x23d00, 4), (const, 0xffffffff, 4)` | Integer addition |
| 407 | `0x5da2dc` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4048, 4), (const, 0xffff, 4)` | Bitwise AND |
| 408 | `0x5da2dc` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 409 | `0x5da2e4` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x100003e6, 4)` | Sign-extend integer to a larger bit-width |
| 410 | `0x5da2e4` | **PTRADD** | `(unique, 0x22800, 8)` | `(unique, 0x1000028c, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 411 | `0x5da2e4` | **PTRSUB** | `(unique, 0x1000028c, 8)` | `(const, 0x0, 8), (const, 0xcc290c, 8)` | Pointer subtraction or struct field offset access |
| 412 | `0x5da2e4` | **CAST** | `(unique, 0x100003e6, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 413 | `0x5da2e8` | **COPY** | `(unique, 0x1000033c, 8)` | `(unique, 0x22800, 8)` | Direct copy/assignment of a value |
| 414 | `0x5da2ec` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 415 | `0x5da2ec` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x1000033c, 8), (unique, 0x10000344, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 416 | `0x5da2ec` | **SUBPIECE** | `(register, 0x4098, 4)` | `(register, 0x4098, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 417 | `0x5da2ec` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 418 | `0x5da2ec` | **MULTIEQUAL** | `(ram, 0xcc288c, 1)` | `(ram, 0xcc288c, 1), (ram, 0xcc288c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 419 | `0x5da2ec` | **MULTIEQUAL** | `(ram, 0xcc290c, 1)` | `(ram, 0xcc290c, 1), (ram, 0xcc290c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 420 | `0x5da2f8` | **INT_SDIV** | `(unique, 0x10000197, 4)` | `(register, 0x4098, 4), (const, 0xa, 4)` | Signed integer division |
| 421 | `0x5da2fc` | **INT_ADD** | `(unique, 0x10000171, 1)` | `(unique, 0x10000173, 1), (unique, 0x10000174, 1)` | Integer addition |
| 422 | `0x5da2fc` | **INT_MULT** | `(unique, 0x10000174, 1)` | `(unique, 0x10000175, 1), (const, 0xf6, 1)` | Integer multiplication |
| 423 | `0x5da300` | **INT_ADD** | `(unique, 0x74800, 1)` | `(unique, 0x10000171, 1), (const, 0x30, 1)` | Integer addition |
| 424 | `0x5da304` | **INT_SUB** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer subtraction |
| 425 | `0x5da308` | **PTRADD** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 426 | `0x5da308` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4060, 8), (unique, 0x74800, 1)` | Store value to memory address |
| 427 | `0x5da308` | **SUBPIECE** | `(unique, 0x10000173, 1)` | `(register, 0x4098, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 428 | `0x5da308` | **SUBPIECE** | `(unique, 0x10000175, 1)` | `(unique, 0x10000197, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 429 | `0x5da308` | **INDIRECT** | `(ram, 0xcc288c, 1)` | `(ram, 0xcc288c, 1), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x5da308` | **INDIRECT** | `(ram, 0xcc290c, 1)` | `(ram, 0xcc290c, 1), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x5da30c` | **INT_ZEXT** | `(register, 0x4098, 8)` | `(unique, 0x10000197, 4)` | Zero-extend integer to a larger bit-width |
| 432 | `0x5da310` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 433 | `0x5da310` | **CBRANCH** | `` | `(ram, 0x5da2ec, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 434 | `0x5da310` | **COPY** | `(unique, 0x10000344, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 435 | `0x5da314` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer addition |
| 436 | `0x5da314` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x7cb00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 437 | `0x5da314` | **MULTIEQUAL** | `(ram, 0xcc288c, 1)` | `(ram, 0xcc288c, 1), (ram, 0xcc288c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 438 | `0x5da314` | **MULTIEQUAL** | `(ram, 0xcc290c, 1)` | `(ram, 0xcc290c, 1), (ram, 0xcc290c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 439 | `0x5da318` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x100003ea, 4)` | Sign-extend integer to a larger bit-width |
| 440 | `0x5da318` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000294, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 441 | `0x5da318` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1)` | Store value to memory address |
| 442 | `0x5da318` | **INDIRECT** | `(ram, 0xcc288c, 1)` | `(ram, 0xcc288c, 1), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x5da318` | **INDIRECT** | `(ram, 0xcc290c, 1)` | `(ram, 0xcc290c, 1), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x5da318` | **PTRSUB** | `(unique, 0x10000294, 8)` | `(const, 0x0, 8), (const, 0xcc290c, 8)` | Pointer subtraction or struct field offset access |
| 445 | `0x5da318` | **CAST** | `(unique, 0x100003ea, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 446 | `0x5da32c` | **CALL** | `` | `(ram, 0x319af0, 8), (unique, 0x1000020c, 8), (unique, 0x100002b4, 8)` | Direct function call |
| 447 | `0x5da32c` | **INDIRECT** | `(ram, 0xcc288c, 1)` | `(ram, 0xcc288c, 1), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x5da32c` | **INDIRECT** | `(ram, 0xcc290c, 1)` | `(ram, 0xcc290c, 1), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x5da32c` | **PTRSUB** | `(unique, 0x1000020c, 8)` | `(const, 0x0, 8), (const, 0xcc288c, 8)` | Pointer subtraction or struct field offset access |
| 450 | `0x5da32c` | **PTRSUB** | `(unique, 0x100002b4, 8)` | `(const, 0x0, 8), (const, 0xcc290c, 8)` | Pointer subtraction or struct field offset access |
| 451 | `0x5da344` | **CALL** | `` | `(ram, 0x329010, 8), (unique, 0x10000214, 8)` | Direct function call |
| 452 | `0x5da344` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 453 | `0x5da344` | **INDIRECT** | `(ram, 0xcc288c, 1)` | `(ram, 0xcc288c, 1), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x5da344` | **COPY** | `(ram, 0xcc288c, 1)` | `(ram, 0xcc288c, 1)` | Direct copy/assignment of a value |
| 455 | `0x5da344` | **INDIRECT** | `(ram, 0xcc290c, 1)` | `(ram, 0xcc290c, 1), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x5da344` | **COPY** | `(ram, 0xcc290c, 1)` | `(ram, 0xcc290c, 1)` | Direct copy/assignment of a value |
| 457 | `0x5da344` | **PTRSUB** | `(unique, 0x10000214, 8)` | `(const, 0x0, 8), (const, 0xcc288c, 8)` | Pointer subtraction or struct field offset access |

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
| uVar1 | (unique, 0x24300, 4) | ? | — | 64 | 91 | 27 |
| uVar1 | (unique, 0x24300, 4) | ? | — | 180 | 207 | 27 |
| uVar1 | (unique, 0x24300, 4) | ? | — | 297 | 324 | 27 |
| uVar1 | (unique, 0x24300, 4) | ? | — | 411 | 438 | 27 |
| uVar1 | (unique, 0x24300, 4) | ? | — | 525 | 552 | 27 |
| uVar1 | (unique, 0x1000017f, 4) | ? | — | 845 | 2263 | 1418 |
| uVar1 | (unique, 0x10000187, 4) | ? | — | 785 | 2265 | 1480 |
| uVar1 | (unique, 0x1000018f, 4) | ? | — | 728 | 2267 | 1539 |
| uVar1 | (unique, 0x10000197, 4) | ? | — | 671 | 2269 | 1598 |
| bVar2 | (unique, 0x30c00, 1) | ? | — | 38 | 2036 | 1998 |
| bVar2 | (unique, 0x30c00, 1) | ? | — | 147 | 2069 | 1922 |
| bVar2 | (unique, 0x30c00, 1) | ? | — | 267 | 2106 | 1839 |
| bVar2 | (unique, 0x30c00, 1) | ? | — | 381 | 2143 | 1762 |
| bVar2 | (unique, 0x30c00, 1) | ? | — | 495 | 2180 | 1685 |
| sVar3 | (register, 0x4000, 8) | ? | — | 127 | 2464 | 2337 |
| sVar3 | (register, 0x4000, 8) | ? | — | 247 | 2465 | 2218 |
| sVar3 | (register, 0x4000, 8) | ? | — | 361 | 2466 | 2105 |
| sVar3 | (register, 0x4000, 8) | ? | — | 475 | 2467 | 1992 |
| uVar4 | (register, 0x4040, 4) | ? | — | 114 | 2036 | 1922 |
| uVar4 | (register, 0x4040, 4) | ? | — | 230 | 2069 | 1839 |
| uVar4 | (register, 0x4040, 4) | ? | — | 344 | 2106 | 1762 |
| uVar4 | (register, 0x4040, 4) | ? | — | 458 | 2143 | 1685 |
| uVar4 | (register, 0x4040, 4) | ? | — | 572 | 2180 | 1608 |
| uVar5 | (unique, 0x7cb00, 4) | ? | — | 77 | 2498 | 2421 |
| uVar5 | (unique, 0x7cb00, 4) | ? | — | 193 | 2503 | 2310 |
| uVar5 | (unique, 0x7cb00, 4) | ? | — | 310 | 2508 | 2198 |
| uVar5 | (unique, 0x7cb00, 4) | ? | — | 424 | 2513 | 2089 |
| uVar5 | (unique, 0x7cb00, 4) | ? | — | 538 | 2518 | 1980 |
| uVar5 | (register, 0x4048, 4) | ? | — | 114 | 2050 | 1936 |
| uVar5 | (register, 0x4048, 4) | ? | — | 855 | 2050 | 1195 |
| uVar5 | (register, 0x4048, 4) | ? | — | 2047 | 2221 | 174 |
| uVar5 | (register, 0x4048, 4) | ? | — | 2047 | 2052 | 5 |
| uVar5 | (register, 0x4048, 4) | ? | — | 2049 | 2051 | 2 |
| uVar5 | (register, 0x4048, 4) | ? | — | 230 | 2087 | 1857 |
| uVar5 | (register, 0x4048, 4) | ? | — | 795 | 2087 | 1292 |
| uVar5 | (register, 0x4048, 4) | ? | — | 2084 | 2229 | 145 |
| uVar5 | (register, 0x4048, 4) | ? | — | 2084 | 2089 | 5 |
| uVar5 | (register, 0x4048, 4) | ? | — | 2086 | 2088 | 2 |
| uVar5 | (register, 0x4048, 4) | ? | — | 344 | 2124 | 1780 |
| uVar5 | (register, 0x4048, 4) | ? | — | 735 | 2124 | 1389 |
| uVar5 | (register, 0x4048, 4) | ? | — | 2121 | 2237 | 116 |
| uVar5 | (register, 0x4048, 4) | ? | — | 2121 | 2126 | 5 |
| uVar5 | (register, 0x4048, 4) | ? | — | 2123 | 2125 | 2 |
| uVar5 | (register, 0x4048, 4) | ? | — | 458 | 2161 | 1703 |
| uVar5 | (register, 0x4048, 4) | ? | — | 678 | 2161 | 1483 |
| uVar5 | (register, 0x4048, 4) | ? | — | 2158 | 2245 | 87 |
| uVar5 | (register, 0x4048, 4) | ? | — | 2158 | 2163 | 5 |
| uVar5 | (register, 0x4048, 4) | ? | — | 2160 | 2162 | 2 |
| uVar5 | (register, 0x4048, 4) | ? | — | 572 | 2198 | 1626 |
| uVar5 | (register, 0x4048, 4) | ? | — | 621 | 2198 | 1577 |
| uVar5 | (register, 0x4048, 4) | ? | — | 2195 | 2253 | 58 |
| uVar5 | (register, 0x4048, 4) | ? | — | 2195 | 2200 | 5 |
| uVar5 | (register, 0x4048, 4) | ? | — | 2197 | 2199 | 2 |
| uVar6 | (unique, 0x1000031c, 8) | ? | — | 1814 | 2480 | 666 |
| uVar6 | (unique, 0x10000324, 8) | ? | — | 1817 | 2481 | 664 |
| uVar6 | (unique, 0x1000032c, 8) | ? | — | 1820 | 2482 | 662 |
| uVar6 | (unique, 0x10000334, 8) | ? | — | 1823 | 2483 | 660 |
| uVar6 | (register, 0x4050, 8) | ? | — | 840 | 1765 | 925 |
| uVar6 | (register, 0x4050, 8) | ? | — | 803 | 1765 | 962 |
| uVar6 | (register, 0x4050, 8) | ? | — | 840 | 1765 | 925 |
| uVar6 | (register, 0x4050, 8) | ? | — | 780 | 1762 | 982 |
| uVar6 | (register, 0x4050, 8) | ? | — | 743 | 1762 | 1019 |
| uVar6 | (register, 0x4050, 8) | ? | — | 780 | 1762 | 982 |
| uVar6 | (register, 0x4050, 8) | ? | — | 723 | 1759 | 1036 |
| uVar6 | (register, 0x4050, 8) | ? | — | 686 | 1759 | 1073 |
| uVar6 | (register, 0x4050, 8) | ? | — | 723 | 1759 | 1036 |
| uVar6 | (register, 0x4050, 8) | ? | — | 666 | 1756 | 1090 |
| uVar6 | (register, 0x4050, 8) | ? | — | 629 | 1756 | 1127 |
| uVar6 | (register, 0x4050, 8) | ? | — | 666 | 1756 | 1090 |
| uVar6 | (register, 0x4058, 8) | ? | — | 1775 | 1823 | 48 |
| uVar6 | (register, 0x4058, 8) | ? | — | 205 | 1823 | 1618 |
| uVar6 | (register, 0x4058, 8) | ? | — | 1780 | 1820 | 40 |
| uVar6 | (register, 0x4058, 8) | ? | — | 322 | 1820 | 1498 |
| uVar6 | (register, 0x4058, 8) | ? | — | 1785 | 1817 | 32 |
| uVar6 | (register, 0x4058, 8) | ? | — | 436 | 1817 | 1381 |
| uVar6 | (register, 0x4058, 8) | ? | — | 1790 | 1814 | 24 |
| uVar6 | (register, 0x4058, 8) | ? | — | 550 | 1814 | 1264 |
| pcVar7 | (unique, 0x1000033c, 8) | ? | — | 1849 | 2484 | 635 |
| pcVar7 | (unique, 0x10000344, 8) | ? | — | 1849 | 2485 | 636 |
| pcVar7 | (unique, 0x1000034c, 8) | ? | — | 1853 | 2486 | 633 |
| pcVar7 | (unique, 0x10000354, 8) | ? | — | 1853 | 2487 | 634 |
| pcVar7 | (unique, 0x1000035c, 8) | ? | — | 1857 | 2488 | 631 |
| pcVar7 | (unique, 0x10000364, 8) | ? | — | 1857 | 2489 | 632 |
| pcVar7 | (unique, 0x1000036c, 8) | ? | — | 1861 | 2490 | 629 |
| pcVar7 | (unique, 0x10000374, 8) | ? | — | 1861 | 2491 | 630 |
| pcVar7 | (unique, 0x1000037c, 8) | ? | — | 1865 | 2492 | 627 |
| pcVar7 | (unique, 0x10000384, 8) | ? | — | 1865 | 2493 | 628 |
| pcVar7 | (register, 0x4060, 8) | ? | — | 903 | 1865 | 962 |
| pcVar7 | (register, 0x4060, 8) | ? | — | 843 | 1861 | 1018 |
| pcVar7 | (register, 0x4060, 8) | ? | — | 783 | 1857 | 1074 |
| pcVar7 | (register, 0x4060, 8) | ? | — | 726 | 1853 | 1127 |
| pcVar7 | (register, 0x4060, 8) | ? | — | 669 | 1849 | 1180 |
| uVar8 | (register, 0x4050, 8) | ? | — | 900 | 1768 | 868 |
| uVar8 | (register, 0x4050, 8) | ? | — | 863 | 1768 | 905 |
| uVar8 | (register, 0x4050, 8) | ? | — | 900 | 1768 | 868 |
| uVar8 | (register, 0x4058, 8) | ? | — | 1770 | 1826 | 56 |
| uVar8 | (register, 0x4058, 8) | ? | — | 63 | 1826 | 1763 |
| uVar8 | (register, 0x4058, 8) | ? | — | 89 | 1826 | 1737 |
| uVar8 | (register, 0x4098, 8) | ? | — | 1979 | 2257 | 278 |
| uVar8 | (register, 0x4098, 8) | ? | — | 31 | 2480 | 2449 |
| uVar8 | (register, 0x4098, 8) | ? | — | 671 | 1982 | 1311 |
| uVar8 | (register, 0x40a0, 8) | ? | — | 1988 | 2249 | 261 |
| uVar8 | (register, 0x40a0, 8) | ? | — | 32 | 2481 | 2449 |
| uVar8 | (register, 0x40a0, 8) | ? | — | 728 | 1991 | 1263 |
| uVar8 | (register, 0x40b0, 8) | ? | — | 1997 | 2233 | 236 |
| uVar8 | (register, 0x40b0, 8) | ? | — | 34 | 2483 | 2449 |
| uVar8 | (register, 0x40b0, 8) | ? | — | 845 | 2000 | 1155 |
| uVar8 | (register, 0x40b8, 8) | ? | — | 2006 | 2241 | 235 |
| uVar8 | (register, 0x40b8, 8) | ? | — | 33 | 2482 | 2449 |
| uVar8 | (register, 0x40b8, 8) | ? | — | 785 | 2009 | 1224 |
| Num1 | (unique, 0x56900, 4) | ? | — | 913 | 2042 | 1129 |
| Num1 | (unique, 0x10000051, 4) | ? | — | 44 | 2496 | 2452 |
| Num1 | (unique, 0x1000038c, 4) | ? | — | 2028 | 2494 | 466 |
| Num1 | (unique, 0x10000390, 4) | ? | — | 2028 | 2495 | 467 |
| Num1 | (register, 0x4000, 4) | ? | — | 2028 | 2261 | 233 |
| Num1 | (register, 0x4000, 4) | ? | — | 38 | 2042 | 2004 |
| Num3 | (unique, 0x56900, 4) | ? | — | 271 | 2115 | 1844 |
| Num3 | (unique, 0x100000aa, 4) | ? | — | 277 | 2506 | 2229 |
| Num3 | (register, 0x4010, 4) | ? | — | 267 | 2115 | 1848 |
| Num2 | (unique, 0x56900, 4) | ? | — | 154 | 2078 | 1924 |
| Num2 | (unique, 0x1000007d, 4) | ? | — | 160 | 2501 | 2341 |
| Num2 | (register, 0x4008, 4) | ? | — | 147 | 2078 | 1931 |
| Num5 | (unique, 0x56900, 4) | ? | — | 499 | 2189 | 1690 |
| Num5 | (unique, 0x10000104, 4) | ? | — | 505 | 2516 | 2011 |
| Num5 | (register, 0x4020, 4) | ? | — | 495 | 2189 | 1694 |
| Num4 | (unique, 0x56900, 4) | ? | — | 385 | 2152 | 1767 |
| Num4 | (unique, 0x100000d7, 4) | ? | — | 391 | 2511 | 2120 |
| Num4 | (register, 0x4018, 4) | ? | — | 381 | 2152 | 1771 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Num1 | typedef Int32 sdword | 6 |
| Num3 | typedef Int32 sdword | 3 |
| Num2 | typedef Int32 sdword | 3 |
| Num5 | typedef Int32 sdword | 3 |
| Num4 | typedef Int32 sdword | 3 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar5 | (register, 0x4048, 4) | 0x5d9fc0 | INT_ADD@0x5d9fc8 |
| uVar5 | (register, 0x4048, 4) | 0x5d9f74 | INT_ADD@0x5d9f7c, INT_AND@0x5d9f88, MULTIEQUAL@0x5d9fc0 |
| uVar5 | (register, 0x4048, 4) | 0x5d9f48 | SUBPIECE@0x5d9f54 |
| uVar5 | (register, 0x4048, 4) | 0x5da09c | INT_ADD@0x5da0a4 |
| uVar5 | (register, 0x4048, 4) | 0x5da050 | INT_ADD@0x5da058, INT_AND@0x5da064, MULTIEQUAL@0x5da09c |
| uVar5 | (register, 0x4048, 4) | 0x5da024 | SUBPIECE@0x5da030 |
| uVar5 | (register, 0x4048, 4) | 0x5da174 | INT_ADD@0x5da174 |
| uVar5 | (register, 0x4048, 4) | 0x5da130 | INT_ADD@0x5da130, INT_AND@0x5da13c, MULTIEQUAL@0x5da174 |
| uVar5 | (register, 0x4048, 4) | 0x5da104 | SUBPIECE@0x5da110 |
| uVar5 | (register, 0x4048, 4) | 0x5da244 | INT_ADD@0x5da244 |
| uVar5 | (register, 0x4048, 4) | 0x5da200 | INT_ADD@0x5da200, INT_AND@0x5da20c, MULTIEQUAL@0x5da244 |
| uVar5 | (register, 0x4048, 4) | 0x5da1d4 | SUBPIECE@0x5da1e0 |
| uVar5 | (register, 0x4048, 4) | 0x5da314 | INT_ADD@0x5da314 |
| uVar5 | (register, 0x4048, 4) | 0x5da2d0 | INT_ADD@0x5da2d0, INT_AND@0x5da2dc, MULTIEQUAL@0x5da314 |
| uVar5 | (register, 0x4048, 4) | 0x5da2a4 | SUBPIECE@0x5da2b0 |
| uVar6 | (register, 0x4050, 8) | 0x5da074 | INT_SUB@0x5da08c |
| uVar6 | (register, 0x4050, 8) | 0x5da14c | INT_SUB@0x5da164 |
| uVar6 | (register, 0x4050, 8) | 0x5da21c | INT_SUB@0x5da234 |
| uVar6 | (register, 0x4050, 8) | 0x5da2ec | INT_SUB@0x5da304 |
| uVar6 | (register, 0x4058, 8) | 0x5da024 | SUBPIECE@0x5da024 |
| uVar6 | (register, 0x4058, 8) | 0x5da104 | SUBPIECE@0x5da104 |
| uVar6 | (register, 0x4058, 8) | 0x5da1d4 | SUBPIECE@0x5da1d4 |
| uVar6 | (register, 0x4058, 8) | 0x5da2a4 | SUBPIECE@0x5da2a4 |
| pcVar7 | (register, 0x4060, 8) | 0x5d9f98 | PTRADD@0x5d9fb4, STORE@0x5d9fb4 |
| pcVar7 | (register, 0x4060, 8) | 0x5da074 | PTRADD@0x5da090, STORE@0x5da090 |
| pcVar7 | (register, 0x4060, 8) | 0x5da14c | PTRADD@0x5da168, STORE@0x5da168 |
| pcVar7 | (register, 0x4060, 8) | 0x5da21c | PTRADD@0x5da238, STORE@0x5da238 |
| pcVar7 | (register, 0x4060, 8) | 0x5da2ec | PTRADD@0x5da308, STORE@0x5da308 |
| uVar8 | (register, 0x4050, 8) | 0x5d9f98 | INT_SUB@0x5d9fb0 |
| uVar8 | (register, 0x4058, 8) | 0x5d9f48 | SUBPIECE@0x5d9f48 |
| uVar8 | (register, 0x4098, 8) | 0x5da2ec | SUBPIECE@0x5da2ec, SUBPIECE@0x5da308 |
| uVar8 | (register, 0x40a0, 8) | 0x5da21c | SUBPIECE@0x5da21c, SUBPIECE@0x5da238 |
| uVar8 | (register, 0x40b0, 8) | 0x5da074 | SUBPIECE@0x5da074, SUBPIECE@0x5da090 |
| uVar8 | (register, 0x40b8, 8) | 0x5da14c | SUBPIECE@0x5da14c, SUBPIECE@0x5da168 |
| Num1 | (unique, 0x10000051, 4) | 0x5d9f2c | INT_MULT@0x5d9f2c, CAST@0x5d9f44, COPY@0x5d9f94 |
| Num1 | (register, 0x4000, 4) | 0x5d9f98 | INT_SDIV@0x5d9fa4, SUBPIECE@0x5d9fb4 |
| Num3 | (unique, 0x100000aa, 4) | 0x5da0e8 | CAST@0x5d9efc, INT_MULT@0x5da0e8 |
| Num2 | (unique, 0x1000007d, 4) | 0x5da008 | CAST@0x5d9f00, INT_MULT@0x5da008 |
| Num5 | (unique, 0x10000104, 4) | 0x5da288 | CAST@0x5d9ef4, INT_MULT@0x5da288 |
| Num4 | (unique, 0x100000d7, 4) | 0x5da1b8 | CAST@0x5d9ef8, INT_MULT@0x5da1b8 |

### SSA Def-Use Graph

Nodes: 128 | Edges: 334

## Decompiler AST

Nodes: 963 | Edges: 962

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5d9ee0 | — |
| block_1 | BlockNode | B1 | 0x5d9f14 | — |
| block_2 | BlockNode | B2 | 0x5d9f2c | — |
| block_3 | BlockNode | B3 | 0x5d9f70 | — |
| block_4 | BlockNode | B4 | 0x5d9f38 | — |
| block_5 | BlockNode | B5 | 0x5d9f48 | — |
| block_6 | BlockNode | B6 | 0x5d9f64 | — |
| block_7 | BlockNode | B7 | 0x5d9f74 | — |
| block_8 | BlockNode | B8 | 0x5d9f98 | — |
| block_9 | BlockNode | B9 | 0x5d9fc0 | — |
| block_10 | BlockNode | B10 | 0x5d9ff0 | — |
| block_11 | BlockNode | B11 | 0x5da008 | — |
| block_12 | BlockNode | B12 | 0x5da04c | — |
| block_13 | BlockNode | B13 | 0x5da014 | — |
| block_14 | BlockNode | B14 | 0x5da024 | — |
| block_15 | BlockNode | B15 | 0x5da040 | — |
| block_16 | BlockNode | B16 | 0x5da050 | — |
| block_17 | BlockNode | B17 | 0x5da074 | — |
| block_18 | BlockNode | B18 | 0x5da09c | — |
| block_19 | BlockNode | B19 | 0x5da0d8 | — |
| block_20 | BlockNode | B20 | 0x5da0e8 | — |
| block_21 | BlockNode | B21 | 0x5da12c | — |
| block_22 | BlockNode | B22 | 0x5da0f4 | — |
| block_23 | BlockNode | B23 | 0x5da104 | — |
| block_24 | BlockNode | B24 | 0x5da120 | — |
| block_25 | BlockNode | B25 | 0x5da130 | — |
| block_26 | BlockNode | B26 | 0x5da14c | — |
| block_27 | BlockNode | B27 | 0x5da174 | — |
| block_28 | BlockNode | B28 | 0x5da1a8 | — |
| block_29 | BlockNode | B29 | 0x5da1b8 | — |
| block_30 | BlockNode | B30 | 0x5da1fc | — |
| block_31 | BlockNode | B31 | 0x5da1c4 | — |
| block_32 | BlockNode | B32 | 0x5da1d4 | — |
| block_33 | BlockNode | B33 | 0x5da1f0 | — |
| block_34 | BlockNode | B34 | 0x5da200 | — |
| block_35 | BlockNode | B35 | 0x5da21c | — |
| block_36 | BlockNode | B36 | 0x5da244 | — |
| block_37 | BlockNode | B37 | 0x5da278 | — |
| block_38 | BlockNode | B38 | 0x5da288 | — |
| block_39 | BlockNode | B39 | 0x5da2cc | — |
| block_40 | BlockNode | B40 | 0x5da294 | — |
| block_41 | BlockNode | B41 | 0x5da2a4 | — |
| block_42 | BlockNode | B42 | 0x5da2c0 | — |
| block_43 | BlockNode | B43 | 0x5da2d0 | — |
| block_44 | BlockNode | B44 | 0x5da2ec | — |
| block_45 | BlockNode | B45 | 0x5da314 | — |
| stmt_0 | StmtNode | assignment | 0x5d9ef4 | 0 |
| expr_1 | ExprNode | (register, 0x4098, 8) (unique, 0x100003dc, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x5d9ef4 | 1 |
| expr_3 | ExprNode | (unique, 0x100003dc, 4) (unique, 0x10000104, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x5d9ef8 | 2 |
| expr_5 | ExprNode | (register, 0x40a0, 8) (unique, 0x100003ca, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x5d9ef8 | 3 |
| expr_7 | ExprNode | (unique, 0x100003ca, 4) (unique, 0x100000d7, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x5d9efc | 4 |
| expr_9 | ExprNode | (register, 0x40b8, 8) (unique, 0x100003b8, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x5d9efc | 5 |
| expr_11 | ExprNode | (unique, 0x100003b8, 4) (unique, 0x100000aa, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x5d9f00 | 6 |
| expr_13 | ExprNode | (register, 0x40b0, 8) (unique, 0x100003a6, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x5d9f00 | 7 |
| expr_15 | ExprNode | (unique, 0x100003a6, 4) (unique, 0x1000007d, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x5d9f08 | 8 |
| expr_17 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x5d9f08 | 9 |
| expr_19 | ExprNode | None (ram, 0x5d9f14, 1), (unique, 0x30c00, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x5d9f20 | 10 |
| expr_21 | ExprNode | (unique, 0x56900, 4) (register, 0x4000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x5d9f24 | 11 |
| expr_23 | ExprNode | (ram, 0xcc288c, 1) (const, 0x2d, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x5d9f2c | 12 |
| expr_25 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x10000051, 4), (const, 0x10000, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x5d9f2c | 13 |
| expr_27 | ExprNode | (register, 0x4040, 4) (unique, 0x30c00, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x5d9f2c | 14 |
| expr_29 | ExprNode | (unique, 0x10000051, 4) (unique, 0x56900, 4), (register, 0x4000, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x5d9f2c | 15 |
| expr_31 | ExprNode | (ram, 0xcc288c, 1) (ram, 0xcc288c, 1), (ram, 0xcc288c, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x5d9f34 | 16 |
| expr_33 | ExprNode | (unique, 0x2b00, 1) (unique, 0x4fd00, 4), (const, 0x90001, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x5d9f34 | 17 |
| expr_35 | ExprNode | None (ram, 0x5d9f70, 1), (unique, 0x2b00, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x5d9f3c | 18 |
| expr_37 | ExprNode | (register, 0x4048, 4) (const, 0x1, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x5d9f44 | 19 |
| expr_39 | ExprNode | (register, 0x4058, 8) (unique, 0x10000394, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x5d9f44 | 20 |
| expr_41 | ExprNode | (unique, 0x10000394, 4) (unique, 0x10000051, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x5d9f48 | 21 |
| expr_43 | ExprNode | (unique, 0x24300, 4) (register, 0x4058, 4), (const, 0xffff, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x5d9f48 | 22 |
| expr_45 | ExprNode | (register, 0x4058, 4) (register, 0x4058, 8), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x5d9f48 | 23 |
| expr_47 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (register, 0x4058, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5d9f48 | 24 |
| expr_49 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (unique, 0x7cb00, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x5d9f4c | 25 |
| expr_51 | ExprNode | (unique, 0x7c800, 2) (unique, 0x10000145, 2), (const, 0x1, 2) | — | — |
| stmt_52 | StmtNode | assignment | 0x5d9f50 | 26 |
| expr_53 | ExprNode | (unique, 0x85000, 8) (unique, 0x24300, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x5d9f54 | 27 |
| expr_55 | ExprNode | (unique, 0x7cb00, 4) (unique, 0x10000398, 2) | — | — |
| stmt_56 | StmtNode | assignment | 0x5d9f54 | 28 |
| expr_57 | ExprNode | (unique, 0x10000145, 2) (register, 0x4048, 4), (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x5d9f54 | 29 |
| expr_59 | ExprNode | (unique, 0x10000398, 2) (unique, 0x7c800, 2) | — | — |
| stmt_60 | StmtNode | assignment | 0x5d9f5c | 30 |
| expr_61 | ExprNode | (register, 0x4058, 8) (unique, 0x85000, 8), (const, 0xa, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5d9f60 | 31 |
| expr_63 | ExprNode | (unique, 0x1d00, 1) (const, 0x63, 4), (unique, 0x24300, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x5d9f60 | 32 |
| expr_65 | ExprNode | None (ram, 0x5d9f48, 1), (unique, 0x1d00, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x5d9f68 | 33 |
| expr_67 | ExprNode | (unique, 0x2800, 1) (const, 0x0, 4), (unique, 0x1000039a, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x5d9f68 | 34 |
| expr_69 | ExprNode | None (ram, 0x5d9f74, 1), (unique, 0x2800, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x5d9f68 | 35 |
| expr_71 | ExprNode | (unique, 0x1000039a, 4) (unique, 0x7cb00, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x5d9f70 | 36 |
| expr_73 | ExprNode | (register, 0x4048, 4) (const, 0x1, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x5d9f74 | 37 |
| expr_75 | ExprNode | (register, 0x4048, 4) (unique, 0x7cb00, 4), (register, 0x4048, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x5d9f7c | 38 |
| expr_77 | ExprNode | (unique, 0x23d00, 4) (register, 0x4040, 4), (register, 0x4048, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x5d9f84 | 39 |
| expr_79 | ExprNode | (unique, 0x78c00, 4) (unique, 0x23d00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x5d9f88 | 40 |
| expr_81 | ExprNode | (unique, 0x24300, 4) (register, 0x4048, 4), (const, 0xffff, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x5d9f88 | 41 |
| expr_83 | ExprNode | (register, 0x4050, 8) (unique, 0x24300, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x5d9f90 | 42 |
| expr_85 | ExprNode | (unique, 0xb700, 8) (unique, 0x1000039e, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x5d9f90 | 43 |
| expr_87 | ExprNode | (unique, 0x22800, 8) (unique, 0x100001a4, 8), (unique, 0xb700, 8), (const, 0x... | — | — |
| stmt_88 | StmtNode | assignment | 0x5d9f90 | 44 |
| expr_89 | ExprNode | (unique, 0x100001a4, 8) (const, 0x0, 8), (const, 0xcc288c, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x5d9f90 | 45 |
| expr_91 | ExprNode | (unique, 0x1000039e, 4) (unique, 0x78c00, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x5d9f94 | 46 |
| expr_93 | ExprNode | (unique, 0x1000037c, 8) (unique, 0x22800, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x5d9f94 | 47 |
| expr_95 | ExprNode | (unique, 0x1000038c, 4) (unique, 0x10000051, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x5d9f98 | 48 |
| expr_97 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (register, 0x4050, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x5d9f98 | 49 |
| expr_99 | ExprNode | (register, 0x4060, 8) (unique, 0x1000037c, 8), (unique, 0x10000384, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x5d9f98 | 50 |
| expr_101 | ExprNode | (register, 0x4000, 4) (unique, 0x1000038c, 4), (unique, 0x10000390, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x5d9f98 | 51 |
| expr_103 | ExprNode | (ram, 0xcc288c, 1) (ram, 0xcc288c, 1), (ram, 0xcc288c, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x5d9f98 | 52 |
| expr_105 | ExprNode | (ram, 0xcc290c, 1) (ram, 0xcc290c, 1), (ram, 0xcc290c, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x5d9fa4 | 53 |
| expr_107 | ExprNode | (unique, 0x10000177, 4) (register, 0x4000, 4), (const, 0xa, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x5d9fa8 | 54 |
| expr_109 | ExprNode | (unique, 0x10000149, 1) (unique, 0x1000014b, 1), (unique, 0x1000014c, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x5d9fa8 | 55 |
| expr_111 | ExprNode | (unique, 0x1000014c, 1) (unique, 0x1000014d, 1), (const, 0xf6, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x5d9fac | 56 |
| expr_113 | ExprNode | (unique, 0x74800, 1) (unique, 0x10000149, 1), (const, 0x30, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x5d9fb0 | 57 |
| expr_115 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x5d9fb4 | 58 |
| expr_117 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 8), (const, 0xffffffffffffffff, 8), ... | — | — |
| stmt_118 | StmtNode | store | 0x5d9fb4 | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (register, 0x4060, 8), (unique, 0x74800, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x5d9fb4 | 60 |
| expr_121 | ExprNode | (unique, 0x1000014b, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x5d9fb4 | 61 |
| expr_123 | ExprNode | (unique, 0x1000014d, 1) (unique, 0x10000177, 4), (const, 0x0, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x5d9fb4 | 62 |
| expr_125 | ExprNode | (ram, 0xcc288c, 1) (ram, 0xcc288c, 1), (const, 0x388, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x5d9fb4 | 63 |
| expr_127 | ExprNode | (ram, 0xcc290c, 1) (ram, 0xcc290c, 1), (const, 0x388, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x5d9fbc | 64 |
| expr_129 | ExprNode | (unique, 0x31400, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | branch | 0x5d9fbc | 65 |
| expr_131 | ExprNode | None (ram, 0x5d9f98, 1), (unique, 0x31400, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x5d9fbc | 66 |
| expr_133 | ExprNode | (unique, 0x10000384, 8) (register, 0x4060, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x5d9fbc | 67 |
| expr_135 | ExprNode | (unique, 0x10000390, 4) (unique, 0x10000177, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x5d9fc0 | 68 |
| expr_137 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (unique, 0x7cb00, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x5d9fc0 | 69 |
| expr_139 | ExprNode | (ram, 0xcc288c, 1) (ram, 0xcc288c, 1), (ram, 0xcc288c, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x5d9fc0 | 70 |
| expr_141 | ExprNode | (ram, 0xcc290c, 1) (ram, 0xcc290c, 1), (ram, 0xcc290c, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x5d9fc8 | 71 |
| expr_143 | ExprNode | (unique, 0x23d00, 4) (register, 0x4040, 4), (register, 0x4048, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x5d9fd0 | 72 |
| expr_145 | ExprNode | (unique, 0xb700, 8) (unique, 0x100003a2, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x5d9fd0 | 73 |
| expr_147 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001ac, 8), (unique, 0xb700, 8), (const, 0x1... | — | — |
| stmt_148 | StmtNode | store | 0x5d9fd0 | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x5d9fd0 | 75 |
| expr_151 | ExprNode | (ram, 0xcc288c, 1) (ram, 0xcc288c, 1), (const, 0x7d, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x5d9fd0 | 76 |
| expr_153 | ExprNode | (ram, 0xcc290c, 1) (ram, 0xcc290c, 1), (const, 0x7d, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x5d9fd0 | 77 |
| expr_155 | ExprNode | (unique, 0x100001ac, 8) (const, 0x0, 8), (const, 0xcc288c, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x5d9fd0 | 78 |
| expr_157 | ExprNode | (unique, 0x100003a2, 4) (unique, 0x23d00, 4) | — | — |
| stmt_158 | StmtNode | call | 0x5d9fd4 | 79 |
| expr_159 | ExprNode | (register, 0x4000, 8) (ram, 0x322d40, 8), (unique, 0x100001b4, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x5d9fd4 | 80 |
| expr_161 | ExprNode | (ram, 0xcc288c, 1) (ram, 0xcc288c, 1), (const, 0x7f, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x5d9fd4 | 81 |
| expr_163 | ExprNode | (ram, 0xcc290c, 1) (ram, 0xcc290c, 1), (const, 0x7f, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x5d9fd4 | 82 |
| expr_165 | ExprNode | (unique, 0x100001b4, 8) (const, 0x0, 8), (const, 0xcc288c, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x5d9fdc | 83 |
| expr_167 | ExprNode | (unique, 0x24100, 8) (unique, 0x100001bc, 8), (register, 0x4000, 8), (const, ... | — | — |
| stmt_168 | StmtNode | assignment | 0x5d9fdc | 84 |
| expr_169 | ExprNode | (unique, 0x100001bc, 8) (const, 0x0, 8), (const, 0xcc288c, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x5d9fe4 | 85 |
| expr_171 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000021c, 8), (unique, 0x100002bc, 8), (const,... | — | — |
| stmt_172 | StmtNode | store | 0x5d9fe4 | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x5d9fe4 | 87 |
| expr_175 | ExprNode | (ram, 0xcc288c, 1) (ram, 0xcc288c, 1), (const, 0x8d, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x5d9fe4 | 88 |
| expr_177 | ExprNode | (ram, 0xcc290c, 1) (ram, 0xcc290c, 1), (const, 0x8d, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x5d9fe4 | 89 |
| expr_179 | ExprNode | (unique, 0x1000021c, 8) (const, 0x0, 8), (const, 0xcc288c, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x5d9fe4 | 90 |
| expr_181 | ExprNode | (unique, 0x100002bc, 8) (register, 0x4000, 8), (const, 0x2, 8) | — | — |
| stmt_182 | StmtNode | store | 0x5d9fe8 | 91 |
| expr_183 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002dc, 8), (const, 0x20, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x5d9fe8 | 92 |
| expr_185 | ExprNode | (ram, 0xcc288c, 1) (ram, 0xcc288c, 1), (const, 0x90, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x5d9fe8 | 93 |
| expr_187 | ExprNode | (ram, 0xcc290c, 1) (ram, 0xcc290c, 1), (const, 0x90, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x5d9fe8 | 94 |
| expr_189 | ExprNode | (unique, 0x100002dc, 8) (unique, 0x24100, 8), (const, 0x0, 8), (const, 0x1, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x5d9fe8 | 95 |
| expr_191 | ExprNode | (unique, 0x100002e4, 8) (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_192 | StmtNode | store | 0x5d9fe8 | 96 |
| expr_193 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002e4, 8), (const, 0x20, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x5d9fec | 97 |
| expr_195 | ExprNode | (unique, 0x30c00, 1) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_196 | StmtNode | branch | 0x5d9fec | 98 |
| expr_197 | ExprNode | None (ram, 0x5da008, 1), (unique, 0x30c00, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x5d9ffc | 99 |
| expr_199 | ExprNode | (unique, 0x56900, 4) (register, 0x4008, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x5da000 | 100 |
| expr_201 | ExprNode | (ram, 0xcc290c, 1) (const, 0x2d, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x5da008 | 101 |
| expr_203 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x1000007d, 4), (const, 0x10000, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x5da008 | 102 |
| expr_205 | ExprNode | (register, 0x4040, 4) (unique, 0x30c00, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x5da008 | 103 |
| expr_207 | ExprNode | (unique, 0x1000007d, 4) (register, 0x4008, 4), (unique, 0x56900, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x5da008 | 104 |
| expr_209 | ExprNode | (ram, 0xcc290c, 1) (ram, 0xcc290c, 1), (ram, 0xcc290c, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x5da010 | 105 |
| expr_211 | ExprNode | (unique, 0x2b00, 1) (unique, 0x4fd00, 4), (const, 0x90001, 4) | — | — |
| stmt_212 | StmtNode | branch | 0x5da010 | 106 |
| expr_213 | ExprNode | None (ram, 0x5da04c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x5da018 | 107 |
| expr_215 | ExprNode | (register, 0x4048, 4) (const, 0x1, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x5da020 | 108 |
| expr_217 | ExprNode | (unique, 0x10000334, 8) (register, 0x40b0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x5da024 | 109 |
| expr_219 | ExprNode | (unique, 0x24300, 4) (register, 0x4058, 4), (const, 0xffff, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x5da024 | 110 |
| expr_221 | ExprNode | (register, 0x4058, 4) (register, 0x4058, 8), (const, 0x0, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x5da024 | 111 |
| expr_223 | ExprNode | (register, 0x4058, 8) (unique, 0x10000334, 8), (register, 0x4058, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x5da024 | 112 |
| expr_225 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (unique, 0x7cb00, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x5da028 | 113 |
| expr_227 | ExprNode | (unique, 0x7c800, 2) (unique, 0x1000014f, 2), (const, 0x1, 2) | — | — |
| stmt_228 | StmtNode | assignment | 0x5da02c | 114 |
| expr_229 | ExprNode | (unique, 0x85000, 8) (unique, 0x24300, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x5da030 | 115 |
| expr_231 | ExprNode | (unique, 0x7cb00, 4) (unique, 0x100003aa, 2) | — | — |
| stmt_232 | StmtNode | assignment | 0x5da030 | 116 |
| expr_233 | ExprNode | (unique, 0x1000014f, 2) (register, 0x4048, 4), (const, 0x0, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x5da030 | 117 |
| expr_235 | ExprNode | (unique, 0x100003aa, 2) (unique, 0x7c800, 2) | — | — |
| stmt_236 | StmtNode | assignment | 0x5da038 | 118 |
| expr_237 | ExprNode | (register, 0x4058, 8) (unique, 0x85000, 8), (const, 0xa, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x5da03c | 119 |
| expr_239 | ExprNode | (unique, 0x1d00, 1) (const, 0x63, 4), (unique, 0x24300, 4) | — | — |
| stmt_240 | StmtNode | branch | 0x5da03c | 120 |
| expr_241 | ExprNode | None (ram, 0x5da024, 1), (unique, 0x1d00, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x5da044 | 121 |
| expr_243 | ExprNode | (unique, 0x2800, 1) (const, 0x0, 4), (unique, 0x100003ac, 4) | — | — |
| stmt_244 | StmtNode | branch | 0x5da044 | 122 |
| expr_245 | ExprNode | None (ram, 0x5da050, 1), (unique, 0x2800, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x5da044 | 123 |
| expr_247 | ExprNode | (unique, 0x100003ac, 4) (unique, 0x7cb00, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x5da04c | 124 |
| expr_249 | ExprNode | (register, 0x4048, 4) (const, 0x1, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x5da050 | 125 |
| expr_251 | ExprNode | (register, 0x4048, 4) (unique, 0x7cb00, 4), (register, 0x4048, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x5da058 | 126 |
| expr_253 | ExprNode | (unique, 0x23d00, 4) (register, 0x4040, 4), (register, 0x4048, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x5da060 | 127 |
| expr_255 | ExprNode | (unique, 0x78c00, 4) (unique, 0x23d00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x5da064 | 128 |
| expr_257 | ExprNode | (unique, 0x24300, 4) (register, 0x4048, 4), (const, 0xffff, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x5da064 | 129 |
| expr_259 | ExprNode | (register, 0x4050, 8) (unique, 0x24300, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x5da06c | 130 |
| expr_261 | ExprNode | (unique, 0xb700, 8) (unique, 0x100003b0, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x5da06c | 131 |
| expr_263 | ExprNode | (unique, 0x22800, 8) (unique, 0x1000025c, 8), (unique, 0xb700, 8), (const, 0x... | — | — |
| stmt_264 | StmtNode | assignment | 0x5da06c | 132 |
| expr_265 | ExprNode | (unique, 0x1000025c, 8) (const, 0x0, 8), (const, 0xcc290c, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x5da06c | 133 |
| expr_267 | ExprNode | (unique, 0x100003b0, 4) (unique, 0x78c00, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x5da070 | 134 |
| expr_269 | ExprNode | (unique, 0x1000036c, 8) (unique, 0x22800, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x5da074 | 135 |
| expr_271 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (register, 0x4050, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x5da074 | 136 |
| expr_273 | ExprNode | (register, 0x4060, 8) (unique, 0x1000036c, 8), (unique, 0x10000374, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x5da074 | 137 |
| expr_275 | ExprNode | (register, 0x40b0, 4) (register, 0x40b0, 8), (const, 0x0, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x5da074 | 138 |
| expr_277 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (register, 0x40b0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x5da074 | 139 |
| expr_279 | ExprNode | (ram, 0xcc288c, 1) (ram, 0xcc288c, 1), (ram, 0xcc288c, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x5da074 | 140 |
| expr_281 | ExprNode | (ram, 0xcc290c, 1) (ram, 0xcc290c, 1), (ram, 0xcc290c, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x5da080 | 141 |
| expr_283 | ExprNode | (unique, 0x1000017f, 4) (register, 0x40b0, 4), (const, 0xa, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x5da084 | 142 |
| expr_285 | ExprNode | (unique, 0x10000153, 1) (unique, 0x10000155, 1), (unique, 0x10000156, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x5da084 | 143 |
| expr_287 | ExprNode | (unique, 0x10000156, 1) (unique, 0x10000157, 1), (const, 0xf6, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x5da088 | 144 |
| expr_289 | ExprNode | (unique, 0x74800, 1) (unique, 0x10000153, 1), (const, 0x30, 1) | — | — |
| stmt_290 | StmtNode | assignment | 0x5da08c | 145 |
| expr_291 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x5da090 | 146 |
| expr_293 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 8), (const, 0xffffffffffffffff, 8), ... | — | — |
| stmt_294 | StmtNode | store | 0x5da090 | 147 |
| expr_295 | ExprNode | None (const, 0x1b1, 4), (register, 0x4060, 8), (unique, 0x74800, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x5da090 | 148 |
| expr_297 | ExprNode | (unique, 0x10000155, 1) (register, 0x40b0, 8), (const, 0x0, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x5da090 | 149 |
| expr_299 | ExprNode | (unique, 0x10000157, 1) (unique, 0x1000017f, 4), (const, 0x0, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x5da090 | 150 |
| expr_301 | ExprNode | (ram, 0xcc288c, 1) (ram, 0xcc288c, 1), (const, 0x34c, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x5da090 | 151 |
| expr_303 | ExprNode | (ram, 0xcc290c, 1) (ram, 0xcc290c, 1), (const, 0x34c, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x5da094 | 152 |
| expr_305 | ExprNode | (register, 0x40b0, 8) (unique, 0x1000017f, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x5da098 | 153 |
| expr_307 | ExprNode | (unique, 0x31400, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | branch | 0x5da098 | 154 |
| expr_309 | ExprNode | None (ram, 0x5da074, 1), (unique, 0x31400, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x5da098 | 155 |
| expr_311 | ExprNode | (unique, 0x10000374, 8) (register, 0x4060, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x5da09c | 156 |
| expr_313 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (unique, 0x7cb00, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x5da09c | 157 |
| expr_315 | ExprNode | (ram, 0xcc288c, 1) (ram, 0xcc288c, 1), (ram, 0xcc288c, 1) | — | — |
| stmt_316 | StmtNode | assignment | 0x5da09c | 158 |
| expr_317 | ExprNode | (ram, 0xcc290c, 1) (ram, 0xcc290c, 1), (ram, 0xcc290c, 1) | — | — |
| stmt_318 | StmtNode | assignment | 0x5da0a4 | 159 |
| expr_319 | ExprNode | (unique, 0x23d00, 4) (register, 0x4040, 4), (register, 0x4048, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x5da0b0 | 160 |
| expr_321 | ExprNode | (unique, 0xb700, 8) (unique, 0x100003b4, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x5da0b0 | 161 |
| expr_323 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000264, 8), (unique, 0xb700, 8), (const, 0x1... | — | — |
| stmt_324 | StmtNode | store | 0x5da0b0 | 162 |
| expr_325 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x5da0b0 | 163 |
| expr_327 | ExprNode | (ram, 0xcc288c, 1) (ram, 0xcc288c, 1), (const, 0xf2, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x5da0b0 | 164 |
| expr_329 | ExprNode | (ram, 0xcc290c, 1) (ram, 0xcc290c, 1), (const, 0xf2, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x5da0b0 | 165 |
| expr_331 | ExprNode | (unique, 0x10000264, 8) (const, 0x0, 8), (const, 0xcc290c, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x5da0b0 | 166 |
| expr_333 | ExprNode | (unique, 0x100003b4, 4) (unique, 0x23d00, 4) | — | — |
| stmt_334 | StmtNode | call | 0x5da0b4 | 167 |
| expr_335 | ExprNode | None (ram, 0x319af0, 8), (unique, 0x100001c4, 8), (unique, 0x1000029c, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x5da0b4 | 168 |
| expr_337 | ExprNode | (ram, 0xcc288c, 1) (ram, 0xcc288c, 1), (const, 0xf4, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x5da0b4 | 169 |
| expr_339 | ExprNode | (ram, 0xcc290c, 1) (ram, 0xcc290c, 1), (const, 0xf4, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x5da0b4 | 170 |
| expr_341 | ExprNode | (unique, 0x100001c4, 8) (const, 0x0, 8), (const, 0xcc288c, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x5da0b4 | 171 |
| expr_343 | ExprNode | (unique, 0x1000029c, 8) (const, 0x0, 8), (const, 0xcc290c, 8) | — | — |
| stmt_344 | StmtNode | call | 0x5da0bc | 172 |
| expr_345 | ExprNode | (register, 0x4000, 8) (ram, 0x322d40, 8), (unique, 0x100001cc, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x5da0bc | 173 |
| expr_347 | ExprNode | (ram, 0xcc288c, 1) (ram, 0xcc288c, 1), (const, 0xf7, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x5da0bc | 174 |
| expr_349 | ExprNode | (ram, 0xcc290c, 1) (ram, 0xcc290c, 1), (const, 0xf7, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x5da0bc | 175 |
| expr_351 | ExprNode | (unique, 0x100001cc, 8) (const, 0x0, 8), (const, 0xcc288c, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x5da0c4 | 176 |
| expr_353 | ExprNode | (unique, 0x24100, 8) (unique, 0x100001d4, 8), (register, 0x4000, 8), (const, ... | — | — |
| stmt_354 | StmtNode | assignment | 0x5da0c4 | 177 |
| expr_355 | ExprNode | (unique, 0x100001d4, 8) (const, 0x0, 8), (const, 0xcc288c, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x5da0cc | 178 |
| expr_357 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000022c, 8), (unique, 0x100002c4, 8), (const,... | — | — |
| stmt_358 | StmtNode | store | 0x5da0cc | 179 |
| expr_359 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_360 | StmtNode | assignment | 0x5da0cc | 180 |
| expr_361 | ExprNode | (ram, 0xcc288c, 1) (ram, 0xcc288c, 1), (const, 0x105, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x5da0cc | 181 |
| expr_363 | ExprNode | (ram, 0xcc290c, 1) (ram, 0xcc290c, 1), (const, 0x105, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x5da0cc | 182 |
| expr_365 | ExprNode | (unique, 0x1000022c, 8) (const, 0x0, 8), (const, 0xcc288c, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x5da0cc | 183 |
| expr_367 | ExprNode | (unique, 0x100002c4, 8) (register, 0x4000, 8), (const, 0x2, 8) | — | — |
| stmt_368 | StmtNode | store | 0x5da0d0 | 184 |
| expr_369 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002ec, 8), (const, 0x20, 1) | — | — |
| stmt_370 | StmtNode | assignment | 0x5da0d0 | 185 |
| expr_371 | ExprNode | (ram, 0xcc288c, 1) (ram, 0xcc288c, 1), (const, 0x108, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x5da0d0 | 186 |
| expr_373 | ExprNode | (ram, 0xcc290c, 1) (ram, 0xcc290c, 1), (const, 0x108, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x5da0d0 | 187 |
| expr_375 | ExprNode | (unique, 0x100002ec, 8) (unique, 0x24100, 8), (const, 0x0, 8), (const, 0x1, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x5da0d0 | 188 |
| expr_377 | ExprNode | (unique, 0x100002f4, 8) (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_378 | StmtNode | store | 0x5da0d0 | 189 |
| expr_379 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002f4, 8), (const, 0x20, 1) | — | — |
| stmt_380 | StmtNode | assignment | 0x5da0d4 | 190 |
| expr_381 | ExprNode | (unique, 0x30c00, 1) (register, 0x4010, 4), (const, 0x0, 4) | — | — |
| stmt_382 | StmtNode | branch | 0x5da0d4 | 191 |
| expr_383 | ExprNode | None (ram, 0x5da0e8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_384 | StmtNode | assignment | 0x5da0dc | 192 |
| expr_385 | ExprNode | (unique, 0x56900, 4) (register, 0x4010, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x5da0e0 | 193 |
| expr_387 | ExprNode | (ram, 0xcc290c, 1) (const, 0x2d, 1) | — | — |
| stmt_388 | StmtNode | assignment | 0x5da0e8 | 194 |
| expr_389 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x100000aa, 4), (const, 0x10000, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x5da0e8 | 195 |
| expr_391 | ExprNode | (register, 0x4040, 4) (unique, 0x30c00, 1) | — | — |
| stmt_392 | StmtNode | assignment | 0x5da0e8 | 196 |
| expr_393 | ExprNode | (unique, 0x100000aa, 4) (register, 0x4010, 4), (unique, 0x56900, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x5da0e8 | 197 |
| expr_395 | ExprNode | (ram, 0xcc290c, 1) (ram, 0xcc290c, 1), (ram, 0xcc290c, 1) | — | — |
| stmt_396 | StmtNode | assignment | 0x5da0f0 | 198 |
| expr_397 | ExprNode | (unique, 0x2b00, 1) (unique, 0x4fd00, 4), (const, 0x90001, 4) | — | — |
| stmt_398 | StmtNode | branch | 0x5da0f0 | 199 |
| expr_399 | ExprNode | None (ram, 0x5da12c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_400 | StmtNode | assignment | 0x5da0f8 | 200 |
| expr_401 | ExprNode | (register, 0x4048, 4) (const, 0x1, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x5da100 | 201 |
| expr_403 | ExprNode | (unique, 0x1000032c, 8) (register, 0x40b8, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x5da104 | 202 |
| expr_405 | ExprNode | (unique, 0x24300, 4) (register, 0x4058, 4), (const, 0xffff, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x5da104 | 203 |
| expr_407 | ExprNode | (register, 0x4058, 4) (register, 0x4058, 8), (const, 0x0, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x5da104 | 204 |
| expr_409 | ExprNode | (register, 0x4058, 8) (unique, 0x1000032c, 8), (register, 0x4058, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x5da104 | 205 |
| expr_411 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (unique, 0x7cb00, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x5da108 | 206 |
| expr_413 | ExprNode | (unique, 0x7c800, 2) (unique, 0x10000159, 2), (const, 0x1, 2) | — | — |
| stmt_414 | StmtNode | assignment | 0x5da10c | 207 |
| expr_415 | ExprNode | (unique, 0x85000, 8) (unique, 0x24300, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x5da110 | 208 |
| expr_417 | ExprNode | (unique, 0x7cb00, 4) (unique, 0x100003bc, 2) | — | — |
| stmt_418 | StmtNode | assignment | 0x5da110 | 209 |
| expr_419 | ExprNode | (unique, 0x10000159, 2) (register, 0x4048, 4), (const, 0x0, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x5da110 | 210 |
| expr_421 | ExprNode | (unique, 0x100003bc, 2) (unique, 0x7c800, 2) | — | — |
| stmt_422 | StmtNode | assignment | 0x5da118 | 211 |
| expr_423 | ExprNode | (register, 0x4058, 8) (unique, 0x85000, 8), (const, 0xa, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x5da11c | 212 |
| expr_425 | ExprNode | (unique, 0x1d00, 1) (const, 0x63, 4), (unique, 0x24300, 4) | — | — |
| stmt_426 | StmtNode | branch | 0x5da11c | 213 |
| expr_427 | ExprNode | None (ram, 0x5da104, 1), (unique, 0x1d00, 1) | — | — |
| stmt_428 | StmtNode | assignment | 0x5da124 | 214 |
| expr_429 | ExprNode | (unique, 0x2800, 1) (const, 0x0, 4), (unique, 0x100003be, 4) | — | — |
| stmt_430 | StmtNode | branch | 0x5da124 | 215 |
| expr_431 | ExprNode | None (ram, 0x5da130, 1), (unique, 0x2800, 1) | — | — |
| stmt_432 | StmtNode | assignment | 0x5da124 | 216 |
| expr_433 | ExprNode | (unique, 0x100003be, 4) (unique, 0x7cb00, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x5da12c | 217 |
| expr_435 | ExprNode | (register, 0x4048, 4) (const, 0x1, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x5da130 | 218 |
| expr_437 | ExprNode | (unique, 0x23d00, 4) (register, 0x4040, 4), (register, 0x4048, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x5da130 | 219 |
| expr_439 | ExprNode | (register, 0x4048, 4) (unique, 0x7cb00, 4), (register, 0x4048, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x5da138 | 220 |
| expr_441 | ExprNode | (unique, 0x78c00, 4) (unique, 0x23d00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x5da13c | 221 |
| expr_443 | ExprNode | (unique, 0x24300, 4) (register, 0x4048, 4), (const, 0xffff, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x5da13c | 222 |
| expr_445 | ExprNode | (register, 0x4050, 8) (unique, 0x24300, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x5da144 | 223 |
| expr_447 | ExprNode | (unique, 0xb700, 8) (unique, 0x100003c2, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x5da144 | 224 |
| expr_449 | ExprNode | (unique, 0x22800, 8) (unique, 0x1000026c, 8), (unique, 0xb700, 8), (const, 0x... | — | — |
| stmt_450 | StmtNode | assignment | 0x5da144 | 225 |
| expr_451 | ExprNode | (unique, 0x1000026c, 8) (const, 0x0, 8), (const, 0xcc290c, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x5da144 | 226 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5d9ef4 | (register, 0x4098, 8) = int_zext((unique, 0x100003dc, 4)) | (register, 0x4098, 8) | (unique, 0x100003dc, 4) | inferred |
| 1 | 0x5d9ef4 | (unique, 0x100003dc, 4) = cast((unique, 0x10000104, 4)) | (unique, 0x100003dc, 4) | (unique, 0x10000104, 4) | inferred |
| 2 | 0x5d9ef8 | (register, 0x40a0, 8) = int_zext((unique, 0x100003ca, 4)) | (register, 0x40a0, 8) | (unique, 0x100003ca, 4) | inferred |
| 3 | 0x5d9ef8 | (unique, 0x100003ca, 4) = cast((unique, 0x100000d7, 4)) | (unique, 0x100003ca, 4) | (unique, 0x100000d7, 4) | inferred |
| 4 | 0x5d9efc | (register, 0x40b8, 8) = int_zext((unique, 0x100003b8, 4)) | (register, 0x40b8, 8) | (unique, 0x100003b8, 4) | inferred |
| 5 | 0x5d9efc | (unique, 0x100003b8, 4) = cast((unique, 0x100000aa, 4)) | (unique, 0x100003b8, 4) | (unique, 0x100000aa, 4) | inferred |
| 6 | 0x5d9f00 | (register, 0x40b0, 8) = int_zext((unique, 0x100003a6, 4)) | (register, 0x40b0, 8) | (unique, 0x100003a6, 4) | inferred |
| 7 | 0x5d9f00 | (unique, 0x100003a6, 4) = cast((unique, 0x1000007d, 4)) | (unique, 0x100003a6, 4) | (unique, 0x1000007d, 4) | inferred |
| 8 | 0x5d9f08 | (unique, 0x30c00, 1) = int_sless((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 9 | 0x5d9f08 | if ((unique, 0x30c00, 1)) goto (ram, 0x5d9f14, 1) |  | (ram, 0x5d9f14, 1), (unique, 0x30c00, 1) | inferred |
| 10 | 0x5d9f20 | (unique, 0x56900, 4) = int_2comp((register, 0x4000, 4)) | (unique, 0x56900, 4) | (register, 0x4000, 4) | inferred |
| 11 | 0x5d9f24 | (ram, 0xcc288c, 1) = copy((const, 0x2d, 1)) | (ram, 0xcc288c, 1) | (const, 0x2d, 1) | inferred |
| 12 | 0x5d9f2c | (unique, 0x4fd00, 4) = int_mult((unique, 0x10000051, 4), (const, 0x10000, 4)) | (unique, 0x4fd00, 4) | (unique, 0x10000051, 4), (const, 0x10000, 4) | inferred |
| 13 | 0x5d9f2c | (register, 0x4040, 4) = int_zext((unique, 0x30c00, 1)) | (register, 0x4040, 4) | (unique, 0x30c00, 1) | inferred |
| 14 | 0x5d9f2c | (unique, 0x10000051, 4) = phi((unique, 0x56900, 4), (register, 0x4000, 4)) | (unique, 0x10000051, 4) | (unique, 0x56900, 4), (register, 0x4000, 4) | inferred |
| 15 | 0x5d9f2c | (ram, 0xcc288c, 1) = phi((ram, 0xcc288c, 1), (ram, 0xcc288c, 1)) | (ram, 0xcc288c, 1) | (ram, 0xcc288c, 1), (ram, 0xcc288c, 1) | inferred |
| 16 | 0x5d9f34 | (unique, 0x2b00, 1) = int_sless((unique, 0x4fd00, 4), (const, 0x90001, 4)) | (unique, 0x2b00, 1) | (unique, 0x4fd00, 4), (const, 0x90001, 4) | inferred |
| 17 | 0x5d9f34 | if ((unique, 0x2b00, 1)) goto (ram, 0x5d9f70, 1) |  | (ram, 0x5d9f70, 1), (unique, 0x2b00, 1) | inferred |
| 18 | 0x5d9f3c | (register, 0x4048, 4) = copy((const, 0x1, 4)) | (register, 0x4048, 4) | (const, 0x1, 4) | inferred |
| 19 | 0x5d9f44 | (register, 0x4058, 8) = int_zext((unique, 0x10000394, 4)) | (register, 0x4058, 8) | (unique, 0x10000394, 4) | inferred |
| 20 | 0x5d9f44 | (unique, 0x10000394, 4) = cast((unique, 0x10000051, 4)) | (unique, 0x10000394, 4) | (unique, 0x10000051, 4) | inferred |
| 21 | 0x5d9f48 | (unique, 0x24300, 4) = int_and((register, 0x4058, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4058, 4), (const, 0xffff, 4) | inferred |
| 22 | 0x5d9f48 | (register, 0x4058, 4) = subpiece((register, 0x4058, 8), (const, 0x0, 4)) | (register, 0x4058, 4) | (register, 0x4058, 8), (const, 0x0, 4) | inferred |
| 23 | 0x5d9f48 | (register, 0x4058, 8) = phi((register, 0x4058, 8), (register, 0x4058, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (register, 0x4058, 8) | inferred |
| 24 | 0x5d9f48 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x7cb00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x7cb00, 4) | inferred |
| 25 | 0x5d9f4c | (unique, 0x7c800, 2) = (unique, 0x10000145, 2) + (const, 0x1, 2) | (unique, 0x7c800, 2) | (unique, 0x10000145, 2), (const, 0x1, 2) | exact |
| 26 | 0x5d9f50 | (unique, 0x85000, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x85000, 8) | (unique, 0x24300, 4) | inferred |
| 27 | 0x5d9f54 | (unique, 0x7cb00, 4) = int_sext((unique, 0x10000398, 2)) | (unique, 0x7cb00, 4) | (unique, 0x10000398, 2) | inferred |
| 28 | 0x5d9f54 | (unique, 0x10000145, 2) = subpiece((register, 0x4048, 4), (const, 0x0, 4)) | (unique, 0x10000145, 2) | (register, 0x4048, 4), (const, 0x0, 4) | inferred |
| 29 | 0x5d9f54 | (unique, 0x10000398, 2) = cast((unique, 0x7c800, 2)) | (unique, 0x10000398, 2) | (unique, 0x7c800, 2) | inferred |
| 30 | 0x5d9f5c | (register, 0x4058, 8) = int_div((unique, 0x85000, 8), (const, 0xa, 8)) | (register, 0x4058, 8) | (unique, 0x85000, 8), (const, 0xa, 8) | inferred |
| 31 | 0x5d9f60 | (unique, 0x1d00, 1) = int_less((const, 0x63, 4), (unique, 0x24300, 4)) | (unique, 0x1d00, 1) | (const, 0x63, 4), (unique, 0x24300, 4) | inferred |
| 32 | 0x5d9f60 | if ((unique, 0x1d00, 1)) goto (ram, 0x5d9f48, 1) |  | (ram, 0x5d9f48, 1), (unique, 0x1d00, 1) | inferred |
| 33 | 0x5d9f68 | (unique, 0x2800, 1) = int_sless((const, 0x0, 4), (unique, 0x1000039a, 4)) | (unique, 0x2800, 1) | (const, 0x0, 4), (unique, 0x1000039a, 4) | inferred |
| 34 | 0x5d9f68 | if ((unique, 0x2800, 1)) goto (ram, 0x5d9f74, 1) |  | (ram, 0x5d9f74, 1), (unique, 0x2800, 1) | inferred |
| 35 | 0x5d9f68 | (unique, 0x1000039a, 4) = cast((unique, 0x7cb00, 4)) | (unique, 0x1000039a, 4) | (unique, 0x7cb00, 4) | inferred |
| 36 | 0x5d9f70 | (register, 0x4048, 4) = copy((const, 0x1, 4)) | (register, 0x4048, 4) | (const, 0x1, 4) | inferred |
| 37 | 0x5d9f74 | (register, 0x4048, 4) = phi((unique, 0x7cb00, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (unique, 0x7cb00, 4), (register, 0x4048, 4) | inferred |
| 38 | 0x5d9f7c | (unique, 0x23d00, 4) = (register, 0x4040, 4) + (register, 0x4048, 4) | (unique, 0x23d00, 4) | (register, 0x4040, 4), (register, 0x4048, 4) | exact |
| 39 | 0x5d9f84 | (unique, 0x78c00, 4) = (unique, 0x23d00, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (unique, 0x23d00, 4), (const, 0xffffffff, 4) | exact |
| 40 | 0x5d9f88 | (unique, 0x24300, 4) = int_and((register, 0x4048, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4048, 4), (const, 0xffff, 4) | inferred |
| 41 | 0x5d9f88 | (register, 0x4050, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4050, 8) | (unique, 0x24300, 4) | inferred |
| 42 | 0x5d9f90 | (unique, 0xb700, 8) = int_sext((unique, 0x1000039e, 4)) | (unique, 0xb700, 8) | (unique, 0x1000039e, 4) | inferred |
| 43 | 0x5d9f90 | (unique, 0x22800, 8) = ptradd((unique, 0x100001a4, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0x22800, 8) | (unique, 0x100001a4, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 44 | 0x5d9f90 | (unique, 0x100001a4, 8) = ptrsub((const, 0x0, 8), (const, 0xcc288c, 8)) | (unique, 0x100001a4, 8) | (const, 0x0, 8), (const, 0xcc288c, 8) | inferred |
| 45 | 0x5d9f90 | (unique, 0x1000039e, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x1000039e, 4) | (unique, 0x78c00, 4) | inferred |
| 46 | 0x5d9f94 | (unique, 0x1000037c, 8) = copy((unique, 0x22800, 8)) | (unique, 0x1000037c, 8) | (unique, 0x22800, 8) | inferred |
| 47 | 0x5d9f94 | (unique, 0x1000038c, 4) = copy((unique, 0x10000051, 4)) | (unique, 0x1000038c, 4) | (unique, 0x10000051, 4) | inferred |
| 48 | 0x5d9f98 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8) | inferred |
| 49 | 0x5d9f98 | (register, 0x4060, 8) = phi((unique, 0x1000037c, 8), (unique, 0x10000384, 8)) | (register, 0x4060, 8) | (unique, 0x1000037c, 8), (unique, 0x10000384, 8) | inferred |
| 50 | 0x5d9f98 | (register, 0x4000, 4) = phi((unique, 0x1000038c, 4), (unique, 0x10000390, 4)) | (register, 0x4000, 4) | (unique, 0x1000038c, 4), (unique, 0x10000390, 4) | inferred |
| 51 | 0x5d9f98 | (ram, 0xcc288c, 1) = phi((ram, 0xcc288c, 1), (ram, 0xcc288c, 1)) | (ram, 0xcc288c, 1) | (ram, 0xcc288c, 1), (ram, 0xcc288c, 1) | inferred |
| 52 | 0x5d9f98 | (ram, 0xcc290c, 1) = phi((ram, 0xcc290c, 1), (ram, 0xcc290c, 1)) | (ram, 0xcc290c, 1) | (ram, 0xcc290c, 1), (ram, 0xcc290c, 1) | inferred |
| 53 | 0x5d9fa4 | (unique, 0x10000177, 4) = int_sdiv((register, 0x4000, 4), (const, 0xa, 4)) | (unique, 0x10000177, 4) | (register, 0x4000, 4), (const, 0xa, 4) | inferred |
| 54 | 0x5d9fa8 | (unique, 0x10000149, 1) = (unique, 0x1000014b, 1) + (unique, 0x1000014c, 1) | (unique, 0x10000149, 1) | (unique, 0x1000014b, 1), (unique, 0x1000014c, 1) | exact |
| 55 | 0x5d9fa8 | (unique, 0x1000014c, 1) = int_mult((unique, 0x1000014d, 1), (const, 0xf6, 1)) | (unique, 0x1000014c, 1) | (unique, 0x1000014d, 1), (const, 0xf6, 1) | inferred |
| 56 | 0x5d9fac | (unique, 0x74800, 1) = (unique, 0x10000149, 1) + (const, 0x30, 1) | (unique, 0x74800, 1) | (unique, 0x10000149, 1), (const, 0x30, 1) | exact |
| 57 | 0x5d9fb0 | (register, 0x4050, 8) = (register, 0x4050, 8) - (const, 0x1, 8) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 58 | 0x5d9fb4 | (register, 0x4060, 8) = ptradd((register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (register, 0x4060, 8) | (register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 59 | 0x5d9fb4 | *((register, 0x4060, 8)) = (unique, 0x74800, 1) |  | (const, 0x1b1, 4), (register, 0x4060, 8), (unique, 0x74800, 1) | exact |
| 60 | 0x5d9fb4 | (unique, 0x1000014b, 1) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x1000014b, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 61 | 0x5d9fb4 | (unique, 0x1000014d, 1) = subpiece((unique, 0x10000177, 4), (const, 0x0, 4)) | (unique, 0x1000014d, 1) | (unique, 0x10000177, 4), (const, 0x0, 4) | inferred |
| 62 | 0x5d9fb4 | (ram, 0xcc288c, 1) = indirect((ram, 0xcc288c, 1), (const, 0x388, 4)) | (ram, 0xcc288c, 1) | (ram, 0xcc288c, 1), (const, 0x388, 4) | inferred |
| 63 | 0x5d9fb4 | (ram, 0xcc290c, 1) = indirect((ram, 0xcc290c, 1), (const, 0x388, 4)) | (ram, 0xcc290c, 1) | (ram, 0xcc290c, 1), (const, 0x388, 4) | inferred |
| 64 | 0x5d9fbc | (unique, 0x31400, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 65 | 0x5d9fbc | if ((unique, 0x31400, 1)) goto (ram, 0x5d9f98, 1) |  | (ram, 0x5d9f98, 1), (unique, 0x31400, 1) | inferred |
| 66 | 0x5d9fbc | (unique, 0x10000384, 8) = copy((register, 0x4060, 8)) | (unique, 0x10000384, 8) | (register, 0x4060, 8) | inferred |
| 67 | 0x5d9fbc | (unique, 0x10000390, 4) = copy((unique, 0x10000177, 4)) | (unique, 0x10000390, 4) | (unique, 0x10000177, 4) | inferred |
| 68 | 0x5d9fc0 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x7cb00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x7cb00, 4) | inferred |
| 69 | 0x5d9fc0 | (ram, 0xcc288c, 1) = phi((ram, 0xcc288c, 1), (ram, 0xcc288c, 1)) | (ram, 0xcc288c, 1) | (ram, 0xcc288c, 1), (ram, 0xcc288c, 1) | inferred |
| 70 | 0x5d9fc0 | (ram, 0xcc290c, 1) = phi((ram, 0xcc290c, 1), (ram, 0xcc290c, 1)) | (ram, 0xcc290c, 1) | (ram, 0xcc290c, 1), (ram, 0xcc290c, 1) | inferred |
| 71 | 0x5d9fc8 | (unique, 0x23d00, 4) = (register, 0x4040, 4) + (register, 0x4048, 4) | (unique, 0x23d00, 4) | (register, 0x4040, 4), (register, 0x4048, 4) | exact |
| 72 | 0x5d9fd0 | (unique, 0xb700, 8) = int_sext((unique, 0x100003a2, 4)) | (unique, 0xb700, 8) | (unique, 0x100003a2, 4) | inferred |
| 73 | 0x5d9fd0 | (unique, 0xe300, 8) = ptradd((unique, 0x100001ac, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100001ac, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 74 | 0x5d9fd0 | *((unique, 0xe300, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | exact |
| 75 | 0x5d9fd0 | (ram, 0xcc288c, 1) = indirect((ram, 0xcc288c, 1), (const, 0x7d, 4)) | (ram, 0xcc288c, 1) | (ram, 0xcc288c, 1), (const, 0x7d, 4) | inferred |
| 76 | 0x5d9fd0 | (ram, 0xcc290c, 1) = indirect((ram, 0xcc290c, 1), (const, 0x7d, 4)) | (ram, 0xcc290c, 1) | (ram, 0xcc290c, 1), (const, 0x7d, 4) | inferred |
| 77 | 0x5d9fd0 | (unique, 0x100001ac, 8) = ptrsub((const, 0x0, 8), (const, 0xcc288c, 8)) | (unique, 0x100001ac, 8) | (const, 0x0, 8), (const, 0xcc288c, 8) | inferred |
| 78 | 0x5d9fd0 | (unique, 0x100003a2, 4) = cast((unique, 0x23d00, 4)) | (unique, 0x100003a2, 4) | (unique, 0x23d00, 4) | inferred |
| 79 | 0x5d9fd4 | (register, 0x4000, 8) = (ram, 0x322d40, 8)((unique, 0x100001b4, 8)) | (register, 0x4000, 8) | (ram, 0x322d40, 8), (unique, 0x100001b4, 8) | inferred |
| 80 | 0x5d9fd4 | (ram, 0xcc288c, 1) = indirect((ram, 0xcc288c, 1), (const, 0x7f, 4)) | (ram, 0xcc288c, 1) | (ram, 0xcc288c, 1), (const, 0x7f, 4) | inferred |
| 81 | 0x5d9fd4 | (ram, 0xcc290c, 1) = indirect((ram, 0xcc290c, 1), (const, 0x7f, 4)) | (ram, 0xcc290c, 1) | (ram, 0xcc290c, 1), (const, 0x7f, 4) | inferred |
| 82 | 0x5d9fd4 | (unique, 0x100001b4, 8) = ptrsub((const, 0x0, 8), (const, 0xcc288c, 8)) | (unique, 0x100001b4, 8) | (const, 0x0, 8), (const, 0xcc288c, 8) | inferred |
| 83 | 0x5d9fdc | (unique, 0x24100, 8) = ptradd((unique, 0x100001bc, 8), (register, 0x4000, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x100001bc, 8), (register, 0x4000, 8), (const, 0x1, 8) | inferred |
| 84 | 0x5d9fdc | (unique, 0x100001bc, 8) = ptrsub((const, 0x0, 8), (const, 0xcc288c, 8)) | (unique, 0x100001bc, 8) | (const, 0x0, 8), (const, 0xcc288c, 8) | inferred |
| 85 | 0x5d9fe4 | (unique, 0xbc00, 8) = ptradd((unique, 0x1000021c, 8), (unique, 0x100002bc, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000021c, 8), (unique, 0x100002bc, 8), (const, 0x1, 8) | inferred |
| 86 | 0x5d9fe4 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 87 | 0x5d9fe4 | (ram, 0xcc288c, 1) = indirect((ram, 0xcc288c, 1), (const, 0x8d, 4)) | (ram, 0xcc288c, 1) | (ram, 0xcc288c, 1), (const, 0x8d, 4) | inferred |
| 88 | 0x5d9fe4 | (ram, 0xcc290c, 1) = indirect((ram, 0xcc290c, 1), (const, 0x8d, 4)) | (ram, 0xcc290c, 1) | (ram, 0xcc290c, 1), (const, 0x8d, 4) | inferred |
| 89 | 0x5d9fe4 | (unique, 0x1000021c, 8) = ptrsub((const, 0x0, 8), (const, 0xcc288c, 8)) | (unique, 0x1000021c, 8) | (const, 0x0, 8), (const, 0xcc288c, 8) | inferred |
| 90 | 0x5d9fe4 | (unique, 0x100002bc, 8) = (register, 0x4000, 8) + (const, 0x2, 8) | (unique, 0x100002bc, 8) | (register, 0x4000, 8), (const, 0x2, 8) | exact |
| 91 | 0x5d9fe8 | *((unique, 0x100002dc, 8)) = (const, 0x20, 1) |  | (const, 0x1b1, 4), (unique, 0x100002dc, 8), (const, 0x20, 1) | exact |
| 92 | 0x5d9fe8 | (ram, 0xcc288c, 1) = indirect((ram, 0xcc288c, 1), (const, 0x90, 4)) | (ram, 0xcc288c, 1) | (ram, 0xcc288c, 1), (const, 0x90, 4) | inferred |
| 93 | 0x5d9fe8 | (ram, 0xcc290c, 1) = indirect((ram, 0xcc290c, 1), (const, 0x90, 4)) | (ram, 0xcc290c, 1) | (ram, 0xcc290c, 1), (const, 0x90, 4) | inferred |
| 94 | 0x5d9fe8 | (unique, 0x100002dc, 8) = ptradd((unique, 0x24100, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x100002dc, 8) | (unique, 0x24100, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 95 | 0x5d9fe8 | (unique, 0x100002e4, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x100002e4, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 96 | 0x5d9fe8 | *((unique, 0x100002e4, 8)) = (const, 0x20, 1) |  | (const, 0x1b1, 4), (unique, 0x100002e4, 8), (const, 0x20, 1) | exact |
| 97 | 0x5d9fec | (unique, 0x30c00, 1) = int_sless((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 98 | 0x5d9fec | if ((unique, 0x30c00, 1)) goto (ram, 0x5da008, 1) |  | (ram, 0x5da008, 1), (unique, 0x30c00, 1) | inferred |
| 99 | 0x5d9ffc | (unique, 0x56900, 4) = int_2comp((register, 0x4008, 4)) | (unique, 0x56900, 4) | (register, 0x4008, 4) | inferred |
| 100 | 0x5da000 | (ram, 0xcc290c, 1) = copy((const, 0x2d, 1)) | (ram, 0xcc290c, 1) | (const, 0x2d, 1) | inferred |
| 101 | 0x5da008 | (unique, 0x4fd00, 4) = int_mult((unique, 0x1000007d, 4), (const, 0x10000, 4)) | (unique, 0x4fd00, 4) | (unique, 0x1000007d, 4), (const, 0x10000, 4) | inferred |
| 102 | 0x5da008 | (register, 0x4040, 4) = int_zext((unique, 0x30c00, 1)) | (register, 0x4040, 4) | (unique, 0x30c00, 1) | inferred |
| 103 | 0x5da008 | (unique, 0x1000007d, 4) = phi((register, 0x4008, 4), (unique, 0x56900, 4)) | (unique, 0x1000007d, 4) | (register, 0x4008, 4), (unique, 0x56900, 4) | inferred |
| 104 | 0x5da008 | (ram, 0xcc290c, 1) = phi((ram, 0xcc290c, 1), (ram, 0xcc290c, 1)) | (ram, 0xcc290c, 1) | (ram, 0xcc290c, 1), (ram, 0xcc290c, 1) | inferred |
| 105 | 0x5da010 | (unique, 0x2b00, 1) = int_sless((unique, 0x4fd00, 4), (const, 0x90001, 4)) | (unique, 0x2b00, 1) | (unique, 0x4fd00, 4), (const, 0x90001, 4) | inferred |
| 106 | 0x5da010 | if ((unique, 0x2b00, 1)) goto (ram, 0x5da04c, 1) |  | (ram, 0x5da04c, 1), (unique, 0x2b00, 1) | inferred |
| 107 | 0x5da018 | (register, 0x4048, 4) = copy((const, 0x1, 4)) | (register, 0x4048, 4) | (const, 0x1, 4) | inferred |
| 108 | 0x5da020 | (unique, 0x10000334, 8) = copy((register, 0x40b0, 8)) | (unique, 0x10000334, 8) | (register, 0x40b0, 8) | inferred |
| 109 | 0x5da024 | (unique, 0x24300, 4) = int_and((register, 0x4058, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4058, 4), (const, 0xffff, 4) | inferred |
| 110 | 0x5da024 | (register, 0x4058, 4) = subpiece((register, 0x4058, 8), (const, 0x0, 4)) | (register, 0x4058, 4) | (register, 0x4058, 8), (const, 0x0, 4) | inferred |
| 111 | 0x5da024 | (register, 0x4058, 8) = phi((unique, 0x10000334, 8), (register, 0x4058, 8)) | (register, 0x4058, 8) | (unique, 0x10000334, 8), (register, 0x4058, 8) | inferred |
| 112 | 0x5da024 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x7cb00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x7cb00, 4) | inferred |
| 113 | 0x5da028 | (unique, 0x7c800, 2) = (unique, 0x1000014f, 2) + (const, 0x1, 2) | (unique, 0x7c800, 2) | (unique, 0x1000014f, 2), (const, 0x1, 2) | exact |
| 114 | 0x5da02c | (unique, 0x85000, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x85000, 8) | (unique, 0x24300, 4) | inferred |
| 115 | 0x5da030 | (unique, 0x7cb00, 4) = int_sext((unique, 0x100003aa, 2)) | (unique, 0x7cb00, 4) | (unique, 0x100003aa, 2) | inferred |
| 116 | 0x5da030 | (unique, 0x1000014f, 2) = subpiece((register, 0x4048, 4), (const, 0x0, 4)) | (unique, 0x1000014f, 2) | (register, 0x4048, 4), (const, 0x0, 4) | inferred |
| 117 | 0x5da030 | (unique, 0x100003aa, 2) = cast((unique, 0x7c800, 2)) | (unique, 0x100003aa, 2) | (unique, 0x7c800, 2) | inferred |
| 118 | 0x5da038 | (register, 0x4058, 8) = int_div((unique, 0x85000, 8), (const, 0xa, 8)) | (register, 0x4058, 8) | (unique, 0x85000, 8), (const, 0xa, 8) | inferred |
| 119 | 0x5da03c | (unique, 0x1d00, 1) = int_less((const, 0x63, 4), (unique, 0x24300, 4)) | (unique, 0x1d00, 1) | (const, 0x63, 4), (unique, 0x24300, 4) | inferred |
| 120 | 0x5da03c | if ((unique, 0x1d00, 1)) goto (ram, 0x5da024, 1) |  | (ram, 0x5da024, 1), (unique, 0x1d00, 1) | inferred |
| 121 | 0x5da044 | (unique, 0x2800, 1) = int_sless((const, 0x0, 4), (unique, 0x100003ac, 4)) | (unique, 0x2800, 1) | (const, 0x0, 4), (unique, 0x100003ac, 4) | inferred |
| 122 | 0x5da044 | if ((unique, 0x2800, 1)) goto (ram, 0x5da050, 1) |  | (ram, 0x5da050, 1), (unique, 0x2800, 1) | inferred |
| 123 | 0x5da044 | (unique, 0x100003ac, 4) = cast((unique, 0x7cb00, 4)) | (unique, 0x100003ac, 4) | (unique, 0x7cb00, 4) | inferred |
| 124 | 0x5da04c | (register, 0x4048, 4) = copy((const, 0x1, 4)) | (register, 0x4048, 4) | (const, 0x1, 4) | inferred |
| 125 | 0x5da050 | (register, 0x4048, 4) = phi((unique, 0x7cb00, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (unique, 0x7cb00, 4), (register, 0x4048, 4) | inferred |
| 126 | 0x5da058 | (unique, 0x23d00, 4) = (register, 0x4040, 4) + (register, 0x4048, 4) | (unique, 0x23d00, 4) | (register, 0x4040, 4), (register, 0x4048, 4) | exact |
| 127 | 0x5da060 | (unique, 0x78c00, 4) = (unique, 0x23d00, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (unique, 0x23d00, 4), (const, 0xffffffff, 4) | exact |
| 128 | 0x5da064 | (unique, 0x24300, 4) = int_and((register, 0x4048, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4048, 4), (const, 0xffff, 4) | inferred |
| 129 | 0x5da064 | (register, 0x4050, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4050, 8) | (unique, 0x24300, 4) | inferred |
| 130 | 0x5da06c | (unique, 0xb700, 8) = int_sext((unique, 0x100003b0, 4)) | (unique, 0xb700, 8) | (unique, 0x100003b0, 4) | inferred |
| 131 | 0x5da06c | (unique, 0x22800, 8) = ptradd((unique, 0x1000025c, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0x22800, 8) | (unique, 0x1000025c, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 132 | 0x5da06c | (unique, 0x1000025c, 8) = ptrsub((const, 0x0, 8), (const, 0xcc290c, 8)) | (unique, 0x1000025c, 8) | (const, 0x0, 8), (const, 0xcc290c, 8) | inferred |
| 133 | 0x5da06c | (unique, 0x100003b0, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x100003b0, 4) | (unique, 0x78c00, 4) | inferred |
| 134 | 0x5da070 | (unique, 0x1000036c, 8) = copy((unique, 0x22800, 8)) | (unique, 0x1000036c, 8) | (unique, 0x22800, 8) | inferred |
| 135 | 0x5da074 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8) | inferred |
| 136 | 0x5da074 | (register, 0x4060, 8) = phi((unique, 0x1000036c, 8), (unique, 0x10000374, 8)) | (register, 0x4060, 8) | (unique, 0x1000036c, 8), (unique, 0x10000374, 8) | inferred |
| 137 | 0x5da074 | (register, 0x40b0, 4) = subpiece((register, 0x40b0, 8), (const, 0x0, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 8), (const, 0x0, 4) | inferred |
| 138 | 0x5da074 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (register, 0x40b0, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (register, 0x40b0, 8) | inferred |
| 139 | 0x5da074 | (ram, 0xcc288c, 1) = phi((ram, 0xcc288c, 1), (ram, 0xcc288c, 1)) | (ram, 0xcc288c, 1) | (ram, 0xcc288c, 1), (ram, 0xcc288c, 1) | inferred |
| 140 | 0x5da074 | (ram, 0xcc290c, 1) = phi((ram, 0xcc290c, 1), (ram, 0xcc290c, 1)) | (ram, 0xcc290c, 1) | (ram, 0xcc290c, 1), (ram, 0xcc290c, 1) | inferred |
| 141 | 0x5da080 | (unique, 0x1000017f, 4) = int_sdiv((register, 0x40b0, 4), (const, 0xa, 4)) | (unique, 0x1000017f, 4) | (register, 0x40b0, 4), (const, 0xa, 4) | inferred |
| 142 | 0x5da084 | (unique, 0x10000153, 1) = (unique, 0x10000155, 1) + (unique, 0x10000156, 1) | (unique, 0x10000153, 1) | (unique, 0x10000155, 1), (unique, 0x10000156, 1) | exact |
| 143 | 0x5da084 | (unique, 0x10000156, 1) = int_mult((unique, 0x10000157, 1), (const, 0xf6, 1)) | (unique, 0x10000156, 1) | (unique, 0x10000157, 1), (const, 0xf6, 1) | inferred |
| 144 | 0x5da088 | (unique, 0x74800, 1) = (unique, 0x10000153, 1) + (const, 0x30, 1) | (unique, 0x74800, 1) | (unique, 0x10000153, 1), (const, 0x30, 1) | exact |
| 145 | 0x5da08c | (register, 0x4050, 8) = (register, 0x4050, 8) - (const, 0x1, 8) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 146 | 0x5da090 | (register, 0x4060, 8) = ptradd((register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (register, 0x4060, 8) | (register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 147 | 0x5da090 | *((register, 0x4060, 8)) = (unique, 0x74800, 1) |  | (const, 0x1b1, 4), (register, 0x4060, 8), (unique, 0x74800, 1) | exact |
| 148 | 0x5da090 | (unique, 0x10000155, 1) = subpiece((register, 0x40b0, 8), (const, 0x0, 4)) | (unique, 0x10000155, 1) | (register, 0x40b0, 8), (const, 0x0, 4) | inferred |
| 149 | 0x5da090 | (unique, 0x10000157, 1) = subpiece((unique, 0x1000017f, 4), (const, 0x0, 4)) | (unique, 0x10000157, 1) | (unique, 0x1000017f, 4), (const, 0x0, 4) | inferred |
| 150 | 0x5da090 | (ram, 0xcc288c, 1) = indirect((ram, 0xcc288c, 1), (const, 0x34c, 4)) | (ram, 0xcc288c, 1) | (ram, 0xcc288c, 1), (const, 0x34c, 4) | inferred |
| 151 | 0x5da090 | (ram, 0xcc290c, 1) = indirect((ram, 0xcc290c, 1), (const, 0x34c, 4)) | (ram, 0xcc290c, 1) | (ram, 0xcc290c, 1), (const, 0x34c, 4) | inferred |
| 152 | 0x5da094 | (register, 0x40b0, 8) = int_zext((unique, 0x1000017f, 4)) | (register, 0x40b0, 8) | (unique, 0x1000017f, 4) | inferred |
| 153 | 0x5da098 | (unique, 0x31400, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 154 | 0x5da098 | if ((unique, 0x31400, 1)) goto (ram, 0x5da074, 1) |  | (ram, 0x5da074, 1), (unique, 0x31400, 1) | inferred |
| 155 | 0x5da098 | (unique, 0x10000374, 8) = copy((register, 0x4060, 8)) | (unique, 0x10000374, 8) | (register, 0x4060, 8) | inferred |
| 156 | 0x5da09c | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x7cb00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x7cb00, 4) | inferred |
| 157 | 0x5da09c | (ram, 0xcc288c, 1) = phi((ram, 0xcc288c, 1), (ram, 0xcc288c, 1)) | (ram, 0xcc288c, 1) | (ram, 0xcc288c, 1), (ram, 0xcc288c, 1) | inferred |
| 158 | 0x5da09c | (ram, 0xcc290c, 1) = phi((ram, 0xcc290c, 1), (ram, 0xcc290c, 1)) | (ram, 0xcc290c, 1) | (ram, 0xcc290c, 1), (ram, 0xcc290c, 1) | inferred |
| 159 | 0x5da0a4 | (unique, 0x23d00, 4) = (register, 0x4040, 4) + (register, 0x4048, 4) | (unique, 0x23d00, 4) | (register, 0x4040, 4), (register, 0x4048, 4) | exact |
| 160 | 0x5da0b0 | (unique, 0xb700, 8) = int_sext((unique, 0x100003b4, 4)) | (unique, 0xb700, 8) | (unique, 0x100003b4, 4) | inferred |
| 161 | 0x5da0b0 | (unique, 0xe300, 8) = ptradd((unique, 0x10000264, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000264, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 162 | 0x5da0b0 | *((unique, 0xe300, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | exact |
| 163 | 0x5da0b0 | (ram, 0xcc288c, 1) = indirect((ram, 0xcc288c, 1), (const, 0xf2, 4)) | (ram, 0xcc288c, 1) | (ram, 0xcc288c, 1), (const, 0xf2, 4) | inferred |
| 164 | 0x5da0b0 | (ram, 0xcc290c, 1) = indirect((ram, 0xcc290c, 1), (const, 0xf2, 4)) | (ram, 0xcc290c, 1) | (ram, 0xcc290c, 1), (const, 0xf2, 4) | inferred |
| 165 | 0x5da0b0 | (unique, 0x10000264, 8) = ptrsub((const, 0x0, 8), (const, 0xcc290c, 8)) | (unique, 0x10000264, 8) | (const, 0x0, 8), (const, 0xcc290c, 8) | inferred |
| 166 | 0x5da0b0 | (unique, 0x100003b4, 4) = cast((unique, 0x23d00, 4)) | (unique, 0x100003b4, 4) | (unique, 0x23d00, 4) | inferred |
| 167 | 0x5da0b4 | (ram, 0x319af0, 8)((unique, 0x100001c4, 8), (unique, 0x1000029c, 8)) |  | (ram, 0x319af0, 8), (unique, 0x100001c4, 8), (unique, 0x1000029c, 8) | inferred |
| 168 | 0x5da0b4 | (ram, 0xcc288c, 1) = indirect((ram, 0xcc288c, 1), (const, 0xf4, 4)) | (ram, 0xcc288c, 1) | (ram, 0xcc288c, 1), (const, 0xf4, 4) | inferred |
| 169 | 0x5da0b4 | (ram, 0xcc290c, 1) = indirect((ram, 0xcc290c, 1), (const, 0xf4, 4)) | (ram, 0xcc290c, 1) | (ram, 0xcc290c, 1), (const, 0xf4, 4) | inferred |
| 170 | 0x5da0b4 | (unique, 0x100001c4, 8) = ptrsub((const, 0x0, 8), (const, 0xcc288c, 8)) | (unique, 0x100001c4, 8) | (const, 0x0, 8), (const, 0xcc288c, 8) | inferred |
| 171 | 0x5da0b4 | (unique, 0x1000029c, 8) = ptrsub((const, 0x0, 8), (const, 0xcc290c, 8)) | (unique, 0x1000029c, 8) | (const, 0x0, 8), (const, 0xcc290c, 8) | inferred |
| 172 | 0x5da0bc | (register, 0x4000, 8) = (ram, 0x322d40, 8)((unique, 0x100001cc, 8)) | (register, 0x4000, 8) | (ram, 0x322d40, 8), (unique, 0x100001cc, 8) | inferred |
| 173 | 0x5da0bc | (ram, 0xcc288c, 1) = indirect((ram, 0xcc288c, 1), (const, 0xf7, 4)) | (ram, 0xcc288c, 1) | (ram, 0xcc288c, 1), (const, 0xf7, 4) | inferred |
| 174 | 0x5da0bc | (ram, 0xcc290c, 1) = indirect((ram, 0xcc290c, 1), (const, 0xf7, 4)) | (ram, 0xcc290c, 1) | (ram, 0xcc290c, 1), (const, 0xf7, 4) | inferred |
| 175 | 0x5da0bc | (unique, 0x100001cc, 8) = ptrsub((const, 0x0, 8), (const, 0xcc288c, 8)) | (unique, 0x100001cc, 8) | (const, 0x0, 8), (const, 0xcc288c, 8) | inferred |
| 176 | 0x5da0c4 | (unique, 0x24100, 8) = ptradd((unique, 0x100001d4, 8), (register, 0x4000, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x100001d4, 8), (register, 0x4000, 8), (const, 0x1, 8) | inferred |
| 177 | 0x5da0c4 | (unique, 0x100001d4, 8) = ptrsub((const, 0x0, 8), (const, 0xcc288c, 8)) | (unique, 0x100001d4, 8) | (const, 0x0, 8), (const, 0xcc288c, 8) | inferred |
| 178 | 0x5da0cc | (unique, 0xbc00, 8) = ptradd((unique, 0x1000022c, 8), (unique, 0x100002c4, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000022c, 8), (unique, 0x100002c4, 8), (const, 0x1, 8) | inferred |
| 179 | 0x5da0cc | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 180 | 0x5da0cc | (ram, 0xcc288c, 1) = indirect((ram, 0xcc288c, 1), (const, 0x105, 4)) | (ram, 0xcc288c, 1) | (ram, 0xcc288c, 1), (const, 0x105, 4) | inferred |
| 181 | 0x5da0cc | (ram, 0xcc290c, 1) = indirect((ram, 0xcc290c, 1), (const, 0x105, 4)) | (ram, 0xcc290c, 1) | (ram, 0xcc290c, 1), (const, 0x105, 4) | inferred |
| 182 | 0x5da0cc | (unique, 0x1000022c, 8) = ptrsub((const, 0x0, 8), (const, 0xcc288c, 8)) | (unique, 0x1000022c, 8) | (const, 0x0, 8), (const, 0xcc288c, 8) | inferred |
| 183 | 0x5da0cc | (unique, 0x100002c4, 8) = (register, 0x4000, 8) + (const, 0x2, 8) | (unique, 0x100002c4, 8) | (register, 0x4000, 8), (const, 0x2, 8) | exact |
| 184 | 0x5da0d0 | *((unique, 0x100002ec, 8)) = (const, 0x20, 1) |  | (const, 0x1b1, 4), (unique, 0x100002ec, 8), (const, 0x20, 1) | exact |
| 185 | 0x5da0d0 | (ram, 0xcc288c, 1) = indirect((ram, 0xcc288c, 1), (const, 0x108, 4)) | (ram, 0xcc288c, 1) | (ram, 0xcc288c, 1), (const, 0x108, 4) | inferred |
| 186 | 0x5da0d0 | (ram, 0xcc290c, 1) = indirect((ram, 0xcc290c, 1), (const, 0x108, 4)) | (ram, 0xcc290c, 1) | (ram, 0xcc290c, 1), (const, 0x108, 4) | inferred |
| 187 | 0x5da0d0 | (unique, 0x100002ec, 8) = ptradd((unique, 0x24100, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x100002ec, 8) | (unique, 0x24100, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 188 | 0x5da0d0 | (unique, 0x100002f4, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x100002f4, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 189 | 0x5da0d0 | *((unique, 0x100002f4, 8)) = (const, 0x20, 1) |  | (const, 0x1b1, 4), (unique, 0x100002f4, 8), (const, 0x20, 1) | exact |
| 190 | 0x5da0d4 | (unique, 0x30c00, 1) = int_sless((register, 0x4010, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 191 | 0x5da0d4 | if ((unique, 0x30c00, 1)) goto (ram, 0x5da0e8, 1) |  | (ram, 0x5da0e8, 1), (unique, 0x30c00, 1) | inferred |
| 192 | 0x5da0dc | (unique, 0x56900, 4) = int_2comp((register, 0x4010, 4)) | (unique, 0x56900, 4) | (register, 0x4010, 4) | inferred |
| 193 | 0x5da0e0 | (ram, 0xcc290c, 1) = copy((const, 0x2d, 1)) | (ram, 0xcc290c, 1) | (const, 0x2d, 1) | inferred |
| 194 | 0x5da0e8 | (unique, 0x4fd00, 4) = int_mult((unique, 0x100000aa, 4), (const, 0x10000, 4)) | (unique, 0x4fd00, 4) | (unique, 0x100000aa, 4), (const, 0x10000, 4) | inferred |
| 195 | 0x5da0e8 | (register, 0x4040, 4) = int_zext((unique, 0x30c00, 1)) | (register, 0x4040, 4) | (unique, 0x30c00, 1) | inferred |
| 196 | 0x5da0e8 | (unique, 0x100000aa, 4) = phi((register, 0x4010, 4), (unique, 0x56900, 4)) | (unique, 0x100000aa, 4) | (register, 0x4010, 4), (unique, 0x56900, 4) | inferred |
| 197 | 0x5da0e8 | (ram, 0xcc290c, 1) = phi((ram, 0xcc290c, 1), (ram, 0xcc290c, 1)) | (ram, 0xcc290c, 1) | (ram, 0xcc290c, 1), (ram, 0xcc290c, 1) | inferred |
| 198 | 0x5da0f0 | (unique, 0x2b00, 1) = int_sless((unique, 0x4fd00, 4), (const, 0x90001, 4)) | (unique, 0x2b00, 1) | (unique, 0x4fd00, 4), (const, 0x90001, 4) | inferred |
| 199 | 0x5da0f0 | if ((unique, 0x2b00, 1)) goto (ram, 0x5da12c, 1) |  | (ram, 0x5da12c, 1), (unique, 0x2b00, 1) | inferred |
| 200 | 0x5da0f8 | (register, 0x4048, 4) = copy((const, 0x1, 4)) | (register, 0x4048, 4) | (const, 0x1, 4) | inferred |
| 201 | 0x5da100 | (unique, 0x1000032c, 8) = copy((register, 0x40b8, 8)) | (unique, 0x1000032c, 8) | (register, 0x40b8, 8) | inferred |
| 202 | 0x5da104 | (unique, 0x24300, 4) = int_and((register, 0x4058, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4058, 4), (const, 0xffff, 4) | inferred |
| 203 | 0x5da104 | (register, 0x4058, 4) = subpiece((register, 0x4058, 8), (const, 0x0, 4)) | (register, 0x4058, 4) | (register, 0x4058, 8), (const, 0x0, 4) | inferred |
| 204 | 0x5da104 | (register, 0x4058, 8) = phi((unique, 0x1000032c, 8), (register, 0x4058, 8)) | (register, 0x4058, 8) | (unique, 0x1000032c, 8), (register, 0x4058, 8) | inferred |
| 205 | 0x5da104 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x7cb00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x7cb00, 4) | inferred |
| 206 | 0x5da108 | (unique, 0x7c800, 2) = (unique, 0x10000159, 2) + (const, 0x1, 2) | (unique, 0x7c800, 2) | (unique, 0x10000159, 2), (const, 0x1, 2) | exact |
| 207 | 0x5da10c | (unique, 0x85000, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x85000, 8) | (unique, 0x24300, 4) | inferred |
| 208 | 0x5da110 | (unique, 0x7cb00, 4) = int_sext((unique, 0x100003bc, 2)) | (unique, 0x7cb00, 4) | (unique, 0x100003bc, 2) | inferred |
| 209 | 0x5da110 | (unique, 0x10000159, 2) = subpiece((register, 0x4048, 4), (const, 0x0, 4)) | (unique, 0x10000159, 2) | (register, 0x4048, 4), (const, 0x0, 4) | inferred |
| 210 | 0x5da110 | (unique, 0x100003bc, 2) = cast((unique, 0x7c800, 2)) | (unique, 0x100003bc, 2) | (unique, 0x7c800, 2) | inferred |
| 211 | 0x5da118 | (register, 0x4058, 8) = int_div((unique, 0x85000, 8), (const, 0xa, 8)) | (register, 0x4058, 8) | (unique, 0x85000, 8), (const, 0xa, 8) | inferred |
| 212 | 0x5da11c | (unique, 0x1d00, 1) = int_less((const, 0x63, 4), (unique, 0x24300, 4)) | (unique, 0x1d00, 1) | (const, 0x63, 4), (unique, 0x24300, 4) | inferred |
| 213 | 0x5da11c | if ((unique, 0x1d00, 1)) goto (ram, 0x5da104, 1) |  | (ram, 0x5da104, 1), (unique, 0x1d00, 1) | inferred |
| 214 | 0x5da124 | (unique, 0x2800, 1) = int_sless((const, 0x0, 4), (unique, 0x100003be, 4)) | (unique, 0x2800, 1) | (const, 0x0, 4), (unique, 0x100003be, 4) | inferred |
| 215 | 0x5da124 | if ((unique, 0x2800, 1)) goto (ram, 0x5da130, 1) |  | (ram, 0x5da130, 1), (unique, 0x2800, 1) | inferred |
| 216 | 0x5da124 | (unique, 0x100003be, 4) = cast((unique, 0x7cb00, 4)) | (unique, 0x100003be, 4) | (unique, 0x7cb00, 4) | inferred |
| 217 | 0x5da12c | (register, 0x4048, 4) = copy((const, 0x1, 4)) | (register, 0x4048, 4) | (const, 0x1, 4) | inferred |
| 218 | 0x5da130 | (unique, 0x23d00, 4) = (register, 0x4040, 4) + (register, 0x4048, 4) | (unique, 0x23d00, 4) | (register, 0x4040, 4), (register, 0x4048, 4) | exact |
| 219 | 0x5da130 | (register, 0x4048, 4) = phi((unique, 0x7cb00, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (unique, 0x7cb00, 4), (register, 0x4048, 4) | inferred |
| 220 | 0x5da138 | (unique, 0x78c00, 4) = (unique, 0x23d00, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (unique, 0x23d00, 4), (const, 0xffffffff, 4) | exact |
| 221 | 0x5da13c | (unique, 0x24300, 4) = int_and((register, 0x4048, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4048, 4), (const, 0xffff, 4) | inferred |
| 222 | 0x5da13c | (register, 0x4050, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4050, 8) | (unique, 0x24300, 4) | inferred |
| 223 | 0x5da144 | (unique, 0xb700, 8) = int_sext((unique, 0x100003c2, 4)) | (unique, 0xb700, 8) | (unique, 0x100003c2, 4) | inferred |
| 224 | 0x5da144 | (unique, 0x22800, 8) = ptradd((unique, 0x1000026c, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0x22800, 8) | (unique, 0x1000026c, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 225 | 0x5da144 | (unique, 0x1000026c, 8) = ptrsub((const, 0x0, 8), (const, 0xcc290c, 8)) | (unique, 0x1000026c, 8) | (const, 0x0, 8), (const, 0xcc290c, 8) | inferred |
| 226 | 0x5da144 | (unique, 0x100003c2, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x100003c2, 4) | (unique, 0x78c00, 4) | inferred |
| 227 | 0x5da148 | (unique, 0x1000035c, 8) = copy((unique, 0x22800, 8)) | (unique, 0x1000035c, 8) | (unique, 0x22800, 8) | inferred |
| 228 | 0x5da14c | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8) | inferred |
| 229 | 0x5da14c | (register, 0x4060, 8) = phi((unique, 0x1000035c, 8), (unique, 0x10000364, 8)) | (register, 0x4060, 8) | (unique, 0x1000035c, 8), (unique, 0x10000364, 8) | inferred |
| 230 | 0x5da14c | (register, 0x40b8, 4) = subpiece((register, 0x40b8, 8), (const, 0x0, 4)) | (register, 0x40b8, 4) | (register, 0x40b8, 8), (const, 0x0, 4) | inferred |
| 231 | 0x5da14c | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (register, 0x40b8, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (register, 0x40b8, 8) | inferred |
| 232 | 0x5da14c | (ram, 0xcc288c, 1) = phi((ram, 0xcc288c, 1), (ram, 0xcc288c, 1)) | (ram, 0xcc288c, 1) | (ram, 0xcc288c, 1), (ram, 0xcc288c, 1) | inferred |
| 233 | 0x5da14c | (ram, 0xcc290c, 1) = phi((ram, 0xcc290c, 1), (ram, 0xcc290c, 1)) | (ram, 0xcc290c, 1) | (ram, 0xcc290c, 1), (ram, 0xcc290c, 1) | inferred |
| 234 | 0x5da158 | (unique, 0x10000187, 4) = int_sdiv((register, 0x40b8, 4), (const, 0xa, 4)) | (unique, 0x10000187, 4) | (register, 0x40b8, 4), (const, 0xa, 4) | inferred |
| 235 | 0x5da15c | (unique, 0x1000015d, 1) = (unique, 0x1000015f, 1) + (unique, 0x10000160, 1) | (unique, 0x1000015d, 1) | (unique, 0x1000015f, 1), (unique, 0x10000160, 1) | exact |
| 236 | 0x5da15c | (unique, 0x10000160, 1) = int_mult((unique, 0x10000161, 1), (const, 0xf6, 1)) | (unique, 0x10000160, 1) | (unique, 0x10000161, 1), (const, 0xf6, 1) | inferred |
| 237 | 0x5da160 | (unique, 0x74800, 1) = (unique, 0x1000015d, 1) + (const, 0x30, 1) | (unique, 0x74800, 1) | (unique, 0x1000015d, 1), (const, 0x30, 1) | exact |
| 238 | 0x5da164 | (register, 0x4050, 8) = (register, 0x4050, 8) - (const, 0x1, 8) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 239 | 0x5da168 | (register, 0x4060, 8) = ptradd((register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (register, 0x4060, 8) | (register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 240 | 0x5da168 | *((register, 0x4060, 8)) = (unique, 0x74800, 1) |  | (const, 0x1b1, 4), (register, 0x4060, 8), (unique, 0x74800, 1) | exact |
| 241 | 0x5da168 | (unique, 0x1000015f, 1) = subpiece((register, 0x40b8, 8), (const, 0x0, 4)) | (unique, 0x1000015f, 1) | (register, 0x40b8, 8), (const, 0x0, 4) | inferred |
| 242 | 0x5da168 | (unique, 0x10000161, 1) = subpiece((unique, 0x10000187, 4), (const, 0x0, 4)) | (unique, 0x10000161, 1) | (unique, 0x10000187, 4), (const, 0x0, 4) | inferred |
| 243 | 0x5da168 | (ram, 0xcc288c, 1) = indirect((ram, 0xcc288c, 1), (const, 0x310, 4)) | (ram, 0xcc288c, 1) | (ram, 0xcc288c, 1), (const, 0x310, 4) | inferred |
| 244 | 0x5da168 | (ram, 0xcc290c, 1) = indirect((ram, 0xcc290c, 1), (const, 0x310, 4)) | (ram, 0xcc290c, 1) | (ram, 0xcc290c, 1), (const, 0x310, 4) | inferred |
| 245 | 0x5da16c | (register, 0x40b8, 8) = int_zext((unique, 0x10000187, 4)) | (register, 0x40b8, 8) | (unique, 0x10000187, 4) | inferred |
| 246 | 0x5da170 | (unique, 0x31400, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 247 | 0x5da170 | if ((unique, 0x31400, 1)) goto (ram, 0x5da14c, 1) |  | (ram, 0x5da14c, 1), (unique, 0x31400, 1) | inferred |
| 248 | 0x5da170 | (unique, 0x10000364, 8) = copy((register, 0x4060, 8)) | (unique, 0x10000364, 8) | (register, 0x4060, 8) | inferred |
| 249 | 0x5da174 | (unique, 0x23d00, 4) = (register, 0x4040, 4) + (register, 0x4048, 4) | (unique, 0x23d00, 4) | (register, 0x4040, 4), (register, 0x4048, 4) | exact |
| 250 | 0x5da174 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x7cb00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x7cb00, 4) | inferred |
| 251 | 0x5da174 | (ram, 0xcc288c, 1) = phi((ram, 0xcc288c, 1), (ram, 0xcc288c, 1)) | (ram, 0xcc288c, 1) | (ram, 0xcc288c, 1), (ram, 0xcc288c, 1) | inferred |
| 252 | 0x5da174 | (ram, 0xcc290c, 1) = phi((ram, 0xcc290c, 1), (ram, 0xcc290c, 1)) | (ram, 0xcc290c, 1) | (ram, 0xcc290c, 1), (ram, 0xcc290c, 1) | inferred |
| 253 | 0x5da180 | (unique, 0xb700, 8) = int_sext((unique, 0x100003c6, 4)) | (unique, 0xb700, 8) | (unique, 0x100003c6, 4) | inferred |
| 254 | 0x5da180 | (unique, 0xe300, 8) = ptradd((unique, 0x10000274, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000274, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 255 | 0x5da180 | *((unique, 0xe300, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | exact |
| 256 | 0x5da180 | (ram, 0xcc288c, 1) = indirect((ram, 0xcc288c, 1), (const, 0x164, 4)) | (ram, 0xcc288c, 1) | (ram, 0xcc288c, 1), (const, 0x164, 4) | inferred |
| 257 | 0x5da180 | (ram, 0xcc290c, 1) = indirect((ram, 0xcc290c, 1), (const, 0x164, 4)) | (ram, 0xcc290c, 1) | (ram, 0xcc290c, 1), (const, 0x164, 4) | inferred |
| 258 | 0x5da180 | (unique, 0x10000274, 8) = ptrsub((const, 0x0, 8), (const, 0xcc290c, 8)) | (unique, 0x10000274, 8) | (const, 0x0, 8), (const, 0xcc290c, 8) | inferred |
| 259 | 0x5da180 | (unique, 0x100003c6, 4) = cast((unique, 0x23d00, 4)) | (unique, 0x100003c6, 4) | (unique, 0x23d00, 4) | inferred |
| 260 | 0x5da184 | (ram, 0x319af0, 8)((unique, 0x100001dc, 8), (unique, 0x100002a4, 8)) |  | (ram, 0x319af0, 8), (unique, 0x100001dc, 8), (unique, 0x100002a4, 8) | inferred |
| 261 | 0x5da184 | (ram, 0xcc288c, 1) = indirect((ram, 0xcc288c, 1), (const, 0x166, 4)) | (ram, 0xcc288c, 1) | (ram, 0xcc288c, 1), (const, 0x166, 4) | inferred |
| 262 | 0x5da184 | (ram, 0xcc290c, 1) = indirect((ram, 0xcc290c, 1), (const, 0x166, 4)) | (ram, 0xcc290c, 1) | (ram, 0xcc290c, 1), (const, 0x166, 4) | inferred |
| 263 | 0x5da184 | (unique, 0x100001dc, 8) = ptrsub((const, 0x0, 8), (const, 0xcc288c, 8)) | (unique, 0x100001dc, 8) | (const, 0x0, 8), (const, 0xcc288c, 8) | inferred |
| 264 | 0x5da184 | (unique, 0x100002a4, 8) = ptrsub((const, 0x0, 8), (const, 0xcc290c, 8)) | (unique, 0x100002a4, 8) | (const, 0x0, 8), (const, 0xcc290c, 8) | inferred |
| 265 | 0x5da18c | (register, 0x4000, 8) = (ram, 0x322d40, 8)((unique, 0x100001e4, 8)) | (register, 0x4000, 8) | (ram, 0x322d40, 8), (unique, 0x100001e4, 8) | inferred |
| 266 | 0x5da18c | (ram, 0xcc288c, 1) = indirect((ram, 0xcc288c, 1), (const, 0x169, 4)) | (ram, 0xcc288c, 1) | (ram, 0xcc288c, 1), (const, 0x169, 4) | inferred |
| 267 | 0x5da18c | (ram, 0xcc290c, 1) = indirect((ram, 0xcc290c, 1), (const, 0x169, 4)) | (ram, 0xcc290c, 1) | (ram, 0xcc290c, 1), (const, 0x169, 4) | inferred |
| 268 | 0x5da18c | (unique, 0x100001e4, 8) = ptrsub((const, 0x0, 8), (const, 0xcc288c, 8)) | (unique, 0x100001e4, 8) | (const, 0x0, 8), (const, 0xcc288c, 8) | inferred |
| 269 | 0x5da194 | (unique, 0x24100, 8) = ptradd((unique, 0x100001ec, 8), (register, 0x4000, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x100001ec, 8), (register, 0x4000, 8), (const, 0x1, 8) | inferred |
| 270 | 0x5da194 | (unique, 0x100001ec, 8) = ptrsub((const, 0x0, 8), (const, 0xcc288c, 8)) | (unique, 0x100001ec, 8) | (const, 0x0, 8), (const, 0xcc288c, 8) | inferred |
| 271 | 0x5da19c | (unique, 0xbc00, 8) = ptradd((unique, 0x1000023c, 8), (unique, 0x100002cc, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000023c, 8), (unique, 0x100002cc, 8), (const, 0x1, 8) | inferred |
| 272 | 0x5da19c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 273 | 0x5da19c | (ram, 0xcc288c, 1) = indirect((ram, 0xcc288c, 1), (const, 0x177, 4)) | (ram, 0xcc288c, 1) | (ram, 0xcc288c, 1), (const, 0x177, 4) | inferred |
| 274 | 0x5da19c | (ram, 0xcc290c, 1) = indirect((ram, 0xcc290c, 1), (const, 0x177, 4)) | (ram, 0xcc290c, 1) | (ram, 0xcc290c, 1), (const, 0x177, 4) | inferred |
| 275 | 0x5da19c | (unique, 0x1000023c, 8) = ptrsub((const, 0x0, 8), (const, 0xcc288c, 8)) | (unique, 0x1000023c, 8) | (const, 0x0, 8), (const, 0xcc288c, 8) | inferred |
| 276 | 0x5da19c | (unique, 0x100002cc, 8) = (register, 0x4000, 8) + (const, 0x2, 8) | (unique, 0x100002cc, 8) | (register, 0x4000, 8), (const, 0x2, 8) | exact |
| 277 | 0x5da1a0 | *((unique, 0x100002fc, 8)) = (const, 0x20, 1) |  | (const, 0x1b1, 4), (unique, 0x100002fc, 8), (const, 0x20, 1) | exact |
| 278 | 0x5da1a0 | (ram, 0xcc288c, 1) = indirect((ram, 0xcc288c, 1), (const, 0x17a, 4)) | (ram, 0xcc288c, 1) | (ram, 0xcc288c, 1), (const, 0x17a, 4) | inferred |
| 279 | 0x5da1a0 | (ram, 0xcc290c, 1) = indirect((ram, 0xcc290c, 1), (const, 0x17a, 4)) | (ram, 0xcc290c, 1) | (ram, 0xcc290c, 1), (const, 0x17a, 4) | inferred |
| 280 | 0x5da1a0 | (unique, 0x100002fc, 8) = ptradd((unique, 0x24100, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x100002fc, 8) | (unique, 0x24100, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 281 | 0x5da1a0 | (unique, 0x10000304, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x10000304, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 282 | 0x5da1a0 | *((unique, 0x10000304, 8)) = (const, 0x20, 1) |  | (const, 0x1b1, 4), (unique, 0x10000304, 8), (const, 0x20, 1) | exact |
| 283 | 0x5da1a4 | (unique, 0x30c00, 1) = int_sless((register, 0x4018, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (register, 0x4018, 4), (const, 0x0, 4) | inferred |
| 284 | 0x5da1a4 | if ((unique, 0x30c00, 1)) goto (ram, 0x5da1b8, 1) |  | (ram, 0x5da1b8, 1), (unique, 0x30c00, 1) | inferred |
| 285 | 0x5da1ac | (unique, 0x56900, 4) = int_2comp((register, 0x4018, 4)) | (unique, 0x56900, 4) | (register, 0x4018, 4) | inferred |
| 286 | 0x5da1b0 | (ram, 0xcc290c, 1) = copy((const, 0x2d, 1)) | (ram, 0xcc290c, 1) | (const, 0x2d, 1) | inferred |
| 287 | 0x5da1b8 | (unique, 0x4fd00, 4) = int_mult((unique, 0x100000d7, 4), (const, 0x10000, 4)) | (unique, 0x4fd00, 4) | (unique, 0x100000d7, 4), (const, 0x10000, 4) | inferred |
| 288 | 0x5da1b8 | (register, 0x4040, 4) = int_zext((unique, 0x30c00, 1)) | (register, 0x4040, 4) | (unique, 0x30c00, 1) | inferred |
| 289 | 0x5da1b8 | (unique, 0x100000d7, 4) = phi((register, 0x4018, 4), (unique, 0x56900, 4)) | (unique, 0x100000d7, 4) | (register, 0x4018, 4), (unique, 0x56900, 4) | inferred |
| 290 | 0x5da1b8 | (ram, 0xcc290c, 1) = phi((ram, 0xcc290c, 1), (ram, 0xcc290c, 1)) | (ram, 0xcc290c, 1) | (ram, 0xcc290c, 1), (ram, 0xcc290c, 1) | inferred |
| 291 | 0x5da1c0 | (unique, 0x2b00, 1) = int_sless((unique, 0x4fd00, 4), (const, 0x90001, 4)) | (unique, 0x2b00, 1) | (unique, 0x4fd00, 4), (const, 0x90001, 4) | inferred |
| 292 | 0x5da1c0 | if ((unique, 0x2b00, 1)) goto (ram, 0x5da1fc, 1) |  | (ram, 0x5da1fc, 1), (unique, 0x2b00, 1) | inferred |
| 293 | 0x5da1c8 | (register, 0x4048, 4) = copy((const, 0x1, 4)) | (register, 0x4048, 4) | (const, 0x1, 4) | inferred |
| 294 | 0x5da1d0 | (unique, 0x10000324, 8) = copy((register, 0x40a0, 8)) | (unique, 0x10000324, 8) | (register, 0x40a0, 8) | inferred |
| 295 | 0x5da1d4 | (unique, 0x24300, 4) = int_and((register, 0x4058, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4058, 4), (const, 0xffff, 4) | inferred |
| 296 | 0x5da1d4 | (register, 0x4058, 4) = subpiece((register, 0x4058, 8), (const, 0x0, 4)) | (register, 0x4058, 4) | (register, 0x4058, 8), (const, 0x0, 4) | inferred |
| 297 | 0x5da1d4 | (register, 0x4058, 8) = phi((unique, 0x10000324, 8), (register, 0x4058, 8)) | (register, 0x4058, 8) | (unique, 0x10000324, 8), (register, 0x4058, 8) | inferred |
| 298 | 0x5da1d4 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x7cb00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x7cb00, 4) | inferred |
| 299 | 0x5da1d8 | (unique, 0x7c800, 2) = (unique, 0x10000163, 2) + (const, 0x1, 2) | (unique, 0x7c800, 2) | (unique, 0x10000163, 2), (const, 0x1, 2) | exact |
| 300 | 0x5da1dc | (unique, 0x85000, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x85000, 8) | (unique, 0x24300, 4) | inferred |
| 301 | 0x5da1e0 | (unique, 0x7cb00, 4) = int_sext((unique, 0x100003ce, 2)) | (unique, 0x7cb00, 4) | (unique, 0x100003ce, 2) | inferred |
| 302 | 0x5da1e0 | (unique, 0x10000163, 2) = subpiece((register, 0x4048, 4), (const, 0x0, 4)) | (unique, 0x10000163, 2) | (register, 0x4048, 4), (const, 0x0, 4) | inferred |
| 303 | 0x5da1e0 | (unique, 0x100003ce, 2) = cast((unique, 0x7c800, 2)) | (unique, 0x100003ce, 2) | (unique, 0x7c800, 2) | inferred |
| 304 | 0x5da1e8 | (register, 0x4058, 8) = int_div((unique, 0x85000, 8), (const, 0xa, 8)) | (register, 0x4058, 8) | (unique, 0x85000, 8), (const, 0xa, 8) | inferred |
| 305 | 0x5da1ec | (unique, 0x1d00, 1) = int_less((const, 0x63, 4), (unique, 0x24300, 4)) | (unique, 0x1d00, 1) | (const, 0x63, 4), (unique, 0x24300, 4) | inferred |
| 306 | 0x5da1ec | if ((unique, 0x1d00, 1)) goto (ram, 0x5da1d4, 1) |  | (ram, 0x5da1d4, 1), (unique, 0x1d00, 1) | inferred |
| 307 | 0x5da1f4 | (unique, 0x2800, 1) = int_sless((const, 0x0, 4), (unique, 0x100003d0, 4)) | (unique, 0x2800, 1) | (const, 0x0, 4), (unique, 0x100003d0, 4) | inferred |
| 308 | 0x5da1f4 | if ((unique, 0x2800, 1)) goto (ram, 0x5da200, 1) |  | (ram, 0x5da200, 1), (unique, 0x2800, 1) | inferred |
| 309 | 0x5da1f4 | (unique, 0x100003d0, 4) = cast((unique, 0x7cb00, 4)) | (unique, 0x100003d0, 4) | (unique, 0x7cb00, 4) | inferred |
| 310 | 0x5da1fc | (register, 0x4048, 4) = copy((const, 0x1, 4)) | (register, 0x4048, 4) | (const, 0x1, 4) | inferred |
| 311 | 0x5da200 | (unique, 0x23d00, 4) = (register, 0x4040, 4) + (register, 0x4048, 4) | (unique, 0x23d00, 4) | (register, 0x4040, 4), (register, 0x4048, 4) | exact |
| 312 | 0x5da200 | (register, 0x4048, 4) = phi((unique, 0x7cb00, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (unique, 0x7cb00, 4), (register, 0x4048, 4) | inferred |
| 313 | 0x5da208 | (unique, 0x78c00, 4) = (unique, 0x23d00, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (unique, 0x23d00, 4), (const, 0xffffffff, 4) | exact |
| 314 | 0x5da20c | (unique, 0x24300, 4) = int_and((register, 0x4048, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4048, 4), (const, 0xffff, 4) | inferred |
| 315 | 0x5da20c | (register, 0x4050, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4050, 8) | (unique, 0x24300, 4) | inferred |
| 316 | 0x5da214 | (unique, 0xb700, 8) = int_sext((unique, 0x100003d4, 4)) | (unique, 0xb700, 8) | (unique, 0x100003d4, 4) | inferred |
| 317 | 0x5da214 | (unique, 0x22800, 8) = ptradd((unique, 0x1000027c, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0x22800, 8) | (unique, 0x1000027c, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 318 | 0x5da214 | (unique, 0x1000027c, 8) = ptrsub((const, 0x0, 8), (const, 0xcc290c, 8)) | (unique, 0x1000027c, 8) | (const, 0x0, 8), (const, 0xcc290c, 8) | inferred |
| 319 | 0x5da214 | (unique, 0x100003d4, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x100003d4, 4) | (unique, 0x78c00, 4) | inferred |
| 320 | 0x5da218 | (unique, 0x1000034c, 8) = copy((unique, 0x22800, 8)) | (unique, 0x1000034c, 8) | (unique, 0x22800, 8) | inferred |
| 321 | 0x5da21c | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8) | inferred |
| 322 | 0x5da21c | (register, 0x4060, 8) = phi((unique, 0x1000034c, 8), (unique, 0x10000354, 8)) | (register, 0x4060, 8) | (unique, 0x1000034c, 8), (unique, 0x10000354, 8) | inferred |
| 323 | 0x5da21c | (register, 0x40a0, 4) = subpiece((register, 0x40a0, 8), (const, 0x0, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 8), (const, 0x0, 4) | inferred |
| 324 | 0x5da21c | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x40a0, 8) | inferred |
| 325 | 0x5da21c | (ram, 0xcc288c, 1) = phi((ram, 0xcc288c, 1), (ram, 0xcc288c, 1)) | (ram, 0xcc288c, 1) | (ram, 0xcc288c, 1), (ram, 0xcc288c, 1) | inferred |
| 326 | 0x5da21c | (ram, 0xcc290c, 1) = phi((ram, 0xcc290c, 1), (ram, 0xcc290c, 1)) | (ram, 0xcc290c, 1) | (ram, 0xcc290c, 1), (ram, 0xcc290c, 1) | inferred |
| 327 | 0x5da228 | (unique, 0x1000018f, 4) = int_sdiv((register, 0x40a0, 4), (const, 0xa, 4)) | (unique, 0x1000018f, 4) | (register, 0x40a0, 4), (const, 0xa, 4) | inferred |
| 328 | 0x5da22c | (unique, 0x10000167, 1) = (unique, 0x10000169, 1) + (unique, 0x1000016a, 1) | (unique, 0x10000167, 1) | (unique, 0x10000169, 1), (unique, 0x1000016a, 1) | exact |
| 329 | 0x5da22c | (unique, 0x1000016a, 1) = int_mult((unique, 0x1000016b, 1), (const, 0xf6, 1)) | (unique, 0x1000016a, 1) | (unique, 0x1000016b, 1), (const, 0xf6, 1) | inferred |
| 330 | 0x5da230 | (unique, 0x74800, 1) = (unique, 0x10000167, 1) + (const, 0x30, 1) | (unique, 0x74800, 1) | (unique, 0x10000167, 1), (const, 0x30, 1) | exact |
| 331 | 0x5da234 | (register, 0x4050, 8) = (register, 0x4050, 8) - (const, 0x1, 8) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 332 | 0x5da238 | (register, 0x4060, 8) = ptradd((register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (register, 0x4060, 8) | (register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 333 | 0x5da238 | *((register, 0x4060, 8)) = (unique, 0x74800, 1) |  | (const, 0x1b1, 4), (register, 0x4060, 8), (unique, 0x74800, 1) | exact |
| 334 | 0x5da238 | (unique, 0x10000169, 1) = subpiece((register, 0x40a0, 8), (const, 0x0, 4)) | (unique, 0x10000169, 1) | (register, 0x40a0, 8), (const, 0x0, 4) | inferred |
| 335 | 0x5da238 | (unique, 0x1000016b, 1) = subpiece((unique, 0x1000018f, 4), (const, 0x0, 4)) | (unique, 0x1000016b, 1) | (unique, 0x1000018f, 4), (const, 0x0, 4) | inferred |
| 336 | 0x5da238 | (ram, 0xcc288c, 1) = indirect((ram, 0xcc288c, 1), (const, 0x2d7, 4)) | (ram, 0xcc288c, 1) | (ram, 0xcc288c, 1), (const, 0x2d7, 4) | inferred |
| 337 | 0x5da238 | (ram, 0xcc290c, 1) = indirect((ram, 0xcc290c, 1), (const, 0x2d7, 4)) | (ram, 0xcc290c, 1) | (ram, 0xcc290c, 1), (const, 0x2d7, 4) | inferred |
| 338 | 0x5da23c | (register, 0x40a0, 8) = int_zext((unique, 0x1000018f, 4)) | (register, 0x40a0, 8) | (unique, 0x1000018f, 4) | inferred |
| 339 | 0x5da240 | (unique, 0x31400, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 340 | 0x5da240 | if ((unique, 0x31400, 1)) goto (ram, 0x5da21c, 1) |  | (ram, 0x5da21c, 1), (unique, 0x31400, 1) | inferred |
| 341 | 0x5da240 | (unique, 0x10000354, 8) = copy((register, 0x4060, 8)) | (unique, 0x10000354, 8) | (register, 0x4060, 8) | inferred |
| 342 | 0x5da244 | (unique, 0x23d00, 4) = (register, 0x4040, 4) + (register, 0x4048, 4) | (unique, 0x23d00, 4) | (register, 0x4040, 4), (register, 0x4048, 4) | exact |
| 343 | 0x5da244 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x7cb00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x7cb00, 4) | inferred |
| 344 | 0x5da244 | (ram, 0xcc288c, 1) = phi((ram, 0xcc288c, 1), (ram, 0xcc288c, 1)) | (ram, 0xcc288c, 1) | (ram, 0xcc288c, 1), (ram, 0xcc288c, 1) | inferred |
| 345 | 0x5da244 | (ram, 0xcc290c, 1) = phi((ram, 0xcc290c, 1), (ram, 0xcc290c, 1)) | (ram, 0xcc290c, 1) | (ram, 0xcc290c, 1), (ram, 0xcc290c, 1) | inferred |
| 346 | 0x5da250 | (unique, 0xb700, 8) = int_sext((unique, 0x100003d8, 4)) | (unique, 0xb700, 8) | (unique, 0x100003d8, 4) | inferred |
| 347 | 0x5da250 | (unique, 0xe300, 8) = ptradd((unique, 0x10000284, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000284, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 348 | 0x5da250 | *((unique, 0xe300, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | exact |
| 349 | 0x5da250 | (ram, 0xcc288c, 1) = indirect((ram, 0xcc288c, 1), (const, 0x1d6, 4)) | (ram, 0xcc288c, 1) | (ram, 0xcc288c, 1), (const, 0x1d6, 4) | inferred |
| 350 | 0x5da250 | (ram, 0xcc290c, 1) = indirect((ram, 0xcc290c, 1), (const, 0x1d6, 4)) | (ram, 0xcc290c, 1) | (ram, 0xcc290c, 1), (const, 0x1d6, 4) | inferred |
| 351 | 0x5da250 | (unique, 0x10000284, 8) = ptrsub((const, 0x0, 8), (const, 0xcc290c, 8)) | (unique, 0x10000284, 8) | (const, 0x0, 8), (const, 0xcc290c, 8) | inferred |
| 352 | 0x5da250 | (unique, 0x100003d8, 4) = cast((unique, 0x23d00, 4)) | (unique, 0x100003d8, 4) | (unique, 0x23d00, 4) | inferred |
| 353 | 0x5da254 | (ram, 0x319af0, 8)((unique, 0x100001f4, 8), (unique, 0x100002ac, 8)) |  | (ram, 0x319af0, 8), (unique, 0x100001f4, 8), (unique, 0x100002ac, 8) | inferred |
| 354 | 0x5da254 | (ram, 0xcc288c, 1) = indirect((ram, 0xcc288c, 1), (const, 0x1d8, 4)) | (ram, 0xcc288c, 1) | (ram, 0xcc288c, 1), (const, 0x1d8, 4) | inferred |
| 355 | 0x5da254 | (ram, 0xcc290c, 1) = indirect((ram, 0xcc290c, 1), (const, 0x1d8, 4)) | (ram, 0xcc290c, 1) | (ram, 0xcc290c, 1), (const, 0x1d8, 4) | inferred |
| 356 | 0x5da254 | (unique, 0x100001f4, 8) = ptrsub((const, 0x0, 8), (const, 0xcc288c, 8)) | (unique, 0x100001f4, 8) | (const, 0x0, 8), (const, 0xcc288c, 8) | inferred |
| 357 | 0x5da254 | (unique, 0x100002ac, 8) = ptrsub((const, 0x0, 8), (const, 0xcc290c, 8)) | (unique, 0x100002ac, 8) | (const, 0x0, 8), (const, 0xcc290c, 8) | inferred |
| 358 | 0x5da25c | (register, 0x4000, 8) = (ram, 0x322d40, 8)((unique, 0x100001fc, 8)) | (register, 0x4000, 8) | (ram, 0x322d40, 8), (unique, 0x100001fc, 8) | inferred |
| 359 | 0x5da25c | (ram, 0xcc288c, 1) = indirect((ram, 0xcc288c, 1), (const, 0x1db, 4)) | (ram, 0xcc288c, 1) | (ram, 0xcc288c, 1), (const, 0x1db, 4) | inferred |
| 360 | 0x5da25c | (ram, 0xcc290c, 1) = indirect((ram, 0xcc290c, 1), (const, 0x1db, 4)) | (ram, 0xcc290c, 1) | (ram, 0xcc290c, 1), (const, 0x1db, 4) | inferred |
| 361 | 0x5da25c | (unique, 0x100001fc, 8) = ptrsub((const, 0x0, 8), (const, 0xcc288c, 8)) | (unique, 0x100001fc, 8) | (const, 0x0, 8), (const, 0xcc288c, 8) | inferred |
| 362 | 0x5da264 | (unique, 0x24100, 8) = ptradd((unique, 0x10000204, 8), (register, 0x4000, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x10000204, 8), (register, 0x4000, 8), (const, 0x1, 8) | inferred |
| 363 | 0x5da264 | (unique, 0x10000204, 8) = ptrsub((const, 0x0, 8), (const, 0xcc288c, 8)) | (unique, 0x10000204, 8) | (const, 0x0, 8), (const, 0xcc288c, 8) | inferred |
| 364 | 0x5da26c | (unique, 0xbc00, 8) = ptradd((unique, 0x1000024c, 8), (unique, 0x100002d4, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000024c, 8), (unique, 0x100002d4, 8), (const, 0x1, 8) | inferred |
| 365 | 0x5da26c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 366 | 0x5da26c | (ram, 0xcc288c, 1) = indirect((ram, 0xcc288c, 1), (const, 0x1e9, 4)) | (ram, 0xcc288c, 1) | (ram, 0xcc288c, 1), (const, 0x1e9, 4) | inferred |
| 367 | 0x5da26c | (ram, 0xcc290c, 1) = indirect((ram, 0xcc290c, 1), (const, 0x1e9, 4)) | (ram, 0xcc290c, 1) | (ram, 0xcc290c, 1), (const, 0x1e9, 4) | inferred |
| 368 | 0x5da26c | (unique, 0x1000024c, 8) = ptrsub((const, 0x0, 8), (const, 0xcc288c, 8)) | (unique, 0x1000024c, 8) | (const, 0x0, 8), (const, 0xcc288c, 8) | inferred |
| 369 | 0x5da26c | (unique, 0x100002d4, 8) = (register, 0x4000, 8) + (const, 0x2, 8) | (unique, 0x100002d4, 8) | (register, 0x4000, 8), (const, 0x2, 8) | exact |
| 370 | 0x5da270 | *((unique, 0x1000030c, 8)) = (const, 0x20, 1) |  | (const, 0x1b1, 4), (unique, 0x1000030c, 8), (const, 0x20, 1) | exact |
| 371 | 0x5da270 | (ram, 0xcc288c, 1) = indirect((ram, 0xcc288c, 1), (const, 0x1ec, 4)) | (ram, 0xcc288c, 1) | (ram, 0xcc288c, 1), (const, 0x1ec, 4) | inferred |
| 372 | 0x5da270 | (ram, 0xcc290c, 1) = indirect((ram, 0xcc290c, 1), (const, 0x1ec, 4)) | (ram, 0xcc290c, 1) | (ram, 0xcc290c, 1), (const, 0x1ec, 4) | inferred |
| 373 | 0x5da270 | (unique, 0x1000030c, 8) = ptradd((unique, 0x24100, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x1000030c, 8) | (unique, 0x24100, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 374 | 0x5da270 | (unique, 0x10000314, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x10000314, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 375 | 0x5da270 | *((unique, 0x10000314, 8)) = (const, 0x20, 1) |  | (const, 0x1b1, 4), (unique, 0x10000314, 8), (const, 0x20, 1) | exact |
| 376 | 0x5da274 | (unique, 0x30c00, 1) = int_sless((register, 0x4020, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (register, 0x4020, 4), (const, 0x0, 4) | inferred |
| 377 | 0x5da274 | if ((unique, 0x30c00, 1)) goto (ram, 0x5da288, 1) |  | (ram, 0x5da288, 1), (unique, 0x30c00, 1) | inferred |
| 378 | 0x5da27c | (unique, 0x56900, 4) = int_2comp((register, 0x4020, 4)) | (unique, 0x56900, 4) | (register, 0x4020, 4) | inferred |
| 379 | 0x5da280 | (ram, 0xcc290c, 1) = copy((const, 0x2d, 1)) | (ram, 0xcc290c, 1) | (const, 0x2d, 1) | inferred |
| 380 | 0x5da288 | (unique, 0x4fd00, 4) = int_mult((unique, 0x10000104, 4), (const, 0x10000, 4)) | (unique, 0x4fd00, 4) | (unique, 0x10000104, 4), (const, 0x10000, 4) | inferred |
| 381 | 0x5da288 | (register, 0x4040, 4) = int_zext((unique, 0x30c00, 1)) | (register, 0x4040, 4) | (unique, 0x30c00, 1) | inferred |
| 382 | 0x5da288 | (unique, 0x10000104, 4) = phi((register, 0x4020, 4), (unique, 0x56900, 4)) | (unique, 0x10000104, 4) | (register, 0x4020, 4), (unique, 0x56900, 4) | inferred |
| 383 | 0x5da288 | (ram, 0xcc290c, 1) = phi((ram, 0xcc290c, 1), (ram, 0xcc290c, 1)) | (ram, 0xcc290c, 1) | (ram, 0xcc290c, 1), (ram, 0xcc290c, 1) | inferred |
| 384 | 0x5da290 | (unique, 0x2b00, 1) = int_sless((unique, 0x4fd00, 4), (const, 0x90001, 4)) | (unique, 0x2b00, 1) | (unique, 0x4fd00, 4), (const, 0x90001, 4) | inferred |
| 385 | 0x5da290 | if ((unique, 0x2b00, 1)) goto (ram, 0x5da2cc, 1) |  | (ram, 0x5da2cc, 1), (unique, 0x2b00, 1) | inferred |
| 386 | 0x5da298 | (register, 0x4048, 4) = copy((const, 0x1, 4)) | (register, 0x4048, 4) | (const, 0x1, 4) | inferred |
| 387 | 0x5da2a0 | (unique, 0x1000031c, 8) = copy((register, 0x4098, 8)) | (unique, 0x1000031c, 8) | (register, 0x4098, 8) | inferred |
| 388 | 0x5da2a4 | (unique, 0x24300, 4) = int_and((register, 0x4058, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4058, 4), (const, 0xffff, 4) | inferred |
| 389 | 0x5da2a4 | (register, 0x4058, 4) = subpiece((register, 0x4058, 8), (const, 0x0, 4)) | (register, 0x4058, 4) | (register, 0x4058, 8), (const, 0x0, 4) | inferred |
| 390 | 0x5da2a4 | (register, 0x4058, 8) = phi((unique, 0x1000031c, 8), (register, 0x4058, 8)) | (register, 0x4058, 8) | (unique, 0x1000031c, 8), (register, 0x4058, 8) | inferred |
| 391 | 0x5da2a4 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x7cb00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x7cb00, 4) | inferred |
| 392 | 0x5da2a8 | (unique, 0x7c800, 2) = (unique, 0x1000016d, 2) + (const, 0x1, 2) | (unique, 0x7c800, 2) | (unique, 0x1000016d, 2), (const, 0x1, 2) | exact |
| 393 | 0x5da2ac | (unique, 0x85000, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x85000, 8) | (unique, 0x24300, 4) | inferred |
| 394 | 0x5da2b0 | (unique, 0x7cb00, 4) = int_sext((unique, 0x100003e0, 2)) | (unique, 0x7cb00, 4) | (unique, 0x100003e0, 2) | inferred |
| 395 | 0x5da2b0 | (unique, 0x1000016d, 2) = subpiece((register, 0x4048, 4), (const, 0x0, 4)) | (unique, 0x1000016d, 2) | (register, 0x4048, 4), (const, 0x0, 4) | inferred |
| 396 | 0x5da2b0 | (unique, 0x100003e0, 2) = cast((unique, 0x7c800, 2)) | (unique, 0x100003e0, 2) | (unique, 0x7c800, 2) | inferred |
| 397 | 0x5da2b8 | (register, 0x4058, 8) = int_div((unique, 0x85000, 8), (const, 0xa, 8)) | (register, 0x4058, 8) | (unique, 0x85000, 8), (const, 0xa, 8) | inferred |
| 398 | 0x5da2bc | (unique, 0x1d00, 1) = int_less((const, 0x63, 4), (unique, 0x24300, 4)) | (unique, 0x1d00, 1) | (const, 0x63, 4), (unique, 0x24300, 4) | inferred |
| 399 | 0x5da2bc | if ((unique, 0x1d00, 1)) goto (ram, 0x5da2a4, 1) |  | (ram, 0x5da2a4, 1), (unique, 0x1d00, 1) | inferred |
| 400 | 0x5da2c4 | (unique, 0x2800, 1) = int_sless((unique, 0x100003e2, 4), (const, 0x1, 4)) | (unique, 0x2800, 1) | (unique, 0x100003e2, 4), (const, 0x1, 4) | inferred |
| 401 | 0x5da2c4 | if ((unique, 0x2800, 1)) goto (ram, 0x5da2d0, 1) |  | (ram, 0x5da2d0, 1), (unique, 0x2800, 1) | inferred |
| 402 | 0x5da2c4 | (unique, 0x100003e2, 4) = cast((unique, 0x7cb00, 4)) | (unique, 0x100003e2, 4) | (unique, 0x7cb00, 4) | inferred |
| 403 | 0x5da2cc | (register, 0x4048, 4) = copy((const, 0x1, 4)) | (register, 0x4048, 4) | (const, 0x1, 4) | inferred |
| 404 | 0x5da2d0 | (unique, 0x23d00, 4) = (register, 0x4040, 4) + (register, 0x4048, 4) | (unique, 0x23d00, 4) | (register, 0x4040, 4), (register, 0x4048, 4) | exact |
| 405 | 0x5da2d0 | (register, 0x4048, 4) = phi((unique, 0x7cb00, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (unique, 0x7cb00, 4), (register, 0x4048, 4) | inferred |
| 406 | 0x5da2d8 | (unique, 0x78c00, 4) = (unique, 0x23d00, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (unique, 0x23d00, 4), (const, 0xffffffff, 4) | exact |
| 407 | 0x5da2dc | (unique, 0x24300, 4) = int_and((register, 0x4048, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4048, 4), (const, 0xffff, 4) | inferred |
| 408 | 0x5da2dc | (register, 0x4050, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4050, 8) | (unique, 0x24300, 4) | inferred |
| 409 | 0x5da2e4 | (unique, 0xb700, 8) = int_sext((unique, 0x100003e6, 4)) | (unique, 0xb700, 8) | (unique, 0x100003e6, 4) | inferred |
| 410 | 0x5da2e4 | (unique, 0x22800, 8) = ptradd((unique, 0x1000028c, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0x22800, 8) | (unique, 0x1000028c, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 411 | 0x5da2e4 | (unique, 0x1000028c, 8) = ptrsub((const, 0x0, 8), (const, 0xcc290c, 8)) | (unique, 0x1000028c, 8) | (const, 0x0, 8), (const, 0xcc290c, 8) | inferred |
| 412 | 0x5da2e4 | (unique, 0x100003e6, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x100003e6, 4) | (unique, 0x78c00, 4) | inferred |
| 413 | 0x5da2e8 | (unique, 0x1000033c, 8) = copy((unique, 0x22800, 8)) | (unique, 0x1000033c, 8) | (unique, 0x22800, 8) | inferred |
| 414 | 0x5da2ec | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8) | inferred |
| 415 | 0x5da2ec | (register, 0x4060, 8) = phi((unique, 0x1000033c, 8), (unique, 0x10000344, 8)) | (register, 0x4060, 8) | (unique, 0x1000033c, 8), (unique, 0x10000344, 8) | inferred |
| 416 | 0x5da2ec | (register, 0x4098, 4) = subpiece((register, 0x4098, 8), (const, 0x0, 4)) | (register, 0x4098, 4) | (register, 0x4098, 8), (const, 0x0, 4) | inferred |
| 417 | 0x5da2ec | (register, 0x4098, 8) = phi((register, 0x4098, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (register, 0x4098, 8) | inferred |
| 418 | 0x5da2ec | (ram, 0xcc288c, 1) = phi((ram, 0xcc288c, 1), (ram, 0xcc288c, 1)) | (ram, 0xcc288c, 1) | (ram, 0xcc288c, 1), (ram, 0xcc288c, 1) | inferred |
| 419 | 0x5da2ec | (ram, 0xcc290c, 1) = phi((ram, 0xcc290c, 1), (ram, 0xcc290c, 1)) | (ram, 0xcc290c, 1) | (ram, 0xcc290c, 1), (ram, 0xcc290c, 1) | inferred |
| 420 | 0x5da2f8 | (unique, 0x10000197, 4) = int_sdiv((register, 0x4098, 4), (const, 0xa, 4)) | (unique, 0x10000197, 4) | (register, 0x4098, 4), (const, 0xa, 4) | inferred |
| 421 | 0x5da2fc | (unique, 0x10000171, 1) = (unique, 0x10000173, 1) + (unique, 0x10000174, 1) | (unique, 0x10000171, 1) | (unique, 0x10000173, 1), (unique, 0x10000174, 1) | exact |
| 422 | 0x5da2fc | (unique, 0x10000174, 1) = int_mult((unique, 0x10000175, 1), (const, 0xf6, 1)) | (unique, 0x10000174, 1) | (unique, 0x10000175, 1), (const, 0xf6, 1) | inferred |
| 423 | 0x5da300 | (unique, 0x74800, 1) = (unique, 0x10000171, 1) + (const, 0x30, 1) | (unique, 0x74800, 1) | (unique, 0x10000171, 1), (const, 0x30, 1) | exact |
| 424 | 0x5da304 | (register, 0x4050, 8) = (register, 0x4050, 8) - (const, 0x1, 8) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 425 | 0x5da308 | (register, 0x4060, 8) = ptradd((register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (register, 0x4060, 8) | (register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 426 | 0x5da308 | *((register, 0x4060, 8)) = (unique, 0x74800, 1) |  | (const, 0x1b1, 4), (register, 0x4060, 8), (unique, 0x74800, 1) | exact |
| 427 | 0x5da308 | (unique, 0x10000173, 1) = subpiece((register, 0x4098, 8), (const, 0x0, 4)) | (unique, 0x10000173, 1) | (register, 0x4098, 8), (const, 0x0, 4) | inferred |
| 428 | 0x5da308 | (unique, 0x10000175, 1) = subpiece((unique, 0x10000197, 4), (const, 0x0, 4)) | (unique, 0x10000175, 1) | (unique, 0x10000197, 4), (const, 0x0, 4) | inferred |
| 429 | 0x5da308 | (ram, 0xcc288c, 1) = indirect((ram, 0xcc288c, 1), (const, 0x29e, 4)) | (ram, 0xcc288c, 1) | (ram, 0xcc288c, 1), (const, 0x29e, 4) | inferred |
| 430 | 0x5da308 | (ram, 0xcc290c, 1) = indirect((ram, 0xcc290c, 1), (const, 0x29e, 4)) | (ram, 0xcc290c, 1) | (ram, 0xcc290c, 1), (const, 0x29e, 4) | inferred |
| 431 | 0x5da30c | (register, 0x4098, 8) = int_zext((unique, 0x10000197, 4)) | (register, 0x4098, 8) | (unique, 0x10000197, 4) | inferred |
| 432 | 0x5da310 | (unique, 0x31400, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 433 | 0x5da310 | if ((unique, 0x31400, 1)) goto (ram, 0x5da2ec, 1) |  | (ram, 0x5da2ec, 1), (unique, 0x31400, 1) | inferred |
| 434 | 0x5da310 | (unique, 0x10000344, 8) = copy((register, 0x4060, 8)) | (unique, 0x10000344, 8) | (register, 0x4060, 8) | inferred |
| 435 | 0x5da314 | (unique, 0x23d00, 4) = (register, 0x4040, 4) + (register, 0x4048, 4) | (unique, 0x23d00, 4) | (register, 0x4040, 4), (register, 0x4048, 4) | exact |
| 436 | 0x5da314 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x7cb00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x7cb00, 4) | inferred |
| 437 | 0x5da314 | (ram, 0xcc288c, 1) = phi((ram, 0xcc288c, 1), (ram, 0xcc288c, 1)) | (ram, 0xcc288c, 1) | (ram, 0xcc288c, 1), (ram, 0xcc288c, 1) | inferred |
| 438 | 0x5da314 | (ram, 0xcc290c, 1) = phi((ram, 0xcc290c, 1), (ram, 0xcc290c, 1)) | (ram, 0xcc290c, 1) | (ram, 0xcc290c, 1), (ram, 0xcc290c, 1) | inferred |
| 439 | 0x5da318 | (unique, 0xb700, 8) = int_sext((unique, 0x100003ea, 4)) | (unique, 0xb700, 8) | (unique, 0x100003ea, 4) | inferred |
| 440 | 0x5da318 | (unique, 0xe300, 8) = ptradd((unique, 0x10000294, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000294, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 441 | 0x5da318 | *((unique, 0xe300, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | exact |
| 442 | 0x5da318 | (ram, 0xcc288c, 1) = indirect((ram, 0xcc288c, 1), (const, 0x246, 4)) | (ram, 0xcc288c, 1) | (ram, 0xcc288c, 1), (const, 0x246, 4) | inferred |
| 443 | 0x5da318 | (ram, 0xcc290c, 1) = indirect((ram, 0xcc290c, 1), (const, 0x246, 4)) | (ram, 0xcc290c, 1) | (ram, 0xcc290c, 1), (const, 0x246, 4) | inferred |
| 444 | 0x5da318 | (unique, 0x10000294, 8) = ptrsub((const, 0x0, 8), (const, 0xcc290c, 8)) | (unique, 0x10000294, 8) | (const, 0x0, 8), (const, 0xcc290c, 8) | inferred |
| 445 | 0x5da318 | (unique, 0x100003ea, 4) = cast((unique, 0x23d00, 4)) | (unique, 0x100003ea, 4) | (unique, 0x23d00, 4) | inferred |
| 446 | 0x5da32c | (ram, 0x319af0, 8)((unique, 0x1000020c, 8), (unique, 0x100002b4, 8)) |  | (ram, 0x319af0, 8), (unique, 0x1000020c, 8), (unique, 0x100002b4, 8) | inferred |
| 447 | 0x5da32c | (ram, 0xcc288c, 1) = indirect((ram, 0xcc288c, 1), (const, 0x24d, 4)) | (ram, 0xcc288c, 1) | (ram, 0xcc288c, 1), (const, 0x24d, 4) | inferred |
| 448 | 0x5da32c | (ram, 0xcc290c, 1) = indirect((ram, 0xcc290c, 1), (const, 0x24d, 4)) | (ram, 0xcc290c, 1) | (ram, 0xcc290c, 1), (const, 0x24d, 4) | inferred |
| 449 | 0x5da32c | (unique, 0x1000020c, 8) = ptrsub((const, 0x0, 8), (const, 0xcc288c, 8)) | (unique, 0x1000020c, 8) | (const, 0x0, 8), (const, 0xcc288c, 8) | inferred |
| 450 | 0x5da32c | (unique, 0x100002b4, 8) = ptrsub((const, 0x0, 8), (const, 0xcc290c, 8)) | (unique, 0x100002b4, 8) | (const, 0x0, 8), (const, 0xcc290c, 8) | inferred |
| 451 | 0x5da344 | (ram, 0x329010, 8)((unique, 0x10000214, 8)) |  | (ram, 0x329010, 8), (unique, 0x10000214, 8) | inferred |
| 452 | 0x5da344 | return  |  | (const, 0x0, 8) | inferred |
| 453 | 0x5da344 | (ram, 0xcc288c, 1) = indirect((ram, 0xcc288c, 1), (const, 0x268, 4)) | (ram, 0xcc288c, 1) | (ram, 0xcc288c, 1), (const, 0x268, 4) | inferred |
| 454 | 0x5da344 | (ram, 0xcc288c, 1) = copy((ram, 0xcc288c, 1)) | (ram, 0xcc288c, 1) | (ram, 0xcc288c, 1) | inferred |
| 455 | 0x5da344 | (ram, 0xcc290c, 1) = indirect((ram, 0xcc290c, 1), (const, 0x268, 4)) | (ram, 0xcc290c, 1) | (ram, 0xcc290c, 1), (const, 0x268, 4) | inferred |
| 456 | 0x5da344 | (ram, 0xcc290c, 1) = copy((ram, 0xcc290c, 1)) | (ram, 0xcc290c, 1) | (ram, 0xcc290c, 1) | inferred |
| 457 | 0x5da344 | (unique, 0x10000214, 8) = ptrsub((const, 0x0, 8), (const, 0xcc288c, 8)) | (unique, 0x10000214, 8) | (const, 0x0, 8), (const, 0xcc288c, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 46 | **Edges:** 70

```mermaid
flowchart TD
    BB0["Block 0\n0x5d9ee0\n0x5d9f08"]
    BB1["Block 1\n0x5d9f14\n0x5d9f28"]
    BB2["Block 2\n0x5d9f2c\n0x5d9f34"]
    BB3["Block 3\n0x5d9f70\n0x5d9f70"]
    BB4["Block 4\n0x5d9f38\n0x5d9f44"]
    BB5["Block 5\n0x5d9f48\n0x5d9f60"]
    BB6["Block 6\n0x5d9f64\n0x5d9f68"]
    BB7["Block 7\n0x5d9f74\n0x5d9f94"]
    BB8["Block 8\n0x5d9f98\n0x5d9fbc"]
    BB9["Block 9\n0x5d9fc0\n0x5d9fec"]
    BB10["Block 10\n0x5d9ff0\n0x5da004"]
    BB11["Block 11\n0x5da008\n0x5da010"]
    BB12["Block 12\n0x5da04c\n0x5da04c"]
    BB13["Block 13\n0x5da014\n0x5da020"]
    BB14["Block 14\n0x5da024\n0x5da03c"]
    BB15["Block 15\n0x5da040\n0x5da044"]
    BB16["Block 16\n0x5da050\n0x5da070"]
    BB17["Block 17\n0x5da074\n0x5da098"]
    BB18["Block 18\n0x5da09c\n0x5da0d4"]
    BB19["Block 19\n0x5da0d8\n0x5da0e4"]
    BB20["Block 20\n0x5da0e8\n0x5da0f0"]
    BB21["Block 21\n0x5da12c\n0x5da12c"]
    BB22["Block 22\n0x5da0f4\n0x5da100"]
    BB23["Block 23\n0x5da104\n0x5da11c"]
    BB24["Block 24\n0x5da120\n0x5da124"]
    BB25["Block 25\n0x5da130\n0x5da148"]
    BB26["Block 26\n0x5da14c\n0x5da170"]
    BB27["Block 27\n0x5da174\n0x5da1a4"]
    BB28["Block 28\n0x5da1a8\n0x5da1b4"]
    BB29["Block 29\n0x5da1b8\n0x5da1c0"]
    BB30["Block 30\n0x5da1fc\n0x5da1fc"]
    BB31["Block 31\n0x5da1c4\n0x5da1d0"]
    BB32["Block 32\n0x5da1d4\n0x5da1ec"]
    BB33["Block 33\n0x5da1f0\n0x5da1f4"]
    BB34["Block 34\n0x5da200\n0x5da218"]
    BB35["Block 35\n0x5da21c\n0x5da240"]
    BB36["Block 36\n0x5da244\n0x5da274"]
    BB37["Block 37\n0x5da278\n0x5da284"]
    BB38["Block 38\n0x5da288\n0x5da290"]
    BB39["Block 39\n0x5da2cc\n0x5da2cc"]
    BB40["Block 40\n0x5da294\n0x5da2a0"]
    BB41["Block 41\n0x5da2a4\n0x5da2bc"]
    BB42["Block 42\n0x5da2c0\n0x5da2c4"]
    BB43["Block 43\n0x5da2d0\n0x5da2e8"]
    BB44["Block 44\n0x5da2ec\n0x5da310"]
    BB45["Block 45\n0x5da314\n0x5da344"]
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
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB45
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB45
    BB44 -->|"branch true"| BB44
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d9ee0 | 0x5d9f08 | 0 | 2 |
| 1 | 0x5d9f14 | 0x5d9f28 | 1 | 1 |
| 2 | 0x5d9f2c | 0x5d9f34 | 2 | 2 |
| 3 | 0x5d9f70 | 0x5d9f70 | 1 | 1 |
| 4 | 0x5d9f38 | 0x5d9f44 | 1 | 1 |
| 5 | 0x5d9f48 | 0x5d9f60 | 2 | 2 |
| 6 | 0x5d9f64 | 0x5d9f68 | 1 | 2 |
| 7 | 0x5d9f74 | 0x5d9f94 | 2 | 1 |
| 8 | 0x5d9f98 | 0x5d9fbc | 2 | 2 |
| 9 | 0x5d9fc0 | 0x5d9fec | 2 | 2 |
| 10 | 0x5d9ff0 | 0x5da004 | 1 | 1 |
| 11 | 0x5da008 | 0x5da010 | 2 | 2 |
| 12 | 0x5da04c | 0x5da04c | 1 | 1 |
| 13 | 0x5da014 | 0x5da020 | 1 | 1 |
| 14 | 0x5da024 | 0x5da03c | 2 | 2 |
| 15 | 0x5da040 | 0x5da044 | 1 | 2 |
| 16 | 0x5da050 | 0x5da070 | 2 | 1 |
| 17 | 0x5da074 | 0x5da098 | 2 | 2 |
| 18 | 0x5da09c | 0x5da0d4 | 2 | 2 |
| 19 | 0x5da0d8 | 0x5da0e4 | 1 | 1 |
| 20 | 0x5da0e8 | 0x5da0f0 | 2 | 2 |
| 21 | 0x5da12c | 0x5da12c | 1 | 1 |
| 22 | 0x5da0f4 | 0x5da100 | 1 | 1 |
| 23 | 0x5da104 | 0x5da11c | 2 | 2 |
| 24 | 0x5da120 | 0x5da124 | 1 | 2 |
| 25 | 0x5da130 | 0x5da148 | 2 | 1 |
| 26 | 0x5da14c | 0x5da170 | 2 | 2 |
| 27 | 0x5da174 | 0x5da1a4 | 2 | 2 |
| 28 | 0x5da1a8 | 0x5da1b4 | 1 | 1 |
| 29 | 0x5da1b8 | 0x5da1c0 | 2 | 2 |
| 30 | 0x5da1fc | 0x5da1fc | 1 | 1 |
| 31 | 0x5da1c4 | 0x5da1d0 | 1 | 1 |
| 32 | 0x5da1d4 | 0x5da1ec | 2 | 2 |
| 33 | 0x5da1f0 | 0x5da1f4 | 1 | 2 |
| 34 | 0x5da200 | 0x5da218 | 2 | 1 |
| 35 | 0x5da21c | 0x5da240 | 2 | 2 |
| 36 | 0x5da244 | 0x5da274 | 2 | 2 |
| 37 | 0x5da278 | 0x5da284 | 1 | 1 |
| 38 | 0x5da288 | 0x5da290 | 2 | 2 |
| 39 | 0x5da2cc | 0x5da2cc | 1 | 1 |
| 40 | 0x5da294 | 0x5da2a0 | 1 | 1 |
| 41 | 0x5da2a4 | 0x5da2bc | 2 | 2 |
| 42 | 0x5da2c0 | 0x5da2c4 | 1 | 2 |
| 43 | 0x5da2d0 | 0x5da2e8 | 2 | 1 |
| 44 | 0x5da2ec | 0x5da310 | 2 | 2 |
| 45 | 0x5da314 | 0x5da344 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 52 | **Edges:** 76

```mermaid
flowchart TD
    BB0["Block 0\n0x5d9ee0\n0x5d9f0b"]
    BB1["Block 1\n0x5d9f0c\n0x5d9f13"]
    BB2["Block 2\n0x5d9f14\n0x5d9f2b"]
    BB3["Block 3\n0x5d9f2c\n0x5d9f37"]
    BB4["Block 4\n0x5d9f38\n0x5d9f47"]
    BB5["Block 5\n0x5d9f48\n0x5d9f63"]
    BB6["Block 6\n0x5d9f64\n0x5d9f6b"]
    BB7["Block 7\n0x5d9f6c\n0x5d9f6f"]
    BB8["Block 8\n0x5d9f70\n0x5d9f73"]
    BB9["Block 9\n0x5d9f74\n0x5d9f97"]
    BB10["Block 10\n0x5d9f98\n0x5d9fbf"]
    BB11["Block 11\n0x5d9fc0\n0x5d9fef"]
    BB12["Block 12\n0x5d9ff0\n0x5da007"]
    BB13["Block 13\n0x5da008\n0x5da013"]
    BB14["Block 14\n0x5da014\n0x5da023"]
    BB15["Block 15\n0x5da024\n0x5da03f"]
    BB16["Block 16\n0x5da040\n0x5da047"]
    BB17["Block 17\n0x5da048\n0x5da04b"]
    BB18["Block 18\n0x5da04c\n0x5da04f"]
    BB19["Block 19\n0x5da050\n0x5da073"]
    BB20["Block 20\n0x5da074\n0x5da09b"]
    BB21["Block 21\n0x5da09c\n0x5da0d7"]
    BB22["Block 22\n0x5da0d8\n0x5da0e7"]
    BB23["Block 23\n0x5da0e8\n0x5da0f3"]
    BB24["Block 24\n0x5da0f4\n0x5da103"]
    BB25["Block 25\n0x5da104\n0x5da11f"]
    BB26["Block 26\n0x5da120\n0x5da127"]
    BB27["Block 27\n0x5da128\n0x5da12b"]
    BB28["Block 28\n0x5da12c\n0x5da12f"]
    BB29["Block 29\n0x5da130\n0x5da14b"]
    BB30["Block 30\n0x5da14c\n0x5da173"]
    BB31["Block 31\n0x5da174\n0x5da1a7"]
    BB32["Block 32\n0x5da1a8\n0x5da1b7"]
    BB33["Block 33\n0x5da1b8\n0x5da1c3"]
    BB34["Block 34\n0x5da1c4\n0x5da1d3"]
    BB35["Block 35\n0x5da1d4\n0x5da1ef"]
    BB36["Block 36\n0x5da1f0\n0x5da1f7"]
    BB37["Block 37\n0x5da1f8\n0x5da1fb"]
    BB38["Block 38\n0x5da1fc\n0x5da1ff"]
    BB39["Block 39\n0x5da200\n0x5da21b"]
    BB40["Block 40\n0x5da21c\n0x5da243"]
    BB41["Block 41\n0x5da244\n0x5da277"]
    BB42["Block 42\n0x5da278\n0x5da287"]
    BB43["Block 43\n0x5da288\n0x5da293"]
    BB44["Block 44\n0x5da294\n0x5da2a3"]
    BB45["Block 45\n0x5da2a4\n0x5da2bf"]
    BB46["Block 46\n0x5da2c0\n0x5da2c7"]
    BB47["Block 47\n0x5da2c8\n0x5da2cb"]
    BB48["Block 48\n0x5da2cc\n0x5da2cf"]
    BB49["Block 49\n0x5da2d0\n0x5da2eb"]
    BB50["Block 50\n0x5da2ec\n0x5da313"]
    BB51["Block 51\n0x5da314\n0x5da347"]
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
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5d9ee0 | 0x5d9f0b | 11 |
| 1 | 0x5d9f0c | 0x5d9f13 | 2 |
| 2 | 0x5d9f14 | 0x5d9f2b | 6 |
| 3 | 0x5d9f2c | 0x5d9f37 | 3 |
| 4 | 0x5d9f38 | 0x5d9f47 | 4 |
| 5 | 0x5d9f48 | 0x5d9f63 | 7 |
| 6 | 0x5d9f64 | 0x5d9f6b | 2 |
| 7 | 0x5d9f6c | 0x5d9f6f | 1 |
| 8 | 0x5d9f70 | 0x5d9f73 | 1 |
| 9 | 0x5d9f74 | 0x5d9f97 | 9 |
| 10 | 0x5d9f98 | 0x5d9fbf | 10 |
| 11 | 0x5d9fc0 | 0x5d9fef | 12 |
| 12 | 0x5d9ff0 | 0x5da007 | 6 |
| 13 | 0x5da008 | 0x5da013 | 3 |
| 14 | 0x5da014 | 0x5da023 | 4 |
| 15 | 0x5da024 | 0x5da03f | 7 |
| 16 | 0x5da040 | 0x5da047 | 2 |
| 17 | 0x5da048 | 0x5da04b | 1 |
| 18 | 0x5da04c | 0x5da04f | 1 |
| 19 | 0x5da050 | 0x5da073 | 9 |
| 20 | 0x5da074 | 0x5da09b | 10 |
| 21 | 0x5da09c | 0x5da0d7 | 15 |
| 22 | 0x5da0d8 | 0x5da0e7 | 4 |
| 23 | 0x5da0e8 | 0x5da0f3 | 3 |
| 24 | 0x5da0f4 | 0x5da103 | 4 |
| 25 | 0x5da104 | 0x5da11f | 7 |
| 26 | 0x5da120 | 0x5da127 | 2 |
| 27 | 0x5da128 | 0x5da12b | 1 |
| 28 | 0x5da12c | 0x5da12f | 1 |
| 29 | 0x5da130 | 0x5da14b | 7 |
| 30 | 0x5da14c | 0x5da173 | 10 |
| 31 | 0x5da174 | 0x5da1a7 | 13 |
| 32 | 0x5da1a8 | 0x5da1b7 | 4 |
| 33 | 0x5da1b8 | 0x5da1c3 | 3 |
| 34 | 0x5da1c4 | 0x5da1d3 | 4 |
| 35 | 0x5da1d4 | 0x5da1ef | 7 |
| 36 | 0x5da1f0 | 0x5da1f7 | 2 |
| 37 | 0x5da1f8 | 0x5da1fb | 1 |
| 38 | 0x5da1fc | 0x5da1ff | 1 |
| 39 | 0x5da200 | 0x5da21b | 7 |
| 40 | 0x5da21c | 0x5da243 | 10 |
| 41 | 0x5da244 | 0x5da277 | 13 |
| 42 | 0x5da278 | 0x5da287 | 4 |
| 43 | 0x5da288 | 0x5da293 | 3 |
| 44 | 0x5da294 | 0x5da2a3 | 4 |
| 45 | 0x5da2a4 | 0x5da2bf | 7 |
| 46 | 0x5da2c0 | 0x5da2c7 | 2 |
| 47 | 0x5da2c8 | 0x5da2cb | 1 |
| 48 | 0x5da2cc | 0x5da2cf | 1 |
| 49 | 0x5da2d0 | 0x5da2eb | 7 |
| 50 | 0x5da2ec | 0x5da313 | 10 |
| 51 | 0x5da314 | 0x5da347 | 13 |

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

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Num1 | typedef Int32 sdword |
| parameter | Num3 | typedef Int32 sdword |
| parameter | Num2 | typedef Int32 sdword |
| parameter | Num5 | typedef Int32 sdword |
| parameter | Num4 | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4060, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x322d40, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100002dc, 8) |
| global_write | addr: (unique, 0x100002e4, 8) |
| global_write | addr: (register, 0x4060, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x319af0, 8) |
| call_arg | callee: (ram, 0x322d40, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100002ec, 8) |
| global_write | addr: (unique, 0x100002f4, 8) |
| global_write | addr: (register, 0x4060, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x319af0, 8) |
| call_arg | callee: (ram, 0x322d40, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100002fc, 8) |
| global_write | addr: (unique, 0x10000304, 8) |
| global_write | addr: (register, 0x4060, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x319af0, 8) |
| call_arg | callee: (ram, 0x322d40, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x1000030c, 8) |
| global_write | addr: (unique, 0x10000314, 8) |
| global_write | addr: (register, 0x4060, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x319af0, 8) |

## Call Graph

```mermaid
flowchart LR
    ObrInt5["ObrInt5"]
    strlen_callee["strlen"]
    ObrInt5 -->|"call"| strlen_callee
    strcat_callee["strcat"]
    ObrInt5 -->|"call"| strcat_callee
    strlen_callee["strlen"]
    ObrInt5 -->|"call"| strlen_callee
    strcat_callee["strcat"]
    ObrInt5 -->|"call"| strcat_callee
    strlen_callee["strlen"]
    ObrInt5 -->|"call"| strlen_callee
    strcat_callee["strcat"]
    ObrInt5 -->|"call"| strcat_callee
    strlen_callee["strlen"]
    ObrInt5 -->|"call"| strlen_callee
    strcat_callee["strcat"]
    ObrInt5 -->|"call"| strcat_callee
    DebugAddText_callee["DebugAddText"]
    ObrInt5 -->|"call"| DebugAddText_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `strlen` | `<EXTERNAL>` | `0x322d40` | `0x5d9fd4` | No | Yes | strlen |
| `strcat` | `<EXTERNAL>` | `0x319af0` | `0x5da0b4` | No | Yes | strcat |
| `strlen` | `<EXTERNAL>` | `0x322d40` | `0x5da0bc` | No | Yes | strlen |
| `strcat` | `<EXTERNAL>` | `0x319af0` | `0x5da184` | No | Yes | strcat |
| `strlen` | `<EXTERNAL>` | `0x322d40` | `0x5da18c` | No | Yes | strlen |
| `strcat` | `<EXTERNAL>` | `0x319af0` | `0x5da254` | No | Yes | strcat |
| `strlen` | `<EXTERNAL>` | `0x322d40` | `0x5da25c` | No | Yes | strlen |
| `strcat` | `<EXTERNAL>` | `0x319af0` | `0x5da32c` | No | Yes | strcat |
| `DebugAddText` | `CDebug` | `0x329010` | `0x5da344` | No | Yes | DebugAddText |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x878998` | — | — | INDIRECTION | No | Yes |
| `0x8d0748` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | ObrInt5 | — | WRITE | Yes | Yes |
