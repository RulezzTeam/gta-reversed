# Function: `crc32`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3ae0b4` |
| **Signature** | `uLong crc32(uLong crc, Bytef * buf, uInt len)` |
| **Return Type** | `typedef uLong ulong` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 69 |
| **Body Range** | `0x3ae0b4` .. `0x3ae1c7` |

## Function Metadata

**Comment:**

crc32.c:142
DWARF DIE: 194e4a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3ae0b4
 * Signature: uLong crc32(uLong crc, Bytef * buf, uInt len)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: byte * | byte
 * TYPE: uint | uint
 * TYPE: ulong | ulong
 * TYPE: typedef uLong ulong | typedef uLong ulong
 * TYPE: Bytef * | Bytef
 * TYPE: typedef uInt uint | typedef uInt uint
 */

/* crc32.c:142
   DWARF DIE: 194e4a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

uLong crc32(uLong crc,Bytef *buf,uInt len)

{
  byte *pbVar1;
  byte *pbVar2;
  uint uVar3;
  ulong uVar4;
  byte *pbVar5;
  
  if (buf == (Bytef *)0x0) {
    return 0;
  }
  uVar3 = len - 8;
  uVar4 = crc ^ 0xffffffff;
  if (7 < len) {
    pbVar5 = buf;
    do {
      len = len - 8;
      uVar4 = crc_table[uVar4 & 0xff ^ (ulong)*pbVar5] ^ uVar4 >> 8;
      uVar4 = crc_table[uVar4 & 0xff ^ (ulong)pbVar5[1]] ^ uVar4 >> 8;
      uVar4 = crc_table[uVar4 & 0xff ^ (ulong)pbVar5[2]] ^ uVar4 >> 8;
      uVar4 = crc_table[uVar4 & 0xff ^ (ulong)pbVar5[3]] ^ uVar4 >> 8;
      uVar4 = crc_table[uVar4 & 0xff ^ (ulong)pbVar5[4]] ^ uVar4 >> 8;
      pbVar1 = pbVar5 + 6;
      uVar4 = crc_table[uVar4 & 0xff ^ (ulong)pbVar5[5]] ^ uVar4 >> 8;
      pbVar2 = pbVar5 + 7;
      pbVar5 = pbVar5 + 8;
      uVar4 = crc_table[uVar4 & 0xff ^ (ulong)*pbVar1] ^ uVar4 >> 8;
      uVar4 = crc_table[uVar4 & 0xff ^ (ulong)*pbVar2] ^ uVar4 >> 8;
    } while (7 < len);
    buf = buf + (ulong)(uVar3 & 0xfffffff8) + 8;
    len = uVar3 & 7;
  }
  for (; len != 0; len = len - 1) {
    uVar4 = crc_table[uVar4 & 0xff ^ (ulong)*buf] ^ uVar4 >> 8;
    buf = buf + 1;
  }
  return uVar4 ^ 0xffffffff;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3ae0b4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x3ae0b4` | **CBRANCH** | `` | `(ram, 0x3ae1c0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3ae0b8` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x7, 4), (register, 0x4010, 4)` | Unsigned integer less-than (<) |
| 3 | `0x3ae0b8` | **INT_SUB** | `(unique, 0x7a800, 4)` | `(register, 0x4010, 4), (const, 0x8, 4)` | Integer subtraction |
| 4 | `0x3ae0bc` | **INT_XOR** | `(register, 0x4048, 8)` | `(register, 0x4000, 8), (const, 0xffffffff, 8)` | Bitwise exclusive OR |
| 5 | `0x3ae0c0` | **CBRANCH** | `` | `(ram, 0x3ae190, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 6 | `0x3ae0c4` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x7a800, 4), (const, 0xfffffff8, 4)` | Bitwise AND |
| 7 | `0x3ae0c4` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 8 | `0x3ae0cc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x8, 8)` | Integer addition |
| 9 | `0x3ae0d4` | **COPY** | `(unique, 0x100000bf, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 10 | `0x3ae0d8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4060, 8)` | Load value from memory address |
| 11 | `0x3ae0d8` | **INT_ZEXT** | `(register, 0x4068, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 12 | `0x3ae0d8` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x3ae0d8` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x100000bf, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x3ae0d8` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(register, 0x4010, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x3ae0dc` | **INT_AND** | `(register, 0x4070, 8)` | `(register, 0x4048, 8), (const, 0xff, 8)` | Bitwise AND |
| 16 | `0x3ae0e0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4010, 4), (const, 0x8, 4)` | Integer subtraction |
| 17 | `0x3ae0e8` | **INT_XOR** | `(register, 0x4068, 8)` | `(register, 0x4070, 8), (register, 0x4068, 8)` | Bitwise exclusive OR |
| 18 | `0x3ae0ec` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 19 | `0x3ae0ec` | **PTRSUB** | `(unique, 0x10000017, 8)` | `(const, 0x0, 8), (const, 0x8189d8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x3ae0ec` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000017, 8), (register, 0x4068, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x3ae0f0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x3ae0f0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 23 | `0x3ae0f0` | **INT_ZEXT** | `(register, 0x4070, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 24 | `0x3ae0f4` | **INT_RIGHT** | `(unique, 0x8a00, 8)` | `(register, 0x4048, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 25 | `0x3ae0f4` | **INT_XOR** | `(register, 0x4048, 8)` | `(register, 0x4068, 8), (unique, 0x8a00, 8)` | Bitwise exclusive OR |
| 26 | `0x3ae0f8` | **INT_AND** | `(register, 0x4068, 8)` | `(register, 0x4048, 8), (const, 0xff, 8)` | Bitwise AND |
| 27 | `0x3ae0fc` | **INT_XOR** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (register, 0x4070, 8)` | Bitwise exclusive OR |
| 28 | `0x3ae100` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 29 | `0x3ae100` | **PTRSUB** | `(unique, 0x1000001f, 8)` | `(const, 0x0, 8), (const, 0x8189d8, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x3ae100` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000001f, 8), (register, 0x4068, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x3ae104` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4060, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x3ae104` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 33 | `0x3ae104` | **INT_ZEXT** | `(register, 0x4070, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 34 | `0x3ae108` | **INT_RIGHT** | `(unique, 0x8a00, 8)` | `(register, 0x4048, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 35 | `0x3ae108` | **INT_XOR** | `(register, 0x4048, 8)` | `(register, 0x4068, 8), (unique, 0x8a00, 8)` | Bitwise exclusive OR |
| 36 | `0x3ae10c` | **INT_AND** | `(register, 0x4068, 8)` | `(register, 0x4048, 8), (const, 0xff, 8)` | Bitwise AND |
| 37 | `0x3ae110` | **INT_XOR** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (register, 0x4070, 8)` | Bitwise exclusive OR |
| 38 | `0x3ae114` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 39 | `0x3ae114` | **PTRSUB** | `(unique, 0x10000027, 8)` | `(const, 0x0, 8), (const, 0x8189d8, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x3ae114` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000027, 8), (register, 0x4068, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x3ae118` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4060, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x3ae118` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 43 | `0x3ae118` | **INT_ZEXT** | `(register, 0x4070, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 44 | `0x3ae11c` | **INT_RIGHT** | `(unique, 0x8a00, 8)` | `(register, 0x4048, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 45 | `0x3ae11c` | **INT_XOR** | `(register, 0x4048, 8)` | `(register, 0x4068, 8), (unique, 0x8a00, 8)` | Bitwise exclusive OR |
| 46 | `0x3ae120` | **INT_AND** | `(register, 0x4068, 8)` | `(register, 0x4048, 8), (const, 0xff, 8)` | Bitwise AND |
| 47 | `0x3ae124` | **INT_XOR** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (register, 0x4070, 8)` | Bitwise exclusive OR |
| 48 | `0x3ae128` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 49 | `0x3ae128` | **PTRSUB** | `(unique, 0x1000002f, 8)` | `(const, 0x0, 8), (const, 0x8189d8, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x3ae128` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000002f, 8), (register, 0x4068, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x3ae12c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4060, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x3ae12c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 53 | `0x3ae12c` | **INT_ZEXT** | `(register, 0x4070, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 54 | `0x3ae130` | **INT_RIGHT** | `(unique, 0x8a00, 8)` | `(register, 0x4048, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 55 | `0x3ae130` | **INT_XOR** | `(register, 0x4048, 8)` | `(register, 0x4068, 8), (unique, 0x8a00, 8)` | Bitwise exclusive OR |
| 56 | `0x3ae134` | **INT_AND** | `(register, 0x4068, 8)` | `(register, 0x4048, 8), (const, 0xff, 8)` | Bitwise AND |
| 57 | `0x3ae138` | **INT_XOR** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (register, 0x4070, 8)` | Bitwise exclusive OR |
| 58 | `0x3ae13c` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 59 | `0x3ae13c` | **PTRSUB** | `(unique, 0x10000037, 8)` | `(const, 0x0, 8), (const, 0x8189d8, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x3ae13c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000037, 8), (register, 0x4068, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x3ae140` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4060, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x3ae140` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 63 | `0x3ae140` | **INT_ZEXT** | `(register, 0x4070, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 64 | `0x3ae144` | **INT_RIGHT** | `(unique, 0x8a00, 8)` | `(register, 0x4048, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 65 | `0x3ae144` | **INT_XOR** | `(register, 0x4048, 8)` | `(register, 0x4068, 8), (unique, 0x8a00, 8)` | Bitwise exclusive OR |
| 66 | `0x3ae148` | **INT_AND** | `(register, 0x4068, 8)` | `(register, 0x4048, 8), (const, 0xff, 8)` | Bitwise AND |
| 67 | `0x3ae14c` | **INT_XOR** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (register, 0x4070, 8)` | Bitwise exclusive OR |
| 68 | `0x3ae150` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 69 | `0x3ae150` | **PTRSUB** | `(unique, 0x1000003f, 8)` | `(const, 0x0, 8), (const, 0x8189d8, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x3ae150` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000003f, 8), (register, 0x4068, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x3ae154` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4060, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x3ae154` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 73 | `0x3ae154` | **INT_ZEXT** | `(register, 0x4070, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 74 | `0x3ae158` | **INT_RIGHT** | `(unique, 0x8a00, 8)` | `(register, 0x4048, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 75 | `0x3ae158` | **INT_XOR** | `(register, 0x4048, 8)` | `(register, 0x4068, 8), (unique, 0x8a00, 8)` | Bitwise exclusive OR |
| 76 | `0x3ae15c` | **INT_AND** | `(register, 0x4068, 8)` | `(register, 0x4048, 8), (const, 0xff, 8)` | Bitwise AND |
| 77 | `0x3ae160` | **INT_XOR** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (register, 0x4070, 8)` | Bitwise exclusive OR |
| 78 | `0x3ae164` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 79 | `0x3ae164` | **PTRSUB** | `(unique, 0x10000047, 8)` | `(const, 0x0, 8), (const, 0x8189d8, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x3ae164` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000047, 8), (register, 0x4068, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x3ae168` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4060, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x3ae168` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 83 | `0x3ae168` | **INT_ZEXT** | `(register, 0x4070, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 84 | `0x3ae16c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 85 | `0x3ae170` | **INT_RIGHT** | `(unique, 0x8a00, 8)` | `(register, 0x4048, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 86 | `0x3ae170` | **INT_XOR** | `(register, 0x4048, 8)` | `(register, 0x4068, 8), (unique, 0x8a00, 8)` | Bitwise exclusive OR |
| 87 | `0x3ae174` | **INT_AND** | `(register, 0x4068, 8)` | `(register, 0x4048, 8), (const, 0xff, 8)` | Bitwise AND |
| 88 | `0x3ae178` | **INT_XOR** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (register, 0x4070, 8)` | Bitwise exclusive OR |
| 89 | `0x3ae17c` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 90 | `0x3ae17c` | **PTRSUB** | `(unique, 0x1000004f, 8)` | `(const, 0x0, 8), (const, 0x8189d8, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x3ae17c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000004f, 8), (register, 0x4068, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 92 | `0x3ae180` | **INT_RIGHT** | `(unique, 0x8a00, 8)` | `(register, 0x4048, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 93 | `0x3ae180` | **INT_XOR** | `(register, 0x4048, 8)` | `(register, 0x4068, 8), (unique, 0x8a00, 8)` | Bitwise exclusive OR |
| 94 | `0x3ae184` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x7, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 95 | `0x3ae184` | **CBRANCH** | `` | `(ram, 0x3ae0d8, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 96 | `0x3ae188` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4008, 8), (unique, 0x23700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 97 | `0x3ae18c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x7a800, 4), (const, 0x7, 4)` | Bitwise AND |
| 98 | `0x3ae190` | **INT_NOTEQUAL** | `(unique, 0x100000a7, 1)` | `(unique, 0x100000b8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 99 | `0x3ae190` | **CBRANCH** | `` | `(ram, 0x3ae1b8, 1), (unique, 0x100000a7, 1)` | Conditional branch based on boolean condition |
| 100 | `0x3ae190` | **MULTIEQUAL** | `(unique, 0x100000a8, 8)` | `(unique, 0x100000c7, 8), (register, 0x4008, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x3ae190` | **MULTIEQUAL** | `(unique, 0x100000b0, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x3ae190` | **MULTIEQUAL** | `(unique, 0x100000b8, 4)` | `(unique, 0x78c00, 4), (register, 0x4010, 4), (unique, 0x24300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x3ae19c` | **PTRADD** | `(register, 0x4008, 8)` | `(unique, 0x100000a8, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 104 | `0x3ae19c` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (unique, 0x100000a8, 8)` | Load value from memory address |
| 105 | `0x3ae19c` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x49f00, 1)` | Zero-extend integer to a larger bit-width |
| 106 | `0x3ae1a0` | **INT_AND** | `(register, 0x4058, 8)` | `(unique, 0x100000b0, 8), (const, 0xff, 8)` | Bitwise AND |
| 107 | `0x3ae1a4` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x100000b8, 4), (const, 0x1, 4)` | Integer subtraction |
| 108 | `0x3ae1a8` | **INT_XOR** | `(register, 0x4050, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8)` | Bitwise exclusive OR |
| 109 | `0x3ae1ac` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 110 | `0x3ae1ac` | **PTRSUB** | `(unique, 0x10000057, 8)` | `(const, 0x0, 8), (const, 0x8189d8, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x3ae1ac` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000057, 8), (register, 0x4050, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 112 | `0x3ae1b0` | **INT_RIGHT** | `(unique, 0x8a00, 8)` | `(unique, 0x100000b0, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 113 | `0x3ae1b0` | **INT_XOR** | `(register, 0x4048, 8)` | `(register, 0x4050, 8), (unique, 0x8a00, 8)` | Bitwise exclusive OR |
| 114 | `0x3ae1b4` | **COPY** | `(unique, 0x100000c7, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 115 | `0x3ae1b8` | **INT_XOR** | `(register, 0x4000, 8)` | `(unique, 0x100000b0, 8), (const, 0xffffffff, 8)` | Bitwise exclusive OR |
| 116 | `0x3ae1bc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 117 | `0x3ae1c0` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 118 | `0x3ae1c4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_LESS | Unsigned integer less-than (<) |
| INT_SUB | Integer subtraction |
| INT_XOR | Bitwise exclusive OR |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pbVar5 | (unique, 0x23700, 8) | ? | — | 134 | 295 | 161 |
| pbVar5 | (unique, 0x100000bf, 8) | ? | — | 295 | 342 | 47 |
| pbVar5 | (register, 0x4060, 8) | ? | — | 35 | 295 | 260 |
| pbVar1 | (unique, 0xbc00, 8) | ? | — | 116 | 117 | 1 |
| pbVar2 | (unique, 0xbc00, 8) | ? | — | 128 | 129 | 1 |
| uVar3 | (unique, 0x7a800, 4) | ? | — | 5 | 159 | 154 |
| uVar4 | (unique, 0x100000b0, 8) | ? | — | 175 | 337 | 162 |
| uVar4 | (register, 0x4048, 8) | ? | — | 185 | 337 | 152 |
| uVar4 | (register, 0x4048, 8) | ? | — | 37 | 287 | 250 |
| uVar4 | (register, 0x4048, 8) | ? | — | 13 | 337 | 324 |
| uVar4 | (register, 0x4048, 8) | ? | — | 148 | 337 | 189 |
| uVar4 | (register, 0x4048, 8) | ? | — | 60 | 71 | 11 |
| uVar4 | (register, 0x4048, 8) | ? | — | 72 | 83 | 11 |
| uVar4 | (register, 0x4048, 8) | ? | — | 84 | 95 | 11 |
| uVar4 | (register, 0x4048, 8) | ? | — | 96 | 107 | 11 |
| uVar4 | (register, 0x4048, 8) | ? | — | 108 | 119 | 11 |
| uVar4 | (register, 0x4048, 8) | ? | — | 120 | 138 | 18 |
| uVar4 | (register, 0x4048, 8) | ? | — | 139 | 147 | 8 |
| crc | (register, 0x4000, 8) | ? | — | 13 | 13 | 0 |
| buf | (unique, 0x24100, 8) | ? | — | 155 | 336 | 181 |
| buf | (unique, 0x100000a8, 8) | ? | — | 172 | 336 | 164 |
| buf | (unique, 0x100000c7, 8) | ? | — | 336 | 343 | 7 |
| buf | (register, 0x4008, 8) | ? | — | 0 | 342 | 342 |
| len | (unique, 0x24300, 4) | ? | — | 159 | 338 | 179 |
| len | (unique, 0x78c00, 4) | ? | — | 176 | 338 | 162 |
| len | (unique, 0x78c00, 4) | ? | — | 38 | 303 | 265 |
| len | (unique, 0x100000b8, 4) | ? | — | 161 | 338 | 177 |
| len | (register, 0x4010, 4) | ? | — | 38 | 303 | 265 |
| len | (register, 0x4010, 4) | ? | — | 3 | 338 | 335 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| crc | typedef uLong ulong | 1 |
| buf | Bytef * | 4 |
| len | typedef uInt uint | 6 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| crc | typedef uLong ulong | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pbVar5 | (register, 0x4060, 8) | 0x3ae0d8 | LOAD@0x3ae0d8, PTRADD@0x3ae0f0, PTRADD@0x3ae104, PTRADD@0x3ae118, PTRADD@0x3ae12c, PTRA... |
| uVar4 | (unique, 0x100000b0, 8) | 0x3ae190 | INT_AND@0x3ae1a0, INT_RIGHT@0x3ae1b0, INT_XOR@0x3ae1b8 |
| uVar4 | (register, 0x4048, 8) | 0x3ae0d8 | INT_AND@0x3ae0dc, INT_RIGHT@0x3ae0f4 |
| buf | (unique, 0x100000a8, 8) | 0x3ae190 | PTRADD@0x3ae19c, LOAD@0x3ae19c |
| len | (unique, 0x100000b8, 4) | 0x3ae190 | INT_NOTEQUAL@0x3ae190, INT_SUB@0x3ae1a4 |
| len | (register, 0x4010, 4) | 0x3ae0d8 | INT_SUB@0x3ae0e0 |

### SSA Def-Use Graph

Nodes: 29 | Edges: 85

## Decompiler AST

Nodes: 248 | Edges: 247

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3ae0b4 | — |
| block_1 | BlockNode | B1 | 0x3ae0b8 | — |
| block_2 | BlockNode | B2 | 0x3ae0c4 | — |
| block_3 | BlockNode | B3 | 0x3ae0d8 | — |
| block_4 | BlockNode | B4 | 0x3ae188 | — |
| block_5 | BlockNode | B5 | 0x3ae190 | — |
| block_6 | BlockNode | B6 | 0x3ae19c | — |
| block_7 | BlockNode | B7 | 0x3ae1b8 | — |
| block_8 | BlockNode | B8 | 0x3ae1c0 | — |
| stmt_0 | StmtNode | assignment | 0x3ae0b4 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x3ae0b4 | 1 |
| expr_3 | ExprNode | None (ram, 0x3ae1c0, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x3ae0b8 | 2 |
| expr_5 | ExprNode | (register, 0x105, 1) (const, 0x7, 4), (register, 0x4010, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x3ae0b8 | 3 |
| expr_7 | ExprNode | (unique, 0x7a800, 4) (register, 0x4010, 4), (const, 0x8, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x3ae0bc | 4 |
| expr_9 | ExprNode | (register, 0x4048, 8) (register, 0x4000, 8), (const, 0xffffffff, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x3ae0c0 | 5 |
| expr_11 | ExprNode | None (ram, 0x3ae190, 1), (register, 0x105, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x3ae0c4 | 6 |
| expr_13 | ExprNode | (unique, 0x24300, 4) (unique, 0x7a800, 4), (const, 0xfffffff8, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x3ae0c4 | 7 |
| expr_15 | ExprNode | (register, 0x4050, 8) (unique, 0x24300, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x3ae0cc | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3ae0d4 | 9 |
| expr_19 | ExprNode | (unique, 0x100000bf, 8) (register, 0x4008, 8) | — | — |
| stmt_20 | StmtNode | load | 0x3ae0d8 | 10 |
| expr_21 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4060, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3ae0d8 | 11 |
| expr_23 | ExprNode | (register, 0x4068, 8) (unique, 0x4a100, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x3ae0d8 | 12 |
| expr_25 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3ae0d8 | 13 |
| expr_27 | ExprNode | (register, 0x4060, 8) (unique, 0x100000bf, 8), (unique, 0x23700, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3ae0d8 | 14 |
| expr_29 | ExprNode | (register, 0x4010, 4) (register, 0x4010, 4), (unique, 0x78c00, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x3ae0dc | 15 |
| expr_31 | ExprNode | (register, 0x4070, 8) (register, 0x4048, 8), (const, 0xff, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3ae0e0 | 16 |
| expr_33 | ExprNode | (unique, 0x78c00, 4) (register, 0x4010, 4), (const, 0x8, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x3ae0e8 | 17 |
| expr_35 | ExprNode | (register, 0x4068, 8) (register, 0x4070, 8), (register, 0x4068, 8) | — | — |
| stmt_36 | StmtNode | load | 0x3ae0ec | 18 |
| expr_37 | ExprNode | (register, 0x4068, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3ae0ec | 19 |
| expr_39 | ExprNode | (unique, 0x10000017, 8) (const, 0x0, 8), (const, 0x8189d8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3ae0ec | 20 |
| expr_41 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000017, 8), (register, 0x4068, 8), (const, 0... | — | — |
| stmt_42 | StmtNode | assignment | 0x3ae0f0 | 21 |
| expr_43 | ExprNode | (unique, 0xbc00, 8) (register, 0x4060, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_44 | StmtNode | load | 0x3ae0f0 | 22 |
| expr_45 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3ae0f0 | 23 |
| expr_47 | ExprNode | (register, 0x4070, 8) (unique, 0x4a100, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x3ae0f4 | 24 |
| expr_49 | ExprNode | (unique, 0x8a00, 8) (register, 0x4048, 8), (const, 0x8, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x3ae0f4 | 25 |
| expr_51 | ExprNode | (register, 0x4048, 8) (register, 0x4068, 8), (unique, 0x8a00, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3ae0f8 | 26 |
| expr_53 | ExprNode | (register, 0x4068, 8) (register, 0x4048, 8), (const, 0xff, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3ae0fc | 27 |
| expr_55 | ExprNode | (register, 0x4068, 8) (register, 0x4068, 8), (register, 0x4070, 8) | — | — |
| stmt_56 | StmtNode | load | 0x3ae100 | 28 |
| expr_57 | ExprNode | (register, 0x4068, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3ae100 | 29 |
| expr_59 | ExprNode | (unique, 0x1000001f, 8) (const, 0x0, 8), (const, 0x8189d8, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3ae100 | 30 |
| expr_61 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000001f, 8), (register, 0x4068, 8), (const, 0... | — | — |
| stmt_62 | StmtNode | assignment | 0x3ae104 | 31 |
| expr_63 | ExprNode | (unique, 0xbc00, 8) (register, 0x4060, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_64 | StmtNode | load | 0x3ae104 | 32 |
| expr_65 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3ae104 | 33 |
| expr_67 | ExprNode | (register, 0x4070, 8) (unique, 0x4a100, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x3ae108 | 34 |
| expr_69 | ExprNode | (unique, 0x8a00, 8) (register, 0x4048, 8), (const, 0x8, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x3ae108 | 35 |
| expr_71 | ExprNode | (register, 0x4048, 8) (register, 0x4068, 8), (unique, 0x8a00, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3ae10c | 36 |
| expr_73 | ExprNode | (register, 0x4068, 8) (register, 0x4048, 8), (const, 0xff, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x3ae110 | 37 |
| expr_75 | ExprNode | (register, 0x4068, 8) (register, 0x4068, 8), (register, 0x4070, 8) | — | — |
| stmt_76 | StmtNode | load | 0x3ae114 | 38 |
| expr_77 | ExprNode | (register, 0x4068, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x3ae114 | 39 |
| expr_79 | ExprNode | (unique, 0x10000027, 8) (const, 0x0, 8), (const, 0x8189d8, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3ae114 | 40 |
| expr_81 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000027, 8), (register, 0x4068, 8), (const, 0... | — | — |
| stmt_82 | StmtNode | assignment | 0x3ae118 | 41 |
| expr_83 | ExprNode | (unique, 0xbc00, 8) (register, 0x4060, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_84 | StmtNode | load | 0x3ae118 | 42 |
| expr_85 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x3ae118 | 43 |
| expr_87 | ExprNode | (register, 0x4070, 8) (unique, 0x4a100, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x3ae11c | 44 |
| expr_89 | ExprNode | (unique, 0x8a00, 8) (register, 0x4048, 8), (const, 0x8, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x3ae11c | 45 |
| expr_91 | ExprNode | (register, 0x4048, 8) (register, 0x4068, 8), (unique, 0x8a00, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x3ae120 | 46 |
| expr_93 | ExprNode | (register, 0x4068, 8) (register, 0x4048, 8), (const, 0xff, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3ae124 | 47 |
| expr_95 | ExprNode | (register, 0x4068, 8) (register, 0x4068, 8), (register, 0x4070, 8) | — | — |
| stmt_96 | StmtNode | load | 0x3ae128 | 48 |
| expr_97 | ExprNode | (register, 0x4068, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x3ae128 | 49 |
| expr_99 | ExprNode | (unique, 0x1000002f, 8) (const, 0x0, 8), (const, 0x8189d8, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x3ae128 | 50 |
| expr_101 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000002f, 8), (register, 0x4068, 8), (const, 0... | — | — |
| stmt_102 | StmtNode | assignment | 0x3ae12c | 51 |
| expr_103 | ExprNode | (unique, 0xbc00, 8) (register, 0x4060, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_104 | StmtNode | load | 0x3ae12c | 52 |
| expr_105 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x3ae12c | 53 |
| expr_107 | ExprNode | (register, 0x4070, 8) (unique, 0x4a100, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x3ae130 | 54 |
| expr_109 | ExprNode | (unique, 0x8a00, 8) (register, 0x4048, 8), (const, 0x8, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x3ae130 | 55 |
| expr_111 | ExprNode | (register, 0x4048, 8) (register, 0x4068, 8), (unique, 0x8a00, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x3ae134 | 56 |
| expr_113 | ExprNode | (register, 0x4068, 8) (register, 0x4048, 8), (const, 0xff, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x3ae138 | 57 |
| expr_115 | ExprNode | (register, 0x4068, 8) (register, 0x4068, 8), (register, 0x4070, 8) | — | — |
| stmt_116 | StmtNode | load | 0x3ae13c | 58 |
| expr_117 | ExprNode | (register, 0x4068, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x3ae13c | 59 |
| expr_119 | ExprNode | (unique, 0x10000037, 8) (const, 0x0, 8), (const, 0x8189d8, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x3ae13c | 60 |
| expr_121 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000037, 8), (register, 0x4068, 8), (const, 0... | — | — |
| stmt_122 | StmtNode | assignment | 0x3ae140 | 61 |
| expr_123 | ExprNode | (unique, 0xbc00, 8) (register, 0x4060, 8), (const, 0x5, 8), (const, 0x1, 8) | — | — |
| stmt_124 | StmtNode | load | 0x3ae140 | 62 |
| expr_125 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x3ae140 | 63 |
| expr_127 | ExprNode | (register, 0x4070, 8) (unique, 0x4a100, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x3ae144 | 64 |
| expr_129 | ExprNode | (unique, 0x8a00, 8) (register, 0x4048, 8), (const, 0x8, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x3ae144 | 65 |
| expr_131 | ExprNode | (register, 0x4048, 8) (register, 0x4068, 8), (unique, 0x8a00, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x3ae148 | 66 |
| expr_133 | ExprNode | (register, 0x4068, 8) (register, 0x4048, 8), (const, 0xff, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x3ae14c | 67 |
| expr_135 | ExprNode | (register, 0x4068, 8) (register, 0x4068, 8), (register, 0x4070, 8) | — | — |
| stmt_136 | StmtNode | load | 0x3ae150 | 68 |
| expr_137 | ExprNode | (register, 0x4068, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x3ae150 | 69 |
| expr_139 | ExprNode | (unique, 0x1000003f, 8) (const, 0x0, 8), (const, 0x8189d8, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x3ae150 | 70 |
| expr_141 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000003f, 8), (register, 0x4068, 8), (const, 0... | — | — |
| stmt_142 | StmtNode | assignment | 0x3ae154 | 71 |
| expr_143 | ExprNode | (unique, 0xbc00, 8) (register, 0x4060, 8), (const, 0x6, 8), (const, 0x1, 8) | — | — |
| stmt_144 | StmtNode | load | 0x3ae154 | 72 |
| expr_145 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x3ae154 | 73 |
| expr_147 | ExprNode | (register, 0x4070, 8) (unique, 0x4a100, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x3ae158 | 74 |
| expr_149 | ExprNode | (unique, 0x8a00, 8) (register, 0x4048, 8), (const, 0x8, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x3ae158 | 75 |
| expr_151 | ExprNode | (register, 0x4048, 8) (register, 0x4068, 8), (unique, 0x8a00, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x3ae15c | 76 |
| expr_153 | ExprNode | (register, 0x4068, 8) (register, 0x4048, 8), (const, 0xff, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x3ae160 | 77 |
| expr_155 | ExprNode | (register, 0x4068, 8) (register, 0x4068, 8), (register, 0x4070, 8) | — | — |
| stmt_156 | StmtNode | load | 0x3ae164 | 78 |
| expr_157 | ExprNode | (register, 0x4068, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x3ae164 | 79 |
| expr_159 | ExprNode | (unique, 0x10000047, 8) (const, 0x0, 8), (const, 0x8189d8, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x3ae164 | 80 |
| expr_161 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000047, 8), (register, 0x4068, 8), (const, 0... | — | — |
| stmt_162 | StmtNode | assignment | 0x3ae168 | 81 |
| expr_163 | ExprNode | (unique, 0xbc00, 8) (register, 0x4060, 8), (const, 0x7, 8), (const, 0x1, 8) | — | — |
| stmt_164 | StmtNode | load | 0x3ae168 | 82 |
| expr_165 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x3ae168 | 83 |
| expr_167 | ExprNode | (register, 0x4070, 8) (unique, 0x4a100, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x3ae16c | 84 |
| expr_169 | ExprNode | (unique, 0x23700, 8) (register, 0x4060, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x3ae170 | 85 |
| expr_171 | ExprNode | (unique, 0x8a00, 8) (register, 0x4048, 8), (const, 0x8, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x3ae170 | 86 |
| expr_173 | ExprNode | (register, 0x4048, 8) (register, 0x4068, 8), (unique, 0x8a00, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x3ae174 | 87 |
| expr_175 | ExprNode | (register, 0x4068, 8) (register, 0x4048, 8), (const, 0xff, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x3ae178 | 88 |
| expr_177 | ExprNode | (register, 0x4068, 8) (register, 0x4068, 8), (register, 0x4070, 8) | — | — |
| stmt_178 | StmtNode | load | 0x3ae17c | 89 |
| expr_179 | ExprNode | (register, 0x4068, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x3ae17c | 90 |
| expr_181 | ExprNode | (unique, 0x1000004f, 8) (const, 0x0, 8), (const, 0x8189d8, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x3ae17c | 91 |
| expr_183 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000004f, 8), (register, 0x4068, 8), (const, 0... | — | — |
| stmt_184 | StmtNode | assignment | 0x3ae180 | 92 |
| expr_185 | ExprNode | (unique, 0x8a00, 8) (register, 0x4048, 8), (const, 0x8, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x3ae180 | 93 |
| expr_187 | ExprNode | (register, 0x4048, 8) (register, 0x4068, 8), (unique, 0x8a00, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x3ae184 | 94 |
| expr_189 | ExprNode | (unique, 0x1d00, 1) (const, 0x7, 4), (unique, 0x78c00, 4) | — | — |
| stmt_190 | StmtNode | branch | 0x3ae184 | 95 |
| expr_191 | ExprNode | None (ram, 0x3ae0d8, 1), (unique, 0x1d00, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x3ae188 | 96 |
| expr_193 | ExprNode | (unique, 0x24100, 8) (register, 0x4008, 8), (unique, 0x23700, 8), (const, 0x1... | — | — |
| stmt_194 | StmtNode | assignment | 0x3ae18c | 97 |
| expr_195 | ExprNode | (unique, 0x24300, 4) (unique, 0x7a800, 4), (const, 0x7, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x3ae190 | 98 |
| expr_197 | ExprNode | (unique, 0x100000a7, 1) (unique, 0x100000b8, 4), (const, 0x0, 4) | — | — |
| stmt_198 | StmtNode | branch | 0x3ae190 | 99 |
| expr_199 | ExprNode | None (ram, 0x3ae1b8, 1), (unique, 0x100000a7, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x3ae190 | 100 |
| expr_201 | ExprNode | (unique, 0x100000a8, 8) (unique, 0x100000c7, 8), (register, 0x4008, 8), (uniq... | — | — |
| stmt_202 | StmtNode | assignment | 0x3ae190 | 101 |
| expr_203 | ExprNode | (unique, 0x100000b0, 8) (register, 0x4048, 8), (register, 0x4048, 8), (regist... | — | — |
| stmt_204 | StmtNode | assignment | 0x3ae190 | 102 |
| expr_205 | ExprNode | (unique, 0x100000b8, 4) (unique, 0x78c00, 4), (register, 0x4010, 4), (unique,... | — | — |
| stmt_206 | StmtNode | assignment | 0x3ae19c | 103 |
| expr_207 | ExprNode | (register, 0x4008, 8) (unique, 0x100000a8, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_208 | StmtNode | load | 0x3ae19c | 104 |
| expr_209 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (unique, 0x100000a8, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x3ae19c | 105 |
| expr_211 | ExprNode | (register, 0x4050, 8) (unique, 0x49f00, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x3ae1a0 | 106 |
| expr_213 | ExprNode | (register, 0x4058, 8) (unique, 0x100000b0, 8), (const, 0xff, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x3ae1a4 | 107 |
| expr_215 | ExprNode | (unique, 0x78c00, 4) (unique, 0x100000b8, 4), (const, 0x1, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x3ae1a8 | 108 |
| expr_217 | ExprNode | (register, 0x4050, 8) (register, 0x4058, 8), (register, 0x4050, 8) | — | — |
| stmt_218 | StmtNode | load | 0x3ae1ac | 109 |
| expr_219 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x3ae1ac | 110 |
| expr_221 | ExprNode | (unique, 0x10000057, 8) (const, 0x0, 8), (const, 0x8189d8, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x3ae1ac | 111 |
| expr_223 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000057, 8), (register, 0x4050, 8), (const, 0... | — | — |
| stmt_224 | StmtNode | assignment | 0x3ae1b0 | 112 |
| expr_225 | ExprNode | (unique, 0x8a00, 8) (unique, 0x100000b0, 8), (const, 0x8, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x3ae1b0 | 113 |
| expr_227 | ExprNode | (register, 0x4048, 8) (register, 0x4050, 8), (unique, 0x8a00, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x3ae1b4 | 114 |
| expr_229 | ExprNode | (unique, 0x100000c7, 8) (register, 0x4008, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x3ae1b8 | 115 |
| expr_231 | ExprNode | (register, 0x4000, 8) (unique, 0x100000b0, 8), (const, 0xffffffff, 8) | — | — |
| stmt_232 | StmtNode | return | 0x3ae1bc | 116 |
| expr_233 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x3ae1c0 | 117 |
| expr_235 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | return | 0x3ae1c4 | 118 |
| expr_237 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3ae0b4 | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 1 | 0x3ae0b4 | if ((unique, 0x31600, 1)) goto (ram, 0x3ae1c0, 1) |  | (ram, 0x3ae1c0, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x3ae0b8 | (register, 0x105, 1) = int_less((const, 0x7, 4), (register, 0x4010, 4)) | (register, 0x105, 1) | (const, 0x7, 4), (register, 0x4010, 4) | inferred |
| 3 | 0x3ae0b8 | (unique, 0x7a800, 4) = (register, 0x4010, 4) - (const, 0x8, 4) | (unique, 0x7a800, 4) | (register, 0x4010, 4), (const, 0x8, 4) | exact |
| 4 | 0x3ae0bc | (register, 0x4048, 8) = int_xor((register, 0x4000, 8), (const, 0xffffffff, 8)) | (register, 0x4048, 8) | (register, 0x4000, 8), (const, 0xffffffff, 8) | inferred |
| 5 | 0x3ae0c0 | if ((register, 0x105, 1)) goto (ram, 0x3ae190, 1) |  | (ram, 0x3ae190, 1), (register, 0x105, 1) | inferred |
| 6 | 0x3ae0c4 | (unique, 0x24300, 4) = int_and((unique, 0x7a800, 4), (const, 0xfffffff8, 4)) | (unique, 0x24300, 4) | (unique, 0x7a800, 4), (const, 0xfffffff8, 4) | inferred |
| 7 | 0x3ae0c4 | (register, 0x4050, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4050, 8) | (unique, 0x24300, 4) | inferred |
| 8 | 0x3ae0cc | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x8, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x8, 8) | exact |
| 9 | 0x3ae0d4 | (unique, 0x100000bf, 8) = copy((register, 0x4008, 8)) | (unique, 0x100000bf, 8) | (register, 0x4008, 8) | inferred |
| 10 | 0x3ae0d8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4060, 8) | exact |
| 11 | 0x3ae0d8 | (register, 0x4068, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4068, 8) | (unique, 0x4a100, 1) | inferred |
| 12 | 0x3ae0d8 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 13 | 0x3ae0d8 | (register, 0x4060, 8) = phi((unique, 0x100000bf, 8), (unique, 0x23700, 8)) | (register, 0x4060, 8) | (unique, 0x100000bf, 8), (unique, 0x23700, 8) | inferred |
| 14 | 0x3ae0d8 | (register, 0x4010, 4) = phi((register, 0x4010, 4), (unique, 0x78c00, 4)) | (register, 0x4010, 4) | (register, 0x4010, 4), (unique, 0x78c00, 4) | inferred |
| 15 | 0x3ae0dc | (register, 0x4070, 8) = int_and((register, 0x4048, 8), (const, 0xff, 8)) | (register, 0x4070, 8) | (register, 0x4048, 8), (const, 0xff, 8) | inferred |
| 16 | 0x3ae0e0 | (unique, 0x78c00, 4) = (register, 0x4010, 4) - (const, 0x8, 4) | (unique, 0x78c00, 4) | (register, 0x4010, 4), (const, 0x8, 4) | exact |
| 17 | 0x3ae0e8 | (register, 0x4068, 8) = int_xor((register, 0x4070, 8), (register, 0x4068, 8)) | (register, 0x4068, 8) | (register, 0x4070, 8), (register, 0x4068, 8) | inferred |
| 18 | 0x3ae0ec | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 19 | 0x3ae0ec | (unique, 0x10000017, 8) = ptrsub((const, 0x0, 8), (const, 0x8189d8, 8)) | (unique, 0x10000017, 8) | (const, 0x0, 8), (const, 0x8189d8, 8) | inferred |
| 20 | 0x3ae0ec | (unique, 0xe300, 8) = ptradd((unique, 0x10000017, 8), (register, 0x4068, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000017, 8), (register, 0x4068, 8), (const, 0x8, 8) | inferred |
| 21 | 0x3ae0f0 | (unique, 0xbc00, 8) = ptradd((register, 0x4060, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4060, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 22 | 0x3ae0f0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 23 | 0x3ae0f0 | (register, 0x4070, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4070, 8) | (unique, 0x4a100, 1) | inferred |
| 24 | 0x3ae0f4 | (unique, 0x8a00, 8) = int_right((register, 0x4048, 8), (const, 0x8, 4)) | (unique, 0x8a00, 8) | (register, 0x4048, 8), (const, 0x8, 4) | inferred |
| 25 | 0x3ae0f4 | (register, 0x4048, 8) = int_xor((register, 0x4068, 8), (unique, 0x8a00, 8)) | (register, 0x4048, 8) | (register, 0x4068, 8), (unique, 0x8a00, 8) | inferred |
| 26 | 0x3ae0f8 | (register, 0x4068, 8) = int_and((register, 0x4048, 8), (const, 0xff, 8)) | (register, 0x4068, 8) | (register, 0x4048, 8), (const, 0xff, 8) | inferred |
| 27 | 0x3ae0fc | (register, 0x4068, 8) = int_xor((register, 0x4068, 8), (register, 0x4070, 8)) | (register, 0x4068, 8) | (register, 0x4068, 8), (register, 0x4070, 8) | inferred |
| 28 | 0x3ae100 | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 29 | 0x3ae100 | (unique, 0x1000001f, 8) = ptrsub((const, 0x0, 8), (const, 0x8189d8, 8)) | (unique, 0x1000001f, 8) | (const, 0x0, 8), (const, 0x8189d8, 8) | inferred |
| 30 | 0x3ae100 | (unique, 0xe300, 8) = ptradd((unique, 0x1000001f, 8), (register, 0x4068, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000001f, 8), (register, 0x4068, 8), (const, 0x8, 8) | inferred |
| 31 | 0x3ae104 | (unique, 0xbc00, 8) = ptradd((register, 0x4060, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4060, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 32 | 0x3ae104 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 33 | 0x3ae104 | (register, 0x4070, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4070, 8) | (unique, 0x4a100, 1) | inferred |
| 34 | 0x3ae108 | (unique, 0x8a00, 8) = int_right((register, 0x4048, 8), (const, 0x8, 4)) | (unique, 0x8a00, 8) | (register, 0x4048, 8), (const, 0x8, 4) | inferred |
| 35 | 0x3ae108 | (register, 0x4048, 8) = int_xor((register, 0x4068, 8), (unique, 0x8a00, 8)) | (register, 0x4048, 8) | (register, 0x4068, 8), (unique, 0x8a00, 8) | inferred |
| 36 | 0x3ae10c | (register, 0x4068, 8) = int_and((register, 0x4048, 8), (const, 0xff, 8)) | (register, 0x4068, 8) | (register, 0x4048, 8), (const, 0xff, 8) | inferred |
| 37 | 0x3ae110 | (register, 0x4068, 8) = int_xor((register, 0x4068, 8), (register, 0x4070, 8)) | (register, 0x4068, 8) | (register, 0x4068, 8), (register, 0x4070, 8) | inferred |
| 38 | 0x3ae114 | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 39 | 0x3ae114 | (unique, 0x10000027, 8) = ptrsub((const, 0x0, 8), (const, 0x8189d8, 8)) | (unique, 0x10000027, 8) | (const, 0x0, 8), (const, 0x8189d8, 8) | inferred |
| 40 | 0x3ae114 | (unique, 0xe300, 8) = ptradd((unique, 0x10000027, 8), (register, 0x4068, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000027, 8), (register, 0x4068, 8), (const, 0x8, 8) | inferred |
| 41 | 0x3ae118 | (unique, 0xbc00, 8) = ptradd((register, 0x4060, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4060, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 42 | 0x3ae118 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 43 | 0x3ae118 | (register, 0x4070, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4070, 8) | (unique, 0x4a100, 1) | inferred |
| 44 | 0x3ae11c | (unique, 0x8a00, 8) = int_right((register, 0x4048, 8), (const, 0x8, 4)) | (unique, 0x8a00, 8) | (register, 0x4048, 8), (const, 0x8, 4) | inferred |
| 45 | 0x3ae11c | (register, 0x4048, 8) = int_xor((register, 0x4068, 8), (unique, 0x8a00, 8)) | (register, 0x4048, 8) | (register, 0x4068, 8), (unique, 0x8a00, 8) | inferred |
| 46 | 0x3ae120 | (register, 0x4068, 8) = int_and((register, 0x4048, 8), (const, 0xff, 8)) | (register, 0x4068, 8) | (register, 0x4048, 8), (const, 0xff, 8) | inferred |
| 47 | 0x3ae124 | (register, 0x4068, 8) = int_xor((register, 0x4068, 8), (register, 0x4070, 8)) | (register, 0x4068, 8) | (register, 0x4068, 8), (register, 0x4070, 8) | inferred |
| 48 | 0x3ae128 | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 49 | 0x3ae128 | (unique, 0x1000002f, 8) = ptrsub((const, 0x0, 8), (const, 0x8189d8, 8)) | (unique, 0x1000002f, 8) | (const, 0x0, 8), (const, 0x8189d8, 8) | inferred |
| 50 | 0x3ae128 | (unique, 0xe300, 8) = ptradd((unique, 0x1000002f, 8), (register, 0x4068, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000002f, 8), (register, 0x4068, 8), (const, 0x8, 8) | inferred |
| 51 | 0x3ae12c | (unique, 0xbc00, 8) = ptradd((register, 0x4060, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4060, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 52 | 0x3ae12c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 53 | 0x3ae12c | (register, 0x4070, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4070, 8) | (unique, 0x4a100, 1) | inferred |
| 54 | 0x3ae130 | (unique, 0x8a00, 8) = int_right((register, 0x4048, 8), (const, 0x8, 4)) | (unique, 0x8a00, 8) | (register, 0x4048, 8), (const, 0x8, 4) | inferred |
| 55 | 0x3ae130 | (register, 0x4048, 8) = int_xor((register, 0x4068, 8), (unique, 0x8a00, 8)) | (register, 0x4048, 8) | (register, 0x4068, 8), (unique, 0x8a00, 8) | inferred |
| 56 | 0x3ae134 | (register, 0x4068, 8) = int_and((register, 0x4048, 8), (const, 0xff, 8)) | (register, 0x4068, 8) | (register, 0x4048, 8), (const, 0xff, 8) | inferred |
| 57 | 0x3ae138 | (register, 0x4068, 8) = int_xor((register, 0x4068, 8), (register, 0x4070, 8)) | (register, 0x4068, 8) | (register, 0x4068, 8), (register, 0x4070, 8) | inferred |
| 58 | 0x3ae13c | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 59 | 0x3ae13c | (unique, 0x10000037, 8) = ptrsub((const, 0x0, 8), (const, 0x8189d8, 8)) | (unique, 0x10000037, 8) | (const, 0x0, 8), (const, 0x8189d8, 8) | inferred |
| 60 | 0x3ae13c | (unique, 0xe300, 8) = ptradd((unique, 0x10000037, 8), (register, 0x4068, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000037, 8), (register, 0x4068, 8), (const, 0x8, 8) | inferred |
| 61 | 0x3ae140 | (unique, 0xbc00, 8) = ptradd((register, 0x4060, 8), (const, 0x5, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4060, 8), (const, 0x5, 8), (const, 0x1, 8) | inferred |
| 62 | 0x3ae140 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 63 | 0x3ae140 | (register, 0x4070, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4070, 8) | (unique, 0x4a100, 1) | inferred |
| 64 | 0x3ae144 | (unique, 0x8a00, 8) = int_right((register, 0x4048, 8), (const, 0x8, 4)) | (unique, 0x8a00, 8) | (register, 0x4048, 8), (const, 0x8, 4) | inferred |
| 65 | 0x3ae144 | (register, 0x4048, 8) = int_xor((register, 0x4068, 8), (unique, 0x8a00, 8)) | (register, 0x4048, 8) | (register, 0x4068, 8), (unique, 0x8a00, 8) | inferred |
| 66 | 0x3ae148 | (register, 0x4068, 8) = int_and((register, 0x4048, 8), (const, 0xff, 8)) | (register, 0x4068, 8) | (register, 0x4048, 8), (const, 0xff, 8) | inferred |
| 67 | 0x3ae14c | (register, 0x4068, 8) = int_xor((register, 0x4068, 8), (register, 0x4070, 8)) | (register, 0x4068, 8) | (register, 0x4068, 8), (register, 0x4070, 8) | inferred |
| 68 | 0x3ae150 | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 69 | 0x3ae150 | (unique, 0x1000003f, 8) = ptrsub((const, 0x0, 8), (const, 0x8189d8, 8)) | (unique, 0x1000003f, 8) | (const, 0x0, 8), (const, 0x8189d8, 8) | inferred |
| 70 | 0x3ae150 | (unique, 0xe300, 8) = ptradd((unique, 0x1000003f, 8), (register, 0x4068, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000003f, 8), (register, 0x4068, 8), (const, 0x8, 8) | inferred |
| 71 | 0x3ae154 | (unique, 0xbc00, 8) = ptradd((register, 0x4060, 8), (const, 0x6, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4060, 8), (const, 0x6, 8), (const, 0x1, 8) | inferred |
| 72 | 0x3ae154 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 73 | 0x3ae154 | (register, 0x4070, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4070, 8) | (unique, 0x4a100, 1) | inferred |
| 74 | 0x3ae158 | (unique, 0x8a00, 8) = int_right((register, 0x4048, 8), (const, 0x8, 4)) | (unique, 0x8a00, 8) | (register, 0x4048, 8), (const, 0x8, 4) | inferred |
| 75 | 0x3ae158 | (register, 0x4048, 8) = int_xor((register, 0x4068, 8), (unique, 0x8a00, 8)) | (register, 0x4048, 8) | (register, 0x4068, 8), (unique, 0x8a00, 8) | inferred |
| 76 | 0x3ae15c | (register, 0x4068, 8) = int_and((register, 0x4048, 8), (const, 0xff, 8)) | (register, 0x4068, 8) | (register, 0x4048, 8), (const, 0xff, 8) | inferred |
| 77 | 0x3ae160 | (register, 0x4068, 8) = int_xor((register, 0x4068, 8), (register, 0x4070, 8)) | (register, 0x4068, 8) | (register, 0x4068, 8), (register, 0x4070, 8) | inferred |
| 78 | 0x3ae164 | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 79 | 0x3ae164 | (unique, 0x10000047, 8) = ptrsub((const, 0x0, 8), (const, 0x8189d8, 8)) | (unique, 0x10000047, 8) | (const, 0x0, 8), (const, 0x8189d8, 8) | inferred |
| 80 | 0x3ae164 | (unique, 0xe300, 8) = ptradd((unique, 0x10000047, 8), (register, 0x4068, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000047, 8), (register, 0x4068, 8), (const, 0x8, 8) | inferred |
| 81 | 0x3ae168 | (unique, 0xbc00, 8) = ptradd((register, 0x4060, 8), (const, 0x7, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4060, 8), (const, 0x7, 8), (const, 0x1, 8) | inferred |
| 82 | 0x3ae168 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 83 | 0x3ae168 | (register, 0x4070, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4070, 8) | (unique, 0x4a100, 1) | inferred |
| 84 | 0x3ae16c | (unique, 0x23700, 8) = ptradd((register, 0x4060, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4060, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 85 | 0x3ae170 | (unique, 0x8a00, 8) = int_right((register, 0x4048, 8), (const, 0x8, 4)) | (unique, 0x8a00, 8) | (register, 0x4048, 8), (const, 0x8, 4) | inferred |
| 86 | 0x3ae170 | (register, 0x4048, 8) = int_xor((register, 0x4068, 8), (unique, 0x8a00, 8)) | (register, 0x4048, 8) | (register, 0x4068, 8), (unique, 0x8a00, 8) | inferred |
| 87 | 0x3ae174 | (register, 0x4068, 8) = int_and((register, 0x4048, 8), (const, 0xff, 8)) | (register, 0x4068, 8) | (register, 0x4048, 8), (const, 0xff, 8) | inferred |
| 88 | 0x3ae178 | (register, 0x4068, 8) = int_xor((register, 0x4068, 8), (register, 0x4070, 8)) | (register, 0x4068, 8) | (register, 0x4068, 8), (register, 0x4070, 8) | inferred |
| 89 | 0x3ae17c | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 90 | 0x3ae17c | (unique, 0x1000004f, 8) = ptrsub((const, 0x0, 8), (const, 0x8189d8, 8)) | (unique, 0x1000004f, 8) | (const, 0x0, 8), (const, 0x8189d8, 8) | inferred |
| 91 | 0x3ae17c | (unique, 0xe300, 8) = ptradd((unique, 0x1000004f, 8), (register, 0x4068, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000004f, 8), (register, 0x4068, 8), (const, 0x8, 8) | inferred |
| 92 | 0x3ae180 | (unique, 0x8a00, 8) = int_right((register, 0x4048, 8), (const, 0x8, 4)) | (unique, 0x8a00, 8) | (register, 0x4048, 8), (const, 0x8, 4) | inferred |
| 93 | 0x3ae180 | (register, 0x4048, 8) = int_xor((register, 0x4068, 8), (unique, 0x8a00, 8)) | (register, 0x4048, 8) | (register, 0x4068, 8), (unique, 0x8a00, 8) | inferred |
| 94 | 0x3ae184 | (unique, 0x1d00, 1) = int_less((const, 0x7, 4), (unique, 0x78c00, 4)) | (unique, 0x1d00, 1) | (const, 0x7, 4), (unique, 0x78c00, 4) | inferred |
| 95 | 0x3ae184 | if ((unique, 0x1d00, 1)) goto (ram, 0x3ae0d8, 1) |  | (ram, 0x3ae0d8, 1), (unique, 0x1d00, 1) | inferred |
| 96 | 0x3ae188 | (unique, 0x24100, 8) = ptradd((register, 0x4008, 8), (unique, 0x23700, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4008, 8), (unique, 0x23700, 8), (const, 0x1, 8) | inferred |
| 97 | 0x3ae18c | (unique, 0x24300, 4) = int_and((unique, 0x7a800, 4), (const, 0x7, 4)) | (unique, 0x24300, 4) | (unique, 0x7a800, 4), (const, 0x7, 4) | inferred |
| 98 | 0x3ae190 | (unique, 0x100000a7, 1) = int_notequal((unique, 0x100000b8, 4), (const, 0x0, 4)) | (unique, 0x100000a7, 1) | (unique, 0x100000b8, 4), (const, 0x0, 4) | inferred |
| 99 | 0x3ae190 | if ((unique, 0x100000a7, 1)) goto (ram, 0x3ae1b8, 1) |  | (ram, 0x3ae1b8, 1), (unique, 0x100000a7, 1) | inferred |
| 100 | 0x3ae190 | (unique, 0x100000a8, 8) = phi((unique, 0x100000c7, 8), (register, 0x4008, 8), (unique, 0x24100, 8)) | (unique, 0x100000a8, 8) | (unique, 0x100000c7, 8), (register, 0x4008, 8), (unique, 0x24100, 8) | inferred |
| 101 | 0x3ae190 | (unique, 0x100000b0, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8)) | (unique, 0x100000b0, 8) | (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 102 | 0x3ae190 | (unique, 0x100000b8, 4) = phi((unique, 0x78c00, 4), (register, 0x4010, 4), (unique, 0x24300, 4)) | (unique, 0x100000b8, 4) | (unique, 0x78c00, 4), (register, 0x4010, 4), (unique, 0x24300, 4) | inferred |
| 103 | 0x3ae19c | (register, 0x4008, 8) = ptradd((unique, 0x100000a8, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x4008, 8) | (unique, 0x100000a8, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 104 | 0x3ae19c | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (unique, 0x100000a8, 8) | exact |
| 105 | 0x3ae19c | (register, 0x4050, 8) = int_zext((unique, 0x49f00, 1)) | (register, 0x4050, 8) | (unique, 0x49f00, 1) | inferred |
| 106 | 0x3ae1a0 | (register, 0x4058, 8) = int_and((unique, 0x100000b0, 8), (const, 0xff, 8)) | (register, 0x4058, 8) | (unique, 0x100000b0, 8), (const, 0xff, 8) | inferred |
| 107 | 0x3ae1a4 | (unique, 0x78c00, 4) = (unique, 0x100000b8, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x100000b8, 4), (const, 0x1, 4) | exact |
| 108 | 0x3ae1a8 | (register, 0x4050, 8) = int_xor((register, 0x4058, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4058, 8), (register, 0x4050, 8) | inferred |
| 109 | 0x3ae1ac | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 110 | 0x3ae1ac | (unique, 0x10000057, 8) = ptrsub((const, 0x0, 8), (const, 0x8189d8, 8)) | (unique, 0x10000057, 8) | (const, 0x0, 8), (const, 0x8189d8, 8) | inferred |
| 111 | 0x3ae1ac | (unique, 0xe300, 8) = ptradd((unique, 0x10000057, 8), (register, 0x4050, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000057, 8), (register, 0x4050, 8), (const, 0x8, 8) | inferred |
| 112 | 0x3ae1b0 | (unique, 0x8a00, 8) = int_right((unique, 0x100000b0, 8), (const, 0x8, 4)) | (unique, 0x8a00, 8) | (unique, 0x100000b0, 8), (const, 0x8, 4) | inferred |
| 113 | 0x3ae1b0 | (register, 0x4048, 8) = int_xor((register, 0x4050, 8), (unique, 0x8a00, 8)) | (register, 0x4048, 8) | (register, 0x4050, 8), (unique, 0x8a00, 8) | inferred |
| 114 | 0x3ae1b4 | (unique, 0x100000c7, 8) = copy((register, 0x4008, 8)) | (unique, 0x100000c7, 8) | (register, 0x4008, 8) | inferred |
| 115 | 0x3ae1b8 | (register, 0x4000, 8) = int_xor((unique, 0x100000b0, 8), (const, 0xffffffff, 8)) | (register, 0x4000, 8) | (unique, 0x100000b0, 8), (const, 0xffffffff, 8) | inferred |
| 116 | 0x3ae1bc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 117 | 0x3ae1c0 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 118 | 0x3ae1c4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x3ae0b4\n0x3ae0b4"]
    BB1["Block 1\n0x3ae0b8\n0x3ae0c0"]
    BB2["Block 2\n0x3ae0c4\n0x3ae0d4"]
    BB3["Block 3\n0x3ae0d8\n0x3ae184"]
    BB4["Block 4\n0x3ae188\n0x3ae18c"]
    BB5["Block 5\n0x3ae190\n0x3ae190"]
    BB6["Block 6\n0x3ae19c\n0x3ae1b4"]
    BB7["Block 7\n0x3ae1b8\n0x3ae1bc"]
    BB8["Block 8\n0x3ae1c0\n0x3ae1c4"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB8
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3ae0b4 | 0x3ae0b4 | 0 | 2 |
| 1 | 0x3ae0b8 | 0x3ae0c0 | 1 | 2 |
| 2 | 0x3ae0c4 | 0x3ae0d4 | 1 | 1 |
| 3 | 0x3ae0d8 | 0x3ae184 | 2 | 2 |
| 4 | 0x3ae188 | 0x3ae18c | 1 | 1 |
| 5 | 0x3ae190 | 0x3ae190 | 3 | 2 |
| 6 | 0x3ae19c | 0x3ae1b4 | 1 | 1 |
| 7 | 0x3ae1b8 | 0x3ae1bc | 1 | 0 |
| 8 | 0x3ae1c0 | 0x3ae1c4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x3ae0b4\n0x3ae0b7"]
    BB1["Block 1\n0x3ae0b8\n0x3ae0c3"]
    BB2["Block 2\n0x3ae0c4\n0x3ae0d7"]
    BB3["Block 3\n0x3ae0d8\n0x3ae187"]
    BB4["Block 4\n0x3ae188\n0x3ae18f"]
    BB5["Block 5\n0x3ae190\n0x3ae193"]
    BB6["Block 6\n0x3ae194\n0x3ae19b"]
    BB7["Block 7\n0x3ae19c\n0x3ae1b7"]
    BB8["Block 8\n0x3ae1b8\n0x3ae1bf"]
    BB9["Block 9\n0x3ae1c0\n0x3ae1c7"]
    BB0 -->|"CONDITIONAL JUMP"| BB9
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB7
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3ae0b4 | 0x3ae0b7 | 1 |
| 1 | 0x3ae0b8 | 0x3ae0c3 | 3 |
| 2 | 0x3ae0c4 | 0x3ae0d7 | 5 |
| 3 | 0x3ae0d8 | 0x3ae187 | 44 |
| 4 | 0x3ae188 | 0x3ae18f | 2 |
| 5 | 0x3ae190 | 0x3ae193 | 1 |
| 6 | 0x3ae194 | 0x3ae19b | 2 |
| 7 | 0x3ae19c | 0x3ae1b7 | 7 |
| 8 | 0x3ae1b8 | 0x3ae1bf | 2 |
| 9 | 0x3ae1c0 | 0x3ae1c7 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 1 | 5 |
| 5 | 6 |
| 5 | 7 |
| 0 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | crc | typedef uLong ulong |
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
    crc32["crc32"]
    crc32_caller["crc32"]
    crc32_caller --> crc32
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `crc32` | `—` | `0x321280` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9419f0` | — | — | DATA | No | Yes |
| `0x32128c` | crc32 | — | COMPUTED_CALL | Yes | Yes |
| `0x86a968` | — | — | INDIRECTION | No | Yes |
| `0x896f90` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x3ae1c0` | crc32 | crc32 | — | CONDITIONAL_JUMP | No | Yes |
