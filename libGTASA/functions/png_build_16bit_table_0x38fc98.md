# Function: `png_build_16bit_table`

| Property | Value |
| -------- | ----- |
| **Address** | `0x38fc98` |
| **Signature** | `void png_build_16bit_table(png_structrp png_ptr, png_uint_16pp * ptable, uint shift, png_fixed_point gamma_val)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 163 |
| **Body Range** | `0x38fc98` .. `0x38ff23` |

## Function Metadata

**Comment:**

png.c:3978
DWARF DIE: 16c069
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x38fc98
 * Signature: void png_build_16bit_table(png_structrp png_ptr, png_uint_16pp * ptable, uint shift, png_fixed_point gamma_val)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_calloc @ 0x327040 | (global)
 * CALLEE: ? @ (const, 0xae, 4) | (global)
 * CALLEE: png_malloc @ 0x31b8e0 | (global)
 * CALLEE: ? @ (const, 0x126, 4) | (global)
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * CALLEE: pow @ 0x329170 | <EXTERNAL>
 * TYPE: ulong | ulong
 * TYPE: int | int
 * TYPE: undefined1[16] | undefined1[16
 * TYPE: long | long
 * TYPE: double | double
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 * TYPE: png_uint_16pp * | png_uint_16pp
 * TYPE: uint | uint
 * TYPE: typedef png_fixed_point png_int_32 | typedef png_fixed_point png_int_32
 * TYPE: png_uint_16 * | png_uint_16
 * TYPE: typedef png_uint_16pp png_uint_16 * * | typedef png_uint_16pp png_uint_16
 */

/* png.c:3978
   DWARF DIE: 16c069
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void png_build_16bit_table
               (png_structrp png_ptr,png_uint_16pp *ptable,uint shift,png_fixed_point gamma_val)

{
  uint uVar1;
  png_uint_16 *ppVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  png_uint_16pp pppVar7;
  png_uint_16 *ppVar8;
  uint uVar9;
  ulong uVar10;
  int iVar11;
  ulong extraout_x12;
  ulong uVar12;
  long lVar13;
  int iVar14;
  ulong uVar15;
  double dVar16;
  double __y;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  undefined1[16] auVar21 [16];
  undefined1[16] auVar22 [16];
  undefined1[16] auVar23 [16];
  undefined1[16] auVar24 [16];
  undefined1[16] auVar25 [16];
  undefined1[16] auVar26 [16];
  int local_a0;
  int iStack_9c;
  int iStack_98;
  int iStack_94;
  
                    /* Unresolved local var: uint max@[???]
                       Unresolved local var: uint num@[???]
                       Unresolved local var: double fmax@[???]
                       Unresolved local var: uint max_by_2@[???]
                       Unresolved local var: uint i@[???]
                       Unresolved local var: png_uint_16pp table@[???] */
  uVar5 = 8 - shift;
  uVar4 = (1 << (ulong)(0x10 - shift & 0x1f)) - 1;
  uVar10 = (ulong)(uint)(1 << (ulong)(uVar5 & 0x1f));
  dVar16 = 1.0 / (double)(int)uVar4;
  iVar3 = 1 << (ulong)(0xf - shift & 0x1f);
  pppVar7 = png_calloc(png_ptr,uVar10 << 3);
  *ptable = pppVar7;
  __y = (double)gamma_val * 1e-05;
  uVar15 = 0;
  auVar26 = NEON_fmov(0x3fe0000000000000,8);
  do {
                    /* Begin: lexical_block_0
                       Unresolved local var: png_uint_16p sub_table@[???] */
    ppVar8 = png_malloc(png_ptr,0x200);
    pppVar7[uVar15] = ppVar8;
    iVar14 = (int)uVar15;
    if (gamma_val - 95000U < 0x2711) {
                    /* Begin: lexical_block_0_1
                       Unresolved local var: uint j@[???] */
      lVar13 = 0;
      uVar12 = extraout_x12;
      do {
                    /* Begin: lexical_block_0_1_0 - Disjoint
                       Unresolved local var: png_uint_32 ig@[???] */
        uVar9 = (int)lVar13 << (ulong)(uVar5 & 0x1f);
        uVar1 = uVar9 + iVar14;
        if (shift != 0) {
          uVar9 = 0;
          if (uVar4 != 0) {
            uVar9 = (uVar1 * 0xffff + iVar3) / uVar4;
          }
        }
        iVar11 = ((int)lVar13 + 1 << (ulong)(uVar5 & 0x1f)) + iVar14;
        if (shift != 0) {
          uVar6 = 0;
          if (uVar4 != 0) {
            uVar6 = (uint)(iVar11 * 0xffff + iVar3) / uVar4;
          }
          uVar12 = (ulong)uVar6;
        }
        ppVar2 = ppVar8 + lVar13;
        lVar13 = lVar13 + 2;
        if (shift != 0) {
          iVar11 = (int)uVar12;
          uVar1 = uVar9;
        }
        *ppVar2 = (png_uint_16)uVar1;
        ppVar2[1] = (png_uint_16)iVar11;
      } while (lVar13 != 0x100);
    }
    else {
      auVar25._8_8_ = 0x300000002;
      auVar25._0_8_ = 0x100000000;
                    /* Begin: lexical_block_0_0
                       Unresolved local var: uint j@[???] */
      lVar13 = 0;
                    /* Begin: lexical_block_0_0_0
                       Unresolved local var: png_uint_32 ig@[???]
                       Unresolved local var: double d@[???] */
      do {
        auVar21._4_4_ = uVar5;
        auVar21._0_4_ = uVar5;
        auVar21._8_4_ = uVar5;
        auVar21._12_4_ = uVar5;
        auVar21 = NEON_ushl(auVar25,auVar21,4);
        auVar24._0_4_ = auVar21._0_4_ + iVar14;
        auVar24._4_4_ = auVar21._4_4_ + iVar14;
        auVar24._8_4_ = auVar21._8_4_ + iVar14;
        auVar24._12_4_ = auVar21._12_4_ + iVar14;
        auVar23._0_8_ = auVar24._8_8_ & 0xffffffff;
        auVar23._8_8_ = auVar24._8_8_ >> 0x20;
        auVar22._4_4_ = 0;
        auVar22._0_4_ = auVar24._0_4_;
        auVar22._8_4_ = auVar24._4_4_;
        auVar22._12_4_ = 0;
        auVar21 = NEON_ucvtf(auVar22,8);
        auVar24 = NEON_ucvtf(auVar23,8);
        dVar17 = pow(dVar16 * auVar24._8_8_,__y);
        dVar18 = pow(dVar16 * auVar24._0_8_,__y);
        dVar19 = pow(dVar16 * auVar21._8_8_,__y);
        dVar20 = pow(dVar16 * auVar21._0_8_,__y);
        local_a0 = auVar25._0_4_;
        iStack_9c = auVar25._4_4_;
        iStack_98 = auVar25._8_4_;
        iStack_94 = auVar25._12_4_;
        *(ulong *)((long)ppVar8 + lVar13) =
             CONCAT26((short)(long)(double)(long)(auVar26._8_8_ + dVar17 * 65535.0),
                      CONCAT24((short)(long)(double)(long)(auVar26._0_8_ + dVar18 * 65535.0),
                               CONCAT22((short)(long)(double)(long)(auVar26._8_8_ + dVar19 * 65535.0
                                                                   ),
                                        (short)(long)(double)(long)(auVar26._0_8_ + dVar20 * 65535.0
                                                                   ))));
        lVar13 = lVar13 + 8;
        auVar25._0_4_ = local_a0 + 4;
        auVar25._4_4_ = iStack_9c + 4;
        auVar25._8_4_ = iStack_98 + 4;
        auVar25._12_4_ = iStack_94 + 4;
      } while (lVar13 != 0x200);
    }
    uVar15 = uVar15 + 1;
  } while (uVar15 < uVar10);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x38fccc` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x8, 4), (register, 0x4010, 4)` | Integer subtraction |
| 1 | `0x38fcd0` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x10, 4), (register, 0x4010, 4)` | Integer subtraction |
| 2 | `0x38fcd4` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x79a00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 3 | `0x38fcd4` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 4 | `0x38fcd4` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 5 | `0x38fcdc` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x4f200, 4), (const, 0x1, 4)` | Integer subtraction |
| 6 | `0x38fce4` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0xf, 4), (register, 0x4010, 4)` | Integer subtraction |
| 7 | `0x38fce8` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x79a00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 8 | `0x38fce8` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 9 | `0x38fce8` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 10 | `0x38fce8` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x10000487, 4)` | Zero-extend integer to a larger bit-width |
| 11 | `0x38fce8` | **CAST** | `(unique, 0x10000487, 4)` | `(unique, 0x4f200, 4)` | Type cast without changing bit representation |
| 12 | `0x38fcec` | **INT2FLOAT** | `(register, 0x5020, 8)` | `(unique, 0x1000048b, 4)` | P-code operation |
| 13 | `0x38fcec` | **CAST** | `(unique, 0x1000048b, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 14 | `0x38fcf4` | **FLOAT_DIV** | `(register, 0x5000, 8)` | `(const, 0x3ff0000000000000, 8), (register, 0x5020, 8)` | Floating-point division |
| 15 | `0x38fcf8` | **INT_LEFT** | `(register, 0x4008, 8)` | `(register, 0x4058, 8), (const, 0x3, 8)` | Left bit shift |
| 16 | `0x38fd00` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x79a00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 17 | `0x38fd00` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 18 | `0x38fd00` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 19 | `0x38fd10` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327040, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 20 | `0x38fd18` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4000, 8)` | Store value to memory address |
| 21 | `0x38fd30` | **INT_SUB** | `(unique, 0x23d00, 4)` | `(register, 0x4018, 4), (const, 0x17318, 4)` | Integer subtraction |
| 22 | `0x38fd4c` | **INT2FLOAT** | `(register, 0x5000, 8)` | `(register, 0x4018, 4)` | P-code operation |
| 23 | `0x38fd58` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (const, 0x3ee4f8b588e368f1, 8)` | Floating-point multiplication |
| 24 | `0x38fd68` | **COPY** | `(register, 0x40e0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 25 | `0x38fd70` | **CALLOTHER** | `(register, 0x5040, 16)` | `(const, 0xae, 4), (const, 0x3fe0000000000000, 8), (const, 0x8, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 26 | `0x38fd80` | **SUBPIECE** | `(register, 0x5040, 8)` | `(register, 0x5040, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 27 | `0x38fd80` | **SUBPIECE** | `(register, 0x5048, 8)` | `(register, 0x5040, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 28 | `0x38fd88` | **MULTIEQUAL** | `(register, 0x40e0, 8)` | `(register, 0x40e0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x38fd90` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31b8e0, 8), (register, 0x4000, 8), (const, 0x200, 8)` | Direct function call |
| 30 | `0x38fd90` | **INDIRECT** | `(register, 0x4060, 8)` | `(const, 0x0, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x38fda0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8)` | Store value to memory address |
| 32 | `0x38fda0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (register, 0x40e0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x38fda4` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x23d00, 4), (const, 0x2711, 4)` | Unsigned integer less-than (<) |
| 34 | `0x38fda4` | **CBRANCH** | `` | `(ram, 0x38fe8c, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 35 | `0x38fda4` | **SUBPIECE** | `(register, 0x40e0, 4)` | `(register, 0x40e0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 36 | `0x38fda8` | **PIECE** | `(unique, 0x1000041a, 16)` | `(unique, 0x10000422, 8), (unique, 0x1000041a, 8)` | Concatenate two values into a larger one |
| 37 | `0x38fda8` | **COPY** | `(unique, 0x10000422, 8)` | `(const, 0x300000002, 8)` | Direct copy/assignment of a value |
| 38 | `0x38fda8` | **COPY** | `(unique, 0x1000041a, 8)` | `(const, 0x100000000, 8)` | Direct copy/assignment of a value |
| 39 | `0x38fdac` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 40 | `0x38fdb8` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x38fdb8` | **MULTIEQUAL** | `(register, 0x5020, 16)` | `(unique, 0x1000041a, 16), (register, 0x5020, 16)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x38fdb8` | **PIECE** | `(unique, 0x1000042a, 8)` | `(unique, 0x1000042e, 4), (unique, 0x1000042a, 4)` | Concatenate two values into a larger one |
| 43 | `0x38fdb8` | **PIECE** | `(unique, 0x1000042a, 12)` | `(unique, 0x10000432, 4), (unique, 0x1000042a, 8)` | Concatenate two values into a larger one |
| 44 | `0x38fdb8` | **PIECE** | `(unique, 0x1000042a, 16)` | `(unique, 0x10000436, 4), (unique, 0x1000042a, 12)` | Concatenate two values into a larger one |
| 45 | `0x38fdb8` | **COPY** | `(unique, 0x10000436, 4)` | `(unique, 0x79a00, 4)` | Direct copy/assignment of a value |
| 46 | `0x38fdb8` | **COPY** | `(unique, 0x10000432, 4)` | `(unique, 0x79a00, 4)` | Direct copy/assignment of a value |
| 47 | `0x38fdb8` | **COPY** | `(unique, 0x1000042e, 4)` | `(unique, 0x79a00, 4)` | Direct copy/assignment of a value |
| 48 | `0x38fdb8` | **COPY** | `(unique, 0x1000042a, 4)` | `(unique, 0x79a00, 4)` | Direct copy/assignment of a value |
| 49 | `0x38fdc0` | **CALLOTHER** | `(register, 0x5000, 16)` | `(const, 0x126, 4), (register, 0x5020, 16), (unique, 0x1000042a, 16), ...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 50 | `0x38fdc8` | **INT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x40e0, 4)` | Integer addition |
| 51 | `0x38fdc8` | **INT_ADD** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (register, 0x40e0, 4)` | Integer addition |
| 52 | `0x38fdc8` | **INT_ADD** | `(register, 0x5008, 4)` | `(register, 0x5008, 4), (register, 0x40e0, 4)` | Integer addition |
| 53 | `0x38fdc8` | **INT_ADD** | `(register, 0x500c, 4)` | `(register, 0x500c, 4), (register, 0x40e0, 4)` | Integer addition |
| 54 | `0x38fdc8` | **SUBPIECE** | `(register, 0x5000, 4)` | `(register, 0x5000, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 55 | `0x38fdc8` | **SUBPIECE** | `(register, 0x5004, 4)` | `(register, 0x5000, 16), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 56 | `0x38fdc8` | **SUBPIECE** | `(register, 0x5008, 4)` | `(register, 0x5000, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 57 | `0x38fdc8` | **PIECE** | `(register, 0x5000, 8)` | `(register, 0x5004, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 58 | `0x38fdc8` | **SUBPIECE** | `(register, 0x500c, 4)` | `(register, 0x5000, 16), (const, 0xc, 4)` | Extract a sub-piece (byte range) from a larger value |
| 59 | `0x38fdc8` | **PIECE** | `(register, 0x5000, 12)` | `(register, 0x5008, 4), (register, 0x5000, 8)` | Concatenate two values into a larger one |
| 60 | `0x38fdc8` | **PIECE** | `(register, 0x5000, 16)` | `(register, 0x500c, 4), (register, 0x5000, 12)` | Concatenate two values into a larger one |
| 61 | `0x38fdcc` | **INT_AND** | `(register, 0x5020, 8)` | `(register, 0x5008, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 62 | `0x38fdcc` | **INT_RIGHT** | `(unique, 0x100001ba, 8)` | `(register, 0x5008, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 63 | `0x38fdcc` | **SUBPIECE** | `(register, 0x5008, 8)` | `(register, 0x5000, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 64 | `0x38fdcc` | **PIECE** | `(register, 0x5020, 16)` | `(register, 0x5028, 8), (register, 0x5020, 8)` | Concatenate two values into a larger one |
| 65 | `0x38fdcc` | **COPY** | `(register, 0x5028, 8)` | `(unique, 0x100001ba, 8)` | Direct copy/assignment of a value |
| 66 | `0x38fdd0` | **PIECE** | `(register, 0x5000, 16)` | `(register, 0x500c, 4), (register, 0x5000, 12)` | Concatenate two values into a larger one |
| 67 | `0x38fdd0` | **PIECE** | `(register, 0x5000, 8)` | `(register, 0x5004, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 68 | `0x38fdd0` | **PIECE** | `(register, 0x5000, 12)` | `(register, 0x5008, 4), (register, 0x5000, 8)` | Concatenate two values into a larger one |
| 69 | `0x38fdd0` | **COPY** | `(register, 0x500c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 70 | `0x38fdd0` | **COPY** | `(register, 0x5008, 4)` | `(register, 0x5004, 4)` | Direct copy/assignment of a value |
| 71 | `0x38fdd0` | **COPY** | `(register, 0x5004, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 72 | `0x38fdd0` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 73 | `0x38fdd4` | **CALLOTHER** | `(register, 0x5000, 16)` | `(const, 0x10a, 4), (register, 0x5000, 16), (const, 0x8, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 74 | `0x38fdd8` | **CALLOTHER** | `(register, 0x5020, 16)` | `(const, 0x10a, 4), (register, 0x5020, 16), (const, 0x8, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 75 | `0x38fddc` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 76 | `0x38fddc` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(register, 0x5000, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 77 | `0x38fddc` | **SUBPIECE** | `(register, 0x5000, 8)` | `(register, 0x5000, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 78 | `0x38fddc` | **SUBPIECE** | `(register, 0x5008, 8)` | `(register, 0x5000, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 79 | `0x38fde4` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5020, 8)` | Floating-point multiplication |
| 80 | `0x38fde4` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(register, 0x5000, 8), (register, 0x5028, 8)` | Floating-point multiplication |
| 81 | `0x38fde4` | **SUBPIECE** | `(register, 0x5020, 8)` | `(register, 0x5020, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 82 | `0x38fde4` | **SUBPIECE** | `(register, 0x5028, 8)` | `(register, 0x5020, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 83 | `0x38fdf4` | **CALL** | `(register, 0x5000, 8)` | `(ram, 0x329170, 8), (register, 0x5008, 8), (register, 0x5000, 8)` | Direct function call |
| 84 | `0x38fe04` | **CALL** | `(register, 0x5000, 8)` | `(ram, 0x329170, 8), (register, 0x5000, 8), (register, 0x5000, 8)` | Direct function call |
| 85 | `0x38fe24` | **CALL** | `(register, 0x5000, 8)` | `(ram, 0x329170, 8), (register, 0x5008, 8), (register, 0x5000, 8)` | Direct function call |
| 86 | `0x38fe30` | **CALL** | `(register, 0x5000, 8)` | `(ram, 0x329170, 8), (register, 0x5000, 8), (register, 0x5000, 8)` | Direct function call |
| 87 | `0x38fe48` | **FLOAT_MULT** | `(register, 0x4800, 8)` | `(register, 0x5000, 8), (const, 0x40efffe000000000, 8)` | Floating-point multiplication |
| 88 | `0x38fe48` | **FLOAT_MULT** | `(register, 0x4808, 8)` | `(register, 0x5000, 8), (const, 0x40efffe000000000, 8)` | Floating-point multiplication |
| 89 | `0x38fe48` | **FLOAT_ADD** | `(register, 0x5020, 8)` | `(register, 0x5040, 8), (register, 0x4800, 8)` | Floating-point addition |
| 90 | `0x38fe48` | **FLOAT_ADD** | `(register, 0x5028, 8)` | `(register, 0x5048, 8), (register, 0x4808, 8)` | Floating-point addition |
| 91 | `0x38fe4c` | **FLOAT_MULT** | `(register, 0x4800, 8)` | `(register, 0x5000, 8), (const, 0x40efffe000000000, 8)` | Floating-point multiplication |
| 92 | `0x38fe4c` | **FLOAT_MULT** | `(register, 0x4808, 8)` | `(register, 0x5000, 8), (const, 0x40efffe000000000, 8)` | Floating-point multiplication |
| 93 | `0x38fe4c` | **FLOAT_ADD** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (register, 0x4800, 8)` | Floating-point addition |
| 94 | `0x38fe4c` | **FLOAT_ADD** | `(register, 0x5048, 8)` | `(register, 0x5048, 8), (register, 0x4808, 8)` | Floating-point addition |
| 95 | `0x38fe50` | **TRUNC** | `(register, 0x5000, 8)` | `(register, 0x5020, 8)` | P-code operation |
| 96 | `0x38fe50` | **TRUNC** | `(register, 0x5008, 8)` | `(register, 0x5028, 8)` | P-code operation |
| 97 | `0x38fe54` | **TRUNC** | `(register, 0x5020, 8)` | `(register, 0x5040, 8)` | P-code operation |
| 98 | `0x38fe54` | **TRUNC** | `(register, 0x5028, 8)` | `(register, 0x5048, 8)` | P-code operation |
| 99 | `0x38fe58` | **TRUNC** | `(register, 0x5020, 8)` | `(unique, 0x10000493, 8)` | P-code operation |
| 100 | `0x38fe58` | **TRUNC** | `(register, 0x5028, 8)` | `(unique, 0x1000049b, 8)` | P-code operation |
| 101 | `0x38fe58` | **CAST** | `(unique, 0x10000493, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 102 | `0x38fe58` | **CAST** | `(unique, 0x1000049b, 8)` | `(register, 0x5028, 8)` | Type cast without changing bit representation |
| 103 | `0x38fe5c` | **TRUNC** | `(register, 0x5000, 8)` | `(unique, 0x100004a3, 8)` | P-code operation |
| 104 | `0x38fe5c` | **TRUNC** | `(register, 0x5008, 8)` | `(unique, 0x100004ab, 8)` | P-code operation |
| 105 | `0x38fe5c` | **CAST** | `(unique, 0x100004a3, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 106 | `0x38fe5c` | **CAST** | `(unique, 0x100004ab, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 107 | `0x38fe68` | **PIECE** | `(register, 0x4800, 4)` | `(register, 0x5024, 2), (register, 0x5020, 2)` | Concatenate two values into a larger one |
| 108 | `0x38fe68` | **PIECE** | `(register, 0x5000, 6)` | `(register, 0x5028, 2), (register, 0x4800, 4)` | Concatenate two values into a larger one |
| 109 | `0x38fe68` | **PIECE** | `(register, 0x5000, 8)` | `(register, 0x502c, 2), (register, 0x5000, 6)` | Concatenate two values into a larger one |
| 110 | `0x38fe68` | **SUBPIECE** | `(register, 0x5020, 2)` | `(register, 0x5020, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 111 | `0x38fe68` | **SUBPIECE** | `(register, 0x5024, 2)` | `(register, 0x5028, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 112 | `0x38fe68` | **SUBPIECE** | `(register, 0x5028, 2)` | `(register, 0x5000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 113 | `0x38fe68` | **SUBPIECE** | `(register, 0x502c, 2)` | `(register, 0x5008, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 114 | `0x38fe6c` | **SUBPIECE** | `(stack, 0xffffffffffffff60, 4)` | `(register, 0x5020, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 115 | `0x38fe6c` | **SUBPIECE** | `(stack, 0xffffffffffffff64, 4)` | `(register, 0x5020, 16), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 116 | `0x38fe6c` | **SUBPIECE** | `(stack, 0xffffffffffffff68, 4)` | `(register, 0x5020, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 117 | `0x38fe6c` | **SUBPIECE** | `(stack, 0xffffffffffffff6c, 4)` | `(register, 0x5020, 16), (const, 0xc, 4)` | Extract a sub-piece (byte range) from a larger value |
| 118 | `0x38fe70` | **INT_ADD** | `(unique, 0x100004bb, 8)` | `(unique, 0x100004b3, 8), (register, 0x40a0, 8)` | Integer addition |
| 119 | `0x38fe70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284b00, 8), (register, 0x5000, 8)` | Store value to memory address |
| 120 | `0x38fe70` | **CAST** | `(unique, 0x100004b3, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 121 | `0x38fe70` | **CAST** | `(unique, 0x284b00, 8)` | `(unique, 0x100004bb, 8)` | Type cast without changing bit representation |
| 122 | `0x38fe78` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x8, 8)` | Integer addition |
| 123 | `0x38fe7c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x200, 8)` | Integer inequality comparison (!=) |
| 124 | `0x38fe80` | **INT_ADD** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x4, 4)` | Integer addition |
| 125 | `0x38fe80` | **INT_ADD** | `(register, 0x5024, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x4, 4)` | Integer addition |
| 126 | `0x38fe80` | **INT_ADD** | `(register, 0x5028, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x4, 4)` | Integer addition |
| 127 | `0x38fe80` | **INT_ADD** | `(register, 0x502c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x4, 4)` | Integer addition |
| 128 | `0x38fe80` | **PIECE** | `(register, 0x5020, 8)` | `(register, 0x5024, 4), (register, 0x5020, 4)` | Concatenate two values into a larger one |
| 129 | `0x38fe80` | **PIECE** | `(register, 0x5020, 12)` | `(register, 0x5028, 4), (register, 0x5020, 8)` | Concatenate two values into a larger one |
| 130 | `0x38fe80` | **PIECE** | `(register, 0x5020, 16)` | `(register, 0x502c, 4), (register, 0x5020, 12)` | Concatenate two values into a larger one |
| 131 | `0x38fe84` | **CBRANCH** | `` | `(ram, 0x38fdb8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 132 | `0x38fe8c` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 133 | `0x38fe8c` | **COPY** | `(unique, 0x10000477, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 134 | `0x38fe90` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 135 | `0x38fe90` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 136 | `0x38fe90` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x38fe90` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x10000477, 8), (register, 0x4060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x38fe94` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x79a00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 139 | `0x38fe94` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 140 | `0x38fe94` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(register, 0x4040, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 141 | `0x38fe98` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x79a00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 142 | `0x38fe98` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 143 | `0x38fe98` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(unique, 0x22f00, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 144 | `0x38fe9c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x4f200, 4), (register, 0x40e0, 4)` | Integer addition |
| 145 | `0x38fea0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 146 | `0x38fea0` | **CBRANCH** | `` | `(ram, 0x38feb4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 147 | `0x38fea8` | **INT_MULT** | `(unique, 0x10000276, 4)` | `(unique, 0x23d00, 4), (const, 0xffff, 4)` | Integer multiplication |
| 148 | `0x38feac` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x10000276, 4), (unique, 0x4f200, 4)` | Integer addition |
| 149 | `0x38feb0` | **COPY** | `(unique, 0x82b00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 150 | `0x38feb0` | **INT_NOTEQUAL** | `(unique, 0x82c00, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 151 | `0x38feb0` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x82c00, 1)` | Conditional branch based on boolean condition |
| 152 | `0x38feb0` | **INT_DIV** | `(unique, 0x82b00, 4)` | `(unique, 0x23d00, 4), (unique, 0x78c00, 4)` | Unsigned integer division |
| 153 | `0x38feb4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x4f200, 4), (register, 0x40e0, 4)` | Integer addition |
| 154 | `0x38feb4` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x4f200, 4), (unique, 0x82b00, 4), (unique, 0x82b00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x38feb8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 156 | `0x38feb8` | **CBRANCH** | `` | `(ram, 0x38fecc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 157 | `0x38fec0` | **INT_MULT** | `(unique, 0x1000027a, 4)` | `(unique, 0x23d00, 4), (const, 0xffff, 4)` | Integer multiplication |
| 158 | `0x38fec4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x1000027a, 4), (unique, 0x4f200, 4)` | Integer addition |
| 159 | `0x38fec8` | **COPY** | `(unique, 0x82b00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 160 | `0x38fec8` | **INT_NOTEQUAL** | `(unique, 0x82c00, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 161 | `0x38fec8` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x82c00, 1)` | Conditional branch based on boolean condition |
| 162 | `0x38fec8` | **INT_DIV** | `(unique, 0x82b00, 4)` | `(unique, 0x1000048f, 4), (unique, 0x78c00, 4)` | Unsigned integer division |
| 163 | `0x38fec8` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x82b00, 4)` | Zero-extend integer to a larger bit-width |
| 164 | `0x38fec8` | **MULTIEQUAL** | `(unique, 0x82b00, 4)` | `(unique, 0x82b00, 4), (unique, 0x82b00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x38fec8` | **CAST** | `(unique, 0x1000048f, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 166 | `0x38fecc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 167 | `0x38fecc` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (register, 0x4060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x38fed0` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (register, 0x4040, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 169 | `0x38fed4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Integer addition |
| 170 | `0x38fed8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 171 | `0x38fed8` | **COPY** | `(unique, 0x1000047f, 4)` | `(unique, 0x23d00, 4)` | Direct copy/assignment of a value |
| 172 | `0x38fedc` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x23d00, 4), (register, 0x4060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x38fedc` | **SUBPIECE** | `(register, 0x4060, 4)` | `(register, 0x4060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 174 | `0x38fedc` | **MULTIEQUAL** | `(unique, 0x10000416, 4)` | `(unique, 0x1000047f, 4), (unique, 0x10000483, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x38fedc` | **COPY** | `(unique, 0x10000483, 4)` | `(register, 0x4050, 4)` | Direct copy/assignment of a value |
| 176 | `0x38fee0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x100, 8)` | Integer inequality comparison (!=) |
| 177 | `0x38fee4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 178 | `0x38fee4` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(unique, 0x10000416, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 179 | `0x38fee8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 180 | `0x38fee8` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(unique, 0x3b200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 181 | `0x38fee8` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 182 | `0x38feec` | **CBRANCH** | `` | `(ram, 0x38fe90, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 183 | `0x38fef4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40e0, 8), (const, 0x1, 8)` | Integer addition |
| 184 | `0x38fef8` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (register, 0x4058, 8)` | Unsigned integer less-than (<) |
| 185 | `0x38fefc` | **CBRANCH** | `` | `(ram, 0x38fd88, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 186 | `0x38ff20` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SUB | Integer subtraction |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |
| CAST | Type cast without changing bit representation |
| INT2FLOAT | P-code operation |
| FLOAT_DIV | Floating-point division |
| CALL | Direct function call |
| STORE | Store value to memory address |
| FLOAT_MULT | Floating-point multiplication |
| COPY | Direct copy/assignment of a value |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| PIECE | Concatenate two values into a larger one |
| INT_ADD | Integer addition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| FLOAT_ADD | Floating-point addition |
| TRUNC | P-code operation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_MULT | Integer multiplication |
| INT_DIV | Unsigned integer division |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| extraout_x12 | (register, 0x4060, 8) | ? | — | 1092 | 2323 | 1231 |
| uVar12 | (unique, 0x10000477, 8) | ? | — | 1099 | 2323 | 1224 |
| uVar12 | (register, 0x4060, 8) | ? | — | 1090 | 1099 | 9 |
| uVar12 | (register, 0x4060, 8) | ? | — | 1097 | 1099 | 2 |
| uVar12 | (register, 0x4060, 8) | ? | — | 569 | 1097 | 528 |
| uVar10 | (register, 0x4058, 8) | ? | — | 72 | 443 | 371 |
| iVar11 | (unique, 0x23d00, 4) | ? | — | 548 | 1806 | 1258 |
| iVar11 | (unique, 0x3b200, 4) | ? | — | 819 | 840 | 21 |
| iVar11 | (register, 0x4060, 4) | ? | — | 819 | 1090 | 271 |
| uVar15 | (unique, 0x23700, 8) | ? | — | 439 | 1151 | 712 |
| uVar15 | (register, 0x40e0, 8) | ? | — | 439 | 2309 | 1870 |
| uVar15 | (register, 0x40e0, 8) | ? | — | 162 | 1151 | 989 |
| auVar24 | (register, 0x5000, 16) | ? | — | 1235 | 1381 | 146 |
| auVar24 | (register, 0x5020, 16) | ? | — | 252 | 1435 | 1183 |
| lVar13 | (unique, 0x23700, 8) | ? | — | 591 | 1024 | 433 |
| lVar13 | (unique, 0x23700, 8) | ? | — | 411 | 1120 | 709 |
| lVar13 | (register, 0x4040, 8) | ? | — | 591 | 2310 | 1719 |
| lVar13 | (register, 0x4040, 8) | ? | — | 504 | 1024 | 520 |
| lVar13 | (register, 0x40a0, 8) | ? | — | 402 | 1120 | 718 |
| lVar13 | (register, 0x40a0, 8) | ? | — | 211 | 1120 | 909 |
| iVar14 | (register, 0x40e0, 4) | ? | — | 235 | 1768 | 1533 |
| __y | (register, 0x5000, 8) | ? | — | 147 | 322 | 175 |
| dVar17 | (register, 0x5000, 8) | ? | — | 273 | 346 | 73 |
| auVar22 | (register, 0x5000, 16) | ? | — | 251 | 1351 | 1100 |
| dVar16 | (register, 0x5000, 8) | ? | — | 78 | 260 | 182 |
| dVar20 | (register, 0x5000, 8) | ? | — | 322 | 351 | 29 |
| auVar23 | (register, 0x5020, 16) | ? | — | 252 | 1523 | 1271 |
| dVar18 | (register, 0x5000, 8) | ? | — | 285 | 345 | 60 |
| dVar19 | (register, 0x5000, 8) | ? | — | 310 | 352 | 42 |
| auVar26 | (register, 0x5040, 16) | ? | — | 166 | 1597 | 1431 |
| png_ptr | (register, 0x4000, 8) | ? | — | 95 | 186 | 91 |
| ptable | (register, 0x4008, 8) | ? | — | 98 | 98 | 0 |
| shift | (register, 0x4010, 4) | ? | — | 50 | 575 | 525 |
| gamma_val | (register, 0x4018, 4) | ? | — | 118 | 140 | 22 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 425 | 2119 | 1694 |
| iStack_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 426 | 2120 | 1694 |
| iStack_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 427 | 2130 | 1703 |
| ppVar2 | (unique, 0x24100, 8) | ? | — | 615 | 2311 | 1696 |
| iVar3 | (unique, 0x4f200, 4) | ? | — | 86 | 561 | 475 |
| iStack_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 428 | 2131 | 1703 |
| uVar1 | (unique, 0x23d00, 4) | ? | — | 523 | 2324 | 1801 |
| uVar1 | (unique, 0x10000416, 4) | ? | — | 839 | 1905 | 1066 |
| uVar1 | (unique, 0x1000047f, 4) | ? | — | 1905 | 2324 | 419 |
| uVar1 | (unique, 0x10000483, 4) | ? | — | 1905 | 2325 | 420 |
| uVar6 | (unique, 0x82b00, 4) | ? | — | 569 | 849 | 280 |
| uVar6 | (unique, 0x82b00, 4) | ? | — | 565 | 849 | 284 |
| uVar6 | (unique, 0x82b00, 4) | ? | — | 568 | 849 | 281 |
| auVar25 | (unique, 0x1000041a, 16) | ? | — | 1560 | 1906 | 346 |
| auVar25 | (register, 0x5020, 16) | ? | — | 230 | 2131 | 1901 |
| auVar25 | (register, 0x5020, 16) | ? | — | 1553 | 1560 | 7 |
| uVar4 | (unique, 0x78c00, 4) | ? | — | 61 | 2327 | 2266 |
| uVar5 | (unique, 0x79a00, 4) | ? | — | 50 | 2317 | 2267 |
| ppVar8 | (register, 0x4000, 8) | ? | — | 186 | 2333 | 2147 |
| uVar9 | (unique, 0x4f200, 4) | ? | — | 514 | 1788 | 1274 |
| uVar9 | (unique, 0x82b00, 4) | ? | — | 540 | 1788 | 1248 |
| uVar9 | (unique, 0x82b00, 4) | ? | — | 543 | 1788 | 1245 |
| uVar9 | (register, 0x4050, 4) | ? | — | 1788 | 2325 | 537 |
| auVar21 | (unique, 0x1000042a, 16) | ? | — | 230 | 2010 | 1780 |
| auVar21 | (register, 0x5000, 16) | ? | — | 230 | 1334 | 1104 |
| auVar21 | (register, 0x5000, 16) | ? | — | 251 | 1274 | 1023 |
| pppVar7 | (register, 0x4000, 8) | ? | — | 95 | 2309 | 2214 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_structrp png_struct * | 1 |
| ptable | png_uint_16pp * | 1 |
| shift | uint | 1 |
| gamma_val | typedef png_fixed_point png_int_32 | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar12 | (register, 0x4060, 8) | 0x38fecc | MULTIEQUAL@0x38fe90, SUBPIECE@0x38fedc |
| uVar12 | (register, 0x4060, 8) | 0x38fe90 | MULTIEQUAL@0x38fecc |
| iVar11 | (unique, 0x3b200, 4) | 0x38fedc | SUBPIECE@0x38fee8 |
| uVar15 | (register, 0x40e0, 8) | 0x38fd88 | PTRADD@0x38fda0, SUBPIECE@0x38fda4, INT_ADD@0x38fef4 |
| lVar13 | (register, 0x4040, 8) | 0x38fe90 | SUBPIECE@0x38fe90, PTRADD@0x38fed0, INT_ADD@0x38fed4 |
| lVar13 | (register, 0x40a0, 8) | 0x38fdb8 | INT_ADD@0x38fe70, INT_ADD@0x38fe78 |
| uVar1 | (unique, 0x10000416, 4) | 0x38fedc | SUBPIECE@0x38fee4 |
| uVar6 | (unique, 0x82b00, 4) | 0x38fec8 | INT_ZEXT@0x38fec8 |
| auVar25 | (register, 0x5020, 16) | 0x38fdb8 | CALLOTHER@0x38fdc0, SUBPIECE@0x38fe6c, SUBPIECE@0x38fe6c, SUBPIECE@0x38fe6c, SUBPIECE@0... |
| uVar9 | (register, 0x4050, 4) | 0x38feb4 | COPY@0x38fedc |

### SSA Def-Use Graph

Nodes: 61 | Edges: 174

## Decompiler AST

Nodes: 392 | Edges: 391

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x38fc98 | — |
| block_1 | BlockNode | B1 | 0x38fd88 | — |
| block_2 | BlockNode | B2 | 0x38fe8c | — |
| block_3 | BlockNode | B3 | 0x38fe90 | — |
| block_4 | BlockNode | B4 | 0x38fea4 | — |
| block_5 | BlockNode | B5 | 0x38feb0 | — |
| block_6 | BlockNode | B6 | 0x38feb4 | — |
| block_7 | BlockNode | B7 | 0x38febc | — |
| block_8 | BlockNode | B8 | 0x38fec8 | — |
| block_9 | BlockNode | B9 | 0x38fec8 | — |
| block_10 | BlockNode | B10 | 0x38fecc | — |
| block_11 | BlockNode | B11 | 0x38fed8 | — |
| block_12 | BlockNode | B12 | 0x38fedc | — |
| block_13 | BlockNode | B13 | 0x38fda8 | — |
| block_14 | BlockNode | B14 | 0x38fdb8 | — |
| block_15 | BlockNode | B15 | 0x38fef0 | — |
| block_16 | BlockNode | B16 | 0x38ff00 | — |
| stmt_0 | StmtNode | assignment | 0x38fccc | 0 |
| expr_1 | ExprNode | (unique, 0x79a00, 4) (const, 0x8, 4), (register, 0x4010, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x38fcd0 | 1 |
| expr_3 | ExprNode | (unique, 0x79a00, 4) (const, 0x10, 4), (register, 0x4010, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x38fcd4 | 2 |
| expr_5 | ExprNode | (unique, 0x4ee00, 4) (unique, 0x79a00, 4), (const, 0x1f, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x38fcd4 | 3 |
| expr_7 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x38fcd4 | 4 |
| expr_9 | ExprNode | (unique, 0x4f200, 4) (const, 0x1, 4), (unique, 0x4f000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x38fcdc | 5 |
| expr_11 | ExprNode | (unique, 0x78c00, 4) (unique, 0x4f200, 4), (const, 0x1, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x38fce4 | 6 |
| expr_13 | ExprNode | (unique, 0x79a00, 4) (const, 0xf, 4), (register, 0x4010, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x38fce8 | 7 |
| expr_15 | ExprNode | (unique, 0x4ee00, 4) (unique, 0x79a00, 4), (const, 0x1f, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x38fce8 | 8 |
| expr_17 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x38fce8 | 9 |
| expr_19 | ExprNode | (unique, 0x4f200, 4) (const, 0x1, 4), (unique, 0x4f000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x38fce8 | 10 |
| expr_21 | ExprNode | (register, 0x4058, 8) (unique, 0x10000487, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x38fce8 | 11 |
| expr_23 | ExprNode | (unique, 0x10000487, 4) (unique, 0x4f200, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x38fcec | 12 |
| expr_25 | ExprNode | (register, 0x5020, 8) (unique, 0x1000048b, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x38fcec | 13 |
| expr_27 | ExprNode | (unique, 0x1000048b, 4) (unique, 0x78c00, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x38fcf4 | 14 |
| expr_29 | ExprNode | (register, 0x5000, 8) (const, 0x3ff0000000000000, 8), (register, 0x5020, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x38fcf8 | 15 |
| expr_31 | ExprNode | (register, 0x4008, 8) (register, 0x4058, 8), (const, 0x3, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x38fd00 | 16 |
| expr_33 | ExprNode | (unique, 0x4ee00, 4) (unique, 0x79a00, 4), (const, 0x1f, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x38fd00 | 17 |
| expr_35 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x38fd00 | 18 |
| expr_37 | ExprNode | (unique, 0x4f200, 4) (const, 0x1, 4), (unique, 0x4f000, 8) | — | — |
| stmt_38 | StmtNode | call | 0x38fd10 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 8) (ram, 0x327040, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_40 | StmtNode | store | 0x38fd18 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x38fd30 | 21 |
| expr_43 | ExprNode | (unique, 0x23d00, 4) (register, 0x4018, 4), (const, 0x17318, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x38fd4c | 22 |
| expr_45 | ExprNode | (register, 0x5000, 8) (register, 0x4018, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x38fd58 | 23 |
| expr_47 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (const, 0x3ee4f8b588e368f1, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x38fd68 | 24 |
| expr_49 | ExprNode | (register, 0x40e0, 8) (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | call | 0x38fd70 | 25 |
| expr_51 | ExprNode | (register, 0x5040, 16) (const, 0xae, 4), (const, 0x3fe0000000000000, 8), (con... | — | — |
| stmt_52 | StmtNode | assignment | 0x38fd80 | 26 |
| expr_53 | ExprNode | (register, 0x5040, 8) (register, 0x5040, 16), (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x38fd80 | 27 |
| expr_55 | ExprNode | (register, 0x5048, 8) (register, 0x5040, 16), (const, 0x8, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x38fd88 | 28 |
| expr_57 | ExprNode | (register, 0x40e0, 8) (register, 0x40e0, 8), (unique, 0x23700, 8) | — | — |
| stmt_58 | StmtNode | call | 0x38fd90 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 8) (ram, 0x31b8e0, 8), (register, 0x4000, 8), (const, 0x20... | — | — |
| stmt_60 | StmtNode | assignment | 0x38fd90 | 30 |
| expr_61 | ExprNode | (register, 0x4060, 8) (const, 0x0, 8), (const, 0xba, 4) | — | — |
| stmt_62 | StmtNode | store | 0x38fda0 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x38fda0 | 32 |
| expr_65 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (register, 0x40e0, 8), (const, 0x8... | — | — |
| stmt_66 | StmtNode | assignment | 0x38fda4 | 33 |
| expr_67 | ExprNode | (unique, 0x2000, 1) (unique, 0x23d00, 4), (const, 0x2711, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x38fda4 | 34 |
| expr_69 | ExprNode | None (ram, 0x38fe8c, 1), (unique, 0x2000, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x38fda4 | 35 |
| expr_71 | ExprNode | (register, 0x40e0, 4) (register, 0x40e0, 8), (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x38fda8 | 36 |
| expr_73 | ExprNode | (unique, 0x1000041a, 16) (unique, 0x10000422, 8), (unique, 0x1000041a, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x38fda8 | 37 |
| expr_75 | ExprNode | (unique, 0x10000422, 8) (const, 0x300000002, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x38fda8 | 38 |
| expr_77 | ExprNode | (unique, 0x1000041a, 8) (const, 0x100000000, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x38fdac | 39 |
| expr_79 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x38fdb8 | 40 |
| expr_81 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x38fdb8 | 41 |
| expr_83 | ExprNode | (register, 0x5020, 16) (unique, 0x1000041a, 16), (register, 0x5020, 16) | — | — |
| stmt_84 | StmtNode | assignment | 0x38fdb8 | 42 |
| expr_85 | ExprNode | (unique, 0x1000042a, 8) (unique, 0x1000042e, 4), (unique, 0x1000042a, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x38fdb8 | 43 |
| expr_87 | ExprNode | (unique, 0x1000042a, 12) (unique, 0x10000432, 4), (unique, 0x1000042a, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x38fdb8 | 44 |
| expr_89 | ExprNode | (unique, 0x1000042a, 16) (unique, 0x10000436, 4), (unique, 0x1000042a, 12) | — | — |
| stmt_90 | StmtNode | assignment | 0x38fdb8 | 45 |
| expr_91 | ExprNode | (unique, 0x10000436, 4) (unique, 0x79a00, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x38fdb8 | 46 |
| expr_93 | ExprNode | (unique, 0x10000432, 4) (unique, 0x79a00, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x38fdb8 | 47 |
| expr_95 | ExprNode | (unique, 0x1000042e, 4) (unique, 0x79a00, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x38fdb8 | 48 |
| expr_97 | ExprNode | (unique, 0x1000042a, 4) (unique, 0x79a00, 4) | — | — |
| stmt_98 | StmtNode | call | 0x38fdc0 | 49 |
| expr_99 | ExprNode | (register, 0x5000, 16) (const, 0x126, 4), (register, 0x5020, 16), (unique, 0x... | — | — |
| stmt_100 | StmtNode | assignment | 0x38fdc8 | 50 |
| expr_101 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x40e0, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x38fdc8 | 51 |
| expr_103 | ExprNode | (register, 0x5004, 4) (register, 0x5004, 4), (register, 0x40e0, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x38fdc8 | 52 |
| expr_105 | ExprNode | (register, 0x5008, 4) (register, 0x5008, 4), (register, 0x40e0, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x38fdc8 | 53 |
| expr_107 | ExprNode | (register, 0x500c, 4) (register, 0x500c, 4), (register, 0x40e0, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x38fdc8 | 54 |
| expr_109 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 16), (const, 0x0, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x38fdc8 | 55 |
| expr_111 | ExprNode | (register, 0x5004, 4) (register, 0x5000, 16), (const, 0x4, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x38fdc8 | 56 |
| expr_113 | ExprNode | (register, 0x5008, 4) (register, 0x5000, 16), (const, 0x8, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x38fdc8 | 57 |
| expr_115 | ExprNode | (register, 0x5000, 8) (register, 0x5004, 4), (register, 0x5000, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x38fdc8 | 58 |
| expr_117 | ExprNode | (register, 0x500c, 4) (register, 0x5000, 16), (const, 0xc, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x38fdc8 | 59 |
| expr_119 | ExprNode | (register, 0x5000, 12) (register, 0x5008, 4), (register, 0x5000, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x38fdc8 | 60 |
| expr_121 | ExprNode | (register, 0x5000, 16) (register, 0x500c, 4), (register, 0x5000, 12) | — | — |
| stmt_122 | StmtNode | assignment | 0x38fdcc | 61 |
| expr_123 | ExprNode | (register, 0x5020, 8) (register, 0x5008, 8), (const, 0xffffffff, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x38fdcc | 62 |
| expr_125 | ExprNode | (unique, 0x100001ba, 8) (register, 0x5008, 8), (const, 0x20, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x38fdcc | 63 |
| expr_127 | ExprNode | (register, 0x5008, 8) (register, 0x5000, 16), (const, 0x8, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x38fdcc | 64 |
| expr_129 | ExprNode | (register, 0x5020, 16) (register, 0x5028, 8), (register, 0x5020, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x38fdcc | 65 |
| expr_131 | ExprNode | (register, 0x5028, 8) (unique, 0x100001ba, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x38fdd0 | 66 |
| expr_133 | ExprNode | (register, 0x5000, 16) (register, 0x500c, 4), (register, 0x5000, 12) | — | — |
| stmt_134 | StmtNode | assignment | 0x38fdd0 | 67 |
| expr_135 | ExprNode | (register, 0x5000, 8) (register, 0x5004, 4), (register, 0x5000, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x38fdd0 | 68 |
| expr_137 | ExprNode | (register, 0x5000, 12) (register, 0x5008, 4), (register, 0x5000, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x38fdd0 | 69 |
| expr_139 | ExprNode | (register, 0x500c, 4) (const, 0x0, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x38fdd0 | 70 |
| expr_141 | ExprNode | (register, 0x5008, 4) (register, 0x5004, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x38fdd0 | 71 |
| expr_143 | ExprNode | (register, 0x5004, 4) (const, 0x0, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x38fdd0 | 72 |
| expr_145 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_146 | StmtNode | call | 0x38fdd4 | 73 |
| expr_147 | ExprNode | (register, 0x5000, 16) (const, 0x10a, 4), (register, 0x5000, 16), (const, 0x8... | — | — |
| stmt_148 | StmtNode | call | 0x38fdd8 | 74 |
| expr_149 | ExprNode | (register, 0x5020, 16) (const, 0x10a, 4), (register, 0x5020, 16), (const, 0x8... | — | — |
| stmt_150 | StmtNode | assignment | 0x38fddc | 75 |
| expr_151 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (register, 0x5000, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x38fddc | 76 |
| expr_153 | ExprNode | (register, 0x5008, 8) (register, 0x5000, 8), (register, 0x5008, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x38fddc | 77 |
| expr_155 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 16), (const, 0x0, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x38fddc | 78 |
| expr_157 | ExprNode | (register, 0x5008, 8) (register, 0x5000, 16), (const, 0x8, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x38fde4 | 79 |
| expr_159 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (register, 0x5020, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x38fde4 | 80 |
| expr_161 | ExprNode | (register, 0x5008, 8) (register, 0x5000, 8), (register, 0x5028, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x38fde4 | 81 |
| expr_163 | ExprNode | (register, 0x5020, 8) (register, 0x5020, 16), (const, 0x0, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x38fde4 | 82 |
| expr_165 | ExprNode | (register, 0x5028, 8) (register, 0x5020, 16), (const, 0x8, 4) | — | — |
| stmt_166 | StmtNode | call | 0x38fdf4 | 83 |
| expr_167 | ExprNode | (register, 0x5000, 8) (ram, 0x329170, 8), (register, 0x5008, 8), (register, 0... | — | — |
| stmt_168 | StmtNode | call | 0x38fe04 | 84 |
| expr_169 | ExprNode | (register, 0x5000, 8) (ram, 0x329170, 8), (register, 0x5000, 8), (register, 0... | — | — |
| stmt_170 | StmtNode | call | 0x38fe24 | 85 |
| expr_171 | ExprNode | (register, 0x5000, 8) (ram, 0x329170, 8), (register, 0x5008, 8), (register, 0... | — | — |
| stmt_172 | StmtNode | call | 0x38fe30 | 86 |
| expr_173 | ExprNode | (register, 0x5000, 8) (ram, 0x329170, 8), (register, 0x5000, 8), (register, 0... | — | — |
| stmt_174 | StmtNode | assignment | 0x38fe48 | 87 |
| expr_175 | ExprNode | (register, 0x4800, 8) (register, 0x5000, 8), (const, 0x40efffe000000000, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x38fe48 | 88 |
| expr_177 | ExprNode | (register, 0x4808, 8) (register, 0x5000, 8), (const, 0x40efffe000000000, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x38fe48 | 89 |
| expr_179 | ExprNode | (register, 0x5020, 8) (register, 0x5040, 8), (register, 0x4800, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x38fe48 | 90 |
| expr_181 | ExprNode | (register, 0x5028, 8) (register, 0x5048, 8), (register, 0x4808, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x38fe4c | 91 |
| expr_183 | ExprNode | (register, 0x4800, 8) (register, 0x5000, 8), (const, 0x40efffe000000000, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x38fe4c | 92 |
| expr_185 | ExprNode | (register, 0x4808, 8) (register, 0x5000, 8), (const, 0x40efffe000000000, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x38fe4c | 93 |
| expr_187 | ExprNode | (register, 0x5040, 8) (register, 0x5040, 8), (register, 0x4800, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x38fe4c | 94 |
| expr_189 | ExprNode | (register, 0x5048, 8) (register, 0x5048, 8), (register, 0x4808, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x38fe50 | 95 |
| expr_191 | ExprNode | (register, 0x5000, 8) (register, 0x5020, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x38fe50 | 96 |
| expr_193 | ExprNode | (register, 0x5008, 8) (register, 0x5028, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x38fe54 | 97 |
| expr_195 | ExprNode | (register, 0x5020, 8) (register, 0x5040, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x38fe54 | 98 |
| expr_197 | ExprNode | (register, 0x5028, 8) (register, 0x5048, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x38fe58 | 99 |
| expr_199 | ExprNode | (register, 0x5020, 8) (unique, 0x10000493, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x38fe58 | 100 |
| expr_201 | ExprNode | (register, 0x5028, 8) (unique, 0x1000049b, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x38fe58 | 101 |
| expr_203 | ExprNode | (unique, 0x10000493, 8) (register, 0x5020, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x38fe58 | 102 |
| expr_205 | ExprNode | (unique, 0x1000049b, 8) (register, 0x5028, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x38fe5c | 103 |
| expr_207 | ExprNode | (register, 0x5000, 8) (unique, 0x100004a3, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x38fe5c | 104 |
| expr_209 | ExprNode | (register, 0x5008, 8) (unique, 0x100004ab, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x38fe5c | 105 |
| expr_211 | ExprNode | (unique, 0x100004a3, 8) (register, 0x5000, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x38fe5c | 106 |
| expr_213 | ExprNode | (unique, 0x100004ab, 8) (register, 0x5008, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x38fe68 | 107 |
| expr_215 | ExprNode | (register, 0x4800, 4) (register, 0x5024, 2), (register, 0x5020, 2) | — | — |
| stmt_216 | StmtNode | assignment | 0x38fe68 | 108 |
| expr_217 | ExprNode | (register, 0x5000, 6) (register, 0x5028, 2), (register, 0x4800, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x38fe68 | 109 |
| expr_219 | ExprNode | (register, 0x5000, 8) (register, 0x502c, 2), (register, 0x5000, 6) | — | — |
| stmt_220 | StmtNode | assignment | 0x38fe68 | 110 |
| expr_221 | ExprNode | (register, 0x5020, 2) (register, 0x5020, 8), (const, 0x0, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x38fe68 | 111 |
| expr_223 | ExprNode | (register, 0x5024, 2) (register, 0x5028, 8), (const, 0x0, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x38fe68 | 112 |
| expr_225 | ExprNode | (register, 0x5028, 2) (register, 0x5000, 8), (const, 0x0, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x38fe68 | 113 |
| expr_227 | ExprNode | (register, 0x502c, 2) (register, 0x5008, 8), (const, 0x0, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x38fe6c | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffff60, 4) (register, 0x5020, 16), (const, 0x0, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x38fe6c | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffff64, 4) (register, 0x5020, 16), (const, 0x4, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x38fe6c | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffff68, 4) (register, 0x5020, 16), (const, 0x8, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x38fe6c | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffff6c, 4) (register, 0x5020, 16), (const, 0xc, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x38fe70 | 118 |
| expr_237 | ExprNode | (unique, 0x100004bb, 8) (unique, 0x100004b3, 8), (register, 0x40a0, 8) | — | — |
| stmt_238 | StmtNode | store | 0x38fe70 | 119 |
| expr_239 | ExprNode | None (const, 0x1b1, 4), (unique, 0x284b00, 8), (register, 0x5000, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x38fe70 | 120 |
| expr_241 | ExprNode | (unique, 0x100004b3, 8) (register, 0x4000, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x38fe70 | 121 |
| expr_243 | ExprNode | (unique, 0x284b00, 8) (unique, 0x100004bb, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x38fe78 | 122 |
| expr_245 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x8, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x38fe7c | 123 |
| expr_247 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x200, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x38fe80 | 124 |
| expr_249 | ExprNode | (register, 0x5020, 4) (stack, 0xffffffffffffff60, 4), (const, 0x4, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x38fe80 | 125 |
| expr_251 | ExprNode | (register, 0x5024, 4) (stack, 0xffffffffffffff64, 4), (const, 0x4, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x38fe80 | 126 |
| expr_253 | ExprNode | (register, 0x5028, 4) (stack, 0xffffffffffffff68, 4), (const, 0x4, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x38fe80 | 127 |
| expr_255 | ExprNode | (register, 0x502c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0x4, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x38fe80 | 128 |
| expr_257 | ExprNode | (register, 0x5020, 8) (register, 0x5024, 4), (register, 0x5020, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x38fe80 | 129 |
| expr_259 | ExprNode | (register, 0x5020, 12) (register, 0x5028, 4), (register, 0x5020, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x38fe80 | 130 |
| expr_261 | ExprNode | (register, 0x5020, 16) (register, 0x502c, 4), (register, 0x5020, 12) | — | — |
| stmt_262 | StmtNode | branch | 0x38fe84 | 131 |
| expr_263 | ExprNode | None (ram, 0x38fdb8, 1), (register, 0x108, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x38fe8c | 132 |
| expr_265 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x38fe8c | 133 |
| expr_267 | ExprNode | (unique, 0x10000477, 8) (register, 0x4060, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x38fe90 | 134 |
| expr_269 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x38fe90 | 135 |
| expr_271 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x38fe90 | 136 |
| expr_273 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x38fe90 | 137 |
| expr_275 | ExprNode | (register, 0x4060, 8) (unique, 0x10000477, 8), (register, 0x4060, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x38fe94 | 138 |
| expr_277 | ExprNode | (unique, 0x4ee00, 4) (unique, 0x79a00, 4), (const, 0x1f, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x38fe94 | 139 |
| expr_279 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x38fe94 | 140 |
| expr_281 | ExprNode | (unique, 0x4f200, 4) (register, 0x4040, 4), (unique, 0x4f000, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x38fe98 | 141 |
| expr_283 | ExprNode | (unique, 0x4ee00, 4) (unique, 0x79a00, 4), (const, 0x1f, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x38fe98 | 142 |
| expr_285 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x38fe98 | 143 |
| expr_287 | ExprNode | (unique, 0x4f200, 4) (unique, 0x22f00, 4), (unique, 0x4f000, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x38fe9c | 144 |
| expr_289 | ExprNode | (unique, 0x23d00, 4) (unique, 0x4f200, 4), (register, 0x40e0, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x38fea0 | 145 |
| expr_291 | ExprNode | (unique, 0x31500, 1) (register, 0x4010, 4), (const, 0x0, 4) | — | — |
| stmt_292 | StmtNode | branch | 0x38fea0 | 146 |
| expr_293 | ExprNode | None (ram, 0x38feb4, 1), (unique, 0x31500, 1) | — | — |
| stmt_294 | StmtNode | assignment | 0x38fea8 | 147 |
| expr_295 | ExprNode | (unique, 0x10000276, 4) (unique, 0x23d00, 4), (const, 0xffff, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x38feac | 148 |
| expr_297 | ExprNode | (unique, 0x23d00, 4) (unique, 0x10000276, 4), (unique, 0x4f200, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x38feb0 | 149 |
| expr_299 | ExprNode | (unique, 0x82b00, 4) (const, 0x0, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x38feb0 | 150 |
| expr_301 | ExprNode | (unique, 0x82c00, 1) (unique, 0x78c00, 4), (const, 0x0, 4) | — | — |
| stmt_302 | StmtNode | branch | 0x38feb0 | 151 |
| expr_303 | ExprNode | None (const, 0x2, 1), (unique, 0x82c00, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x38feb0 | 152 |
| expr_305 | ExprNode | (unique, 0x82b00, 4) (unique, 0x23d00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x38feb4 | 153 |
| expr_307 | ExprNode | (unique, 0x23d00, 4) (unique, 0x4f200, 4), (register, 0x40e0, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x38feb4 | 154 |
| expr_309 | ExprNode | (register, 0x4050, 4) (unique, 0x4f200, 4), (unique, 0x82b00, 4), (unique, 0x... | — | — |
| stmt_310 | StmtNode | assignment | 0x38feb8 | 155 |
| expr_311 | ExprNode | (unique, 0x31500, 1) (register, 0x4010, 4), (const, 0x0, 4) | — | — |
| stmt_312 | StmtNode | branch | 0x38feb8 | 156 |
| expr_313 | ExprNode | None (ram, 0x38fecc, 1), (unique, 0x31500, 1) | — | — |
| stmt_314 | StmtNode | assignment | 0x38fec0 | 157 |
| expr_315 | ExprNode | (unique, 0x1000027a, 4) (unique, 0x23d00, 4), (const, 0xffff, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x38fec4 | 158 |
| expr_317 | ExprNode | (unique, 0x23d00, 4) (unique, 0x1000027a, 4), (unique, 0x4f200, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x38fec8 | 159 |
| expr_319 | ExprNode | (unique, 0x82b00, 4) (const, 0x0, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x38fec8 | 160 |
| expr_321 | ExprNode | (unique, 0x82c00, 1) (unique, 0x78c00, 4), (const, 0x0, 4) | — | — |
| stmt_322 | StmtNode | branch | 0x38fec8 | 161 |
| expr_323 | ExprNode | None (const, 0x2, 1), (unique, 0x82c00, 1) | — | — |
| stmt_324 | StmtNode | assignment | 0x38fec8 | 162 |
| expr_325 | ExprNode | (unique, 0x82b00, 4) (unique, 0x1000048f, 4), (unique, 0x78c00, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x38fec8 | 163 |
| expr_327 | ExprNode | (register, 0x4060, 8) (unique, 0x82b00, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x38fec8 | 164 |
| expr_329 | ExprNode | (unique, 0x82b00, 4) (unique, 0x82b00, 4), (unique, 0x82b00, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x38fec8 | 165 |
| expr_331 | ExprNode | (unique, 0x1000048f, 4) (unique, 0x23d00, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x38fecc | 166 |
| expr_333 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x0, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x38fecc | 167 |
| expr_335 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 8), (register, 0x4060, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x38fed0 | 168 |
| expr_337 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (register, 0x4040, 8), (const, 0x... | — | — |
| stmt_338 | StmtNode | assignment | 0x38fed4 | 169 |
| expr_339 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x2, 8) | — | — |
| stmt_340 | StmtNode | branch | 0x38fed8 | 170 |
| expr_341 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_342 | StmtNode | assignment | 0x38fed8 | 171 |
| expr_343 | ExprNode | (unique, 0x1000047f, 4) (unique, 0x23d00, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x38fedc | 172 |
| expr_345 | ExprNode | (unique, 0x3b200, 4) (unique, 0x23d00, 4), (register, 0x4060, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x38fedc | 173 |
| expr_347 | ExprNode | (register, 0x4060, 4) (register, 0x4060, 8), (const, 0x0, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x38fedc | 174 |
| expr_349 | ExprNode | (unique, 0x10000416, 4) (unique, 0x1000047f, 4), (unique, 0x10000483, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x38fedc | 175 |
| expr_351 | ExprNode | (unique, 0x10000483, 4) (register, 0x4050, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x38fee0 | 176 |
| expr_353 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x100, 8) | — | — |
| stmt_354 | StmtNode | store | 0x38fee4 | 177 |
| expr_355 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x74a00, 2) | — | — |
| stmt_356 | StmtNode | assignment | 0x38fee4 | 178 |
| expr_357 | ExprNode | (unique, 0x74a00, 2) (unique, 0x10000416, 4), (const, 0x0, 4) | — | — |
| stmt_358 | StmtNode | store | 0x38fee8 | 179 |
| expr_359 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_360 | StmtNode | assignment | 0x38fee8 | 180 |
| expr_361 | ExprNode | (unique, 0x74a00, 2) (unique, 0x3b200, 4), (const, 0x0, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x38fee8 | 181 |
| expr_363 | ExprNode | (unique, 0xbe00, 8) (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x2, 8) | — | — |
| stmt_364 | StmtNode | branch | 0x38feec | 182 |
| expr_365 | ExprNode | None (ram, 0x38fe90, 1), (register, 0x108, 1) | — | — |
| stmt_366 | StmtNode | assignment | 0x38fef4 | 183 |
| expr_367 | ExprNode | (unique, 0x23700, 8) (register, 0x40e0, 8), (const, 0x1, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x38fef8 | 184 |
| expr_369 | ExprNode | (register, 0x105, 1) (unique, 0x23700, 8), (register, 0x4058, 8) | — | — |
| stmt_370 | StmtNode | branch | 0x38fefc | 185 |
| expr_371 | ExprNode | None (ram, 0x38fd88, 1), (register, 0x105, 1) | — | — |
| stmt_372 | StmtNode | return | 0x38ff20 | 186 |
| expr_373 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x38fccc | (unique, 0x79a00, 4) = (const, 0x8, 4) - (register, 0x4010, 4) | (unique, 0x79a00, 4) | (const, 0x8, 4), (register, 0x4010, 4) | exact |
| 1 | 0x38fcd0 | (unique, 0x79a00, 4) = (const, 0x10, 4) - (register, 0x4010, 4) | (unique, 0x79a00, 4) | (const, 0x10, 4), (register, 0x4010, 4) | exact |
| 2 | 0x38fcd4 | (unique, 0x4ee00, 4) = int_and((unique, 0x79a00, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (unique, 0x79a00, 4), (const, 0x1f, 4) | inferred |
| 3 | 0x38fcd4 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 4 | 0x38fcd4 | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 5 | 0x38fcdc | (unique, 0x78c00, 4) = (unique, 0x4f200, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x4f200, 4), (const, 0x1, 4) | exact |
| 6 | 0x38fce4 | (unique, 0x79a00, 4) = (const, 0xf, 4) - (register, 0x4010, 4) | (unique, 0x79a00, 4) | (const, 0xf, 4), (register, 0x4010, 4) | exact |
| 7 | 0x38fce8 | (unique, 0x4ee00, 4) = int_and((unique, 0x79a00, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (unique, 0x79a00, 4), (const, 0x1f, 4) | inferred |
| 8 | 0x38fce8 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 9 | 0x38fce8 | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 10 | 0x38fce8 | (register, 0x4058, 8) = int_zext((unique, 0x10000487, 4)) | (register, 0x4058, 8) | (unique, 0x10000487, 4) | inferred |
| 11 | 0x38fce8 | (unique, 0x10000487, 4) = cast((unique, 0x4f200, 4)) | (unique, 0x10000487, 4) | (unique, 0x4f200, 4) | inferred |
| 12 | 0x38fcec | (register, 0x5020, 8) = int2float((unique, 0x1000048b, 4)) | (register, 0x5020, 8) | (unique, 0x1000048b, 4) | inferred |
| 13 | 0x38fcec | (unique, 0x1000048b, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x1000048b, 4) | (unique, 0x78c00, 4) | inferred |
| 14 | 0x38fcf4 | (register, 0x5000, 8) = float_div((const, 0x3ff0000000000000, 8), (register, 0x5020, 8)) | (register, 0x5000, 8) | (const, 0x3ff0000000000000, 8), (register, 0x5020, 8) | inferred |
| 15 | 0x38fcf8 | (register, 0x4008, 8) = int_left((register, 0x4058, 8), (const, 0x3, 8)) | (register, 0x4008, 8) | (register, 0x4058, 8), (const, 0x3, 8) | inferred |
| 16 | 0x38fd00 | (unique, 0x4ee00, 4) = int_and((unique, 0x79a00, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (unique, 0x79a00, 4), (const, 0x1f, 4) | inferred |
| 17 | 0x38fd00 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 18 | 0x38fd00 | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 19 | 0x38fd10 | (register, 0x4000, 8) = (ram, 0x327040, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x327040, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 20 | 0x38fd18 | *((register, 0x4008, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4000, 8) | exact |
| 21 | 0x38fd30 | (unique, 0x23d00, 4) = (register, 0x4018, 4) - (const, 0x17318, 4) | (unique, 0x23d00, 4) | (register, 0x4018, 4), (const, 0x17318, 4) | exact |
| 22 | 0x38fd4c | (register, 0x5000, 8) = int2float((register, 0x4018, 4)) | (register, 0x5000, 8) | (register, 0x4018, 4) | inferred |
| 23 | 0x38fd58 | (register, 0x5000, 8) = float_mult((register, 0x5000, 8), (const, 0x3ee4f8b588e368f1, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (const, 0x3ee4f8b588e368f1, 8) | inferred |
| 24 | 0x38fd68 | (register, 0x40e0, 8) = copy((const, 0x0, 8)) | (register, 0x40e0, 8) | (const, 0x0, 8) | inferred |
| 25 | 0x38fd70 | (register, 0x5040, 16) = (const, 0xae, 4)((const, 0x3fe0000000000000, 8), (const, 0x8, 1)) | (register, 0x5040, 16) | (const, 0xae, 4), (const, 0x3fe0000000000000, 8), (const, 0x8, 1) | inferred |
| 26 | 0x38fd80 | (register, 0x5040, 8) = subpiece((register, 0x5040, 16), (const, 0x0, 4)) | (register, 0x5040, 8) | (register, 0x5040, 16), (const, 0x0, 4) | inferred |
| 27 | 0x38fd80 | (register, 0x5048, 8) = subpiece((register, 0x5040, 16), (const, 0x8, 4)) | (register, 0x5048, 8) | (register, 0x5040, 16), (const, 0x8, 4) | inferred |
| 28 | 0x38fd88 | (register, 0x40e0, 8) = phi((register, 0x40e0, 8), (unique, 0x23700, 8)) | (register, 0x40e0, 8) | (register, 0x40e0, 8), (unique, 0x23700, 8) | inferred |
| 29 | 0x38fd90 | (register, 0x4000, 8) = (ram, 0x31b8e0, 8)((register, 0x4000, 8), (const, 0x200, 8)) | (register, 0x4000, 8) | (ram, 0x31b8e0, 8), (register, 0x4000, 8), (const, 0x200, 8) | inferred |
| 30 | 0x38fd90 | (register, 0x4060, 8) = indirect((const, 0x0, 8), (const, 0xba, 4)) | (register, 0x4060, 8) | (const, 0x0, 8), (const, 0xba, 4) | inferred |
| 31 | 0x38fda0 | *((unique, 0xe300, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | exact |
| 32 | 0x38fda0 | (unique, 0xe300, 8) = ptradd((register, 0x4000, 8), (register, 0x40e0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (register, 0x40e0, 8), (const, 0x8, 8) | inferred |
| 33 | 0x38fda4 | (unique, 0x2000, 1) = int_less((unique, 0x23d00, 4), (const, 0x2711, 4)) | (unique, 0x2000, 1) | (unique, 0x23d00, 4), (const, 0x2711, 4) | inferred |
| 34 | 0x38fda4 | if ((unique, 0x2000, 1)) goto (ram, 0x38fe8c, 1) |  | (ram, 0x38fe8c, 1), (unique, 0x2000, 1) | inferred |
| 35 | 0x38fda4 | (register, 0x40e0, 4) = subpiece((register, 0x40e0, 8), (const, 0x0, 4)) | (register, 0x40e0, 4) | (register, 0x40e0, 8), (const, 0x0, 4) | inferred |
| 36 | 0x38fda8 | (unique, 0x1000041a, 16) = piece((unique, 0x10000422, 8), (unique, 0x1000041a, 8)) | (unique, 0x1000041a, 16) | (unique, 0x10000422, 8), (unique, 0x1000041a, 8) | inferred |
| 37 | 0x38fda8 | (unique, 0x10000422, 8) = copy((const, 0x300000002, 8)) | (unique, 0x10000422, 8) | (const, 0x300000002, 8) | inferred |
| 38 | 0x38fda8 | (unique, 0x1000041a, 8) = copy((const, 0x100000000, 8)) | (unique, 0x1000041a, 8) | (const, 0x100000000, 8) | inferred |
| 39 | 0x38fdac | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 40 | 0x38fdb8 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 41 | 0x38fdb8 | (register, 0x5020, 16) = phi((unique, 0x1000041a, 16), (register, 0x5020, 16)) | (register, 0x5020, 16) | (unique, 0x1000041a, 16), (register, 0x5020, 16) | inferred |
| 42 | 0x38fdb8 | (unique, 0x1000042a, 8) = piece((unique, 0x1000042e, 4), (unique, 0x1000042a, 4)) | (unique, 0x1000042a, 8) | (unique, 0x1000042e, 4), (unique, 0x1000042a, 4) | inferred |
| 43 | 0x38fdb8 | (unique, 0x1000042a, 12) = piece((unique, 0x10000432, 4), (unique, 0x1000042a, 8)) | (unique, 0x1000042a, 12) | (unique, 0x10000432, 4), (unique, 0x1000042a, 8) | inferred |
| 44 | 0x38fdb8 | (unique, 0x1000042a, 16) = piece((unique, 0x10000436, 4), (unique, 0x1000042a, 12)) | (unique, 0x1000042a, 16) | (unique, 0x10000436, 4), (unique, 0x1000042a, 12) | inferred |
| 45 | 0x38fdb8 | (unique, 0x10000436, 4) = copy((unique, 0x79a00, 4)) | (unique, 0x10000436, 4) | (unique, 0x79a00, 4) | inferred |
| 46 | 0x38fdb8 | (unique, 0x10000432, 4) = copy((unique, 0x79a00, 4)) | (unique, 0x10000432, 4) | (unique, 0x79a00, 4) | inferred |
| 47 | 0x38fdb8 | (unique, 0x1000042e, 4) = copy((unique, 0x79a00, 4)) | (unique, 0x1000042e, 4) | (unique, 0x79a00, 4) | inferred |
| 48 | 0x38fdb8 | (unique, 0x1000042a, 4) = copy((unique, 0x79a00, 4)) | (unique, 0x1000042a, 4) | (unique, 0x79a00, 4) | inferred |
| 49 | 0x38fdc0 | (register, 0x5000, 16) = (const, 0x126, 4)((register, 0x5020, 16), (unique, 0x1000042a, 16), (const, 0x4, 1)) | (register, 0x5000, 16) | (const, 0x126, 4), (register, 0x5020, 16), (unique, 0x1000042a, 16)... | inferred |
| 50 | 0x38fdc8 | (register, 0x5000, 4) = (register, 0x5000, 4) + (register, 0x40e0, 4) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x40e0, 4) | exact |
| 51 | 0x38fdc8 | (register, 0x5004, 4) = (register, 0x5004, 4) + (register, 0x40e0, 4) | (register, 0x5004, 4) | (register, 0x5004, 4), (register, 0x40e0, 4) | exact |
| 52 | 0x38fdc8 | (register, 0x5008, 4) = (register, 0x5008, 4) + (register, 0x40e0, 4) | (register, 0x5008, 4) | (register, 0x5008, 4), (register, 0x40e0, 4) | exact |
| 53 | 0x38fdc8 | (register, 0x500c, 4) = (register, 0x500c, 4) + (register, 0x40e0, 4) | (register, 0x500c, 4) | (register, 0x500c, 4), (register, 0x40e0, 4) | exact |
| 54 | 0x38fdc8 | (register, 0x5000, 4) = subpiece((register, 0x5000, 16), (const, 0x0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 16), (const, 0x0, 4) | inferred |
| 55 | 0x38fdc8 | (register, 0x5004, 4) = subpiece((register, 0x5000, 16), (const, 0x4, 4)) | (register, 0x5004, 4) | (register, 0x5000, 16), (const, 0x4, 4) | inferred |
| 56 | 0x38fdc8 | (register, 0x5008, 4) = subpiece((register, 0x5000, 16), (const, 0x8, 4)) | (register, 0x5008, 4) | (register, 0x5000, 16), (const, 0x8, 4) | inferred |
| 57 | 0x38fdc8 | (register, 0x5000, 8) = piece((register, 0x5004, 4), (register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5004, 4), (register, 0x5000, 4) | inferred |
| 58 | 0x38fdc8 | (register, 0x500c, 4) = subpiece((register, 0x5000, 16), (const, 0xc, 4)) | (register, 0x500c, 4) | (register, 0x5000, 16), (const, 0xc, 4) | inferred |
| 59 | 0x38fdc8 | (register, 0x5000, 12) = piece((register, 0x5008, 4), (register, 0x5000, 8)) | (register, 0x5000, 12) | (register, 0x5008, 4), (register, 0x5000, 8) | inferred |
| 60 | 0x38fdc8 | (register, 0x5000, 16) = piece((register, 0x500c, 4), (register, 0x5000, 12)) | (register, 0x5000, 16) | (register, 0x500c, 4), (register, 0x5000, 12) | inferred |
| 61 | 0x38fdcc | (register, 0x5020, 8) = int_and((register, 0x5008, 8), (const, 0xffffffff, 8)) | (register, 0x5020, 8) | (register, 0x5008, 8), (const, 0xffffffff, 8) | inferred |
| 62 | 0x38fdcc | (unique, 0x100001ba, 8) = int_right((register, 0x5008, 8), (const, 0x20, 4)) | (unique, 0x100001ba, 8) | (register, 0x5008, 8), (const, 0x20, 4) | inferred |
| 63 | 0x38fdcc | (register, 0x5008, 8) = subpiece((register, 0x5000, 16), (const, 0x8, 4)) | (register, 0x5008, 8) | (register, 0x5000, 16), (const, 0x8, 4) | inferred |
| 64 | 0x38fdcc | (register, 0x5020, 16) = piece((register, 0x5028, 8), (register, 0x5020, 8)) | (register, 0x5020, 16) | (register, 0x5028, 8), (register, 0x5020, 8) | inferred |
| 65 | 0x38fdcc | (register, 0x5028, 8) = copy((unique, 0x100001ba, 8)) | (register, 0x5028, 8) | (unique, 0x100001ba, 8) | inferred |
| 66 | 0x38fdd0 | (register, 0x5000, 16) = piece((register, 0x500c, 4), (register, 0x5000, 12)) | (register, 0x5000, 16) | (register, 0x500c, 4), (register, 0x5000, 12) | inferred |
| 67 | 0x38fdd0 | (register, 0x5000, 8) = piece((register, 0x5004, 4), (register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5004, 4), (register, 0x5000, 4) | inferred |
| 68 | 0x38fdd0 | (register, 0x5000, 12) = piece((register, 0x5008, 4), (register, 0x5000, 8)) | (register, 0x5000, 12) | (register, 0x5008, 4), (register, 0x5000, 8) | inferred |
| 69 | 0x38fdd0 | (register, 0x500c, 4) = copy((const, 0x0, 4)) | (register, 0x500c, 4) | (const, 0x0, 4) | inferred |
| 70 | 0x38fdd0 | (register, 0x5008, 4) = copy((register, 0x5004, 4)) | (register, 0x5008, 4) | (register, 0x5004, 4) | inferred |
| 71 | 0x38fdd0 | (register, 0x5004, 4) = copy((const, 0x0, 4)) | (register, 0x5004, 4) | (const, 0x0, 4) | inferred |
| 72 | 0x38fdd0 | (register, 0x5000, 4) = copy((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 73 | 0x38fdd4 | (register, 0x5000, 16) = (const, 0x10a, 4)((register, 0x5000, 16), (const, 0x8, 1)) | (register, 0x5000, 16) | (const, 0x10a, 4), (register, 0x5000, 16), (const, 0x8, 1) | inferred |
| 74 | 0x38fdd8 | (register, 0x5020, 16) = (const, 0x10a, 4)((register, 0x5020, 16), (const, 0x8, 1)) | (register, 0x5020, 16) | (const, 0x10a, 4), (register, 0x5020, 16), (const, 0x8, 1) | inferred |
| 75 | 0x38fddc | (register, 0x5000, 8) = float_mult((register, 0x5000, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5000, 8) | inferred |
| 76 | 0x38fddc | (register, 0x5008, 8) = float_mult((register, 0x5000, 8), (register, 0x5008, 8)) | (register, 0x5008, 8) | (register, 0x5000, 8), (register, 0x5008, 8) | inferred |
| 77 | 0x38fddc | (register, 0x5000, 8) = subpiece((register, 0x5000, 16), (const, 0x0, 4)) | (register, 0x5000, 8) | (register, 0x5000, 16), (const, 0x0, 4) | inferred |
| 78 | 0x38fddc | (register, 0x5008, 8) = subpiece((register, 0x5000, 16), (const, 0x8, 4)) | (register, 0x5008, 8) | (register, 0x5000, 16), (const, 0x8, 4) | inferred |
| 79 | 0x38fde4 | (register, 0x5000, 8) = float_mult((register, 0x5000, 8), (register, 0x5020, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5020, 8) | inferred |
| 80 | 0x38fde4 | (register, 0x5008, 8) = float_mult((register, 0x5000, 8), (register, 0x5028, 8)) | (register, 0x5008, 8) | (register, 0x5000, 8), (register, 0x5028, 8) | inferred |
| 81 | 0x38fde4 | (register, 0x5020, 8) = subpiece((register, 0x5020, 16), (const, 0x0, 4)) | (register, 0x5020, 8) | (register, 0x5020, 16), (const, 0x0, 4) | inferred |
| 82 | 0x38fde4 | (register, 0x5028, 8) = subpiece((register, 0x5020, 16), (const, 0x8, 4)) | (register, 0x5028, 8) | (register, 0x5020, 16), (const, 0x8, 4) | inferred |
| 83 | 0x38fdf4 | (register, 0x5000, 8) = (ram, 0x329170, 8)((register, 0x5008, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (ram, 0x329170, 8), (register, 0x5008, 8), (register, 0x5000, 8) | inferred |
| 84 | 0x38fe04 | (register, 0x5000, 8) = (ram, 0x329170, 8)((register, 0x5000, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (ram, 0x329170, 8), (register, 0x5000, 8), (register, 0x5000, 8) | inferred |
| 85 | 0x38fe24 | (register, 0x5000, 8) = (ram, 0x329170, 8)((register, 0x5008, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (ram, 0x329170, 8), (register, 0x5008, 8), (register, 0x5000, 8) | inferred |
| 86 | 0x38fe30 | (register, 0x5000, 8) = (ram, 0x329170, 8)((register, 0x5000, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (ram, 0x329170, 8), (register, 0x5000, 8), (register, 0x5000, 8) | inferred |
| 87 | 0x38fe48 | (register, 0x4800, 8) = float_mult((register, 0x5000, 8), (const, 0x40efffe000000000, 8)) | (register, 0x4800, 8) | (register, 0x5000, 8), (const, 0x40efffe000000000, 8) | inferred |
| 88 | 0x38fe48 | (register, 0x4808, 8) = float_mult((register, 0x5000, 8), (const, 0x40efffe000000000, 8)) | (register, 0x4808, 8) | (register, 0x5000, 8), (const, 0x40efffe000000000, 8) | inferred |
| 89 | 0x38fe48 | (register, 0x5020, 8) = float_add((register, 0x5040, 8), (register, 0x4800, 8)) | (register, 0x5020, 8) | (register, 0x5040, 8), (register, 0x4800, 8) | inferred |
| 90 | 0x38fe48 | (register, 0x5028, 8) = float_add((register, 0x5048, 8), (register, 0x4808, 8)) | (register, 0x5028, 8) | (register, 0x5048, 8), (register, 0x4808, 8) | inferred |
| 91 | 0x38fe4c | (register, 0x4800, 8) = float_mult((register, 0x5000, 8), (const, 0x40efffe000000000, 8)) | (register, 0x4800, 8) | (register, 0x5000, 8), (const, 0x40efffe000000000, 8) | inferred |
| 92 | 0x38fe4c | (register, 0x4808, 8) = float_mult((register, 0x5000, 8), (const, 0x40efffe000000000, 8)) | (register, 0x4808, 8) | (register, 0x5000, 8), (const, 0x40efffe000000000, 8) | inferred |
| 93 | 0x38fe4c | (register, 0x5040, 8) = float_add((register, 0x5040, 8), (register, 0x4800, 8)) | (register, 0x5040, 8) | (register, 0x5040, 8), (register, 0x4800, 8) | inferred |
| 94 | 0x38fe4c | (register, 0x5048, 8) = float_add((register, 0x5048, 8), (register, 0x4808, 8)) | (register, 0x5048, 8) | (register, 0x5048, 8), (register, 0x4808, 8) | inferred |
| 95 | 0x38fe50 | (register, 0x5000, 8) = trunc((register, 0x5020, 8)) | (register, 0x5000, 8) | (register, 0x5020, 8) | inferred |
| 96 | 0x38fe50 | (register, 0x5008, 8) = trunc((register, 0x5028, 8)) | (register, 0x5008, 8) | (register, 0x5028, 8) | inferred |
| 97 | 0x38fe54 | (register, 0x5020, 8) = trunc((register, 0x5040, 8)) | (register, 0x5020, 8) | (register, 0x5040, 8) | inferred |
| 98 | 0x38fe54 | (register, 0x5028, 8) = trunc((register, 0x5048, 8)) | (register, 0x5028, 8) | (register, 0x5048, 8) | inferred |
| 99 | 0x38fe58 | (register, 0x5020, 8) = trunc((unique, 0x10000493, 8)) | (register, 0x5020, 8) | (unique, 0x10000493, 8) | inferred |
| 100 | 0x38fe58 | (register, 0x5028, 8) = trunc((unique, 0x1000049b, 8)) | (register, 0x5028, 8) | (unique, 0x1000049b, 8) | inferred |
| 101 | 0x38fe58 | (unique, 0x10000493, 8) = cast((register, 0x5020, 8)) | (unique, 0x10000493, 8) | (register, 0x5020, 8) | inferred |
| 102 | 0x38fe58 | (unique, 0x1000049b, 8) = cast((register, 0x5028, 8)) | (unique, 0x1000049b, 8) | (register, 0x5028, 8) | inferred |
| 103 | 0x38fe5c | (register, 0x5000, 8) = trunc((unique, 0x100004a3, 8)) | (register, 0x5000, 8) | (unique, 0x100004a3, 8) | inferred |
| 104 | 0x38fe5c | (register, 0x5008, 8) = trunc((unique, 0x100004ab, 8)) | (register, 0x5008, 8) | (unique, 0x100004ab, 8) | inferred |
| 105 | 0x38fe5c | (unique, 0x100004a3, 8) = cast((register, 0x5000, 8)) | (unique, 0x100004a3, 8) | (register, 0x5000, 8) | inferred |
| 106 | 0x38fe5c | (unique, 0x100004ab, 8) = cast((register, 0x5008, 8)) | (unique, 0x100004ab, 8) | (register, 0x5008, 8) | inferred |
| 107 | 0x38fe68 | (register, 0x4800, 4) = piece((register, 0x5024, 2), (register, 0x5020, 2)) | (register, 0x4800, 4) | (register, 0x5024, 2), (register, 0x5020, 2) | inferred |
| 108 | 0x38fe68 | (register, 0x5000, 6) = piece((register, 0x5028, 2), (register, 0x4800, 4)) | (register, 0x5000, 6) | (register, 0x5028, 2), (register, 0x4800, 4) | inferred |
| 109 | 0x38fe68 | (register, 0x5000, 8) = piece((register, 0x502c, 2), (register, 0x5000, 6)) | (register, 0x5000, 8) | (register, 0x502c, 2), (register, 0x5000, 6) | inferred |
| 110 | 0x38fe68 | (register, 0x5020, 2) = subpiece((register, 0x5020, 8), (const, 0x0, 4)) | (register, 0x5020, 2) | (register, 0x5020, 8), (const, 0x0, 4) | inferred |
| 111 | 0x38fe68 | (register, 0x5024, 2) = subpiece((register, 0x5028, 8), (const, 0x0, 4)) | (register, 0x5024, 2) | (register, 0x5028, 8), (const, 0x0, 4) | inferred |
| 112 | 0x38fe68 | (register, 0x5028, 2) = subpiece((register, 0x5000, 8), (const, 0x0, 4)) | (register, 0x5028, 2) | (register, 0x5000, 8), (const, 0x0, 4) | inferred |
| 113 | 0x38fe68 | (register, 0x502c, 2) = subpiece((register, 0x5008, 8), (const, 0x0, 4)) | (register, 0x502c, 2) | (register, 0x5008, 8), (const, 0x0, 4) | inferred |
| 114 | 0x38fe6c | (stack, 0xffffffffffffff60, 4) = subpiece((register, 0x5020, 16), (const, 0x0, 4)) | (stack, 0xffffffffffffff60, 4) | (register, 0x5020, 16), (const, 0x0, 4) | inferred |
| 115 | 0x38fe6c | (stack, 0xffffffffffffff64, 4) = subpiece((register, 0x5020, 16), (const, 0x4, 4)) | (stack, 0xffffffffffffff64, 4) | (register, 0x5020, 16), (const, 0x4, 4) | inferred |
| 116 | 0x38fe6c | (stack, 0xffffffffffffff68, 4) = subpiece((register, 0x5020, 16), (const, 0x8, 4)) | (stack, 0xffffffffffffff68, 4) | (register, 0x5020, 16), (const, 0x8, 4) | inferred |
| 117 | 0x38fe6c | (stack, 0xffffffffffffff6c, 4) = subpiece((register, 0x5020, 16), (const, 0xc, 4)) | (stack, 0xffffffffffffff6c, 4) | (register, 0x5020, 16), (const, 0xc, 4) | inferred |
| 118 | 0x38fe70 | (unique, 0x100004bb, 8) = (unique, 0x100004b3, 8) + (register, 0x40a0, 8) | (unique, 0x100004bb, 8) | (unique, 0x100004b3, 8), (register, 0x40a0, 8) | exact |
| 119 | 0x38fe70 | *((unique, 0x284b00, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0x284b00, 8), (register, 0x5000, 8) | exact |
| 120 | 0x38fe70 | (unique, 0x100004b3, 8) = cast((register, 0x4000, 8)) | (unique, 0x100004b3, 8) | (register, 0x4000, 8) | inferred |
| 121 | 0x38fe70 | (unique, 0x284b00, 8) = cast((unique, 0x100004bb, 8)) | (unique, 0x284b00, 8) | (unique, 0x100004bb, 8) | inferred |
| 122 | 0x38fe78 | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x8, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x8, 8) | exact |
| 123 | 0x38fe7c | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x200, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x200, 8) | inferred |
| 124 | 0x38fe80 | (register, 0x5020, 4) = (stack, 0xffffffffffffff60, 4) + (const, 0x4, 4) | (register, 0x5020, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x4, 4) | exact |
| 125 | 0x38fe80 | (register, 0x5024, 4) = (stack, 0xffffffffffffff64, 4) + (const, 0x4, 4) | (register, 0x5024, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x4, 4) | exact |
| 126 | 0x38fe80 | (register, 0x5028, 4) = (stack, 0xffffffffffffff68, 4) + (const, 0x4, 4) | (register, 0x5028, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x4, 4) | exact |
| 127 | 0x38fe80 | (register, 0x502c, 4) = (stack, 0xffffffffffffff6c, 4) + (const, 0x4, 4) | (register, 0x502c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x4, 4) | exact |
| 128 | 0x38fe80 | (register, 0x5020, 8) = piece((register, 0x5024, 4), (register, 0x5020, 4)) | (register, 0x5020, 8) | (register, 0x5024, 4), (register, 0x5020, 4) | inferred |
| 129 | 0x38fe80 | (register, 0x5020, 12) = piece((register, 0x5028, 4), (register, 0x5020, 8)) | (register, 0x5020, 12) | (register, 0x5028, 4), (register, 0x5020, 8) | inferred |
| 130 | 0x38fe80 | (register, 0x5020, 16) = piece((register, 0x502c, 4), (register, 0x5020, 12)) | (register, 0x5020, 16) | (register, 0x502c, 4), (register, 0x5020, 12) | inferred |
| 131 | 0x38fe84 | if ((register, 0x108, 1)) goto (ram, 0x38fdb8, 1) |  | (ram, 0x38fdb8, 1), (register, 0x108, 1) | inferred |
| 132 | 0x38fe8c | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 133 | 0x38fe8c | (unique, 0x10000477, 8) = copy((register, 0x4060, 8)) | (unique, 0x10000477, 8) | (register, 0x4060, 8) | inferred |
| 134 | 0x38fe90 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 135 | 0x38fe90 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 136 | 0x38fe90 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 137 | 0x38fe90 | (register, 0x4060, 8) = phi((unique, 0x10000477, 8), (register, 0x4060, 8)) | (register, 0x4060, 8) | (unique, 0x10000477, 8), (register, 0x4060, 8) | inferred |
| 138 | 0x38fe94 | (unique, 0x4ee00, 4) = int_and((unique, 0x79a00, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (unique, 0x79a00, 4), (const, 0x1f, 4) | inferred |
| 139 | 0x38fe94 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 140 | 0x38fe94 | (unique, 0x4f200, 4) = int_left((register, 0x4040, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (register, 0x4040, 4), (unique, 0x4f000, 8) | inferred |
| 141 | 0x38fe98 | (unique, 0x4ee00, 4) = int_and((unique, 0x79a00, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (unique, 0x79a00, 4), (const, 0x1f, 4) | inferred |
| 142 | 0x38fe98 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 143 | 0x38fe98 | (unique, 0x4f200, 4) = int_left((unique, 0x22f00, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (unique, 0x22f00, 4), (unique, 0x4f000, 8) | inferred |
| 144 | 0x38fe9c | (unique, 0x23d00, 4) = (unique, 0x4f200, 4) + (register, 0x40e0, 4) | (unique, 0x23d00, 4) | (unique, 0x4f200, 4), (register, 0x40e0, 4) | exact |
| 145 | 0x38fea0 | (unique, 0x31500, 1) = int_notequal((register, 0x4010, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 146 | 0x38fea0 | if ((unique, 0x31500, 1)) goto (ram, 0x38feb4, 1) |  | (ram, 0x38feb4, 1), (unique, 0x31500, 1) | inferred |
| 147 | 0x38fea8 | (unique, 0x10000276, 4) = int_mult((unique, 0x23d00, 4), (const, 0xffff, 4)) | (unique, 0x10000276, 4) | (unique, 0x23d00, 4), (const, 0xffff, 4) | inferred |
| 148 | 0x38feac | (unique, 0x23d00, 4) = (unique, 0x10000276, 4) + (unique, 0x4f200, 4) | (unique, 0x23d00, 4) | (unique, 0x10000276, 4), (unique, 0x4f200, 4) | exact |
| 149 | 0x38feb0 | (unique, 0x82b00, 4) = copy((const, 0x0, 4)) | (unique, 0x82b00, 4) | (const, 0x0, 4) | inferred |
| 150 | 0x38feb0 | (unique, 0x82c00, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x82c00, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 151 | 0x38feb0 | if ((unique, 0x82c00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x82c00, 1) | inferred |
| 152 | 0x38feb0 | (unique, 0x82b00, 4) = int_div((unique, 0x23d00, 4), (unique, 0x78c00, 4)) | (unique, 0x82b00, 4) | (unique, 0x23d00, 4), (unique, 0x78c00, 4) | inferred |
| 153 | 0x38feb4 | (unique, 0x23d00, 4) = (unique, 0x4f200, 4) + (register, 0x40e0, 4) | (unique, 0x23d00, 4) | (unique, 0x4f200, 4), (register, 0x40e0, 4) | exact |
| 154 | 0x38feb4 | (register, 0x4050, 4) = phi((unique, 0x4f200, 4), (unique, 0x82b00, 4), (unique, 0x82b00, 4)) | (register, 0x4050, 4) | (unique, 0x4f200, 4), (unique, 0x82b00, 4), (unique, 0x82b00, 4) | inferred |
| 155 | 0x38feb8 | (unique, 0x31500, 1) = int_notequal((register, 0x4010, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 156 | 0x38feb8 | if ((unique, 0x31500, 1)) goto (ram, 0x38fecc, 1) |  | (ram, 0x38fecc, 1), (unique, 0x31500, 1) | inferred |
| 157 | 0x38fec0 | (unique, 0x1000027a, 4) = int_mult((unique, 0x23d00, 4), (const, 0xffff, 4)) | (unique, 0x1000027a, 4) | (unique, 0x23d00, 4), (const, 0xffff, 4) | inferred |
| 158 | 0x38fec4 | (unique, 0x23d00, 4) = (unique, 0x1000027a, 4) + (unique, 0x4f200, 4) | (unique, 0x23d00, 4) | (unique, 0x1000027a, 4), (unique, 0x4f200, 4) | exact |
| 159 | 0x38fec8 | (unique, 0x82b00, 4) = copy((const, 0x0, 4)) | (unique, 0x82b00, 4) | (const, 0x0, 4) | inferred |
| 160 | 0x38fec8 | (unique, 0x82c00, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x82c00, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 161 | 0x38fec8 | if ((unique, 0x82c00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x82c00, 1) | inferred |
| 162 | 0x38fec8 | (unique, 0x82b00, 4) = int_div((unique, 0x1000048f, 4), (unique, 0x78c00, 4)) | (unique, 0x82b00, 4) | (unique, 0x1000048f, 4), (unique, 0x78c00, 4) | inferred |
| 163 | 0x38fec8 | (register, 0x4060, 8) = int_zext((unique, 0x82b00, 4)) | (register, 0x4060, 8) | (unique, 0x82b00, 4) | inferred |
| 164 | 0x38fec8 | (unique, 0x82b00, 4) = phi((unique, 0x82b00, 4), (unique, 0x82b00, 4)) | (unique, 0x82b00, 4) | (unique, 0x82b00, 4), (unique, 0x82b00, 4) | inferred |
| 165 | 0x38fec8 | (unique, 0x1000048f, 4) = cast((unique, 0x23d00, 4)) | (unique, 0x1000048f, 4) | (unique, 0x23d00, 4) | inferred |
| 166 | 0x38fecc | (register, 0x108, 1) = int_notequal((register, 0x4010, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 167 | 0x38fecc | (register, 0x4060, 8) = phi((register, 0x4060, 8), (register, 0x4060, 8)) | (register, 0x4060, 8) | (register, 0x4060, 8), (register, 0x4060, 8) | inferred |
| 168 | 0x38fed0 | (unique, 0x24100, 8) = ptradd((register, 0x4000, 8), (register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 169 | 0x38fed4 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x2, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x2, 8) | exact |
| 170 | 0x38fed8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 171 | 0x38fed8 | (unique, 0x1000047f, 4) = copy((unique, 0x23d00, 4)) | (unique, 0x1000047f, 4) | (unique, 0x23d00, 4) | inferred |
| 172 | 0x38fedc | (unique, 0x3b200, 4) = phi((unique, 0x23d00, 4), (register, 0x4060, 4)) | (unique, 0x3b200, 4) | (unique, 0x23d00, 4), (register, 0x4060, 4) | inferred |
| 173 | 0x38fedc | (register, 0x4060, 4) = subpiece((register, 0x4060, 8), (const, 0x0, 4)) | (register, 0x4060, 4) | (register, 0x4060, 8), (const, 0x0, 4) | inferred |
| 174 | 0x38fedc | (unique, 0x10000416, 4) = phi((unique, 0x1000047f, 4), (unique, 0x10000483, 4)) | (unique, 0x10000416, 4) | (unique, 0x1000047f, 4), (unique, 0x10000483, 4) | inferred |
| 175 | 0x38fedc | (unique, 0x10000483, 4) = copy((register, 0x4050, 4)) | (unique, 0x10000483, 4) | (register, 0x4050, 4) | inferred |
| 176 | 0x38fee0 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x100, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x100, 8) | inferred |
| 177 | 0x38fee4 | *((unique, 0x24100, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x74a00, 2) | exact |
| 178 | 0x38fee4 | (unique, 0x74a00, 2) = subpiece((unique, 0x10000416, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (unique, 0x10000416, 4), (const, 0x0, 4) | inferred |
| 179 | 0x38fee8 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 180 | 0x38fee8 | (unique, 0x74a00, 2) = subpiece((unique, 0x3b200, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (unique, 0x3b200, 4), (const, 0x0, 4) | inferred |
| 181 | 0x38fee8 | (unique, 0xbe00, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 182 | 0x38feec | if ((register, 0x108, 1)) goto (ram, 0x38fe90, 1) |  | (ram, 0x38fe90, 1), (register, 0x108, 1) | inferred |
| 183 | 0x38fef4 | (unique, 0x23700, 8) = (register, 0x40e0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40e0, 8), (const, 0x1, 8) | exact |
| 184 | 0x38fef8 | (register, 0x105, 1) = int_less((unique, 0x23700, 8), (register, 0x4058, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (register, 0x4058, 8) | inferred |
| 185 | 0x38fefc | if ((register, 0x105, 1)) goto (ram, 0x38fd88, 1) |  | (ram, 0x38fd88, 1), (register, 0x105, 1) | inferred |
| 186 | 0x38ff20 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -304 | local_130 | undefined1[16] | local | 0 | 0 | 0 |
| -288 | local_120 | undefined1[16] | local | 0 | 0 | 0 |
| -272 | local_110 | undefined1[16] | local | 0 | 0 | 0 |
| -256 | local_100 | undefined1[16] | local | 0 | 0 | 0 |
| -240 | local_f0 | undefined1[16] | local | 0 | 0 | 0 |
| -224 | local_e0 | undefined1[16] | local | 0 | 0 | 0 |
| -208 | local_d0 | undefined1[16] | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined1[16] | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined1[16] | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined1[16] | local | 0 | 0 | 0 |
| -144 | local_90 | undefined1[16] | local | 0 | 0 | 0 |
| -128 | local_80 | undefined1[16] | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x38fc98\n0x38fd84"]
    BB1["Block 1\n0x38fd88\n0x38fda4"]
    BB2["Block 2\n0x38fe8c\n0x38fe8c"]
    BB3["Block 3\n0x38fe90\n0x38fea0"]
    BB4["Block 4\n0x38fea4\n0x38feb0"]
    BB5["Block 5\n0x38feb0\n0x38feb0"]
    BB6["Block 6\n0x38feb4\n0x38feb8"]
    BB7["Block 7\n0x38febc\n0x38fec8"]
    BB8["Block 8\n0x38fec8\n0x38fec8"]
    BB9["Block 9\n0x38fec8\n0x38fec8"]
    BB10["Block 10\n0x38fecc\n0x38fed8"]
    BB11["Block 11\n0x38fed8\n0x38fedc"]
    BB12["Block 12\n0x38fedc\n0x38feec"]
    BB13["Block 13\n0x38fda8\n0x38fdb4"]
    BB14["Block 14\n0x38fdb8\n0x38fe84"]
    BB15["Block 15\n0x38fef0\n0x38fefc"]
    BB16["Block 16\n0x38ff00\n0x38ff20"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB13
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB3
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB14
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x38fc98 | 0x38fd84 | 0 | 1 |
| 1 | 0x38fd88 | 0x38fda4 | 2 | 2 |
| 2 | 0x38fe8c | 0x38fe8c | 1 | 1 |
| 3 | 0x38fe90 | 0x38fea0 | 2 | 2 |
| 4 | 0x38fea4 | 0x38feb0 | 1 | 2 |
| 5 | 0x38feb0 | 0x38feb0 | 1 | 1 |
| 6 | 0x38feb4 | 0x38feb8 | 3 | 2 |
| 7 | 0x38febc | 0x38fec8 | 1 | 2 |
| 8 | 0x38fec8 | 0x38fec8 | 1 | 1 |
| 9 | 0x38fec8 | 0x38fec8 | 2 | 1 |
| 10 | 0x38fecc | 0x38fed8 | 2 | 2 |
| 11 | 0x38fed8 | 0x38fedc | 1 | 1 |
| 12 | 0x38fedc | 0x38feec | 2 | 2 |
| 13 | 0x38fda8 | 0x38fdb4 | 1 | 1 |
| 14 | 0x38fdb8 | 0x38fe84 | 2 | 2 |
| 15 | 0x38fef0 | 0x38fefc | 2 | 2 |
| 16 | 0x38ff00 | 0x38ff20 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x38fc98\n0x38fd87"]
    BB1["Block 1\n0x38fd88\n0x38fda7"]
    BB2["Block 2\n0x38fda8\n0x38fdb7"]
    BB3["Block 3\n0x38fdb8\n0x38fe87"]
    BB4["Block 4\n0x38fe88\n0x38fe8b"]
    BB5["Block 5\n0x38fe8c\n0x38fe8f"]
    BB6["Block 6\n0x38fe90\n0x38fea3"]
    BB7["Block 7\n0x38fea4\n0x38feb3"]
    BB8["Block 8\n0x38feb4\n0x38febb"]
    BB9["Block 9\n0x38febc\n0x38fecb"]
    BB10["Block 10\n0x38fecc\n0x38feef"]
    BB11["Block 11\n0x38fef0\n0x38feff"]
    BB12["Block 12\n0x38ff00\n0x38ff23"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB11
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB6
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB1
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x38fc98 | 0x38fd87 | 60 |
| 1 | 0x38fd88 | 0x38fda7 | 8 |
| 2 | 0x38fda8 | 0x38fdb7 | 4 |
| 3 | 0x38fdb8 | 0x38fe87 | 52 |
| 4 | 0x38fe88 | 0x38fe8b | 1 |
| 5 | 0x38fe8c | 0x38fe8f | 1 |
| 6 | 0x38fe90 | 0x38fea3 | 5 |
| 7 | 0x38fea4 | 0x38feb3 | 4 |
| 8 | 0x38feb4 | 0x38febb | 2 |
| 9 | 0x38febc | 0x38fecb | 4 |
| 10 | 0x38fecc | 0x38feef | 9 |
| 11 | 0x38fef0 | 0x38feff | 4 |
| 12 | 0x38ff00 | 0x38ff23 | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 1 | 2 |
| 3 | 4 |
| 4 | 5 |
| 3 | 6 |
| 6 | 7 |
| 10 | 11 |
| 10 | 12 |
| 1 | 13 |
| 13 | 14 |
| 15 | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_structrp png_struct * |
| parameter | ptable | png_uint_16pp * |
| parameter | shift | uint |
| parameter | gamma_val | typedef png_fixed_point png_int_32 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327040, 8) |
| global_write | addr: (register, 0x4008, 8) |
| call_arg | callee: (const, 0xae, 4) |
| call_arg | callee: (ram, 0x31b8e0, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (const, 0x126, 4) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (ram, 0x329170, 8) |
| call_arg | callee: (ram, 0x329170, 8) |
| call_arg | callee: (ram, 0x329170, 8) |
| call_arg | callee: (ram, 0x329170, 8) |
| global_write | addr: (unique, 0x284b00, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    png_build_16bit_table["png_build_16bit_table"]
    png_build_gamma_table_caller["png_build_gamma_table"]
    png_build_gamma_table_caller --> png_build_16bit_table
    png_calloc_callee["png_calloc"]
    png_build_16bit_table -->|"call"| png_calloc_callee
    None_callee[""]
    png_build_16bit_table -->|"call"| None_callee
    png_malloc_callee["png_malloc"]
    png_build_16bit_table -->|"call"| png_malloc_callee
    None_callee[""]
    png_build_16bit_table -->|"call"| None_callee
    None_callee[""]
    png_build_16bit_table -->|"call"| None_callee
    None_callee[""]
    png_build_16bit_table -->|"call"| None_callee
    pow_callee["pow"]
    png_build_16bit_table -->|"call"| pow_callee
    pow_callee["pow"]
    png_build_16bit_table -->|"call"| pow_callee
    pow_callee["pow"]
    png_build_16bit_table -->|"call"| pow_callee
    pow_callee["pow"]
    png_build_16bit_table -->|"call"| pow_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_build_gamma_table` | `—` | `0x38f3d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_calloc` | `—` | `0x327040` | `0x38fd10` | No | Yes | png_calloc |
| `(const, 0xae, 4)` | `—` | `(const, 0xae, 4)` | `0x38fd70` | No | No |  |
| `png_malloc` | `—` | `0x31b8e0` | `0x38fd90` | No | Yes | png_malloc |
| `(const, 0x126, 4)` | `—` | `(const, 0x126, 4)` | `0x38fdc0` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x38fdd4` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x38fdd8` | No | No |  |
| `pow` | `<EXTERNAL>` | `0x329170` | `0x38fdf4` | No | Yes | pow |
| `pow` | `<EXTERNAL>` | `0x329170` | `0x38fe04` | No | Yes | pow |
| `pow` | `<EXTERNAL>` | `0x329170` | `0x38fe24` | No | Yes | pow |
| `pow` | `<EXTERNAL>` | `0x329170` | `0x38fe30` | No | Yes | pow |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x869d38` | — | — | INDIRECTION | No | Yes |
| `0x893f18` | — | — | DATA | No | Yes |
| `0x38fb98` | png_build_gamma_table | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38fbf4` | png_build_gamma_table | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38fc94` | png_build_gamma_table | — | UNCONDITIONAL_CALL | Yes | Yes |
