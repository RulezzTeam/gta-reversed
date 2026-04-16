# Function: `png_convert_to_rfc1123_buffer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x38c0e8` |
| **Signature** | `int png_convert_to_rfc1123_buffer(char * out, png_const_timep ptime)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 139 |
| **Body Range** | `0x38c0e8` .. `0x38c313` |

## Function Metadata

**Comment:**

png.c:737
DWARF DIE: 16814b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x38c0e8
 * Signature: int png_convert_to_rfc1123_buffer(char * out, png_const_timep ptime)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_format_number @ 0x32a050 | (global)
 * CALLEE: png_safecat @ 0x322b70 | (global)
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: char * | char
 * TYPE: typedef png_charp char * | typedef png_charp char
 * TYPE: typedef png_const_timep png_time * | typedef png_const_timep png_time
 * TYPE: int | int
 */

/* png.c:737
   DWARF DIE: 16814b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int png_convert_to_rfc1123_buffer(char *out,png_const_timep ptime)

{
  int iVar1;
  png_charp pcVar2;
  size_t sVar3;
  size_t sVar4;
  char acStack_38 [5];
  char acStack_33 [3];
  
  iVar1 = 0;
  if (out != (char *)0x0) {
    if ((((ptime->year >> 4 < 0x271) && (ptime->month - 1 < 0xc)) && ((byte)(ptime->day - 1) < 0x1f)
        ) && (((ptime->hour < 0x18 && (ptime->minute < 0x3c)) && (ptime->second < 0x3d)))) {
                    /* Begin: lexical_block_0
                       Unresolved local var: char[5] number_buf@[DW_OP_breg31(sp): +8]
                       Unresolved local var: size_t pos@[???] */
      pcVar2 = png_format_number(acStack_38,acStack_33,1,(ulong)ptime->day);
      sVar3 = png_safecat(out,0x1d,0,pcVar2);
      sVar4 = sVar3;
      if (sVar3 < 0x1c) {
        sVar4 = sVar3 + 1;
        out[sVar3] = ' ';
      }
      sVar3 = png_safecat(out,0x1d,sVar4,(png_const_charp)(&UINT_00814920 + ptime->month));
      sVar4 = sVar3;
      if (sVar3 < 0x1c) {
        sVar4 = sVar3 + 1;
        out[sVar3] = ' ';
      }
      pcVar2 = png_format_number(acStack_38,acStack_33,1,(ulong)ptime->year);
      sVar3 = png_safecat(out,0x1d,sVar4,pcVar2);
      sVar4 = sVar3;
      if (sVar3 < 0x1c) {
        sVar4 = sVar3 + 1;
        out[sVar3] = ' ';
      }
      pcVar2 = png_format_number(acStack_38,acStack_33,2,(ulong)ptime->hour);
      sVar3 = png_safecat(out,0x1d,sVar4,pcVar2);
      sVar4 = sVar3;
      if (sVar3 < 0x1c) {
        sVar4 = sVar3 + 1;
        out[sVar3] = ':';
      }
      pcVar2 = png_format_number(acStack_38,acStack_33,2,(ulong)ptime->minute);
      sVar3 = png_safecat(out,0x1d,sVar4,pcVar2);
      sVar4 = sVar3;
      if (sVar3 < 0x1c) {
        sVar4 = sVar3 + 1;
        out[sVar3] = ':';
      }
      pcVar2 = png_format_number(acStack_38,acStack_33,2,(ulong)ptime->second);
      sVar4 = png_safecat(out,0x1d,sVar4,pcVar2);
      png_safecat(out,0x1d,sVar4," +0000");
      iVar1 = 1;
    }
    else {
      iVar1 = 0;
    }
  }
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x38c104` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x38c104` | **CBRANCH** | `` | `(ram, 0x38c164, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x38c104` | **COPY** | `(unique, 0x100000dd, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3 | `0x38c108` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100000f5, 8)` | Load value from memory address |
| 4 | `0x38c108` | **PTRSUB** | `(unique, 0x100000f5, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x38c10c` | **INT_RIGHT** | `(unique, 0x100000d4, 2)` | `(unique, 0x4a500, 2), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 6 | `0x38c114` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x100000d4, 2), (const, 0x271, 2)` | Unsigned integer less-than (<) |
| 7 | `0x38c114` | **CBRANCH** | `` | `(ram, 0x38c160, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 8 | `0x38c118` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 9 | `0x38c118` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x38c11c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer subtraction |
| 11 | `0x38c11c` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 12 | `0x38c124` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0xc, 4)` | Unsigned integer less-than (<) |
| 13 | `0x38c124` | **CBRANCH** | `` | `(ram, 0x38c160, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 14 | `0x38c128` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 15 | `0x38c128` | **INT_ZEXT** | `(register, 0x4018, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 16 | `0x38c128` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x38c130` | **INT_SUB** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer subtraction |
| 18 | `0x38c138` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x100001ad, 1), (const, 0x1f, 1)` | Unsigned integer less-than (<) |
| 19 | `0x38c138` | **CBRANCH** | `` | `(ram, 0x38c160, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 20 | `0x38c138` | **CAST** | `(unique, 0x100001ad, 1)` | `(unique, 0x24300, 1)` | Type cast without changing bit representation |
| 21 | `0x38c13c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 22 | `0x38c13c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x38c144` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x4a100, 1), (const, 0x18, 1)` | Unsigned integer less-than (<) |
| 24 | `0x38c144` | **CBRANCH** | `` | `(ram, 0x38c160, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 25 | `0x38c148` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 26 | `0x38c148` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x5, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x38c150` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x4a100, 1), (const, 0x3c, 1)` | Unsigned integer less-than (<) |
| 28 | `0x38c150` | **CBRANCH** | `` | `(ram, 0x38c160, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 29 | `0x38c154` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 30 | `0x38c154` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x38c15c` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x4a100, 1), (const, 0x3d, 1)` | Unsigned integer less-than (<) |
| 32 | `0x38c15c` | **CBRANCH** | `` | `(ram, 0x38c178, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 33 | `0x38c160` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 34 | `0x38c164` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(unique, 0x100000dd, 4), (register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x38c174` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 36 | `0x38c174` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 37 | `0x38c17c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffcd, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x38c180` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x38c18c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32a050, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 40 | `0x38c1a0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322b70, 8), (register, 0x4000, 8), (const, 0x1d, 8), (const, ...` | Direct function call |
| 41 | `0x38c1ac` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Unsigned integer less-than (<) |
| 42 | `0x38c1ac` | **CBRANCH** | `` | `(ram, 0x38c1c0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 43 | `0x38c1ac` | **COPY** | `(unique, 0x10000185, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 44 | `0x38c1b0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x1, 8)` | Integer addition |
| 45 | `0x38c1b8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x38c1b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x20, 1)` | Store value to memory address |
| 47 | `0x38c1c0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 48 | `0x38c1c0` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 49 | `0x38c1c0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10000185, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x38c1c0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x38c1d4` | **PTRSUB** | `(unique, 0x100000e5, 8)` | `(const, 0x0, 8), (const, 0x814920, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x38c1d4` | **PTRADD** | `(register, 0x4018, 8)` | `(unique, 0x100000e5, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x38c1e0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322b70, 8), (register, 0x4000, 8), (const, 0x1d, 8), (registe...` | Direct function call |
| 54 | `0x38c1e0` | **CAST** | `(unique, 0x100001ae, 8)` | `(register, 0x4018, 8)` | Type cast without changing bit representation |
| 55 | `0x38c1ec` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Unsigned integer less-than (<) |
| 56 | `0x38c1ec` | **CBRANCH** | `` | `(ram, 0x38c200, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 57 | `0x38c1ec` | **COPY** | `(unique, 0x100001a5, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 58 | `0x38c1f0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x1, 8)` | Integer addition |
| 59 | `0x38c1f8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x38c1f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x20, 1)` | Store value to memory address |
| 61 | `0x38c200` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000145, 8)` | Load value from memory address |
| 62 | `0x38c200` | **INT_ZEXT** | `(register, 0x4018, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 63 | `0x38c200` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x100001a5, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x38c200` | **PTRSUB** | `(unique, 0x10000145, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x38c204` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x38c210` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32a050, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 67 | `0x38c224` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322b70, 8), (register, 0x4000, 8), (const, 0x1d, 8), (registe...` | Direct function call |
| 68 | `0x38c230` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Unsigned integer less-than (<) |
| 69 | `0x38c230` | **CBRANCH** | `` | `(ram, 0x38c244, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 70 | `0x38c230` | **COPY** | `(unique, 0x1000019d, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 71 | `0x38c234` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x1, 8)` | Integer addition |
| 72 | `0x38c23c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x38c23c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x20, 1)` | Store value to memory address |
| 74 | `0x38c244` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 75 | `0x38c244` | **INT_ZEXT** | `(register, 0x4018, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 76 | `0x38c244` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x1000019d, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x38c244` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x38c248` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x38c254` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32a050, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 80 | `0x38c268` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322b70, 8), (register, 0x4000, 8), (const, 0x1d, 8), (registe...` | Direct function call |
| 81 | `0x38c274` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Unsigned integer less-than (<) |
| 82 | `0x38c274` | **CBRANCH** | `` | `(ram, 0x38c288, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 83 | `0x38c274` | **COPY** | `(unique, 0x10000195, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 84 | `0x38c278` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x1, 8)` | Integer addition |
| 85 | `0x38c280` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x38c280` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x3a, 1)` | Store value to memory address |
| 87 | `0x38c288` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 88 | `0x38c288` | **INT_ZEXT** | `(register, 0x4018, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 89 | `0x38c288` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x10000195, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x38c288` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x5, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x38c28c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x38c298` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32a050, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 93 | `0x38c2ac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322b70, 8), (register, 0x4000, 8), (const, 0x1d, 8), (registe...` | Direct function call |
| 94 | `0x38c2b8` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Unsigned integer less-than (<) |
| 95 | `0x38c2b8` | **CBRANCH** | `` | `(ram, 0x38c2cc, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 96 | `0x38c2b8` | **COPY** | `(unique, 0x1000018d, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 97 | `0x38c2bc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x1, 8)` | Integer addition |
| 98 | `0x38c2c4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 99 | `0x38c2c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x3a, 1)` | Store value to memory address |
| 100 | `0x38c2cc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 101 | `0x38c2cc` | **INT_ZEXT** | `(register, 0x4018, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 102 | `0x38c2cc` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x1000018d, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x38c2cc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x38c2d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x38c2dc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32a050, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 106 | `0x38c2f0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322b70, 8), (register, 0x4000, 8), (const, 0x1d, 8), (registe...` | Direct function call |
| 107 | `0x38c308` | **CALL** | `` | `(ram, 0x322b70, 8), (register, 0x4000, 8), (const, 0x1d, 8), (registe...` | Direct function call |
| 108 | `0x38c308` | **COPY** | `(unique, 0x100000ed, 8)` | `(const, 0x815377, 8)` | Direct copy/assignment of a value |
| 109 | `0x38c30c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 110 | `0x38c310` | **BRANCH** | `` | `(ram, 0x38c164, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_LESS | Unsigned integer less-than (<) |
| INT_SUB | Integer subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| CALL | Direct function call |
| INT_ADD | Integer addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| sVar4 | (unique, 0x23700, 8) | ? | — | 211 | 784 | 573 |
| sVar4 | (unique, 0x23700, 8) | ? | — | 265 | 828 | 563 |
| sVar4 | (unique, 0x23700, 8) | ? | — | 314 | 827 | 513 |
| sVar4 | (unique, 0x23700, 8) | ? | — | 363 | 826 | 463 |
| sVar4 | (unique, 0x23700, 8) | ? | — | 412 | 824 | 412 |
| sVar4 | (unique, 0x10000185, 8) | ? | — | 784 | 981 | 197 |
| sVar4 | (unique, 0x1000018d, 8) | ? | — | 824 | 982 | 158 |
| sVar4 | (unique, 0x10000195, 8) | ? | — | 826 | 983 | 157 |
| sVar4 | (unique, 0x1000019d, 8) | ? | — | 827 | 984 | 157 |
| sVar4 | (unique, 0x100001a5, 8) | ? | — | 828 | 985 | 157 |
| sVar4 | (register, 0x4000, 8) | ? | — | 443 | 456 | 13 |
| sVar4 | (register, 0x4040, 8) | ? | — | 247 | 784 | 537 |
| sVar4 | (register, 0x40b0, 8) | ? | — | 296 | 828 | 532 |
| sVar4 | (register, 0x40b0, 8) | ? | — | 345 | 827 | 482 |
| sVar4 | (register, 0x40b0, 8) | ? | — | 394 | 826 | 432 |
| sVar4 | (register, 0x40b0, 8) | ? | — | 443 | 824 | 381 |
| out | (register, 0x4000, 8) | ? | — | 28 | 456 | 428 |
| sVar3 | (register, 0x4000, 8) | ? | — | 193 | 981 | 788 |
| sVar3 | (register, 0x4000, 8) | ? | — | 247 | 985 | 738 |
| sVar3 | (register, 0x4000, 8) | ? | — | 296 | 984 | 688 |
| sVar3 | (register, 0x4000, 8) | ? | — | 345 | 983 | 638 |
| sVar3 | (register, 0x4000, 8) | ? | — | 394 | 982 | 588 |
| pcVar2 | (register, 0x4000, 8) | ? | — | 187 | 193 | 6 |
| pcVar2 | (register, 0x4000, 8) | ? | — | 290 | 296 | 6 |
| pcVar2 | (register, 0x4000, 8) | ? | — | 339 | 345 | 6 |
| pcVar2 | (register, 0x4000, 8) | ? | — | 388 | 394 | 6 |
| pcVar2 | (register, 0x4000, 8) | ? | — | 437 | 443 | 6 |
| ptime | (register, 0x4008, 8) | ? | — | 963 | 979 | 16 |
| iVar1 | (unique, 0x100000dd, 4) | ? | — | 957 | 960 | 3 |
| iVar1 | (register, 0x4000, 4) | ? | — | 698 | 960 | 262 |
| iVar1 | (register, 0x4000, 4) | ? | — | 958 | 960 | 2 |
| iVar1 | (register, 0x4000, 4) | ? | — | 959 | 960 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| out | char * | 1 |
| ptime | typedef png_const_timep png_time * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| sVar4 | (register, 0x4040, 8) | 0x38c1c0 | CALL@0x38c1e0 |
| sVar4 | (register, 0x40b0, 8) | 0x38c200 | CALL@0x38c224 |
| sVar4 | (register, 0x40b0, 8) | 0x38c244 | CALL@0x38c268 |
| sVar4 | (register, 0x40b0, 8) | 0x38c288 | CALL@0x38c2ac |
| sVar4 | (register, 0x40b0, 8) | 0x38c2cc | CALL@0x38c2f0 |
| iVar1 | (register, 0x4000, 4) | 0x38c164 | COPY@0x38c174 |

### SSA Def-Use Graph

Nodes: 32 | Edges: 99

## Decompiler AST

Nodes: 243 | Edges: 242

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x38c0e8 | — |
| block_1 | BlockNode | B1 | 0x38c108 | — |
| block_2 | BlockNode | B2 | 0x38c118 | — |
| block_3 | BlockNode | B3 | 0x38c128 | — |
| block_4 | BlockNode | B4 | 0x38c13c | — |
| block_5 | BlockNode | B5 | 0x38c148 | — |
| block_6 | BlockNode | B6 | 0x38c154 | — |
| block_7 | BlockNode | B7 | 0x38c178 | — |
| block_8 | BlockNode | B8 | 0x38c1b0 | — |
| block_9 | BlockNode | B9 | 0x38c1c0 | — |
| block_10 | BlockNode | B10 | 0x38c1f0 | — |
| block_11 | BlockNode | B11 | 0x38c200 | — |
| block_12 | BlockNode | B12 | 0x38c234 | — |
| block_13 | BlockNode | B13 | 0x38c244 | — |
| block_14 | BlockNode | B14 | 0x38c278 | — |
| block_15 | BlockNode | B15 | 0x38c288 | — |
| block_16 | BlockNode | B16 | 0x38c2bc | — |
| block_17 | BlockNode | B17 | 0x38c2cc | — |
| block_18 | BlockNode | B18 | 0x38c160 | — |
| block_19 | BlockNode | B19 | 0x38c164 | — |
| stmt_0 | StmtNode | assignment | 0x38c104 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x38c104 | 1 |
| expr_3 | ExprNode | None (ram, 0x38c164, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x38c104 | 2 |
| expr_5 | ExprNode | (unique, 0x100000dd, 4) (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | load | 0x38c108 | 3 |
| expr_7 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x100000f5, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x38c108 | 4 |
| expr_9 | ExprNode | (unique, 0x100000f5, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x38c10c | 5 |
| expr_11 | ExprNode | (unique, 0x100000d4, 2) (unique, 0x4a500, 2), (const, 0x4, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x38c114 | 6 |
| expr_13 | ExprNode | (unique, 0x1d00, 1) (unique, 0x100000d4, 2), (const, 0x271, 2) | — | — |
| stmt_14 | StmtNode | branch | 0x38c114 | 7 |
| expr_15 | ExprNode | None (ram, 0x38c160, 1), (unique, 0x1d00, 1) | — | — |
| stmt_16 | StmtNode | load | 0x38c118 | 8 |
| expr_17 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x38c118 | 9 |
| expr_19 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x2, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x38c11c | 10 |
| expr_21 | ExprNode | (unique, 0x78c00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x38c11c | 11 |
| expr_23 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x38c124 | 12 |
| expr_25 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0xc, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x38c124 | 13 |
| expr_27 | ExprNode | None (ram, 0x38c160, 1), (unique, 0x1d00, 1) | — | — |
| stmt_28 | StmtNode | load | 0x38c128 | 14 |
| expr_29 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x38c128 | 15 |
| expr_31 | ExprNode | (register, 0x4018, 8) (unique, 0x4a100, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x38c128 | 16 |
| expr_33 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x3, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x38c130 | 17 |
| expr_35 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x38c138 | 18 |
| expr_37 | ExprNode | (unique, 0x1d00, 1) (unique, 0x100001ad, 1), (const, 0x1f, 1) | — | — |
| stmt_38 | StmtNode | branch | 0x38c138 | 19 |
| expr_39 | ExprNode | None (ram, 0x38c160, 1), (unique, 0x1d00, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x38c138 | 20 |
| expr_41 | ExprNode | (unique, 0x100001ad, 1) (unique, 0x24300, 1) | — | — |
| stmt_42 | StmtNode | load | 0x38c13c | 21 |
| expr_43 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x38c13c | 22 |
| expr_45 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x38c144 | 23 |
| expr_47 | ExprNode | (unique, 0x1d00, 1) (unique, 0x4a100, 1), (const, 0x18, 1) | — | — |
| stmt_48 | StmtNode | branch | 0x38c144 | 24 |
| expr_49 | ExprNode | None (ram, 0x38c160, 1), (unique, 0x1d00, 1) | — | — |
| stmt_50 | StmtNode | load | 0x38c148 | 25 |
| expr_51 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x38c148 | 26 |
| expr_53 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x5, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x38c150 | 27 |
| expr_55 | ExprNode | (unique, 0x1d00, 1) (unique, 0x4a100, 1), (const, 0x3c, 1) | — | — |
| stmt_56 | StmtNode | branch | 0x38c150 | 28 |
| expr_57 | ExprNode | None (ram, 0x38c160, 1), (unique, 0x1d00, 1) | — | — |
| stmt_58 | StmtNode | load | 0x38c154 | 29 |
| expr_59 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x38c154 | 30 |
| expr_61 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x6, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x38c15c | 31 |
| expr_63 | ExprNode | (unique, 0x2000, 1) (unique, 0x4a100, 1), (const, 0x3d, 1) | — | — |
| stmt_64 | StmtNode | branch | 0x38c15c | 32 |
| expr_65 | ExprNode | None (ram, 0x38c178, 1), (unique, 0x2000, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x38c160 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x38c164 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 4) (unique, 0x100000dd, 4), (register, 0x4000, 4), (regist... | — | — |
| stmt_70 | StmtNode | return | 0x38c174 | 35 |
| expr_71 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x38c174 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x38c17c | 37 |
| expr_75 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffcd, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x38c180 | 38 |
| expr_77 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_78 | StmtNode | call | 0x38c18c | 39 |
| expr_79 | ExprNode | (register, 0x4000, 8) (ram, 0x32a050, 8), (unique, 0x23700, 8), (unique, 0x23... | — | — |
| stmt_80 | StmtNode | call | 0x38c1a0 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 8) (ram, 0x322b70, 8), (register, 0x4000, 8), (const, 0x1d... | — | — |
| stmt_82 | StmtNode | assignment | 0x38c1ac | 41 |
| expr_83 | ExprNode | (unique, 0x1d00, 1) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_84 | StmtNode | branch | 0x38c1ac | 42 |
| expr_85 | ExprNode | None (ram, 0x38c1c0, 1), (unique, 0x1d00, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x38c1ac | 43 |
| expr_87 | ExprNode | (unique, 0x10000185, 8) (register, 0x4000, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x38c1b0 | 44 |
| expr_89 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x1, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x38c1b8 | 45 |
| expr_91 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (register, 0x4000, 8), (const, 0x1... | — | — |
| stmt_92 | StmtNode | store | 0x38c1b8 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x20, 1) | — | — |
| stmt_94 | StmtNode | load | 0x38c1c0 | 47 |
| expr_95 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x38c1c0 | 48 |
| expr_97 | ExprNode | (register, 0x4048, 8) (unique, 0x4a100, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x38c1c0 | 49 |
| expr_99 | ExprNode | (register, 0x4040, 8) (unique, 0x10000185, 8), (unique, 0x23700, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x38c1c0 | 50 |
| expr_101 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x2, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x38c1d4 | 51 |
| expr_103 | ExprNode | (unique, 0x100000e5, 8) (const, 0x0, 8), (const, 0x814920, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x38c1d4 | 52 |
| expr_105 | ExprNode | (register, 0x4018, 8) (unique, 0x100000e5, 8), (register, 0x4048, 8), (const,... | — | — |
| stmt_106 | StmtNode | call | 0x38c1e0 | 53 |
| expr_107 | ExprNode | (register, 0x4000, 8) (ram, 0x322b70, 8), (register, 0x4000, 8), (const, 0x1d... | — | — |
| stmt_108 | StmtNode | assignment | 0x38c1e0 | 54 |
| expr_109 | ExprNode | (unique, 0x100001ae, 8) (register, 0x4018, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x38c1ec | 55 |
| expr_111 | ExprNode | (unique, 0x1d00, 1) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_112 | StmtNode | branch | 0x38c1ec | 56 |
| expr_113 | ExprNode | None (ram, 0x38c200, 1), (unique, 0x1d00, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x38c1ec | 57 |
| expr_115 | ExprNode | (unique, 0x100001a5, 8) (register, 0x4000, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x38c1f0 | 58 |
| expr_117 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x1, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x38c1f8 | 59 |
| expr_119 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (register, 0x4000, 8), (const, 0x1... | — | — |
| stmt_120 | StmtNode | store | 0x38c1f8 | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x20, 1) | — | — |
| stmt_122 | StmtNode | load | 0x38c200 | 61 |
| expr_123 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x10000145, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x38c200 | 62 |
| expr_125 | ExprNode | (register, 0x4018, 8) (unique, 0x4a500, 2) | — | — |
| stmt_126 | StmtNode | assignment | 0x38c200 | 63 |
| expr_127 | ExprNode | (register, 0x40b0, 8) (unique, 0x100001a5, 8), (unique, 0x23700, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x38c200 | 64 |
| expr_129 | ExprNode | (unique, 0x10000145, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x38c204 | 65 |
| expr_131 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_132 | StmtNode | call | 0x38c210 | 66 |
| expr_133 | ExprNode | (register, 0x4000, 8) (ram, 0x32a050, 8), (unique, 0x23700, 8), (unique, 0x23... | — | — |
| stmt_134 | StmtNode | call | 0x38c224 | 67 |
| expr_135 | ExprNode | (register, 0x4000, 8) (ram, 0x322b70, 8), (register, 0x4000, 8), (const, 0x1d... | — | — |
| stmt_136 | StmtNode | assignment | 0x38c230 | 68 |
| expr_137 | ExprNode | (unique, 0x1d00, 1) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_138 | StmtNode | branch | 0x38c230 | 69 |
| expr_139 | ExprNode | None (ram, 0x38c244, 1), (unique, 0x1d00, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x38c230 | 70 |
| expr_141 | ExprNode | (unique, 0x1000019d, 8) (register, 0x4000, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x38c234 | 71 |
| expr_143 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x1, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x38c23c | 72 |
| expr_145 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (register, 0x4000, 8), (const, 0x1... | — | — |
| stmt_146 | StmtNode | store | 0x38c23c | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x20, 1) | — | — |
| stmt_148 | StmtNode | load | 0x38c244 | 74 |
| expr_149 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x38c244 | 75 |
| expr_151 | ExprNode | (register, 0x4018, 8) (unique, 0x4a100, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x38c244 | 76 |
| expr_153 | ExprNode | (register, 0x40b0, 8) (unique, 0x1000019d, 8), (unique, 0x23700, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x38c244 | 77 |
| expr_155 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x38c248 | 78 |
| expr_157 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_158 | StmtNode | call | 0x38c254 | 79 |
| expr_159 | ExprNode | (register, 0x4000, 8) (ram, 0x32a050, 8), (unique, 0x23700, 8), (unique, 0x23... | — | — |
| stmt_160 | StmtNode | call | 0x38c268 | 80 |
| expr_161 | ExprNode | (register, 0x4000, 8) (ram, 0x322b70, 8), (register, 0x4000, 8), (const, 0x1d... | — | — |
| stmt_162 | StmtNode | assignment | 0x38c274 | 81 |
| expr_163 | ExprNode | (unique, 0x1d00, 1) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_164 | StmtNode | branch | 0x38c274 | 82 |
| expr_165 | ExprNode | None (ram, 0x38c288, 1), (unique, 0x1d00, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x38c274 | 83 |
| expr_167 | ExprNode | (unique, 0x10000195, 8) (register, 0x4000, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x38c278 | 84 |
| expr_169 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x1, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x38c280 | 85 |
| expr_171 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (register, 0x4000, 8), (const, 0x1... | — | — |
| stmt_172 | StmtNode | store | 0x38c280 | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x3a, 1) | — | — |
| stmt_174 | StmtNode | load | 0x38c288 | 87 |
| expr_175 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x38c288 | 88 |
| expr_177 | ExprNode | (register, 0x4018, 8) (unique, 0x4a100, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x38c288 | 89 |
| expr_179 | ExprNode | (register, 0x40b0, 8) (unique, 0x10000195, 8), (unique, 0x23700, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x38c288 | 90 |
| expr_181 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x5, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x38c28c | 91 |
| expr_183 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_184 | StmtNode | call | 0x38c298 | 92 |
| expr_185 | ExprNode | (register, 0x4000, 8) (ram, 0x32a050, 8), (unique, 0x23700, 8), (unique, 0x23... | — | — |
| stmt_186 | StmtNode | call | 0x38c2ac | 93 |
| expr_187 | ExprNode | (register, 0x4000, 8) (ram, 0x322b70, 8), (register, 0x4000, 8), (const, 0x1d... | — | — |
| stmt_188 | StmtNode | assignment | 0x38c2b8 | 94 |
| expr_189 | ExprNode | (unique, 0x1d00, 1) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_190 | StmtNode | branch | 0x38c2b8 | 95 |
| expr_191 | ExprNode | None (ram, 0x38c2cc, 1), (unique, 0x1d00, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x38c2b8 | 96 |
| expr_193 | ExprNode | (unique, 0x1000018d, 8) (register, 0x4000, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x38c2bc | 97 |
| expr_195 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x1, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x38c2c4 | 98 |
| expr_197 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (register, 0x4000, 8), (const, 0x1... | — | — |
| stmt_198 | StmtNode | store | 0x38c2c4 | 99 |
| expr_199 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x3a, 1) | — | — |
| stmt_200 | StmtNode | load | 0x38c2cc | 100 |
| expr_201 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x38c2cc | 101 |
| expr_203 | ExprNode | (register, 0x4018, 8) (unique, 0x4a100, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x38c2cc | 102 |
| expr_205 | ExprNode | (register, 0x40b0, 8) (unique, 0x1000018d, 8), (unique, 0x23700, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x38c2cc | 103 |
| expr_207 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x6, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x38c2d0 | 104 |
| expr_209 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_210 | StmtNode | call | 0x38c2dc | 105 |
| expr_211 | ExprNode | (register, 0x4000, 8) (ram, 0x32a050, 8), (unique, 0x23700, 8), (unique, 0x23... | — | — |
| stmt_212 | StmtNode | call | 0x38c2f0 | 106 |
| expr_213 | ExprNode | (register, 0x4000, 8) (ram, 0x322b70, 8), (register, 0x4000, 8), (const, 0x1d... | — | — |
| stmt_214 | StmtNode | call | 0x38c308 | 107 |
| expr_215 | ExprNode | None (ram, 0x322b70, 8), (register, 0x4000, 8), (const, 0x1d, 8), (register, ... | — | — |
| stmt_216 | StmtNode | assignment | 0x38c308 | 108 |
| expr_217 | ExprNode | (unique, 0x100000ed, 8) (const, 0x815377, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x38c30c | 109 |
| expr_219 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_220 | StmtNode | branch | 0x38c310 | 110 |
| expr_221 | ExprNode | None (ram, 0x38c164, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x38c104 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x38c104 | if ((unique, 0x31600, 1)) goto (ram, 0x38c164, 1) |  | (ram, 0x38c164, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x38c104 | (unique, 0x100000dd, 4) = copy((const, 0x0, 4)) | (unique, 0x100000dd, 4) | (const, 0x0, 4) | inferred |
| 3 | 0x38c108 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x100000f5, 8) | exact |
| 4 | 0x38c108 | (unique, 0x100000f5, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000f5, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 5 | 0x38c10c | (unique, 0x100000d4, 2) = int_right((unique, 0x4a500, 2), (const, 0x4, 4)) | (unique, 0x100000d4, 2) | (unique, 0x4a500, 2), (const, 0x4, 4) | inferred |
| 6 | 0x38c114 | (unique, 0x1d00, 1) = int_less((unique, 0x100000d4, 2), (const, 0x271, 2)) | (unique, 0x1d00, 1) | (unique, 0x100000d4, 2), (const, 0x271, 2) | inferred |
| 7 | 0x38c114 | if ((unique, 0x1d00, 1)) goto (ram, 0x38c160, 1) |  | (ram, 0x38c160, 1), (unique, 0x1d00, 1) | inferred |
| 8 | 0x38c118 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 9 | 0x38c118 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x2, 8) | inferred |
| 10 | 0x38c11c | (unique, 0x78c00, 4) = (register, 0x4040, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 11 | 0x38c11c | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 12 | 0x38c124 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0xc, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0xc, 4) | inferred |
| 13 | 0x38c124 | if ((unique, 0x1d00, 1)) goto (ram, 0x38c160, 1) |  | (ram, 0x38c160, 1), (unique, 0x1d00, 1) | inferred |
| 14 | 0x38c128 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 15 | 0x38c128 | (register, 0x4018, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4018, 8) | (unique, 0x4a100, 1) | inferred |
| 16 | 0x38c128 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x3, 8) | inferred |
| 17 | 0x38c130 | (unique, 0x24300, 1) = (unique, 0x4a100, 1) - (const, 0x1, 1) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | exact |
| 18 | 0x38c138 | (unique, 0x1d00, 1) = int_less((unique, 0x100001ad, 1), (const, 0x1f, 1)) | (unique, 0x1d00, 1) | (unique, 0x100001ad, 1), (const, 0x1f, 1) | inferred |
| 19 | 0x38c138 | if ((unique, 0x1d00, 1)) goto (ram, 0x38c160, 1) |  | (ram, 0x38c160, 1), (unique, 0x1d00, 1) | inferred |
| 20 | 0x38c138 | (unique, 0x100001ad, 1) = cast((unique, 0x24300, 1)) | (unique, 0x100001ad, 1) | (unique, 0x24300, 1) | inferred |
| 21 | 0x38c13c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 22 | 0x38c13c | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 23 | 0x38c144 | (unique, 0x1d00, 1) = int_less((unique, 0x4a100, 1), (const, 0x18, 1)) | (unique, 0x1d00, 1) | (unique, 0x4a100, 1), (const, 0x18, 1) | inferred |
| 24 | 0x38c144 | if ((unique, 0x1d00, 1)) goto (ram, 0x38c160, 1) |  | (ram, 0x38c160, 1), (unique, 0x1d00, 1) | inferred |
| 25 | 0x38c148 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 26 | 0x38c148 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x5, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x5, 8) | inferred |
| 27 | 0x38c150 | (unique, 0x1d00, 1) = int_less((unique, 0x4a100, 1), (const, 0x3c, 1)) | (unique, 0x1d00, 1) | (unique, 0x4a100, 1), (const, 0x3c, 1) | inferred |
| 28 | 0x38c150 | if ((unique, 0x1d00, 1)) goto (ram, 0x38c160, 1) |  | (ram, 0x38c160, 1), (unique, 0x1d00, 1) | inferred |
| 29 | 0x38c154 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 30 | 0x38c154 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x6, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x6, 8) | inferred |
| 31 | 0x38c15c | (unique, 0x2000, 1) = int_less((unique, 0x4a100, 1), (const, 0x3d, 1)) | (unique, 0x2000, 1) | (unique, 0x4a100, 1), (const, 0x3d, 1) | inferred |
| 32 | 0x38c15c | if ((unique, 0x2000, 1)) goto (ram, 0x38c178, 1) |  | (ram, 0x38c178, 1), (unique, 0x2000, 1) | inferred |
| 33 | 0x38c160 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 34 | 0x38c164 | (register, 0x4000, 4) = phi((unique, 0x100000dd, 4), (register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (unique, 0x100000dd, 4), (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 35 | 0x38c174 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 36 | 0x38c174 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 37 | 0x38c17c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffcd, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffcd, 8) | inferred |
| 38 | 0x38c180 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 39 | 0x38c18c | (register, 0x4000, 8) = (ram, 0x32a050, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x1, 4), (register, 0x4018, 8)) | (register, 0x4000, 8) | (ram, 0x32a050, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (co... | inferred |
| 40 | 0x38c1a0 | (register, 0x4000, 8) = (ram, 0x322b70, 8)((register, 0x4000, 8), (const, 0x1d, 8), (const, 0x0, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x322b70, 8), (register, 0x4000, 8), (const, 0x1d, 8), (const... | inferred |
| 41 | 0x38c1ac | (unique, 0x1d00, 1) = int_less((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x1d00, 1) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 42 | 0x38c1ac | if ((unique, 0x1d00, 1)) goto (ram, 0x38c1c0, 1) |  | (ram, 0x38c1c0, 1), (unique, 0x1d00, 1) | inferred |
| 43 | 0x38c1ac | (unique, 0x10000185, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000185, 8) | (register, 0x4000, 8) | inferred |
| 44 | 0x38c1b0 | (unique, 0x23700, 8) = (register, 0x4000, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x1, 8) | exact |
| 45 | 0x38c1b8 | (unique, 0xe300, 8) = ptradd((register, 0x4000, 8), (register, 0x4000, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (const, 0x1, 8) | inferred |
| 46 | 0x38c1b8 | *((unique, 0xe300, 8)) = (const, 0x20, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x20, 1) | exact |
| 47 | 0x38c1c0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 48 | 0x38c1c0 | (register, 0x4048, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 8) | (unique, 0x4a100, 1) | inferred |
| 49 | 0x38c1c0 | (register, 0x4040, 8) = phi((unique, 0x10000185, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (unique, 0x10000185, 8), (unique, 0x23700, 8) | inferred |
| 50 | 0x38c1c0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x2, 8) | inferred |
| 51 | 0x38c1d4 | (unique, 0x100000e5, 8) = ptrsub((const, 0x0, 8), (const, 0x814920, 8)) | (unique, 0x100000e5, 8) | (const, 0x0, 8), (const, 0x814920, 8) | inferred |
| 52 | 0x38c1d4 | (register, 0x4018, 8) = ptradd((unique, 0x100000e5, 8), (register, 0x4048, 8), (const, 0x4, 8)) | (register, 0x4018, 8) | (unique, 0x100000e5, 8), (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 53 | 0x38c1e0 | (register, 0x4000, 8) = (ram, 0x322b70, 8)((register, 0x4000, 8), (const, 0x1d, 8), (register, 0x4040, 8), (unique, 0x100001ae, 8)) | (register, 0x4000, 8) | (ram, 0x322b70, 8), (register, 0x4000, 8), (const, 0x1d, 8), (regis... | inferred |
| 54 | 0x38c1e0 | (unique, 0x100001ae, 8) = cast((register, 0x4018, 8)) | (unique, 0x100001ae, 8) | (register, 0x4018, 8) | inferred |
| 55 | 0x38c1ec | (unique, 0x1d00, 1) = int_less((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x1d00, 1) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 56 | 0x38c1ec | if ((unique, 0x1d00, 1)) goto (ram, 0x38c200, 1) |  | (ram, 0x38c200, 1), (unique, 0x1d00, 1) | inferred |
| 57 | 0x38c1ec | (unique, 0x100001a5, 8) = copy((register, 0x4000, 8)) | (unique, 0x100001a5, 8) | (register, 0x4000, 8) | inferred |
| 58 | 0x38c1f0 | (unique, 0x23700, 8) = (register, 0x4000, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x1, 8) | exact |
| 59 | 0x38c1f8 | (unique, 0xe300, 8) = ptradd((register, 0x4000, 8), (register, 0x4000, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (const, 0x1, 8) | inferred |
| 60 | 0x38c1f8 | *((unique, 0xe300, 8)) = (const, 0x20, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x20, 1) | exact |
| 61 | 0x38c200 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000145, 8) | exact |
| 62 | 0x38c200 | (register, 0x4018, 8) = int_zext((unique, 0x4a500, 2)) | (register, 0x4018, 8) | (unique, 0x4a500, 2) | inferred |
| 63 | 0x38c200 | (register, 0x40b0, 8) = phi((unique, 0x100001a5, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (unique, 0x100001a5, 8), (unique, 0x23700, 8) | inferred |
| 64 | 0x38c200 | (unique, 0x10000145, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000145, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 65 | 0x38c204 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 66 | 0x38c210 | (register, 0x4000, 8) = (ram, 0x32a050, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x1, 4), (register, 0x4018, 8)) | (register, 0x4000, 8) | (ram, 0x32a050, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (co... | inferred |
| 67 | 0x38c224 | (register, 0x4000, 8) = (ram, 0x322b70, 8)((register, 0x4000, 8), (const, 0x1d, 8), (register, 0x40b0, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x322b70, 8), (register, 0x4000, 8), (const, 0x1d, 8), (regis... | inferred |
| 68 | 0x38c230 | (unique, 0x1d00, 1) = int_less((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x1d00, 1) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 69 | 0x38c230 | if ((unique, 0x1d00, 1)) goto (ram, 0x38c244, 1) |  | (ram, 0x38c244, 1), (unique, 0x1d00, 1) | inferred |
| 70 | 0x38c230 | (unique, 0x1000019d, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000019d, 8) | (register, 0x4000, 8) | inferred |
| 71 | 0x38c234 | (unique, 0x23700, 8) = (register, 0x4000, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x1, 8) | exact |
| 72 | 0x38c23c | (unique, 0xe300, 8) = ptradd((register, 0x4000, 8), (register, 0x4000, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (const, 0x1, 8) | inferred |
| 73 | 0x38c23c | *((unique, 0xe300, 8)) = (const, 0x20, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x20, 1) | exact |
| 74 | 0x38c244 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 75 | 0x38c244 | (register, 0x4018, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4018, 8) | (unique, 0x4a100, 1) | inferred |
| 76 | 0x38c244 | (register, 0x40b0, 8) = phi((unique, 0x1000019d, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (unique, 0x1000019d, 8), (unique, 0x23700, 8) | inferred |
| 77 | 0x38c244 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 78 | 0x38c248 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 79 | 0x38c254 | (register, 0x4000, 8) = (ram, 0x32a050, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x2, 4), (register, 0x4018, 8)) | (register, 0x4000, 8) | (ram, 0x32a050, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (co... | inferred |
| 80 | 0x38c268 | (register, 0x4000, 8) = (ram, 0x322b70, 8)((register, 0x4000, 8), (const, 0x1d, 8), (register, 0x40b0, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x322b70, 8), (register, 0x4000, 8), (const, 0x1d, 8), (regis... | inferred |
| 81 | 0x38c274 | (unique, 0x1d00, 1) = int_less((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x1d00, 1) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 82 | 0x38c274 | if ((unique, 0x1d00, 1)) goto (ram, 0x38c288, 1) |  | (ram, 0x38c288, 1), (unique, 0x1d00, 1) | inferred |
| 83 | 0x38c274 | (unique, 0x10000195, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000195, 8) | (register, 0x4000, 8) | inferred |
| 84 | 0x38c278 | (unique, 0x23700, 8) = (register, 0x4000, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x1, 8) | exact |
| 85 | 0x38c280 | (unique, 0xe300, 8) = ptradd((register, 0x4000, 8), (register, 0x4000, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (const, 0x1, 8) | inferred |
| 86 | 0x38c280 | *((unique, 0xe300, 8)) = (const, 0x3a, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x3a, 1) | exact |
| 87 | 0x38c288 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 88 | 0x38c288 | (register, 0x4018, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4018, 8) | (unique, 0x4a100, 1) | inferred |
| 89 | 0x38c288 | (register, 0x40b0, 8) = phi((unique, 0x10000195, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (unique, 0x10000195, 8), (unique, 0x23700, 8) | inferred |
| 90 | 0x38c288 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x5, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x5, 8) | inferred |
| 91 | 0x38c28c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 92 | 0x38c298 | (register, 0x4000, 8) = (ram, 0x32a050, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x2, 4), (register, 0x4018, 8)) | (register, 0x4000, 8) | (ram, 0x32a050, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (co... | inferred |
| 93 | 0x38c2ac | (register, 0x4000, 8) = (ram, 0x322b70, 8)((register, 0x4000, 8), (const, 0x1d, 8), (register, 0x40b0, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x322b70, 8), (register, 0x4000, 8), (const, 0x1d, 8), (regis... | inferred |
| 94 | 0x38c2b8 | (unique, 0x1d00, 1) = int_less((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x1d00, 1) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 95 | 0x38c2b8 | if ((unique, 0x1d00, 1)) goto (ram, 0x38c2cc, 1) |  | (ram, 0x38c2cc, 1), (unique, 0x1d00, 1) | inferred |
| 96 | 0x38c2b8 | (unique, 0x1000018d, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000018d, 8) | (register, 0x4000, 8) | inferred |
| 97 | 0x38c2bc | (unique, 0x23700, 8) = (register, 0x4000, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x1, 8) | exact |
| 98 | 0x38c2c4 | (unique, 0xe300, 8) = ptradd((register, 0x4000, 8), (register, 0x4000, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (const, 0x1, 8) | inferred |
| 99 | 0x38c2c4 | *((unique, 0xe300, 8)) = (const, 0x3a, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x3a, 1) | exact |
| 100 | 0x38c2cc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 101 | 0x38c2cc | (register, 0x4018, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4018, 8) | (unique, 0x4a100, 1) | inferred |
| 102 | 0x38c2cc | (register, 0x40b0, 8) = phi((unique, 0x1000018d, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (unique, 0x1000018d, 8), (unique, 0x23700, 8) | inferred |
| 103 | 0x38c2cc | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x6, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x6, 8) | inferred |
| 104 | 0x38c2d0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 105 | 0x38c2dc | (register, 0x4000, 8) = (ram, 0x32a050, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x2, 4), (register, 0x4018, 8)) | (register, 0x4000, 8) | (ram, 0x32a050, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (co... | inferred |
| 106 | 0x38c2f0 | (register, 0x4000, 8) = (ram, 0x322b70, 8)((register, 0x4000, 8), (const, 0x1d, 8), (register, 0x40b0, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x322b70, 8), (register, 0x4000, 8), (const, 0x1d, 8), (regis... | inferred |
| 107 | 0x38c308 | (ram, 0x322b70, 8)((register, 0x4000, 8), (const, 0x1d, 8), (register, 0x4000, 8), (unique, 0x100000ed, 8)) |  | (ram, 0x322b70, 8), (register, 0x4000, 8), (const, 0x1d, 8), (regis... | inferred |
| 108 | 0x38c308 | (unique, 0x100000ed, 8) = copy((const, 0x815377, 8)) | (unique, 0x100000ed, 8) | (const, 0x815377, 8) | inferred |
| 109 | 0x38c30c | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 110 | 0x38c310 | branch((ram, 0x38c164, 1)) |  | (ram, 0x38c164, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x38c0e8\n0x38c104"]
    BB1["Block 1\n0x38c108\n0x38c114"]
    BB2["Block 2\n0x38c118\n0x38c124"]
    BB3["Block 3\n0x38c128\n0x38c138"]
    BB4["Block 4\n0x38c13c\n0x38c144"]
    BB5["Block 5\n0x38c148\n0x38c150"]
    BB6["Block 6\n0x38c154\n0x38c15c"]
    BB7["Block 7\n0x38c178\n0x38c1ac"]
    BB8["Block 8\n0x38c1b0\n0x38c1bc"]
    BB9["Block 9\n0x38c1c0\n0x38c1ec"]
    BB10["Block 10\n0x38c1f0\n0x38c1fc"]
    BB11["Block 11\n0x38c200\n0x38c230"]
    BB12["Block 12\n0x38c234\n0x38c240"]
    BB13["Block 13\n0x38c244\n0x38c274"]
    BB14["Block 14\n0x38c278\n0x38c284"]
    BB15["Block 15\n0x38c288\n0x38c2b8"]
    BB16["Block 16\n0x38c2bc\n0x38c2c8"]
    BB17["Block 17\n0x38c2cc\n0x38c310"]
    BB18["Block 18\n0x38c160\n0x38c160"]
    BB19["Block 19\n0x38c164\n0x38c174"]
    BB0 -->|"branch false"| BB19
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB18
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB18
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB18
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB18
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB18
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB18
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"fallthrough"| BB19
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x38c0e8 | 0x38c104 | 0 | 2 |
| 1 | 0x38c108 | 0x38c114 | 1 | 2 |
| 2 | 0x38c118 | 0x38c124 | 1 | 2 |
| 3 | 0x38c128 | 0x38c138 | 1 | 2 |
| 4 | 0x38c13c | 0x38c144 | 1 | 2 |
| 5 | 0x38c148 | 0x38c150 | 1 | 2 |
| 6 | 0x38c154 | 0x38c15c | 1 | 2 |
| 7 | 0x38c178 | 0x38c1ac | 1 | 2 |
| 8 | 0x38c1b0 | 0x38c1bc | 1 | 1 |
| 9 | 0x38c1c0 | 0x38c1ec | 2 | 2 |
| 10 | 0x38c1f0 | 0x38c1fc | 1 | 1 |
| 11 | 0x38c200 | 0x38c230 | 2 | 2 |
| 12 | 0x38c234 | 0x38c240 | 1 | 1 |
| 13 | 0x38c244 | 0x38c274 | 2 | 2 |
| 14 | 0x38c278 | 0x38c284 | 1 | 1 |
| 15 | 0x38c288 | 0x38c2b8 | 2 | 2 |
| 16 | 0x38c2bc | 0x38c2c8 | 1 | 1 |
| 17 | 0x38c2cc | 0x38c310 | 2 | 1 |
| 18 | 0x38c160 | 0x38c160 | 6 | 1 |
| 19 | 0x38c164 | 0x38c174 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 20 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x38c0e8\n0x38c107"]
    BB1["Block 1\n0x38c108\n0x38c117"]
    BB2["Block 2\n0x38c118\n0x38c127"]
    BB3["Block 3\n0x38c128\n0x38c13b"]
    BB4["Block 4\n0x38c13c\n0x38c147"]
    BB5["Block 5\n0x38c148\n0x38c153"]
    BB6["Block 6\n0x38c154\n0x38c15f"]
    BB7["Block 7\n0x38c160\n0x38c163"]
    BB8["Block 8\n0x38c164\n0x38c177"]
    BB9["Block 9\n0x38c178\n0x38c1af"]
    BB10["Block 10\n0x38c1b0\n0x38c1bf"]
    BB11["Block 11\n0x38c1c0\n0x38c1ef"]
    BB12["Block 12\n0x38c1f0\n0x38c1ff"]
    BB13["Block 13\n0x38c200\n0x38c233"]
    BB14["Block 14\n0x38c234\n0x38c243"]
    BB15["Block 15\n0x38c244\n0x38c277"]
    BB16["Block 16\n0x38c278\n0x38c287"]
    BB17["Block 17\n0x38c288\n0x38c2bb"]
    BB18["Block 18\n0x38c2bc\n0x38c2cb"]
    BB19["Block 19\n0x38c2cc\n0x38c313"]
    BB0 -->|"CONDITIONAL JUMP"| BB8
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x38c0e8 | 0x38c107 | 8 |
| 1 | 0x38c108 | 0x38c117 | 4 |
| 2 | 0x38c118 | 0x38c127 | 4 |
| 3 | 0x38c128 | 0x38c13b | 5 |
| 4 | 0x38c13c | 0x38c147 | 3 |
| 5 | 0x38c148 | 0x38c153 | 3 |
| 6 | 0x38c154 | 0x38c15f | 3 |
| 7 | 0x38c160 | 0x38c163 | 1 |
| 8 | 0x38c164 | 0x38c177 | 5 |
| 9 | 0x38c178 | 0x38c1af | 14 |
| 10 | 0x38c1b0 | 0x38c1bf | 4 |
| 11 | 0x38c1c0 | 0x38c1ef | 12 |
| 12 | 0x38c1f0 | 0x38c1ff | 4 |
| 13 | 0x38c200 | 0x38c233 | 13 |
| 14 | 0x38c234 | 0x38c243 | 4 |
| 15 | 0x38c244 | 0x38c277 | 13 |
| 16 | 0x38c278 | 0x38c287 | 4 |
| 17 | 0x38c288 | 0x38c2bb | 13 |
| 18 | 0x38c2bc | 0x38c2cb | 4 |
| 19 | 0x38c2cc | 0x38c313 | 18 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 15 | 17 |
| 1 | 18 |
| 0 | 19 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | out | char * |
| parameter | ptime | typedef png_const_timep png_time * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x32a050, 8) |
| call_arg | callee: (ram, 0x322b70, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x322b70, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x32a050, 8) |
| call_arg | callee: (ram, 0x322b70, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x32a050, 8) |
| call_arg | callee: (ram, 0x322b70, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x32a050, 8) |
| call_arg | callee: (ram, 0x322b70, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x32a050, 8) |
| call_arg | callee: (ram, 0x322b70, 8) |
| call_arg | callee: (ram, 0x322b70, 8) |

## Call Graph

```mermaid
flowchart LR
    png_convert_to_rfc1123_buffer["png_convert_to_rfc1123_buffer"]
    png_convert_to_rfc1123_caller["png_convert_to_rfc1123"]
    png_convert_to_rfc1123_caller --> png_convert_to_rfc1123_buffer
    png_format_number_callee["png_format_number"]
    png_convert_to_rfc1123_buffer -->|"call"| png_format_number_callee
    png_safecat_callee["png_safecat"]
    png_convert_to_rfc1123_buffer -->|"call"| png_safecat_callee
    png_safecat_callee["png_safecat"]
    png_convert_to_rfc1123_buffer -->|"call"| png_safecat_callee
    png_format_number_callee["png_format_number"]
    png_convert_to_rfc1123_buffer -->|"call"| png_format_number_callee
    png_safecat_callee["png_safecat"]
    png_convert_to_rfc1123_buffer -->|"call"| png_safecat_callee
    png_format_number_callee["png_format_number"]
    png_convert_to_rfc1123_buffer -->|"call"| png_format_number_callee
    png_safecat_callee["png_safecat"]
    png_convert_to_rfc1123_buffer -->|"call"| png_safecat_callee
    png_format_number_callee["png_format_number"]
    png_convert_to_rfc1123_buffer -->|"call"| png_format_number_callee
    png_safecat_callee["png_safecat"]
    png_convert_to_rfc1123_buffer -->|"call"| png_safecat_callee
    png_format_number_callee["png_format_number"]
    png_convert_to_rfc1123_buffer -->|"call"| png_format_number_callee
    png_safecat_callee["png_safecat"]
    png_convert_to_rfc1123_buffer -->|"call"| png_safecat_callee
    png_safecat_callee["png_safecat"]
    png_convert_to_rfc1123_buffer -->|"call"| png_safecat_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_convert_to_rfc1123` | `—` | `0x38c314` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_format_number` | `—` | `0x32a050` | `0x38c18c` | No | Yes | png_format_number |
| `png_safecat` | `—` | `0x322b70` | `0x38c1a0` | No | Yes | png_safecat |
| `png_safecat` | `—` | `0x322b70` | `0x38c1e0` | No | Yes | png_safecat |
| `png_format_number` | `—` | `0x32a050` | `0x38c210` | No | Yes | png_format_number |
| `png_safecat` | `—` | `0x322b70` | `0x38c224` | No | Yes | png_safecat |
| `png_format_number` | `—` | `0x32a050` | `0x38c254` | No | Yes | png_format_number |
| `png_safecat` | `—` | `0x322b70` | `0x38c268` | No | Yes | png_safecat |
| `png_format_number` | `—` | `0x32a050` | `0x38c298` | No | Yes | png_format_number |
| `png_safecat` | `—` | `0x322b70` | `0x38c2ac` | No | Yes | png_safecat |
| `png_format_number` | `—` | `0x32a050` | `0x38c2dc` | No | Yes | png_format_number |
| `png_safecat` | `—` | `0x322b70` | `0x38c2f0` | No | Yes | png_safecat |
| `png_safecat` | `—` | `0x322b70` | `0x38c308` | No | Yes | png_safecat |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x869be0` | — | — | INDIRECTION | No | Yes |
| `0x893988` | — | — | DATA | No | Yes |
| `0x38c330` | png_convert_to_rfc1123 | — | UNCONDITIONAL_CALL | Yes | Yes |
