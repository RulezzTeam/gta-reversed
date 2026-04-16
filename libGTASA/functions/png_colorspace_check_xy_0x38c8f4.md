# Function: `png_colorspace_check_xy`

| Property | Value |
| -------- | ----- |
| **Address** | `0x38c8f4` |
| **Signature** | `int png_colorspace_check_xy(png_XYZ * XYZ, png_xy * xy)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 449 |
| **Body Range** | `0x38c8f4` .. `0x38cff7` |

## Function Metadata

**Comment:**

png.c:1624
DWARF DIE: 16a433
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x38c8f4
 * Signature: int png_colorspace_check_xy(png_XYZ * XYZ, png_xy * xy)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_xy_from_XYZ @ 0x3900e0 | (global)
 * CALLEE: png_colorspace_endpoints_match @ 0x38d8e0 | (global)
 * TYPE: int | int
 * TYPE: double | double
 * TYPE: png_XYZ * | png_XYZ
 * TYPE: png_xy * | png_xy
 * TYPE: uint | uint
 * TYPE: bool | bool
 * TYPE: typedef png_fixed_point png_int_32 | typedef png_fixed_point png_int_32
 */

/* png.c:1624
   DWARF DIE: 16a433
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int png_colorspace_check_xy(png_XYZ *XYZ,png_xy *xy)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  int iVar10;
  int iVar11;
  png_fixed_point pVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  png_xy pStack_30;
  
                    /* Unresolved local var: int result@[???]
                       Unresolved local var: png_xy xy_test@[???] */
                    /* Begin: inline int png_XYZ_from_xy(png_XYZ * XYZ, png_xy * xy)
                       Unresolved local var: png_fixed_point denominator@[???]
                       Unresolved local var: png_fixed_point red_inverse@[???]
                       Unresolved local var: png_fixed_point green_inverse@[???]
                       Unresolved local var: png_fixed_point blue_scale@[???] */
  uVar1 = xy->redx;
  if (uVar1 < 0x186a1) {
    iVar14 = xy->redy;
    if (iVar14 < 0) {
      return 1;
    }
    if ((int)(100000 - uVar1) < iVar14) {
      return 1;
    }
    uVar2 = xy->greenx;
    if (uVar2 < 0x186a1) {
      iVar16 = xy->greeny;
      if (iVar16 < 0) {
        return 1;
      }
      if ((int)(100000 - uVar2) < iVar16) {
        return 1;
      }
      uVar3 = xy->bluex;
      if (uVar3 < 0x186a1) {
        iVar13 = xy->bluey;
        if (iVar13 < 0) {
          return 1;
        }
        if ((int)(100000 - uVar3) < iVar13) {
          return 1;
        }
        uVar4 = xy->whitex;
        if (uVar4 < 0x186a1) {
          iVar15 = xy->whitey;
          if (iVar15 < 5) {
            return 1;
          }
          if ((int)(100000 - uVar4) < iVar15) {
            return 1;
          }
          iVar17 = 0;
          iVar5 = uVar2 - uVar3;
          iVar14 = iVar14 - iVar13;
                    /* Begin: inline int png_muldiv(png_fixed_point_p res, png_fixed_point a,
                       png_int_32 times, png_int_32 divisor) */
          if ((iVar5 != 0) && (iVar14 != 0)) {
                    /* Begin: lexical_block_0_0_0
                       Unresolved local var: double r@[???] */
            dVar19 = (double)(long)(((double)iVar5 * (double)iVar14) / 7.0 + 0.5);
            if (2147483647.0 < dVar19) {
              return 2;
            }
            if (dVar19 < -2147483648.0) {
              return 2;
            }
            iVar17 = (int)dVar19;
          }
          iVar18 = 0;
          iVar6 = uVar1 - uVar3;
          iVar16 = iVar16 - iVar13;
                    /* Begin: inline int png_muldiv(png_fixed_point_p res, png_fixed_point a,
                       png_int_32 times, png_int_32 divisor) */
          if ((iVar6 != 0) && (iVar16 != 0)) {
                    /* Begin: lexical_block_0_1_0
                       Unresolved local var: double r@[???] */
            dVar19 = (double)(long)(((double)iVar6 * (double)iVar16) / 7.0 + 0.5);
            if (2147483647.0 < dVar19) {
              return 2;
            }
            if (dVar19 < -2147483648.0) {
              return 2;
            }
            iVar18 = (int)dVar19;
          }
          iVar11 = 0;
          iVar13 = iVar15 - iVar13;
                    /* Begin: inline int png_muldiv(png_fixed_point_p res, png_fixed_point a,
                       png_int_32 times, png_int_32 divisor) */
          if ((iVar5 != 0) && (iVar13 != 0)) {
                    /* Begin: lexical_block_0_2_0
                       Unresolved local var: double r@[???] */
            dVar19 = (double)(long)(((double)iVar5 * (double)iVar13) / 7.0 + 0.5);
            if (2147483647.0 < dVar19) {
              return 2;
            }
            if (dVar19 < -2147483648.0) {
              return 2;
            }
            iVar11 = (int)dVar19;
          }
          iVar10 = 0;
          iVar5 = uVar4 - uVar3;
                    /* Begin: inline int png_muldiv(png_fixed_point_p res, png_fixed_point a,
                       png_int_32 times, png_int_32 divisor) */
          if ((iVar16 != 0) && (iVar5 != 0)) {
                    /* Begin: lexical_block_0_3_0
                       Unresolved local var: double r@[???] */
            dVar19 = (double)(long)(((double)iVar16 * (double)iVar5) / 7.0 + 0.5);
            if (2147483647.0 < dVar19) {
              return 2;
            }
            if (dVar19 < -2147483648.0) {
              return 2;
            }
            iVar10 = (int)dVar19;
          }
                    /* Begin: inline int png_muldiv(png_fixed_point_p res, png_fixed_point a,
                       png_int_32 times, png_int_32 divisor) */
          if (iVar11 - iVar10 != 0) {
            iVar17 = iVar17 - iVar18;
            if (iVar15 != 0 && iVar17 != 0) {
                    /* Begin: lexical_block_0_4_0
                       Unresolved local var: double r@[???] */
              dVar19 = (double)(long)(((double)iVar15 * (double)iVar17) / (double)(iVar11 - iVar10)
                                     + 0.5);
              if (2147483647.0 < dVar19) {
                return 1;
              }
              if (dVar19 < -2147483648.0) {
                return 1;
              }
              iVar16 = (int)dVar19;
              if (iVar16 <= iVar15) {
                return 1;
              }
            }
            else {
              iVar16 = 0;
              if (-1 < iVar15) {
                return 1;
              }
            }
            iVar18 = 0;
                    /* Begin: inline int png_muldiv(png_fixed_point_p res, png_fixed_point a,
                       png_int_32 times, png_int_32 divisor) */
            if ((iVar14 != 0) && (iVar5 != 0)) {
                    /* Begin: lexical_block_0_5_0
                       Unresolved local var: double r@[???] */
              dVar19 = (double)(long)(((double)iVar14 * (double)iVar5) / 7.0 + 0.5);
              if (2147483647.0 < dVar19) {
                return 2;
              }
              if (dVar19 < -2147483648.0) {
                return 2;
              }
              iVar18 = (int)dVar19;
            }
            iVar14 = 0;
                    /* Begin: inline int png_muldiv(png_fixed_point_p res, png_fixed_point a,
                       png_int_32 times, png_int_32 divisor) */
            if ((iVar6 != 0) && (iVar13 != 0)) {
                    /* Begin: lexical_block_0_6_0
                       Unresolved local var: double r@[???] */
              dVar19 = (double)(long)(((double)iVar6 * (double)iVar13) / 7.0 + 0.5);
              if (2147483647.0 < dVar19) {
                return 2;
              }
              if (dVar19 < -2147483648.0) {
                return 2;
              }
              iVar14 = (int)dVar19;
            }
                    /* Begin: inline int png_muldiv(png_fixed_point_p res, png_fixed_point a,
                       png_int_32 times, png_int_32 divisor) */
            if (iVar18 - iVar14 != 0) {
              if (iVar15 != 0 && iVar17 != 0) {
                    /* Begin: lexical_block_0_7_0
                       Unresolved local var: double r@[???] */
                dVar19 = (double)(long)(((double)iVar15 * (double)iVar17) /
                                        (double)(iVar18 - iVar14) + 0.5);
                if (2147483647.0 < dVar19) {
                  return 1;
                }
                if (dVar19 < -2147483648.0) {
                  return 1;
                }
                iVar14 = (int)dVar19;
                if (iVar14 <= iVar15) {
                  return 1;
                }
              }
              else {
                iVar14 = 0;
                if (-1 < iVar15) {
                  return 1;
                }
              }
                    /* Begin: inline png_fixed_point png_reciprocal(png_fixed_point a)
                       Unresolved local var: double r@[???] */
              dVar19 = 10000000000.0 / (double)iVar15 + 0.5;
              iVar13 = (int)dVar19;
              dVar20 = (double)(long)dVar19;
                    /* Begin: inline png_fixed_point png_reciprocal(png_fixed_point a)
                       Unresolved local var: double r@[???] */
              dVar19 = (double)iVar16;
              bVar7 = false;
              bVar8 = false;
              bVar9 = false;
              if (-2147483648.0 <= dVar20) {
                bVar7 = false;
                bVar8 = false;
                bVar9 = true;
                if (!NAN(dVar20)) {
                  bVar7 = dVar20 < 2147483647.0;
                  bVar8 = dVar20 == 2147483647.0;
                  bVar9 = false;
                }
              }
                    /* Begin: inline png_fixed_point png_reciprocal(png_fixed_point a)
                       Unresolved local var: double r@[???] */
              dVar20 = (double)iVar14;
              dVar21 = 10000000000.0 / dVar19 + 0.5;
              iVar15 = (int)dVar21;
              dVar21 = (double)(long)dVar21;
              dVar22 = 10000000000.0 / dVar20 + 0.5;
              if (!bVar8 && bVar7 == bVar9) {
                iVar13 = 0;
              }
              bVar7 = false;
              bVar8 = false;
              bVar9 = false;
              if (-2147483648.0 <= dVar21) {
                bVar7 = false;
                bVar8 = false;
                bVar9 = true;
                if (!NAN(dVar21)) {
                  bVar7 = dVar21 < 2147483647.0;
                  bVar8 = dVar21 == 2147483647.0;
                  bVar9 = false;
                }
              }
              dVar21 = (double)(long)dVar22;
              if (!bVar8 && bVar7 == bVar9) {
                iVar15 = 0;
              }
              bVar7 = false;
              bVar8 = false;
              bVar9 = false;
              if (-2147483648.0 <= dVar21) {
                bVar7 = false;
                bVar8 = false;
                bVar9 = true;
                if (!NAN(dVar21)) {
                  bVar7 = dVar21 < 2147483647.0;
                  bVar8 = dVar21 == 2147483647.0;
                  bVar9 = false;
                }
              }
              iVar5 = 0;
              if (bVar8 || bVar7 != bVar9) {
                iVar5 = -(int)dVar22;
              }
              iVar5 = iVar5 + (iVar13 - iVar15);
                    /* Begin: inline int png_muldiv(png_fixed_point_p res, png_fixed_point a,
                       png_int_32 times, png_int_32 divisor) */
              if ((0 < iVar5) && (iVar16 != 0)) {
                pVar12 = 0;
                if (uVar1 != 0) {
                    /* Begin: lexical_block_0_11_0
                       Unresolved local var: double r@[???] */
                  dVar21 = (double)(long)(((double)(int)uVar1 * 100000.0) / dVar19 + 0.5);
                  if (2147483647.0 < dVar21) {
                    return 1;
                  }
                  if (dVar21 < -2147483648.0) {
                    return 1;
                  }
                  pVar12 = (png_fixed_point)dVar21;
                }
                XYZ->red_X = pVar12;
                    /* Begin: inline int png_muldiv(png_fixed_point_p res, png_fixed_point a,
                       png_int_32 times, png_int_32 divisor) */
                pVar12 = 0;
                if (xy->redy != 0) {
                    /* Begin: lexical_block_0_12_0
                       Unresolved local var: double r@[???] */
                  dVar21 = (double)(long)(((double)xy->redy * 100000.0) / dVar19 + 0.5);
                  if (2147483647.0 < dVar21) {
                    return 1;
                  }
                  if (dVar21 < -2147483648.0) {
                    return 1;
                  }
                  pVar12 = (png_fixed_point)dVar21;
                }
                XYZ->red_Y = pVar12;
                iVar16 = (100000 - xy->redx) - xy->redy;
                    /* Begin: inline int png_muldiv(png_fixed_point_p res, png_fixed_point a,
                       png_int_32 times, png_int_32 divisor) */
                pVar12 = 0;
                if (iVar16 != 0) {
                    /* Begin: lexical_block_0_13_0
                       Unresolved local var: double r@[???] */
                  dVar19 = (double)(long)(((double)iVar16 * 100000.0) / dVar19 + 0.5);
                  if (2147483647.0 < dVar19) {
                    return 1;
                  }
                  if (dVar19 < -2147483648.0) {
                    return 1;
                  }
                  pVar12 = (png_fixed_point)dVar19;
                }
                XYZ->red_Z = pVar12;
                    /* Begin: inline int png_muldiv(png_fixed_point_p res, png_fixed_point a,
                       png_int_32 times, png_int_32 divisor) */
                if (iVar14 != 0) {
                  pVar12 = 0;
                  if (xy->greenx != 0) {
                    /* Begin: lexical_block_0_14_0
                       Unresolved local var: double r@[???] */
                    dVar19 = (double)(long)(((double)xy->greenx * 100000.0) / dVar20 + 0.5);
                    if (2147483647.0 < dVar19) {
                      return 1;
                    }
                    if (dVar19 < -2147483648.0) {
                      return 1;
                    }
                    pVar12 = (png_fixed_point)dVar19;
                  }
                  XYZ->green_X = pVar12;
                    /* Begin: inline int png_muldiv(png_fixed_point_p res, png_fixed_point a,
                       png_int_32 times, png_int_32 divisor) */
                  pVar12 = 0;
                  if (xy->greeny != 0) {
                    /* Begin: lexical_block_0_15_0
                       Unresolved local var: double r@[???] */
                    dVar19 = (double)(long)(((double)xy->greeny * 100000.0) / dVar20 + 0.5);
                    if (2147483647.0 < dVar19) {
                      return 1;
                    }
                    if (dVar19 < -2147483648.0) {
                      return 1;
                    }
                    pVar12 = (png_fixed_point)dVar19;
                  }
                  XYZ->green_Y = pVar12;
                  iVar14 = (100000 - xy->greenx) - xy->greeny;
                    /* Begin: inline int png_muldiv(png_fixed_point_p res, png_fixed_point a,
                       png_int_32 times, png_int_32 divisor) */
                  pVar12 = 0;
                  if (iVar14 != 0) {
                    /* Begin: lexical_block_0_16_0
                       Unresolved local var: double r@[???] */
                    dVar19 = (double)(long)(((double)iVar14 * 100000.0) / dVar20 + 0.5);
                    if (2147483647.0 < dVar19) {
                      return 1;
                    }
                    if (dVar19 < -2147483648.0) {
                      return 1;
                    }
                    pVar12 = (png_fixed_point)dVar19;
                  }
                  XYZ->green_Z = pVar12;
                    /* Begin: inline int png_muldiv(png_fixed_point_p res, png_fixed_point a,
                       png_int_32 times, png_int_32 divisor) */
                  pVar12 = 0;
                  if (xy->bluex != 0) {
                    /* Begin: lexical_block_0_17_0
                       Unresolved local var: double r@[???] */
                    dVar19 = (double)(long)(((double)iVar5 * (double)xy->bluex) / 100000.0 + 0.5);
                    if (2147483647.0 < dVar19) {
                      return 1;
                    }
                    if (dVar19 < -2147483648.0) {
                      return 1;
                    }
                    pVar12 = (png_fixed_point)dVar19;
                  }
                  XYZ->blue_X = pVar12;
                    /* Begin: inline int png_muldiv(png_fixed_point_p res, png_fixed_point a,
                       png_int_32 times, png_int_32 divisor) */
                  pVar12 = 0;
                  if (xy->bluey != 0) {
                    /* Begin: lexical_block_0_18_0
                       Unresolved local var: double r@[???] */
                    dVar19 = (double)(long)(((double)iVar5 * (double)xy->bluey) / 100000.0 + 0.5);
                    if (2147483647.0 < dVar19) {
                      return 1;
                    }
                    if (dVar19 < -2147483648.0) {
                      return 1;
                    }
                    pVar12 = (png_fixed_point)dVar19;
                  }
                  XYZ->blue_Y = pVar12;
                  iVar14 = (100000 - xy->bluex) - xy->bluey;
                    /* Begin: inline int png_muldiv(png_fixed_point_p res, png_fixed_point a,
                       png_int_32 times, png_int_32 divisor) */
                  pVar12 = 0;
                  if (iVar14 != 0) {
                    /* Begin: lexical_block_0_19_0
                       Unresolved local var: double r@[???] */
                    dVar19 = (double)(long)(((double)iVar5 * (double)iVar14) / 100000.0 + 0.5);
                    if (2147483647.0 < dVar19) {
                      return 1;
                    }
                    if (dVar19 < -2147483648.0) {
                      return 1;
                    }
                    pVar12 = (png_fixed_point)dVar19;
                  }
                  XYZ->blue_Z = pVar12;
                  iVar14 = png_xy_from_XYZ(&pStack_30,XYZ);
                  if (iVar14 == 0) {
                    iVar14 = png_colorspace_endpoints_match(xy,&pStack_30,5);
                    return (uint)(iVar14 == 0);
                  }
                  return iVar14;
                }
              }
            }
          }
        }
      }
    }
  }
  return 1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x38c900` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000025a, 8)` | Load value from memory address |
| 1 | `0x38c900` | **PTRSUB** | `(unique, 0x1000025a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x38c914` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x48f00, 4), (const, 0x186a1, 4)` | Unsigned integer less-than (<) |
| 3 | `0x38c914` | **CBRANCH** | `` | `(ram, 0x38c928, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 4 | `0x38c924` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 5 | `0x38c924` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 6 | `0x38c924` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 7 | `0x38c924` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 8 | `0x38c924` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 9 | `0x38c924` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 10 | `0x38c924` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 11 | `0x38c924` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 12 | `0x38c924` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 13 | `0x38c924` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 14 | `0x38c924` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 15 | `0x38c924` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 16 | `0x38c924` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 17 | `0x38c924` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 18 | `0x38c924` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 19 | `0x38c924` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 20 | `0x38c924` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 21 | `0x38c924` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 22 | `0x38c924` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 23 | `0x38c924` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 24 | `0x38c924` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 25 | `0x38c924` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 26 | `0x38c924` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 27 | `0x38c924` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 28 | `0x38c924` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 29 | `0x38c924` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 30 | `0x38c924` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 31 | `0x38c924` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 32 | `0x38c924` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 33 | `0x38c924` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 34 | `0x38c924` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 35 | `0x38c924` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 36 | `0x38c924` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 37 | `0x38c924` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 38 | `0x38c924` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 39 | `0x38c924` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 40 | `0x38c924` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 41 | `0x38c924` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 42 | `0x38c924` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 43 | `0x38c924` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 44 | `0x38c924` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 45 | `0x38c924` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 46 | `0x38c924` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 47 | `0x38c924` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 48 | `0x38c924` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 49 | `0x38c924` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 50 | `0x38c924` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 51 | `0x38c924` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 52 | `0x38c924` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 53 | `0x38c924` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 54 | `0x38c924` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 55 | `0x38c924` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 56 | `0x38c924` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 57 | `0x38c924` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 58 | `0x38c924` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 59 | `0x38c924` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 60 | `0x38c924` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 61 | `0x38c924` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 62 | `0x38c924` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 63 | `0x38c924` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 64 | `0x38c924` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 65 | `0x38c924` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 66 | `0x38c924` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 67 | `0x38c924` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 68 | `0x38c924` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 69 | `0x38c924` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 70 | `0x38c924` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 71 | `0x38c924` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 72 | `0x38c924` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 73 | `0x38c924` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 74 | `0x38c924` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 75 | `0x38c924` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 76 | `0x38c924` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 77 | `0x38c924` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 78 | `0x38c924` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 79 | `0x38c924` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 80 | `0x38c924` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 81 | `0x38c924` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 82 | `0x38c924` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 83 | `0x38c924` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 84 | `0x38c924` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 85 | `0x38c924` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 86 | `0x38c924` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 87 | `0x38c924` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 88 | `0x38c924` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 89 | `0x38c924` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 90 | `0x38c924` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 91 | `0x38c924` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 92 | `0x38c924` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 93 | `0x38c924` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 94 | `0x38c924` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 95 | `0x38c924` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 96 | `0x38c924` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 97 | `0x38c924` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 98 | `0x38c924` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 99 | `0x38c924` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 100 | `0x38c924` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 101 | `0x38c924` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 102 | `0x38c928` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 103 | `0x38c928` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x38c930` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 105 | `0x38c930` | **CBRANCH** | `` | `(ram, 0x38c91c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 106 | `0x38c934` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x186a0, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 107 | `0x38c93c` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x10000350, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 108 | `0x38c93c` | **CBRANCH** | `` | `(ram, 0x38c91c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 109 | `0x38c93c` | **CAST** | `(unique, 0x10000350, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 110 | `0x38c940` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 111 | `0x38c940` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x38c948` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x48f00, 4), (const, 0x186a1, 4)` | Unsigned integer less-than (<) |
| 113 | `0x38c948` | **CBRANCH** | `` | `(ram, 0x38c918, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 114 | `0x38c94c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 115 | `0x38c94c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x38c954` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 117 | `0x38c954` | **CBRANCH** | `` | `(ram, 0x38c91c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 118 | `0x38c958` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x186a0, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 119 | `0x38c960` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x10000354, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 120 | `0x38c960` | **CBRANCH** | `` | `(ram, 0x38c91c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 121 | `0x38c960` | **CAST** | `(unique, 0x10000354, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 122 | `0x38c964` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 123 | `0x38c964` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x38c96c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x48f00, 4), (const, 0x186a1, 4)` | Unsigned integer less-than (<) |
| 125 | `0x38c96c` | **CBRANCH** | `` | `(ram, 0x38c918, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 126 | `0x38c970` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 127 | `0x38c970` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x38c978` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 129 | `0x38c978` | **CBRANCH** | `` | `(ram, 0x38c91c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 130 | `0x38c97c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x186a0, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 131 | `0x38c984` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x10000358, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 132 | `0x38c984` | **CBRANCH** | `` | `(ram, 0x38c91c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 133 | `0x38c984` | **CAST** | `(unique, 0x10000358, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 134 | `0x38c988` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 135 | `0x38c988` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x38c990` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x48f00, 4), (const, 0x186a1, 4)` | Unsigned integer less-than (<) |
| 137 | `0x38c990` | **CBRANCH** | `` | `(ram, 0x38c918, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 138 | `0x38c994` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 139 | `0x38c994` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x38c9a0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Signed integer less-than (<) |
| 141 | `0x38c9a0` | **CBRANCH** | `` | `(ram, 0x38c91c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 142 | `0x38c9a4` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x186a0, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 143 | `0x38c9ac` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x1000035c, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 144 | `0x38c9ac` | **CBRANCH** | `` | `(ram, 0x38c91c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 145 | `0x38c9ac` | **CAST** | `(unique, 0x1000035c, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 146 | `0x38c9b0` | **COPY** | `(register, 0x4080, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 147 | `0x38c9b4` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 148 | `0x38c9b8` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 149 | `0x38c9bc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x79a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 150 | `0x38c9bc` | **CBRANCH** | `` | `(ram, 0x38ca0c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 151 | `0x38c9c0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x79a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 152 | `0x38c9c0` | **CBRANCH** | `` | `(ram, 0x38ca0c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 153 | `0x38c9c4` | **INT2FLOAT** | `(register, 0x5000, 8)` | `(unique, 0x79a00, 4)` | P-code operation |
| 154 | `0x38c9c8` | **INT2FLOAT** | `(register, 0x5020, 8)` | `(unique, 0x79a00, 4)` | P-code operation |
| 155 | `0x38c9d4` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5020, 8)` | Floating-point multiplication |
| 156 | `0x38c9dc` | **FLOAT_DIV** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (const, 0x401c000000000000, 8)` | Floating-point division |
| 157 | `0x38c9e4` | **FLOAT_ADD** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (const, 0x3fe0000000000000, 8)` | Floating-point addition |
| 158 | `0x38c9e8` | **TRUNC** | `(unique, 0x10000360, 8)` | `(register, 0x5000, 8)` | P-code operation |
| 159 | `0x38c9e8` | **CAST** | `(register, 0x5000, 8)` | `(unique, 0x10000360, 8)` | Type cast without changing bit representation |
| 160 | `0x38c9f4` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x41dfffffffc00000, 8), (register, 0x5000, 8)` | Floating-point less-than |
| 161 | `0x38c9f4` | **CBRANCH** | `` | `(ram, 0x38c91c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 162 | `0x38ca00` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 8), (const, 0xc1e0000000000000, 8)` | Floating-point less-than |
| 163 | `0x38ca04` | **CBRANCH** | `` | `(ram, 0x38c91c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 164 | `0x38ca08` | **TRUNC** | `(register, 0x4080, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 165 | `0x38ca0c` | **MULTIEQUAL** | `(register, 0x4080, 4)` | `(register, 0x4080, 4), (register, 0x4080, 4), (register, 0x4080, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x38ca0c` | **COPY** | `(register, 0x4090, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 167 | `0x38ca10` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 168 | `0x38ca14` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 169 | `0x38ca18` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x79a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 170 | `0x38ca18` | **CBRANCH** | `` | `(ram, 0x38ca68, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 171 | `0x38ca1c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x79a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 172 | `0x38ca1c` | **CBRANCH** | `` | `(ram, 0x38ca68, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 173 | `0x38ca20` | **INT2FLOAT** | `(register, 0x5000, 8)` | `(unique, 0x79a00, 4)` | P-code operation |
| 174 | `0x38ca24` | **INT2FLOAT** | `(register, 0x5020, 8)` | `(unique, 0x79a00, 4)` | P-code operation |
| 175 | `0x38ca30` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5020, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 176 | `0x38ca38` | **FLOAT_DIV** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (const, 0x401c000000000000, 8)` | Floating-point division |
| 177 | `0x38ca40` | **FLOAT_ADD** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (const, 0x3fe0000000000000, 8)` | Floating-point addition |
| 178 | `0x38ca44` | **TRUNC** | `(unique, 0x10000368, 8)` | `(register, 0x5000, 8)` | P-code operation |
| 179 | `0x38ca44` | **CAST** | `(register, 0x5000, 8)` | `(unique, 0x10000368, 8)` | Type cast without changing bit representation |
| 180 | `0x38ca50` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x41dfffffffc00000, 8), (register, 0x5000, 8)` | Floating-point less-than |
| 181 | `0x38ca50` | **CBRANCH** | `` | `(ram, 0x38c91c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 182 | `0x38ca5c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 8), (const, 0xc1e0000000000000, 8)` | Floating-point less-than |
| 183 | `0x38ca60` | **CBRANCH** | `` | `(ram, 0x38c91c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 184 | `0x38ca64` | **TRUNC** | `(register, 0x4090, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 185 | `0x38ca68` | **MULTIEQUAL** | `(register, 0x4090, 4)` | `(register, 0x4090, 4), (register, 0x4090, 4), (register, 0x4090, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x38ca68` | **COPY** | `(register, 0x4020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 187 | `0x38ca6c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 188 | `0x38ca70` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x79a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 189 | `0x38ca70` | **CBRANCH** | `` | `(ram, 0x38cac0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 190 | `0x38ca74` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x79a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 191 | `0x38ca74` | **CBRANCH** | `` | `(ram, 0x38cac0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 192 | `0x38ca78` | **INT2FLOAT** | `(register, 0x5000, 8)` | `(unique, 0x79a00, 4)` | P-code operation |
| 193 | `0x38ca7c` | **INT2FLOAT** | `(register, 0x5020, 8)` | `(unique, 0x79a00, 4)` | P-code operation |
| 194 | `0x38ca88` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5020, 8)` | Floating-point multiplication |
| 195 | `0x38ca90` | **FLOAT_DIV** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (const, 0x401c000000000000, 8)` | Floating-point division |
| 196 | `0x38ca98` | **FLOAT_ADD** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (const, 0x3fe0000000000000, 8)` | Floating-point addition |
| 197 | `0x38ca9c` | **TRUNC** | `(unique, 0x10000370, 8)` | `(register, 0x5000, 8)` | P-code operation |
| 198 | `0x38ca9c` | **CAST** | `(register, 0x5000, 8)` | `(unique, 0x10000370, 8)` | Type cast without changing bit representation |
| 199 | `0x38caa8` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x41dfffffffc00000, 8), (register, 0x5000, 8)` | Floating-point less-than |
| 200 | `0x38caa8` | **CBRANCH** | `` | `(ram, 0x38c91c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 201 | `0x38cab4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 8), (const, 0xc1e0000000000000, 8)` | Floating-point less-than |
| 202 | `0x38cab8` | **CBRANCH** | `` | `(ram, 0x38c91c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 203 | `0x38cabc` | **TRUNC** | `(register, 0x4020, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 204 | `0x38cac0` | **MULTIEQUAL** | `(register, 0x4020, 4)` | `(register, 0x4020, 4), (register, 0x4020, 4), (register, 0x4020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x38cac0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 206 | `0x38cac4` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 207 | `0x38cac8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x79a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 208 | `0x38cac8` | **CBRANCH** | `` | `(ram, 0x38cb18, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 209 | `0x38cacc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x79a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 210 | `0x38cacc` | **CBRANCH** | `` | `(ram, 0x38cb18, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 211 | `0x38cad0` | **INT2FLOAT** | `(register, 0x5000, 8)` | `(unique, 0x79a00, 4)` | P-code operation |
| 212 | `0x38cad4` | **INT2FLOAT** | `(register, 0x5020, 8)` | `(unique, 0x79a00, 4)` | P-code operation |
| 213 | `0x38cae0` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5020, 8)` | Floating-point multiplication |
| 214 | `0x38cae8` | **FLOAT_DIV** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (const, 0x401c000000000000, 8)` | Floating-point division |
| 215 | `0x38caf0` | **FLOAT_ADD** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (const, 0x3fe0000000000000, 8)` | Floating-point addition |
| 216 | `0x38caf4` | **TRUNC** | `(unique, 0x10000378, 8)` | `(register, 0x5000, 8)` | P-code operation |
| 217 | `0x38caf4` | **CAST** | `(register, 0x5000, 8)` | `(unique, 0x10000378, 8)` | Type cast without changing bit representation |
| 218 | `0x38cb00` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x41dfffffffc00000, 8), (register, 0x5000, 8)` | Floating-point less-than |
| 219 | `0x38cb00` | **CBRANCH** | `` | `(ram, 0x38c91c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 220 | `0x38cb0c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 8), (const, 0xc1e0000000000000, 8)` | Floating-point less-than |
| 221 | `0x38cb10` | **CBRANCH** | `` | `(ram, 0x38c91c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 222 | `0x38cb14` | **TRUNC** | `(register, 0x4000, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 223 | `0x38cb18` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4020, 4), (register, 0x4000, 4)` | Integer subtraction |
| 224 | `0x38cb18` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x38cb1c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x79a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 226 | `0x38cb1c` | **CBRANCH** | `` | `(ram, 0x38c918, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 227 | `0x38cb20` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4080, 4), (register, 0x4090, 4)` | Integer subtraction |
| 228 | `0x38cb24` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 229 | `0x38cb2c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x79a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 230 | `0x38cb38` | **CBRANCH** | `` | `(ram, 0x38cb4c, 1), (unique, 0x1000018a, 1)` | Conditional branch based on boolean condition |
| 231 | `0x38cb38` | **BOOL_AND** | `(unique, 0x1000018a, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean AND |
| 232 | `0x38cb3c` | **COPY** | `(register, 0x4078, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 233 | `0x38cb44` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(const, 0xffffffff, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 234 | `0x38cb44` | **CBRANCH** | `` | `(ram, 0x38c918, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 235 | `0x38cb4c` | **INT2FLOAT** | `(register, 0x5000, 8)` | `(unique, 0x48f00, 4)` | P-code operation |
| 236 | `0x38cb50` | **INT2FLOAT** | `(register, 0x5020, 8)` | `(unique, 0x79a00, 4)` | P-code operation |
| 237 | `0x38cb54` | **INT2FLOAT** | `(register, 0x5040, 8)` | `(unique, 0x79a00, 4)` | P-code operation |
| 238 | `0x38cb5c` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5020, 8)` | Floating-point multiplication |
| 239 | `0x38cb64` | **FLOAT_DIV** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5040, 8)` | Floating-point division |
| 240 | `0x38cb6c` | **FLOAT_ADD** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (const, 0x3fe0000000000000, 8)` | Floating-point addition |
| 241 | `0x38cb70` | **TRUNC** | `(unique, 0x10000380, 8)` | `(register, 0x5000, 8)` | P-code operation |
| 242 | `0x38cb70` | **CAST** | `(register, 0x5000, 8)` | `(unique, 0x10000380, 8)` | Type cast without changing bit representation |
| 243 | `0x38cb7c` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x41dfffffffc00000, 8), (register, 0x5000, 8)` | Floating-point less-than |
| 244 | `0x38cb7c` | **CBRANCH** | `` | `(ram, 0x38c91c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 245 | `0x38cb88` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 8), (const, 0xc1e0000000000000, 8)` | Floating-point less-than |
| 246 | `0x38cb8c` | **CBRANCH** | `` | `(ram, 0x38c91c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 247 | `0x38cb90` | **TRUNC** | `(register, 0x4078, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 248 | `0x38cb98` | **INT_SLESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x4078, 4), (unique, 0x48f00, 4)` | Signed integer less-than-or-equal (<=) |
| 249 | `0x38cb98` | **CBRANCH** | `` | `(ram, 0x38c918, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 250 | `0x38cb9c` | **MULTIEQUAL** | `(register, 0x4078, 4)` | `(register, 0x4078, 4), (register, 0x4078, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x38cb9c` | **COPY** | `(register, 0x4090, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 252 | `0x38cba0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x79a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 253 | `0x38cba0` | **CBRANCH** | `` | `(ram, 0x38cbf0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 254 | `0x38cba4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x79a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 255 | `0x38cba4` | **CBRANCH** | `` | `(ram, 0x38cbf0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 256 | `0x38cba8` | **INT2FLOAT** | `(register, 0x5000, 8)` | `(unique, 0x79a00, 4)` | P-code operation |
| 257 | `0x38cbac` | **INT2FLOAT** | `(register, 0x5020, 8)` | `(unique, 0x79a00, 4)` | P-code operation |
| 258 | `0x38cbb8` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5020, 8)` | Floating-point multiplication |
| 259 | `0x38cbc0` | **FLOAT_DIV** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (const, 0x401c000000000000, 8)` | Floating-point division |
| 260 | `0x38cbc8` | **FLOAT_ADD** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (const, 0x3fe0000000000000, 8)` | Floating-point addition |
| 261 | `0x38cbcc` | **TRUNC** | `(unique, 0x10000388, 8)` | `(register, 0x5000, 8)` | P-code operation |
| 262 | `0x38cbcc` | **CAST** | `(register, 0x5000, 8)` | `(unique, 0x10000388, 8)` | Type cast without changing bit representation |
| 263 | `0x38cbd8` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x41dfffffffc00000, 8), (register, 0x5000, 8)` | Floating-point less-than |
| 264 | `0x38cbd8` | **CBRANCH** | `` | `(ram, 0x38c91c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 265 | `0x38cbe4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 8), (const, 0xc1e0000000000000, 8)` | Floating-point less-than |
| 266 | `0x38cbe8` | **CBRANCH** | `` | `(ram, 0x38c91c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 267 | `0x38cbec` | **TRUNC** | `(register, 0x4090, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 268 | `0x38cbf0` | **MULTIEQUAL** | `(register, 0x4090, 4)` | `(register, 0x4090, 4), (register, 0x4090, 4), (register, 0x4090, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 269 | `0x38cbf0` | **COPY** | `(register, 0x4060, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 270 | `0x38cbf4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x79a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 271 | `0x38cbf4` | **CBRANCH** | `` | `(ram, 0x38cc44, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 272 | `0x38cbf8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x79a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 273 | `0x38cbf8` | **CBRANCH** | `` | `(ram, 0x38cc44, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 274 | `0x38cbfc` | **INT2FLOAT** | `(register, 0x5000, 8)` | `(unique, 0x79a00, 4)` | P-code operation |
| 275 | `0x38cc00` | **INT2FLOAT** | `(register, 0x5020, 8)` | `(unique, 0x79a00, 4)` | P-code operation |
| 276 | `0x38cc0c` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5020, 8)` | Floating-point multiplication |
| 277 | `0x38cc14` | **FLOAT_DIV** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (const, 0x401c000000000000, 8)` | Floating-point division |
| 278 | `0x38cc1c` | **FLOAT_ADD** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (const, 0x3fe0000000000000, 8)` | Floating-point addition |
| 279 | `0x38cc20` | **TRUNC** | `(unique, 0x10000390, 8)` | `(register, 0x5000, 8)` | P-code operation |
| 280 | `0x38cc20` | **CAST** | `(register, 0x5000, 8)` | `(unique, 0x10000390, 8)` | Type cast without changing bit representation |
| 281 | `0x38cc2c` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x41dfffffffc00000, 8), (register, 0x5000, 8)` | Floating-point less-than |
| 282 | `0x38cc2c` | **CBRANCH** | `` | `(ram, 0x38c91c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 283 | `0x38cc38` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 8), (const, 0xc1e0000000000000, 8)` | Floating-point less-than |
| 284 | `0x38cc3c` | **CBRANCH** | `` | `(ram, 0x38c91c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 285 | `0x38cc40` | **TRUNC** | `(register, 0x4060, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 286 | `0x38cc44` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4090, 4), (register, 0x4060, 4)` | Integer subtraction |
| 287 | `0x38cc44` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(register, 0x4060, 4), (register, 0x4060, 4), (register, 0x4060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x38cc48` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x79a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 289 | `0x38cc48` | **CBRANCH** | `` | `(ram, 0x38c918, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 290 | `0x38cc50` | **CBRANCH** | `` | `(ram, 0x38cc64, 1), (unique, 0x1000018b, 1)` | Conditional branch based on boolean condition |
| 291 | `0x38cc50` | **BOOL_AND** | `(unique, 0x1000018b, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean AND |
| 292 | `0x38cc54` | **COPY** | `(register, 0x4060, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 293 | `0x38cc5c` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(const, 0xffffffff, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 294 | `0x38cc5c` | **CBRANCH** | `` | `(ram, 0x38c918, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 295 | `0x38cc64` | **INT2FLOAT** | `(register, 0x5000, 8)` | `(unique, 0x48f00, 4)` | P-code operation |
| 296 | `0x38cc68` | **INT2FLOAT** | `(register, 0x5020, 8)` | `(unique, 0x79a00, 4)` | P-code operation |
| 297 | `0x38cc6c` | **INT2FLOAT** | `(register, 0x5040, 8)` | `(unique, 0x79a00, 4)` | P-code operation |
| 298 | `0x38cc74` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5020, 8)` | Floating-point multiplication |
| 299 | `0x38cc7c` | **FLOAT_DIV** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5040, 8)` | Floating-point division |
| 300 | `0x38cc84` | **FLOAT_ADD** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (const, 0x3fe0000000000000, 8)` | Floating-point addition |
| 301 | `0x38cc88` | **TRUNC** | `(unique, 0x10000398, 8)` | `(register, 0x5000, 8)` | P-code operation |
| 302 | `0x38cc88` | **CAST** | `(register, 0x5000, 8)` | `(unique, 0x10000398, 8)` | Type cast without changing bit representation |
| 303 | `0x38cc94` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x41dfffffffc00000, 8), (register, 0x5000, 8)` | Floating-point less-than |
| 304 | `0x38cc94` | **CBRANCH** | `` | `(ram, 0x38c91c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 305 | `0x38cca0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 8), (const, 0xc1e0000000000000, 8)` | Floating-point less-than |
| 306 | `0x38cca4` | **CBRANCH** | `` | `(ram, 0x38c91c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 307 | `0x38cca8` | **TRUNC** | `(register, 0x4060, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 308 | `0x38ccb0` | **INT_SLESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x4060, 4), (unique, 0x48f00, 4)` | Signed integer less-than-or-equal (<=) |
| 309 | `0x38ccb0` | **CBRANCH** | `` | `(ram, 0x38c918, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 310 | `0x38ccb4` | **INT2FLOAT** | `(register, 0x50a0, 8)` | `(unique, 0x48f00, 4)` | P-code operation |
| 311 | `0x38ccb4` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(register, 0x4060, 4), (register, 0x4060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 312 | `0x38ccd4` | **FLOAT_DIV** | `(register, 0x50a0, 8)` | `(const, 0x4202a05f20000000, 8), (register, 0x50a0, 8)` | Floating-point division |
| 313 | `0x38ccd8` | **FLOAT_ADD** | `(register, 0x50a0, 8)` | `(register, 0x50a0, 8), (const, 0x3fe0000000000000, 8)` | Floating-point addition |
| 314 | `0x38ccdc` | **TRUNC** | `(register, 0x4058, 4)` | `(register, 0x50a0, 8)` | P-code operation |
| 315 | `0x38cce0` | **TRUNC** | `(unique, 0x100003a0, 8)` | `(register, 0x50a0, 8)` | P-code operation |
| 316 | `0x38cce0` | **CAST** | `(register, 0x50a0, 8)` | `(unique, 0x100003a0, 8)` | Type cast without changing bit representation |
| 317 | `0x38cce4` | **INT2FLOAT** | `(register, 0x5080, 8)` | `(register, 0x4078, 4)` | P-code operation |
| 318 | `0x38cce8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0xc1e0000000000000, 8), (register, 0x50a0, 8)` | Floating-point less-than-or-equal |
| 319 | `0x38ccec` | **COPY** | `(register, 0x100, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 320 | `0x38ccec` | **COPY** | `(register, 0x101, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 321 | `0x38ccec` | **COPY** | `(register, 0x103, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 322 | `0x38ccec` | **CBRANCH** | `` | `(ram, 0x38ccf0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 323 | `0x38ccec` | **COPY** | `(register, 0x100, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 324 | `0x38ccec` | **COPY** | `(register, 0x101, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 325 | `0x38ccec` | **COPY** | `(register, 0x103, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 326 | `0x38ccec` | **FLOAT_NAN** | `(unique, 0x1b500, 1)` | `(register, 0x50a0, 8)` | Test whether floating-point value is NaN |
| 327 | `0x38ccec` | **CBRANCH** | `` | `(ram, 0x38ccf0, 1), (unique, 0x100001da, 1)` | Conditional branch based on boolean condition |
| 328 | `0x38ccec` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x50a0, 8), (const, 0x41dfffffffc00000, 8)` | Floating-point less-than |
| 329 | `0x38ccec` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x50a0, 8), (const, 0x41dfffffffc00000, 8)` | Floating-point equality comparison |
| 330 | `0x38ccec` | **COPY** | `(register, 0x103, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 331 | `0x38ccec` | **BOOL_NEGATE** | `(unique, 0x100001da, 1)` | `(unique, 0x1b500, 1)` | Boolean NOT (logical negation) |
| 332 | `0x38ccf0` | **FLOAT_DIV** | `(register, 0x50a0, 8)` | `(const, 0x4202a05f20000000, 8), (register, 0x5080, 8)` | Floating-point division |
| 333 | `0x38ccf0` | **MULTIEQUAL** | `(register, 0x100, 1)` | `(register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 334 | `0x38ccf0` | **MULTIEQUAL** | `(register, 0x101, 1)` | `(register, 0x101, 1), (register, 0x101, 1), (register, 0x101, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 335 | `0x38ccf0` | **MULTIEQUAL** | `(register, 0x103, 1)` | `(register, 0x103, 1), (register, 0x103, 1), (register, 0x103, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 336 | `0x38ccf4` | **INT2FLOAT** | `(register, 0x5060, 8)` | `(register, 0x4060, 4)` | P-code operation |
| 337 | `0x38ccf8` | **FLOAT_ADD** | `(register, 0x50a0, 8)` | `(register, 0x50a0, 8), (const, 0x3fe0000000000000, 8)` | Floating-point addition |
| 338 | `0x38ccfc` | **FLOAT_DIV** | `(register, 0x50c0, 8)` | `(const, 0x4202a05f20000000, 8), (register, 0x5060, 8)` | Floating-point division |
| 339 | `0x38cd00` | **TRUNC** | `(register, 0x4068, 4)` | `(register, 0x50a0, 8)` | P-code operation |
| 340 | `0x38cd04` | **TRUNC** | `(unique, 0x100003a8, 8)` | `(register, 0x50a0, 8)` | P-code operation |
| 341 | `0x38cd04` | **CAST** | `(register, 0x50a0, 8)` | `(unique, 0x100003a8, 8)` | Type cast without changing bit representation |
| 342 | `0x38cd08` | **FLOAT_ADD** | `(register, 0x50c0, 8)` | `(register, 0x50c0, 8), (const, 0x3fe0000000000000, 8)` | Floating-point addition |
| 343 | `0x38cd0c` | **INT_EQUAL** | `(unique, 0x4200, 1)` | `(register, 0x100, 1), (register, 0x103, 1)` | Integer equality comparison (==) |
| 344 | `0x38cd0c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x100001dc, 1)` | Conditional branch based on boolean condition |
| 345 | `0x38cd0c` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 346 | `0x38cd0c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4058, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 347 | `0x38cd0c` | **BOOL_AND** | `(unique, 0x100001dc, 1)` | `(unique, 0x100001dd, 1), (unique, 0x4200, 1)` | Boolean AND |
| 348 | `0x38cd0c` | **BOOL_NEGATE** | `(unique, 0x100001dd, 1)` | `(register, 0x101, 1)` | Boolean NOT (logical negation) |
| 349 | `0x38cd10` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0xc1e0000000000000, 8), (register, 0x50a0, 8)` | Floating-point less-than-or-equal |
| 350 | `0x38cd14` | **COPY** | `(register, 0x100, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 351 | `0x38cd14` | **COPY** | `(register, 0x101, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 352 | `0x38cd14` | **COPY** | `(register, 0x103, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 353 | `0x38cd14` | **CBRANCH** | `` | `(ram, 0x38cd18, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 354 | `0x38cd14` | **COPY** | `(register, 0x100, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 355 | `0x38cd14` | **COPY** | `(register, 0x101, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 356 | `0x38cd14` | **COPY** | `(register, 0x103, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 357 | `0x38cd14` | **FLOAT_NAN** | `(unique, 0x1b500, 1)` | `(register, 0x50a0, 8)` | Test whether floating-point value is NaN |
| 358 | `0x38cd14` | **CBRANCH** | `` | `(ram, 0x38cd18, 1), (unique, 0x100001e4, 1)` | Conditional branch based on boolean condition |
| 359 | `0x38cd14` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x50a0, 8), (const, 0x41dfffffffc00000, 8)` | Floating-point less-than |
| 360 | `0x38cd14` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x50a0, 8), (const, 0x41dfffffffc00000, 8)` | Floating-point equality comparison |
| 361 | `0x38cd14` | **COPY** | `(register, 0x103, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 362 | `0x38cd14` | **BOOL_NEGATE** | `(unique, 0x100001e4, 1)` | `(unique, 0x1b500, 1)` | Boolean NOT (logical negation) |
| 363 | `0x38cd18` | **TRUNC** | `(unique, 0x100003b0, 8)` | `(register, 0x50c0, 8)` | P-code operation |
| 364 | `0x38cd18` | **MULTIEQUAL** | `(register, 0x100, 1)` | `(register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 365 | `0x38cd18` | **MULTIEQUAL** | `(register, 0x101, 1)` | `(register, 0x101, 1), (register, 0x101, 1), (register, 0x101, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 366 | `0x38cd18` | **MULTIEQUAL** | `(register, 0x103, 1)` | `(register, 0x103, 1), (register, 0x103, 1), (register, 0x103, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 367 | `0x38cd18` | **CAST** | `(register, 0x50a0, 8)` | `(unique, 0x100003b0, 8)` | Type cast without changing bit representation |
| 368 | `0x38cd1c` | **INT_EQUAL** | `(unique, 0x4200, 1)` | `(register, 0x100, 1), (register, 0x103, 1)` | Integer equality comparison (==) |
| 369 | `0x38cd1c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x100001e6, 1)` | Conditional branch based on boolean condition |
| 370 | `0x38cd1c` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 371 | `0x38cd1c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4068, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 372 | `0x38cd1c` | **BOOL_AND** | `(unique, 0x100001e6, 1)` | `(unique, 0x100001e7, 1), (unique, 0x4200, 1)` | Boolean AND |
| 373 | `0x38cd1c` | **BOOL_NEGATE** | `(unique, 0x100001e7, 1)` | `(register, 0x101, 1)` | Boolean NOT (logical negation) |
| 374 | `0x38cd20` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0xc1e0000000000000, 8), (register, 0x50a0, 8)` | Floating-point less-than-or-equal |
| 375 | `0x38cd24` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x3b200, 4), (unique, 0x3b200, 4)` | Integer subtraction |
| 376 | `0x38cd28` | **COPY** | `(register, 0x100, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 377 | `0x38cd28` | **COPY** | `(register, 0x101, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 378 | `0x38cd28` | **COPY** | `(register, 0x103, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 379 | `0x38cd28` | **CBRANCH** | `` | `(ram, 0x38cd2c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 380 | `0x38cd28` | **COPY** | `(register, 0x100, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 381 | `0x38cd28` | **COPY** | `(register, 0x101, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 382 | `0x38cd28` | **COPY** | `(register, 0x103, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 383 | `0x38cd28` | **FLOAT_NAN** | `(unique, 0x1b500, 1)` | `(register, 0x50a0, 8)` | Test whether floating-point value is NaN |
| 384 | `0x38cd28` | **CBRANCH** | `` | `(ram, 0x38cd2c, 1), (unique, 0x100001ee, 1)` | Conditional branch based on boolean condition |
| 385 | `0x38cd28` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x50a0, 8), (const, 0x41dfffffffc00000, 8)` | Floating-point less-than |
| 386 | `0x38cd28` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x50a0, 8), (const, 0x41dfffffffc00000, 8)` | Floating-point equality comparison |
| 387 | `0x38cd28` | **COPY** | `(register, 0x103, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 388 | `0x38cd28` | **BOOL_NEGATE** | `(unique, 0x100001ee, 1)` | `(unique, 0x1b500, 1)` | Boolean NOT (logical negation) |
| 389 | `0x38cd2c` | **TRUNC** | `(register, 0x4068, 4)` | `(register, 0x50c0, 8)` | P-code operation |
| 390 | `0x38cd2c` | **MULTIEQUAL** | `(register, 0x100, 1)` | `(register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 391 | `0x38cd2c` | **MULTIEQUAL** | `(register, 0x101, 1)` | `(register, 0x101, 1), (register, 0x101, 1), (register, 0x101, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 392 | `0x38cd2c` | **MULTIEQUAL** | `(register, 0x103, 1)` | `(register, 0x103, 1), (register, 0x103, 1), (register, 0x103, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 393 | `0x38cd30` | **INT_NOTEQUAL** | `(unique, 0x3f00, 1)` | `(register, 0x100, 1), (register, 0x103, 1)` | Integer inequality comparison (!=) |
| 394 | `0x38cd30` | **COPY** | `(unique, 0x3d300, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 395 | `0x38cd30` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x100001f0, 1)` | Conditional branch based on boolean condition |
| 396 | `0x38cd30` | **INT_2COMP** | `(unique, 0x3d300, 4)` | `(register, 0x4068, 4)` | Two's complement negation (unary minus) |
| 397 | `0x38cd30` | **MULTIEQUAL** | `(unique, 0x3d300, 4)` | `(unique, 0x3d300, 4), (unique, 0x3d300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 398 | `0x38cd30` | **BOOL_OR** | `(unique, 0x100001f0, 1)` | `(register, 0x101, 1), (unique, 0x3f00, 1)` | Boolean OR |
| 399 | `0x38cd34` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x3d300, 4), (unique, 0x79a00, 4)` | Integer addition |
| 400 | `0x38cd3c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x23d00, 4)` | Signed integer less-than (<) |
| 401 | `0x38cd3c` | **CBRANCH** | `` | `(ram, 0x38c918, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 402 | `0x38cd40` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4078, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 403 | `0x38cd40` | **CBRANCH** | `` | `(ram, 0x38c918, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 404 | `0x38cd44` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 405 | `0x38cd44` | **CBRANCH** | `` | `(ram, 0x38cd7c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 406 | `0x38cd44` | **COPY** | `(unique, 0x10000236, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 407 | `0x38cd50` | **INT2FLOAT** | `(register, 0x50c0, 8)` | `(unique, 0x100003b8, 4)` | P-code operation |
| 408 | `0x38cd50` | **CAST** | `(unique, 0x100003b8, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 409 | `0x38cd58` | **FLOAT_MULT** | `(register, 0x50a0, 8)` | `(register, 0x50c0, 8), (const, 0x40f86a0000000000, 8)` | Floating-point multiplication |
| 410 | `0x38cd5c` | **FLOAT_DIV** | `(register, 0x50a0, 8)` | `(register, 0x50a0, 8), (register, 0x5080, 8)` | Floating-point division |
| 411 | `0x38cd60` | **FLOAT_ADD** | `(register, 0x50a0, 8)` | `(register, 0x50a0, 8), (const, 0x3fe0000000000000, 8)` | Floating-point addition |
| 412 | `0x38cd64` | **TRUNC** | `(unique, 0x100003bc, 8)` | `(register, 0x50a0, 8)` | P-code operation |
| 413 | `0x38cd64` | **CAST** | `(register, 0x50a0, 8)` | `(unique, 0x100003bc, 8)` | Type cast without changing bit representation |
| 414 | `0x38cd6c` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x41dfffffffc00000, 8), (register, 0x50a0, 8)` | Floating-point less-than |
| 415 | `0x38cd6c` | **CBRANCH** | `` | `(ram, 0x38c91c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 416 | `0x38cd70` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x50a0, 8), (const, 0xc1e0000000000000, 8)` | Floating-point less-than |
| 417 | `0x38cd74` | **CBRANCH** | `` | `(ram, 0x38c91c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 418 | `0x38cd78` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x50a0, 8)` | P-code operation |
| 419 | `0x38cd7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000029a, 8), (register, 0x4050, 4)` | Store value to memory address |
| 420 | `0x38cd7c` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x10000236, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 421 | `0x38cd7c` | **PTRSUB** | `(unique, 0x1000029a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 422 | `0x38cd84` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 423 | `0x38cd84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 424 | `0x38cd88` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 425 | `0x38cd88` | **CBRANCH** | `` | `(ram, 0x38cdc0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 426 | `0x38cd88` | **COPY** | `(unique, 0x1000023a, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 427 | `0x38cd94` | **INT2FLOAT** | `(register, 0x50c0, 8)` | `(unique, 0x48f00, 4)` | P-code operation |
| 428 | `0x38cd9c` | **FLOAT_MULT** | `(register, 0x50a0, 8)` | `(register, 0x50c0, 8), (const, 0x40f86a0000000000, 8)` | Floating-point multiplication |
| 429 | `0x38cda0` | **FLOAT_DIV** | `(register, 0x50a0, 8)` | `(register, 0x50a0, 8), (register, 0x5080, 8)` | Floating-point division |
| 430 | `0x38cda4` | **FLOAT_ADD** | `(register, 0x50a0, 8)` | `(register, 0x50a0, 8), (const, 0x3fe0000000000000, 8)` | Floating-point addition |
| 431 | `0x38cda8` | **TRUNC** | `(unique, 0x100003c4, 8)` | `(register, 0x50a0, 8)` | P-code operation |
| 432 | `0x38cda8` | **CAST** | `(register, 0x50a0, 8)` | `(unique, 0x100003c4, 8)` | Type cast without changing bit representation |
| 433 | `0x38cdb0` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x41dfffffffc00000, 8), (register, 0x50a0, 8)` | Floating-point less-than |
| 434 | `0x38cdb0` | **CBRANCH** | `` | `(ram, 0x38c91c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 435 | `0x38cdb4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x50a0, 8), (const, 0xc1e0000000000000, 8)` | Floating-point less-than |
| 436 | `0x38cdb8` | **CBRANCH** | `` | `(ram, 0x38c91c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 437 | `0x38cdbc` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x50a0, 8)` | P-code operation |
| 438 | `0x38cdc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4050, 4)` | Store value to memory address |
| 439 | `0x38cdc0` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x1000023a, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 440 | `0x38cdc0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 441 | `0x38cdc8` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x100002b2, 8)` | Load value from memory address |
| 442 | `0x38cdc8` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 443 | `0x38cdc8` | **PTRSUB** | `(unique, 0x100002b2, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 444 | `0x38cdc8` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 445 | `0x38cdcc` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x186a0, 4), (unique, 0x47c00, 4)` | Integer subtraction |
| 446 | `0x38cdd0` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x79a00, 4), (unique, 0x48000, 4)` | Integer subtraction |
| 447 | `0x38cdd4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x79a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 448 | `0x38cdd4` | **CBRANCH** | `` | `(ram, 0x38ce0c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 449 | `0x38cdd4` | **COPY** | `(unique, 0x1000023e, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 450 | `0x38cde0` | **INT2FLOAT** | `(register, 0x50c0, 8)` | `(unique, 0x79a00, 4)` | P-code operation |
| 451 | `0x38cde8` | **FLOAT_MULT** | `(register, 0x50a0, 8)` | `(register, 0x50c0, 8), (const, 0x40f86a0000000000, 8)` | Floating-point multiplication |
| 452 | `0x38cdec` | **FLOAT_DIV** | `(register, 0x5080, 8)` | `(register, 0x50a0, 8), (register, 0x5080, 8)` | Floating-point division |
| 453 | `0x38cdf0` | **FLOAT_ADD** | `(register, 0x5080, 8)` | `(register, 0x5080, 8), (const, 0x3fe0000000000000, 8)` | Floating-point addition |
| 454 | `0x38cdf4` | **TRUNC** | `(unique, 0x100003cc, 8)` | `(register, 0x5080, 8)` | P-code operation |
| 455 | `0x38cdf4` | **CAST** | `(register, 0x5080, 8)` | `(unique, 0x100003cc, 8)` | Type cast without changing bit representation |
| 456 | `0x38cdfc` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x41dfffffffc00000, 8), (register, 0x5080, 8)` | Floating-point less-than |
| 457 | `0x38cdfc` | **CBRANCH** | `` | `(ram, 0x38c91c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 458 | `0x38ce00` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5080, 8), (const, 0xc1e0000000000000, 8)` | Floating-point less-than |
| 459 | `0x38ce04` | **CBRANCH** | `` | `(ram, 0x38c91c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 460 | `0x38ce08` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x5080, 8)` | P-code operation |
| 461 | `0x38ce0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4050, 4)` | Store value to memory address |
| 462 | `0x38ce0c` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x1000023e, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 463 | `0x38ce0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 464 | `0x38ce10` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4060, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 465 | `0x38ce10` | **CBRANCH** | `` | `(ram, 0x38c918, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 466 | `0x38ce18` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 467 | `0x38ce18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 468 | `0x38ce1c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 469 | `0x38ce1c` | **CBRANCH** | `` | `(ram, 0x38ce54, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 470 | `0x38ce1c` | **COPY** | `(unique, 0x10000242, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 471 | `0x38ce28` | **INT2FLOAT** | `(register, 0x50a0, 8)` | `(unique, 0x48f00, 4)` | P-code operation |
| 472 | `0x38ce30` | **FLOAT_MULT** | `(register, 0x5080, 8)` | `(register, 0x50a0, 8), (const, 0x40f86a0000000000, 8)` | Floating-point multiplication |
| 473 | `0x38ce34` | **FLOAT_DIV** | `(register, 0x5080, 8)` | `(register, 0x5080, 8), (register, 0x5060, 8)` | Floating-point division |
| 474 | `0x38ce38` | **FLOAT_ADD** | `(register, 0x5080, 8)` | `(register, 0x5080, 8), (const, 0x3fe0000000000000, 8)` | Floating-point addition |
| 475 | `0x38ce3c` | **TRUNC** | `(unique, 0x100003d4, 8)` | `(register, 0x5080, 8)` | P-code operation |
| 476 | `0x38ce3c` | **CAST** | `(register, 0x5080, 8)` | `(unique, 0x100003d4, 8)` | Type cast without changing bit representation |
| 477 | `0x38ce44` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x41dfffffffc00000, 8), (register, 0x5080, 8)` | Floating-point less-than |
| 478 | `0x38ce44` | **CBRANCH** | `` | `(ram, 0x38c91c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 479 | `0x38ce48` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5080, 8), (const, 0xc1e0000000000000, 8)` | Floating-point less-than |
| 480 | `0x38ce4c` | **CBRANCH** | `` | `(ram, 0x38c91c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 481 | `0x38ce50` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x5080, 8)` | P-code operation |
| 482 | `0x38ce54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4050, 4)` | Store value to memory address |
| 483 | `0x38ce54` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x10000242, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 484 | `0x38ce54` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 485 | `0x38ce5c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 486 | `0x38ce5c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 487 | `0x38ce60` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 488 | `0x38ce60` | **CBRANCH** | `` | `(ram, 0x38ce98, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 489 | `0x38ce60` | **COPY** | `(unique, 0x10000246, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 490 | `0x38ce6c` | **INT2FLOAT** | `(register, 0x50a0, 8)` | `(unique, 0x48f00, 4)` | P-code operation |
| 491 | `0x38ce74` | **FLOAT_MULT** | `(register, 0x5080, 8)` | `(register, 0x50a0, 8), (const, 0x40f86a0000000000, 8)` | Floating-point multiplication |
| 492 | `0x38ce78` | **FLOAT_DIV** | `(register, 0x5080, 8)` | `(register, 0x5080, 8), (register, 0x5060, 8)` | Floating-point division |
| 493 | `0x38ce7c` | **FLOAT_ADD** | `(register, 0x5080, 8)` | `(register, 0x5080, 8), (const, 0x3fe0000000000000, 8)` | Floating-point addition |
| 494 | `0x38ce80` | **TRUNC** | `(unique, 0x100003dc, 8)` | `(register, 0x5080, 8)` | P-code operation |
| 495 | `0x38ce80` | **CAST** | `(register, 0x5080, 8)` | `(unique, 0x100003dc, 8)` | Type cast without changing bit representation |
| 496 | `0x38ce88` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x41dfffffffc00000, 8), (register, 0x5080, 8)` | Floating-point less-than |
| 497 | `0x38ce88` | **CBRANCH** | `` | `(ram, 0x38c91c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 498 | `0x38ce8c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5080, 8), (const, 0xc1e0000000000000, 8)` | Floating-point less-than |
| 499 | `0x38ce90` | **CBRANCH** | `` | `(ram, 0x38c91c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 500 | `0x38ce94` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x5080, 8)` | P-code operation |
| 501 | `0x38ce98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4050, 4)` | Store value to memory address |
| 502 | `0x38ce98` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x10000246, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 503 | `0x38ce98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 504 | `0x38cea0` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 505 | `0x38cea0` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 506 | `0x38cea0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 507 | `0x38cea0` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4008, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 508 | `0x38cea4` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x186a0, 4), (unique, 0x47c00, 4)` | Integer subtraction |
| 509 | `0x38cea8` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x79a00, 4), (unique, 0x48000, 4)` | Integer subtraction |
| 510 | `0x38ceac` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x79a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 511 | `0x38ceac` | **CBRANCH** | `` | `(ram, 0x38cee4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 512 | `0x38ceac` | **COPY** | `(unique, 0x1000024a, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 513 | `0x38ceb8` | **INT2FLOAT** | `(register, 0x50a0, 8)` | `(unique, 0x79a00, 4)` | P-code operation |
| 514 | `0x38cec0` | **FLOAT_MULT** | `(register, 0x5080, 8)` | `(register, 0x50a0, 8), (const, 0x40f86a0000000000, 8)` | Floating-point multiplication |
| 515 | `0x38cec4` | **FLOAT_DIV** | `(register, 0x5060, 8)` | `(register, 0x5080, 8), (register, 0x5060, 8)` | Floating-point division |
| 516 | `0x38cec8` | **FLOAT_ADD** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (const, 0x3fe0000000000000, 8)` | Floating-point addition |
| 517 | `0x38cecc` | **TRUNC** | `(unique, 0x100003e4, 8)` | `(register, 0x5060, 8)` | P-code operation |
| 518 | `0x38cecc` | **CAST** | `(register, 0x5060, 8)` | `(unique, 0x100003e4, 8)` | Type cast without changing bit representation |
| 519 | `0x38ced4` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x41dfffffffc00000, 8), (register, 0x5060, 8)` | Floating-point less-than |
| 520 | `0x38ced4` | **CBRANCH** | `` | `(ram, 0x38c91c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 521 | `0x38ced8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5060, 8), (const, 0xc1e0000000000000, 8)` | Floating-point less-than |
| 522 | `0x38cedc` | **CBRANCH** | `` | `(ram, 0x38c91c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 523 | `0x38cee0` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x5060, 8)` | P-code operation |
| 524 | `0x38cee4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4050, 4)` | Store value to memory address |
| 525 | `0x38cee4` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x1000024a, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 526 | `0x38cee4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 527 | `0x38ceec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 528 | `0x38ceec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 529 | `0x38cef0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 530 | `0x38cef0` | **CBRANCH** | `` | `(ram, 0x38cf2c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 531 | `0x38cef0` | **COPY** | `(unique, 0x1000024e, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 532 | `0x38cefc` | **INT2FLOAT** | `(register, 0x5080, 8)` | `(unique, 0x48f00, 4)` | P-code operation |
| 533 | `0x38cf00` | **INT2FLOAT** | `(register, 0x50a0, 8)` | `(unique, 0x23d00, 4)` | P-code operation |
| 534 | `0x38cf04` | **FLOAT_MULT** | `(register, 0x5080, 8)` | `(register, 0x50a0, 8), (register, 0x5080, 8)` | Floating-point multiplication |
| 535 | `0x38cf08` | **FLOAT_DIV** | `(register, 0x5060, 8)` | `(register, 0x5080, 8), (const, 0x40f86a0000000000, 8)` | Floating-point division |
| 536 | `0x38cf0c` | **FLOAT_ADD** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (const, 0x3fe0000000000000, 8)` | Floating-point addition |
| 537 | `0x38cf10` | **TRUNC** | `(unique, 0x100003ec, 8)` | `(register, 0x5060, 8)` | P-code operation |
| 538 | `0x38cf10` | **CAST** | `(register, 0x5060, 8)` | `(unique, 0x100003ec, 8)` | Type cast without changing bit representation |
| 539 | `0x38cf1c` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x41dfffffffc00000, 8), (register, 0x5060, 8)` | Floating-point less-than |
| 540 | `0x38cf1c` | **CBRANCH** | `` | `(ram, 0x38c91c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 541 | `0x38cf20` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5060, 8), (const, 0xc1e0000000000000, 8)` | Floating-point less-than |
| 542 | `0x38cf24` | **CBRANCH** | `` | `(ram, 0x38c91c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 543 | `0x38cf28` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x5060, 8)` | P-code operation |
| 544 | `0x38cf2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4050, 4)` | Store value to memory address |
| 545 | `0x38cf2c` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x1000024e, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 546 | `0x38cf2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 547 | `0x38cf34` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 548 | `0x38cf34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 549 | `0x38cf38` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 550 | `0x38cf38` | **CBRANCH** | `` | `(ram, 0x38cf74, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 551 | `0x38cf38` | **COPY** | `(unique, 0x10000252, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 552 | `0x38cf44` | **INT2FLOAT** | `(register, 0x5080, 8)` | `(unique, 0x48f00, 4)` | P-code operation |
| 553 | `0x38cf48` | **INT2FLOAT** | `(register, 0x50a0, 8)` | `(unique, 0x23d00, 4)` | P-code operation |
| 554 | `0x38cf4c` | **FLOAT_MULT** | `(register, 0x5080, 8)` | `(register, 0x50a0, 8), (register, 0x5080, 8)` | Floating-point multiplication |
| 555 | `0x38cf50` | **FLOAT_DIV** | `(register, 0x5060, 8)` | `(register, 0x5080, 8), (const, 0x40f86a0000000000, 8)` | Floating-point division |
| 556 | `0x38cf54` | **FLOAT_ADD** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (const, 0x3fe0000000000000, 8)` | Floating-point addition |
| 557 | `0x38cf58` | **TRUNC** | `(unique, 0x100003f4, 8)` | `(register, 0x5060, 8)` | P-code operation |
| 558 | `0x38cf58` | **CAST** | `(register, 0x5060, 8)` | `(unique, 0x100003f4, 8)` | Type cast without changing bit representation |
| 559 | `0x38cf64` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x41dfffffffc00000, 8), (register, 0x5060, 8)` | Floating-point less-than |
| 560 | `0x38cf64` | **CBRANCH** | `` | `(ram, 0x38c91c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 561 | `0x38cf68` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5060, 8), (const, 0xc1e0000000000000, 8)` | Floating-point less-than |
| 562 | `0x38cf6c` | **CBRANCH** | `` | `(ram, 0x38c91c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 563 | `0x38cf70` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x5060, 8)` | P-code operation |
| 564 | `0x38cf74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4050, 4)` | Store value to memory address |
| 565 | `0x38cf74` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x10000252, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 566 | `0x38cf74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 567 | `0x38cf7c` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 568 | `0x38cf7c` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 569 | `0x38cf7c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 570 | `0x38cf7c` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4008, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 571 | `0x38cf80` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x186a0, 4), (unique, 0x47c00, 4)` | Integer subtraction |
| 572 | `0x38cf84` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x79a00, 4), (unique, 0x48000, 4)` | Integer subtraction |
| 573 | `0x38cf88` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x79a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 574 | `0x38cf88` | **CBRANCH** | `` | `(ram, 0x38cfc4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 575 | `0x38cf88` | **COPY** | `(unique, 0x10000256, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 576 | `0x38cf94` | **INT2FLOAT** | `(register, 0x5080, 8)` | `(unique, 0x79a00, 4)` | P-code operation |
| 577 | `0x38cf98` | **INT2FLOAT** | `(register, 0x50a0, 8)` | `(unique, 0x23d00, 4)` | P-code operation |
| 578 | `0x38cf9c` | **FLOAT_MULT** | `(register, 0x5080, 8)` | `(register, 0x50a0, 8), (register, 0x5080, 8)` | Floating-point multiplication |
| 579 | `0x38cfa0` | **FLOAT_DIV** | `(register, 0x5060, 8)` | `(register, 0x5080, 8), (const, 0x40f86a0000000000, 8)` | Floating-point division |
| 580 | `0x38cfa4` | **FLOAT_ADD** | `(register, 0x5000, 8)` | `(register, 0x5060, 8), (const, 0x3fe0000000000000, 8)` | Floating-point addition |
| 581 | `0x38cfa8` | **TRUNC** | `(unique, 0x100003fc, 8)` | `(register, 0x5000, 8)` | P-code operation |
| 582 | `0x38cfa8` | **CAST** | `(register, 0x5000, 8)` | `(unique, 0x100003fc, 8)` | Type cast without changing bit representation |
| 583 | `0x38cfb4` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x41dfffffffc00000, 8), (register, 0x5000, 8)` | Floating-point less-than |
| 584 | `0x38cfb4` | **CBRANCH** | `` | `(ram, 0x38c91c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 585 | `0x38cfb8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 8), (const, 0xc1e0000000000000, 8)` | Floating-point less-than |
| 586 | `0x38cfbc` | **CBRANCH** | `` | `(ram, 0x38c91c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 587 | `0x38cfc0` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 588 | `0x38cfc4` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x10000256, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 589 | `0x38cfc4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 590 | `0x38cfcc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4)` | Store value to memory address |
| 591 | `0x38cfcc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 592 | `0x38cfd0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3900e0, 8), (unique, 0x23700, 8), (register, 0x4000, 8)` | Direct function call |
| 593 | `0x38cfd8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 594 | `0x38cfd8` | **CBRANCH** | `` | `(ram, 0x38c91c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 595 | `0x38cfdc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 596 | `0x38cfe8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x38d8e0, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 597 | `0x38cfec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 598 | `0x38cff0` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| INT_SLESS | Signed integer less-than (<) |
| INT_SUB | Integer subtraction |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_DIV | Floating-point division |
| FLOAT_ADD | Floating-point addition |
| TRUNC | P-code operation |
| FLOAT_LESS | Floating-point less-than |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BOOL_AND | Boolean AND |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_NAN | Test whether floating-point value is NaN |
| FLOAT_EQUAL | Floating-point equality comparison |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_EQUAL | Integer equality comparison (==) |
| INT_2COMP | Two's complement negation (unary minus) |
| BOOL_OR | Boolean OR |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| CALL | Direct function call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar17 | (unique, 0x79a00, 4) | ? | — | 546 | 1788 | 1242 |
| iVar17 | (register, 0x4080, 4) | ? | — | 546 | 3176 | 2630 |
| iVar17 | (register, 0x4080, 4) | ? | — | 3175 | 3176 | 1 |
| iVar17 | (register, 0x4080, 4) | ? | — | 283 | 3176 | 2893 |
| iVar18 | (register, 0x4090, 4) | ? | — | 546 | 3200 | 2654 |
| iVar18 | (register, 0x4090, 4) | ? | — | 3199 | 3200 | 1 |
| iVar18 | (register, 0x4090, 4) | ? | — | 370 | 3200 | 2830 |
| iVar18 | (register, 0x4090, 4) | ? | — | 758 | 3297 | 2539 |
| iVar18 | (register, 0x4090, 4) | ? | — | 3296 | 3297 | 1 |
| iVar18 | (register, 0x4090, 4) | ? | — | 673 | 3297 | 2624 |
| iVar15 | (unique, 0x3b200, 4) | ? | — | 954 | 2114 | 1160 |
| iVar15 | (unique, 0x3b200, 4) | ? | — | 940 | 2114 | 1174 |
| iVar15 | (unique, 0x48f00, 4) | ? | — | 168 | 1871 | 1703 |
| iVar15 | (register, 0x4068, 4) | ? | — | 879 | 2114 | 1235 |
| iVar16 | (unique, 0x48f00, 4) | ? | — | 90 | 289 | 199 |
| iVar16 | (unique, 0x79a00, 4) | ? | — | 289 | 465 | 176 |
| iVar16 | (unique, 0x79a00, 4) | ? | — | 1153 | 1163 | 10 |
| iVar16 | (register, 0x4078, 4) | ? | — | 824 | 3275 | 2451 |
| iVar16 | (register, 0x4078, 4) | ? | — | 1859 | 3275 | 1416 |
| iVar16 | (register, 0x4078, 4) | ? | — | 3274 | 3275 | 1 |
| dVar21 | (register, 0x50a0, 8) | ? | — | 871 | 881 | 10 |
| dVar21 | (register, 0x50a0, 8) | ? | — | 923 | 3974 | 3051 |
| dVar21 | (register, 0x50a0, 8) | ? | — | 971 | 3975 | 3004 |
| dVar21 | (register, 0x50a0, 8) | ? | — | 1053 | 3977 | 2924 |
| dVar21 | (register, 0x50a0, 8) | ? | — | 1121 | 3978 | 2857 |
| dVar22 | (register, 0x50c0, 8) | ? | — | 885 | 979 | 94 |
| dVar19 | (register, 0x5000, 8) | ? | — | 261 | 3965 | 3704 |
| dVar19 | (register, 0x5000, 8) | ? | — | 348 | 3966 | 3618 |
| dVar19 | (register, 0x5000, 8) | ? | — | 433 | 3967 | 3534 |
| dVar19 | (register, 0x5000, 8) | ? | — | 518 | 3968 | 3450 |
| dVar19 | (register, 0x5000, 8) | ? | — | 1837 | 3969 | 2132 |
| dVar19 | (register, 0x5000, 8) | ? | — | 651 | 3970 | 3319 |
| dVar19 | (register, 0x5000, 8) | ? | — | 734 | 3971 | 3237 |
| dVar19 | (register, 0x5000, 8) | ? | — | 1748 | 3972 | 2224 |
| dVar19 | (register, 0x5000, 8) | ? | — | 1638 | 3985 | 2347 |
| dVar19 | (register, 0x5060, 8) | ? | — | 1413 | 3982 | 2569 |
| dVar19 | (register, 0x5060, 8) | ? | — | 1485 | 3983 | 2498 |
| dVar19 | (register, 0x5060, 8) | ? | — | 1557 | 3984 | 2427 |
| dVar19 | (register, 0x5080, 8) | ? | — | 824 | 1172 | 348 |
| dVar19 | (register, 0x5080, 8) | ? | — | 1198 | 3979 | 2781 |
| dVar19 | (register, 0x5080, 8) | ? | — | 1268 | 3980 | 2712 |
| dVar19 | (register, 0x5080, 8) | ? | — | 1336 | 3981 | 2645 |
| dVar19 | (register, 0x50a0, 8) | ? | — | 814 | 820 | 6 |
| dVar20 | (register, 0x5060, 8) | ? | — | 867 | 1387 | 520 |
| dVar20 | (register, 0x50a0, 8) | ? | — | 855 | 3973 | 3118 |
| XYZ | (register, 0x4000, 8) | ? | — | 1667 | 3813 | 2146 |
| xy | (register, 0x4008, 8) | ? | — | 1682 | 3811 | 2129 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 15 | 3976 | 3961 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 75 | 200 | 125 |
| iVar5 | (unique, 0x23d00, 4) | ? | — | 992 | 1603 | 611 |
| iVar5 | (unique, 0x3d300, 4) | ? | — | 992 | 2118 | 1126 |
| iVar5 | (unique, 0x3d300, 4) | ? | — | 985 | 2118 | 1133 |
| iVar5 | (unique, 0x3d300, 4) | ? | — | 987 | 2118 | 1131 |
| iVar5 | (unique, 0x79a00, 4) | ? | — | 200 | 380 | 180 |
| iVar5 | (unique, 0x79a00, 4) | ? | — | 459 | 602 | 143 |
| iVar6 | (unique, 0x79a00, 4) | ? | — | 287 | 681 | 394 |
| uVar3 | (unique, 0x48f00, 4) | ? | — | 114 | 459 | 345 |
| uVar4 | (unique, 0x48f00, 4) | ? | — | 153 | 459 | 306 |
| bVar9 | (register, 0x103, 1) | ? | — | 889 | 2363 | 1474 |
| bVar9 | (register, 0x103, 1) | ? | — | 849 | 2363 | 1514 |
| bVar9 | (register, 0x103, 1) | ? | — | 854 | 2363 | 1509 |
| bVar9 | (register, 0x103, 1) | ? | — | 862 | 2363 | 1501 |
| bVar9 | (register, 0x103, 1) | ? | — | 935 | 2360 | 1425 |
| bVar9 | (register, 0x103, 1) | ? | — | 917 | 2360 | 1443 |
| bVar9 | (register, 0x103, 1) | ? | — | 922 | 2360 | 1438 |
| bVar9 | (register, 0x103, 1) | ? | — | 930 | 2360 | 1430 |
| bVar9 | (register, 0x103, 1) | ? | — | 982 | 2358 | 1376 |
| bVar9 | (register, 0x103, 1) | ? | — | 965 | 2358 | 1393 |
| bVar9 | (register, 0x103, 1) | ? | — | 970 | 2358 | 1388 |
| bVar9 | (register, 0x103, 1) | ? | — | 978 | 2358 | 1380 |
| iVar10 | (register, 0x4000, 4) | ? | — | 542 | 3246 | 2704 |
| iVar10 | (register, 0x4000, 4) | ? | — | 3245 | 3246 | 1 |
| iVar10 | (register, 0x4000, 4) | ? | — | 540 | 3246 | 2706 |
| bVar7 | (register, 0x100, 1) | ? | — | 889 | 2180 | 1291 |
| bVar7 | (register, 0x100, 1) | ? | — | 843 | 2180 | 1337 |
| bVar7 | (register, 0x100, 1) | ? | — | 851 | 2180 | 1329 |
| bVar7 | (register, 0x100, 1) | ? | — | 859 | 2180 | 1321 |
| bVar7 | (register, 0x100, 1) | ? | — | 935 | 2177 | 1242 |
| bVar7 | (register, 0x100, 1) | ? | — | 911 | 2177 | 1266 |
| bVar7 | (register, 0x100, 1) | ? | — | 919 | 2177 | 1258 |
| bVar7 | (register, 0x100, 1) | ? | — | 927 | 2177 | 1250 |
| bVar7 | (register, 0x100, 1) | ? | — | 982 | 2175 | 1193 |
| bVar7 | (register, 0x100, 1) | ? | — | 959 | 2175 | 1216 |
| bVar7 | (register, 0x100, 1) | ? | — | 967 | 2175 | 1208 |
| bVar7 | (register, 0x100, 1) | ? | — | 975 | 2175 | 1200 |
| bVar8 | (register, 0x101, 1) | ? | — | 2241 | 3687 | 1446 |
| bVar8 | (register, 0x101, 1) | ? | — | 845 | 2241 | 1396 |
| bVar8 | (register, 0x101, 1) | ? | — | 852 | 2241 | 1389 |
| bVar8 | (register, 0x101, 1) | ? | — | 860 | 2241 | 1381 |
| bVar8 | (register, 0x101, 1) | ? | — | 2238 | 3697 | 1459 |
| bVar8 | (register, 0x101, 1) | ? | — | 913 | 2238 | 1325 |
| bVar8 | (register, 0x101, 1) | ? | — | 920 | 2238 | 1318 |
| bVar8 | (register, 0x101, 1) | ? | — | 928 | 2238 | 1310 |
| bVar8 | (register, 0x101, 1) | ? | — | 2236 | 3706 | 1470 |
| bVar8 | (register, 0x101, 1) | ? | — | 961 | 2236 | 1275 |
| bVar8 | (register, 0x101, 1) | ? | — | 968 | 2236 | 1268 |
| bVar8 | (register, 0x101, 1) | ? | — | 976 | 2236 | 1260 |
| iVar13 | (unique, 0x3b200, 4) | ? | — | 954 | 2117 | 1163 |
| iVar13 | (unique, 0x3b200, 4) | ? | — | 894 | 2117 | 1223 |
| iVar13 | (unique, 0x48f00, 4) | ? | — | 129 | 374 | 245 |
| iVar13 | (unique, 0x79a00, 4) | ? | — | 374 | 685 | 311 |
| iVar13 | (register, 0x4058, 4) | ? | — | 818 | 2117 | 1299 |
| iVar14 | (unique, 0x48f00, 4) | ? | — | 51 | 202 | 151 |
| iVar14 | (unique, 0x79a00, 4) | ? | — | 202 | 598 | 396 |
| iVar14 | (unique, 0x79a00, 4) | ? | — | 1368 | 1378 | 10 |
| iVar14 | (unique, 0x79a00, 4) | ? | — | 1589 | 1599 | 10 |
| iVar14 | (register, 0x4000, 4) | ? | — | 1667 | 3831 | 2164 |
| iVar14 | (register, 0x4000, 4) | ? | — | 1682 | 1688 | 6 |
| iVar14 | (register, 0x4060, 4) | ? | — | 758 | 3317 | 2559 |
| iVar14 | (register, 0x4060, 4) | ? | — | 3316 | 3317 | 1 |
| iVar14 | (register, 0x4060, 4) | ? | — | 756 | 3317 | 2561 |
| iVar14 | (register, 0x4060, 4) | ? | — | 867 | 3339 | 2472 |
| iVar14 | (register, 0x4060, 4) | ? | — | 1770 | 3339 | 1569 |
| iVar14 | (register, 0x4060, 4) | ? | — | 3338 | 3339 | 1 |
| iVar11 | (register, 0x4020, 4) | ? | — | 542 | 3224 | 2682 |
| iVar11 | (register, 0x4020, 4) | ? | — | 3223 | 3224 | 1 |
| iVar11 | (register, 0x4020, 4) | ? | — | 455 | 3224 | 2769 |
| pVar12 | (unique, 0x10000236, 4) | ? | — | 3124 | 3776 | 652 |
| pVar12 | (unique, 0x1000023a, 4) | ? | — | 3399 | 3777 | 378 |
| pVar12 | (unique, 0x1000023e, 4) | ? | — | 3422 | 3778 | 356 |
| pVar12 | (unique, 0x10000242, 4) | ? | — | 3438 | 3779 | 341 |
| pVar12 | (unique, 0x10000246, 4) | ? | — | 3454 | 3780 | 326 |
| pVar12 | (unique, 0x1000024a, 4) | ? | — | 3477 | 3781 | 304 |
| pVar12 | (unique, 0x1000024e, 4) | ? | — | 3493 | 3782 | 289 |
| pVar12 | (unique, 0x10000252, 4) | ? | — | 3513 | 3783 | 270 |
| pVar12 | (unique, 0x10000256, 4) | ? | — | 3540 | 3784 | 244 |
| pVar12 | (register, 0x4048, 4) | ? | — | 1665 | 3540 | 1875 |
| pVar12 | (register, 0x4048, 4) | ? | — | 1654 | 3540 | 1886 |
| pVar12 | (register, 0x4050, 4) | ? | — | 1072 | 3124 | 2052 |
| pVar12 | (register, 0x4050, 4) | ? | — | 1069 | 3124 | 2055 |
| pVar12 | (register, 0x4050, 4) | ? | — | 1140 | 3399 | 2259 |
| pVar12 | (register, 0x4050, 4) | ? | — | 1137 | 3399 | 2262 |
| pVar12 | (register, 0x4050, 4) | ? | — | 1217 | 3422 | 2205 |
| pVar12 | (register, 0x4050, 4) | ? | — | 1214 | 3422 | 2208 |
| pVar12 | (register, 0x4050, 4) | ? | — | 1287 | 3438 | 2151 |
| pVar12 | (register, 0x4050, 4) | ? | — | 1284 | 3438 | 2154 |
| pVar12 | (register, 0x4050, 4) | ? | — | 1355 | 3454 | 2099 |
| pVar12 | (register, 0x4050, 4) | ? | — | 1352 | 3454 | 2102 |
| pVar12 | (register, 0x4050, 4) | ? | — | 1432 | 3477 | 2045 |
| pVar12 | (register, 0x4050, 4) | ? | — | 1429 | 3477 | 2048 |
| pVar12 | (register, 0x4050, 4) | ? | — | 1504 | 3493 | 1989 |
| pVar12 | (register, 0x4050, 4) | ? | — | 1501 | 3493 | 1992 |
| pVar12 | (register, 0x4050, 4) | ? | — | 1576 | 3513 | 1937 |
| pVar12 | (register, 0x4050, 4) | ? | — | 1573 | 3513 | 1940 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| XYZ | png_XYZ * | 1 |
| xy | png_xy * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar10 | int | (register, 0x4000, 4) |
| iVar10 | int | (register, 0x4000, 4) |
| iVar10 | int | (register, 0x4000, 4) |
| iVar14 | int | (register, 0x4000, 4) |
| iVar14 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar17 | (register, 0x4080, 4) | 0x38ca0c | INT_SUB@0x38cb20 |
| iVar18 | (register, 0x4090, 4) | 0x38ca68 | INT_SUB@0x38cb20 |
| iVar18 | (register, 0x4090, 4) | 0x38cbf0 | INT_SUB@0x38cc44 |
| iVar15 | (unique, 0x3b200, 4) | 0x38cd1c | INT_SUB@0x38cd24 |
| iVar16 | (register, 0x4078, 4) | 0x38cb9c | INT2FLOAT@0x38cce4, INT_NOTEQUAL@0x38cd40 |
| iVar5 | (unique, 0x3d300, 4) | 0x38cd30 | INT_ADD@0x38cd34 |
| bVar9 | (register, 0x103, 1) | 0x38ccf0 | INT_EQUAL@0x38cd0c |
| bVar9 | (register, 0x103, 1) | 0x38cd18 | INT_EQUAL@0x38cd1c |
| bVar9 | (register, 0x103, 1) | 0x38cd2c | INT_NOTEQUAL@0x38cd30 |
| iVar10 | (register, 0x4000, 4) | 0x38cb18 | INT_SUB@0x38cb18 |
| bVar7 | (register, 0x100, 1) | 0x38ccf0 | INT_EQUAL@0x38cd0c |
| bVar7 | (register, 0x100, 1) | 0x38cd18 | INT_EQUAL@0x38cd1c |
| bVar7 | (register, 0x100, 1) | 0x38cd2c | INT_NOTEQUAL@0x38cd30 |
| bVar8 | (register, 0x101, 1) | 0x38ccf0 | BOOL_NEGATE@0x38cd0c |
| bVar8 | (register, 0x101, 1) | 0x38cd18 | BOOL_NEGATE@0x38cd1c |
| bVar8 | (register, 0x101, 1) | 0x38cd2c | BOOL_OR@0x38cd30 |
| iVar13 | (unique, 0x3b200, 4) | 0x38cd0c | INT_SUB@0x38cd24 |
| iVar14 | (register, 0x4060, 4) | 0x38cc44 | INT_SUB@0x38cc44 |
| iVar14 | (register, 0x4060, 4) | 0x38ccb4 | INT2FLOAT@0x38ccf4, INT_NOTEQUAL@0x38ce10 |
| iVar11 | (register, 0x4020, 4) | 0x38cac0 | INT_SUB@0x38cb18 |
| pVar12 | (register, 0x4048, 4) | 0x38cfc4 | STORE@0x38cfcc |
| pVar12 | (register, 0x4050, 4) | 0x38cd7c | STORE@0x38cd7c |
| pVar12 | (register, 0x4050, 4) | 0x38cdc0 | STORE@0x38cdc0 |
| pVar12 | (register, 0x4050, 4) | 0x38ce0c | STORE@0x38ce0c |
| pVar12 | (register, 0x4050, 4) | 0x38ce54 | STORE@0x38ce54 |
| pVar12 | (register, 0x4050, 4) | 0x38ce98 | STORE@0x38ce98 |
| pVar12 | (register, 0x4050, 4) | 0x38cee4 | STORE@0x38cee4 |
| pVar12 | (register, 0x4050, 4) | 0x38cf2c | STORE@0x38cf2c |
| pVar12 | (register, 0x4050, 4) | 0x38cf74 | STORE@0x38cf74 |

### SSA Def-Use Graph

Nodes: 144 | Edges: 433

## Decompiler AST

Nodes: 1357 | Edges: 1356

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x38c8f4 | — |
| block_1 | BlockNode | B1 | 0x38c928 | — |
| block_2 | BlockNode | B2 | 0x38c91c | — |
| block_3 | BlockNode | B3 | 0x38c934 | — |
| block_4 | BlockNode | B4 | 0x38c91c | — |
| block_5 | BlockNode | B5 | 0x38c940 | — |
| block_6 | BlockNode | B6 | 0x38c94c | — |
| block_7 | BlockNode | B7 | 0x38c91c | — |
| block_8 | BlockNode | B8 | 0x38c958 | — |
| block_9 | BlockNode | B9 | 0x38c91c | — |
| block_10 | BlockNode | B10 | 0x38c964 | — |
| block_11 | BlockNode | B11 | 0x38c970 | — |
| block_12 | BlockNode | B12 | 0x38c91c | — |
| block_13 | BlockNode | B13 | 0x38c97c | — |
| block_14 | BlockNode | B14 | 0x38c91c | — |
| block_15 | BlockNode | B15 | 0x38c988 | — |
| block_16 | BlockNode | B16 | 0x38c994 | — |
| block_17 | BlockNode | B17 | 0x38c91c | — |
| block_18 | BlockNode | B18 | 0x38c9a4 | — |
| block_19 | BlockNode | B19 | 0x38c91c | — |
| block_20 | BlockNode | B20 | 0x38c9b0 | — |
| block_21 | BlockNode | B21 | 0x38c9c0 | — |
| block_22 | BlockNode | B22 | 0x38c9c4 | — |
| block_23 | BlockNode | B23 | 0x38c91c | — |
| block_24 | BlockNode | B24 | 0x38c9f8 | — |
| block_25 | BlockNode | B25 | 0x38c91c | — |
| block_26 | BlockNode | B26 | 0x38ca08 | — |
| block_27 | BlockNode | B27 | 0x38ca0c | — |
| block_28 | BlockNode | B28 | 0x38ca1c | — |
| block_29 | BlockNode | B29 | 0x38ca20 | — |
| block_30 | BlockNode | B30 | 0x38c91c | — |
| block_31 | BlockNode | B31 | 0x38ca54 | — |
| block_32 | BlockNode | B32 | 0x38c91c | — |
| block_33 | BlockNode | B33 | 0x38ca64 | — |
| block_34 | BlockNode | B34 | 0x38ca68 | — |
| block_35 | BlockNode | B35 | 0x38ca74 | — |
| block_36 | BlockNode | B36 | 0x38ca78 | — |
| block_37 | BlockNode | B37 | 0x38c91c | — |
| block_38 | BlockNode | B38 | 0x38caac | — |
| block_39 | BlockNode | B39 | 0x38c91c | — |
| block_40 | BlockNode | B40 | 0x38cabc | — |
| block_41 | BlockNode | B41 | 0x38cac0 | — |
| block_42 | BlockNode | B42 | 0x38cacc | — |
| block_43 | BlockNode | B43 | 0x38cad0 | — |
| block_44 | BlockNode | B44 | 0x38c91c | — |
| block_45 | BlockNode | B45 | 0x38cb04 | — |
| block_46 | BlockNode | B46 | 0x38c91c | — |
| block_47 | BlockNode | B47 | 0x38cb14 | — |
| block_48 | BlockNode | B48 | 0x38cb18 | — |
| block_49 | BlockNode | B49 | 0x38cb20 | — |
| block_50 | BlockNode | B50 | 0x38cb4c | — |
| block_51 | BlockNode | B51 | 0x38c91c | — |
| block_52 | BlockNode | B52 | 0x38cb80 | — |
| block_53 | BlockNode | B53 | 0x38c91c | — |
| block_54 | BlockNode | B54 | 0x38cb90 | — |
| block_55 | BlockNode | B55 | 0x38c918 | — |
| block_56 | BlockNode | B56 | 0x38cb3c | — |
| block_57 | BlockNode | B57 | 0x38c918 | — |
| block_58 | BlockNode | B58 | 0x38cb9c | — |
| block_59 | BlockNode | B59 | 0x38cba4 | — |
| block_60 | BlockNode | B60 | 0x38cba8 | — |
| block_61 | BlockNode | B61 | 0x38c91c | — |
| block_62 | BlockNode | B62 | 0x38cbdc | — |
| block_63 | BlockNode | B63 | 0x38c91c | — |
| block_64 | BlockNode | B64 | 0x38cbec | — |
| block_65 | BlockNode | B65 | 0x38cbf0 | — |
| block_66 | BlockNode | B66 | 0x38cbf8 | — |
| block_67 | BlockNode | B67 | 0x38cbfc | — |
| block_68 | BlockNode | B68 | 0x38c91c | — |
| block_69 | BlockNode | B69 | 0x38cc30 | — |
| block_70 | BlockNode | B70 | 0x38c91c | — |
| block_71 | BlockNode | B71 | 0x38cc40 | — |
| block_72 | BlockNode | B72 | 0x38cc44 | — |
| block_73 | BlockNode | B73 | 0x38cc4c | — |
| block_74 | BlockNode | B74 | 0x38cc64 | — |
| block_75 | BlockNode | B75 | 0x38c91c | — |
| block_76 | BlockNode | B76 | 0x38cc98 | — |
| block_77 | BlockNode | B77 | 0x38c91c | — |
| block_78 | BlockNode | B78 | 0x38cca8 | — |
| block_79 | BlockNode | B79 | 0x38c918 | — |
| block_80 | BlockNode | B80 | 0x38cc54 | — |
| block_81 | BlockNode | B81 | 0x38c918 | — |
| block_82 | BlockNode | B82 | 0x38ccb4 | — |
| block_83 | BlockNode | B83 | 0x38ccec | — |
| block_84 | BlockNode | B84 | 0x38ccec | — |
| block_85 | BlockNode | B85 | 0x38ccf0 | — |
| block_86 | BlockNode | B86 | 0x38cd0c | — |
| block_87 | BlockNode | B87 | 0x38cd0c | — |
| block_88 | BlockNode | B88 | 0x38cd14 | — |
| block_89 | BlockNode | B89 | 0x38cd14 | — |
| block_90 | BlockNode | B90 | 0x38cd18 | — |
| block_91 | BlockNode | B91 | 0x38cd1c | — |
| block_92 | BlockNode | B92 | 0x38cd1c | — |
| block_93 | BlockNode | B93 | 0x38cd28 | — |
| block_94 | BlockNode | B94 | 0x38cd28 | — |
| block_95 | BlockNode | B95 | 0x38cd2c | — |
| block_96 | BlockNode | B96 | 0x38cd30 | — |
| block_97 | BlockNode | B97 | 0x38cd30 | — |
| block_98 | BlockNode | B98 | 0x38cd40 | — |
| block_99 | BlockNode | B99 | 0x38cd44 | — |
| block_100 | BlockNode | B100 | 0x38cd48 | — |
| block_101 | BlockNode | B101 | 0x38c91c | — |
| block_102 | BlockNode | B102 | 0x38cd70 | — |
| block_103 | BlockNode | B103 | 0x38c91c | — |
| block_104 | BlockNode | B104 | 0x38cd78 | — |
| block_105 | BlockNode | B105 | 0x38cd7c | — |
| block_106 | BlockNode | B106 | 0x38cd8c | — |
| block_107 | BlockNode | B107 | 0x38c91c | — |
| block_108 | BlockNode | B108 | 0x38cdb4 | — |
| block_109 | BlockNode | B109 | 0x38c91c | — |
| block_110 | BlockNode | B110 | 0x38cdbc | — |
| block_111 | BlockNode | B111 | 0x38cdc0 | — |
| block_112 | BlockNode | B112 | 0x38cdd8 | — |
| block_113 | BlockNode | B113 | 0x38c91c | — |
| block_114 | BlockNode | B114 | 0x38ce00 | — |
| block_115 | BlockNode | B115 | 0x38c91c | — |
| block_116 | BlockNode | B116 | 0x38ce08 | — |
| block_117 | BlockNode | B117 | 0x38ce0c | — |
| block_118 | BlockNode | B118 | 0x38ce14 | — |
| block_119 | BlockNode | B119 | 0x38ce20 | — |
| block_120 | BlockNode | B120 | 0x38c91c | — |
| block_121 | BlockNode | B121 | 0x38ce48 | — |
| block_122 | BlockNode | B122 | 0x38c91c | — |
| block_123 | BlockNode | B123 | 0x38ce50 | — |
| block_124 | BlockNode | B124 | 0x38ce54 | — |
| block_125 | BlockNode | B125 | 0x38ce64 | — |
| block_126 | BlockNode | B126 | 0x38c91c | — |
| block_127 | BlockNode | B127 | 0x38ce8c | — |
| block_128 | BlockNode | B128 | 0x38c91c | — |
| block_129 | BlockNode | B129 | 0x38ce94 | — |
| block_130 | BlockNode | B130 | 0x38ce98 | — |
| block_131 | BlockNode | B131 | 0x38ceb0 | — |
| block_132 | BlockNode | B132 | 0x38c91c | — |
| block_133 | BlockNode | B133 | 0x38ced8 | — |
| block_134 | BlockNode | B134 | 0x38c91c | — |
| block_135 | BlockNode | B135 | 0x38cee0 | — |
| block_136 | BlockNode | B136 | 0x38cee4 | — |
| block_137 | BlockNode | B137 | 0x38cef4 | — |
| block_138 | BlockNode | B138 | 0x38c91c | — |
| block_139 | BlockNode | B139 | 0x38cf20 | — |
| block_140 | BlockNode | B140 | 0x38c91c | — |
| block_141 | BlockNode | B141 | 0x38cf28 | — |
| block_142 | BlockNode | B142 | 0x38cf2c | — |
| block_143 | BlockNode | B143 | 0x38cf3c | — |
| block_144 | BlockNode | B144 | 0x38c91c | — |
| block_145 | BlockNode | B145 | 0x38cf68 | — |
| block_146 | BlockNode | B146 | 0x38c91c | — |
| block_147 | BlockNode | B147 | 0x38cf70 | — |
| block_148 | BlockNode | B148 | 0x38cf74 | — |
| block_149 | BlockNode | B149 | 0x38cf8c | — |
| block_150 | BlockNode | B150 | 0x38c91c | — |
| block_151 | BlockNode | B151 | 0x38cfb8 | — |
| block_152 | BlockNode | B152 | 0x38c91c | — |
| block_153 | BlockNode | B153 | 0x38cfc0 | — |
| block_154 | BlockNode | B154 | 0x38cfc4 | — |
| block_155 | BlockNode | B155 | 0x38c91c | — |
| block_156 | BlockNode | B156 | 0x38c91c | — |
| block_157 | BlockNode | B157 | 0x38c918 | — |
| stmt_0 | StmtNode | load | 0x38c900 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000025a, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x38c900 | 1 |
| expr_3 | ExprNode | (unique, 0x1000025a, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x38c914 | 2 |
| expr_5 | ExprNode | (unique, 0x2000, 1) (unique, 0x48f00, 4), (const, 0x186a1, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x38c914 | 3 |
| expr_7 | ExprNode | None (ram, 0x38c928, 1), (unique, 0x2000, 1) | — | — |
| stmt_8 | StmtNode | return | 0x38c924 | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x38c924 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x38c924 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_14 | StmtNode | return | 0x38c924 | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x38c924 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_18 | StmtNode | return | 0x38c924 | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x38c924 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_22 | StmtNode | return | 0x38c924 | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x38c924 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_26 | StmtNode | return | 0x38c924 | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x38c924 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_30 | StmtNode | return | 0x38c924 | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x38c924 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_34 | StmtNode | return | 0x38c924 | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x38c924 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_38 | StmtNode | return | 0x38c924 | 19 |
| expr_39 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x38c924 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_42 | StmtNode | return | 0x38c924 | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x38c924 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_46 | StmtNode | return | 0x38c924 | 23 |
| expr_47 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x38c924 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_50 | StmtNode | return | 0x38c924 | 25 |
| expr_51 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x38c924 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_54 | StmtNode | return | 0x38c924 | 27 |
| expr_55 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x38c924 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_58 | StmtNode | return | 0x38c924 | 29 |
| expr_59 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x38c924 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_62 | StmtNode | return | 0x38c924 | 31 |
| expr_63 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x38c924 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_66 | StmtNode | return | 0x38c924 | 33 |
| expr_67 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x38c924 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_70 | StmtNode | return | 0x38c924 | 35 |
| expr_71 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x38c924 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_74 | StmtNode | return | 0x38c924 | 37 |
| expr_75 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x38c924 | 38 |
| expr_77 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_78 | StmtNode | return | 0x38c924 | 39 |
| expr_79 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x38c924 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_82 | StmtNode | return | 0x38c924 | 41 |
| expr_83 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x38c924 | 42 |
| expr_85 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_86 | StmtNode | return | 0x38c924 | 43 |
| expr_87 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x38c924 | 44 |
| expr_89 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_90 | StmtNode | return | 0x38c924 | 45 |
| expr_91 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x38c924 | 46 |
| expr_93 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_94 | StmtNode | return | 0x38c924 | 47 |
| expr_95 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x38c924 | 48 |
| expr_97 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_98 | StmtNode | return | 0x38c924 | 49 |
| expr_99 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x38c924 | 50 |
| expr_101 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_102 | StmtNode | return | 0x38c924 | 51 |
| expr_103 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x38c924 | 52 |
| expr_105 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_106 | StmtNode | return | 0x38c924 | 53 |
| expr_107 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x38c924 | 54 |
| expr_109 | ExprNode | (register, 0x4000, 4) (const, 0x2, 4) | — | — |
| stmt_110 | StmtNode | return | 0x38c924 | 55 |
| expr_111 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x38c924 | 56 |
| expr_113 | ExprNode | (register, 0x4000, 4) (const, 0x2, 4) | — | — |
| stmt_114 | StmtNode | return | 0x38c924 | 57 |
| expr_115 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x38c924 | 58 |
| expr_117 | ExprNode | (register, 0x4000, 4) (const, 0x2, 4) | — | — |
| stmt_118 | StmtNode | return | 0x38c924 | 59 |
| expr_119 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x38c924 | 60 |
| expr_121 | ExprNode | (register, 0x4000, 4) (const, 0x2, 4) | — | — |
| stmt_122 | StmtNode | return | 0x38c924 | 61 |
| expr_123 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x38c924 | 62 |
| expr_125 | ExprNode | (register, 0x4000, 4) (const, 0x2, 4) | — | — |
| stmt_126 | StmtNode | return | 0x38c924 | 63 |
| expr_127 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x38c924 | 64 |
| expr_129 | ExprNode | (register, 0x4000, 4) (const, 0x2, 4) | — | — |
| stmt_130 | StmtNode | return | 0x38c924 | 65 |
| expr_131 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x38c924 | 66 |
| expr_133 | ExprNode | (register, 0x4000, 4) (const, 0x2, 4) | — | — |
| stmt_134 | StmtNode | return | 0x38c924 | 67 |
| expr_135 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x38c924 | 68 |
| expr_137 | ExprNode | (register, 0x4000, 4) (const, 0x2, 4) | — | — |
| stmt_138 | StmtNode | return | 0x38c924 | 69 |
| expr_139 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x38c924 | 70 |
| expr_141 | ExprNode | (register, 0x4000, 4) (const, 0x2, 4) | — | — |
| stmt_142 | StmtNode | return | 0x38c924 | 71 |
| expr_143 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x38c924 | 72 |
| expr_145 | ExprNode | (register, 0x4000, 4) (const, 0x2, 4) | — | — |
| stmt_146 | StmtNode | return | 0x38c924 | 73 |
| expr_147 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x38c924 | 74 |
| expr_149 | ExprNode | (register, 0x4000, 4) (const, 0x2, 4) | — | — |
| stmt_150 | StmtNode | return | 0x38c924 | 75 |
| expr_151 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x38c924 | 76 |
| expr_153 | ExprNode | (register, 0x4000, 4) (const, 0x2, 4) | — | — |
| stmt_154 | StmtNode | return | 0x38c924 | 77 |
| expr_155 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x38c924 | 78 |
| expr_157 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_158 | StmtNode | return | 0x38c924 | 79 |
| expr_159 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x38c924 | 80 |
| expr_161 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_162 | StmtNode | return | 0x38c924 | 81 |
| expr_163 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x38c924 | 82 |
| expr_165 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_166 | StmtNode | return | 0x38c924 | 83 |
| expr_167 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x38c924 | 84 |
| expr_169 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_170 | StmtNode | return | 0x38c924 | 85 |
| expr_171 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x38c924 | 86 |
| expr_173 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_174 | StmtNode | return | 0x38c924 | 87 |
| expr_175 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x38c924 | 88 |
| expr_177 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_178 | StmtNode | return | 0x38c924 | 89 |
| expr_179 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x38c924 | 90 |
| expr_181 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_182 | StmtNode | return | 0x38c924 | 91 |
| expr_183 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x38c924 | 92 |
| expr_185 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_186 | StmtNode | return | 0x38c924 | 93 |
| expr_187 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x38c924 | 94 |
| expr_189 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_190 | StmtNode | return | 0x38c924 | 95 |
| expr_191 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x38c924 | 96 |
| expr_193 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_194 | StmtNode | return | 0x38c924 | 97 |
| expr_195 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x38c924 | 98 |
| expr_197 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_198 | StmtNode | return | 0x38c924 | 99 |
| expr_199 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x38c924 | 100 |
| expr_201 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_202 | StmtNode | return | 0x38c924 | 101 |
| expr_203 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_204 | StmtNode | load | 0x38c928 | 102 |
| expr_205 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x38c928 | 103 |
| expr_207 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x38c930 | 104 |
| expr_209 | ExprNode | (unique, 0x30c00, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_210 | StmtNode | branch | 0x38c930 | 105 |
| expr_211 | ExprNode | None (ram, 0x38c91c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x38c934 | 106 |
| expr_213 | ExprNode | (unique, 0x79a00, 4) (const, 0x186a0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x38c93c | 107 |
| expr_215 | ExprNode | (unique, 0x2800, 1) (unique, 0x10000350, 4), (unique, 0x48f00, 4) | — | — |
| stmt_216 | StmtNode | branch | 0x38c93c | 108 |
| expr_217 | ExprNode | None (ram, 0x38c91c, 1), (unique, 0x2800, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x38c93c | 109 |
| expr_219 | ExprNode | (unique, 0x10000350, 4) (unique, 0x79a00, 4) | — | — |
| stmt_220 | StmtNode | load | 0x38c940 | 110 |
| expr_221 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x38c940 | 111 |
| expr_223 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x38c948 | 112 |
| expr_225 | ExprNode | (unique, 0x1d00, 1) (unique, 0x48f00, 4), (const, 0x186a1, 4) | — | — |
| stmt_226 | StmtNode | branch | 0x38c948 | 113 |
| expr_227 | ExprNode | None (ram, 0x38c918, 1), (unique, 0x1d00, 1) | — | — |
| stmt_228 | StmtNode | load | 0x38c94c | 114 |
| expr_229 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x38c94c | 115 |
| expr_231 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0xc, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x38c954 | 116 |
| expr_233 | ExprNode | (unique, 0x30c00, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_234 | StmtNode | branch | 0x38c954 | 117 |
| expr_235 | ExprNode | None (ram, 0x38c91c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x38c958 | 118 |
| expr_237 | ExprNode | (unique, 0x79a00, 4) (const, 0x186a0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x38c960 | 119 |
| expr_239 | ExprNode | (unique, 0x2800, 1) (unique, 0x10000354, 4), (unique, 0x48f00, 4) | — | — |
| stmt_240 | StmtNode | branch | 0x38c960 | 120 |
| expr_241 | ExprNode | None (ram, 0x38c91c, 1), (unique, 0x2800, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x38c960 | 121 |
| expr_243 | ExprNode | (unique, 0x10000354, 4) (unique, 0x79a00, 4) | — | — |
| stmt_244 | StmtNode | load | 0x38c964 | 122 |
| expr_245 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x38c964 | 123 |
| expr_247 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x38c96c | 124 |
| expr_249 | ExprNode | (unique, 0x1d00, 1) (unique, 0x48f00, 4), (const, 0x186a1, 4) | — | — |
| stmt_250 | StmtNode | branch | 0x38c96c | 125 |
| expr_251 | ExprNode | None (ram, 0x38c918, 1), (unique, 0x1d00, 1) | — | — |
| stmt_252 | StmtNode | load | 0x38c970 | 126 |
| expr_253 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x38c970 | 127 |
| expr_255 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x14, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x38c978 | 128 |
| expr_257 | ExprNode | (unique, 0x30c00, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_258 | StmtNode | branch | 0x38c978 | 129 |
| expr_259 | ExprNode | None (ram, 0x38c91c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x38c97c | 130 |
| expr_261 | ExprNode | (unique, 0x79a00, 4) (const, 0x186a0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x38c984 | 131 |
| expr_263 | ExprNode | (unique, 0x2800, 1) (unique, 0x10000358, 4), (unique, 0x48f00, 4) | — | — |
| stmt_264 | StmtNode | branch | 0x38c984 | 132 |
| expr_265 | ExprNode | None (ram, 0x38c91c, 1), (unique, 0x2800, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x38c984 | 133 |
| expr_267 | ExprNode | (unique, 0x10000358, 4) (unique, 0x79a00, 4) | — | — |
| stmt_268 | StmtNode | load | 0x38c988 | 134 |
| expr_269 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x38c988 | 135 |
| expr_271 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x18, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x38c990 | 136 |
| expr_273 | ExprNode | (unique, 0x1d00, 1) (unique, 0x48f00, 4), (const, 0x186a1, 4) | — | — |
| stmt_274 | StmtNode | branch | 0x38c990 | 137 |
| expr_275 | ExprNode | None (ram, 0x38c918, 1), (unique, 0x1d00, 1) | — | — |
| stmt_276 | StmtNode | load | 0x38c994 | 138 |
| expr_277 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x38c994 | 139 |
| expr_279 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x1c, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x38c9a0 | 140 |
| expr_281 | ExprNode | (unique, 0x2400, 1) (unique, 0x48f00, 4), (const, 0x5, 4) | — | — |
| stmt_282 | StmtNode | branch | 0x38c9a0 | 141 |
| expr_283 | ExprNode | None (ram, 0x38c91c, 1), (unique, 0x2400, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x38c9a4 | 142 |
| expr_285 | ExprNode | (unique, 0x79a00, 4) (const, 0x186a0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x38c9ac | 143 |
| expr_287 | ExprNode | (unique, 0x2800, 1) (unique, 0x1000035c, 4), (unique, 0x48f00, 4) | — | — |
| stmt_288 | StmtNode | branch | 0x38c9ac | 144 |
| expr_289 | ExprNode | None (ram, 0x38c91c, 1), (unique, 0x2800, 1) | — | — |
| stmt_290 | StmtNode | assignment | 0x38c9ac | 145 |
| expr_291 | ExprNode | (unique, 0x1000035c, 4) (unique, 0x79a00, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x38c9b0 | 146 |
| expr_293 | ExprNode | (register, 0x4080, 4) (const, 0x0, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x38c9b4 | 147 |
| expr_295 | ExprNode | (unique, 0x79a00, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x38c9b8 | 148 |
| expr_297 | ExprNode | (unique, 0x79a00, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x38c9bc | 149 |
| expr_299 | ExprNode | (unique, 0x31500, 1) (unique, 0x79a00, 4), (const, 0x0, 4) | — | — |
| stmt_300 | StmtNode | branch | 0x38c9bc | 150 |
| expr_301 | ExprNode | None (ram, 0x38ca0c, 1), (unique, 0x31500, 1) | — | — |
| stmt_302 | StmtNode | assignment | 0x38c9c0 | 151 |
| expr_303 | ExprNode | (unique, 0x31500, 1) (unique, 0x79a00, 4), (const, 0x0, 4) | — | — |
| stmt_304 | StmtNode | branch | 0x38c9c0 | 152 |
| expr_305 | ExprNode | None (ram, 0x38ca0c, 1), (unique, 0x31500, 1) | — | — |
| stmt_306 | StmtNode | assignment | 0x38c9c4 | 153 |
| expr_307 | ExprNode | (register, 0x5000, 8) (unique, 0x79a00, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x38c9c8 | 154 |
| expr_309 | ExprNode | (register, 0x5020, 8) (unique, 0x79a00, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x38c9d4 | 155 |
| expr_311 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (register, 0x5020, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x38c9dc | 156 |
| expr_313 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (const, 0x401c000000000000, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x38c9e4 | 157 |
| expr_315 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (const, 0x3fe0000000000000, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x38c9e8 | 158 |
| expr_317 | ExprNode | (unique, 0x10000360, 8) (register, 0x5000, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x38c9e8 | 159 |
| expr_319 | ExprNode | (register, 0x5000, 8) (unique, 0x10000360, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x38c9f4 | 160 |
| expr_321 | ExprNode | (unique, 0x2800, 1) (const, 0x41dfffffffc00000, 8), (register, 0x5000, 8) | — | — |
| stmt_322 | StmtNode | branch | 0x38c9f4 | 161 |
| expr_323 | ExprNode | None (ram, 0x38c91c, 1), (unique, 0x2800, 1) | — | — |
| stmt_324 | StmtNode | assignment | 0x38ca00 | 162 |
| expr_325 | ExprNode | (register, 0x100, 1) (register, 0x5000, 8), (const, 0xc1e0000000000000, 8) | — | — |
| stmt_326 | StmtNode | branch | 0x38ca04 | 163 |
| expr_327 | ExprNode | None (ram, 0x38c91c, 1), (register, 0x100, 1) | — | — |
| stmt_328 | StmtNode | assignment | 0x38ca08 | 164 |
| expr_329 | ExprNode | (register, 0x4080, 4) (register, 0x5000, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x38ca0c | 165 |
| expr_331 | ExprNode | (register, 0x4080, 4) (register, 0x4080, 4), (register, 0x4080, 4), (register... | — | — |
| stmt_332 | StmtNode | assignment | 0x38ca0c | 166 |
| expr_333 | ExprNode | (register, 0x4090, 4) (const, 0x0, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x38ca10 | 167 |
| expr_335 | ExprNode | (unique, 0x79a00, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x38ca14 | 168 |
| expr_337 | ExprNode | (unique, 0x79a00, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x38ca18 | 169 |
| expr_339 | ExprNode | (unique, 0x31500, 1) (unique, 0x79a00, 4), (const, 0x0, 4) | — | — |
| stmt_340 | StmtNode | branch | 0x38ca18 | 170 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x38c900 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000025a, 8) | exact |
| 1 | 0x38c900 | (unique, 0x1000025a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000025a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 2 | 0x38c914 | (unique, 0x2000, 1) = int_less((unique, 0x48f00, 4), (const, 0x186a1, 4)) | (unique, 0x2000, 1) | (unique, 0x48f00, 4), (const, 0x186a1, 4) | inferred |
| 3 | 0x38c914 | if ((unique, 0x2000, 1)) goto (ram, 0x38c928, 1) |  | (ram, 0x38c928, 1), (unique, 0x2000, 1) | inferred |
| 4 | 0x38c924 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 5 | 0x38c924 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 6 | 0x38c924 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 7 | 0x38c924 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 8 | 0x38c924 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 9 | 0x38c924 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 10 | 0x38c924 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 11 | 0x38c924 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 12 | 0x38c924 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 13 | 0x38c924 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 14 | 0x38c924 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 15 | 0x38c924 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 16 | 0x38c924 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 17 | 0x38c924 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 18 | 0x38c924 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 19 | 0x38c924 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 20 | 0x38c924 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 21 | 0x38c924 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 22 | 0x38c924 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 23 | 0x38c924 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 24 | 0x38c924 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 25 | 0x38c924 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 26 | 0x38c924 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 27 | 0x38c924 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 28 | 0x38c924 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 29 | 0x38c924 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 30 | 0x38c924 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 31 | 0x38c924 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 32 | 0x38c924 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 33 | 0x38c924 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 34 | 0x38c924 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 35 | 0x38c924 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 36 | 0x38c924 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 37 | 0x38c924 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 38 | 0x38c924 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 39 | 0x38c924 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 40 | 0x38c924 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 41 | 0x38c924 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 42 | 0x38c924 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 43 | 0x38c924 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 44 | 0x38c924 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 45 | 0x38c924 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 46 | 0x38c924 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 47 | 0x38c924 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 48 | 0x38c924 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 49 | 0x38c924 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 50 | 0x38c924 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 51 | 0x38c924 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 52 | 0x38c924 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 53 | 0x38c924 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 54 | 0x38c924 | (register, 0x4000, 4) = copy((const, 0x2, 4)) | (register, 0x4000, 4) | (const, 0x2, 4) | inferred |
| 55 | 0x38c924 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 56 | 0x38c924 | (register, 0x4000, 4) = copy((const, 0x2, 4)) | (register, 0x4000, 4) | (const, 0x2, 4) | inferred |
| 57 | 0x38c924 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 58 | 0x38c924 | (register, 0x4000, 4) = copy((const, 0x2, 4)) | (register, 0x4000, 4) | (const, 0x2, 4) | inferred |
| 59 | 0x38c924 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 60 | 0x38c924 | (register, 0x4000, 4) = copy((const, 0x2, 4)) | (register, 0x4000, 4) | (const, 0x2, 4) | inferred |
| 61 | 0x38c924 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 62 | 0x38c924 | (register, 0x4000, 4) = copy((const, 0x2, 4)) | (register, 0x4000, 4) | (const, 0x2, 4) | inferred |
| 63 | 0x38c924 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 64 | 0x38c924 | (register, 0x4000, 4) = copy((const, 0x2, 4)) | (register, 0x4000, 4) | (const, 0x2, 4) | inferred |
| 65 | 0x38c924 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 66 | 0x38c924 | (register, 0x4000, 4) = copy((const, 0x2, 4)) | (register, 0x4000, 4) | (const, 0x2, 4) | inferred |
| 67 | 0x38c924 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 68 | 0x38c924 | (register, 0x4000, 4) = copy((const, 0x2, 4)) | (register, 0x4000, 4) | (const, 0x2, 4) | inferred |
| 69 | 0x38c924 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 70 | 0x38c924 | (register, 0x4000, 4) = copy((const, 0x2, 4)) | (register, 0x4000, 4) | (const, 0x2, 4) | inferred |
| 71 | 0x38c924 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 72 | 0x38c924 | (register, 0x4000, 4) = copy((const, 0x2, 4)) | (register, 0x4000, 4) | (const, 0x2, 4) | inferred |
| 73 | 0x38c924 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 74 | 0x38c924 | (register, 0x4000, 4) = copy((const, 0x2, 4)) | (register, 0x4000, 4) | (const, 0x2, 4) | inferred |
| 75 | 0x38c924 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 76 | 0x38c924 | (register, 0x4000, 4) = copy((const, 0x2, 4)) | (register, 0x4000, 4) | (const, 0x2, 4) | inferred |
| 77 | 0x38c924 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 78 | 0x38c924 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 79 | 0x38c924 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 80 | 0x38c924 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 81 | 0x38c924 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 82 | 0x38c924 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 83 | 0x38c924 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 84 | 0x38c924 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 85 | 0x38c924 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 86 | 0x38c924 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 87 | 0x38c924 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 88 | 0x38c924 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 89 | 0x38c924 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 90 | 0x38c924 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 91 | 0x38c924 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 92 | 0x38c924 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 93 | 0x38c924 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 94 | 0x38c924 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 95 | 0x38c924 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 96 | 0x38c924 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 97 | 0x38c924 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 98 | 0x38c924 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 99 | 0x38c924 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 100 | 0x38c924 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 101 | 0x38c924 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 102 | 0x38c928 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 103 | 0x38c928 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 104 | 0x38c930 | (unique, 0x30c00, 1) = int_sless((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 105 | 0x38c930 | if ((unique, 0x30c00, 1)) goto (ram, 0x38c91c, 1) |  | (ram, 0x38c91c, 1), (unique, 0x30c00, 1) | inferred |
| 106 | 0x38c934 | (unique, 0x79a00, 4) = (const, 0x186a0, 4) - (unique, 0x48f00, 4) | (unique, 0x79a00, 4) | (const, 0x186a0, 4), (unique, 0x48f00, 4) | exact |
| 107 | 0x38c93c | (unique, 0x2800, 1) = int_sless((unique, 0x10000350, 4), (unique, 0x48f00, 4)) | (unique, 0x2800, 1) | (unique, 0x10000350, 4), (unique, 0x48f00, 4) | inferred |
| 108 | 0x38c93c | if ((unique, 0x2800, 1)) goto (ram, 0x38c91c, 1) |  | (ram, 0x38c91c, 1), (unique, 0x2800, 1) | inferred |
| 109 | 0x38c93c | (unique, 0x10000350, 4) = cast((unique, 0x79a00, 4)) | (unique, 0x10000350, 4) | (unique, 0x79a00, 4) | inferred |
| 110 | 0x38c940 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 111 | 0x38c940 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 112 | 0x38c948 | (unique, 0x1d00, 1) = int_less((unique, 0x48f00, 4), (const, 0x186a1, 4)) | (unique, 0x1d00, 1) | (unique, 0x48f00, 4), (const, 0x186a1, 4) | inferred |
| 113 | 0x38c948 | if ((unique, 0x1d00, 1)) goto (ram, 0x38c918, 1) |  | (ram, 0x38c918, 1), (unique, 0x1d00, 1) | inferred |
| 114 | 0x38c94c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 115 | 0x38c94c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0xc, 8) | inferred |
| 116 | 0x38c954 | (unique, 0x30c00, 1) = int_sless((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 117 | 0x38c954 | if ((unique, 0x30c00, 1)) goto (ram, 0x38c91c, 1) |  | (ram, 0x38c91c, 1), (unique, 0x30c00, 1) | inferred |
| 118 | 0x38c958 | (unique, 0x79a00, 4) = (const, 0x186a0, 4) - (unique, 0x48f00, 4) | (unique, 0x79a00, 4) | (const, 0x186a0, 4), (unique, 0x48f00, 4) | exact |
| 119 | 0x38c960 | (unique, 0x2800, 1) = int_sless((unique, 0x10000354, 4), (unique, 0x48f00, 4)) | (unique, 0x2800, 1) | (unique, 0x10000354, 4), (unique, 0x48f00, 4) | inferred |
| 120 | 0x38c960 | if ((unique, 0x2800, 1)) goto (ram, 0x38c91c, 1) |  | (ram, 0x38c91c, 1), (unique, 0x2800, 1) | inferred |
| 121 | 0x38c960 | (unique, 0x10000354, 4) = cast((unique, 0x79a00, 4)) | (unique, 0x10000354, 4) | (unique, 0x79a00, 4) | inferred |
| 122 | 0x38c964 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 123 | 0x38c964 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 124 | 0x38c96c | (unique, 0x1d00, 1) = int_less((unique, 0x48f00, 4), (const, 0x186a1, 4)) | (unique, 0x1d00, 1) | (unique, 0x48f00, 4), (const, 0x186a1, 4) | inferred |
| 125 | 0x38c96c | if ((unique, 0x1d00, 1)) goto (ram, 0x38c918, 1) |  | (ram, 0x38c918, 1), (unique, 0x1d00, 1) | inferred |
| 126 | 0x38c970 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 127 | 0x38c970 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x14, 8) | inferred |
| 128 | 0x38c978 | (unique, 0x30c00, 1) = int_sless((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 129 | 0x38c978 | if ((unique, 0x30c00, 1)) goto (ram, 0x38c91c, 1) |  | (ram, 0x38c91c, 1), (unique, 0x30c00, 1) | inferred |
| 130 | 0x38c97c | (unique, 0x79a00, 4) = (const, 0x186a0, 4) - (unique, 0x48f00, 4) | (unique, 0x79a00, 4) | (const, 0x186a0, 4), (unique, 0x48f00, 4) | exact |
| 131 | 0x38c984 | (unique, 0x2800, 1) = int_sless((unique, 0x10000358, 4), (unique, 0x48f00, 4)) | (unique, 0x2800, 1) | (unique, 0x10000358, 4), (unique, 0x48f00, 4) | inferred |
| 132 | 0x38c984 | if ((unique, 0x2800, 1)) goto (ram, 0x38c91c, 1) |  | (ram, 0x38c91c, 1), (unique, 0x2800, 1) | inferred |
| 133 | 0x38c984 | (unique, 0x10000358, 4) = cast((unique, 0x79a00, 4)) | (unique, 0x10000358, 4) | (unique, 0x79a00, 4) | inferred |
| 134 | 0x38c988 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 135 | 0x38c988 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 136 | 0x38c990 | (unique, 0x1d00, 1) = int_less((unique, 0x48f00, 4), (const, 0x186a1, 4)) | (unique, 0x1d00, 1) | (unique, 0x48f00, 4), (const, 0x186a1, 4) | inferred |
| 137 | 0x38c990 | if ((unique, 0x1d00, 1)) goto (ram, 0x38c918, 1) |  | (ram, 0x38c918, 1), (unique, 0x1d00, 1) | inferred |
| 138 | 0x38c994 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 139 | 0x38c994 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x1c, 8) | inferred |
| 140 | 0x38c9a0 | (unique, 0x2400, 1) = int_sless((unique, 0x48f00, 4), (const, 0x5, 4)) | (unique, 0x2400, 1) | (unique, 0x48f00, 4), (const, 0x5, 4) | inferred |
| 141 | 0x38c9a0 | if ((unique, 0x2400, 1)) goto (ram, 0x38c91c, 1) |  | (ram, 0x38c91c, 1), (unique, 0x2400, 1) | inferred |
| 142 | 0x38c9a4 | (unique, 0x79a00, 4) = (const, 0x186a0, 4) - (unique, 0x48f00, 4) | (unique, 0x79a00, 4) | (const, 0x186a0, 4), (unique, 0x48f00, 4) | exact |
| 143 | 0x38c9ac | (unique, 0x2800, 1) = int_sless((unique, 0x1000035c, 4), (unique, 0x48f00, 4)) | (unique, 0x2800, 1) | (unique, 0x1000035c, 4), (unique, 0x48f00, 4) | inferred |
| 144 | 0x38c9ac | if ((unique, 0x2800, 1)) goto (ram, 0x38c91c, 1) |  | (ram, 0x38c91c, 1), (unique, 0x2800, 1) | inferred |
| 145 | 0x38c9ac | (unique, 0x1000035c, 4) = cast((unique, 0x79a00, 4)) | (unique, 0x1000035c, 4) | (unique, 0x79a00, 4) | inferred |
| 146 | 0x38c9b0 | (register, 0x4080, 4) = copy((const, 0x0, 4)) | (register, 0x4080, 4) | (const, 0x0, 4) | inferred |
| 147 | 0x38c9b4 | (unique, 0x79a00, 4) = (unique, 0x48f00, 4) - (unique, 0x48f00, 4) | (unique, 0x79a00, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | exact |
| 148 | 0x38c9b8 | (unique, 0x79a00, 4) = (unique, 0x48f00, 4) - (unique, 0x48f00, 4) | (unique, 0x79a00, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | exact |
| 149 | 0x38c9bc | (unique, 0x31500, 1) = int_notequal((unique, 0x79a00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x79a00, 4), (const, 0x0, 4) | inferred |
| 150 | 0x38c9bc | if ((unique, 0x31500, 1)) goto (ram, 0x38ca0c, 1) |  | (ram, 0x38ca0c, 1), (unique, 0x31500, 1) | inferred |
| 151 | 0x38c9c0 | (unique, 0x31500, 1) = int_notequal((unique, 0x79a00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x79a00, 4), (const, 0x0, 4) | inferred |
| 152 | 0x38c9c0 | if ((unique, 0x31500, 1)) goto (ram, 0x38ca0c, 1) |  | (ram, 0x38ca0c, 1), (unique, 0x31500, 1) | inferred |
| 153 | 0x38c9c4 | (register, 0x5000, 8) = int2float((unique, 0x79a00, 4)) | (register, 0x5000, 8) | (unique, 0x79a00, 4) | inferred |
| 154 | 0x38c9c8 | (register, 0x5020, 8) = int2float((unique, 0x79a00, 4)) | (register, 0x5020, 8) | (unique, 0x79a00, 4) | inferred |
| 155 | 0x38c9d4 | (register, 0x5000, 8) = float_mult((register, 0x5000, 8), (register, 0x5020, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5020, 8) | inferred |
| 156 | 0x38c9dc | (register, 0x5000, 8) = float_div((register, 0x5000, 8), (const, 0x401c000000000000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (const, 0x401c000000000000, 8) | inferred |
| 157 | 0x38c9e4 | (register, 0x5000, 8) = float_add((register, 0x5000, 8), (const, 0x3fe0000000000000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (const, 0x3fe0000000000000, 8) | inferred |
| 158 | 0x38c9e8 | (unique, 0x10000360, 8) = trunc((register, 0x5000, 8)) | (unique, 0x10000360, 8) | (register, 0x5000, 8) | inferred |
| 159 | 0x38c9e8 | (register, 0x5000, 8) = cast((unique, 0x10000360, 8)) | (register, 0x5000, 8) | (unique, 0x10000360, 8) | inferred |
| 160 | 0x38c9f4 | (unique, 0x2800, 1) = float_less((const, 0x41dfffffffc00000, 8), (register, 0x5000, 8)) | (unique, 0x2800, 1) | (const, 0x41dfffffffc00000, 8), (register, 0x5000, 8) | inferred |
| 161 | 0x38c9f4 | if ((unique, 0x2800, 1)) goto (ram, 0x38c91c, 1) |  | (ram, 0x38c91c, 1), (unique, 0x2800, 1) | inferred |
| 162 | 0x38ca00 | (register, 0x100, 1) = float_less((register, 0x5000, 8), (const, 0xc1e0000000000000, 8)) | (register, 0x100, 1) | (register, 0x5000, 8), (const, 0xc1e0000000000000, 8) | inferred |
| 163 | 0x38ca04 | if ((register, 0x100, 1)) goto (ram, 0x38c91c, 1) |  | (ram, 0x38c91c, 1), (register, 0x100, 1) | inferred |
| 164 | 0x38ca08 | (register, 0x4080, 4) = trunc((register, 0x5000, 8)) | (register, 0x4080, 4) | (register, 0x5000, 8) | inferred |
| 165 | 0x38ca0c | (register, 0x4080, 4) = phi((register, 0x4080, 4), (register, 0x4080, 4), (register, 0x4080, 4)) | (register, 0x4080, 4) | (register, 0x4080, 4), (register, 0x4080, 4), (register, 0x4080, 4) | inferred |
| 166 | 0x38ca0c | (register, 0x4090, 4) = copy((const, 0x0, 4)) | (register, 0x4090, 4) | (const, 0x0, 4) | inferred |
| 167 | 0x38ca10 | (unique, 0x79a00, 4) = (unique, 0x48f00, 4) - (unique, 0x48f00, 4) | (unique, 0x79a00, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | exact |
| 168 | 0x38ca14 | (unique, 0x79a00, 4) = (unique, 0x48f00, 4) - (unique, 0x48f00, 4) | (unique, 0x79a00, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | exact |
| 169 | 0x38ca18 | (unique, 0x31500, 1) = int_notequal((unique, 0x79a00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x79a00, 4), (const, 0x0, 4) | inferred |
| 170 | 0x38ca18 | if ((unique, 0x31500, 1)) goto (ram, 0x38ca68, 1) |  | (ram, 0x38ca68, 1), (unique, 0x31500, 1) | inferred |
| 171 | 0x38ca1c | (unique, 0x31500, 1) = int_notequal((unique, 0x79a00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x79a00, 4), (const, 0x0, 4) | inferred |
| 172 | 0x38ca1c | if ((unique, 0x31500, 1)) goto (ram, 0x38ca68, 1) |  | (ram, 0x38ca68, 1), (unique, 0x31500, 1) | inferred |
| 173 | 0x38ca20 | (register, 0x5000, 8) = int2float((unique, 0x79a00, 4)) | (register, 0x5000, 8) | (unique, 0x79a00, 4) | inferred |
| 174 | 0x38ca24 | (register, 0x5020, 8) = int2float((unique, 0x79a00, 4)) | (register, 0x5020, 8) | (unique, 0x79a00, 4) | inferred |
| 175 | 0x38ca30 | (register, 0x5000, 8) = float_mult((register, 0x5020, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5020, 8), (register, 0x5000, 8) | inferred |
| 176 | 0x38ca38 | (register, 0x5000, 8) = float_div((register, 0x5000, 8), (const, 0x401c000000000000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (const, 0x401c000000000000, 8) | inferred |
| 177 | 0x38ca40 | (register, 0x5000, 8) = float_add((register, 0x5000, 8), (const, 0x3fe0000000000000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (const, 0x3fe0000000000000, 8) | inferred |
| 178 | 0x38ca44 | (unique, 0x10000368, 8) = trunc((register, 0x5000, 8)) | (unique, 0x10000368, 8) | (register, 0x5000, 8) | inferred |
| 179 | 0x38ca44 | (register, 0x5000, 8) = cast((unique, 0x10000368, 8)) | (register, 0x5000, 8) | (unique, 0x10000368, 8) | inferred |
| 180 | 0x38ca50 | (unique, 0x2800, 1) = float_less((const, 0x41dfffffffc00000, 8), (register, 0x5000, 8)) | (unique, 0x2800, 1) | (const, 0x41dfffffffc00000, 8), (register, 0x5000, 8) | inferred |
| 181 | 0x38ca50 | if ((unique, 0x2800, 1)) goto (ram, 0x38c91c, 1) |  | (ram, 0x38c91c, 1), (unique, 0x2800, 1) | inferred |
| 182 | 0x38ca5c | (register, 0x100, 1) = float_less((register, 0x5000, 8), (const, 0xc1e0000000000000, 8)) | (register, 0x100, 1) | (register, 0x5000, 8), (const, 0xc1e0000000000000, 8) | inferred |
| 183 | 0x38ca60 | if ((register, 0x100, 1)) goto (ram, 0x38c91c, 1) |  | (ram, 0x38c91c, 1), (register, 0x100, 1) | inferred |
| 184 | 0x38ca64 | (register, 0x4090, 4) = trunc((register, 0x5000, 8)) | (register, 0x4090, 4) | (register, 0x5000, 8) | inferred |
| 185 | 0x38ca68 | (register, 0x4090, 4) = phi((register, 0x4090, 4), (register, 0x4090, 4), (register, 0x4090, 4)) | (register, 0x4090, 4) | (register, 0x4090, 4), (register, 0x4090, 4), (register, 0x4090, 4) | inferred |
| 186 | 0x38ca68 | (register, 0x4020, 4) = copy((const, 0x0, 4)) | (register, 0x4020, 4) | (const, 0x0, 4) | inferred |
| 187 | 0x38ca6c | (unique, 0x79a00, 4) = (unique, 0x48f00, 4) - (unique, 0x48f00, 4) | (unique, 0x79a00, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | exact |
| 188 | 0x38ca70 | (unique, 0x31500, 1) = int_notequal((unique, 0x79a00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x79a00, 4), (const, 0x0, 4) | inferred |
| 189 | 0x38ca70 | if ((unique, 0x31500, 1)) goto (ram, 0x38cac0, 1) |  | (ram, 0x38cac0, 1), (unique, 0x31500, 1) | inferred |
| 190 | 0x38ca74 | (unique, 0x31500, 1) = int_notequal((unique, 0x79a00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x79a00, 4), (const, 0x0, 4) | inferred |
| 191 | 0x38ca74 | if ((unique, 0x31500, 1)) goto (ram, 0x38cac0, 1) |  | (ram, 0x38cac0, 1), (unique, 0x31500, 1) | inferred |
| 192 | 0x38ca78 | (register, 0x5000, 8) = int2float((unique, 0x79a00, 4)) | (register, 0x5000, 8) | (unique, 0x79a00, 4) | inferred |
| 193 | 0x38ca7c | (register, 0x5020, 8) = int2float((unique, 0x79a00, 4)) | (register, 0x5020, 8) | (unique, 0x79a00, 4) | inferred |
| 194 | 0x38ca88 | (register, 0x5000, 8) = float_mult((register, 0x5000, 8), (register, 0x5020, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5020, 8) | inferred |
| 195 | 0x38ca90 | (register, 0x5000, 8) = float_div((register, 0x5000, 8), (const, 0x401c000000000000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (const, 0x401c000000000000, 8) | inferred |
| 196 | 0x38ca98 | (register, 0x5000, 8) = float_add((register, 0x5000, 8), (const, 0x3fe0000000000000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (const, 0x3fe0000000000000, 8) | inferred |
| 197 | 0x38ca9c | (unique, 0x10000370, 8) = trunc((register, 0x5000, 8)) | (unique, 0x10000370, 8) | (register, 0x5000, 8) | inferred |
| 198 | 0x38ca9c | (register, 0x5000, 8) = cast((unique, 0x10000370, 8)) | (register, 0x5000, 8) | (unique, 0x10000370, 8) | inferred |
| 199 | 0x38caa8 | (unique, 0x2800, 1) = float_less((const, 0x41dfffffffc00000, 8), (register, 0x5000, 8)) | (unique, 0x2800, 1) | (const, 0x41dfffffffc00000, 8), (register, 0x5000, 8) | inferred |
| 200 | 0x38caa8 | if ((unique, 0x2800, 1)) goto (ram, 0x38c91c, 1) |  | (ram, 0x38c91c, 1), (unique, 0x2800, 1) | inferred |
| 201 | 0x38cab4 | (register, 0x100, 1) = float_less((register, 0x5000, 8), (const, 0xc1e0000000000000, 8)) | (register, 0x100, 1) | (register, 0x5000, 8), (const, 0xc1e0000000000000, 8) | inferred |
| 202 | 0x38cab8 | if ((register, 0x100, 1)) goto (ram, 0x38c91c, 1) |  | (ram, 0x38c91c, 1), (register, 0x100, 1) | inferred |
| 203 | 0x38cabc | (register, 0x4020, 4) = trunc((register, 0x5000, 8)) | (register, 0x4020, 4) | (register, 0x5000, 8) | inferred |
| 204 | 0x38cac0 | (register, 0x4020, 4) = phi((register, 0x4020, 4), (register, 0x4020, 4), (register, 0x4020, 4)) | (register, 0x4020, 4) | (register, 0x4020, 4), (register, 0x4020, 4), (register, 0x4020, 4) | inferred |
| 205 | 0x38cac0 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 206 | 0x38cac4 | (unique, 0x79a00, 4) = (unique, 0x48f00, 4) - (unique, 0x48f00, 4) | (unique, 0x79a00, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | exact |
| 207 | 0x38cac8 | (unique, 0x31500, 1) = int_notequal((unique, 0x79a00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x79a00, 4), (const, 0x0, 4) | inferred |
| 208 | 0x38cac8 | if ((unique, 0x31500, 1)) goto (ram, 0x38cb18, 1) |  | (ram, 0x38cb18, 1), (unique, 0x31500, 1) | inferred |
| 209 | 0x38cacc | (unique, 0x31500, 1) = int_notequal((unique, 0x79a00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x79a00, 4), (const, 0x0, 4) | inferred |
| 210 | 0x38cacc | if ((unique, 0x31500, 1)) goto (ram, 0x38cb18, 1) |  | (ram, 0x38cb18, 1), (unique, 0x31500, 1) | inferred |
| 211 | 0x38cad0 | (register, 0x5000, 8) = int2float((unique, 0x79a00, 4)) | (register, 0x5000, 8) | (unique, 0x79a00, 4) | inferred |
| 212 | 0x38cad4 | (register, 0x5020, 8) = int2float((unique, 0x79a00, 4)) | (register, 0x5020, 8) | (unique, 0x79a00, 4) | inferred |
| 213 | 0x38cae0 | (register, 0x5000, 8) = float_mult((register, 0x5000, 8), (register, 0x5020, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5020, 8) | inferred |
| 214 | 0x38cae8 | (register, 0x5000, 8) = float_div((register, 0x5000, 8), (const, 0x401c000000000000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (const, 0x401c000000000000, 8) | inferred |
| 215 | 0x38caf0 | (register, 0x5000, 8) = float_add((register, 0x5000, 8), (const, 0x3fe0000000000000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (const, 0x3fe0000000000000, 8) | inferred |
| 216 | 0x38caf4 | (unique, 0x10000378, 8) = trunc((register, 0x5000, 8)) | (unique, 0x10000378, 8) | (register, 0x5000, 8) | inferred |
| 217 | 0x38caf4 | (register, 0x5000, 8) = cast((unique, 0x10000378, 8)) | (register, 0x5000, 8) | (unique, 0x10000378, 8) | inferred |
| 218 | 0x38cb00 | (unique, 0x2800, 1) = float_less((const, 0x41dfffffffc00000, 8), (register, 0x5000, 8)) | (unique, 0x2800, 1) | (const, 0x41dfffffffc00000, 8), (register, 0x5000, 8) | inferred |
| 219 | 0x38cb00 | if ((unique, 0x2800, 1)) goto (ram, 0x38c91c, 1) |  | (ram, 0x38c91c, 1), (unique, 0x2800, 1) | inferred |
| 220 | 0x38cb0c | (register, 0x100, 1) = float_less((register, 0x5000, 8), (const, 0xc1e0000000000000, 8)) | (register, 0x100, 1) | (register, 0x5000, 8), (const, 0xc1e0000000000000, 8) | inferred |
| 221 | 0x38cb10 | if ((register, 0x100, 1)) goto (ram, 0x38c91c, 1) |  | (ram, 0x38c91c, 1), (register, 0x100, 1) | inferred |
| 222 | 0x38cb14 | (register, 0x4000, 4) = trunc((register, 0x5000, 8)) | (register, 0x4000, 4) | (register, 0x5000, 8) | inferred |
| 223 | 0x38cb18 | (unique, 0x79a00, 4) = (register, 0x4020, 4) - (register, 0x4000, 4) | (unique, 0x79a00, 4) | (register, 0x4020, 4), (register, 0x4000, 4) | exact |
| 224 | 0x38cb18 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 225 | 0x38cb1c | (unique, 0x31500, 1) = int_notequal((unique, 0x79a00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x79a00, 4), (const, 0x0, 4) | inferred |
| 226 | 0x38cb1c | if ((unique, 0x31500, 1)) goto (ram, 0x38c918, 1) |  | (ram, 0x38c918, 1), (unique, 0x31500, 1) | inferred |
| 227 | 0x38cb20 | (unique, 0x79a00, 4) = (register, 0x4080, 4) - (register, 0x4090, 4) | (unique, 0x79a00, 4) | (register, 0x4080, 4), (register, 0x4090, 4) | exact |
| 228 | 0x38cb24 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 229 | 0x38cb2c | (register, 0x108, 1) = int_notequal((unique, 0x79a00, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x79a00, 4), (const, 0x0, 4) | inferred |
| 230 | 0x38cb38 | if ((unique, 0x1000018a, 1)) goto (ram, 0x38cb4c, 1) |  | (ram, 0x38cb4c, 1), (unique, 0x1000018a, 1) | inferred |
| 231 | 0x38cb38 | (unique, 0x1000018a, 1) = bool_and((register, 0x108, 1), (register, 0x108, 1)) | (unique, 0x1000018a, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 232 | 0x38cb3c | (register, 0x4078, 4) = copy((const, 0x0, 4)) | (register, 0x4078, 4) | (const, 0x0, 4) | inferred |
| 233 | 0x38cb44 | (unique, 0x2b00, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x48f00, 4)) | (unique, 0x2b00, 1) | (const, 0xffffffff, 4), (unique, 0x48f00, 4) | inferred |
| 234 | 0x38cb44 | if ((unique, 0x2b00, 1)) goto (ram, 0x38c918, 1) |  | (ram, 0x38c918, 1), (unique, 0x2b00, 1) | inferred |
| 235 | 0x38cb4c | (register, 0x5000, 8) = int2float((unique, 0x48f00, 4)) | (register, 0x5000, 8) | (unique, 0x48f00, 4) | inferred |
| 236 | 0x38cb50 | (register, 0x5020, 8) = int2float((unique, 0x79a00, 4)) | (register, 0x5020, 8) | (unique, 0x79a00, 4) | inferred |
| 237 | 0x38cb54 | (register, 0x5040, 8) = int2float((unique, 0x79a00, 4)) | (register, 0x5040, 8) | (unique, 0x79a00, 4) | inferred |
| 238 | 0x38cb5c | (register, 0x5000, 8) = float_mult((register, 0x5000, 8), (register, 0x5020, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5020, 8) | inferred |
| 239 | 0x38cb64 | (register, 0x5000, 8) = float_div((register, 0x5000, 8), (register, 0x5040, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5040, 8) | inferred |
| 240 | 0x38cb6c | (register, 0x5000, 8) = float_add((register, 0x5000, 8), (const, 0x3fe0000000000000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (const, 0x3fe0000000000000, 8) | inferred |
| 241 | 0x38cb70 | (unique, 0x10000380, 8) = trunc((register, 0x5000, 8)) | (unique, 0x10000380, 8) | (register, 0x5000, 8) | inferred |
| 242 | 0x38cb70 | (register, 0x5000, 8) = cast((unique, 0x10000380, 8)) | (register, 0x5000, 8) | (unique, 0x10000380, 8) | inferred |
| 243 | 0x38cb7c | (unique, 0x2800, 1) = float_less((const, 0x41dfffffffc00000, 8), (register, 0x5000, 8)) | (unique, 0x2800, 1) | (const, 0x41dfffffffc00000, 8), (register, 0x5000, 8) | inferred |
| 244 | 0x38cb7c | if ((unique, 0x2800, 1)) goto (ram, 0x38c91c, 1) |  | (ram, 0x38c91c, 1), (unique, 0x2800, 1) | inferred |
| 245 | 0x38cb88 | (register, 0x100, 1) = float_less((register, 0x5000, 8), (const, 0xc1e0000000000000, 8)) | (register, 0x100, 1) | (register, 0x5000, 8), (const, 0xc1e0000000000000, 8) | inferred |
| 246 | 0x38cb8c | if ((register, 0x100, 1)) goto (ram, 0x38c91c, 1) |  | (ram, 0x38c91c, 1), (register, 0x100, 1) | inferred |
| 247 | 0x38cb90 | (register, 0x4078, 4) = trunc((register, 0x5000, 8)) | (register, 0x4078, 4) | (register, 0x5000, 8) | inferred |
| 248 | 0x38cb98 | (unique, 0x2b00, 1) = int_slessequal((register, 0x4078, 4), (unique, 0x48f00, 4)) | (unique, 0x2b00, 1) | (register, 0x4078, 4), (unique, 0x48f00, 4) | inferred |
| 249 | 0x38cb98 | if ((unique, 0x2b00, 1)) goto (ram, 0x38c918, 1) |  | (ram, 0x38c918, 1), (unique, 0x2b00, 1) | inferred |
| 250 | 0x38cb9c | (register, 0x4078, 4) = phi((register, 0x4078, 4), (register, 0x4078, 4)) | (register, 0x4078, 4) | (register, 0x4078, 4), (register, 0x4078, 4) | inferred |
| 251 | 0x38cb9c | (register, 0x4090, 4) = copy((const, 0x0, 4)) | (register, 0x4090, 4) | (const, 0x0, 4) | inferred |
| 252 | 0x38cba0 | (unique, 0x31500, 1) = int_notequal((unique, 0x79a00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x79a00, 4), (const, 0x0, 4) | inferred |
| 253 | 0x38cba0 | if ((unique, 0x31500, 1)) goto (ram, 0x38cbf0, 1) |  | (ram, 0x38cbf0, 1), (unique, 0x31500, 1) | inferred |
| 254 | 0x38cba4 | (unique, 0x31500, 1) = int_notequal((unique, 0x79a00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x79a00, 4), (const, 0x0, 4) | inferred |
| 255 | 0x38cba4 | if ((unique, 0x31500, 1)) goto (ram, 0x38cbf0, 1) |  | (ram, 0x38cbf0, 1), (unique, 0x31500, 1) | inferred |
| 256 | 0x38cba8 | (register, 0x5000, 8) = int2float((unique, 0x79a00, 4)) | (register, 0x5000, 8) | (unique, 0x79a00, 4) | inferred |
| 257 | 0x38cbac | (register, 0x5020, 8) = int2float((unique, 0x79a00, 4)) | (register, 0x5020, 8) | (unique, 0x79a00, 4) | inferred |
| 258 | 0x38cbb8 | (register, 0x5000, 8) = float_mult((register, 0x5000, 8), (register, 0x5020, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5020, 8) | inferred |
| 259 | 0x38cbc0 | (register, 0x5000, 8) = float_div((register, 0x5000, 8), (const, 0x401c000000000000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (const, 0x401c000000000000, 8) | inferred |
| 260 | 0x38cbc8 | (register, 0x5000, 8) = float_add((register, 0x5000, 8), (const, 0x3fe0000000000000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (const, 0x3fe0000000000000, 8) | inferred |
| 261 | 0x38cbcc | (unique, 0x10000388, 8) = trunc((register, 0x5000, 8)) | (unique, 0x10000388, 8) | (register, 0x5000, 8) | inferred |
| 262 | 0x38cbcc | (register, 0x5000, 8) = cast((unique, 0x10000388, 8)) | (register, 0x5000, 8) | (unique, 0x10000388, 8) | inferred |
| 263 | 0x38cbd8 | (unique, 0x2800, 1) = float_less((const, 0x41dfffffffc00000, 8), (register, 0x5000, 8)) | (unique, 0x2800, 1) | (const, 0x41dfffffffc00000, 8), (register, 0x5000, 8) | inferred |
| 264 | 0x38cbd8 | if ((unique, 0x2800, 1)) goto (ram, 0x38c91c, 1) |  | (ram, 0x38c91c, 1), (unique, 0x2800, 1) | inferred |
| 265 | 0x38cbe4 | (register, 0x100, 1) = float_less((register, 0x5000, 8), (const, 0xc1e0000000000000, 8)) | (register, 0x100, 1) | (register, 0x5000, 8), (const, 0xc1e0000000000000, 8) | inferred |
| 266 | 0x38cbe8 | if ((register, 0x100, 1)) goto (ram, 0x38c91c, 1) |  | (ram, 0x38c91c, 1), (register, 0x100, 1) | inferred |
| 267 | 0x38cbec | (register, 0x4090, 4) = trunc((register, 0x5000, 8)) | (register, 0x4090, 4) | (register, 0x5000, 8) | inferred |
| 268 | 0x38cbf0 | (register, 0x4090, 4) = phi((register, 0x4090, 4), (register, 0x4090, 4), (register, 0x4090, 4)) | (register, 0x4090, 4) | (register, 0x4090, 4), (register, 0x4090, 4), (register, 0x4090, 4) | inferred |
| 269 | 0x38cbf0 | (register, 0x4060, 4) = copy((const, 0x0, 4)) | (register, 0x4060, 4) | (const, 0x0, 4) | inferred |
| 270 | 0x38cbf4 | (unique, 0x31500, 1) = int_notequal((unique, 0x79a00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x79a00, 4), (const, 0x0, 4) | inferred |
| 271 | 0x38cbf4 | if ((unique, 0x31500, 1)) goto (ram, 0x38cc44, 1) |  | (ram, 0x38cc44, 1), (unique, 0x31500, 1) | inferred |
| 272 | 0x38cbf8 | (unique, 0x31500, 1) = int_notequal((unique, 0x79a00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x79a00, 4), (const, 0x0, 4) | inferred |
| 273 | 0x38cbf8 | if ((unique, 0x31500, 1)) goto (ram, 0x38cc44, 1) |  | (ram, 0x38cc44, 1), (unique, 0x31500, 1) | inferred |
| 274 | 0x38cbfc | (register, 0x5000, 8) = int2float((unique, 0x79a00, 4)) | (register, 0x5000, 8) | (unique, 0x79a00, 4) | inferred |
| 275 | 0x38cc00 | (register, 0x5020, 8) = int2float((unique, 0x79a00, 4)) | (register, 0x5020, 8) | (unique, 0x79a00, 4) | inferred |
| 276 | 0x38cc0c | (register, 0x5000, 8) = float_mult((register, 0x5000, 8), (register, 0x5020, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5020, 8) | inferred |
| 277 | 0x38cc14 | (register, 0x5000, 8) = float_div((register, 0x5000, 8), (const, 0x401c000000000000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (const, 0x401c000000000000, 8) | inferred |
| 278 | 0x38cc1c | (register, 0x5000, 8) = float_add((register, 0x5000, 8), (const, 0x3fe0000000000000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (const, 0x3fe0000000000000, 8) | inferred |
| 279 | 0x38cc20 | (unique, 0x10000390, 8) = trunc((register, 0x5000, 8)) | (unique, 0x10000390, 8) | (register, 0x5000, 8) | inferred |
| 280 | 0x38cc20 | (register, 0x5000, 8) = cast((unique, 0x10000390, 8)) | (register, 0x5000, 8) | (unique, 0x10000390, 8) | inferred |
| 281 | 0x38cc2c | (unique, 0x2800, 1) = float_less((const, 0x41dfffffffc00000, 8), (register, 0x5000, 8)) | (unique, 0x2800, 1) | (const, 0x41dfffffffc00000, 8), (register, 0x5000, 8) | inferred |
| 282 | 0x38cc2c | if ((unique, 0x2800, 1)) goto (ram, 0x38c91c, 1) |  | (ram, 0x38c91c, 1), (unique, 0x2800, 1) | inferred |
| 283 | 0x38cc38 | (register, 0x100, 1) = float_less((register, 0x5000, 8), (const, 0xc1e0000000000000, 8)) | (register, 0x100, 1) | (register, 0x5000, 8), (const, 0xc1e0000000000000, 8) | inferred |
| 284 | 0x38cc3c | if ((register, 0x100, 1)) goto (ram, 0x38c91c, 1) |  | (ram, 0x38c91c, 1), (register, 0x100, 1) | inferred |
| 285 | 0x38cc40 | (register, 0x4060, 4) = trunc((register, 0x5000, 8)) | (register, 0x4060, 4) | (register, 0x5000, 8) | inferred |
| 286 | 0x38cc44 | (unique, 0x79a00, 4) = (register, 0x4090, 4) - (register, 0x4060, 4) | (unique, 0x79a00, 4) | (register, 0x4090, 4), (register, 0x4060, 4) | exact |
| 287 | 0x38cc44 | (register, 0x4060, 4) = phi((register, 0x4060, 4), (register, 0x4060, 4), (register, 0x4060, 4)) | (register, 0x4060, 4) | (register, 0x4060, 4), (register, 0x4060, 4), (register, 0x4060, 4) | inferred |
| 288 | 0x38cc48 | (unique, 0x31500, 1) = int_notequal((unique, 0x79a00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x79a00, 4), (const, 0x0, 4) | inferred |
| 289 | 0x38cc48 | if ((unique, 0x31500, 1)) goto (ram, 0x38c918, 1) |  | (ram, 0x38c918, 1), (unique, 0x31500, 1) | inferred |
| 290 | 0x38cc50 | if ((unique, 0x1000018b, 1)) goto (ram, 0x38cc64, 1) |  | (ram, 0x38cc64, 1), (unique, 0x1000018b, 1) | inferred |
| 291 | 0x38cc50 | (unique, 0x1000018b, 1) = bool_and((register, 0x108, 1), (register, 0x108, 1)) | (unique, 0x1000018b, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 292 | 0x38cc54 | (register, 0x4060, 4) = copy((const, 0x0, 4)) | (register, 0x4060, 4) | (const, 0x0, 4) | inferred |
| 293 | 0x38cc5c | (unique, 0x2b00, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x48f00, 4)) | (unique, 0x2b00, 1) | (const, 0xffffffff, 4), (unique, 0x48f00, 4) | inferred |
| 294 | 0x38cc5c | if ((unique, 0x2b00, 1)) goto (ram, 0x38c918, 1) |  | (ram, 0x38c918, 1), (unique, 0x2b00, 1) | inferred |
| 295 | 0x38cc64 | (register, 0x5000, 8) = int2float((unique, 0x48f00, 4)) | (register, 0x5000, 8) | (unique, 0x48f00, 4) | inferred |
| 296 | 0x38cc68 | (register, 0x5020, 8) = int2float((unique, 0x79a00, 4)) | (register, 0x5020, 8) | (unique, 0x79a00, 4) | inferred |
| 297 | 0x38cc6c | (register, 0x5040, 8) = int2float((unique, 0x79a00, 4)) | (register, 0x5040, 8) | (unique, 0x79a00, 4) | inferred |
| 298 | 0x38cc74 | (register, 0x5000, 8) = float_mult((register, 0x5000, 8), (register, 0x5020, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5020, 8) | inferred |
| 299 | 0x38cc7c | (register, 0x5000, 8) = float_div((register, 0x5000, 8), (register, 0x5040, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5040, 8) | inferred |
| 300 | 0x38cc84 | (register, 0x5000, 8) = float_add((register, 0x5000, 8), (const, 0x3fe0000000000000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (const, 0x3fe0000000000000, 8) | inferred |
| 301 | 0x38cc88 | (unique, 0x10000398, 8) = trunc((register, 0x5000, 8)) | (unique, 0x10000398, 8) | (register, 0x5000, 8) | inferred |
| 302 | 0x38cc88 | (register, 0x5000, 8) = cast((unique, 0x10000398, 8)) | (register, 0x5000, 8) | (unique, 0x10000398, 8) | inferred |
| 303 | 0x38cc94 | (unique, 0x2800, 1) = float_less((const, 0x41dfffffffc00000, 8), (register, 0x5000, 8)) | (unique, 0x2800, 1) | (const, 0x41dfffffffc00000, 8), (register, 0x5000, 8) | inferred |
| 304 | 0x38cc94 | if ((unique, 0x2800, 1)) goto (ram, 0x38c91c, 1) |  | (ram, 0x38c91c, 1), (unique, 0x2800, 1) | inferred |
| 305 | 0x38cca0 | (register, 0x100, 1) = float_less((register, 0x5000, 8), (const, 0xc1e0000000000000, 8)) | (register, 0x100, 1) | (register, 0x5000, 8), (const, 0xc1e0000000000000, 8) | inferred |
| 306 | 0x38cca4 | if ((register, 0x100, 1)) goto (ram, 0x38c91c, 1) |  | (ram, 0x38c91c, 1), (register, 0x100, 1) | inferred |
| 307 | 0x38cca8 | (register, 0x4060, 4) = trunc((register, 0x5000, 8)) | (register, 0x4060, 4) | (register, 0x5000, 8) | inferred |
| 308 | 0x38ccb0 | (unique, 0x2b00, 1) = int_slessequal((register, 0x4060, 4), (unique, 0x48f00, 4)) | (unique, 0x2b00, 1) | (register, 0x4060, 4), (unique, 0x48f00, 4) | inferred |
| 309 | 0x38ccb0 | if ((unique, 0x2b00, 1)) goto (ram, 0x38c918, 1) |  | (ram, 0x38c918, 1), (unique, 0x2b00, 1) | inferred |
| 310 | 0x38ccb4 | (register, 0x50a0, 8) = int2float((unique, 0x48f00, 4)) | (register, 0x50a0, 8) | (unique, 0x48f00, 4) | inferred |
| 311 | 0x38ccb4 | (register, 0x4060, 4) = phi((register, 0x4060, 4), (register, 0x4060, 4)) | (register, 0x4060, 4) | (register, 0x4060, 4), (register, 0x4060, 4) | inferred |
| 312 | 0x38ccd4 | (register, 0x50a0, 8) = float_div((const, 0x4202a05f20000000, 8), (register, 0x50a0, 8)) | (register, 0x50a0, 8) | (const, 0x4202a05f20000000, 8), (register, 0x50a0, 8) | inferred |
| 313 | 0x38ccd8 | (register, 0x50a0, 8) = float_add((register, 0x50a0, 8), (const, 0x3fe0000000000000, 8)) | (register, 0x50a0, 8) | (register, 0x50a0, 8), (const, 0x3fe0000000000000, 8) | inferred |
| 314 | 0x38ccdc | (register, 0x4058, 4) = trunc((register, 0x50a0, 8)) | (register, 0x4058, 4) | (register, 0x50a0, 8) | inferred |
| 315 | 0x38cce0 | (unique, 0x100003a0, 8) = trunc((register, 0x50a0, 8)) | (unique, 0x100003a0, 8) | (register, 0x50a0, 8) | inferred |
| 316 | 0x38cce0 | (register, 0x50a0, 8) = cast((unique, 0x100003a0, 8)) | (register, 0x50a0, 8) | (unique, 0x100003a0, 8) | inferred |
| 317 | 0x38cce4 | (register, 0x5080, 8) = int2float((register, 0x4078, 4)) | (register, 0x5080, 8) | (register, 0x4078, 4) | inferred |
| 318 | 0x38cce8 | (register, 0x100, 1) = float_lessequal((const, 0xc1e0000000000000, 8), (register, 0x50a0, 8)) | (register, 0x100, 1) | (const, 0xc1e0000000000000, 8), (register, 0x50a0, 8) | inferred |
| 319 | 0x38ccec | (register, 0x100, 1) = copy((const, 0x0, 1)) | (register, 0x100, 1) | (const, 0x0, 1) | inferred |
| 320 | 0x38ccec | (register, 0x101, 1) = copy((const, 0x0, 1)) | (register, 0x101, 1) | (const, 0x0, 1) | inferred |
| 321 | 0x38ccec | (register, 0x103, 1) = copy((const, 0x0, 1)) | (register, 0x103, 1) | (const, 0x0, 1) | inferred |
| 322 | 0x38ccec | if ((register, 0x100, 1)) goto (ram, 0x38ccf0, 1) |  | (ram, 0x38ccf0, 1), (register, 0x100, 1) | inferred |
| 323 | 0x38ccec | (register, 0x100, 1) = copy((const, 0x0, 1)) | (register, 0x100, 1) | (const, 0x0, 1) | inferred |
| 324 | 0x38ccec | (register, 0x101, 1) = copy((const, 0x0, 1)) | (register, 0x101, 1) | (const, 0x0, 1) | inferred |
| 325 | 0x38ccec | (register, 0x103, 1) = copy((const, 0x1, 1)) | (register, 0x103, 1) | (const, 0x1, 1) | inferred |
| 326 | 0x38ccec | (unique, 0x1b500, 1) = float_nan((register, 0x50a0, 8)) | (unique, 0x1b500, 1) | (register, 0x50a0, 8) | inferred |
| 327 | 0x38ccec | if ((unique, 0x100001da, 1)) goto (ram, 0x38ccf0, 1) |  | (ram, 0x38ccf0, 1), (unique, 0x100001da, 1) | inferred |
| 328 | 0x38ccec | (register, 0x100, 1) = float_less((register, 0x50a0, 8), (const, 0x41dfffffffc00000, 8)) | (register, 0x100, 1) | (register, 0x50a0, 8), (const, 0x41dfffffffc00000, 8) | inferred |
| 329 | 0x38ccec | (register, 0x101, 1) = float_equal((register, 0x50a0, 8), (const, 0x41dfffffffc00000, 8)) | (register, 0x101, 1) | (register, 0x50a0, 8), (const, 0x41dfffffffc00000, 8) | inferred |
| 330 | 0x38ccec | (register, 0x103, 1) = copy((const, 0x0, 1)) | (register, 0x103, 1) | (const, 0x0, 1) | inferred |
| 331 | 0x38ccec | (unique, 0x100001da, 1) = bool_negate((unique, 0x1b500, 1)) | (unique, 0x100001da, 1) | (unique, 0x1b500, 1) | inferred |
| 332 | 0x38ccf0 | (register, 0x50a0, 8) = float_div((const, 0x4202a05f20000000, 8), (register, 0x5080, 8)) | (register, 0x50a0, 8) | (const, 0x4202a05f20000000, 8), (register, 0x5080, 8) | inferred |
| 333 | 0x38ccf0 | (register, 0x100, 1) = phi((register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1)) | (register, 0x100, 1) | (register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1) | inferred |
| 334 | 0x38ccf0 | (register, 0x101, 1) = phi((register, 0x101, 1), (register, 0x101, 1), (register, 0x101, 1)) | (register, 0x101, 1) | (register, 0x101, 1), (register, 0x101, 1), (register, 0x101, 1) | inferred |
| 335 | 0x38ccf0 | (register, 0x103, 1) = phi((register, 0x103, 1), (register, 0x103, 1), (register, 0x103, 1)) | (register, 0x103, 1) | (register, 0x103, 1), (register, 0x103, 1), (register, 0x103, 1) | inferred |
| 336 | 0x38ccf4 | (register, 0x5060, 8) = int2float((register, 0x4060, 4)) | (register, 0x5060, 8) | (register, 0x4060, 4) | inferred |
| 337 | 0x38ccf8 | (register, 0x50a0, 8) = float_add((register, 0x50a0, 8), (const, 0x3fe0000000000000, 8)) | (register, 0x50a0, 8) | (register, 0x50a0, 8), (const, 0x3fe0000000000000, 8) | inferred |
| 338 | 0x38ccfc | (register, 0x50c0, 8) = float_div((const, 0x4202a05f20000000, 8), (register, 0x5060, 8)) | (register, 0x50c0, 8) | (const, 0x4202a05f20000000, 8), (register, 0x5060, 8) | inferred |
| 339 | 0x38cd00 | (register, 0x4068, 4) = trunc((register, 0x50a0, 8)) | (register, 0x4068, 4) | (register, 0x50a0, 8) | inferred |
| 340 | 0x38cd04 | (unique, 0x100003a8, 8) = trunc((register, 0x50a0, 8)) | (unique, 0x100003a8, 8) | (register, 0x50a0, 8) | inferred |
| 341 | 0x38cd04 | (register, 0x50a0, 8) = cast((unique, 0x100003a8, 8)) | (register, 0x50a0, 8) | (unique, 0x100003a8, 8) | inferred |
| 342 | 0x38cd08 | (register, 0x50c0, 8) = float_add((register, 0x50c0, 8), (const, 0x3fe0000000000000, 8)) | (register, 0x50c0, 8) | (register, 0x50c0, 8), (const, 0x3fe0000000000000, 8) | inferred |
| 343 | 0x38cd0c | (unique, 0x4200, 1) = int_equal((register, 0x100, 1), (register, 0x103, 1)) | (unique, 0x4200, 1) | (register, 0x100, 1), (register, 0x103, 1) | inferred |
| 344 | 0x38cd0c | if ((unique, 0x100001dc, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x100001dc, 1) | inferred |
| 345 | 0x38cd0c | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 346 | 0x38cd0c | (unique, 0x3b200, 4) = phi((register, 0x4058, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (register, 0x4058, 4), (unique, 0x3b200, 4) | inferred |
| 347 | 0x38cd0c | (unique, 0x100001dc, 1) = bool_and((unique, 0x100001dd, 1), (unique, 0x4200, 1)) | (unique, 0x100001dc, 1) | (unique, 0x100001dd, 1), (unique, 0x4200, 1) | inferred |
| 348 | 0x38cd0c | (unique, 0x100001dd, 1) = bool_negate((register, 0x101, 1)) | (unique, 0x100001dd, 1) | (register, 0x101, 1) | inferred |
| 349 | 0x38cd10 | (register, 0x100, 1) = float_lessequal((const, 0xc1e0000000000000, 8), (register, 0x50a0, 8)) | (register, 0x100, 1) | (const, 0xc1e0000000000000, 8), (register, 0x50a0, 8) | inferred |
| 350 | 0x38cd14 | (register, 0x100, 1) = copy((const, 0x0, 1)) | (register, 0x100, 1) | (const, 0x0, 1) | inferred |
| 351 | 0x38cd14 | (register, 0x101, 1) = copy((const, 0x0, 1)) | (register, 0x101, 1) | (const, 0x0, 1) | inferred |
| 352 | 0x38cd14 | (register, 0x103, 1) = copy((const, 0x0, 1)) | (register, 0x103, 1) | (const, 0x0, 1) | inferred |
| 353 | 0x38cd14 | if ((register, 0x100, 1)) goto (ram, 0x38cd18, 1) |  | (ram, 0x38cd18, 1), (register, 0x100, 1) | inferred |
| 354 | 0x38cd14 | (register, 0x100, 1) = copy((const, 0x0, 1)) | (register, 0x100, 1) | (const, 0x0, 1) | inferred |
| 355 | 0x38cd14 | (register, 0x101, 1) = copy((const, 0x0, 1)) | (register, 0x101, 1) | (const, 0x0, 1) | inferred |
| 356 | 0x38cd14 | (register, 0x103, 1) = copy((const, 0x1, 1)) | (register, 0x103, 1) | (const, 0x1, 1) | inferred |
| 357 | 0x38cd14 | (unique, 0x1b500, 1) = float_nan((register, 0x50a0, 8)) | (unique, 0x1b500, 1) | (register, 0x50a0, 8) | inferred |
| 358 | 0x38cd14 | if ((unique, 0x100001e4, 1)) goto (ram, 0x38cd18, 1) |  | (ram, 0x38cd18, 1), (unique, 0x100001e4, 1) | inferred |
| 359 | 0x38cd14 | (register, 0x100, 1) = float_less((register, 0x50a0, 8), (const, 0x41dfffffffc00000, 8)) | (register, 0x100, 1) | (register, 0x50a0, 8), (const, 0x41dfffffffc00000, 8) | inferred |
| 360 | 0x38cd14 | (register, 0x101, 1) = float_equal((register, 0x50a0, 8), (const, 0x41dfffffffc00000, 8)) | (register, 0x101, 1) | (register, 0x50a0, 8), (const, 0x41dfffffffc00000, 8) | inferred |
| 361 | 0x38cd14 | (register, 0x103, 1) = copy((const, 0x0, 1)) | (register, 0x103, 1) | (const, 0x0, 1) | inferred |
| 362 | 0x38cd14 | (unique, 0x100001e4, 1) = bool_negate((unique, 0x1b500, 1)) | (unique, 0x100001e4, 1) | (unique, 0x1b500, 1) | inferred |
| 363 | 0x38cd18 | (unique, 0x100003b0, 8) = trunc((register, 0x50c0, 8)) | (unique, 0x100003b0, 8) | (register, 0x50c0, 8) | inferred |
| 364 | 0x38cd18 | (register, 0x100, 1) = phi((register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1)) | (register, 0x100, 1) | (register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1) | inferred |
| 365 | 0x38cd18 | (register, 0x101, 1) = phi((register, 0x101, 1), (register, 0x101, 1), (register, 0x101, 1)) | (register, 0x101, 1) | (register, 0x101, 1), (register, 0x101, 1), (register, 0x101, 1) | inferred |
| 366 | 0x38cd18 | (register, 0x103, 1) = phi((register, 0x103, 1), (register, 0x103, 1), (register, 0x103, 1)) | (register, 0x103, 1) | (register, 0x103, 1), (register, 0x103, 1), (register, 0x103, 1) | inferred |
| 367 | 0x38cd18 | (register, 0x50a0, 8) = cast((unique, 0x100003b0, 8)) | (register, 0x50a0, 8) | (unique, 0x100003b0, 8) | inferred |
| 368 | 0x38cd1c | (unique, 0x4200, 1) = int_equal((register, 0x100, 1), (register, 0x103, 1)) | (unique, 0x4200, 1) | (register, 0x100, 1), (register, 0x103, 1) | inferred |
| 369 | 0x38cd1c | if ((unique, 0x100001e6, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x100001e6, 1) | inferred |
| 370 | 0x38cd1c | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 371 | 0x38cd1c | (unique, 0x3b200, 4) = phi((register, 0x4068, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (register, 0x4068, 4), (unique, 0x3b200, 4) | inferred |
| 372 | 0x38cd1c | (unique, 0x100001e6, 1) = bool_and((unique, 0x100001e7, 1), (unique, 0x4200, 1)) | (unique, 0x100001e6, 1) | (unique, 0x100001e7, 1), (unique, 0x4200, 1) | inferred |
| 373 | 0x38cd1c | (unique, 0x100001e7, 1) = bool_negate((register, 0x101, 1)) | (unique, 0x100001e7, 1) | (register, 0x101, 1) | inferred |
| 374 | 0x38cd20 | (register, 0x100, 1) = float_lessequal((const, 0xc1e0000000000000, 8), (register, 0x50a0, 8)) | (register, 0x100, 1) | (const, 0xc1e0000000000000, 8), (register, 0x50a0, 8) | inferred |
| 375 | 0x38cd24 | (unique, 0x79a00, 4) = (unique, 0x3b200, 4) - (unique, 0x3b200, 4) | (unique, 0x79a00, 4) | (unique, 0x3b200, 4), (unique, 0x3b200, 4) | exact |
| 376 | 0x38cd28 | (register, 0x100, 1) = copy((const, 0x0, 1)) | (register, 0x100, 1) | (const, 0x0, 1) | inferred |
| 377 | 0x38cd28 | (register, 0x101, 1) = copy((const, 0x0, 1)) | (register, 0x101, 1) | (const, 0x0, 1) | inferred |
| 378 | 0x38cd28 | (register, 0x103, 1) = copy((const, 0x0, 1)) | (register, 0x103, 1) | (const, 0x0, 1) | inferred |
| 379 | 0x38cd28 | if ((register, 0x100, 1)) goto (ram, 0x38cd2c, 1) |  | (ram, 0x38cd2c, 1), (register, 0x100, 1) | inferred |
| 380 | 0x38cd28 | (register, 0x100, 1) = copy((const, 0x0, 1)) | (register, 0x100, 1) | (const, 0x0, 1) | inferred |
| 381 | 0x38cd28 | (register, 0x101, 1) = copy((const, 0x0, 1)) | (register, 0x101, 1) | (const, 0x0, 1) | inferred |
| 382 | 0x38cd28 | (register, 0x103, 1) = copy((const, 0x1, 1)) | (register, 0x103, 1) | (const, 0x1, 1) | inferred |
| 383 | 0x38cd28 | (unique, 0x1b500, 1) = float_nan((register, 0x50a0, 8)) | (unique, 0x1b500, 1) | (register, 0x50a0, 8) | inferred |
| 384 | 0x38cd28 | if ((unique, 0x100001ee, 1)) goto (ram, 0x38cd2c, 1) |  | (ram, 0x38cd2c, 1), (unique, 0x100001ee, 1) | inferred |
| 385 | 0x38cd28 | (register, 0x100, 1) = float_less((register, 0x50a0, 8), (const, 0x41dfffffffc00000, 8)) | (register, 0x100, 1) | (register, 0x50a0, 8), (const, 0x41dfffffffc00000, 8) | inferred |
| 386 | 0x38cd28 | (register, 0x101, 1) = float_equal((register, 0x50a0, 8), (const, 0x41dfffffffc00000, 8)) | (register, 0x101, 1) | (register, 0x50a0, 8), (const, 0x41dfffffffc00000, 8) | inferred |
| 387 | 0x38cd28 | (register, 0x103, 1) = copy((const, 0x0, 1)) | (register, 0x103, 1) | (const, 0x0, 1) | inferred |
| 388 | 0x38cd28 | (unique, 0x100001ee, 1) = bool_negate((unique, 0x1b500, 1)) | (unique, 0x100001ee, 1) | (unique, 0x1b500, 1) | inferred |
| 389 | 0x38cd2c | (register, 0x4068, 4) = trunc((register, 0x50c0, 8)) | (register, 0x4068, 4) | (register, 0x50c0, 8) | inferred |
| 390 | 0x38cd2c | (register, 0x100, 1) = phi((register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1)) | (register, 0x100, 1) | (register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1) | inferred |
| 391 | 0x38cd2c | (register, 0x101, 1) = phi((register, 0x101, 1), (register, 0x101, 1), (register, 0x101, 1)) | (register, 0x101, 1) | (register, 0x101, 1), (register, 0x101, 1), (register, 0x101, 1) | inferred |
| 392 | 0x38cd2c | (register, 0x103, 1) = phi((register, 0x103, 1), (register, 0x103, 1), (register, 0x103, 1)) | (register, 0x103, 1) | (register, 0x103, 1), (register, 0x103, 1), (register, 0x103, 1) | inferred |
| 393 | 0x38cd30 | (unique, 0x3f00, 1) = int_notequal((register, 0x100, 1), (register, 0x103, 1)) | (unique, 0x3f00, 1) | (register, 0x100, 1), (register, 0x103, 1) | inferred |
| 394 | 0x38cd30 | (unique, 0x3d300, 4) = copy((const, 0x0, 4)) | (unique, 0x3d300, 4) | (const, 0x0, 4) | inferred |
| 395 | 0x38cd30 | if ((unique, 0x100001f0, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x100001f0, 1) | inferred |
| 396 | 0x38cd30 | (unique, 0x3d300, 4) = int_2comp((register, 0x4068, 4)) | (unique, 0x3d300, 4) | (register, 0x4068, 4) | inferred |
| 397 | 0x38cd30 | (unique, 0x3d300, 4) = phi((unique, 0x3d300, 4), (unique, 0x3d300, 4)) | (unique, 0x3d300, 4) | (unique, 0x3d300, 4), (unique, 0x3d300, 4) | inferred |
| 398 | 0x38cd30 | (unique, 0x100001f0, 1) = bool_or((register, 0x101, 1), (unique, 0x3f00, 1)) | (unique, 0x100001f0, 1) | (register, 0x101, 1), (unique, 0x3f00, 1) | inferred |
| 399 | 0x38cd34 | (unique, 0x23d00, 4) = (unique, 0x3d300, 4) + (unique, 0x79a00, 4) | (unique, 0x23d00, 4) | (unique, 0x3d300, 4), (unique, 0x79a00, 4) | exact |
| 400 | 0x38cd3c | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x23d00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x23d00, 4) | inferred |
| 401 | 0x38cd3c | if ((unique, 0x2400, 1)) goto (ram, 0x38c918, 1) |  | (ram, 0x38c918, 1), (unique, 0x2400, 1) | inferred |
| 402 | 0x38cd40 | (unique, 0x31500, 1) = int_notequal((register, 0x4078, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4078, 4), (const, 0x0, 4) | inferred |
| 403 | 0x38cd40 | if ((unique, 0x31500, 1)) goto (ram, 0x38c918, 1) |  | (ram, 0x38c918, 1), (unique, 0x31500, 1) | inferred |
| 404 | 0x38cd44 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 405 | 0x38cd44 | if ((unique, 0x31500, 1)) goto (ram, 0x38cd7c, 1) |  | (ram, 0x38cd7c, 1), (unique, 0x31500, 1) | inferred |
| 406 | 0x38cd44 | (unique, 0x10000236, 4) = copy((const, 0x0, 4)) | (unique, 0x10000236, 4) | (const, 0x0, 4) | inferred |
| 407 | 0x38cd50 | (register, 0x50c0, 8) = int2float((unique, 0x100003b8, 4)) | (register, 0x50c0, 8) | (unique, 0x100003b8, 4) | inferred |
| 408 | 0x38cd50 | (unique, 0x100003b8, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100003b8, 4) | (unique, 0x48f00, 4) | inferred |
| 409 | 0x38cd58 | (register, 0x50a0, 8) = float_mult((register, 0x50c0, 8), (const, 0x40f86a0000000000, 8)) | (register, 0x50a0, 8) | (register, 0x50c0, 8), (const, 0x40f86a0000000000, 8) | inferred |
| 410 | 0x38cd5c | (register, 0x50a0, 8) = float_div((register, 0x50a0, 8), (register, 0x5080, 8)) | (register, 0x50a0, 8) | (register, 0x50a0, 8), (register, 0x5080, 8) | inferred |
| 411 | 0x38cd60 | (register, 0x50a0, 8) = float_add((register, 0x50a0, 8), (const, 0x3fe0000000000000, 8)) | (register, 0x50a0, 8) | (register, 0x50a0, 8), (const, 0x3fe0000000000000, 8) | inferred |
| 412 | 0x38cd64 | (unique, 0x100003bc, 8) = trunc((register, 0x50a0, 8)) | (unique, 0x100003bc, 8) | (register, 0x50a0, 8) | inferred |
| 413 | 0x38cd64 | (register, 0x50a0, 8) = cast((unique, 0x100003bc, 8)) | (register, 0x50a0, 8) | (unique, 0x100003bc, 8) | inferred |
| 414 | 0x38cd6c | (unique, 0x2800, 1) = float_less((const, 0x41dfffffffc00000, 8), (register, 0x50a0, 8)) | (unique, 0x2800, 1) | (const, 0x41dfffffffc00000, 8), (register, 0x50a0, 8) | inferred |
| 415 | 0x38cd6c | if ((unique, 0x2800, 1)) goto (ram, 0x38c91c, 1) |  | (ram, 0x38c91c, 1), (unique, 0x2800, 1) | inferred |
| 416 | 0x38cd70 | (register, 0x100, 1) = float_less((register, 0x50a0, 8), (const, 0xc1e0000000000000, 8)) | (register, 0x100, 1) | (register, 0x50a0, 8), (const, 0xc1e0000000000000, 8) | inferred |
| 417 | 0x38cd74 | if ((register, 0x100, 1)) goto (ram, 0x38c91c, 1) |  | (ram, 0x38c91c, 1), (register, 0x100, 1) | inferred |
| 418 | 0x38cd78 | (register, 0x4050, 4) = trunc((register, 0x50a0, 8)) | (register, 0x4050, 4) | (register, 0x50a0, 8) | inferred |
| 419 | 0x38cd7c | *((unique, 0x1000029a, 8)) = (register, 0x4050, 4) |  | (const, 0x1b1, 4), (unique, 0x1000029a, 8), (register, 0x4050, 4) | exact |
| 420 | 0x38cd7c | (register, 0x4050, 4) = phi((unique, 0x10000236, 4), (register, 0x4050, 4)) | (register, 0x4050, 4) | (unique, 0x10000236, 4), (register, 0x4050, 4) | inferred |
| 421 | 0x38cd7c | (unique, 0x1000029a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000029a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 422 | 0x38cd84 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 423 | 0x38cd84 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 424 | 0x38cd88 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 425 | 0x38cd88 | if ((unique, 0x31500, 1)) goto (ram, 0x38cdc0, 1) |  | (ram, 0x38cdc0, 1), (unique, 0x31500, 1) | inferred |
| 426 | 0x38cd88 | (unique, 0x1000023a, 4) = copy((const, 0x0, 4)) | (unique, 0x1000023a, 4) | (const, 0x0, 4) | inferred |
| 427 | 0x38cd94 | (register, 0x50c0, 8) = int2float((unique, 0x48f00, 4)) | (register, 0x50c0, 8) | (unique, 0x48f00, 4) | inferred |
| 428 | 0x38cd9c | (register, 0x50a0, 8) = float_mult((register, 0x50c0, 8), (const, 0x40f86a0000000000, 8)) | (register, 0x50a0, 8) | (register, 0x50c0, 8), (const, 0x40f86a0000000000, 8) | inferred |
| 429 | 0x38cda0 | (register, 0x50a0, 8) = float_div((register, 0x50a0, 8), (register, 0x5080, 8)) | (register, 0x50a0, 8) | (register, 0x50a0, 8), (register, 0x5080, 8) | inferred |
| 430 | 0x38cda4 | (register, 0x50a0, 8) = float_add((register, 0x50a0, 8), (const, 0x3fe0000000000000, 8)) | (register, 0x50a0, 8) | (register, 0x50a0, 8), (const, 0x3fe0000000000000, 8) | inferred |
| 431 | 0x38cda8 | (unique, 0x100003c4, 8) = trunc((register, 0x50a0, 8)) | (unique, 0x100003c4, 8) | (register, 0x50a0, 8) | inferred |
| 432 | 0x38cda8 | (register, 0x50a0, 8) = cast((unique, 0x100003c4, 8)) | (register, 0x50a0, 8) | (unique, 0x100003c4, 8) | inferred |
| 433 | 0x38cdb0 | (unique, 0x2800, 1) = float_less((const, 0x41dfffffffc00000, 8), (register, 0x50a0, 8)) | (unique, 0x2800, 1) | (const, 0x41dfffffffc00000, 8), (register, 0x50a0, 8) | inferred |
| 434 | 0x38cdb0 | if ((unique, 0x2800, 1)) goto (ram, 0x38c91c, 1) |  | (ram, 0x38c91c, 1), (unique, 0x2800, 1) | inferred |
| 435 | 0x38cdb4 | (register, 0x100, 1) = float_less((register, 0x50a0, 8), (const, 0xc1e0000000000000, 8)) | (register, 0x100, 1) | (register, 0x50a0, 8), (const, 0xc1e0000000000000, 8) | inferred |
| 436 | 0x38cdb8 | if ((register, 0x100, 1)) goto (ram, 0x38c91c, 1) |  | (ram, 0x38c91c, 1), (register, 0x100, 1) | inferred |
| 437 | 0x38cdbc | (register, 0x4050, 4) = trunc((register, 0x50a0, 8)) | (register, 0x4050, 4) | (register, 0x50a0, 8) | inferred |
| 438 | 0x38cdc0 | *((unique, 0xc000, 8)) = (register, 0x4050, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4050, 4) | exact |
| 439 | 0x38cdc0 | (register, 0x4050, 4) = phi((unique, 0x1000023a, 4), (register, 0x4050, 4)) | (register, 0x4050, 4) | (unique, 0x1000023a, 4), (register, 0x4050, 4) | inferred |
| 440 | 0x38cdc0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 441 | 0x38cdc8 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x100002b2, 8) | exact |
| 442 | 0x38cdc8 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 443 | 0x38cdc8 | (unique, 0x100002b2, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002b2, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 444 | 0x38cdc8 | (unique, 0x47f00, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 445 | 0x38cdcc | (unique, 0x79a00, 4) = (const, 0x186a0, 4) - (unique, 0x47c00, 4) | (unique, 0x79a00, 4) | (const, 0x186a0, 4), (unique, 0x47c00, 4) | exact |
| 446 | 0x38cdd0 | (unique, 0x79a00, 4) = (unique, 0x79a00, 4) - (unique, 0x48000, 4) | (unique, 0x79a00, 4) | (unique, 0x79a00, 4), (unique, 0x48000, 4) | exact |
| 447 | 0x38cdd4 | (unique, 0x31500, 1) = int_notequal((unique, 0x79a00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x79a00, 4), (const, 0x0, 4) | inferred |
| 448 | 0x38cdd4 | if ((unique, 0x31500, 1)) goto (ram, 0x38ce0c, 1) |  | (ram, 0x38ce0c, 1), (unique, 0x31500, 1) | inferred |
| 449 | 0x38cdd4 | (unique, 0x1000023e, 4) = copy((const, 0x0, 4)) | (unique, 0x1000023e, 4) | (const, 0x0, 4) | inferred |
| 450 | 0x38cde0 | (register, 0x50c0, 8) = int2float((unique, 0x79a00, 4)) | (register, 0x50c0, 8) | (unique, 0x79a00, 4) | inferred |
| 451 | 0x38cde8 | (register, 0x50a0, 8) = float_mult((register, 0x50c0, 8), (const, 0x40f86a0000000000, 8)) | (register, 0x50a0, 8) | (register, 0x50c0, 8), (const, 0x40f86a0000000000, 8) | inferred |
| 452 | 0x38cdec | (register, 0x5080, 8) = float_div((register, 0x50a0, 8), (register, 0x5080, 8)) | (register, 0x5080, 8) | (register, 0x50a0, 8), (register, 0x5080, 8) | inferred |
| 453 | 0x38cdf0 | (register, 0x5080, 8) = float_add((register, 0x5080, 8), (const, 0x3fe0000000000000, 8)) | (register, 0x5080, 8) | (register, 0x5080, 8), (const, 0x3fe0000000000000, 8) | inferred |
| 454 | 0x38cdf4 | (unique, 0x100003cc, 8) = trunc((register, 0x5080, 8)) | (unique, 0x100003cc, 8) | (register, 0x5080, 8) | inferred |
| 455 | 0x38cdf4 | (register, 0x5080, 8) = cast((unique, 0x100003cc, 8)) | (register, 0x5080, 8) | (unique, 0x100003cc, 8) | inferred |
| 456 | 0x38cdfc | (unique, 0x2800, 1) = float_less((const, 0x41dfffffffc00000, 8), (register, 0x5080, 8)) | (unique, 0x2800, 1) | (const, 0x41dfffffffc00000, 8), (register, 0x5080, 8) | inferred |
| 457 | 0x38cdfc | if ((unique, 0x2800, 1)) goto (ram, 0x38c91c, 1) |  | (ram, 0x38c91c, 1), (unique, 0x2800, 1) | inferred |
| 458 | 0x38ce00 | (register, 0x100, 1) = float_less((register, 0x5080, 8), (const, 0xc1e0000000000000, 8)) | (register, 0x100, 1) | (register, 0x5080, 8), (const, 0xc1e0000000000000, 8) | inferred |
| 459 | 0x38ce04 | if ((register, 0x100, 1)) goto (ram, 0x38c91c, 1) |  | (ram, 0x38c91c, 1), (register, 0x100, 1) | inferred |
| 460 | 0x38ce08 | (register, 0x4050, 4) = trunc((register, 0x5080, 8)) | (register, 0x4050, 4) | (register, 0x5080, 8) | inferred |
| 461 | 0x38ce0c | *((unique, 0xc000, 8)) = (register, 0x4050, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4050, 4) | exact |
| 462 | 0x38ce0c | (register, 0x4050, 4) = phi((unique, 0x1000023e, 4), (register, 0x4050, 4)) | (register, 0x4050, 4) | (unique, 0x1000023e, 4), (register, 0x4050, 4) | inferred |
| 463 | 0x38ce0c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 464 | 0x38ce10 | (unique, 0x31500, 1) = int_notequal((register, 0x4060, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4060, 4), (const, 0x0, 4) | inferred |
| 465 | 0x38ce10 | if ((unique, 0x31500, 1)) goto (ram, 0x38c918, 1) |  | (ram, 0x38c918, 1), (unique, 0x31500, 1) | inferred |
| 466 | 0x38ce18 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 467 | 0x38ce18 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 468 | 0x38ce1c | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 469 | 0x38ce1c | if ((unique, 0x31500, 1)) goto (ram, 0x38ce54, 1) |  | (ram, 0x38ce54, 1), (unique, 0x31500, 1) | inferred |
| 470 | 0x38ce1c | (unique, 0x10000242, 4) = copy((const, 0x0, 4)) | (unique, 0x10000242, 4) | (const, 0x0, 4) | inferred |
| 471 | 0x38ce28 | (register, 0x50a0, 8) = int2float((unique, 0x48f00, 4)) | (register, 0x50a0, 8) | (unique, 0x48f00, 4) | inferred |
| 472 | 0x38ce30 | (register, 0x5080, 8) = float_mult((register, 0x50a0, 8), (const, 0x40f86a0000000000, 8)) | (register, 0x5080, 8) | (register, 0x50a0, 8), (const, 0x40f86a0000000000, 8) | inferred |
| 473 | 0x38ce34 | (register, 0x5080, 8) = float_div((register, 0x5080, 8), (register, 0x5060, 8)) | (register, 0x5080, 8) | (register, 0x5080, 8), (register, 0x5060, 8) | inferred |
| 474 | 0x38ce38 | (register, 0x5080, 8) = float_add((register, 0x5080, 8), (const, 0x3fe0000000000000, 8)) | (register, 0x5080, 8) | (register, 0x5080, 8), (const, 0x3fe0000000000000, 8) | inferred |
| 475 | 0x38ce3c | (unique, 0x100003d4, 8) = trunc((register, 0x5080, 8)) | (unique, 0x100003d4, 8) | (register, 0x5080, 8) | inferred |
| 476 | 0x38ce3c | (register, 0x5080, 8) = cast((unique, 0x100003d4, 8)) | (register, 0x5080, 8) | (unique, 0x100003d4, 8) | inferred |
| 477 | 0x38ce44 | (unique, 0x2800, 1) = float_less((const, 0x41dfffffffc00000, 8), (register, 0x5080, 8)) | (unique, 0x2800, 1) | (const, 0x41dfffffffc00000, 8), (register, 0x5080, 8) | inferred |
| 478 | 0x38ce44 | if ((unique, 0x2800, 1)) goto (ram, 0x38c91c, 1) |  | (ram, 0x38c91c, 1), (unique, 0x2800, 1) | inferred |
| 479 | 0x38ce48 | (register, 0x100, 1) = float_less((register, 0x5080, 8), (const, 0xc1e0000000000000, 8)) | (register, 0x100, 1) | (register, 0x5080, 8), (const, 0xc1e0000000000000, 8) | inferred |
| 480 | 0x38ce4c | if ((register, 0x100, 1)) goto (ram, 0x38c91c, 1) |  | (ram, 0x38c91c, 1), (register, 0x100, 1) | inferred |
| 481 | 0x38ce50 | (register, 0x4050, 4) = trunc((register, 0x5080, 8)) | (register, 0x4050, 4) | (register, 0x5080, 8) | inferred |
| 482 | 0x38ce54 | *((unique, 0xc000, 8)) = (register, 0x4050, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4050, 4) | exact |
| 483 | 0x38ce54 | (register, 0x4050, 4) = phi((unique, 0x10000242, 4), (register, 0x4050, 4)) | (register, 0x4050, 4) | (unique, 0x10000242, 4), (register, 0x4050, 4) | inferred |
| 484 | 0x38ce54 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 485 | 0x38ce5c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 486 | 0x38ce5c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0xc, 8) | inferred |
| 487 | 0x38ce60 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 488 | 0x38ce60 | if ((unique, 0x31500, 1)) goto (ram, 0x38ce98, 1) |  | (ram, 0x38ce98, 1), (unique, 0x31500, 1) | inferred |
| 489 | 0x38ce60 | (unique, 0x10000246, 4) = copy((const, 0x0, 4)) | (unique, 0x10000246, 4) | (const, 0x0, 4) | inferred |
| 490 | 0x38ce6c | (register, 0x50a0, 8) = int2float((unique, 0x48f00, 4)) | (register, 0x50a0, 8) | (unique, 0x48f00, 4) | inferred |
| 491 | 0x38ce74 | (register, 0x5080, 8) = float_mult((register, 0x50a0, 8), (const, 0x40f86a0000000000, 8)) | (register, 0x5080, 8) | (register, 0x50a0, 8), (const, 0x40f86a0000000000, 8) | inferred |
| 492 | 0x38ce78 | (register, 0x5080, 8) = float_div((register, 0x5080, 8), (register, 0x5060, 8)) | (register, 0x5080, 8) | (register, 0x5080, 8), (register, 0x5060, 8) | inferred |
| 493 | 0x38ce7c | (register, 0x5080, 8) = float_add((register, 0x5080, 8), (const, 0x3fe0000000000000, 8)) | (register, 0x5080, 8) | (register, 0x5080, 8), (const, 0x3fe0000000000000, 8) | inferred |
| 494 | 0x38ce80 | (unique, 0x100003dc, 8) = trunc((register, 0x5080, 8)) | (unique, 0x100003dc, 8) | (register, 0x5080, 8) | inferred |
| 495 | 0x38ce80 | (register, 0x5080, 8) = cast((unique, 0x100003dc, 8)) | (register, 0x5080, 8) | (unique, 0x100003dc, 8) | inferred |
| 496 | 0x38ce88 | (unique, 0x2800, 1) = float_less((const, 0x41dfffffffc00000, 8), (register, 0x5080, 8)) | (unique, 0x2800, 1) | (const, 0x41dfffffffc00000, 8), (register, 0x5080, 8) | inferred |
| 497 | 0x38ce88 | if ((unique, 0x2800, 1)) goto (ram, 0x38c91c, 1) |  | (ram, 0x38c91c, 1), (unique, 0x2800, 1) | inferred |
| 498 | 0x38ce8c | (register, 0x100, 1) = float_less((register, 0x5080, 8), (const, 0xc1e0000000000000, 8)) | (register, 0x100, 1) | (register, 0x5080, 8), (const, 0xc1e0000000000000, 8) | inferred |
| 499 | 0x38ce90 | if ((register, 0x100, 1)) goto (ram, 0x38c91c, 1) |  | (ram, 0x38c91c, 1), (register, 0x100, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 158 | **Edges:** 197

```mermaid
flowchart TD
    BB0["Block 0\n0x38c8f4\n0x38c914"]
    BB1["Block 1\n0x38c928\n0x38c930"]
    BB2["Block 2\n0x38c91c\n0x38c924"]
    BB3["Block 3\n0x38c934\n0x38c93c"]
    BB4["Block 4\n0x38c91c\n0x38c924"]
    BB5["Block 5\n0x38c940\n0x38c948"]
    BB6["Block 6\n0x38c94c\n0x38c954"]
    BB7["Block 7\n0x38c91c\n0x38c924"]
    BB8["Block 8\n0x38c958\n0x38c960"]
    BB9["Block 9\n0x38c91c\n0x38c924"]
    BB10["Block 10\n0x38c964\n0x38c96c"]
    BB11["Block 11\n0x38c970\n0x38c978"]
    BB12["Block 12\n0x38c91c\n0x38c924"]
    BB13["Block 13\n0x38c97c\n0x38c984"]
    BB14["Block 14\n0x38c91c\n0x38c924"]
    BB15["Block 15\n0x38c988\n0x38c990"]
    BB16["Block 16\n0x38c994\n0x38c9a0"]
    BB17["Block 17\n0x38c91c\n0x38c924"]
    BB18["Block 18\n0x38c9a4\n0x38c9ac"]
    BB19["Block 19\n0x38c91c\n0x38c924"]
    BB20["Block 20\n0x38c9b0\n0x38c9bc"]
    BB21["Block 21\n0x38c9c0\n0x38c9c0"]
    BB22["Block 22\n0x38c9c4\n0x38c9f4"]
    BB23["Block 23\n0x38c91c\n0x38c924"]
    BB24["Block 24\n0x38c9f8\n0x38ca04"]
    BB25["Block 25\n0x38c91c\n0x38c924"]
    BB26["Block 26\n0x38ca08\n0x38ca08"]
    BB27["Block 27\n0x38ca0c\n0x38ca18"]
    BB28["Block 28\n0x38ca1c\n0x38ca1c"]
    BB29["Block 29\n0x38ca20\n0x38ca50"]
    BB30["Block 30\n0x38c91c\n0x38c924"]
    BB31["Block 31\n0x38ca54\n0x38ca60"]
    BB32["Block 32\n0x38c91c\n0x38c924"]
    BB33["Block 33\n0x38ca64\n0x38ca64"]
    BB34["Block 34\n0x38ca68\n0x38ca70"]
    BB35["Block 35\n0x38ca74\n0x38ca74"]
    BB36["Block 36\n0x38ca78\n0x38caa8"]
    BB37["Block 37\n0x38c91c\n0x38c924"]
    BB38["Block 38\n0x38caac\n0x38cab8"]
    BB39["Block 39\n0x38c91c\n0x38c924"]
    BB40["Block 40\n0x38cabc\n0x38cabc"]
    BB41["Block 41\n0x38cac0\n0x38cac8"]
    BB42["Block 42\n0x38cacc\n0x38cacc"]
    BB43["Block 43\n0x38cad0\n0x38cb00"]
    BB44["Block 44\n0x38c91c\n0x38c924"]
    BB45["Block 45\n0x38cb04\n0x38cb10"]
    BB46["Block 46\n0x38c91c\n0x38c924"]
    BB47["Block 47\n0x38cb14\n0x38cb14"]
    BB48["Block 48\n0x38cb18\n0x38cb1c"]
    BB49["Block 49\n0x38cb20\n0x38cb38"]
    BB50["Block 50\n0x38cb4c\n0x38cb7c"]
    BB51["Block 51\n0x38c91c\n0x38c924"]
    BB52["Block 52\n0x38cb80\n0x38cb8c"]
    BB53["Block 53\n0x38c91c\n0x38c924"]
    BB54["Block 54\n0x38cb90\n0x38cb98"]
    BB55["Block 55\n0x38c918\n0x38c924"]
    BB56["Block 56\n0x38cb3c\n0x38cb44"]
    BB57["Block 57\n0x38c918\n0x38c924"]
    BB58["Block 58\n0x38cb9c\n0x38cba0"]
    BB59["Block 59\n0x38cba4\n0x38cba4"]
    BB60["Block 60\n0x38cba8\n0x38cbd8"]
    BB61["Block 61\n0x38c91c\n0x38c924"]
    BB62["Block 62\n0x38cbdc\n0x38cbe8"]
    BB63["Block 63\n0x38c91c\n0x38c924"]
    BB64["Block 64\n0x38cbec\n0x38cbec"]
    BB65["Block 65\n0x38cbf0\n0x38cbf4"]
    BB66["Block 66\n0x38cbf8\n0x38cbf8"]
    BB67["Block 67\n0x38cbfc\n0x38cc2c"]
    BB68["Block 68\n0x38c91c\n0x38c924"]
    BB69["Block 69\n0x38cc30\n0x38cc3c"]
    BB70["Block 70\n0x38c91c\n0x38c924"]
    BB71["Block 71\n0x38cc40\n0x38cc40"]
    BB72["Block 72\n0x38cc44\n0x38cc48"]
    BB73["Block 73\n0x38cc4c\n0x38cc50"]
    BB74["Block 74\n0x38cc64\n0x38cc94"]
    BB75["Block 75\n0x38c91c\n0x38c924"]
    BB76["Block 76\n0x38cc98\n0x38cca4"]
    BB77["Block 77\n0x38c91c\n0x38c924"]
    BB78["Block 78\n0x38cca8\n0x38ccb0"]
    BB79["Block 79\n0x38c918\n0x38c924"]
    BB80["Block 80\n0x38cc54\n0x38cc5c"]
    BB81["Block 81\n0x38c918\n0x38c924"]
    BB82["Block 82\n0x38ccb4\n0x38ccec"]
    BB83["Block 83\n0x38ccec\n0x38ccec"]
    BB84["Block 84\n0x38ccec\n0x38ccec"]
    BB85["Block 85\n0x38ccf0\n0x38cd0c"]
    BB86["Block 86\n0x38cd0c\n0x38cd0c"]
    BB87["Block 87\n0x38cd0c\n0x38cd14"]
    BB88["Block 88\n0x38cd14\n0x38cd14"]
    BB89["Block 89\n0x38cd14\n0x38cd14"]
    BB90["Block 90\n0x38cd18\n0x38cd1c"]
    BB91["Block 91\n0x38cd1c\n0x38cd1c"]
    BB92["Block 92\n0x38cd1c\n0x38cd28"]
    BB93["Block 93\n0x38cd28\n0x38cd28"]
    BB94["Block 94\n0x38cd28\n0x38cd28"]
    BB95["Block 95\n0x38cd2c\n0x38cd30"]
    BB96["Block 96\n0x38cd30\n0x38cd30"]
    BB97["Block 97\n0x38cd30\n0x38cd3c"]
    BB98["Block 98\n0x38cd40\n0x38cd40"]
    BB99["Block 99\n0x38cd44\n0x38cd44"]
    BB100["Block 100\n0x38cd48\n0x38cd6c"]
    BB101["Block 101\n0x38c91c\n0x38c924"]
    BB102["Block 102\n0x38cd70\n0x38cd74"]
    BB103["Block 103\n0x38c91c\n0x38c924"]
    BB104["Block 104\n0x38cd78\n0x38cd78"]
    BB105["Block 105\n0x38cd7c\n0x38cd88"]
    BB106["Block 106\n0x38cd8c\n0x38cdb0"]
    BB107["Block 107\n0x38c91c\n0x38c924"]
    BB108["Block 108\n0x38cdb4\n0x38cdb8"]
    BB109["Block 109\n0x38c91c\n0x38c924"]
    BB110["Block 110\n0x38cdbc\n0x38cdbc"]
    BB111["Block 111\n0x38cdc0\n0x38cdd4"]
    BB112["Block 112\n0x38cdd8\n0x38cdfc"]
    BB113["Block 113\n0x38c91c\n0x38c924"]
    BB114["Block 114\n0x38ce00\n0x38ce04"]
    BB115["Block 115\n0x38c91c\n0x38c924"]
    BB116["Block 116\n0x38ce08\n0x38ce08"]
    BB117["Block 117\n0x38ce0c\n0x38ce10"]
    BB118["Block 118\n0x38ce14\n0x38ce1c"]
    BB119["Block 119\n0x38ce20\n0x38ce44"]
    BB120["Block 120\n0x38c91c\n0x38c924"]
    BB121["Block 121\n0x38ce48\n0x38ce4c"]
    BB122["Block 122\n0x38c91c\n0x38c924"]
    BB123["Block 123\n0x38ce50\n0x38ce50"]
    BB124["Block 124\n0x38ce54\n0x38ce60"]
    BB125["Block 125\n0x38ce64\n0x38ce88"]
    BB126["Block 126\n0x38c91c\n0x38c924"]
    BB127["Block 127\n0x38ce8c\n0x38ce90"]
    BB128["Block 128\n0x38c91c\n0x38c924"]
    BB129["Block 129\n0x38ce94\n0x38ce94"]
    BB130["Block 130\n0x38ce98\n0x38ceac"]
    BB131["Block 131\n0x38ceb0\n0x38ced4"]
    BB132["Block 132\n0x38c91c\n0x38c924"]
    BB133["Block 133\n0x38ced8\n0x38cedc"]
    BB134["Block 134\n0x38c91c\n0x38c924"]
    BB135["Block 135\n0x38cee0\n0x38cee0"]
    BB136["Block 136\n0x38cee4\n0x38cef0"]
    BB137["Block 137\n0x38cef4\n0x38cf1c"]
    BB138["Block 138\n0x38c91c\n0x38c924"]
    BB139["Block 139\n0x38cf20\n0x38cf24"]
    BB140["Block 140\n0x38c91c\n0x38c924"]
    BB141["Block 141\n0x38cf28\n0x38cf28"]
    BB142["Block 142\n0x38cf2c\n0x38cf38"]
    BB143["Block 143\n0x38cf3c\n0x38cf64"]
    BB144["Block 144\n0x38c91c\n0x38c924"]
    BB145["Block 145\n0x38cf68\n0x38cf6c"]
    BB146["Block 146\n0x38c91c\n0x38c924"]
    BB147["Block 147\n0x38cf70\n0x38cf70"]
    BB148["Block 148\n0x38cf74\n0x38cf88"]
    BB149["Block 149\n0x38cf8c\n0x38cfb4"]
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB3 -->|"branch false"| BB5
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB8 -->|"branch false"| BB10
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB13 -->|"branch false"| BB15
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB18 -->|"branch false"| BB20
    BB20 -->|"branch false"| BB27
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB27
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB24 -->|"branch false"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB34
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB34
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB31
    BB31 -->|"branch false"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB41
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB41
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB38
    BB38 -->|"branch false"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB48
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB48
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB45
    BB45 -->|"branch false"| BB47
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch true"| BB49
    BB49 -->|"branch false"| BB56
    BB49 -->|"branch true"| BB50
    BB50 -->|"branch false"| BB52
    BB52 -->|"branch false"| BB54
    BB54 -->|"branch false"| BB58
    BB56 -->|"branch false"| BB58
    BB58 -->|"branch false"| BB65
    BB58 -->|"branch true"| BB59
    BB59 -->|"branch false"| BB65
    BB59 -->|"branch true"| BB60
    BB60 -->|"branch false"| BB62
    BB62 -->|"branch false"| BB64
    BB64 -->|"fallthrough"| BB65
    BB65 -->|"branch false"| BB72
    BB65 -->|"branch true"| BB66
    BB66 -->|"branch false"| BB72
    BB66 -->|"branch true"| BB67
    BB67 -->|"branch false"| BB69
    BB69 -->|"branch false"| BB71
    BB71 -->|"fallthrough"| BB72
    BB72 -->|"branch true"| BB73
    BB73 -->|"branch false"| BB80
    BB73 -->|"branch true"| BB74
    BB74 -->|"branch false"| BB76
    BB76 -->|"branch false"| BB78
    BB78 -->|"branch false"| BB82
    BB80 -->|"branch false"| BB82
    BB82 -->|"branch false"| BB85
    BB82 -->|"branch true"| BB84
    BB83 -->|"branch false"| BB85
    BB83 -->|"branch true"| BB84
    BB84 -->|"fallthrough"| BB85
    BB85 -->|"branch false"| BB87
    BB85 -->|"branch true"| BB87
    BB86 -->|"fallthrough"| BB87
    BB87 -->|"branch false"| BB90
    BB87 -->|"branch true"| BB89
    BB88 -->|"branch false"| BB90
    BB88 -->|"branch true"| BB89
    BB89 -->|"fallthrough"| BB90
    BB90 -->|"branch false"| BB92
    BB90 -->|"branch true"| BB92
    BB91 -->|"fallthrough"| BB92
    BB92 -->|"branch false"| BB95
    BB92 -->|"branch true"| BB94
    BB93 -->|"branch false"| BB95
    BB93 -->|"branch true"| BB94
    BB94 -->|"fallthrough"| BB95
    BB95 -->|"branch false"| BB97
    BB95 -->|"branch true"| BB97
    BB96 -->|"fallthrough"| BB97
    BB97 -->|"branch true"| BB98
    BB98 -->|"branch true"| BB99
    BB99 -->|"branch false"| BB105
    BB99 -->|"branch true"| BB100
    BB100 -->|"branch false"| BB102
    BB102 -->|"branch false"| BB104
    BB104 -->|"fallthrough"| BB105
    BB105 -->|"branch false"| BB111
    BB105 -->|"branch true"| BB106
    BB106 -->|"branch false"| BB108
    BB108 -->|"branch false"| BB110
    BB110 -->|"fallthrough"| BB111
    BB111 -->|"branch false"| BB117
    BB111 -->|"branch true"| BB112
    BB112 -->|"branch false"| BB114
    BB114 -->|"branch false"| BB116
    BB116 -->|"fallthrough"| BB117
    BB117 -->|"branch true"| BB118
    BB118 -->|"branch false"| BB124
    BB118 -->|"branch true"| BB119
    BB119 -->|"branch false"| BB121
    BB121 -->|"branch false"| BB123
    BB123 -->|"fallthrough"| BB124
    BB124 -->|"branch false"| BB130
    BB124 -->|"branch true"| BB125
    BB125 -->|"branch false"| BB127
    BB127 -->|"branch false"| BB129
    BB129 -->|"fallthrough"| BB130
    BB130 -->|"branch false"| BB136
    BB130 -->|"branch true"| BB131
    BB131 -->|"branch false"| BB133
    BB133 -->|"branch false"| BB135
    BB135 -->|"fallthrough"| BB136
    BB136 -->|"branch false"| BB142
    BB136 -->|"branch true"| BB137
    BB137 -->|"branch false"| BB139
    BB139 -->|"branch false"| BB141
    BB141 -->|"fallthrough"| BB142
    BB142 -->|"branch false"| BB148
    BB142 -->|"branch true"| BB143
    BB143 -->|"branch false"| BB145
    BB145 -->|"branch false"| BB147
    BB147 -->|"fallthrough"| BB148
    BB148 -->|"branch true"| BB149
    MORE["... 8 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x38c8f4 | 0x38c914 | 0 | 2 |
| 1 | 0x38c928 | 0x38c930 | 1 | 2 |
| 2 | 0x38c91c | 0x38c924 | 1 | 0 |
| 3 | 0x38c934 | 0x38c93c | 1 | 2 |
| 4 | 0x38c91c | 0x38c924 | 1 | 0 |
| 5 | 0x38c940 | 0x38c948 | 1 | 2 |
| 6 | 0x38c94c | 0x38c954 | 1 | 2 |
| 7 | 0x38c91c | 0x38c924 | 1 | 0 |
| 8 | 0x38c958 | 0x38c960 | 1 | 2 |
| 9 | 0x38c91c | 0x38c924 | 1 | 0 |
| 10 | 0x38c964 | 0x38c96c | 1 | 2 |
| 11 | 0x38c970 | 0x38c978 | 1 | 2 |
| 12 | 0x38c91c | 0x38c924 | 1 | 0 |
| 13 | 0x38c97c | 0x38c984 | 1 | 2 |
| 14 | 0x38c91c | 0x38c924 | 1 | 0 |
| 15 | 0x38c988 | 0x38c990 | 1 | 2 |
| 16 | 0x38c994 | 0x38c9a0 | 1 | 2 |
| 17 | 0x38c91c | 0x38c924 | 1 | 0 |
| 18 | 0x38c9a4 | 0x38c9ac | 1 | 2 |
| 19 | 0x38c91c | 0x38c924 | 1 | 0 |
| 20 | 0x38c9b0 | 0x38c9bc | 1 | 2 |
| 21 | 0x38c9c0 | 0x38c9c0 | 1 | 2 |
| 22 | 0x38c9c4 | 0x38c9f4 | 1 | 2 |
| 23 | 0x38c91c | 0x38c924 | 1 | 0 |
| 24 | 0x38c9f8 | 0x38ca04 | 1 | 2 |
| 25 | 0x38c91c | 0x38c924 | 1 | 0 |
| 26 | 0x38ca08 | 0x38ca08 | 1 | 1 |
| 27 | 0x38ca0c | 0x38ca18 | 3 | 2 |
| 28 | 0x38ca1c | 0x38ca1c | 1 | 2 |
| 29 | 0x38ca20 | 0x38ca50 | 1 | 2 |
| 30 | 0x38c91c | 0x38c924 | 1 | 0 |
| 31 | 0x38ca54 | 0x38ca60 | 1 | 2 |
| 32 | 0x38c91c | 0x38c924 | 1 | 0 |
| 33 | 0x38ca64 | 0x38ca64 | 1 | 1 |
| 34 | 0x38ca68 | 0x38ca70 | 3 | 2 |
| 35 | 0x38ca74 | 0x38ca74 | 1 | 2 |
| 36 | 0x38ca78 | 0x38caa8 | 1 | 2 |
| 37 | 0x38c91c | 0x38c924 | 1 | 0 |
| 38 | 0x38caac | 0x38cab8 | 1 | 2 |
| 39 | 0x38c91c | 0x38c924 | 1 | 0 |
| 40 | 0x38cabc | 0x38cabc | 1 | 1 |
| 41 | 0x38cac0 | 0x38cac8 | 3 | 2 |
| 42 | 0x38cacc | 0x38cacc | 1 | 2 |
| 43 | 0x38cad0 | 0x38cb00 | 1 | 2 |
| 44 | 0x38c91c | 0x38c924 | 1 | 0 |
| 45 | 0x38cb04 | 0x38cb10 | 1 | 2 |
| 46 | 0x38c91c | 0x38c924 | 1 | 0 |
| 47 | 0x38cb14 | 0x38cb14 | 1 | 1 |
| 48 | 0x38cb18 | 0x38cb1c | 3 | 2 |
| 49 | 0x38cb20 | 0x38cb38 | 1 | 2 |
| 50 | 0x38cb4c | 0x38cb7c | 1 | 2 |
| 51 | 0x38c91c | 0x38c924 | 1 | 0 |
| 52 | 0x38cb80 | 0x38cb8c | 1 | 2 |
| 53 | 0x38c91c | 0x38c924 | 1 | 0 |
| 54 | 0x38cb90 | 0x38cb98 | 1 | 2 |
| 55 | 0x38c918 | 0x38c924 | 1 | 0 |
| 56 | 0x38cb3c | 0x38cb44 | 1 | 2 |
| 57 | 0x38c918 | 0x38c924 | 1 | 0 |
| 58 | 0x38cb9c | 0x38cba0 | 2 | 2 |
| 59 | 0x38cba4 | 0x38cba4 | 1 | 2 |
| 60 | 0x38cba8 | 0x38cbd8 | 1 | 2 |
| 61 | 0x38c91c | 0x38c924 | 1 | 0 |
| 62 | 0x38cbdc | 0x38cbe8 | 1 | 2 |
| 63 | 0x38c91c | 0x38c924 | 1 | 0 |
| 64 | 0x38cbec | 0x38cbec | 1 | 1 |
| 65 | 0x38cbf0 | 0x38cbf4 | 3 | 2 |
| 66 | 0x38cbf8 | 0x38cbf8 | 1 | 2 |
| 67 | 0x38cbfc | 0x38cc2c | 1 | 2 |
| 68 | 0x38c91c | 0x38c924 | 1 | 0 |
| 69 | 0x38cc30 | 0x38cc3c | 1 | 2 |
| 70 | 0x38c91c | 0x38c924 | 1 | 0 |
| 71 | 0x38cc40 | 0x38cc40 | 1 | 1 |
| 72 | 0x38cc44 | 0x38cc48 | 3 | 2 |
| 73 | 0x38cc4c | 0x38cc50 | 1 | 2 |
| 74 | 0x38cc64 | 0x38cc94 | 1 | 2 |
| 75 | 0x38c91c | 0x38c924 | 1 | 0 |
| 76 | 0x38cc98 | 0x38cca4 | 1 | 2 |
| 77 | 0x38c91c | 0x38c924 | 1 | 0 |
| 78 | 0x38cca8 | 0x38ccb0 | 1 | 2 |
| 79 | 0x38c918 | 0x38c924 | 1 | 0 |
| 80 | 0x38cc54 | 0x38cc5c | 1 | 2 |
| 81 | 0x38c918 | 0x38c924 | 1 | 0 |
| 82 | 0x38ccb4 | 0x38ccec | 2 | 2 |
| 83 | 0x38ccec | 0x38ccec | 1 | 2 |
| 84 | 0x38ccec | 0x38ccec | 1 | 1 |
| 85 | 0x38ccf0 | 0x38cd0c | 3 | 2 |
| 86 | 0x38cd0c | 0x38cd0c | 1 | 1 |
| 87 | 0x38cd0c | 0x38cd14 | 2 | 2 |
| 88 | 0x38cd14 | 0x38cd14 | 1 | 2 |
| 89 | 0x38cd14 | 0x38cd14 | 1 | 1 |
| 90 | 0x38cd18 | 0x38cd1c | 3 | 2 |
| 91 | 0x38cd1c | 0x38cd1c | 1 | 1 |
| 92 | 0x38cd1c | 0x38cd28 | 2 | 2 |
| 93 | 0x38cd28 | 0x38cd28 | 1 | 2 |
| 94 | 0x38cd28 | 0x38cd28 | 1 | 1 |
| 95 | 0x38cd2c | 0x38cd30 | 3 | 2 |
| 96 | 0x38cd30 | 0x38cd30 | 1 | 1 |
| 97 | 0x38cd30 | 0x38cd3c | 2 | 2 |
| 98 | 0x38cd40 | 0x38cd40 | 1 | 2 |
| 99 | 0x38cd44 | 0x38cd44 | 1 | 2 |
| 100 | 0x38cd48 | 0x38cd6c | 1 | 2 |
| 101 | 0x38c91c | 0x38c924 | 1 | 0 |
| 102 | 0x38cd70 | 0x38cd74 | 1 | 2 |
| 103 | 0x38c91c | 0x38c924 | 1 | 0 |
| 104 | 0x38cd78 | 0x38cd78 | 1 | 1 |
| 105 | 0x38cd7c | 0x38cd88 | 2 | 2 |
| 106 | 0x38cd8c | 0x38cdb0 | 1 | 2 |
| 107 | 0x38c91c | 0x38c924 | 1 | 0 |
| 108 | 0x38cdb4 | 0x38cdb8 | 1 | 2 |
| 109 | 0x38c91c | 0x38c924 | 1 | 0 |
| 110 | 0x38cdbc | 0x38cdbc | 1 | 1 |
| 111 | 0x38cdc0 | 0x38cdd4 | 2 | 2 |
| 112 | 0x38cdd8 | 0x38cdfc | 1 | 2 |
| 113 | 0x38c91c | 0x38c924 | 1 | 0 |
| 114 | 0x38ce00 | 0x38ce04 | 1 | 2 |
| 115 | 0x38c91c | 0x38c924 | 1 | 0 |
| 116 | 0x38ce08 | 0x38ce08 | 1 | 1 |
| 117 | 0x38ce0c | 0x38ce10 | 2 | 2 |
| 118 | 0x38ce14 | 0x38ce1c | 1 | 2 |
| 119 | 0x38ce20 | 0x38ce44 | 1 | 2 |
| 120 | 0x38c91c | 0x38c924 | 1 | 0 |
| 121 | 0x38ce48 | 0x38ce4c | 1 | 2 |
| 122 | 0x38c91c | 0x38c924 | 1 | 0 |
| 123 | 0x38ce50 | 0x38ce50 | 1 | 1 |
| 124 | 0x38ce54 | 0x38ce60 | 2 | 2 |
| 125 | 0x38ce64 | 0x38ce88 | 1 | 2 |
| 126 | 0x38c91c | 0x38c924 | 1 | 0 |
| 127 | 0x38ce8c | 0x38ce90 | 1 | 2 |
| 128 | 0x38c91c | 0x38c924 | 1 | 0 |
| 129 | 0x38ce94 | 0x38ce94 | 1 | 1 |
| 130 | 0x38ce98 | 0x38ceac | 2 | 2 |
| 131 | 0x38ceb0 | 0x38ced4 | 1 | 2 |
| 132 | 0x38c91c | 0x38c924 | 1 | 0 |
| 133 | 0x38ced8 | 0x38cedc | 1 | 2 |
| 134 | 0x38c91c | 0x38c924 | 1 | 0 |
| 135 | 0x38cee0 | 0x38cee0 | 1 | 1 |
| 136 | 0x38cee4 | 0x38cef0 | 2 | 2 |
| 137 | 0x38cef4 | 0x38cf1c | 1 | 2 |
| 138 | 0x38c91c | 0x38c924 | 1 | 0 |
| 139 | 0x38cf20 | 0x38cf24 | 1 | 2 |
| 140 | 0x38c91c | 0x38c924 | 1 | 0 |
| 141 | 0x38cf28 | 0x38cf28 | 1 | 1 |
| 142 | 0x38cf2c | 0x38cf38 | 2 | 2 |
| 143 | 0x38cf3c | 0x38cf64 | 1 | 2 |
| 144 | 0x38c91c | 0x38c924 | 1 | 0 |
| 145 | 0x38cf68 | 0x38cf6c | 1 | 2 |
| 146 | 0x38c91c | 0x38c924 | 1 | 0 |
| 147 | 0x38cf70 | 0x38cf70 | 1 | 1 |
| 148 | 0x38cf74 | 0x38cf88 | 2 | 2 |
| 149 | 0x38cf8c | 0x38cfb4 | 1 | 2 |
| 150 | 0x38c91c | 0x38c924 | 1 | 0 |
| 151 | 0x38cfb8 | 0x38cfbc | 1 | 2 |
| 152 | 0x38c91c | 0x38c924 | 1 | 0 |
| 153 | 0x38cfc0 | 0x38cfc0 | 1 | 1 |
| 154 | 0x38cfc4 | 0x38cfd8 | 2 | 2 |
| 155 | 0x38c91c | 0x38c924 | 1 | 0 |
| 156 | 0x38c91c | 0x38cff4 | 1 | 0 |
| 157 | 0x38c918 | 0x38c924 | 9 | 0 |

## Assembly CFG

**Basic Blocks:** 99 | **Edges:** 177

```mermaid
flowchart TD
    BB0["Block 0\n0x38c8f4\n0x38c917"]
    BB1["Block 1\n0x38c918\n0x38c91b"]
    BB2["Block 2\n0x38c91c\n0x38c927"]
    BB3["Block 3\n0x38c928\n0x38c933"]
    BB4["Block 4\n0x38c934\n0x38c93f"]
    BB5["Block 5\n0x38c940\n0x38c94b"]
    BB6["Block 6\n0x38c94c\n0x38c957"]
    BB7["Block 7\n0x38c958\n0x38c963"]
    BB8["Block 8\n0x38c964\n0x38c96f"]
    BB9["Block 9\n0x38c970\n0x38c97b"]
    BB10["Block 10\n0x38c97c\n0x38c987"]
    BB11["Block 11\n0x38c988\n0x38c993"]
    BB12["Block 12\n0x38c994\n0x38c9a3"]
    BB13["Block 13\n0x38c9a4\n0x38c9af"]
    BB14["Block 14\n0x38c9b0\n0x38c9bf"]
    BB15["Block 15\n0x38c9c0\n0x38c9c3"]
    BB16["Block 16\n0x38c9c4\n0x38c9f7"]
    BB17["Block 17\n0x38c9f8\n0x38ca07"]
    BB18["Block 18\n0x38ca08\n0x38ca0b"]
    BB19["Block 19\n0x38ca0c\n0x38ca1b"]
    BB20["Block 20\n0x38ca1c\n0x38ca1f"]
    BB21["Block 21\n0x38ca20\n0x38ca53"]
    BB22["Block 22\n0x38ca54\n0x38ca63"]
    BB23["Block 23\n0x38ca64\n0x38ca67"]
    BB24["Block 24\n0x38ca68\n0x38ca73"]
    BB25["Block 25\n0x38ca74\n0x38ca77"]
    BB26["Block 26\n0x38ca78\n0x38caab"]
    BB27["Block 27\n0x38caac\n0x38cabb"]
    BB28["Block 28\n0x38cabc\n0x38cabf"]
    BB29["Block 29\n0x38cac0\n0x38cacb"]
    BB30["Block 30\n0x38cacc\n0x38cacf"]
    BB31["Block 31\n0x38cad0\n0x38cb03"]
    BB32["Block 32\n0x38cb04\n0x38cb13"]
    BB33["Block 33\n0x38cb14\n0x38cb17"]
    BB34["Block 34\n0x38cb18\n0x38cb1f"]
    BB35["Block 35\n0x38cb20\n0x38cb3b"]
    BB36["Block 36\n0x38cb3c\n0x38cb47"]
    BB37["Block 37\n0x38cb48\n0x38cb4b"]
    BB38["Block 38\n0x38cb4c\n0x38cb7f"]
    BB39["Block 39\n0x38cb80\n0x38cb8f"]
    BB40["Block 40\n0x38cb90\n0x38cb9b"]
    BB41["Block 41\n0x38cb9c\n0x38cba3"]
    BB42["Block 42\n0x38cba4\n0x38cba7"]
    BB43["Block 43\n0x38cba8\n0x38cbdb"]
    BB44["Block 44\n0x38cbdc\n0x38cbeb"]
    BB45["Block 45\n0x38cbec\n0x38cbef"]
    BB46["Block 46\n0x38cbf0\n0x38cbf7"]
    BB47["Block 47\n0x38cbf8\n0x38cbfb"]
    BB48["Block 48\n0x38cbfc\n0x38cc2f"]
    BB49["Block 49\n0x38cc30\n0x38cc3f"]
    BB50["Block 50\n0x38cc40\n0x38cc43"]
    BB51["Block 51\n0x38cc44\n0x38cc4b"]
    BB52["Block 52\n0x38cc4c\n0x38cc53"]
    BB53["Block 53\n0x38cc54\n0x38cc5f"]
    BB54["Block 54\n0x38cc60\n0x38cc63"]
    BB55["Block 55\n0x38cc64\n0x38cc97"]
    BB56["Block 56\n0x38cc98\n0x38cca7"]
    BB57["Block 57\n0x38cca8\n0x38ccb3"]
    BB58["Block 58\n0x38ccb4\n0x38cd3f"]
    BB59["Block 59\n0x38cd40\n0x38cd43"]
    BB60["Block 60\n0x38cd44\n0x38cd47"]
    BB61["Block 61\n0x38cd48\n0x38cd6f"]
    BB62["Block 62\n0x38cd70\n0x38cd77"]
    BB63["Block 63\n0x38cd78\n0x38cd7b"]
    BB64["Block 64\n0x38cd7c\n0x38cd8b"]
    BB65["Block 65\n0x38cd8c\n0x38cdb3"]
    BB66["Block 66\n0x38cdb4\n0x38cdbb"]
    BB67["Block 67\n0x38cdbc\n0x38cdbf"]
    BB68["Block 68\n0x38cdc0\n0x38cdd7"]
    BB69["Block 69\n0x38cdd8\n0x38cdff"]
    BB70["Block 70\n0x38ce00\n0x38ce07"]
    BB71["Block 71\n0x38ce08\n0x38ce0b"]
    BB72["Block 72\n0x38ce0c\n0x38ce13"]
    BB73["Block 73\n0x38ce14\n0x38ce1f"]
    BB74["Block 74\n0x38ce20\n0x38ce47"]
    BB75["Block 75\n0x38ce48\n0x38ce4f"]
    BB76["Block 76\n0x38ce50\n0x38ce53"]
    BB77["Block 77\n0x38ce54\n0x38ce63"]
    BB78["Block 78\n0x38ce64\n0x38ce8b"]
    BB79["Block 79\n0x38ce8c\n0x38ce93"]
    BB80["Block 80\n0x38ce94\n0x38ce97"]
    BB81["Block 81\n0x38ce98\n0x38ceaf"]
    BB82["Block 82\n0x38ceb0\n0x38ced7"]
    BB83["Block 83\n0x38ced8\n0x38cedf"]
    BB84["Block 84\n0x38cee0\n0x38cee3"]
    BB85["Block 85\n0x38cee4\n0x38cef3"]
    BB86["Block 86\n0x38cef4\n0x38cf1f"]
    BB87["Block 87\n0x38cf20\n0x38cf27"]
    BB88["Block 88\n0x38cf28\n0x38cf2b"]
    BB89["Block 89\n0x38cf2c\n0x38cf3b"]
    BB90["Block 90\n0x38cf3c\n0x38cf67"]
    BB91["Block 91\n0x38cf68\n0x38cf6f"]
    BB92["Block 92\n0x38cf70\n0x38cf73"]
    BB93["Block 93\n0x38cf74\n0x38cf8b"]
    BB94["Block 94\n0x38cf8c\n0x38cfb7"]
    BB95["Block 95\n0x38cfb8\n0x38cfbf"]
    BB96["Block 96\n0x38cfc0\n0x38cfc3"]
    BB97["Block 97\n0x38cfc4\n0x38cfdb"]
    BB98["Block 98\n0x38cfdc\n0x38cff7"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB3 -->|"CONDITIONAL JUMP"| BB2
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB2
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB1
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB2
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB2
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB1
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB2
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB2
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB1
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB2
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB2
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB19
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB19
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB2
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB2
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB24
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB24
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB2
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB2
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB29
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB29
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB2
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB2
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB34
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB34
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB2
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB2
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB1
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB38
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB1
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"UNCONDITIONAL JUMP"| BB41
    BB38 -->|"CONDITIONAL JUMP"| BB2
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB2
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB1
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB46
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB46
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB2
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB2
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB51
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB51
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB2
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB2
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB1
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB55
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB1
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"UNCONDITIONAL JUMP"| BB58
    BB55 -->|"CONDITIONAL JUMP"| BB2
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"CONDITIONAL JUMP"| BB2
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"CONDITIONAL JUMP"| BB1
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"CONDITIONAL JUMP"| BB1
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"CONDITIONAL JUMP"| BB1
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"CONDITIONAL JUMP"| BB64
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"CONDITIONAL JUMP"| BB2
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"CONDITIONAL JUMP"| BB2
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"CONDITIONAL JUMP"| BB68
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"CONDITIONAL JUMP"| BB2
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"CONDITIONAL JUMP"| BB2
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"CONDITIONAL JUMP"| BB72
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"CONDITIONAL JUMP"| BB2
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"CONDITIONAL JUMP"| BB2
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"CONDITIONAL JUMP"| BB1
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"CONDITIONAL JUMP"| BB77
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"CONDITIONAL JUMP"| BB2
    BB74 -->|"FALL THROUGH"| BB75
    BB75 -->|"CONDITIONAL JUMP"| BB2
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"CONDITIONAL JUMP"| BB81
    BB77 -->|"FALL THROUGH"| BB78
    BB78 -->|"CONDITIONAL JUMP"| BB2
    BB78 -->|"FALL THROUGH"| BB79
    BB79 -->|"CONDITIONAL JUMP"| BB2
    BB79 -->|"FALL THROUGH"| BB80
    BB80 -->|"FALL THROUGH"| BB81
    BB81 -->|"CONDITIONAL JUMP"| BB85
    BB81 -->|"FALL THROUGH"| BB82
    BB82 -->|"CONDITIONAL JUMP"| BB2
    BB82 -->|"FALL THROUGH"| BB83
    BB83 -->|"CONDITIONAL JUMP"| BB2
    BB83 -->|"FALL THROUGH"| BB84
    BB84 -->|"FALL THROUGH"| BB85
    BB85 -->|"CONDITIONAL JUMP"| BB89
    BB85 -->|"FALL THROUGH"| BB86
    BB86 -->|"CONDITIONAL JUMP"| BB2
    BB86 -->|"FALL THROUGH"| BB87
    BB87 -->|"CONDITIONAL JUMP"| BB2
    BB87 -->|"FALL THROUGH"| BB88
    BB88 -->|"FALL THROUGH"| BB89
    BB89 -->|"CONDITIONAL JUMP"| BB93
    BB89 -->|"FALL THROUGH"| BB90
    BB90 -->|"CONDITIONAL JUMP"| BB2
    BB90 -->|"FALL THROUGH"| BB91
    BB91 -->|"CONDITIONAL JUMP"| BB2
    BB91 -->|"FALL THROUGH"| BB92
    BB92 -->|"FALL THROUGH"| BB93
    BB93 -->|"CONDITIONAL JUMP"| BB97
    BB93 -->|"FALL THROUGH"| BB94
    BB94 -->|"CONDITIONAL JUMP"| BB2
    BB94 -->|"FALL THROUGH"| BB95
    BB95 -->|"CONDITIONAL JUMP"| BB2
    BB95 -->|"FALL THROUGH"| BB96
    BB96 -->|"FALL THROUGH"| BB97
    BB97 -->|"CONDITIONAL JUMP"| BB2
    BB97 -->|"FALL THROUGH"| BB98
    BB98 -->|"UNCONDITIONAL JUMP"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x38c8f4 | 0x38c917 | 9 |
| 1 | 0x38c918 | 0x38c91b | 1 |
| 2 | 0x38c91c | 0x38c927 | 3 |
| 3 | 0x38c928 | 0x38c933 | 3 |
| 4 | 0x38c934 | 0x38c93f | 3 |
| 5 | 0x38c940 | 0x38c94b | 3 |
| 6 | 0x38c94c | 0x38c957 | 3 |
| 7 | 0x38c958 | 0x38c963 | 3 |
| 8 | 0x38c964 | 0x38c96f | 3 |
| 9 | 0x38c970 | 0x38c97b | 3 |
| 10 | 0x38c97c | 0x38c987 | 3 |
| 11 | 0x38c988 | 0x38c993 | 3 |
| 12 | 0x38c994 | 0x38c9a3 | 4 |
| 13 | 0x38c9a4 | 0x38c9af | 3 |
| 14 | 0x38c9b0 | 0x38c9bf | 4 |
| 15 | 0x38c9c0 | 0x38c9c3 | 1 |
| 16 | 0x38c9c4 | 0x38c9f7 | 13 |
| 17 | 0x38c9f8 | 0x38ca07 | 4 |
| 18 | 0x38ca08 | 0x38ca0b | 1 |
| 19 | 0x38ca0c | 0x38ca1b | 4 |
| 20 | 0x38ca1c | 0x38ca1f | 1 |
| 21 | 0x38ca20 | 0x38ca53 | 13 |
| 22 | 0x38ca54 | 0x38ca63 | 4 |
| 23 | 0x38ca64 | 0x38ca67 | 1 |
| 24 | 0x38ca68 | 0x38ca73 | 3 |
| 25 | 0x38ca74 | 0x38ca77 | 1 |
| 26 | 0x38ca78 | 0x38caab | 13 |
| 27 | 0x38caac | 0x38cabb | 4 |
| 28 | 0x38cabc | 0x38cabf | 1 |
| 29 | 0x38cac0 | 0x38cacb | 3 |
| 30 | 0x38cacc | 0x38cacf | 1 |
| 31 | 0x38cad0 | 0x38cb03 | 13 |
| 32 | 0x38cb04 | 0x38cb13 | 4 |
| 33 | 0x38cb14 | 0x38cb17 | 1 |
| 34 | 0x38cb18 | 0x38cb1f | 2 |
| 35 | 0x38cb20 | 0x38cb3b | 7 |
| 36 | 0x38cb3c | 0x38cb47 | 3 |
| 37 | 0x38cb48 | 0x38cb4b | 1 |
| 38 | 0x38cb4c | 0x38cb7f | 13 |
| 39 | 0x38cb80 | 0x38cb8f | 4 |
| 40 | 0x38cb90 | 0x38cb9b | 3 |
| 41 | 0x38cb9c | 0x38cba3 | 2 |
| 42 | 0x38cba4 | 0x38cba7 | 1 |
| 43 | 0x38cba8 | 0x38cbdb | 13 |
| 44 | 0x38cbdc | 0x38cbeb | 4 |
| 45 | 0x38cbec | 0x38cbef | 1 |
| 46 | 0x38cbf0 | 0x38cbf7 | 2 |
| 47 | 0x38cbf8 | 0x38cbfb | 1 |
| 48 | 0x38cbfc | 0x38cc2f | 13 |
| 49 | 0x38cc30 | 0x38cc3f | 4 |
| 50 | 0x38cc40 | 0x38cc43 | 1 |
| 51 | 0x38cc44 | 0x38cc4b | 2 |
| 52 | 0x38cc4c | 0x38cc53 | 2 |
| 53 | 0x38cc54 | 0x38cc5f | 3 |
| 54 | 0x38cc60 | 0x38cc63 | 1 |
| 55 | 0x38cc64 | 0x38cc97 | 13 |
| 56 | 0x38cc98 | 0x38cca7 | 4 |
| 57 | 0x38cca8 | 0x38ccb3 | 3 |
| 58 | 0x38ccb4 | 0x38cd3f | 35 |
| 59 | 0x38cd40 | 0x38cd43 | 1 |
| 60 | 0x38cd44 | 0x38cd47 | 1 |
| 61 | 0x38cd48 | 0x38cd6f | 10 |
| 62 | 0x38cd70 | 0x38cd77 | 2 |
| 63 | 0x38cd78 | 0x38cd7b | 1 |
| 64 | 0x38cd7c | 0x38cd8b | 4 |
| 65 | 0x38cd8c | 0x38cdb3 | 10 |
| 66 | 0x38cdb4 | 0x38cdbb | 2 |
| 67 | 0x38cdbc | 0x38cdbf | 1 |
| 68 | 0x38cdc0 | 0x38cdd7 | 6 |
| 69 | 0x38cdd8 | 0x38cdff | 10 |
| 70 | 0x38ce00 | 0x38ce07 | 2 |
| 71 | 0x38ce08 | 0x38ce0b | 1 |
| 72 | 0x38ce0c | 0x38ce13 | 2 |
| 73 | 0x38ce14 | 0x38ce1f | 3 |
| 74 | 0x38ce20 | 0x38ce47 | 10 |
| 75 | 0x38ce48 | 0x38ce4f | 2 |
| 76 | 0x38ce50 | 0x38ce53 | 1 |
| 77 | 0x38ce54 | 0x38ce63 | 4 |
| 78 | 0x38ce64 | 0x38ce8b | 10 |
| 79 | 0x38ce8c | 0x38ce93 | 2 |
| 80 | 0x38ce94 | 0x38ce97 | 1 |
| 81 | 0x38ce98 | 0x38ceaf | 6 |
| 82 | 0x38ceb0 | 0x38ced7 | 10 |
| 83 | 0x38ced8 | 0x38cedf | 2 |
| 84 | 0x38cee0 | 0x38cee3 | 1 |
| 85 | 0x38cee4 | 0x38cef3 | 4 |
| 86 | 0x38cef4 | 0x38cf1f | 11 |
| 87 | 0x38cf20 | 0x38cf27 | 2 |
| 88 | 0x38cf28 | 0x38cf2b | 1 |
| 89 | 0x38cf2c | 0x38cf3b | 4 |
| 90 | 0x38cf3c | 0x38cf67 | 11 |
| 91 | 0x38cf68 | 0x38cf6f | 2 |
| 92 | 0x38cf70 | 0x38cf73 | 1 |
| 93 | 0x38cf74 | 0x38cf8b | 6 |
| 94 | 0x38cf8c | 0x38cfb7 | 11 |
| 95 | 0x38cfb8 | 0x38cfbf | 2 |
| 96 | 0x38cfc0 | 0x38cfc3 | 1 |
| 97 | 0x38cfc4 | 0x38cfdb | 6 |
| 98 | 0x38cfdc | 0x38cff7 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 3 |
| 3 | 5 |
| 5 | 6 |
| 6 | 8 |
| 8 | 10 |
| 10 | 11 |
| 11 | 13 |
| 13 | 15 |
| 15 | 16 |
| 16 | 18 |
| 18 | 20 |
| 20 | 21 |
| 21 | 22 |
| 22 | 24 |
| 24 | 26 |
| 20 | 27 |
| 27 | 28 |
| 28 | 29 |
| 29 | 31 |
| 31 | 33 |
| 27 | 34 |
| 34 | 35 |
| 35 | 36 |
| 36 | 38 |
| 38 | 40 |
| 34 | 41 |
| 41 | 42 |
| 42 | 43 |
| 43 | 45 |
| 45 | 47 |
| 41 | 48 |
| 48 | 49 |
| 49 | 50 |
| 50 | 52 |
| 52 | 54 |
| 49 | 56 |
| 49 | 58 |
| 58 | 59 |
| 59 | 60 |
| 60 | 62 |
| 62 | 64 |
| 58 | 65 |
| 65 | 66 |
| 66 | 67 |
| 67 | 69 |
| 69 | 71 |
| 65 | 72 |
| 72 | 73 |
| 73 | 74 |
| 74 | 76 |
| 76 | 78 |
| 73 | 80 |
| 73 | 82 |
| 97 | 98 |
| 98 | 99 |
| 99 | 100 |
| 100 | 102 |
| 102 | 104 |
| 99 | 105 |
| 105 | 106 |
| 106 | 108 |
| 108 | 110 |
| 105 | 111 |
| 111 | 112 |
| 112 | 114 |
| 114 | 116 |
| 111 | 117 |
| 117 | 118 |
| 118 | 119 |
| 119 | 121 |
| 121 | 123 |
| 118 | 124 |
| 124 | 125 |
| 125 | 127 |
| 127 | 129 |
| 124 | 130 |
| 130 | 131 |
| 131 | 133 |
| 133 | 135 |
| 130 | 136 |
| 136 | 137 |
| 137 | 139 |
| 139 | 141 |
| 136 | 142 |
| 142 | 143 |
| 143 | 145 |
| 145 | 147 |
| 142 | 148 |
| 148 | 149 |
| 149 | 151 |
| 151 | 153 |
| 148 | 154 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | XYZ | png_XYZ * |
| parameter | xy | png_xy * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    png_colorspace_check_xy["png_colorspace_check_xy"]
    png_colorspace_set_chromaticities_caller["png_colorspace_set_chromaticities"]
    png_colorspace_set_chromaticities_caller --> png_colorspace_check_xy
    png_colorspace_set_endpoints_caller["png_colorspace_set_endpoints"]
    png_colorspace_set_endpoints_caller --> png_colorspace_check_xy
    png_xy_from_XYZ_callee["png_xy_from_XYZ"]
    png_colorspace_check_xy -->|"call"| png_xy_from_XYZ_callee
    png_colorspace_endpoints_match_callee["png_colorspace_endpoints_match"]
    png_colorspace_check_xy -->|"call"| png_colorspace_endpoints_match_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_colorspace_set_chromaticities` | `—` | `0x38c7b4` |
| `png_colorspace_set_endpoints` | `—` | `0x38cff8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_xy_from_XYZ` | `—` | `0x3900e0` | `0x38cfd0` | No | No |  |
| `png_colorspace_endpoints_match` | `—` | `0x38d8e0` | `0x38cfe8` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x869c60` | — | — | INDIRECTION | No | Yes |
| `0x893b40` | — | — | DATA | No | Yes |
| `0x38c7e4` | png_colorspace_set_chromaticities | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38d0e0` | png_colorspace_set_endpoints | — | UNCONDITIONAL_CALL | Yes | Yes |
