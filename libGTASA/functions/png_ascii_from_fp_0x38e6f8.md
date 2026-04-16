# Function: `png_ascii_from_fp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x38e6f8` |
| **Signature** | `void png_ascii_from_fp(png_const_structrp png_ptr, png_charp ascii, png_size_t size, double fp, uint precision)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 414 |
| **Body Range** | `0x38e6f8` .. `0x38ed6f` |

## Function Metadata

**Comment:**

png.c:2909
DWARF DIE: 16b5e8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x38e6f8
 * Signature: void png_ascii_from_fp(png_const_structrp png_ptr, png_charp ascii, png_size_t size, double fp, uint precision)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: frexp @ 0x32e830 | <EXTERNAL>
 * CALLEE: modf @ 0x3191a0 | <EXTERNAL>
 * CALLEE: ? @ (const, 0x4, 4) | (global)
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * CALLEE: png_error @ 0x32b3a0 | (global)
 * TYPE: undefined1[16] | undefined1[16
 * TYPE: double | double
 * TYPE: int | int
 * TYPE: typedef png_const_structrp png_struct.conflict * | typedef png_const_structrp png_struct.conflict
 * TYPE: typedef png_charp char * | typedef png_charp char
 * TYPE: uint | uint
 * TYPE: long | long
 * TYPE: typedef png_size_t size_t | typedef png_size_t size_t
 * TYPE: byte * | byte
 * TYPE: ulong | ulong
 * TYPE: bool | bool
 * TYPE: undefined8 | undefined8
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* png.c:2909
   DWARF DIE: 16b5e8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void png_ascii_from_fp(png_const_structrp png_ptr,png_charp ascii,png_size_t size,double fp,
                      uint precision)

{
  ulong uVar1;
  int iVar2;
  long lVar3;
  byte bVar4;
  undefined1[16] auVar5 [16];
  bool bVar6;
  ulong uVar7;
  uint uVar8;
  uint uVar9;
  byte *pbVar10;
  uint uVar11;
  uint uVar12;
  byte *pbVar13;
  long lVar14;
  ulong uVar15;
  byte *pbVar16;
  uint uVar17;
  long lVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  double dVar22;
  double dVar23;
  undefined1[16] auVar24 [16];
  undefined1[16] auVar25 [16];
  double dVar26;
  undefined1[3] auStack_b3 [3];
  png_const_structrp local_b0;
  ulonglong local_a8;
  double local_a0;
  uint local_98;
  byte local_94 [12];
  long local_88;
  
  lVar18 = tpidr_el0;
  uVar8 = 0xf;
  if (precision != 0) {
    uVar8 = precision;
  }
  local_88 = *(long *)(lVar18 + 0x28);
  if (0xf < uVar8) {
    uVar8 = 0x10;
  }
  if (size < uVar8 + 5) goto LAB_0038ed60;
  pbVar16 = (byte *)ascii;
  if (fp < 0.0) {
    fp = -fp;
    pbVar16 = (byte *)(ascii + 1);
    *ascii = '-';
    size = size - 1;
  }
  if ((2.2250738585072014e-308 <= fp) && (fp <= 1.7976931348623157e+308)) {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: int exp_b10@[???]
                       Unresolved local var: double base@[???] */
    frexp(fp,(int *)&local_98);
    uVar12 = (int)(local_98 * 0x4d) >> 8;
    local_98 = uVar12;
                    /* Begin: inline double png_pow10(int power)
                       Unresolved local var: double d@[???]
                       Unresolved local var: int recip@[???] */
    if ((int)uVar12 < 0) {
      dVar22 = 0.0;
      if ((int)uVar12 < -0x133) goto LAB_0038e888;
      uVar12 = -uVar12;
      bVar6 = true;
    }
    else {
      bVar6 = false;
    }
    if ((int)uVar12 < 1) {
      dVar22 = 1.0;
      goto joined_r0x0038e86c;
    }
    dVar23 = 10.0;
    dVar22 = 1.0;
    do {
                    /* Begin: lexical_block_0_0_0
                       Unresolved local var: double mult@[???] */
      uVar11 = uVar12 & 1;
      uVar12 = (int)uVar12 >> 1;
      if (uVar11 != 0) {
        dVar22 = dVar22 * dVar23;
      }
      dVar23 = dVar23 * dVar23;
    } while (0 < (int)uVar12);
    if (bVar6) {
      dVar22 = 1.0 / dVar22;
    }
    do {
      if (2.2250738585072014e-308 <= dVar22) {
joined_r0x0038e86c:
        if (fp <= dVar22) goto LAB_0038e918;
      }
LAB_0038e888:
                    /* Begin: inline double png_pow10(int power)
                       Unresolved local var: double d@[???]
                       Unresolved local var: int recip@[???] */
      while (uVar12 = local_98 + 1, (int)local_98 < -1) {
        if (-0x135 < (int)local_98) {
          bVar6 = true;
          uVar11 = ~local_98;
          goto LAB_0038e8b0;
        }
        dVar22 = 0.0;
                    /* Begin: lexical_block_0_1 - Disjoint
                       Unresolved local var: double test@[???] */
        local_98 = uVar12;
      }
      bVar6 = false;
      uVar11 = uVar12;
LAB_0038e8b0:
      dVar23 = 1.0;
      if (0 < (int)uVar11) {
        dVar23 = 1.0;
        dVar26 = 10.0;
        do {
                    /* Begin: lexical_block_0_1_0_0
                       Unresolved local var: double mult@[???] */
          uVar17 = uVar11 & 1;
          uVar11 = (int)uVar11 >> 1;
          if (uVar17 != 0) {
            dVar23 = dVar23 * dVar26;
          }
          dVar26 = dVar26 * dVar26;
        } while (0 < (int)uVar11);
        if (bVar6) {
          dVar23 = 1.0 / dVar23;
        }
        if (1.7976931348623157e+308 < dVar23) goto LAB_0038e918;
      }
      local_98 = uVar12;
      dVar22 = dVar23;
    } while( true );
  }
  if (fp < 2.2250738585072014e-308) {
    pbVar10 = pbVar16 + 1;
    *pbVar16 = 0x30;
  }
  else {
    pbVar10 = pbVar16 + 3;
    pbVar16[0] = 0x69;
    pbVar16[1] = 0x6e;
    pbVar16[2] = 0x66;
  }
  *pbVar10 = 0;
  goto LAB_0038ecd4;
LAB_0038e918:
  dVar22 = fp / dVar22;
  if (1.0 <= dVar22) {
    do {
      dVar22 = dVar22 / 10.0;
      local_98 = local_98 + 1;
    } while (1.0 <= dVar22);
  }
                    /* Begin: lexical_block_0_2 - Disjoint
                       Unresolved local var: char[10] exponent@[DW_OP_breg31(sp): +28]
                       Unresolved local var: uint czero@[???]
                       Unresolved local var: uint clead@[???]
                       Unresolved local var: uint cdigits@[???] */
  local_b0 = png_ptr;
  local_a8 = lVar18;
  if (local_98 < 0xfffffffe) {
    iVar19 = 0;
  }
  else {
    iVar19 = -local_98;
    local_98 = 0;
  }
  uVar12 = 0;
  iVar21 = iVar19;
  do {
    iVar2 = iVar19 + 1;
    pbVar10 = pbVar16;
    if (iVar2 + uVar12 < iVar21 + uVar8) {
      dVar22 = modf(dVar22 * 10.0,&local_a0);
LAB_0038eab8:
      pbVar16 = pbVar10;
      iVar20 = iVar19;
      if (local_a0 != 0.0) {
joined_r0x0038eae4:
        for (; bVar6 = local_98 != 0xffffffff, iVar19 != 0; iVar19 = iVar19 + -1) {
          pbVar10 = pbVar16;
          if (bVar6) {
            if (local_98 == 0) {
              pbVar10 = pbVar16 + 1;
              *pbVar16 = 0x2e;
              size = size - 1;
            }
            local_98 = local_98 - 1;
          }
          *pbVar10 = 0x30;
          pbVar16 = pbVar10 + 1;
        }
joined_r0x0038e9c0:
        pbVar10 = pbVar16;
        if (bVar6) {
          if (local_98 == 0) {
            pbVar10 = pbVar16 + 1;
            *pbVar16 = 0x2e;
            size = size - 1;
          }
          goto LAB_0038eb38;
        }
        goto LAB_0038eb44;
      }
      iVar19 = iVar2;
      png_ptr = local_b0;
      lVar18 = local_a8;
      if (uVar12 == 0) {
        iVar21 = iVar21 + 1;
      }
    }
    else {
      local_a0 = (double)(long)(dVar22 * 10.0 + 0.5);
      dVar22 = 0.0;
      if (local_a0 <= 9.0) goto LAB_0038eab8;
      if (iVar19 != 0) {
        iVar19 = iVar19 + -1;
        iVar21 = iVar21 - (uint)(uVar12 == 0);
        dVar22 = 0.0;
        local_a0 = 1.0;
        iVar20 = iVar19;
        goto joined_r0x0038eae4;
      }
      uVar11 = local_98;
      uVar17 = uVar12;
      if (uVar12 != 0) {
        do {
                    /* Begin: lexical_block_0_2_0_1 - Disjoint
                       Unresolved local var: int ch@[???] */
          pbVar10 = pbVar16 + -1;
          bVar4 = *pbVar10;
          if (uVar11 == 0xffffffff) {
            if (bVar4 == 0x2e) {
              pbVar10 = pbVar16 + -2;
              bVar4 = *pbVar10;
              size = size + 1;
              uVar11 = 1;
              local_98 = 1;
            }
            else {
              uVar11 = 0xffffffff;
            }
          }
          else {
            uVar11 = uVar11 + 1;
            local_98 = uVar11;
          }
          uVar9 = (uint)bVar4;
          uVar12 = uVar17 - 1;
          local_a0 = (double)(int)(uVar9 - 0x2f);
        } while ((0x38 < uVar9) && (bVar6 = uVar17 != 1, pbVar16 = pbVar10, uVar17 = uVar12, bVar6))
        ;
        if (uVar9 < 0x39) goto LAB_0038eab8;
      }
      if (local_98 != 0xffffffff) {
        local_98 = local_98 + 1;
LAB_0038e9ac:
        iVar20 = 0;
        bVar6 = local_98 != 0xffffffff;
        dVar22 = 0.0;
        local_a0 = 1.0;
        pbVar16 = pbVar10;
        goto joined_r0x0038e9c0;
      }
                    /* Begin: lexical_block_0_2_0
                       Unresolved local var: double d@[???]
                       Begin: lexical_block_0_2_0_0 - Disjoint
                       Unresolved local var: int ch@[???] */
      pbVar10 = pbVar10 + -1;
      if (*pbVar10 != 0x2e) goto LAB_0038e9ac;
      local_98 = 1;
      iVar20 = 0;
      size = size + 1;
      local_a0 = 1.0;
      dVar22 = 0.0;
LAB_0038eb38:
      local_98 = local_98 - 1;
LAB_0038eb44:
      *pbVar10 = (char)(int)local_a0 + 0x30;
      uVar12 = ((uVar12 + 1) - iVar21) + iVar20;
      iVar21 = 0;
      pbVar16 = pbVar10 + 1;
      iVar19 = 0;
      png_ptr = local_b0;
      lVar18 = local_a8;
    }
    local_b0 = png_ptr;
    local_a8 = lVar18;
  } while ((2.2250738585072014e-308 < dVar22) && (uVar12 + iVar19 < iVar21 + uVar8));
  pbVar10 = pbVar16;
  if (local_98 + 1 < 4) {
    while (bVar6 = 0 < (int)local_98, local_98 = local_98 - 1, bVar6) {
      *pbVar10 = 0x30;
      pbVar10 = pbVar10 + 1;
    }
  }
  else {
    pbVar10 = pbVar16 + 1;
    *pbVar16 = 0x45;
                    /* Begin: lexical_block_0_2_1 - Disjoint
                       Unresolved local var: uint uexp_b10@[???] */
    if ((int)local_98 < 0) {
      pbVar16[1] = 0x2d;
      pbVar10 = pbVar16 + 2;
      uVar7 = (size - uVar12) - 2;
      uVar8 = -local_98;
      if (uVar8 == 0) goto LAB_0038ec50;
LAB_0038ebe8:
      uVar11 = 0;
      do {
        uVar12 = uVar11 + 1;
        local_94[uVar11] = (char)uVar8 + (char)(uVar8 / 10) * -10 | 0x30;
        bVar6 = 9 < uVar8;
        uVar8 = uVar8 / 10;
        uVar11 = uVar12;
      } while (bVar6);
    }
    else {
      uVar7 = (size - uVar12) - 1;
      uVar8 = local_98;
      if (local_98 != 0) goto LAB_0038ebe8;
LAB_0038ec50:
      uVar12 = 0;
    }
    auVar5 = _DAT_00814640;
    uVar15 = (ulong)uVar12;
    if (uVar7 <= uVar15) {
LAB_0038ed60:
                    /* WARNING: Subroutine does not return */
      png_error(png_ptr,"ASCII conversion buffer too small");
    }
    if (uVar12 == 0) goto LAB_0038ecd0;
    uVar7 = (ulong)(uVar12 - 1) + 1;
    pbVar16 = pbVar10;
    if (uVar7 < 0x20) {
LAB_0038ecac:
      iVar19 = -uVar12;
      pbVar13 = local_94 + (uVar12 - 1);
      do {
        iVar19 = iVar19 + 1;
        *pbVar16 = *pbVar13;
        pbVar16 = pbVar16 + 1;
        pbVar13 = pbVar13 + -1;
      } while (iVar19 != 0);
    }
    else {
      uVar8 = uVar12 & 0x1f;
      lVar14 = uVar7 - uVar8;
      if (lVar14 == 0) goto LAB_0038ecac;
      lVar3 = (ulong)(uVar12 - 1) + 1;
      if ((pbVar10 < local_94 + lVar3) && (local_94 < pbVar10 + lVar3)) goto LAB_0038ecac;
      uVar12 = uVar12 - (int)lVar14;
      pbVar16 = pbVar10 + lVar14;
      pbVar13 = pbVar10 + 0x10;
      uVar15 = uVar15 + 0xffffffff;
      do {
        uVar1 = uVar15 & 0xffffffff;
        lVar14 = lVar14 + -0x20;
        uVar15 = uVar15 - 0x20;
        auVar24 = a64_TBL(ZEXT816(0),*(undefined1 (*) [16])((long)&local_a8 + uVar1 + 5),auVar5);
        auVar25 = a64_TBL(ZEXT816(0),*(undefined1 (*) [16])(auStack_b3 + uVar1),auVar5);
        *(long *)(pbVar13 + -8) = auVar24._8_8_;
        *(long *)(pbVar13 + -0x10) = auVar24._0_8_;
        *(long *)(pbVar13 + 8) = auVar25._8_8_;
        *(long *)pbVar13 = auVar25._0_8_;
        pbVar13 = pbVar13 + 0x20;
      } while (lVar14 != 0);
      if (uVar8 != 0) goto LAB_0038ecac;
    }
    pbVar10 = pbVar10 + uVar7;
  }
LAB_0038ecd0:
  *pbVar10 = 0;
LAB_0038ecd4:
  if (*(long *)(lVar18 + 0x28) == local_88) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x38e720` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4018, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1 | `0x38e724` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xf, 4)` | Direct copy/assignment of a value |
| 2 | `0x38e728` | **CALLOTHER** | `(unique, 0x10000024, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 3 | `0x38e72c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x38e72c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100004a2, 4), (unique, 0x100004a6, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x38e72c` | **COPY** | `(unique, 0x100004a2, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 6 | `0x38e72c` | **COPY** | `(unique, 0x100004a6, 4)` | `(register, 0x4018, 4)` | Direct copy/assignment of a value |
| 7 | `0x38e730` | **INT_ADD** | `(unique, 0x1000068a, 8)` | `(unique, 0x10000024, 8), (const, 0x28, 8)` | Integer addition |
| 8 | `0x38e730` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x38e730` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000068a, 8)` | Type cast without changing bit representation |
| 10 | `0x38e734` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0xf, 4), (unique, 0x3b200, 4)` | Unsigned integer less-than (<) |
| 11 | `0x38e73c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 12 | `0x38e73c` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| 13 | `0x38e73c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x3b200, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x38e744` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x3b200, 4), (const, 0x5, 4)` | Integer addition |
| 15 | `0x38e744` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 16 | `0x38e75c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4010, 8), (register, 0x4040, 8)` | Unsigned integer less-than (<) |
| 17 | `0x38e75c` | **CBRANCH** | `` | `(ram, 0x38ed60, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 18 | `0x38e75c` | **COPY** | `(unique, 0x100005a6, 8)` | `(stack, 0xffffffffffffff58, 8)` | Direct copy/assignment of a value |
| 19 | `0x38e760` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 8), (const, 0x0, 8)` | Floating-point less-than |
| 20 | `0x38e764` | **CBRANCH** | `` | `(ram, 0x38e778, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 21 | `0x38e764` | **COPY** | `(unique, 0x1000052a, 8)` | `(unique, 0x10000692, 8)` | Direct copy/assignment of a value |
| 22 | `0x38e764` | **CAST** | `(unique, 0x10000692, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 23 | `0x38e76c` | **FLOAT_NEG** | `(register, 0x5100, 8)` | `(register, 0x5000, 8)` | Floating-point negation (unary minus) |
| 24 | `0x38e770` | **PTRADD** | `(unique, 0x1000069a, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x38e770` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (const, 0x2d, 1)` | Store value to memory address |
| 26 | `0x38e770` | **INDIRECT** | `(ram, 0x814640, 16)` | `(ram, 0x814640, 16), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x38e770` | **CAST** | `(register, 0x4098, 8)` | `(unique, 0x1000069a, 8)` | Type cast without changing bit representation |
| 28 | `0x38e774` | **INT_SUB** | `(register, 0x40a8, 8)` | `(register, 0x4010, 8), (const, 0x1, 8)` | Integer subtraction |
| 29 | `0x38e778` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(unique, 0x1000052a, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x38e778` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4010, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x38e778` | **MULTIEQUAL** | `(register, 0x5100, 8)` | `(register, 0x5000, 8), (register, 0x5100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x38e778` | **MULTIEQUAL** | `(ram, 0x814640, 16)` | `(ram, 0x814640, 16), (ram, 0x814640, 16)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x38e780` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x10000000000000, 8), (register, 0x5100, 8)` | Floating-point less-than-or-equal |
| 34 | `0x38e784` | **CBRANCH** | `` | `(ram, 0x38e80c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 35 | `0x38e794` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5100, 8), (const, 0x7fefffffffffffff, 8)` | Floating-point less-than-or-equal |
| 36 | `0x38e794` | **CBRANCH** | `` | `(ram, 0x38e80c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 37 | `0x38e798` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x38e7a0` | **CALL** | `` | `(ram, 0x32e830, 8), (register, 0x5100, 8), (unique, 0x100006a2, 8)` | Direct function call |
| 39 | `0x38e7a0` | **INDIRECT** | `(ram, 0x814640, 16)` | `(ram, 0x814640, 16), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x38e7a0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x38e7a0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x38e7a0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4048, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x38e7a0` | **CAST** | `(unique, 0x100006a2, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 44 | `0x38e7ac` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x4d, 4)` | Integer multiplication |
| 45 | `0x38e7b0` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x100006aa, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 46 | `0x38e7b0` | **CAST** | `(unique, 0x100006aa, 4)` | `(unique, 0x55e00, 4)` | Type cast without changing bit representation |
| 47 | `0x38e7b4` | **COPY** | `(stack, 0xffffffffffffff68, 4)` | `(unique, 0x26500, 4)` | Direct copy/assignment of a value |
| 48 | `0x38e7b8` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x100006ae, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 49 | `0x38e7b8` | **CBRANCH** | `` | `(ram, 0x38e840, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 50 | `0x38e7b8` | **CAST** | `(unique, 0x100006ae, 4)` | `(unique, 0x26500, 4)` | Type cast without changing bit representation |
| 51 | `0x38e7bc` | **COPY** | `(unique, 0x10000263, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 52 | `0x38e7cc` | **COPY** | `(register, 0x5020, 8)` | `(const, 0x4024000000000000, 8)` | Direct copy/assignment of a value |
| 53 | `0x38e7d0` | **COPY** | `(register, 0x5000, 8)` | `(const, 0x3ff0000000000000, 8)` | Direct copy/assignment of a value |
| 54 | `0x38e7d4` | **FLOAT_MULT** | `(register, 0x5040, 8)` | `(register, 0x5000, 8), (register, 0x5020, 8)` | Floating-point multiplication |
| 55 | `0x38e7d4` | **MULTIEQUAL** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x38e7d4` | **MULTIEQUAL** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (register, 0x5020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x38e7d4` | **MULTIEQUAL** | `(unique, 0x1000021a, 4)` | `(unique, 0x1000029d, 4), (unique, 0x26500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x38e7d8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x1000021e, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 59 | `0x38e7d8` | **INT_AND** | `(unique, 0x1000021e, 4)` | `(unique, 0x1000021a, 4), (const, 0x1, 4)` | Bitwise AND |
| 60 | `0x38e7dc` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x100006ba, 4), (const, 0x1, 4)` | Signed (arithmetic) right bit shift |
| 61 | `0x38e7dc` | **CAST** | `(unique, 0x100006ba, 4)` | `(unique, 0x1000021a, 4)` | Type cast without changing bit representation |
| 62 | `0x38e7e0` | **CBRANCH** | `` | `(ram, 0x38e7e4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 63 | `0x38e7e0` | **COPY** | `(unique, 0x10000532, 8)` | `(register, 0x5000, 8)` | Direct copy/assignment of a value |
| 64 | `0x38e7e0` | **COPY** | `(unique, 0x1000053a, 8)` | `(register, 0x5040, 8)` | Direct copy/assignment of a value |
| 65 | `0x38e7e4` | **MULTIEQUAL** | `(register, 0x5000, 8)` | `(unique, 0x10000532, 8), (unique, 0x1000053a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x38e7e8` | **FLOAT_MULT** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (register, 0x5020, 8)` | Floating-point multiplication |
| 67 | `0x38e7ec` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x0, 4), (unique, 0x100006be, 4)` | Signed integer less-than (<) |
| 68 | `0x38e7ec` | **CBRANCH** | `` | `(ram, 0x38e7d4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 69 | `0x38e7ec` | **CAST** | `(unique, 0x100006be, 4)` | `(unique, 0x26500, 4)` | Type cast without changing bit representation |
| 70 | `0x38e7f4` | **FLOAT_DIV** | `(register, 0x5020, 8)` | `(const, 0x3ff0000000000000, 8), (register, 0x5000, 8)` | Floating-point division |
| 71 | `0x38e7fc` | **CBRANCH** | `` | `(ram, 0x38e800, 1), (unique, 0x100002a2, 1)` | Conditional branch based on boolean condition |
| 72 | `0x38e7fc` | **COPY** | `(unique, 0x10000662, 8)` | `(register, 0x5000, 8)` | Direct copy/assignment of a value |
| 73 | `0x38e7fc` | **COPY** | `(unique, 0x1000066a, 8)` | `(register, 0x5020, 8)` | Direct copy/assignment of a value |
| 74 | `0x38e800` | **FLOAT_LESSEQUAL** | `(unique, 0x1000046e, 1)` | `(const, 0x10000000000000, 8), (unique, 0x10000466, 8)` | Floating-point less-than-or-equal |
| 75 | `0x38e804` | **CBRANCH** | `` | `(ram, 0x38e868, 1), (unique, 0x1000046e, 1)` | Conditional branch based on boolean condition |
| 76 | `0x38e804` | **MULTIEQUAL** | `(unique, 0x10000466, 8)` | `(unique, 0x1000065a, 8), (unique, 0x10000662, 8), (unique, 0x1000066a...` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x38e804` | **MULTIEQUAL** | `(unique, 0x1000046f, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x38e80c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5100, 8), (const, 0x10000000000000, 8)` | Floating-point less-than |
| 79 | `0x38e810` | **CBRANCH** | `` | `(ram, 0x38e82c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 80 | `0x38e818` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x38e820` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000482, 8), (const, 0x69, 1)` | Store value to memory address |
| 82 | `0x38e820` | **INDIRECT** | `(ram, 0x814640, 16)` | `(ram, 0x814640, 16), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x38e820` | **PTRADD** | `(unique, 0x10000482, 8)` | `(register, 0x4098, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 84 | `0x38e820` | **PTRADD** | `(unique, 0x1000048a, 8)` | `(register, 0x4098, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 85 | `0x38e820` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000048a, 8), (const, 0x6e, 1)` | Store value to memory address |
| 86 | `0x38e824` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4098, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x38e824` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x66, 1)` | Store value to memory address |
| 88 | `0x38e824` | **INDIRECT** | `(ram, 0x814640, 16)` | `(ram, 0x814640, 16), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x38e828` | **BRANCH** | `` | `(ram, 0x38e838, 1)` | Unconditional jump to target address |
| 90 | `0x38e830` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 91 | `0x38e834` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4098, 8), (const, 0x30, 1)` | Store value to memory address |
| 92 | `0x38e834` | **INDIRECT** | `(ram, 0x814640, 16)` | `(ram, 0x814640, 16), (const, 0x6ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x38e838` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x0, 1)` | Store value to memory address |
| 94 | `0x38e838` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x38e838` | **INDIRECT** | `(ram, 0x814640, 16)` | `(ram, 0x814640, 16), (const, 0x69f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x38e838` | **MULTIEQUAL** | `(ram, 0x814640, 16)` | `(ram, 0x814640, 16), (ram, 0x814640, 16)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x38e83c` | **BRANCH** | `` | `(ram, 0x38ecd4, 1)` | Unconditional jump to target address |
| 98 | `0x38e844` | **COPY** | `(register, 0x5000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 99 | `0x38e848` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x100006b2, 4), (const, 0xfffffecd, 4)` | Signed integer less-than (<) |
| 100 | `0x38e848` | **CBRANCH** | `` | `(ram, 0x38e870, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 101 | `0x38e848` | **CAST** | `(unique, 0x100006b2, 4)` | `(unique, 0x26500, 4)` | Type cast without changing bit representation |
| 102 | `0x38e84c` | **INT_2COMP** | `(unique, 0x56900, 4)` | `(unique, 0x26500, 4)` | Two's complement negation (unary minus) |
| 103 | `0x38e850` | **COPY** | `(unique, 0x10000262, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 104 | `0x38e858` | **INT_SLESS** | `(unique, 0x100002a1, 1)` | `(unique, 0x100006b6, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 105 | `0x38e858` | **CBRANCH** | `` | `(ram, 0x38e7cc, 1), (unique, 0x100002a1, 1)` | Conditional branch based on boolean condition |
| 106 | `0x38e858` | **MULTIEQUAL** | `(unique, 0x1000029d, 4)` | `(unique, 0x56900, 4), (unique, 0x26500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x38e858` | **MULTIEQUAL** | `(unique, 0x100002a2, 1)` | `(unique, 0x10000262, 1), (unique, 0x10000263, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x38e858` | **CAST** | `(unique, 0x100006b6, 4)` | `(unique, 0x1000029d, 4)` | Type cast without changing bit representation |
| 109 | `0x38e85c` | **COPY** | `(register, 0x5000, 8)` | `(const, 0x3ff0000000000000, 8)` | Direct copy/assignment of a value |
| 110 | `0x38e868` | **FLOAT_LESSEQUAL** | `(unique, 0x10000351, 1)` | `(register, 0x5100, 8), (unique, 0x10000349, 8)` | Floating-point less-than-or-equal |
| 111 | `0x38e86c` | **CBRANCH** | `` | `(ram, 0x38e918, 1), (unique, 0x10000351, 1)` | Conditional branch based on boolean condition |
| 112 | `0x38e86c` | **MULTIEQUAL** | `(unique, 0x10000349, 8)` | `(unique, 0x10000466, 8), (register, 0x5000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x38e86c` | **MULTIEQUAL** | `(unique, 0x10000352, 4)` | `(unique, 0x1000046f, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x38e87c` | **COPY** | `(stack, 0xffffffffffffff68, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 115 | `0x38e880` | **COPY** | `(register, 0x5000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 116 | `0x38e888` | **MULTIEQUAL** | `(register, 0x5000, 8)` | `(unique, 0x10000466, 8), (unique, 0x10000349, 8), (register, 0x5000, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x38e888` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(unique, 0x1000046f, 4), (unique, 0x10000352, 4), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x38e88c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1, 4)` | Integer addition |
| 119 | `0x38e890` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x100006c2, 4), (const, 0xffffffff, 4)` | Signed integer less-than (<) |
| 120 | `0x38e890` | **CBRANCH** | `` | `(ram, 0x38e8a8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 121 | `0x38e890` | **CAST** | `(unique, 0x100006c2, 4)` | `(stack, 0xffffffffffffff68, 4)` | Type cast without changing bit representation |
| 122 | `0x38e898` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(const, 0xfffffecb, 4), (unique, 0x100006c6, 4)` | Signed integer less-than (<) |
| 123 | `0x38e898` | **CBRANCH** | `` | `(ram, 0x38e87c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 124 | `0x38e898` | **CAST** | `(unique, 0x100006c6, 4)` | `(stack, 0xffffffffffffff68, 4)` | Type cast without changing bit representation |
| 125 | `0x38e89c` | **INT_NEGATE** | `(unique, 0x56300, 4)` | `(stack, 0xffffffffffffff68, 4)` | Bitwise NOT (one's complement) |
| 126 | `0x38e8a0` | **COPY** | `(unique, 0x10000278, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 127 | `0x38e8a4` | **BRANCH** | `` | `(ram, 0x38e8b0, 1)` | Unconditional jump to target address |
| 128 | `0x38e8a4` | **COPY** | `(unique, 0x10000562, 4)` | `(unique, 0x56300, 4)` | Direct copy/assignment of a value |
| 129 | `0x38e8a8` | **COPY** | `(unique, 0x10000277, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 130 | `0x38e8ac` | **COPY** | `(unique, 0x10000566, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 131 | `0x38e8b0` | **MULTIEQUAL** | `(unique, 0x100000c4, 4)` | `(unique, 0x10000562, 4), (unique, 0x10000566, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x38e8b0` | **MULTIEQUAL** | `(unique, 0x10000275, 1)` | `(unique, 0x10000278, 1), (unique, 0x10000277, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x38e8b4` | **COPY** | `(register, 0x5020, 8)` | `(const, 0x3ff0000000000000, 8)` | Direct copy/assignment of a value |
| 134 | `0x38e8b8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x100006ca, 4)` | Signed integer less-than (<) |
| 135 | `0x38e8b8` | **CBRANCH** | `` | `(ram, 0x38e8f4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 136 | `0x38e8b8` | **CAST** | `(unique, 0x100006ca, 4)` | `(unique, 0x100000c4, 4)` | Type cast without changing bit representation |
| 137 | `0x38e8bc` | **COPY** | `(register, 0x5060, 8)` | `(const, 0x3ff0000000000000, 8)` | Direct copy/assignment of a value |
| 138 | `0x38e8c0` | **COPY** | `(register, 0x5040, 8)` | `(const, 0x4024000000000000, 8)` | Direct copy/assignment of a value |
| 139 | `0x38e8c4` | **FLOAT_MULT** | `(register, 0x50a0, 8)` | `(register, 0x5060, 8), (register, 0x5080, 8)` | Floating-point multiplication |
| 140 | `0x38e8c4` | **MULTIEQUAL** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (register, 0x5060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x38e8c4` | **MULTIEQUAL** | `(register, 0x5080, 8)` | `(register, 0x5040, 8), (register, 0x5080, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x38e8c4` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(unique, 0x100000c4, 4), (unique, 0x26500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x38e8c8` | **INT_AND** | `(unique, 0x7e200, 4)` | `(register, 0x4058, 4), (const, 0x1, 4)` | Bitwise AND |
| 144 | `0x38e8c8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 145 | `0x38e8cc` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x100006ce, 4), (const, 0x1, 4)` | Signed (arithmetic) right bit shift |
| 146 | `0x38e8cc` | **CAST** | `(unique, 0x100006ce, 4)` | `(register, 0x4058, 4)` | Type cast without changing bit representation |
| 147 | `0x38e8d0` | **CBRANCH** | `` | `(ram, 0x38e8d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 148 | `0x38e8d0` | **COPY** | `(unique, 0x10000552, 8)` | `(register, 0x5060, 8)` | Direct copy/assignment of a value |
| 149 | `0x38e8d0` | **COPY** | `(unique, 0x1000055a, 8)` | `(register, 0x50a0, 8)` | Direct copy/assignment of a value |
| 150 | `0x38e8d4` | **MULTIEQUAL** | `(register, 0x5060, 8)` | `(unique, 0x10000552, 8), (unique, 0x1000055a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x38e8d8` | **FLOAT_MULT** | `(register, 0x5080, 8)` | `(register, 0x5080, 8), (register, 0x5080, 8)` | Floating-point multiplication |
| 152 | `0x38e8dc` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x0, 4), (unique, 0x100006d2, 4)` | Signed integer less-than (<) |
| 153 | `0x38e8dc` | **CBRANCH** | `` | `(ram, 0x38e8c4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 154 | `0x38e8dc` | **CAST** | `(unique, 0x100006d2, 4)` | `(unique, 0x26500, 4)` | Type cast without changing bit representation |
| 155 | `0x38e8e0` | **FLOAT_DIV** | `(register, 0x5080, 8)` | `(const, 0x3ff0000000000000, 8), (register, 0x5060, 8)` | Floating-point division |
| 156 | `0x38e8e8` | **CBRANCH** | `` | `(ram, 0x38e8ec, 1), (unique, 0x10000275, 1)` | Conditional branch based on boolean condition |
| 157 | `0x38e8e8` | **COPY** | `(unique, 0x10000542, 8)` | `(register, 0x5060, 8)` | Direct copy/assignment of a value |
| 158 | `0x38e8e8` | **COPY** | `(unique, 0x1000054a, 8)` | `(register, 0x5080, 8)` | Direct copy/assignment of a value |
| 159 | `0x38e8ec` | **MULTIEQUAL** | `(register, 0x5060, 8)` | `(unique, 0x10000542, 8), (unique, 0x1000054a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x38e8f0` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x7fefffffffffffff, 8), (register, 0x5060, 8)` | Floating-point less-than |
| 161 | `0x38e8f0` | **CBRANCH** | `` | `(ram, 0x38e918, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 162 | `0x38e8f4` | **MULTIEQUAL** | `(register, 0x5060, 8)` | `(register, 0x5020, 8), (register, 0x5060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x38e900` | **COPY** | `(stack, 0xffffffffffffff68, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 164 | `0x38e904` | **COPY** | `(unique, 0x1000065a, 8)` | `(register, 0x5060, 8)` | Direct copy/assignment of a value |
| 165 | `0x38e918` | **FLOAT_DIV** | `(register, 0x5000, 8)` | `(register, 0x5100, 8), (register, 0x5000, 8)` | Floating-point division |
| 166 | `0x38e918` | **MULTIEQUAL** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (unique, 0x10000349, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x38e918` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (unique, 0x10000352, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x38e920` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3ff0000000000000, 8), (register, 0x5000, 8)` | Floating-point less-than-or-equal |
| 169 | `0x38e924` | **CBRANCH** | `` | `(ram, 0x38e940, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 170 | `0x38e92c` | **FLOAT_DIV** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (const, 0x4024000000000000, 8)` | Floating-point division |
| 171 | `0x38e92c` | **MULTIEQUAL** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x38e92c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x22f00, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x38e930` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3ff0000000000000, 8), (register, 0x5000, 8)` | Floating-point less-than-or-equal |
| 174 | `0x38e934` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 175 | `0x38e938` | **CBRANCH** | `` | `(ram, 0x38e92c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 176 | `0x38e93c` | **COPY** | `(stack, 0xffffffffffffff68, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 177 | `0x38e940` | **INT_LESS** | `(register, 0x105, 1)` | `(stack, 0xffffffffffffff68, 4), (const, 0xfffffffe, 4)` | Unsigned integer less-than (<) |
| 178 | `0x38e940` | **MULTIEQUAL** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x38e940` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x38e944` | **COPY** | `(stack, 0xffffffffffffff50, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 181 | `0x38e944` | **COPY** | `(stack, 0xffffffffffffff58, 8)` | `(unique, 0x10000024, 8)` | Direct copy/assignment of a value |
| 182 | `0x38e948` | **CBRANCH** | `` | `(ram, 0x38e958, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 183 | `0x38e94c` | **INT_2COMP** | `(unique, 0x56900, 4)` | `(stack, 0xffffffffffffff68, 4)` | Two's complement negation (unary minus) |
| 184 | `0x38e950` | **COPY** | `(stack, 0xffffffffffffff68, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 185 | `0x38e954` | **BRANCH** | `` | `(ram, 0x38e95c, 1)` | Unconditional jump to target address |
| 186 | `0x38e958` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 187 | `0x38e95c` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x56900, 4), (register, 0x40b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x38e95c` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 189 | `0x38e95c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x38e97c` | **BRANCH** | `` | `(ram, 0x38e9c8, 1)` | Unconditional jump to target address |
| 191 | `0x38e97c` | **COPY** | `(unique, 0x100005be, 8)` | `(stack, 0xffffffffffffff58, 8)` | Direct copy/assignment of a value |
| 192 | `0x38e97c` | **COPY** | `(unique, 0x100005ce, 4)` | `(register, 0x40b0, 4)` | Direct copy/assignment of a value |
| 193 | `0x38e980` | **PTRADD** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 194 | `0x38e980` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 195 | `0x38e984` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x49f00, 1), (const, 0x2e, 1)` | Integer inequality comparison (!=) |
| 196 | `0x38e988` | **CBRANCH** | `` | `(ram, 0x38e9a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 197 | `0x38e98c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 198 | `0x38e990` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 199 | `0x38e994` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8)` | Integer addition |
| 200 | `0x38e998` | **COPY** | `(stack, 0xffffffffffffff60, 8)` | `(const, 0x3ff0000000000000, 8)` | Direct copy/assignment of a value |
| 201 | `0x38e9a0` | **COPY** | `(register, 0x5000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 202 | `0x38e9a4` | **BRANCH** | `` | `(ram, 0x38eb38, 1)` | Unconditional jump to target address |
| 203 | `0x38e9ac` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x38e9ac` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 205 | `0x38e9ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x38e9b4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff68, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 207 | `0x38e9b8` | **COPY** | `(register, 0x5000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 208 | `0x38e9bc` | **COPY** | `(stack, 0xffffffffffffff60, 8)` | `(const, 0x3ff0000000000000, 8)` | Direct copy/assignment of a value |
| 209 | `0x38e9c0` | **CBRANCH** | `` | `(ram, 0x38eb28, 1), (unique, 0x100003dd, 1)` | Conditional branch based on boolean condition |
| 210 | `0x38e9c0` | **MULTIEQUAL** | `(unique, 0x100003dd, 1)` | `(register, 0x108, 1), (unique, 0x10000356, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x38e9c0` | **MULTIEQUAL** | `(unique, 0x100003de, 8)` | `(register, 0x5000, 8), (register, 0x5000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x38e9c0` | **MULTIEQUAL** | `(unique, 0x100003e6, 8)` | `(unique, 0x10000636, 8), (unique, 0x10000358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x38e9c0` | **MULTIEQUAL** | `(unique, 0x100003ee, 8)` | `(register, 0x40a8, 8), (unique, 0x10000360, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x38e9c0` | **MULTIEQUAL** | `(unique, 0x100003f6, 4)` | `(register, 0x40b0, 4), (register, 0x40b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x38e9c0` | **MULTIEQUAL** | `(unique, 0x100003fa, 4)` | `(register, 0x40a0, 4), (register, 0x40a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x38e9c0` | **MULTIEQUAL** | `(unique, 0x10000402, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x38e9c0` | **MULTIEQUAL** | `(unique, 0x1000040a, 16)` | `(ram, 0x814640, 16), (unique, 0x1000036c, 16)` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x38e9c0` | **MULTIEQUAL** | `(unique, 0x1000041a, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x38e9c0` | **MULTIEQUAL** | `(unique, 0x10000422, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x38e9c0` | **MULTIEQUAL** | `(unique, 0x1000042a, 4)` | `(stack, 0xffffffffffffff68, 4), (unique, 0x1000037c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x38e9c0` | **MULTIEQUAL** | `(unique, 0x1000042e, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x38e9c0` | **MULTIEQUAL** | `(unique, 0x10000436, 4)` | `(register, 0x40d8, 4), (register, 0x40d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x38e9c0` | **COPY** | `(unique, 0x10000512, 8)` | `(unique, 0x100003e6, 8)` | Direct copy/assignment of a value |
| 224 | `0x38e9c0` | **COPY** | `(unique, 0x10000636, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 225 | `0x38e9c8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b0, 4), (const, 0x1, 4)` | Integer addition |
| 226 | `0x38e9c8` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (unique, 0x10000380, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x38e9c8` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x1000038d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x38e9c8` | **MULTIEQUAL** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (unique, 0x10000395, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x38e9c8` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (unique, 0x1000039d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x38e9c8` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (unique, 0x10000388, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x38e9c8` | **MULTIEQUAL** | `(ram, 0x814640, 16)` | `(ram, 0x814640, 16), (unique, 0x100003a1, 16)` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x38e9c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (unique, 0x1000067a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x38e9c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(unique, 0x100005be, 8), (unique, 0x10000682, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x38e9c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (unique, 0x100003c1, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x38e9c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (unique, 0x100003c9, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x38e9c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (unique, 0x100003cd, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x38e9c8` | **MULTIEQUAL** | `(register, 0x40d8, 4)` | `(unique, 0x100005ce, 4), (unique, 0x100003d5, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x38e9cc` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x22f00, 4), (register, 0x40a0, 4)` | Integer addition |
| 239 | `0x38e9d0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40d8, 4), (unique, 0x3b200, 4)` | Integer addition |
| 240 | `0x38e9d4` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23d00, 4), (unique, 0x23d00, 4)` | Unsigned integer less-than (<) |
| 241 | `0x38e9d8` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (const, 0x4024000000000000, 8)` | Floating-point multiplication |
| 242 | `0x38e9dc` | **CBRANCH** | `` | `(ram, 0x38e9f0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 243 | `0x38e9dc` | **COPY** | `(unique, 0x10000672, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 244 | `0x38e9e0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x38e9e4` | **CALL** | `(register, 0x5000, 8)` | `(ram, 0x3191a0, 8), (register, 0x5000, 8), (unique, 0x23700, 8)` | Direct function call |
| 246 | `0x38e9e4` | **INDIRECT** | `(ram, 0x814640, 16)` | `(ram, 0x814640, 16), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x38e9e4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x38e9e4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x38e9e4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x38e9e4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x38e9e4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x38e9ec` | **BRANCH** | `` | `(ram, 0x38eab8, 1)` | Unconditional jump to target address |
| 253 | `0x38e9f0` | **FLOAT_ADD** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (const, 0x3fe0000000000000, 8)` | Floating-point addition |
| 254 | `0x38e9f4` | **TRUNC** | `(unique, 0x100006d6, 8)` | `(register, 0x5000, 8)` | P-code operation |
| 255 | `0x38e9f4` | **CAST** | `(register, 0x5020, 8)` | `(unique, 0x100006d6, 8)` | Type cast without changing bit representation |
| 256 | `0x38e9fc` | **COPY** | `(register, 0x5000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 257 | `0x38ea00` | **COPY** | `(stack, 0xffffffffffffff60, 8)` | `(register, 0x5020, 8)` | Direct copy/assignment of a value |
| 258 | `0x38ea04` | **CBRANCH** | `` | `(ram, 0x38eab8, 1), (unique, 0x10000252, 1)` | Conditional branch based on boolean condition |
| 259 | `0x38ea04` | **FLOAT_LESSEQUAL** | `(unique, 0x10000252, 1)` | `(register, 0x5020, 8), (const, 0x4022000000000000, 8)` | Floating-point less-than-or-equal |
| 260 | `0x38ea08` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x40b0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 261 | `0x38ea08` | **CBRANCH** | `` | `(ram, 0x38ea28, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 262 | `0x38ea0c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40a0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 263 | `0x38ea14` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40b0, 4), (const, 0xffffffff, 4)` | Integer addition |
| 264 | `0x38ea18` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x40d8, 4), (register, 0x4040, 4)` | Integer subtraction |
| 265 | `0x38ea18` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 266 | `0x38ea1c` | **COPY** | `(register, 0x5000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 267 | `0x38ea20` | **COPY** | `(stack, 0xffffffffffffff60, 8)` | `(const, 0x3ff0000000000000, 8)` | Direct copy/assignment of a value |
| 268 | `0x38ea24` | **BRANCH** | `` | `(ram, 0x38ead8, 1)` | Unconditional jump to target address |
| 269 | `0x38ea24` | **COPY** | `(unique, 0x10000656, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 270 | `0x38ea28` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x40a0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 271 | `0x38ea28` | **CBRANCH** | `` | `(ram, 0x38eaa0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 272 | `0x38ea28` | **COPY** | `(unique, 0x1000056e, 4)` | `(stack, 0xffffffffffffff68, 4)` | Direct copy/assignment of a value |
| 273 | `0x38ea28` | **COPY** | `(unique, 0x10000576, 4)` | `(register, 0x40a0, 4)` | Direct copy/assignment of a value |
| 274 | `0x38ea34` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(unique, 0x100004ea, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 275 | `0x38ea34` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 276 | `0x38ea34` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x1000056a, 4), (unique, 0x1000056e, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x38ea34` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(unique, 0x10000572, 4), (unique, 0x10000576, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x38ea34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x38ea38` | **PTRADD** | `(register, 0x4058, 8)` | `(register, 0x4098, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 280 | `0x38ea38` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 281 | `0x38ea38` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x49f00, 1)` | Zero-extend integer to a larger bit-width |
| 282 | `0x38ea3c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 283 | `0x38ea40` | **CBRANCH** | `` | `(ram, 0x38ea50, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 284 | `0x38ea44` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer addition |
| 285 | `0x38ea48` | **COPY** | `(stack, 0xffffffffffffff68, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 286 | `0x38ea4c` | **BRANCH** | `` | `(ram, 0x38ea70, 1)` | Unconditional jump to target address |
| 287 | `0x38ea50` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49f00, 1), (const, 0x2e, 1)` | Integer equality comparison (==) |
| 288 | `0x38ea54` | **CBRANCH** | `` | `(ram, 0x38ea6c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 289 | `0x38ea58` | **PTRADD** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 290 | `0x38ea58` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 291 | `0x38ea5c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8)` | Integer addition |
| 292 | `0x38ea60` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 293 | `0x38ea64` | **COPY** | `(stack, 0xffffffffffffff68, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 294 | `0x38ea68` | **BRANCH** | `` | `(ram, 0x38ea74, 1)` | Unconditional jump to target address |
| 295 | `0x38ea6c` | **COPY** | `(register, 0x4048, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 296 | `0x38ea74` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4050, 4), (const, 0x2f, 4)` | Integer subtraction |
| 297 | `0x38ea74` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4058, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 298 | `0x38ea74` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x23700, 8), (register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 299 | `0x38ea74` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x22f00, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 300 | `0x38ea74` | **MULTIEQUAL** | `(unique, 0x49f00, 1)` | `(unique, 0x49f00, 1), (unique, 0x49f00, 1), (unique, 0x49f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 301 | `0x38ea74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 302 | `0x38ea78` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x40a0, 4), (const, 0x1, 4)` | Integer subtraction |
| 303 | `0x38ea7c` | **INT2FLOAT** | `(register, 0x5020, 8)` | `(unique, 0x100006de, 4)` | P-code operation |
| 304 | `0x38ea7c` | **CAST** | `(unique, 0x100006de, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 305 | `0x38ea80` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x38, 4), (register, 0x4050, 4)` | Unsigned integer less-than (<) |
| 306 | `0x38ea84` | **COPY** | `(stack, 0xffffffffffffff60, 8)` | `(register, 0x5020, 8)` | Direct copy/assignment of a value |
| 307 | `0x38ea88` | **CBRANCH** | `` | `(ram, 0x38ea98, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 308 | `0x38ea8c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40a0, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 309 | `0x38ea94` | **CBRANCH** | `` | `(ram, 0x38ea34, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 310 | `0x38ea94` | **COPY** | `(unique, 0x100004ea, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 311 | `0x38ea94` | **COPY** | `(unique, 0x1000056a, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 312 | `0x38ea94` | **COPY** | `(unique, 0x10000572, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 313 | `0x38ea98` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4050, 4), (const, 0x39, 4)` | Unsigned integer less-than (<) |
| 314 | `0x38ea9c` | **CBRANCH** | `` | `(ram, 0x38eab8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 315 | `0x38eaa0` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(unique, 0x10000672, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 316 | `0x38eaa0` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 317 | `0x38eaa0` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 318 | `0x38eaa0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 319 | `0x38eaa4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff68, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 320 | `0x38eaa8` | **CBRANCH** | `` | `(ram, 0x38e980, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 321 | `0x38eaac` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1, 4)` | Integer addition |
| 322 | `0x38eab0` | **COPY** | `(stack, 0xffffffffffffff68, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 323 | `0x38eab4` | **BRANCH** | `` | `(ram, 0x38e9ac, 1)` | Unconditional jump to target address |
| 324 | `0x38eab8` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(unique, 0x10000672, 8), (unique, 0x10000672, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 325 | `0x38eab8` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 326 | `0x38eab8` | **MULTIEQUAL** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5000, 8), (register, 0x5000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 327 | `0x38eab8` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (register, 0x40a0, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 328 | `0x38eab8` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(stack, 0xffffffffffffff60, 8), (const, 0x0, 8)` | Floating-point inequality comparison |
| 329 | `0x38eab8` | **MULTIEQUAL** | `(ram, 0x814640, 16)` | `(ram, 0x814640, 16), (ram, 0x814640, 16), (ram, 0x814640, 16)` | SSA phi-node: merge values from multiple control-flow paths |
| 330 | `0x38eab8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 331 | `0x38eab8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 332 | `0x38eab8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 333 | `0x38eab8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 334 | `0x38eab8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 335 | `0x38eabc` | **CBRANCH** | `` | `(ram, 0x38ead8, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 336 | `0x38eabc` | **COPY** | `(unique, 0x100005da, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 337 | `0x38eabc` | **COPY** | `(unique, 0x10000652, 4)` | `(register, 0x40b0, 4)` | Direct copy/assignment of a value |
| 338 | `0x38eac0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40a0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 339 | `0x38eac4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 340 | `0x38eac4` | **INT_ADD** | `(unique, 0x34700, 4)` | `(register, 0x40d8, 4), (const, 0x1, 4)` | Integer addition |
| 341 | `0x38eac4` | **COPY** | `(unique, 0x100005fe, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 342 | `0x38eac4` | **COPY** | `(unique, 0x1000060e, 8)` | `(stack, 0xffffffffffffff50, 8)` | Direct copy/assignment of a value |
| 343 | `0x38eac4` | **COPY** | `(unique, 0x10000626, 8)` | `(stack, 0xffffffffffffff58, 8)` | Direct copy/assignment of a value |
| 344 | `0x38eadc` | **INT_NOTEQUAL** | `(unique, 0x10000356, 1)` | `(unique, 0x1000037c, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 345 | `0x38eae4` | **INT_NOTEQUAL** | `(unique, 0x10000357, 1)` | `(unique, 0x10000368, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 346 | `0x38eae4` | **CBRANCH** | `` | `(ram, 0x38eb20, 1), (unique, 0x10000357, 1)` | Conditional branch based on boolean condition |
| 347 | `0x38eae4` | **MULTIEQUAL** | `(unique, 0x10000358, 8)` | `(unique, 0x100005d2, 8), (unique, 0x100005da, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 348 | `0x38eae4` | **MULTIEQUAL** | `(unique, 0x10000360, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 349 | `0x38eae4` | **MULTIEQUAL** | `(unique, 0x10000368, 4)` | `(unique, 0x78c00, 4), (register, 0x40b0, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 350 | `0x38eae4` | **MULTIEQUAL** | `(unique, 0x1000036c, 16)` | `(ram, 0x814640, 16), (ram, 0x814640, 16), (ram, 0x814640, 16)` | SSA phi-node: merge values from multiple control-flow paths |
| 351 | `0x38eae4` | **MULTIEQUAL** | `(unique, 0x1000037c, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 352 | `0x38eae4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 353 | `0x38eae4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 354 | `0x38eae4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 355 | `0x38eae4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 356 | `0x38eae4` | **MULTIEQUAL** | `(register, 0x40d8, 4)` | `(register, 0x40d8, 4), (register, 0x40d8, 4), (unique, 0x79a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 357 | `0x38eae4` | **MULTIEQUAL** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5000, 8), (register, 0x5000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 358 | `0x38eae4` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x1000064e, 4), (unique, 0x10000652, 4), (unique, 0x10000656...` | SSA phi-node: merge values from multiple control-flow paths |
| 359 | `0x38eae4` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 360 | `0x38eaec` | **CBRANCH** | `` | `(ram, 0x38eb08, 1), (unique, 0x10000356, 1)` | Conditional branch based on boolean condition |
| 361 | `0x38eaec` | **COPY** | `(unique, 0x10000522, 8)` | `(unique, 0x10000358, 8)` | Direct copy/assignment of a value |
| 362 | `0x38eaf0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x1000037c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 363 | `0x38eaf0` | **CBRANCH** | `` | `(ram, 0x38eb00, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 364 | `0x38eaf4` | **PTRADD** | `(register, 0x4098, 8)` | `(unique, 0x10000358, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 365 | `0x38eaf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000358, 8), (const, 0x2e, 1)` | Store value to memory address |
| 366 | `0x38eaf4` | **INDIRECT** | `(ram, 0x814640, 16)` | `(unique, 0x1000036c, 16), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x38eafc` | **INT_SUB** | `(register, 0x40a8, 8)` | `(unique, 0x10000360, 8), (const, 0x1, 8)` | Integer subtraction |
| 368 | `0x38eb00` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x1000037c, 4), (const, 0x1, 4)` | Integer subtraction |
| 369 | `0x38eb00` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(unique, 0x10000522, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 370 | `0x38eb00` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x10000360, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 371 | `0x38eb00` | **MULTIEQUAL** | `(ram, 0x814640, 16)` | `(unique, 0x1000036c, 16), (ram, 0x814640, 16)` | SSA phi-node: merge values from multiple control-flow paths |
| 372 | `0x38eb04` | **COPY** | `(stack, 0xffffffffffffff68, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 373 | `0x38eb08` | **PTRADD** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 374 | `0x38eb08` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4098, 8), (const, 0x30, 1)` | Store value to memory address |
| 375 | `0x38eb08` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(unique, 0x10000522, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 376 | `0x38eb08` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x10000360, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 377 | `0x38eb08` | **INDIRECT** | `(ram, 0x814640, 16)` | `(ram, 0x814640, 16), (const, 0x4df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x38eb08` | **MULTIEQUAL** | `(ram, 0x814640, 16)` | `(unique, 0x1000036c, 16), (ram, 0x814640, 16)` | SSA phi-node: merge values from multiple control-flow paths |
| 379 | `0x38eb08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(unique, 0x1000037c, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 380 | `0x38eb10` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x10000368, 4), (const, 0xffffffff, 4)` | Integer addition |
| 381 | `0x38eb1c` | **COPY** | `(unique, 0x100005d2, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 382 | `0x38eb1c` | **COPY** | `(unique, 0x1000064e, 4)` | `(register, 0x40b0, 4)` | Direct copy/assignment of a value |
| 383 | `0x38eb28` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x1000042a, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 384 | `0x38eb28` | **CBRANCH** | `` | `(ram, 0x38eb38, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 385 | `0x38eb2c` | **PTRADD** | `(register, 0x4098, 8)` | `(unique, 0x100003e6, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 386 | `0x38eb2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003e6, 8), (const, 0x2e, 1)` | Store value to memory address |
| 387 | `0x38eb2c` | **INDIRECT** | `(ram, 0x814640, 16)` | `(unique, 0x1000040a, 16), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x38eb34` | **INT_SUB** | `(register, 0x40a8, 8)` | `(unique, 0x100003ee, 8), (const, 0x1, 8)` | Integer subtraction |
| 389 | `0x38eb38` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer subtraction |
| 390 | `0x38eb38` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(unique, 0x10000512, 8), (register, 0x4098, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 391 | `0x38eb38` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x100003ee, 8), (register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 392 | `0x38eb38` | **MULTIEQUAL** | `(register, 0x5000, 8)` | `(unique, 0x100003de, 8), (unique, 0x100003de, 8), (register, 0x5000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 393 | `0x38eb38` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x100003f6, 4), (unique, 0x100003f6, 4), (register, 0x40b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 394 | `0x38eb38` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(unique, 0x100003fa, 4), (unique, 0x100003fa, 4), (register, 0x40a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 395 | `0x38eb38` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x1000042a, 4), (unique, 0x1000042a, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 396 | `0x38eb38` | **MULTIEQUAL** | `(register, 0x40d8, 4)` | `(unique, 0x10000436, 4), (unique, 0x10000436, 4), (register, 0x40d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 397 | `0x38eb38` | **MULTIEQUAL** | `(ram, 0x814640, 16)` | `(unique, 0x1000040a, 16), (ram, 0x814640, 16), (ram, 0x814640, 16)` | SSA phi-node: merge values from multiple control-flow paths |
| 398 | `0x38eb38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(unique, 0x1000041a, 8), (unique, 0x1000041a, 8), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 399 | `0x38eb38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(unique, 0x10000422, 8), (unique, 0x10000422, 8), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 400 | `0x38eb38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(unique, 0x10000402, 8), (unique, 0x10000402, 8), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 401 | `0x38eb38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(unique, 0x1000042e, 8), (unique, 0x1000042e, 8), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 402 | `0x38eb40` | **COPY** | `(stack, 0xffffffffffffff68, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 403 | `0x38eb44` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(unique, 0x10000512, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 404 | `0x38eb44` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x100003ee, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 405 | `0x38eb44` | **MULTIEQUAL** | `(register, 0x5000, 8)` | `(unique, 0x100003de, 8), (register, 0x5000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 406 | `0x38eb44` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(unique, 0x100003fa, 4), (register, 0x40a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 407 | `0x38eb44` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x100003f6, 4), (register, 0x40b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 408 | `0x38eb44` | **MULTIEQUAL** | `(register, 0x40d8, 4)` | `(unique, 0x10000436, 4), (register, 0x40d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 409 | `0x38eb44` | **MULTIEQUAL** | `(ram, 0x814640, 16)` | `(unique, 0x1000040a, 16), (ram, 0x814640, 16)` | SSA phi-node: merge values from multiple control-flow paths |
| 410 | `0x38eb44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(unique, 0x1000041a, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 411 | `0x38eb44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(unique, 0x10000422, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 412 | `0x38eb44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(unique, 0x10000402, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 413 | `0x38eb44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(unique, 0x1000042a, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 414 | `0x38eb44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(unique, 0x1000042e, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 415 | `0x38eb48` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a0, 4), (const, 0x1, 4)` | Integer addition |
| 416 | `0x38eb4c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x22f00, 4), (register, 0x40d8, 4)` | Integer subtraction |
| 417 | `0x38eb50` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 418 | `0x38eb54` | **TRUNC** | `(register, 0x4050, 4)` | `(stack, 0xffffffffffffff60, 8)` | P-code operation |
| 419 | `0x38eb58` | **INT_ADD** | `(unique, 0x74800, 1)` | `(unique, 0x1000024a, 1), (const, 0x30, 1)` | Integer addition |
| 420 | `0x38eb5c` | **PTRADD** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 421 | `0x38eb5c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4098, 8), (unique, 0x74800, 1)` | Store value to memory address |
| 422 | `0x38eb5c` | **SUBPIECE** | `(unique, 0x1000024a, 1)` | `(register, 0x4050, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 423 | `0x38eb5c` | **INDIRECT** | `(ram, 0x814640, 16)` | `(ram, 0x814640, 16), (const, 0x521, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x38eb60` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x79a00, 4), (register, 0x4048, 4)` | Integer addition |
| 425 | `0x38eb64` | **COPY** | `(register, 0x40d8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 426 | `0x38eb6c` | **FLOAT_LESS** | `(unique, 0x1000038c, 1)` | `(const, 0x10000000000000, 8), (unique, 0x10000395, 8)` | Floating-point less-than |
| 427 | `0x38eb6c` | **CBRANCH** | `` | `(ram, 0x38eb80, 1), (unique, 0x1000038c, 1)` | Conditional branch based on boolean condition |
| 428 | `0x38eb6c` | **MULTIEQUAL** | `(unique, 0x10000380, 8)` | `(unique, 0x100005e2, 8), (unique, 0x100005da, 8), (unique, 0x100005da...` | SSA phi-node: merge values from multiple control-flow paths |
| 429 | `0x38eb6c` | **MULTIEQUAL** | `(unique, 0x10000388, 4)` | `(unique, 0x23d00, 4), (register, 0x40a0, 4), (register, 0x40a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 430 | `0x38eb6c` | **MULTIEQUAL** | `(unique, 0x1000038d, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 431 | `0x38eb6c` | **MULTIEQUAL** | `(unique, 0x10000395, 8)` | `(register, 0x5000, 8), (register, 0x5000, 8), (register, 0x5000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 432 | `0x38eb6c` | **MULTIEQUAL** | `(unique, 0x1000039d, 4)` | `(unique, 0x100005fa, 4), (unique, 0x100005fe, 4), (unique, 0x100005fe...` | SSA phi-node: merge values from multiple control-flow paths |
| 433 | `0x38eb6c` | **MULTIEQUAL** | `(unique, 0x100003a1, 16)` | `(ram, 0x814640, 16), (ram, 0x814640, 16), (ram, 0x814640, 16)` | SSA phi-node: merge values from multiple control-flow paths |
| 434 | `0x38eb6c` | **MULTIEQUAL** | `(unique, 0x100003b1, 8)` | `(unique, 0x10000606, 8), (unique, 0x1000060e, 8), (unique, 0x1000060e...` | SSA phi-node: merge values from multiple control-flow paths |
| 435 | `0x38eb6c` | **MULTIEQUAL** | `(unique, 0x100003b9, 8)` | `(unique, 0x1000061e, 8), (unique, 0x10000626, 8), (unique, 0x10000626...` | SSA phi-node: merge values from multiple control-flow paths |
| 436 | `0x38eb6c` | **MULTIEQUAL** | `(unique, 0x100003c1, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 437 | `0x38eb6c` | **MULTIEQUAL** | `(unique, 0x100003c9, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 438 | `0x38eb6c` | **MULTIEQUAL** | `(unique, 0x100003cd, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 439 | `0x38eb6c` | **MULTIEQUAL** | `(unique, 0x100003d5, 4)` | `(register, 0x40d8, 4), (register, 0x40d8, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 440 | `0x38eb6c` | **COPY** | `(unique, 0x100005e2, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 441 | `0x38eb6c` | **COPY** | `(unique, 0x100005fa, 4)` | `(register, 0x40b0, 4)` | Direct copy/assignment of a value |
| 442 | `0x38eb6c` | **COPY** | `(unique, 0x10000606, 8)` | `(stack, 0xffffffffffffff50, 8)` | Direct copy/assignment of a value |
| 443 | `0x38eb6c` | **COPY** | `(unique, 0x1000061e, 8)` | `(stack, 0xffffffffffffff58, 8)` | Direct copy/assignment of a value |
| 444 | `0x38eb6c` | **COPY** | `(unique, 0x1000067a, 8)` | `(unique, 0x100003b1, 8)` | Direct copy/assignment of a value |
| 445 | `0x38eb6c` | **COPY** | `(unique, 0x10000682, 8)` | `(unique, 0x100003b9, 8)` | Direct copy/assignment of a value |
| 446 | `0x38eb70` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x10000388, 4), (unique, 0x1000039d, 4)` | Integer addition |
| 447 | `0x38eb74` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x100003d5, 4), (unique, 0x3b200, 4)` | Integer addition |
| 448 | `0x38eb78` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23d00, 4), (unique, 0x23d00, 4)` | Unsigned integer less-than (<) |
| 449 | `0x38eb7c` | **CBRANCH** | `` | `(ram, 0x38e9c8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 450 | `0x38eb84` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x100003c9, 4), (const, 0x1, 4)` | Integer addition |
| 451 | `0x38eb8c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 452 | `0x38eb8c` | **CBRANCH** | `` | `(ram, 0x38ebc0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 453 | `0x38eb8c` | **COPY** | `(unique, 0x10000646, 8)` | `(unique, 0x10000380, 8)` | Direct copy/assignment of a value |
| 454 | `0x38eb90` | **INT_SUB** | `(unique, 0x1000043a, 4)` | `(unique, 0x1000045b, 4), (const, 0x1, 4)` | Integer subtraction |
| 455 | `0x38eb98` | **INT_SLESS** | `(unique, 0x1000043e, 1)` | `(const, 0x0, 4), (unique, 0x1000071e, 4)` | Signed integer less-than (<) |
| 456 | `0x38eb98` | **CBRANCH** | `` | `(ram, 0x38ec28, 1), (unique, 0x1000043e, 1)` | Conditional branch based on boolean condition |
| 457 | `0x38eb98` | **MULTIEQUAL** | `(unique, 0x1000043f, 8)` | `(unique, 0x1000063e, 8), (unique, 0x10000646, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 458 | `0x38eb98` | **MULTIEQUAL** | `(unique, 0x10000447, 16)` | `(ram, 0x814640, 16), (unique, 0x100003a1, 16)` | SSA phi-node: merge values from multiple control-flow paths |
| 459 | `0x38eb98` | **MULTIEQUAL** | `(unique, 0x1000045b, 4)` | `(unique, 0x1000043a, 4), (unique, 0x100003c9, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 460 | `0x38eb98` | **CAST** | `(unique, 0x1000071e, 4)` | `(unique, 0x1000045b, 4)` | Type cast without changing bit representation |
| 461 | `0x38eba4` | **PTRADD** | `(register, 0x4098, 8)` | `(unique, 0x1000043f, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 462 | `0x38eba4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000043f, 8), (const, 0x30, 1)` | Store value to memory address |
| 463 | `0x38eba4` | **INDIRECT** | `(ram, 0x814640, 16)` | `(unique, 0x10000447, 16), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x38ebb8` | **COPY** | `(unique, 0x1000063e, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 465 | `0x38ebc8` | **PTRADD** | `(register, 0x4050, 8)` | `(unique, 0x10000380, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 466 | `0x38ebc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000380, 8), (const, 0x45, 1)` | Store value to memory address |
| 467 | `0x38ebc8` | **INDIRECT** | `(ram, 0x814640, 16)` | `(unique, 0x100003a1, 16), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x38ebd0` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x10000388, 4)` | Zero-extend integer to a larger bit-width |
| 469 | `0x38ebd0` | **INT_SUB** | `(register, 0x4040, 8)` | `(unique, 0x1000038d, 8), (unique, 0xab00, 8)` | Integer subtraction |
| 470 | `0x38ebd4` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x100006e2, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 471 | `0x38ebd4` | **CBRANCH** | `` | `(ram, 0x38ec30, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 472 | `0x38ebd4` | **CAST** | `(unique, 0x100006e2, 4)` | `(unique, 0x100003c9, 4)` | Type cast without changing bit representation |
| 473 | `0x38ebd8` | **INT_SUB** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer subtraction |
| 474 | `0x38ebe4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x100003c9, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 475 | `0x38ebe4` | **CBRANCH** | `` | `(ram, 0x38ec50, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 476 | `0x38ebe4` | **COPY** | `(unique, 0x10000582, 4)` | `(unique, 0x100003c9, 4)` | Direct copy/assignment of a value |
| 477 | `0x38ebe8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 478 | `0x38ebe8` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 479 | `0x38ebe8` | **MULTIEQUAL** | `(unique, 0x10000166, 4)` | `(unique, 0x10000582, 4), (unique, 0x56900, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 480 | `0x38ebe8` | **MULTIEQUAL** | `(ram, 0x814640, 16)` | `(ram, 0x814640, 16), (ram, 0x814640, 16)` | SSA phi-node: merge values from multiple control-flow paths |
| 481 | `0x38ebec` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 482 | `0x38ebf8` | **COPY** | `(unique, 0x1000057a, 4)` | `(unique, 0x10000166, 4)` | Direct copy/assignment of a value |
| 483 | `0x38ebf8` | **COPY** | `(unique, 0x10000586, 4)` | `(register, 0x4050, 4)` | Direct copy/assignment of a value |
| 484 | `0x38ebfc` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x1000057a, 4), (unique, 0x1000057e, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 485 | `0x38ebfc` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x10000586, 4), (unique, 0x1000058a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 486 | `0x38ebfc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(unique, 0x100003cd, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 487 | `0x38ec04` | **INT_ADD** | `(unique, 0x1000024c, 1)` | `(unique, 0x1000024e, 1), (unique, 0x1000024f, 1)` | Integer addition |
| 488 | `0x38ec04` | **INT_DIV** | `(register, 0x4078, 4)` | `(register, 0x4048, 4), (const, 0xa, 4)` | Unsigned integer division |
| 489 | `0x38ec04` | **INT_MULT** | `(unique, 0x1000024f, 1)` | `(unique, 0x10000250, 1), (const, 0xf6, 1)` | Integer multiplication |
| 490 | `0x38ec08` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4050, 4), (const, 0x1, 4)` | Integer addition |
| 491 | `0x38ec0c` | **INT_OR** | `(unique, 0x74900, 1)` | `(unique, 0x1000024c, 1), (const, 0x30, 1)` | Bitwise OR |
| 492 | `0x38ec14` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4050, 4)` | Zero-extend integer to a larger bit-width |
| 493 | `0x38ec14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 494 | `0x38ec14` | **SUBPIECE** | `(unique, 0x1000024e, 1)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 495 | `0x38ec14` | **SUBPIECE** | `(unique, 0x10000250, 1)` | `(register, 0x4078, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 496 | `0x38ec14` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x38ec14` | **PTRSUB** | `(unique, 0x100002d1, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff6c, 8)` | Pointer subtraction or struct field offset access |
| 498 | `0x38ec14` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100002d1, 8), (unique, 0xab00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 499 | `0x38ec20` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x9, 4), (register, 0x4048, 4)` | Unsigned integer less-than (<) |
| 500 | `0x38ec20` | **CBRANCH** | `` | `(ram, 0x38ebfc, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 501 | `0x38ec20` | **COPY** | `(unique, 0x1000057e, 4)` | `(register, 0x4078, 4)` | Direct copy/assignment of a value |
| 502 | `0x38ec20` | **COPY** | `(unique, 0x1000058a, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 503 | `0x38ec34` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000380, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 504 | `0x38ec34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x2d, 1)` | Store value to memory address |
| 505 | `0x38ec34` | **INDIRECT** | `(ram, 0x814640, 16)` | `(ram, 0x814640, 16), (const, 0x48c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x38ec3c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000380, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 507 | `0x38ec40` | **INT_SUB** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Integer subtraction |
| 508 | `0x38ec44` | **INT_2COMP** | `(unique, 0x56900, 4)` | `(unique, 0x100003c9, 4)` | Two's complement negation (unary minus) |
| 509 | `0x38ec4c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x56900, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 510 | `0x38ec4c` | **CBRANCH** | `` | `(ram, 0x38ebe8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 511 | `0x38ec50` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 512 | `0x38ec50` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 513 | `0x38ec50` | **COPY** | `(register, 0x4070, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 514 | `0x38ec50` | **MULTIEQUAL** | `(ram, 0x814640, 16)` | `(ram, 0x814640, 16), (ram, 0x814640, 16)` | SSA phi-node: merge values from multiple control-flow paths |
| 515 | `0x38ec54` | **INT_ZEXT** | `(register, 0x4068, 8)` | `(register, 0x4070, 4)` | Zero-extend integer to a larger bit-width |
| 516 | `0x38ec54` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 517 | `0x38ec54` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 518 | `0x38ec54` | **MULTIEQUAL** | `(register, 0x4070, 4)` | `(register, 0x4070, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 519 | `0x38ec54` | **MULTIEQUAL** | `(ram, 0x814640, 16)` | `(ram, 0x814640, 16), (ram, 0x814640, 16)` | SSA phi-node: merge values from multiple control-flow paths |
| 520 | `0x38ec54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(unique, 0x100003cd, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 521 | `0x38ec54` | **COPY** | `(unique, 0x10000492, 16)` | `(ram, 0x814640, 16)` | Direct copy/assignment of a value |
| 522 | `0x38ec5c` | **INT_LESSEQUAL** | `(unique, 0x2000, 1)` | `(register, 0x4040, 8), (register, 0x4068, 8)` | Unsigned integer less-than-or-equal (<=) |
| 523 | `0x38ec5c` | **CBRANCH** | `` | `(ram, 0x38ed5c, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 524 | `0x38ec60` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4070, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 525 | `0x38ec60` | **CBRANCH** | `` | `(ram, 0x38ecd0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 526 | `0x38ec64` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4070, 4), (const, 0x1, 4)` | Integer subtraction |
| 527 | `0x38ec64` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 528 | `0x38ec68` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 529 | `0x38ec70` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x23700, 8), (const, 0x20, 8)` | Unsigned integer less-than (<) |
| 530 | `0x38ec70` | **CBRANCH** | `` | `(ram, 0x38eca4, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 531 | `0x38ec70` | **COPY** | `(unique, 0x100004b2, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 532 | `0x38ec74` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4070, 4), (const, 0x1f, 4)` | Bitwise AND |
| 533 | `0x38ec74` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 534 | `0x38ec78` | **INT_SUB** | `(register, 0x4060, 8)` | `(unique, 0x23700, 8), (register, 0x4050, 8)` | Integer subtraction |
| 535 | `0x38ec7c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 536 | `0x38ec7c` | **CBRANCH** | `` | `(ram, 0x38eca4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 537 | `0x38ec80` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4070, 4), (const, 0x1, 4)` | Integer subtraction |
| 538 | `0x38ec80` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 539 | `0x38ec84` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 540 | `0x38ec88` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff6c, 8)` | Pointer subtraction or struct field offset access |
| 541 | `0x38ec8c` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 542 | `0x38ec90` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4098, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 543 | `0x38ec94` | **CBRANCH** | `` | `(ram, 0x38ed0c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 544 | `0x38ec98` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4098, 8), (unique, 0x23700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 545 | `0x38ec9c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 546 | `0x38eca0` | **CBRANCH** | `` | `(ram, 0x38ed0c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 547 | `0x38ecac` | **INT_2COMP** | `(unique, 0x56900, 4)` | `(register, 0x4058, 4)` | Two's complement negation (unary minus) |
| 548 | `0x38ecac` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x100004aa, 8), (unique, 0x100004b2, 8), (unique, 0x100004b2...` | SSA phi-node: merge values from multiple control-flow paths |
| 549 | `0x38ecac` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(register, 0x4058, 4), (register, 0x4070, 4), (register, 0x4070, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 550 | `0x38ecac` | **MULTIEQUAL** | `(ram, 0x814640, 16)` | `(ram, 0x814640, 16), (ram, 0x814640, 16), (ram, 0x814640, 16), (ram, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 551 | `0x38ecb0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4058, 4), (const, 0x1, 4)` | Integer subtraction |
| 552 | `0x38ecb0` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 553 | `0x38ecb8` | **PTRSUB** | `(unique, 0x100002f9, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff6c, 8)` | Pointer subtraction or struct field offset access |
| 554 | `0x38ecb8` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100002f9, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 555 | `0x38ecb8` | **COPY** | `(unique, 0x100004ca, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 556 | `0x38ecb8` | **COPY** | `(unique, 0x100004da, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 557 | `0x38ecbc` | **PTRADD** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 558 | `0x38ecbc` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 559 | `0x38ecbc` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x100004ca, 8), (unique, 0x100004d2, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 560 | `0x38ecbc` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x100004da, 8), (unique, 0x100004e2, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 561 | `0x38ecbc` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x56900, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 562 | `0x38ecbc` | **MULTIEQUAL** | `(ram, 0x814640, 16)` | `(ram, 0x814640, 16), (ram, 0x814640, 16)` | SSA phi-node: merge values from multiple control-flow paths |
| 563 | `0x38ecc0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4050, 4), (const, 0x1, 4)` | Integer addition |
| 564 | `0x38ecc4` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 565 | `0x38ecc4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x49f00, 1)` | Store value to memory address |
| 566 | `0x38ecc4` | **INDIRECT** | `(ram, 0x814640, 16)` | `(ram, 0x814640, 16), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x38ecc8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x22f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 568 | `0x38ecc8` | **CBRANCH** | `` | `(ram, 0x38ecbc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 569 | `0x38ecc8` | **COPY** | `(unique, 0x100004d2, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 570 | `0x38ecc8` | **COPY** | `(unique, 0x100004e2, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 571 | `0x38eccc` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4098, 8), (unique, 0x23700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 572 | `0x38eccc` | **MULTIEQUAL** | `(ram, 0x814640, 16)` | `(ram, 0x814640, 16), (ram, 0x814640, 16)` | SSA phi-node: merge values from multiple control-flow paths |
| 573 | `0x38ecd0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4098, 8), (const, 0x0, 1)` | Store value to memory address |
| 574 | `0x38ecd0` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (unique, 0x24100, 8), (unique, 0x1000043f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 575 | `0x38ecd0` | **INDIRECT** | `(ram, 0x814640, 16)` | `(ram, 0x814640, 16), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x38ecd0` | **MULTIEQUAL** | `(ram, 0x814640, 16)` | `(ram, 0x814640, 16), (ram, 0x814640, 16), (unique, 0x10000447, 16)` | SSA phi-node: merge values from multiple control-flow paths |
| 577 | `0x38ecd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(unique, 0x100003c9, 4), (unique, 0x100003c9, 4), (unique, 0x1000043a...` | SSA phi-node: merge values from multiple control-flow paths |
| 578 | `0x38ecd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 579 | `0x38ecd4` | **INT_ADD** | `(unique, 0x10000722, 8)` | `(register, 0x40a0, 8), (const, 0x28, 8)` | Integer addition |
| 580 | `0x38ecd4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 581 | `0x38ecd4` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x100003b9, 8), (unique, 0x10000024, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 582 | `0x38ecd4` | **MULTIEQUAL** | `(ram, 0x814640, 16)` | `(ram, 0x814640, 16), (ram, 0x814640, 16)` | SSA phi-node: merge values from multiple control-flow paths |
| 583 | `0x38ecd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(unique, 0x1000067a, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 584 | `0x38ecd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(unique, 0x10000682, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 585 | `0x38ecd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(unique, 0x100003c1, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 586 | `0x38ecd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 587 | `0x38ecd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 588 | `0x38ecd4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000722, 8)` | Type cast without changing bit representation |
| 589 | `0x38ecdc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff78, 8)` | Integer equality comparison (==) |
| 590 | `0x38ece0` | **CBRANCH** | `` | `(ram, 0x38ed58, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 591 | `0x38ed08` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 592 | `0x38ed08` | **COPY** | `(ram, 0x814640, 16)` | `(ram, 0x814640, 16)` | Direct copy/assignment of a value |
| 593 | `0x38ed18` | **INT_SUB** | `(register, 0x4058, 4)` | `(register, 0x4070, 4), (unique, 0x100001ba, 4)` | Integer subtraction |
| 594 | `0x38ed18` | **SUBPIECE** | `(unique, 0x100001ba, 4)` | `(register, 0x4060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 595 | `0x38ed1c` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4098, 8), (register, 0x4060, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 596 | `0x38ed20` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 597 | `0x38ed24` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4068, 8), (const, 0xffffffff, 8)` | Integer addition |
| 598 | `0x38ed28` | **INT_AND** | `(unique, 0xab00, 8)` | `(register, 0x4068, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 599 | `0x38ed28` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (register, 0x4060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 600 | `0x38ed28` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x24100, 8), (register, 0x4068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 601 | `0x38ed28` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 602 | `0x38ed28` | **MULTIEQUAL** | `(ram, 0x814640, 16)` | `(ram, 0x814640, 16), (ram, 0x814640, 16)` | SSA phi-node: merge values from multiple control-flow paths |
| 603 | `0x38ed2c` | **LOAD** | `(unique, 0x100001c2, 16)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 604 | `0x38ed2c` | **INT_ADD** | `(unique, 0x10000319, 8)` | `(unique, 0xab00, 8), (const, 0x5, 8)` | Integer addition |
| 605 | `0x38ed2c` | **PTRSUB** | `(unique, 0x10000321, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 606 | `0x38ed2c` | **INT_ADD** | `(unique, 0x100006ee, 8)` | `(unique, 0x100006e6, 8), (unique, 0x10000319, 8)` | Integer addition |
| 607 | `0x38ed2c` | **CAST** | `(unique, 0x100006e6, 8)` | `(unique, 0x10000321, 8)` | Type cast without changing bit representation |
| 608 | `0x38ed2c` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100006ee, 8)` | Type cast without changing bit representation |
| 609 | `0x38ed30` | **LOAD** | `(unique, 0x100001d2, 16)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 610 | `0x38ed30` | **PTRSUB** | `(unique, 0x10000339, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff4d, 8)` | Pointer subtraction or struct field offset access |
| 611 | `0x38ed30` | **PTRADD** | `(unique, 0x100006f6, 8)` | `(unique, 0x10000339, 8), (unique, 0xab00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 612 | `0x38ed30` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100006f6, 8)` | Type cast without changing bit representation |
| 613 | `0x38ed34` | **INT_ADD** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffe0, 8)` | Integer addition |
| 614 | `0x38ed38` | **INT_SUB** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (const, 0x20, 8)` | Integer subtraction |
| 615 | `0x38ed3c` | **INT_ZEXT** | `(unique, 0x28ea00, 16)` | `(const, 0x0, 8)` | Zero-extend integer to a larger bit-width |
| 616 | `0x38ed3c` | **CALLOTHER** | `(register, 0x5020, 16)` | `(const, 0x4, 4), (unique, 0x28ea00, 16), (unique, 0x100001c2, 16), (u...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 617 | `0x38ed40` | **INT_ZEXT** | `(unique, 0x28ea00, 16)` | `(const, 0x0, 8)` | Zero-extend integer to a larger bit-width |
| 618 | `0x38ed40` | **CALLOTHER** | `(register, 0x5040, 16)` | `(const, 0x4, 4), (unique, 0x28ea00, 16), (unique, 0x100001d2, 16), (u...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 619 | `0x38ed44` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4078, 8), (const, 0xfffffffffffffff0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 620 | `0x38ed44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006fe, 8), (register, 0x5028, 8)` | Store value to memory address |
| 621 | `0x38ed44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000706, 8), (register, 0x5020, 8)` | Store value to memory address |
| 622 | `0x38ed44` | **PTRADD** | `(unique, 0x1000003c, 8)` | `(register, 0x4078, 8), (const, 0xfffffffffffffff8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 623 | `0x38ed44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000070e, 8), (register, 0x5048, 8)` | Store value to memory address |
| 624 | `0x38ed44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000716, 8), (register, 0x5040, 8)` | Store value to memory address |
| 625 | `0x38ed44` | **PTRADD** | `(unique, 0x1000004c, 8)` | `(register, 0x4078, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 626 | `0x38ed44` | **SUBPIECE** | `(register, 0x5020, 8)` | `(register, 0x5020, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 627 | `0x38ed44` | **SUBPIECE** | `(register, 0x5028, 8)` | `(register, 0x5020, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 628 | `0x38ed44` | **SUBPIECE** | `(register, 0x5040, 8)` | `(register, 0x5040, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 629 | `0x38ed44` | **SUBPIECE** | `(register, 0x5048, 8)` | `(register, 0x5040, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 630 | `0x38ed44` | **INDIRECT** | `(ram, 0x814640, 16)` | `(ram, 0x814640, 16), (const, 0x6ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x38ed44` | **INDIRECT** | `(ram, 0x814640, 16)` | `(ram, 0x814640, 16), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x38ed44` | **INDIRECT** | `(ram, 0x814640, 16)` | `(ram, 0x814640, 16), (const, 0x6d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x38ed44` | **INDIRECT** | `(ram, 0x814640, 16)` | `(ram, 0x814640, 16), (const, 0x6d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x38ed44` | **CAST** | `(unique, 0x100006fe, 8)` | `(unique, 0x1000003c, 8)` | Type cast without changing bit representation |
| 635 | `0x38ed44` | **CAST** | `(unique, 0x10000706, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 636 | `0x38ed44` | **CAST** | `(unique, 0x1000070e, 8)` | `(unique, 0x1000004c, 8)` | Type cast without changing bit representation |
| 637 | `0x38ed44` | **CAST** | `(unique, 0x10000716, 8)` | `(register, 0x4078, 8)` | Type cast without changing bit representation |
| 638 | `0x38ed48` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4078, 8), (const, 0x20, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 639 | `0x38ed4c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 640 | `0x38ed4c` | **CBRANCH** | `` | `(ram, 0x38ed28, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 641 | `0x38ed50` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 642 | `0x38ed50` | **CBRANCH** | `` | `(ram, 0x38ecac, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 643 | `0x38ed50` | **COPY** | `(unique, 0x100004aa, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 644 | `0x38ed58` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 645 | `0x38ed58` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 646 | `0x38ed58` | **INDIRECT** | `(ram, 0x814640, 16)` | `(ram, 0x814640, 16), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x38ed58` | **COPY** | `(ram, 0x814640, 16)` | `(ram, 0x814640, 16)` | Direct copy/assignment of a value |
| 648 | `0x38ed58` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x38ed58` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x38ed58` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x38ed58` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x38ed58` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x38ed60` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (unique, 0x100003b1, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 654 | `0x38ed60` | **MULTIEQUAL** | `(ram, 0x814640, 16)` | `(ram, 0x814640, 16), (ram, 0x814640, 16)` | SSA phi-node: merge values from multiple control-flow paths |
| 655 | `0x38ed60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (unique, 0x1000067a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 656 | `0x38ed60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(unique, 0x100005a6, 8), (unique, 0x10000682, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 657 | `0x38ed60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (unique, 0x100003c1, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 658 | `0x38ed60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (unique, 0x100003c9, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 659 | `0x38ed60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4048, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 660 | `0x38ed6c` | **CALL** | `` | `(ram, 0x32b3a0, 8), (register, 0x40b0, 8), (unique, 0x100002a9, 8)` | Direct function call |
| 661 | `0x38ed6c` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 662 | `0x38ed6c` | **INDIRECT** | `(ram, 0x814640, 16)` | `(ram, 0x814640, 16), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x38ed6c` | **COPY** | `(ram, 0x814640, 16)` | `(ram, 0x814640, 16)` | Direct copy/assignment of a value |
| 664 | `0x38ed6c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x38ed6c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x38ed6c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x38ed6c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x38ed6c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x38ed6c` | **COPY** | `(unique, 0x100002a9, 8)` | `(const, 0x815ab7, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_LESS | Unsigned integer less-than (<) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_NEG | Floating-point negation (unary minus) |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SUB | Integer subtraction |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INT_MULT | Integer multiplication |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_SLESS | Signed integer less-than (<) |
| FLOAT_MULT | Floating-point multiplication |
| INT_AND | Bitwise AND |
| FLOAT_DIV | Floating-point division |
| BRANCH | Unconditional jump to target address |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_NEGATE | Bitwise NOT (one's complement) |
| FLOAT_ADD | Floating-point addition |
| TRUNC | P-code operation |
| INT_EQUAL | Integer equality comparison (==) |
| INT2FLOAT | P-code operation |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_DIV | Unsigned integer division |
| INT_OR | Bitwise OR |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| auVar25 | (register, 0x5040, 16) | ? | — | 1125 | 4007 | 2882 |
| dVar26 | (register, 0x5040, 8) | ? | — | 4004 | 4189 | 185 |
| dVar26 | (register, 0x5080, 8) | ? | — | 384 | 4189 | 3805 |
| dVar26 | (register, 0x5080, 8) | ? | — | 417 | 4189 | 3772 |
| iVar21 | (unique, 0x34700, 4) | ? | — | 680 | 5512 | 4832 |
| iVar21 | (unique, 0x79a00, 4) | ? | — | 1383 | 5551 | 4168 |
| iVar21 | (unique, 0x100003d5, 4) | ? | — | 1192 | 5512 | 4320 |
| iVar21 | (unique, 0x10000436, 4) | ? | — | 4735 | 5530 | 795 |
| iVar21 | (unique, 0x100005ce, 4) | ? | — | 5434 | 5621 | 187 |
| iVar21 | (register, 0x40d8, 4) | ? | — | 1297 | 4735 | 3438 |
| iVar21 | (register, 0x40d8, 4) | ? | — | 4735 | 4827 | 92 |
| iVar21 | (register, 0x40d8, 4) | ? | — | 619 | 5551 | 4932 |
| iVar21 | (register, 0x40d8, 4) | ? | — | 5436 | 5512 | 76 |
| iVar21 | (register, 0x40d8, 4) | ? | — | 5530 | 5551 | 21 |
| dVar22 | (unique, 0x10000349, 8) | ? | — | 3756 | 5490 | 1734 |
| dVar22 | (unique, 0x10000395, 8) | ? | — | 1336 | 5504 | 4168 |
| dVar22 | (unique, 0x100003de, 8) | ? | — | 3749 | 5518 | 1769 |
| dVar22 | (unique, 0x10000466, 8) | ? | — | 3757 | 5555 | 1798 |
| dVar22 | (unique, 0x10000532, 8) | ? | — | 3767 | 5596 | 1829 |
| dVar22 | (unique, 0x1000053a, 8) | ? | — | 3767 | 5597 | 1830 |
| dVar22 | (unique, 0x1000065a, 8) | ? | — | 5555 | 5642 | 87 |
| dVar22 | (unique, 0x10000662, 8) | ? | — | 5555 | 5643 | 88 |
| dVar22 | (unique, 0x1000066a, 8) | ? | — | 5555 | 5644 | 89 |
| dVar22 | (register, 0x5000, 8) | ? | — | 529 | 3766 | 3237 |
| dVar22 | (register, 0x5000, 8) | ? | — | 632 | 3761 | 3129 |
| dVar22 | (register, 0x5000, 8) | ? | — | 3761 | 3765 | 4 |
| dVar22 | (register, 0x5000, 8) | ? | — | 503 | 4606 | 4103 |
| dVar22 | (register, 0x5000, 8) | ? | — | 529 | 4610 | 4081 |
| dVar22 | (register, 0x5000, 8) | ? | — | 3752 | 5504 | 1752 |
| dVar22 | (register, 0x5000, 8) | ? | — | 3749 | 3752 | 3 |
| dVar22 | (register, 0x5000, 8) | ? | — | 1550 | 3749 | 2199 |
| dVar22 | (register, 0x5000, 8) | ? | — | 3755 | 5552 | 1797 |
| dVar22 | (register, 0x5000, 8) | ? | — | 645 | 3755 | 3110 |
| dVar22 | (register, 0x5000, 8) | ? | — | 1359 | 3755 | 2396 |
| dVar22 | (register, 0x5000, 8) | ? | — | 1511 | 5518 | 4007 |
| dVar22 | (register, 0x5000, 8) | ? | — | 5518 | 5552 | 34 |
| dVar22 | (register, 0x5000, 8) | ? | — | 1386 | 5552 | 4166 |
| dVar22 | (register, 0x5000, 8) | ? | — | 503 | 3756 | 3253 |
| dVar22 | (register, 0x5000, 8) | ? | — | 3756 | 3757 | 1 |
| dVar22 | (register, 0x5000, 8) | ? | — | 1590 | 3757 | 2167 |
| dVar22 | (register, 0x5000, 8) | ? | — | 1641 | 3757 | 2116 |
| dVar22 | (register, 0x5000, 8) | ? | — | 1612 | 5490 | 3878 |
| dVar22 | (register, 0x5000, 8) | ? | — | 232 | 5596 | 5364 |
| dVar22 | (register, 0x5000, 8) | ? | — | 228 | 3768 | 3540 |
| dVar22 | (register, 0x5000, 8) | ? | — | 277 | 5643 | 5366 |
| dVar23 | (unique, 0x10000542, 8) | ? | — | 4097 | 5598 | 1501 |
| dVar23 | (unique, 0x1000054a, 8) | ? | — | 4097 | 5599 | 1502 |
| dVar23 | (unique, 0x10000552, 8) | ? | — | 4110 | 5600 | 1490 |
| dVar23 | (unique, 0x1000055a, 8) | ? | — | 4110 | 5601 | 1491 |
| dVar23 | (register, 0x5020, 8) | ? | — | 232 | 4544 | 4312 |
| dVar23 | (register, 0x5020, 8) | ? | — | 4544 | 4548 | 4 |
| dVar23 | (register, 0x5020, 8) | ? | — | 265 | 4544 | 4279 |
| dVar23 | (register, 0x5020, 8) | ? | — | 3880 | 4099 | 219 |
| dVar23 | (register, 0x5060, 8) | ? | — | 4099 | 5642 | 1543 |
| dVar23 | (register, 0x5060, 8) | ? | — | 463 | 4099 | 3636 |
| dVar23 | (register, 0x5060, 8) | ? | — | 384 | 5600 | 5216 |
| dVar23 | (register, 0x5060, 8) | ? | — | 1737 | 4111 | 2374 |
| dVar23 | (register, 0x5060, 8) | ? | — | 425 | 5598 | 5173 |
| auVar24 | (register, 0x5020, 16) | ? | — | 1121 | 3885 | 2764 |
| png_ptr | (unique, 0x100003b1, 8) | ? | — | 3686 | 5646 | 1960 |
| png_ptr | (unique, 0x10000606, 8) | ? | — | 5507 | 5630 | 123 |
| png_ptr | (unique, 0x1000060e, 8) | ? | — | 5507 | 5631 | 124 |
| png_ptr | (register, 0x4000, 8) | ? | — | 569 | 3686 | 3117 |
| png_ptr | (register, 0x40b0, 8) | ? | — | 1156 | 3686 | 2530 |
| ascii | (register, 0x4008, 8) | ? | — | 137 | 5649 | 5512 |
| uVar17 | (unique, 0x7e200, 4) | ? | — | 388 | 390 | 2 |
| uVar17 | (unique, 0x10000572, 4) | ? | — | 4680 | 5606 | 926 |
| uVar17 | (unique, 0x10000576, 4) | ? | — | 4680 | 5607 | 927 |
| uVar17 | (register, 0x40a0, 4) | ? | — | 1427 | 4680 | 3253 |
| lVar18 | (unique, 0x10000024, 8) | ? | — | 70 | 3649 | 3579 |
| lVar18 | (unique, 0x100003b9, 8) | ? | — | 3649 | 5647 | 1998 |
| lVar18 | (unique, 0x1000061e, 8) | ? | — | 5508 | 5633 | 125 |
| lVar18 | (unique, 0x10000626, 8) | ? | — | 5508 | 5634 | 126 |
| lVar18 | (register, 0x40a0, 8) | ? | — | 773 | 3649 | 2876 |
| size | (unique, 0x23700, 8) | ? | — | 1576 | 3654 | 2078 |
| size | (unique, 0x23700, 8) | ? | — | 1541 | 3658 | 2117 |
| size | (unique, 0x10000360, 8) | ? | — | 1239 | 5520 | 4281 |
| size | (unique, 0x1000038d, 8) | ? | — | 872 | 5503 | 4631 |
| size | (unique, 0x100003ee, 8) | ? | — | 1279 | 5520 | 4241 |
| size | (register, 0x4010, 8) | ? | — | 113 | 3671 | 3558 |
| size | (register, 0x40a8, 8) | ? | — | 3662 | 5496 | 1834 |
| size | (register, 0x40a8, 8) | ? | — | 3661 | 3662 | 1 |
| size | (register, 0x40a8, 8) | ? | — | 1239 | 3661 | 2422 |
| size | (register, 0x40a8, 8) | ? | — | 1541 | 5520 | 3979 |
| size | (register, 0x40a8, 8) | ? | — | 3656 | 5503 | 1847 |
| size | (register, 0x40a8, 8) | ? | — | 3654 | 3657 | 3 |
| size | (register, 0x40a8, 8) | ? | — | 1576 | 3655 | 2079 |
| size | (register, 0x40a8, 8) | ? | — | 3655 | 5496 | 1841 |
| size | (register, 0x40a8, 8) | ? | — | 3669 | 3671 | 2 |
| size | (register, 0x40a8, 8) | ? | — | 139 | 3671 | 3532 |
| size | (register, 0x40a8, 8) | ? | — | 3660 | 5503 | 1843 |
| size | (register, 0x40a8, 8) | ? | — | 3658 | 3660 | 2 |
| size | (register, 0x40a8, 8) | ? | — | 1279 | 3658 | 2379 |
| fp | (register, 0x5000, 8) | ? | — | 131 | 4508 | 4377 |
| fp | (register, 0x5100, 8) | ? | — | 180 | 4572 | 4392 |
| fp | (register, 0x5100, 8) | ? | — | 131 | 4319 | 4188 |
| iVar19 | (unique, 0x22f00, 4) | ? | — | 1055 | 4793 | 3738 |
| iVar19 | (unique, 0x56900, 4) | ? | — | 574 | 4614 | 4040 |
| iVar19 | (unique, 0x56900, 4) | ? | — | 1030 | 4793 | 3763 |
| iVar19 | (unique, 0x78c00, 4) | ? | — | 1251 | 5497 | 4246 |
| iVar19 | (unique, 0x78c00, 4) | ? | — | 1381 | 5641 | 4260 |
| iVar19 | (unique, 0x10000368, 4) | ? | — | 1222 | 5497 | 4275 |
| iVar19 | (unique, 0x1000039d, 4) | ? | — | 1185 | 5505 | 4320 |
| iVar19 | (unique, 0x100005fa, 4) | ? | — | 5505 | 5627 | 122 |
| iVar19 | (unique, 0x100005fe, 4) | ? | — | 5505 | 5628 | 123 |
| iVar19 | (register, 0x4050, 4) | ? | — | 1055 | 4793 | 3738 |
| iVar19 | (register, 0x40b0, 4) | ? | — | 605 | 5640 | 5035 |
| iVar19 | (register, 0x40b0, 4) | ? | — | 4614 | 5621 | 1007 |
| iVar19 | (register, 0x40b0, 4) | ? | — | 4614 | 4625 | 11 |
| iVar20 | (unique, 0x100003f6, 4) | ? | — | 4618 | 5521 | 903 |
| iVar20 | (unique, 0x1000064e, 4) | ? | — | 5553 | 5639 | 86 |
| iVar20 | (unique, 0x10000652, 4) | ? | — | 5553 | 5640 | 87 |
| iVar20 | (unique, 0x10000656, 4) | ? | — | 5553 | 5641 | 88 |
| iVar20 | (register, 0x4048, 4) | ? | — | 1317 | 4655 | 3338 |
| iVar20 | (register, 0x40b0, 4) | ? | — | 4618 | 4655 | 37 |
| iVar20 | (register, 0x40b0, 4) | ? | — | 4618 | 4619 | 1 |
| iVar20 | (register, 0x40b0, 4) | ? | — | 4620 | 5521 | 901 |
| iVar20 | (register, 0x40b0, 4) | ? | — | 5521 | 5639 | 118 |
| precision | (register, 0x4018, 4) | ? | — | 57 | 5578 | 5521 |
| pbVar13 | (unique, 0x23700, 8) | ? | — | 1089 | 3559 | 2470 |
| pbVar13 | (unique, 0x23700, 8) | ? | — | 1135 | 3559 | 2424 |
| pbVar13 | (unique, 0x100004da, 8) | ? | — | 3463 | 5585 | 2122 |
| pbVar13 | (unique, 0x100004e2, 8) | ? | — | 3463 | 5586 | 2123 |
| pbVar13 | (register, 0x4058, 8) | ? | — | 1049 | 3463 | 2414 |
| pbVar13 | (register, 0x4078, 8) | ? | — | 1128 | 5672 | 4544 |
| lVar14 | (register, 0x4060, 8) | ? | — | 1118 | 3490 | 2372 |
| lVar14 | (register, 0x4060, 8) | ? | — | 975 | 4806 | 3831 |
| lVar14 | (register, 0x4060, 8) | ? | — | 1118 | 3490 | 2372 |
| uVar15 | (unique, 0x24100, 8) | ? | — | 1096 | 3516 | 2420 |
| uVar15 | (register, 0x4068, 8) | ? | — | 1100 | 3516 | 2416 |
| uVar15 | (register, 0x4068, 8) | ? | — | 1119 | 3516 | 2397 |
| uVar15 | (register, 0x4068, 8) | ? | — | 936 | 1096 | 160 |
| pbVar16 | (unique, 0x24100, 8) | ? | — | 1082 | 5579 | 4497 |
| pbVar16 | (unique, 0x10000358, 8) | ? | — | 1234 | 5594 | 4360 |
| pbVar16 | (unique, 0x10000380, 8) | ? | — | 864 | 5638 | 4774 |
| pbVar16 | (unique, 0x100003e6, 8) | ? | — | 1274 | 5592 | 4318 |
| pbVar16 | (unique, 0x100004aa, 8) | ? | — | 3328 | 5579 | 2251 |
| pbVar16 | (unique, 0x100004b2, 8) | ? | — | 3328 | 5580 | 2252 |
| pbVar16 | (unique, 0x100004ca, 8) | ? | — | 3337 | 5583 | 2246 |
| pbVar16 | (unique, 0x100004d2, 8) | ? | — | 3337 | 5584 | 2247 |
| pbVar16 | (unique, 0x100004ea, 8) | ? | — | 3598 | 5587 | 1989 |
| pbVar16 | (unique, 0x1000052a, 8) | ? | — | 3620 | 5595 | 1975 |
| pbVar16 | (unique, 0x100005d2, 8) | ? | — | 5495 | 5622 | 127 |
| pbVar16 | (unique, 0x100005da, 8) | ? | — | 5495 | 5623 | 128 |
| pbVar16 | (unique, 0x100005e2, 8) | ? | — | 5500 | 5624 | 124 |
| pbVar16 | (unique, 0x10000636, 8) | ? | — | 5519 | 5636 | 117 |
| pbVar16 | (register, 0x4048, 8) | ? | — | 1061 | 3337 | 2276 |
| pbVar16 | (register, 0x4048, 8) | ? | — | 3328 | 5583 | 2255 |
| pbVar16 | (register, 0x4098, 8) | ? | — | 1400 | 3598 | 2198 |
| pbVar16 | (register, 0x4098, 8) | ? | — | 3598 | 5645 | 2047 |
| pbVar16 | (register, 0x4098, 8) | ? | — | 1680 | 5574 | 3894 |
| pbVar16 | (register, 0x4098, 8) | ? | — | 3620 | 5650 | 2030 |
| uVar9 | (register, 0x4050, 4) | ? | — | 1425 | 4684 | 3259 |
| pbVar10 | (unique, 0x23700, 8) | ? | — | 1171 | 3612 | 2441 |
| pbVar10 | (unique, 0x23700, 8) | ? | — | 1680 | 3275 | 1595 |
| pbVar10 | (unique, 0x23700, 8) | ? | — | 1703 | 3275 | 1572 |
| pbVar10 | (unique, 0x24100, 8) | ? | — | 1068 | 3601 | 2533 |
| pbVar10 | (unique, 0x1000043f, 8) | ? | — | 745 | 5533 | 4788 |
| pbVar10 | (unique, 0x10000512, 8) | ? | — | 3603 | 5592 | 1989 |
| pbVar10 | (unique, 0x10000522, 8) | ? | — | 3606 | 5594 | 1988 |
| pbVar10 | (unique, 0x1000063e, 8) | ? | — | 5533 | 5637 | 104 |
| pbVar10 | (unique, 0x10000646, 8) | ? | — | 5533 | 5638 | 105 |
| pbVar10 | (unique, 0x10000672, 8) | ? | — | 3599 | 5645 | 2046 |
| pbVar10 | (register, 0x4040, 8) | ? | — | 1695 | 3275 | 1580 |
| pbVar10 | (register, 0x4050, 8) | ? | — | 864 | 3612 | 2748 |
| pbVar10 | (register, 0x4058, 8) | ? | — | 1400 | 3597 | 2197 |
| pbVar10 | (register, 0x4098, 8) | ? | — | 1312 | 3605 | 2293 |
| pbVar10 | (register, 0x4098, 8) | ? | — | 3603 | 3605 | 2 |
| pbVar10 | (register, 0x4098, 8) | ? | — | 1274 | 3603 | 2329 |
| pbVar10 | (register, 0x4098, 8) | ? | — | 3602 | 5636 | 2034 |
| pbVar10 | (register, 0x4098, 8) | ? | — | 1520 | 3602 | 2082 |
| pbVar10 | (register, 0x4098, 8) | ? | — | 3599 | 5623 | 2024 |
| pbVar10 | (register, 0x4098, 8) | ? | — | 3597 | 5587 | 1990 |
| pbVar10 | (register, 0x4098, 8) | ? | — | 1570 | 3597 | 2027 |
| pbVar10 | (register, 0x4098, 8) | ? | — | 1520 | 3603 | 2083 |
| pbVar10 | (register, 0x4098, 8) | ? | — | 1246 | 3607 | 2361 |
| pbVar10 | (register, 0x4098, 8) | ? | — | 3606 | 3607 | 1 |
| pbVar10 | (register, 0x4098, 8) | ? | — | 1234 | 3606 | 2372 |
| pbVar10 | (register, 0x4098, 8) | ? | — | 772 | 3601 | 2829 |
| pbVar10 | (register, 0x4098, 8) | ? | — | 1001 | 5580 | 4579 |
| pbVar10 | (register, 0x4098, 8) | ? | — | 3612 | 3613 | 1 |
| pbVar10 | (register, 0x4098, 8) | ? | — | 3611 | 3613 | 2 |
| uVar11 | (unique, 0x22f00, 4) | ? | — | 1417 | 4675 | 3258 |
| uVar11 | (unique, 0x26500, 4) | ? | — | 395 | 5662 | 5267 |
| uVar11 | (unique, 0x100000c4, 4) | ? | — | 4582 | 5660 | 1078 |
| uVar11 | (unique, 0x1000021e, 4) | ? | — | 238 | 4817 | 4579 |
| uVar11 | (unique, 0x10000562, 4) | ? | — | 4586 | 5602 | 1016 |
| uVar11 | (unique, 0x10000566, 4) | ? | — | 4586 | 5603 | 1017 |
| uVar11 | (unique, 0x1000056a, 4) | ? | — | 4674 | 5604 | 930 |
| uVar11 | (unique, 0x1000056e, 4) | ? | — | 4674 | 5605 | 931 |
| uVar11 | (unique, 0x10000586, 4) | ? | — | 4771 | 5611 | 840 |
| uVar11 | (unique, 0x1000058a, 4) | ? | — | 4771 | 5612 | 841 |
| uVar11 | (register, 0x4048, 4) | ? | — | 1408 | 4674 | 3266 |
| uVar11 | (register, 0x4048, 4) | ? | — | 4675 | 5604 | 929 |
| uVar11 | (register, 0x4048, 4) | ? | — | 4675 | 4676 | 1 |
| uVar11 | (register, 0x4048, 4) | ? | — | 4675 | 4678 | 3 |
| uVar11 | (register, 0x4050, 4) | ? | — | 908 | 4771 | 3863 |
| uVar11 | (register, 0x4058, 4) | ? | — | 388 | 5661 | 5273 |
| uVar12 | (unique, 0x22f00, 4) | ? | — | 338 | 5603 | 5265 |
| uVar12 | (unique, 0x22f00, 4) | ? | — | 908 | 5612 | 4704 |
| uVar12 | (unique, 0x23d00, 4) | ? | — | 1317 | 5501 | 4184 |
| uVar12 | (unique, 0x26500, 4) | ? | — | 243 | 5657 | 5414 |
| uVar12 | (unique, 0x26500, 4) | ? | — | 200 | 5654 | 5454 |
| uVar12 | (unique, 0x56900, 4) | ? | — | 1647 | 5461 | 3814 |
| uVar12 | (unique, 0x78c00, 4) | ? | — | 1427 | 5606 | 4179 |
| uVar12 | (unique, 0x1000021a, 4) | ? | — | 4816 | 5656 | 840 |
| uVar12 | (unique, 0x1000029d, 4) | ? | — | 4816 | 5655 | 839 |
| uVar12 | (unique, 0x10000388, 4) | ? | — | 869 | 5501 | 4632 |
| uVar12 | (unique, 0x100003fa, 4) | ? | — | 4632 | 5522 | 890 |
| uVar12 | (register, 0x4058, 4) | ? | — | 1030 | 4797 | 3767 |
| uVar12 | (register, 0x4058, 4) | ? | — | 1078 | 4797 | 3719 |
| uVar12 | (register, 0x4070, 4) | ? | — | 936 | 4797 | 3861 |
| uVar12 | (register, 0x4070, 4) | ? | — | 4778 | 4779 | 1 |
| uVar12 | (register, 0x40a0, 4) | ? | — | 1293 | 4632 | 3339 |
| uVar12 | (register, 0x40a0, 4) | ? | — | 4632 | 4633 | 1 |
| uVar12 | (register, 0x40a0, 4) | ? | — | 4629 | 5522 | 893 |
| uVar12 | (register, 0x40a0, 4) | ? | — | 672 | 5554 | 4882 |
| uVar12 | (register, 0x40a0, 4) | ? | — | 612 | 5607 | 4995 |
| uVar12 | (register, 0x40a0, 4) | ? | — | 4626 | 4627 | 1 |
| uVar12 | (register, 0x40a0, 4) | ? | — | 5522 | 5554 | 32 |
| auVar5 | (unique, 0x10000492, 16) | ? | — | 1121 | 5576 | 4455 |
| bVar6 | (unique, 0x1d00, 1) | ? | — | 933 | 934 | 1 |
| bVar6 | (unique, 0x10000262, 1) | ? | — | 5397 | 5463 | 66 |
| bVar6 | (unique, 0x10000263, 1) | ? | — | 5398 | 5463 | 65 |
| bVar6 | (unique, 0x10000275, 1) | ? | — | 444 | 5416 | 4972 |
| bVar6 | (unique, 0x10000277, 1) | ? | — | 5416 | 5418 | 2 |
| bVar6 | (unique, 0x10000278, 1) | ? | — | 5416 | 5419 | 3 |
| bVar6 | (unique, 0x100002a2, 1) | ? | — | 296 | 5463 | 5167 |
| bVar6 | (unique, 0x10000356, 1) | ? | — | 1215 | 5517 | 4302 |
| bVar6 | (unique, 0x100003dd, 1) | ? | — | 1518 | 5517 | 3999 |
| bVar6 | (unique, 0x1000043e, 1) | ? | — | 736 | 737 | 1 |
| bVar6 | (register, 0x108, 1) | ? | — | 1452 | 1459 | 7 |
| bVar6 | (register, 0x108, 1) | ? | — | 1505 | 5517 | 4012 |
| uVar7 | (unique, 0x23700, 8) | ? | — | 956 | 1068 | 112 |
| uVar7 | (register, 0x4040, 8) | ? | — | 947 | 3265 | 2318 |
| uVar7 | (register, 0x4040, 8) | ? | — | 3264 | 3265 | 1 |
| uVar7 | (register, 0x4040, 8) | ? | — | 3263 | 3265 | 2 |
| uVar7 | (register, 0x4040, 8) | ? | — | 878 | 3264 | 2386 |
| uVar7 | (register, 0x4040, 8) | ? | — | 1175 | 3264 | 2089 |
| uVar8 | (unique, 0x24300, 4) | ? | — | 973 | 1141 | 168 |
| uVar8 | (unique, 0x3b200, 4) | ? | — | 92 | 2449 | 2357 |
| uVar8 | (unique, 0x3b200, 4) | ? | — | 73 | 2450 | 2377 |
| uVar8 | (unique, 0x3b200, 4) | ? | — | 86 | 2449 | 2363 |
| uVar8 | (unique, 0x56900, 4) | ? | — | 1176 | 4769 | 3593 |
| uVar8 | (unique, 0x10000166, 4) | ? | — | 4769 | 5608 | 839 |
| uVar8 | (unique, 0x100004a2, 4) | ? | — | 2450 | 5577 | 3127 |
| uVar8 | (unique, 0x100004a6, 4) | ? | — | 2450 | 5578 | 3128 |
| uVar8 | (unique, 0x1000057a, 4) | ? | — | 4764 | 5608 | 844 |
| uVar8 | (unique, 0x1000057e, 4) | ? | — | 4764 | 5609 | 845 |
| uVar8 | (unique, 0x10000582, 4) | ? | — | 4769 | 5610 | 841 |
| uVar8 | (register, 0x4048, 4) | ? | — | 933 | 4832 | 3899 |
| local_a0 | (unique, 0x100003c1, 8) | ? | — | 4985 | 5509 | 524 |
| local_a0 | (unique, 0x10000402, 8) | ? | — | 4979 | 5524 | 545 |
| local_a0 | (register, 0x5020, 8) | ? | — | 1364 | 5663 | 4299 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 4968 | 4987 | 19 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 4968 | 4990 | 22 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 1546 | 4979 | 3433 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 1516 | 5524 | 4008 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 4969 | 4990 | 21 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 4969 | 4977 | 8 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 1364 | 4977 | 3613 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 1391 | 5548 | 4157 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 1444 | 4977 | 3533 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 4691 | 5548 | 857 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 5524 | 5548 | 24 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 4979 | 4981 | 2 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 1301 | 5509 | 4208 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 4971 | 4987 | 16 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 4971 | 4971 | 0 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 4970 | 4985 | 15 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 4970 | 4970 | 0 |
| uVar1 | (unique, 0xab00, 8) | ? | — | 1100 | 5489 | 4389 |
| iVar2 | (unique, 0x22f00, 4) | ? | — | 605 | 5628 | 5023 |
| local_98 | (unique, 0x22f00, 4) | ? | — | 548 | 4536 | 3988 |
| local_98 | (unique, 0x10000352, 4) | ? | — | 5022 | 5492 | 470 |
| local_98 | (unique, 0x1000037c, 4) | ? | — | 1215 | 5528 | 4313 |
| local_98 | (unique, 0x100003c9, 4) | ? | — | 706 | 5665 | 4959 |
| local_98 | (unique, 0x1000042a, 4) | ? | — | 1270 | 5528 | 4258 |
| local_98 | (unique, 0x1000043a, 4) | ? | — | 726 | 5539 | 4813 |
| local_98 | (unique, 0x1000045b, 4) | ? | — | 726 | 5673 | 4947 |
| local_98 | (unique, 0x1000046f, 4) | ? | — | 5022 | 5557 | 535 |
| local_98 | (register, 0x4040, 4) | ? | — | 548 | 4536 | 3988 |
| local_98 | (register, 0x4040, 4) | ? | — | 1280 | 4643 | 3363 |
| local_98 | (register, 0x4040, 4) | ? | — | 4643 | 4644 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 4991 | 5016 | 25 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 198 | 4991 | 4793 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 203 | 5557 | 5354 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 1588 | 5022 | 3434 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 338 | 5659 | 5321 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 482 | 5557 | 5075 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 4536 | 5023 | 487 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 555 | 5021 | 4466 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 557 | 5024 | 4467 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 578 | 5024 | 4446 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 5019 | 5024 | 5 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 1505 | 5528 | 4023 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 4992 | 5605 | 613 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 4992 | 5001 | 9 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 4999 | 5000 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 1422 | 4999 | 3577 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 1582 | 4999 | 3417 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 4999 | 5002 | 3 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 1480 | 5005 | 3525 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 1494 | 5005 | 3511 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 5001 | 5510 | 509 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 1243 | 5008 | 3765 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 5008 | 5499 | 491 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 1284 | 5007 | 3723 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 5007 | 5510 | 503 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 5014 | 5016 | 2 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 4994 | 5016 | 22 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 4994 | 4994 | 0 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 4993 | 5015 | 22 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 4993 | 4993 | 0 |
| lVar3 | (unique, 0x23700, 8) | ? | — | 983 | 1014 | 31 |
| local_b0 | (unique, 0x1000041a, 8) | ? | — | 4945 | 5526 | 581 |
| local_b0 | (unique, 0x1000067a, 8) | ? | — | 4936 | 5646 | 710 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 4936 | 4938 | 2 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 569 | 4943 | 4374 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 4927 | 5550 | 623 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 4927 | 4939 | 12 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 4939 | 5631 | 692 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 5526 | 5550 | 24 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 4945 | 4946 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 4945 | 5630 | 685 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 4929 | 4938 | 9 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 4929 | 4929 | 0 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 4928 | 4936 | 8 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 4928 | 4928 | 0 |
| bVar4 | (unique, 0x49f00, 1) | ? | — | 4684 | 4818 | 134 |
| bVar4 | (unique, 0x49f00, 1) | ? | — | 1571 | 4818 | 3247 |
| bVar4 | (unique, 0x49f00, 1) | ? | — | 1401 | 4818 | 3417 |
| local_a8 | (unique, 0x10000422, 8) | ? | — | 4966 | 5527 | 561 |
| local_a8 | (unique, 0x100005a6, 8) | ? | — | 4957 | 5616 | 659 |
| local_a8 | (unique, 0x100005be, 8) | ? | — | 4964 | 5619 | 655 |
| local_a8 | (unique, 0x10000682, 8) | ? | — | 4957 | 5647 | 690 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 4959 | 5616 | 657 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 571 | 5619 | 5048 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 4948 | 5549 | 601 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 4948 | 4960 | 12 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 4960 | 5634 | 674 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 5527 | 5549 | 22 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 4966 | 4967 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 4966 | 5633 | 667 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 4950 | 4959 | 9 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 4950 | 4950 | 0 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 4949 | 4957 | 8 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 4949 | 4949 | 0 |
| local_88 | (unique, 0x100003cd, 8) | ? | — | 5033 | 5511 | 478 |
| local_88 | (unique, 0x1000042e, 8) | ? | — | 5044 | 5529 | 485 |
| local_88 | (register, 0x4048, 8) | ? | — | 71 | 5037 | 4966 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 5025 | 5042 | 17 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 5026 | 5547 | 521 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 5026 | 5038 | 12 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 5038 | 5547 | 509 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 5529 | 5547 | 18 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 5044 | 5045 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 5044 | 5511 | 467 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 5029 | 5033 | 4 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 5029 | 5034 | 5 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 5034 | 5036 | 2 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 5036 | 5037 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 781 | 5037 | 4256 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 5028 | 5028 | 0 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 5027 | 5035 | 8 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 5027 | 5027 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_const_structrp png_struct.conflict * | 5 |
| ascii | typedef png_charp char * | 1 |
| size | typedef png_size_t size_t | 19 |
| fp | double | 3 |
| precision | uint | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| dVar26 | (register, 0x5080, 8) | 0x38e8c4 | FLOAT_MULT@0x38e8c4, FLOAT_MULT@0x38e8d8, FLOAT_MULT@0x38e8d8 |
| iVar21 | (unique, 0x100003d5, 4) | 0x38eb6c | MULTIEQUAL@0x38e9c8, INT_ADD@0x38eb74 |
| iVar21 | (unique, 0x10000436, 4) | 0x38e9c0 | MULTIEQUAL@0x38eb38, MULTIEQUAL@0x38eb38, MULTIEQUAL@0x38eb44 |
| iVar21 | (register, 0x40d8, 4) | 0x38eb44 | INT_SUB@0x38eb4c |
| iVar21 | (register, 0x40d8, 4) | 0x38eb38 | MULTIEQUAL@0x38eb44 |
| iVar21 | (register, 0x40d8, 4) | 0x38e9c8 | INT_ADD@0x38e9d0, INT_SUB@0x38ea18, MULTIEQUAL@0x38eae4, MULTIEQUAL@0x38e9c0, MULTIEQUA... |
| iVar21 | (register, 0x40d8, 4) | 0x38eae4 | MULTIEQUAL@0x38eae4, MULTIEQUAL@0x38e9c0 |
| dVar22 | (unique, 0x10000349, 8) | 0x38e86c | FLOAT_LESSEQUAL@0x38e868, MULTIEQUAL@0x38e888, MULTIEQUAL@0x38e918 |
| dVar22 | (unique, 0x10000395, 8) | 0x38eb6c | MULTIEQUAL@0x38e9c8, FLOAT_LESS@0x38eb6c |
| dVar22 | (unique, 0x100003de, 8) | 0x38e9c0 | MULTIEQUAL@0x38eb38, MULTIEQUAL@0x38eb38, MULTIEQUAL@0x38eb44 |
| dVar22 | (unique, 0x10000466, 8) | 0x38e804 | FLOAT_LESSEQUAL@0x38e800, MULTIEQUAL@0x38e86c, MULTIEQUAL@0x38e888 |
| dVar22 | (register, 0x5000, 8) | 0x38e92c | FLOAT_DIV@0x38e92c |
| dVar22 | (register, 0x5000, 8) | 0x38e9c8 | FLOAT_MULT@0x38e9d8 |
| dVar22 | (register, 0x5000, 8) | 0x38e940 | MULTIEQUAL@0x38e9c8 |
| dVar22 | (register, 0x5000, 8) | 0x38eb44 | MULTIEQUAL@0x38eb6c |
| dVar22 | (register, 0x5000, 8) | 0x38eb38 | MULTIEQUAL@0x38eb44 |
| dVar22 | (register, 0x5000, 8) | 0x38eab8 | MULTIEQUAL@0x38eae4, MULTIEQUAL@0x38eb6c, MULTIEQUAL@0x38eb6c |
| dVar22 | (register, 0x5000, 8) | 0x38eae4 | MULTIEQUAL@0x38eae4, MULTIEQUAL@0x38e9c0 |
| dVar22 | (register, 0x5000, 8) | 0x38e918 | FLOAT_DIV@0x38e918 |
| dVar22 | (register, 0x5000, 8) | 0x38e888 | MULTIEQUAL@0x38e918 |
| dVar22 | (register, 0x5000, 8) | 0x38e7d4 | FLOAT_MULT@0x38e7d4, COPY@0x38e7e0 |
| dVar22 | (register, 0x5000, 8) | 0x38e7e4 | MULTIEQUAL@0x38e7d4, FLOAT_DIV@0x38e7f4, COPY@0x38e7fc |
| dVar23 | (register, 0x5020, 8) | 0x38e7d4 | FLOAT_MULT@0x38e7d4, FLOAT_MULT@0x38e7e8, FLOAT_MULT@0x38e7e8 |
| dVar23 | (register, 0x5060, 8) | 0x38e8f4 | COPY@0x38e904 |
| dVar23 | (register, 0x5060, 8) | 0x38e8ec | FLOAT_LESS@0x38e8f0, MULTIEQUAL@0x38e8f4 |
| dVar23 | (register, 0x5060, 8) | 0x38e8c4 | FLOAT_MULT@0x38e8c4, COPY@0x38e8d0 |
| dVar23 | (register, 0x5060, 8) | 0x38e8d4 | MULTIEQUAL@0x38e8c4, FLOAT_DIV@0x38e8e0, COPY@0x38e8e8 |
| png_ptr | (unique, 0x100003b1, 8) | 0x38eb6c | COPY@0x38eb6c, MULTIEQUAL@0x38ed60 |
| png_ptr | (register, 0x40b0, 8) | 0x38ed60 | CALL@0x38ed6c |
| uVar17 | (register, 0x40a0, 4) | 0x38ea34 | INT_SUB@0x38ea78, INT_NOTEQUAL@0x38ea8c |
| lVar18 | (unique, 0x100003b9, 8) | 0x38eb6c | COPY@0x38eb6c, MULTIEQUAL@0x38ecd4 |
| lVar18 | (register, 0x40a0, 8) | 0x38ecd4 | INT_ADD@0x38ecd4 |
| size | (unique, 0x10000360, 8) | 0x38eae4 | INT_SUB@0x38eafc, MULTIEQUAL@0x38eb00, MULTIEQUAL@0x38eb08, MULTIEQUAL@0x38e9c0 |
| size | (unique, 0x1000038d, 8) | 0x38eb6c | MULTIEQUAL@0x38e9c8, INT_SUB@0x38ebd0 |
| size | (unique, 0x100003ee, 8) | 0x38e9c0 | INT_SUB@0x38eb34, MULTIEQUAL@0x38eb38, MULTIEQUAL@0x38eb44 |
| size | (register, 0x40a8, 8) | 0x38eb08 | MULTIEQUAL@0x38eae4 |
| size | (register, 0x40a8, 8) | 0x38eb00 | MULTIEQUAL@0x38eb08 |
| size | (register, 0x40a8, 8) | 0x38eaa0 | INT_ADD@0x38e994, MULTIEQUAL@0x38e9c0 |
| size | (register, 0x40a8, 8) | 0x38eab8 | MULTIEQUAL@0x38eae4, MULTIEQUAL@0x38eb6c, MULTIEQUAL@0x38eb6c |
| size | (register, 0x40a8, 8) | 0x38ea74 | MULTIEQUAL@0x38ea34, MULTIEQUAL@0x38eaa0, MULTIEQUAL@0x38eab8 |
| size | (register, 0x40a8, 8) | 0x38ea34 | INT_ADD@0x38ea5c, MULTIEQUAL@0x38ea74, MULTIEQUAL@0x38ea74 |
| size | (register, 0x40a8, 8) | 0x38e9c8 | MULTIEQUAL@0x38ea34, MULTIEQUAL@0x38eaa0, MULTIEQUAL@0x38eab8, MULTIEQUAL@0x38eab8, MUL... |
| size | (register, 0x40a8, 8) | 0x38e778 | MULTIEQUAL@0x38e9c8 |
| size | (register, 0x40a8, 8) | 0x38eb44 | MULTIEQUAL@0x38eb6c |
| size | (register, 0x40a8, 8) | 0x38eb38 | MULTIEQUAL@0x38eb44 |
| fp | (register, 0x5100, 8) | 0x38e778 | FLOAT_LESSEQUAL@0x38e780, FLOAT_LESSEQUAL@0x38e794, CALL@0x38e7a0, FLOAT_LESSEQUAL@0x38... |
| iVar19 | (unique, 0x10000368, 4) | 0x38eae4 | INT_NOTEQUAL@0x38eae4, INT_ADD@0x38eb10 |
| iVar19 | (unique, 0x1000039d, 4) | 0x38eb6c | MULTIEQUAL@0x38e9c8, INT_ADD@0x38eb70 |
| iVar19 | (register, 0x4050, 4) | 0x38ecbc | INT_ADD@0x38ecc0 |
| iVar19 | (register, 0x40b0, 4) | 0x38e9c8 | INT_ADD@0x38e9c8, INT_NOTEQUAL@0x38ea08, INT_ADD@0x38ea14, COPY@0x38eabc, MULTIEQUAL@0x... |
| iVar19 | (register, 0x40b0, 4) | 0x38e95c | COPY@0x38e97c, MULTIEQUAL@0x38e9c8 |
| iVar20 | (unique, 0x100003f6, 4) | 0x38e9c0 | MULTIEQUAL@0x38eb38, MULTIEQUAL@0x38eb38, MULTIEQUAL@0x38eb44 |
| iVar20 | (register, 0x4048, 4) | 0x38eb44 | INT_ADD@0x38eb60 |
| iVar20 | (register, 0x40b0, 4) | 0x38eb38 | MULTIEQUAL@0x38eb44 |
| iVar20 | (register, 0x40b0, 4) | 0x38eae4 | COPY@0x38eb1c, MULTIEQUAL@0x38e9c0 |
| pbVar13 | (register, 0x4058, 8) | 0x38ecbc | PTRADD@0x38ecbc, LOAD@0x38ecbc |
| pbVar13 | (register, 0x4078, 8) | 0x38ed28 | PTRADD@0x38ed44, PTRADD@0x38ed44, PTRADD@0x38ed44, CAST@0x38ed44, PTRADD@0x38ed48 |
| lVar14 | (register, 0x4060, 8) | 0x38ed28 | INT_ADD@0x38ed34 |
| uVar15 | (register, 0x4068, 8) | 0x38ed28 | INT_AND@0x38ed28, INT_SUB@0x38ed38 |
| pbVar16 | (unique, 0x10000358, 8) | 0x38eae4 | COPY@0x38eaec, PTRADD@0x38eaf4, STORE@0x38eaf4, MULTIEQUAL@0x38e9c0 |
| pbVar16 | (unique, 0x10000380, 8) | 0x38eb6c | MULTIEQUAL@0x38e9c8, COPY@0x38eb8c, PTRADD@0x38ebc8, STORE@0x38ebc8, PTRADD@0x38ec34, P... |
| pbVar16 | (unique, 0x100003e6, 8) | 0x38e9c0 | COPY@0x38e9c0, PTRADD@0x38eb2c, STORE@0x38eb2c |
| pbVar16 | (register, 0x4048, 8) | 0x38ecbc | PTRADD@0x38ecc4, STORE@0x38ecc4 |
| pbVar16 | (register, 0x4048, 8) | 0x38ecac | COPY@0x38ecb8 |
| pbVar16 | (register, 0x4098, 8) | 0x38ea34 | PTRADD@0x38ea38, PTRADD@0x38ea58 |
| pbVar16 | (register, 0x4098, 8) | 0x38e9c8 | COPY@0x38e9dc, MULTIEQUAL@0x38ea34, MULTIEQUAL@0x38eae4 |
| pbVar16 | (register, 0x4098, 8) | 0x38e778 | MULTIEQUAL@0x38e9c8, PTRADD@0x38e830, STORE@0x38e834, PTRADD@0x38e818, PTRADD@0x38e820,... |
| pbVar10 | (unique, 0x1000043f, 8) | 0x38eb98 | PTRADD@0x38eba4, STORE@0x38eba4, MULTIEQUAL@0x38ecd0 |
| pbVar10 | (register, 0x4040, 8) | 0x38e838 | STORE@0x38e838 |
| pbVar10 | (register, 0x4098, 8) | 0x38eb44 | PTRADD@0x38eb5c, STORE@0x38eb5c |
| pbVar10 | (register, 0x4098, 8) | 0x38eb38 | MULTIEQUAL@0x38eb44 |
| pbVar10 | (register, 0x4098, 8) | 0x38e9ac | COPY@0x38e9c0 |
| pbVar10 | (register, 0x4098, 8) | 0x38eaa0 | PTRADD@0x38e980, MULTIEQUAL@0x38e9ac |
| pbVar10 | (register, 0x4098, 8) | 0x38eab8 | COPY@0x38eabc |
| pbVar10 | (register, 0x4098, 8) | 0x38ea74 | COPY@0x38ea94, MULTIEQUAL@0x38eaa0, MULTIEQUAL@0x38eab8 |
| pbVar10 | (register, 0x4098, 8) | 0x38eb08 | PTRADD@0x38eb08, STORE@0x38eb08 |
| pbVar10 | (register, 0x4098, 8) | 0x38eb00 | MULTIEQUAL@0x38eb08 |
| pbVar10 | (register, 0x4098, 8) | 0x38ecd0 | STORE@0x38ecd0 |
| pbVar10 | (register, 0x4098, 8) | 0x38ec54 | COPY@0x38ec70, INT_LESS@0x38ec90, PTRADD@0x38ec98, PTRADD@0x38ed1c, PTRADD@0x38ed20, PT... |
| pbVar10 | (register, 0x4098, 8) | 0x38ebe8 | MULTIEQUAL@0x38ec54 |
| pbVar10 | (register, 0x4098, 8) | 0x38ec50 | MULTIEQUAL@0x38ec54 |
| uVar11 | (unique, 0x100000c4, 4) | 0x38e8b0 | CAST@0x38e8b8, MULTIEQUAL@0x38e8c4 |
| uVar11 | (register, 0x4048, 4) | 0x38ea34 | INT_EQUAL@0x38ea3c, INT_ADD@0x38ea44 |
| uVar11 | (register, 0x4048, 4) | 0x38ea74 | COPY@0x38ea94 |
| uVar11 | (register, 0x4050, 4) | 0x38ebfc | INT_ADD@0x38ec08, INT_ZEXT@0x38ec14 |
| uVar11 | (register, 0x4058, 4) | 0x38e8c4 | INT_AND@0x38e8c8, CAST@0x38e8cc |
| uVar12 | (unique, 0x1000021a, 4) | 0x38e7d4 | INT_AND@0x38e7d8, CAST@0x38e7dc |
| uVar12 | (unique, 0x1000029d, 4) | 0x38e858 | CAST@0x38e858, MULTIEQUAL@0x38e7d4 |
| uVar12 | (unique, 0x10000388, 4) | 0x38eb6c | MULTIEQUAL@0x38e9c8, INT_ADD@0x38eb70, INT_ZEXT@0x38ebd0 |
| uVar12 | (unique, 0x100003fa, 4) | 0x38e9c0 | MULTIEQUAL@0x38eb38, MULTIEQUAL@0x38eb38, MULTIEQUAL@0x38eb44 |
| uVar12 | (register, 0x4058, 4) | 0x38ecac | INT_2COMP@0x38ecac, INT_SUB@0x38ecb0 |
| uVar12 | (register, 0x4070, 4) | 0x38ec54 | INT_ZEXT@0x38ec54, INT_EQUAL@0x38ec60, INT_SUB@0x38ec64, INT_AND@0x38ec74, INT_SUB@0x38... |
| uVar12 | (register, 0x40a0, 4) | 0x38eb44 | INT_ADD@0x38eb48 |
| uVar12 | (register, 0x40a0, 4) | 0x38eb38 | MULTIEQUAL@0x38eb44 |
| uVar12 | (register, 0x40a0, 4) | 0x38eaa0 | MULTIEQUAL@0x38e9c0, MULTIEQUAL@0x38eb38 |
| uVar12 | (register, 0x40a0, 4) | 0x38eab8 | MULTIEQUAL@0x38eae4, INT_EQUAL@0x38eac0, MULTIEQUAL@0x38eb6c, MULTIEQUAL@0x38eb6c |
| uVar12 | (register, 0x40a0, 4) | 0x38e9c8 | INT_ADD@0x38e9cc, INT_EQUAL@0x38ea0c, INT_NOTEQUAL@0x38ea28, COPY@0x38ea28, MULTIEQUAL@... |
| uVar12 | (register, 0x40a0, 4) | 0x38eae4 | MULTIEQUAL@0x38eae4, MULTIEQUAL@0x38e9c0 |
| bVar6 | (unique, 0x10000275, 1) | 0x38e8b0 | CBRANCH@0x38e8e8 |
| bVar6 | (unique, 0x100002a2, 1) | 0x38e858 | CBRANCH@0x38e7fc |
| bVar6 | (unique, 0x100003dd, 1) | 0x38e9c0 | CBRANCH@0x38e9c0 |
| uVar7 | (register, 0x4040, 8) | 0x38ec54 | INT_LESSEQUAL@0x38ec5c |
| uVar7 | (register, 0x4040, 8) | 0x38ebe8 | MULTIEQUAL@0x38ec54 |
| uVar7 | (register, 0x4040, 8) | 0x38ec50 | MULTIEQUAL@0x38ec54 |
| uVar8 | (unique, 0x3b200, 4) | 0x38e73c | INT_ADD@0x38e744, INT_ADD@0x38e9d0, INT_ADD@0x38eb74 |
| uVar8 | (unique, 0x3b200, 4) | 0x38e72c | INT_LESS@0x38e734, MULTIEQUAL@0x38e73c |
| uVar8 | (unique, 0x10000166, 4) | 0x38ebe8 | COPY@0x38ebf8 |
| uVar8 | (register, 0x4048, 4) | 0x38ebfc | INT_DIV@0x38ec04, SUBPIECE@0x38ec14, INT_LESS@0x38ec20 |
| local_a0 | (unique, 0x100003c1, 8) | 0x38eb6c | MULTIEQUAL@0x38e9c8, MULTIEQUAL@0x38ed60, MULTIEQUAL@0x38ecd4 |
| local_a0 | (unique, 0x10000402, 8) | 0x38e9c0 | MULTIEQUAL@0x38eb38, MULTIEQUAL@0x38eb38, MULTIEQUAL@0x38eb44 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x38e9c8 | INDIRECT@0x38e9e4 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x38eab8 | FLOAT_NOTEQUAL@0x38eab8, MULTIEQUAL@0x38eae4, MULTIEQUAL@0x38eb6c, MULTIEQUAL@0x38eb6c |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x38eae4 | MULTIEQUAL@0x38eae4, MULTIEQUAL@0x38e9c0 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x38eb38 | MULTIEQUAL@0x38eb44 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x38eb44 | TRUNC@0x38eb54, MULTIEQUAL@0x38eb6c |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x38ecd4 | INDIRECT@0x38ed58 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x38ed60 | INDIRECT@0x38ed6c |
| local_98 | (unique, 0x10000352, 4) | 0x38e86c | MULTIEQUAL@0x38e888, MULTIEQUAL@0x38e918 |
| local_98 | (unique, 0x1000037c, 4) | 0x38eae4 | INT_NOTEQUAL@0x38eadc, INT_EQUAL@0x38eaf0, INT_SUB@0x38eb00, MULTIEQUAL@0x38eb08, MULTI... |
| local_98 | (unique, 0x100003c9, 4) | 0x38eb6c | MULTIEQUAL@0x38e9c8, INT_ADD@0x38eb84, CAST@0x38ebd4, INT_2COMP@0x38ec44, INT_NOTEQUAL@... |
| local_98 | (unique, 0x1000042a, 4) | 0x38e9c0 | INT_EQUAL@0x38eb28, MULTIEQUAL@0x38eb38, MULTIEQUAL@0x38eb38, MULTIEQUAL@0x38eb44 |
| local_98 | (unique, 0x1000045b, 4) | 0x38eb98 | CAST@0x38eb98, INT_SUB@0x38eb90 |
| local_98 | (unique, 0x1000046f, 4) | 0x38e804 | MULTIEQUAL@0x38e86c, MULTIEQUAL@0x38e888 |
| local_98 | (register, 0x4040, 4) | 0x38e92c | INT_ADD@0x38e934 |
| local_98 | (register, 0x4040, 4) | 0x38eb38 | INT_SUB@0x38eb38 |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x38e888 | INT_ADD@0x38e88c, CAST@0x38e890, CAST@0x38e898, INT_NEGATE@0x38e89c, MULTIEQUAL@0x38e918 |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x38e918 | MULTIEQUAL@0x38e92c, MULTIEQUAL@0x38e940 |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x38e940 | INT_LESS@0x38e940, INT_2COMP@0x38e94c, MULTIEQUAL@0x38e95c |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x38e95c | MULTIEQUAL@0x38e9c8 |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x38e9ac | INT_NOTEQUAL@0x38e9b4, MULTIEQUAL@0x38e9c0 |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x38e9c8 | COPY@0x38ea28, MULTIEQUAL@0x38ea34, MULTIEQUAL@0x38eaa0, INDIRECT@0x38e9e4, MULTIEQUAL@... |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x38ea34 | MULTIEQUAL@0x38ea74 |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x38ea74 | MULTIEQUAL@0x38ea34, MULTIEQUAL@0x38eaa0, MULTIEQUAL@0x38eab8 |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x38eaa0 | INT_NOTEQUAL@0x38eaa4, INT_ADD@0x38eaac, MULTIEQUAL@0x38e9ac |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x38eab8 | MULTIEQUAL@0x38eae4, MULTIEQUAL@0x38eb6c, MULTIEQUAL@0x38eb6c |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x38eb08 | MULTIEQUAL@0x38eae4 |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x38eb44 | MULTIEQUAL@0x38eb6c |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x38ecd0 | MULTIEQUAL@0x38ecd4 |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x38ecd4 | INDIRECT@0x38ed58 |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x38ed60 | INDIRECT@0x38ed6c |
| local_b0 | (unique, 0x1000041a, 8) | 0x38e9c0 | MULTIEQUAL@0x38eb38, MULTIEQUAL@0x38eb38, MULTIEQUAL@0x38eb44 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x38e9c8 | INDIRECT@0x38e9e4, MULTIEQUAL@0x38eab8, MULTIEQUAL@0x38eab8, MULTIEQUAL@0x38eae4, MULTI... |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x38eab8 | MULTIEQUAL@0x38eae4, COPY@0x38eac4 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x38eae4 | MULTIEQUAL@0x38eae4, MULTIEQUAL@0x38e9c0 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x38eb38 | MULTIEQUAL@0x38eb44 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x38eb44 | COPY@0x38eb6c |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x38ecd4 | INDIRECT@0x38ed58 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x38ed60 | INDIRECT@0x38ed6c |
| bVar4 | (unique, 0x49f00, 1) | 0x38ea74 | INT_ZEXT@0x38ea38 |
| local_a8 | (unique, 0x10000422, 8) | 0x38e9c0 | MULTIEQUAL@0x38eb38, MULTIEQUAL@0x38eb38, MULTIEQUAL@0x38eb44 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x38e9c8 | INDIRECT@0x38e9e4, MULTIEQUAL@0x38eab8, MULTIEQUAL@0x38eab8, MULTIEQUAL@0x38eae4, MULTI... |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x38eab8 | MULTIEQUAL@0x38eae4, COPY@0x38eac4 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x38eae4 | MULTIEQUAL@0x38eae4, MULTIEQUAL@0x38e9c0 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x38eb38 | MULTIEQUAL@0x38eb44 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x38eb44 | COPY@0x38eb6c |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x38ecd4 | INDIRECT@0x38ed58 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x38ed60 | INDIRECT@0x38ed6c |
| local_88 | (unique, 0x100003cd, 8) | 0x38eb6c | MULTIEQUAL@0x38e9c8, MULTIEQUAL@0x38ebfc, MULTIEQUAL@0x38ec54, MULTIEQUAL@0x38ecd0 |
| local_88 | (unique, 0x1000042e, 8) | 0x38e9c0 | MULTIEQUAL@0x38eb38, MULTIEQUAL@0x38eb38, MULTIEQUAL@0x38eb44 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x38e9c8 | INDIRECT@0x38e9e4, MULTIEQUAL@0x38eab8, MULTIEQUAL@0x38eab8, MULTIEQUAL@0x38eae4, MULTI... |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x38eab8 | MULTIEQUAL@0x38eae4, MULTIEQUAL@0x38eb6c, MULTIEQUAL@0x38eb6c |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x38eae4 | MULTIEQUAL@0x38eae4, MULTIEQUAL@0x38e9c0 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x38eb38 | MULTIEQUAL@0x38eb44 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x38eb44 | MULTIEQUAL@0x38eb6c |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x38ebfc | INDIRECT@0x38ec14 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x38ec54 | MULTIEQUAL@0x38ed60, MULTIEQUAL@0x38ecd0, MULTIEQUAL@0x38ecd0 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x38ecd0 | MULTIEQUAL@0x38ecd4 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x38ecd4 | INT_EQUAL@0x38ecdc, INDIRECT@0x38ed58 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x38ed60 | INDIRECT@0x38ed6c |

### SSA Def-Use Graph

Nodes: 366 | Edges: 1023

## Decompiler AST

Nodes: 1450 | Edges: 1449

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x38e6f8 | — |
| block_1 | BlockNode | B1 | 0x38e72c | — |
| block_2 | BlockNode | B2 | 0x38e72c | — |
| block_3 | BlockNode | B3 | 0x38e73c | — |
| block_4 | BlockNode | B4 | 0x38e73c | — |
| block_5 | BlockNode | B5 | 0x38e760 | — |
| block_6 | BlockNode | B6 | 0x38e768 | — |
| block_7 | BlockNode | B7 | 0x38e778 | — |
| block_8 | BlockNode | B8 | 0x38e788 | — |
| block_9 | BlockNode | B9 | 0x38e798 | — |
| block_10 | BlockNode | B10 | 0x38e840 | — |
| block_11 | BlockNode | B11 | 0x38e84c | — |
| block_12 | BlockNode | B12 | 0x38e7bc | — |
| block_13 | BlockNode | B13 | 0x38e858 | — |
| block_14 | BlockNode | B14 | 0x38e85c | — |
| block_15 | BlockNode | B15 | 0x38e7cc | — |
| block_16 | BlockNode | B16 | 0x38e7d4 | — |
| block_17 | BlockNode | B17 | 0x38e7e0 | — |
| block_18 | BlockNode | B18 | 0x38e7e4 | — |
| block_19 | BlockNode | B19 | 0x38e7f0 | — |
| block_20 | BlockNode | B20 | 0x38e7fc | — |
| block_21 | BlockNode | B21 | 0x38e804 | — |
| block_22 | BlockNode | B22 | 0x38e86c | — |
| block_23 | BlockNode | B23 | 0x38e888 | — |
| block_24 | BlockNode | B24 | 0x38e894 | — |
| block_25 | BlockNode | B25 | 0x38e89c | — |
| block_26 | BlockNode | B26 | 0x38e87c | — |
| block_27 | BlockNode | B27 | 0x38e8a8 | — |
| block_28 | BlockNode | B28 | 0x38e8b0 | — |
| block_29 | BlockNode | B29 | 0x38e8bc | — |
| block_30 | BlockNode | B30 | 0x38e8c4 | — |
| block_31 | BlockNode | B31 | 0x38e8d0 | — |
| block_32 | BlockNode | B32 | 0x38e8d4 | — |
| block_33 | BlockNode | B33 | 0x38e8e0 | — |
| block_34 | BlockNode | B34 | 0x38e8e8 | — |
| block_35 | BlockNode | B35 | 0x38e8ec | — |
| block_36 | BlockNode | B36 | 0x38e918 | — |
| block_37 | BlockNode | B37 | 0x38e92c | — |
| block_38 | BlockNode | B38 | 0x38e93c | — |
| block_39 | BlockNode | B39 | 0x38e940 | — |
| block_40 | BlockNode | B40 | 0x38e958 | — |
| block_41 | BlockNode | B41 | 0x38e94c | — |
| block_42 | BlockNode | B42 | 0x38e95c | — |
| block_43 | BlockNode | B43 | 0x38e9c8 | — |
| block_44 | BlockNode | B44 | 0x38e9f0 | — |
| block_45 | BlockNode | B45 | 0x38ea08 | — |
| block_46 | BlockNode | B46 | 0x38ea0c | — |
| block_47 | BlockNode | B47 | 0x38ea28 | — |
| block_48 | BlockNode | B48 | 0x38ea34 | — |
| block_49 | BlockNode | B49 | 0x38ea50 | — |
| block_50 | BlockNode | B50 | 0x38ea6c | — |
| block_51 | BlockNode | B51 | 0x38ea58 | — |
| block_52 | BlockNode | B52 | 0x38ea44 | — |
| block_53 | BlockNode | B53 | 0x38ea74 | — |
| block_54 | BlockNode | B54 | 0x38ea8c | — |
| block_55 | BlockNode | B55 | 0x38ea98 | — |
| block_56 | BlockNode | B56 | 0x38eaa0 | — |
| block_57 | BlockNode | B57 | 0x38eaac | — |
| block_58 | BlockNode | B58 | 0x38e980 | — |
| block_59 | BlockNode | B59 | 0x38e9ac | — |
| block_60 | BlockNode | B60 | 0x38e98c | — |
| block_61 | BlockNode | B61 | 0x38e9e0 | — |
| block_62 | BlockNode | B62 | 0x38eab8 | — |
| block_63 | BlockNode | B63 | 0x38eae4 | — |
| block_64 | BlockNode | B64 | 0x38eaec | — |
| block_65 | BlockNode | B65 | 0x38eaf0 | — |
| block_66 | BlockNode | B66 | 0x38eaf4 | — |
| block_67 | BlockNode | B67 | 0x38eb00 | — |
| block_68 | BlockNode | B68 | 0x38eb08 | — |
| block_69 | BlockNode | B69 | 0x38e9c0 | — |
| block_70 | BlockNode | B70 | 0x38eb28 | — |
| block_71 | BlockNode | B71 | 0x38eb2c | — |
| block_72 | BlockNode | B72 | 0x38eb38 | — |
| block_73 | BlockNode | B73 | 0x38eb44 | — |
| block_74 | BlockNode | B74 | 0x38eac0 | — |
| block_75 | BlockNode | B75 | 0x38eac4 | — |
| block_76 | BlockNode | B76 | 0x38eb6c | — |
| block_77 | BlockNode | B77 | 0x38eb70 | — |
| block_78 | BlockNode | B78 | 0x38eb80 | — |
| block_79 | BlockNode | B79 | 0x38ebc0 | — |
| block_80 | BlockNode | B80 | 0x38ec30 | — |
| block_81 | BlockNode | B81 | 0x38ebd8 | — |
| block_82 | BlockNode | B82 | 0x38ec50 | — |
| block_83 | BlockNode | B83 | 0x38ebe8 | — |
| block_84 | BlockNode | B84 | 0x38ebfc | — |
| block_85 | BlockNode | B85 | 0x38ec54 | — |
| block_86 | BlockNode | B86 | 0x38ed60 | — |
| block_87 | BlockNode | B87 | 0x38ec60 | — |
| block_88 | BlockNode | B88 | 0x38ec64 | — |
| block_89 | BlockNode | B89 | 0x38ec74 | — |
| block_90 | BlockNode | B90 | 0x38ec80 | — |
| block_91 | BlockNode | B91 | 0x38ec98 | — |
| block_92 | BlockNode | B92 | 0x38ed0c | — |
| block_93 | BlockNode | B93 | 0x38ed28 | — |
| block_94 | BlockNode | B94 | 0x38ed50 | — |
| block_95 | BlockNode | B95 | 0x38ecac | — |
| block_96 | BlockNode | B96 | 0x38ecbc | — |
| block_97 | BlockNode | B97 | 0x38eccc | — |
| block_98 | BlockNode | B98 | 0x38eb98 | — |
| block_99 | BlockNode | B99 | 0x38eba4 | — |
| block_100 | BlockNode | B100 | 0x38ecd0 | — |
| block_101 | BlockNode | B101 | 0x38e8f4 | — |
| block_102 | BlockNode | B102 | 0x38e80c | — |
| block_103 | BlockNode | B103 | 0x38e82c | — |
| block_104 | BlockNode | B104 | 0x38e814 | — |
| block_105 | BlockNode | B105 | 0x38e838 | — |
| block_106 | BlockNode | B106 | 0x38ecd4 | — |
| block_107 | BlockNode | B107 | 0x38ed58 | — |
| block_108 | BlockNode | B108 | 0x38ece4 | — |
| stmt_0 | StmtNode | assignment | 0x38e720 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4018, 4), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x38e724 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 4) (const, 0xf, 4) | — | — |
| stmt_4 | StmtNode | call | 0x38e728 | 2 |
| expr_5 | ExprNode | (unique, 0x10000024, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x38e72c | 3 |
| expr_7 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x38e72c | 4 |
| expr_9 | ExprNode | (unique, 0x3b200, 4) (unique, 0x100004a2, 4), (unique, 0x100004a6, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x38e72c | 5 |
| expr_11 | ExprNode | (unique, 0x100004a2, 4) (register, 0x4040, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x38e72c | 6 |
| expr_13 | ExprNode | (unique, 0x100004a6, 4) (register, 0x4018, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x38e730 | 7 |
| expr_15 | ExprNode | (unique, 0x1000068a, 8) (unique, 0x10000024, 8), (const, 0x28, 8) | — | — |
| stmt_16 | StmtNode | load | 0x38e730 | 8 |
| expr_17 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x38e730 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000068a, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x38e734 | 10 |
| expr_21 | ExprNode | (register, 0x105, 1) (const, 0xf, 4), (unique, 0x3b200, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x38e73c | 11 |
| expr_23 | ExprNode | None (const, 0x2, 1), (register, 0x105, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x38e73c | 12 |
| expr_25 | ExprNode | (unique, 0x3b200, 4) (const, 0x10, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x38e73c | 13 |
| expr_27 | ExprNode | (unique, 0x3b200, 4) (unique, 0x3b200, 4), (unique, 0x3b200, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x38e744 | 14 |
| expr_29 | ExprNode | (unique, 0x22f00, 4) (unique, 0x3b200, 4), (const, 0x5, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x38e744 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (unique, 0x22f00, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x38e75c | 16 |
| expr_33 | ExprNode | (unique, 0x1d00, 1) (register, 0x4010, 8), (register, 0x4040, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x38e75c | 17 |
| expr_35 | ExprNode | None (ram, 0x38ed60, 1), (unique, 0x1d00, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x38e75c | 18 |
| expr_37 | ExprNode | (unique, 0x100005a6, 8) (stack, 0xffffffffffffff58, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x38e760 | 19 |
| expr_39 | ExprNode | (register, 0x100, 1) (register, 0x5000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x38e764 | 20 |
| expr_41 | ExprNode | None (ram, 0x38e778, 1), (register, 0x100, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x38e764 | 21 |
| expr_43 | ExprNode | (unique, 0x1000052a, 8) (unique, 0x10000692, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x38e764 | 22 |
| expr_45 | ExprNode | (unique, 0x10000692, 8) (register, 0x4008, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x38e76c | 23 |
| expr_47 | ExprNode | (register, 0x5100, 8) (register, 0x5000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x38e770 | 24 |
| expr_49 | ExprNode | (unique, 0x1000069a, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_50 | StmtNode | store | 0x38e770 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (const, 0x2d, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x38e770 | 26 |
| expr_53 | ExprNode | (ram, 0x814640, 16) (ram, 0x814640, 16), (const, 0x8a, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x38e770 | 27 |
| expr_55 | ExprNode | (register, 0x4098, 8) (unique, 0x1000069a, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x38e774 | 28 |
| expr_57 | ExprNode | (register, 0x40a8, 8) (register, 0x4010, 8), (const, 0x1, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x38e778 | 29 |
| expr_59 | ExprNode | (register, 0x4098, 8) (unique, 0x1000052a, 8), (register, 0x4098, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x38e778 | 30 |
| expr_61 | ExprNode | (register, 0x40a8, 8) (register, 0x4010, 8), (register, 0x40a8, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x38e778 | 31 |
| expr_63 | ExprNode | (register, 0x5100, 8) (register, 0x5000, 8), (register, 0x5100, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x38e778 | 32 |
| expr_65 | ExprNode | (ram, 0x814640, 16) (ram, 0x814640, 16), (ram, 0x814640, 16) | — | — |
| stmt_66 | StmtNode | assignment | 0x38e780 | 33 |
| expr_67 | ExprNode | (register, 0x100, 1) (const, 0x10000000000000, 8), (register, 0x5100, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x38e784 | 34 |
| expr_69 | ExprNode | None (ram, 0x38e80c, 1), (register, 0x100, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x38e794 | 35 |
| expr_71 | ExprNode | (unique, 0x2800, 1) (register, 0x5100, 8), (const, 0x7fefffffffffffff, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x38e794 | 36 |
| expr_73 | ExprNode | None (ram, 0x38e80c, 1), (unique, 0x2800, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x38e798 | 37 |
| expr_75 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | — | — |
| stmt_76 | StmtNode | call | 0x38e7a0 | 38 |
| expr_77 | ExprNode | None (ram, 0x32e830, 8), (register, 0x5100, 8), (unique, 0x100006a2, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x38e7a0 | 39 |
| expr_79 | ExprNode | (ram, 0x814640, 16) (ram, 0x814640, 16), (const, 0xc1, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x38e7a0 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0xc1, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x38e7a0 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0xc1, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x38e7a0 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffff78, 8) (register, 0x4048, 8), (const, 0xc1, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x38e7a0 | 43 |
| expr_87 | ExprNode | (unique, 0x100006a2, 8) (unique, 0x23700, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x38e7ac | 44 |
| expr_89 | ExprNode | (unique, 0x55e00, 4) (stack, 0xffffffffffffff68, 4), (const, 0x4d, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x38e7b0 | 45 |
| expr_91 | ExprNode | (unique, 0x26500, 4) (unique, 0x100006aa, 4), (const, 0x8, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x38e7b0 | 46 |
| expr_93 | ExprNode | (unique, 0x100006aa, 4) (unique, 0x55e00, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x38e7b4 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffff68, 4) (unique, 0x26500, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x38e7b8 | 48 |
| expr_97 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100006ae, 4), (const, 0x0, 4) | — | — |
| stmt_98 | StmtNode | branch | 0x38e7b8 | 49 |
| expr_99 | ExprNode | None (ram, 0x38e840, 1), (unique, 0x30c00, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x38e7b8 | 50 |
| expr_101 | ExprNode | (unique, 0x100006ae, 4) (unique, 0x26500, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x38e7bc | 51 |
| expr_103 | ExprNode | (unique, 0x10000263, 1) (const, 0x0, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x38e7cc | 52 |
| expr_105 | ExprNode | (register, 0x5020, 8) (const, 0x4024000000000000, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x38e7d0 | 53 |
| expr_107 | ExprNode | (register, 0x5000, 8) (const, 0x3ff0000000000000, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x38e7d4 | 54 |
| expr_109 | ExprNode | (register, 0x5040, 8) (register, 0x5000, 8), (register, 0x5020, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x38e7d4 | 55 |
| expr_111 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (register, 0x5000, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x38e7d4 | 56 |
| expr_113 | ExprNode | (register, 0x5020, 8) (register, 0x5020, 8), (register, 0x5020, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x38e7d4 | 57 |
| expr_115 | ExprNode | (unique, 0x1000021a, 4) (unique, 0x1000029d, 4), (unique, 0x26500, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x38e7d8 | 58 |
| expr_117 | ExprNode | (register, 0x108, 1) (unique, 0x1000021e, 4), (const, 0x0, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x38e7d8 | 59 |
| expr_119 | ExprNode | (unique, 0x1000021e, 4) (unique, 0x1000021a, 4), (const, 0x1, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x38e7dc | 60 |
| expr_121 | ExprNode | (unique, 0x26500, 4) (unique, 0x100006ba, 4), (const, 0x1, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x38e7dc | 61 |
| expr_123 | ExprNode | (unique, 0x100006ba, 4) (unique, 0x1000021a, 4) | — | — |
| stmt_124 | StmtNode | branch | 0x38e7e0 | 62 |
| expr_125 | ExprNode | None (ram, 0x38e7e4, 1), (register, 0x108, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x38e7e0 | 63 |
| expr_127 | ExprNode | (unique, 0x10000532, 8) (register, 0x5000, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x38e7e0 | 64 |
| expr_129 | ExprNode | (unique, 0x1000053a, 8) (register, 0x5040, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x38e7e4 | 65 |
| expr_131 | ExprNode | (register, 0x5000, 8) (unique, 0x10000532, 8), (unique, 0x1000053a, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x38e7e8 | 66 |
| expr_133 | ExprNode | (register, 0x5020, 8) (register, 0x5020, 8), (register, 0x5020, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x38e7ec | 67 |
| expr_135 | ExprNode | (unique, 0x2800, 1) (const, 0x0, 4), (unique, 0x100006be, 4) | — | — |
| stmt_136 | StmtNode | branch | 0x38e7ec | 68 |
| expr_137 | ExprNode | None (ram, 0x38e7d4, 1), (unique, 0x2800, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x38e7ec | 69 |
| expr_139 | ExprNode | (unique, 0x100006be, 4) (unique, 0x26500, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x38e7f4 | 70 |
| expr_141 | ExprNode | (register, 0x5020, 8) (const, 0x3ff0000000000000, 8), (register, 0x5000, 8) | — | — |
| stmt_142 | StmtNode | branch | 0x38e7fc | 71 |
| expr_143 | ExprNode | None (ram, 0x38e800, 1), (unique, 0x100002a2, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x38e7fc | 72 |
| expr_145 | ExprNode | (unique, 0x10000662, 8) (register, 0x5000, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x38e7fc | 73 |
| expr_147 | ExprNode | (unique, 0x1000066a, 8) (register, 0x5020, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x38e800 | 74 |
| expr_149 | ExprNode | (unique, 0x1000046e, 1) (const, 0x10000000000000, 8), (unique, 0x10000466, 8) | — | — |
| stmt_150 | StmtNode | branch | 0x38e804 | 75 |
| expr_151 | ExprNode | None (ram, 0x38e868, 1), (unique, 0x1000046e, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x38e804 | 76 |
| expr_153 | ExprNode | (unique, 0x10000466, 8) (unique, 0x1000065a, 8), (unique, 0x10000662, 8), (un... | — | — |
| stmt_154 | StmtNode | assignment | 0x38e804 | 77 |
| expr_155 | ExprNode | (unique, 0x1000046f, 4) (stack, 0xffffffffffffff68, 4), (stack, 0xfffffffffff... | — | — |
| stmt_156 | StmtNode | assignment | 0x38e80c | 78 |
| expr_157 | ExprNode | (register, 0x100, 1) (register, 0x5100, 8), (const, 0x10000000000000, 8) | — | — |
| stmt_158 | StmtNode | branch | 0x38e810 | 79 |
| expr_159 | ExprNode | None (ram, 0x38e82c, 1), (register, 0x100, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x38e818 | 80 |
| expr_161 | ExprNode | (unique, 0x23700, 8) (register, 0x4098, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_162 | StmtNode | store | 0x38e820 | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000482, 8), (const, 0x69, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x38e820 | 82 |
| expr_165 | ExprNode | (ram, 0x814640, 16) (ram, 0x814640, 16), (const, 0x697, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x38e820 | 83 |
| expr_167 | ExprNode | (unique, 0x10000482, 8) (register, 0x4098, 8), (const, 0x0, 8), (const, 0x1, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x38e820 | 84 |
| expr_169 | ExprNode | (unique, 0x1000048a, 8) (register, 0x4098, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_170 | StmtNode | store | 0x38e820 | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000048a, 8), (const, 0x6e, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x38e824 | 86 |
| expr_173 | ExprNode | (unique, 0xbc00, 8) (register, 0x4098, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_174 | StmtNode | store | 0x38e824 | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x66, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x38e824 | 88 |
| expr_177 | ExprNode | (ram, 0x814640, 16) (ram, 0x814640, 16), (const, 0x69a, 4) | — | — |
| stmt_178 | StmtNode | branch | 0x38e828 | 89 |
| expr_179 | ExprNode | None (ram, 0x38e838, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x38e830 | 90 |
| expr_181 | ExprNode | (unique, 0x23700, 8) (register, 0x4098, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_182 | StmtNode | store | 0x38e834 | 91 |
| expr_183 | ExprNode | None (const, 0x1b1, 4), (register, 0x4098, 8), (const, 0x30, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x38e834 | 92 |
| expr_185 | ExprNode | (ram, 0x814640, 16) (ram, 0x814640, 16), (const, 0x6ad, 4) | — | — |
| stmt_186 | StmtNode | store | 0x38e838 | 93 |
| expr_187 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x0, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x38e838 | 94 |
| expr_189 | ExprNode | (register, 0x4040, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x38e838 | 95 |
| expr_191 | ExprNode | (ram, 0x814640, 16) (ram, 0x814640, 16), (const, 0x69f, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x38e838 | 96 |
| expr_193 | ExprNode | (ram, 0x814640, 16) (ram, 0x814640, 16), (ram, 0x814640, 16) | — | — |
| stmt_194 | StmtNode | branch | 0x38e83c | 97 |
| expr_195 | ExprNode | None (ram, 0x38ecd4, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x38e844 | 98 |
| expr_197 | ExprNode | (register, 0x5000, 8) (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x38e848 | 99 |
| expr_199 | ExprNode | (unique, 0x2400, 1) (unique, 0x100006b2, 4), (const, 0xfffffecd, 4) | — | — |
| stmt_200 | StmtNode | branch | 0x38e848 | 100 |
| expr_201 | ExprNode | None (ram, 0x38e870, 1), (unique, 0x2400, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x38e848 | 101 |
| expr_203 | ExprNode | (unique, 0x100006b2, 4) (unique, 0x26500, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x38e84c | 102 |
| expr_205 | ExprNode | (unique, 0x56900, 4) (unique, 0x26500, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x38e850 | 103 |
| expr_207 | ExprNode | (unique, 0x10000262, 1) (const, 0x1, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x38e858 | 104 |
| expr_209 | ExprNode | (unique, 0x100002a1, 1) (unique, 0x100006b6, 4), (const, 0x1, 4) | — | — |
| stmt_210 | StmtNode | branch | 0x38e858 | 105 |
| expr_211 | ExprNode | None (ram, 0x38e7cc, 1), (unique, 0x100002a1, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x38e858 | 106 |
| expr_213 | ExprNode | (unique, 0x1000029d, 4) (unique, 0x56900, 4), (unique, 0x26500, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x38e858 | 107 |
| expr_215 | ExprNode | (unique, 0x100002a2, 1) (unique, 0x10000262, 1), (unique, 0x10000263, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x38e858 | 108 |
| expr_217 | ExprNode | (unique, 0x100006b6, 4) (unique, 0x1000029d, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x38e85c | 109 |
| expr_219 | ExprNode | (register, 0x5000, 8) (const, 0x3ff0000000000000, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x38e868 | 110 |
| expr_221 | ExprNode | (unique, 0x10000351, 1) (register, 0x5100, 8), (unique, 0x10000349, 8) | — | — |
| stmt_222 | StmtNode | branch | 0x38e86c | 111 |
| expr_223 | ExprNode | None (ram, 0x38e918, 1), (unique, 0x10000351, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x38e86c | 112 |
| expr_225 | ExprNode | (unique, 0x10000349, 8) (unique, 0x10000466, 8), (register, 0x5000, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x38e86c | 113 |
| expr_227 | ExprNode | (unique, 0x10000352, 4) (unique, 0x1000046f, 4), (stack, 0xffffffffffffff68, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x38e87c | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffff68, 4) (unique, 0x22f00, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x38e880 | 115 |
| expr_231 | ExprNode | (register, 0x5000, 8) (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x38e888 | 116 |
| expr_233 | ExprNode | (register, 0x5000, 8) (unique, 0x10000466, 8), (unique, 0x10000349, 8), (regi... | — | — |
| stmt_234 | StmtNode | assignment | 0x38e888 | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffff68, 4) (unique, 0x1000046f, 4), (unique, 0x10000352, ... | — | — |
| stmt_236 | StmtNode | assignment | 0x38e88c | 118 |
| expr_237 | ExprNode | (unique, 0x22f00, 4) (stack, 0xffffffffffffff68, 4), (const, 0x1, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x38e890 | 119 |
| expr_239 | ExprNode | (unique, 0x2800, 1) (unique, 0x100006c2, 4), (const, 0xffffffff, 4) | — | — |
| stmt_240 | StmtNode | branch | 0x38e890 | 120 |
| expr_241 | ExprNode | None (ram, 0x38e8a8, 1), (unique, 0x2800, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x38e890 | 121 |
| expr_243 | ExprNode | (unique, 0x100006c2, 4) (stack, 0xffffffffffffff68, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x38e898 | 122 |
| expr_245 | ExprNode | (unique, 0x2b00, 1) (const, 0xfffffecb, 4), (unique, 0x100006c6, 4) | — | — |
| stmt_246 | StmtNode | branch | 0x38e898 | 123 |
| expr_247 | ExprNode | None (ram, 0x38e87c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x38e898 | 124 |
| expr_249 | ExprNode | (unique, 0x100006c6, 4) (stack, 0xffffffffffffff68, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x38e89c | 125 |
| expr_251 | ExprNode | (unique, 0x56300, 4) (stack, 0xffffffffffffff68, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x38e8a0 | 126 |
| expr_253 | ExprNode | (unique, 0x10000278, 1) (const, 0x1, 1) | — | — |
| stmt_254 | StmtNode | branch | 0x38e8a4 | 127 |
| expr_255 | ExprNode | None (ram, 0x38e8b0, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x38e8a4 | 128 |
| expr_257 | ExprNode | (unique, 0x10000562, 4) (unique, 0x56300, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x38e8a8 | 129 |
| expr_259 | ExprNode | (unique, 0x10000277, 1) (const, 0x0, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x38e8ac | 130 |
| expr_261 | ExprNode | (unique, 0x10000566, 4) (unique, 0x22f00, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x38e8b0 | 131 |
| expr_263 | ExprNode | (unique, 0x100000c4, 4) (unique, 0x10000562, 4), (unique, 0x10000566, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x38e8b0 | 132 |
| expr_265 | ExprNode | (unique, 0x10000275, 1) (unique, 0x10000278, 1), (unique, 0x10000277, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x38e8b4 | 133 |
| expr_267 | ExprNode | (register, 0x5020, 8) (const, 0x3ff0000000000000, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x38e8b8 | 134 |
| expr_269 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x100006ca, 4) | — | — |
| stmt_270 | StmtNode | branch | 0x38e8b8 | 135 |
| expr_271 | ExprNode | None (ram, 0x38e8f4, 1), (unique, 0x2400, 1) | — | — |
| stmt_272 | StmtNode | assignment | 0x38e8b8 | 136 |
| expr_273 | ExprNode | (unique, 0x100006ca, 4) (unique, 0x100000c4, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x38e8bc | 137 |
| expr_275 | ExprNode | (register, 0x5060, 8) (const, 0x3ff0000000000000, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x38e8c0 | 138 |
| expr_277 | ExprNode | (register, 0x5040, 8) (const, 0x4024000000000000, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x38e8c4 | 139 |
| expr_279 | ExprNode | (register, 0x50a0, 8) (register, 0x5060, 8), (register, 0x5080, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x38e8c4 | 140 |
| expr_281 | ExprNode | (register, 0x5060, 8) (register, 0x5060, 8), (register, 0x5060, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x38e8c4 | 141 |
| expr_283 | ExprNode | (register, 0x5080, 8) (register, 0x5040, 8), (register, 0x5080, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x38e8c4 | 142 |
| expr_285 | ExprNode | (register, 0x4058, 4) (unique, 0x100000c4, 4), (unique, 0x26500, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x38e8c8 | 143 |
| expr_287 | ExprNode | (unique, 0x7e200, 4) (register, 0x4058, 4), (const, 0x1, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x38e8c8 | 144 |
| expr_289 | ExprNode | (register, 0x108, 1) (unique, 0x7e200, 4), (const, 0x0, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x38e8cc | 145 |
| expr_291 | ExprNode | (unique, 0x26500, 4) (unique, 0x100006ce, 4), (const, 0x1, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x38e8cc | 146 |
| expr_293 | ExprNode | (unique, 0x100006ce, 4) (register, 0x4058, 4) | — | — |
| stmt_294 | StmtNode | branch | 0x38e8d0 | 147 |
| expr_295 | ExprNode | None (ram, 0x38e8d4, 1), (register, 0x108, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x38e8d0 | 148 |
| expr_297 | ExprNode | (unique, 0x10000552, 8) (register, 0x5060, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x38e8d0 | 149 |
| expr_299 | ExprNode | (unique, 0x1000055a, 8) (register, 0x50a0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x38e8d4 | 150 |
| expr_301 | ExprNode | (register, 0x5060, 8) (unique, 0x10000552, 8), (unique, 0x1000055a, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x38e8d8 | 151 |
| expr_303 | ExprNode | (register, 0x5080, 8) (register, 0x5080, 8), (register, 0x5080, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x38e8dc | 152 |
| expr_305 | ExprNode | (unique, 0x2800, 1) (const, 0x0, 4), (unique, 0x100006d2, 4) | — | — |
| stmt_306 | StmtNode | branch | 0x38e8dc | 153 |
| expr_307 | ExprNode | None (ram, 0x38e8c4, 1), (unique, 0x2800, 1) | — | — |
| stmt_308 | StmtNode | assignment | 0x38e8dc | 154 |
| expr_309 | ExprNode | (unique, 0x100006d2, 4) (unique, 0x26500, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x38e8e0 | 155 |
| expr_311 | ExprNode | (register, 0x5080, 8) (const, 0x3ff0000000000000, 8), (register, 0x5060, 8) | — | — |
| stmt_312 | StmtNode | branch | 0x38e8e8 | 156 |
| expr_313 | ExprNode | None (ram, 0x38e8ec, 1), (unique, 0x10000275, 1) | — | — |
| stmt_314 | StmtNode | assignment | 0x38e8e8 | 157 |
| expr_315 | ExprNode | (unique, 0x10000542, 8) (register, 0x5060, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x38e8e8 | 158 |
| expr_317 | ExprNode | (unique, 0x1000054a, 8) (register, 0x5080, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x38e8ec | 159 |
| expr_319 | ExprNode | (register, 0x5060, 8) (unique, 0x10000542, 8), (unique, 0x1000054a, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x38e8f0 | 160 |
| expr_321 | ExprNode | (unique, 0x2800, 1) (const, 0x7fefffffffffffff, 8), (register, 0x5060, 8) | — | — |
| stmt_322 | StmtNode | branch | 0x38e8f0 | 161 |
| expr_323 | ExprNode | None (ram, 0x38e918, 1), (unique, 0x2800, 1) | — | — |
| stmt_324 | StmtNode | assignment | 0x38e8f4 | 162 |
| expr_325 | ExprNode | (register, 0x5060, 8) (register, 0x5020, 8), (register, 0x5060, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x38e900 | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffff68, 4) (unique, 0x22f00, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x38e904 | 164 |
| expr_329 | ExprNode | (unique, 0x1000065a, 8) (register, 0x5060, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x38e918 | 165 |
| expr_331 | ExprNode | (register, 0x5000, 8) (register, 0x5100, 8), (register, 0x5000, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x38e918 | 166 |
| expr_333 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (unique, 0x10000349, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x38e918 | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (unique, 0x100... | — | — |
| stmt_336 | StmtNode | assignment | 0x38e920 | 168 |
| expr_337 | ExprNode | (register, 0x100, 1) (const, 0x3ff0000000000000, 8), (register, 0x5000, 8) | — | — |
| stmt_338 | StmtNode | branch | 0x38e924 | 169 |
| expr_339 | ExprNode | None (ram, 0x38e940, 1), (register, 0x100, 1) | — | — |
| stmt_340 | StmtNode | assignment | 0x38e92c | 170 |
| expr_341 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (const, 0x4024000000000000, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x38e92c | 171 |
| expr_343 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (register, 0x5000, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x38e92c | 172 |
| expr_345 | ExprNode | (register, 0x4040, 4) (unique, 0x22f00, 4), (stack, 0xffffffffffffff68, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x38e930 | 173 |
| expr_347 | ExprNode | (register, 0x100, 1) (const, 0x3ff0000000000000, 8), (register, 0x5000, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x38e934 | 174 |
| expr_349 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_350 | StmtNode | branch | 0x38e938 | 175 |
| expr_351 | ExprNode | None (ram, 0x38e92c, 1), (register, 0x100, 1) | — | — |
| stmt_352 | StmtNode | assignment | 0x38e93c | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffff68, 4) (unique, 0x22f00, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x38e940 | 177 |
| expr_355 | ExprNode | (register, 0x105, 1) (stack, 0xffffffffffffff68, 4), (const, 0xfffffffe, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x38e940 | 178 |
| expr_357 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (register, 0x5000, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x38e940 | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (stack, 0xffff... | — | — |
| stmt_360 | StmtNode | assignment | 0x38e944 | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffff50, 8) (register, 0x4000, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x38e944 | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffff58, 8) (unique, 0x10000024, 8) | — | — |
| stmt_364 | StmtNode | branch | 0x38e948 | 182 |
| expr_365 | ExprNode | None (ram, 0x38e958, 1), (register, 0x105, 1) | — | — |
| stmt_366 | StmtNode | assignment | 0x38e94c | 183 |
| expr_367 | ExprNode | (unique, 0x56900, 4) (stack, 0xffffffffffffff68, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x38e950 | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffff68, 4) (const, 0x0, 4) | — | — |
| stmt_370 | StmtNode | branch | 0x38e954 | 185 |
| expr_371 | ExprNode | None (ram, 0x38e95c, 1) | — | — |
| stmt_372 | StmtNode | assignment | 0x38e958 | 186 |
| expr_373 | ExprNode | (register, 0x40b0, 4) (const, 0x0, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x38e95c | 187 |
| expr_375 | ExprNode | (register, 0x40b0, 4) (unique, 0x56900, 4), (register, 0x40b0, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x38e95c | 188 |
| expr_377 | ExprNode | (register, 0x40a0, 4) (const, 0x0, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x38e95c | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (stack, 0xffff... | — | — |
| stmt_380 | StmtNode | branch | 0x38e97c | 190 |
| expr_381 | ExprNode | None (ram, 0x38e9c8, 1) | — | — |
| stmt_382 | StmtNode | assignment | 0x38e97c | 191 |
| expr_383 | ExprNode | (unique, 0x100005be, 8) (stack, 0xffffffffffffff58, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x38e97c | 192 |
| expr_385 | ExprNode | (unique, 0x100005ce, 4) (register, 0x40b0, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x38e980 | 193 |
| expr_387 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (const, 0xffffffffffffffff, 8), ... | — | — |
| stmt_388 | StmtNode | load | 0x38e980 | 194 |
| expr_389 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x4098, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x38e720 | (register, 0x108, 1) = int_notequal((register, 0x4018, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4018, 4), (const, 0x0, 4) | inferred |
| 1 | 0x38e724 | (register, 0x4040, 4) = copy((const, 0xf, 4)) | (register, 0x4040, 4) | (const, 0xf, 4) | inferred |
| 2 | 0x38e728 | (unique, 0x10000024, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x10000024, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 3 | 0x38e72c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 4 | 0x38e72c | (unique, 0x3b200, 4) = phi((unique, 0x100004a2, 4), (unique, 0x100004a6, 4)) | (unique, 0x3b200, 4) | (unique, 0x100004a2, 4), (unique, 0x100004a6, 4) | inferred |
| 5 | 0x38e72c | (unique, 0x100004a2, 4) = copy((register, 0x4040, 4)) | (unique, 0x100004a2, 4) | (register, 0x4040, 4) | inferred |
| 6 | 0x38e72c | (unique, 0x100004a6, 4) = copy((register, 0x4018, 4)) | (unique, 0x100004a6, 4) | (register, 0x4018, 4) | inferred |
| 7 | 0x38e730 | (unique, 0x1000068a, 8) = (unique, 0x10000024, 8) + (const, 0x28, 8) | (unique, 0x1000068a, 8) | (unique, 0x10000024, 8), (const, 0x28, 8) | exact |
| 8 | 0x38e730 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x38e730 | (unique, 0xc200, 8) = cast((unique, 0x1000068a, 8)) | (unique, 0xc200, 8) | (unique, 0x1000068a, 8) | inferred |
| 10 | 0x38e734 | (register, 0x105, 1) = int_less((const, 0xf, 4), (unique, 0x3b200, 4)) | (register, 0x105, 1) | (const, 0xf, 4), (unique, 0x3b200, 4) | inferred |
| 11 | 0x38e73c | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 12 | 0x38e73c | (unique, 0x3b200, 4) = copy((const, 0x10, 4)) | (unique, 0x3b200, 4) | (const, 0x10, 4) | inferred |
| 13 | 0x38e73c | (unique, 0x3b200, 4) = phi((unique, 0x3b200, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x3b200, 4), (unique, 0x3b200, 4) | inferred |
| 14 | 0x38e744 | (unique, 0x22f00, 4) = (unique, 0x3b200, 4) + (const, 0x5, 4) | (unique, 0x22f00, 4) | (unique, 0x3b200, 4), (const, 0x5, 4) | exact |
| 15 | 0x38e744 | (register, 0x4040, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4040, 8) | (unique, 0x22f00, 4) | inferred |
| 16 | 0x38e75c | (unique, 0x1d00, 1) = int_less((register, 0x4010, 8), (register, 0x4040, 8)) | (unique, 0x1d00, 1) | (register, 0x4010, 8), (register, 0x4040, 8) | inferred |
| 17 | 0x38e75c | if ((unique, 0x1d00, 1)) goto (ram, 0x38ed60, 1) |  | (ram, 0x38ed60, 1), (unique, 0x1d00, 1) | inferred |
| 18 | 0x38e75c | (unique, 0x100005a6, 8) = copy((stack, 0xffffffffffffff58, 8)) | (unique, 0x100005a6, 8) | (stack, 0xffffffffffffff58, 8) | inferred |
| 19 | 0x38e760 | (register, 0x100, 1) = float_less((register, 0x5000, 8), (const, 0x0, 8)) | (register, 0x100, 1) | (register, 0x5000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x38e764 | if ((register, 0x100, 1)) goto (ram, 0x38e778, 1) |  | (ram, 0x38e778, 1), (register, 0x100, 1) | inferred |
| 21 | 0x38e764 | (unique, 0x1000052a, 8) = copy((unique, 0x10000692, 8)) | (unique, 0x1000052a, 8) | (unique, 0x10000692, 8) | inferred |
| 22 | 0x38e764 | (unique, 0x10000692, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000692, 8) | (register, 0x4008, 8) | inferred |
| 23 | 0x38e76c | (register, 0x5100, 8) = float_neg((register, 0x5000, 8)) | (register, 0x5100, 8) | (register, 0x5000, 8) | inferred |
| 24 | 0x38e770 | (unique, 0x1000069a, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x1000069a, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 25 | 0x38e770 | *((register, 0x4008, 8)) = (const, 0x2d, 1) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (const, 0x2d, 1) | exact |
| 26 | 0x38e770 | (ram, 0x814640, 16) = indirect((ram, 0x814640, 16), (const, 0x8a, 4)) | (ram, 0x814640, 16) | (ram, 0x814640, 16), (const, 0x8a, 4) | inferred |
| 27 | 0x38e770 | (register, 0x4098, 8) = cast((unique, 0x1000069a, 8)) | (register, 0x4098, 8) | (unique, 0x1000069a, 8) | inferred |
| 28 | 0x38e774 | (register, 0x40a8, 8) = (register, 0x4010, 8) - (const, 0x1, 8) | (register, 0x40a8, 8) | (register, 0x4010, 8), (const, 0x1, 8) | exact |
| 29 | 0x38e778 | (register, 0x4098, 8) = phi((unique, 0x1000052a, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (unique, 0x1000052a, 8), (register, 0x4098, 8) | inferred |
| 30 | 0x38e778 | (register, 0x40a8, 8) = phi((register, 0x4010, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x4010, 8), (register, 0x40a8, 8) | inferred |
| 31 | 0x38e778 | (register, 0x5100, 8) = phi((register, 0x5000, 8), (register, 0x5100, 8)) | (register, 0x5100, 8) | (register, 0x5000, 8), (register, 0x5100, 8) | inferred |
| 32 | 0x38e778 | (ram, 0x814640, 16) = phi((ram, 0x814640, 16), (ram, 0x814640, 16)) | (ram, 0x814640, 16) | (ram, 0x814640, 16), (ram, 0x814640, 16) | inferred |
| 33 | 0x38e780 | (register, 0x100, 1) = float_lessequal((const, 0x10000000000000, 8), (register, 0x5100, 8)) | (register, 0x100, 1) | (const, 0x10000000000000, 8), (register, 0x5100, 8) | inferred |
| 34 | 0x38e784 | if ((register, 0x100, 1)) goto (ram, 0x38e80c, 1) |  | (ram, 0x38e80c, 1), (register, 0x100, 1) | inferred |
| 35 | 0x38e794 | (unique, 0x2800, 1) = float_lessequal((register, 0x5100, 8), (const, 0x7fefffffffffffff, 8)) | (unique, 0x2800, 1) | (register, 0x5100, 8), (const, 0x7fefffffffffffff, 8) | inferred |
| 36 | 0x38e794 | if ((unique, 0x2800, 1)) goto (ram, 0x38e80c, 1) |  | (ram, 0x38e80c, 1), (unique, 0x2800, 1) | inferred |
| 37 | 0x38e798 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff68, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | inferred |
| 38 | 0x38e7a0 | (ram, 0x32e830, 8)((register, 0x5100, 8), (unique, 0x100006a2, 8)) |  | (ram, 0x32e830, 8), (register, 0x5100, 8), (unique, 0x100006a2, 8) | inferred |
| 39 | 0x38e7a0 | (ram, 0x814640, 16) = indirect((ram, 0x814640, 16), (const, 0xc1, 4)) | (ram, 0x814640, 16) | (ram, 0x814640, 16), (const, 0xc1, 4) | inferred |
| 40 | 0x38e7a0 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0xc1, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0xc1, 4) | inferred |
| 41 | 0x38e7a0 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0xc1, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0xc1, 4) | inferred |
| 42 | 0x38e7a0 | (stack, 0xffffffffffffff78, 8) = indirect((register, 0x4048, 8), (const, 0xc1, 4)) | (stack, 0xffffffffffffff78, 8) | (register, 0x4048, 8), (const, 0xc1, 4) | inferred |
| 43 | 0x38e7a0 | (unique, 0x100006a2, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100006a2, 8) | (unique, 0x23700, 8) | inferred |
| 44 | 0x38e7ac | (unique, 0x55e00, 4) = int_mult((stack, 0xffffffffffffff68, 4), (const, 0x4d, 4)) | (unique, 0x55e00, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x4d, 4) | inferred |
| 45 | 0x38e7b0 | (unique, 0x26500, 4) = int_sright((unique, 0x100006aa, 4), (const, 0x8, 4)) | (unique, 0x26500, 4) | (unique, 0x100006aa, 4), (const, 0x8, 4) | inferred |
| 46 | 0x38e7b0 | (unique, 0x100006aa, 4) = cast((unique, 0x55e00, 4)) | (unique, 0x100006aa, 4) | (unique, 0x55e00, 4) | inferred |
| 47 | 0x38e7b4 | (stack, 0xffffffffffffff68, 4) = copy((unique, 0x26500, 4)) | (stack, 0xffffffffffffff68, 4) | (unique, 0x26500, 4) | inferred |
| 48 | 0x38e7b8 | (unique, 0x30c00, 1) = int_sless((unique, 0x100006ae, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x100006ae, 4), (const, 0x0, 4) | inferred |
| 49 | 0x38e7b8 | if ((unique, 0x30c00, 1)) goto (ram, 0x38e840, 1) |  | (ram, 0x38e840, 1), (unique, 0x30c00, 1) | inferred |
| 50 | 0x38e7b8 | (unique, 0x100006ae, 4) = cast((unique, 0x26500, 4)) | (unique, 0x100006ae, 4) | (unique, 0x26500, 4) | inferred |
| 51 | 0x38e7bc | (unique, 0x10000263, 1) = copy((const, 0x0, 1)) | (unique, 0x10000263, 1) | (const, 0x0, 1) | inferred |
| 52 | 0x38e7cc | (register, 0x5020, 8) = copy((const, 0x4024000000000000, 8)) | (register, 0x5020, 8) | (const, 0x4024000000000000, 8) | inferred |
| 53 | 0x38e7d0 | (register, 0x5000, 8) = copy((const, 0x3ff0000000000000, 8)) | (register, 0x5000, 8) | (const, 0x3ff0000000000000, 8) | inferred |
| 54 | 0x38e7d4 | (register, 0x5040, 8) = float_mult((register, 0x5000, 8), (register, 0x5020, 8)) | (register, 0x5040, 8) | (register, 0x5000, 8), (register, 0x5020, 8) | inferred |
| 55 | 0x38e7d4 | (register, 0x5000, 8) = phi((register, 0x5000, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5000, 8) | inferred |
| 56 | 0x38e7d4 | (register, 0x5020, 8) = phi((register, 0x5020, 8), (register, 0x5020, 8)) | (register, 0x5020, 8) | (register, 0x5020, 8), (register, 0x5020, 8) | inferred |
| 57 | 0x38e7d4 | (unique, 0x1000021a, 4) = phi((unique, 0x1000029d, 4), (unique, 0x26500, 4)) | (unique, 0x1000021a, 4) | (unique, 0x1000029d, 4), (unique, 0x26500, 4) | inferred |
| 58 | 0x38e7d8 | (register, 0x108, 1) = int_notequal((unique, 0x1000021e, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x1000021e, 4), (const, 0x0, 4) | inferred |
| 59 | 0x38e7d8 | (unique, 0x1000021e, 4) = int_and((unique, 0x1000021a, 4), (const, 0x1, 4)) | (unique, 0x1000021e, 4) | (unique, 0x1000021a, 4), (const, 0x1, 4) | inferred |
| 60 | 0x38e7dc | (unique, 0x26500, 4) = int_sright((unique, 0x100006ba, 4), (const, 0x1, 4)) | (unique, 0x26500, 4) | (unique, 0x100006ba, 4), (const, 0x1, 4) | inferred |
| 61 | 0x38e7dc | (unique, 0x100006ba, 4) = cast((unique, 0x1000021a, 4)) | (unique, 0x100006ba, 4) | (unique, 0x1000021a, 4) | inferred |
| 62 | 0x38e7e0 | if ((register, 0x108, 1)) goto (ram, 0x38e7e4, 1) |  | (ram, 0x38e7e4, 1), (register, 0x108, 1) | inferred |
| 63 | 0x38e7e0 | (unique, 0x10000532, 8) = copy((register, 0x5000, 8)) | (unique, 0x10000532, 8) | (register, 0x5000, 8) | inferred |
| 64 | 0x38e7e0 | (unique, 0x1000053a, 8) = copy((register, 0x5040, 8)) | (unique, 0x1000053a, 8) | (register, 0x5040, 8) | inferred |
| 65 | 0x38e7e4 | (register, 0x5000, 8) = phi((unique, 0x10000532, 8), (unique, 0x1000053a, 8)) | (register, 0x5000, 8) | (unique, 0x10000532, 8), (unique, 0x1000053a, 8) | inferred |
| 66 | 0x38e7e8 | (register, 0x5020, 8) = float_mult((register, 0x5020, 8), (register, 0x5020, 8)) | (register, 0x5020, 8) | (register, 0x5020, 8), (register, 0x5020, 8) | inferred |
| 67 | 0x38e7ec | (unique, 0x2800, 1) = int_sless((const, 0x0, 4), (unique, 0x100006be, 4)) | (unique, 0x2800, 1) | (const, 0x0, 4), (unique, 0x100006be, 4) | inferred |
| 68 | 0x38e7ec | if ((unique, 0x2800, 1)) goto (ram, 0x38e7d4, 1) |  | (ram, 0x38e7d4, 1), (unique, 0x2800, 1) | inferred |
| 69 | 0x38e7ec | (unique, 0x100006be, 4) = cast((unique, 0x26500, 4)) | (unique, 0x100006be, 4) | (unique, 0x26500, 4) | inferred |
| 70 | 0x38e7f4 | (register, 0x5020, 8) = float_div((const, 0x3ff0000000000000, 8), (register, 0x5000, 8)) | (register, 0x5020, 8) | (const, 0x3ff0000000000000, 8), (register, 0x5000, 8) | inferred |
| 71 | 0x38e7fc | if ((unique, 0x100002a2, 1)) goto (ram, 0x38e800, 1) |  | (ram, 0x38e800, 1), (unique, 0x100002a2, 1) | inferred |
| 72 | 0x38e7fc | (unique, 0x10000662, 8) = copy((register, 0x5000, 8)) | (unique, 0x10000662, 8) | (register, 0x5000, 8) | inferred |
| 73 | 0x38e7fc | (unique, 0x1000066a, 8) = copy((register, 0x5020, 8)) | (unique, 0x1000066a, 8) | (register, 0x5020, 8) | inferred |
| 74 | 0x38e800 | (unique, 0x1000046e, 1) = float_lessequal((const, 0x10000000000000, 8), (unique, 0x10000466, 8)) | (unique, 0x1000046e, 1) | (const, 0x10000000000000, 8), (unique, 0x10000466, 8) | inferred |
| 75 | 0x38e804 | if ((unique, 0x1000046e, 1)) goto (ram, 0x38e868, 1) |  | (ram, 0x38e868, 1), (unique, 0x1000046e, 1) | inferred |
| 76 | 0x38e804 | (unique, 0x10000466, 8) = phi((unique, 0x1000065a, 8), (unique, 0x10000662, 8), (unique, 0x1000066a, 8)) | (unique, 0x10000466, 8) | (unique, 0x1000065a, 8), (unique, 0x10000662, 8), (unique, 0x100006... | inferred |
| 77 | 0x38e804 | (unique, 0x1000046f, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (unique, 0x1000046f, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (st... | inferred |
| 78 | 0x38e80c | (register, 0x100, 1) = float_less((register, 0x5100, 8), (const, 0x10000000000000, 8)) | (register, 0x100, 1) | (register, 0x5100, 8), (const, 0x10000000000000, 8) | inferred |
| 79 | 0x38e810 | if ((register, 0x100, 1)) goto (ram, 0x38e82c, 1) |  | (ram, 0x38e82c, 1), (register, 0x100, 1) | inferred |
| 80 | 0x38e818 | (unique, 0x23700, 8) = ptradd((register, 0x4098, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 81 | 0x38e820 | *((unique, 0x10000482, 8)) = (const, 0x69, 1) |  | (const, 0x1b1, 4), (unique, 0x10000482, 8), (const, 0x69, 1) | exact |
| 82 | 0x38e820 | (ram, 0x814640, 16) = indirect((ram, 0x814640, 16), (const, 0x697, 4)) | (ram, 0x814640, 16) | (ram, 0x814640, 16), (const, 0x697, 4) | inferred |
| 83 | 0x38e820 | (unique, 0x10000482, 8) = ptradd((register, 0x4098, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x10000482, 8) | (register, 0x4098, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 84 | 0x38e820 | (unique, 0x1000048a, 8) = ptradd((register, 0x4098, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x1000048a, 8) | (register, 0x4098, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 85 | 0x38e820 | *((unique, 0x1000048a, 8)) = (const, 0x6e, 1) |  | (const, 0x1b1, 4), (unique, 0x1000048a, 8), (const, 0x6e, 1) | exact |
| 86 | 0x38e824 | (unique, 0xbc00, 8) = ptradd((register, 0x4098, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4098, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 87 | 0x38e824 | *((unique, 0xbc00, 8)) = (const, 0x66, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x66, 1) | exact |
| 88 | 0x38e824 | (ram, 0x814640, 16) = indirect((ram, 0x814640, 16), (const, 0x69a, 4)) | (ram, 0x814640, 16) | (ram, 0x814640, 16), (const, 0x69a, 4) | inferred |
| 89 | 0x38e828 | branch((ram, 0x38e838, 1)) |  | (ram, 0x38e838, 1) | inferred |
| 90 | 0x38e830 | (unique, 0x23700, 8) = ptradd((register, 0x4098, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 91 | 0x38e834 | *((register, 0x4098, 8)) = (const, 0x30, 1) |  | (const, 0x1b1, 4), (register, 0x4098, 8), (const, 0x30, 1) | exact |
| 92 | 0x38e834 | (ram, 0x814640, 16) = indirect((ram, 0x814640, 16), (const, 0x6ad, 4)) | (ram, 0x814640, 16) | (ram, 0x814640, 16), (const, 0x6ad, 4) | inferred |
| 93 | 0x38e838 | *((register, 0x4040, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x0, 1) | exact |
| 94 | 0x38e838 | (register, 0x4040, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 95 | 0x38e838 | (ram, 0x814640, 16) = indirect((ram, 0x814640, 16), (const, 0x69f, 4)) | (ram, 0x814640, 16) | (ram, 0x814640, 16), (const, 0x69f, 4) | inferred |
| 96 | 0x38e838 | (ram, 0x814640, 16) = phi((ram, 0x814640, 16), (ram, 0x814640, 16)) | (ram, 0x814640, 16) | (ram, 0x814640, 16), (ram, 0x814640, 16) | inferred |
| 97 | 0x38e83c | branch((ram, 0x38ecd4, 1)) |  | (ram, 0x38ecd4, 1) | inferred |
| 98 | 0x38e844 | (register, 0x5000, 8) = copy((const, 0x0, 8)) | (register, 0x5000, 8) | (const, 0x0, 8) | inferred |
| 99 | 0x38e848 | (unique, 0x2400, 1) = int_sless((unique, 0x100006b2, 4), (const, 0xfffffecd, 4)) | (unique, 0x2400, 1) | (unique, 0x100006b2, 4), (const, 0xfffffecd, 4) | inferred |
| 100 | 0x38e848 | if ((unique, 0x2400, 1)) goto (ram, 0x38e870, 1) |  | (ram, 0x38e870, 1), (unique, 0x2400, 1) | inferred |
| 101 | 0x38e848 | (unique, 0x100006b2, 4) = cast((unique, 0x26500, 4)) | (unique, 0x100006b2, 4) | (unique, 0x26500, 4) | inferred |
| 102 | 0x38e84c | (unique, 0x56900, 4) = int_2comp((unique, 0x26500, 4)) | (unique, 0x56900, 4) | (unique, 0x26500, 4) | inferred |
| 103 | 0x38e850 | (unique, 0x10000262, 1) = copy((const, 0x1, 1)) | (unique, 0x10000262, 1) | (const, 0x1, 1) | inferred |
| 104 | 0x38e858 | (unique, 0x100002a1, 1) = int_sless((unique, 0x100006b6, 4), (const, 0x1, 4)) | (unique, 0x100002a1, 1) | (unique, 0x100006b6, 4), (const, 0x1, 4) | inferred |
| 105 | 0x38e858 | if ((unique, 0x100002a1, 1)) goto (ram, 0x38e7cc, 1) |  | (ram, 0x38e7cc, 1), (unique, 0x100002a1, 1) | inferred |
| 106 | 0x38e858 | (unique, 0x1000029d, 4) = phi((unique, 0x56900, 4), (unique, 0x26500, 4)) | (unique, 0x1000029d, 4) | (unique, 0x56900, 4), (unique, 0x26500, 4) | inferred |
| 107 | 0x38e858 | (unique, 0x100002a2, 1) = phi((unique, 0x10000262, 1), (unique, 0x10000263, 1)) | (unique, 0x100002a2, 1) | (unique, 0x10000262, 1), (unique, 0x10000263, 1) | inferred |
| 108 | 0x38e858 | (unique, 0x100006b6, 4) = cast((unique, 0x1000029d, 4)) | (unique, 0x100006b6, 4) | (unique, 0x1000029d, 4) | inferred |
| 109 | 0x38e85c | (register, 0x5000, 8) = copy((const, 0x3ff0000000000000, 8)) | (register, 0x5000, 8) | (const, 0x3ff0000000000000, 8) | inferred |
| 110 | 0x38e868 | (unique, 0x10000351, 1) = float_lessequal((register, 0x5100, 8), (unique, 0x10000349, 8)) | (unique, 0x10000351, 1) | (register, 0x5100, 8), (unique, 0x10000349, 8) | inferred |
| 111 | 0x38e86c | if ((unique, 0x10000351, 1)) goto (ram, 0x38e918, 1) |  | (ram, 0x38e918, 1), (unique, 0x10000351, 1) | inferred |
| 112 | 0x38e86c | (unique, 0x10000349, 8) = phi((unique, 0x10000466, 8), (register, 0x5000, 8)) | (unique, 0x10000349, 8) | (unique, 0x10000466, 8), (register, 0x5000, 8) | inferred |
| 113 | 0x38e86c | (unique, 0x10000352, 4) = phi((unique, 0x1000046f, 4), (stack, 0xffffffffffffff68, 4)) | (unique, 0x10000352, 4) | (unique, 0x1000046f, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 114 | 0x38e87c | (stack, 0xffffffffffffff68, 4) = copy((unique, 0x22f00, 4)) | (stack, 0xffffffffffffff68, 4) | (unique, 0x22f00, 4) | inferred |
| 115 | 0x38e880 | (register, 0x5000, 8) = copy((const, 0x0, 8)) | (register, 0x5000, 8) | (const, 0x0, 8) | inferred |
| 116 | 0x38e888 | (register, 0x5000, 8) = phi((unique, 0x10000466, 8), (unique, 0x10000349, 8), (register, 0x5000, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (unique, 0x10000466, 8), (unique, 0x10000349, 8), (register, 0x5000... | inferred |
| 117 | 0x38e888 | (stack, 0xffffffffffffff68, 4) = phi((unique, 0x1000046f, 4), (unique, 0x10000352, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (unique, 0x1000046f, 4), (unique, 0x10000352, 4), (stack, 0xfffffff... | inferred |
| 118 | 0x38e88c | (unique, 0x22f00, 4) = (stack, 0xffffffffffffff68, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x1, 4) | exact |
| 119 | 0x38e890 | (unique, 0x2800, 1) = int_sless((unique, 0x100006c2, 4), (const, 0xffffffff, 4)) | (unique, 0x2800, 1) | (unique, 0x100006c2, 4), (const, 0xffffffff, 4) | inferred |
| 120 | 0x38e890 | if ((unique, 0x2800, 1)) goto (ram, 0x38e8a8, 1) |  | (ram, 0x38e8a8, 1), (unique, 0x2800, 1) | inferred |
| 121 | 0x38e890 | (unique, 0x100006c2, 4) = cast((stack, 0xffffffffffffff68, 4)) | (unique, 0x100006c2, 4) | (stack, 0xffffffffffffff68, 4) | inferred |
| 122 | 0x38e898 | (unique, 0x2b00, 1) = int_sless((const, 0xfffffecb, 4), (unique, 0x100006c6, 4)) | (unique, 0x2b00, 1) | (const, 0xfffffecb, 4), (unique, 0x100006c6, 4) | inferred |
| 123 | 0x38e898 | if ((unique, 0x2b00, 1)) goto (ram, 0x38e87c, 1) |  | (ram, 0x38e87c, 1), (unique, 0x2b00, 1) | inferred |
| 124 | 0x38e898 | (unique, 0x100006c6, 4) = cast((stack, 0xffffffffffffff68, 4)) | (unique, 0x100006c6, 4) | (stack, 0xffffffffffffff68, 4) | inferred |
| 125 | 0x38e89c | (unique, 0x56300, 4) = int_negate((stack, 0xffffffffffffff68, 4)) | (unique, 0x56300, 4) | (stack, 0xffffffffffffff68, 4) | inferred |
| 126 | 0x38e8a0 | (unique, 0x10000278, 1) = copy((const, 0x1, 1)) | (unique, 0x10000278, 1) | (const, 0x1, 1) | inferred |
| 127 | 0x38e8a4 | branch((ram, 0x38e8b0, 1)) |  | (ram, 0x38e8b0, 1) | inferred |
| 128 | 0x38e8a4 | (unique, 0x10000562, 4) = copy((unique, 0x56300, 4)) | (unique, 0x10000562, 4) | (unique, 0x56300, 4) | inferred |
| 129 | 0x38e8a8 | (unique, 0x10000277, 1) = copy((const, 0x0, 1)) | (unique, 0x10000277, 1) | (const, 0x0, 1) | inferred |
| 130 | 0x38e8ac | (unique, 0x10000566, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000566, 4) | (unique, 0x22f00, 4) | inferred |
| 131 | 0x38e8b0 | (unique, 0x100000c4, 4) = phi((unique, 0x10000562, 4), (unique, 0x10000566, 4)) | (unique, 0x100000c4, 4) | (unique, 0x10000562, 4), (unique, 0x10000566, 4) | inferred |
| 132 | 0x38e8b0 | (unique, 0x10000275, 1) = phi((unique, 0x10000278, 1), (unique, 0x10000277, 1)) | (unique, 0x10000275, 1) | (unique, 0x10000278, 1), (unique, 0x10000277, 1) | inferred |
| 133 | 0x38e8b4 | (register, 0x5020, 8) = copy((const, 0x3ff0000000000000, 8)) | (register, 0x5020, 8) | (const, 0x3ff0000000000000, 8) | inferred |
| 134 | 0x38e8b8 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x100006ca, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x100006ca, 4) | inferred |
| 135 | 0x38e8b8 | if ((unique, 0x2400, 1)) goto (ram, 0x38e8f4, 1) |  | (ram, 0x38e8f4, 1), (unique, 0x2400, 1) | inferred |
| 136 | 0x38e8b8 | (unique, 0x100006ca, 4) = cast((unique, 0x100000c4, 4)) | (unique, 0x100006ca, 4) | (unique, 0x100000c4, 4) | inferred |
| 137 | 0x38e8bc | (register, 0x5060, 8) = copy((const, 0x3ff0000000000000, 8)) | (register, 0x5060, 8) | (const, 0x3ff0000000000000, 8) | inferred |
| 138 | 0x38e8c0 | (register, 0x5040, 8) = copy((const, 0x4024000000000000, 8)) | (register, 0x5040, 8) | (const, 0x4024000000000000, 8) | inferred |
| 139 | 0x38e8c4 | (register, 0x50a0, 8) = float_mult((register, 0x5060, 8), (register, 0x5080, 8)) | (register, 0x50a0, 8) | (register, 0x5060, 8), (register, 0x5080, 8) | inferred |
| 140 | 0x38e8c4 | (register, 0x5060, 8) = phi((register, 0x5060, 8), (register, 0x5060, 8)) | (register, 0x5060, 8) | (register, 0x5060, 8), (register, 0x5060, 8) | inferred |
| 141 | 0x38e8c4 | (register, 0x5080, 8) = phi((register, 0x5040, 8), (register, 0x5080, 8)) | (register, 0x5080, 8) | (register, 0x5040, 8), (register, 0x5080, 8) | inferred |
| 142 | 0x38e8c4 | (register, 0x4058, 4) = phi((unique, 0x100000c4, 4), (unique, 0x26500, 4)) | (register, 0x4058, 4) | (unique, 0x100000c4, 4), (unique, 0x26500, 4) | inferred |
| 143 | 0x38e8c8 | (unique, 0x7e200, 4) = int_and((register, 0x4058, 4), (const, 0x1, 4)) | (unique, 0x7e200, 4) | (register, 0x4058, 4), (const, 0x1, 4) | inferred |
| 144 | 0x38e8c8 | (register, 0x108, 1) = int_notequal((unique, 0x7e200, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7e200, 4), (const, 0x0, 4) | inferred |
| 145 | 0x38e8cc | (unique, 0x26500, 4) = int_sright((unique, 0x100006ce, 4), (const, 0x1, 4)) | (unique, 0x26500, 4) | (unique, 0x100006ce, 4), (const, 0x1, 4) | inferred |
| 146 | 0x38e8cc | (unique, 0x100006ce, 4) = cast((register, 0x4058, 4)) | (unique, 0x100006ce, 4) | (register, 0x4058, 4) | inferred |
| 147 | 0x38e8d0 | if ((register, 0x108, 1)) goto (ram, 0x38e8d4, 1) |  | (ram, 0x38e8d4, 1), (register, 0x108, 1) | inferred |
| 148 | 0x38e8d0 | (unique, 0x10000552, 8) = copy((register, 0x5060, 8)) | (unique, 0x10000552, 8) | (register, 0x5060, 8) | inferred |
| 149 | 0x38e8d0 | (unique, 0x1000055a, 8) = copy((register, 0x50a0, 8)) | (unique, 0x1000055a, 8) | (register, 0x50a0, 8) | inferred |
| 150 | 0x38e8d4 | (register, 0x5060, 8) = phi((unique, 0x10000552, 8), (unique, 0x1000055a, 8)) | (register, 0x5060, 8) | (unique, 0x10000552, 8), (unique, 0x1000055a, 8) | inferred |
| 151 | 0x38e8d8 | (register, 0x5080, 8) = float_mult((register, 0x5080, 8), (register, 0x5080, 8)) | (register, 0x5080, 8) | (register, 0x5080, 8), (register, 0x5080, 8) | inferred |
| 152 | 0x38e8dc | (unique, 0x2800, 1) = int_sless((const, 0x0, 4), (unique, 0x100006d2, 4)) | (unique, 0x2800, 1) | (const, 0x0, 4), (unique, 0x100006d2, 4) | inferred |
| 153 | 0x38e8dc | if ((unique, 0x2800, 1)) goto (ram, 0x38e8c4, 1) |  | (ram, 0x38e8c4, 1), (unique, 0x2800, 1) | inferred |
| 154 | 0x38e8dc | (unique, 0x100006d2, 4) = cast((unique, 0x26500, 4)) | (unique, 0x100006d2, 4) | (unique, 0x26500, 4) | inferred |
| 155 | 0x38e8e0 | (register, 0x5080, 8) = float_div((const, 0x3ff0000000000000, 8), (register, 0x5060, 8)) | (register, 0x5080, 8) | (const, 0x3ff0000000000000, 8), (register, 0x5060, 8) | inferred |
| 156 | 0x38e8e8 | if ((unique, 0x10000275, 1)) goto (ram, 0x38e8ec, 1) |  | (ram, 0x38e8ec, 1), (unique, 0x10000275, 1) | inferred |
| 157 | 0x38e8e8 | (unique, 0x10000542, 8) = copy((register, 0x5060, 8)) | (unique, 0x10000542, 8) | (register, 0x5060, 8) | inferred |
| 158 | 0x38e8e8 | (unique, 0x1000054a, 8) = copy((register, 0x5080, 8)) | (unique, 0x1000054a, 8) | (register, 0x5080, 8) | inferred |
| 159 | 0x38e8ec | (register, 0x5060, 8) = phi((unique, 0x10000542, 8), (unique, 0x1000054a, 8)) | (register, 0x5060, 8) | (unique, 0x10000542, 8), (unique, 0x1000054a, 8) | inferred |
| 160 | 0x38e8f0 | (unique, 0x2800, 1) = float_less((const, 0x7fefffffffffffff, 8), (register, 0x5060, 8)) | (unique, 0x2800, 1) | (const, 0x7fefffffffffffff, 8), (register, 0x5060, 8) | inferred |
| 161 | 0x38e8f0 | if ((unique, 0x2800, 1)) goto (ram, 0x38e918, 1) |  | (ram, 0x38e918, 1), (unique, 0x2800, 1) | inferred |
| 162 | 0x38e8f4 | (register, 0x5060, 8) = phi((register, 0x5020, 8), (register, 0x5060, 8)) | (register, 0x5060, 8) | (register, 0x5020, 8), (register, 0x5060, 8) | inferred |
| 163 | 0x38e900 | (stack, 0xffffffffffffff68, 4) = copy((unique, 0x22f00, 4)) | (stack, 0xffffffffffffff68, 4) | (unique, 0x22f00, 4) | inferred |
| 164 | 0x38e904 | (unique, 0x1000065a, 8) = copy((register, 0x5060, 8)) | (unique, 0x1000065a, 8) | (register, 0x5060, 8) | inferred |
| 165 | 0x38e918 | (register, 0x5000, 8) = float_div((register, 0x5100, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5100, 8), (register, 0x5000, 8) | inferred |
| 166 | 0x38e918 | (register, 0x5000, 8) = phi((register, 0x5000, 8), (unique, 0x10000349, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (unique, 0x10000349, 8) | inferred |
| 167 | 0x38e918 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (unique, 0x10000352, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (unique, 0x10000352, 4) | inferred |
| 168 | 0x38e920 | (register, 0x100, 1) = float_lessequal((const, 0x3ff0000000000000, 8), (register, 0x5000, 8)) | (register, 0x100, 1) | (const, 0x3ff0000000000000, 8), (register, 0x5000, 8) | inferred |
| 169 | 0x38e924 | if ((register, 0x100, 1)) goto (ram, 0x38e940, 1) |  | (ram, 0x38e940, 1), (register, 0x100, 1) | inferred |
| 170 | 0x38e92c | (register, 0x5000, 8) = float_div((register, 0x5000, 8), (const, 0x4024000000000000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (const, 0x4024000000000000, 8) | inferred |
| 171 | 0x38e92c | (register, 0x5000, 8) = phi((register, 0x5000, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5000, 8) | inferred |
| 172 | 0x38e92c | (register, 0x4040, 4) = phi((unique, 0x22f00, 4), (stack, 0xffffffffffffff68, 4)) | (register, 0x4040, 4) | (unique, 0x22f00, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 173 | 0x38e930 | (register, 0x100, 1) = float_lessequal((const, 0x3ff0000000000000, 8), (register, 0x5000, 8)) | (register, 0x100, 1) | (const, 0x3ff0000000000000, 8), (register, 0x5000, 8) | inferred |
| 174 | 0x38e934 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 175 | 0x38e938 | if ((register, 0x100, 1)) goto (ram, 0x38e92c, 1) |  | (ram, 0x38e92c, 1), (register, 0x100, 1) | inferred |
| 176 | 0x38e93c | (stack, 0xffffffffffffff68, 4) = copy((unique, 0x22f00, 4)) | (stack, 0xffffffffffffff68, 4) | (unique, 0x22f00, 4) | inferred |
| 177 | 0x38e940 | (register, 0x105, 1) = int_less((stack, 0xffffffffffffff68, 4), (const, 0xfffffffe, 4)) | (register, 0x105, 1) | (stack, 0xffffffffffffff68, 4), (const, 0xfffffffe, 4) | inferred |
| 178 | 0x38e940 | (register, 0x5000, 8) = phi((register, 0x5000, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5000, 8) | inferred |
| 179 | 0x38e940 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 180 | 0x38e944 | (stack, 0xffffffffffffff50, 8) = copy((register, 0x4000, 8)) | (stack, 0xffffffffffffff50, 8) | (register, 0x4000, 8) | inferred |
| 181 | 0x38e944 | (stack, 0xffffffffffffff58, 8) = copy((unique, 0x10000024, 8)) | (stack, 0xffffffffffffff58, 8) | (unique, 0x10000024, 8) | inferred |
| 182 | 0x38e948 | if ((register, 0x105, 1)) goto (ram, 0x38e958, 1) |  | (ram, 0x38e958, 1), (register, 0x105, 1) | inferred |
| 183 | 0x38e94c | (unique, 0x56900, 4) = int_2comp((stack, 0xffffffffffffff68, 4)) | (unique, 0x56900, 4) | (stack, 0xffffffffffffff68, 4) | inferred |
| 184 | 0x38e950 | (stack, 0xffffffffffffff68, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff68, 4) | (const, 0x0, 4) | inferred |
| 185 | 0x38e954 | branch((ram, 0x38e95c, 1)) |  | (ram, 0x38e95c, 1) | inferred |
| 186 | 0x38e958 | (register, 0x40b0, 4) = copy((const, 0x0, 4)) | (register, 0x40b0, 4) | (const, 0x0, 4) | inferred |
| 187 | 0x38e95c | (register, 0x40b0, 4) = phi((unique, 0x56900, 4), (register, 0x40b0, 4)) | (register, 0x40b0, 4) | (unique, 0x56900, 4), (register, 0x40b0, 4) | inferred |
| 188 | 0x38e95c | (register, 0x40a0, 4) = copy((const, 0x0, 4)) | (register, 0x40a0, 4) | (const, 0x0, 4) | inferred |
| 189 | 0x38e95c | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 190 | 0x38e97c | branch((ram, 0x38e9c8, 1)) |  | (ram, 0x38e9c8, 1) | inferred |
| 191 | 0x38e97c | (unique, 0x100005be, 8) = copy((stack, 0xffffffffffffff58, 8)) | (unique, 0x100005be, 8) | (stack, 0xffffffffffffff58, 8) | inferred |
| 192 | 0x38e97c | (unique, 0x100005ce, 4) = copy((register, 0x40b0, 4)) | (unique, 0x100005ce, 4) | (register, 0x40b0, 4) | inferred |
| 193 | 0x38e980 | (register, 0x4098, 8) = ptradd((register, 0x4098, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 194 | 0x38e980 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x4098, 8) | exact |
| 195 | 0x38e984 | (register, 0x108, 1) = int_notequal((unique, 0x49f00, 1), (const, 0x2e, 1)) | (register, 0x108, 1) | (unique, 0x49f00, 1), (const, 0x2e, 1) | inferred |
| 196 | 0x38e988 | if ((register, 0x108, 1)) goto (ram, 0x38e9a8, 1) |  | (ram, 0x38e9a8, 1), (register, 0x108, 1) | inferred |
| 197 | 0x38e98c | (register, 0x4040, 4) = copy((const, 0x1, 4)) | (register, 0x4040, 4) | (const, 0x1, 4) | inferred |
| 198 | 0x38e990 | (register, 0x40b0, 4) = copy((const, 0x0, 4)) | (register, 0x40b0, 4) | (const, 0x0, 4) | inferred |
| 199 | 0x38e994 | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x1, 8) | exact |
| 200 | 0x38e998 | (stack, 0xffffffffffffff60, 8) = copy((const, 0x3ff0000000000000, 8)) | (stack, 0xffffffffffffff60, 8) | (const, 0x3ff0000000000000, 8) | inferred |
| 201 | 0x38e9a0 | (register, 0x5000, 8) = copy((const, 0x0, 8)) | (register, 0x5000, 8) | (const, 0x0, 8) | inferred |
| 202 | 0x38e9a4 | branch((ram, 0x38eb38, 1)) |  | (ram, 0x38eb38, 1) | inferred |
| 203 | 0x38e9ac | (register, 0x4098, 8) = phi((register, 0x4098, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (register, 0x4098, 8) | inferred |
| 204 | 0x38e9ac | (register, 0x40b0, 4) = copy((const, 0x0, 4)) | (register, 0x40b0, 4) | (const, 0x0, 4) | inferred |
| 205 | 0x38e9ac | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 206 | 0x38e9b4 | (register, 0x108, 1) = int_notequal((stack, 0xffffffffffffff68, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffff68, 4), (const, 0xffffffff, 4) | inferred |
| 207 | 0x38e9b8 | (register, 0x5000, 8) = copy((const, 0x0, 8)) | (register, 0x5000, 8) | (const, 0x0, 8) | inferred |
| 208 | 0x38e9bc | (stack, 0xffffffffffffff60, 8) = copy((const, 0x3ff0000000000000, 8)) | (stack, 0xffffffffffffff60, 8) | (const, 0x3ff0000000000000, 8) | inferred |
| 209 | 0x38e9c0 | if ((unique, 0x100003dd, 1)) goto (ram, 0x38eb28, 1) |  | (ram, 0x38eb28, 1), (unique, 0x100003dd, 1) | inferred |
| 210 | 0x38e9c0 | (unique, 0x100003dd, 1) = phi((register, 0x108, 1), (unique, 0x10000356, 1)) | (unique, 0x100003dd, 1) | (register, 0x108, 1), (unique, 0x10000356, 1) | inferred |
| 211 | 0x38e9c0 | (unique, 0x100003de, 8) = phi((register, 0x5000, 8), (register, 0x5000, 8)) | (unique, 0x100003de, 8) | (register, 0x5000, 8), (register, 0x5000, 8) | inferred |
| 212 | 0x38e9c0 | (unique, 0x100003e6, 8) = phi((unique, 0x10000636, 8), (unique, 0x10000358, 8)) | (unique, 0x100003e6, 8) | (unique, 0x10000636, 8), (unique, 0x10000358, 8) | inferred |
| 213 | 0x38e9c0 | (unique, 0x100003ee, 8) = phi((register, 0x40a8, 8), (unique, 0x10000360, 8)) | (unique, 0x100003ee, 8) | (register, 0x40a8, 8), (unique, 0x10000360, 8) | inferred |
| 214 | 0x38e9c0 | (unique, 0x100003f6, 4) = phi((register, 0x40b0, 4), (register, 0x40b0, 4)) | (unique, 0x100003f6, 4) | (register, 0x40b0, 4), (register, 0x40b0, 4) | inferred |
| 215 | 0x38e9c0 | (unique, 0x100003fa, 4) = phi((register, 0x40a0, 4), (register, 0x40a0, 4)) | (unique, 0x100003fa, 4) | (register, 0x40a0, 4), (register, 0x40a0, 4) | inferred |
| 216 | 0x38e9c0 | (unique, 0x10000402, 8) = phi((stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)) | (unique, 0x10000402, 8) | (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8) | inferred |
| 217 | 0x38e9c0 | (unique, 0x1000040a, 16) = phi((ram, 0x814640, 16), (unique, 0x1000036c, 16)) | (unique, 0x1000040a, 16) | (ram, 0x814640, 16), (unique, 0x1000036c, 16) | inferred |
| 218 | 0x38e9c0 | (unique, 0x1000041a, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (unique, 0x1000041a, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8) | inferred |
| 219 | 0x38e9c0 | (unique, 0x10000422, 8) = phi((stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)) | (unique, 0x10000422, 8) | (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8) | inferred |
| 220 | 0x38e9c0 | (unique, 0x1000042a, 4) = phi((stack, 0xffffffffffffff68, 4), (unique, 0x1000037c, 4)) | (unique, 0x1000042a, 4) | (stack, 0xffffffffffffff68, 4), (unique, 0x1000037c, 4) | inferred |
| 221 | 0x38e9c0 | (unique, 0x1000042e, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (unique, 0x1000042e, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 222 | 0x38e9c0 | (unique, 0x10000436, 4) = phi((register, 0x40d8, 4), (register, 0x40d8, 4)) | (unique, 0x10000436, 4) | (register, 0x40d8, 4), (register, 0x40d8, 4) | inferred |
| 223 | 0x38e9c0 | (unique, 0x10000512, 8) = copy((unique, 0x100003e6, 8)) | (unique, 0x10000512, 8) | (unique, 0x100003e6, 8) | inferred |
| 224 | 0x38e9c0 | (unique, 0x10000636, 8) = copy((register, 0x4098, 8)) | (unique, 0x10000636, 8) | (register, 0x4098, 8) | inferred |
| 225 | 0x38e9c8 | (unique, 0x22f00, 4) = (register, 0x40b0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40b0, 4), (const, 0x1, 4) | exact |
| 226 | 0x38e9c8 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (unique, 0x10000380, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (unique, 0x10000380, 8) | inferred |
| 227 | 0x38e9c8 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x1000038d, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x1000038d, 8) | inferred |
| 228 | 0x38e9c8 | (register, 0x5000, 8) = phi((register, 0x5000, 8), (unique, 0x10000395, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (unique, 0x10000395, 8) | inferred |
| 229 | 0x38e9c8 | (register, 0x40b0, 4) = phi((register, 0x40b0, 4), (unique, 0x1000039d, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 4), (unique, 0x1000039d, 4) | inferred |
| 230 | 0x38e9c8 | (register, 0x40a0, 4) = phi((register, 0x40a0, 4), (unique, 0x10000388, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 4), (unique, 0x10000388, 4) | inferred |
| 231 | 0x38e9c8 | (ram, 0x814640, 16) = phi((ram, 0x814640, 16), (unique, 0x100003a1, 16)) | (ram, 0x814640, 16) | (ram, 0x814640, 16), (unique, 0x100003a1, 16) | inferred |
| 232 | 0x38e9c8 | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (unique, 0x1000067a, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (unique, 0x1000067a, 8) | inferred |
| 233 | 0x38e9c8 | (stack, 0xffffffffffffff58, 8) = phi((unique, 0x100005be, 8), (unique, 0x10000682, 8)) | (stack, 0xffffffffffffff58, 8) | (unique, 0x100005be, 8), (unique, 0x10000682, 8) | inferred |
| 234 | 0x38e9c8 | (stack, 0xffffffffffffff60, 8) = phi((stack, 0xffffffffffffff60, 8), (unique, 0x100003c1, 8)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (unique, 0x100003c1, 8) | inferred |
| 235 | 0x38e9c8 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (unique, 0x100003c9, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (unique, 0x100003c9, 4) | inferred |
| 236 | 0x38e9c8 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (unique, 0x100003cd, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (unique, 0x100003cd, 8) | inferred |
| 237 | 0x38e9c8 | (register, 0x40d8, 4) = phi((unique, 0x100005ce, 4), (unique, 0x100003d5, 4)) | (register, 0x40d8, 4) | (unique, 0x100005ce, 4), (unique, 0x100003d5, 4) | inferred |
| 238 | 0x38e9cc | (unique, 0x23d00, 4) = (unique, 0x22f00, 4) + (register, 0x40a0, 4) | (unique, 0x23d00, 4) | (unique, 0x22f00, 4), (register, 0x40a0, 4) | exact |
| 239 | 0x38e9d0 | (unique, 0x23d00, 4) = (register, 0x40d8, 4) + (unique, 0x3b200, 4) | (unique, 0x23d00, 4) | (register, 0x40d8, 4), (unique, 0x3b200, 4) | exact |
| 240 | 0x38e9d4 | (register, 0x105, 1) = int_less((unique, 0x23d00, 4), (unique, 0x23d00, 4)) | (register, 0x105, 1) | (unique, 0x23d00, 4), (unique, 0x23d00, 4) | inferred |
| 241 | 0x38e9d8 | (register, 0x5000, 8) = float_mult((register, 0x5000, 8), (const, 0x4024000000000000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (const, 0x4024000000000000, 8) | inferred |
| 242 | 0x38e9dc | if ((register, 0x105, 1)) goto (ram, 0x38e9f0, 1) |  | (ram, 0x38e9f0, 1), (register, 0x105, 1) | inferred |
| 243 | 0x38e9dc | (unique, 0x10000672, 8) = copy((register, 0x4098, 8)) | (unique, 0x10000672, 8) | (register, 0x4098, 8) | inferred |
| 244 | 0x38e9e0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 245 | 0x38e9e4 | (register, 0x5000, 8) = (ram, 0x3191a0, 8)((register, 0x5000, 8), (unique, 0x23700, 8)) | (register, 0x5000, 8) | (ram, 0x3191a0, 8), (register, 0x5000, 8), (unique, 0x23700, 8) | inferred |
| 246 | 0x38e9e4 | (ram, 0x814640, 16) = indirect((ram, 0x814640, 16), (const, 0x285, 4)) | (ram, 0x814640, 16) | (ram, 0x814640, 16), (const, 0x285, 4) | inferred |
| 247 | 0x38e9e4 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x285, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x285, 4) | inferred |
| 248 | 0x38e9e4 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x285, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x285, 4) | inferred |
| 249 | 0x38e9e4 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x285, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x285, 4) | inferred |
| 250 | 0x38e9e4 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x285, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x285, 4) | inferred |
| 251 | 0x38e9e4 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x285, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x285, 4) | inferred |
| 252 | 0x38e9ec | branch((ram, 0x38eab8, 1)) |  | (ram, 0x38eab8, 1) | inferred |
| 253 | 0x38e9f0 | (register, 0x5000, 8) = float_add((register, 0x5000, 8), (const, 0x3fe0000000000000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (const, 0x3fe0000000000000, 8) | inferred |
| 254 | 0x38e9f4 | (unique, 0x100006d6, 8) = trunc((register, 0x5000, 8)) | (unique, 0x100006d6, 8) | (register, 0x5000, 8) | inferred |
| 255 | 0x38e9f4 | (register, 0x5020, 8) = cast((unique, 0x100006d6, 8)) | (register, 0x5020, 8) | (unique, 0x100006d6, 8) | inferred |
| 256 | 0x38e9fc | (register, 0x5000, 8) = copy((const, 0x0, 8)) | (register, 0x5000, 8) | (const, 0x0, 8) | inferred |
| 257 | 0x38ea00 | (stack, 0xffffffffffffff60, 8) = copy((register, 0x5020, 8)) | (stack, 0xffffffffffffff60, 8) | (register, 0x5020, 8) | inferred |
| 258 | 0x38ea04 | if ((unique, 0x10000252, 1)) goto (ram, 0x38eab8, 1) |  | (ram, 0x38eab8, 1), (unique, 0x10000252, 1) | inferred |
| 259 | 0x38ea04 | (unique, 0x10000252, 1) = float_lessequal((register, 0x5020, 8), (const, 0x4022000000000000, 8)) | (unique, 0x10000252, 1) | (register, 0x5020, 8), (const, 0x4022000000000000, 8) | inferred |
| 260 | 0x38ea08 | (unique, 0x31500, 1) = int_notequal((register, 0x40b0, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x40b0, 4), (const, 0x0, 4) | inferred |
| 261 | 0x38ea08 | if ((unique, 0x31500, 1)) goto (ram, 0x38ea28, 1) |  | (ram, 0x38ea28, 1), (unique, 0x31500, 1) | inferred |
| 262 | 0x38ea0c | (register, 0x108, 1) = int_equal((register, 0x40a0, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x40a0, 4), (const, 0x0, 4) | inferred |
| 263 | 0x38ea14 | (unique, 0x78c00, 4) = (register, 0x40b0, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x40b0, 4), (const, 0xffffffff, 4) | exact |
| 264 | 0x38ea18 | (unique, 0x79a00, 4) = (register, 0x40d8, 4) - (register, 0x4040, 4) | (unique, 0x79a00, 4) | (register, 0x40d8, 4), (register, 0x4040, 4) | exact |
| 265 | 0x38ea18 | (register, 0x4040, 4) = int_zext((register, 0x108, 1)) | (register, 0x4040, 4) | (register, 0x108, 1) | inferred |
| 266 | 0x38ea1c | (register, 0x5000, 8) = copy((const, 0x0, 8)) | (register, 0x5000, 8) | (const, 0x0, 8) | inferred |
| 267 | 0x38ea20 | (stack, 0xffffffffffffff60, 8) = copy((const, 0x3ff0000000000000, 8)) | (stack, 0xffffffffffffff60, 8) | (const, 0x3ff0000000000000, 8) | inferred |
| 268 | 0x38ea24 | branch((ram, 0x38ead8, 1)) |  | (ram, 0x38ead8, 1) | inferred |
| 269 | 0x38ea24 | (unique, 0x10000656, 4) = copy((unique, 0x78c00, 4)) | (unique, 0x10000656, 4) | (unique, 0x78c00, 4) | inferred |
| 270 | 0x38ea28 | (unique, 0x31500, 1) = int_notequal((register, 0x40a0, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x40a0, 4), (const, 0x0, 4) | inferred |
| 271 | 0x38ea28 | if ((unique, 0x31500, 1)) goto (ram, 0x38eaa0, 1) |  | (ram, 0x38eaa0, 1), (unique, 0x31500, 1) | inferred |
| 272 | 0x38ea28 | (unique, 0x1000056e, 4) = copy((stack, 0xffffffffffffff68, 4)) | (unique, 0x1000056e, 4) | (stack, 0xffffffffffffff68, 4) | inferred |
| 273 | 0x38ea28 | (unique, 0x10000576, 4) = copy((register, 0x40a0, 4)) | (unique, 0x10000576, 4) | (register, 0x40a0, 4) | inferred |
| 274 | 0x38ea34 | (register, 0x4098, 8) = phi((unique, 0x100004ea, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (unique, 0x100004ea, 8), (register, 0x4098, 8) | inferred |
| 275 | 0x38ea34 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8) | inferred |
| 276 | 0x38ea34 | (register, 0x4048, 4) = phi((unique, 0x1000056a, 4), (unique, 0x1000056e, 4)) | (register, 0x4048, 4) | (unique, 0x1000056a, 4), (unique, 0x1000056e, 4) | inferred |
| 277 | 0x38ea34 | (register, 0x40a0, 4) = phi((unique, 0x10000572, 4), (unique, 0x10000576, 4)) | (register, 0x40a0, 4) | (unique, 0x10000572, 4), (unique, 0x10000576, 4) | inferred |
| 278 | 0x38ea34 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 279 | 0x38ea38 | (register, 0x4058, 8) = ptradd((register, 0x4098, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (register, 0x4058, 8) | (register, 0x4098, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 280 | 0x38ea38 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x4058, 8) | exact |
| 281 | 0x38ea38 | (register, 0x4050, 4) = int_zext((unique, 0x49f00, 1)) | (register, 0x4050, 4) | (unique, 0x49f00, 1) | inferred |
| 282 | 0x38ea3c | (register, 0x108, 1) = int_equal((register, 0x4048, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4048, 4), (const, 0xffffffff, 4) | inferred |
| 283 | 0x38ea40 | if ((register, 0x108, 1)) goto (ram, 0x38ea50, 1) |  | (ram, 0x38ea50, 1), (register, 0x108, 1) | inferred |
| 284 | 0x38ea44 | (unique, 0x22f00, 4) = (register, 0x4048, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4048, 4), (const, 0x1, 4) | exact |
| 285 | 0x38ea48 | (stack, 0xffffffffffffff68, 4) = copy((unique, 0x22f00, 4)) | (stack, 0xffffffffffffff68, 4) | (unique, 0x22f00, 4) | inferred |
| 286 | 0x38ea4c | branch((ram, 0x38ea70, 1)) |  | (ram, 0x38ea70, 1) | inferred |
| 287 | 0x38ea50 | (register, 0x108, 1) = int_equal((unique, 0x49f00, 1), (const, 0x2e, 1)) | (register, 0x108, 1) | (unique, 0x49f00, 1), (const, 0x2e, 1) | inferred |
| 288 | 0x38ea54 | if ((register, 0x108, 1)) goto (ram, 0x38ea6c, 1) |  | (ram, 0x38ea6c, 1), (register, 0x108, 1) | inferred |
| 289 | 0x38ea58 | (register, 0x4098, 8) = ptradd((register, 0x4098, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8) | inferred |
| 290 | 0x38ea58 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x4098, 8) | exact |
| 291 | 0x38ea5c | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x1, 8) | exact |
| 292 | 0x38ea60 | (register, 0x4048, 4) = copy((const, 0x1, 4)) | (register, 0x4048, 4) | (const, 0x1, 4) | inferred |
| 293 | 0x38ea64 | (stack, 0xffffffffffffff68, 4) = copy((const, 0x1, 4)) | (stack, 0xffffffffffffff68, 4) | (const, 0x1, 4) | inferred |
| 294 | 0x38ea68 | branch((ram, 0x38ea74, 1)) |  | (ram, 0x38ea74, 1) | inferred |
| 295 | 0x38ea6c | (register, 0x4048, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4048, 4) | (const, 0xffffffff, 4) | inferred |
| 296 | 0x38ea74 | (unique, 0x78c00, 4) = (register, 0x4050, 4) - (const, 0x2f, 4) | (unique, 0x78c00, 4) | (register, 0x4050, 4), (const, 0x2f, 4) | exact |
| 297 | 0x38ea74 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (register, 0x4058, 8), (register, 0x4058, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (register, 0x4058, 8), (register, 0x4058, 8) | inferred |
| 298 | 0x38ea74 | (register, 0x40a8, 8) = phi((unique, 0x23700, 8), (register, 0x40a8, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (unique, 0x23700, 8), (register, 0x40a8, 8), (register, 0x40a8, 8) | inferred |
| 299 | 0x38ea74 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x22f00, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x22f00, 4), (register, 0x4048, 4) | inferred |
| 300 | 0x38ea74 | (unique, 0x49f00, 1) = phi((unique, 0x49f00, 1), (unique, 0x49f00, 1), (unique, 0x49f00, 1)) | (unique, 0x49f00, 1) | (unique, 0x49f00, 1), (unique, 0x49f00, 1), (unique, 0x49f00, 1) | inferred |
| 301 | 0x38ea74 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (st... | inferred |
| 302 | 0x38ea78 | (unique, 0x78c00, 4) = (register, 0x40a0, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x40a0, 4), (const, 0x1, 4) | exact |
| 303 | 0x38ea7c | (register, 0x5020, 8) = int2float((unique, 0x100006de, 4)) | (register, 0x5020, 8) | (unique, 0x100006de, 4) | inferred |
| 304 | 0x38ea7c | (unique, 0x100006de, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x100006de, 4) | (unique, 0x78c00, 4) | inferred |
| 305 | 0x38ea80 | (register, 0x105, 1) = int_less((const, 0x38, 4), (register, 0x4050, 4)) | (register, 0x105, 1) | (const, 0x38, 4), (register, 0x4050, 4) | inferred |
| 306 | 0x38ea84 | (stack, 0xffffffffffffff60, 8) = copy((register, 0x5020, 8)) | (stack, 0xffffffffffffff60, 8) | (register, 0x5020, 8) | inferred |
| 307 | 0x38ea88 | if ((register, 0x105, 1)) goto (ram, 0x38ea98, 1) |  | (ram, 0x38ea98, 1), (register, 0x105, 1) | inferred |
| 308 | 0x38ea8c | (register, 0x108, 1) = int_notequal((register, 0x40a0, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x40a0, 4), (const, 0x1, 4) | inferred |
| 309 | 0x38ea94 | if ((register, 0x108, 1)) goto (ram, 0x38ea34, 1) |  | (ram, 0x38ea34, 1), (register, 0x108, 1) | inferred |
| 310 | 0x38ea94 | (unique, 0x100004ea, 8) = copy((register, 0x4098, 8)) | (unique, 0x100004ea, 8) | (register, 0x4098, 8) | inferred |
| 311 | 0x38ea94 | (unique, 0x1000056a, 4) = copy((register, 0x4048, 4)) | (unique, 0x1000056a, 4) | (register, 0x4048, 4) | inferred |
| 312 | 0x38ea94 | (unique, 0x10000572, 4) = copy((unique, 0x78c00, 4)) | (unique, 0x10000572, 4) | (unique, 0x78c00, 4) | inferred |
| 313 | 0x38ea98 | (register, 0x105, 1) = int_less((register, 0x4050, 4), (const, 0x39, 4)) | (register, 0x105, 1) | (register, 0x4050, 4), (const, 0x39, 4) | inferred |
| 314 | 0x38ea9c | if ((register, 0x105, 1)) goto (ram, 0x38eab8, 1) |  | (ram, 0x38eab8, 1), (register, 0x105, 1) | inferred |
| 315 | 0x38eaa0 | (register, 0x4098, 8) = phi((unique, 0x10000672, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (unique, 0x10000672, 8), (register, 0x4098, 8) | inferred |
| 316 | 0x38eaa0 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8) | inferred |
| 317 | 0x38eaa0 | (register, 0x40a0, 4) = phi((register, 0x40a0, 4), (unique, 0x78c00, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 4), (unique, 0x78c00, 4) | inferred |
| 318 | 0x38eaa0 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 319 | 0x38eaa4 | (register, 0x108, 1) = int_notequal((stack, 0xffffffffffffff68, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffff68, 4), (const, 0xffffffff, 4) | inferred |
| 320 | 0x38eaa8 | if ((register, 0x108, 1)) goto (ram, 0x38e980, 1) |  | (ram, 0x38e980, 1), (register, 0x108, 1) | inferred |
| 321 | 0x38eaac | (unique, 0x22f00, 4) = (stack, 0xffffffffffffff68, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x1, 4) | exact |
| 322 | 0x38eab0 | (stack, 0xffffffffffffff68, 4) = copy((unique, 0x22f00, 4)) | (stack, 0xffffffffffffff68, 4) | (unique, 0x22f00, 4) | inferred |
| 323 | 0x38eab4 | branch((ram, 0x38e9ac, 1)) |  | (ram, 0x38e9ac, 1) | inferred |
| 324 | 0x38eab8 | (register, 0x4098, 8) = phi((unique, 0x10000672, 8), (unique, 0x10000672, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (unique, 0x10000672, 8), (unique, 0x10000672, 8), (register, 0x4098... | inferred |
| 325 | 0x38eab8 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8) | inferred |
| 326 | 0x38eab8 | (register, 0x5000, 8) = phi((register, 0x5000, 8), (register, 0x5000, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5000, 8), (register, 0x5000, 8) | inferred |
| 327 | 0x38eab8 | (register, 0x40a0, 4) = phi((register, 0x40a0, 4), (register, 0x40a0, 4), (unique, 0x78c00, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 4), (register, 0x40a0, 4), (unique, 0x78c00, 4) | inferred |
| 328 | 0x38eab8 | (register, 0x101, 1) = float_notequal((stack, 0xffffffffffffff60, 8), (const, 0x0, 8)) | (register, 0x101, 1) | (stack, 0xffffffffffffff60, 8), (const, 0x0, 8) | inferred |
| 329 | 0x38eab8 | (ram, 0x814640, 16) = phi((ram, 0x814640, 16), (ram, 0x814640, 16), (ram, 0x814640, 16)) | (ram, 0x814640, 16) | (ram, 0x814640, 16), (ram, 0x814640, 16), (ram, 0x814640, 16) | inferred |
| 330 | 0x38eab8 | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (st... | inferred |
| 331 | 0x38eab8 | (stack, 0xffffffffffffff58, 8) = phi((stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (st... | inferred |
| 332 | 0x38eab8 | (stack, 0xffffffffffffff60, 8) = phi((stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (st... | inferred |
| 333 | 0x38eab8 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (st... | inferred |
| 334 | 0x38eab8 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (st... | inferred |
| 335 | 0x38eabc | if ((register, 0x101, 1)) goto (ram, 0x38ead8, 1) |  | (ram, 0x38ead8, 1), (register, 0x101, 1) | inferred |
| 336 | 0x38eabc | (unique, 0x100005da, 8) = copy((register, 0x4098, 8)) | (unique, 0x100005da, 8) | (register, 0x4098, 8) | inferred |
| 337 | 0x38eabc | (unique, 0x10000652, 4) = copy((register, 0x40b0, 4)) | (unique, 0x10000652, 4) | (register, 0x40b0, 4) | inferred |
| 338 | 0x38eac0 | (register, 0x108, 1) = int_equal((register, 0x40a0, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x40a0, 4), (const, 0x0, 4) | inferred |
| 339 | 0x38eac4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 340 | 0x38eac4 | (unique, 0x34700, 4) = (register, 0x40d8, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (register, 0x40d8, 4), (const, 0x1, 4) | exact |
| 341 | 0x38eac4 | (unique, 0x100005fe, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x100005fe, 4) | (unique, 0x22f00, 4) | inferred |
| 342 | 0x38eac4 | (unique, 0x1000060e, 8) = copy((stack, 0xffffffffffffff50, 8)) | (unique, 0x1000060e, 8) | (stack, 0xffffffffffffff50, 8) | inferred |
| 343 | 0x38eac4 | (unique, 0x10000626, 8) = copy((stack, 0xffffffffffffff58, 8)) | (unique, 0x10000626, 8) | (stack, 0xffffffffffffff58, 8) | inferred |
| 344 | 0x38eadc | (unique, 0x10000356, 1) = int_notequal((unique, 0x1000037c, 4), (const, 0xffffffff, 4)) | (unique, 0x10000356, 1) | (unique, 0x1000037c, 4), (const, 0xffffffff, 4) | inferred |
| 345 | 0x38eae4 | (unique, 0x10000357, 1) = int_notequal((unique, 0x10000368, 4), (const, 0x0, 4)) | (unique, 0x10000357, 1) | (unique, 0x10000368, 4), (const, 0x0, 4) | inferred |
| 346 | 0x38eae4 | if ((unique, 0x10000357, 1)) goto (ram, 0x38eb20, 1) |  | (ram, 0x38eb20, 1), (unique, 0x10000357, 1) | inferred |
| 347 | 0x38eae4 | (unique, 0x10000358, 8) = phi((unique, 0x100005d2, 8), (unique, 0x100005da, 8), (register, 0x4098, 8)) | (unique, 0x10000358, 8) | (unique, 0x100005d2, 8), (unique, 0x100005da, 8), (register, 0x4098... | inferred |
| 348 | 0x38eae4 | (unique, 0x10000360, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8)) | (unique, 0x10000360, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8) | inferred |
| 349 | 0x38eae4 | (unique, 0x10000368, 4) = phi((unique, 0x78c00, 4), (register, 0x40b0, 4), (unique, 0x78c00, 4)) | (unique, 0x10000368, 4) | (unique, 0x78c00, 4), (register, 0x40b0, 4), (unique, 0x78c00, 4) | inferred |
| 350 | 0x38eae4 | (unique, 0x1000036c, 16) = phi((ram, 0x814640, 16), (ram, 0x814640, 16), (ram, 0x814640, 16)) | (unique, 0x1000036c, 16) | (ram, 0x814640, 16), (ram, 0x814640, 16), (ram, 0x814640, 16) | inferred |
| 351 | 0x38eae4 | (unique, 0x1000037c, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (unique, 0x1000037c, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (st... | inferred |
| 352 | 0x38eae4 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (st... | inferred |
| 353 | 0x38eae4 | (stack, 0xffffffffffffff60, 8) = phi((stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (st... | inferred |
| 354 | 0x38eae4 | (stack, 0xffffffffffffff58, 8) = phi((stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (st... | inferred |
| 355 | 0x38eae4 | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (st... | inferred |
| 356 | 0x38eae4 | (register, 0x40d8, 4) = phi((register, 0x40d8, 4), (register, 0x40d8, 4), (unique, 0x79a00, 4)) | (register, 0x40d8, 4) | (register, 0x40d8, 4), (register, 0x40d8, 4), (unique, 0x79a00, 4) | inferred |
| 357 | 0x38eae4 | (register, 0x5000, 8) = phi((register, 0x5000, 8), (register, 0x5000, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5000, 8), (register, 0x5000, 8) | inferred |
| 358 | 0x38eae4 | (register, 0x40b0, 4) = phi((unique, 0x1000064e, 4), (unique, 0x10000652, 4), (unique, 0x10000656, 4)) | (register, 0x40b0, 4) | (unique, 0x1000064e, 4), (unique, 0x10000652, 4), (unique, 0x100006... | inferred |
| 359 | 0x38eae4 | (register, 0x40a0, 4) = phi((register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4) | inferred |
| 360 | 0x38eaec | if ((unique, 0x10000356, 1)) goto (ram, 0x38eb08, 1) |  | (ram, 0x38eb08, 1), (unique, 0x10000356, 1) | inferred |
| 361 | 0x38eaec | (unique, 0x10000522, 8) = copy((unique, 0x10000358, 8)) | (unique, 0x10000522, 8) | (unique, 0x10000358, 8) | inferred |
| 362 | 0x38eaf0 | (unique, 0x31300, 1) = int_equal((unique, 0x1000037c, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x1000037c, 4), (const, 0x0, 4) | inferred |
| 363 | 0x38eaf0 | if ((unique, 0x31300, 1)) goto (ram, 0x38eb00, 1) |  | (ram, 0x38eb00, 1), (unique, 0x31300, 1) | inferred |
| 364 | 0x38eaf4 | (register, 0x4098, 8) = ptradd((unique, 0x10000358, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x4098, 8) | (unique, 0x10000358, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 365 | 0x38eaf4 | *((unique, 0x10000358, 8)) = (const, 0x2e, 1) |  | (const, 0x1b1, 4), (unique, 0x10000358, 8), (const, 0x2e, 1) | exact |
| 366 | 0x38eaf4 | (ram, 0x814640, 16) = indirect((unique, 0x1000036c, 16), (const, 0x4d3, 4)) | (ram, 0x814640, 16) | (unique, 0x1000036c, 16), (const, 0x4d3, 4) | inferred |
| 367 | 0x38eafc | (register, 0x40a8, 8) = (unique, 0x10000360, 8) - (const, 0x1, 8) | (register, 0x40a8, 8) | (unique, 0x10000360, 8), (const, 0x1, 8) | exact |
| 368 | 0x38eb00 | (unique, 0x78c00, 4) = (unique, 0x1000037c, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x1000037c, 4), (const, 0x1, 4) | exact |
| 369 | 0x38eb00 | (register, 0x4098, 8) = phi((unique, 0x10000522, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (unique, 0x10000522, 8), (register, 0x4098, 8) | inferred |
| 370 | 0x38eb00 | (register, 0x40a8, 8) = phi((unique, 0x10000360, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (unique, 0x10000360, 8), (register, 0x40a8, 8) | inferred |
| 371 | 0x38eb00 | (ram, 0x814640, 16) = phi((unique, 0x1000036c, 16), (ram, 0x814640, 16)) | (ram, 0x814640, 16) | (unique, 0x1000036c, 16), (ram, 0x814640, 16) | inferred |
| 372 | 0x38eb04 | (stack, 0xffffffffffffff68, 4) = copy((unique, 0x78c00, 4)) | (stack, 0xffffffffffffff68, 4) | (unique, 0x78c00, 4) | inferred |
| 373 | 0x38eb08 | (register, 0x4098, 8) = ptradd((register, 0x4098, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 374 | 0x38eb08 | *((register, 0x4098, 8)) = (const, 0x30, 1) |  | (const, 0x1b1, 4), (register, 0x4098, 8), (const, 0x30, 1) | exact |
| 375 | 0x38eb08 | (register, 0x4098, 8) = phi((unique, 0x10000522, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (unique, 0x10000522, 8), (register, 0x4098, 8) | inferred |
| 376 | 0x38eb08 | (register, 0x40a8, 8) = phi((unique, 0x10000360, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (unique, 0x10000360, 8), (register, 0x40a8, 8) | inferred |
| 377 | 0x38eb08 | (ram, 0x814640, 16) = indirect((ram, 0x814640, 16), (const, 0x4df, 4)) | (ram, 0x814640, 16) | (ram, 0x814640, 16), (const, 0x4df, 4) | inferred |
| 378 | 0x38eb08 | (ram, 0x814640, 16) = phi((unique, 0x1000036c, 16), (ram, 0x814640, 16)) | (ram, 0x814640, 16) | (unique, 0x1000036c, 16), (ram, 0x814640, 16) | inferred |
| 379 | 0x38eb08 | (stack, 0xffffffffffffff68, 4) = phi((unique, 0x1000037c, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (unique, 0x1000037c, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 380 | 0x38eb10 | (unique, 0x78c00, 4) = (unique, 0x10000368, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (unique, 0x10000368, 4), (const, 0xffffffff, 4) | exact |
| 381 | 0x38eb1c | (unique, 0x100005d2, 8) = copy((register, 0x4098, 8)) | (unique, 0x100005d2, 8) | (register, 0x4098, 8) | inferred |
| 382 | 0x38eb1c | (unique, 0x1000064e, 4) = copy((register, 0x40b0, 4)) | (unique, 0x1000064e, 4) | (register, 0x40b0, 4) | inferred |
| 383 | 0x38eb28 | (unique, 0x31300, 1) = int_equal((unique, 0x1000042a, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x1000042a, 4), (const, 0x0, 4) | inferred |
| 384 | 0x38eb28 | if ((unique, 0x31300, 1)) goto (ram, 0x38eb38, 1) |  | (ram, 0x38eb38, 1), (unique, 0x31300, 1) | inferred |
| 385 | 0x38eb2c | (register, 0x4098, 8) = ptradd((unique, 0x100003e6, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x4098, 8) | (unique, 0x100003e6, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 386 | 0x38eb2c | *((unique, 0x100003e6, 8)) = (const, 0x2e, 1) |  | (const, 0x1b1, 4), (unique, 0x100003e6, 8), (const, 0x2e, 1) | exact |
| 387 | 0x38eb2c | (ram, 0x814640, 16) = indirect((unique, 0x1000040a, 16), (const, 0x4fb, 4)) | (ram, 0x814640, 16) | (unique, 0x1000040a, 16), (const, 0x4fb, 4) | inferred |
| 388 | 0x38eb34 | (register, 0x40a8, 8) = (unique, 0x100003ee, 8) - (const, 0x1, 8) | (register, 0x40a8, 8) | (unique, 0x100003ee, 8), (const, 0x1, 8) | exact |
| 389 | 0x38eb38 | (unique, 0x78c00, 4) = (register, 0x4040, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 390 | 0x38eb38 | (register, 0x4098, 8) = phi((unique, 0x10000512, 8), (register, 0x4098, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (unique, 0x10000512, 8), (register, 0x4098, 8), (register, 0x4098, 8) | inferred |
| 391 | 0x38eb38 | (register, 0x40a8, 8) = phi((unique, 0x100003ee, 8), (register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (unique, 0x100003ee, 8), (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 392 | 0x38eb38 | (register, 0x5000, 8) = phi((unique, 0x100003de, 8), (unique, 0x100003de, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (unique, 0x100003de, 8), (unique, 0x100003de, 8), (register, 0x5000... | inferred |
| 393 | 0x38eb38 | (register, 0x40b0, 4) = phi((unique, 0x100003f6, 4), (unique, 0x100003f6, 4), (register, 0x40b0, 4)) | (register, 0x40b0, 4) | (unique, 0x100003f6, 4), (unique, 0x100003f6, 4), (register, 0x40b0... | inferred |
| 394 | 0x38eb38 | (register, 0x40a0, 4) = phi((unique, 0x100003fa, 4), (unique, 0x100003fa, 4), (register, 0x40a0, 4)) | (register, 0x40a0, 4) | (unique, 0x100003fa, 4), (unique, 0x100003fa, 4), (register, 0x40a0... | inferred |
| 395 | 0x38eb38 | (register, 0x4040, 4) = phi((unique, 0x1000042a, 4), (unique, 0x1000042a, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (unique, 0x1000042a, 4), (unique, 0x1000042a, 4), (register, 0x4040... | inferred |
| 396 | 0x38eb38 | (register, 0x40d8, 4) = phi((unique, 0x10000436, 4), (unique, 0x10000436, 4), (register, 0x40d8, 4)) | (register, 0x40d8, 4) | (unique, 0x10000436, 4), (unique, 0x10000436, 4), (register, 0x40d8... | inferred |
| 397 | 0x38eb38 | (ram, 0x814640, 16) = phi((unique, 0x1000040a, 16), (ram, 0x814640, 16), (ram, 0x814640, 16)) | (ram, 0x814640, 16) | (unique, 0x1000040a, 16), (ram, 0x814640, 16), (ram, 0x814640, 16) | inferred |
| 398 | 0x38eb38 | (stack, 0xffffffffffffff50, 8) = phi((unique, 0x1000041a, 8), (unique, 0x1000041a, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (unique, 0x1000041a, 8), (unique, 0x1000041a, 8), (stack, 0xfffffff... | inferred |
| 399 | 0x38eb38 | (stack, 0xffffffffffffff58, 8) = phi((unique, 0x10000422, 8), (unique, 0x10000422, 8), (stack, 0xffffffffffffff58, 8)) | (stack, 0xffffffffffffff58, 8) | (unique, 0x10000422, 8), (unique, 0x10000422, 8), (stack, 0xfffffff... | inferred |
| 400 | 0x38eb38 | (stack, 0xffffffffffffff60, 8) = phi((unique, 0x10000402, 8), (unique, 0x10000402, 8), (stack, 0xffffffffffffff60, 8)) | (stack, 0xffffffffffffff60, 8) | (unique, 0x10000402, 8), (unique, 0x10000402, 8), (stack, 0xfffffff... | inferred |
| 401 | 0x38eb38 | (stack, 0xffffffffffffff78, 8) = phi((unique, 0x1000042e, 8), (unique, 0x1000042e, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (unique, 0x1000042e, 8), (unique, 0x1000042e, 8), (stack, 0xfffffff... | inferred |
| 402 | 0x38eb40 | (stack, 0xffffffffffffff68, 4) = copy((unique, 0x78c00, 4)) | (stack, 0xffffffffffffff68, 4) | (unique, 0x78c00, 4) | inferred |
| 403 | 0x38eb44 | (register, 0x4098, 8) = phi((unique, 0x10000512, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (unique, 0x10000512, 8), (register, 0x4098, 8) | inferred |
| 404 | 0x38eb44 | (register, 0x40a8, 8) = phi((unique, 0x100003ee, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (unique, 0x100003ee, 8), (register, 0x40a8, 8) | inferred |
| 405 | 0x38eb44 | (register, 0x5000, 8) = phi((unique, 0x100003de, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (unique, 0x100003de, 8), (register, 0x5000, 8) | inferred |
| 406 | 0x38eb44 | (register, 0x40a0, 4) = phi((unique, 0x100003fa, 4), (register, 0x40a0, 4)) | (register, 0x40a0, 4) | (unique, 0x100003fa, 4), (register, 0x40a0, 4) | inferred |
| 407 | 0x38eb44 | (register, 0x4048, 4) = phi((unique, 0x100003f6, 4), (register, 0x40b0, 4)) | (register, 0x4048, 4) | (unique, 0x100003f6, 4), (register, 0x40b0, 4) | inferred |
| 408 | 0x38eb44 | (register, 0x40d8, 4) = phi((unique, 0x10000436, 4), (register, 0x40d8, 4)) | (register, 0x40d8, 4) | (unique, 0x10000436, 4), (register, 0x40d8, 4) | inferred |
| 409 | 0x38eb44 | (ram, 0x814640, 16) = phi((unique, 0x1000040a, 16), (ram, 0x814640, 16)) | (ram, 0x814640, 16) | (unique, 0x1000040a, 16), (ram, 0x814640, 16) | inferred |
| 410 | 0x38eb44 | (stack, 0xffffffffffffff50, 8) = phi((unique, 0x1000041a, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (unique, 0x1000041a, 8), (stack, 0xffffffffffffff50, 8) | inferred |
| 411 | 0x38eb44 | (stack, 0xffffffffffffff58, 8) = phi((unique, 0x10000422, 8), (stack, 0xffffffffffffff58, 8)) | (stack, 0xffffffffffffff58, 8) | (unique, 0x10000422, 8), (stack, 0xffffffffffffff58, 8) | inferred |
| 412 | 0x38eb44 | (stack, 0xffffffffffffff60, 8) = phi((unique, 0x10000402, 8), (stack, 0xffffffffffffff60, 8)) | (stack, 0xffffffffffffff60, 8) | (unique, 0x10000402, 8), (stack, 0xffffffffffffff60, 8) | inferred |
| 413 | 0x38eb44 | (stack, 0xffffffffffffff68, 4) = phi((unique, 0x1000042a, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (unique, 0x1000042a, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 414 | 0x38eb44 | (stack, 0xffffffffffffff78, 8) = phi((unique, 0x1000042e, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (unique, 0x1000042e, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 415 | 0x38eb48 | (unique, 0x22f00, 4) = (register, 0x40a0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40a0, 4), (const, 0x1, 4) | exact |
| 416 | 0x38eb4c | (unique, 0x79a00, 4) = (unique, 0x22f00, 4) - (register, 0x40d8, 4) | (unique, 0x79a00, 4) | (unique, 0x22f00, 4), (register, 0x40d8, 4) | exact |
| 417 | 0x38eb50 | (register, 0x40b0, 4) = copy((const, 0x0, 4)) | (register, 0x40b0, 4) | (const, 0x0, 4) | inferred |
| 418 | 0x38eb54 | (register, 0x4050, 4) = trunc((stack, 0xffffffffffffff60, 8)) | (register, 0x4050, 4) | (stack, 0xffffffffffffff60, 8) | inferred |
| 419 | 0x38eb58 | (unique, 0x74800, 1) = (unique, 0x1000024a, 1) + (const, 0x30, 1) | (unique, 0x74800, 1) | (unique, 0x1000024a, 1), (const, 0x30, 1) | exact |
| 420 | 0x38eb5c | (register, 0x4098, 8) = ptradd((register, 0x4098, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 421 | 0x38eb5c | *((register, 0x4098, 8)) = (unique, 0x74800, 1) |  | (const, 0x1b1, 4), (register, 0x4098, 8), (unique, 0x74800, 1) | exact |
| 422 | 0x38eb5c | (unique, 0x1000024a, 1) = subpiece((register, 0x4050, 4), (const, 0x0, 4)) | (unique, 0x1000024a, 1) | (register, 0x4050, 4), (const, 0x0, 4) | inferred |
| 423 | 0x38eb5c | (ram, 0x814640, 16) = indirect((ram, 0x814640, 16), (const, 0x521, 4)) | (ram, 0x814640, 16) | (ram, 0x814640, 16), (const, 0x521, 4) | inferred |
| 424 | 0x38eb60 | (unique, 0x23d00, 4) = (unique, 0x79a00, 4) + (register, 0x4048, 4) | (unique, 0x23d00, 4) | (unique, 0x79a00, 4), (register, 0x4048, 4) | exact |
| 425 | 0x38eb64 | (register, 0x40d8, 4) = copy((const, 0x0, 4)) | (register, 0x40d8, 4) | (const, 0x0, 4) | inferred |
| 426 | 0x38eb6c | (unique, 0x1000038c, 1) = float_less((const, 0x10000000000000, 8), (unique, 0x10000395, 8)) | (unique, 0x1000038c, 1) | (const, 0x10000000000000, 8), (unique, 0x10000395, 8) | inferred |
| 427 | 0x38eb6c | if ((unique, 0x1000038c, 1)) goto (ram, 0x38eb80, 1) |  | (ram, 0x38eb80, 1), (unique, 0x1000038c, 1) | inferred |
| 428 | 0x38eb6c | (unique, 0x10000380, 8) = phi((unique, 0x100005e2, 8), (unique, 0x100005da, 8), (unique, 0x100005da, 8)) | (unique, 0x10000380, 8) | (unique, 0x100005e2, 8), (unique, 0x100005da, 8), (unique, 0x100005... | inferred |
| 429 | 0x38eb6c | (unique, 0x10000388, 4) = phi((unique, 0x23d00, 4), (register, 0x40a0, 4), (register, 0x40a0, 4)) | (unique, 0x10000388, 4) | (unique, 0x23d00, 4), (register, 0x40a0, 4), (register, 0x40a0, 4) | inferred |
| 430 | 0x38eb6c | (unique, 0x1000038d, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8)) | (unique, 0x1000038d, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8) | inferred |
| 431 | 0x38eb6c | (unique, 0x10000395, 8) = phi((register, 0x5000, 8), (register, 0x5000, 8), (register, 0x5000, 8)) | (unique, 0x10000395, 8) | (register, 0x5000, 8), (register, 0x5000, 8), (register, 0x5000, 8) | inferred |
| 432 | 0x38eb6c | (unique, 0x1000039d, 4) = phi((unique, 0x100005fa, 4), (unique, 0x100005fe, 4), (unique, 0x100005fe, 4)) | (unique, 0x1000039d, 4) | (unique, 0x100005fa, 4), (unique, 0x100005fe, 4), (unique, 0x100005... | inferred |
| 433 | 0x38eb6c | (unique, 0x100003a1, 16) = phi((ram, 0x814640, 16), (ram, 0x814640, 16), (ram, 0x814640, 16)) | (unique, 0x100003a1, 16) | (ram, 0x814640, 16), (ram, 0x814640, 16), (ram, 0x814640, 16) | inferred |
| 434 | 0x38eb6c | (unique, 0x100003b1, 8) = phi((unique, 0x10000606, 8), (unique, 0x1000060e, 8), (unique, 0x1000060e, 8)) | (unique, 0x100003b1, 8) | (unique, 0x10000606, 8), (unique, 0x1000060e, 8), (unique, 0x100006... | inferred |
| 435 | 0x38eb6c | (unique, 0x100003b9, 8) = phi((unique, 0x1000061e, 8), (unique, 0x10000626, 8), (unique, 0x10000626, 8)) | (unique, 0x100003b9, 8) | (unique, 0x1000061e, 8), (unique, 0x10000626, 8), (unique, 0x100006... | inferred |
| 436 | 0x38eb6c | (unique, 0x100003c1, 8) = phi((stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)) | (unique, 0x100003c1, 8) | (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (st... | inferred |
| 437 | 0x38eb6c | (unique, 0x100003c9, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (unique, 0x100003c9, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (st... | inferred |
| 438 | 0x38eb6c | (unique, 0x100003cd, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (unique, 0x100003cd, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (st... | inferred |
| 439 | 0x38eb6c | (unique, 0x100003d5, 4) = phi((register, 0x40d8, 4), (register, 0x40d8, 4), (unique, 0x34700, 4)) | (unique, 0x100003d5, 4) | (register, 0x40d8, 4), (register, 0x40d8, 4), (unique, 0x34700, 4) | inferred |
| 440 | 0x38eb6c | (unique, 0x100005e2, 8) = copy((register, 0x4098, 8)) | (unique, 0x100005e2, 8) | (register, 0x4098, 8) | inferred |
| 441 | 0x38eb6c | (unique, 0x100005fa, 4) = copy((register, 0x40b0, 4)) | (unique, 0x100005fa, 4) | (register, 0x40b0, 4) | inferred |
| 442 | 0x38eb6c | (unique, 0x10000606, 8) = copy((stack, 0xffffffffffffff50, 8)) | (unique, 0x10000606, 8) | (stack, 0xffffffffffffff50, 8) | inferred |
| 443 | 0x38eb6c | (unique, 0x1000061e, 8) = copy((stack, 0xffffffffffffff58, 8)) | (unique, 0x1000061e, 8) | (stack, 0xffffffffffffff58, 8) | inferred |
| 444 | 0x38eb6c | (unique, 0x1000067a, 8) = copy((unique, 0x100003b1, 8)) | (unique, 0x1000067a, 8) | (unique, 0x100003b1, 8) | inferred |
| 445 | 0x38eb6c | (unique, 0x10000682, 8) = copy((unique, 0x100003b9, 8)) | (unique, 0x10000682, 8) | (unique, 0x100003b9, 8) | inferred |
| 446 | 0x38eb70 | (unique, 0x23d00, 4) = (unique, 0x10000388, 4) + (unique, 0x1000039d, 4) | (unique, 0x23d00, 4) | (unique, 0x10000388, 4), (unique, 0x1000039d, 4) | exact |
| 447 | 0x38eb74 | (unique, 0x23d00, 4) = (unique, 0x100003d5, 4) + (unique, 0x3b200, 4) | (unique, 0x23d00, 4) | (unique, 0x100003d5, 4), (unique, 0x3b200, 4) | exact |
| 448 | 0x38eb78 | (register, 0x105, 1) = int_less((unique, 0x23d00, 4), (unique, 0x23d00, 4)) | (register, 0x105, 1) | (unique, 0x23d00, 4), (unique, 0x23d00, 4) | inferred |
| 449 | 0x38eb7c | if ((register, 0x105, 1)) goto (ram, 0x38e9c8, 1) |  | (ram, 0x38e9c8, 1), (register, 0x105, 1) | inferred |
| 450 | 0x38eb84 | (unique, 0x22f00, 4) = (unique, 0x100003c9, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x100003c9, 4), (const, 0x1, 4) | exact |
| 451 | 0x38eb8c | (unique, 0x1d00, 1) = int_less((unique, 0x22f00, 4), (const, 0x4, 4)) | (unique, 0x1d00, 1) | (unique, 0x22f00, 4), (const, 0x4, 4) | inferred |
| 452 | 0x38eb8c | if ((unique, 0x1d00, 1)) goto (ram, 0x38ebc0, 1) |  | (ram, 0x38ebc0, 1), (unique, 0x1d00, 1) | inferred |
| 453 | 0x38eb8c | (unique, 0x10000646, 8) = copy((unique, 0x10000380, 8)) | (unique, 0x10000646, 8) | (unique, 0x10000380, 8) | inferred |
| 454 | 0x38eb90 | (unique, 0x1000043a, 4) = (unique, 0x1000045b, 4) - (const, 0x1, 4) | (unique, 0x1000043a, 4) | (unique, 0x1000045b, 4), (const, 0x1, 4) | exact |
| 455 | 0x38eb98 | (unique, 0x1000043e, 1) = int_sless((const, 0x0, 4), (unique, 0x1000071e, 4)) | (unique, 0x1000043e, 1) | (const, 0x0, 4), (unique, 0x1000071e, 4) | inferred |
| 456 | 0x38eb98 | if ((unique, 0x1000043e, 1)) goto (ram, 0x38ec28, 1) |  | (ram, 0x38ec28, 1), (unique, 0x1000043e, 1) | inferred |
| 457 | 0x38eb98 | (unique, 0x1000043f, 8) = phi((unique, 0x1000063e, 8), (unique, 0x10000646, 8)) | (unique, 0x1000043f, 8) | (unique, 0x1000063e, 8), (unique, 0x10000646, 8) | inferred |
| 458 | 0x38eb98 | (unique, 0x10000447, 16) = phi((ram, 0x814640, 16), (unique, 0x100003a1, 16)) | (unique, 0x10000447, 16) | (ram, 0x814640, 16), (unique, 0x100003a1, 16) | inferred |
| 459 | 0x38eb98 | (unique, 0x1000045b, 4) = phi((unique, 0x1000043a, 4), (unique, 0x100003c9, 4)) | (unique, 0x1000045b, 4) | (unique, 0x1000043a, 4), (unique, 0x100003c9, 4) | inferred |
| 460 | 0x38eb98 | (unique, 0x1000071e, 4) = cast((unique, 0x1000045b, 4)) | (unique, 0x1000071e, 4) | (unique, 0x1000045b, 4) | inferred |
| 461 | 0x38eba4 | (register, 0x4098, 8) = ptradd((unique, 0x1000043f, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x4098, 8) | (unique, 0x1000043f, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 462 | 0x38eba4 | *((unique, 0x1000043f, 8)) = (const, 0x30, 1) |  | (const, 0x1b1, 4), (unique, 0x1000043f, 8), (const, 0x30, 1) | exact |
| 463 | 0x38eba4 | (ram, 0x814640, 16) = indirect((unique, 0x10000447, 16), (const, 0x2ea, 4)) | (ram, 0x814640, 16) | (unique, 0x10000447, 16), (const, 0x2ea, 4) | inferred |
| 464 | 0x38ebb8 | (unique, 0x1000063e, 8) = copy((register, 0x4098, 8)) | (unique, 0x1000063e, 8) | (register, 0x4098, 8) | inferred |
| 465 | 0x38ebc8 | (register, 0x4050, 8) = ptradd((unique, 0x10000380, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x4050, 8) | (unique, 0x10000380, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 466 | 0x38ebc8 | *((unique, 0x10000380, 8)) = (const, 0x45, 1) |  | (const, 0x1b1, 4), (unique, 0x10000380, 8), (const, 0x45, 1) | exact |
| 467 | 0x38ebc8 | (ram, 0x814640, 16) = indirect((unique, 0x100003a1, 16), (const, 0x361, 4)) | (ram, 0x814640, 16) | (unique, 0x100003a1, 16), (const, 0x361, 4) | inferred |
| 468 | 0x38ebd0 | (unique, 0xab00, 8) = int_zext((unique, 0x10000388, 4)) | (unique, 0xab00, 8) | (unique, 0x10000388, 4) | inferred |
| 469 | 0x38ebd0 | (register, 0x4040, 8) = (unique, 0x1000038d, 8) - (unique, 0xab00, 8) | (register, 0x4040, 8) | (unique, 0x1000038d, 8), (unique, 0xab00, 8) | exact |
| 470 | 0x38ebd4 | (unique, 0x30c00, 1) = int_sless((unique, 0x100006e2, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x100006e2, 4), (const, 0x0, 4) | inferred |
| 471 | 0x38ebd4 | if ((unique, 0x30c00, 1)) goto (ram, 0x38ec30, 1) |  | (ram, 0x38ec30, 1), (unique, 0x30c00, 1) | inferred |
| 472 | 0x38ebd4 | (unique, 0x100006e2, 4) = cast((unique, 0x100003c9, 4)) | (unique, 0x100006e2, 4) | (unique, 0x100003c9, 4) | inferred |
| 473 | 0x38ebd8 | (register, 0x4040, 8) = (register, 0x4040, 8) - (const, 0x1, 8) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 474 | 0x38ebe4 | (unique, 0x31500, 1) = int_notequal((unique, 0x100003c9, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x100003c9, 4), (const, 0x0, 4) | inferred |
| 475 | 0x38ebe4 | if ((unique, 0x31500, 1)) goto (ram, 0x38ec50, 1) |  | (ram, 0x38ec50, 1), (unique, 0x31500, 1) | inferred |
| 476 | 0x38ebe4 | (unique, 0x10000582, 4) = copy((unique, 0x100003c9, 4)) | (unique, 0x10000582, 4) | (unique, 0x100003c9, 4) | inferred |
| 477 | 0x38ebe8 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 478 | 0x38ebe8 | (register, 0x4098, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4098, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 479 | 0x38ebe8 | (unique, 0x10000166, 4) = phi((unique, 0x10000582, 4), (unique, 0x56900, 4)) | (unique, 0x10000166, 4) | (unique, 0x10000582, 4), (unique, 0x56900, 4) | inferred |
| 480 | 0x38ebe8 | (ram, 0x814640, 16) = phi((ram, 0x814640, 16), (ram, 0x814640, 16)) | (ram, 0x814640, 16) | (ram, 0x814640, 16), (ram, 0x814640, 16) | inferred |
| 481 | 0x38ebec | (register, 0x4050, 4) = copy((const, 0x0, 4)) | (register, 0x4050, 4) | (const, 0x0, 4) | inferred |
| 482 | 0x38ebf8 | (unique, 0x1000057a, 4) = copy((unique, 0x10000166, 4)) | (unique, 0x1000057a, 4) | (unique, 0x10000166, 4) | inferred |
| 483 | 0x38ebf8 | (unique, 0x10000586, 4) = copy((register, 0x4050, 4)) | (unique, 0x10000586, 4) | (register, 0x4050, 4) | inferred |
| 484 | 0x38ebfc | (register, 0x4048, 4) = phi((unique, 0x1000057a, 4), (unique, 0x1000057e, 4)) | (register, 0x4048, 4) | (unique, 0x1000057a, 4), (unique, 0x1000057e, 4) | inferred |
| 485 | 0x38ebfc | (register, 0x4050, 4) = phi((unique, 0x10000586, 4), (unique, 0x1000058a, 4)) | (register, 0x4050, 4) | (unique, 0x10000586, 4), (unique, 0x1000058a, 4) | inferred |
| 486 | 0x38ebfc | (stack, 0xffffffffffffff78, 8) = phi((unique, 0x100003cd, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (unique, 0x100003cd, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 487 | 0x38ec04 | (unique, 0x1000024c, 1) = (unique, 0x1000024e, 1) + (unique, 0x1000024f, 1) | (unique, 0x1000024c, 1) | (unique, 0x1000024e, 1), (unique, 0x1000024f, 1) | exact |
| 488 | 0x38ec04 | (register, 0x4078, 4) = int_div((register, 0x4048, 4), (const, 0xa, 4)) | (register, 0x4078, 4) | (register, 0x4048, 4), (const, 0xa, 4) | inferred |
| 489 | 0x38ec04 | (unique, 0x1000024f, 1) = int_mult((unique, 0x10000250, 1), (const, 0xf6, 1)) | (unique, 0x1000024f, 1) | (unique, 0x10000250, 1), (const, 0xf6, 1) | inferred |
| 490 | 0x38ec08 | (unique, 0x22f00, 4) = (register, 0x4050, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4050, 4), (const, 0x1, 4) | exact |
| 491 | 0x38ec0c | (unique, 0x74900, 1) = int_or((unique, 0x1000024c, 1), (const, 0x30, 1)) | (unique, 0x74900, 1) | (unique, 0x1000024c, 1), (const, 0x30, 1) | inferred |
| 492 | 0x38ec14 | (unique, 0xab00, 8) = int_zext((register, 0x4050, 4)) | (unique, 0xab00, 8) | (register, 0x4050, 4) | inferred |
| 493 | 0x38ec14 | *((unique, 0xe300, 8)) = (unique, 0x74900, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | exact |
| 494 | 0x38ec14 | (unique, 0x1000024e, 1) = subpiece((register, 0x4048, 4), (const, 0x0, 4)) | (unique, 0x1000024e, 1) | (register, 0x4048, 4), (const, 0x0, 4) | inferred |
| 495 | 0x38ec14 | (unique, 0x10000250, 1) = subpiece((register, 0x4078, 4), (const, 0x0, 4)) | (unique, 0x10000250, 1) | (register, 0x4078, 4), (const, 0x0, 4) | inferred |
| 496 | 0x38ec14 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x3a1, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x3a1, 4) | inferred |
| 497 | 0x38ec14 | (unique, 0x100002d1, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff6c, 8)) | (unique, 0x100002d1, 8) | (register, 0x8, 8), (const, 0xffffffffffffff6c, 8) | inferred |
| 498 | 0x38ec14 | (unique, 0xe300, 8) = ptradd((unique, 0x100002d1, 8), (unique, 0xab00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100002d1, 8), (unique, 0xab00, 8), (const, 0x1, 8) | inferred |
| 499 | 0x38ec20 | (unique, 0x1d00, 1) = int_less((const, 0x9, 4), (register, 0x4048, 4)) | (unique, 0x1d00, 1) | (const, 0x9, 4), (register, 0x4048, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -176 | local_b0 | undefined8 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined8 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined8 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined4 | local | 0 | 0 | 0 |
| -148 | local_94 | undefined1 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined8 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 109 | **Edges:** 167

```mermaid
flowchart TD
    BB0["Block 0\n0x38e6f8\n0x38e72c"]
    BB1["Block 1\n0x38e72c\n0x38e72c"]
    BB2["Block 2\n0x38e72c\n0x38e73c"]
    BB3["Block 3\n0x38e73c\n0x38e73c"]
    BB4["Block 4\n0x38e73c\n0x38e75c"]
    BB5["Block 5\n0x38e760\n0x38e764"]
    BB6["Block 6\n0x38e768\n0x38e774"]
    BB7["Block 7\n0x38e778\n0x38e784"]
    BB8["Block 8\n0x38e788\n0x38e794"]
    BB9["Block 9\n0x38e798\n0x38e7b8"]
    BB10["Block 10\n0x38e840\n0x38e848"]
    BB11["Block 11\n0x38e84c\n0x38e858"]
    BB12["Block 12\n0x38e7bc\n0x38e7c8"]
    BB13["Block 13\n0x38e858\n0x38e858"]
    BB14["Block 14\n0x38e85c\n0x38e864"]
    BB15["Block 15\n0x38e7cc\n0x38e7d0"]
    BB16["Block 16\n0x38e7d4\n0x38e7e0"]
    BB17["Block 17\n0x38e7e0\n0x38e7e0"]
    BB18["Block 18\n0x38e7e4\n0x38e7ec"]
    BB19["Block 19\n0x38e7f0\n0x38e7fc"]
    BB20["Block 20\n0x38e7fc\n0x38e7fc"]
    BB21["Block 21\n0x38e804\n0x38e804"]
    BB22["Block 22\n0x38e86c\n0x38e86c"]
    BB23["Block 23\n0x38e888\n0x38e890"]
    BB24["Block 24\n0x38e894\n0x38e898"]
    BB25["Block 25\n0x38e89c\n0x38e8a4"]
    BB26["Block 26\n0x38e87c\n0x38e884"]
    BB27["Block 27\n0x38e8a8\n0x38e8ac"]
    BB28["Block 28\n0x38e8b0\n0x38e8b8"]
    BB29["Block 29\n0x38e8bc\n0x38e8c0"]
    BB30["Block 30\n0x38e8c4\n0x38e8d0"]
    BB31["Block 31\n0x38e8d0\n0x38e8d0"]
    BB32["Block 32\n0x38e8d4\n0x38e8dc"]
    BB33["Block 33\n0x38e8e0\n0x38e8e8"]
    BB34["Block 34\n0x38e8e8\n0x38e8e8"]
    BB35["Block 35\n0x38e8ec\n0x38e8f0"]
    BB36["Block 36\n0x38e918\n0x38e924"]
    BB37["Block 37\n0x38e92c\n0x38e938"]
    BB38["Block 38\n0x38e93c\n0x38e93c"]
    BB39["Block 39\n0x38e940\n0x38e948"]
    BB40["Block 40\n0x38e958\n0x38e958"]
    BB41["Block 41\n0x38e94c\n0x38e954"]
    BB42["Block 42\n0x38e95c\n0x38e97c"]
    BB43["Block 43\n0x38e9c8\n0x38e9dc"]
    BB44["Block 44\n0x38e9f0\n0x38ea04"]
    BB45["Block 45\n0x38ea08\n0x38ea08"]
    BB46["Block 46\n0x38ea0c\n0x38ea24"]
    BB47["Block 47\n0x38ea28\n0x38ea28"]
    BB48["Block 48\n0x38ea34\n0x38ea40"]
    BB49["Block 49\n0x38ea50\n0x38ea54"]
    BB50["Block 50\n0x38ea6c\n0x38ea6c"]
    BB51["Block 51\n0x38ea58\n0x38ea68"]
    BB52["Block 52\n0x38ea44\n0x38ea4c"]
    BB53["Block 53\n0x38ea74\n0x38ea88"]
    BB54["Block 54\n0x38ea8c\n0x38ea94"]
    BB55["Block 55\n0x38ea98\n0x38ea9c"]
    BB56["Block 56\n0x38eaa0\n0x38eaa8"]
    BB57["Block 57\n0x38eaac\n0x38eab4"]
    BB58["Block 58\n0x38e980\n0x38e988"]
    BB59["Block 59\n0x38e9ac\n0x38e9c0"]
    BB60["Block 60\n0x38e98c\n0x38e9a4"]
    BB61["Block 61\n0x38e9e0\n0x38e9ec"]
    BB62["Block 62\n0x38eab8\n0x38eabc"]
    BB63["Block 63\n0x38eae4\n0x38eae4"]
    BB64["Block 64\n0x38eaec\n0x38eaec"]
    BB65["Block 65\n0x38eaf0\n0x38eaf0"]
    BB66["Block 66\n0x38eaf4\n0x38eafc"]
    BB67["Block 67\n0x38eb00\n0x38eb04"]
    BB68["Block 68\n0x38eb08\n0x38eb1c"]
    BB69["Block 69\n0x38e9c0\n0x38e9c0"]
    BB70["Block 70\n0x38eb28\n0x38eb28"]
    BB71["Block 71\n0x38eb2c\n0x38eb34"]
    BB72["Block 72\n0x38eb38\n0x38eb40"]
    BB73["Block 73\n0x38eb44\n0x38eb6c"]
    BB74["Block 74\n0x38eac0\n0x38eac4"]
    BB75["Block 75\n0x38eac4\n0x38eac4"]
    BB76["Block 76\n0x38eb6c\n0x38eb6c"]
    BB77["Block 77\n0x38eb70\n0x38eb7c"]
    BB78["Block 78\n0x38eb80\n0x38eb8c"]
    BB79["Block 79\n0x38ebc0\n0x38ebd4"]
    BB80["Block 80\n0x38ec30\n0x38ec4c"]
    BB81["Block 81\n0x38ebd8\n0x38ebe4"]
    BB82["Block 82\n0x38ec50\n0x38ec50"]
    BB83["Block 83\n0x38ebe8\n0x38ebf8"]
    BB84["Block 84\n0x38ebfc\n0x38ec20"]
    BB85["Block 85\n0x38ec54\n0x38ec5c"]
    BB86["Block 86\n0x38ed60\n0x38ed6c"]
    BB87["Block 87\n0x38ec60\n0x38ec60"]
    BB88["Block 88\n0x38ec64\n0x38ec70"]
    BB89["Block 89\n0x38ec74\n0x38ec7c"]
    BB90["Block 90\n0x38ec80\n0x38ec94"]
    BB91["Block 91\n0x38ec98\n0x38eca0"]
    BB92["Block 92\n0x38ed0c\n0x38ed24"]
    BB93["Block 93\n0x38ed28\n0x38ed4c"]
    BB94["Block 94\n0x38ed50\n0x38ed50"]
    BB95["Block 95\n0x38ecac\n0x38ecb8"]
    BB96["Block 96\n0x38ecbc\n0x38ecc8"]
    BB97["Block 97\n0x38eccc\n0x38eccc"]
    BB98["Block 98\n0x38eb98\n0x38eb98"]
    BB99["Block 99\n0x38eba4\n0x38ebb8"]
    BB100["Block 100\n0x38ecd0\n0x38ecd0"]
    BB101["Block 101\n0x38e8f4\n0x38e904"]
    BB102["Block 102\n0x38e80c\n0x38e810"]
    BB103["Block 103\n0x38e82c\n0x38e834"]
    BB104["Block 104\n0x38e814\n0x38e828"]
    BB105["Block 105\n0x38e838\n0x38e83c"]
    BB106["Block 106\n0x38ecd4\n0x38ece0"]
    BB107["Block 107\n0x38ed58\n0x38ed58"]
    BB108["Block 108\n0x38ece4\n0x38ed08"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB86
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB102
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB102
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB23
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB22
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB16
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB36
    BB23 -->|"branch false"| BB27
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB28
    BB26 -->|"fallthrough"| BB23
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB101
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB30
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB101
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB39
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB37
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB42
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB61
    BB44 -->|"branch false"| BB45
    BB44 -->|"branch true"| BB62
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB63
    BB47 -->|"branch false"| BB56
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch false"| BB52
    BB48 -->|"branch true"| BB49
    BB49 -->|"branch false"| BB50
    BB49 -->|"branch true"| BB51
    BB50 -->|"fallthrough"| BB53
    BB51 -->|"fallthrough"| BB53
    BB52 -->|"fallthrough"| BB53
    BB53 -->|"branch false"| BB55
    BB53 -->|"branch true"| BB54
    BB54 -->|"branch false"| BB55
    BB54 -->|"branch true"| BB48
    BB55 -->|"branch false"| BB56
    BB55 -->|"branch true"| BB62
    BB56 -->|"branch false"| BB58
    BB56 -->|"branch true"| BB57
    BB57 -->|"fallthrough"| BB59
    BB58 -->|"branch false"| BB60
    BB58 -->|"branch true"| BB59
    BB59 -->|"fallthrough"| BB69
    BB60 -->|"fallthrough"| BB72
    BB61 -->|"fallthrough"| BB62
    BB62 -->|"branch false"| BB74
    BB62 -->|"branch true"| BB63
    BB63 -->|"branch false"| BB69
    BB63 -->|"branch true"| BB64
    BB64 -->|"branch false"| BB68
    BB64 -->|"branch true"| BB65
    BB65 -->|"branch false"| BB67
    BB65 -->|"branch true"| BB66
    BB66 -->|"fallthrough"| BB67
    BB67 -->|"fallthrough"| BB68
    BB68 -->|"fallthrough"| BB63
    BB69 -->|"branch false"| BB73
    BB69 -->|"branch true"| BB70
    BB70 -->|"branch false"| BB72
    BB70 -->|"branch true"| BB71
    BB71 -->|"fallthrough"| BB72
    BB72 -->|"fallthrough"| BB73
    BB73 -->|"fallthrough"| BB76
    BB74 -->|"branch false"| BB76
    BB74 -->|"branch true"| BB75
    BB75 -->|"fallthrough"| BB76
    BB76 -->|"branch false"| BB78
    BB76 -->|"branch true"| BB77
    BB77 -->|"branch false"| BB78
    BB77 -->|"branch true"| BB43
    BB78 -->|"branch false"| BB79
    BB78 -->|"branch true"| BB98
    BB79 -->|"branch false"| BB81
    BB79 -->|"branch true"| BB80
    BB80 -->|"branch false"| BB83
    BB80 -->|"branch true"| BB82
    BB81 -->|"branch false"| BB82
    BB81 -->|"branch true"| BB83
    BB82 -->|"fallthrough"| BB85
    BB83 -->|"fallthrough"| BB84
    BB84 -->|"branch false"| BB85
    BB84 -->|"branch true"| BB84
    BB85 -->|"branch false"| BB87
    BB85 -->|"branch true"| BB86
    BB87 -->|"branch false"| BB88
    BB87 -->|"branch true"| BB100
    BB88 -->|"branch false"| BB89
    BB88 -->|"branch true"| BB95
    BB89 -->|"branch false"| BB90
    BB89 -->|"branch true"| BB95
    BB90 -->|"branch false"| BB92
    BB90 -->|"branch true"| BB91
    BB91 -->|"branch false"| BB92
    BB91 -->|"branch true"| BB95
    BB92 -->|"fallthrough"| BB93
    BB93 -->|"branch false"| BB94
    BB93 -->|"branch true"| BB93
    BB94 -->|"branch false"| BB97
    BB94 -->|"branch true"| BB95
    BB95 -->|"fallthrough"| BB96
    BB96 -->|"branch false"| BB97
    BB96 -->|"branch true"| BB96
    BB97 -->|"fallthrough"| BB100
    BB98 -->|"branch false"| BB100
    BB98 -->|"branch true"| BB99
    BB99 -->|"fallthrough"| BB98
    BB100 -->|"fallthrough"| BB106
    BB101 -->|"fallthrough"| BB21
    BB102 -->|"branch false"| BB104
    BB102 -->|"branch true"| BB103
    BB103 -->|"fallthrough"| BB105
    BB104 -->|"fallthrough"| BB105
    BB105 -->|"fallthrough"| BB106
    BB106 -->|"branch false"| BB107
    BB106 -->|"branch true"| BB108
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x38e6f8 | 0x38e72c | 0 | 2 |
| 1 | 0x38e72c | 0x38e72c | 1 | 1 |
| 2 | 0x38e72c | 0x38e73c | 2 | 2 |
| 3 | 0x38e73c | 0x38e73c | 1 | 1 |
| 4 | 0x38e73c | 0x38e75c | 2 | 2 |
| 5 | 0x38e760 | 0x38e764 | 1 | 2 |
| 6 | 0x38e768 | 0x38e774 | 1 | 1 |
| 7 | 0x38e778 | 0x38e784 | 2 | 2 |
| 8 | 0x38e788 | 0x38e794 | 1 | 2 |
| 9 | 0x38e798 | 0x38e7b8 | 1 | 2 |
| 10 | 0x38e840 | 0x38e848 | 1 | 2 |
| 11 | 0x38e84c | 0x38e858 | 1 | 1 |
| 12 | 0x38e7bc | 0x38e7c8 | 1 | 1 |
| 13 | 0x38e858 | 0x38e858 | 2 | 2 |
| 14 | 0x38e85c | 0x38e864 | 1 | 1 |
| 15 | 0x38e7cc | 0x38e7d0 | 1 | 1 |
| 16 | 0x38e7d4 | 0x38e7e0 | 2 | 2 |
| 17 | 0x38e7e0 | 0x38e7e0 | 1 | 1 |
| 18 | 0x38e7e4 | 0x38e7ec | 2 | 2 |
| 19 | 0x38e7f0 | 0x38e7fc | 1 | 2 |
| 20 | 0x38e7fc | 0x38e7fc | 1 | 1 |
| 21 | 0x38e804 | 0x38e804 | 3 | 2 |
| 22 | 0x38e86c | 0x38e86c | 2 | 2 |
| 23 | 0x38e888 | 0x38e890 | 4 | 2 |
| 24 | 0x38e894 | 0x38e898 | 1 | 2 |
| 25 | 0x38e89c | 0x38e8a4 | 1 | 1 |
| 26 | 0x38e87c | 0x38e884 | 1 | 1 |
| 27 | 0x38e8a8 | 0x38e8ac | 1 | 1 |
| 28 | 0x38e8b0 | 0x38e8b8 | 2 | 2 |
| 29 | 0x38e8bc | 0x38e8c0 | 1 | 1 |
| 30 | 0x38e8c4 | 0x38e8d0 | 2 | 2 |
| 31 | 0x38e8d0 | 0x38e8d0 | 1 | 1 |
| 32 | 0x38e8d4 | 0x38e8dc | 2 | 2 |
| 33 | 0x38e8e0 | 0x38e8e8 | 1 | 2 |
| 34 | 0x38e8e8 | 0x38e8e8 | 1 | 1 |
| 35 | 0x38e8ec | 0x38e8f0 | 2 | 2 |
| 36 | 0x38e918 | 0x38e924 | 2 | 2 |
| 37 | 0x38e92c | 0x38e938 | 2 | 2 |
| 38 | 0x38e93c | 0x38e93c | 1 | 1 |
| 39 | 0x38e940 | 0x38e948 | 2 | 2 |
| 40 | 0x38e958 | 0x38e958 | 1 | 1 |
| 41 | 0x38e94c | 0x38e954 | 1 | 1 |
| 42 | 0x38e95c | 0x38e97c | 2 | 1 |
| 43 | 0x38e9c8 | 0x38e9dc | 2 | 2 |
| 44 | 0x38e9f0 | 0x38ea04 | 1 | 2 |
| 45 | 0x38ea08 | 0x38ea08 | 1 | 2 |
| 46 | 0x38ea0c | 0x38ea24 | 1 | 1 |
| 47 | 0x38ea28 | 0x38ea28 | 1 | 2 |
| 48 | 0x38ea34 | 0x38ea40 | 2 | 2 |
| 49 | 0x38ea50 | 0x38ea54 | 1 | 2 |
| 50 | 0x38ea6c | 0x38ea6c | 1 | 1 |
| 51 | 0x38ea58 | 0x38ea68 | 1 | 1 |
| 52 | 0x38ea44 | 0x38ea4c | 1 | 1 |
| 53 | 0x38ea74 | 0x38ea88 | 3 | 2 |
| 54 | 0x38ea8c | 0x38ea94 | 1 | 2 |
| 55 | 0x38ea98 | 0x38ea9c | 2 | 2 |
| 56 | 0x38eaa0 | 0x38eaa8 | 2 | 2 |
| 57 | 0x38eaac | 0x38eab4 | 1 | 1 |
| 58 | 0x38e980 | 0x38e988 | 1 | 2 |
| 59 | 0x38e9ac | 0x38e9c0 | 2 | 1 |
| 60 | 0x38e98c | 0x38e9a4 | 1 | 1 |
| 61 | 0x38e9e0 | 0x38e9ec | 1 | 1 |
| 62 | 0x38eab8 | 0x38eabc | 3 | 2 |
| 63 | 0x38eae4 | 0x38eae4 | 3 | 2 |
| 64 | 0x38eaec | 0x38eaec | 1 | 2 |
| 65 | 0x38eaf0 | 0x38eaf0 | 1 | 2 |
| 66 | 0x38eaf4 | 0x38eafc | 1 | 1 |
| 67 | 0x38eb00 | 0x38eb04 | 2 | 1 |
| 68 | 0x38eb08 | 0x38eb1c | 2 | 1 |
| 69 | 0x38e9c0 | 0x38e9c0 | 2 | 2 |
| 70 | 0x38eb28 | 0x38eb28 | 1 | 2 |
| 71 | 0x38eb2c | 0x38eb34 | 1 | 1 |
| 72 | 0x38eb38 | 0x38eb40 | 3 | 1 |
| 73 | 0x38eb44 | 0x38eb6c | 2 | 1 |
| 74 | 0x38eac0 | 0x38eac4 | 1 | 2 |
| 75 | 0x38eac4 | 0x38eac4 | 1 | 1 |
| 76 | 0x38eb6c | 0x38eb6c | 3 | 2 |
| 77 | 0x38eb70 | 0x38eb7c | 1 | 2 |
| 78 | 0x38eb80 | 0x38eb8c | 2 | 2 |
| 79 | 0x38ebc0 | 0x38ebd4 | 1 | 2 |
| 80 | 0x38ec30 | 0x38ec4c | 1 | 2 |
| 81 | 0x38ebd8 | 0x38ebe4 | 1 | 2 |
| 82 | 0x38ec50 | 0x38ec50 | 2 | 1 |
| 83 | 0x38ebe8 | 0x38ebf8 | 2 | 1 |
| 84 | 0x38ebfc | 0x38ec20 | 2 | 2 |
| 85 | 0x38ec54 | 0x38ec5c | 2 | 2 |
| 86 | 0x38ed60 | 0x38ed6c | 2 | 0 |
| 87 | 0x38ec60 | 0x38ec60 | 1 | 2 |
| 88 | 0x38ec64 | 0x38ec70 | 1 | 2 |
| 89 | 0x38ec74 | 0x38ec7c | 1 | 2 |
| 90 | 0x38ec80 | 0x38ec94 | 1 | 2 |
| 91 | 0x38ec98 | 0x38eca0 | 1 | 2 |
| 92 | 0x38ed0c | 0x38ed24 | 2 | 1 |
| 93 | 0x38ed28 | 0x38ed4c | 2 | 2 |
| 94 | 0x38ed50 | 0x38ed50 | 1 | 2 |
| 95 | 0x38ecac | 0x38ecb8 | 4 | 1 |
| 96 | 0x38ecbc | 0x38ecc8 | 2 | 2 |
| 97 | 0x38eccc | 0x38eccc | 2 | 1 |
| 98 | 0x38eb98 | 0x38eb98 | 2 | 2 |
| 99 | 0x38eba4 | 0x38ebb8 | 1 | 1 |
| 100 | 0x38ecd0 | 0x38ecd0 | 3 | 1 |
| 101 | 0x38e8f4 | 0x38e904 | 2 | 1 |
| 102 | 0x38e80c | 0x38e810 | 2 | 2 |
| 103 | 0x38e82c | 0x38e834 | 1 | 1 |
| 104 | 0x38e814 | 0x38e828 | 1 | 1 |
| 105 | 0x38e838 | 0x38e83c | 2 | 1 |
| 106 | 0x38ecd4 | 0x38ece0 | 2 | 2 |
| 107 | 0x38ed58 | 0x38ed58 | 1 | 0 |
| 108 | 0x38ece4 | 0x38ed08 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 111 | **Edges:** 170

```mermaid
flowchart TD
    BB0["Block 0\n0x38e6f8\n0x38e75f"]
    BB1["Block 1\n0x38e760\n0x38e767"]
    BB2["Block 2\n0x38e768\n0x38e777"]
    BB3["Block 3\n0x38e778\n0x38e787"]
    BB4["Block 4\n0x38e788\n0x38e797"]
    BB5["Block 5\n0x38e798\n0x38e7bb"]
    BB6["Block 6\n0x38e7bc\n0x38e7cb"]
    BB7["Block 7\n0x38e7cc\n0x38e7d3"]
    BB8["Block 8\n0x38e7d4\n0x38e7ef"]
    BB9["Block 9\n0x38e7f0\n0x38e807"]
    BB10["Block 10\n0x38e808\n0x38e80b"]
    BB11["Block 11\n0x38e80c\n0x38e813"]
    BB12["Block 12\n0x38e814\n0x38e82b"]
    BB13["Block 13\n0x38e82c\n0x38e837"]
    BB14["Block 14\n0x38e838\n0x38e83f"]
    BB15["Block 15\n0x38e840\n0x38e84b"]
    BB16["Block 16\n0x38e84c\n0x38e85b"]
    BB17["Block 17\n0x38e85c\n0x38e867"]
    BB18["Block 18\n0x38e868\n0x38e86f"]
    BB19["Block 19\n0x38e870\n0x38e87b"]
    BB20["Block 20\n0x38e87c\n0x38e887"]
    BB21["Block 21\n0x38e888\n0x38e893"]
    BB22["Block 22\n0x38e894\n0x38e89b"]
    BB23["Block 23\n0x38e89c\n0x38e8a7"]
    BB24["Block 24\n0x38e8a8\n0x38e8af"]
    BB25["Block 25\n0x38e8b0\n0x38e8bb"]
    BB26["Block 26\n0x38e8bc\n0x38e8c3"]
    BB27["Block 27\n0x38e8c4\n0x38e8df"]
    BB28["Block 28\n0x38e8e0\n0x38e8f3"]
    BB29["Block 29\n0x38e8f4\n0x38e907"]
    BB30["Block 30\n0x38e908\n0x38e917"]
    BB31["Block 31\n0x38e918\n0x38e927"]
    BB32["Block 32\n0x38e928\n0x38e92b"]
    BB33["Block 33\n0x38e92c\n0x38e93b"]
    BB34["Block 34\n0x38e93c\n0x38e93f"]
    BB35["Block 35\n0x38e940\n0x38e94b"]
    BB36["Block 36\n0x38e94c\n0x38e957"]
    BB37["Block 37\n0x38e958\n0x38e95b"]
    BB38["Block 38\n0x38e95c\n0x38e97f"]
    BB39["Block 39\n0x38e980\n0x38e98b"]
    BB40["Block 40\n0x38e98c\n0x38e9a7"]
    BB41["Block 41\n0x38e9a8\n0x38e9ab"]
    BB42["Block 42\n0x38e9ac\n0x38e9c3"]
    BB43["Block 43\n0x38e9c4\n0x38e9c7"]
    BB44["Block 44\n0x38e9c8\n0x38e9df"]
    BB45["Block 45\n0x38e9e0\n0x38e9ef"]
    BB46["Block 46\n0x38e9f0\n0x38ea07"]
    BB47["Block 47\n0x38ea08\n0x38ea0b"]
    BB48["Block 48\n0x38ea0c\n0x38ea27"]
    BB49["Block 49\n0x38ea28\n0x38ea2b"]
    BB50["Block 50\n0x38ea2c\n0x38ea33"]
    BB51["Block 51\n0x38ea34\n0x38ea43"]
    BB52["Block 52\n0x38ea44\n0x38ea4f"]
    BB53["Block 53\n0x38ea50\n0x38ea57"]
    BB54["Block 54\n0x38ea58\n0x38ea6b"]
    BB55["Block 55\n0x38ea6c\n0x38ea6f"]
    BB56["Block 56\n0x38ea70\n0x38ea73"]
    BB57["Block 57\n0x38ea74\n0x38ea8b"]
    BB58["Block 58\n0x38ea8c\n0x38ea97"]
    BB59["Block 59\n0x38ea98\n0x38ea9f"]
    BB60["Block 60\n0x38eaa0\n0x38eaab"]
    BB61["Block 61\n0x38eaac\n0x38eab7"]
    BB62["Block 62\n0x38eab8\n0x38eabf"]
    BB63["Block 63\n0x38eac0\n0x38ead3"]
    BB64["Block 64\n0x38ead4\n0x38ead7"]
    BB65["Block 65\n0x38ead8\n0x38eae7"]
    BB66["Block 66\n0x38eae8\n0x38eaeb"]
    BB67["Block 67\n0x38eaec\n0x38eaef"]
    BB68["Block 68\n0x38eaf0\n0x38eaf3"]
    BB69["Block 69\n0x38eaf4\n0x38eaff"]
    BB70["Block 70\n0x38eb00\n0x38eb07"]
    BB71["Block 71\n0x38eb08\n0x38eb1f"]
    BB72["Block 72\n0x38eb20\n0x38eb27"]
    BB73["Block 73\n0x38eb28\n0x38eb2b"]
    BB74["Block 74\n0x38eb2c\n0x38eb37"]
    BB75["Block 75\n0x38eb38\n0x38eb43"]
    BB76["Block 76\n0x38eb44\n0x38eb6f"]
    BB77["Block 77\n0x38eb70\n0x38eb7f"]
    BB78["Block 78\n0x38eb80\n0x38eb8f"]
    BB79["Block 79\n0x38eb90\n0x38eb9b"]
    BB80["Block 80\n0x38eb9c\n0x38eba3"]
    BB81["Block 81\n0x38eba4\n0x38ebbb"]
    BB82["Block 82\n0x38ebbc\n0x38ebbf"]
    BB83["Block 83\n0x38ebc0\n0x38ebd7"]
    BB84["Block 84\n0x38ebd8\n0x38ebe7"]
    BB85["Block 85\n0x38ebe8\n0x38ebfb"]
    BB86["Block 86\n0x38ebfc\n0x38ec23"]
    BB87["Block 87\n0x38ec24\n0x38ec27"]
    BB88["Block 88\n0x38ec28\n0x38ec2f"]
    BB89["Block 89\n0x38ec30\n0x38ec4f"]
    BB90["Block 90\n0x38ec50\n0x38ec53"]
    BB91["Block 91\n0x38ec54\n0x38ec5f"]
    BB92["Block 92\n0x38ec60\n0x38ec63"]
    BB93["Block 93\n0x38ec64\n0x38ec73"]
    BB94["Block 94\n0x38ec74\n0x38ec7f"]
    BB95["Block 95\n0x38ec80\n0x38ec97"]
    BB96["Block 96\n0x38ec98\n0x38eca3"]
    BB97["Block 97\n0x38eca4\n0x38ecab"]
    BB98["Block 98\n0x38ecac\n0x38ecbb"]
    BB99["Block 99\n0x38ecbc\n0x38eccb"]
    BB100["Block 100\n0x38eccc\n0x38eccf"]
    BB101["Block 101\n0x38ecd0\n0x38ecd3"]
    BB102["Block 102\n0x38ecd4\n0x38ece3"]
    BB103["Block 103\n0x38ece4\n0x38ed0b"]
    BB104["Block 104\n0x38ed0c\n0x38ed27"]
    BB105["Block 105\n0x38ed28\n0x38ed4f"]
    BB106["Block 106\n0x38ed50\n0x38ed53"]
    BB107["Block 107\n0x38ed54\n0x38ed57"]
    BB108["Block 108\n0x38ed58\n0x38ed5b"]
    BB109["Block 109\n0x38ed5c\n0x38ed5f"]
    BB110["Block 110\n0x38ed60\n0x38ed6f"]
    BB0 -->|"CONDITIONAL JUMP"| BB110
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB11
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB11
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB15
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB17
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB18
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB19
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB14
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB102
    BB15 -->|"CONDITIONAL JUMP"| BB19
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB7
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB31
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB21
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB24
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB20
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB25
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB29
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB31
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB21
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB21
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB35
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB37
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"UNCONDITIONAL JUMP"| BB38
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"UNCONDITIONAL JUMP"| BB44
    BB39 -->|"CONDITIONAL JUMP"| BB41
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"UNCONDITIONAL JUMP"| BB75
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB73
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"UNCONDITIONAL JUMP"| BB76
    BB44 -->|"CONDITIONAL JUMP"| BB46
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"UNCONDITIONAL JUMP"| BB62
    BB46 -->|"CONDITIONAL JUMP"| BB62
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB49
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"UNCONDITIONAL JUMP"| BB65
    BB49 -->|"CONDITIONAL JUMP"| BB60
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB53
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"UNCONDITIONAL JUMP"| BB56
    BB53 -->|"CONDITIONAL JUMP"| BB55
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"UNCONDITIONAL JUMP"| BB57
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"CONDITIONAL JUMP"| BB59
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"CONDITIONAL JUMP"| BB51
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"CONDITIONAL JUMP"| BB62
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"CONDITIONAL JUMP"| BB39
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"UNCONDITIONAL JUMP"| BB42
    BB62 -->|"CONDITIONAL JUMP"| BB65
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"CONDITIONAL JUMP"| BB77
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"UNCONDITIONAL JUMP"| BB78
    BB65 -->|"CONDITIONAL JUMP"| BB72
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"CONDITIONAL JUMP"| BB71
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"CONDITIONAL JUMP"| BB70
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"CONDITIONAL JUMP"| BB67
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"CONDITIONAL JUMP"| BB76
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"CONDITIONAL JUMP"| BB75
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"FALL THROUGH"| BB75
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"CONDITIONAL JUMP"| BB78
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"CONDITIONAL JUMP"| BB44
    BB77 -->|"FALL THROUGH"| BB78
    BB78 -->|"CONDITIONAL JUMP"| BB83
    BB78 -->|"FALL THROUGH"| BB79
    BB79 -->|"CONDITIONAL JUMP"| BB88
    BB79 -->|"FALL THROUGH"| BB80
    BB80 -->|"FALL THROUGH"| BB81
    BB81 -->|"CONDITIONAL JUMP"| BB81
    BB81 -->|"FALL THROUGH"| BB82
    BB82 -->|"UNCONDITIONAL JUMP"| BB101
    BB83 -->|"CONDITIONAL JUMP"| BB89
    BB83 -->|"FALL THROUGH"| BB84
    BB84 -->|"CONDITIONAL JUMP"| BB90
    BB84 -->|"FALL THROUGH"| BB85
    BB85 -->|"FALL THROUGH"| BB86
    BB86 -->|"CONDITIONAL JUMP"| BB86
    BB86 -->|"FALL THROUGH"| BB87
    BB87 -->|"UNCONDITIONAL JUMP"| BB91
    BB88 -->|"UNCONDITIONAL JUMP"| BB101
    BB89 -->|"CONDITIONAL JUMP"| BB85
    BB89 -->|"FALL THROUGH"| BB90
    BB90 -->|"FALL THROUGH"| BB91
    BB91 -->|"CONDITIONAL JUMP"| BB109
    BB91 -->|"FALL THROUGH"| BB92
    BB92 -->|"CONDITIONAL JUMP"| BB101
    BB92 -->|"FALL THROUGH"| BB93
    BB93 -->|"CONDITIONAL JUMP"| BB97
    BB93 -->|"FALL THROUGH"| BB94
    BB94 -->|"CONDITIONAL JUMP"| BB97
    BB94 -->|"FALL THROUGH"| BB95
    BB95 -->|"CONDITIONAL JUMP"| BB104
    BB95 -->|"FALL THROUGH"| BB96
    BB96 -->|"CONDITIONAL JUMP"| BB104
    BB96 -->|"FALL THROUGH"| BB97
    BB97 -->|"FALL THROUGH"| BB98
    BB98 -->|"FALL THROUGH"| BB99
    BB99 -->|"CONDITIONAL JUMP"| BB99
    BB99 -->|"FALL THROUGH"| BB100
    BB100 -->|"FALL THROUGH"| BB101
    BB101 -->|"FALL THROUGH"| BB102
    BB102 -->|"CONDITIONAL JUMP"| BB108
    BB102 -->|"FALL THROUGH"| BB103
    BB104 -->|"FALL THROUGH"| BB105
    BB105 -->|"CONDITIONAL JUMP"| BB105
    BB105 -->|"FALL THROUGH"| BB106
    BB106 -->|"CONDITIONAL JUMP"| BB98
    BB106 -->|"FALL THROUGH"| BB107
    BB107 -->|"UNCONDITIONAL JUMP"| BB100
    BB109 -->|"FALL THROUGH"| BB110
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x38e6f8 | 0x38e75f | 26 |
| 1 | 0x38e760 | 0x38e767 | 2 |
| 2 | 0x38e768 | 0x38e777 | 4 |
| 3 | 0x38e778 | 0x38e787 | 4 |
| 4 | 0x38e788 | 0x38e797 | 4 |
| 5 | 0x38e798 | 0x38e7bb | 9 |
| 6 | 0x38e7bc | 0x38e7cb | 4 |
| 7 | 0x38e7cc | 0x38e7d3 | 2 |
| 8 | 0x38e7d4 | 0x38e7ef | 7 |
| 9 | 0x38e7f0 | 0x38e807 | 6 |
| 10 | 0x38e808 | 0x38e80b | 1 |
| 11 | 0x38e80c | 0x38e813 | 2 |
| 12 | 0x38e814 | 0x38e82b | 6 |
| 13 | 0x38e82c | 0x38e837 | 3 |
| 14 | 0x38e838 | 0x38e83f | 2 |
| 15 | 0x38e840 | 0x38e84b | 3 |
| 16 | 0x38e84c | 0x38e85b | 4 |
| 17 | 0x38e85c | 0x38e867 | 3 |
| 18 | 0x38e868 | 0x38e86f | 2 |
| 19 | 0x38e870 | 0x38e87b | 3 |
| 20 | 0x38e87c | 0x38e887 | 3 |
| 21 | 0x38e888 | 0x38e893 | 3 |
| 22 | 0x38e894 | 0x38e89b | 2 |
| 23 | 0x38e89c | 0x38e8a7 | 3 |
| 24 | 0x38e8a8 | 0x38e8af | 2 |
| 25 | 0x38e8b0 | 0x38e8bb | 3 |
| 26 | 0x38e8bc | 0x38e8c3 | 2 |
| 27 | 0x38e8c4 | 0x38e8df | 7 |
| 28 | 0x38e8e0 | 0x38e8f3 | 5 |
| 29 | 0x38e8f4 | 0x38e907 | 5 |
| 30 | 0x38e908 | 0x38e917 | 4 |
| 31 | 0x38e918 | 0x38e927 | 4 |
| 32 | 0x38e928 | 0x38e92b | 1 |
| 33 | 0x38e92c | 0x38e93b | 4 |
| 34 | 0x38e93c | 0x38e93f | 1 |
| 35 | 0x38e940 | 0x38e94b | 3 |
| 36 | 0x38e94c | 0x38e957 | 3 |
| 37 | 0x38e958 | 0x38e95b | 1 |
| 38 | 0x38e95c | 0x38e97f | 9 |
| 39 | 0x38e980 | 0x38e98b | 3 |
| 40 | 0x38e98c | 0x38e9a7 | 7 |
| 41 | 0x38e9a8 | 0x38e9ab | 1 |
| 42 | 0x38e9ac | 0x38e9c3 | 6 |
| 43 | 0x38e9c4 | 0x38e9c7 | 1 |
| 44 | 0x38e9c8 | 0x38e9df | 6 |
| 45 | 0x38e9e0 | 0x38e9ef | 4 |
| 46 | 0x38e9f0 | 0x38ea07 | 6 |
| 47 | 0x38ea08 | 0x38ea0b | 1 |
| 48 | 0x38ea0c | 0x38ea27 | 7 |
| 49 | 0x38ea28 | 0x38ea2b | 1 |
| 50 | 0x38ea2c | 0x38ea33 | 2 |
| 51 | 0x38ea34 | 0x38ea43 | 4 |
| 52 | 0x38ea44 | 0x38ea4f | 3 |
| 53 | 0x38ea50 | 0x38ea57 | 2 |
| 54 | 0x38ea58 | 0x38ea6b | 5 |
| 55 | 0x38ea6c | 0x38ea6f | 1 |
| 56 | 0x38ea70 | 0x38ea73 | 1 |
| 57 | 0x38ea74 | 0x38ea8b | 6 |
| 58 | 0x38ea8c | 0x38ea97 | 3 |
| 59 | 0x38ea98 | 0x38ea9f | 2 |
| 60 | 0x38eaa0 | 0x38eaab | 3 |
| 61 | 0x38eaac | 0x38eab7 | 3 |
| 62 | 0x38eab8 | 0x38eabf | 2 |
| 63 | 0x38eac0 | 0x38ead3 | 5 |
| 64 | 0x38ead4 | 0x38ead7 | 1 |
| 65 | 0x38ead8 | 0x38eae7 | 4 |
| 66 | 0x38eae8 | 0x38eaeb | 1 |
| 67 | 0x38eaec | 0x38eaef | 1 |
| 68 | 0x38eaf0 | 0x38eaf3 | 1 |
| 69 | 0x38eaf4 | 0x38eaff | 3 |
| 70 | 0x38eb00 | 0x38eb07 | 2 |
| 71 | 0x38eb08 | 0x38eb1f | 6 |
| 72 | 0x38eb20 | 0x38eb27 | 2 |
| 73 | 0x38eb28 | 0x38eb2b | 1 |
| 74 | 0x38eb2c | 0x38eb37 | 3 |
| 75 | 0x38eb38 | 0x38eb43 | 3 |
| 76 | 0x38eb44 | 0x38eb6f | 11 |
| 77 | 0x38eb70 | 0x38eb7f | 4 |
| 78 | 0x38eb80 | 0x38eb8f | 4 |
| 79 | 0x38eb90 | 0x38eb9b | 3 |
| 80 | 0x38eb9c | 0x38eba3 | 2 |
| 81 | 0x38eba4 | 0x38ebbb | 6 |
| 82 | 0x38ebbc | 0x38ebbf | 1 |
| 83 | 0x38ebc0 | 0x38ebd7 | 6 |
| 84 | 0x38ebd8 | 0x38ebe7 | 4 |
| 85 | 0x38ebe8 | 0x38ebfb | 5 |
| 86 | 0x38ebfc | 0x38ec23 | 10 |
| 87 | 0x38ec24 | 0x38ec27 | 1 |
| 88 | 0x38ec28 | 0x38ec2f | 2 |
| 89 | 0x38ec30 | 0x38ec4f | 8 |
| 90 | 0x38ec50 | 0x38ec53 | 1 |
| 91 | 0x38ec54 | 0x38ec5f | 3 |
| 92 | 0x38ec60 | 0x38ec63 | 1 |
| 93 | 0x38ec64 | 0x38ec73 | 4 |
| 94 | 0x38ec74 | 0x38ec7f | 3 |
| 95 | 0x38ec80 | 0x38ec97 | 6 |
| 96 | 0x38ec98 | 0x38eca3 | 3 |
| 97 | 0x38eca4 | 0x38ecab | 2 |
| 98 | 0x38ecac | 0x38ecbb | 4 |
| 99 | 0x38ecbc | 0x38eccb | 4 |
| 100 | 0x38eccc | 0x38eccf | 1 |
| 101 | 0x38ecd0 | 0x38ecd3 | 1 |
| 102 | 0x38ecd4 | 0x38ece3 | 4 |
| 103 | 0x38ece4 | 0x38ed0b | 10 |
| 104 | 0x38ed0c | 0x38ed27 | 7 |
| 105 | 0x38ed28 | 0x38ed4f | 10 |
| 106 | 0x38ed50 | 0x38ed53 | 1 |
| 107 | 0x38ed54 | 0x38ed57 | 1 |
| 108 | 0x38ed58 | 0x38ed5b | 1 |
| 109 | 0x38ed5c | 0x38ed5f | 1 |
| 110 | 0x38ed60 | 0x38ed6f | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 9 | 12 |
| 9 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 16 | 17 |
| 16 | 18 |
| 18 | 19 |
| 19 | 20 |
| 9 | 21 |
| 9 | 22 |
| 9 | 23 |
| 23 | 24 |
| 24 | 25 |
| 24 | 26 |
| 23 | 27 |
| 23 | 28 |
| 28 | 29 |
| 29 | 30 |
| 30 | 31 |
| 30 | 32 |
| 32 | 33 |
| 33 | 34 |
| 33 | 35 |
| 9 | 36 |
| 36 | 37 |
| 37 | 38 |
| 36 | 39 |
| 39 | 40 |
| 39 | 41 |
| 39 | 42 |
| 42 | 43 |
| 43 | 44 |
| 44 | 45 |
| 45 | 46 |
| 45 | 47 |
| 47 | 48 |
| 48 | 49 |
| 49 | 50 |
| 49 | 51 |
| 48 | 52 |
| 48 | 53 |
| 53 | 54 |
| 53 | 55 |
| 47 | 56 |
| 56 | 57 |
| 56 | 58 |
| 56 | 59 |
| 58 | 60 |
| 43 | 61 |
| 43 | 62 |
| 43 | 63 |
| 63 | 64 |
| 64 | 65 |
| 65 | 66 |
| 65 | 67 |
| 64 | 68 |
| 43 | 69 |
| 69 | 70 |
| 70 | 71 |
| 43 | 72 |
| 43 | 73 |
| 62 | 74 |
| 74 | 75 |
| 43 | 76 |
| 76 | 77 |
| 76 | 78 |
| 78 | 79 |
| 79 | 80 |
| 79 | 81 |
| 79 | 82 |
| 79 | 83 |
| 83 | 84 |
| 79 | 85 |
| 4 | 86 |
| 85 | 87 |
| 87 | 88 |
| 88 | 89 |
| 89 | 90 |
| 90 | 91 |
| 90 | 92 |
| 92 | 93 |
| 93 | 94 |
| 88 | 95 |
| 95 | 96 |
| 88 | 97 |
| 78 | 98 |
| 98 | 99 |
| 78 | 100 |
| 28 | 101 |
| 7 | 102 |
| 102 | 103 |
| 102 | 104 |
| 102 | 105 |
| 7 | 106 |
| 106 | 107 |
| 106 | 108 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_const_structrp png_struct... |
| parameter | ascii | typedef png_charp char * |
| parameter | size | typedef png_size_t size_t |
| parameter | fp | double |
| parameter | precision | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| global_write | addr: (register, 0x4008, 8) |
| call_arg | callee: (ram, 0x32e830, 8) |
| global_write | addr: (unique, 0x10000482, 8) |
| global_write | addr: (unique, 0x1000048a, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (register, 0x4098, 8) |
| global_write | addr: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x3191a0, 8) |
| global_write | addr: (unique, 0x10000358, 8) |
| global_write | addr: (register, 0x4098, 8) |
| global_write | addr: (unique, 0x100003e6, 8) |
| global_write | addr: (register, 0x4098, 8) |
| global_write | addr: (unique, 0x1000043f, 8) |
| global_write | addr: (unique, 0x10000380, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (register, 0x4048, 8) |
| global_write | addr: (register, 0x4098, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (const, 0x4, 4) |
| call_arg | callee: (const, 0x4, 4) |
| global_write | addr: (unique, 0x100006fe, 8) |
| global_write | addr: (unique, 0x10000706, 8) |
| global_write | addr: (unique, 0x1000070e, 8) |
| global_write | addr: (unique, 0x10000716, 8) |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x32b3a0, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    png_ascii_from_fp["png_ascii_from_fp"]
    png_ascii_from_fp_caller["png_ascii_from_fp"]
    png_ascii_from_fp_caller --> png_ascii_from_fp
    None_callee[""]
    png_ascii_from_fp -->|"call"| None_callee
    frexp_callee["frexp"]
    png_ascii_from_fp -->|"call"| frexp_callee
    modf_callee["modf"]
    png_ascii_from_fp -->|"call"| modf_callee
    None_callee[""]
    png_ascii_from_fp -->|"call"| None_callee
    None_callee[""]
    png_ascii_from_fp -->|"call"| None_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    png_ascii_from_fp -->|"call"| __stack_chk_fail_callee
    png_error_callee["png_error"]
    png_ascii_from_fp -->|"call"| png_error_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_ascii_from_fp` | `—` | `0x320000` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x38e728` | No | No |  |
| `frexp` | `<EXTERNAL>` | `0x32e830` | `0x38e7a0` | No | Yes | frexp |
| `modf` | `<EXTERNAL>` | `0x3191a0` | `0x38e9e4` | No | Yes | modf |
| `(const, 0x4, 4)` | `—` | `(const, 0x4, 4)` | `0x38ed3c` | No | No |  |
| `(const, 0x4, 4)` | `—` | `(const, 0x4, 4)` | `0x38ed40` | No | No |  |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x38ed58` | No | Yes | __stack_chk_fail |
| `png_error` | `—` | `0x32b3a0` | `0x38ed6c` | No | Yes | png_error |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9410b0` | — | — | DATA | No | Yes |
| `0x32000c` | png_ascii_from_fp | — | COMPUTED_CALL | Yes | Yes |
| `0x869cd8` | — | — | INDIRECTION | No | Yes |
| `0x893d60` | — | — | DATA | No | Yes |
