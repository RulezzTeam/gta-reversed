# Function: `III_get_scale_factors_2`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3d97d8` |
| **Signature** | `int III_get_scale_factors_2(mpg123_handle * fr, int * scf, gr_info_s * gr_info, int i_stereo)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 118 |
| **Body Range** | `0x3d97d8` .. `0x3d99af` |

## Function Metadata

**Comment:**

layer3.c:632
DWARF DIE: 1ed39e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3d97d8
 * Signature: int III_get_scale_factors_2(mpg123_handle * fr, int * scf, gr_info_s * gr_info, int i_stereo)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * TYPE: mpg123_handle * | mpg123_handle
 * TYPE: int * | int
 * TYPE: gr_info_s * | gr_info_s
 * TYPE: uint | uint
 * TYPE: ulong | ulong
 * TYPE: byte * | byte
 * TYPE: long | long
 */

/* layer3.c:632
   DWARF DIE: 1ed39e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int III_get_scale_factors_2(mpg123_handle *fr,int *scf,gr_info_s *gr_info,int i_stereo)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  ulong uVar6;
  int iVar7;
  byte *pbVar8;
  ulong uVar9;
  ulong uVar10;
  int *piVar11;
  int iVar12;
  uint uVar13;
  long lVar14;
  uint uVar15;
  
                    /* Unresolved local var: uint slen@[???]
                       Unresolved local var: int numbits@[???]
                       Unresolved local var: int n@[???]
                       Unresolved local var: int i@[???]
                       Unresolved local var: int j@[???]
                       Unresolved local var: uchar * pnt@[???] */
  puVar2 = n_slen2 + gr_info->scalefac_compress;
  if (i_stereo != 0) {
    puVar2 = i_slen2 + (gr_info->scalefac_compress >> 1);
  }
  uVar13 = *puVar2;
  gr_info->preflag = uVar13 >> 0xf & 1;
  if (gr_info->block_type == 2) {
    uVar5 = 1;
    if (gr_info->mixed_block_flag != 0) {
      uVar5 = 2;
    }
  }
  else {
    uVar5 = 0;
  }
  uVar4 = uVar13 >> 0xc;
  lVar14 = 0;
  iVar12 = 0;
  do {
                    /* Begin: lexical_block_0
                       Unresolved local var: int num@[???] */
    uVar1 = uVar13 & 7;
    uVar13 = uVar13 >> 3;
    uVar15 = (uint)III_get_scale_factors_2::stab[uVar5][uVar4 & 7][lVar14];
    if (uVar1 == 0) {
      if (uVar15 != 0) {
        uVar1 = uVar15;
        if (uVar15 < 2) {
          uVar1 = 1;
        }
        memset(scf,0,(ulong)(uVar1 - 1) * 4 + 4);
        uVar10 = (ulong)(uVar15 - 1) + 1;
        uVar6 = 0;
        if ((1 < uVar10) && (uVar6 = uVar10 & 0x1fffffffe, uVar6 != 0)) {
          scf = scf + uVar6;
          uVar9 = uVar6;
          do {
            uVar9 = uVar9 - 2;
          } while (uVar9 != 0);
          if (uVar10 == uVar6) goto LAB_003d9968;
        }
        do {
          uVar1 = (int)uVar6 + 1;
          uVar6 = (ulong)uVar1;
          scf = scf + 1;
        } while ((int)uVar1 < (int)uVar15);
      }
    }
    else {
      if (uVar15 != 0) {
        iVar7 = 0;
        piVar11 = scf;
        do {
          pbVar8 = fr->wordpointer;
          uVar3 = fr->bitindex;
          iVar7 = iVar7 + 1;
          uVar10 = (ulong)((uint)*pbVar8 << (ulong)(uVar3 & 0x1f) & 0xff);
          fr->ultmp = uVar10;
          uVar10 = (uVar10 | ((ulong)pbVar8[1] << ((ulong)uVar3 & 0x3f)) >> 8) << uVar1;
          fr->ultmp = uVar10 >> 8;
          fr->wordpointer = pbVar8 + ((int)(uVar3 + uVar1) >> 3);
          fr->bitindex = uVar3 + uVar1 & 7;
          scf = piVar11 + 1;
          *piVar11 = (int)(uVar10 >> 8);
          piVar11 = scf;
        } while (iVar7 < (int)uVar15);
      }
      iVar12 = iVar12 + uVar1 * uVar15;
    }
LAB_003d9968:
    lVar14 = lVar14 + 1;
    if (lVar14 == 4) {
      memset(scf,0,(ulong)((uVar5 << 3 | 4) - 4 | 4));
      return iVar12;
    }
  } while( true );
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3d97f4` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1 | `0x3d97f4` | **INT_ZEXT** | `(unique, 0x47e00, 8)` | `(unique, 0x47c00, 4)` | Zero-extend integer to a larger bit-width |
| 2 | `0x3d97f4` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 3 | `0x3d97f4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4010, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3d97f4` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x3d9808` | **PTRSUB** | `(unique, 0x100000ae, 8)` | `(const, 0x0, 8), (const, 0x9b3638, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x3d9808` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100000ae, 8), (unique, 0x47e00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x3d980c` | **INT_ZEXT** | `(unique, 0x82400, 8)` | `(unique, 0x10000012, 4)` | Zero-extend integer to a larger bit-width |
| 8 | `0x3d980c` | **INT_RIGHT** | `(unique, 0x10000012, 4)` | `(unique, 0x47c00, 4), (const, 0x1, 8)` | Unsigned (logical) right bit shift |
| 9 | `0x3d9810` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4018, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 10 | `0x3d9814` | **PTRSUB** | `(unique, 0x100000a6, 8)` | `(const, 0x0, 8), (const, 0x9b3238, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x3d9814` | **PTRADD** | `(unique, 0x22800, 8)` | `(unique, 0x100000a6, 8), (unique, 0x82400, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x3d9818` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13 | `0x3d9818` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000166, 8), (unique, 0x1000016e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x3d9818` | **COPY** | `(unique, 0x10000166, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 15 | `0x3d9818` | **COPY** | `(unique, 0x1000016e, 8)` | `(unique, 0x22800, 8)` | Direct copy/assignment of a value |
| 16 | `0x3d981c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 17 | `0x3d9824` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48000, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 18 | `0x3d9828` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x48f00, 4), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| 19 | `0x3d9828` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x1, 4)` | Bitwise AND |
| 20 | `0x3d982c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x81f00, 4)` | Store value to memory address |
| 21 | `0x3d982c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x3d9830` | **CBRANCH** | `` | `(ram, 0x3d9848, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 23 | `0x3d9834` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 24 | `0x3d9834` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x3d9838` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 26 | `0x3d9840` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 27 | `0x3d9840` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 28 | `0x3d9840` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 29 | `0x3d9848` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 30 | `0x3d984c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x3d9850` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(register, 0x4040, 4)` | Zero-extend integer to a larger bit-width |
| 32 | `0x3d9860` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x48f00, 4), (const, 0xc, 4)` | Unsigned (logical) right bit shift |
| 33 | `0x3d9860` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x7, 4)` | Bitwise AND |
| 34 | `0x3d9860` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x81f00, 4)` | Zero-extend integer to a larger bit-width |
| 35 | `0x3d986c` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x94b8, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x3d9870` | **PTRSUB** | `(unique, 0x1000009e, 8)` | `(const, 0x0, 8), (const, 0x81cd04, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x3d9874` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 38 | `0x3d9878` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 39 | `0x3d987c` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x94b0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x3d9880` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x94c0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x3d9888` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 42 | `0x3d9888` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4008, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x3d9888` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x3d9888` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(unique, 0x48f00, 4), (unique, 0x50c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x3d9888` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (register, 0x40a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x3d9888` | **PTRADD** | `(unique, 0x10000116, 8)` | `(unique, 0x1000009e, 8), (register, 0x40b0, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x3d9888` | **PTRSUB** | `(unique, 0x1000011e, 8)` | `(unique, 0x10000116, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x3d9888` | **PTRADD** | `(unique, 0x10000146, 8)` | `(unique, 0x1000011e, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x3d9888` | **PTRSUB** | `(unique, 0x1000014e, 8)` | `(unique, 0x10000146, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x3d9888` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000014e, 8), (register, 0x40b8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x3d988c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x40a8, 4), (const, 0x7, 4)` | Bitwise AND |
| 52 | `0x3d9890` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(register, 0x40a8, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 53 | `0x3d9894` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 54 | `0x3d9894` | **CBRANCH** | `` | `(ram, 0x3d9900, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 55 | `0x3d9894` | **INT_ZEXT** | `(register, 0x40e0, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 56 | `0x3d9898` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x40e0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 57 | `0x3d9898` | **CBRANCH** | `` | `(ram, 0x3d98f8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 58 | `0x3d989c` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 59 | `0x3d989c` | **COPY** | `(unique, 0x10000182, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 60 | `0x3d98a0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 61 | `0x3d98a0` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(unique, 0x10000182, 8), (unique, 0x1000018a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x3d98a0` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x3d98a4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 64 | `0x3d98a4` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 65 | `0x3d98a8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer addition |
| 66 | `0x3d98b0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 67 | `0x3d98b4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x24300, 4)` | Integer addition |
| 68 | `0x3d98b8` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x1000019a, 4), (const, 0x3, 4)` | Signed (arithmetic) right bit shift |
| 69 | `0x3d98b8` | **CAST** | `(unique, 0x1000019a, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 70 | `0x3d98bc` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x48f00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 71 | `0x3d98bc` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 72 | `0x3d98bc` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(register, 0x4060, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 73 | `0x3d98bc` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 74 | `0x3d98c0` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x4f200, 4), (const, 0xff, 4)` | Bitwise AND |
| 75 | `0x3d98c0` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 76 | `0x3d98c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4060, 8)` | Store value to memory address |
| 77 | `0x3d98c8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x3d98c8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 79 | `0x3d98c8` | **INT_ZEXT** | `(register, 0x4068, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 80 | `0x3d98cc` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x26500, 4)` | Sign-extend integer to a larger bit-width |
| 81 | `0x3d98cc` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4050, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x3d98d0` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4058, 8), (const, 0x3f, 8)` | Bitwise AND |
| 83 | `0x3d98d0` | **INT_LEFT** | `(register, 0x4058, 8)` | `(register, 0x4068, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 84 | `0x3d98d4` | **INT_RIGHT** | `(unique, 0x8a00, 8)` | `(register, 0x4058, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 85 | `0x3d98d4` | **INT_OR** | `(register, 0x4058, 8)` | `(register, 0x4060, 8), (unique, 0x8a00, 8)` | Bitwise OR |
| 86 | `0x3d98d8` | **INT_LEFT** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (unique, 0x24300, 4)` | Left bit shift |
| 87 | `0x3d98dc` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x23d00, 4), (const, 0x7, 4)` | Bitwise AND |
| 88 | `0x3d98e0` | **INT_RIGHT** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0x8, 8)` | Unsigned (logical) right bit shift |
| 89 | `0x3d98e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4058, 8)` | Store value to memory address |
| 90 | `0x3d98e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x22800, 8)` | Store value to memory address |
| 91 | `0x3d98ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 92 | `0x3d98f0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4098, 8), (register, 0x4058, 4)` | Store value to memory address |
| 93 | `0x3d98f0` | **SUBPIECE** | `(register, 0x4058, 4)` | `(unique, 0x1000015e, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 94 | `0x3d98f0` | **PTRADD** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x3d98f0` | **INT_RIGHT** | `(unique, 0x1000015e, 8)` | `(register, 0x4058, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 96 | `0x3d98f4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (unique, 0x1000019e, 4)` | Signed integer less-than (<) |
| 97 | `0x3d98f4` | **CBRANCH** | `` | `(ram, 0x3d98a0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 98 | `0x3d98f4` | **COPY** | `(unique, 0x1000018a, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 99 | `0x3d98f4` | **CAST** | `(unique, 0x1000019e, 4)` | `(register, 0x40e0, 4)` | Type cast without changing bit representation |
| 100 | `0x3d98f8` | **INT_MULT** | `(unique, 0x51200, 4)` | `(unique, 0x24300, 4), (register, 0x40e0, 4)` | Integer multiplication |
| 101 | `0x3d98f8` | **INT_ADD** | `(unique, 0x51400, 4)` | `(register, 0x40a0, 4), (unique, 0x51200, 4)` | Integer addition |
| 102 | `0x3d98f8` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x3d98fc` | **BRANCH** | `` | `(ram, 0x3d9968, 1)` | Unconditional jump to target address |
| 104 | `0x3d9900` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x40e0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 105 | `0x3d9900` | **CBRANCH** | `` | `(ram, 0x3d9968, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 106 | `0x3d9908` | **INT_LESS** | `(unique, 0x3600, 1)` | `(register, 0x40e0, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 107 | `0x3d9908` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 108 | `0x3d9908` | **COPY** | `(unique, 0x3c500, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 109 | `0x3d9908` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(unique, 0x10000176, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x3d9908` | **COPY** | `(unique, 0x10000176, 4)` | `(register, 0x40e0, 4)` | Direct copy/assignment of a value |
| 111 | `0x3d990c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x3c500, 4), (const, 0x1, 4)` | Integer subtraction |
| 112 | `0x3d990c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 113 | `0x3d9910` | **INT_MULT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer multiplication |
| 114 | `0x3d9914` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer addition |
| 115 | `0x3d9920` | **CALL** | `` | `(ram, 0x31fff0, 8), (register, 0x4098, 8), (const, 0x0, 4), (unique, ...` | Direct function call |
| 116 | `0x3d9924` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x40e0, 4), (const, 0x1, 4)` | Integer subtraction |
| 117 | `0x3d9924` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 118 | `0x3d9928` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 119 | `0x3d9930` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 120 | `0x3d9934` | **INT_LESS** | `(unique, 0x2000, 1)` | `(const, 0x1, 8), (unique, 0x23700, 8)` | Unsigned integer less-than (<) |
| 121 | `0x3d9934` | **CBRANCH** | `` | `(ram, 0x3d9958, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 122 | `0x3d9938` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (const, 0x1fffffffe, 8)` | Bitwise AND |
| 123 | `0x3d993c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 124 | `0x3d993c` | **CBRANCH** | `` | `(ram, 0x3d9958, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 125 | `0x3d9940` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4098, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 126 | `0x3d9944` | **COPY** | `(unique, 0x1000017a, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 127 | `0x3d9948` | **INT_SUB** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x2, 8)` | Integer subtraction |
| 128 | `0x3d9948` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x1000017a, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x3d994c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 130 | `0x3d994c` | **CBRANCH** | `` | `(ram, 0x3d9948, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 131 | `0x3d9950` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Integer equality comparison (==) |
| 132 | `0x3d9954` | **CBRANCH** | `` | `(ram, 0x3d9968, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 133 | `0x3d9958` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 134 | `0x3d9958` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 135 | `0x3d9958` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 136 | `0x3d9958` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x3d9958` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4098, 8), (unique, 0x24100, 8), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x3d9960` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 139 | `0x3d9964` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x10000192, 4), (unique, 0x10000196, 4)` | Signed integer less-than (<) |
| 140 | `0x3d9964` | **CBRANCH** | `` | `(ram, 0x3d9958, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 141 | `0x3d9964` | **CAST** | `(unique, 0x10000192, 4)` | `(unique, 0x22f00, 4)` | Type cast without changing bit representation |
| 142 | `0x3d9964` | **CAST** | `(unique, 0x10000196, 4)` | `(register, 0x40e0, 4)` | Type cast without changing bit representation |
| 143 | `0x3d9968` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8)` | Integer addition |
| 144 | `0x3d9968` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4098, 8), (unique, 0x24100, 8), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x3d9968` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(unique, 0x51400, 4), (register, 0x40a0, 4), (register, 0x40a0, 4), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x3d996c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x4, 8)` | Integer equality comparison (==) |
| 147 | `0x3d9970` | **CBRANCH** | `` | `(ram, 0x3d9888, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 148 | `0x3d9978` | **INT_LEFT** | `(unique, 0x28200, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Left bit shift |
| 149 | `0x3d9978` | **INT_OR** | `(unique, 0x28400, 4)` | `(unique, 0x28200, 4), (const, 0x4, 4)` | Bitwise OR |
| 150 | `0x3d997c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x28400, 4), (const, 0x4, 4)` | Integer subtraction |
| 151 | `0x3d9980` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x78c00, 4), (const, 0x4, 4)` | Bitwise OR |
| 152 | `0x3d9980` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(unique, 0x59b00, 4)` | Zero-extend integer to a larger bit-width |
| 153 | `0x3d998c` | **CALL** | `` | `(ram, 0x31fff0, 8), (register, 0x4098, 8), (const, 0x0, 4), (register...` | Direct function call |
| 154 | `0x3d99ac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 155 | `0x3d99ac` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x40a0, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| INT_AND | Bitwise AND |
| STORE | Store value to memory address |
| INT_ADD | Integer addition |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| CAST | Type cast without changing bit representation |
| INT_LEFT | Left bit shift |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_OR | Bitwise OR |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SLESS | Signed integer less-than (<) |
| INT_MULT | Integer multiplication |
| BRANCH | Unconditional jump to target address |
| INT_LESS | Unsigned integer less-than (<) |
| INT_SUB | Integer subtraction |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fr | (register, 0x4000, 8) | ? | — | 1017 | 1020 | 3 |
| scf | (unique, 0x23700, 8) | ? | — | 863 | 1028 | 165 |
| scf | (unique, 0x24100, 8) | ? | — | 863 | 1027 | 164 |
| scf | (register, 0x4008, 8) | ? | — | 867 | 867 | 0 |
| scf | (register, 0x4098, 8) | ? | — | 864 | 1028 | 164 |
| scf | (register, 0x4098, 8) | ? | — | 352 | 867 | 515 |
| scf | (register, 0x4098, 8) | ? | — | 863 | 865 | 2 |
| scf | (register, 0x4098, 8) | ? | — | 426 | 1037 | 611 |
| scf | (register, 0x4098, 8) | ? | — | 865 | 1038 | 173 |
| gr_info | (register, 0x4010, 8) | ? | — | 1011 | 1016 | 5 |
| i_stereo | (register, 0x4018, 4) | ? | — | 87 | 87 | 0 |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 479 | 1039 | 560 |
| uVar1 | (unique, 0x24300, 4) | ? | — | 216 | 301 | 85 |
| uVar1 | (unique, 0x3c500, 4) | ? | — | 412 | 643 | 231 |
| uVar1 | (unique, 0x3c500, 4) | ? | — | 410 | 643 | 233 |
| uVar1 | (unique, 0x10000176, 4) | ? | — | 643 | 1035 | 392 |
| puVar2 | (unique, 0x3b500, 8) | ? | — | 107 | 642 | 535 |
| puVar2 | (unique, 0x10000166, 8) | ? | — | 642 | 1033 | 391 |
| puVar2 | (unique, 0x1000016e, 8) | ? | — | 642 | 1034 | 392 |
| uVar3 | (unique, 0x48f00, 4) | ? | — | 229 | 259 | 30 |
| uVar4 | (unique, 0x81900, 4) | ? | — | 167 | 172 | 5 |
| uVar9 | (unique, 0x1000017a, 8) | ? | — | 813 | 1036 | 223 |
| uVar9 | (register, 0x4050, 8) | ? | — | 463 | 813 | 350 |
| uVar9 | (register, 0x4050, 8) | ? | — | 463 | 813 | 350 |
| uVar10 | (unique, 0x23700, 8) | ? | — | 432 | 470 | 38 |
| uVar10 | (register, 0x4058, 8) | ? | — | 285 | 1032 | 747 |
| uVar10 | (register, 0x4060, 8) | ? | — | 264 | 283 | 19 |
| piVar11 | (unique, 0x10000182, 8) | ? | — | 866 | 1037 | 171 |
| piVar11 | (unique, 0x1000018a, 8) | ? | — | 866 | 1038 | 172 |
| piVar11 | (register, 0x4098, 8) | ? | — | 298 | 1026 | 728 |
| iVar12 | (unique, 0x51400, 4) | ? | — | 304 | 920 | 616 |
| iVar12 | (register, 0x40a0, 4) | ? | — | 304 | 920 | 616 |
| iVar12 | (register, 0x40a0, 4) | ? | — | 918 | 919 | 1 |
| iVar12 | (register, 0x40a0, 4) | ? | — | 751 | 920 | 169 |
| uVar5 | (unique, 0x34700, 4) | ? | — | 150 | 915 | 765 |
| uVar5 | (register, 0x4040, 4) | ? | — | 154 | 915 | 761 |
| uVar5 | (register, 0x4040, 4) | ? | — | 915 | 916 | 1 |
| uVar5 | (register, 0x4040, 4) | ? | — | 776 | 915 | 139 |
| uVar6 | (register, 0x4040, 8) | ? | — | 788 | 795 | 7 |
| uVar6 | (register, 0x4040, 8) | ? | — | 447 | 795 | 348 |
| uVar6 | (register, 0x4040, 8) | ? | — | 451 | 1036 | 585 |
| uVar6 | (register, 0x4040, 8) | ? | — | 482 | 795 | 313 |
| iVar7 | (unique, 0x22f00, 4) | ? | — | 234 | 924 | 690 |
| iVar7 | (register, 0x4048, 4) | ? | — | 234 | 924 | 690 |
| iVar7 | (register, 0x4048, 4) | ? | — | 923 | 924 | 1 |
| pbVar8 | (register, 0x4050, 8) | ? | — | 227 | 276 | 49 |
| uVar13 | (unique, 0x48f00, 4) | ? | — | 107 | 907 | 800 |
| uVar13 | (unique, 0x50c00, 4) | ? | — | 218 | 907 | 689 |
| uVar13 | (register, 0x40a8, 4) | ? | — | 216 | 907 | 691 |
| lVar14 | (unique, 0x23700, 8) | ? | — | 310 | 880 | 570 |
| lVar14 | (register, 0x40b8, 8) | ? | — | 310 | 1031 | 721 |
| lVar14 | (register, 0x40b8, 8) | ? | — | 185 | 880 | 695 |
| uVar15 | (register, 0x40e0, 4) | ? | — | 222 | 1042 | 820 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fr | mpg123_handle * | 1 |
| scf | int * | 8 |
| gr_info | gr_info_s * | 1 |
| i_stereo | int | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| scf | (register, 0x4098, 8) | 0x3d9958 | PTRADD@0x3d9960 |
| scf | (register, 0x4098, 8) | 0x3d9968 | MULTIEQUAL@0x3d9888, CALL@0x3d998c |
| scf | (register, 0x4098, 8) | 0x3d98f8 | MULTIEQUAL@0x3d9968 |
| scf | (register, 0x4098, 8) | 0x3d9888 | CALL@0x3d9920, PTRADD@0x3d9940, MULTIEQUAL@0x3d9958, MULTIEQUAL@0x3d9958, COPY@0x3d989c... |
| uVar1 | (unique, 0x3c500, 4) | 0x3d9908 | INT_SUB@0x3d990c |
| puVar2 | (unique, 0x3b500, 8) | 0x3d9818 | LOAD@0x3d981c |
| uVar9 | (register, 0x4050, 8) | 0x3d9948 | INT_SUB@0x3d9948 |
| piVar11 | (register, 0x4098, 8) | 0x3d98a0 | PTRADD@0x3d98f0, STORE@0x3d98f0 |
| iVar12 | (register, 0x40a0, 4) | 0x3d9888 | INT_ADD@0x3d98f8, MULTIEQUAL@0x3d9968, MULTIEQUAL@0x3d9968, MULTIEQUAL@0x3d9968 |
| iVar12 | (register, 0x40a0, 4) | 0x3d9968 | MULTIEQUAL@0x3d9888, COPY@0x3d99ac |
| uVar5 | (register, 0x4040, 4) | 0x3d984c | INT_ZEXT@0x3d9850, INT_LEFT@0x3d9978 |
| uVar6 | (register, 0x4040, 8) | 0x3d9958 | SUBPIECE@0x3d9958 |
| iVar7 | (register, 0x4048, 4) | 0x3d98a0 | INT_ADD@0x3d98a8 |
| uVar13 | (register, 0x40a8, 4) | 0x3d9888 | INT_AND@0x3d988c, INT_RIGHT@0x3d9890 |
| lVar14 | (register, 0x40b8, 8) | 0x3d9888 | PTRADD@0x3d9888, INT_ADD@0x3d9968 |

### SSA Def-Use Graph

Nodes: 53 | Edges: 154

## Decompiler AST

Nodes: 336 | Edges: 335

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3d97d8 | — |
| block_1 | BlockNode | B1 | 0x3d9818 | — |
| block_2 | BlockNode | B2 | 0x3d9818 | — |
| block_3 | BlockNode | B3 | 0x3d9848 | — |
| block_4 | BlockNode | B4 | 0x3d9834 | — |
| block_5 | BlockNode | B5 | 0x3d9840 | — |
| block_6 | BlockNode | B6 | 0x3d984c | — |
| block_7 | BlockNode | B7 | 0x3d9888 | — |
| block_8 | BlockNode | B8 | 0x3d9900 | — |
| block_9 | BlockNode | B9 | 0x3d9904 | — |
| block_10 | BlockNode | B10 | 0x3d9908 | — |
| block_11 | BlockNode | B11 | 0x3d9908 | — |
| block_12 | BlockNode | B12 | 0x3d9938 | — |
| block_13 | BlockNode | B13 | 0x3d9940 | — |
| block_14 | BlockNode | B14 | 0x3d9948 | — |
| block_15 | BlockNode | B15 | 0x3d9950 | — |
| block_16 | BlockNode | B16 | 0x3d9958 | — |
| block_17 | BlockNode | B17 | 0x3d9898 | — |
| block_18 | BlockNode | B18 | 0x3d989c | — |
| block_19 | BlockNode | B19 | 0x3d98a0 | — |
| block_20 | BlockNode | B20 | 0x3d98f8 | — |
| block_21 | BlockNode | B21 | 0x3d9968 | — |
| block_22 | BlockNode | B22 | 0x3d9974 | — |
| stmt_0 | StmtNode | load | 0x3d97f4 | 0 |
| expr_1 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3d97f4 | 1 |
| expr_3 | ExprNode | (unique, 0x47e00, 8) (unique, 0x47c00, 4) | — | — |
| stmt_4 | StmtNode | load | 0x3d97f4 | 2 |
| expr_5 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3d97f4 | 3 |
| expr_7 | ExprNode | (unique, 0xef00, 8) (register, 0x4010, 8), (const, 0xc, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3d97f4 | 4 |
| expr_9 | ExprNode | (unique, 0x47f00, 8) (register, 0x4010, 8), (const, 0x10, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3d9808 | 5 |
| expr_11 | ExprNode | (unique, 0x100000ae, 8) (const, 0x0, 8), (const, 0x9b3638, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3d9808 | 6 |
| expr_13 | ExprNode | (unique, 0x24100, 8) (unique, 0x100000ae, 8), (unique, 0x47e00, 8), (const, 0... | — | — |
| stmt_14 | StmtNode | assignment | 0x3d980c | 7 |
| expr_15 | ExprNode | (unique, 0x82400, 8) (unique, 0x10000012, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x3d980c | 8 |
| expr_17 | ExprNode | (unique, 0x10000012, 4) (unique, 0x47c00, 4), (const, 0x1, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3d9810 | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (register, 0x4018, 4), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x3d9814 | 10 |
| expr_21 | ExprNode | (unique, 0x100000a6, 8) (const, 0x0, 8), (const, 0x9b3238, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3d9814 | 11 |
| expr_23 | ExprNode | (unique, 0x22800, 8) (unique, 0x100000a6, 8), (unique, 0x82400, 8), (const, 0... | — | — |
| stmt_24 | StmtNode | branch | 0x3d9818 | 12 |
| expr_25 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x3d9818 | 13 |
| expr_27 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000166, 8), (unique, 0x1000016e, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3d9818 | 14 |
| expr_29 | ExprNode | (unique, 0x10000166, 8) (unique, 0x24100, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3d9818 | 15 |
| expr_31 | ExprNode | (unique, 0x1000016e, 8) (unique, 0x22800, 8) | — | — |
| stmt_32 | StmtNode | load | 0x3d981c | 16 |
| expr_33 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x3b500, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3d9824 | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (unique, 0x48000, 4), (const, 0x2, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x3d9828 | 18 |
| expr_37 | ExprNode | (unique, 0x81900, 4) (unique, 0x48f00, 4), (const, 0xf, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x3d9828 | 19 |
| expr_39 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0x1, 4) | — | — |
| stmt_40 | StmtNode | store | 0x3d982c | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x81f00, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x3d982c | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x40, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x3d9830 | 22 |
| expr_45 | ExprNode | None (ram, 0x3d9848, 1), (register, 0x108, 1) | — | — |
| stmt_46 | StmtNode | load | 0x3d9834 | 23 |
| expr_47 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3d9834 | 24 |
| expr_49 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x14, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3d9838 | 25 |
| expr_51 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x3d9840 | 26 |
| expr_53 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x3d9840 | 27 |
| expr_55 | ExprNode | (unique, 0x34700, 4) (const, 0x2, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x3d9840 | 28 |
| expr_57 | ExprNode | (register, 0x4040, 4) (const, 0x1, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x3d9848 | 29 |
| expr_59 | ExprNode | (register, 0x4040, 4) (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x3d984c | 30 |
| expr_61 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (register, 0x4040, 4), (unique, ... | — | — |
| stmt_62 | StmtNode | assignment | 0x3d9850 | 31 |
| expr_63 | ExprNode | (register, 0x40b0, 8) (register, 0x4040, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x3d9860 | 32 |
| expr_65 | ExprNode | (unique, 0x81900, 4) (unique, 0x48f00, 4), (const, 0xc, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x3d9860 | 33 |
| expr_67 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0x7, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x3d9860 | 34 |
| expr_69 | ExprNode | (register, 0x4040, 8) (unique, 0x81f00, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x3d986c | 35 |
| expr_71 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x94b8, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3d9870 | 36 |
| expr_73 | ExprNode | (unique, 0x1000009e, 8) (const, 0x0, 8), (const, 0x81cd04, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x3d9874 | 37 |
| expr_75 | ExprNode | (register, 0x40b8, 8) (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x3d9878 | 38 |
| expr_77 | ExprNode | (register, 0x40a0, 4) (const, 0x0, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x3d987c | 39 |
| expr_79 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x94b0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3d9880 | 40 |
| expr_81 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x94c0, 8) | — | — |
| stmt_82 | StmtNode | load | 0x3d9888 | 41 |
| expr_83 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3d9888 | 42 |
| expr_85 | ExprNode | (register, 0x4098, 8) (register, 0x4008, 8), (register, 0x4098, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x3d9888 | 43 |
| expr_87 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (unique, 0x23700, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x3d9888 | 44 |
| expr_89 | ExprNode | (register, 0x40a8, 4) (unique, 0x48f00, 4), (unique, 0x50c00, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x3d9888 | 45 |
| expr_91 | ExprNode | (register, 0x40a0, 4) (register, 0x40a0, 4), (register, 0x40a0, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x3d9888 | 46 |
| expr_93 | ExprNode | (unique, 0x10000116, 8) (unique, 0x1000009e, 8), (register, 0x40b0, 8), (cons... | — | — |
| stmt_94 | StmtNode | assignment | 0x3d9888 | 47 |
| expr_95 | ExprNode | (unique, 0x1000011e, 8) (unique, 0x10000116, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x3d9888 | 48 |
| expr_97 | ExprNode | (unique, 0x10000146, 8) (unique, 0x1000011e, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_98 | StmtNode | assignment | 0x3d9888 | 49 |
| expr_99 | ExprNode | (unique, 0x1000014e, 8) (unique, 0x10000146, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x3d9888 | 50 |
| expr_101 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000014e, 8), (register, 0x40b8, 8), (const, 0... | — | — |
| stmt_102 | StmtNode | assignment | 0x3d988c | 51 |
| expr_103 | ExprNode | (unique, 0x24300, 4) (register, 0x40a8, 4), (const, 0x7, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x3d9890 | 52 |
| expr_105 | ExprNode | (unique, 0x50c00, 4) (register, 0x40a8, 4), (const, 0x3, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x3d9894 | 53 |
| expr_107 | ExprNode | (unique, 0x31500, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_108 | StmtNode | branch | 0x3d9894 | 54 |
| expr_109 | ExprNode | None (ram, 0x3d9900, 1), (unique, 0x31500, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x3d9894 | 55 |
| expr_111 | ExprNode | (register, 0x40e0, 4) (unique, 0x4a300, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x3d9898 | 56 |
| expr_113 | ExprNode | (unique, 0x31500, 1) (register, 0x40e0, 4), (const, 0x0, 4) | — | — |
| stmt_114 | StmtNode | branch | 0x3d9898 | 57 |
| expr_115 | ExprNode | None (ram, 0x3d98f8, 1), (unique, 0x31500, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x3d989c | 58 |
| expr_117 | ExprNode | (register, 0x4048, 4) (const, 0x0, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x3d989c | 59 |
| expr_119 | ExprNode | (unique, 0x10000182, 8) (register, 0x4098, 8) | — | — |
| stmt_120 | StmtNode | load | 0x3d98a0 | 60 |
| expr_121 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x3d98a0 | 61 |
| expr_123 | ExprNode | (register, 0x4098, 8) (unique, 0x10000182, 8), (unique, 0x1000018a, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x3d98a0 | 62 |
| expr_125 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (unique, 0x22f00, 4) | — | — |
| stmt_126 | StmtNode | load | 0x3d98a4 | 63 |
| expr_127 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x3d98a4 | 64 |
| expr_129 | ExprNode | (register, 0x4058, 8) (unique, 0x48f00, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x3d98a8 | 65 |
| expr_131 | ExprNode | (unique, 0x22f00, 4) (register, 0x4048, 4), (const, 0x1, 4) | — | — |
| stmt_132 | StmtNode | load | 0x3d98b0 | 66 |
| expr_133 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4050, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x3d98b4 | 67 |
| expr_135 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (unique, 0x24300, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x3d98b8 | 68 |
| expr_137 | ExprNode | (unique, 0x26500, 4) (unique, 0x1000019a, 4), (const, 0x3, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x3d98b8 | 69 |
| expr_139 | ExprNode | (unique, 0x1000019a, 4) (unique, 0x23d00, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x3d98bc | 70 |
| expr_141 | ExprNode | (unique, 0x4ee00, 4) (unique, 0x48f00, 4), (const, 0x1f, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x3d98bc | 71 |
| expr_143 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x3d98bc | 72 |
| expr_145 | ExprNode | (unique, 0x4f200, 4) (register, 0x4060, 4), (unique, 0x4f000, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x3d98bc | 73 |
| expr_147 | ExprNode | (register, 0x4060, 4) (unique, 0x4a100, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x3d98c0 | 74 |
| expr_149 | ExprNode | (unique, 0x24300, 4) (unique, 0x4f200, 4), (const, 0xff, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x3d98c0 | 75 |
| expr_151 | ExprNode | (register, 0x4060, 8) (unique, 0x24300, 4) | — | — |
| stmt_152 | StmtNode | store | 0x3d98c4 | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4060, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x3d98c8 | 77 |
| expr_155 | ExprNode | (unique, 0xbc00, 8) (register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_156 | StmtNode | load | 0x3d98c8 | 78 |
| expr_157 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x3d98c8 | 79 |
| expr_159 | ExprNode | (register, 0x4068, 8) (unique, 0x4a100, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x3d98cc | 80 |
| expr_161 | ExprNode | (unique, 0xb700, 8) (unique, 0x26500, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x3d98cc | 81 |
| expr_163 | ExprNode | (unique, 0x22800, 8) (register, 0x4050, 8), (unique, 0xb700, 8), (const, 0x1, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x3d98d0 | 82 |
| expr_165 | ExprNode | (unique, 0x4f500, 8) (register, 0x4058, 8), (const, 0x3f, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x3d98d0 | 83 |
| expr_167 | ExprNode | (register, 0x4058, 8) (register, 0x4068, 8), (unique, 0x4f500, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x3d98d4 | 84 |
| expr_169 | ExprNode | (unique, 0x8a00, 8) (register, 0x4058, 8), (const, 0x8, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x3d98d4 | 85 |
| expr_171 | ExprNode | (register, 0x4058, 8) (register, 0x4060, 8), (unique, 0x8a00, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x3d98d8 | 86 |
| expr_173 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (unique, 0x24300, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x3d98dc | 87 |
| expr_175 | ExprNode | (unique, 0x24300, 4) (unique, 0x23d00, 4), (const, 0x7, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x3d98e0 | 88 |
| expr_177 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (const, 0x8, 8) | — | — |
| stmt_178 | StmtNode | store | 0x3d98e4 | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4058, 8) | — | — |
| stmt_180 | StmtNode | store | 0x3d98e8 | 90 |
| expr_181 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x22800, 8) | — | — |
| stmt_182 | StmtNode | store | 0x3d98ec | 91 |
| expr_183 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x24300, 4) | — | — |
| stmt_184 | StmtNode | store | 0x3d98f0 | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (register, 0x4098, 8), (register, 0x4058, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x3d98f0 | 93 |
| expr_187 | ExprNode | (register, 0x4058, 4) (unique, 0x1000015e, 8), (const, 0x0, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x3d98f0 | 94 |
| expr_189 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x3d98f0 | 95 |
| expr_191 | ExprNode | (unique, 0x1000015e, 8) (register, 0x4058, 8), (const, 0x8, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x3d98f4 | 96 |
| expr_193 | ExprNode | (unique, 0x2400, 1) (unique, 0x22f00, 4), (unique, 0x1000019e, 4) | — | — |
| stmt_194 | StmtNode | branch | 0x3d98f4 | 97 |
| expr_195 | ExprNode | None (ram, 0x3d98a0, 1), (unique, 0x2400, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x3d98f4 | 98 |
| expr_197 | ExprNode | (unique, 0x1000018a, 8) (register, 0x4098, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x3d98f4 | 99 |
| expr_199 | ExprNode | (unique, 0x1000019e, 4) (register, 0x40e0, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x3d98f8 | 100 |
| expr_201 | ExprNode | (unique, 0x51200, 4) (unique, 0x24300, 4), (register, 0x40e0, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x3d98f8 | 101 |
| expr_203 | ExprNode | (unique, 0x51400, 4) (register, 0x40a0, 4), (unique, 0x51200, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x3d98f8 | 102 |
| expr_205 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (register, 0x4098, 8) | — | — |
| stmt_206 | StmtNode | branch | 0x3d98fc | 103 |
| expr_207 | ExprNode | None (ram, 0x3d9968, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x3d9900 | 104 |
| expr_209 | ExprNode | (unique, 0x31500, 1) (register, 0x40e0, 4), (const, 0x0, 4) | — | — |
| stmt_210 | StmtNode | branch | 0x3d9900 | 105 |
| expr_211 | ExprNode | None (ram, 0x3d9968, 1), (unique, 0x31500, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x3d9908 | 106 |
| expr_213 | ExprNode | (unique, 0x3600, 1) (register, 0x40e0, 4), (const, 0x2, 4) | — | — |
| stmt_214 | StmtNode | branch | 0x3d9908 | 107 |
| expr_215 | ExprNode | None (const, 0x2, 1), (unique, 0x3600, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x3d9908 | 108 |
| expr_217 | ExprNode | (unique, 0x3c500, 4) (const, 0x1, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x3d9908 | 109 |
| expr_219 | ExprNode | (unique, 0x3c500, 4) (unique, 0x10000176, 4), (unique, 0x3c500, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x3d9908 | 110 |
| expr_221 | ExprNode | (unique, 0x10000176, 4) (register, 0x40e0, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x3d990c | 111 |
| expr_223 | ExprNode | (unique, 0x78c00, 4) (unique, 0x3c500, 4), (const, 0x1, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x3d990c | 112 |
| expr_225 | ExprNode | (register, 0x4040, 8) (unique, 0x78c00, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x3d9910 | 113 |
| expr_227 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x3d9914 | 114 |
| expr_229 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_230 | StmtNode | call | 0x3d9920 | 115 |
| expr_231 | ExprNode | None (ram, 0x31fff0, 8), (register, 0x4098, 8), (const, 0x0, 4), (unique, 0x2... | — | — |
| stmt_232 | StmtNode | assignment | 0x3d9924 | 116 |
| expr_233 | ExprNode | (unique, 0x78c00, 4) (register, 0x40e0, 4), (const, 0x1, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x3d9924 | 117 |
| expr_235 | ExprNode | (register, 0x4040, 8) (unique, 0x78c00, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x3d9928 | 118 |
| expr_237 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x3d9930 | 119 |
| expr_239 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x3d9934 | 120 |
| expr_241 | ExprNode | (unique, 0x2000, 1) (const, 0x1, 8), (unique, 0x23700, 8) | — | — |
| stmt_242 | StmtNode | branch | 0x3d9934 | 121 |
| expr_243 | ExprNode | None (ram, 0x3d9958, 1), (unique, 0x2000, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x3d9938 | 122 |
| expr_245 | ExprNode | (register, 0x4040, 8) (unique, 0x23700, 8), (const, 0x1fffffffe, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x3d993c | 123 |
| expr_247 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | branch | 0x3d993c | 124 |
| expr_249 | ExprNode | None (ram, 0x3d9958, 1), (unique, 0x31600, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x3d9940 | 125 |
| expr_251 | ExprNode | (unique, 0x24100, 8) (register, 0x4098, 8), (register, 0x4040, 8), (const, 0x... | — | — |
| stmt_252 | StmtNode | assignment | 0x3d9944 | 126 |
| expr_253 | ExprNode | (unique, 0x1000017a, 8) (register, 0x4040, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x3d9948 | 127 |
| expr_255 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (const, 0x2, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x3d9948 | 128 |
| expr_257 | ExprNode | (register, 0x4050, 8) (unique, 0x1000017a, 8), (register, 0x4050, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x3d994c | 129 |
| expr_259 | ExprNode | (unique, 0x31400, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | branch | 0x3d994c | 130 |
| expr_261 | ExprNode | None (ram, 0x3d9948, 1), (unique, 0x31400, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x3d9950 | 131 |
| expr_263 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_264 | StmtNode | branch | 0x3d9954 | 132 |
| expr_265 | ExprNode | None (ram, 0x3d9968, 1), (register, 0x108, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x3d9958 | 133 |
| expr_267 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x3d9958 | 134 |
| expr_269 | ExprNode | (register, 0x4040, 8) (unique, 0x22f00, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x3d9958 | 135 |
| expr_271 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x3d9958 | 136 |
| expr_273 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8), (register... | — | — |
| stmt_274 | StmtNode | assignment | 0x3d9958 | 137 |
| expr_275 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (register, 0x4098, 8), (unique, ... | — | — |
| stmt_276 | StmtNode | assignment | 0x3d9960 | 138 |
| expr_277 | ExprNode | (unique, 0x23700, 8) (register, 0x4098, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x3d9964 | 139 |
| expr_279 | ExprNode | (unique, 0x2400, 1) (unique, 0x10000192, 4), (unique, 0x10000196, 4) | — | — |
| stmt_280 | StmtNode | branch | 0x3d9964 | 140 |
| expr_281 | ExprNode | None (ram, 0x3d9958, 1), (unique, 0x2400, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x3d9964 | 141 |
| expr_283 | ExprNode | (unique, 0x10000192, 4) (unique, 0x22f00, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x3d9964 | 142 |
| expr_285 | ExprNode | (unique, 0x10000196, 4) (register, 0x40e0, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x3d9968 | 143 |
| expr_287 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x1, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x3d9968 | 144 |
| expr_289 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (register, 0x4098, 8), (unique, ... | — | — |
| stmt_290 | StmtNode | assignment | 0x3d9968 | 145 |
| expr_291 | ExprNode | (register, 0x40a0, 4) (unique, 0x51400, 4), (register, 0x40a0, 4), (register,... | — | — |
| stmt_292 | StmtNode | assignment | 0x3d996c | 146 |
| expr_293 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x4, 8) | — | — |
| stmt_294 | StmtNode | branch | 0x3d9970 | 147 |
| expr_295 | ExprNode | None (ram, 0x3d9888, 1), (register, 0x108, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x3d9978 | 148 |
| expr_297 | ExprNode | (unique, 0x28200, 4) (register, 0x4040, 4), (const, 0x3, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x3d9978 | 149 |
| expr_299 | ExprNode | (unique, 0x28400, 4) (unique, 0x28200, 4), (const, 0x4, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x3d997c | 150 |
| expr_301 | ExprNode | (unique, 0x78c00, 4) (unique, 0x28400, 4), (const, 0x4, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x3d9980 | 151 |
| expr_303 | ExprNode | (unique, 0x59b00, 4) (unique, 0x78c00, 4), (const, 0x4, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x3d9980 | 152 |
| expr_305 | ExprNode | (register, 0x4010, 8) (unique, 0x59b00, 4) | — | — |
| stmt_306 | StmtNode | call | 0x3d998c | 153 |
| expr_307 | ExprNode | None (ram, 0x31fff0, 8), (register, 0x4098, 8), (const, 0x0, 4), (register, 0... | — | — |
| stmt_308 | StmtNode | return | 0x3d99ac | 154 |
| expr_309 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x3d99ac | 155 |
| expr_311 | ExprNode | (register, 0x4000, 4) (register, 0x40a0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3d97f4 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 1 | 0x3d97f4 | (unique, 0x47e00, 8) = int_zext((unique, 0x47c00, 4)) | (unique, 0x47e00, 8) | (unique, 0x47c00, 4) | inferred |
| 2 | 0x3d97f4 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 3 | 0x3d97f4 | (unique, 0xef00, 8) = ptrsub((register, 0x4010, 8), (const, 0xc, 8)) | (unique, 0xef00, 8) | (register, 0x4010, 8), (const, 0xc, 8) | inferred |
| 4 | 0x3d97f4 | (unique, 0x47f00, 8) = ptrsub((register, 0x4010, 8), (const, 0x10, 8)) | (unique, 0x47f00, 8) | (register, 0x4010, 8), (const, 0x10, 8) | inferred |
| 5 | 0x3d9808 | (unique, 0x100000ae, 8) = ptrsub((const, 0x0, 8), (const, 0x9b3638, 8)) | (unique, 0x100000ae, 8) | (const, 0x0, 8), (const, 0x9b3638, 8) | inferred |
| 6 | 0x3d9808 | (unique, 0x24100, 8) = ptradd((unique, 0x100000ae, 8), (unique, 0x47e00, 8), (const, 0x4, 8)) | (unique, 0x24100, 8) | (unique, 0x100000ae, 8), (unique, 0x47e00, 8), (const, 0x4, 8) | inferred |
| 7 | 0x3d980c | (unique, 0x82400, 8) = int_zext((unique, 0x10000012, 4)) | (unique, 0x82400, 8) | (unique, 0x10000012, 4) | inferred |
| 8 | 0x3d980c | (unique, 0x10000012, 4) = int_right((unique, 0x47c00, 4), (const, 0x1, 8)) | (unique, 0x10000012, 4) | (unique, 0x47c00, 4), (const, 0x1, 8) | inferred |
| 9 | 0x3d9810 | (register, 0x108, 1) = int_notequal((register, 0x4018, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4018, 4), (const, 0x0, 4) | inferred |
| 10 | 0x3d9814 | (unique, 0x100000a6, 8) = ptrsub((const, 0x0, 8), (const, 0x9b3238, 8)) | (unique, 0x100000a6, 8) | (const, 0x0, 8), (const, 0x9b3238, 8) | inferred |
| 11 | 0x3d9814 | (unique, 0x22800, 8) = ptradd((unique, 0x100000a6, 8), (unique, 0x82400, 8), (const, 0x4, 8)) | (unique, 0x22800, 8) | (unique, 0x100000a6, 8), (unique, 0x82400, 8), (const, 0x4, 8) | inferred |
| 12 | 0x3d9818 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 13 | 0x3d9818 | (unique, 0x3b500, 8) = phi((unique, 0x10000166, 8), (unique, 0x1000016e, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000166, 8), (unique, 0x1000016e, 8) | inferred |
| 14 | 0x3d9818 | (unique, 0x10000166, 8) = copy((unique, 0x24100, 8)) | (unique, 0x10000166, 8) | (unique, 0x24100, 8) | inferred |
| 15 | 0x3d9818 | (unique, 0x1000016e, 8) = copy((unique, 0x22800, 8)) | (unique, 0x1000016e, 8) | (unique, 0x22800, 8) | inferred |
| 16 | 0x3d981c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 17 | 0x3d9824 | (register, 0x108, 1) = int_equal((unique, 0x48000, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x48000, 4), (const, 0x2, 4) | inferred |
| 18 | 0x3d9828 | (unique, 0x81900, 4) = int_right((unique, 0x48f00, 4), (const, 0xf, 4)) | (unique, 0x81900, 4) | (unique, 0x48f00, 4), (const, 0xf, 4) | inferred |
| 19 | 0x3d9828 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0x1, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0x1, 4) | inferred |
| 20 | 0x3d982c | *((unique, 0xc000, 8)) = (unique, 0x81f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x81f00, 4) | exact |
| 21 | 0x3d982c | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x40, 8) | inferred |
| 22 | 0x3d9830 | if ((register, 0x108, 1)) goto (ram, 0x3d9848, 1) |  | (ram, 0x3d9848, 1), (register, 0x108, 1) | inferred |
| 23 | 0x3d9834 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 24 | 0x3d9834 | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x14, 8) | inferred |
| 25 | 0x3d9838 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 26 | 0x3d9840 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 27 | 0x3d9840 | (unique, 0x34700, 4) = copy((const, 0x2, 4)) | (unique, 0x34700, 4) | (const, 0x2, 4) | inferred |
| 28 | 0x3d9840 | (register, 0x4040, 4) = copy((const, 0x1, 4)) | (register, 0x4040, 4) | (const, 0x1, 4) | inferred |
| 29 | 0x3d9848 | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 30 | 0x3d984c | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4), (unique, 0x34700, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4), (unique, 0x34700, 4) | inferred |
| 31 | 0x3d9850 | (register, 0x40b0, 8) = int_zext((register, 0x4040, 4)) | (register, 0x40b0, 8) | (register, 0x4040, 4) | inferred |
| 32 | 0x3d9860 | (unique, 0x81900, 4) = int_right((unique, 0x48f00, 4), (const, 0xc, 4)) | (unique, 0x81900, 4) | (unique, 0x48f00, 4), (const, 0xc, 4) | inferred |
| 33 | 0x3d9860 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0x7, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0x7, 4) | inferred |
| 34 | 0x3d9860 | (register, 0x4040, 8) = int_zext((unique, 0x81f00, 4)) | (register, 0x4040, 8) | (unique, 0x81f00, 4) | inferred |
| 35 | 0x3d986c | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x94b8, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x94b8, 8) | inferred |
| 36 | 0x3d9870 | (unique, 0x1000009e, 8) = ptrsub((const, 0x0, 8), (const, 0x81cd04, 8)) | (unique, 0x1000009e, 8) | (const, 0x0, 8), (const, 0x81cd04, 8) | inferred |
| 37 | 0x3d9874 | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 38 | 0x3d9878 | (register, 0x40a0, 4) = copy((const, 0x0, 4)) | (register, 0x40a0, 4) | (const, 0x0, 4) | inferred |
| 39 | 0x3d987c | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x94b0, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x94b0, 8) | inferred |
| 40 | 0x3d9880 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x94c0, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x94c0, 8) | inferred |
| 41 | 0x3d9888 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 42 | 0x3d9888 | (register, 0x4098, 8) = phi((register, 0x4008, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4008, 8), (register, 0x4098, 8) | inferred |
| 43 | 0x3d9888 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 44 | 0x3d9888 | (register, 0x40a8, 4) = phi((unique, 0x48f00, 4), (unique, 0x50c00, 4)) | (register, 0x40a8, 4) | (unique, 0x48f00, 4), (unique, 0x50c00, 4) | inferred |
| 45 | 0x3d9888 | (register, 0x40a0, 4) = phi((register, 0x40a0, 4), (register, 0x40a0, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 4), (register, 0x40a0, 4) | inferred |
| 46 | 0x3d9888 | (unique, 0x10000116, 8) = ptradd((unique, 0x1000009e, 8), (register, 0x40b0, 8), (const, 0x18, 8)) | (unique, 0x10000116, 8) | (unique, 0x1000009e, 8), (register, 0x40b0, 8), (const, 0x18, 8) | inferred |
| 47 | 0x3d9888 | (unique, 0x1000011e, 8) = ptrsub((unique, 0x10000116, 8), (const, 0x0, 8)) | (unique, 0x1000011e, 8) | (unique, 0x10000116, 8), (const, 0x0, 8) | inferred |
| 48 | 0x3d9888 | (unique, 0x10000146, 8) = ptradd((unique, 0x1000011e, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x10000146, 8) | (unique, 0x1000011e, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 49 | 0x3d9888 | (unique, 0x1000014e, 8) = ptrsub((unique, 0x10000146, 8), (const, 0x0, 8)) | (unique, 0x1000014e, 8) | (unique, 0x10000146, 8), (const, 0x0, 8) | inferred |
| 50 | 0x3d9888 | (unique, 0xe300, 8) = ptradd((unique, 0x1000014e, 8), (register, 0x40b8, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000014e, 8), (register, 0x40b8, 8), (const, 0x1, 8) | inferred |
| 51 | 0x3d988c | (unique, 0x24300, 4) = int_and((register, 0x40a8, 4), (const, 0x7, 4)) | (unique, 0x24300, 4) | (register, 0x40a8, 4), (const, 0x7, 4) | inferred |
| 52 | 0x3d9890 | (unique, 0x50c00, 4) = int_right((register, 0x40a8, 4), (const, 0x3, 4)) | (unique, 0x50c00, 4) | (register, 0x40a8, 4), (const, 0x3, 4) | inferred |
| 53 | 0x3d9894 | (unique, 0x31500, 1) = int_equal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 54 | 0x3d9894 | if ((unique, 0x31500, 1)) goto (ram, 0x3d9900, 1) |  | (ram, 0x3d9900, 1), (unique, 0x31500, 1) | inferred |
| 55 | 0x3d9894 | (register, 0x40e0, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x40e0, 4) | (unique, 0x4a300, 1) | inferred |
| 56 | 0x3d9898 | (unique, 0x31500, 1) = int_notequal((register, 0x40e0, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x40e0, 4), (const, 0x0, 4) | inferred |
| 57 | 0x3d9898 | if ((unique, 0x31500, 1)) goto (ram, 0x3d98f8, 1) |  | (ram, 0x3d98f8, 1), (unique, 0x31500, 1) | inferred |
| 58 | 0x3d989c | (register, 0x4048, 4) = copy((const, 0x0, 4)) | (register, 0x4048, 4) | (const, 0x0, 4) | inferred |
| 59 | 0x3d989c | (unique, 0x10000182, 8) = copy((register, 0x4098, 8)) | (unique, 0x10000182, 8) | (register, 0x4098, 8) | inferred |
| 60 | 0x3d98a0 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 61 | 0x3d98a0 | (register, 0x4098, 8) = phi((unique, 0x10000182, 8), (unique, 0x1000018a, 8)) | (register, 0x4098, 8) | (unique, 0x10000182, 8), (unique, 0x1000018a, 8) | inferred |
| 62 | 0x3d98a0 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x22f00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x22f00, 4) | inferred |
| 63 | 0x3d98a4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 64 | 0x3d98a4 | (register, 0x4058, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4058, 8) | (unique, 0x48f00, 4) | inferred |
| 65 | 0x3d98a8 | (unique, 0x22f00, 4) = (register, 0x4048, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4048, 4), (const, 0x1, 4) | exact |
| 66 | 0x3d98b0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 67 | 0x3d98b4 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (unique, 0x24300, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (unique, 0x24300, 4) | exact |
| 68 | 0x3d98b8 | (unique, 0x26500, 4) = int_sright((unique, 0x1000019a, 4), (const, 0x3, 4)) | (unique, 0x26500, 4) | (unique, 0x1000019a, 4), (const, 0x3, 4) | inferred |
| 69 | 0x3d98b8 | (unique, 0x1000019a, 4) = cast((unique, 0x23d00, 4)) | (unique, 0x1000019a, 4) | (unique, 0x23d00, 4) | inferred |
| 70 | 0x3d98bc | (unique, 0x4ee00, 4) = int_and((unique, 0x48f00, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (unique, 0x48f00, 4), (const, 0x1f, 4) | inferred |
| 71 | 0x3d98bc | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 72 | 0x3d98bc | (unique, 0x4f200, 4) = int_left((register, 0x4060, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (register, 0x4060, 4), (unique, 0x4f000, 8) | inferred |
| 73 | 0x3d98bc | (register, 0x4060, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4060, 4) | (unique, 0x4a100, 1) | inferred |
| 74 | 0x3d98c0 | (unique, 0x24300, 4) = int_and((unique, 0x4f200, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (unique, 0x4f200, 4), (const, 0xff, 4) | inferred |
| 75 | 0x3d98c0 | (register, 0x4060, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4060, 8) | (unique, 0x24300, 4) | inferred |
| 76 | 0x3d98c4 | *((unique, 0x24100, 8)) = (register, 0x4060, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4060, 8) | exact |
| 77 | 0x3d98c8 | (unique, 0xbc00, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 78 | 0x3d98c8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 79 | 0x3d98c8 | (register, 0x4068, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4068, 8) | (unique, 0x4a100, 1) | inferred |
| 80 | 0x3d98cc | (unique, 0xb700, 8) = int_sext((unique, 0x26500, 4)) | (unique, 0xb700, 8) | (unique, 0x26500, 4) | inferred |
| 81 | 0x3d98cc | (unique, 0x22800, 8) = ptradd((register, 0x4050, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0x22800, 8) | (register, 0x4050, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 82 | 0x3d98d0 | (unique, 0x4f500, 8) = int_and((register, 0x4058, 8), (const, 0x3f, 8)) | (unique, 0x4f500, 8) | (register, 0x4058, 8), (const, 0x3f, 8) | inferred |
| 83 | 0x3d98d0 | (register, 0x4058, 8) = int_left((register, 0x4068, 8), (unique, 0x4f500, 8)) | (register, 0x4058, 8) | (register, 0x4068, 8), (unique, 0x4f500, 8) | inferred |
| 84 | 0x3d98d4 | (unique, 0x8a00, 8) = int_right((register, 0x4058, 8), (const, 0x8, 4)) | (unique, 0x8a00, 8) | (register, 0x4058, 8), (const, 0x8, 4) | inferred |
| 85 | 0x3d98d4 | (register, 0x4058, 8) = int_or((register, 0x4060, 8), (unique, 0x8a00, 8)) | (register, 0x4058, 8) | (register, 0x4060, 8), (unique, 0x8a00, 8) | inferred |
| 86 | 0x3d98d8 | (register, 0x4058, 8) = int_left((register, 0x4058, 8), (unique, 0x24300, 4)) | (register, 0x4058, 8) | (register, 0x4058, 8), (unique, 0x24300, 4) | inferred |
| 87 | 0x3d98dc | (unique, 0x24300, 4) = int_and((unique, 0x23d00, 4), (const, 0x7, 4)) | (unique, 0x24300, 4) | (unique, 0x23d00, 4), (const, 0x7, 4) | inferred |
| 88 | 0x3d98e0 | (register, 0x4058, 8) = int_right((register, 0x4058, 8), (const, 0x8, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (const, 0x8, 8) | inferred |
| 89 | 0x3d98e4 | *((unique, 0x24100, 8)) = (register, 0x4058, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4058, 8) | exact |
| 90 | 0x3d98e8 | *((unique, 0x24100, 8)) = (unique, 0x22800, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x22800, 8) | exact |
| 91 | 0x3d98ec | *((unique, 0x24100, 8)) = (unique, 0x24300, 4) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x24300, 4) | exact |
| 92 | 0x3d98f0 | *((register, 0x4098, 8)) = (register, 0x4058, 4) |  | (const, 0x1b1, 4), (register, 0x4098, 8), (register, 0x4058, 4) | exact |
| 93 | 0x3d98f0 | (register, 0x4058, 4) = subpiece((unique, 0x1000015e, 8), (const, 0x0, 4)) | (register, 0x4058, 4) | (unique, 0x1000015e, 8), (const, 0x0, 4) | inferred |
| 94 | 0x3d98f0 | (register, 0x4098, 8) = ptradd((register, 0x4098, 8), (const, 0x1, 8), (const, 0x4, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 95 | 0x3d98f0 | (unique, 0x1000015e, 8) = int_right((register, 0x4058, 8), (const, 0x8, 4)) | (unique, 0x1000015e, 8) | (register, 0x4058, 8), (const, 0x8, 4) | inferred |
| 96 | 0x3d98f4 | (unique, 0x2400, 1) = int_sless((unique, 0x22f00, 4), (unique, 0x1000019e, 4)) | (unique, 0x2400, 1) | (unique, 0x22f00, 4), (unique, 0x1000019e, 4) | inferred |
| 97 | 0x3d98f4 | if ((unique, 0x2400, 1)) goto (ram, 0x3d98a0, 1) |  | (ram, 0x3d98a0, 1), (unique, 0x2400, 1) | inferred |
| 98 | 0x3d98f4 | (unique, 0x1000018a, 8) = copy((register, 0x4098, 8)) | (unique, 0x1000018a, 8) | (register, 0x4098, 8) | inferred |
| 99 | 0x3d98f4 | (unique, 0x1000019e, 4) = cast((register, 0x40e0, 4)) | (unique, 0x1000019e, 4) | (register, 0x40e0, 4) | inferred |
| 100 | 0x3d98f8 | (unique, 0x51200, 4) = int_mult((unique, 0x24300, 4), (register, 0x40e0, 4)) | (unique, 0x51200, 4) | (unique, 0x24300, 4), (register, 0x40e0, 4) | inferred |
| 101 | 0x3d98f8 | (unique, 0x51400, 4) = (register, 0x40a0, 4) + (unique, 0x51200, 4) | (unique, 0x51400, 4) | (register, 0x40a0, 4), (unique, 0x51200, 4) | exact |
| 102 | 0x3d98f8 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (register, 0x4098, 8) | inferred |
| 103 | 0x3d98fc | branch((ram, 0x3d9968, 1)) |  | (ram, 0x3d9968, 1) | inferred |
| 104 | 0x3d9900 | (unique, 0x31500, 1) = int_notequal((register, 0x40e0, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x40e0, 4), (const, 0x0, 4) | inferred |
| 105 | 0x3d9900 | if ((unique, 0x31500, 1)) goto (ram, 0x3d9968, 1) |  | (ram, 0x3d9968, 1), (unique, 0x31500, 1) | inferred |
| 106 | 0x3d9908 | (unique, 0x3600, 1) = int_less((register, 0x40e0, 4), (const, 0x2, 4)) | (unique, 0x3600, 1) | (register, 0x40e0, 4), (const, 0x2, 4) | inferred |
| 107 | 0x3d9908 | if ((unique, 0x3600, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3600, 1) | inferred |
| 108 | 0x3d9908 | (unique, 0x3c500, 4) = copy((const, 0x1, 4)) | (unique, 0x3c500, 4) | (const, 0x1, 4) | inferred |
| 109 | 0x3d9908 | (unique, 0x3c500, 4) = phi((unique, 0x10000176, 4), (unique, 0x3c500, 4)) | (unique, 0x3c500, 4) | (unique, 0x10000176, 4), (unique, 0x3c500, 4) | inferred |
| 110 | 0x3d9908 | (unique, 0x10000176, 4) = copy((register, 0x40e0, 4)) | (unique, 0x10000176, 4) | (register, 0x40e0, 4) | inferred |
| 111 | 0x3d990c | (unique, 0x78c00, 4) = (unique, 0x3c500, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x3c500, 4), (const, 0x1, 4) | exact |
| 112 | 0x3d990c | (register, 0x4040, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x4040, 8) | (unique, 0x78c00, 4) | inferred |
| 113 | 0x3d9910 | (register, 0x4040, 8) = int_mult((register, 0x4040, 8), (const, 0x4, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 114 | 0x3d9914 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x4, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x4, 8) | exact |
| 115 | 0x3d9920 | (ram, 0x31fff0, 8)((register, 0x4098, 8), (const, 0x0, 4), (unique, 0x23700, 8)) |  | (ram, 0x31fff0, 8), (register, 0x4098, 8), (const, 0x0, 4), (unique... | inferred |
| 116 | 0x3d9924 | (unique, 0x78c00, 4) = (register, 0x40e0, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x40e0, 4), (const, 0x1, 4) | exact |
| 117 | 0x3d9924 | (register, 0x4040, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x4040, 8) | (unique, 0x78c00, 4) | inferred |
| 118 | 0x3d9928 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 119 | 0x3d9930 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 120 | 0x3d9934 | (unique, 0x2000, 1) = int_less((const, 0x1, 8), (unique, 0x23700, 8)) | (unique, 0x2000, 1) | (const, 0x1, 8), (unique, 0x23700, 8) | inferred |
| 121 | 0x3d9934 | if ((unique, 0x2000, 1)) goto (ram, 0x3d9958, 1) |  | (ram, 0x3d9958, 1), (unique, 0x2000, 1) | inferred |
| 122 | 0x3d9938 | (register, 0x4040, 8) = int_and((unique, 0x23700, 8), (const, 0x1fffffffe, 8)) | (register, 0x4040, 8) | (unique, 0x23700, 8), (const, 0x1fffffffe, 8) | inferred |
| 123 | 0x3d993c | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 124 | 0x3d993c | if ((unique, 0x31600, 1)) goto (ram, 0x3d9958, 1) |  | (ram, 0x3d9958, 1), (unique, 0x31600, 1) | inferred |
| 125 | 0x3d9940 | (unique, 0x24100, 8) = ptradd((register, 0x4098, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x24100, 8) | (register, 0x4098, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 126 | 0x3d9944 | (unique, 0x1000017a, 8) = copy((register, 0x4040, 8)) | (unique, 0x1000017a, 8) | (register, 0x4040, 8) | inferred |
| 127 | 0x3d9948 | (register, 0x4050, 8) = (register, 0x4050, 8) - (const, 0x2, 8) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0x2, 8) | exact |
| 128 | 0x3d9948 | (register, 0x4050, 8) = phi((unique, 0x1000017a, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (unique, 0x1000017a, 8), (register, 0x4050, 8) | inferred |
| 129 | 0x3d994c | (unique, 0x31400, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 130 | 0x3d994c | if ((unique, 0x31400, 1)) goto (ram, 0x3d9948, 1) |  | (ram, 0x3d9948, 1), (unique, 0x31400, 1) | inferred |
| 131 | 0x3d9950 | (register, 0x108, 1) = int_equal((unique, 0x23700, 8), (register, 0x4040, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 132 | 0x3d9954 | if ((register, 0x108, 1)) goto (ram, 0x3d9968, 1) |  | (ram, 0x3d9968, 1), (register, 0x108, 1) | inferred |
| 133 | 0x3d9958 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 134 | 0x3d9958 | (register, 0x4040, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4040, 8) | (unique, 0x22f00, 4) | inferred |
| 135 | 0x3d9958 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 136 | 0x3d9958 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)... | inferred |
| 137 | 0x3d9958 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (register, 0x4098, 8), (unique, 0x24100, 8), (unique, 0x23700, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (register, 0x4098, 8), (unique, 0x24100, 8),... | inferred |
| 138 | 0x3d9960 | (unique, 0x23700, 8) = ptradd((register, 0x4098, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 139 | 0x3d9964 | (unique, 0x2400, 1) = int_sless((unique, 0x10000192, 4), (unique, 0x10000196, 4)) | (unique, 0x2400, 1) | (unique, 0x10000192, 4), (unique, 0x10000196, 4) | inferred |
| 140 | 0x3d9964 | if ((unique, 0x2400, 1)) goto (ram, 0x3d9958, 1) |  | (ram, 0x3d9958, 1), (unique, 0x2400, 1) | inferred |
| 141 | 0x3d9964 | (unique, 0x10000192, 4) = cast((unique, 0x22f00, 4)) | (unique, 0x10000192, 4) | (unique, 0x22f00, 4) | inferred |
| 142 | 0x3d9964 | (unique, 0x10000196, 4) = cast((register, 0x40e0, 4)) | (unique, 0x10000196, 4) | (register, 0x40e0, 4) | inferred |
| 143 | 0x3d9968 | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x1, 8) | exact |
| 144 | 0x3d9968 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (register, 0x4098, 8), (unique, 0x24100, 8), (unique, 0x23700, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (register, 0x4098, 8), (unique, 0x24100, 8),... | inferred |
| 145 | 0x3d9968 | (register, 0x40a0, 4) = phi((unique, 0x51400, 4), (register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4)) | (register, 0x40a0, 4) | (unique, 0x51400, 4), (register, 0x40a0, 4), (register, 0x40a0, 4),... | inferred |
| 146 | 0x3d996c | (register, 0x108, 1) = int_equal((unique, 0x23700, 8), (const, 0x4, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x4, 8) | inferred |
| 147 | 0x3d9970 | if ((register, 0x108, 1)) goto (ram, 0x3d9888, 1) |  | (ram, 0x3d9888, 1), (register, 0x108, 1) | inferred |
| 148 | 0x3d9978 | (unique, 0x28200, 4) = int_left((register, 0x4040, 4), (const, 0x3, 4)) | (unique, 0x28200, 4) | (register, 0x4040, 4), (const, 0x3, 4) | inferred |
| 149 | 0x3d9978 | (unique, 0x28400, 4) = int_or((unique, 0x28200, 4), (const, 0x4, 4)) | (unique, 0x28400, 4) | (unique, 0x28200, 4), (const, 0x4, 4) | inferred |
| 150 | 0x3d997c | (unique, 0x78c00, 4) = (unique, 0x28400, 4) - (const, 0x4, 4) | (unique, 0x78c00, 4) | (unique, 0x28400, 4), (const, 0x4, 4) | exact |
| 151 | 0x3d9980 | (unique, 0x59b00, 4) = int_or((unique, 0x78c00, 4), (const, 0x4, 4)) | (unique, 0x59b00, 4) | (unique, 0x78c00, 4), (const, 0x4, 4) | inferred |
| 152 | 0x3d9980 | (register, 0x4010, 8) = int_zext((unique, 0x59b00, 4)) | (register, 0x4010, 8) | (unique, 0x59b00, 4) | inferred |
| 153 | 0x3d998c | (ram, 0x31fff0, 8)((register, 0x4098, 8), (const, 0x0, 4), (register, 0x4010, 8)) |  | (ram, 0x31fff0, 8), (register, 0x4098, 8), (const, 0x0, 4), (regist... | inferred |
| 154 | 0x3d99ac | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 155 | 0x3d99ac | (register, 0x4000, 4) = copy((register, 0x40a0, 4)) | (register, 0x4000, 4) | (register, 0x40a0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 23 | **Edges:** 36

```mermaid
flowchart TD
    BB0["Block 0\n0x3d97d8\n0x3d9818"]
    BB1["Block 1\n0x3d9818\n0x3d9818"]
    BB2["Block 2\n0x3d9818\n0x3d9830"]
    BB3["Block 3\n0x3d9848\n0x3d9848"]
    BB4["Block 4\n0x3d9834\n0x3d9840"]
    BB5["Block 5\n0x3d9840\n0x3d9840"]
    BB6["Block 6\n0x3d984c\n0x3d9884"]
    BB7["Block 7\n0x3d9888\n0x3d9894"]
    BB8["Block 8\n0x3d9900\n0x3d9900"]
    BB9["Block 9\n0x3d9904\n0x3d9908"]
    BB10["Block 10\n0x3d9908\n0x3d9908"]
    BB11["Block 11\n0x3d9908\n0x3d9934"]
    BB12["Block 12\n0x3d9938\n0x3d993c"]
    BB13["Block 13\n0x3d9940\n0x3d9944"]
    BB14["Block 14\n0x3d9948\n0x3d994c"]
    BB15["Block 15\n0x3d9950\n0x3d9954"]
    BB16["Block 16\n0x3d9958\n0x3d9964"]
    BB17["Block 17\n0x3d9898\n0x3d9898"]
    BB18["Block 18\n0x3d989c\n0x3d989c"]
    BB19["Block 19\n0x3d98a0\n0x3d98f4"]
    BB20["Block 20\n0x3d98f8\n0x3d98fc"]
    BB21["Block 21\n0x3d9968\n0x3d9970"]
    BB22["Block 22\n0x3d9974\n0x3d99ac"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB6
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB17
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB21
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB16
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB16
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB14
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB21
    BB16 -->|"branch false"| BB21
    BB16 -->|"branch true"| BB16
    BB17 -->|"branch false"| BB20
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB19
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB7
    BB21 -->|"branch true"| BB22
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3d97d8 | 0x3d9818 | 0 | 2 |
| 1 | 0x3d9818 | 0x3d9818 | 1 | 1 |
| 2 | 0x3d9818 | 0x3d9830 | 2 | 2 |
| 3 | 0x3d9848 | 0x3d9848 | 1 | 1 |
| 4 | 0x3d9834 | 0x3d9840 | 1 | 2 |
| 5 | 0x3d9840 | 0x3d9840 | 1 | 1 |
| 6 | 0x3d984c | 0x3d9884 | 3 | 1 |
| 7 | 0x3d9888 | 0x3d9894 | 2 | 2 |
| 8 | 0x3d9900 | 0x3d9900 | 1 | 2 |
| 9 | 0x3d9904 | 0x3d9908 | 1 | 2 |
| 10 | 0x3d9908 | 0x3d9908 | 1 | 1 |
| 11 | 0x3d9908 | 0x3d9934 | 2 | 2 |
| 12 | 0x3d9938 | 0x3d993c | 1 | 2 |
| 13 | 0x3d9940 | 0x3d9944 | 1 | 1 |
| 14 | 0x3d9948 | 0x3d994c | 2 | 2 |
| 15 | 0x3d9950 | 0x3d9954 | 1 | 2 |
| 16 | 0x3d9958 | 0x3d9964 | 4 | 2 |
| 17 | 0x3d9898 | 0x3d9898 | 1 | 2 |
| 18 | 0x3d989c | 0x3d989c | 1 | 1 |
| 19 | 0x3d98a0 | 0x3d98f4 | 2 | 2 |
| 20 | 0x3d98f8 | 0x3d98fc | 2 | 1 |
| 21 | 0x3d9968 | 0x3d9970 | 4 | 2 |
| 22 | 0x3d9974 | 0x3d99ac | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 18 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x3d97d8\n0x3d9833"]
    BB1["Block 1\n0x3d9834\n0x3d9847"]
    BB2["Block 2\n0x3d9848\n0x3d984b"]
    BB3["Block 3\n0x3d984c\n0x3d9887"]
    BB4["Block 4\n0x3d9888\n0x3d9897"]
    BB5["Block 5\n0x3d9898\n0x3d989b"]
    BB6["Block 6\n0x3d989c\n0x3d989f"]
    BB7["Block 7\n0x3d98a0\n0x3d98f7"]
    BB8["Block 8\n0x3d98f8\n0x3d98ff"]
    BB9["Block 9\n0x3d9900\n0x3d9903"]
    BB10["Block 10\n0x3d9904\n0x3d9937"]
    BB11["Block 11\n0x3d9938\n0x3d993f"]
    BB12["Block 12\n0x3d9940\n0x3d9947"]
    BB13["Block 13\n0x3d9948\n0x3d994f"]
    BB14["Block 14\n0x3d9950\n0x3d9957"]
    BB15["Block 15\n0x3d9958\n0x3d9967"]
    BB16["Block 16\n0x3d9968\n0x3d9973"]
    BB17["Block 17\n0x3d9974\n0x3d99af"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB16
    BB9 -->|"CONDITIONAL JUMP"| BB16
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB15
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB15
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB4
    BB16 -->|"FALL THROUGH"| BB17
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3d97d8 | 0x3d9833 | 23 |
| 1 | 0x3d9834 | 0x3d9847 | 5 |
| 2 | 0x3d9848 | 0x3d984b | 1 |
| 3 | 0x3d984c | 0x3d9887 | 15 |
| 4 | 0x3d9888 | 0x3d9897 | 4 |
| 5 | 0x3d9898 | 0x3d989b | 1 |
| 6 | 0x3d989c | 0x3d989f | 1 |
| 7 | 0x3d98a0 | 0x3d98f7 | 22 |
| 8 | 0x3d98f8 | 0x3d98ff | 2 |
| 9 | 0x3d9900 | 0x3d9903 | 1 |
| 10 | 0x3d9904 | 0x3d9937 | 13 |
| 11 | 0x3d9938 | 0x3d993f | 2 |
| 12 | 0x3d9940 | 0x3d9947 | 2 |
| 13 | 0x3d9948 | 0x3d994f | 2 |
| 14 | 0x3d9950 | 0x3d9957 | 2 |
| 15 | 0x3d9958 | 0x3d9967 | 4 |
| 16 | 0x3d9968 | 0x3d9973 | 3 |
| 17 | 0x3d9974 | 0x3d99af | 15 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 2 | 6 |
| 7 | 8 |
| 8 | 9 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 11 | 16 |
| 7 | 17 |
| 17 | 18 |
| 18 | 19 |
| 17 | 20 |
| 21 | 22 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fr | mpg123_handle * |
| parameter | scf | int * |
| parameter | gr_info | gr_info_s * |
| parameter | i_stereo | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (register, 0x4098, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    III_get_scale_factors_2["III_get_scale_factors_2"]
    INT123_do_layer3_caller["INT123_do_layer3"]
    INT123_do_layer3_caller --> III_get_scale_factors_2
    memset_callee["memset"]
    III_get_scale_factors_2 -->|"call"| memset_callee
    memset_callee["memset"]
    III_get_scale_factors_2 -->|"call"| memset_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `INT123_do_layer3` | `—` | `0x3d7f2c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x3d9920` | No | Yes | memset |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x3d998c` | No | Yes | memset |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86bb30` | — | — | INDIRECTION | No | Yes |
| `0x89b6b8` | — | — | DATA | No | Yes |
| `0x3d8b10` | INT123_do_layer3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3d8b80` | INT123_do_layer3 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | III_get_scale_factors_2 | — | WRITE | Yes | Yes |
