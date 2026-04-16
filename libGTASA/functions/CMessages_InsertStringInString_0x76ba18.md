# Function: `InsertStringInString`

> **Qualified Name:** `CMessages::InsertStringInString`

| Property | Value |
| -------- | ----- |
| **Address** | `0x76ba18` |
| **Signature** | `void InsertStringInString(GxtChar * pBigString, GxtChar * pSmallString)` |
| **Return Type** | `void` |
| **Namespace** | `CMessages` |
| **Class** | `CMessages` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 156 |
| **Body Range** | `0x76ba18` .. `0x76bc87` |

## Function Metadata

**Comment:**

messages.cpp:867
DWARF DIE: 10add16
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x76ba18
 * Qualified namespace: CMessages
 * Class / struct (namespace): CMessages
 * Signature: void InsertStringInString(GxtChar * pBigString, GxtChar * pSmallString)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * TYPE: GxtChar[4] | GxtChar[4
 * TYPE: ulong | ulong
 * TYPE: undefined8 | undefined8
 * TYPE: GxtChar * | GxtChar
 * TYPE: uint | uint
 * TYPE: long | long
 * TYPE: short | short
 */

/* messages.cpp:867
   DWARF DIE: 10add16
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CMessages::InsertStringInString(GxtChar *pBigString,GxtChar *pSmallString)

{
  ulong uVar1;
  uint uVar2;
  GxtChar *pGVar3;
  short sVar4;
  uint uVar5;
  uint uVar6;
  long lVar7;
  long lVar8;
  GxtChar *pGVar9;
  uint uVar10;
  uint uVar11;
  ulong uVar12;
  ulong uVar13;
  uint uVar14;
  uint uVar15;
  long lVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  GxtChar local_340 [4];
  undefined8[99] auStack_338 [99];
  
                    /* Unresolved local var: GxtChar[400] TotalString@[DW_OP_breg31(sp): 0]
                       Unresolved local var: GxtChar * pCurrChar@[???]
                       Unresolved local var: UInt8 NumberOfSubstringsInserted@[???]
                       Unresolved local var: UInt16 BigStringLength@[???]
                       Unresolved local var: UInt16 SmallStringLength@[???]
                       Unresolved local var: UInt16 NewCharLoop@[???]
                       Unresolved local var: UInt16 CharLoop@[???]
                       Unresolved local var: UInt16 SmallStringCharLoop@[???]
                       Unresolved local var: UInt16 TotalLength@[???] */
  if (pBigString == (GxtChar *)0x0) {
    return;
  }
  if ((long)pSmallString + 1U < 2) {
    return;
  }
  uVar10 = (uint)*pBigString;
  if (*pBigString != 0) {
    uVar10 = 0;
    pGVar9 = pBigString;
    do {
      pGVar9 = pGVar9 + 1;
      uVar10 = uVar10 + 1;
    } while (*pGVar9 != 0);
  }
  uVar12 = (ulong)*pSmallString;
  if (*pSmallString != 0) {
    uVar12 = 0;
    pGVar9 = pSmallString;
    do {
      pGVar9 = pGVar9 + 1;
      uVar12 = (ulong)((int)uVar12 + 1);
    } while (*pGVar9 != 0);
  }
  uVar11 = (uint)uVar12;
  uVar13 = (ulong)(uVar11 & 0xffff);
  uVar10 = (uVar11 & 0xffff) + (uVar10 & 0xffff);
  uVar2 = uVar10 & 0xffff;
  if (uVar2 == 0) {
    uVar11 = 0;
    local_340[0] = 0;
    goto LAB_0076bc54;
  }
  uVar14 = 0;
  lVar16 = uVar13 - (uVar12 & 0xf);
  uVar15 = 0;
  do {
    while( true ) {
      uVar5 = uVar14 & 0xffff;
      if (((pBigString[uVar5] == 0x7e) && (pBigString[uVar5 + 1] == 0x61)) &&
         (pBigString[uVar5 + 2] == 0x7e)) break;
      uVar6 = uVar15 + 1;
      uVar14 = uVar14 + 1;
      local_340[uVar15 & 0xffff] = pBigString[uVar5];
      uVar15 = uVar6;
      if (uVar2 <= (uVar6 & 0xffff)) goto LAB_0076bb98;
    }
    uVar14 = uVar5 + 3;
    if ((uVar12 & 0xffff) != 0) {
      lVar7 = 0;
      uVar5 = uVar15;
      if ((((uVar11 & 0xffff) < 0x10) || (lVar16 == 0)) ||
         ((lVar7 = 0, (uVar15 & 0xffff) + ((uint)(uVar13 - 1) & 0xffff) >> 0x10 != 0 ||
          (uVar13 - 1 >> 0x10 != 0)))) {
LAB_0076bb68:
        lVar8 = uVar13 - lVar7;
        pGVar9 = pSmallString + lVar7;
        do {
          uVar6 = uVar5 & 0xffff;
          uVar5 = uVar5 + 1;
          lVar8 = lVar8 + -1;
          local_340[uVar6] = *pGVar9;
          pGVar9 = pGVar9 + 1;
        } while (lVar8 != 0);
      }
      else {
        lVar7 = 0;
        pGVar9 = pSmallString + 8;
        do {
          pGVar3 = pGVar9 + -4;
          uVar17 = *(undefined8 *)(pGVar9 + -8);
          uVar19 = *(undefined8 *)(pGVar9 + 4);
          uVar18 = *(undefined8 *)pGVar9;
          sVar4 = (short)lVar7;
          lVar7 = lVar7 + 0x10;
          uVar1 = (ulong)(ushort)((short)uVar15 + sVar4);
          lVar8 = uVar1 * 2;
          pGVar9 = pGVar9 + 0x10;
          *(undefined8 *)((long)auStack_338 + lVar8) = *(undefined8 *)pGVar3;
          *(undefined8 *)(local_340 + uVar1) = uVar17;
          *(undefined8 *)((long)auStack_338 + lVar8 + 0x10) = uVar19;
          *(undefined8 *)((long)auStack_338 + lVar8 + 8) = uVar18;
        } while (lVar16 != lVar7);
        lVar7 = lVar16;
        uVar5 = uVar15 + (int)lVar16;
        if ((uVar12 & 0xf) != 0) goto LAB_0076bb68;
      }
      uVar15 = uVar11 + uVar15;
    }
    uVar6 = uVar15;
  } while ((uVar15 & 0xffff) < uVar2);
LAB_0076bb98:
  local_340[uVar6 & 0xffff] = 0;
  if (uVar2 == 0) {
    uVar11 = 0;
    goto LAB_0076bc54;
  }
  if (uVar2 < 0x10) {
LAB_0076bc1c:
    uVar14 = 0;
LAB_0076bc24:
    do {
      uVar11 = uVar14 + 1;
      pBigString[uVar14 & 0xffff] = local_340[uVar14 & 0xffff];
      uVar14 = uVar11;
    } while ((uVar11 & 0xffff) < uVar2);
  }
  else {
    uVar10 = uVar10 & 0xf;
    uVar11 = uVar2 - uVar10;
    if (uVar11 == 0) goto LAB_0076bc1c;
    uVar14 = 0;
    if (((~(uVar2 - 1) & 0xffff) == 0) || (uVar2 - 1 >> 0x10 != 0)) goto LAB_0076bc24;
    uVar14 = 0;
    do {
      uVar12 = (ulong)(uVar14 & 0xfff0);
      lVar16 = uVar12 * 2;
      uVar17 = *(undefined8 *)(local_340 + uVar12);
      uVar19 = *(undefined8 *)((long)auStack_338 + lVar16 + 0x10);
      uVar18 = *(undefined8 *)((long)auStack_338 + lVar16 + 8);
      uVar14 = uVar14 + 0x10;
      pGVar9 = pBigString + uVar12;
      *(undefined8 *)(pGVar9 + 4) = *(undefined8 *)((long)auStack_338 + lVar16);
      *(undefined8 *)pGVar9 = uVar17;
      *(undefined8 *)(pGVar9 + 0xc) = uVar19;
      *(undefined8 *)(pGVar9 + 8) = uVar18;
    } while (uVar11 != uVar14);
    uVar14 = uVar11;
    if (uVar10 != 0) goto LAB_0076bc24;
  }
  if (399 < (uVar11 & 0xffff)) {
    return;
  }
LAB_0076bc54:
  memset(pBigString + (uVar11 & 0xffff),0,((ulong)(399 - uVar11) & 0xffff) * 2 + 2);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x76ba28` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x76ba28` | **CBRANCH** | `` | `(ram, 0x76bc78, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x76ba2c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000043c, 8), (const, 0x1, 8)` | Integer addition |
| 3 | `0x76ba2c` | **CAST** | `(unique, 0x1000043c, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 4 | `0x76ba30` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (const, 0x2, 8)` | Unsigned integer less-than (<) |
| 5 | `0x76ba34` | **CBRANCH** | `` | `(ram, 0x76bc78, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 6 | `0x76ba38` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 7 | `0x76ba38` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 8 | `0x76ba3c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 9 | `0x76ba3c` | **CBRANCH** | `` | `(ram, 0x76ba54, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 10 | `0x76ba40` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 11 | `0x76ba44` | **PTRADD** | `(register, 0x4048, 8)` | `(unique, 0x100000a9, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x76ba44` | **COPY** | `(unique, 0x10000418, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 13 | `0x76ba48` | **LOAD** | `(unique, 0x4a700, 2)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 14 | `0x76ba48` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x76ba48` | **MULTIEQUAL** | `(unique, 0x100000a9, 8)` | `(unique, 0x10000418, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x76ba4c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 17 | `0x76ba50` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a700, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 18 | `0x76ba50` | **CBRANCH** | `` | `(ram, 0x76ba48, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 19 | `0x76ba54` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 20 | `0x76ba54` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 21 | `0x76ba54` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x76ba58` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 23 | `0x76ba58` | **CBRANCH** | `` | `(ram, 0x76ba70, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 24 | `0x76ba5c` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 25 | `0x76ba60` | **PTRADD** | `(register, 0x4050, 8)` | `(unique, 0x100000b1, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x76ba60` | **COPY** | `(unique, 0x10000420, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 27 | `0x76ba64` | **LOAD** | `(unique, 0x4a700, 2)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 28 | `0x76ba64` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x76ba64` | **MULTIEQUAL** | `(unique, 0x100000b1, 8)` | `(unique, 0x10000420, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x76ba68` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer addition |
| 31 | `0x76ba68` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 32 | `0x76ba68` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 33 | `0x76ba6c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a700, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 34 | `0x76ba6c` | **CBRANCH** | `` | `(ram, 0x76ba64, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 35 | `0x76ba70` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4048, 4), (const, 0xffff, 4)` | Bitwise AND |
| 36 | `0x76ba70` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 37 | `0x76ba70` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 38 | `0x76ba70` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x76ba74` | **INT_AND** | `(unique, 0x9700, 4)` | `(register, 0x4040, 4), (const, 0xffff, 4)` | Bitwise AND |
| 40 | `0x76ba74` | **INT_ADD** | `(unique, 0x22400, 4)` | `(unique, 0x24300, 4), (unique, 0x9700, 4)` | Integer addition |
| 41 | `0x76ba78` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22400, 4), (const, 0xffff, 4)` | Bitwise AND |
| 42 | `0x76ba7c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 43 | `0x76ba7c` | **CBRANCH** | `` | `(ram, 0x76bc10, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 44 | `0x76ba80` | **INT_SUB** | `(register, 0x4070, 8)` | `(register, 0x4058, 8), (const, 0x1, 8)` | Integer subtraction |
| 45 | `0x76ba84` | **INT_AND** | `(register, 0x4090, 8)` | `(register, 0x4048, 8), (const, 0xf, 8)` | Bitwise AND |
| 46 | `0x76ba88` | **COPY** | `(register, 0x4068, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 47 | `0x76ba8c` | **COPY** | `(register, 0x4060, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 48 | `0x76ba90` | **INT_AND** | `(unique, 0x100000dd, 8)` | `(register, 0x4048, 8), (const, 0xf, 8)` | Bitwise AND |
| 49 | `0x76ba94` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x8, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x76ba9c` | **INT_SUB** | `(register, 0x4090, 8)` | `(register, 0x4058, 8), (register, 0x4090, 8)` | Integer subtraction |
| 51 | `0x76baa0` | **INT_RIGHT** | `(register, 0x4010, 8)` | `(register, 0x4070, 8), (const, 0x10, 8)` | Unsigned (logical) right bit shift |
| 52 | `0x76baa0` | **COPY** | `(unique, 0x100003fc, 4)` | `(register, 0x4068, 4)` | Direct copy/assignment of a value |
| 53 | `0x76baa4` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4060, 4), (const, 0xffff, 4)` | Bitwise AND |
| 54 | `0x76baa4` | **MULTIEQUAL** | `(register, 0x4068, 4)` | `(unique, 0x100003fc, 4), (unique, 0x10000400, 4), (register, 0x4068, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x76baa4` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(register, 0x4060, 4), (unique, 0x22f00, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x76baa4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcc0, 2)` | `(stack, 0xfffffffffffffcc0, 2), (stack, 0xfffffffffffffcc0, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x76baa8` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 58 | `0x76baa8` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 59 | `0x76baa8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (unique, 0xab00, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x76baac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a900, 2), (const, 0x7e, 2)` | Integer equality comparison (==) |
| 61 | `0x76bab0` | **CBRANCH** | `` | `(ram, 0x76bad4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 62 | `0x76bab4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x24300, 4), (const, 0x1, 4)` | Integer addition |
| 63 | `0x76bab8` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 64 | `0x76bab8` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 65 | `0x76bab8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (unique, 0xab00, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x76babc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a900, 2), (const, 0x61, 2)` | Integer equality comparison (==) |
| 67 | `0x76bac0` | **CBRANCH** | `` | `(ram, 0x76bad4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 68 | `0x76bac4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x24300, 4), (const, 0x2, 4)` | Integer addition |
| 69 | `0x76bac8` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 70 | `0x76bac8` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 71 | `0x76bac8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (unique, 0xab00, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x76bacc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a900, 2), (const, 0x7e, 2)` | Integer equality comparison (==) |
| 73 | `0x76bad0` | **CBRANCH** | `` | `(ram, 0x76baf4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 74 | `0x76bad4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4068, 4), (const, 0x1, 4)` | Integer addition |
| 75 | `0x76bad8` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4068, 4), (const, 0xffff, 4)` | Bitwise AND |
| 76 | `0x76badc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4060, 4), (const, 0x1, 4)` | Integer addition |
| 77 | `0x76bae0` | **INT_AND** | `(unique, 0x9700, 4)` | `(unique, 0x22f00, 4), (const, 0xffff, 4)` | Bitwise AND |
| 78 | `0x76bae4` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 79 | `0x76bae4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a900, 2)` | Store value to memory address |
| 80 | `0x76bae4` | **INDIRECT** | `(stack, 0xfffffffffffffcc0, 2)` | `(stack, 0xfffffffffffffcc0, 2), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x76bae4` | **PTRSUB** | `(unique, 0x1000016c, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffcc0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x76bae4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000016c, 8), (unique, 0xab00, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 83 | `0x76baec` | **INT_LESSEQUAL** | `(unique, 0x1d00, 1)` | `(unique, 0x24300, 4), (unique, 0x9700, 4)` | Unsigned integer less-than-or-equal (<=) |
| 84 | `0x76baec` | **CBRANCH** | `` | `(ram, 0x76baa4, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 85 | `0x76baec` | **COPY** | `(unique, 0x10000400, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 86 | `0x76baf4` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4048, 4), (const, 0xffff, 4)` | Bitwise AND |
| 87 | `0x76baf4` | **INT_AND** | `(unique, 0x100000b9, 8)` | `(register, 0x4048, 8), (const, 0xffff, 8)` | Bitwise AND |
| 88 | `0x76baf8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x24300, 4), (const, 0x3, 4)` | Integer addition |
| 89 | `0x76bafc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x100000b9, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 90 | `0x76bafc` | **CBRANCH** | `` | `(ram, 0x76bb8c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 91 | `0x76bb00` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x24300, 4), (const, 0x10, 4)` | Unsigned integer less-than (<) |
| 92 | `0x76bb04` | **COPY** | `(register, 0x4020, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 93 | `0x76bb0c` | **CBRANCH** | `` | `(ram, 0x76bb68, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 94 | `0x76bb0c` | **COPY** | `(unique, 0x100003c4, 8)` | `(register, 0x4020, 8)` | Direct copy/assignment of a value |
| 95 | `0x76bb0c` | **COPY** | `(unique, 0x10000428, 4)` | `(register, 0x4068, 4)` | Direct copy/assignment of a value |
| 96 | `0x76bb10` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4090, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 97 | `0x76bb10` | **CBRANCH** | `` | `(ram, 0x76bb68, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 98 | `0x76bb14` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4068, 4), (const, 0xffff, 4)` | Bitwise AND |
| 99 | `0x76bb18` | **INT_AND** | `(unique, 0x9700, 4)` | `(register, 0x4070, 4), (const, 0xffff, 4)` | Bitwise AND |
| 100 | `0x76bb18` | **INT_ADD** | `(unique, 0x22400, 4)` | `(unique, 0x24300, 4), (unique, 0x9700, 4)` | Integer addition |
| 101 | `0x76bb18` | **SUBPIECE** | `(register, 0x4070, 4)` | `(register, 0x4070, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 102 | `0x76bb1c` | **COPY** | `(register, 0x4020, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 103 | `0x76bb20` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x22400, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 104 | `0x76bb20` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 105 | `0x76bb20` | **CBRANCH** | `` | `(ram, 0x76bb64, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 106 | `0x76bb28` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 107 | `0x76bb28` | **CBRANCH** | `` | `(ram, 0x76bb68, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 108 | `0x76bb28` | **COPY** | `(unique, 0x100003d4, 8)` | `(register, 0x4020, 8)` | Direct copy/assignment of a value |
| 109 | `0x76bb2c` | **COPY** | `(register, 0x4020, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 110 | `0x76bb30` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4068, 4), (register, 0x4090, 4)` | Integer addition |
| 111 | `0x76bb30` | **SUBPIECE** | `(register, 0x4090, 4)` | `(register, 0x4090, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 112 | `0x76bb34` | **COPY** | `(unique, 0x100003e4, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 113 | `0x76bb38` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000444, 8)` | Load value from memory address |
| 114 | `0x76bb38` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000044c, 8)` | Load value from memory address |
| 115 | `0x76bb38` | **LOAD** | `(register, 0x5028, 8)` | `(const, 0x1b1, 4), (unique, 0x10000454, 8)` | Load value from memory address |
| 116 | `0x76bb38` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0x1000045c, 8)` | Load value from memory address |
| 117 | `0x76bb38` | **MULTIEQUAL** | `(register, 0x4020, 8)` | `(register, 0x4020, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x76bb38` | **MULTIEQUAL** | `(register, 0x4028, 8)` | `(unique, 0x100003e4, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x76bb38` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcc0, 2)` | `(stack, 0xfffffffffffffcc0, 2), (stack, 0xfffffffffffffcc0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x76bb38` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4028, 8), (const, 0xfffffffffffffff8, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 121 | `0x76bb38` | **PTRADD** | `(unique, 0x10000009, 8)` | `(register, 0x4028, 8), (const, 0xfffffffffffffffc, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 122 | `0x76bb38` | **PTRADD** | `(unique, 0x10000029, 8)` | `(register, 0x4028, 8), (const, 0x4, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 123 | `0x76bb38` | **CAST** | `(unique, 0x10000444, 8)` | `(unique, 0x10000009, 8)` | Type cast without changing bit representation |
| 124 | `0x76bb38` | **CAST** | `(unique, 0x1000044c, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 125 | `0x76bb38` | **CAST** | `(unique, 0x10000454, 8)` | `(unique, 0x10000029, 8)` | Type cast without changing bit representation |
| 126 | `0x76bb38` | **CAST** | `(unique, 0x1000045c, 8)` | `(register, 0x4028, 8)` | Type cast without changing bit representation |
| 127 | `0x76bb3c` | **INT_ADD** | `(unique, 0xa700, 2)` | `(unique, 0x100000c1, 2), (unique, 0x100000c3, 2)` | Integer addition |
| 128 | `0x76bb40` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4020, 8), (const, 0x10, 8)` | Integer addition |
| 129 | `0x76bb44` | **INT_ZEXT** | `(unique, 0xa900, 8)` | `(unique, 0x10000464, 2)` | Zero-extend integer to a larger bit-width |
| 130 | `0x76bb44` | **INT_MULT** | `(unique, 0xb900, 8)` | `(unique, 0xa900, 8), (const, 0x2, 8)` | Integer multiplication |
| 131 | `0x76bb44` | **SUBPIECE** | `(unique, 0x100000c1, 2)` | `(register, 0x4068, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 132 | `0x76bb44` | **SUBPIECE** | `(unique, 0x100000c3, 2)` | `(register, 0x4020, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 133 | `0x76bb44` | **PTRSUB** | `(unique, 0x1000019c, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffcc0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x76bb44` | **PTRADD** | `(unique, 0x22800, 8)` | `(unique, 0x1000019c, 8), (unique, 0xa900, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 135 | `0x76bb44` | **CAST** | `(unique, 0x10000464, 2)` | `(unique, 0xa700, 2)` | Type cast without changing bit representation |
| 136 | `0x76bb48` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4090, 8), (unique, 0x23700, 8)` | Integer inequality comparison (!=) |
| 137 | `0x76bb4c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4028, 8), (const, 0x10, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 138 | `0x76bb50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000021, 8), (register, 0x5008, 8)` | Store value to memory address |
| 139 | `0x76bb50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000476, 8), (register, 0x5000, 8)` | Store value to memory address |
| 140 | `0x76bb50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000041, 8), (register, 0x5028, 8)` | Store value to memory address |
| 141 | `0x76bb50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282300, 8), (register, 0x5020, 8)` | Store value to memory address |
| 142 | `0x76bb50` | **INDIRECT** | `(stack, 0xfffffffffffffcc0, 2)` | `(stack, 0xfffffffffffffcc0, 2), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x76bb50` | **PTRSUB** | `(unique, 0x100002a4, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffcc8, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x76bb50` | **INT_ADD** | `(unique, 0x1000046e, 8)` | `(unique, 0x10000466, 8), (unique, 0xb900, 8)` | Integer addition |
| 145 | `0x76bb50` | **INT_ADD** | `(unique, 0x1000032c, 8)` | `(unique, 0xb900, 8), (const, 0x8, 8)` | Integer addition |
| 146 | `0x76bb50` | **PTRSUB** | `(unique, 0x10000334, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffcc8, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x76bb50` | **INT_ADD** | `(unique, 0x10000486, 8)` | `(unique, 0x1000047e, 8), (unique, 0x1000032c, 8)` | Integer addition |
| 148 | `0x76bb50` | **INT_ADD** | `(unique, 0x1000034c, 8)` | `(unique, 0xb900, 8), (const, 0x10, 8)` | Integer addition |
| 149 | `0x76bb50` | **PTRSUB** | `(unique, 0x10000354, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffcc8, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x76bb50` | **INT_ADD** | `(unique, 0x10000496, 8)` | `(unique, 0x1000048e, 8), (unique, 0x1000034c, 8)` | Integer addition |
| 151 | `0x76bb50` | **CAST** | `(unique, 0x10000466, 8)` | `(unique, 0x100002a4, 8)` | Type cast without changing bit representation |
| 152 | `0x76bb50` | **CAST** | `(unique, 0x10000021, 8)` | `(unique, 0x1000046e, 8)` | Type cast without changing bit representation |
| 153 | `0x76bb50` | **CAST** | `(unique, 0x10000476, 8)` | `(unique, 0x22800, 8)` | Type cast without changing bit representation |
| 154 | `0x76bb50` | **CAST** | `(unique, 0x1000047e, 8)` | `(unique, 0x10000334, 8)` | Type cast without changing bit representation |
| 155 | `0x76bb50` | **CAST** | `(unique, 0x282300, 8)` | `(unique, 0x10000486, 8)` | Type cast without changing bit representation |
| 156 | `0x76bb50` | **CAST** | `(unique, 0x1000048e, 8)` | `(unique, 0x10000354, 8)` | Type cast without changing bit representation |
| 157 | `0x76bb50` | **CAST** | `(unique, 0x10000041, 8)` | `(unique, 0x10000496, 8)` | Type cast without changing bit representation |
| 158 | `0x76bb54` | **CBRANCH** | `` | `(ram, 0x76bb38, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 159 | `0x76bb5c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x100000dd, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 160 | `0x76bb5c` | **CBRANCH** | `` | `(ram, 0x76bb68, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 161 | `0x76bb5c` | **COPY** | `(unique, 0x100003dc, 8)` | `(register, 0x4090, 8)` | Direct copy/assignment of a value |
| 162 | `0x76bb5c` | **COPY** | `(unique, 0x10000434, 4)` | `(unique, 0x23d00, 4)` | Direct copy/assignment of a value |
| 163 | `0x76bb68` | **MULTIEQUAL** | `(register, 0x4020, 8)` | `(unique, 0x100003c4, 8), (unique, 0x100003c4, 8), (unique, 0x100003d4...` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x76bb68` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcc0, 2)` | `(stack, 0xfffffffffffffcc0, 2), (stack, 0xfffffffffffffcc0, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x76bb68` | **MULTIEQUAL** | `(register, 0x4018, 4)` | `(unique, 0x10000428, 4), (unique, 0x10000428, 4), (unique, 0x10000428...` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x76bb68` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4008, 8), (register, 0x4020, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 167 | `0x76bb6c` | **INT_SUB** | `(register, 0x4020, 8)` | `(register, 0x4058, 8), (register, 0x4020, 8)` | Integer subtraction |
| 168 | `0x76bb6c` | **COPY** | `(unique, 0x100003ec, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 169 | `0x76bb70` | **LOAD** | `(unique, 0x4a700, 2)` | `(const, 0x1b1, 4), (register, 0x4028, 8)` | Load value from memory address |
| 170 | `0x76bb70` | **MULTIEQUAL** | `(register, 0x4020, 8)` | `(register, 0x4020, 8), (register, 0x4020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x76bb70` | **MULTIEQUAL** | `(register, 0x4028, 8)` | `(unique, 0x100003ec, 8), (unique, 0x100003f4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x76bb70` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcc0, 2)` | `(stack, 0xfffffffffffffcc0, 2), (stack, 0xfffffffffffffcc0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x76bb70` | **MULTIEQUAL** | `(register, 0x4018, 4)` | `(register, 0x4018, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x76bb70` | **PTRADD** | `(register, 0x4028, 8)` | `(register, 0x4028, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 175 | `0x76bb74` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4018, 4), (const, 0xffff, 4)` | Bitwise AND |
| 176 | `0x76bb78` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4018, 4), (const, 0x1, 4)` | Integer addition |
| 177 | `0x76bb7c` | **INT_ADD** | `(register, 0x4020, 8)` | `(register, 0x4020, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 178 | `0x76bb80` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 179 | `0x76bb80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a700, 2)` | Store value to memory address |
| 180 | `0x76bb80` | **INDIRECT** | `(stack, 0xfffffffffffffcc0, 2)` | `(stack, 0xfffffffffffffcc0, 2), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x76bb80` | **PTRSUB** | `(unique, 0x100001e4, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffcc0, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x76bb80` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001e4, 8), (unique, 0xab00, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 183 | `0x76bb84` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 184 | `0x76bb84` | **CBRANCH** | `` | `(ram, 0x76bb70, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 185 | `0x76bb84` | **COPY** | `(unique, 0x100003f4, 8)` | `(register, 0x4028, 8)` | Direct copy/assignment of a value |
| 186 | `0x76bb88` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4048, 4), (register, 0x4068, 4)` | Integer addition |
| 187 | `0x76bb88` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcc0, 2)` | `(stack, 0xfffffffffffffcc0, 2), (stack, 0xfffffffffffffcc0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x76bb8c` | **INT_AND** | `(unique, 0x9700, 4)` | `(register, 0x4068, 4), (const, 0xffff, 4)` | Bitwise AND |
| 189 | `0x76bb8c` | **MULTIEQUAL** | `(register, 0x4068, 4)` | `(register, 0x4068, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x76bb8c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcc0, 2)` | `(stack, 0xfffffffffffffcc0, 2), (stack, 0xfffffffffffffcc0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x76bb94` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x9700, 4), (unique, 0x24300, 4)` | Unsigned integer less-than (<) |
| 192 | `0x76bb94` | **CBRANCH** | `` | `(ram, 0x76baa4, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 193 | `0x76bb94` | **COPY** | `(unique, 0x10000404, 4)` | `(register, 0x4068, 4)` | Direct copy/assignment of a value |
| 194 | `0x76bb98` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4020, 4), (const, 0xffff, 4)` | Bitwise AND |
| 195 | `0x76bb98` | **MULTIEQUAL** | `(register, 0x4020, 4)` | `(unique, 0x10000404, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x76bb98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcc0, 2)` | `(stack, 0xfffffffffffffcc0, 2), (stack, 0xfffffffffffffcc0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x76bba0` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 198 | `0x76bba0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 2)` | Store value to memory address |
| 199 | `0x76bba0` | **INDIRECT** | `(stack, 0xfffffffffffffcc0, 2)` | `(stack, 0xfffffffffffffcc0, 2), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x76bba0` | **PTRSUB** | `(unique, 0x100001fc, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffcc0, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x76bba0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001fc, 8), (unique, 0xab00, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 202 | `0x76bba4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 203 | `0x76bba4` | **CBRANCH** | `` | `(ram, 0x76bc50, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 204 | `0x76bbac` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x24300, 4), (const, 0x10, 4)` | Unsigned integer less-than (<) |
| 205 | `0x76bbac` | **CBRANCH** | `` | `(ram, 0x76bc1c, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 206 | `0x76bbb0` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22400, 4), (const, 0xf, 4)` | Bitwise AND |
| 207 | `0x76bbb4` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x24300, 4), (unique, 0x24300, 4)` | Integer subtraction |
| 208 | `0x76bbb8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x79a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 209 | `0x76bbb8` | **CBRANCH** | `` | `(ram, 0x76bc1c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 210 | `0x76bbbc` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x24300, 4), (const, 0x1, 4)` | Integer subtraction |
| 211 | `0x76bbc0` | **INT_NEGATE** | `(unique, 0x56300, 4)` | `(unique, 0x78c00, 4)` | Bitwise NOT (one's complement) |
| 212 | `0x76bbc4` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x56300, 4), (const, 0xffff, 4)` | Bitwise AND |
| 213 | `0x76bbc8` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 214 | `0x76bbcc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 215 | `0x76bbcc` | **CBRANCH** | `` | `(ram, 0x76bc20, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 216 | `0x76bbcc` | **COPY** | `(unique, 0x1000040c, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 217 | `0x76bbd0` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x78c00, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 218 | `0x76bbd4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 219 | `0x76bbd4` | **CBRANCH** | `` | `(ram, 0x76bc20, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 220 | `0x76bbd4` | **COPY** | `(unique, 0x10000410, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 221 | `0x76bbd8` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 222 | `0x76bbe0` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4048, 4), (const, 0xfff0, 4)` | Bitwise AND |
| 223 | `0x76bbe0` | **INT_ZEXT** | `(register, 0x4068, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 224 | `0x76bbe0` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x76bbe4` | **INT_MULT** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (const, 0x2, 8)` | Integer multiplication |
| 226 | `0x76bbe8` | **PTRSUB** | `(unique, 0x10000214, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffcc0, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x76bbe8` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000214, 8), (register, 0x4068, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 228 | `0x76bbec` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000011, 8)` | Load value from memory address |
| 229 | `0x76bbec` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x100004ae, 8)` | Load value from memory address |
| 230 | `0x76bbec` | **LOAD** | `(register, 0x5028, 8)` | `(const, 0x1b1, 4), (unique, 0x10000031, 8)` | Load value from memory address |
| 231 | `0x76bbec` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0x1a1f00, 8)` | Load value from memory address |
| 232 | `0x76bbec` | **PTRSUB** | `(unique, 0x100002ec, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffcc8, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x76bbec` | **INT_ADD** | `(unique, 0x100004a6, 8)` | `(unique, 0x1000049e, 8), (register, 0x4068, 8)` | Integer addition |
| 234 | `0x76bbec` | **INT_ADD** | `(unique, 0x10000384, 8)` | `(register, 0x4068, 8), (const, 0x8, 8)` | Integer addition |
| 235 | `0x76bbec` | **PTRSUB** | `(unique, 0x1000038c, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffcc8, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x76bbec` | **INT_ADD** | `(unique, 0x100004be, 8)` | `(unique, 0x100004b6, 8), (unique, 0x10000384, 8)` | Integer addition |
| 237 | `0x76bbec` | **INT_ADD** | `(unique, 0x100003a4, 8)` | `(register, 0x4068, 8), (const, 0x10, 8)` | Integer addition |
| 238 | `0x76bbec` | **PTRSUB** | `(unique, 0x100003ac, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffcc8, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x76bbec` | **INT_ADD** | `(unique, 0x100004ce, 8)` | `(unique, 0x100004c6, 8), (unique, 0x100003a4, 8)` | Integer addition |
| 240 | `0x76bbec` | **CAST** | `(unique, 0x1000049e, 8)` | `(unique, 0x100002ec, 8)` | Type cast without changing bit representation |
| 241 | `0x76bbec` | **CAST** | `(unique, 0x10000011, 8)` | `(unique, 0x100004a6, 8)` | Type cast without changing bit representation |
| 242 | `0x76bbec` | **CAST** | `(unique, 0x100004ae, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 243 | `0x76bbec` | **CAST** | `(unique, 0x100004b6, 8)` | `(unique, 0x1000038c, 8)` | Type cast without changing bit representation |
| 244 | `0x76bbec` | **CAST** | `(unique, 0x1a1f00, 8)` | `(unique, 0x100004be, 8)` | Type cast without changing bit representation |
| 245 | `0x76bbec` | **CAST** | `(unique, 0x100004c6, 8)` | `(unique, 0x100003ac, 8)` | Type cast without changing bit representation |
| 246 | `0x76bbec` | **CAST** | `(unique, 0x10000031, 8)` | `(unique, 0x100004ce, 8)` | Type cast without changing bit representation |
| 247 | `0x76bbf0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x10, 4)` | Integer addition |
| 248 | `0x76bbf4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x79a00, 4), (unique, 0x22f00, 4)` | Integer inequality comparison (!=) |
| 249 | `0x76bbf8` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (register, 0x4068, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 250 | `0x76bbfc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004d6, 8), (register, 0x5008, 8)` | Store value to memory address |
| 251 | `0x76bbfc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004de, 8), (register, 0x5000, 8)` | Store value to memory address |
| 252 | `0x76bbfc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004e6, 8), (register, 0x5028, 8)` | Store value to memory address |
| 253 | `0x76bbfc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004ee, 8), (register, 0x5020, 8)` | Store value to memory address |
| 254 | `0x76bbfc` | **PTRADD** | `(unique, 0x282300, 8)` | `(unique, 0x24100, 8), (const, 0x8, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 255 | `0x76bbfc` | **PTRADD** | `(unique, 0x10000019, 8)` | `(unique, 0x24100, 8), (const, 0x4, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 256 | `0x76bbfc` | **PTRADD** | `(unique, 0x10000039, 8)` | `(unique, 0x24100, 8), (const, 0xc, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 257 | `0x76bbfc` | **CAST** | `(unique, 0x100004d6, 8)` | `(unique, 0x10000019, 8)` | Type cast without changing bit representation |
| 258 | `0x76bbfc` | **CAST** | `(unique, 0x100004de, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 259 | `0x76bbfc` | **CAST** | `(unique, 0x100004e6, 8)` | `(unique, 0x10000039, 8)` | Type cast without changing bit representation |
| 260 | `0x76bbfc` | **CAST** | `(unique, 0x100004ee, 8)` | `(unique, 0x282300, 8)` | Type cast without changing bit representation |
| 261 | `0x76bc00` | **CBRANCH** | `` | `(ram, 0x76bbe0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 262 | `0x76bc08` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 263 | `0x76bc08` | **CBRANCH** | `` | `(ram, 0x76bc20, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 264 | `0x76bc08` | **COPY** | `(unique, 0x10000414, 4)` | `(unique, 0x79a00, 4)` | Direct copy/assignment of a value |
| 265 | `0x76bc10` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 266 | `0x76bc14` | **COPY** | `(stack, 0xfffffffffffffcc0, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 267 | `0x76bc18` | **BRANCH** | `` | `(ram, 0x76bc54, 1)` | Unconditional jump to target address |
| 268 | `0x76bc1c` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 269 | `0x76bc24` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4048, 4), (const, 0xffff, 4)` | Bitwise AND |
| 270 | `0x76bc24` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x10000408, 4), (unique, 0x1000040c, 4), (unique, 0x10000410...` | SSA phi-node: merge values from multiple control-flow paths |
| 271 | `0x76bc24` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 272 | `0x76bc24` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 273 | `0x76bc2c` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 274 | `0x76bc2c` | **PTRSUB** | `(unique, 0x10000264, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffcc0, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x76bc2c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000264, 8), (register, 0x4058, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 276 | `0x76bc30` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer addition |
| 277 | `0x76bc34` | **INT_AND** | `(unique, 0x9700, 4)` | `(unique, 0x22f00, 4), (const, 0xffff, 4)` | Bitwise AND |
| 278 | `0x76bc38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a900, 2)` | Store value to memory address |
| 279 | `0x76bc38` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (register, 0x4058, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 280 | `0x76bc3c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x9700, 4), (unique, 0x24300, 4)` | Unsigned integer less-than (<) |
| 281 | `0x76bc3c` | **CBRANCH** | `` | `(ram, 0x76bc24, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 282 | `0x76bc3c` | **COPY** | `(unique, 0x10000408, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 283 | `0x76bc40` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4048, 4), (const, 0xffff, 4)` | Bitwise AND |
| 284 | `0x76bc40` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x22f00, 4), (unique, 0x79a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x76bc48` | **INT_LESS** | `(unique, 0x2000, 1)` | `(const, 0x18f, 4), (unique, 0x24300, 4)` | Unsigned integer less-than (<) |
| 286 | `0x76bc48` | **CBRANCH** | `` | `(ram, 0x76bc54, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 287 | `0x76bc50` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 288 | `0x76bc54` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4048, 4), (const, 0xffff, 4)` | Bitwise AND |
| 289 | `0x76bc54` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 290 | `0x76bc54` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcc0, 2)` | `(stack, 0xfffffffffffffcc0, 2), (stack, 0xfffffffffffffcc0, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x76bc5c` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 292 | `0x76bc5c` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4000, 8), (unique, 0xab00, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 293 | `0x76bc60` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x18f, 4), (register, 0x4048, 4)` | Integer subtraction |
| 294 | `0x76bc60` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x79a00, 4)` | Zero-extend integer to a larger bit-width |
| 295 | `0x76bc64` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xffff, 8)` | Bitwise AND |
| 296 | `0x76bc68` | **INT_MULT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Integer multiplication |
| 297 | `0x76bc6c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Integer addition |
| 298 | `0x76bc74` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x22800, 8), (const, 0x0, 4), (unique, 0...` | Direct function call |
| 299 | `0x76bc74` | **INDIRECT** | `(stack, 0xfffffffffffffcc0, 2)` | `(stack, 0xfffffffffffffcc0, 2), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x76bc84` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 301 | `0x76bc84` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 302 | `0x76bc84` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 303 | `0x76bc84` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_LESS | Unsigned integer less-than (<) |
| LOAD | Load value from memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| PTRADD | Pointer arithmetic with element-size scaling |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_AND | Bitwise AND |
| INT_SUB | Integer subtraction |
| INT_RIGHT | Unsigned (logical) right bit shift |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| INT_MULT | Integer multiplication |
| INT_NEGATE | Bitwise NOT (one's complement) |
| BRANCH | Unconditional jump to target address |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_340 | (stack, 0xfffffffffffffcc0, 2) | ? | — | 1715 | 1715 | 0 |
| local_340 | (stack, 0xfffffffffffffcc0, 2) | ? | — | 1698 | 1715 | 17 |
| local_340 | (stack, 0xfffffffffffffcc0, 2) | ? | — | 1698 | 1716 | 18 |
| local_340 | (stack, 0xfffffffffffffcc0, 2) | ? | — | 1702 | 1710 | 8 |
| local_340 | (stack, 0xfffffffffffffcc0, 2) | ? | — | 1702 | 1712 | 10 |
| local_340 | (stack, 0xfffffffffffffcc0, 2) | ? | — | 1711 | 1713 | 2 |
| local_340 | (stack, 0xfffffffffffffcc0, 2) | ? | — | 1700 | 1713 | 13 |
| local_340 | (stack, 0xfffffffffffffcc0, 2) | ? | — | 1700 | 1713 | 13 |
| local_340 | (stack, 0xfffffffffffffcc0, 2) | ? | — | 1712 | 1714 | 2 |
| local_340 | (stack, 0xfffffffffffffcc0, 2) | ? | — | 1714 | 1716 | 2 |
| local_340 | (stack, 0xfffffffffffffcc0, 2) | ? | — | 1699 | 1716 | 17 |
| local_340 | (stack, 0xfffffffffffffcc0, 2) | ? | — | 1699 | 1717 | 18 |
| local_340 | (stack, 0xfffffffffffffcc0, 2) | ? | — | 618 | 1717 | 1099 |
| local_340 | (stack, 0xfffffffffffffcc0, 2) | ? | — | 1697 | 1717 | 20 |
| local_340 | (stack, 0xfffffffffffffcc0, 2) | ? | — | 1697 | 1697 | 0 |
| uVar1 | (unique, 0xa900, 8) | ? | — | 521 | 1872 | 1351 |
| uVar19 | (register, 0x5028, 8) | ? | — | 634 | 643 | 9 |
| uVar19 | (register, 0x5028, 8) | ? | — | 637 | 640 | 3 |
| uVar18 | (register, 0x5020, 8) | ? | — | 635 | 644 | 9 |
| uVar18 | (register, 0x5020, 8) | ? | — | 638 | 641 | 3 |
| pSmallString | (register, 0x4008, 8) | ? | — | 66 | 1919 | 1853 |
| pBigString | (register, 0x4000, 8) | ? | — | 17 | 1912 | 1895 |
| uVar13 | (register, 0x4058, 8) | ? | — | 93 | 589 | 496 |
| uVar12 | (register, 0x4048, 8) | ? | — | 1378 | 1410 | 32 |
| uVar12 | (register, 0x4048, 8) | ? | — | 71 | 1410 | 1339 |
| uVar12 | (register, 0x4048, 8) | ? | — | 110 | 1693 | 1583 |
| uVar12 | (register, 0x4048, 8) | ? | — | 67 | 1409 | 1342 |
| uVar12 | (register, 0x4048, 8) | ? | — | 89 | 1410 | 1321 |
| uVar12 | (register, 0x4068, 8) | ? | — | 285 | 1883 | 1598 |
| uVar11 | (unique, 0x22f00, 4) | ? | — | 410 | 1908 | 1498 |
| uVar11 | (unique, 0x79a00, 4) | ? | — | 263 | 1911 | 1648 |
| uVar11 | (register, 0x4048, 4) | ? | — | 92 | 1379 | 1287 |
| uVar11 | (register, 0x4048, 4) | ? | — | 369 | 1666 | 1297 |
| uVar11 | (register, 0x4048, 4) | ? | — | 335 | 1666 | 1331 |
| uVar11 | (register, 0x4048, 4) | ? | — | 1666 | 1668 | 2 |
| uVar11 | (register, 0x4048, 4) | ? | — | 1666 | 1667 | 1 |
| uVar10 | (unique, 0x22400, 4) | ? | — | 101 | 261 | 160 |
| uVar10 | (unique, 0x22f00, 4) | ? | — | 59 | 1614 | 1555 |
| uVar10 | (unique, 0x24300, 4) | ? | — | 261 | 332 | 71 |
| uVar10 | (register, 0x4040, 4) | ? | — | 95 | 1614 | 1519 |
| uVar10 | (register, 0x4040, 4) | ? | — | 40 | 1614 | 1574 |
| uVar10 | (register, 0x4040, 4) | ? | — | 59 | 1612 | 1553 |
| uVar10 | (register, 0x4040, 4) | ? | — | 1611 | 1612 | 1 |
| uVar17 | (register, 0x5000, 8) | ? | — | 623 | 632 | 9 |
| uVar17 | (register, 0x5000, 8) | ? | — | 626 | 629 | 3 |
| lVar16 | (register, 0x4068, 8) | ? | — | 286 | 1889 | 1603 |
| lVar16 | (register, 0x4090, 8) | ? | — | 125 | 1901 | 1776 |
| uVar15 | (unique, 0x23d00, 4) | ? | — | 560 | 1620 | 1060 |
| uVar15 | (unique, 0x100003fc, 4) | ? | — | 1619 | 1905 | 286 |
| uVar15 | (unique, 0x10000400, 4) | ? | — | 1619 | 1906 | 287 |
| uVar15 | (register, 0x4068, 4) | ? | — | 199 | 1914 | 1715 |
| uVar15 | (register, 0x4068, 4) | ? | — | 565 | 1907 | 1342 |
| uVar14 | (unique, 0x22f00, 4) | ? | — | 208 | 1624 | 1416 |
| uVar14 | (unique, 0x22f00, 4) | ? | — | 445 | 1624 | 1179 |
| uVar14 | (unique, 0x22f00, 4) | ? | — | 305 | 1673 | 1368 |
| uVar14 | (unique, 0x10000408, 4) | ? | — | 1663 | 1908 | 245 |
| uVar14 | (unique, 0x1000040c, 4) | ? | — | 1663 | 1909 | 246 |
| uVar14 | (unique, 0x10000410, 4) | ? | — | 1663 | 1910 | 247 |
| uVar14 | (unique, 0x10000414, 4) | ? | — | 1663 | 1911 | 248 |
| uVar14 | (register, 0x4048, 4) | ? | — | 398 | 1663 | 1265 |
| uVar14 | (register, 0x4048, 4) | ? | — | 1663 | 1669 | 6 |
| uVar14 | (register, 0x4048, 4) | ? | — | 284 | 1673 | 1389 |
| uVar14 | (register, 0x4048, 4) | ? | — | 1672 | 1673 | 1 |
| uVar14 | (register, 0x4060, 4) | ? | — | 127 | 1624 | 1497 |
| uVar14 | (register, 0x4060, 4) | ? | — | 1623 | 1624 | 1 |
| uVar5 | (unique, 0x22f00, 4) | ? | — | 599 | 1799 | 1200 |
| uVar5 | (unique, 0x24300, 4) | ? | — | 127 | 445 | 318 |
| uVar5 | (unique, 0x10000428, 4) | ? | — | 1798 | 1914 | 116 |
| uVar5 | (unique, 0x10000434, 4) | ? | — | 1798 | 1917 | 119 |
| uVar5 | (register, 0x4018, 4) | ? | — | 594 | 1799 | 1205 |
| uVar5 | (register, 0x4018, 4) | ? | — | 1798 | 1799 | 1 |
| sVar4 | (unique, 0x100000c3, 2) | ? | — | 509 | 1689 | 1180 |
| pGVar3 | (unique, 0x10000009, 8) | ? | — | 1821 | 1920 | 99 |
| uVar2 | (unique, 0x24300, 4) | ? | — | 105 | 579 | 474 |
| pGVar9 | (unique, 0x23700, 8) | ? | — | 1314 | 1826 | 512 |
| pGVar9 | (unique, 0x24100, 8) | ? | — | 1844 | 1940 | 96 |
| pGVar9 | (unique, 0x100000a9, 8) | ? | — | 1685 | 1811 | 126 |
| pGVar9 | (unique, 0x100000b1, 8) | ? | — | 1686 | 1812 | 126 |
| pGVar9 | (unique, 0x100003e4, 8) | ? | — | 1314 | 1902 | 588 |
| pGVar9 | (unique, 0x100003ec, 8) | ? | — | 1317 | 1903 | 586 |
| pGVar9 | (unique, 0x100003f4, 8) | ? | — | 1317 | 1904 | 587 |
| pGVar9 | (unique, 0x10000418, 8) | ? | — | 1685 | 1912 | 227 |
| pGVar9 | (unique, 0x10000420, 8) | ? | — | 1686 | 1913 | 227 |
| pGVar9 | (register, 0x4028, 8) | ? | — | 1314 | 1923 | 609 |
| pGVar9 | (register, 0x4028, 8) | ? | — | 592 | 1831 | 1239 |
| pGVar9 | (register, 0x4048, 8) | ? | — | 54 | 1811 | 1757 |
| pGVar9 | (register, 0x4050, 8) | ? | — | 81 | 1812 | 1731 |
| lVar8 | (unique, 0xb900, 8) | ? | — | 523 | 1878 | 1355 |
| lVar8 | (register, 0x4020, 8) | ? | — | 603 | 1299 | 696 |
| lVar8 | (register, 0x4020, 8) | ? | — | 589 | 1299 | 710 |
| lVar8 | (register, 0x4020, 8) | ? | — | 603 | 1299 | 696 |
| lVar7 | (unique, 0x23700, 8) | ? | — | 516 | 1298 | 782 |
| lVar7 | (unique, 0x100003c4, 8) | ? | — | 1296 | 1898 | 602 |
| lVar7 | (unique, 0x100003d4, 8) | ? | — | 1296 | 1900 | 604 |
| lVar7 | (unique, 0x100003dc, 8) | ? | — | 1296 | 1901 | 605 |
| lVar7 | (register, 0x4020, 8) | ? | — | 589 | 1830 | 1241 |
| lVar7 | (register, 0x4020, 8) | ? | — | 480 | 1900 | 1420 |
| lVar7 | (register, 0x4020, 8) | ? | — | 516 | 1689 | 1173 |
| lVar7 | (register, 0x4020, 8) | ? | — | 489 | 1298 | 809 |
| uVar6 | (unique, 0x22f00, 4) | ? | — | 199 | 1906 | 1707 |
| uVar6 | (unique, 0x24300, 4) | ? | — | 594 | 605 | 11 |
| uVar6 | (unique, 0x10000404, 4) | ? | — | 1636 | 1907 | 271 |
| uVar6 | (register, 0x4020, 4) | ? | — | 236 | 1636 | 1400 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pSmallString | GxtChar * | 1 |
| pBigString | GxtChar * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_340 | (stack, 0xfffffffffffffcc0, 2) | 0x76baa4 | MULTIEQUAL@0x76bb38, MULTIEQUAL@0x76bb68, MULTIEQUAL@0x76bb68, MULTIEQUAL@0x76bb68, MUL... |
| local_340 | (stack, 0xfffffffffffffcc0, 2) | 0x76bb38 | INDIRECT@0x76bb50 |
| local_340 | (stack, 0xfffffffffffffcc0, 2) | 0x76bb68 | MULTIEQUAL@0x76bb70 |
| local_340 | (stack, 0xfffffffffffffcc0, 2) | 0x76bb70 | INDIRECT@0x76bb80 |
| local_340 | (stack, 0xfffffffffffffcc0, 2) | 0x76bb88 | MULTIEQUAL@0x76bb8c |
| local_340 | (stack, 0xfffffffffffffcc0, 2) | 0x76bb8c | MULTIEQUAL@0x76baa4, MULTIEQUAL@0x76bb98 |
| local_340 | (stack, 0xfffffffffffffcc0, 2) | 0x76bb98 | INDIRECT@0x76bba0 |
| local_340 | (stack, 0xfffffffffffffcc0, 2) | 0x76bc54 | INDIRECT@0x76bc74 |
| uVar12 | (register, 0x4048, 8) | 0x76ba64 | SUBPIECE@0x76ba68 |
| uVar12 | (register, 0x4048, 8) | 0x76ba70 | SUBPIECE@0x76ba70, INT_AND@0x76ba84, INT_AND@0x76ba90, INT_AND@0x76baf4 |
| uVar11 | (register, 0x4048, 4) | 0x76bc54 | INT_AND@0x76bc54, INT_SUB@0x76bc60 |
| uVar11 | (register, 0x4048, 4) | 0x76bc40 | INT_AND@0x76bc40, MULTIEQUAL@0x76bc54 |
| uVar10 | (register, 0x4040, 4) | 0x76ba54 | INT_AND@0x76ba74 |
| uVar10 | (register, 0x4040, 4) | 0x76ba48 | INT_ADD@0x76ba4c |
| uVar15 | (register, 0x4068, 4) | 0x76baa4 | COPY@0x76bb0c, INT_AND@0x76bb14, INT_ADD@0x76bb30, SUBPIECE@0x76bb44, INT_ADD@0x76bb88,... |
| uVar15 | (register, 0x4068, 4) | 0x76bb8c | MULTIEQUAL@0x76baa4, INT_AND@0x76bb8c, COPY@0x76bb94 |
| uVar14 | (register, 0x4048, 4) | 0x76bc24 | INT_AND@0x76bc24, INT_ADD@0x76bc30 |
| uVar14 | (register, 0x4048, 4) | 0x76bbe0 | INT_AND@0x76bbe0, INT_ADD@0x76bbf0 |
| uVar14 | (register, 0x4060, 4) | 0x76baa4 | INT_AND@0x76baa4, INT_ADD@0x76badc |
| uVar5 | (register, 0x4018, 4) | 0x76bb70 | INT_AND@0x76bb74, INT_ADD@0x76bb78 |
| uVar5 | (register, 0x4018, 4) | 0x76bb68 | MULTIEQUAL@0x76bb70 |
| pGVar9 | (unique, 0x100000a9, 8) | 0x76ba48 | PTRADD@0x76ba44 |
| pGVar9 | (unique, 0x100000b1, 8) | 0x76ba64 | PTRADD@0x76ba60 |
| pGVar9 | (register, 0x4028, 8) | 0x76bb38 | PTRADD@0x76bb38, PTRADD@0x76bb38, PTRADD@0x76bb38, CAST@0x76bb38, PTRADD@0x76bb4c |
| pGVar9 | (register, 0x4028, 8) | 0x76bb70 | PTRADD@0x76bb70, LOAD@0x76bb70 |
| lVar8 | (register, 0x4020, 8) | 0x76bb70 | INT_ADD@0x76bb7c |
| lVar7 | (register, 0x4020, 8) | 0x76bb68 | PTRADD@0x76bb68, INT_SUB@0x76bb6c |
| lVar7 | (register, 0x4020, 8) | 0x76bb38 | SUBPIECE@0x76bb44, INT_ADD@0x76bb40 |
| uVar6 | (register, 0x4020, 4) | 0x76bb98 | INT_AND@0x76bb98 |

### SSA Def-Use Graph

Nodes: 103 | Edges: 299

## Decompiler AST

Nodes: 652 | Edges: 651

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x76ba18 | — |
| block_1 | BlockNode | B1 | 0x76bc78 | — |
| block_2 | BlockNode | B2 | 0x76ba2c | — |
| block_3 | BlockNode | B3 | 0x76bc78 | — |
| block_4 | BlockNode | B4 | 0x76ba38 | — |
| block_5 | BlockNode | B5 | 0x76ba40 | — |
| block_6 | BlockNode | B6 | 0x76ba48 | — |
| block_7 | BlockNode | B7 | 0x76ba54 | — |
| block_8 | BlockNode | B8 | 0x76ba5c | — |
| block_9 | BlockNode | B9 | 0x76ba64 | — |
| block_10 | BlockNode | B10 | 0x76ba70 | — |
| block_11 | BlockNode | B11 | 0x76bc10 | — |
| block_12 | BlockNode | B12 | 0x76ba80 | — |
| block_13 | BlockNode | B13 | 0x76baa4 | — |
| block_14 | BlockNode | B14 | 0x76bab4 | — |
| block_15 | BlockNode | B15 | 0x76bac4 | — |
| block_16 | BlockNode | B16 | 0x76baf4 | — |
| block_17 | BlockNode | B17 | 0x76bb00 | — |
| block_18 | BlockNode | B18 | 0x76bb10 | — |
| block_19 | BlockNode | B19 | 0x76bb14 | — |
| block_20 | BlockNode | B20 | 0x76bb24 | — |
| block_21 | BlockNode | B21 | 0x76bb2c | — |
| block_22 | BlockNode | B22 | 0x76bb38 | — |
| block_23 | BlockNode | B23 | 0x76bb58 | — |
| block_24 | BlockNode | B24 | 0x76bb68 | — |
| block_25 | BlockNode | B25 | 0x76bb70 | — |
| block_26 | BlockNode | B26 | 0x76bb88 | — |
| block_27 | BlockNode | B27 | 0x76bb8c | — |
| block_28 | BlockNode | B28 | 0x76bad4 | — |
| block_29 | BlockNode | B29 | 0x76bb98 | — |
| block_30 | BlockNode | B30 | 0x76bc50 | — |
| block_31 | BlockNode | B31 | 0x76bba8 | — |
| block_32 | BlockNode | B32 | 0x76bbb0 | — |
| block_33 | BlockNode | B33 | 0x76bc1c | — |
| block_34 | BlockNode | B34 | 0x76bbbc | — |
| block_35 | BlockNode | B35 | 0x76bbd0 | — |
| block_36 | BlockNode | B36 | 0x76bbd8 | — |
| block_37 | BlockNode | B37 | 0x76bbe0 | — |
| block_38 | BlockNode | B38 | 0x76bc04 | — |
| block_39 | BlockNode | B39 | 0x76bc24 | — |
| block_40 | BlockNode | B40 | 0x76bc40 | — |
| block_41 | BlockNode | B41 | 0x76bc78 | — |
| block_42 | BlockNode | B42 | 0x76bc54 | — |
| stmt_0 | StmtNode | assignment | 0x76ba28 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x76ba28 | 1 |
| expr_3 | ExprNode | None (ram, 0x76bc78, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x76ba2c | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000043c, 8), (const, 0x1, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x76ba2c | 3 |
| expr_7 | ExprNode | (unique, 0x1000043c, 8) (register, 0x4008, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x76ba30 | 4 |
| expr_9 | ExprNode | (register, 0x105, 1) (unique, 0x23700, 8), (const, 0x2, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x76ba34 | 5 |
| expr_11 | ExprNode | None (ram, 0x76bc78, 1), (register, 0x105, 1) | — | — |
| stmt_12 | StmtNode | load | 0x76ba38 | 6 |
| expr_13 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x76ba38 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 4) (unique, 0x4a500, 2) | — | — |
| stmt_16 | StmtNode | assignment | 0x76ba3c | 8 |
| expr_17 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_18 | StmtNode | branch | 0x76ba3c | 9 |
| expr_19 | ExprNode | None (ram, 0x76ba54, 1), (unique, 0x31500, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x76ba40 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 4) (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x76ba44 | 11 |
| expr_23 | ExprNode | (register, 0x4048, 8) (unique, 0x100000a9, 8), (const, 0x1, 8), (const, 0x2, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x76ba44 | 12 |
| expr_25 | ExprNode | (unique, 0x10000418, 8) (register, 0x4000, 8) | — | — |
| stmt_26 | StmtNode | load | 0x76ba48 | 13 |
| expr_27 | ExprNode | (unique, 0x4a700, 2) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x76ba48 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x22f00, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x76ba48 | 15 |
| expr_31 | ExprNode | (unique, 0x100000a9, 8) (unique, 0x10000418, 8), (register, 0x4048, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x76ba4c | 16 |
| expr_33 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x76ba50 | 17 |
| expr_35 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a700, 2), (const, 0x0, 2) | — | — |
| stmt_36 | StmtNode | branch | 0x76ba50 | 18 |
| expr_37 | ExprNode | None (ram, 0x76ba48, 1), (unique, 0x31300, 1) | — | — |
| stmt_38 | StmtNode | load | 0x76ba54 | 19 |
| expr_39 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x76ba54 | 20 |
| expr_41 | ExprNode | (register, 0x4048, 8) (unique, 0x4a500, 2) | — | — |
| stmt_42 | StmtNode | assignment | 0x76ba54 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x22f00, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x76ba58 | 22 |
| expr_45 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_46 | StmtNode | branch | 0x76ba58 | 23 |
| expr_47 | ExprNode | None (ram, 0x76ba70, 1), (unique, 0x31500, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x76ba5c | 24 |
| expr_49 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x76ba60 | 25 |
| expr_51 | ExprNode | (register, 0x4050, 8) (unique, 0x100000b1, 8), (const, 0x1, 8), (const, 0x2, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x76ba60 | 26 |
| expr_53 | ExprNode | (unique, 0x10000420, 8) (register, 0x4008, 8) | — | — |
| stmt_54 | StmtNode | load | 0x76ba64 | 27 |
| expr_55 | ExprNode | (unique, 0x4a700, 2) (const, 0x1b1, 4), (register, 0x4050, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x76ba64 | 28 |
| expr_57 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x76ba64 | 29 |
| expr_59 | ExprNode | (unique, 0x100000b1, 8) (unique, 0x10000420, 8), (register, 0x4050, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x76ba68 | 30 |
| expr_61 | ExprNode | (unique, 0x22f00, 4) (register, 0x4048, 4), (const, 0x1, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x76ba68 | 31 |
| expr_63 | ExprNode | (register, 0x4048, 8) (unique, 0x22f00, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x76ba68 | 32 |
| expr_65 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x76ba6c | 33 |
| expr_67 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a700, 2), (const, 0x0, 2) | — | — |
| stmt_68 | StmtNode | branch | 0x76ba6c | 34 |
| expr_69 | ExprNode | None (ram, 0x76ba64, 1), (unique, 0x31300, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x76ba70 | 35 |
| expr_71 | ExprNode | (unique, 0x24300, 4) (register, 0x4048, 4), (const, 0xffff, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x76ba70 | 36 |
| expr_73 | ExprNode | (register, 0x4058, 8) (unique, 0x24300, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x76ba70 | 37 |
| expr_75 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x76ba70 | 38 |
| expr_77 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x76ba74 | 39 |
| expr_79 | ExprNode | (unique, 0x9700, 4) (register, 0x4040, 4), (const, 0xffff, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x76ba74 | 40 |
| expr_81 | ExprNode | (unique, 0x22400, 4) (unique, 0x24300, 4), (unique, 0x9700, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x76ba78 | 41 |
| expr_83 | ExprNode | (unique, 0x24300, 4) (unique, 0x22400, 4), (const, 0xffff, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x76ba7c | 42 |
| expr_85 | ExprNode | (unique, 0x31500, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x76ba7c | 43 |
| expr_87 | ExprNode | None (ram, 0x76bc10, 1), (unique, 0x31500, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x76ba80 | 44 |
| expr_89 | ExprNode | (register, 0x4070, 8) (register, 0x4058, 8), (const, 0x1, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x76ba84 | 45 |
| expr_91 | ExprNode | (register, 0x4090, 8) (register, 0x4048, 8), (const, 0xf, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x76ba88 | 46 |
| expr_93 | ExprNode | (register, 0x4068, 4) (const, 0x0, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x76ba8c | 47 |
| expr_95 | ExprNode | (register, 0x4060, 4) (const, 0x0, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x76ba90 | 48 |
| expr_97 | ExprNode | (unique, 0x100000dd, 8) (register, 0x4048, 8), (const, 0xf, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x76ba94 | 49 |
| expr_99 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x8, 8), (const, 0x2, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x76ba9c | 50 |
| expr_101 | ExprNode | (register, 0x4090, 8) (register, 0x4058, 8), (register, 0x4090, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x76baa0 | 51 |
| expr_103 | ExprNode | (register, 0x4010, 8) (register, 0x4070, 8), (const, 0x10, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x76baa0 | 52 |
| expr_105 | ExprNode | (unique, 0x100003fc, 4) (register, 0x4068, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x76baa4 | 53 |
| expr_107 | ExprNode | (unique, 0x24300, 4) (register, 0x4060, 4), (const, 0xffff, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x76baa4 | 54 |
| expr_109 | ExprNode | (register, 0x4068, 4) (unique, 0x100003fc, 4), (unique, 0x10000400, 4), (regi... | — | — |
| stmt_110 | StmtNode | assignment | 0x76baa4 | 55 |
| expr_111 | ExprNode | (register, 0x4060, 4) (register, 0x4060, 4), (unique, 0x22f00, 4), (unique, 0... | — | — |
| stmt_112 | StmtNode | assignment | 0x76baa4 | 56 |
| expr_113 | ExprNode | (stack, 0xfffffffffffffcc0, 2) (stack, 0xfffffffffffffcc0, 2), (stack, 0xffff... | — | — |
| stmt_114 | StmtNode | assignment | 0x76baa8 | 57 |
| expr_115 | ExprNode | (unique, 0xab00, 8) (unique, 0x24300, 4) | — | — |
| stmt_116 | StmtNode | load | 0x76baa8 | 58 |
| expr_117 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x76baa8 | 59 |
| expr_119 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (unique, 0xab00, 8), (const, 0x2, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x76baac | 60 |
| expr_121 | ExprNode | (register, 0x108, 1) (unique, 0x4a900, 2), (const, 0x7e, 2) | — | — |
| stmt_122 | StmtNode | branch | 0x76bab0 | 61 |
| expr_123 | ExprNode | None (ram, 0x76bad4, 1), (register, 0x108, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x76bab4 | 62 |
| expr_125 | ExprNode | (unique, 0x22f00, 4) (unique, 0x24300, 4), (const, 0x1, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x76bab8 | 63 |
| expr_127 | ExprNode | (unique, 0xab00, 8) (unique, 0x22f00, 4) | — | — |
| stmt_128 | StmtNode | load | 0x76bab8 | 64 |
| expr_129 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x76bab8 | 65 |
| expr_131 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (unique, 0xab00, 8), (const, 0x2, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x76babc | 66 |
| expr_133 | ExprNode | (register, 0x108, 1) (unique, 0x4a900, 2), (const, 0x61, 2) | — | — |
| stmt_134 | StmtNode | branch | 0x76bac0 | 67 |
| expr_135 | ExprNode | None (ram, 0x76bad4, 1), (register, 0x108, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x76bac4 | 68 |
| expr_137 | ExprNode | (unique, 0x22f00, 4) (unique, 0x24300, 4), (const, 0x2, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x76bac8 | 69 |
| expr_139 | ExprNode | (unique, 0xab00, 8) (unique, 0x22f00, 4) | — | — |
| stmt_140 | StmtNode | load | 0x76bac8 | 70 |
| expr_141 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x76bac8 | 71 |
| expr_143 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (unique, 0xab00, 8), (const, 0x2, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x76bacc | 72 |
| expr_145 | ExprNode | (register, 0x108, 1) (unique, 0x4a900, 2), (const, 0x7e, 2) | — | — |
| stmt_146 | StmtNode | branch | 0x76bad0 | 73 |
| expr_147 | ExprNode | None (ram, 0x76baf4, 1), (register, 0x108, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x76bad4 | 74 |
| expr_149 | ExprNode | (unique, 0x22f00, 4) (register, 0x4068, 4), (const, 0x1, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x76bad8 | 75 |
| expr_151 | ExprNode | (unique, 0x24300, 4) (register, 0x4068, 4), (const, 0xffff, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x76badc | 76 |
| expr_153 | ExprNode | (unique, 0x22f00, 4) (register, 0x4060, 4), (const, 0x1, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x76bae0 | 77 |
| expr_155 | ExprNode | (unique, 0x9700, 4) (unique, 0x22f00, 4), (const, 0xffff, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x76bae4 | 78 |
| expr_157 | ExprNode | (unique, 0xab00, 8) (unique, 0x24300, 4) | — | — |
| stmt_158 | StmtNode | store | 0x76bae4 | 79 |
| expr_159 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a900, 2) | — | — |
| stmt_160 | StmtNode | assignment | 0x76bae4 | 80 |
| expr_161 | ExprNode | (stack, 0xfffffffffffffcc0, 2) (stack, 0xfffffffffffffcc0, 2), (const, 0xe6, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x76bae4 | 81 |
| expr_163 | ExprNode | (unique, 0x1000016c, 8) (register, 0x8, 8), (const, 0xfffffffffffffcc0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x76bae4 | 82 |
| expr_165 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000016c, 8), (unique, 0xab00, 8), (const, 0x2... | — | — |
| stmt_166 | StmtNode | assignment | 0x76baec | 83 |
| expr_167 | ExprNode | (unique, 0x1d00, 1) (unique, 0x24300, 4), (unique, 0x9700, 4) | — | — |
| stmt_168 | StmtNode | branch | 0x76baec | 84 |
| expr_169 | ExprNode | None (ram, 0x76baa4, 1), (unique, 0x1d00, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x76baec | 85 |
| expr_171 | ExprNode | (unique, 0x10000400, 4) (unique, 0x22f00, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x76baf4 | 86 |
| expr_173 | ExprNode | (unique, 0x24300, 4) (register, 0x4048, 4), (const, 0xffff, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x76baf4 | 87 |
| expr_175 | ExprNode | (unique, 0x100000b9, 8) (register, 0x4048, 8), (const, 0xffff, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x76baf8 | 88 |
| expr_177 | ExprNode | (unique, 0x22f00, 4) (unique, 0x24300, 4), (const, 0x3, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x76bafc | 89 |
| expr_179 | ExprNode | (unique, 0x31500, 1) (unique, 0x100000b9, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | branch | 0x76bafc | 90 |
| expr_181 | ExprNode | None (ram, 0x76bb8c, 1), (unique, 0x31500, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x76bb00 | 91 |
| expr_183 | ExprNode | (register, 0x105, 1) (unique, 0x24300, 4), (const, 0x10, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x76bb04 | 92 |
| expr_185 | ExprNode | (register, 0x4020, 8) (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | branch | 0x76bb0c | 93 |
| expr_187 | ExprNode | None (ram, 0x76bb68, 1), (register, 0x105, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x76bb0c | 94 |
| expr_189 | ExprNode | (unique, 0x100003c4, 8) (register, 0x4020, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x76bb0c | 95 |
| expr_191 | ExprNode | (unique, 0x10000428, 4) (register, 0x4068, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x76bb10 | 96 |
| expr_193 | ExprNode | (unique, 0x31600, 1) (register, 0x4090, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | branch | 0x76bb10 | 97 |
| expr_195 | ExprNode | None (ram, 0x76bb68, 1), (unique, 0x31600, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x76bb14 | 98 |
| expr_197 | ExprNode | (unique, 0x24300, 4) (register, 0x4068, 4), (const, 0xffff, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x76bb18 | 99 |
| expr_199 | ExprNode | (unique, 0x9700, 4) (register, 0x4070, 4), (const, 0xffff, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x76bb18 | 100 |
| expr_201 | ExprNode | (unique, 0x22400, 4) (unique, 0x24300, 4), (unique, 0x9700, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x76bb18 | 101 |
| expr_203 | ExprNode | (register, 0x4070, 4) (register, 0x4070, 8), (const, 0x0, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x76bb1c | 102 |
| expr_205 | ExprNode | (register, 0x4020, 8) (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x76bb20 | 103 |
| expr_207 | ExprNode | (unique, 0x30900, 4) (unique, 0x22400, 4), (const, 0x10, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x76bb20 | 104 |
| expr_209 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30900, 4), (const, 0x0, 4) | — | — |
| stmt_210 | StmtNode | branch | 0x76bb20 | 105 |
| expr_211 | ExprNode | None (ram, 0x76bb64, 1), (unique, 0x30c00, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x76bb28 | 106 |
| expr_213 | ExprNode | (unique, 0x31400, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | branch | 0x76bb28 | 107 |
| expr_215 | ExprNode | None (ram, 0x76bb68, 1), (unique, 0x31400, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x76bb28 | 108 |
| expr_217 | ExprNode | (unique, 0x100003d4, 8) (register, 0x4020, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x76bb2c | 109 |
| expr_219 | ExprNode | (register, 0x4020, 8) (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x76bb30 | 110 |
| expr_221 | ExprNode | (unique, 0x23d00, 4) (register, 0x4068, 4), (register, 0x4090, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x76bb30 | 111 |
| expr_223 | ExprNode | (register, 0x4090, 4) (register, 0x4090, 8), (const, 0x0, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x76bb34 | 112 |
| expr_225 | ExprNode | (unique, 0x100003e4, 8) (unique, 0x23700, 8) | — | — |
| stmt_226 | StmtNode | load | 0x76bb38 | 113 |
| expr_227 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000444, 8) | — | — |
| stmt_228 | StmtNode | load | 0x76bb38 | 114 |
| expr_229 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0x1000044c, 8) | — | — |
| stmt_230 | StmtNode | load | 0x76bb38 | 115 |
| expr_231 | ExprNode | (register, 0x5028, 8) (const, 0x1b1, 4), (unique, 0x10000454, 8) | — | — |
| stmt_232 | StmtNode | load | 0x76bb38 | 116 |
| expr_233 | ExprNode | (register, 0x5020, 8) (const, 0x1b1, 4), (unique, 0x1000045c, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x76bb38 | 117 |
| expr_235 | ExprNode | (register, 0x4020, 8) (register, 0x4020, 8), (unique, 0x23700, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x76bb38 | 118 |
| expr_237 | ExprNode | (register, 0x4028, 8) (unique, 0x100003e4, 8), (unique, 0x23700, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x76bb38 | 119 |
| expr_239 | ExprNode | (stack, 0xfffffffffffffcc0, 2) (stack, 0xfffffffffffffcc0, 2), (stack, 0xffff... | — | — |
| stmt_240 | StmtNode | assignment | 0x76bb38 | 120 |
| expr_241 | ExprNode | (unique, 0xef00, 8) (register, 0x4028, 8), (const, 0xfffffffffffffff8, 8), (c... | — | — |
| stmt_242 | StmtNode | assignment | 0x76bb38 | 121 |
| expr_243 | ExprNode | (unique, 0x10000009, 8) (register, 0x4028, 8), (const, 0xfffffffffffffffc, 8)... | — | — |
| stmt_244 | StmtNode | assignment | 0x76bb38 | 122 |
| expr_245 | ExprNode | (unique, 0x10000029, 8) (register, 0x4028, 8), (const, 0x4, 8), (const, 0x2, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x76bb38 | 123 |
| expr_247 | ExprNode | (unique, 0x10000444, 8) (unique, 0x10000009, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x76bb38 | 124 |
| expr_249 | ExprNode | (unique, 0x1000044c, 8) (unique, 0xef00, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x76bb38 | 125 |
| expr_251 | ExprNode | (unique, 0x10000454, 8) (unique, 0x10000029, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x76bb38 | 126 |
| expr_253 | ExprNode | (unique, 0x1000045c, 8) (register, 0x4028, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x76bb3c | 127 |
| expr_255 | ExprNode | (unique, 0xa700, 2) (unique, 0x100000c1, 2), (unique, 0x100000c3, 2) | — | — |
| stmt_256 | StmtNode | assignment | 0x76bb40 | 128 |
| expr_257 | ExprNode | (unique, 0x23700, 8) (register, 0x4020, 8), (const, 0x10, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x76bb44 | 129 |
| expr_259 | ExprNode | (unique, 0xa900, 8) (unique, 0x10000464, 2) | — | — |
| stmt_260 | StmtNode | assignment | 0x76bb44 | 130 |
| expr_261 | ExprNode | (unique, 0xb900, 8) (unique, 0xa900, 8), (const, 0x2, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x76bb44 | 131 |
| expr_263 | ExprNode | (unique, 0x100000c1, 2) (register, 0x4068, 4), (const, 0x0, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x76bb44 | 132 |
| expr_265 | ExprNode | (unique, 0x100000c3, 2) (register, 0x4020, 8), (const, 0x0, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x76bb44 | 133 |
| expr_267 | ExprNode | (unique, 0x1000019c, 8) (register, 0x8, 8), (const, 0xfffffffffffffcc0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x76bb44 | 134 |
| expr_269 | ExprNode | (unique, 0x22800, 8) (unique, 0x1000019c, 8), (unique, 0xa900, 8), (const, 0x... | — | — |
| stmt_270 | StmtNode | assignment | 0x76bb44 | 135 |
| expr_271 | ExprNode | (unique, 0x10000464, 2) (unique, 0xa700, 2) | — | — |
| stmt_272 | StmtNode | assignment | 0x76bb48 | 136 |
| expr_273 | ExprNode | (register, 0x108, 1) (register, 0x4090, 8), (unique, 0x23700, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x76bb4c | 137 |
| expr_275 | ExprNode | (unique, 0x23700, 8) (register, 0x4028, 8), (const, 0x10, 8), (const, 0x2, 8) | — | — |
| stmt_276 | StmtNode | store | 0x76bb50 | 138 |
| expr_277 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000021, 8), (register, 0x5008, 8) | — | — |
| stmt_278 | StmtNode | store | 0x76bb50 | 139 |
| expr_279 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000476, 8), (register, 0x5000, 8) | — | — |
| stmt_280 | StmtNode | store | 0x76bb50 | 140 |
| expr_281 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000041, 8), (register, 0x5028, 8) | — | — |
| stmt_282 | StmtNode | store | 0x76bb50 | 141 |
| expr_283 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282300, 8), (register, 0x5020, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x76bb50 | 142 |
| expr_285 | ExprNode | (stack, 0xfffffffffffffcc0, 2) (stack, 0xfffffffffffffcc0, 2), (const, 0x278, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x76bb50 | 143 |
| expr_287 | ExprNode | (unique, 0x100002a4, 8) (register, 0x8, 8), (const, 0xfffffffffffffcc8, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x76bb50 | 144 |
| expr_289 | ExprNode | (unique, 0x1000046e, 8) (unique, 0x10000466, 8), (unique, 0xb900, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x76bb50 | 145 |
| expr_291 | ExprNode | (unique, 0x1000032c, 8) (unique, 0xb900, 8), (const, 0x8, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x76bb50 | 146 |
| expr_293 | ExprNode | (unique, 0x10000334, 8) (register, 0x8, 8), (const, 0xfffffffffffffcc8, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x76bb50 | 147 |
| expr_295 | ExprNode | (unique, 0x10000486, 8) (unique, 0x1000047e, 8), (unique, 0x1000032c, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x76bb50 | 148 |
| expr_297 | ExprNode | (unique, 0x1000034c, 8) (unique, 0xb900, 8), (const, 0x10, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x76bb50 | 149 |
| expr_299 | ExprNode | (unique, 0x10000354, 8) (register, 0x8, 8), (const, 0xfffffffffffffcc8, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x76bb50 | 150 |
| expr_301 | ExprNode | (unique, 0x10000496, 8) (unique, 0x1000048e, 8), (unique, 0x1000034c, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x76bb50 | 151 |
| expr_303 | ExprNode | (unique, 0x10000466, 8) (unique, 0x100002a4, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x76bb50 | 152 |
| expr_305 | ExprNode | (unique, 0x10000021, 8) (unique, 0x1000046e, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x76bb50 | 153 |
| expr_307 | ExprNode | (unique, 0x10000476, 8) (unique, 0x22800, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x76bb50 | 154 |
| expr_309 | ExprNode | (unique, 0x1000047e, 8) (unique, 0x10000334, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x76bb50 | 155 |
| expr_311 | ExprNode | (unique, 0x282300, 8) (unique, 0x10000486, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x76bb50 | 156 |
| expr_313 | ExprNode | (unique, 0x1000048e, 8) (unique, 0x10000354, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x76bb50 | 157 |
| expr_315 | ExprNode | (unique, 0x10000041, 8) (unique, 0x10000496, 8) | — | — |
| stmt_316 | StmtNode | branch | 0x76bb54 | 158 |
| expr_317 | ExprNode | None (ram, 0x76bb38, 1), (register, 0x108, 1) | — | — |
| stmt_318 | StmtNode | assignment | 0x76bb5c | 159 |
| expr_319 | ExprNode | (unique, 0x31300, 1) (unique, 0x100000dd, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | branch | 0x76bb5c | 160 |
| expr_321 | ExprNode | None (ram, 0x76bb68, 1), (unique, 0x31300, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x76bb5c | 161 |
| expr_323 | ExprNode | (unique, 0x100003dc, 8) (register, 0x4090, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x76bb5c | 162 |
| expr_325 | ExprNode | (unique, 0x10000434, 4) (unique, 0x23d00, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x76bb68 | 163 |
| expr_327 | ExprNode | (register, 0x4020, 8) (unique, 0x100003c4, 8), (unique, 0x100003c4, 8), (uniq... | — | — |
| stmt_328 | StmtNode | assignment | 0x76bb68 | 164 |
| expr_329 | ExprNode | (stack, 0xfffffffffffffcc0, 2) (stack, 0xfffffffffffffcc0, 2), (stack, 0xffff... | — | — |
| stmt_330 | StmtNode | assignment | 0x76bb68 | 165 |
| expr_331 | ExprNode | (register, 0x4018, 4) (unique, 0x10000428, 4), (unique, 0x10000428, 4), (uniq... | — | — |
| stmt_332 | StmtNode | assignment | 0x76bb68 | 166 |
| expr_333 | ExprNode | (unique, 0x24100, 8) (register, 0x4008, 8), (register, 0x4020, 8), (const, 0x... | — | — |
| stmt_334 | StmtNode | assignment | 0x76bb6c | 167 |
| expr_335 | ExprNode | (register, 0x4020, 8) (register, 0x4058, 8), (register, 0x4020, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x76bb6c | 168 |
| expr_337 | ExprNode | (unique, 0x100003ec, 8) (unique, 0x24100, 8) | — | — |
| stmt_338 | StmtNode | load | 0x76bb70 | 169 |
| expr_339 | ExprNode | (unique, 0x4a700, 2) (const, 0x1b1, 4), (register, 0x4028, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x76bb70 | 170 |
| expr_341 | ExprNode | (register, 0x4020, 8) (register, 0x4020, 8), (register, 0x4020, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x76bb70 | 171 |
| expr_343 | ExprNode | (register, 0x4028, 8) (unique, 0x100003ec, 8), (unique, 0x100003f4, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x76bb70 | 172 |
| expr_345 | ExprNode | (stack, 0xfffffffffffffcc0, 2) (stack, 0xfffffffffffffcc0, 2), (stack, 0xffff... | — | — |
| stmt_346 | StmtNode | assignment | 0x76bb70 | 173 |
| expr_347 | ExprNode | (register, 0x4018, 4) (register, 0x4018, 4), (unique, 0x22f00, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x76bb70 | 174 |
| expr_349 | ExprNode | (register, 0x4028, 8) (register, 0x4028, 8), (const, 0x1, 8), (const, 0x2, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x76bb74 | 175 |
| expr_351 | ExprNode | (unique, 0x24300, 4) (register, 0x4018, 4), (const, 0xffff, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x76bb78 | 176 |
| expr_353 | ExprNode | (unique, 0x22f00, 4) (register, 0x4018, 4), (const, 0x1, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x76bb7c | 177 |
| expr_355 | ExprNode | (register, 0x4020, 8) (register, 0x4020, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x76bb80 | 178 |
| expr_357 | ExprNode | (unique, 0xab00, 8) (unique, 0x24300, 4) | — | — |
| stmt_358 | StmtNode | store | 0x76bb80 | 179 |
| expr_359 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a700, 2) | — | — |
| stmt_360 | StmtNode | assignment | 0x76bb80 | 180 |
| expr_361 | ExprNode | (stack, 0xfffffffffffffcc0, 2) (stack, 0xfffffffffffffcc0, 2), (const, 0x261, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x76bb80 | 181 |
| expr_363 | ExprNode | (unique, 0x100001e4, 8) (register, 0x8, 8), (const, 0xfffffffffffffcc0, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x76bb80 | 182 |
| expr_365 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001e4, 8), (unique, 0xab00, 8), (const, 0x2... | — | — |
| stmt_366 | StmtNode | assignment | 0x76bb84 | 183 |
| expr_367 | ExprNode | (unique, 0x31400, 1) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_368 | StmtNode | branch | 0x76bb84 | 184 |
| expr_369 | ExprNode | None (ram, 0x76bb70, 1), (unique, 0x31400, 1) | — | — |
| stmt_370 | StmtNode | assignment | 0x76bb84 | 185 |
| expr_371 | ExprNode | (unique, 0x100003f4, 8) (register, 0x4028, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x76bb88 | 186 |
| expr_373 | ExprNode | (unique, 0x23d00, 4) (register, 0x4048, 4), (register, 0x4068, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x76bb88 | 187 |
| expr_375 | ExprNode | (stack, 0xfffffffffffffcc0, 2) (stack, 0xfffffffffffffcc0, 2), (stack, 0xffff... | — | — |
| stmt_376 | StmtNode | assignment | 0x76bb8c | 188 |
| expr_377 | ExprNode | (unique, 0x9700, 4) (register, 0x4068, 4), (const, 0xffff, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x76bb8c | 189 |
| expr_379 | ExprNode | (register, 0x4068, 4) (register, 0x4068, 4), (unique, 0x23d00, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x76bb8c | 190 |
| expr_381 | ExprNode | (stack, 0xfffffffffffffcc0, 2) (stack, 0xfffffffffffffcc0, 2), (stack, 0xffff... | — | — |
| stmt_382 | StmtNode | assignment | 0x76bb94 | 191 |
| expr_383 | ExprNode | (unique, 0x1d00, 1) (unique, 0x9700, 4), (unique, 0x24300, 4) | — | — |
| stmt_384 | StmtNode | branch | 0x76bb94 | 192 |
| expr_385 | ExprNode | None (ram, 0x76baa4, 1), (unique, 0x1d00, 1) | — | — |
| stmt_386 | StmtNode | assignment | 0x76bb94 | 193 |
| expr_387 | ExprNode | (unique, 0x10000404, 4) (register, 0x4068, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x76bb98 | 194 |
| expr_389 | ExprNode | (unique, 0x24300, 4) (register, 0x4020, 4), (const, 0xffff, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x76bb98 | 195 |
| expr_391 | ExprNode | (register, 0x4020, 4) (unique, 0x10000404, 4), (unique, 0x22f00, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x76bb98 | 196 |
| expr_393 | ExprNode | (stack, 0xfffffffffffffcc0, 2) (stack, 0xfffffffffffffcc0, 2), (stack, 0xffff... | — | — |
| stmt_394 | StmtNode | assignment | 0x76bba0 | 197 |
| expr_395 | ExprNode | (unique, 0xab00, 8) (unique, 0x24300, 4) | — | — |
| stmt_396 | StmtNode | store | 0x76bba0 | 198 |
| expr_397 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 2) | — | — |
| stmt_398 | StmtNode | assignment | 0x76bba0 | 199 |
| expr_399 | ExprNode | (stack, 0xfffffffffffffcc0, 2) (stack, 0xfffffffffffffcc0, 2), (const, 0xf5, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x76bba0 | 200 |
| expr_401 | ExprNode | (unique, 0x100001fc, 8) (register, 0x8, 8), (const, 0xfffffffffffffcc0, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x76bba0 | 201 |
| expr_403 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001fc, 8), (unique, 0xab00, 8), (const, 0x2... | — | — |
| stmt_404 | StmtNode | assignment | 0x76bba4 | 202 |
| expr_405 | ExprNode | (unique, 0x31500, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_406 | StmtNode | branch | 0x76bba4 | 203 |
| expr_407 | ExprNode | None (ram, 0x76bc50, 1), (unique, 0x31500, 1) | — | — |
| stmt_408 | StmtNode | assignment | 0x76bbac | 204 |
| expr_409 | ExprNode | (unique, 0x2000, 1) (unique, 0x24300, 4), (const, 0x10, 4) | — | — |
| stmt_410 | StmtNode | branch | 0x76bbac | 205 |
| expr_411 | ExprNode | None (ram, 0x76bc1c, 1), (unique, 0x2000, 1) | — | — |
| stmt_412 | StmtNode | assignment | 0x76bbb0 | 206 |
| expr_413 | ExprNode | (unique, 0x24300, 4) (unique, 0x22400, 4), (const, 0xf, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x76bbb4 | 207 |
| expr_415 | ExprNode | (unique, 0x79a00, 4) (unique, 0x24300, 4), (unique, 0x24300, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x76bbb8 | 208 |
| expr_417 | ExprNode | (unique, 0x31500, 1) (unique, 0x79a00, 4), (const, 0x0, 4) | — | — |
| stmt_418 | StmtNode | branch | 0x76bbb8 | 209 |
| expr_419 | ExprNode | None (ram, 0x76bc1c, 1), (unique, 0x31500, 1) | — | — |
| stmt_420 | StmtNode | assignment | 0x76bbbc | 210 |
| expr_421 | ExprNode | (unique, 0x78c00, 4) (unique, 0x24300, 4), (const, 0x1, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x76bbc0 | 211 |
| expr_423 | ExprNode | (unique, 0x56300, 4) (unique, 0x78c00, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x76bbc4 | 212 |
| expr_425 | ExprNode | (unique, 0x24300, 4) (unique, 0x56300, 4), (const, 0xffff, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x76bbc8 | 213 |
| expr_427 | ExprNode | (register, 0x4048, 4) (const, 0x0, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x76bbcc | 214 |
| expr_429 | ExprNode | (unique, 0x31500, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_430 | StmtNode | branch | 0x76bbcc | 215 |
| expr_431 | ExprNode | None (ram, 0x76bc20, 1), (unique, 0x31500, 1) | — | — |
| stmt_432 | StmtNode | assignment | 0x76bbcc | 216 |
| expr_433 | ExprNode | (unique, 0x1000040c, 4) (register, 0x4048, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x76bbd0 | 217 |
| expr_435 | ExprNode | (unique, 0x50c00, 4) (unique, 0x78c00, 4), (const, 0x10, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x76bbd4 | 218 |
| expr_437 | ExprNode | (unique, 0x31300, 1) (unique, 0x50c00, 4), (const, 0x0, 4) | — | — |
| stmt_438 | StmtNode | branch | 0x76bbd4 | 219 |
| expr_439 | ExprNode | None (ram, 0x76bc20, 1), (unique, 0x31300, 1) | — | — |
| stmt_440 | StmtNode | assignment | 0x76bbd4 | 220 |
| expr_441 | ExprNode | (unique, 0x10000410, 4) (register, 0x4048, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x76bbd8 | 221 |
| expr_443 | ExprNode | (register, 0x4048, 4) (const, 0x0, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x76bbe0 | 222 |
| expr_445 | ExprNode | (unique, 0x24300, 4) (register, 0x4048, 4), (const, 0xfff0, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x76bbe0 | 223 |
| expr_447 | ExprNode | (register, 0x4068, 8) (unique, 0x24300, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x76bbe0 | 224 |
| expr_449 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (unique, 0x22f00, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x76bbe4 | 225 |
| expr_451 | ExprNode | (register, 0x4068, 8) (register, 0x4068, 8), (const, 0x2, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x76bbe8 | 226 |
| expr_453 | ExprNode | (unique, 0x10000214, 8) (register, 0x8, 8), (const, 0xfffffffffffffcc0, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x76bbe8 | 227 |
| expr_455 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000214, 8), (register, 0x4068, 8), (const, ... | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x76ba28 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x76ba28 | if ((unique, 0x31600, 1)) goto (ram, 0x76bc78, 1) |  | (ram, 0x76bc78, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x76ba2c | (unique, 0x23700, 8) = (unique, 0x1000043c, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (unique, 0x1000043c, 8), (const, 0x1, 8) | exact |
| 3 | 0x76ba2c | (unique, 0x1000043c, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000043c, 8) | (register, 0x4008, 8) | inferred |
| 4 | 0x76ba30 | (register, 0x105, 1) = int_less((unique, 0x23700, 8), (const, 0x2, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (const, 0x2, 8) | inferred |
| 5 | 0x76ba34 | if ((register, 0x105, 1)) goto (ram, 0x76bc78, 1) |  | (ram, 0x76bc78, 1), (register, 0x105, 1) | inferred |
| 6 | 0x76ba38 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 7 | 0x76ba38 | (register, 0x4040, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 4) | (unique, 0x4a500, 2) | inferred |
| 8 | 0x76ba3c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 9 | 0x76ba3c | if ((unique, 0x31500, 1)) goto (ram, 0x76ba54, 1) |  | (ram, 0x76ba54, 1), (unique, 0x31500, 1) | inferred |
| 10 | 0x76ba40 | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 11 | 0x76ba44 | (register, 0x4048, 8) = ptradd((unique, 0x100000a9, 8), (const, 0x1, 8), (const, 0x2, 8)) | (register, 0x4048, 8) | (unique, 0x100000a9, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 12 | 0x76ba44 | (unique, 0x10000418, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000418, 8) | (register, 0x4000, 8) | inferred |
| 13 | 0x76ba48 | (unique, 0x4a700, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a700, 2) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 14 | 0x76ba48 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x22f00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x22f00, 4) | inferred |
| 15 | 0x76ba48 | (unique, 0x100000a9, 8) = phi((unique, 0x10000418, 8), (register, 0x4048, 8)) | (unique, 0x100000a9, 8) | (unique, 0x10000418, 8), (register, 0x4048, 8) | inferred |
| 16 | 0x76ba4c | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 17 | 0x76ba50 | (unique, 0x31300, 1) = int_notequal((unique, 0x4a700, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (unique, 0x4a700, 2), (const, 0x0, 2) | inferred |
| 18 | 0x76ba50 | if ((unique, 0x31300, 1)) goto (ram, 0x76ba48, 1) |  | (ram, 0x76ba48, 1), (unique, 0x31300, 1) | inferred |
| 19 | 0x76ba54 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 20 | 0x76ba54 | (register, 0x4048, 8) = int_zext((unique, 0x4a500, 2)) | (register, 0x4048, 8) | (unique, 0x4a500, 2) | inferred |
| 21 | 0x76ba54 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x22f00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x22f00, 4) | inferred |
| 22 | 0x76ba58 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 23 | 0x76ba58 | if ((unique, 0x31500, 1)) goto (ram, 0x76ba70, 1) |  | (ram, 0x76ba70, 1), (unique, 0x31500, 1) | inferred |
| 24 | 0x76ba5c | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 25 | 0x76ba60 | (register, 0x4050, 8) = ptradd((unique, 0x100000b1, 8), (const, 0x1, 8), (const, 0x2, 8)) | (register, 0x4050, 8) | (unique, 0x100000b1, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 26 | 0x76ba60 | (unique, 0x10000420, 8) = copy((register, 0x4008, 8)) | (unique, 0x10000420, 8) | (register, 0x4008, 8) | inferred |
| 27 | 0x76ba64 | (unique, 0x4a700, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a700, 2) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 28 | 0x76ba64 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 29 | 0x76ba64 | (unique, 0x100000b1, 8) = phi((unique, 0x10000420, 8), (register, 0x4050, 8)) | (unique, 0x100000b1, 8) | (unique, 0x10000420, 8), (register, 0x4050, 8) | inferred |
| 30 | 0x76ba68 | (unique, 0x22f00, 4) = (register, 0x4048, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4048, 4), (const, 0x1, 4) | exact |
| 31 | 0x76ba68 | (register, 0x4048, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4048, 8) | (unique, 0x22f00, 4) | inferred |
| 32 | 0x76ba68 | (register, 0x4048, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 33 | 0x76ba6c | (unique, 0x31300, 1) = int_notequal((unique, 0x4a700, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (unique, 0x4a700, 2), (const, 0x0, 2) | inferred |
| 34 | 0x76ba6c | if ((unique, 0x31300, 1)) goto (ram, 0x76ba64, 1) |  | (ram, 0x76ba64, 1), (unique, 0x31300, 1) | inferred |
| 35 | 0x76ba70 | (unique, 0x24300, 4) = int_and((register, 0x4048, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4048, 4), (const, 0xffff, 4) | inferred |
| 36 | 0x76ba70 | (register, 0x4058, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4058, 8) | (unique, 0x24300, 4) | inferred |
| 37 | 0x76ba70 | (register, 0x4048, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 38 | 0x76ba70 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 39 | 0x76ba74 | (unique, 0x9700, 4) = int_and((register, 0x4040, 4), (const, 0xffff, 4)) | (unique, 0x9700, 4) | (register, 0x4040, 4), (const, 0xffff, 4) | inferred |
| 40 | 0x76ba74 | (unique, 0x22400, 4) = (unique, 0x24300, 4) + (unique, 0x9700, 4) | (unique, 0x22400, 4) | (unique, 0x24300, 4), (unique, 0x9700, 4) | exact |
| 41 | 0x76ba78 | (unique, 0x24300, 4) = int_and((unique, 0x22400, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (unique, 0x22400, 4), (const, 0xffff, 4) | inferred |
| 42 | 0x76ba7c | (unique, 0x31500, 1) = int_equal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 43 | 0x76ba7c | if ((unique, 0x31500, 1)) goto (ram, 0x76bc10, 1) |  | (ram, 0x76bc10, 1), (unique, 0x31500, 1) | inferred |
| 44 | 0x76ba80 | (register, 0x4070, 8) = (register, 0x4058, 8) - (const, 0x1, 8) | (register, 0x4070, 8) | (register, 0x4058, 8), (const, 0x1, 8) | exact |
| 45 | 0x76ba84 | (register, 0x4090, 8) = int_and((register, 0x4048, 8), (const, 0xf, 8)) | (register, 0x4090, 8) | (register, 0x4048, 8), (const, 0xf, 8) | inferred |
| 46 | 0x76ba88 | (register, 0x4068, 4) = copy((const, 0x0, 4)) | (register, 0x4068, 4) | (const, 0x0, 4) | inferred |
| 47 | 0x76ba8c | (register, 0x4060, 4) = copy((const, 0x0, 4)) | (register, 0x4060, 4) | (const, 0x0, 4) | inferred |
| 48 | 0x76ba90 | (unique, 0x100000dd, 8) = int_and((register, 0x4048, 8), (const, 0xf, 8)) | (unique, 0x100000dd, 8) | (register, 0x4048, 8), (const, 0xf, 8) | inferred |
| 49 | 0x76ba94 | (unique, 0x23700, 8) = ptradd((register, 0x4008, 8), (const, 0x8, 8), (const, 0x2, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x8, 8), (const, 0x2, 8) | inferred |
| 50 | 0x76ba9c | (register, 0x4090, 8) = (register, 0x4058, 8) - (register, 0x4090, 8) | (register, 0x4090, 8) | (register, 0x4058, 8), (register, 0x4090, 8) | exact |
| 51 | 0x76baa0 | (register, 0x4010, 8) = int_right((register, 0x4070, 8), (const, 0x10, 8)) | (register, 0x4010, 8) | (register, 0x4070, 8), (const, 0x10, 8) | inferred |
| 52 | 0x76baa0 | (unique, 0x100003fc, 4) = copy((register, 0x4068, 4)) | (unique, 0x100003fc, 4) | (register, 0x4068, 4) | inferred |
| 53 | 0x76baa4 | (unique, 0x24300, 4) = int_and((register, 0x4060, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4060, 4), (const, 0xffff, 4) | inferred |
| 54 | 0x76baa4 | (register, 0x4068, 4) = phi((unique, 0x100003fc, 4), (unique, 0x10000400, 4), (register, 0x4068, 4)) | (register, 0x4068, 4) | (unique, 0x100003fc, 4), (unique, 0x10000400, 4), (register, 0x4068... | inferred |
| 55 | 0x76baa4 | (register, 0x4060, 4) = phi((register, 0x4060, 4), (unique, 0x22f00, 4), (unique, 0x22f00, 4)) | (register, 0x4060, 4) | (register, 0x4060, 4), (unique, 0x22f00, 4), (unique, 0x22f00, 4) | inferred |
| 56 | 0x76baa4 | (stack, 0xfffffffffffffcc0, 2) = phi((stack, 0xfffffffffffffcc0, 2), (stack, 0xfffffffffffffcc0, 2), (stack, 0xfffffffffffffcc0, 2)) | (stack, 0xfffffffffffffcc0, 2) | (stack, 0xfffffffffffffcc0, 2), (stack, 0xfffffffffffffcc0, 2), (st... | inferred |
| 57 | 0x76baa8 | (unique, 0xab00, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0xab00, 8) | (unique, 0x24300, 4) | inferred |
| 58 | 0x76baa8 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 59 | 0x76baa8 | (unique, 0xe300, 8) = ptradd((register, 0x4000, 8), (unique, 0xab00, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (unique, 0xab00, 8), (const, 0x2, 8) | inferred |
| 60 | 0x76baac | (register, 0x108, 1) = int_equal((unique, 0x4a900, 2), (const, 0x7e, 2)) | (register, 0x108, 1) | (unique, 0x4a900, 2), (const, 0x7e, 2) | inferred |
| 61 | 0x76bab0 | if ((register, 0x108, 1)) goto (ram, 0x76bad4, 1) |  | (ram, 0x76bad4, 1), (register, 0x108, 1) | inferred |
| 62 | 0x76bab4 | (unique, 0x22f00, 4) = (unique, 0x24300, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x24300, 4), (const, 0x1, 4) | exact |
| 63 | 0x76bab8 | (unique, 0xab00, 8) = int_zext((unique, 0x22f00, 4)) | (unique, 0xab00, 8) | (unique, 0x22f00, 4) | inferred |
| 64 | 0x76bab8 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 65 | 0x76bab8 | (unique, 0xe300, 8) = ptradd((register, 0x4000, 8), (unique, 0xab00, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (unique, 0xab00, 8), (const, 0x2, 8) | inferred |
| 66 | 0x76babc | (register, 0x108, 1) = int_equal((unique, 0x4a900, 2), (const, 0x61, 2)) | (register, 0x108, 1) | (unique, 0x4a900, 2), (const, 0x61, 2) | inferred |
| 67 | 0x76bac0 | if ((register, 0x108, 1)) goto (ram, 0x76bad4, 1) |  | (ram, 0x76bad4, 1), (register, 0x108, 1) | inferred |
| 68 | 0x76bac4 | (unique, 0x22f00, 4) = (unique, 0x24300, 4) + (const, 0x2, 4) | (unique, 0x22f00, 4) | (unique, 0x24300, 4), (const, 0x2, 4) | exact |
| 69 | 0x76bac8 | (unique, 0xab00, 8) = int_zext((unique, 0x22f00, 4)) | (unique, 0xab00, 8) | (unique, 0x22f00, 4) | inferred |
| 70 | 0x76bac8 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 71 | 0x76bac8 | (unique, 0xe300, 8) = ptradd((register, 0x4000, 8), (unique, 0xab00, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (unique, 0xab00, 8), (const, 0x2, 8) | inferred |
| 72 | 0x76bacc | (register, 0x108, 1) = int_equal((unique, 0x4a900, 2), (const, 0x7e, 2)) | (register, 0x108, 1) | (unique, 0x4a900, 2), (const, 0x7e, 2) | inferred |
| 73 | 0x76bad0 | if ((register, 0x108, 1)) goto (ram, 0x76baf4, 1) |  | (ram, 0x76baf4, 1), (register, 0x108, 1) | inferred |
| 74 | 0x76bad4 | (unique, 0x22f00, 4) = (register, 0x4068, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4068, 4), (const, 0x1, 4) | exact |
| 75 | 0x76bad8 | (unique, 0x24300, 4) = int_and((register, 0x4068, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4068, 4), (const, 0xffff, 4) | inferred |
| 76 | 0x76badc | (unique, 0x22f00, 4) = (register, 0x4060, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4060, 4), (const, 0x1, 4) | exact |
| 77 | 0x76bae0 | (unique, 0x9700, 4) = int_and((unique, 0x22f00, 4), (const, 0xffff, 4)) | (unique, 0x9700, 4) | (unique, 0x22f00, 4), (const, 0xffff, 4) | inferred |
| 78 | 0x76bae4 | (unique, 0xab00, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0xab00, 8) | (unique, 0x24300, 4) | inferred |
| 79 | 0x76bae4 | *((unique, 0xe300, 8)) = (unique, 0x4a900, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a900, 2) | exact |
| 80 | 0x76bae4 | (stack, 0xfffffffffffffcc0, 2) = indirect((stack, 0xfffffffffffffcc0, 2), (const, 0xe6, 4)) | (stack, 0xfffffffffffffcc0, 2) | (stack, 0xfffffffffffffcc0, 2), (const, 0xe6, 4) | inferred |
| 81 | 0x76bae4 | (unique, 0x1000016c, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffcc0, 8)) | (unique, 0x1000016c, 8) | (register, 0x8, 8), (const, 0xfffffffffffffcc0, 8) | inferred |
| 82 | 0x76bae4 | (unique, 0xe300, 8) = ptradd((unique, 0x1000016c, 8), (unique, 0xab00, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x1000016c, 8), (unique, 0xab00, 8), (const, 0x2, 8) | inferred |
| 83 | 0x76baec | (unique, 0x1d00, 1) = int_lessequal((unique, 0x24300, 4), (unique, 0x9700, 4)) | (unique, 0x1d00, 1) | (unique, 0x24300, 4), (unique, 0x9700, 4) | inferred |
| 84 | 0x76baec | if ((unique, 0x1d00, 1)) goto (ram, 0x76baa4, 1) |  | (ram, 0x76baa4, 1), (unique, 0x1d00, 1) | inferred |
| 85 | 0x76baec | (unique, 0x10000400, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000400, 4) | (unique, 0x22f00, 4) | inferred |
| 86 | 0x76baf4 | (unique, 0x24300, 4) = int_and((register, 0x4048, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4048, 4), (const, 0xffff, 4) | inferred |
| 87 | 0x76baf4 | (unique, 0x100000b9, 8) = int_and((register, 0x4048, 8), (const, 0xffff, 8)) | (unique, 0x100000b9, 8) | (register, 0x4048, 8), (const, 0xffff, 8) | inferred |
| 88 | 0x76baf8 | (unique, 0x22f00, 4) = (unique, 0x24300, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (unique, 0x24300, 4), (const, 0x3, 4) | exact |
| 89 | 0x76bafc | (unique, 0x31500, 1) = int_notequal((unique, 0x100000b9, 8), (const, 0x0, 8)) | (unique, 0x31500, 1) | (unique, 0x100000b9, 8), (const, 0x0, 8) | inferred |
| 90 | 0x76bafc | if ((unique, 0x31500, 1)) goto (ram, 0x76bb8c, 1) |  | (ram, 0x76bb8c, 1), (unique, 0x31500, 1) | inferred |
| 91 | 0x76bb00 | (register, 0x105, 1) = int_less((unique, 0x24300, 4), (const, 0x10, 4)) | (register, 0x105, 1) | (unique, 0x24300, 4), (const, 0x10, 4) | inferred |
| 92 | 0x76bb04 | (register, 0x4020, 8) = copy((const, 0x0, 8)) | (register, 0x4020, 8) | (const, 0x0, 8) | inferred |
| 93 | 0x76bb0c | if ((register, 0x105, 1)) goto (ram, 0x76bb68, 1) |  | (ram, 0x76bb68, 1), (register, 0x105, 1) | inferred |
| 94 | 0x76bb0c | (unique, 0x100003c4, 8) = copy((register, 0x4020, 8)) | (unique, 0x100003c4, 8) | (register, 0x4020, 8) | inferred |
| 95 | 0x76bb0c | (unique, 0x10000428, 4) = copy((register, 0x4068, 4)) | (unique, 0x10000428, 4) | (register, 0x4068, 4) | inferred |
| 96 | 0x76bb10 | (unique, 0x31600, 1) = int_equal((register, 0x4090, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4090, 8), (const, 0x0, 8) | inferred |
| 97 | 0x76bb10 | if ((unique, 0x31600, 1)) goto (ram, 0x76bb68, 1) |  | (ram, 0x76bb68, 1), (unique, 0x31600, 1) | inferred |
| 98 | 0x76bb14 | (unique, 0x24300, 4) = int_and((register, 0x4068, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4068, 4), (const, 0xffff, 4) | inferred |
| 99 | 0x76bb18 | (unique, 0x9700, 4) = int_and((register, 0x4070, 4), (const, 0xffff, 4)) | (unique, 0x9700, 4) | (register, 0x4070, 4), (const, 0xffff, 4) | inferred |
| 100 | 0x76bb18 | (unique, 0x22400, 4) = (unique, 0x24300, 4) + (unique, 0x9700, 4) | (unique, 0x22400, 4) | (unique, 0x24300, 4), (unique, 0x9700, 4) | exact |
| 101 | 0x76bb18 | (register, 0x4070, 4) = subpiece((register, 0x4070, 8), (const, 0x0, 4)) | (register, 0x4070, 4) | (register, 0x4070, 8), (const, 0x0, 4) | inferred |
| 102 | 0x76bb1c | (register, 0x4020, 8) = copy((const, 0x0, 8)) | (register, 0x4020, 8) | (const, 0x0, 8) | inferred |
| 103 | 0x76bb20 | (unique, 0x30900, 4) = int_right((unique, 0x22400, 4), (const, 0x10, 4)) | (unique, 0x30900, 4) | (unique, 0x22400, 4), (const, 0x10, 4) | inferred |
| 104 | 0x76bb20 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30900, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30900, 4), (const, 0x0, 4) | inferred |
| 105 | 0x76bb20 | if ((unique, 0x30c00, 1)) goto (ram, 0x76bb64, 1) |  | (ram, 0x76bb64, 1), (unique, 0x30c00, 1) | inferred |
| 106 | 0x76bb28 | (unique, 0x31400, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 107 | 0x76bb28 | if ((unique, 0x31400, 1)) goto (ram, 0x76bb68, 1) |  | (ram, 0x76bb68, 1), (unique, 0x31400, 1) | inferred |
| 108 | 0x76bb28 | (unique, 0x100003d4, 8) = copy((register, 0x4020, 8)) | (unique, 0x100003d4, 8) | (register, 0x4020, 8) | inferred |
| 109 | 0x76bb2c | (register, 0x4020, 8) = copy((const, 0x0, 8)) | (register, 0x4020, 8) | (const, 0x0, 8) | inferred |
| 110 | 0x76bb30 | (unique, 0x23d00, 4) = (register, 0x4068, 4) + (register, 0x4090, 4) | (unique, 0x23d00, 4) | (register, 0x4068, 4), (register, 0x4090, 4) | exact |
| 111 | 0x76bb30 | (register, 0x4090, 4) = subpiece((register, 0x4090, 8), (const, 0x0, 4)) | (register, 0x4090, 4) | (register, 0x4090, 8), (const, 0x0, 4) | inferred |
| 112 | 0x76bb34 | (unique, 0x100003e4, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100003e4, 8) | (unique, 0x23700, 8) | inferred |
| 113 | 0x76bb38 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000444, 8) | exact |
| 114 | 0x76bb38 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x1000044c, 8) | exact |
| 115 | 0x76bb38 | (register, 0x5028, 8) = *((const, 0x1b1, 4)) | (register, 0x5028, 8) | (const, 0x1b1, 4), (unique, 0x10000454, 8) | exact |
| 116 | 0x76bb38 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0x1000045c, 8) | exact |
| 117 | 0x76bb38 | (register, 0x4020, 8) = phi((register, 0x4020, 8), (unique, 0x23700, 8)) | (register, 0x4020, 8) | (register, 0x4020, 8), (unique, 0x23700, 8) | inferred |
| 118 | 0x76bb38 | (register, 0x4028, 8) = phi((unique, 0x100003e4, 8), (unique, 0x23700, 8)) | (register, 0x4028, 8) | (unique, 0x100003e4, 8), (unique, 0x23700, 8) | inferred |
| 119 | 0x76bb38 | (stack, 0xfffffffffffffcc0, 2) = phi((stack, 0xfffffffffffffcc0, 2), (stack, 0xfffffffffffffcc0, 2)) | (stack, 0xfffffffffffffcc0, 2) | (stack, 0xfffffffffffffcc0, 2), (stack, 0xfffffffffffffcc0, 2) | inferred |
| 120 | 0x76bb38 | (unique, 0xef00, 8) = ptradd((register, 0x4028, 8), (const, 0xfffffffffffffff8, 8), (const, 0x2, 8)) | (unique, 0xef00, 8) | (register, 0x4028, 8), (const, 0xfffffffffffffff8, 8), (const, 0x2, 8) | inferred |
| 121 | 0x76bb38 | (unique, 0x10000009, 8) = ptradd((register, 0x4028, 8), (const, 0xfffffffffffffffc, 8), (const, 0x2, 8)) | (unique, 0x10000009, 8) | (register, 0x4028, 8), (const, 0xfffffffffffffffc, 8), (const, 0x2, 8) | inferred |
| 122 | 0x76bb38 | (unique, 0x10000029, 8) = ptradd((register, 0x4028, 8), (const, 0x4, 8), (const, 0x2, 8)) | (unique, 0x10000029, 8) | (register, 0x4028, 8), (const, 0x4, 8), (const, 0x2, 8) | inferred |
| 123 | 0x76bb38 | (unique, 0x10000444, 8) = cast((unique, 0x10000009, 8)) | (unique, 0x10000444, 8) | (unique, 0x10000009, 8) | inferred |
| 124 | 0x76bb38 | (unique, 0x1000044c, 8) = cast((unique, 0xef00, 8)) | (unique, 0x1000044c, 8) | (unique, 0xef00, 8) | inferred |
| 125 | 0x76bb38 | (unique, 0x10000454, 8) = cast((unique, 0x10000029, 8)) | (unique, 0x10000454, 8) | (unique, 0x10000029, 8) | inferred |
| 126 | 0x76bb38 | (unique, 0x1000045c, 8) = cast((register, 0x4028, 8)) | (unique, 0x1000045c, 8) | (register, 0x4028, 8) | inferred |
| 127 | 0x76bb3c | (unique, 0xa700, 2) = (unique, 0x100000c1, 2) + (unique, 0x100000c3, 2) | (unique, 0xa700, 2) | (unique, 0x100000c1, 2), (unique, 0x100000c3, 2) | exact |
| 128 | 0x76bb40 | (unique, 0x23700, 8) = (register, 0x4020, 8) + (const, 0x10, 8) | (unique, 0x23700, 8) | (register, 0x4020, 8), (const, 0x10, 8) | exact |
| 129 | 0x76bb44 | (unique, 0xa900, 8) = int_zext((unique, 0x10000464, 2)) | (unique, 0xa900, 8) | (unique, 0x10000464, 2) | inferred |
| 130 | 0x76bb44 | (unique, 0xb900, 8) = int_mult((unique, 0xa900, 8), (const, 0x2, 8)) | (unique, 0xb900, 8) | (unique, 0xa900, 8), (const, 0x2, 8) | inferred |
| 131 | 0x76bb44 | (unique, 0x100000c1, 2) = subpiece((register, 0x4068, 4), (const, 0x0, 4)) | (unique, 0x100000c1, 2) | (register, 0x4068, 4), (const, 0x0, 4) | inferred |
| 132 | 0x76bb44 | (unique, 0x100000c3, 2) = subpiece((register, 0x4020, 8), (const, 0x0, 4)) | (unique, 0x100000c3, 2) | (register, 0x4020, 8), (const, 0x0, 4) | inferred |
| 133 | 0x76bb44 | (unique, 0x1000019c, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffcc0, 8)) | (unique, 0x1000019c, 8) | (register, 0x8, 8), (const, 0xfffffffffffffcc0, 8) | inferred |
| 134 | 0x76bb44 | (unique, 0x22800, 8) = ptradd((unique, 0x1000019c, 8), (unique, 0xa900, 8), (const, 0x2, 8)) | (unique, 0x22800, 8) | (unique, 0x1000019c, 8), (unique, 0xa900, 8), (const, 0x2, 8) | inferred |
| 135 | 0x76bb44 | (unique, 0x10000464, 2) = cast((unique, 0xa700, 2)) | (unique, 0x10000464, 2) | (unique, 0xa700, 2) | inferred |
| 136 | 0x76bb48 | (register, 0x108, 1) = int_notequal((register, 0x4090, 8), (unique, 0x23700, 8)) | (register, 0x108, 1) | (register, 0x4090, 8), (unique, 0x23700, 8) | inferred |
| 137 | 0x76bb4c | (unique, 0x23700, 8) = ptradd((register, 0x4028, 8), (const, 0x10, 8), (const, 0x2, 8)) | (unique, 0x23700, 8) | (register, 0x4028, 8), (const, 0x10, 8), (const, 0x2, 8) | inferred |
| 138 | 0x76bb50 | *((unique, 0x10000021, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000021, 8), (register, 0x5008, 8) | exact |
| 139 | 0x76bb50 | *((unique, 0x10000476, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000476, 8), (register, 0x5000, 8) | exact |
| 140 | 0x76bb50 | *((unique, 0x10000041, 8)) = (register, 0x5028, 8) |  | (const, 0x1b1, 4), (unique, 0x10000041, 8), (register, 0x5028, 8) | exact |
| 141 | 0x76bb50 | *((unique, 0x282300, 8)) = (register, 0x5020, 8) |  | (const, 0x1b1, 4), (unique, 0x282300, 8), (register, 0x5020, 8) | exact |
| 142 | 0x76bb50 | (stack, 0xfffffffffffffcc0, 2) = indirect((stack, 0xfffffffffffffcc0, 2), (const, 0x278, 4)) | (stack, 0xfffffffffffffcc0, 2) | (stack, 0xfffffffffffffcc0, 2), (const, 0x278, 4) | inferred |
| 143 | 0x76bb50 | (unique, 0x100002a4, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffcc8, 8)) | (unique, 0x100002a4, 8) | (register, 0x8, 8), (const, 0xfffffffffffffcc8, 8) | inferred |
| 144 | 0x76bb50 | (unique, 0x1000046e, 8) = (unique, 0x10000466, 8) + (unique, 0xb900, 8) | (unique, 0x1000046e, 8) | (unique, 0x10000466, 8), (unique, 0xb900, 8) | exact |
| 145 | 0x76bb50 | (unique, 0x1000032c, 8) = (unique, 0xb900, 8) + (const, 0x8, 8) | (unique, 0x1000032c, 8) | (unique, 0xb900, 8), (const, 0x8, 8) | exact |
| 146 | 0x76bb50 | (unique, 0x10000334, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffcc8, 8)) | (unique, 0x10000334, 8) | (register, 0x8, 8), (const, 0xfffffffffffffcc8, 8) | inferred |
| 147 | 0x76bb50 | (unique, 0x10000486, 8) = (unique, 0x1000047e, 8) + (unique, 0x1000032c, 8) | (unique, 0x10000486, 8) | (unique, 0x1000047e, 8), (unique, 0x1000032c, 8) | exact |
| 148 | 0x76bb50 | (unique, 0x1000034c, 8) = (unique, 0xb900, 8) + (const, 0x10, 8) | (unique, 0x1000034c, 8) | (unique, 0xb900, 8), (const, 0x10, 8) | exact |
| 149 | 0x76bb50 | (unique, 0x10000354, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffcc8, 8)) | (unique, 0x10000354, 8) | (register, 0x8, 8), (const, 0xfffffffffffffcc8, 8) | inferred |
| 150 | 0x76bb50 | (unique, 0x10000496, 8) = (unique, 0x1000048e, 8) + (unique, 0x1000034c, 8) | (unique, 0x10000496, 8) | (unique, 0x1000048e, 8), (unique, 0x1000034c, 8) | exact |
| 151 | 0x76bb50 | (unique, 0x10000466, 8) = cast((unique, 0x100002a4, 8)) | (unique, 0x10000466, 8) | (unique, 0x100002a4, 8) | inferred |
| 152 | 0x76bb50 | (unique, 0x10000021, 8) = cast((unique, 0x1000046e, 8)) | (unique, 0x10000021, 8) | (unique, 0x1000046e, 8) | inferred |
| 153 | 0x76bb50 | (unique, 0x10000476, 8) = cast((unique, 0x22800, 8)) | (unique, 0x10000476, 8) | (unique, 0x22800, 8) | inferred |
| 154 | 0x76bb50 | (unique, 0x1000047e, 8) = cast((unique, 0x10000334, 8)) | (unique, 0x1000047e, 8) | (unique, 0x10000334, 8) | inferred |
| 155 | 0x76bb50 | (unique, 0x282300, 8) = cast((unique, 0x10000486, 8)) | (unique, 0x282300, 8) | (unique, 0x10000486, 8) | inferred |
| 156 | 0x76bb50 | (unique, 0x1000048e, 8) = cast((unique, 0x10000354, 8)) | (unique, 0x1000048e, 8) | (unique, 0x10000354, 8) | inferred |
| 157 | 0x76bb50 | (unique, 0x10000041, 8) = cast((unique, 0x10000496, 8)) | (unique, 0x10000041, 8) | (unique, 0x10000496, 8) | inferred |
| 158 | 0x76bb54 | if ((register, 0x108, 1)) goto (ram, 0x76bb38, 1) |  | (ram, 0x76bb38, 1), (register, 0x108, 1) | inferred |
| 159 | 0x76bb5c | (unique, 0x31300, 1) = int_notequal((unique, 0x100000dd, 8), (const, 0x0, 8)) | (unique, 0x31300, 1) | (unique, 0x100000dd, 8), (const, 0x0, 8) | inferred |
| 160 | 0x76bb5c | if ((unique, 0x31300, 1)) goto (ram, 0x76bb68, 1) |  | (ram, 0x76bb68, 1), (unique, 0x31300, 1) | inferred |
| 161 | 0x76bb5c | (unique, 0x100003dc, 8) = copy((register, 0x4090, 8)) | (unique, 0x100003dc, 8) | (register, 0x4090, 8) | inferred |
| 162 | 0x76bb5c | (unique, 0x10000434, 4) = copy((unique, 0x23d00, 4)) | (unique, 0x10000434, 4) | (unique, 0x23d00, 4) | inferred |
| 163 | 0x76bb68 | (register, 0x4020, 8) = phi((unique, 0x100003c4, 8), (unique, 0x100003c4, 8), (unique, 0x100003d4, 8), (unique, 0x100003dc, 8), (register, 0x4020, 8)) | (register, 0x4020, 8) | (unique, 0x100003c4, 8), (unique, 0x100003c4, 8), (unique, 0x100003... | inferred |
| 164 | 0x76bb68 | (stack, 0xfffffffffffffcc0, 2) = phi((stack, 0xfffffffffffffcc0, 2), (stack, 0xfffffffffffffcc0, 2), (stack, 0xfffffffffffffcc0, 2), (stack, 0xfffffffffffffcc0, 2), (stack, 0xfffffffffffffcc0, 2)) | (stack, 0xfffffffffffffcc0, 2) | (stack, 0xfffffffffffffcc0, 2), (stack, 0xfffffffffffffcc0, 2), (st... | inferred |
| 165 | 0x76bb68 | (register, 0x4018, 4) = phi((unique, 0x10000428, 4), (unique, 0x10000428, 4), (unique, 0x10000428, 4), (unique, 0x10000434, 4), (unique, 0x10000428, 4)) | (register, 0x4018, 4) | (unique, 0x10000428, 4), (unique, 0x10000428, 4), (unique, 0x100004... | inferred |
| 166 | 0x76bb68 | (unique, 0x24100, 8) = ptradd((register, 0x4008, 8), (register, 0x4020, 8), (const, 0x2, 8)) | (unique, 0x24100, 8) | (register, 0x4008, 8), (register, 0x4020, 8), (const, 0x2, 8) | inferred |
| 167 | 0x76bb6c | (register, 0x4020, 8) = (register, 0x4058, 8) - (register, 0x4020, 8) | (register, 0x4020, 8) | (register, 0x4058, 8), (register, 0x4020, 8) | exact |
| 168 | 0x76bb6c | (unique, 0x100003ec, 8) = copy((unique, 0x24100, 8)) | (unique, 0x100003ec, 8) | (unique, 0x24100, 8) | inferred |
| 169 | 0x76bb70 | (unique, 0x4a700, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a700, 2) | (const, 0x1b1, 4), (register, 0x4028, 8) | exact |
| 170 | 0x76bb70 | (register, 0x4020, 8) = phi((register, 0x4020, 8), (register, 0x4020, 8)) | (register, 0x4020, 8) | (register, 0x4020, 8), (register, 0x4020, 8) | inferred |
| 171 | 0x76bb70 | (register, 0x4028, 8) = phi((unique, 0x100003ec, 8), (unique, 0x100003f4, 8)) | (register, 0x4028, 8) | (unique, 0x100003ec, 8), (unique, 0x100003f4, 8) | inferred |
| 172 | 0x76bb70 | (stack, 0xfffffffffffffcc0, 2) = phi((stack, 0xfffffffffffffcc0, 2), (stack, 0xfffffffffffffcc0, 2)) | (stack, 0xfffffffffffffcc0, 2) | (stack, 0xfffffffffffffcc0, 2), (stack, 0xfffffffffffffcc0, 2) | inferred |
| 173 | 0x76bb70 | (register, 0x4018, 4) = phi((register, 0x4018, 4), (unique, 0x22f00, 4)) | (register, 0x4018, 4) | (register, 0x4018, 4), (unique, 0x22f00, 4) | inferred |
| 174 | 0x76bb70 | (register, 0x4028, 8) = ptradd((register, 0x4028, 8), (const, 0x1, 8), (const, 0x2, 8)) | (register, 0x4028, 8) | (register, 0x4028, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 175 | 0x76bb74 | (unique, 0x24300, 4) = int_and((register, 0x4018, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4018, 4), (const, 0xffff, 4) | inferred |
| 176 | 0x76bb78 | (unique, 0x22f00, 4) = (register, 0x4018, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4018, 4), (const, 0x1, 4) | exact |
| 177 | 0x76bb7c | (register, 0x4020, 8) = (register, 0x4020, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x4020, 8) | (register, 0x4020, 8), (const, 0xffffffffffffffff, 8) | exact |
| 178 | 0x76bb80 | (unique, 0xab00, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0xab00, 8) | (unique, 0x24300, 4) | inferred |
| 179 | 0x76bb80 | *((unique, 0xe300, 8)) = (unique, 0x4a700, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a700, 2) | exact |
| 180 | 0x76bb80 | (stack, 0xfffffffffffffcc0, 2) = indirect((stack, 0xfffffffffffffcc0, 2), (const, 0x261, 4)) | (stack, 0xfffffffffffffcc0, 2) | (stack, 0xfffffffffffffcc0, 2), (const, 0x261, 4) | inferred |
| 181 | 0x76bb80 | (unique, 0x100001e4, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffcc0, 8)) | (unique, 0x100001e4, 8) | (register, 0x8, 8), (const, 0xfffffffffffffcc0, 8) | inferred |
| 182 | 0x76bb80 | (unique, 0xe300, 8) = ptradd((unique, 0x100001e4, 8), (unique, 0xab00, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x100001e4, 8), (unique, 0xab00, 8), (const, 0x2, 8) | inferred |
| 183 | 0x76bb84 | (unique, 0x31400, 1) = int_notequal((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 184 | 0x76bb84 | if ((unique, 0x31400, 1)) goto (ram, 0x76bb70, 1) |  | (ram, 0x76bb70, 1), (unique, 0x31400, 1) | inferred |
| 185 | 0x76bb84 | (unique, 0x100003f4, 8) = copy((register, 0x4028, 8)) | (unique, 0x100003f4, 8) | (register, 0x4028, 8) | inferred |
| 186 | 0x76bb88 | (unique, 0x23d00, 4) = (register, 0x4048, 4) + (register, 0x4068, 4) | (unique, 0x23d00, 4) | (register, 0x4048, 4), (register, 0x4068, 4) | exact |
| 187 | 0x76bb88 | (stack, 0xfffffffffffffcc0, 2) = phi((stack, 0xfffffffffffffcc0, 2), (stack, 0xfffffffffffffcc0, 2)) | (stack, 0xfffffffffffffcc0, 2) | (stack, 0xfffffffffffffcc0, 2), (stack, 0xfffffffffffffcc0, 2) | inferred |
| 188 | 0x76bb8c | (unique, 0x9700, 4) = int_and((register, 0x4068, 4), (const, 0xffff, 4)) | (unique, 0x9700, 4) | (register, 0x4068, 4), (const, 0xffff, 4) | inferred |
| 189 | 0x76bb8c | (register, 0x4068, 4) = phi((register, 0x4068, 4), (unique, 0x23d00, 4)) | (register, 0x4068, 4) | (register, 0x4068, 4), (unique, 0x23d00, 4) | inferred |
| 190 | 0x76bb8c | (stack, 0xfffffffffffffcc0, 2) = phi((stack, 0xfffffffffffffcc0, 2), (stack, 0xfffffffffffffcc0, 2)) | (stack, 0xfffffffffffffcc0, 2) | (stack, 0xfffffffffffffcc0, 2), (stack, 0xfffffffffffffcc0, 2) | inferred |
| 191 | 0x76bb94 | (unique, 0x1d00, 1) = int_less((unique, 0x9700, 4), (unique, 0x24300, 4)) | (unique, 0x1d00, 1) | (unique, 0x9700, 4), (unique, 0x24300, 4) | inferred |
| 192 | 0x76bb94 | if ((unique, 0x1d00, 1)) goto (ram, 0x76baa4, 1) |  | (ram, 0x76baa4, 1), (unique, 0x1d00, 1) | inferred |
| 193 | 0x76bb94 | (unique, 0x10000404, 4) = copy((register, 0x4068, 4)) | (unique, 0x10000404, 4) | (register, 0x4068, 4) | inferred |
| 194 | 0x76bb98 | (unique, 0x24300, 4) = int_and((register, 0x4020, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4020, 4), (const, 0xffff, 4) | inferred |
| 195 | 0x76bb98 | (register, 0x4020, 4) = phi((unique, 0x10000404, 4), (unique, 0x22f00, 4)) | (register, 0x4020, 4) | (unique, 0x10000404, 4), (unique, 0x22f00, 4) | inferred |
| 196 | 0x76bb98 | (stack, 0xfffffffffffffcc0, 2) = phi((stack, 0xfffffffffffffcc0, 2), (stack, 0xfffffffffffffcc0, 2)) | (stack, 0xfffffffffffffcc0, 2) | (stack, 0xfffffffffffffcc0, 2), (stack, 0xfffffffffffffcc0, 2) | inferred |
| 197 | 0x76bba0 | (unique, 0xab00, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0xab00, 8) | (unique, 0x24300, 4) | inferred |
| 198 | 0x76bba0 | *((unique, 0xe300, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 2) | exact |
| 199 | 0x76bba0 | (stack, 0xfffffffffffffcc0, 2) = indirect((stack, 0xfffffffffffffcc0, 2), (const, 0xf5, 4)) | (stack, 0xfffffffffffffcc0, 2) | (stack, 0xfffffffffffffcc0, 2), (const, 0xf5, 4) | inferred |
| 200 | 0x76bba0 | (unique, 0x100001fc, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffcc0, 8)) | (unique, 0x100001fc, 8) | (register, 0x8, 8), (const, 0xfffffffffffffcc0, 8) | inferred |
| 201 | 0x76bba0 | (unique, 0xe300, 8) = ptradd((unique, 0x100001fc, 8), (unique, 0xab00, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x100001fc, 8), (unique, 0xab00, 8), (const, 0x2, 8) | inferred |
| 202 | 0x76bba4 | (unique, 0x31500, 1) = int_equal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 203 | 0x76bba4 | if ((unique, 0x31500, 1)) goto (ram, 0x76bc50, 1) |  | (ram, 0x76bc50, 1), (unique, 0x31500, 1) | inferred |
| 204 | 0x76bbac | (unique, 0x2000, 1) = int_less((unique, 0x24300, 4), (const, 0x10, 4)) | (unique, 0x2000, 1) | (unique, 0x24300, 4), (const, 0x10, 4) | inferred |
| 205 | 0x76bbac | if ((unique, 0x2000, 1)) goto (ram, 0x76bc1c, 1) |  | (ram, 0x76bc1c, 1), (unique, 0x2000, 1) | inferred |
| 206 | 0x76bbb0 | (unique, 0x24300, 4) = int_and((unique, 0x22400, 4), (const, 0xf, 4)) | (unique, 0x24300, 4) | (unique, 0x22400, 4), (const, 0xf, 4) | inferred |
| 207 | 0x76bbb4 | (unique, 0x79a00, 4) = (unique, 0x24300, 4) - (unique, 0x24300, 4) | (unique, 0x79a00, 4) | (unique, 0x24300, 4), (unique, 0x24300, 4) | exact |
| 208 | 0x76bbb8 | (unique, 0x31500, 1) = int_equal((unique, 0x79a00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x79a00, 4), (const, 0x0, 4) | inferred |
| 209 | 0x76bbb8 | if ((unique, 0x31500, 1)) goto (ram, 0x76bc1c, 1) |  | (ram, 0x76bc1c, 1), (unique, 0x31500, 1) | inferred |
| 210 | 0x76bbbc | (unique, 0x78c00, 4) = (unique, 0x24300, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x24300, 4), (const, 0x1, 4) | exact |
| 211 | 0x76bbc0 | (unique, 0x56300, 4) = int_negate((unique, 0x78c00, 4)) | (unique, 0x56300, 4) | (unique, 0x78c00, 4) | inferred |
| 212 | 0x76bbc4 | (unique, 0x24300, 4) = int_and((unique, 0x56300, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (unique, 0x56300, 4), (const, 0xffff, 4) | inferred |
| 213 | 0x76bbc8 | (register, 0x4048, 4) = copy((const, 0x0, 4)) | (register, 0x4048, 4) | (const, 0x0, 4) | inferred |
| 214 | 0x76bbcc | (unique, 0x31500, 1) = int_equal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 215 | 0x76bbcc | if ((unique, 0x31500, 1)) goto (ram, 0x76bc20, 1) |  | (ram, 0x76bc20, 1), (unique, 0x31500, 1) | inferred |
| 216 | 0x76bbcc | (unique, 0x1000040c, 4) = copy((register, 0x4048, 4)) | (unique, 0x1000040c, 4) | (register, 0x4048, 4) | inferred |
| 217 | 0x76bbd0 | (unique, 0x50c00, 4) = int_right((unique, 0x78c00, 4), (const, 0x10, 4)) | (unique, 0x50c00, 4) | (unique, 0x78c00, 4), (const, 0x10, 4) | inferred |
| 218 | 0x76bbd4 | (unique, 0x31300, 1) = int_notequal((unique, 0x50c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x50c00, 4), (const, 0x0, 4) | inferred |
| 219 | 0x76bbd4 | if ((unique, 0x31300, 1)) goto (ram, 0x76bc20, 1) |  | (ram, 0x76bc20, 1), (unique, 0x31300, 1) | inferred |
| 220 | 0x76bbd4 | (unique, 0x10000410, 4) = copy((register, 0x4048, 4)) | (unique, 0x10000410, 4) | (register, 0x4048, 4) | inferred |
| 221 | 0x76bbd8 | (register, 0x4048, 4) = copy((const, 0x0, 4)) | (register, 0x4048, 4) | (const, 0x0, 4) | inferred |
| 222 | 0x76bbe0 | (unique, 0x24300, 4) = int_and((register, 0x4048, 4), (const, 0xfff0, 4)) | (unique, 0x24300, 4) | (register, 0x4048, 4), (const, 0xfff0, 4) | inferred |
| 223 | 0x76bbe0 | (register, 0x4068, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4068, 8) | (unique, 0x24300, 4) | inferred |
| 224 | 0x76bbe0 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x22f00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x22f00, 4) | inferred |
| 225 | 0x76bbe4 | (register, 0x4068, 8) = int_mult((register, 0x4068, 8), (const, 0x2, 8)) | (register, 0x4068, 8) | (register, 0x4068, 8), (const, 0x2, 8) | inferred |
| 226 | 0x76bbe8 | (unique, 0x10000214, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffcc0, 8)) | (unique, 0x10000214, 8) | (register, 0x8, 8), (const, 0xfffffffffffffcc0, 8) | inferred |
| 227 | 0x76bbe8 | (unique, 0x24100, 8) = ptradd((unique, 0x10000214, 8), (register, 0x4068, 8), (const, 0x2, 8)) | (unique, 0x24100, 8) | (unique, 0x10000214, 8), (register, 0x4068, 8), (const, 0x2, 8) | inferred |
| 228 | 0x76bbec | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000011, 8) | exact |
| 229 | 0x76bbec | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x100004ae, 8) | exact |
| 230 | 0x76bbec | (register, 0x5028, 8) = *((const, 0x1b1, 4)) | (register, 0x5028, 8) | (const, 0x1b1, 4), (unique, 0x10000031, 8) | exact |
| 231 | 0x76bbec | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0x1a1f00, 8) | exact |
| 232 | 0x76bbec | (unique, 0x100002ec, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffcc8, 8)) | (unique, 0x100002ec, 8) | (register, 0x8, 8), (const, 0xfffffffffffffcc8, 8) | inferred |
| 233 | 0x76bbec | (unique, 0x100004a6, 8) = (unique, 0x1000049e, 8) + (register, 0x4068, 8) | (unique, 0x100004a6, 8) | (unique, 0x1000049e, 8), (register, 0x4068, 8) | exact |
| 234 | 0x76bbec | (unique, 0x10000384, 8) = (register, 0x4068, 8) + (const, 0x8, 8) | (unique, 0x10000384, 8) | (register, 0x4068, 8), (const, 0x8, 8) | exact |
| 235 | 0x76bbec | (unique, 0x1000038c, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffcc8, 8)) | (unique, 0x1000038c, 8) | (register, 0x8, 8), (const, 0xfffffffffffffcc8, 8) | inferred |
| 236 | 0x76bbec | (unique, 0x100004be, 8) = (unique, 0x100004b6, 8) + (unique, 0x10000384, 8) | (unique, 0x100004be, 8) | (unique, 0x100004b6, 8), (unique, 0x10000384, 8) | exact |
| 237 | 0x76bbec | (unique, 0x100003a4, 8) = (register, 0x4068, 8) + (const, 0x10, 8) | (unique, 0x100003a4, 8) | (register, 0x4068, 8), (const, 0x10, 8) | exact |
| 238 | 0x76bbec | (unique, 0x100003ac, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffcc8, 8)) | (unique, 0x100003ac, 8) | (register, 0x8, 8), (const, 0xfffffffffffffcc8, 8) | inferred |
| 239 | 0x76bbec | (unique, 0x100004ce, 8) = (unique, 0x100004c6, 8) + (unique, 0x100003a4, 8) | (unique, 0x100004ce, 8) | (unique, 0x100004c6, 8), (unique, 0x100003a4, 8) | exact |
| 240 | 0x76bbec | (unique, 0x1000049e, 8) = cast((unique, 0x100002ec, 8)) | (unique, 0x1000049e, 8) | (unique, 0x100002ec, 8) | inferred |
| 241 | 0x76bbec | (unique, 0x10000011, 8) = cast((unique, 0x100004a6, 8)) | (unique, 0x10000011, 8) | (unique, 0x100004a6, 8) | inferred |
| 242 | 0x76bbec | (unique, 0x100004ae, 8) = cast((unique, 0x24100, 8)) | (unique, 0x100004ae, 8) | (unique, 0x24100, 8) | inferred |
| 243 | 0x76bbec | (unique, 0x100004b6, 8) = cast((unique, 0x1000038c, 8)) | (unique, 0x100004b6, 8) | (unique, 0x1000038c, 8) | inferred |
| 244 | 0x76bbec | (unique, 0x1a1f00, 8) = cast((unique, 0x100004be, 8)) | (unique, 0x1a1f00, 8) | (unique, 0x100004be, 8) | inferred |
| 245 | 0x76bbec | (unique, 0x100004c6, 8) = cast((unique, 0x100003ac, 8)) | (unique, 0x100004c6, 8) | (unique, 0x100003ac, 8) | inferred |
| 246 | 0x76bbec | (unique, 0x10000031, 8) = cast((unique, 0x100004ce, 8)) | (unique, 0x10000031, 8) | (unique, 0x100004ce, 8) | inferred |
| 247 | 0x76bbf0 | (unique, 0x22f00, 4) = (register, 0x4048, 4) + (const, 0x10, 4) | (unique, 0x22f00, 4) | (register, 0x4048, 4), (const, 0x10, 4) | exact |
| 248 | 0x76bbf4 | (register, 0x108, 1) = int_notequal((unique, 0x79a00, 4), (unique, 0x22f00, 4)) | (register, 0x108, 1) | (unique, 0x79a00, 4), (unique, 0x22f00, 4) | inferred |
| 249 | 0x76bbf8 | (unique, 0x24100, 8) = ptradd((register, 0x4000, 8), (register, 0x4068, 8), (const, 0x2, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (register, 0x4068, 8), (const, 0x2, 8) | inferred |
| 250 | 0x76bbfc | *((unique, 0x100004d6, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100004d6, 8), (register, 0x5008, 8) | exact |
| 251 | 0x76bbfc | *((unique, 0x100004de, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0x100004de, 8), (register, 0x5000, 8) | exact |
| 252 | 0x76bbfc | *((unique, 0x100004e6, 8)) = (register, 0x5028, 8) |  | (const, 0x1b1, 4), (unique, 0x100004e6, 8), (register, 0x5028, 8) | exact |
| 253 | 0x76bbfc | *((unique, 0x100004ee, 8)) = (register, 0x5020, 8) |  | (const, 0x1b1, 4), (unique, 0x100004ee, 8), (register, 0x5020, 8) | exact |
| 254 | 0x76bbfc | (unique, 0x282300, 8) = ptradd((unique, 0x24100, 8), (const, 0x8, 8), (const, 0x2, 8)) | (unique, 0x282300, 8) | (unique, 0x24100, 8), (const, 0x8, 8), (const, 0x2, 8) | inferred |
| 255 | 0x76bbfc | (unique, 0x10000019, 8) = ptradd((unique, 0x24100, 8), (const, 0x4, 8), (const, 0x2, 8)) | (unique, 0x10000019, 8) | (unique, 0x24100, 8), (const, 0x4, 8), (const, 0x2, 8) | inferred |
| 256 | 0x76bbfc | (unique, 0x10000039, 8) = ptradd((unique, 0x24100, 8), (const, 0xc, 8), (const, 0x2, 8)) | (unique, 0x10000039, 8) | (unique, 0x24100, 8), (const, 0xc, 8), (const, 0x2, 8) | inferred |
| 257 | 0x76bbfc | (unique, 0x100004d6, 8) = cast((unique, 0x10000019, 8)) | (unique, 0x100004d6, 8) | (unique, 0x10000019, 8) | inferred |
| 258 | 0x76bbfc | (unique, 0x100004de, 8) = cast((unique, 0x24100, 8)) | (unique, 0x100004de, 8) | (unique, 0x24100, 8) | inferred |
| 259 | 0x76bbfc | (unique, 0x100004e6, 8) = cast((unique, 0x10000039, 8)) | (unique, 0x100004e6, 8) | (unique, 0x10000039, 8) | inferred |
| 260 | 0x76bbfc | (unique, 0x100004ee, 8) = cast((unique, 0x282300, 8)) | (unique, 0x100004ee, 8) | (unique, 0x282300, 8) | inferred |
| 261 | 0x76bc00 | if ((register, 0x108, 1)) goto (ram, 0x76bbe0, 1) |  | (ram, 0x76bbe0, 1), (register, 0x108, 1) | inferred |
| 262 | 0x76bc08 | (unique, 0x31300, 1) = int_notequal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 263 | 0x76bc08 | if ((unique, 0x31300, 1)) goto (ram, 0x76bc20, 1) |  | (ram, 0x76bc20, 1), (unique, 0x31300, 1) | inferred |
| 264 | 0x76bc08 | (unique, 0x10000414, 4) = copy((unique, 0x79a00, 4)) | (unique, 0x10000414, 4) | (unique, 0x79a00, 4) | inferred |
| 265 | 0x76bc10 | (register, 0x4048, 4) = copy((const, 0x0, 4)) | (register, 0x4048, 4) | (const, 0x0, 4) | inferred |
| 266 | 0x76bc14 | (stack, 0xfffffffffffffcc0, 2) = copy((const, 0x0, 2)) | (stack, 0xfffffffffffffcc0, 2) | (const, 0x0, 2) | inferred |
| 267 | 0x76bc18 | branch((ram, 0x76bc54, 1)) |  | (ram, 0x76bc54, 1) | inferred |
| 268 | 0x76bc1c | (register, 0x4048, 4) = copy((const, 0x0, 4)) | (register, 0x4048, 4) | (const, 0x0, 4) | inferred |
| 269 | 0x76bc24 | (unique, 0x24300, 4) = int_and((register, 0x4048, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4048, 4), (const, 0xffff, 4) | inferred |
| 270 | 0x76bc24 | (register, 0x4048, 4) = phi((unique, 0x10000408, 4), (unique, 0x1000040c, 4), (unique, 0x10000410, 4), (unique, 0x10000414, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (unique, 0x10000408, 4), (unique, 0x1000040c, 4), (unique, 0x100004... | inferred |
| 271 | 0x76bc24 | (register, 0x4058, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4058, 8) | (unique, 0x24300, 4) | inferred |
| 272 | 0x76bc24 | (register, 0x4058, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4058, 8) | (unique, 0x24300, 4) | inferred |
| 273 | 0x76bc2c | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 274 | 0x76bc2c | (unique, 0x10000264, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffcc0, 8)) | (unique, 0x10000264, 8) | (register, 0x8, 8), (const, 0xfffffffffffffcc0, 8) | inferred |
| 275 | 0x76bc2c | (unique, 0xe300, 8) = ptradd((unique, 0x10000264, 8), (register, 0x4058, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x10000264, 8), (register, 0x4058, 8), (const, 0x2, 8) | inferred |
| 276 | 0x76bc30 | (unique, 0x22f00, 4) = (register, 0x4048, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4048, 4), (const, 0x1, 4) | exact |
| 277 | 0x76bc34 | (unique, 0x9700, 4) = int_and((unique, 0x22f00, 4), (const, 0xffff, 4)) | (unique, 0x9700, 4) | (unique, 0x22f00, 4), (const, 0xffff, 4) | inferred |
| 278 | 0x76bc38 | *((unique, 0xe300, 8)) = (unique, 0x4a900, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a900, 2) | exact |
| 279 | 0x76bc38 | (unique, 0xe300, 8) = ptradd((register, 0x4000, 8), (register, 0x4058, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (register, 0x4058, 8), (const, 0x2, 8) | inferred |
| 280 | 0x76bc3c | (unique, 0x1d00, 1) = int_less((unique, 0x9700, 4), (unique, 0x24300, 4)) | (unique, 0x1d00, 1) | (unique, 0x9700, 4), (unique, 0x24300, 4) | inferred |
| 281 | 0x76bc3c | if ((unique, 0x1d00, 1)) goto (ram, 0x76bc24, 1) |  | (ram, 0x76bc24, 1), (unique, 0x1d00, 1) | inferred |
| 282 | 0x76bc3c | (unique, 0x10000408, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000408, 4) | (unique, 0x22f00, 4) | inferred |
| 283 | 0x76bc40 | (unique, 0x24300, 4) = int_and((register, 0x4048, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4048, 4), (const, 0xffff, 4) | inferred |
| 284 | 0x76bc40 | (register, 0x4048, 4) = phi((unique, 0x22f00, 4), (unique, 0x79a00, 4)) | (register, 0x4048, 4) | (unique, 0x22f00, 4), (unique, 0x79a00, 4) | inferred |
| 285 | 0x76bc48 | (unique, 0x2000, 1) = int_less((const, 0x18f, 4), (unique, 0x24300, 4)) | (unique, 0x2000, 1) | (const, 0x18f, 4), (unique, 0x24300, 4) | inferred |
| 286 | 0x76bc48 | if ((unique, 0x2000, 1)) goto (ram, 0x76bc54, 1) |  | (ram, 0x76bc54, 1), (unique, 0x2000, 1) | inferred |
| 287 | 0x76bc50 | (register, 0x4048, 4) = copy((const, 0x0, 4)) | (register, 0x4048, 4) | (const, 0x0, 4) | inferred |
| 288 | 0x76bc54 | (unique, 0x24300, 4) = int_and((register, 0x4048, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4048, 4), (const, 0xffff, 4) | inferred |
| 289 | 0x76bc54 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4) | inferred |
| 290 | 0x76bc54 | (stack, 0xfffffffffffffcc0, 2) = phi((stack, 0xfffffffffffffcc0, 2), (stack, 0xfffffffffffffcc0, 2), (stack, 0xfffffffffffffcc0, 2)) | (stack, 0xfffffffffffffcc0, 2) | (stack, 0xfffffffffffffcc0, 2), (stack, 0xfffffffffffffcc0, 2), (st... | inferred |
| 291 | 0x76bc5c | (unique, 0xab00, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0xab00, 8) | (unique, 0x24300, 4) | inferred |
| 292 | 0x76bc5c | (unique, 0x22800, 8) = ptradd((register, 0x4000, 8), (unique, 0xab00, 8), (const, 0x2, 8)) | (unique, 0x22800, 8) | (register, 0x4000, 8), (unique, 0xab00, 8), (const, 0x2, 8) | inferred |
| 293 | 0x76bc60 | (unique, 0x79a00, 4) = (const, 0x18f, 4) - (register, 0x4048, 4) | (unique, 0x79a00, 4) | (const, 0x18f, 4), (register, 0x4048, 4) | exact |
| 294 | 0x76bc60 | (register, 0x4040, 8) = int_zext((unique, 0x79a00, 4)) | (register, 0x4040, 8) | (unique, 0x79a00, 4) | inferred |
| 295 | 0x76bc64 | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0xffff, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0xffff, 8) | inferred |
| 296 | 0x76bc68 | (register, 0x4040, 8) = int_mult((register, 0x4040, 8), (const, 0x2, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 297 | 0x76bc6c | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x2, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x2, 8) | exact |
| 298 | 0x76bc74 | (ram, 0x31fff0, 8)((unique, 0x22800, 8), (const, 0x0, 4), (unique, 0x23700, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x22800, 8), (const, 0x0, 4), (unique,... | inferred |
| 299 | 0x76bc74 | (stack, 0xfffffffffffffcc0, 2) = indirect((stack, 0xfffffffffffffcc0, 2), (const, 0x18c, 4)) | (stack, 0xfffffffffffffcc0, 2) | (stack, 0xfffffffffffffcc0, 2), (const, 0x18c, 4) | inferred |
| 300 | 0x76bc84 | return  |  | (const, 0x0, 8) | inferred |
| 301 | 0x76bc84 | return  |  | (const, 0x0, 8) | inferred |
| 302 | 0x76bc84 | return  |  | (const, 0x0, 8) | inferred |
| 303 | 0x76bc84 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -832 | local_340 | undefined1[16] | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 43 | **Edges:** 68

```mermaid
flowchart TD
    BB0["Block 0\n0x76ba18\n0x76ba28"]
    BB1["Block 1\n0x76bc78\n0x76bc84"]
    BB2["Block 2\n0x76ba2c\n0x76ba34"]
    BB3["Block 3\n0x76bc78\n0x76bc84"]
    BB4["Block 4\n0x76ba38\n0x76ba3c"]
    BB5["Block 5\n0x76ba40\n0x76ba44"]
    BB6["Block 6\n0x76ba48\n0x76ba50"]
    BB7["Block 7\n0x76ba54\n0x76ba58"]
    BB8["Block 8\n0x76ba5c\n0x76ba60"]
    BB9["Block 9\n0x76ba64\n0x76ba6c"]
    BB10["Block 10\n0x76ba70\n0x76ba7c"]
    BB11["Block 11\n0x76bc10\n0x76bc18"]
    BB12["Block 12\n0x76ba80\n0x76baa0"]
    BB13["Block 13\n0x76baa4\n0x76bab0"]
    BB14["Block 14\n0x76bab4\n0x76bac0"]
    BB15["Block 15\n0x76bac4\n0x76bad0"]
    BB16["Block 16\n0x76baf4\n0x76bafc"]
    BB17["Block 17\n0x76bb00\n0x76bb0c"]
    BB18["Block 18\n0x76bb10\n0x76bb10"]
    BB19["Block 19\n0x76bb14\n0x76bb20"]
    BB20["Block 20\n0x76bb24\n0x76bb28"]
    BB21["Block 21\n0x76bb2c\n0x76bb34"]
    BB22["Block 22\n0x76bb38\n0x76bb54"]
    BB23["Block 23\n0x76bb58\n0x76bb5c"]
    BB24["Block 24\n0x76bb68\n0x76bb6c"]
    BB25["Block 25\n0x76bb70\n0x76bb84"]
    BB26["Block 26\n0x76bb88\n0x76bb88"]
    BB27["Block 27\n0x76bb8c\n0x76bb94"]
    BB28["Block 28\n0x76bad4\n0x76baec"]
    BB29["Block 29\n0x76bb98\n0x76bba4"]
    BB30["Block 30\n0x76bc50\n0x76bc50"]
    BB31["Block 31\n0x76bba8\n0x76bbac"]
    BB32["Block 32\n0x76bbb0\n0x76bbb8"]
    BB33["Block 33\n0x76bc1c\n0x76bc1c"]
    BB34["Block 34\n0x76bbbc\n0x76bbcc"]
    BB35["Block 35\n0x76bbd0\n0x76bbd4"]
    BB36["Block 36\n0x76bbd8\n0x76bbdc"]
    BB37["Block 37\n0x76bbe0\n0x76bc00"]
    BB38["Block 38\n0x76bc04\n0x76bc08"]
    BB39["Block 39\n0x76bc24\n0x76bc3c"]
    BB40["Block 40\n0x76bc40\n0x76bc48"]
    BB41["Block 41\n0x76bc78\n0x76bc84"]
    BB42["Block 42\n0x76bc54\n0x76bc84"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB41
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB41
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB42
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB28
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB28
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB28
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB27
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB24
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB24
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB24
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB24
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB22
    BB23 -->|"branch false"| BB26
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB25
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB13
    BB28 -->|"branch false"| BB13
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB42
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB33
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB39
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB39
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB39
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB37
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB39
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x76ba18 | 0x76ba28 | 0 | 2 |
| 1 | 0x76bc78 | 0x76bc84 | 1 | 0 |
| 2 | 0x76ba2c | 0x76ba34 | 1 | 2 |
| 3 | 0x76bc78 | 0x76bc84 | 1 | 0 |
| 4 | 0x76ba38 | 0x76ba3c | 1 | 2 |
| 5 | 0x76ba40 | 0x76ba44 | 1 | 1 |
| 6 | 0x76ba48 | 0x76ba50 | 2 | 2 |
| 7 | 0x76ba54 | 0x76ba58 | 2 | 2 |
| 8 | 0x76ba5c | 0x76ba60 | 1 | 1 |
| 9 | 0x76ba64 | 0x76ba6c | 2 | 2 |
| 10 | 0x76ba70 | 0x76ba7c | 2 | 2 |
| 11 | 0x76bc10 | 0x76bc18 | 1 | 1 |
| 12 | 0x76ba80 | 0x76baa0 | 1 | 1 |
| 13 | 0x76baa4 | 0x76bab0 | 3 | 2 |
| 14 | 0x76bab4 | 0x76bac0 | 1 | 2 |
| 15 | 0x76bac4 | 0x76bad0 | 1 | 2 |
| 16 | 0x76baf4 | 0x76bafc | 1 | 2 |
| 17 | 0x76bb00 | 0x76bb0c | 1 | 2 |
| 18 | 0x76bb10 | 0x76bb10 | 1 | 2 |
| 19 | 0x76bb14 | 0x76bb20 | 1 | 2 |
| 20 | 0x76bb24 | 0x76bb28 | 1 | 2 |
| 21 | 0x76bb2c | 0x76bb34 | 1 | 1 |
| 22 | 0x76bb38 | 0x76bb54 | 2 | 2 |
| 23 | 0x76bb58 | 0x76bb5c | 1 | 2 |
| 24 | 0x76bb68 | 0x76bb6c | 5 | 1 |
| 25 | 0x76bb70 | 0x76bb84 | 2 | 2 |
| 26 | 0x76bb88 | 0x76bb88 | 2 | 1 |
| 27 | 0x76bb8c | 0x76bb94 | 2 | 2 |
| 28 | 0x76bad4 | 0x76baec | 3 | 2 |
| 29 | 0x76bb98 | 0x76bba4 | 2 | 2 |
| 30 | 0x76bc50 | 0x76bc50 | 1 | 1 |
| 31 | 0x76bba8 | 0x76bbac | 1 | 2 |
| 32 | 0x76bbb0 | 0x76bbb8 | 1 | 2 |
| 33 | 0x76bc1c | 0x76bc1c | 2 | 1 |
| 34 | 0x76bbbc | 0x76bbcc | 1 | 2 |
| 35 | 0x76bbd0 | 0x76bbd4 | 1 | 2 |
| 36 | 0x76bbd8 | 0x76bbdc | 1 | 1 |
| 37 | 0x76bbe0 | 0x76bc00 | 2 | 2 |
| 38 | 0x76bc04 | 0x76bc08 | 1 | 2 |
| 39 | 0x76bc24 | 0x76bc3c | 5 | 2 |
| 40 | 0x76bc40 | 0x76bc48 | 2 | 2 |
| 41 | 0x76bc78 | 0x76bc84 | 1 | 0 |
| 42 | 0x76bc54 | 0x76bc84 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 47 | **Edges:** 75

```mermaid
flowchart TD
    BB0["Block 0\n0x76ba18\n0x76ba2b"]
    BB1["Block 1\n0x76ba2c\n0x76ba37"]
    BB2["Block 2\n0x76ba38\n0x76ba3f"]
    BB3["Block 3\n0x76ba40\n0x76ba47"]
    BB4["Block 4\n0x76ba48\n0x76ba53"]
    BB5["Block 5\n0x76ba54\n0x76ba5b"]
    BB6["Block 6\n0x76ba5c\n0x76ba63"]
    BB7["Block 7\n0x76ba64\n0x76ba6f"]
    BB8["Block 8\n0x76ba70\n0x76ba7f"]
    BB9["Block 9\n0x76ba80\n0x76baa3"]
    BB10["Block 10\n0x76baa4\n0x76bab3"]
    BB11["Block 11\n0x76bab4\n0x76bac3"]
    BB12["Block 12\n0x76bac4\n0x76bad3"]
    BB13["Block 13\n0x76bad4\n0x76baef"]
    BB14["Block 14\n0x76baf0\n0x76baf3"]
    BB15["Block 15\n0x76baf4\n0x76baff"]
    BB16["Block 16\n0x76bb00\n0x76bb0f"]
    BB17["Block 17\n0x76bb10\n0x76bb13"]
    BB18["Block 18\n0x76bb14\n0x76bb23"]
    BB19["Block 19\n0x76bb24\n0x76bb2b"]
    BB20["Block 20\n0x76bb2c\n0x76bb37"]
    BB21["Block 21\n0x76bb38\n0x76bb57"]
    BB22["Block 22\n0x76bb58\n0x76bb5f"]
    BB23["Block 23\n0x76bb60\n0x76bb63"]
    BB24["Block 24\n0x76bb64\n0x76bb67"]
    BB25["Block 25\n0x76bb68\n0x76bb6f"]
    BB26["Block 26\n0x76bb70\n0x76bb87"]
    BB27["Block 27\n0x76bb88\n0x76bb8b"]
    BB28["Block 28\n0x76bb8c\n0x76bb97"]
    BB29["Block 29\n0x76bb98\n0x76bba7"]
    BB30["Block 30\n0x76bba8\n0x76bbaf"]
    BB31["Block 31\n0x76bbb0\n0x76bbbb"]
    BB32["Block 32\n0x76bbbc\n0x76bbcf"]
    BB33["Block 33\n0x76bbd0\n0x76bbd7"]
    BB34["Block 34\n0x76bbd8\n0x76bbdf"]
    BB35["Block 35\n0x76bbe0\n0x76bc03"]
    BB36["Block 36\n0x76bc04\n0x76bc0b"]
    BB37["Block 37\n0x76bc0c\n0x76bc0f"]
    BB38["Block 38\n0x76bc10\n0x76bc1b"]
    BB39["Block 39\n0x76bc1c\n0x76bc1f"]
    BB40["Block 40\n0x76bc20\n0x76bc23"]
    BB41["Block 41\n0x76bc24\n0x76bc3f"]
    BB42["Block 42\n0x76bc40\n0x76bc4b"]
    BB43["Block 43\n0x76bc4c\n0x76bc4f"]
    BB44["Block 44\n0x76bc50\n0x76bc53"]
    BB45["Block 45\n0x76bc54\n0x76bc77"]
    BB46["Block 46\n0x76bc78\n0x76bc87"]
    BB0 -->|"CONDITIONAL JUMP"| BB46
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB46
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB38
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB10
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB29
    BB15 -->|"CONDITIONAL JUMP"| BB28
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB25
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB25
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB24
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB25
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB25
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB27
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB10
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB44
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB39
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB39
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB40
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB40
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB35
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB40
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"UNCONDITIONAL JUMP"| BB42
    BB38 -->|"UNCONDITIONAL JUMP"| BB45
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB41
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB45
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"UNCONDITIONAL JUMP"| BB46
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"FALL THROUGH"| BB46
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x76ba18 | 0x76ba2b | 5 |
| 1 | 0x76ba2c | 0x76ba37 | 3 |
| 2 | 0x76ba38 | 0x76ba3f | 2 |
| 3 | 0x76ba40 | 0x76ba47 | 2 |
| 4 | 0x76ba48 | 0x76ba53 | 3 |
| 5 | 0x76ba54 | 0x76ba5b | 2 |
| 6 | 0x76ba5c | 0x76ba63 | 2 |
| 7 | 0x76ba64 | 0x76ba6f | 3 |
| 8 | 0x76ba70 | 0x76ba7f | 4 |
| 9 | 0x76ba80 | 0x76baa3 | 9 |
| 10 | 0x76baa4 | 0x76bab3 | 4 |
| 11 | 0x76bab4 | 0x76bac3 | 4 |
| 12 | 0x76bac4 | 0x76bad3 | 4 |
| 13 | 0x76bad4 | 0x76baef | 7 |
| 14 | 0x76baf0 | 0x76baf3 | 1 |
| 15 | 0x76baf4 | 0x76baff | 3 |
| 16 | 0x76bb00 | 0x76bb0f | 4 |
| 17 | 0x76bb10 | 0x76bb13 | 1 |
| 18 | 0x76bb14 | 0x76bb23 | 4 |
| 19 | 0x76bb24 | 0x76bb2b | 2 |
| 20 | 0x76bb2c | 0x76bb37 | 3 |
| 21 | 0x76bb38 | 0x76bb57 | 8 |
| 22 | 0x76bb58 | 0x76bb5f | 2 |
| 23 | 0x76bb60 | 0x76bb63 | 1 |
| 24 | 0x76bb64 | 0x76bb67 | 1 |
| 25 | 0x76bb68 | 0x76bb6f | 2 |
| 26 | 0x76bb70 | 0x76bb87 | 6 |
| 27 | 0x76bb88 | 0x76bb8b | 1 |
| 28 | 0x76bb8c | 0x76bb97 | 3 |
| 29 | 0x76bb98 | 0x76bba7 | 4 |
| 30 | 0x76bba8 | 0x76bbaf | 2 |
| 31 | 0x76bbb0 | 0x76bbbb | 3 |
| 32 | 0x76bbbc | 0x76bbcf | 5 |
| 33 | 0x76bbd0 | 0x76bbd7 | 2 |
| 34 | 0x76bbd8 | 0x76bbdf | 2 |
| 35 | 0x76bbe0 | 0x76bc03 | 9 |
| 36 | 0x76bc04 | 0x76bc0b | 2 |
| 37 | 0x76bc0c | 0x76bc0f | 1 |
| 38 | 0x76bc10 | 0x76bc1b | 3 |
| 39 | 0x76bc1c | 0x76bc1f | 1 |
| 40 | 0x76bc20 | 0x76bc23 | 1 |
| 41 | 0x76bc24 | 0x76bc3f | 7 |
| 42 | 0x76bc40 | 0x76bc4b | 3 |
| 43 | 0x76bc4c | 0x76bc4f | 1 |
| 44 | 0x76bc50 | 0x76bc53 | 1 |
| 45 | 0x76bc54 | 0x76bc77 | 9 |
| 46 | 0x76bc78 | 0x76bc87 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 4 | 7 |
| 7 | 8 |
| 8 | 9 |
| 7 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 21 | 22 |
| 22 | 23 |
| 17 | 24 |
| 24 | 25 |
| 17 | 26 |
| 16 | 27 |
| 13 | 28 |
| 13 | 29 |
| 29 | 30 |
| 29 | 31 |
| 31 | 32 |
| 31 | 33 |
| 32 | 34 |
| 34 | 35 |
| 35 | 36 |
| 36 | 37 |
| 37 | 38 |
| 31 | 39 |
| 31 | 40 |
| 0 | 41 |
| 10 | 42 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pSmallString | GxtChar * |
| parameter | pBigString | GxtChar * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0x10000021, 8) |
| global_write | addr: (unique, 0x10000476, 8) |
| global_write | addr: (unique, 0x10000041, 8) |
| global_write | addr: (unique, 0x282300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0x100004d6, 8) |
| global_write | addr: (unique, 0x100004de, 8) |
| global_write | addr: (unique, 0x100004e6, 8) |
| global_write | addr: (unique, 0x100004ee, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    InsertStringInString["InsertStringInString"]
    Display_caller["Display"]
    Display_caller --> InsertStringInString
    InsertStringInString_caller["InsertStringInString"]
    InsertStringInString_caller --> InsertStringInString
    AddMessageWithString_caller["AddMessageWithString"]
    AddMessageWithString_caller --> InsertStringInString
    AddMessageJumpQWithString_caller["AddMessageJumpQWithString"]
    AddMessageJumpQWithString_caller --> InsertStringInString
    memset_callee["memset"]
    InsertStringInString -->|"call"| memset_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Display` | `CMessages` | `0x76b678` |
| `InsertStringInString` | `CMessages` | `0x32c910` |
| `AddMessageWithString` | `CMessages` | `0x76c768` |
| `AddMessageJumpQWithString` | `CMessages` | `0x76c928` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x76bc74` | No | Yes | memset |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947538` | — | — | DATA | No | Yes |
| `0x32c91c` | CMessages::InsertStringInString | CMessages | COMPUTED_CALL | Yes | Yes |
| `0x884720` | — | — | INDIRECTION | No | Yes |
| `0x901ff0` | — | — | DATA | No | Yes |
| `0x76b6c8` | CMessages::Display | CMessages | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76b724` | CMessages::Display | CMessages | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76c7ec` | CMessages::AddMessageWithString | CMessages | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76c9b4` | CMessages::AddMessageJumpQWithString | CMessages | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CMessages::InsertStringInString | CMessages | WRITE | Yes | Yes |

## Class Context: `CMessages`

```mermaid
classDiagram
    class CMessages {
        undefined ?
        ClearMessages()
        Display()
        AddMessageJumpQWithString()
        AddMessageJumpQWithNumber()
        ClearThisBigPrintNow()
    }
    note "No inheritance relations found"
```

