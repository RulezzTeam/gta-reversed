# Function: `adler32`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3add7c` |
| **Signature** | `uLong adler32(uLong adler, Bytef * buf, uInt len)` |
| **Return Type** | `typedef uLong ulong` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 117 |
| **Body Range** | `0x3add7c` .. `0x3adf4f` |

## Function Metadata

**Comment:**

adler32.c:21
DWARF DIE: 1949db
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3add7c
 * Signature: uLong adler32(uLong adler, Bytef * buf, uInt len)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: ulong | ulong
 * TYPE: byte * | byte
 * TYPE: long | long
 * TYPE: typedef uLong ulong | typedef uLong ulong
 * TYPE: Bytef * | Bytef
 * TYPE: typedef uInt uint | typedef uInt uint
 */

/* adler32.c:21
   DWARF DIE: 1949db
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

uLong adler32(uLong adler,Bytef *buf,uInt len)

{
  byte *pbVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  uint uVar17;
  uint uVar18;
  byte *pbVar19;
  ulong uVar20;
  int iVar21;
  uint uVar22;
  ulong uVar23;
  
                    /* Unresolved local var: ulong s1@[???]
                       Unresolved local var: ulong s2@[???]
                       Unresolved local var: int k@[???] */
  if (buf == (Bytef *)0x0) {
    return 1;
  }
  uVar20 = adler & 0xffff;
  uVar23 = adler >> 0x10 & 0xffff;
  do {
    if (len == 0) {
      return uVar20 | uVar23 << 0x10;
    }
    uVar17 = len;
    if (0x15a < len >> 4) {
      uVar17 = 0x15b0;
    }
    uVar18 = len - uVar17;
    if ((int)uVar17 < 0x10) {
LAB_003adee8:
      uVar17 = len - 1;
      pbVar19 = buf;
      do {
        len = len - 1;
        uVar20 = uVar20 + *pbVar19;
        uVar23 = uVar20 + uVar23;
        pbVar19 = pbVar19 + 1;
      } while (len != 0);
      pbVar19 = buf + (ulong)uVar17 + 1;
    }
    else {
      uVar17 = len;
      if (0x15a < len >> 4) {
        uVar17 = 0x15b0;
      }
      if (0x1e < (int)uVar17) {
        uVar17 = 0x1f;
      }
      uVar22 = 0xffffea4f;
      if (0xffffea4f < ~len) {
        uVar22 = ~len;
      }
      uVar17 = (0xe - uVar17) - uVar22 & 0xfffffff0;
      pbVar19 = buf + (ulong)uVar17 + 0x10;
      iVar21 = 0xf - uVar22;
      do {
        iVar21 = iVar21 + -0x10;
        lVar2 = uVar20 + *buf;
        lVar3 = lVar2 + (ulong)buf[1];
        lVar4 = lVar3 + (ulong)buf[2];
        lVar5 = lVar4 + (ulong)buf[3];
        lVar6 = lVar5 + (ulong)buf[4];
        lVar7 = lVar6 + (ulong)buf[5];
        lVar8 = lVar7 + (ulong)buf[6];
        lVar9 = lVar8 + (ulong)buf[7];
        lVar10 = lVar9 + (ulong)buf[8];
        lVar11 = lVar10 + (ulong)buf[9];
        lVar12 = lVar11 + (ulong)buf[10];
        lVar13 = lVar12 + (ulong)buf[0xb];
        lVar14 = lVar13 + (ulong)buf[0xc];
        lVar15 = lVar14 + (ulong)buf[0xd];
        lVar16 = lVar15 + (ulong)buf[0xe];
        pbVar1 = buf + 0xf;
        buf = buf + 0x10;
        uVar20 = lVar16 + (ulong)*pbVar1;
        uVar23 = lVar2 + uVar23 + lVar3 + lVar4 + lVar5 + lVar6 + lVar7 + lVar8 + lVar9 + lVar10 +
                 lVar11 + lVar12 + lVar13 + lVar14 + lVar15 + lVar16 + uVar20;
      } while (0x1f < iVar21);
      len = (-0x11 - uVar22) - uVar17;
      buf = pbVar19;
      if (len != 0) goto LAB_003adee8;
    }
    uVar20 = uVar20 % 0xfff1;
    uVar23 = uVar23 % 0xfff1;
    buf = pbVar19;
    len = uVar18;
  } while( true );
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3add7c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x3add7c` | **CBRANCH** | `` | `(ram, 0x3adf48, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3add80` | **INT_AND** | `(register, 0x4018, 8)` | `(register, 0x4000, 8), (const, 0xffff, 8)` | Bitwise AND |
| 3 | `0x3add84` | **INT_RIGHT** | `(unique, 0x82400, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Unsigned (logical) right bit shift |
| 4 | `0x3add84` | **INT_AND** | `(register, 0x4090, 8)` | `(unique, 0x82400, 8), (const, 0xffff, 8)` | Bitwise AND |
| 5 | `0x3add88` | **INT_EQUAL** | `(unique, 0x100000f9, 1)` | `(unique, 0x10000102, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 6 | `0x3add88` | **CBRANCH** | `` | `(ram, 0x3adf40, 1), (unique, 0x100000f9, 1)` | Conditional branch based on boolean condition |
| 7 | `0x3add88` | **MULTIEQUAL** | `(unique, 0x100000e9, 8)` | `(register, 0x4018, 8), (register, 0x4018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x3add88` | **MULTIEQUAL** | `(unique, 0x100000f1, 8)` | `(register, 0x4090, 8), (register, 0x4090, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x3add88` | **MULTIEQUAL** | `(unique, 0x100000fa, 8)` | `(unique, 0x1000012b, 8), (unique, 0x10000133, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x3add88` | **MULTIEQUAL** | `(unique, 0x10000102, 4)` | `(unique, 0x1000013b, 4), (unique, 0x1000013f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x3add88` | **COPY** | `(unique, 0x1000012b, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 12 | `0x3add88` | **COPY** | `(unique, 0x1000013b, 4)` | `(register, 0x4010, 4)` | Direct copy/assignment of a value |
| 13 | `0x3addb8` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10000102, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 14 | `0x3addbc` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x15a, 4), (unique, 0x50c00, 4)` | Unsigned integer less-than (<) |
| 15 | `0x3addc0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 16 | `0x3addc0` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000010b, 4), (unique, 0x1000010f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x3addc0` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x15b0, 4)` | Direct copy/assignment of a value |
| 18 | `0x3addc0` | **COPY** | `(unique, 0x1000010b, 4)` | `(unique, 0x10000102, 4)` | Direct copy/assignment of a value |
| 19 | `0x3addc0` | **COPY** | `(unique, 0x1000010f, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 20 | `0x3addc8` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x10000102, 4), (unique, 0x3b200, 4)` | Integer subtraction |
| 21 | `0x3addcc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x10000143, 4), (const, 0x10, 4)` | Signed integer less-than (<) |
| 22 | `0x3addcc` | **CBRANCH** | `` | `(ram, 0x3adee4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 23 | `0x3addcc` | **CAST** | `(unique, 0x10000143, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 24 | `0x3addd0` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x15a, 4), (unique, 0x50c00, 4)` | Unsigned integer less-than (<) |
| 25 | `0x3addd4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 26 | `0x3addd4` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x15b0, 4)` | Direct copy/assignment of a value |
| 27 | `0x3addd4` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000107, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x3addd4` | **COPY** | `(unique, 0x10000107, 4)` | `(unique, 0x10000102, 4)` | Direct copy/assignment of a value |
| 29 | `0x3addd8` | **INT_NEGATE** | `(unique, 0x56300, 4)` | `(unique, 0x10000102, 4)` | Bitwise NOT (one's complement) |
| 30 | `0x3adde0` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x1e, 4), (unique, 0x10000147, 4)` | Signed integer less-than (<) |
| 31 | `0x3adde0` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 32 | `0x3adde0` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x1f, 4)` | Direct copy/assignment of a value |
| 33 | `0x3adde0` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x3b200, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x3adde0` | **CAST** | `(unique, 0x10000147, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 35 | `0x3adde8` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0xe, 4), (unique, 0x3b200, 4)` | Integer subtraction |
| 36 | `0x3addec` | **INT_LESS** | `(unique, 0x3900, 1)` | `(const, 0xffffea4f, 4), (unique, 0x56300, 4)` | Unsigned integer less-than (<) |
| 37 | `0x3addec` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3900, 1)` | Conditional branch based on boolean condition |
| 38 | `0x3addec` | **INT_NEGATE** | `(unique, 0x3cc00, 4)` | `(unique, 0x10000102, 4)` | Bitwise NOT (one's complement) |
| 39 | `0x3addec` | **MULTIEQUAL** | `(unique, 0x3cc00, 4)` | `(register, 0x4058, 4), (unique, 0x3cc00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x3addec` | **COPY** | `(register, 0x4058, 4)` | `(const, 0xffffea4f, 4)` | Direct copy/assignment of a value |
| 41 | `0x3addf0` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x79a00, 4), (unique, 0x3cc00, 4)` | Integer subtraction |
| 42 | `0x3addf4` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x79a00, 4), (const, 0xfffffff0, 4)` | Bitwise AND |
| 43 | `0x3addf4` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 44 | `0x3addfc` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100000fa, 8), (unique, 0x100000d9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x3addfc` | **INT_ADD** | `(unique, 0x100000d9, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Integer addition |
| 46 | `0x3ade00` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0xf, 4), (unique, 0x3cc00, 4)` | Integer subtraction |
| 47 | `0x3ade04` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 48 | `0x3ade04` | **INT_ZEXT** | `(register, 0x4028, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 49 | `0x3ade04` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x100000fa, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x3ade04` | **MULTIEQUAL** | `(register, 0x4018, 8)` | `(unique, 0x100000e9, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x3ade04` | **MULTIEQUAL** | `(register, 0x4090, 8)` | `(unique, 0x100000f1, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x3ade04` | **MULTIEQUAL** | `(register, 0x4020, 4)` | `(unique, 0x79a00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x3ade08` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x3ade08` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 55 | `0x3ade08` | **INT_ZEXT** | `(register, 0x4030, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 56 | `0x3ade0c` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4020, 4), (const, 0xfffffff0, 4)` | Integer addition |
| 57 | `0x3ade14` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4018, 8), (register, 0x4028, 8)` | Integer addition |
| 58 | `0x3ade18` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x3ade18` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 60 | `0x3ade18` | **INT_ZEXT** | `(register, 0x4028, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 61 | `0x3ade1c` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x24100, 8), (register, 0x4090, 8)` | Integer addition |
| 62 | `0x3ade20` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x24100, 8), (register, 0x4030, 8)` | Integer addition |
| 63 | `0x3ade24` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x3ade24` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 65 | `0x3ade24` | **INT_ZEXT** | `(register, 0x4030, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 66 | `0x3ade28` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x24100, 8), (unique, 0x24100, 8)` | Integer addition |
| 67 | `0x3ade2c` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x24100, 8), (register, 0x4028, 8)` | Integer addition |
| 68 | `0x3ade30` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x3ade30` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 70 | `0x3ade30` | **INT_ZEXT** | `(register, 0x4028, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 71 | `0x3ade34` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x24100, 8), (unique, 0x24100, 8)` | Integer addition |
| 72 | `0x3ade38` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x24100, 8), (register, 0x4030, 8)` | Integer addition |
| 73 | `0x3ade3c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x3ade3c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 75 | `0x3ade3c` | **INT_ZEXT** | `(register, 0x4030, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 76 | `0x3ade40` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x24100, 8), (unique, 0x24100, 8)` | Integer addition |
| 77 | `0x3ade44` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x24100, 8), (register, 0x4028, 8)` | Integer addition |
| 78 | `0x3ade48` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x3ade48` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 80 | `0x3ade48` | **INT_ZEXT** | `(register, 0x4028, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 81 | `0x3ade4c` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x24100, 8), (unique, 0x24100, 8)` | Integer addition |
| 82 | `0x3ade50` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x24100, 8), (register, 0x4030, 8)` | Integer addition |
| 83 | `0x3ade54` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 84 | `0x3ade54` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 85 | `0x3ade54` | **INT_ZEXT** | `(register, 0x4030, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 86 | `0x3ade58` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x24100, 8), (unique, 0x24100, 8)` | Integer addition |
| 87 | `0x3ade5c` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x24100, 8), (register, 0x4028, 8)` | Integer addition |
| 88 | `0x3ade60` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x3ade60` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 90 | `0x3ade60` | **INT_ZEXT** | `(register, 0x4028, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 91 | `0x3ade64` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x24100, 8), (unique, 0x24100, 8)` | Integer addition |
| 92 | `0x3ade68` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x24100, 8), (register, 0x4030, 8)` | Integer addition |
| 93 | `0x3ade6c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 94 | `0x3ade6c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 95 | `0x3ade6c` | **INT_ZEXT** | `(register, 0x4030, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 96 | `0x3ade70` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x24100, 8), (unique, 0x24100, 8)` | Integer addition |
| 97 | `0x3ade74` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x24100, 8), (register, 0x4028, 8)` | Integer addition |
| 98 | `0x3ade78` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0xa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 99 | `0x3ade78` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 100 | `0x3ade78` | **INT_ZEXT** | `(register, 0x4028, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 101 | `0x3ade7c` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x24100, 8), (unique, 0x24100, 8)` | Integer addition |
| 102 | `0x3ade80` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x24100, 8), (register, 0x4030, 8)` | Integer addition |
| 103 | `0x3ade84` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0xb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 104 | `0x3ade84` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 105 | `0x3ade84` | **INT_ZEXT** | `(register, 0x4030, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 106 | `0x3ade88` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x24100, 8), (unique, 0x24100, 8)` | Integer addition |
| 107 | `0x3ade8c` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x24100, 8), (register, 0x4028, 8)` | Integer addition |
| 108 | `0x3ade90` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0xc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 109 | `0x3ade90` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 110 | `0x3ade90` | **INT_ZEXT** | `(register, 0x4028, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 111 | `0x3ade94` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x24100, 8), (unique, 0x24100, 8)` | Integer addition |
| 112 | `0x3ade98` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x24100, 8), (register, 0x4030, 8)` | Integer addition |
| 113 | `0x3ade9c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0xd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 114 | `0x3ade9c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 115 | `0x3ade9c` | **INT_ZEXT** | `(register, 0x4030, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 116 | `0x3adea0` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x24100, 8), (unique, 0x24100, 8)` | Integer addition |
| 117 | `0x3adea4` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x24100, 8), (register, 0x4028, 8)` | Integer addition |
| 118 | `0x3adea8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0xe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 119 | `0x3adea8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 120 | `0x3adea8` | **INT_ZEXT** | `(register, 0x4028, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 121 | `0x3adeac` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x24100, 8), (unique, 0x24100, 8)` | Integer addition |
| 122 | `0x3adeb0` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x24100, 8), (register, 0x4030, 8)` | Integer addition |
| 123 | `0x3adeb4` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x24100, 8), (unique, 0x24100, 8)` | Integer addition |
| 124 | `0x3adeb8` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x24100, 8), (register, 0x4028, 8)` | Integer addition |
| 125 | `0x3adebc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0xf, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 126 | `0x3adebc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 127 | `0x3adebc` | **INT_ZEXT** | `(register, 0x4028, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 128 | `0x3adec0` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x24100, 8), (unique, 0x24100, 8)` | Integer addition |
| 129 | `0x3adec4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 130 | `0x3adec8` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x24100, 8), (register, 0x4028, 8)` | Integer addition |
| 131 | `0x3adecc` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x24100, 8), (unique, 0x24100, 8)` | Integer addition |
| 132 | `0x3aded0` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x1f, 4), (unique, 0x78c00, 4)` | Signed integer less-than (<) |
| 133 | `0x3aded0` | **CBRANCH** | `` | `(ram, 0x3ade04, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 134 | `0x3aded4` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0xffffffef, 4), (unique, 0x3cc00, 4)` | Integer subtraction |
| 135 | `0x3aded8` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x79a00, 4), (unique, 0x24300, 4)` | Integer subtraction |
| 136 | `0x3adedc` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x79a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 137 | `0x3adedc` | **CBRANCH** | `` | `(ram, 0x3adee8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 138 | `0x3adedc` | **COPY** | `(unique, 0x10000123, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 139 | `0x3adee8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4010, 4), (const, 0x1, 4)` | Integer subtraction |
| 140 | `0x3adee8` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 141 | `0x3adee8` | **MULTIEQUAL** | `(register, 0x4018, 8)` | `(unique, 0x24100, 8), (unique, 0x100000e9, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x3adee8` | **MULTIEQUAL** | `(register, 0x4088, 8)` | `(unique, 0x10000123, 8), (unique, 0x100000fa, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x3adee8` | **MULTIEQUAL** | `(register, 0x4090, 8)` | `(unique, 0x24100, 8), (unique, 0x100000f1, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x3adee8` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(unique, 0x79a00, 4), (unique, 0x10000102, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x3adeec` | **COPY** | `(unique, 0x10000113, 8)` | `(register, 0x4088, 8)` | Direct copy/assignment of a value |
| 146 | `0x3adef0` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 147 | `0x3adef0` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 148 | `0x3adef0` | **INT_ZEXT** | `(register, 0x4020, 8)` | `(unique, 0x49f00, 1)` | Zero-extend integer to a larger bit-width |
| 149 | `0x3adef0` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x10000113, 8), (unique, 0x1000011b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x3adef0` | **MULTIEQUAL** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x3adef0` | **MULTIEQUAL** | `(register, 0x4090, 8)` | `(register, 0x4090, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x3adef0` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(register, 0x4010, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x3adef4` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4010, 4), (const, 0x1, 4)` | Integer subtraction |
| 154 | `0x3adef8` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4018, 8), (register, 0x4020, 8)` | Integer addition |
| 155 | `0x3adefc` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x24100, 8), (register, 0x4090, 8)` | Integer addition |
| 156 | `0x3adf00` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 157 | `0x3adf00` | **CBRANCH** | `` | `(ram, 0x3adef0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 158 | `0x3adf00` | **COPY** | `(unique, 0x1000011b, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 159 | `0x3adf08` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4088, 8), (unique, 0x100000e1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 160 | `0x3adf08` | **INT_ADD** | `(unique, 0x100000e1, 8)` | `(register, 0x4000, 8), (const, 0x1, 8)` | Integer addition |
| 161 | `0x3adf0c` | **MULTIEQUAL** | `(register, 0x4018, 8)` | `(unique, 0x24100, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x3adf0c` | **MULTIEQUAL** | `(register, 0x4088, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x3adf0c` | **MULTIEQUAL** | `(register, 0x4090, 8)` | `(unique, 0x24100, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x3adf2c` | **INT_REM** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (const, 0xfff1, 8)` | Unsigned integer remainder / modulo |
| 165 | `0x3adf30` | **INT_REM** | `(register, 0x4090, 8)` | `(register, 0x4090, 8), (const, 0xfff1, 8)` | Unsigned integer remainder / modulo |
| 166 | `0x3adf3c` | **COPY** | `(unique, 0x10000133, 8)` | `(register, 0x4088, 8)` | Direct copy/assignment of a value |
| 167 | `0x3adf3c` | **COPY** | `(unique, 0x1000013f, 4)` | `(unique, 0x79a00, 4)` | Direct copy/assignment of a value |
| 168 | `0x3adf40` | **INT_LEFT** | `(unique, 0x8800, 8)` | `(unique, 0x100000f1, 8), (const, 0x10, 4)` | Left bit shift |
| 169 | `0x3adf40` | **INT_OR** | `(register, 0x4000, 8)` | `(unique, 0x100000e9, 8), (unique, 0x8800, 8)` | Bitwise OR |
| 170 | `0x3adf44` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 171 | `0x3adf48` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 172 | `0x3adf4c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| INT_RIGHT | Unsigned (logical) right bit shift |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| INT_LESS | Unsigned integer less-than (<) |
| INT_SUB | Integer subtraction |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| INT_NEGATE | Bitwise NOT (one's complement) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_REM | Unsigned integer remainder / modulo |
| INT_LEFT | Left bit shift |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar21 | (unique, 0x78c00, 4) | ? | — | 140 | 846 | 706 |
| iVar21 | (unique, 0x79a00, 4) | ? | — | 132 | 846 | 714 |
| iVar21 | (register, 0x4020, 4) | ? | — | 140 | 846 | 706 |
| uVar22 | (unique, 0x3cc00, 4) | ? | — | 114 | 622 | 508 |
| uVar22 | (unique, 0x3cc00, 4) | ? | — | 112 | 622 | 510 |
| uVar22 | (register, 0x4058, 4) | ? | — | 622 | 776 | 154 |
| uVar23 | (unique, 0x24100, 8) | ? | — | 495 | 812 | 317 |
| uVar23 | (unique, 0x24100, 8) | ? | — | 421 | 811 | 390 |
| uVar23 | (unique, 0x100000f1, 8) | ? | — | 472 | 876 | 404 |
| uVar23 | (register, 0x4090, 8) | ? | — | 495 | 812 | 317 |
| uVar23 | (register, 0x4090, 8) | ? | — | 467 | 811 | 344 |
| uVar23 | (register, 0x4090, 8) | ? | — | 810 | 812 | 2 |
| uVar23 | (register, 0x4090, 8) | ? | — | 165 | 809 | 644 |
| uVar23 | (register, 0x4090, 8) | ? | — | 9 | 876 | 867 |
| uVar23 | (register, 0x4090, 8) | ? | — | 467 | 876 | 409 |
| uVar17 | (unique, 0x24300, 4) | ? | — | 116 | 431 | 315 |
| uVar17 | (unique, 0x3b200, 4) | ? | — | 61 | 891 | 830 |
| uVar17 | (unique, 0x3b200, 4) | ? | — | 106 | 615 | 509 |
| uVar17 | (unique, 0x3b200, 4) | ? | — | 615 | 892 | 277 |
| uVar17 | (unique, 0x3b200, 4) | ? | — | 95 | 615 | 520 |
| uVar17 | (unique, 0x3b200, 4) | ? | — | 78 | 618 | 540 |
| uVar17 | (unique, 0x78c00, 4) | ? | — | 476 | 477 | 1 |
| uVar17 | (unique, 0x10000107, 4) | ? | — | 618 | 881 | 263 |
| uVar17 | (unique, 0x1000010b, 4) | ? | — | 621 | 882 | 261 |
| uVar17 | (unique, 0x1000010f, 4) | ? | — | 621 | 883 | 262 |
| uVar18 | (unique, 0x79a00, 4) | ? | — | 61 | 890 | 829 |
| pbVar19 | (unique, 0x23700, 8) | ? | — | 511 | 806 | 295 |
| pbVar19 | (unique, 0x23700, 8) | ? | — | 128 | 886 | 758 |
| pbVar19 | (unique, 0x10000113, 8) | ? | — | 719 | 884 | 165 |
| pbVar19 | (unique, 0x1000011b, 8) | ? | — | 719 | 885 | 166 |
| pbVar19 | (register, 0x4008, 8) | ? | — | 480 | 719 | 239 |
| pbVar19 | (register, 0x4088, 8) | ? | — | 806 | 888 | 82 |
| uVar20 | (unique, 0x24100, 8) | ? | — | 488 | 743 | 255 |
| uVar20 | (unique, 0x24100, 8) | ? | — | 414 | 742 | 328 |
| uVar20 | (unique, 0x100000e9, 8) | ? | — | 473 | 875 | 402 |
| uVar20 | (register, 0x4018, 8) | ? | — | 488 | 743 | 255 |
| uVar20 | (register, 0x4018, 8) | ? | — | 465 | 742 | 277 |
| uVar20 | (register, 0x4018, 8) | ? | — | 741 | 743 | 2 |
| uVar20 | (register, 0x4018, 8) | ? | — | 155 | 740 | 585 |
| uVar20 | (register, 0x4018, 8) | ? | — | 2 | 875 | 873 |
| uVar20 | (register, 0x4018, 8) | ? | — | 465 | 875 | 410 |
| lVar5 | (unique, 0x24100, 8) | ? | — | 206 | 223 | 17 |
| lVar6 | (unique, 0x24100, 8) | ? | — | 223 | 240 | 17 |
| lVar7 | (unique, 0x24100, 8) | ? | — | 240 | 257 | 17 |
| lVar8 | (unique, 0x24100, 8) | ? | — | 257 | 274 | 17 |
| pbVar1 | (unique, 0xbc00, 8) | ? | — | 394 | 395 | 1 |
| lVar2 | (unique, 0x24100, 8) | ? | — | 155 | 172 | 17 |
| lVar3 | (unique, 0x24100, 8) | ? | — | 172 | 189 | 17 |
| lVar4 | (unique, 0x24100, 8) | ? | — | 189 | 206 | 17 |
| lVar13 | (unique, 0x24100, 8) | ? | — | 342 | 359 | 17 |
| lVar14 | (unique, 0x24100, 8) | ? | — | 359 | 376 | 17 |
| lVar15 | (unique, 0x24100, 8) | ? | — | 376 | 390 | 14 |
| lVar16 | (unique, 0x24100, 8) | ? | — | 390 | 414 | 24 |
| lVar9 | (unique, 0x24100, 8) | ? | — | 274 | 291 | 17 |
| adler | (register, 0x4000, 8) | ? | — | 2 | 4 | 2 |
| lVar10 | (unique, 0x24100, 8) | ? | — | 291 | 308 | 17 |
| buf | (unique, 0x23700, 8) | ? | — | 407 | 716 | 309 |
| buf | (unique, 0x100000fa, 8) | ? | — | 128 | 878 | 750 |
| buf | (unique, 0x10000123, 8) | ? | — | 805 | 886 | 81 |
| buf | (unique, 0x1000012b, 8) | ? | — | 878 | 887 | 9 |
| buf | (unique, 0x10000133, 8) | ? | — | 878 | 888 | 10 |
| buf | (register, 0x4008, 8) | ? | — | 135 | 716 | 581 |
| buf | (register, 0x4008, 8) | ? | — | 0 | 887 | 887 |
| buf | (register, 0x4088, 8) | ? | — | 511 | 884 | 373 |
| lVar11 | (unique, 0x24100, 8) | ? | — | 308 | 325 | 17 |
| lVar12 | (unique, 0x24100, 8) | ? | — | 325 | 342 | 17 |
| len | (unique, 0x78c00, 4) | ? | — | 483 | 818 | 335 |
| len | (unique, 0x79a00, 4) | ? | — | 431 | 817 | 386 |
| len | (unique, 0x10000102, 4) | ? | — | 10 | 882 | 872 |
| len | (unique, 0x1000013b, 4) | ? | — | 879 | 889 | 10 |
| len | (unique, 0x1000013f, 4) | ? | — | 879 | 890 | 11 |
| len | (register, 0x4010, 4) | ? | — | 483 | 818 | 335 |
| len | (register, 0x4010, 4) | ? | — | 476 | 818 | 342 |
| len | (register, 0x4010, 4) | ? | — | 889 | 889 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| adler | typedef uLong ulong | 1 |
| buf | Bytef * | 8 |
| len | typedef uInt uint | 8 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| adler | typedef uLong ulong | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar21 | (register, 0x4020, 4) | 0x3ade04 | INT_ADD@0x3ade0c |
| uVar22 | (unique, 0x3cc00, 4) | 0x3addec | INT_SUB@0x3addf0, INT_SUB@0x3ade00, INT_SUB@0x3aded4 |
| uVar23 | (unique, 0x100000f1, 8) | 0x3add88 | MULTIEQUAL@0x3ade04, MULTIEQUAL@0x3adee8, INT_LEFT@0x3adf40 |
| uVar23 | (register, 0x4090, 8) | 0x3adef0 | INT_ADD@0x3adefc |
| uVar23 | (register, 0x4090, 8) | 0x3adf0c | INT_REM@0x3adf30 |
| uVar23 | (register, 0x4090, 8) | 0x3adee8 | MULTIEQUAL@0x3adef0 |
| uVar23 | (register, 0x4090, 8) | 0x3ade04 | INT_ADD@0x3ade1c |
| uVar17 | (unique, 0x3b200, 4) | 0x3addc0 | INT_SUB@0x3addc8, CAST@0x3addcc |
| uVar17 | (unique, 0x3b200, 4) | 0x3adde0 | INT_SUB@0x3adde8 |
| uVar17 | (unique, 0x3b200, 4) | 0x3addd4 | CAST@0x3adde0, MULTIEQUAL@0x3adde0 |
| pbVar19 | (register, 0x4008, 8) | 0x3adef0 | PTRADD@0x3adef0, LOAD@0x3adef0 |
| pbVar19 | (register, 0x4088, 8) | 0x3adf0c | COPY@0x3adf3c |
| uVar20 | (unique, 0x100000e9, 8) | 0x3add88 | MULTIEQUAL@0x3ade04, MULTIEQUAL@0x3adee8, INT_OR@0x3adf40 |
| uVar20 | (register, 0x4018, 8) | 0x3adef0 | INT_ADD@0x3adef8 |
| uVar20 | (register, 0x4018, 8) | 0x3adf0c | INT_REM@0x3adf2c |
| uVar20 | (register, 0x4018, 8) | 0x3adee8 | MULTIEQUAL@0x3adef0 |
| uVar20 | (register, 0x4018, 8) | 0x3ade04 | INT_ADD@0x3ade14 |
| buf | (unique, 0x100000fa, 8) | 0x3add88 | PTRADD@0x3addfc, MULTIEQUAL@0x3ade04, MULTIEQUAL@0x3adee8 |
| buf | (register, 0x4008, 8) | 0x3ade04 | LOAD@0x3ade04, PTRADD@0x3ade08, PTRADD@0x3ade18, PTRADD@0x3ade24, PTRADD@0x3ade30, PTRA... |
| buf | (register, 0x4088, 8) | 0x3adee8 | COPY@0x3adeec, PTRADD@0x3adf08 |
| len | (unique, 0x10000102, 4) | 0x3add88 | INT_EQUAL@0x3add88, INT_RIGHT@0x3addb8, COPY@0x3addc0, INT_SUB@0x3addc8, COPY@0x3addd4,... |
| len | (register, 0x4010, 4) | 0x3adef0 | INT_SUB@0x3adef4 |
| len | (register, 0x4010, 4) | 0x3adee8 | INT_SUB@0x3adee8, MULTIEQUAL@0x3adef0 |

### SSA Def-Use Graph

Nodes: 74 | Edges: 211

## Decompiler AST

Nodes: 368 | Edges: 367

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3add7c | — |
| block_1 | BlockNode | B1 | 0x3adf48 | — |
| block_2 | BlockNode | B2 | 0x3add80 | — |
| block_3 | BlockNode | B3 | 0x3add88 | — |
| block_4 | BlockNode | B4 | 0x3addb8 | — |
| block_5 | BlockNode | B5 | 0x3addc0 | — |
| block_6 | BlockNode | B6 | 0x3addc0 | — |
| block_7 | BlockNode | B7 | 0x3addd0 | — |
| block_8 | BlockNode | B8 | 0x3addd4 | — |
| block_9 | BlockNode | B9 | 0x3addd4 | — |
| block_10 | BlockNode | B10 | 0x3adde0 | — |
| block_11 | BlockNode | B11 | 0x3adde0 | — |
| block_12 | BlockNode | B12 | 0x3addec | — |
| block_13 | BlockNode | B13 | 0x3addec | — |
| block_14 | BlockNode | B14 | 0x3ade04 | — |
| block_15 | BlockNode | B15 | 0x3aded4 | — |
| block_16 | BlockNode | B16 | 0x3adee8 | — |
| block_17 | BlockNode | B17 | 0x3adef0 | — |
| block_18 | BlockNode | B18 | 0x3adf04 | — |
| block_19 | BlockNode | B19 | 0x3adf0c | — |
| block_20 | BlockNode | B20 | 0x3adf40 | — |
| stmt_0 | StmtNode | assignment | 0x3add7c | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x3add7c | 1 |
| expr_3 | ExprNode | None (ram, 0x3adf48, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x3add80 | 2 |
| expr_5 | ExprNode | (register, 0x4018, 8) (register, 0x4000, 8), (const, 0xffff, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3add84 | 3 |
| expr_7 | ExprNode | (unique, 0x82400, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3add84 | 4 |
| expr_9 | ExprNode | (register, 0x4090, 8) (unique, 0x82400, 8), (const, 0xffff, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3add88 | 5 |
| expr_11 | ExprNode | (unique, 0x100000f9, 1) (unique, 0x10000102, 4), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x3add88 | 6 |
| expr_13 | ExprNode | None (ram, 0x3adf40, 1), (unique, 0x100000f9, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x3add88 | 7 |
| expr_15 | ExprNode | (unique, 0x100000e9, 8) (register, 0x4018, 8), (register, 0x4018, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3add88 | 8 |
| expr_17 | ExprNode | (unique, 0x100000f1, 8) (register, 0x4090, 8), (register, 0x4090, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3add88 | 9 |
| expr_19 | ExprNode | (unique, 0x100000fa, 8) (unique, 0x1000012b, 8), (unique, 0x10000133, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3add88 | 10 |
| expr_21 | ExprNode | (unique, 0x10000102, 4) (unique, 0x1000013b, 4), (unique, 0x1000013f, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x3add88 | 11 |
| expr_23 | ExprNode | (unique, 0x1000012b, 8) (register, 0x4008, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3add88 | 12 |
| expr_25 | ExprNode | (unique, 0x1000013b, 4) (register, 0x4010, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x3addb8 | 13 |
| expr_27 | ExprNode | (unique, 0x50c00, 4) (unique, 0x10000102, 4), (const, 0x4, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x3addbc | 14 |
| expr_29 | ExprNode | (register, 0x105, 1) (const, 0x15a, 4), (unique, 0x50c00, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x3addc0 | 15 |
| expr_31 | ExprNode | None (const, 0x2, 1), (register, 0x105, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x3addc0 | 16 |
| expr_33 | ExprNode | (unique, 0x3b200, 4) (unique, 0x1000010b, 4), (unique, 0x1000010f, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x3addc0 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 4) (const, 0x15b0, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x3addc0 | 18 |
| expr_37 | ExprNode | (unique, 0x1000010b, 4) (unique, 0x10000102, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x3addc0 | 19 |
| expr_39 | ExprNode | (unique, 0x1000010f, 4) (register, 0x4040, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x3addc8 | 20 |
| expr_41 | ExprNode | (unique, 0x79a00, 4) (unique, 0x10000102, 4), (unique, 0x3b200, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x3addcc | 21 |
| expr_43 | ExprNode | (unique, 0x2400, 1) (unique, 0x10000143, 4), (const, 0x10, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x3addcc | 22 |
| expr_45 | ExprNode | None (ram, 0x3adee4, 1), (unique, 0x2400, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x3addcc | 23 |
| expr_47 | ExprNode | (unique, 0x10000143, 4) (unique, 0x3b200, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x3addd0 | 24 |
| expr_49 | ExprNode | (register, 0x105, 1) (const, 0x15a, 4), (unique, 0x50c00, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x3addd4 | 25 |
| expr_51 | ExprNode | None (const, 0x2, 1), (register, 0x105, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x3addd4 | 26 |
| expr_53 | ExprNode | (unique, 0x3b200, 4) (const, 0x15b0, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x3addd4 | 27 |
| expr_55 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000107, 4), (unique, 0x3b200, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x3addd4 | 28 |
| expr_57 | ExprNode | (unique, 0x10000107, 4) (unique, 0x10000102, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x3addd8 | 29 |
| expr_59 | ExprNode | (unique, 0x56300, 4) (unique, 0x10000102, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x3adde0 | 30 |
| expr_61 | ExprNode | (unique, 0x3d00, 1) (const, 0x1e, 4), (unique, 0x10000147, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x3adde0 | 31 |
| expr_63 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x3adde0 | 32 |
| expr_65 | ExprNode | (unique, 0x3b200, 4) (const, 0x1f, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x3adde0 | 33 |
| expr_67 | ExprNode | (unique, 0x3b200, 4) (unique, 0x3b200, 4), (unique, 0x3b200, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x3adde0 | 34 |
| expr_69 | ExprNode | (unique, 0x10000147, 4) (unique, 0x3b200, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x3adde8 | 35 |
| expr_71 | ExprNode | (unique, 0x79a00, 4) (const, 0xe, 4), (unique, 0x3b200, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x3addec | 36 |
| expr_73 | ExprNode | (unique, 0x3900, 1) (const, 0xffffea4f, 4), (unique, 0x56300, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x3addec | 37 |
| expr_75 | ExprNode | None (const, 0x2, 1), (unique, 0x3900, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x3addec | 38 |
| expr_77 | ExprNode | (unique, 0x3cc00, 4) (unique, 0x10000102, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x3addec | 39 |
| expr_79 | ExprNode | (unique, 0x3cc00, 4) (register, 0x4058, 4), (unique, 0x3cc00, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x3addec | 40 |
| expr_81 | ExprNode | (register, 0x4058, 4) (const, 0xffffea4f, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x3addf0 | 41 |
| expr_83 | ExprNode | (unique, 0x79a00, 4) (unique, 0x79a00, 4), (unique, 0x3cc00, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x3addf4 | 42 |
| expr_85 | ExprNode | (unique, 0x24300, 4) (unique, 0x79a00, 4), (const, 0xfffffff0, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x3addf4 | 43 |
| expr_87 | ExprNode | (register, 0x4010, 8) (unique, 0x24300, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x3addfc | 44 |
| expr_89 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000fa, 8), (unique, 0x100000d9, 8), (const... | — | — |
| stmt_90 | StmtNode | assignment | 0x3addfc | 45 |
| expr_91 | ExprNode | (unique, 0x100000d9, 8) (register, 0x4010, 8), (const, 0x10, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x3ade00 | 46 |
| expr_93 | ExprNode | (unique, 0x79a00, 4) (const, 0xf, 4), (unique, 0x3cc00, 4) | — | — |
| stmt_94 | StmtNode | load | 0x3ade04 | 47 |
| expr_95 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x3ade04 | 48 |
| expr_97 | ExprNode | (register, 0x4028, 8) (unique, 0x4a100, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x3ade04 | 49 |
| expr_99 | ExprNode | (register, 0x4008, 8) (unique, 0x100000fa, 8), (unique, 0x23700, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x3ade04 | 50 |
| expr_101 | ExprNode | (register, 0x4018, 8) (unique, 0x100000e9, 8), (unique, 0x24100, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x3ade04 | 51 |
| expr_103 | ExprNode | (register, 0x4090, 8) (unique, 0x100000f1, 8), (unique, 0x24100, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x3ade04 | 52 |
| expr_105 | ExprNode | (register, 0x4020, 4) (unique, 0x79a00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x3ade08 | 53 |
| expr_107 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_108 | StmtNode | load | 0x3ade08 | 54 |
| expr_109 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x3ade08 | 55 |
| expr_111 | ExprNode | (register, 0x4030, 8) (unique, 0x4a100, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x3ade0c | 56 |
| expr_113 | ExprNode | (unique, 0x78c00, 4) (register, 0x4020, 4), (const, 0xfffffff0, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x3ade14 | 57 |
| expr_115 | ExprNode | (unique, 0x24100, 8) (register, 0x4018, 8), (register, 0x4028, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x3ade18 | 58 |
| expr_117 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_118 | StmtNode | load | 0x3ade18 | 59 |
| expr_119 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x3ade18 | 60 |
| expr_121 | ExprNode | (register, 0x4028, 8) (unique, 0x4a100, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x3ade1c | 61 |
| expr_123 | ExprNode | (unique, 0x24100, 8) (unique, 0x24100, 8), (register, 0x4090, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x3ade20 | 62 |
| expr_125 | ExprNode | (unique, 0x24100, 8) (unique, 0x24100, 8), (register, 0x4030, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x3ade24 | 63 |
| expr_127 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_128 | StmtNode | load | 0x3ade24 | 64 |
| expr_129 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x3ade24 | 65 |
| expr_131 | ExprNode | (register, 0x4030, 8) (unique, 0x4a100, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x3ade28 | 66 |
| expr_133 | ExprNode | (unique, 0x24100, 8) (unique, 0x24100, 8), (unique, 0x24100, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x3ade2c | 67 |
| expr_135 | ExprNode | (unique, 0x24100, 8) (unique, 0x24100, 8), (register, 0x4028, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x3ade30 | 68 |
| expr_137 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_138 | StmtNode | load | 0x3ade30 | 69 |
| expr_139 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x3ade30 | 70 |
| expr_141 | ExprNode | (register, 0x4028, 8) (unique, 0x4a100, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x3ade34 | 71 |
| expr_143 | ExprNode | (unique, 0x24100, 8) (unique, 0x24100, 8), (unique, 0x24100, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x3ade38 | 72 |
| expr_145 | ExprNode | (unique, 0x24100, 8) (unique, 0x24100, 8), (register, 0x4030, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x3ade3c | 73 |
| expr_147 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x5, 8), (const, 0x1, 8) | — | — |
| stmt_148 | StmtNode | load | 0x3ade3c | 74 |
| expr_149 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x3ade3c | 75 |
| expr_151 | ExprNode | (register, 0x4030, 8) (unique, 0x4a100, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x3ade40 | 76 |
| expr_153 | ExprNode | (unique, 0x24100, 8) (unique, 0x24100, 8), (unique, 0x24100, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x3ade44 | 77 |
| expr_155 | ExprNode | (unique, 0x24100, 8) (unique, 0x24100, 8), (register, 0x4028, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x3ade48 | 78 |
| expr_157 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x6, 8), (const, 0x1, 8) | — | — |
| stmt_158 | StmtNode | load | 0x3ade48 | 79 |
| expr_159 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x3ade48 | 80 |
| expr_161 | ExprNode | (register, 0x4028, 8) (unique, 0x4a100, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x3ade4c | 81 |
| expr_163 | ExprNode | (unique, 0x24100, 8) (unique, 0x24100, 8), (unique, 0x24100, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x3ade50 | 82 |
| expr_165 | ExprNode | (unique, 0x24100, 8) (unique, 0x24100, 8), (register, 0x4030, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x3ade54 | 83 |
| expr_167 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x7, 8), (const, 0x1, 8) | — | — |
| stmt_168 | StmtNode | load | 0x3ade54 | 84 |
| expr_169 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x3ade54 | 85 |
| expr_171 | ExprNode | (register, 0x4030, 8) (unique, 0x4a100, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x3ade58 | 86 |
| expr_173 | ExprNode | (unique, 0x24100, 8) (unique, 0x24100, 8), (unique, 0x24100, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x3ade5c | 87 |
| expr_175 | ExprNode | (unique, 0x24100, 8) (unique, 0x24100, 8), (register, 0x4028, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x3ade60 | 88 |
| expr_177 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_178 | StmtNode | load | 0x3ade60 | 89 |
| expr_179 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x3ade60 | 90 |
| expr_181 | ExprNode | (register, 0x4028, 8) (unique, 0x4a100, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x3ade64 | 91 |
| expr_183 | ExprNode | (unique, 0x24100, 8) (unique, 0x24100, 8), (unique, 0x24100, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x3ade68 | 92 |
| expr_185 | ExprNode | (unique, 0x24100, 8) (unique, 0x24100, 8), (register, 0x4030, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x3ade6c | 93 |
| expr_187 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x9, 8), (const, 0x1, 8) | — | — |
| stmt_188 | StmtNode | load | 0x3ade6c | 94 |
| expr_189 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x3ade6c | 95 |
| expr_191 | ExprNode | (register, 0x4030, 8) (unique, 0x4a100, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x3ade70 | 96 |
| expr_193 | ExprNode | (unique, 0x24100, 8) (unique, 0x24100, 8), (unique, 0x24100, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x3ade74 | 97 |
| expr_195 | ExprNode | (unique, 0x24100, 8) (unique, 0x24100, 8), (register, 0x4028, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x3ade78 | 98 |
| expr_197 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0xa, 8), (const, 0x1, 8) | — | — |
| stmt_198 | StmtNode | load | 0x3ade78 | 99 |
| expr_199 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x3ade78 | 100 |
| expr_201 | ExprNode | (register, 0x4028, 8) (unique, 0x4a100, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x3ade7c | 101 |
| expr_203 | ExprNode | (unique, 0x24100, 8) (unique, 0x24100, 8), (unique, 0x24100, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x3ade80 | 102 |
| expr_205 | ExprNode | (unique, 0x24100, 8) (unique, 0x24100, 8), (register, 0x4030, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x3ade84 | 103 |
| expr_207 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0xb, 8), (const, 0x1, 8) | — | — |
| stmt_208 | StmtNode | load | 0x3ade84 | 104 |
| expr_209 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x3ade84 | 105 |
| expr_211 | ExprNode | (register, 0x4030, 8) (unique, 0x4a100, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x3ade88 | 106 |
| expr_213 | ExprNode | (unique, 0x24100, 8) (unique, 0x24100, 8), (unique, 0x24100, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x3ade8c | 107 |
| expr_215 | ExprNode | (unique, 0x24100, 8) (unique, 0x24100, 8), (register, 0x4028, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x3ade90 | 108 |
| expr_217 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0xc, 8), (const, 0x1, 8) | — | — |
| stmt_218 | StmtNode | load | 0x3ade90 | 109 |
| expr_219 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x3ade90 | 110 |
| expr_221 | ExprNode | (register, 0x4028, 8) (unique, 0x4a100, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x3ade94 | 111 |
| expr_223 | ExprNode | (unique, 0x24100, 8) (unique, 0x24100, 8), (unique, 0x24100, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x3ade98 | 112 |
| expr_225 | ExprNode | (unique, 0x24100, 8) (unique, 0x24100, 8), (register, 0x4030, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x3ade9c | 113 |
| expr_227 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0xd, 8), (const, 0x1, 8) | — | — |
| stmt_228 | StmtNode | load | 0x3ade9c | 114 |
| expr_229 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x3ade9c | 115 |
| expr_231 | ExprNode | (register, 0x4030, 8) (unique, 0x4a100, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x3adea0 | 116 |
| expr_233 | ExprNode | (unique, 0x24100, 8) (unique, 0x24100, 8), (unique, 0x24100, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x3adea4 | 117 |
| expr_235 | ExprNode | (unique, 0x24100, 8) (unique, 0x24100, 8), (register, 0x4028, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x3adea8 | 118 |
| expr_237 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0xe, 8), (const, 0x1, 8) | — | — |
| stmt_238 | StmtNode | load | 0x3adea8 | 119 |
| expr_239 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x3adea8 | 120 |
| expr_241 | ExprNode | (register, 0x4028, 8) (unique, 0x4a100, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x3adeac | 121 |
| expr_243 | ExprNode | (unique, 0x24100, 8) (unique, 0x24100, 8), (unique, 0x24100, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x3adeb0 | 122 |
| expr_245 | ExprNode | (unique, 0x24100, 8) (unique, 0x24100, 8), (register, 0x4030, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x3adeb4 | 123 |
| expr_247 | ExprNode | (unique, 0x24100, 8) (unique, 0x24100, 8), (unique, 0x24100, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x3adeb8 | 124 |
| expr_249 | ExprNode | (unique, 0x24100, 8) (unique, 0x24100, 8), (register, 0x4028, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x3adebc | 125 |
| expr_251 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0xf, 8), (const, 0x1, 8) | — | — |
| stmt_252 | StmtNode | load | 0x3adebc | 126 |
| expr_253 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x3adebc | 127 |
| expr_255 | ExprNode | (register, 0x4028, 8) (unique, 0x4a100, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x3adec0 | 128 |
| expr_257 | ExprNode | (unique, 0x24100, 8) (unique, 0x24100, 8), (unique, 0x24100, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x3adec4 | 129 |
| expr_259 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x10, 8), (const, 0x1, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x3adec8 | 130 |
| expr_261 | ExprNode | (unique, 0x24100, 8) (unique, 0x24100, 8), (register, 0x4028, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x3adecc | 131 |
| expr_263 | ExprNode | (unique, 0x24100, 8) (unique, 0x24100, 8), (unique, 0x24100, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x3aded0 | 132 |
| expr_265 | ExprNode | (unique, 0x2800, 1) (const, 0x1f, 4), (unique, 0x78c00, 4) | — | — |
| stmt_266 | StmtNode | branch | 0x3aded0 | 133 |
| expr_267 | ExprNode | None (ram, 0x3ade04, 1), (unique, 0x2800, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x3aded4 | 134 |
| expr_269 | ExprNode | (unique, 0x79a00, 4) (const, 0xffffffef, 4), (unique, 0x3cc00, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x3aded8 | 135 |
| expr_271 | ExprNode | (unique, 0x79a00, 4) (unique, 0x79a00, 4), (unique, 0x24300, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x3adedc | 136 |
| expr_273 | ExprNode | (unique, 0x31300, 1) (unique, 0x79a00, 4), (const, 0x0, 4) | — | — |
| stmt_274 | StmtNode | branch | 0x3adedc | 137 |
| expr_275 | ExprNode | None (ram, 0x3adee8, 1), (unique, 0x31300, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x3adedc | 138 |
| expr_277 | ExprNode | (unique, 0x10000123, 8) (unique, 0x23700, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x3adee8 | 139 |
| expr_279 | ExprNode | (unique, 0x78c00, 4) (register, 0x4010, 4), (const, 0x1, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x3adee8 | 140 |
| expr_281 | ExprNode | (register, 0x4000, 8) (unique, 0x78c00, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x3adee8 | 141 |
| expr_283 | ExprNode | (register, 0x4018, 8) (unique, 0x24100, 8), (unique, 0x100000e9, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x3adee8 | 142 |
| expr_285 | ExprNode | (register, 0x4088, 8) (unique, 0x10000123, 8), (unique, 0x100000fa, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x3adee8 | 143 |
| expr_287 | ExprNode | (register, 0x4090, 8) (unique, 0x24100, 8), (unique, 0x100000f1, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x3adee8 | 144 |
| expr_289 | ExprNode | (register, 0x4010, 4) (unique, 0x79a00, 4), (unique, 0x10000102, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x3adeec | 145 |
| expr_291 | ExprNode | (unique, 0x10000113, 8) (register, 0x4088, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x3adef0 | 146 |
| expr_293 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_294 | StmtNode | load | 0x3adef0 | 147 |
| expr_295 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x3adef0 | 148 |
| expr_297 | ExprNode | (register, 0x4020, 8) (unique, 0x49f00, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x3adef0 | 149 |
| expr_299 | ExprNode | (register, 0x4008, 8) (unique, 0x10000113, 8), (unique, 0x1000011b, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x3adef0 | 150 |
| expr_301 | ExprNode | (register, 0x4018, 8) (register, 0x4018, 8), (unique, 0x24100, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x3adef0 | 151 |
| expr_303 | ExprNode | (register, 0x4090, 8) (register, 0x4090, 8), (unique, 0x24100, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x3adef0 | 152 |
| expr_305 | ExprNode | (register, 0x4010, 4) (register, 0x4010, 4), (unique, 0x78c00, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x3adef4 | 153 |
| expr_307 | ExprNode | (unique, 0x78c00, 4) (register, 0x4010, 4), (const, 0x1, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x3adef8 | 154 |
| expr_309 | ExprNode | (unique, 0x24100, 8) (register, 0x4018, 8), (register, 0x4020, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x3adefc | 155 |
| expr_311 | ExprNode | (unique, 0x24100, 8) (unique, 0x24100, 8), (register, 0x4090, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x3adf00 | 156 |
| expr_313 | ExprNode | (unique, 0x31300, 1) (unique, 0x78c00, 4), (const, 0x0, 4) | — | — |
| stmt_314 | StmtNode | branch | 0x3adf00 | 157 |
| expr_315 | ExprNode | None (ram, 0x3adef0, 1), (unique, 0x31300, 1) | — | — |
| stmt_316 | StmtNode | assignment | 0x3adf00 | 158 |
| expr_317 | ExprNode | (unique, 0x1000011b, 8) (register, 0x4008, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x3adf08 | 159 |
| expr_319 | ExprNode | (unique, 0x23700, 8) (register, 0x4088, 8), (unique, 0x100000e1, 8), (const, ... | — | — |
| stmt_320 | StmtNode | assignment | 0x3adf08 | 160 |
| expr_321 | ExprNode | (unique, 0x100000e1, 8) (register, 0x4000, 8), (const, 0x1, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x3adf0c | 161 |
| expr_323 | ExprNode | (register, 0x4018, 8) (unique, 0x24100, 8), (unique, 0x24100, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x3adf0c | 162 |
| expr_325 | ExprNode | (register, 0x4088, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x3adf0c | 163 |
| expr_327 | ExprNode | (register, 0x4090, 8) (unique, 0x24100, 8), (unique, 0x24100, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x3adf2c | 164 |
| expr_329 | ExprNode | (register, 0x4018, 8) (register, 0x4018, 8), (const, 0xfff1, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x3adf30 | 165 |
| expr_331 | ExprNode | (register, 0x4090, 8) (register, 0x4090, 8), (const, 0xfff1, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x3adf3c | 166 |
| expr_333 | ExprNode | (unique, 0x10000133, 8) (register, 0x4088, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x3adf3c | 167 |
| expr_335 | ExprNode | (unique, 0x1000013f, 4) (unique, 0x79a00, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x3adf40 | 168 |
| expr_337 | ExprNode | (unique, 0x8800, 8) (unique, 0x100000f1, 8), (const, 0x10, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x3adf40 | 169 |
| expr_339 | ExprNode | (register, 0x4000, 8) (unique, 0x100000e9, 8), (unique, 0x8800, 8) | — | — |
| stmt_340 | StmtNode | return | 0x3adf44 | 170 |
| expr_341 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x3adf48 | 171 |
| expr_343 | ExprNode | (register, 0x4000, 8) (const, 0x1, 8) | — | — |
| stmt_344 | StmtNode | return | 0x3adf4c | 172 |
| expr_345 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3add7c | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 1 | 0x3add7c | if ((unique, 0x31600, 1)) goto (ram, 0x3adf48, 1) |  | (ram, 0x3adf48, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x3add80 | (register, 0x4018, 8) = int_and((register, 0x4000, 8), (const, 0xffff, 8)) | (register, 0x4018, 8) | (register, 0x4000, 8), (const, 0xffff, 8) | inferred |
| 3 | 0x3add84 | (unique, 0x82400, 8) = int_right((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x82400, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 4 | 0x3add84 | (register, 0x4090, 8) = int_and((unique, 0x82400, 8), (const, 0xffff, 8)) | (register, 0x4090, 8) | (unique, 0x82400, 8), (const, 0xffff, 8) | inferred |
| 5 | 0x3add88 | (unique, 0x100000f9, 1) = int_equal((unique, 0x10000102, 4), (const, 0x0, 4)) | (unique, 0x100000f9, 1) | (unique, 0x10000102, 4), (const, 0x0, 4) | inferred |
| 6 | 0x3add88 | if ((unique, 0x100000f9, 1)) goto (ram, 0x3adf40, 1) |  | (ram, 0x3adf40, 1), (unique, 0x100000f9, 1) | inferred |
| 7 | 0x3add88 | (unique, 0x100000e9, 8) = phi((register, 0x4018, 8), (register, 0x4018, 8)) | (unique, 0x100000e9, 8) | (register, 0x4018, 8), (register, 0x4018, 8) | inferred |
| 8 | 0x3add88 | (unique, 0x100000f1, 8) = phi((register, 0x4090, 8), (register, 0x4090, 8)) | (unique, 0x100000f1, 8) | (register, 0x4090, 8), (register, 0x4090, 8) | inferred |
| 9 | 0x3add88 | (unique, 0x100000fa, 8) = phi((unique, 0x1000012b, 8), (unique, 0x10000133, 8)) | (unique, 0x100000fa, 8) | (unique, 0x1000012b, 8), (unique, 0x10000133, 8) | inferred |
| 10 | 0x3add88 | (unique, 0x10000102, 4) = phi((unique, 0x1000013b, 4), (unique, 0x1000013f, 4)) | (unique, 0x10000102, 4) | (unique, 0x1000013b, 4), (unique, 0x1000013f, 4) | inferred |
| 11 | 0x3add88 | (unique, 0x1000012b, 8) = copy((register, 0x4008, 8)) | (unique, 0x1000012b, 8) | (register, 0x4008, 8) | inferred |
| 12 | 0x3add88 | (unique, 0x1000013b, 4) = copy((register, 0x4010, 4)) | (unique, 0x1000013b, 4) | (register, 0x4010, 4) | inferred |
| 13 | 0x3addb8 | (unique, 0x50c00, 4) = int_right((unique, 0x10000102, 4), (const, 0x4, 4)) | (unique, 0x50c00, 4) | (unique, 0x10000102, 4), (const, 0x4, 4) | inferred |
| 14 | 0x3addbc | (register, 0x105, 1) = int_less((const, 0x15a, 4), (unique, 0x50c00, 4)) | (register, 0x105, 1) | (const, 0x15a, 4), (unique, 0x50c00, 4) | inferred |
| 15 | 0x3addc0 | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 16 | 0x3addc0 | (unique, 0x3b200, 4) = phi((unique, 0x1000010b, 4), (unique, 0x1000010f, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000010b, 4), (unique, 0x1000010f, 4) | inferred |
| 17 | 0x3addc0 | (register, 0x4040, 4) = copy((const, 0x15b0, 4)) | (register, 0x4040, 4) | (const, 0x15b0, 4) | inferred |
| 18 | 0x3addc0 | (unique, 0x1000010b, 4) = copy((unique, 0x10000102, 4)) | (unique, 0x1000010b, 4) | (unique, 0x10000102, 4) | inferred |
| 19 | 0x3addc0 | (unique, 0x1000010f, 4) = copy((register, 0x4040, 4)) | (unique, 0x1000010f, 4) | (register, 0x4040, 4) | inferred |
| 20 | 0x3addc8 | (unique, 0x79a00, 4) = (unique, 0x10000102, 4) - (unique, 0x3b200, 4) | (unique, 0x79a00, 4) | (unique, 0x10000102, 4), (unique, 0x3b200, 4) | exact |
| 21 | 0x3addcc | (unique, 0x2400, 1) = int_sless((unique, 0x10000143, 4), (const, 0x10, 4)) | (unique, 0x2400, 1) | (unique, 0x10000143, 4), (const, 0x10, 4) | inferred |
| 22 | 0x3addcc | if ((unique, 0x2400, 1)) goto (ram, 0x3adee4, 1) |  | (ram, 0x3adee4, 1), (unique, 0x2400, 1) | inferred |
| 23 | 0x3addcc | (unique, 0x10000143, 4) = cast((unique, 0x3b200, 4)) | (unique, 0x10000143, 4) | (unique, 0x3b200, 4) | inferred |
| 24 | 0x3addd0 | (register, 0x105, 1) = int_less((const, 0x15a, 4), (unique, 0x50c00, 4)) | (register, 0x105, 1) | (const, 0x15a, 4), (unique, 0x50c00, 4) | inferred |
| 25 | 0x3addd4 | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 26 | 0x3addd4 | (unique, 0x3b200, 4) = copy((const, 0x15b0, 4)) | (unique, 0x3b200, 4) | (const, 0x15b0, 4) | inferred |
| 27 | 0x3addd4 | (unique, 0x3b200, 4) = phi((unique, 0x10000107, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000107, 4), (unique, 0x3b200, 4) | inferred |
| 28 | 0x3addd4 | (unique, 0x10000107, 4) = copy((unique, 0x10000102, 4)) | (unique, 0x10000107, 4) | (unique, 0x10000102, 4) | inferred |
| 29 | 0x3addd8 | (unique, 0x56300, 4) = int_negate((unique, 0x10000102, 4)) | (unique, 0x56300, 4) | (unique, 0x10000102, 4) | inferred |
| 30 | 0x3adde0 | (unique, 0x3d00, 1) = int_sless((const, 0x1e, 4), (unique, 0x10000147, 4)) | (unique, 0x3d00, 1) | (const, 0x1e, 4), (unique, 0x10000147, 4) | inferred |
| 31 | 0x3adde0 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 32 | 0x3adde0 | (unique, 0x3b200, 4) = copy((const, 0x1f, 4)) | (unique, 0x3b200, 4) | (const, 0x1f, 4) | inferred |
| 33 | 0x3adde0 | (unique, 0x3b200, 4) = phi((unique, 0x3b200, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x3b200, 4), (unique, 0x3b200, 4) | inferred |
| 34 | 0x3adde0 | (unique, 0x10000147, 4) = cast((unique, 0x3b200, 4)) | (unique, 0x10000147, 4) | (unique, 0x3b200, 4) | inferred |
| 35 | 0x3adde8 | (unique, 0x79a00, 4) = (const, 0xe, 4) - (unique, 0x3b200, 4) | (unique, 0x79a00, 4) | (const, 0xe, 4), (unique, 0x3b200, 4) | exact |
| 36 | 0x3addec | (unique, 0x3900, 1) = int_less((const, 0xffffea4f, 4), (unique, 0x56300, 4)) | (unique, 0x3900, 1) | (const, 0xffffea4f, 4), (unique, 0x56300, 4) | inferred |
| 37 | 0x3addec | if ((unique, 0x3900, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3900, 1) | inferred |
| 38 | 0x3addec | (unique, 0x3cc00, 4) = int_negate((unique, 0x10000102, 4)) | (unique, 0x3cc00, 4) | (unique, 0x10000102, 4) | inferred |
| 39 | 0x3addec | (unique, 0x3cc00, 4) = phi((register, 0x4058, 4), (unique, 0x3cc00, 4)) | (unique, 0x3cc00, 4) | (register, 0x4058, 4), (unique, 0x3cc00, 4) | inferred |
| 40 | 0x3addec | (register, 0x4058, 4) = copy((const, 0xffffea4f, 4)) | (register, 0x4058, 4) | (const, 0xffffea4f, 4) | inferred |
| 41 | 0x3addf0 | (unique, 0x79a00, 4) = (unique, 0x79a00, 4) - (unique, 0x3cc00, 4) | (unique, 0x79a00, 4) | (unique, 0x79a00, 4), (unique, 0x3cc00, 4) | exact |
| 42 | 0x3addf4 | (unique, 0x24300, 4) = int_and((unique, 0x79a00, 4), (const, 0xfffffff0, 4)) | (unique, 0x24300, 4) | (unique, 0x79a00, 4), (const, 0xfffffff0, 4) | inferred |
| 43 | 0x3addf4 | (register, 0x4010, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4010, 8) | (unique, 0x24300, 4) | inferred |
| 44 | 0x3addfc | (unique, 0x23700, 8) = ptradd((unique, 0x100000fa, 8), (unique, 0x100000d9, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x100000fa, 8), (unique, 0x100000d9, 8), (const, 0x1, 8) | inferred |
| 45 | 0x3addfc | (unique, 0x100000d9, 8) = (register, 0x4010, 8) + (const, 0x10, 8) | (unique, 0x100000d9, 8) | (register, 0x4010, 8), (const, 0x10, 8) | exact |
| 46 | 0x3ade00 | (unique, 0x79a00, 4) = (const, 0xf, 4) - (unique, 0x3cc00, 4) | (unique, 0x79a00, 4) | (const, 0xf, 4), (unique, 0x3cc00, 4) | exact |
| 47 | 0x3ade04 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 48 | 0x3ade04 | (register, 0x4028, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4028, 8) | (unique, 0x4a100, 1) | inferred |
| 49 | 0x3ade04 | (register, 0x4008, 8) = phi((unique, 0x100000fa, 8), (unique, 0x23700, 8)) | (register, 0x4008, 8) | (unique, 0x100000fa, 8), (unique, 0x23700, 8) | inferred |
| 50 | 0x3ade04 | (register, 0x4018, 8) = phi((unique, 0x100000e9, 8), (unique, 0x24100, 8)) | (register, 0x4018, 8) | (unique, 0x100000e9, 8), (unique, 0x24100, 8) | inferred |
| 51 | 0x3ade04 | (register, 0x4090, 8) = phi((unique, 0x100000f1, 8), (unique, 0x24100, 8)) | (register, 0x4090, 8) | (unique, 0x100000f1, 8), (unique, 0x24100, 8) | inferred |
| 52 | 0x3ade04 | (register, 0x4020, 4) = phi((unique, 0x79a00, 4), (unique, 0x78c00, 4)) | (register, 0x4020, 4) | (unique, 0x79a00, 4), (unique, 0x78c00, 4) | inferred |
| 53 | 0x3ade08 | (unique, 0xbc00, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 54 | 0x3ade08 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 55 | 0x3ade08 | (register, 0x4030, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4030, 8) | (unique, 0x4a100, 1) | inferred |
| 56 | 0x3ade0c | (unique, 0x78c00, 4) = (register, 0x4020, 4) + (const, 0xfffffff0, 4) | (unique, 0x78c00, 4) | (register, 0x4020, 4), (const, 0xfffffff0, 4) | exact |
| 57 | 0x3ade14 | (unique, 0x24100, 8) = (register, 0x4018, 8) + (register, 0x4028, 8) | (unique, 0x24100, 8) | (register, 0x4018, 8), (register, 0x4028, 8) | exact |
| 58 | 0x3ade18 | (unique, 0xbc00, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 59 | 0x3ade18 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 60 | 0x3ade18 | (register, 0x4028, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4028, 8) | (unique, 0x4a100, 1) | inferred |
| 61 | 0x3ade1c | (unique, 0x24100, 8) = (unique, 0x24100, 8) + (register, 0x4090, 8) | (unique, 0x24100, 8) | (unique, 0x24100, 8), (register, 0x4090, 8) | exact |
| 62 | 0x3ade20 | (unique, 0x24100, 8) = (unique, 0x24100, 8) + (register, 0x4030, 8) | (unique, 0x24100, 8) | (unique, 0x24100, 8), (register, 0x4030, 8) | exact |
| 63 | 0x3ade24 | (unique, 0xbc00, 8) = ptradd((register, 0x4008, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 64 | 0x3ade24 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 65 | 0x3ade24 | (register, 0x4030, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4030, 8) | (unique, 0x4a100, 1) | inferred |
| 66 | 0x3ade28 | (unique, 0x24100, 8) = (unique, 0x24100, 8) + (unique, 0x24100, 8) | (unique, 0x24100, 8) | (unique, 0x24100, 8), (unique, 0x24100, 8) | exact |
| 67 | 0x3ade2c | (unique, 0x24100, 8) = (unique, 0x24100, 8) + (register, 0x4028, 8) | (unique, 0x24100, 8) | (unique, 0x24100, 8), (register, 0x4028, 8) | exact |
| 68 | 0x3ade30 | (unique, 0xbc00, 8) = ptradd((register, 0x4008, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 69 | 0x3ade30 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 70 | 0x3ade30 | (register, 0x4028, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4028, 8) | (unique, 0x4a100, 1) | inferred |
| 71 | 0x3ade34 | (unique, 0x24100, 8) = (unique, 0x24100, 8) + (unique, 0x24100, 8) | (unique, 0x24100, 8) | (unique, 0x24100, 8), (unique, 0x24100, 8) | exact |
| 72 | 0x3ade38 | (unique, 0x24100, 8) = (unique, 0x24100, 8) + (register, 0x4030, 8) | (unique, 0x24100, 8) | (unique, 0x24100, 8), (register, 0x4030, 8) | exact |
| 73 | 0x3ade3c | (unique, 0xbc00, 8) = ptradd((register, 0x4008, 8), (const, 0x5, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x5, 8), (const, 0x1, 8) | inferred |
| 74 | 0x3ade3c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 75 | 0x3ade3c | (register, 0x4030, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4030, 8) | (unique, 0x4a100, 1) | inferred |
| 76 | 0x3ade40 | (unique, 0x24100, 8) = (unique, 0x24100, 8) + (unique, 0x24100, 8) | (unique, 0x24100, 8) | (unique, 0x24100, 8), (unique, 0x24100, 8) | exact |
| 77 | 0x3ade44 | (unique, 0x24100, 8) = (unique, 0x24100, 8) + (register, 0x4028, 8) | (unique, 0x24100, 8) | (unique, 0x24100, 8), (register, 0x4028, 8) | exact |
| 78 | 0x3ade48 | (unique, 0xbc00, 8) = ptradd((register, 0x4008, 8), (const, 0x6, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x6, 8), (const, 0x1, 8) | inferred |
| 79 | 0x3ade48 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 80 | 0x3ade48 | (register, 0x4028, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4028, 8) | (unique, 0x4a100, 1) | inferred |
| 81 | 0x3ade4c | (unique, 0x24100, 8) = (unique, 0x24100, 8) + (unique, 0x24100, 8) | (unique, 0x24100, 8) | (unique, 0x24100, 8), (unique, 0x24100, 8) | exact |
| 82 | 0x3ade50 | (unique, 0x24100, 8) = (unique, 0x24100, 8) + (register, 0x4030, 8) | (unique, 0x24100, 8) | (unique, 0x24100, 8), (register, 0x4030, 8) | exact |
| 83 | 0x3ade54 | (unique, 0xbc00, 8) = ptradd((register, 0x4008, 8), (const, 0x7, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x7, 8), (const, 0x1, 8) | inferred |
| 84 | 0x3ade54 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 85 | 0x3ade54 | (register, 0x4030, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4030, 8) | (unique, 0x4a100, 1) | inferred |
| 86 | 0x3ade58 | (unique, 0x24100, 8) = (unique, 0x24100, 8) + (unique, 0x24100, 8) | (unique, 0x24100, 8) | (unique, 0x24100, 8), (unique, 0x24100, 8) | exact |
| 87 | 0x3ade5c | (unique, 0x24100, 8) = (unique, 0x24100, 8) + (register, 0x4028, 8) | (unique, 0x24100, 8) | (unique, 0x24100, 8), (register, 0x4028, 8) | exact |
| 88 | 0x3ade60 | (unique, 0xbc00, 8) = ptradd((register, 0x4008, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 89 | 0x3ade60 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 90 | 0x3ade60 | (register, 0x4028, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4028, 8) | (unique, 0x4a100, 1) | inferred |
| 91 | 0x3ade64 | (unique, 0x24100, 8) = (unique, 0x24100, 8) + (unique, 0x24100, 8) | (unique, 0x24100, 8) | (unique, 0x24100, 8), (unique, 0x24100, 8) | exact |
| 92 | 0x3ade68 | (unique, 0x24100, 8) = (unique, 0x24100, 8) + (register, 0x4030, 8) | (unique, 0x24100, 8) | (unique, 0x24100, 8), (register, 0x4030, 8) | exact |
| 93 | 0x3ade6c | (unique, 0xbc00, 8) = ptradd((register, 0x4008, 8), (const, 0x9, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x9, 8), (const, 0x1, 8) | inferred |
| 94 | 0x3ade6c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 95 | 0x3ade6c | (register, 0x4030, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4030, 8) | (unique, 0x4a100, 1) | inferred |
| 96 | 0x3ade70 | (unique, 0x24100, 8) = (unique, 0x24100, 8) + (unique, 0x24100, 8) | (unique, 0x24100, 8) | (unique, 0x24100, 8), (unique, 0x24100, 8) | exact |
| 97 | 0x3ade74 | (unique, 0x24100, 8) = (unique, 0x24100, 8) + (register, 0x4028, 8) | (unique, 0x24100, 8) | (unique, 0x24100, 8), (register, 0x4028, 8) | exact |
| 98 | 0x3ade78 | (unique, 0xbc00, 8) = ptradd((register, 0x4008, 8), (const, 0xa, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0xa, 8), (const, 0x1, 8) | inferred |
| 99 | 0x3ade78 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 100 | 0x3ade78 | (register, 0x4028, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4028, 8) | (unique, 0x4a100, 1) | inferred |
| 101 | 0x3ade7c | (unique, 0x24100, 8) = (unique, 0x24100, 8) + (unique, 0x24100, 8) | (unique, 0x24100, 8) | (unique, 0x24100, 8), (unique, 0x24100, 8) | exact |
| 102 | 0x3ade80 | (unique, 0x24100, 8) = (unique, 0x24100, 8) + (register, 0x4030, 8) | (unique, 0x24100, 8) | (unique, 0x24100, 8), (register, 0x4030, 8) | exact |
| 103 | 0x3ade84 | (unique, 0xbc00, 8) = ptradd((register, 0x4008, 8), (const, 0xb, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0xb, 8), (const, 0x1, 8) | inferred |
| 104 | 0x3ade84 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 105 | 0x3ade84 | (register, 0x4030, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4030, 8) | (unique, 0x4a100, 1) | inferred |
| 106 | 0x3ade88 | (unique, 0x24100, 8) = (unique, 0x24100, 8) + (unique, 0x24100, 8) | (unique, 0x24100, 8) | (unique, 0x24100, 8), (unique, 0x24100, 8) | exact |
| 107 | 0x3ade8c | (unique, 0x24100, 8) = (unique, 0x24100, 8) + (register, 0x4028, 8) | (unique, 0x24100, 8) | (unique, 0x24100, 8), (register, 0x4028, 8) | exact |
| 108 | 0x3ade90 | (unique, 0xbc00, 8) = ptradd((register, 0x4008, 8), (const, 0xc, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0xc, 8), (const, 0x1, 8) | inferred |
| 109 | 0x3ade90 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 110 | 0x3ade90 | (register, 0x4028, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4028, 8) | (unique, 0x4a100, 1) | inferred |
| 111 | 0x3ade94 | (unique, 0x24100, 8) = (unique, 0x24100, 8) + (unique, 0x24100, 8) | (unique, 0x24100, 8) | (unique, 0x24100, 8), (unique, 0x24100, 8) | exact |
| 112 | 0x3ade98 | (unique, 0x24100, 8) = (unique, 0x24100, 8) + (register, 0x4030, 8) | (unique, 0x24100, 8) | (unique, 0x24100, 8), (register, 0x4030, 8) | exact |
| 113 | 0x3ade9c | (unique, 0xbc00, 8) = ptradd((register, 0x4008, 8), (const, 0xd, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0xd, 8), (const, 0x1, 8) | inferred |
| 114 | 0x3ade9c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 115 | 0x3ade9c | (register, 0x4030, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4030, 8) | (unique, 0x4a100, 1) | inferred |
| 116 | 0x3adea0 | (unique, 0x24100, 8) = (unique, 0x24100, 8) + (unique, 0x24100, 8) | (unique, 0x24100, 8) | (unique, 0x24100, 8), (unique, 0x24100, 8) | exact |
| 117 | 0x3adea4 | (unique, 0x24100, 8) = (unique, 0x24100, 8) + (register, 0x4028, 8) | (unique, 0x24100, 8) | (unique, 0x24100, 8), (register, 0x4028, 8) | exact |
| 118 | 0x3adea8 | (unique, 0xbc00, 8) = ptradd((register, 0x4008, 8), (const, 0xe, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0xe, 8), (const, 0x1, 8) | inferred |
| 119 | 0x3adea8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 120 | 0x3adea8 | (register, 0x4028, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4028, 8) | (unique, 0x4a100, 1) | inferred |
| 121 | 0x3adeac | (unique, 0x24100, 8) = (unique, 0x24100, 8) + (unique, 0x24100, 8) | (unique, 0x24100, 8) | (unique, 0x24100, 8), (unique, 0x24100, 8) | exact |
| 122 | 0x3adeb0 | (unique, 0x24100, 8) = (unique, 0x24100, 8) + (register, 0x4030, 8) | (unique, 0x24100, 8) | (unique, 0x24100, 8), (register, 0x4030, 8) | exact |
| 123 | 0x3adeb4 | (unique, 0x24100, 8) = (unique, 0x24100, 8) + (unique, 0x24100, 8) | (unique, 0x24100, 8) | (unique, 0x24100, 8), (unique, 0x24100, 8) | exact |
| 124 | 0x3adeb8 | (unique, 0x24100, 8) = (unique, 0x24100, 8) + (register, 0x4028, 8) | (unique, 0x24100, 8) | (unique, 0x24100, 8), (register, 0x4028, 8) | exact |
| 125 | 0x3adebc | (unique, 0xbc00, 8) = ptradd((register, 0x4008, 8), (const, 0xf, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0xf, 8), (const, 0x1, 8) | inferred |
| 126 | 0x3adebc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 127 | 0x3adebc | (register, 0x4028, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4028, 8) | (unique, 0x4a100, 1) | inferred |
| 128 | 0x3adec0 | (unique, 0x24100, 8) = (unique, 0x24100, 8) + (unique, 0x24100, 8) | (unique, 0x24100, 8) | (unique, 0x24100, 8), (unique, 0x24100, 8) | exact |
| 129 | 0x3adec4 | (unique, 0x23700, 8) = ptradd((register, 0x4008, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 130 | 0x3adec8 | (unique, 0x24100, 8) = (unique, 0x24100, 8) + (register, 0x4028, 8) | (unique, 0x24100, 8) | (unique, 0x24100, 8), (register, 0x4028, 8) | exact |
| 131 | 0x3adecc | (unique, 0x24100, 8) = (unique, 0x24100, 8) + (unique, 0x24100, 8) | (unique, 0x24100, 8) | (unique, 0x24100, 8), (unique, 0x24100, 8) | exact |
| 132 | 0x3aded0 | (unique, 0x2800, 1) = int_sless((const, 0x1f, 4), (unique, 0x78c00, 4)) | (unique, 0x2800, 1) | (const, 0x1f, 4), (unique, 0x78c00, 4) | inferred |
| 133 | 0x3aded0 | if ((unique, 0x2800, 1)) goto (ram, 0x3ade04, 1) |  | (ram, 0x3ade04, 1), (unique, 0x2800, 1) | inferred |
| 134 | 0x3aded4 | (unique, 0x79a00, 4) = (const, 0xffffffef, 4) - (unique, 0x3cc00, 4) | (unique, 0x79a00, 4) | (const, 0xffffffef, 4), (unique, 0x3cc00, 4) | exact |
| 135 | 0x3aded8 | (unique, 0x79a00, 4) = (unique, 0x79a00, 4) - (unique, 0x24300, 4) | (unique, 0x79a00, 4) | (unique, 0x79a00, 4), (unique, 0x24300, 4) | exact |
| 136 | 0x3adedc | (unique, 0x31300, 1) = int_notequal((unique, 0x79a00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x79a00, 4), (const, 0x0, 4) | inferred |
| 137 | 0x3adedc | if ((unique, 0x31300, 1)) goto (ram, 0x3adee8, 1) |  | (ram, 0x3adee8, 1), (unique, 0x31300, 1) | inferred |
| 138 | 0x3adedc | (unique, 0x10000123, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000123, 8) | (unique, 0x23700, 8) | inferred |
| 139 | 0x3adee8 | (unique, 0x78c00, 4) = (register, 0x4010, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4010, 4), (const, 0x1, 4) | exact |
| 140 | 0x3adee8 | (register, 0x4000, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x4000, 8) | (unique, 0x78c00, 4) | inferred |
| 141 | 0x3adee8 | (register, 0x4018, 8) = phi((unique, 0x24100, 8), (unique, 0x100000e9, 8)) | (register, 0x4018, 8) | (unique, 0x24100, 8), (unique, 0x100000e9, 8) | inferred |
| 142 | 0x3adee8 | (register, 0x4088, 8) = phi((unique, 0x10000123, 8), (unique, 0x100000fa, 8)) | (register, 0x4088, 8) | (unique, 0x10000123, 8), (unique, 0x100000fa, 8) | inferred |
| 143 | 0x3adee8 | (register, 0x4090, 8) = phi((unique, 0x24100, 8), (unique, 0x100000f1, 8)) | (register, 0x4090, 8) | (unique, 0x24100, 8), (unique, 0x100000f1, 8) | inferred |
| 144 | 0x3adee8 | (register, 0x4010, 4) = phi((unique, 0x79a00, 4), (unique, 0x10000102, 4)) | (register, 0x4010, 4) | (unique, 0x79a00, 4), (unique, 0x10000102, 4) | inferred |
| 145 | 0x3adeec | (unique, 0x10000113, 8) = copy((register, 0x4088, 8)) | (unique, 0x10000113, 8) | (register, 0x4088, 8) | inferred |
| 146 | 0x3adef0 | (register, 0x4008, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 147 | 0x3adef0 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 148 | 0x3adef0 | (register, 0x4020, 8) = int_zext((unique, 0x49f00, 1)) | (register, 0x4020, 8) | (unique, 0x49f00, 1) | inferred |
| 149 | 0x3adef0 | (register, 0x4008, 8) = phi((unique, 0x10000113, 8), (unique, 0x1000011b, 8)) | (register, 0x4008, 8) | (unique, 0x10000113, 8), (unique, 0x1000011b, 8) | inferred |
| 150 | 0x3adef0 | (register, 0x4018, 8) = phi((register, 0x4018, 8), (unique, 0x24100, 8)) | (register, 0x4018, 8) | (register, 0x4018, 8), (unique, 0x24100, 8) | inferred |
| 151 | 0x3adef0 | (register, 0x4090, 8) = phi((register, 0x4090, 8), (unique, 0x24100, 8)) | (register, 0x4090, 8) | (register, 0x4090, 8), (unique, 0x24100, 8) | inferred |
| 152 | 0x3adef0 | (register, 0x4010, 4) = phi((register, 0x4010, 4), (unique, 0x78c00, 4)) | (register, 0x4010, 4) | (register, 0x4010, 4), (unique, 0x78c00, 4) | inferred |
| 153 | 0x3adef4 | (unique, 0x78c00, 4) = (register, 0x4010, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4010, 4), (const, 0x1, 4) | exact |
| 154 | 0x3adef8 | (unique, 0x24100, 8) = (register, 0x4018, 8) + (register, 0x4020, 8) | (unique, 0x24100, 8) | (register, 0x4018, 8), (register, 0x4020, 8) | exact |
| 155 | 0x3adefc | (unique, 0x24100, 8) = (unique, 0x24100, 8) + (register, 0x4090, 8) | (unique, 0x24100, 8) | (unique, 0x24100, 8), (register, 0x4090, 8) | exact |
| 156 | 0x3adf00 | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 157 | 0x3adf00 | if ((unique, 0x31300, 1)) goto (ram, 0x3adef0, 1) |  | (ram, 0x3adef0, 1), (unique, 0x31300, 1) | inferred |
| 158 | 0x3adf00 | (unique, 0x1000011b, 8) = copy((register, 0x4008, 8)) | (unique, 0x1000011b, 8) | (register, 0x4008, 8) | inferred |
| 159 | 0x3adf08 | (unique, 0x23700, 8) = ptradd((register, 0x4088, 8), (unique, 0x100000e1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4088, 8), (unique, 0x100000e1, 8), (const, 0x1, 8) | inferred |
| 160 | 0x3adf08 | (unique, 0x100000e1, 8) = (register, 0x4000, 8) + (const, 0x1, 8) | (unique, 0x100000e1, 8) | (register, 0x4000, 8), (const, 0x1, 8) | exact |
| 161 | 0x3adf0c | (register, 0x4018, 8) = phi((unique, 0x24100, 8), (unique, 0x24100, 8)) | (register, 0x4018, 8) | (unique, 0x24100, 8), (unique, 0x24100, 8) | inferred |
| 162 | 0x3adf0c | (register, 0x4088, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4088, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 163 | 0x3adf0c | (register, 0x4090, 8) = phi((unique, 0x24100, 8), (unique, 0x24100, 8)) | (register, 0x4090, 8) | (unique, 0x24100, 8), (unique, 0x24100, 8) | inferred |
| 164 | 0x3adf2c | (register, 0x4018, 8) = int_rem((register, 0x4018, 8), (const, 0xfff1, 8)) | (register, 0x4018, 8) | (register, 0x4018, 8), (const, 0xfff1, 8) | inferred |
| 165 | 0x3adf30 | (register, 0x4090, 8) = int_rem((register, 0x4090, 8), (const, 0xfff1, 8)) | (register, 0x4090, 8) | (register, 0x4090, 8), (const, 0xfff1, 8) | inferred |
| 166 | 0x3adf3c | (unique, 0x10000133, 8) = copy((register, 0x4088, 8)) | (unique, 0x10000133, 8) | (register, 0x4088, 8) | inferred |
| 167 | 0x3adf3c | (unique, 0x1000013f, 4) = copy((unique, 0x79a00, 4)) | (unique, 0x1000013f, 4) | (unique, 0x79a00, 4) | inferred |
| 168 | 0x3adf40 | (unique, 0x8800, 8) = int_left((unique, 0x100000f1, 8), (const, 0x10, 4)) | (unique, 0x8800, 8) | (unique, 0x100000f1, 8), (const, 0x10, 4) | inferred |
| 169 | 0x3adf40 | (register, 0x4000, 8) = int_or((unique, 0x100000e9, 8), (unique, 0x8800, 8)) | (register, 0x4000, 8) | (unique, 0x100000e9, 8), (unique, 0x8800, 8) | inferred |
| 170 | 0x3adf44 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 171 | 0x3adf48 | (register, 0x4000, 8) = copy((const, 0x1, 8)) | (register, 0x4000, 8) | (const, 0x1, 8) | inferred |
| 172 | 0x3adf4c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x3add7c\n0x3add7c"]
    BB1["Block 1\n0x3adf48\n0x3adf4c"]
    BB2["Block 2\n0x3add80\n0x3add88"]
    BB3["Block 3\n0x3add88\n0x3add88"]
    BB4["Block 4\n0x3addb8\n0x3addc0"]
    BB5["Block 5\n0x3addc0\n0x3addc0"]
    BB6["Block 6\n0x3addc0\n0x3addcc"]
    BB7["Block 7\n0x3addd0\n0x3addd4"]
    BB8["Block 8\n0x3addd4\n0x3addd4"]
    BB9["Block 9\n0x3addd4\n0x3adde0"]
    BB10["Block 10\n0x3adde0\n0x3adde0"]
    BB11["Block 11\n0x3adde0\n0x3addec"]
    BB12["Block 12\n0x3addec\n0x3addec"]
    BB13["Block 13\n0x3addec\n0x3ade00"]
    BB14["Block 14\n0x3ade04\n0x3aded0"]
    BB15["Block 15\n0x3aded4\n0x3adedc"]
    BB16["Block 16\n0x3adee8\n0x3adeec"]
    BB17["Block 17\n0x3adef0\n0x3adf00"]
    BB18["Block 18\n0x3adf04\n0x3adf08"]
    BB19["Block 19\n0x3adf0c\n0x3adf3c"]
    BB20["Block 20\n0x3adf40\n0x3adf44"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB20
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB16
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB14
    BB15 -->|"branch false"| BB19
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB17
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3add7c | 0x3add7c | 0 | 2 |
| 1 | 0x3adf48 | 0x3adf4c | 1 | 0 |
| 2 | 0x3add80 | 0x3add88 | 1 | 1 |
| 3 | 0x3add88 | 0x3add88 | 2 | 2 |
| 4 | 0x3addb8 | 0x3addc0 | 1 | 2 |
| 5 | 0x3addc0 | 0x3addc0 | 1 | 1 |
| 6 | 0x3addc0 | 0x3addcc | 2 | 2 |
| 7 | 0x3addd0 | 0x3addd4 | 1 | 2 |
| 8 | 0x3addd4 | 0x3addd4 | 1 | 1 |
| 9 | 0x3addd4 | 0x3adde0 | 2 | 2 |
| 10 | 0x3adde0 | 0x3adde0 | 1 | 1 |
| 11 | 0x3adde0 | 0x3addec | 2 | 2 |
| 12 | 0x3addec | 0x3addec | 1 | 1 |
| 13 | 0x3addec | 0x3ade00 | 2 | 1 |
| 14 | 0x3ade04 | 0x3aded0 | 2 | 2 |
| 15 | 0x3aded4 | 0x3adedc | 1 | 2 |
| 16 | 0x3adee8 | 0x3adeec | 2 | 1 |
| 17 | 0x3adef0 | 0x3adf00 | 2 | 2 |
| 18 | 0x3adf04 | 0x3adf08 | 1 | 1 |
| 19 | 0x3adf0c | 0x3adf3c | 2 | 1 |
| 20 | 0x3adf40 | 0x3adf44 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 15 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x3add7c\n0x3add7f"]
    BB1["Block 1\n0x3add80\n0x3add8b"]
    BB2["Block 2\n0x3add8c\n0x3addb7"]
    BB3["Block 3\n0x3addb8\n0x3addcf"]
    BB4["Block 4\n0x3addd0\n0x3ade03"]
    BB5["Block 5\n0x3ade04\n0x3aded3"]
    BB6["Block 6\n0x3aded4\n0x3adedf"]
    BB7["Block 7\n0x3adee0\n0x3adee3"]
    BB8["Block 8\n0x3adee4\n0x3adee7"]
    BB9["Block 9\n0x3adee8\n0x3adeef"]
    BB10["Block 10\n0x3adef0\n0x3adf03"]
    BB11["Block 11\n0x3adf04\n0x3adf0b"]
    BB12["Block 12\n0x3adf0c\n0x3adf3f"]
    BB13["Block 13\n0x3adf40\n0x3adf47"]
    BB14["Block 14\n0x3adf48\n0x3adf4f"]
    BB0 -->|"CONDITIONAL JUMP"| BB14
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB13
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB3
    BB12 -->|"FALL THROUGH"| BB13
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3add7c | 0x3add7f | 1 |
| 1 | 0x3add80 | 0x3add8b | 3 |
| 2 | 0x3add8c | 0x3addb7 | 11 |
| 3 | 0x3addb8 | 0x3addcf | 6 |
| 4 | 0x3addd0 | 0x3ade03 | 13 |
| 5 | 0x3ade04 | 0x3aded3 | 52 |
| 6 | 0x3aded4 | 0x3adedf | 3 |
| 7 | 0x3adee0 | 0x3adee3 | 1 |
| 8 | 0x3adee4 | 0x3adee7 | 1 |
| 9 | 0x3adee8 | 0x3adeef | 2 |
| 10 | 0x3adef0 | 0x3adf03 | 5 |
| 11 | 0x3adf04 | 0x3adf0b | 2 |
| 12 | 0x3adf0c | 0x3adf3f | 13 |
| 13 | 0x3adf40 | 0x3adf47 | 2 |
| 14 | 0x3adf48 | 0x3adf4f | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 3 | 4 |
| 6 | 7 |
| 13 | 14 |
| 14 | 15 |
| 16 | 17 |
| 17 | 18 |
| 3 | 20 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | adler | typedef uLong ulong |
| parameter | buf | Bytef * |
| parameter | len | typedef uInt uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    adler32["adler32"]
    adler32_caller["adler32"]
    adler32_caller --> adler32
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `adler32` | `—` | `0x330870` |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9494e8` | — | — | DATA | No | Yes |
| `0x951920` | — | — | DATA | No | Yes |
| `0x33087c` | adler32 | — | COMPUTED_CALL | Yes | Yes |
| `0x86a948` | — | — | INDIRECTION | No | Yes |
| `0x896f20` | — | — | DATA | No | Yes |
| `0x3b37d4` | inflateInit2_ | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x3adf48` | adler32 | adler32 | — | CONDITIONAL_JUMP | No | Yes |
