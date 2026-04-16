# Function: `huft_build`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3b4124` |
| **Signature** | `int huft_build(uIntf * b, uInt n, uInt s, uIntf * d, uIntf * e, inflate_huft * * t, uIntf * m, inflate_huft * hp, uInt * hn, uIntf * v)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 376 |
| **Body Range** | `0x3b4124` .. `0x3b4703` |

## Function Metadata

**Comment:**

inftrees.c:93
DWARF DIE: 198804
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3b4124
 * Signature: int huft_build(uIntf * b, uInt n, uInt s, uIntf * d, uIntf * e, inflate_huft * * t, uIntf * m, inflate_huft * hp, uInt * hn, uIntf * v)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: uint | uint
 * TYPE: long[15] | long[15
 * TYPE: typedef uInt uint | typedef uInt uint
 * TYPE: uint[17] | uint[17
 * TYPE: inflate_huft * | inflate_huft
 * TYPE: undefined1 * | undefined1
 * TYPE: bool | bool
 * TYPE: uint[15] | uint[15
 * TYPE: int | int
 * TYPE: uIntf * | uIntf
 * TYPE: ulong | ulong
 * TYPE: long | long
 * TYPE: uInt * | uInt
 * TYPE: undefined4 | undefined4
 * TYPE: typedef Byte uchar | typedef Byte uchar
 */

/* WARNING: Type propagation algorithm not settling */
/* inftrees.c:93
   DWARF DIE: 198804
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

int huft_build(uIntf *b,uInt n,uInt s,uIntf *d,uIntf *e,inflate_huft **t,uIntf *m,inflate_huft *hp,
              uInt *hn,uIntf *v)

{
  bool bVar1;
  undefined1 *puVar2;
  inflate_huft *piVar3;
  uint *puVar4;
  uInt uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  long lVar10;
  ulong uVar11;
  uint uVar12;
  uint uVar13;
  ulong uVar14;
  int *piVar15;
  uInt uVar16;
  uint *puVar17;
  uint *puVar18;
  undefined4 uVar19;
  ulong uVar20;
  uint unaff_w23;
  uInt uVar21;
  uint uVar22;
  inflate_huft *piVar23;
  Byte BVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  uint auStack_15c [17];
  long local_118 [15];
  uInt local_a0;
  uint auStack_9c [15];
  
                    /* Unresolved local var: uInt[16] c@[DW_OP_fbreg: +192]
                       Unresolved local var: inflate_huft *[15] u@[DW_OP_fbreg: +72]
                       Unresolved local var: uInt[16] x@[DW_OP_fbreg: +8]
                       Unresolved local var: uInt i@[???]
                       Unresolved local var: uIntf * p@[???]
                       Unresolved local var: uInt j@[???]
                       Unresolved local var: int l@[???]
                       Unresolved local var: int y@[???]
                       Unresolved local var: uIntf * xp@[???]
                       Unresolved local var: uInt z@[???]
                       Unresolved local var: inflate_huft * q@[???]
                       Unresolved local var: int h@[???]
                       Unresolved local var: int w@[???]
                       Unresolved local var: uInt a@[???]
                       Unresolved local var: uInt f@[???]
                       Unresolved local var: inflate_huft_s r@[???]
                       Unresolved local var: uInt mask@[???]
                       Unresolved local var: int g@[???]
                       Unresolved local var: int k@[???] */
  lVar10 = 0;
  auStack_9c[9] = 0;
  auStack_9c[10] = 0;
  auStack_9c[7] = 0;
  auStack_9c[8] = 0;
  auStack_9c[0xd] = 0;
  auStack_9c[0xe] = 0;
  auStack_9c[0xb] = 0;
  auStack_9c[0xc] = 0;
  auStack_9c[1] = 0;
  auStack_9c[2] = 0;
  _local_a0 = 0;
  auStack_9c[5] = 0;
  auStack_9c[6] = 0;
  auStack_9c[3] = 0;
  auStack_9c[4] = 0;
  do {
    puVar17 = b + lVar10;
    lVar10 = lVar10 + 1;
    (&local_a0)[*puVar17] = (&local_a0)[*puVar17] + 1;
  } while (n != (uInt)lVar10);
  if (local_a0 == n) {
    *t = (inflate_huft *)0x0;
    *m = 0;
    return 0;
  }
  uVar8 = *m;
  if (auStack_9c[0] == 0) {
    if (auStack_9c[1] != 0) {
      uVar11 = 2;
      goto LAB_003b427c;
    }
    if (auStack_9c[2] != 0) {
      uVar11 = 3;
      goto LAB_003b427c;
    }
    if (auStack_9c[3] != 0) {
      uVar11 = 4;
      goto LAB_003b427c;
    }
    if (auStack_9c[4] != 0) {
      uVar11 = 5;
      goto LAB_003b427c;
    }
    if (auStack_9c[5] != 0) {
      uVar11 = 6;
      goto LAB_003b427c;
    }
    if (auStack_9c[6] != 0) {
      uVar11 = 7;
      goto LAB_003b427c;
    }
    if (auStack_9c[7] != 0) {
      uVar11 = 8;
      goto LAB_003b427c;
    }
    if (auStack_9c[8] != 0) {
      uVar11 = 9;
      goto LAB_003b427c;
    }
    if (auStack_9c[9] != 0) {
      uVar11 = 10;
      goto LAB_003b427c;
    }
    if (auStack_9c[10] != 0) {
      uVar11 = 0xb;
      goto LAB_003b427c;
    }
    if (auStack_9c[0xb] != 0) {
      uVar11 = 0xc;
      goto LAB_003b427c;
    }
    if (auStack_9c[0xc] != 0) {
      uVar11 = 0xd;
      goto LAB_003b427c;
    }
    if (auStack_9c[0xd] != 0) {
      uVar11 = 0xe;
      goto LAB_003b427c;
    }
    if (auStack_9c[0xe] == 0) {
      uVar11 = 0x10;
      if (uVar8 < 0x11) {
        uVar8 = 0x10;
      }
      goto LAB_003b42d0;
    }
    uVar11 = 0xf;
    if (uVar8 < 0x10) {
      uVar8 = 0xf;
    }
    uVar14 = 0xf;
LAB_003b46ec:
    uVar12 = (uint)uVar14;
    if (uVar8 <= (uint)uVar14) {
      uVar12 = uVar8;
    }
    *m = uVar12;
    uVar16 = 1 << uVar11;
  }
  else {
    uVar11 = 1;
LAB_003b427c:
    uVar12 = (uint)uVar11;
    if ((uint)uVar11 <= uVar8) {
      uVar12 = uVar8;
    }
    uVar8 = uVar12;
    if (auStack_9c[0xe] == 0) {
LAB_003b42d0:
      if (auStack_9c[0xd] == 0) {
        if (auStack_9c[0xc] == 0) {
          if (auStack_9c[0xb] == 0) {
            if (auStack_9c[10] == 0) {
              if (auStack_9c[9] == 0) {
                if (auStack_9c[8] == 0) {
                  if (auStack_9c[7] == 0) {
                    if (auStack_9c[6] == 0) {
                      if (auStack_9c[5] == 0) {
                        if (auStack_9c[4] == 0) {
                          if (auStack_9c[3] == 0) {
                            if (auStack_9c[2] == 0) {
                              if (auStack_9c[1] == 0) {
                                uVar14 = (ulong)(auStack_9c[0] != 0);
                                goto LAB_003b46ec;
                              }
                              uVar14 = 2;
                            }
                            else {
                              uVar14 = 3;
                            }
                          }
                          else {
                            uVar14 = 4;
                          }
                        }
                        else {
                          uVar14 = 5;
                        }
                      }
                      else {
                        uVar14 = 6;
                      }
                    }
                    else {
                      uVar14 = 7;
                    }
                  }
                  else {
                    uVar14 = 8;
                  }
                }
                else {
                  uVar14 = 9;
                }
              }
              else {
                uVar14 = 10;
              }
            }
            else {
              uVar14 = 0xb;
            }
          }
          else {
            uVar14 = 0xc;
          }
        }
        else {
          uVar14 = 0xd;
        }
      }
      else {
        uVar14 = 0xe;
      }
      uVar13 = (uint)uVar14;
      uVar12 = uVar13;
      if (uVar8 <= uVar13) {
        uVar12 = uVar8;
      }
      uVar16 = 1 << uVar11;
      *m = uVar12;
      uVar20 = uVar11;
      if (uVar13 <= (uint)uVar11) goto LAB_003b43dc;
    }
    else {
      uVar14 = 0xf;
      if (0xe < uVar12) {
        uVar12 = 0xf;
      }
      *m = uVar12;
      uVar16 = 1 << uVar11;
      uVar20 = uVar11;
    }
    do {
      if ((int)(uVar16 - (&local_a0)[uVar20]) < 0) goto LAB_003b4480;
      uVar8 = (int)uVar20 + 1;
      uVar16 = (uVar16 - (&local_a0)[uVar20]) * 2;
      uVar20 = (ulong)uVar8;
    } while (uVar8 < (uint)uVar14);
  }
LAB_003b43dc:
  uVar5 = (&local_a0)[uVar14];
  if ((int)(uVar16 - uVar5) < 0) {
LAB_003b4480:
    iVar9 = -3;
  }
  else {
    uVar8 = (uint)uVar14;
    (&local_a0)[uVar14] = uVar16;
    auStack_15c[2] = 0;
    if (uVar8 != 1) {
      uVar13 = 0;
      iVar9 = 1 - uVar8;
      piVar15 = (int *)((ulong)&local_a0 | 4);
      puVar17 = auStack_15c + 3;
      do {
        iVar9 = iVar9 + 1;
        uVar13 = *piVar15 + uVar13;
        *puVar17 = uVar13;
        piVar15 = piVar15 + 1;
        puVar17 = puVar17 + 1;
      } while (iVar9 != 0);
    }
    lVar10 = 0;
    do {
      uVar13 = b[lVar10];
      if (uVar13 != 0) {
        uVar22 = auStack_15c[(ulong)uVar13 + 1];
        auStack_15c[(ulong)uVar13 + 1] = uVar22 + 1;
        v[uVar22] = (uIntf)lVar10;
      }
      lVar10 = lVar10 + 1;
    } while ((uint)lVar10 < n);
    auStack_15c[1] = 0;
    local_118[0] = 0;
    if ((uint)uVar11 <= uVar8) {
      uVar22 = 0;
      piVar23 = (inflate_huft *)0x0;
      uVar13 = 0;
      puVar4 = v + auStack_15c[uVar14 + 1];
      uVar20 = 0xffffffff;
      puVar17 = auStack_9c + uVar11;
      uVar25 = -uVar12;
      do {
        uVar21 = (&local_a0)[uVar11];
        if (uVar21 != 0) {
          iVar9 = (int)uVar11;
          do {
            while( true ) {
              while( true ) {
                uVar27 = uVar25 + uVar12;
                uVar19 = (undefined4)uVar20;
                if ((long)uVar11 <= (long)(int)uVar27) break;
                uVar26 = iVar9 - uVar27;
                uVar6 = 1 << (ulong)(uVar26 & 0x1f);
                uVar22 = uVar12;
                if (uVar8 - uVar27 <= uVar12) {
                  uVar22 = uVar8 - uVar27;
                }
                iVar7 = uVar6 - uVar21;
                if ((uVar21 <= uVar6 && iVar7 != 0) && (puVar18 = puVar17, uVar26 < uVar22)) {
                  for (; (uVar26 = uVar26 + 1, uVar26 < uVar22 &&
                         (uVar6 = iVar7 * 2, iVar7 = uVar6 - *puVar18,
                         *puVar18 <= uVar6 && iVar7 != 0)); puVar18 = puVar18 + 1) {
                  }
                }
                uVar22 = 1 << (ulong)(uVar26 & 0x1f);
                uVar6 = *hn + uVar22;
                if (0x5a0 < uVar6) {
                  return -4;
                }
                lVar10 = (long)(int)uVar19;
                piVar23 = hp + *hn;
                uVar20 = lVar10 + 1;
                local_118[uVar20] = (long)piVar23;
                *hn = uVar6;
                if ((int)uVar20 == 0) {
                  *t = piVar23;
                  uVar25 = uVar27;
                }
                else {
                  uVar25 = uVar13 >> (ulong)(uVar25 & 0x1f);
                  puVar2 = (undefined1 *)(local_118[lVar10] + (ulong)uVar25 * 8);
                  unaff_w23 = (int)((ulong)((long)piVar23 - local_118[lVar10]) >> 3) - uVar25;
                  auStack_15c[lVar10 + 2] = uVar13;
                  *puVar2 = (char)uVar26;
                  puVar2[1] = (char)uVar12;
                  *(uint *)(puVar2 + 4) = unaff_w23;
                  uVar25 = uVar27;
                }
              }
              if (v < puVar4) {
                uVar27 = *v;
                if (uVar27 < s) {
                  puVar18 = v;
                  BVar24 = '\0';
                  if (0xff < uVar27) {
                    BVar24 = '`';
                  }
                }
                else {
                  puVar18 = d + (uVar27 - s);
                  BVar24 = (char)e[uVar27 - s] + 'P';
                }
                unaff_w23 = *puVar18;
                v = (uIntf *)((long)v + 4);
              }
              else {
                BVar24 = 0xc0;
              }
              uVar27 = uVar13 >> (ulong)(uVar25 & 0x1f);
              if (uVar27 < uVar22) {
                do {
                  piVar3 = piVar23 + uVar27;
                  uVar27 = uVar27 + (1 << (ulong)(iVar9 - uVar25 & 0x1f));
                  (piVar3->word).what.Exop = BVar24;
                  (piVar3->word).what.Bits = (Byte)(iVar9 - uVar25);
                  piVar3->base = unaff_w23;
                } while (uVar27 < uVar22);
              }
              uVar21 = uVar21 - 1;
              uVar27 = 1 << (ulong)(iVar9 - 1U & 0x1f);
              do {
                uVar6 = uVar27 & uVar13;
                uVar13 = uVar27 ^ uVar13;
                uVar27 = uVar27 >> 1;
              } while (uVar6 != 0);
              if (((1 << (ulong)(uVar25 & 0x1f)) - 1U & uVar13) !=
                  auStack_15c[(long)(int)uVar19 + 1]) break;
              if (uVar21 == 0) goto LAB_003b46a8;
            }
            puVar18 = auStack_15c + (int)uVar19;
            do {
              uVar27 = -uVar12 + uVar25;
              uVar6 = *puVar18;
              uVar25 = uVar25 - uVar12;
              uVar20 = (ulong)((int)uVar20 - 1);
              puVar18 = puVar18 + -1;
            } while (((1 << (ulong)(uVar27 & 0x1f)) - 1U & uVar13) != uVar6);
          } while (uVar21 != 0);
        }
LAB_003b46a8:
        puVar17 = puVar17 + 1;
        bVar1 = (long)uVar11 < (long)uVar14;
        uVar11 = uVar11 + 1;
      } while (bVar1);
    }
    iVar9 = -5;
    if (uVar16 == uVar5 || uVar8 == 1) {
      iVar9 = 0;
    }
  }
  return iVar9;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3b4144` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x3b4148` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2 | `0x3b4150` | **INT_OR** | `(unique, 0x10000640, 8)` | `(unique, 0x10000638, 8), (const, 0x4, 8)` | Bitwise OR |
| 3 | `0x3b4150` | **CAST** | `(unique, 0x10000638, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 4 | `0x3b4150` | **CAST** | `(register, 0x4078, 8)` | `(unique, 0x10000640, 8)` | Type cast without changing bit representation |
| 5 | `0x3b4158` | **PIECE** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff88, 4)` | Concatenate two values into a larger one |
| 6 | `0x3b4158` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 7 | `0x3b4158` | **COPY** | `(stack, 0xffffffffffffff8c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 8 | `0x3b4158` | **PIECE** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4)` | Concatenate two values into a larger one |
| 9 | `0x3b4158` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 10 | `0x3b4158` | **COPY** | `(stack, 0xffffffffffffff84, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 11 | `0x3b4158` | **PIECE** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff98, 4)` | Concatenate two values into a larger one |
| 12 | `0x3b4158` | **COPY** | `(stack, 0xffffffffffffff98, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 13 | `0x3b4158` | **COPY** | `(stack, 0xffffffffffffff9c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 14 | `0x3b4158` | **PIECE** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff90, 4)` | Concatenate two values into a larger one |
| 15 | `0x3b4158` | **COPY** | `(stack, 0xffffffffffffff90, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 16 | `0x3b4158` | **COPY** | `(stack, 0xffffffffffffff94, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 17 | `0x3b415c` | **COPY** | `(stack, 0xffffffffffffff60, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 18 | `0x3b415c` | **PIECE** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff68, 4)` | Concatenate two values into a larger one |
| 19 | `0x3b415c` | **COPY** | `(stack, 0xffffffffffffff68, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 20 | `0x3b415c` | **COPY** | `(stack, 0xffffffffffffff6c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 21 | `0x3b415c` | **PIECE** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff78, 4)` | Concatenate two values into a larger one |
| 22 | `0x3b415c` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 23 | `0x3b415c` | **COPY** | `(stack, 0xffffffffffffff7c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 24 | `0x3b415c` | **PIECE** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4)` | Concatenate two values into a larger one |
| 25 | `0x3b415c` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 26 | `0x3b415c` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 27 | `0x3b4160` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 28 | `0x3b4160` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x3b4160` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x3b4160` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x3b4160` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x3b4160` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x3b4160` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x3b4160` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x3b4160` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x3b4160` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x3b4160` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (register, 0x4050, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x3b4160` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x49a00, 4)` | Zero-extend integer to a larger bit-width |
| 39 | `0x3b4160` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x49a00, 4)` | Zero-extend integer to a larger bit-width |
| 40 | `0x3b4164` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 41 | `0x3b4168` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (register, 0x4050, 4)` | Integer inequality comparison (!=) |
| 42 | `0x3b4168` | **SUBPIECE** | `(register, 0x4050, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 43 | `0x3b4170` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 44 | `0x3b4170` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x23700, 8), (register, 0x4060, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x3b4174` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x49a00, 4), (const, 0x1, 4)` | Integer addition |
| 46 | `0x3b4178` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 47 | `0x3b4178` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x3b4178` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x3b4178` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x3b4178` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x3b4178` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x3b4178` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x3b4178` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x3b4178` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x3b4178` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x23700, 8), (register, 0x4060, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x3b417c` | **CBRANCH** | `` | `(ram, 0x3b4160, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 57 | `0x3b4180` | **SUBPIECE** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 58 | `0x3b4184` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff60, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 59 | `0x3b4188` | **CBRANCH** | `` | `(ram, 0x3b419c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 60 | `0x3b4190` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4028, 8), (const, 0x0, 8)` | Store value to memory address |
| 61 | `0x3b4194` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4030, 8), (const, 0x0, 4)` | Store value to memory address |
| 62 | `0x3b419c` | **SUBPIECE** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff60, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 63 | `0x3b41a0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4030, 8)` | Load value from memory address |
| 64 | `0x3b41a4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xffffffffffffff64, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 65 | `0x3b41a4` | **CBRANCH** | `` | `(ram, 0x3b41b0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 66 | `0x3b41a4` | **SUBPIECE** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 67 | `0x3b41a4` | **SUBPIECE** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff68, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 68 | `0x3b41a4` | **SUBPIECE** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 69 | `0x3b41a4` | **SUBPIECE** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff70, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 70 | `0x3b41a4` | **SUBPIECE** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 71 | `0x3b41a4` | **SUBPIECE** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff78, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 72 | `0x3b41a4` | **SUBPIECE** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 73 | `0x3b41a4` | **SUBPIECE** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff80, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 74 | `0x3b41a4` | **SUBPIECE** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 75 | `0x3b41a4` | **SUBPIECE** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff88, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 76 | `0x3b41a4` | **SUBPIECE** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 77 | `0x3b41a4` | **SUBPIECE** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff90, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 78 | `0x3b41a4` | **SUBPIECE** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 79 | `0x3b41a4` | **SUBPIECE** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff98, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 80 | `0x3b41a8` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 81 | `0x3b41ac` | **BRANCH** | `` | `(ram, 0x3b427c, 1)` | Unconditional jump to target address |
| 82 | `0x3b41b4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xffffffffffffff68, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 83 | `0x3b41b4` | **CBRANCH** | `` | `(ram, 0x3b41c0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 84 | `0x3b41b8` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 85 | `0x3b41bc` | **BRANCH** | `` | `(ram, 0x3b427c, 1)` | Unconditional jump to target address |
| 86 | `0x3b41c4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 87 | `0x3b41c4` | **CBRANCH** | `` | `(ram, 0x3b41d0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 88 | `0x3b41c8` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x3, 8)` | Direct copy/assignment of a value |
| 89 | `0x3b41cc` | **BRANCH** | `` | `(ram, 0x3b427c, 1)` | Unconditional jump to target address |
| 90 | `0x3b41d4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xffffffffffffff70, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 91 | `0x3b41d4` | **CBRANCH** | `` | `(ram, 0x3b41e0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 92 | `0x3b41d8` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x4, 8)` | Direct copy/assignment of a value |
| 93 | `0x3b41dc` | **BRANCH** | `` | `(ram, 0x3b427c, 1)` | Unconditional jump to target address |
| 94 | `0x3b41e4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xffffffffffffff74, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 95 | `0x3b41e4` | **CBRANCH** | `` | `(ram, 0x3b41f0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 96 | `0x3b41e8` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x5, 8)` | Direct copy/assignment of a value |
| 97 | `0x3b41ec` | **BRANCH** | `` | `(ram, 0x3b427c, 1)` | Unconditional jump to target address |
| 98 | `0x3b41f4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xffffffffffffff78, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 99 | `0x3b41f4` | **CBRANCH** | `` | `(ram, 0x3b4200, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 100 | `0x3b41f8` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x6, 8)` | Direct copy/assignment of a value |
| 101 | `0x3b41fc` | **BRANCH** | `` | `(ram, 0x3b427c, 1)` | Unconditional jump to target address |
| 102 | `0x3b4204` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 103 | `0x3b4204` | **CBRANCH** | `` | `(ram, 0x3b4210, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 104 | `0x3b4208` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x7, 8)` | Direct copy/assignment of a value |
| 105 | `0x3b420c` | **BRANCH** | `` | `(ram, 0x3b427c, 1)` | Unconditional jump to target address |
| 106 | `0x3b4214` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xffffffffffffff80, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 107 | `0x3b4214` | **CBRANCH** | `` | `(ram, 0x3b4220, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 108 | `0x3b4218` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x8, 8)` | Direct copy/assignment of a value |
| 109 | `0x3b421c` | **BRANCH** | `` | `(ram, 0x3b427c, 1)` | Unconditional jump to target address |
| 110 | `0x3b4224` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xffffffffffffff84, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 111 | `0x3b4224` | **CBRANCH** | `` | `(ram, 0x3b4230, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 112 | `0x3b4228` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x9, 8)` | Direct copy/assignment of a value |
| 113 | `0x3b422c` | **BRANCH** | `` | `(ram, 0x3b427c, 1)` | Unconditional jump to target address |
| 114 | `0x3b4234` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xffffffffffffff88, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 115 | `0x3b4234` | **CBRANCH** | `` | `(ram, 0x3b4240, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 116 | `0x3b4238` | **COPY** | `(register, 0x4050, 8)` | `(const, 0xa, 8)` | Direct copy/assignment of a value |
| 117 | `0x3b423c` | **BRANCH** | `` | `(ram, 0x3b427c, 1)` | Unconditional jump to target address |
| 118 | `0x3b4244` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 119 | `0x3b4244` | **CBRANCH** | `` | `(ram, 0x3b4250, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 120 | `0x3b4248` | **COPY** | `(register, 0x4050, 8)` | `(const, 0xb, 8)` | Direct copy/assignment of a value |
| 121 | `0x3b424c` | **BRANCH** | `` | `(ram, 0x3b427c, 1)` | Unconditional jump to target address |
| 122 | `0x3b4254` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xffffffffffffff90, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 123 | `0x3b4254` | **CBRANCH** | `` | `(ram, 0x3b4260, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 124 | `0x3b4258` | **COPY** | `(register, 0x4050, 8)` | `(const, 0xc, 8)` | Direct copy/assignment of a value |
| 125 | `0x3b425c` | **BRANCH** | `` | `(ram, 0x3b427c, 1)` | Unconditional jump to target address |
| 126 | `0x3b4264` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xffffffffffffff94, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 127 | `0x3b4264` | **CBRANCH** | `` | `(ram, 0x3b4270, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 128 | `0x3b4268` | **COPY** | `(register, 0x4050, 8)` | `(const, 0xd, 8)` | Direct copy/assignment of a value |
| 129 | `0x3b426c` | **BRANCH** | `` | `(ram, 0x3b427c, 1)` | Unconditional jump to target address |
| 130 | `0x3b4274` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xffffffffffffff98, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 131 | `0x3b4274` | **CBRANCH** | `` | `(ram, 0x3b42a8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 132 | `0x3b4278` | **COPY** | `(register, 0x4050, 8)` | `(const, 0xe, 8)` | Direct copy/assignment of a value |
| 133 | `0x3b427c` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x3b4280` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(register, 0x4050, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than-or-equal (<=) |
| 135 | `0x3b4280` | **SUBPIECE** | `(register, 0x4050, 4)` | `(register, 0x4050, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 136 | `0x3b4284` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 137 | `0x3b4284` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000595, 4), (unique, 0x10000599, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x3b4284` | **COPY** | `(unique, 0x10000595, 4)` | `(register, 0x4050, 4)` | Direct copy/assignment of a value |
| 139 | `0x3b4284` | **COPY** | `(unique, 0x10000599, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 140 | `0x3b4288` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 141 | `0x3b4288` | **CBRANCH** | `` | `(ram, 0x3b42d0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 142 | `0x3b4288` | **COPY** | `(unique, 0x1000060d, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 143 | `0x3b428c` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0xe, 4), (unique, 0x3b200, 4)` | Unsigned integer less-than (<) |
| 144 | `0x3b4290` | **COPY** | `(register, 0x4058, 8)` | `(const, 0xf, 8)` | Direct copy/assignment of a value |
| 145 | `0x3b4298` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 146 | `0x3b4298` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x3b200, 4), (register, 0x4058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x3b4298` | **COPY** | `(register, 0x4058, 4)` | `(const, 0xf, 4)` | Direct copy/assignment of a value |
| 148 | `0x3b429c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4030, 8), (unique, 0x3b200, 4)` | Store value to memory address |
| 149 | `0x3b42a0` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (register, 0x4050, 8)` | Left bit shift |
| 150 | `0x3b42a4` | **BRANCH** | `` | `(ram, 0x3b43b8, 1)` | Unconditional jump to target address |
| 151 | `0x3b42a4` | **COPY** | `(unique, 0x100005d5, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 152 | `0x3b42ac` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 153 | `0x3b42ac` | **CBRANCH** | `` | `(ram, 0x3b42c4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 154 | `0x3b42b4` | **COPY** | `(register, 0x4050, 8)` | `(const, 0xf, 8)` | Direct copy/assignment of a value |
| 155 | `0x3b42b8` | **INT_LESS** | `(unique, 0x3600, 1)` | `(unique, 0x48f00, 4), (const, 0x10, 4)` | Unsigned integer less-than (<) |
| 156 | `0x3b42b8` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 157 | `0x3b42b8` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x48f00, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x3b42b8` | **COPY** | `(register, 0x4050, 4)` | `(const, 0xf, 4)` | Direct copy/assignment of a value |
| 159 | `0x3b42bc` | **COPY** | `(register, 0x4058, 8)` | `(const, 0xf, 8)` | Direct copy/assignment of a value |
| 160 | `0x3b42c0` | **BRANCH** | `` | `(ram, 0x3b46ec, 1)` | Unconditional jump to target address |
| 161 | `0x3b42c8` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x10, 8)` | Direct copy/assignment of a value |
| 162 | `0x3b42cc` | **INT_LESS** | `(unique, 0x3600, 1)` | `(unique, 0x48f00, 4), (const, 0x11, 4)` | Unsigned integer less-than (<) |
| 163 | `0x3b42cc` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 164 | `0x3b42cc` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| 165 | `0x3b42d0` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x3b42d0` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000060d, 4), (unique, 0x48f00, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x3b42d4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xffffffffffffff98, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 168 | `0x3b42d4` | **CBRANCH** | `` | `(ram, 0x3b42e0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 169 | `0x3b42d8` | **COPY** | `(register, 0x4058, 8)` | `(const, 0xe, 8)` | Direct copy/assignment of a value |
| 170 | `0x3b42dc` | **BRANCH** | `` | `(ram, 0x3b439c, 1)` | Unconditional jump to target address |
| 171 | `0x3b42e4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xffffffffffffff94, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 172 | `0x3b42e4` | **CBRANCH** | `` | `(ram, 0x3b42f0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 173 | `0x3b42e8` | **COPY** | `(register, 0x4058, 8)` | `(const, 0xd, 8)` | Direct copy/assignment of a value |
| 174 | `0x3b42ec` | **BRANCH** | `` | `(ram, 0x3b439c, 1)` | Unconditional jump to target address |
| 175 | `0x3b42f4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xffffffffffffff90, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 176 | `0x3b42f4` | **CBRANCH** | `` | `(ram, 0x3b4300, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 177 | `0x3b42f8` | **COPY** | `(register, 0x4058, 8)` | `(const, 0xc, 8)` | Direct copy/assignment of a value |
| 178 | `0x3b42fc` | **BRANCH** | `` | `(ram, 0x3b439c, 1)` | Unconditional jump to target address |
| 179 | `0x3b4304` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 180 | `0x3b4304` | **CBRANCH** | `` | `(ram, 0x3b4310, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 181 | `0x3b4308` | **COPY** | `(register, 0x4058, 8)` | `(const, 0xb, 8)` | Direct copy/assignment of a value |
| 182 | `0x3b430c` | **BRANCH** | `` | `(ram, 0x3b439c, 1)` | Unconditional jump to target address |
| 183 | `0x3b4314` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xffffffffffffff88, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 184 | `0x3b4314` | **CBRANCH** | `` | `(ram, 0x3b4320, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 185 | `0x3b4318` | **COPY** | `(register, 0x4058, 8)` | `(const, 0xa, 8)` | Direct copy/assignment of a value |
| 186 | `0x3b431c` | **BRANCH** | `` | `(ram, 0x3b439c, 1)` | Unconditional jump to target address |
| 187 | `0x3b4324` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xffffffffffffff84, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 188 | `0x3b4324` | **CBRANCH** | `` | `(ram, 0x3b4330, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 189 | `0x3b4328` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x9, 8)` | Direct copy/assignment of a value |
| 190 | `0x3b432c` | **BRANCH** | `` | `(ram, 0x3b439c, 1)` | Unconditional jump to target address |
| 191 | `0x3b4334` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xffffffffffffff80, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 192 | `0x3b4334` | **CBRANCH** | `` | `(ram, 0x3b4340, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 193 | `0x3b4338` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x8, 8)` | Direct copy/assignment of a value |
| 194 | `0x3b433c` | **BRANCH** | `` | `(ram, 0x3b439c, 1)` | Unconditional jump to target address |
| 195 | `0x3b4344` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 196 | `0x3b4344` | **CBRANCH** | `` | `(ram, 0x3b4350, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 197 | `0x3b4348` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x7, 8)` | Direct copy/assignment of a value |
| 198 | `0x3b434c` | **BRANCH** | `` | `(ram, 0x3b439c, 1)` | Unconditional jump to target address |
| 199 | `0x3b4354` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xffffffffffffff78, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 200 | `0x3b4354` | **CBRANCH** | `` | `(ram, 0x3b4360, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 201 | `0x3b4358` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x6, 8)` | Direct copy/assignment of a value |
| 202 | `0x3b435c` | **BRANCH** | `` | `(ram, 0x3b439c, 1)` | Unconditional jump to target address |
| 203 | `0x3b4364` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xffffffffffffff74, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 204 | `0x3b4364` | **CBRANCH** | `` | `(ram, 0x3b4370, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 205 | `0x3b4368` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x5, 8)` | Direct copy/assignment of a value |
| 206 | `0x3b436c` | **BRANCH** | `` | `(ram, 0x3b439c, 1)` | Unconditional jump to target address |
| 207 | `0x3b4374` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xffffffffffffff70, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 208 | `0x3b4374` | **CBRANCH** | `` | `(ram, 0x3b4380, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 209 | `0x3b4378` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x4, 8)` | Direct copy/assignment of a value |
| 210 | `0x3b437c` | **BRANCH** | `` | `(ram, 0x3b439c, 1)` | Unconditional jump to target address |
| 211 | `0x3b4384` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 212 | `0x3b4384` | **CBRANCH** | `` | `(ram, 0x3b4390, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 213 | `0x3b4388` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x3, 8)` | Direct copy/assignment of a value |
| 214 | `0x3b438c` | **BRANCH** | `` | `(ram, 0x3b439c, 1)` | Unconditional jump to target address |
| 215 | `0x3b4394` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xffffffffffffff68, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 216 | `0x3b4394` | **CBRANCH** | `` | `(ram, 0x3b46e4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 217 | `0x3b4398` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 218 | `0x3b439c` | **SUBPIECE** | `(register, 0x4058, 4)` | `(register, 0x4058, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 219 | `0x3b439c` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (register, 0x4058, 8), (register, 0x4058, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x3b43a4` | **INT_LESSEQUAL** | `(unique, 0x3600, 1)` | `(unique, 0x3b200, 4), (register, 0x4058, 4)` | Unsigned integer less-than-or-equal (<=) |
| 221 | `0x3b43a4` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 222 | `0x3b43a4` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000585, 4), (unique, 0x10000589, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x3b43a4` | **COPY** | `(unique, 0x10000585, 4)` | `(register, 0x4058, 4)` | Direct copy/assignment of a value |
| 224 | `0x3b43a4` | **COPY** | `(unique, 0x10000589, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 225 | `0x3b43a8` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(register, 0x4058, 4), (register, 0x4050, 4)` | Unsigned integer less-than-or-equal (<=) |
| 226 | `0x3b43a8` | **SUBPIECE** | `(register, 0x4050, 4)` | `(register, 0x4050, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 227 | `0x3b43ac` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (register, 0x4050, 8)` | Left bit shift |
| 228 | `0x3b43b0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4030, 8), (unique, 0x3b200, 4)` | Store value to memory address |
| 229 | `0x3b43b4` | **CBRANCH** | `` | `(ram, 0x3b43dc, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 230 | `0x3b43b4` | **COPY** | `(unique, 0x100005dd, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 231 | `0x3b43c0` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 232 | `0x3b43c0` | **MULTIEQUAL** | `(register, 0x4088, 8)` | `(unique, 0x100005cd, 8), (unique, 0x100005d5, 8), (unique, 0x100005dd...` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x3b43c0` | **MULTIEQUAL** | `(register, 0x4080, 4)` | `(unique, 0x4fd00, 4), (unique, 0x4f200, 4), (unique, 0x4f200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x3b43c0` | **PTRSUB** | `(unique, 0x10000143, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x3b43c0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000143, 8), (register, 0x4088, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 236 | `0x3b43c0` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(register, 0x4060, 4), (unique, 0x3b200, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x3b43c0` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (register, 0x4058, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x3b43c0` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x3b43c4` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4080, 4), (unique, 0x49a00, 4)` | Integer subtraction |
| 240 | `0x3b43c8` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x10000648, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 241 | `0x3b43c8` | **CBRANCH** | `` | `(ram, 0x3b4480, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 242 | `0x3b43c8` | **CAST** | `(unique, 0x10000648, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 243 | `0x3b43cc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4088, 4), (const, 0x1, 4)` | Integer addition |
| 244 | `0x3b43cc` | **INT_ZEXT** | `(register, 0x4088, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 245 | `0x3b43cc` | **SUBPIECE** | `(register, 0x4088, 4)` | `(register, 0x4088, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 246 | `0x3b43d0` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (register, 0x4058, 4)` | Unsigned integer less-than (<) |
| 247 | `0x3b43d0` | **SUBPIECE** | `(register, 0x4058, 4)` | `(register, 0x4058, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 248 | `0x3b43d4` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x79a00, 4), (const, 0x2, 4)` | Integer multiplication |
| 249 | `0x3b43d8` | **CBRANCH** | `` | `(ram, 0x3b43c0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 250 | `0x3b43d8` | **COPY** | `(unique, 0x100005cd, 8)` | `(register, 0x4088, 8)` | Direct copy/assignment of a value |
| 251 | `0x3b43dc` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x3b43dc` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (register, 0x4058, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 253 | `0x3b43dc` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(register, 0x4060, 4), (unique, 0x3b200, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 254 | `0x3b43dc` | **MULTIEQUAL** | `(register, 0x4080, 4)` | `(unique, 0x4fd00, 4), (unique, 0x4f200, 4), (unique, 0x4f200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x3b43e0` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 256 | `0x3b43e0` | **PTRSUB** | `(unique, 0x1000016b, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x3b43e0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000016b, 8), (register, 0x4058, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 258 | `0x3b43e4` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4080, 4), (unique, 0x49a00, 4)` | Integer subtraction |
| 259 | `0x3b43e8` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x1000064c, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 260 | `0x3b43e8` | **CBRANCH** | `` | `(ram, 0x3b4480, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 261 | `0x3b43e8` | **CAST** | `(unique, 0x1000064c, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 262 | `0x3b43ec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 263 | `0x3b43ec` | **SUBPIECE** | `(register, 0x4058, 4)` | `(register, 0x4058, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 264 | `0x3b43f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4080, 4)` | Store value to memory address |
| 265 | `0x3b43f0` | **PTRSUB** | `(unique, 0x10000183, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x3b43f0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000183, 8), (register, 0x4058, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 267 | `0x3b43f4` | **COPY** | `(stack, 0xfffffffffffffeac, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 268 | `0x3b43f8` | **CBRANCH** | `` | `(ram, 0x3b4424, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 269 | `0x3b4404` | **COPY** | `(register, 0x4080, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 270 | `0x3b4408` | **PTRSUB** | `(unique, 0x100003a6, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffea4, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x3b4408` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100003a6, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 272 | `0x3b440c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x1, 4), (register, 0x4058, 4)` | Integer subtraction |
| 273 | `0x3b440c` | **COPY** | `(unique, 0x100005ad, 8)` | `(register, 0x4078, 8)` | Direct copy/assignment of a value |
| 274 | `0x3b440c` | **COPY** | `(unique, 0x100005bd, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 275 | `0x3b4410` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x4078, 8)` | Load value from memory address |
| 276 | `0x3b4410` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(unique, 0x100005ad, 8), (unique, 0x100005b5, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x3b4410` | **MULTIEQUAL** | `(register, 0x4088, 8)` | `(unique, 0x100005bd, 8), (unique, 0x100005c5, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x3b4410` | **MULTIEQUAL** | `(register, 0x4080, 4)` | `(register, 0x4080, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x3b4410` | **MULTIEQUAL** | `(register, 0x4090, 4)` | `(unique, 0x79a00, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x3b4410` | **PTRADD** | `(register, 0x4078, 8)` | `(register, 0x4078, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 281 | `0x3b4414` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4090, 4), (const, 0x1, 4)` | Integer addition |
| 282 | `0x3b4418` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x49300, 4), (register, 0x4080, 4)` | Integer addition |
| 283 | `0x3b441c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4088, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 284 | `0x3b441c` | **PTRADD** | `(register, 0x4088, 8)` | `(register, 0x4088, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 285 | `0x3b4420` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x22f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 286 | `0x3b4420` | **CBRANCH** | `` | `(ram, 0x3b4410, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 287 | `0x3b4420` | **COPY** | `(unique, 0x100005b5, 8)` | `(register, 0x4078, 8)` | Direct copy/assignment of a value |
| 288 | `0x3b4420` | **COPY** | `(unique, 0x100005c5, 8)` | `(register, 0x4088, 8)` | Direct copy/assignment of a value |
| 289 | `0x3b4424` | **COPY** | `(register, 0x4078, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 290 | `0x3b442c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 291 | `0x3b442c` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(register, 0x4078, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x3b442c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (register, 0x4078, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 293 | `0x3b442c` | **INT_ZEXT** | `(register, 0x4088, 8)` | `(unique, 0x49a00, 4)` | Zero-extend integer to a larger bit-width |
| 294 | `0x3b442c` | **INT_ZEXT** | `(register, 0x4088, 8)` | `(unique, 0x49a00, 4)` | Zero-extend integer to a larger bit-width |
| 295 | `0x3b4430` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 296 | `0x3b4430` | **CBRANCH** | `` | `(ram, 0x3b4448, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 297 | `0x3b4438` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 298 | `0x3b4438` | **INT_ZEXT** | `(register, 0x4090, 8)` | `(unique, 0x49a00, 4)` | Zero-extend integer to a larger bit-width |
| 299 | `0x3b4438` | **PTRSUB** | `(unique, 0x100003c6, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffea4, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x3b4438` | **INT_ADD** | `(unique, 0x100004ce, 8)` | `(register, 0x4088, 8), (const, 0x1, 8)` | Integer addition |
| 301 | `0x3b4438` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100003c6, 8), (unique, 0x100004ce, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 302 | `0x3b443c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x49a00, 4), (const, 0x1, 4)` | Integer addition |
| 303 | `0x3b4440` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 304 | `0x3b4440` | **PTRSUB** | `(unique, 0x100003e6, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffea4, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x3b4440` | **INT_ADD** | `(unique, 0x100004de, 8)` | `(register, 0x4088, 8), (const, 0x1, 8)` | Integer addition |
| 306 | `0x3b4440` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100003e6, 8), (unique, 0x100004de, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 307 | `0x3b4444` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4078, 4)` | Store value to memory address |
| 308 | `0x3b4444` | **SUBPIECE** | `(register, 0x4078, 4)` | `(register, 0x4078, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 309 | `0x3b4444` | **PTRADD** | `(unique, 0xe300, 8)` | `(stack, 0x8, 8), (register, 0x4090, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 310 | `0x3b4448` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4078, 8), (const, 0x1, 8)` | Integer addition |
| 311 | `0x3b444c` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4078, 4), (register, 0x4008, 4)` | Unsigned integer less-than (<) |
| 312 | `0x3b444c` | **SUBPIECE** | `(register, 0x4078, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 313 | `0x3b4450` | **CBRANCH** | `` | `(ram, 0x3b442c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 314 | `0x3b4458` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 315 | `0x3b4458` | **INT_ZEXT** | `(register, 0x4088, 8)` | `(unique, 0x49a00, 4)` | Zero-extend integer to a larger bit-width |
| 316 | `0x3b4458` | **PTRSUB** | `(unique, 0x10000406, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffea4, 8)` | Pointer subtraction or struct field offset access |
| 317 | `0x3b4458` | **INT_ADD** | `(unique, 0x100004ee, 8)` | `(register, 0x4058, 8), (const, 0x1, 8)` | Integer addition |
| 318 | `0x3b4458` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000406, 8), (unique, 0x100004ee, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 319 | `0x3b445c` | **SUBPIECE** | `(register, 0x4050, 4)` | `(register, 0x4050, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 320 | `0x3b4460` | **COPY** | `(stack, 0xfffffffffffffea8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 321 | `0x3b4464` | **COPY** | `(stack, 0xfffffffffffffee8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 322 | `0x3b4468` | **INT_LESSEQUAL** | `(unique, 0x2000, 1)` | `(register, 0x4050, 4), (register, 0x4058, 4)` | Unsigned integer less-than-or-equal (<=) |
| 323 | `0x3b4468` | **CBRANCH** | `` | `(ram, 0x3b4488, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 324 | `0x3b446c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4080, 4), (unique, 0x49a00, 4)` | Integer equality comparison (==) |
| 325 | `0x3b4470` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 326 | `0x3b4474` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xfffffffb, 4)` | Direct copy/assignment of a value |
| 327 | `0x3b4478` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x10000108, 1)` | Conditional branch based on boolean condition |
| 328 | `0x3b4478` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 329 | `0x3b4478` | **BOOL_OR** | `(unique, 0x10000108, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean OR |
| 330 | `0x3b4480` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xfffffffd, 4)` | Direct copy/assignment of a value |
| 331 | `0x3b4484` | **BRANCH** | `` | `(ram, 0x3b46c4, 1)` | Unconditional jump to target address |
| 332 | `0x3b448c` | **INT_2COMP** | `(unique, 0x56900, 4)` | `(register, 0x4060, 4)` | Two's complement negation (unary minus) |
| 333 | `0x3b4494` | **COPY** | `(register, 0x40c8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 334 | `0x3b4498` | **COPY** | `(register, 0x40d8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 335 | `0x3b449c` | **COPY** | `(register, 0x4078, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 336 | `0x3b44a0` | **PTRADD** | `(unique, 0x24100, 8)` | `(stack, 0x8, 8), (register, 0x4088, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 337 | `0x3b44a8` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0xffffffff, 8)` | Direct copy/assignment of a value |
| 338 | `0x3b44b4` | **PTRSUB** | `(unique, 0x10000426, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff64, 8)` | Pointer subtraction or struct field offset access |
| 339 | `0x3b44b4` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000426, 8), (register, 0x4050, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 340 | `0x3b44b8` | **COPY** | `(unique, 0x1000059d, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 341 | `0x3b44b8` | **COPY** | `(unique, 0x10000611, 4)` | `(unique, 0x56900, 4)` | Direct copy/assignment of a value |
| 342 | `0x3b44bc` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(stack, 0x8, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 343 | `0x3b44bc` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x1000059d, 8), (unique, 0x100005a5, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 344 | `0x3b44bc` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 345 | `0x3b44bc` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 346 | `0x3b44bc` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(register, 0x40d8, 8), (register, 0x40d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 347 | `0x3b44bc` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(register, 0x40c8, 4), (register, 0x40c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 348 | `0x3b44bc` | **MULTIEQUAL** | `(register, 0x4078, 4)` | `(register, 0x4078, 4), (register, 0x4078, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 349 | `0x3b44bc` | **MULTIEQUAL** | `(unique, 0x10000060, 4)` | `(unique, 0x10000611, 4), (register, 0x40e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 350 | `0x3b44bc` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 4), (register, 0x40b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 351 | `0x3b44c0` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 352 | `0x3b44c0` | **PTRSUB** | `(unique, 0x10000263, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 353 | `0x3b44c0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000263, 8), (register, 0x4050, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 354 | `0x3b44c4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 355 | `0x3b44c4` | **CBRANCH** | `` | `(ram, 0x3b46a4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 356 | `0x3b44c8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4050, 4), (const, 0x1, 4)` | Integer subtraction |
| 357 | `0x3b44c8` | **SUBPIECE** | `(register, 0x4050, 4)` | `(register, 0x4050, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 358 | `0x3b44cc` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x78c00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 359 | `0x3b44cc` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 360 | `0x3b44cc` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 361 | `0x3b44d0` | **INT_ADD** | `(unique, 0x10000556, 4)` | `(unique, 0x1000056f, 4), (register, 0x4060, 4)` | Integer addition |
| 362 | `0x3b44d4` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10000650, 4)` | Sign-extend integer to a larger bit-width |
| 363 | `0x3b44d4` | **CAST** | `(unique, 0x10000650, 4)` | `(unique, 0x10000556, 4)` | Type cast without changing bit representation |
| 364 | `0x3b44d8` | **INT_SLESSEQUAL** | `(unique, 0x1000055a, 1)` | `(unique, 0x10000654, 8), (unique, 0xb700, 8)` | Signed integer less-than-or-equal (<=) |
| 365 | `0x3b44d8` | **CBRANCH** | `` | `(ram, 0x3b45b0, 1), (unique, 0x1000055a, 1)` | Conditional branch based on boolean condition |
| 366 | `0x3b44d8` | **MULTIEQUAL** | `(unique, 0x1000055b, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x40a8, 8), (u...` | SSA phi-node: merge values from multiple control-flow paths |
| 367 | `0x3b44d8` | **MULTIEQUAL** | `(unique, 0x10000563, 8)` | `(unique, 0x24100, 8), (unique, 0x24100, 8), (register, 0x40d8, 8), (u...` | SSA phi-node: merge values from multiple control-flow paths |
| 368 | `0x3b44d8` | **MULTIEQUAL** | `(unique, 0x1000056b, 4)` | `(unique, 0x4f200, 4), (unique, 0x4f200, 4), (register, 0x40c8, 4), (u...` | SSA phi-node: merge values from multiple control-flow paths |
| 369 | `0x3b44d8` | **MULTIEQUAL** | `(unique, 0x1000056f, 4)` | `(unique, 0x1000062c, 4), (unique, 0x10000630, 4), (unique, 0x10000060...` | SSA phi-node: merge values from multiple control-flow paths |
| 370 | `0x3b44d8` | **MULTIEQUAL** | `(unique, 0x10000573, 4)` | `(unique, 0x79a00, 4), (unique, 0x10000573, 4), (register, 0x40b8, 4),...` | SSA phi-node: merge values from multiple control-flow paths |
| 371 | `0x3b44d8` | **SUBPIECE** | `(register, 0x40a8, 4)` | `(unique, 0x1000055b, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 372 | `0x3b44d8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 373 | `0x3b44d8` | **MULTIEQUAL** | `(register, 0x4078, 4)` | `(register, 0x4078, 4), (register, 0x4078, 4), (register, 0x4078, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 374 | `0x3b44d8` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (register, 0x40c0, 4), (unique, 0x49a00, 4), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 375 | `0x3b44d8` | **CAST** | `(unique, 0x10000654, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 376 | `0x3b44e4` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4058, 4), (unique, 0x10000556, 4)` | Integer subtraction |
| 377 | `0x3b44e8` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4050, 4), (unique, 0x10000556, 4)` | Integer subtraction |
| 378 | `0x3b44f0` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x79a00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 379 | `0x3b44f0` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 380 | `0x3b44f0` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 381 | `0x3b44f4` | **INT_LESSEQUAL** | `(unique, 0x3600, 1)` | `(unique, 0x79a00, 4), (register, 0x4060, 4)` | Unsigned integer less-than-or-equal (<=) |
| 382 | `0x3b44f4` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 383 | `0x3b44f4` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000057d, 4), (unique, 0x10000581, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 384 | `0x3b44f4` | **COPY** | `(unique, 0x1000057d, 4)` | `(register, 0x4060, 4)` | Direct copy/assignment of a value |
| 385 | `0x3b44f4` | **COPY** | `(unique, 0x10000581, 4)` | `(unique, 0x79a00, 4)` | Direct copy/assignment of a value |
| 386 | `0x3b44f8` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(register, 0x40c0, 4), (unique, 0x4f200, 4)` | Unsigned integer less-than-or-equal (<=) |
| 387 | `0x3b44f8` | **INT_SUB** | `(unique, 0x7b600, 4)` | `(unique, 0x4f200, 4), (register, 0x40c0, 4)` | Integer subtraction |
| 388 | `0x3b44f8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7b600, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 389 | `0x3b44fc` | **CBRANCH** | `` | `(ram, 0x3b4538, 1), (unique, 0x1000010d, 1)` | Conditional branch based on boolean condition |
| 390 | `0x3b44fc` | **BOOL_AND** | `(unique, 0x1000010d, 1)` | `(register, 0x105, 1), (register, 0x108, 1)` | Boolean AND |
| 391 | `0x3b4500` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x79a00, 4), (unique, 0x3b200, 4)` | Unsigned integer less-than (<) |
| 392 | `0x3b4504` | **CBRANCH** | `` | `(ram, 0x3b4538, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 393 | `0x3b4504` | **COPY** | `(unique, 0x10000624, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 394 | `0x3b4508` | **INT_ADD** | `(unique, 0x10000367, 4)` | `(unique, 0x1000037a, 4), (const, 0x1, 4)` | Integer addition |
| 395 | `0x3b450c` | **INT_LESS** | `(unique, 0x1000036b, 1)` | `(unique, 0x10000367, 4), (unique, 0x3b200, 4)` | Unsigned integer less-than (<) |
| 396 | `0x3b4510` | **CBRANCH** | `` | `(ram, 0x3b4538, 1), (unique, 0x1000036b, 1)` | Conditional branch based on boolean condition |
| 397 | `0x3b4510` | **MULTIEQUAL** | `(unique, 0x10000363, 4)` | `(unique, 0x7b600, 4), (unique, 0x7b600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 398 | `0x3b4510` | **MULTIEQUAL** | `(unique, 0x1000036c, 8)` | `(unique, 0x1000061c, 8), (unique, 0x10000624, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 399 | `0x3b4510` | **MULTIEQUAL** | `(unique, 0x1000037a, 4)` | `(unique, 0x10000367, 4), (unique, 0x79a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 400 | `0x3b4518` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000036c, 8)` | Load value from memory address |
| 401 | `0x3b451c` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x10000363, 4), (const, 0x2, 4)` | Integer multiplication |
| 402 | `0x3b4520` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x48f00, 4), (unique, 0x4fd00, 4)` | Unsigned integer less-than-or-equal (<=) |
| 403 | `0x3b4520` | **INT_SUB** | `(unique, 0x7b600, 4)` | `(unique, 0x4fd00, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 404 | `0x3b4520` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7b600, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 405 | `0x3b4524` | **CBRANCH** | `` | `(ram, 0x3b4538, 1), (unique, 0x100004be, 1)` | Conditional branch based on boolean condition |
| 406 | `0x3b4524` | **BOOL_AND** | `(unique, 0x100004be, 1)` | `(register, 0x105, 1), (register, 0x108, 1)` | Boolean AND |
| 407 | `0x3b4530` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000036c, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 408 | `0x3b4534` | **COPY** | `(unique, 0x1000061c, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 409 | `0x3b4538` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (stack, 0x0, 8)` | Load value from memory address |
| 410 | `0x3b4538` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 411 | `0x3b4538` | **MULTIEQUAL** | `(register, 0x40e8, 4)` | `(unique, 0x79a00, 4), (unique, 0x79a00, 4), (unique, 0x10000367, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 412 | `0x3b453c` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x40e8, 4), (const, 0x1f, 4)` | Bitwise AND |
| 413 | `0x3b453c` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 414 | `0x3b453c` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 415 | `0x3b4540` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x4f200, 4)` | Integer addition |
| 416 | `0x3b4548` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x5a0, 4), (unique, 0x23d00, 4)` | Unsigned integer less-than (<) |
| 417 | `0x3b4548` | **CBRANCH** | `` | `(ram, 0x3b46c0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 418 | `0x3b454c` | **INT_SEXT** | `(register, 0x40f0, 8)` | `(unique, 0x10000684, 4)` | Sign-extend integer to a larger bit-width |
| 419 | `0x3b454c` | **CAST** | `(unique, 0x10000684, 4)` | `(register, 0x40a8, 4)` | Type cast without changing bit representation |
| 420 | `0x3b4550` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4038, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 421 | `0x3b4554` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40f0, 8), (const, 0x1, 8)` | Integer addition |
| 422 | `0x3b4558` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000688, 8)` | Store value to memory address |
| 423 | `0x3b4558` | **PTRSUB** | `(unique, 0x1000028b, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee8, 8)` | Pointer subtraction or struct field offset access |
| 424 | `0x3b4558` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000028b, 8), (unique, 0x23700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 425 | `0x3b4558` | **CAST** | `(unique, 0x10000688, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 426 | `0x3b455c` | **STORE** | `` | `(const, 0x1b1, 4), (stack, 0x0, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 427 | `0x3b4560` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x40a8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 428 | `0x3b4560` | **CBRANCH** | `` | `(ram, 0x3b457c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 429 | `0x3b4560` | **SUBPIECE** | `(register, 0x40a8, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 430 | `0x3b4570` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4028, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 431 | `0x3b4574` | **COPY** | `(unique, 0x10000630, 4)` | `(unique, 0x10000556, 4)` | Direct copy/assignment of a value |
| 432 | `0x3b457c` | **LOAD** | `(register, 0x4090, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 433 | `0x3b457c` | **PTRSUB** | `(unique, 0x100002a3, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee8, 8)` | Pointer subtraction or struct field offset access |
| 434 | `0x3b457c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100002a3, 8), (register, 0x40f0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 435 | `0x3b4580` | **INT_AND** | `(unique, 0x50000, 4)` | `(unique, 0x1000056f, 4), (const, 0x1f, 4)` | Bitwise AND |
| 436 | `0x3b4580` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(unique, 0x50000, 4)` | Zero-extend integer to a larger bit-width |
| 437 | `0x3b4580` | **INT_RIGHT** | `(unique, 0x50400, 4)` | `(register, 0x4078, 4), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 438 | `0x3b458c` | **INT_SUB** | `(register, 0x40b8, 8)` | `(unique, 0x10000690, 8), (register, 0x4090, 8)` | Integer subtraction |
| 439 | `0x3b458c` | **CAST** | `(unique, 0x10000690, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 440 | `0x3b4590` | **INT_RIGHT** | `(register, 0x40b8, 8)` | `(unique, 0x10000698, 8), (const, 0x3, 8)` | Unsigned (logical) right bit shift |
| 441 | `0x3b4590` | **CAST** | `(unique, 0x10000698, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 442 | `0x3b4594` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x50400, 4)` | Zero-extend integer to a larger bit-width |
| 443 | `0x3b4594` | **INT_MULT** | `(unique, 0xb900, 8)` | `(unique, 0xab00, 8), (const, 0x8, 8)` | Integer multiplication |
| 444 | `0x3b4594` | **INT_ADD** | `(unique, 0x100006a0, 8)` | `(register, 0x4090, 8), (unique, 0xb900, 8)` | Integer addition |
| 445 | `0x3b4594` | **CAST** | `(unique, 0x22800, 8)` | `(unique, 0x100006a0, 8)` | Type cast without changing bit representation |
| 446 | `0x3b4598` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x40b8, 4), (unique, 0x50400, 4)` | Integer subtraction |
| 447 | `0x3b4598` | **SUBPIECE** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 448 | `0x3b459c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4078, 4)` | Store value to memory address |
| 449 | `0x3b459c` | **PTRSUB** | `(unique, 0x1000045e, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffea4, 8)` | Pointer subtraction or struct field offset access |
| 450 | `0x3b459c` | **INT_ADD** | `(unique, 0x10000506, 8)` | `(register, 0x40f0, 8), (const, 0x2, 8)` | Integer addition |
| 451 | `0x3b459c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000045e, 8), (unique, 0x10000506, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 452 | `0x3b45a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x22800, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 453 | `0x3b45a0` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x40e8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 454 | `0x3b45a4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x22800, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 455 | `0x3b45a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 456 | `0x3b45a4` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4060, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 457 | `0x3b45a8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x22800, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 458 | `0x3b45a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006a8, 8), (unique, 0x79a00, 4)` | Store value to memory address |
| 459 | `0x3b45a8` | **CAST** | `(unique, 0x100006a8, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 460 | `0x3b45ac` | **COPY** | `(unique, 0x1000062c, 4)` | `(unique, 0x10000556, 4)` | Direct copy/assignment of a value |
| 461 | `0x3b45b0` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4040, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 462 | `0x3b45b4` | **CBRANCH** | `` | `(ram, 0x3b45d8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 463 | `0x3b45b8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 464 | `0x3b45bc` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x48f00, 4), (register, 0x4010, 4)` | Unsigned integer less-than (<) |
| 465 | `0x3b45bc` | **INT_SUB** | `(unique, 0x7b600, 4)` | `(unique, 0x48f00, 4), (register, 0x4010, 4)` | Integer subtraction |
| 466 | `0x3b45bc` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(unique, 0x7b600, 4)` | Zero-extend integer to a larger bit-width |
| 467 | `0x3b45bc` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(unique, 0x7b600, 4)` | Zero-extend integer to a larger bit-width |
| 468 | `0x3b45c0` | **CBRANCH** | `` | `(ram, 0x3b45e0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 469 | `0x3b45c4` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0xff, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 470 | `0x3b45c8` | **COPY** | `(register, 0x4090, 1)` | `(const, 0x60, 1)` | Direct copy/assignment of a value |
| 471 | `0x3b45cc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 472 | `0x3b45cc` | **COPY** | `(unique, 0x3b200, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 473 | `0x3b45cc` | **COPY** | `(unique, 0x100005ed, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 474 | `0x3b45cc` | **COPY** | `(unique, 0x1000061a, 1)` | `(unique, 0x3b200, 1)` | Direct copy/assignment of a value |
| 475 | `0x3b45cc` | **COPY** | `(unique, 0x1000061b, 1)` | `(register, 0x4090, 1)` | Direct copy/assignment of a value |
| 476 | `0x3b45d8` | **COPY** | `(register, 0x40e0, 1)` | `(const, 0xc0, 1)` | Direct copy/assignment of a value |
| 477 | `0x3b45dc` | **BRANCH** | `` | `(ram, 0x3b45f8, 1)` | Unconditional jump to target address |
| 478 | `0x3b45e4` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 479 | `0x3b45e4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4020, 8), (register, 0x40a0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 480 | `0x3b45e8` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4018, 8), (register, 0x40a0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 481 | `0x3b45ec` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(unique, 0x10000121, 1), (const, 0x50, 1)` | Integer addition |
| 482 | `0x3b45ec` | **SUBPIECE** | `(unique, 0x10000121, 1)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 483 | `0x3b45ec` | **COPY** | `(unique, 0x100005e5, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 484 | `0x3b45ec` | **COPY** | `(unique, 0x10000619, 1)` | `(unique, 0x22f00, 1)` | Direct copy/assignment of a value |
| 485 | `0x3b45f0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4090, 8)` | Load value from memory address |
| 486 | `0x3b45f0` | **MULTIEQUAL** | `(register, 0x4090, 8)` | `(unique, 0x100005e5, 8), (unique, 0x100005ed, 8), (unique, 0x100005ed...` | SSA phi-node: merge values from multiple control-flow paths |
| 487 | `0x3b45f0` | **MULTIEQUAL** | `(unique, 0x100000a8, 1)` | `(unique, 0x10000619, 1), (unique, 0x1000061a, 1), (unique, 0x1000061b...` | SSA phi-node: merge values from multiple control-flow paths |
| 488 | `0x3b45f4` | **INT_ADD** | `(unique, 0x10000664, 8)` | `(unique, 0x1000065c, 8), (const, 0x4, 8)` | Integer addition |
| 489 | `0x3b45f4` | **CAST** | `(unique, 0x1000065c, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 490 | `0x3b45f4` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000664, 8)` | Type cast without changing bit representation |
| 491 | `0x3b45f8` | **INT_AND** | `(unique, 0x50000, 4)` | `(unique, 0x1000056f, 4), (const, 0x1f, 4)` | Bitwise AND |
| 492 | `0x3b45f8` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(unique, 0x50000, 4)` | Zero-extend integer to a larger bit-width |
| 493 | `0x3b45f8` | **INT_RIGHT** | `(unique, 0x50400, 4)` | `(register, 0x4078, 4), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 494 | `0x3b45f8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 495 | `0x3b45f8` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(unique, 0x48f00, 4), (unique, 0x10000573, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 496 | `0x3b45f8` | **MULTIEQUAL** | `(register, 0x40e0, 1)` | `(unique, 0x100000a8, 1), (register, 0x40e0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 497 | `0x3b45fc` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x50400, 4), (unique, 0x1000056b, 4)` | Unsigned integer less-than (<) |
| 498 | `0x3b4600` | **CBRANCH** | `` | `(ram, 0x3b4628, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 499 | `0x3b4604` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4050, 4), (unique, 0x1000056f, 4)` | Integer subtraction |
| 500 | `0x3b4608` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x79a00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 501 | `0x3b4608` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 502 | `0x3b4608` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 503 | `0x3b460c` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x40e8, 4)` | Zero-extend integer to a larger bit-width |
| 504 | `0x3b460c` | **MULTIEQUAL** | `(register, 0x40e8, 4)` | `(unique, 0x50400, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 505 | `0x3b460c` | **PTRADD** | `(unique, 0x22800, 8)` | `(unique, 0x10000563, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 506 | `0x3b4610` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40e8, 4), (unique, 0x4f200, 4)` | Integer addition |
| 507 | `0x3b4614` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23d00, 4), (unique, 0x1000056b, 4)` | Unsigned integer less-than (<) |
| 508 | `0x3b4618` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000046e, 8), (register, 0x40e0, 1)` | Store value to memory address |
| 509 | `0x3b4618` | **PTRSUB** | `(unique, 0x100002eb, 8)` | `(unique, 0x22800, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 510 | `0x3b4618` | **PTRSUB** | `(unique, 0x1000046e, 8)` | `(unique, 0x1000066c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 511 | `0x3b4618` | **PTRSUB** | `(unique, 0x1000066c, 8)` | `(unique, 0x100002eb, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 512 | `0x3b461c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 513 | `0x3b461c` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x79a00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 514 | `0x3b461c` | **PTRSUB** | `(unique, 0x100002f3, 8)` | `(unique, 0x22800, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 515 | `0x3b461c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000674, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 516 | `0x3b461c` | **PTRSUB** | `(unique, 0x10000674, 8)` | `(unique, 0x100002f3, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 517 | `0x3b4620` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40b8, 4)` | Store value to memory address |
| 518 | `0x3b4620` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x22800, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 519 | `0x3b4624` | **CBRANCH** | `` | `(ram, 0x3b460c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 520 | `0x3b4628` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x40c0, 4), (const, 0x1, 4)` | Integer subtraction |
| 521 | `0x3b462c` | **COPY** | `(unique, 0x10000615, 4)` | `(unique, 0x4f200, 4)` | Direct copy/assignment of a value |
| 522 | `0x3b4630` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x100000b4, 4), (register, 0x4078, 4)` | Bitwise AND |
| 523 | `0x3b4630` | **MULTIEQUAL** | `(register, 0x4078, 4)` | `(register, 0x4078, 4), (unique, 0x3fe00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 524 | `0x3b4630` | **MULTIEQUAL** | `(unique, 0x100000b4, 4)` | `(unique, 0x10000615, 4), (unique, 0x50c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 525 | `0x3b4634` | **INT_XOR** | `(unique, 0x3fe00, 4)` | `(unique, 0x100000b4, 4), (register, 0x4078, 4)` | Bitwise exclusive OR |
| 526 | `0x3b4638` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x100000b4, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 527 | `0x3b463c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 528 | `0x3b463c` | **CBRANCH** | `` | `(ram, 0x3b4630, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 529 | `0x3b4640` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x1000067c, 4)` | Sign-extend integer to a larger bit-width |
| 530 | `0x3b4640` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 531 | `0x3b4640` | **PTRSUB** | `(unique, 0x1000048e, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffea4, 8)` | Pointer subtraction or struct field offset access |
| 532 | `0x3b4640` | **INT_ADD** | `(unique, 0x10000516, 8)` | `(unique, 0xb700, 8), (const, 0x1, 8)` | Integer addition |
| 533 | `0x3b4640` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000048e, 8), (unique, 0x10000516, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 534 | `0x3b4640` | **CAST** | `(unique, 0x1000067c, 4)` | `(register, 0x40a8, 4)` | Type cast without changing bit representation |
| 535 | `0x3b4644` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x1000056f, 4), (const, 0x1f, 4)` | Bitwise AND |
| 536 | `0x3b4644` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 537 | `0x3b4644` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 538 | `0x3b4648` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x4f200, 4), (const, 0x1, 4)` | Integer subtraction |
| 539 | `0x3b464c` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x78c00, 4), (unique, 0x3fe00, 4)` | Bitwise AND |
| 540 | `0x3b4650` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24900, 4), (unique, 0x49a00, 4)` | Integer inequality comparison (!=) |
| 541 | `0x3b4654` | **CBRANCH** | `` | `(ram, 0x3b4668, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 542 | `0x3b4660` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 543 | `0x3b4660` | **CBRANCH** | `` | `(ram, 0x3b44d0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 544 | `0x3b4668` | **INT_SEXT** | `(register, 0x4090, 8)` | `(unique, 0x10000680, 4)` | Sign-extend integer to a larger bit-width |
| 545 | `0x3b4668` | **CAST** | `(unique, 0x10000680, 4)` | `(register, 0x40a8, 4)` | Type cast without changing bit representation |
| 546 | `0x3b466c` | **PTRSUB** | `(unique, 0x100004ae, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffea4, 8)` | Pointer subtraction or struct field offset access |
| 547 | `0x3b466c` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100004ae, 8), (register, 0x4090, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 548 | `0x3b466c` | **COPY** | `(unique, 0x100005fd, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 549 | `0x3b4670` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x56900, 4), (register, 0x40b0, 4)` | Integer addition |
| 550 | `0x3b4670` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x1000055b, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 551 | `0x3b4670` | **MULTIEQUAL** | `(register, 0x40e8, 8)` | `(unique, 0x100005fd, 8), (unique, 0x10000605, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 552 | `0x3b4670` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x1000056f, 4), (unique, 0x79a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 553 | `0x3b4674` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x40e8, 8)` | Load value from memory address |
| 554 | `0x3b4674` | **PTRADD** | `(register, 0x40e8, 8)` | `(register, 0x40e8, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 555 | `0x3b4678` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x23d00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 556 | `0x3b4678` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 557 | `0x3b4678` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 558 | `0x3b467c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x4f200, 4), (const, 0x1, 4)` | Integer subtraction |
| 559 | `0x3b4680` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x40b0, 4), (register, 0x4060, 4)` | Integer subtraction |
| 560 | `0x3b4684` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x78c00, 4), (unique, 0x3fe00, 4)` | Bitwise AND |
| 561 | `0x3b4688` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24900, 4), (unique, 0x49300, 4)` | Integer inequality comparison (!=) |
| 562 | `0x3b468c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x40a8, 4), (const, 0x1, 4)` | Integer subtraction |
| 563 | `0x3b468c` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 564 | `0x3b468c` | **SUBPIECE** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 565 | `0x3b4694` | **CBRANCH** | `` | `(ram, 0x3b4670, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 566 | `0x3b4694` | **COPY** | `(unique, 0x10000605, 8)` | `(register, 0x40e8, 8)` | Direct copy/assignment of a value |
| 567 | `0x3b469c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 568 | `0x3b469c` | **CBRANCH** | `` | `(ram, 0x3b44d0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 569 | `0x3b46a8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 570 | `0x3b46a8` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x1000055b, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 571 | `0x3b46a8` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(register, 0x40d8, 8), (unique, 0x10000563, 8), (unique, 0x10000563, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 572 | `0x3b46a8` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(register, 0x40c8, 4), (unique, 0x1000056b, 4), (unique, 0x1000056b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 573 | `0x3b46a8` | **MULTIEQUAL** | `(register, 0x4078, 4)` | `(register, 0x4078, 4), (unique, 0x3fe00, 4), (unique, 0x3fe00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 574 | `0x3b46a8` | **MULTIEQUAL** | `(register, 0x40e0, 4)` | `(unique, 0x10000060, 4), (unique, 0x1000056f, 4), (unique, 0x79a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 575 | `0x3b46a8` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 4), (register, 0x40b8, 4), (register, 0x40b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 576 | `0x3b46ac` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 577 | `0x3b46b0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 578 | `0x3b46b8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x100006b0, 8), (unique, 0x100006b8, 8)` | Signed integer less-than (<) |
| 579 | `0x3b46b8` | **CBRANCH** | `` | `(ram, 0x3b44bc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 580 | `0x3b46b8` | **COPY** | `(unique, 0x100005a5, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 581 | `0x3b46b8` | **CAST** | `(unique, 0x100006b0, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 582 | `0x3b46b8` | **CAST** | `(unique, 0x100006b8, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 583 | `0x3b46c4` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4040, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 584 | `0x3b46e0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 585 | `0x3b46e0` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 586 | `0x3b46e0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xfffffffc, 4)` | Direct copy/assignment of a value |
| 587 | `0x3b46e0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 588 | `0x3b46e0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 589 | `0x3b46e0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 590 | `0x3b46e4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff64, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 591 | `0x3b46e8` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 592 | `0x3b46ec` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 593 | `0x3b46ec` | **SUBPIECE** | `(register, 0x4058, 4)` | `(register, 0x4058, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 594 | `0x3b46ec` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 595 | `0x3b46ec` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(unique, 0x3b200, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 596 | `0x3b46f4` | **INT_LESSEQUAL** | `(unique, 0x3600, 1)` | `(register, 0x4060, 4), (register, 0x4058, 4)` | Unsigned integer less-than-or-equal (<=) |
| 597 | `0x3b46f4` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 598 | `0x3b46f4` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000058d, 4), (unique, 0x10000591, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 599 | `0x3b46f4` | **COPY** | `(unique, 0x1000058d, 4)` | `(register, 0x4058, 4)` | Direct copy/assignment of a value |
| 600 | `0x3b46f4` | **COPY** | `(unique, 0x10000591, 4)` | `(register, 0x4060, 4)` | Direct copy/assignment of a value |
| 601 | `0x3b46f8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4030, 8), (unique, 0x3b200, 4)` | Store value to memory address |
| 602 | `0x3b46fc` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (register, 0x4050, 8)` | Left bit shift |
| 603 | `0x3b4700` | **BRANCH** | `` | `(ram, 0x3b43dc, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| INT_OR | Bitwise OR |
| CAST | Type cast without changing bit representation |
| PIECE | Concatenate two values into a larger one |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| INT_LESS | Unsigned integer less-than (<) |
| INT_LEFT | Left bit shift |
| INT_SUB | Integer subtraction |
| INT_SLESS | Signed integer less-than (<) |
| INT_MULT | Integer multiplication |
| BOOL_OR | Boolean OR |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_AND | Bitwise AND |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| BOOL_AND | Boolean AND |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_XOR | Bitwise exclusive OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar27 | (unique, 0x23d00, 4) | ? | — | 863 | 3127 | 2264 |
| uVar27 | (unique, 0x23d00, 4) | ? | — | 966 | 974 | 8 |
| uVar27 | (unique, 0x48f00, 4) | ? | — | 785 | 800 | 15 |
| uVar27 | (unique, 0x50400, 4) | ? | — | 832 | 3127 | 2295 |
| uVar27 | (unique, 0x50c00, 4) | ? | — | 893 | 3134 | 2241 |
| uVar27 | (unique, 0x100000b4, 4) | ? | — | 889 | 3134 | 2245 |
| uVar27 | (unique, 0x10000556, 4) | ? | — | 564 | 4253 | 3689 |
| uVar27 | (unique, 0x10000615, 4) | ? | — | 3134 | 4240 | 1106 |
| uVar27 | (register, 0x40e8, 4) | ? | — | 850 | 3127 | 2277 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 444 | 444 | 0 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 1416 | 3338 | 1922 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3310 | 3338 | 28 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3308 | 3338 | 30 |
| auStack_15c | (stack, 0xfffffffffffffea8, 4) | ? | — | 441 | 441 | 0 |
| piVar3 | (unique, 0x22800, 8) | ? | — | 4056 | 4060 | 4 |
| puVar2 | (unique, 0x22800, 8) | ? | — | 1077 | 4265 | 3188 |
| bVar1 | (unique, 0x2400, 1) | ? | — | 951 | 952 | 1 |
| auStack_9c | (stack, 0xffffffffffffff68, 8) | ? | — | 3371 | 4201 | 830 |
| auStack_9c | (stack, 0xffffffffffffff68, 8) | ? | — | 3343 | 3371 | 28 |
| auStack_9c | (stack, 0xffffffffffffff68, 8) | ? | — | 3343 | 3920 | 577 |
| iVar7 | (unique, 0x7b600, 4) | ? | — | 658 | 4072 | 3414 |
| iVar7 | (unique, 0x7b600, 4) | ? | — | 611 | 4072 | 3461 |
| iVar7 | (unique, 0x10000363, 4) | ? | — | 653 | 4072 | 3419 |
| uVar6 | (unique, 0x23d00, 4) | ? | — | 704 | 744 | 40 |
| uVar6 | (unique, 0x24900, 4) | ? | — | 889 | 895 | 6 |
| uVar6 | (unique, 0x49300, 4) | ? | — | 972 | 988 | 16 |
| uVar6 | (unique, 0x4f200, 4) | ? | — | 600 | 611 | 11 |
| uVar6 | (unique, 0x4fd00, 4) | ? | — | 653 | 658 | 5 |
| b | (register, 0x4000, 8) | ? | — | 4001 | 4019 | 18 |
| uVar5 | (unique, 0x49a00, 4) | ? | — | 285 | 453 | 168 |
| n | (register, 0x4008, 4) | ? | — | 83 | 406 | 323 |
| puVar4 | (unique, 0x24100, 8) | ? | — | 774 | 4033 | 3259 |
| s | (register, 0x4010, 4) | ? | — | 788 | 790 | 2 |
| uVar11 | (unique, 0x1000059d, 8) | ? | — | 2509 | 4224 | 1715 |
| uVar11 | (unique, 0x100005a5, 8) | ? | — | 2509 | 4225 | 1716 |
| uVar11 | (register, 0x4050, 8) | ? | — | 939 | 4267 | 3328 |
| uVar11 | (register, 0x4050, 8) | ? | — | 2478 | 4224 | 1746 |
| uVar11 | (register, 0x4050, 8) | ? | — | 2514 | 4157 | 1643 |
| uVar11 | (register, 0x4050, 8) | ? | — | 1259 | 2514 | 1255 |
| uVar11 | (register, 0x4050, 8) | ? | — | 1131 | 4232 | 3101 |
| uVar11 | (register, 0x4050, 8) | ? | — | 230 | 4231 | 4001 |
| uVar11 | (register, 0x4050, 8) | ? | — | 1400 | 2506 | 1106 |
| uVar11 | (register, 0x4050, 8) | ? | — | 1379 | 2507 | 1128 |
| uVar11 | (register, 0x4050, 8) | ? | — | 186 | 2508 | 2322 |
| uVar11 | (register, 0x4050, 8) | ? | — | 1267 | 2508 | 1241 |
| uVar11 | (register, 0x4050, 8) | ? | — | 1276 | 2508 | 1232 |
| uVar11 | (register, 0x4050, 8) | ? | — | 1283 | 2508 | 1225 |
| uVar11 | (register, 0x4050, 8) | ? | — | 1290 | 2508 | 1218 |
| uVar11 | (register, 0x4050, 8) | ? | — | 1299 | 2508 | 1209 |
| uVar11 | (register, 0x4050, 8) | ? | — | 1308 | 2508 | 1200 |
| uVar11 | (register, 0x4050, 8) | ? | — | 1315 | 2508 | 1193 |
| uVar11 | (register, 0x4050, 8) | ? | — | 1322 | 2508 | 1186 |
| uVar11 | (register, 0x4050, 8) | ? | — | 1329 | 2508 | 1179 |
| uVar11 | (register, 0x4050, 8) | ? | — | 1336 | 2508 | 1172 |
| uVar11 | (register, 0x4050, 8) | ? | — | 1345 | 2508 | 1163 |
| uVar11 | (register, 0x4050, 8) | ? | — | 1352 | 2508 | 1156 |
| uVar11 | (register, 0x4050, 8) | ? | — | 1361 | 2508 | 1147 |
| d | (register, 0x4018, 8) | ? | — | 4054 | 4054 | 0 |
| lVar10 | (unique, 0x23700, 8) | ? | — | 75 | 2515 | 2440 |
| lVar10 | (unique, 0x23700, 8) | ? | — | 402 | 2655 | 2253 |
| lVar10 | (register, 0x4050, 8) | ? | — | 75 | 4001 | 3926 |
| lVar10 | (register, 0x4050, 8) | ? | — | 50 | 2515 | 2465 |
| lVar10 | (register, 0x4078, 8) | ? | — | 402 | 4019 | 3617 |
| lVar10 | (register, 0x4078, 8) | ? | — | 357 | 2655 | 2298 |
| lVar10 | (register, 0x40f0, 8) | ? | — | 721 | 4139 | 3418 |
| e | (register, 0x4020, 8) | ? | — | 4053 | 4053 | 0 |
| iVar9 | (unique, 0x22f00, 4) | ? | — | 340 | 3053 | 2713 |
| iVar9 | (unique, 0x3b200, 4) | ? | — | 487 | 2985 | 2498 |
| iVar9 | (unique, 0x79a00, 4) | ? | — | 331 | 3053 | 2722 |
| iVar9 | (register, 0x4000, 4) | ? | — | 2431 | 2985 | 554 |
| iVar9 | (register, 0x4000, 4) | ? | — | 2985 | 2986 | 1 |
| iVar9 | (register, 0x4040, 4) | ? | — | 2985 | 3060 | 75 |
| iVar9 | (register, 0x4050, 4) | ? | — | 555 | 2482 | 1927 |
| iVar9 | (register, 0x4090, 4) | ? | — | 340 | 3053 | 2713 |
| t | (register, 0x4028, 8) | ? | — | 128 | 768 | 640 |
| uVar8 | (unique, 0x22f00, 4) | ? | — | 257 | 261 | 4 |
| uVar8 | (unique, 0x3b200, 4) | ? | — | 1115 | 4219 | 3104 |
| uVar8 | (unique, 0x3b200, 4) | ? | — | 1985 | 3007 | 1022 |
| uVar8 | (unique, 0x3b200, 4) | ? | — | 1405 | 3026 | 1621 |
| uVar8 | (unique, 0x48f00, 4) | ? | — | 182 | 4223 | 4041 |
| uVar8 | (unique, 0x1000060d, 4) | ? | — | 3026 | 4238 | 1212 |
| uVar8 | (register, 0x4050, 4) | ? | — | 1985 | 2504 | 519 |
| uVar8 | (register, 0x4058, 4) | ? | — | 299 | 3159 | 2860 |
| uVar8 | (register, 0x4060, 4) | ? | — | 1250 | 4221 | 2971 |
| m | (register, 0x4030, 8) | ? | — | 131 | 1256 | 1125 |
| piVar15 | (unique, 0x100005ad, 8) | ? | — | 2657 | 4226 | 1569 |
| piVar15 | (unique, 0x100005b5, 8) | ? | — | 2657 | 4227 | 1570 |
| piVar15 | (register, 0x4078, 8) | ? | — | 335 | 4015 | 3680 |
| hp | (register, 0x4038, 8) | ? | — | 4043 | 4043 | 0 |
| uVar14 | (register, 0x4058, 8) | ? | — | 2524 | 4268 | 1744 |
| uVar14 | (register, 0x4058, 8) | ? | — | 2518 | 4156 | 1638 |
| uVar14 | (register, 0x4058, 8) | ? | — | 2533 | 4156 | 1623 |
| uVar14 | (register, 0x4058, 8) | ? | — | 1102 | 2548 | 1446 |
| uVar14 | (register, 0x4058, 8) | ? | — | 1141 | 2548 | 1407 |
| uVar14 | (register, 0x4058, 8) | ? | — | 1150 | 2548 | 1398 |
| uVar14 | (register, 0x4058, 8) | ? | — | 1157 | 2548 | 1391 |
| uVar14 | (register, 0x4058, 8) | ? | — | 1164 | 2548 | 1384 |
| uVar14 | (register, 0x4058, 8) | ? | — | 1171 | 2548 | 1377 |
| uVar14 | (register, 0x4058, 8) | ? | — | 1178 | 2548 | 1370 |
| uVar14 | (register, 0x4058, 8) | ? | — | 1187 | 2548 | 1361 |
| uVar14 | (register, 0x4058, 8) | ? | — | 1196 | 2548 | 1352 |
| uVar14 | (register, 0x4058, 8) | ? | — | 1203 | 2548 | 1345 |
| uVar14 | (register, 0x4058, 8) | ? | — | 1210 | 2548 | 1338 |
| uVar14 | (register, 0x4058, 8) | ? | — | 1219 | 2548 | 1329 |
| uVar14 | (register, 0x4058, 8) | ? | — | 1226 | 2548 | 1322 |
| uVar14 | (register, 0x4058, 8) | ? | — | 2543 | 2550 | 7 |
| uVar14 | (register, 0x4058, 8) | ? | — | 1238 | 2547 | 1309 |
| uVar14 | (register, 0x4058, 8) | ? | — | 1388 | 2547 | 1159 |
| uVar14 | (register, 0x4058, 8) | ? | — | 219 | 4156 | 3937 |
| hn | (stack, 0x0, 8) | ? | — | 695 | 744 | 49 |
| uVar13 | (unique, 0x23d00, 4) | ? | — | 347 | 3049 | 2702 |
| uVar13 | (unique, 0x3fe00, 4) | ? | — | 891 | 4179 | 3288 |
| uVar13 | (unique, 0x49a00, 4) | ? | — | 369 | 4213 | 3844 |
| uVar13 | (register, 0x4058, 4) | ? | — | 1115 | 4218 | 3103 |
| uVar13 | (register, 0x4078, 4) | ? | — | 3069 | 4179 | 1110 |
| uVar13 | (register, 0x4078, 4) | ? | — | 3068 | 3069 | 1 |
| uVar13 | (register, 0x4078, 4) | ? | — | 3069 | 3073 | 4 |
| uVar13 | (register, 0x4078, 4) | ? | — | 889 | 3071 | 2182 |
| uVar13 | (register, 0x4078, 4) | ? | — | 832 | 4179 | 3347 |
| uVar13 | (register, 0x4080, 4) | ? | — | 347 | 3049 | 2702 |
| uVar13 | (register, 0x4080, 4) | ? | — | 3048 | 3049 | 1 |
| uVar12 | (unique, 0x3b200, 4) | ? | — | 1134 | 4155 | 3021 |
| uVar12 | (unique, 0x3b200, 4) | ? | — | 1256 | 3012 | 1756 |
| uVar12 | (unique, 0x3b200, 4) | ? | — | 227 | 4155 | 3928 |
| uVar12 | (unique, 0x3b200, 4) | ? | — | 208 | 4238 | 4030 |
| uVar12 | (unique, 0x10000585, 4) | ? | — | 2002 | 4218 | 2216 |
| uVar12 | (unique, 0x10000589, 4) | ? | — | 2002 | 4219 | 2217 |
| uVar12 | (unique, 0x1000058d, 4) | ? | — | 2004 | 4220 | 2216 |
| uVar12 | (unique, 0x10000591, 4) | ? | — | 2004 | 4221 | 2217 |
| uVar12 | (unique, 0x10000595, 4) | ? | — | 2005 | 4222 | 2217 |
| uVar12 | (unique, 0x10000599, 4) | ? | — | 2005 | 4223 | 2218 |
| uVar12 | (register, 0x4058, 4) | ? | — | 2000 | 2517 | 517 |
| uVar12 | (register, 0x4060, 4) | ? | — | 497 | 4216 | 3719 |
| uVar12 | (register, 0x4060, 4) | ? | — | 3012 | 4155 | 1143 |
| v | (unique, 0x23700, 8) | ? | — | 2460 | 4256 | 1796 |
| v | (register, 0x4040, 8) | ? | — | 2461 | 2464 | 3 |
| v | (register, 0x4040, 8) | ? | — | 2461 | 4178 | 1717 |
| v | (register, 0x4040, 8) | ? | — | 2460 | 4178 | 1718 |
| v | (register, 0x4040, 8) | ? | — | 774 | 4255 | 3481 |
| v | (stack, 0x8, 8) | ? | — | 2464 | 4033 | 1569 |
| uVar19 | (register, 0x40a8, 4) | ? | — | 4173 | 4261 | 88 |
| puVar18 | (unique, 0x1000036c, 8) | ? | — | 651 | 4075 | 3424 |
| puVar18 | (unique, 0x100005e5, 8) | ? | — | 2742 | 4233 | 1491 |
| puVar18 | (unique, 0x100005ed, 8) | ? | — | 2742 | 4234 | 1492 |
| puVar18 | (unique, 0x100005fd, 8) | ? | — | 2948 | 4236 | 1288 |
| puVar18 | (unique, 0x10000605, 8) | ? | — | 2948 | 4237 | 1289 |
| puVar18 | (unique, 0x1000061c, 8) | ? | — | 4075 | 4244 | 169 |
| puVar18 | (unique, 0x10000624, 8) | ? | — | 4075 | 4245 | 170 |
| puVar18 | (register, 0x4090, 8) | ? | — | 821 | 2742 | 1921 |
| puVar18 | (register, 0x40e8, 8) | ? | — | 972 | 4067 | 3095 |
| puVar17 | (unique, 0xe300, 8) | ? | — | 70 | 4001 | 3931 |
| puVar17 | (unique, 0x23700, 8) | ? | — | 2755 | 4138 | 1383 |
| puVar17 | (unique, 0x23700, 8) | ? | — | 2755 | 4068 | 1313 |
| puVar17 | (unique, 0x100005bd, 8) | ? | — | 2690 | 4228 | 1538 |
| puVar17 | (unique, 0x100005c5, 8) | ? | — | 2690 | 4229 | 1539 |
| puVar17 | (register, 0x4088, 8) | ? | — | 354 | 4016 | 3662 |
| puVar17 | (register, 0x4098, 8) | ? | — | 2755 | 4245 | 1490 |
| uVar16 | (unique, 0x4f200, 4) | ? | — | 230 | 3017 | 2787 |
| uVar16 | (unique, 0x4f200, 4) | ? | — | 1131 | 3019 | 1888 |
| uVar16 | (unique, 0x4f200, 4) | ? | — | 1259 | 3019 | 1760 |
| uVar16 | (unique, 0x4fd00, 4) | ? | — | 270 | 3019 | 2749 |
| uVar16 | (register, 0x4080, 4) | ? | — | 287 | 3019 | 2732 |
| uVar16 | (register, 0x4080, 4) | ? | — | 247 | 3017 | 2770 |
| uVar22 | (unique, 0x3b200, 4) | ? | — | 622 | 1990 | 1368 |
| uVar22 | (unique, 0x49a00, 4) | ? | — | 378 | 383 | 5 |
| uVar22 | (unique, 0x4f200, 4) | ? | — | 699 | 4169 | 3470 |
| uVar22 | (unique, 0x1000056b, 4) | ? | — | 834 | 4169 | 3335 |
| uVar22 | (unique, 0x1000057d, 4) | ? | — | 1990 | 4216 | 2226 |
| uVar22 | (unique, 0x10000581, 4) | ? | — | 1990 | 4217 | 2227 |
| uVar22 | (register, 0x40c8, 4) | ? | — | 3063 | 4169 | 1106 |
| uVar22 | (register, 0x40c8, 4) | ? | — | 3062 | 3063 | 1 |
| uVar22 | (register, 0x40c8, 4) | ? | — | 3063 | 3067 | 4 |
| uVar21 | (unique, 0x49a00, 4) | ? | — | 551 | 4180 | 3629 |
| uVar21 | (unique, 0x78c00, 4) | ? | — | 886 | 4180 | 3294 |
| uVar21 | (register, 0x40c0, 4) | ? | — | 609 | 4180 | 3571 |
| unaff_w23 | (unique, 0x48f00, 4) | ? | — | 821 | 3978 | 3157 |
| unaff_w23 | (unique, 0x79a00, 4) | ? | — | 1067 | 4171 | 3104 |
| unaff_w23 | (unique, 0x10000573, 4) | ? | — | 3978 | 4171 | 193 |
| unaff_w23 | (register, 0x40b8, 4) | ? | — | 3979 | 3981 | 2 |
| unaff_w23 | (register, 0x40b8, 4) | ? | — | 3979 | 4171 | 192 |
| unaff_w23 | (register, 0x40b8, 4) | ? | — | 883 | 4171 | 3288 |
| unaff_w23 | (register, 0x40b8, 4) | ? | — | 3981 | 3981 | 0 |
| uVar20 | (unique, 0x23700, 8) | ? | — | 733 | 4167 | 3434 |
| uVar20 | (unique, 0x1000055b, 8) | ? | — | 2802 | 4173 | 1371 |
| uVar20 | (unique, 0x100005cd, 8) | ? | — | 2692 | 4230 | 1538 |
| uVar20 | (unique, 0x100005d5, 8) | ? | — | 2692 | 4231 | 1539 |
| uVar20 | (unique, 0x100005dd, 8) | ? | — | 2692 | 4232 | 1540 |
| uVar20 | (register, 0x4088, 8) | ? | — | 2680 | 4085 | 1405 |
| uVar20 | (register, 0x40a8, 8) | ? | — | 2804 | 2809 | 5 |
| uVar20 | (register, 0x40a8, 8) | ? | — | 2804 | 4167 | 1363 |
| uVar20 | (register, 0x40a8, 8) | ? | — | 2801 | 2802 | 1 |
| uVar20 | (register, 0x40a8, 8) | ? | — | 994 | 4167 | 3173 |
| uVar20 | (register, 0x40a8, 8) | ? | — | 523 | 2809 | 2286 |
| uVar26 | (unique, 0x79a00, 4) | ? | — | 587 | 4082 | 3495 |
| uVar26 | (unique, 0x10000367, 4) | ? | — | 635 | 4082 | 3447 |
| uVar26 | (unique, 0x1000037a, 4) | ? | — | 635 | 4082 | 3447 |
| uVar26 | (register, 0x40e8, 4) | ? | — | 697 | 3095 | 2398 |
| uVar25 | (unique, 0x50400, 4) | ? | — | 1034 | 1067 | 33 |
| uVar25 | (unique, 0x79a00, 4) | ? | — | 980 | 4170 | 3190 |
| uVar25 | (unique, 0x10000060, 4) | ? | — | 3075 | 4170 | 1095 |
| uVar25 | (unique, 0x1000056f, 4) | ? | — | 564 | 4170 | 3606 |
| uVar25 | (unique, 0x10000611, 4) | ? | — | 3075 | 4239 | 1164 |
| uVar25 | (unique, 0x1000062c, 4) | ? | — | 4170 | 4246 | 76 |
| uVar25 | (unique, 0x10000630, 4) | ? | — | 4170 | 4247 | 77 |
| uVar25 | (register, 0x40b0, 4) | ? | — | 966 | 3964 | 2998 |
| uVar25 | (register, 0x40e0, 4) | ? | — | 3075 | 3154 | 79 |
| BVar24 | (unique, 0x100000a8, 1) | ? | — | 3987 | 3993 | 6 |
| BVar24 | (unique, 0x10000619, 1) | ? | — | 3993 | 4241 | 248 |
| BVar24 | (unique, 0x1000061a, 1) | ? | — | 3993 | 4242 | 249 |
| BVar24 | (unique, 0x1000061b, 1) | ? | — | 3993 | 4243 | 250 |
| BVar24 | (register, 0x40e0, 1) | ? | — | 878 | 3987 | 3109 |
| BVar24 | (register, 0x40e0, 1) | ? | — | 3986 | 3987 | 1 |
| piVar23 | (unique, 0x24100, 8) | ? | — | 768 | 4263 | 3495 |
| piVar23 | (unique, 0x10000563, 8) | ? | — | 2897 | 4168 | 1271 |
| piVar23 | (register, 0x40d8, 8) | ? | — | 2897 | 2899 | 2 |
| piVar23 | (register, 0x40d8, 8) | ? | — | 2897 | 4168 | 1271 |
| piVar23 | (register, 0x40d8, 8) | ? | — | 511 | 2899 | 2388 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| b | uIntf * | 1 |
| n | typedef uInt uint | 1 |
| s | typedef uInt uint | 1 |
| d | uIntf * | 1 |
| e | uIntf * | 1 |
| t | inflate_huft * * | 1 |
| m | uIntf * | 1 |
| hp | inflate_huft * | 1 |
| hn | uInt * | 1 |
| v | uIntf * | 6 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar9 | int | (register, 0x4000, 4) |
| iVar9 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar27 | (unique, 0x100000b4, 4) | 0x3b4630 | INT_AND@0x3b4630, INT_XOR@0x3b4634, INT_RIGHT@0x3b4638 |
| uVar27 | (register, 0x40e8, 4) | 0x3b460c | INT_ZEXT@0x3b460c, INT_ADD@0x3b4610 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x3b4160 | INDIRECT@0x3b4178 |
| auStack_9c | (stack, 0xffffffffffffff68, 8) | 0x3b4160 | INDIRECT@0x3b4178 |
| iVar7 | (unique, 0x10000363, 4) | 0x3b4510 | INT_MULT@0x3b451c |
| uVar11 | (register, 0x4050, 8) | 0x3b44bc | PTRADD@0x3b44c0, SUBPIECE@0x3b44c8, CAST@0x3b44d8, INT_ADD@0x3b46ac, CAST@0x3b46b8 |
| uVar11 | (register, 0x4050, 8) | 0x3b43dc | SUBPIECE@0x3b445c, PTRADD@0x3b44b4, COPY@0x3b44b8 |
| uVar11 | (register, 0x4050, 8) | 0x3b43c0 | MULTIEQUAL@0x3b43c0, MULTIEQUAL@0x3b43dc |
| uVar11 | (register, 0x4050, 8) | 0x3b46ec | INT_LEFT@0x3b46fc, MULTIEQUAL@0x3b43dc |
| uVar11 | (register, 0x4050, 8) | 0x3b42d0 | MULTIEQUAL@0x3b46ec, SUBPIECE@0x3b43a8, INT_LEFT@0x3b43ac, COPY@0x3b43b4, MULTIEQUAL@0x... |
| uVar11 | (register, 0x4050, 8) | 0x3b427c | SUBPIECE@0x3b4280, MULTIEQUAL@0x3b42d0, INT_LEFT@0x3b42a0, COPY@0x3b42a4, MULTIEQUAL@0x... |
| lVar10 | (register, 0x4050, 8) | 0x3b4160 | PTRADD@0x3b4160, INT_ADD@0x3b4164 |
| lVar10 | (register, 0x4078, 8) | 0x3b442c | PTRADD@0x3b442c, SUBPIECE@0x3b4444, INT_ADD@0x3b4448 |
| iVar9 | (register, 0x4000, 4) | 0x3b46c4 | COPY@0x3b46e0 |
| iVar9 | (register, 0x4090, 4) | 0x3b4410 | INT_ADD@0x3b4414 |
| uVar8 | (unique, 0x3b200, 4) | 0x3b42d0 | MULTIEQUAL@0x3b46ec, INT_LESSEQUAL@0x3b43a4, COPY@0x3b43a4 |
| uVar8 | (unique, 0x3b200, 4) | 0x3b42b8 | MULTIEQUAL@0x3b46ec |
| uVar8 | (register, 0x4060, 4) | 0x3b46ec | INT_LESSEQUAL@0x3b46f4, COPY@0x3b46f4 |
| piVar15 | (register, 0x4078, 8) | 0x3b4410 | PTRADD@0x3b4410, LOAD@0x3b4410 |
| uVar14 | (register, 0x4058, 8) | 0x3b43dc | PTRADD@0x3b43e0, SUBPIECE@0x3b43ec, PTRADD@0x3b43f0, INT_ADD@0x3b4458, CAST@0x3b46b8 |
| uVar14 | (register, 0x4058, 8) | 0x3b43c0 | MULTIEQUAL@0x3b43c0, SUBPIECE@0x3b43d0, MULTIEQUAL@0x3b43dc |
| uVar14 | (register, 0x4058, 8) | 0x3b439c | SUBPIECE@0x3b439c, MULTIEQUAL@0x3b43c0, MULTIEQUAL@0x3b43dc |
| uVar14 | (register, 0x4058, 8) | 0x3b46ec | SUBPIECE@0x3b46ec, MULTIEQUAL@0x3b43dc |
| uVar13 | (register, 0x4078, 4) | 0x3b44bc | MULTIEQUAL@0x3b44d8, MULTIEQUAL@0x3b46a8 |
| uVar13 | (register, 0x4078, 4) | 0x3b46a8 | MULTIEQUAL@0x3b44bc |
| uVar13 | (register, 0x4078, 4) | 0x3b4630 | INT_AND@0x3b4630, INT_XOR@0x3b4634 |
| uVar13 | (register, 0x4078, 4) | 0x3b44d8 | MULTIEQUAL@0x3b44d8, MULTIEQUAL@0x3b44d8, INT_RIGHT@0x3b45f8, MULTIEQUAL@0x3b4630, INT_... |
| uVar13 | (register, 0x4080, 4) | 0x3b4410 | INT_ADD@0x3b4418 |
| uVar12 | (unique, 0x3b200, 4) | 0x3b43a4 | STORE@0x3b43b0, MULTIEQUAL@0x3b43c0, MULTIEQUAL@0x3b43dc |
| uVar12 | (unique, 0x3b200, 4) | 0x3b46f4 | STORE@0x3b46f8, MULTIEQUAL@0x3b43dc |
| uVar12 | (unique, 0x3b200, 4) | 0x3b4298 | STORE@0x3b429c, MULTIEQUAL@0x3b43c0 |
| uVar12 | (unique, 0x3b200, 4) | 0x3b4284 | COPY@0x3b4288, INT_LESS@0x3b428c, MULTIEQUAL@0x3b4298 |
| uVar12 | (register, 0x4060, 4) | 0x3b43dc | INT_2COMP@0x3b448c, INT_ADD@0x3b44d0, INT_SUB@0x3b4680, INT_LESSEQUAL@0x3b44f4, COPY@0x... |
| uVar12 | (register, 0x4060, 4) | 0x3b43c0 | MULTIEQUAL@0x3b43c0, MULTIEQUAL@0x3b43dc |
| v | (register, 0x4040, 8) | 0x3b46a8 | MULTIEQUAL@0x3b44bc |
| v | (register, 0x4040, 8) | 0x3b44bc | MULTIEQUAL@0x3b44d8, MULTIEQUAL@0x3b46a8 |
| v | (register, 0x4040, 8) | 0x3b45f8 | MULTIEQUAL@0x3b44d8, MULTIEQUAL@0x3b44d8, MULTIEQUAL@0x3b46a8, MULTIEQUAL@0x3b46a8 |
| v | (register, 0x4040, 8) | 0x3b44d8 | MULTIEQUAL@0x3b44d8, MULTIEQUAL@0x3b44d8, INT_LESS@0x3b45b0, LOAD@0x3b45b8, COPY@0x3b45... |
| puVar18 | (unique, 0x1000036c, 8) | 0x3b4510 | LOAD@0x3b4518, PTRADD@0x3b4530 |
| puVar18 | (register, 0x4090, 8) | 0x3b45f0 | LOAD@0x3b45f0 |
| puVar18 | (register, 0x40e8, 8) | 0x3b4670 | PTRADD@0x3b4674, LOAD@0x3b4674 |
| puVar17 | (register, 0x4088, 8) | 0x3b4410 | PTRADD@0x3b441c, STORE@0x3b441c |
| puVar17 | (register, 0x4098, 8) | 0x3b44bc | COPY@0x3b4504, PTRADD@0x3b46b0 |
| uVar16 | (register, 0x4080, 4) | 0x3b43dc | INT_SUB@0x3b43e4, STORE@0x3b43f0, INT_EQUAL@0x3b446c |
| uVar16 | (register, 0x4080, 4) | 0x3b43c0 | INT_SUB@0x3b43c4 |
| uVar22 | (unique, 0x3b200, 4) | 0x3b44f4 | INT_LESS@0x3b4500, INT_LESS@0x3b450c |
| uVar22 | (unique, 0x1000056b, 4) | 0x3b44d8 | MULTIEQUAL@0x3b44d8, MULTIEQUAL@0x3b44d8, INT_LESS@0x3b45fc, INT_LESS@0x3b4614, MULTIEQ... |
| uVar22 | (register, 0x40c8, 4) | 0x3b44bc | MULTIEQUAL@0x3b44d8, MULTIEQUAL@0x3b46a8 |
| uVar22 | (register, 0x40c8, 4) | 0x3b46a8 | MULTIEQUAL@0x3b44bc |
| uVar21 | (register, 0x40c0, 4) | 0x3b44d8 | MULTIEQUAL@0x3b44d8, MULTIEQUAL@0x3b44d8, INT_SUB@0x3b4628, INT_LESSEQUAL@0x3b44f8, INT... |
| unaff_w23 | (unique, 0x10000573, 4) | 0x3b44d8 | MULTIEQUAL@0x3b44d8, MULTIEQUAL@0x3b45f8 |
| unaff_w23 | (register, 0x40b8, 4) | 0x3b46a8 | MULTIEQUAL@0x3b44bc |
| unaff_w23 | (register, 0x40b8, 4) | 0x3b44bc | MULTIEQUAL@0x3b44d8, MULTIEQUAL@0x3b46a8 |
| unaff_w23 | (register, 0x40b8, 4) | 0x3b45f8 | MULTIEQUAL@0x3b44d8, MULTIEQUAL@0x3b44d8, STORE@0x3b4620, MULTIEQUAL@0x3b46a8, MULTIEQU... |
| uVar20 | (unique, 0x1000055b, 8) | 0x3b44d8 | MULTIEQUAL@0x3b44d8, SUBPIECE@0x3b44d8, MULTIEQUAL@0x3b4670, MULTIEQUAL@0x3b46a8 |
| uVar20 | (register, 0x4088, 8) | 0x3b43c0 | PTRADD@0x3b43c0, SUBPIECE@0x3b43cc |
| uVar20 | (register, 0x40a8, 8) | 0x3b46a8 | MULTIEQUAL@0x3b44bc |
| uVar20 | (register, 0x40a8, 8) | 0x3b44bc | MULTIEQUAL@0x3b44d8, MULTIEQUAL@0x3b46a8 |
| uVar20 | (register, 0x40a8, 8) | 0x3b4670 | SUBPIECE@0x3b468c |
| uVar26 | (unique, 0x1000037a, 4) | 0x3b4510 | INT_ADD@0x3b4508 |
| uVar26 | (register, 0x40e8, 4) | 0x3b4538 | INT_AND@0x3b453c, SUBPIECE@0x3b45a0 |
| uVar25 | (unique, 0x10000060, 4) | 0x3b44bc | MULTIEQUAL@0x3b44d8, MULTIEQUAL@0x3b46a8 |
| uVar25 | (unique, 0x1000056f, 4) | 0x3b44d8 | MULTIEQUAL@0x3b44d8, INT_ADD@0x3b44d0, INT_AND@0x3b45f8, INT_SUB@0x3b4604, INT_AND@0x3b... |
| uVar25 | (register, 0x40b0, 4) | 0x3b4670 | INT_ADD@0x3b4670, INT_SUB@0x3b4680 |
| uVar25 | (register, 0x40e0, 4) | 0x3b46a8 | MULTIEQUAL@0x3b44bc |
| BVar24 | (unique, 0x100000a8, 1) | 0x3b45f0 | MULTIEQUAL@0x3b45f8 |
| BVar24 | (register, 0x40e0, 1) | 0x3b45f8 | STORE@0x3b4618 |
| piVar23 | (unique, 0x10000563, 8) | 0x3b44d8 | MULTIEQUAL@0x3b44d8, MULTIEQUAL@0x3b44d8, PTRADD@0x3b460c, MULTIEQUAL@0x3b46a8, MULTIEQ... |
| piVar23 | (register, 0x40d8, 8) | 0x3b46a8 | MULTIEQUAL@0x3b44bc |
| piVar23 | (register, 0x40d8, 8) | 0x3b44bc | MULTIEQUAL@0x3b44d8, MULTIEQUAL@0x3b46a8 |

### SSA Def-Use Graph

Nodes: 217 | Edges: 624

## Decompiler AST

Nodes: 1335 | Edges: 1334

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3b4124 | — |
| block_1 | BlockNode | B1 | 0x3b4160 | — |
| block_2 | BlockNode | B2 | 0x3b4180 | — |
| block_3 | BlockNode | B3 | 0x3b418c | — |
| block_4 | BlockNode | B4 | 0x3b419c | — |
| block_5 | BlockNode | B5 | 0x3b41b0 | — |
| block_6 | BlockNode | B6 | 0x3b41b8 | — |
| block_7 | BlockNode | B7 | 0x3b41c0 | — |
| block_8 | BlockNode | B8 | 0x3b41c8 | — |
| block_9 | BlockNode | B9 | 0x3b41d0 | — |
| block_10 | BlockNode | B10 | 0x3b41d8 | — |
| block_11 | BlockNode | B11 | 0x3b41e0 | — |
| block_12 | BlockNode | B12 | 0x3b41e8 | — |
| block_13 | BlockNode | B13 | 0x3b41f0 | — |
| block_14 | BlockNode | B14 | 0x3b41f8 | — |
| block_15 | BlockNode | B15 | 0x3b4200 | — |
| block_16 | BlockNode | B16 | 0x3b4208 | — |
| block_17 | BlockNode | B17 | 0x3b4210 | — |
| block_18 | BlockNode | B18 | 0x3b4218 | — |
| block_19 | BlockNode | B19 | 0x3b4220 | — |
| block_20 | BlockNode | B20 | 0x3b4228 | — |
| block_21 | BlockNode | B21 | 0x3b4230 | — |
| block_22 | BlockNode | B22 | 0x3b4238 | — |
| block_23 | BlockNode | B23 | 0x3b4240 | — |
| block_24 | BlockNode | B24 | 0x3b4248 | — |
| block_25 | BlockNode | B25 | 0x3b4250 | — |
| block_26 | BlockNode | B26 | 0x3b4258 | — |
| block_27 | BlockNode | B27 | 0x3b4260 | — |
| block_28 | BlockNode | B28 | 0x3b4268 | — |
| block_29 | BlockNode | B29 | 0x3b4270 | — |
| block_30 | BlockNode | B30 | 0x3b4278 | — |
| block_31 | BlockNode | B31 | 0x3b42a8 | — |
| block_32 | BlockNode | B32 | 0x3b42c4 | — |
| block_33 | BlockNode | B33 | 0x3b42cc | — |
| block_34 | BlockNode | B34 | 0x3b42b0 | — |
| block_35 | BlockNode | B35 | 0x3b42b8 | — |
| block_36 | BlockNode | B36 | 0x3b42b8 | — |
| block_37 | BlockNode | B37 | 0x3b41a8 | — |
| block_38 | BlockNode | B38 | 0x3b427c | — |
| block_39 | BlockNode | B39 | 0x3b4284 | — |
| block_40 | BlockNode | B40 | 0x3b4284 | — |
| block_41 | BlockNode | B41 | 0x3b42d0 | — |
| block_42 | BlockNode | B42 | 0x3b42e0 | — |
| block_43 | BlockNode | B43 | 0x3b42f0 | — |
| block_44 | BlockNode | B44 | 0x3b4300 | — |
| block_45 | BlockNode | B45 | 0x3b4310 | — |
| block_46 | BlockNode | B46 | 0x3b4320 | — |
| block_47 | BlockNode | B47 | 0x3b4330 | — |
| block_48 | BlockNode | B48 | 0x3b4340 | — |
| block_49 | BlockNode | B49 | 0x3b4350 | — |
| block_50 | BlockNode | B50 | 0x3b4360 | — |
| block_51 | BlockNode | B51 | 0x3b4370 | — |
| block_52 | BlockNode | B52 | 0x3b4380 | — |
| block_53 | BlockNode | B53 | 0x3b4390 | — |
| block_54 | BlockNode | B54 | 0x3b46e4 | — |
| block_55 | BlockNode | B55 | 0x3b46ec | — |
| block_56 | BlockNode | B56 | 0x3b46f4 | — |
| block_57 | BlockNode | B57 | 0x3b46f4 | — |
| block_58 | BlockNode | B58 | 0x3b4398 | — |
| block_59 | BlockNode | B59 | 0x3b4388 | — |
| block_60 | BlockNode | B60 | 0x3b4378 | — |
| block_61 | BlockNode | B61 | 0x3b4368 | — |
| block_62 | BlockNode | B62 | 0x3b4358 | — |
| block_63 | BlockNode | B63 | 0x3b4348 | — |
| block_64 | BlockNode | B64 | 0x3b4338 | — |
| block_65 | BlockNode | B65 | 0x3b4328 | — |
| block_66 | BlockNode | B66 | 0x3b4318 | — |
| block_67 | BlockNode | B67 | 0x3b4308 | — |
| block_68 | BlockNode | B68 | 0x3b42f8 | — |
| block_69 | BlockNode | B69 | 0x3b42e8 | — |
| block_70 | BlockNode | B70 | 0x3b42d8 | — |
| block_71 | BlockNode | B71 | 0x3b439c | — |
| block_72 | BlockNode | B72 | 0x3b43a4 | — |
| block_73 | BlockNode | B73 | 0x3b43a4 | — |
| block_74 | BlockNode | B74 | 0x3b428c | — |
| block_75 | BlockNode | B75 | 0x3b4298 | — |
| block_76 | BlockNode | B76 | 0x3b4298 | — |
| block_77 | BlockNode | B77 | 0x3b43c0 | — |
| block_78 | BlockNode | B78 | 0x3b43cc | — |
| block_79 | BlockNode | B79 | 0x3b43dc | — |
| block_80 | BlockNode | B80 | 0x3b4480 | — |
| block_81 | BlockNode | B81 | 0x3b43ec | — |
| block_82 | BlockNode | B82 | 0x3b43fc | — |
| block_83 | BlockNode | B83 | 0x3b4410 | — |
| block_84 | BlockNode | B84 | 0x3b4424 | — |
| block_85 | BlockNode | B85 | 0x3b442c | — |
| block_86 | BlockNode | B86 | 0x3b4434 | — |
| block_87 | BlockNode | B87 | 0x3b4448 | — |
| block_88 | BlockNode | B88 | 0x3b4454 | — |
| block_89 | BlockNode | B89 | 0x3b4488 | — |
| block_90 | BlockNode | B90 | 0x3b44bc | — |
| block_91 | BlockNode | B91 | 0x3b44c8 | — |
| block_92 | BlockNode | B92 | 0x3b44d8 | — |
| block_93 | BlockNode | B93 | 0x3b45b0 | — |
| block_94 | BlockNode | B94 | 0x3b45d8 | — |
| block_95 | BlockNode | B95 | 0x3b45b8 | — |
| block_96 | BlockNode | B96 | 0x3b45e0 | — |
| block_97 | BlockNode | B97 | 0x3b45c4 | — |
| block_98 | BlockNode | B98 | 0x3b45cc | — |
| block_99 | BlockNode | B99 | 0x3b45f0 | — |
| block_100 | BlockNode | B100 | 0x3b45f8 | — |
| block_101 | BlockNode | B101 | 0x3b4604 | — |
| block_102 | BlockNode | B102 | 0x3b460c | — |
| block_103 | BlockNode | B103 | 0x3b4628 | — |
| block_104 | BlockNode | B104 | 0x3b4630 | — |
| block_105 | BlockNode | B105 | 0x3b4640 | — |
| block_106 | BlockNode | B106 | 0x3b4668 | — |
| block_107 | BlockNode | B107 | 0x3b4670 | — |
| block_108 | BlockNode | B108 | 0x3b4698 | — |
| block_109 | BlockNode | B109 | 0x3b4658 | — |
| block_110 | BlockNode | B110 | 0x3b44e0 | — |
| block_111 | BlockNode | B111 | 0x3b44f4 | — |
| block_112 | BlockNode | B112 | 0x3b44f4 | — |
| block_113 | BlockNode | B113 | 0x3b4500 | — |
| block_114 | BlockNode | B114 | 0x3b4510 | — |
| block_115 | BlockNode | B115 | 0x3b4518 | — |
| block_116 | BlockNode | B116 | 0x3b4528 | — |
| block_117 | BlockNode | B117 | 0x3b4538 | — |
| block_118 | BlockNode | B118 | 0x3b46c0 | — |
| block_119 | BlockNode | B119 | 0x3b454c | — |
| block_120 | BlockNode | B120 | 0x3b4564 | — |
| block_121 | BlockNode | B121 | 0x3b457c | — |
| block_122 | BlockNode | B122 | 0x3b46a8 | — |
| block_123 | BlockNode | B123 | 0x3b446c | — |
| block_124 | BlockNode | B124 | 0x3b4478 | — |
| block_125 | BlockNode | B125 | 0x3b46c4 | — |
| stmt_0 | StmtNode | assignment | 0x3b4144 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3b4148 | 1 |
| expr_3 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3b4150 | 2 |
| expr_5 | ExprNode | (unique, 0x10000640, 8) (unique, 0x10000638, 8), (const, 0x4, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3b4150 | 3 |
| expr_7 | ExprNode | (unique, 0x10000638, 8) (unique, 0x23700, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3b4150 | 4 |
| expr_9 | ExprNode | (register, 0x4078, 8) (unique, 0x10000640, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3b4158 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff8c, 4), (stack, 0xffff... | — | — |
| stmt_12 | StmtNode | assignment | 0x3b4158 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffff88, 4) (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x3b4158 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffff8c, 4) (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x3b4158 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff84, 4), (stack, 0xffff... | — | — |
| stmt_18 | StmtNode | assignment | 0x3b4158 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffff80, 4) (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x3b4158 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffff84, 4) (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x3b4158 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff9c, 4), (stack, 0xffff... | — | — |
| stmt_24 | StmtNode | assignment | 0x3b4158 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffff98, 4) (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x3b4158 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffff9c, 4) (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x3b4158 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff94, 4), (stack, 0xffff... | — | — |
| stmt_30 | StmtNode | assignment | 0x3b4158 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffff90, 4) (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x3b4158 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffff94, 4) (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x3b415c | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffff60, 8) (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3b415c | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff6c, 4), (stack, 0xffff... | — | — |
| stmt_38 | StmtNode | assignment | 0x3b415c | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffff68, 4) (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x3b415c | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffff6c, 4) (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x3b415c | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff7c, 4), (stack, 0xffff... | — | — |
| stmt_44 | StmtNode | assignment | 0x3b415c | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffff78, 4) (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x3b415c | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffff7c, 4) (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x3b415c | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff74, 4), (stack, 0xffff... | — | — |
| stmt_50 | StmtNode | assignment | 0x3b415c | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffff70, 4) (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x3b415c | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffff74, 4) (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | load | 0x3b4160 | 27 |
| expr_55 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3b4160 | 28 |
| expr_57 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x23700, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3b4160 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (stack, 0xffff... | — | — |
| stmt_60 | StmtNode | assignment | 0x3b4160 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (stack, 0xffff... | — | — |
| stmt_62 | StmtNode | assignment | 0x3b4160 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (stack, 0xffff... | — | — |
| stmt_64 | StmtNode | assignment | 0x3b4160 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (stack, 0xffff... | — | — |
| stmt_66 | StmtNode | assignment | 0x3b4160 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (stack, 0xffff... | — | — |
| stmt_68 | StmtNode | assignment | 0x3b4160 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (stack, 0xffff... | — | — |
| stmt_70 | StmtNode | assignment | 0x3b4160 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (stack, 0xffff... | — | — |
| stmt_72 | StmtNode | assignment | 0x3b4160 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_74 | StmtNode | assignment | 0x3b4160 | 37 |
| expr_75 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (register, 0x4050, 8), (const, 0x4... | — | — |
| stmt_76 | StmtNode | assignment | 0x3b4160 | 38 |
| expr_77 | ExprNode | (register, 0x4060, 8) (unique, 0x49a00, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x3b4160 | 39 |
| expr_79 | ExprNode | (register, 0x4060, 8) (unique, 0x49a00, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x3b4164 | 40 |
| expr_81 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3b4168 | 41 |
| expr_83 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (register, 0x4050, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x3b4168 | 42 |
| expr_85 | ExprNode | (register, 0x4050, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | load | 0x3b4170 | 43 |
| expr_87 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x3b4170 | 44 |
| expr_89 | ExprNode | (unique, 0xe300, 8) (unique, 0x23700, 8), (register, 0x4060, 8), (const, 0x4, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x3b4174 | 45 |
| expr_91 | ExprNode | (unique, 0x22f00, 4) (unique, 0x49a00, 4), (const, 0x1, 4) | — | — |
| stmt_92 | StmtNode | store | 0x3b4178 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x22f00, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x3b4178 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x6b, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x3b4178 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (const, 0x6b, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x3b4178 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x6b, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x3b4178 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x6b, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x3b4178 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x6b, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x3b4178 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x6b, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x3b4178 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x6b, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x3b4178 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x6b, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x3b4178 | 55 |
| expr_111 | ExprNode | (unique, 0xe300, 8) (unique, 0x23700, 8), (register, 0x4060, 8), (const, 0x4, 8) | — | — |
| stmt_112 | StmtNode | branch | 0x3b417c | 56 |
| expr_113 | ExprNode | None (ram, 0x3b4160, 1), (register, 0x108, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x3b4180 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x3b4184 | 58 |
| expr_117 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffff60, 4), (register, 0x4008, 4) | — | — |
| stmt_118 | StmtNode | branch | 0x3b4188 | 59 |
| expr_119 | ExprNode | None (ram, 0x3b419c, 1), (register, 0x108, 1) | — | — |
| stmt_120 | StmtNode | store | 0x3b4190 | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (register, 0x4028, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | store | 0x3b4194 | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (register, 0x4030, 8), (const, 0x0, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x3b419c | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff60, 8), (const, 0x4, 8) | — | — |
| stmt_126 | StmtNode | load | 0x3b41a0 | 63 |
| expr_127 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4030, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x3b41a4 | 64 |
| expr_129 | ExprNode | (unique, 0x31500, 1) (stack, 0xffffffffffffff64, 4), (const, 0x0, 4) | — | — |
| stmt_130 | StmtNode | branch | 0x3b41a4 | 65 |
| expr_131 | ExprNode | None (ram, 0x3b41b0, 1), (unique, 0x31500, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x3b41a4 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x3b41a4 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff68, 8), (const, 0x4, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x3b41a4 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x3b41a4 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff70, 8), (const, 0x4, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x3b41a4 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x3b41a4 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff78, 8), (const, 0x4, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x3b41a4 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x3b41a4 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff80, 8), (const, 0x4, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x3b41a4 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x3b41a4 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff88, 8), (const, 0x4, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x3b41a4 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x3b41a4 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff90, 8), (const, 0x4, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x3b41a4 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x3b41a4 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff98, 8), (const, 0x4, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x3b41a8 | 80 |
| expr_161 | ExprNode | (register, 0x4050, 8) (const, 0x1, 8) | — | — |
| stmt_162 | StmtNode | branch | 0x3b41ac | 81 |
| expr_163 | ExprNode | None (ram, 0x3b427c, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x3b41b4 | 82 |
| expr_165 | ExprNode | (unique, 0x31500, 1) (stack, 0xffffffffffffff68, 4), (const, 0x0, 4) | — | — |
| stmt_166 | StmtNode | branch | 0x3b41b4 | 83 |
| expr_167 | ExprNode | None (ram, 0x3b41c0, 1), (unique, 0x31500, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x3b41b8 | 84 |
| expr_169 | ExprNode | (register, 0x4050, 8) (const, 0x2, 8) | — | — |
| stmt_170 | StmtNode | branch | 0x3b41bc | 85 |
| expr_171 | ExprNode | None (ram, 0x3b427c, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x3b41c4 | 86 |
| expr_173 | ExprNode | (unique, 0x31500, 1) (stack, 0xffffffffffffff6c, 4), (const, 0x0, 4) | — | — |
| stmt_174 | StmtNode | branch | 0x3b41c4 | 87 |
| expr_175 | ExprNode | None (ram, 0x3b41d0, 1), (unique, 0x31500, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x3b41c8 | 88 |
| expr_177 | ExprNode | (register, 0x4050, 8) (const, 0x3, 8) | — | — |
| stmt_178 | StmtNode | branch | 0x3b41cc | 89 |
| expr_179 | ExprNode | None (ram, 0x3b427c, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x3b41d4 | 90 |
| expr_181 | ExprNode | (unique, 0x31500, 1) (stack, 0xffffffffffffff70, 4), (const, 0x0, 4) | — | — |
| stmt_182 | StmtNode | branch | 0x3b41d4 | 91 |
| expr_183 | ExprNode | None (ram, 0x3b41e0, 1), (unique, 0x31500, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x3b41d8 | 92 |
| expr_185 | ExprNode | (register, 0x4050, 8) (const, 0x4, 8) | — | — |
| stmt_186 | StmtNode | branch | 0x3b41dc | 93 |
| expr_187 | ExprNode | None (ram, 0x3b427c, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x3b41e4 | 94 |
| expr_189 | ExprNode | (unique, 0x31500, 1) (stack, 0xffffffffffffff74, 4), (const, 0x0, 4) | — | — |
| stmt_190 | StmtNode | branch | 0x3b41e4 | 95 |
| expr_191 | ExprNode | None (ram, 0x3b41f0, 1), (unique, 0x31500, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x3b41e8 | 96 |
| expr_193 | ExprNode | (register, 0x4050, 8) (const, 0x5, 8) | — | — |
| stmt_194 | StmtNode | branch | 0x3b41ec | 97 |
| expr_195 | ExprNode | None (ram, 0x3b427c, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x3b41f4 | 98 |
| expr_197 | ExprNode | (unique, 0x31500, 1) (stack, 0xffffffffffffff78, 4), (const, 0x0, 4) | — | — |
| stmt_198 | StmtNode | branch | 0x3b41f4 | 99 |
| expr_199 | ExprNode | None (ram, 0x3b4200, 1), (unique, 0x31500, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x3b41f8 | 100 |
| expr_201 | ExprNode | (register, 0x4050, 8) (const, 0x6, 8) | — | — |
| stmt_202 | StmtNode | branch | 0x3b41fc | 101 |
| expr_203 | ExprNode | None (ram, 0x3b427c, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x3b4204 | 102 |
| expr_205 | ExprNode | (unique, 0x31500, 1) (stack, 0xffffffffffffff7c, 4), (const, 0x0, 4) | — | — |
| stmt_206 | StmtNode | branch | 0x3b4204 | 103 |
| expr_207 | ExprNode | None (ram, 0x3b4210, 1), (unique, 0x31500, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x3b4208 | 104 |
| expr_209 | ExprNode | (register, 0x4050, 8) (const, 0x7, 8) | — | — |
| stmt_210 | StmtNode | branch | 0x3b420c | 105 |
| expr_211 | ExprNode | None (ram, 0x3b427c, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x3b4214 | 106 |
| expr_213 | ExprNode | (unique, 0x31500, 1) (stack, 0xffffffffffffff80, 4), (const, 0x0, 4) | — | — |
| stmt_214 | StmtNode | branch | 0x3b4214 | 107 |
| expr_215 | ExprNode | None (ram, 0x3b4220, 1), (unique, 0x31500, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x3b4218 | 108 |
| expr_217 | ExprNode | (register, 0x4050, 8) (const, 0x8, 8) | — | — |
| stmt_218 | StmtNode | branch | 0x3b421c | 109 |
| expr_219 | ExprNode | None (ram, 0x3b427c, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x3b4224 | 110 |
| expr_221 | ExprNode | (unique, 0x31500, 1) (stack, 0xffffffffffffff84, 4), (const, 0x0, 4) | — | — |
| stmt_222 | StmtNode | branch | 0x3b4224 | 111 |
| expr_223 | ExprNode | None (ram, 0x3b4230, 1), (unique, 0x31500, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x3b4228 | 112 |
| expr_225 | ExprNode | (register, 0x4050, 8) (const, 0x9, 8) | — | — |
| stmt_226 | StmtNode | branch | 0x3b422c | 113 |
| expr_227 | ExprNode | None (ram, 0x3b427c, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x3b4234 | 114 |
| expr_229 | ExprNode | (unique, 0x31500, 1) (stack, 0xffffffffffffff88, 4), (const, 0x0, 4) | — | — |
| stmt_230 | StmtNode | branch | 0x3b4234 | 115 |
| expr_231 | ExprNode | None (ram, 0x3b4240, 1), (unique, 0x31500, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x3b4238 | 116 |
| expr_233 | ExprNode | (register, 0x4050, 8) (const, 0xa, 8) | — | — |
| stmt_234 | StmtNode | branch | 0x3b423c | 117 |
| expr_235 | ExprNode | None (ram, 0x3b427c, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x3b4244 | 118 |
| expr_237 | ExprNode | (unique, 0x31500, 1) (stack, 0xffffffffffffff8c, 4), (const, 0x0, 4) | — | — |
| stmt_238 | StmtNode | branch | 0x3b4244 | 119 |
| expr_239 | ExprNode | None (ram, 0x3b4250, 1), (unique, 0x31500, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x3b4248 | 120 |
| expr_241 | ExprNode | (register, 0x4050, 8) (const, 0xb, 8) | — | — |
| stmt_242 | StmtNode | branch | 0x3b424c | 121 |
| expr_243 | ExprNode | None (ram, 0x3b427c, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x3b4254 | 122 |
| expr_245 | ExprNode | (unique, 0x31500, 1) (stack, 0xffffffffffffff90, 4), (const, 0x0, 4) | — | — |
| stmt_246 | StmtNode | branch | 0x3b4254 | 123 |
| expr_247 | ExprNode | None (ram, 0x3b4260, 1), (unique, 0x31500, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x3b4258 | 124 |
| expr_249 | ExprNode | (register, 0x4050, 8) (const, 0xc, 8) | — | — |
| stmt_250 | StmtNode | branch | 0x3b425c | 125 |
| expr_251 | ExprNode | None (ram, 0x3b427c, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x3b4264 | 126 |
| expr_253 | ExprNode | (unique, 0x31500, 1) (stack, 0xffffffffffffff94, 4), (const, 0x0, 4) | — | — |
| stmt_254 | StmtNode | branch | 0x3b4264 | 127 |
| expr_255 | ExprNode | None (ram, 0x3b4270, 1), (unique, 0x31500, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x3b4268 | 128 |
| expr_257 | ExprNode | (register, 0x4050, 8) (const, 0xd, 8) | — | — |
| stmt_258 | StmtNode | branch | 0x3b426c | 129 |
| expr_259 | ExprNode | None (ram, 0x3b427c, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x3b4274 | 130 |
| expr_261 | ExprNode | (unique, 0x31500, 1) (stack, 0xffffffffffffff98, 4), (const, 0x0, 4) | — | — |
| stmt_262 | StmtNode | branch | 0x3b4274 | 131 |
| expr_263 | ExprNode | None (ram, 0x3b42a8, 1), (unique, 0x31500, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x3b4278 | 132 |
| expr_265 | ExprNode | (register, 0x4050, 8) (const, 0xe, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x3b427c | 133 |
| expr_267 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (register, 0x4050, 8), (register... | — | — |
| stmt_268 | StmtNode | assignment | 0x3b4280 | 134 |
| expr_269 | ExprNode | (register, 0x105, 1) (register, 0x4050, 4), (unique, 0x48f00, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x3b4280 | 135 |
| expr_271 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 8), (const, 0x0, 4) | — | — |
| stmt_272 | StmtNode | branch | 0x3b4284 | 136 |
| expr_273 | ExprNode | None (const, 0x2, 1), (register, 0x105, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x3b4284 | 137 |
| expr_275 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000595, 4), (unique, 0x10000599, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x3b4284 | 138 |
| expr_277 | ExprNode | (unique, 0x10000595, 4) (register, 0x4050, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x3b4284 | 139 |
| expr_279 | ExprNode | (unique, 0x10000599, 4) (unique, 0x48f00, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x3b4288 | 140 |
| expr_281 | ExprNode | (unique, 0x31500, 1) (stack, 0xffffffffffffff9c, 4), (const, 0x0, 4) | — | — |
| stmt_282 | StmtNode | branch | 0x3b4288 | 141 |
| expr_283 | ExprNode | None (ram, 0x3b42d0, 1), (unique, 0x31500, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x3b4288 | 142 |
| expr_285 | ExprNode | (unique, 0x1000060d, 4) (unique, 0x3b200, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x3b428c | 143 |
| expr_287 | ExprNode | (register, 0x105, 1) (const, 0xe, 4), (unique, 0x3b200, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x3b4290 | 144 |
| expr_289 | ExprNode | (register, 0x4058, 8) (const, 0xf, 8) | — | — |
| stmt_290 | StmtNode | branch | 0x3b4298 | 145 |
| expr_291 | ExprNode | None (const, 0x2, 1), (register, 0x105, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x3b4298 | 146 |
| expr_293 | ExprNode | (unique, 0x3b200, 4) (unique, 0x3b200, 4), (register, 0x4058, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x3b4298 | 147 |
| expr_295 | ExprNode | (register, 0x4058, 4) (const, 0xf, 4) | — | — |
| stmt_296 | StmtNode | store | 0x3b429c | 148 |
| expr_297 | ExprNode | None (const, 0x1b1, 4), (register, 0x4030, 8), (unique, 0x3b200, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x3b42a0 | 149 |
| expr_299 | ExprNode | (unique, 0x4f200, 4) (const, 0x1, 4), (register, 0x4050, 8) | — | — |
| stmt_300 | StmtNode | branch | 0x3b42a4 | 150 |
| expr_301 | ExprNode | None (ram, 0x3b43b8, 1) | — | — |
| stmt_302 | StmtNode | assignment | 0x3b42a4 | 151 |
| expr_303 | ExprNode | (unique, 0x100005d5, 8) (register, 0x4050, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x3b42ac | 152 |
| expr_305 | ExprNode | (unique, 0x31500, 1) (stack, 0xffffffffffffff9c, 4), (const, 0x0, 4) | — | — |
| stmt_306 | StmtNode | branch | 0x3b42ac | 153 |
| expr_307 | ExprNode | None (ram, 0x3b42c4, 1), (unique, 0x31500, 1) | — | — |
| stmt_308 | StmtNode | assignment | 0x3b42b4 | 154 |
| expr_309 | ExprNode | (register, 0x4050, 8) (const, 0xf, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x3b42b8 | 155 |
| expr_311 | ExprNode | (unique, 0x3600, 1) (unique, 0x48f00, 4), (const, 0x10, 4) | — | — |
| stmt_312 | StmtNode | branch | 0x3b42b8 | 156 |
| expr_313 | ExprNode | None (const, 0x2, 1), (unique, 0x3600, 1) | — | — |
| stmt_314 | StmtNode | assignment | 0x3b42b8 | 157 |
| expr_315 | ExprNode | (unique, 0x3b200, 4) (unique, 0x48f00, 4), (register, 0x4050, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x3b42b8 | 158 |
| expr_317 | ExprNode | (register, 0x4050, 4) (const, 0xf, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x3b42bc | 159 |
| expr_319 | ExprNode | (register, 0x4058, 8) (const, 0xf, 8) | — | — |
| stmt_320 | StmtNode | branch | 0x3b42c0 | 160 |
| expr_321 | ExprNode | None (ram, 0x3b46ec, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x3b42c8 | 161 |
| expr_323 | ExprNode | (register, 0x4050, 8) (const, 0x10, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x3b42cc | 162 |
| expr_325 | ExprNode | (unique, 0x3600, 1) (unique, 0x48f00, 4), (const, 0x11, 4) | — | — |
| stmt_326 | StmtNode | branch | 0x3b42cc | 163 |
| expr_327 | ExprNode | None (const, 0x2, 1), (unique, 0x3600, 1) | — | — |
| stmt_328 | StmtNode | assignment | 0x3b42cc | 164 |
| expr_329 | ExprNode | (unique, 0x3b200, 4) (const, 0x10, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x3b42d0 | 165 |
| expr_331 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (register, 0x4050, 8), (register... | — | — |
| stmt_332 | StmtNode | assignment | 0x3b42d0 | 166 |
| expr_333 | ExprNode | (unique, 0x3b200, 4) (unique, 0x1000060d, 4), (unique, 0x48f00, 4), (unique, ... | — | — |
| stmt_334 | StmtNode | assignment | 0x3b42d4 | 167 |
| expr_335 | ExprNode | (unique, 0x31500, 1) (stack, 0xffffffffffffff98, 4), (const, 0x0, 4) | — | — |
| stmt_336 | StmtNode | branch | 0x3b42d4 | 168 |
| expr_337 | ExprNode | None (ram, 0x3b42e0, 1), (unique, 0x31500, 1) | — | — |
| stmt_338 | StmtNode | assignment | 0x3b42d8 | 169 |
| expr_339 | ExprNode | (register, 0x4058, 8) (const, 0xe, 8) | — | — |
| stmt_340 | StmtNode | branch | 0x3b42dc | 170 |
| expr_341 | ExprNode | None (ram, 0x3b439c, 1) | — | — |
| stmt_342 | StmtNode | assignment | 0x3b42e4 | 171 |
| expr_343 | ExprNode | (unique, 0x31500, 1) (stack, 0xffffffffffffff94, 4), (const, 0x0, 4) | — | — |
| stmt_344 | StmtNode | branch | 0x3b42e4 | 172 |
| expr_345 | ExprNode | None (ram, 0x3b42f0, 1), (unique, 0x31500, 1) | — | — |
| stmt_346 | StmtNode | assignment | 0x3b42e8 | 173 |
| expr_347 | ExprNode | (register, 0x4058, 8) (const, 0xd, 8) | — | — |
| stmt_348 | StmtNode | branch | 0x3b42ec | 174 |
| expr_349 | ExprNode | None (ram, 0x3b439c, 1) | — | — |
| stmt_350 | StmtNode | assignment | 0x3b42f4 | 175 |
| expr_351 | ExprNode | (unique, 0x31500, 1) (stack, 0xffffffffffffff90, 4), (const, 0x0, 4) | — | — |
| stmt_352 | StmtNode | branch | 0x3b42f4 | 176 |
| expr_353 | ExprNode | None (ram, 0x3b4300, 1), (unique, 0x31500, 1) | — | — |
| stmt_354 | StmtNode | assignment | 0x3b42f8 | 177 |
| expr_355 | ExprNode | (register, 0x4058, 8) (const, 0xc, 8) | — | — |
| stmt_356 | StmtNode | branch | 0x3b42fc | 178 |
| expr_357 | ExprNode | None (ram, 0x3b439c, 1) | — | — |
| stmt_358 | StmtNode | assignment | 0x3b4304 | 179 |
| expr_359 | ExprNode | (unique, 0x31500, 1) (stack, 0xffffffffffffff8c, 4), (const, 0x0, 4) | — | — |
| stmt_360 | StmtNode | branch | 0x3b4304 | 180 |
| expr_361 | ExprNode | None (ram, 0x3b4310, 1), (unique, 0x31500, 1) | — | — |
| stmt_362 | StmtNode | assignment | 0x3b4308 | 181 |
| expr_363 | ExprNode | (register, 0x4058, 8) (const, 0xb, 8) | — | — |
| stmt_364 | StmtNode | branch | 0x3b430c | 182 |
| expr_365 | ExprNode | None (ram, 0x3b439c, 1) | — | — |
| stmt_366 | StmtNode | assignment | 0x3b4314 | 183 |
| expr_367 | ExprNode | (unique, 0x31500, 1) (stack, 0xffffffffffffff88, 4), (const, 0x0, 4) | — | — |
| stmt_368 | StmtNode | branch | 0x3b4314 | 184 |
| expr_369 | ExprNode | None (ram, 0x3b4320, 1), (unique, 0x31500, 1) | — | — |
| stmt_370 | StmtNode | assignment | 0x3b4318 | 185 |
| expr_371 | ExprNode | (register, 0x4058, 8) (const, 0xa, 8) | — | — |
| stmt_372 | StmtNode | branch | 0x3b431c | 186 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3b4144 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 1 | 0x3b4148 | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 2 | 0x3b4150 | (unique, 0x10000640, 8) = int_or((unique, 0x10000638, 8), (const, 0x4, 8)) | (unique, 0x10000640, 8) | (unique, 0x10000638, 8), (const, 0x4, 8) | inferred |
| 3 | 0x3b4150 | (unique, 0x10000638, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000638, 8) | (unique, 0x23700, 8) | inferred |
| 4 | 0x3b4150 | (register, 0x4078, 8) = cast((unique, 0x10000640, 8)) | (register, 0x4078, 8) | (unique, 0x10000640, 8) | inferred |
| 5 | 0x3b4158 | (stack, 0xffffffffffffff88, 8) = piece((stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 6 | 0x3b4158 | (stack, 0xffffffffffffff88, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff88, 4) | (const, 0x0, 4) | inferred |
| 7 | 0x3b4158 | (stack, 0xffffffffffffff8c, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff8c, 4) | (const, 0x0, 4) | inferred |
| 8 | 0x3b4158 | (stack, 0xffffffffffffff80, 8) = piece((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 9 | 0x3b4158 | (stack, 0xffffffffffffff80, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff80, 4) | (const, 0x0, 4) | inferred |
| 10 | 0x3b4158 | (stack, 0xffffffffffffff84, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff84, 4) | (const, 0x0, 4) | inferred |
| 11 | 0x3b4158 | (stack, 0xffffffffffffff98, 8) = piece((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 12 | 0x3b4158 | (stack, 0xffffffffffffff98, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff98, 4) | (const, 0x0, 4) | inferred |
| 13 | 0x3b4158 | (stack, 0xffffffffffffff9c, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff9c, 4) | (const, 0x0, 4) | inferred |
| 14 | 0x3b4158 | (stack, 0xffffffffffffff90, 8) = piece((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 15 | 0x3b4158 | (stack, 0xffffffffffffff90, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff90, 4) | (const, 0x0, 4) | inferred |
| 16 | 0x3b4158 | (stack, 0xffffffffffffff94, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff94, 4) | (const, 0x0, 4) | inferred |
| 17 | 0x3b415c | (stack, 0xffffffffffffff60, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff60, 8) | (const, 0x0, 8) | inferred |
| 18 | 0x3b415c | (stack, 0xffffffffffffff68, 8) = piece((stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 19 | 0x3b415c | (stack, 0xffffffffffffff68, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff68, 4) | (const, 0x0, 4) | inferred |
| 20 | 0x3b415c | (stack, 0xffffffffffffff6c, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff6c, 4) | (const, 0x0, 4) | inferred |
| 21 | 0x3b415c | (stack, 0xffffffffffffff78, 8) = piece((stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 22 | 0x3b415c | (stack, 0xffffffffffffff78, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff78, 4) | (const, 0x0, 4) | inferred |
| 23 | 0x3b415c | (stack, 0xffffffffffffff7c, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff7c, 4) | (const, 0x0, 4) | inferred |
| 24 | 0x3b415c | (stack, 0xffffffffffffff70, 8) = piece((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 25 | 0x3b415c | (stack, 0xffffffffffffff70, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff70, 4) | (const, 0x0, 4) | inferred |
| 26 | 0x3b415c | (stack, 0xffffffffffffff74, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff74, 4) | (const, 0x0, 4) | inferred |
| 27 | 0x3b4160 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 28 | 0x3b4160 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 29 | 0x3b4160 | (stack, 0xffffffffffffff60, 8) = phi((stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8) | inferred |
| 30 | 0x3b4160 | (stack, 0xffffffffffffff68, 8) = phi((stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8) | inferred |
| 31 | 0x3b4160 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 32 | 0x3b4160 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 33 | 0x3b4160 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 34 | 0x3b4160 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 35 | 0x3b4160 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 36 | 0x3b4160 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 37 | 0x3b4160 | (unique, 0xe300, 8) = ptradd((register, 0x4000, 8), (register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 38 | 0x3b4160 | (register, 0x4060, 8) = int_zext((unique, 0x49a00, 4)) | (register, 0x4060, 8) | (unique, 0x49a00, 4) | inferred |
| 39 | 0x3b4160 | (register, 0x4060, 8) = int_zext((unique, 0x49a00, 4)) | (register, 0x4060, 8) | (unique, 0x49a00, 4) | inferred |
| 40 | 0x3b4164 | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 41 | 0x3b4168 | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (register, 0x4050, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (register, 0x4050, 4) | inferred |
| 42 | 0x3b4168 | (register, 0x4050, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x4050, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 43 | 0x3b4170 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 44 | 0x3b4170 | (unique, 0xe300, 8) = ptradd((unique, 0x23700, 8), (register, 0x4060, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x23700, 8), (register, 0x4060, 8), (const, 0x4, 8) | inferred |
| 45 | 0x3b4174 | (unique, 0x22f00, 4) = (unique, 0x49a00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x49a00, 4), (const, 0x1, 4) | exact |
| 46 | 0x3b4178 | *((unique, 0xe300, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x22f00, 4) | exact |
| 47 | 0x3b4178 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x6b, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x6b, 4) | inferred |
| 48 | 0x3b4178 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x6b, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x6b, 4) | inferred |
| 49 | 0x3b4178 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x6b, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x6b, 4) | inferred |
| 50 | 0x3b4178 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x6b, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x6b, 4) | inferred |
| 51 | 0x3b4178 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x6b, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x6b, 4) | inferred |
| 52 | 0x3b4178 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x6b, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x6b, 4) | inferred |
| 53 | 0x3b4178 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x6b, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x6b, 4) | inferred |
| 54 | 0x3b4178 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x6b, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x6b, 4) | inferred |
| 55 | 0x3b4178 | (unique, 0xe300, 8) = ptradd((unique, 0x23700, 8), (register, 0x4060, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x23700, 8), (register, 0x4060, 8), (const, 0x4, 8) | inferred |
| 56 | 0x3b417c | if ((register, 0x108, 1)) goto (ram, 0x3b4160, 1) |  | (ram, 0x3b4160, 1), (register, 0x108, 1) | inferred |
| 57 | 0x3b4180 | (stack, 0xffffffffffffff60, 4) = subpiece((stack, 0xffffffffffffff60, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 8), (const, 0x0, 8) | inferred |
| 58 | 0x3b4184 | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffff60, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffff60, 4), (register, 0x4008, 4) | inferred |
| 59 | 0x3b4188 | if ((register, 0x108, 1)) goto (ram, 0x3b419c, 1) |  | (ram, 0x3b419c, 1), (register, 0x108, 1) | inferred |
| 60 | 0x3b4190 | *((register, 0x4028, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x4028, 8), (const, 0x0, 8) | exact |
| 61 | 0x3b4194 | *((register, 0x4030, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (register, 0x4030, 8), (const, 0x0, 4) | exact |
| 62 | 0x3b419c | (stack, 0xffffffffffffff64, 4) = subpiece((stack, 0xffffffffffffff60, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff60, 8), (const, 0x4, 8) | inferred |
| 63 | 0x3b41a0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4030, 8) | exact |
| 64 | 0x3b41a4 | (unique, 0x31500, 1) = int_equal((stack, 0xffffffffffffff64, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (stack, 0xffffffffffffff64, 4), (const, 0x0, 4) | inferred |
| 65 | 0x3b41a4 | if ((unique, 0x31500, 1)) goto (ram, 0x3b41b0, 1) |  | (ram, 0x3b41b0, 1), (unique, 0x31500, 1) | inferred |
| 66 | 0x3b41a4 | (stack, 0xffffffffffffff68, 4) = subpiece((stack, 0xffffffffffffff68, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 8), (const, 0x0, 8) | inferred |
| 67 | 0x3b41a4 | (stack, 0xffffffffffffff6c, 4) = subpiece((stack, 0xffffffffffffff68, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff68, 8), (const, 0x4, 8) | inferred |
| 68 | 0x3b41a4 | (stack, 0xffffffffffffff70, 4) = subpiece((stack, 0xffffffffffffff70, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 8), (const, 0x0, 8) | inferred |
| 69 | 0x3b41a4 | (stack, 0xffffffffffffff74, 4) = subpiece((stack, 0xffffffffffffff70, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff70, 8), (const, 0x4, 8) | inferred |
| 70 | 0x3b41a4 | (stack, 0xffffffffffffff78, 4) = subpiece((stack, 0xffffffffffffff78, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 8), (const, 0x0, 8) | inferred |
| 71 | 0x3b41a4 | (stack, 0xffffffffffffff7c, 4) = subpiece((stack, 0xffffffffffffff78, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff78, 8), (const, 0x4, 8) | inferred |
| 72 | 0x3b41a4 | (stack, 0xffffffffffffff80, 4) = subpiece((stack, 0xffffffffffffff80, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 8), (const, 0x0, 8) | inferred |
| 73 | 0x3b41a4 | (stack, 0xffffffffffffff84, 4) = subpiece((stack, 0xffffffffffffff80, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff80, 8), (const, 0x4, 8) | inferred |
| 74 | 0x3b41a4 | (stack, 0xffffffffffffff88, 4) = subpiece((stack, 0xffffffffffffff88, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 8), (const, 0x0, 8) | inferred |
| 75 | 0x3b41a4 | (stack, 0xffffffffffffff8c, 4) = subpiece((stack, 0xffffffffffffff88, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff88, 8), (const, 0x4, 8) | inferred |
| 76 | 0x3b41a4 | (stack, 0xffffffffffffff90, 4) = subpiece((stack, 0xffffffffffffff90, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 8), (const, 0x0, 8) | inferred |
| 77 | 0x3b41a4 | (stack, 0xffffffffffffff94, 4) = subpiece((stack, 0xffffffffffffff90, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff90, 8), (const, 0x4, 8) | inferred |
| 78 | 0x3b41a4 | (stack, 0xffffffffffffff98, 4) = subpiece((stack, 0xffffffffffffff98, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 8), (const, 0x0, 8) | inferred |
| 79 | 0x3b41a4 | (stack, 0xffffffffffffff9c, 4) = subpiece((stack, 0xffffffffffffff98, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff98, 8), (const, 0x4, 8) | inferred |
| 80 | 0x3b41a8 | (register, 0x4050, 8) = copy((const, 0x1, 8)) | (register, 0x4050, 8) | (const, 0x1, 8) | inferred |
| 81 | 0x3b41ac | branch((ram, 0x3b427c, 1)) |  | (ram, 0x3b427c, 1) | inferred |
| 82 | 0x3b41b4 | (unique, 0x31500, 1) = int_notequal((stack, 0xffffffffffffff68, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (stack, 0xffffffffffffff68, 4), (const, 0x0, 4) | inferred |
| 83 | 0x3b41b4 | if ((unique, 0x31500, 1)) goto (ram, 0x3b41c0, 1) |  | (ram, 0x3b41c0, 1), (unique, 0x31500, 1) | inferred |
| 84 | 0x3b41b8 | (register, 0x4050, 8) = copy((const, 0x2, 8)) | (register, 0x4050, 8) | (const, 0x2, 8) | inferred |
| 85 | 0x3b41bc | branch((ram, 0x3b427c, 1)) |  | (ram, 0x3b427c, 1) | inferred |
| 86 | 0x3b41c4 | (unique, 0x31500, 1) = int_notequal((stack, 0xffffffffffffff6c, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (stack, 0xffffffffffffff6c, 4), (const, 0x0, 4) | inferred |
| 87 | 0x3b41c4 | if ((unique, 0x31500, 1)) goto (ram, 0x3b41d0, 1) |  | (ram, 0x3b41d0, 1), (unique, 0x31500, 1) | inferred |
| 88 | 0x3b41c8 | (register, 0x4050, 8) = copy((const, 0x3, 8)) | (register, 0x4050, 8) | (const, 0x3, 8) | inferred |
| 89 | 0x3b41cc | branch((ram, 0x3b427c, 1)) |  | (ram, 0x3b427c, 1) | inferred |
| 90 | 0x3b41d4 | (unique, 0x31500, 1) = int_notequal((stack, 0xffffffffffffff70, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (stack, 0xffffffffffffff70, 4), (const, 0x0, 4) | inferred |
| 91 | 0x3b41d4 | if ((unique, 0x31500, 1)) goto (ram, 0x3b41e0, 1) |  | (ram, 0x3b41e0, 1), (unique, 0x31500, 1) | inferred |
| 92 | 0x3b41d8 | (register, 0x4050, 8) = copy((const, 0x4, 8)) | (register, 0x4050, 8) | (const, 0x4, 8) | inferred |
| 93 | 0x3b41dc | branch((ram, 0x3b427c, 1)) |  | (ram, 0x3b427c, 1) | inferred |
| 94 | 0x3b41e4 | (unique, 0x31500, 1) = int_notequal((stack, 0xffffffffffffff74, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (stack, 0xffffffffffffff74, 4), (const, 0x0, 4) | inferred |
| 95 | 0x3b41e4 | if ((unique, 0x31500, 1)) goto (ram, 0x3b41f0, 1) |  | (ram, 0x3b41f0, 1), (unique, 0x31500, 1) | inferred |
| 96 | 0x3b41e8 | (register, 0x4050, 8) = copy((const, 0x5, 8)) | (register, 0x4050, 8) | (const, 0x5, 8) | inferred |
| 97 | 0x3b41ec | branch((ram, 0x3b427c, 1)) |  | (ram, 0x3b427c, 1) | inferred |
| 98 | 0x3b41f4 | (unique, 0x31500, 1) = int_notequal((stack, 0xffffffffffffff78, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (stack, 0xffffffffffffff78, 4), (const, 0x0, 4) | inferred |
| 99 | 0x3b41f4 | if ((unique, 0x31500, 1)) goto (ram, 0x3b4200, 1) |  | (ram, 0x3b4200, 1), (unique, 0x31500, 1) | inferred |
| 100 | 0x3b41f8 | (register, 0x4050, 8) = copy((const, 0x6, 8)) | (register, 0x4050, 8) | (const, 0x6, 8) | inferred |
| 101 | 0x3b41fc | branch((ram, 0x3b427c, 1)) |  | (ram, 0x3b427c, 1) | inferred |
| 102 | 0x3b4204 | (unique, 0x31500, 1) = int_notequal((stack, 0xffffffffffffff7c, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (stack, 0xffffffffffffff7c, 4), (const, 0x0, 4) | inferred |
| 103 | 0x3b4204 | if ((unique, 0x31500, 1)) goto (ram, 0x3b4210, 1) |  | (ram, 0x3b4210, 1), (unique, 0x31500, 1) | inferred |
| 104 | 0x3b4208 | (register, 0x4050, 8) = copy((const, 0x7, 8)) | (register, 0x4050, 8) | (const, 0x7, 8) | inferred |
| 105 | 0x3b420c | branch((ram, 0x3b427c, 1)) |  | (ram, 0x3b427c, 1) | inferred |
| 106 | 0x3b4214 | (unique, 0x31500, 1) = int_notequal((stack, 0xffffffffffffff80, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (stack, 0xffffffffffffff80, 4), (const, 0x0, 4) | inferred |
| 107 | 0x3b4214 | if ((unique, 0x31500, 1)) goto (ram, 0x3b4220, 1) |  | (ram, 0x3b4220, 1), (unique, 0x31500, 1) | inferred |
| 108 | 0x3b4218 | (register, 0x4050, 8) = copy((const, 0x8, 8)) | (register, 0x4050, 8) | (const, 0x8, 8) | inferred |
| 109 | 0x3b421c | branch((ram, 0x3b427c, 1)) |  | (ram, 0x3b427c, 1) | inferred |
| 110 | 0x3b4224 | (unique, 0x31500, 1) = int_notequal((stack, 0xffffffffffffff84, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (stack, 0xffffffffffffff84, 4), (const, 0x0, 4) | inferred |
| 111 | 0x3b4224 | if ((unique, 0x31500, 1)) goto (ram, 0x3b4230, 1) |  | (ram, 0x3b4230, 1), (unique, 0x31500, 1) | inferred |
| 112 | 0x3b4228 | (register, 0x4050, 8) = copy((const, 0x9, 8)) | (register, 0x4050, 8) | (const, 0x9, 8) | inferred |
| 113 | 0x3b422c | branch((ram, 0x3b427c, 1)) |  | (ram, 0x3b427c, 1) | inferred |
| 114 | 0x3b4234 | (unique, 0x31500, 1) = int_notequal((stack, 0xffffffffffffff88, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (stack, 0xffffffffffffff88, 4), (const, 0x0, 4) | inferred |
| 115 | 0x3b4234 | if ((unique, 0x31500, 1)) goto (ram, 0x3b4240, 1) |  | (ram, 0x3b4240, 1), (unique, 0x31500, 1) | inferred |
| 116 | 0x3b4238 | (register, 0x4050, 8) = copy((const, 0xa, 8)) | (register, 0x4050, 8) | (const, 0xa, 8) | inferred |
| 117 | 0x3b423c | branch((ram, 0x3b427c, 1)) |  | (ram, 0x3b427c, 1) | inferred |
| 118 | 0x3b4244 | (unique, 0x31500, 1) = int_notequal((stack, 0xffffffffffffff8c, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (stack, 0xffffffffffffff8c, 4), (const, 0x0, 4) | inferred |
| 119 | 0x3b4244 | if ((unique, 0x31500, 1)) goto (ram, 0x3b4250, 1) |  | (ram, 0x3b4250, 1), (unique, 0x31500, 1) | inferred |
| 120 | 0x3b4248 | (register, 0x4050, 8) = copy((const, 0xb, 8)) | (register, 0x4050, 8) | (const, 0xb, 8) | inferred |
| 121 | 0x3b424c | branch((ram, 0x3b427c, 1)) |  | (ram, 0x3b427c, 1) | inferred |
| 122 | 0x3b4254 | (unique, 0x31500, 1) = int_notequal((stack, 0xffffffffffffff90, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (stack, 0xffffffffffffff90, 4), (const, 0x0, 4) | inferred |
| 123 | 0x3b4254 | if ((unique, 0x31500, 1)) goto (ram, 0x3b4260, 1) |  | (ram, 0x3b4260, 1), (unique, 0x31500, 1) | inferred |
| 124 | 0x3b4258 | (register, 0x4050, 8) = copy((const, 0xc, 8)) | (register, 0x4050, 8) | (const, 0xc, 8) | inferred |
| 125 | 0x3b425c | branch((ram, 0x3b427c, 1)) |  | (ram, 0x3b427c, 1) | inferred |
| 126 | 0x3b4264 | (unique, 0x31500, 1) = int_notequal((stack, 0xffffffffffffff94, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (stack, 0xffffffffffffff94, 4), (const, 0x0, 4) | inferred |
| 127 | 0x3b4264 | if ((unique, 0x31500, 1)) goto (ram, 0x3b4270, 1) |  | (ram, 0x3b4270, 1), (unique, 0x31500, 1) | inferred |
| 128 | 0x3b4268 | (register, 0x4050, 8) = copy((const, 0xd, 8)) | (register, 0x4050, 8) | (const, 0xd, 8) | inferred |
| 129 | 0x3b426c | branch((ram, 0x3b427c, 1)) |  | (ram, 0x3b427c, 1) | inferred |
| 130 | 0x3b4274 | (unique, 0x31500, 1) = int_notequal((stack, 0xffffffffffffff98, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (stack, 0xffffffffffffff98, 4), (const, 0x0, 4) | inferred |
| 131 | 0x3b4274 | if ((unique, 0x31500, 1)) goto (ram, 0x3b42a8, 1) |  | (ram, 0x3b42a8, 1), (unique, 0x31500, 1) | inferred |
| 132 | 0x3b4278 | (register, 0x4050, 8) = copy((const, 0xe, 8)) | (register, 0x4050, 8) | (const, 0xe, 8) | inferred |
| 133 | 0x3b427c | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8)... | inferred |
| 134 | 0x3b4280 | (register, 0x105, 1) = int_lessequal((register, 0x4050, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (register, 0x4050, 4), (unique, 0x48f00, 4) | inferred |
| 135 | 0x3b4280 | (register, 0x4050, 4) = subpiece((register, 0x4050, 8), (const, 0x0, 4)) | (register, 0x4050, 4) | (register, 0x4050, 8), (const, 0x0, 4) | inferred |
| 136 | 0x3b4284 | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 137 | 0x3b4284 | (unique, 0x3b200, 4) = phi((unique, 0x10000595, 4), (unique, 0x10000599, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000595, 4), (unique, 0x10000599, 4) | inferred |
| 138 | 0x3b4284 | (unique, 0x10000595, 4) = copy((register, 0x4050, 4)) | (unique, 0x10000595, 4) | (register, 0x4050, 4) | inferred |
| 139 | 0x3b4284 | (unique, 0x10000599, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x10000599, 4) | (unique, 0x48f00, 4) | inferred |
| 140 | 0x3b4288 | (unique, 0x31500, 1) = int_equal((stack, 0xffffffffffffff9c, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (stack, 0xffffffffffffff9c, 4), (const, 0x0, 4) | inferred |
| 141 | 0x3b4288 | if ((unique, 0x31500, 1)) goto (ram, 0x3b42d0, 1) |  | (ram, 0x3b42d0, 1), (unique, 0x31500, 1) | inferred |
| 142 | 0x3b4288 | (unique, 0x1000060d, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x1000060d, 4) | (unique, 0x3b200, 4) | inferred |
| 143 | 0x3b428c | (register, 0x105, 1) = int_less((const, 0xe, 4), (unique, 0x3b200, 4)) | (register, 0x105, 1) | (const, 0xe, 4), (unique, 0x3b200, 4) | inferred |
| 144 | 0x3b4290 | (register, 0x4058, 8) = copy((const, 0xf, 8)) | (register, 0x4058, 8) | (const, 0xf, 8) | inferred |
| 145 | 0x3b4298 | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 146 | 0x3b4298 | (unique, 0x3b200, 4) = phi((unique, 0x3b200, 4), (register, 0x4058, 4)) | (unique, 0x3b200, 4) | (unique, 0x3b200, 4), (register, 0x4058, 4) | inferred |
| 147 | 0x3b4298 | (register, 0x4058, 4) = copy((const, 0xf, 4)) | (register, 0x4058, 4) | (const, 0xf, 4) | inferred |
| 148 | 0x3b429c | *((register, 0x4030, 8)) = (unique, 0x3b200, 4) |  | (const, 0x1b1, 4), (register, 0x4030, 8), (unique, 0x3b200, 4) | exact |
| 149 | 0x3b42a0 | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (register, 0x4050, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (register, 0x4050, 8) | inferred |
| 150 | 0x3b42a4 | branch((ram, 0x3b43b8, 1)) |  | (ram, 0x3b43b8, 1) | inferred |
| 151 | 0x3b42a4 | (unique, 0x100005d5, 8) = copy((register, 0x4050, 8)) | (unique, 0x100005d5, 8) | (register, 0x4050, 8) | inferred |
| 152 | 0x3b42ac | (unique, 0x31500, 1) = int_equal((stack, 0xffffffffffffff9c, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (stack, 0xffffffffffffff9c, 4), (const, 0x0, 4) | inferred |
| 153 | 0x3b42ac | if ((unique, 0x31500, 1)) goto (ram, 0x3b42c4, 1) |  | (ram, 0x3b42c4, 1), (unique, 0x31500, 1) | inferred |
| 154 | 0x3b42b4 | (register, 0x4050, 8) = copy((const, 0xf, 8)) | (register, 0x4050, 8) | (const, 0xf, 8) | inferred |
| 155 | 0x3b42b8 | (unique, 0x3600, 1) = int_less((unique, 0x48f00, 4), (const, 0x10, 4)) | (unique, 0x3600, 1) | (unique, 0x48f00, 4), (const, 0x10, 4) | inferred |
| 156 | 0x3b42b8 | if ((unique, 0x3600, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3600, 1) | inferred |
| 157 | 0x3b42b8 | (unique, 0x3b200, 4) = phi((unique, 0x48f00, 4), (register, 0x4050, 4)) | (unique, 0x3b200, 4) | (unique, 0x48f00, 4), (register, 0x4050, 4) | inferred |
| 158 | 0x3b42b8 | (register, 0x4050, 4) = copy((const, 0xf, 4)) | (register, 0x4050, 4) | (const, 0xf, 4) | inferred |
| 159 | 0x3b42bc | (register, 0x4058, 8) = copy((const, 0xf, 8)) | (register, 0x4058, 8) | (const, 0xf, 8) | inferred |
| 160 | 0x3b42c0 | branch((ram, 0x3b46ec, 1)) |  | (ram, 0x3b46ec, 1) | inferred |
| 161 | 0x3b42c8 | (register, 0x4050, 8) = copy((const, 0x10, 8)) | (register, 0x4050, 8) | (const, 0x10, 8) | inferred |
| 162 | 0x3b42cc | (unique, 0x3600, 1) = int_less((unique, 0x48f00, 4), (const, 0x11, 4)) | (unique, 0x3600, 1) | (unique, 0x48f00, 4), (const, 0x11, 4) | inferred |
| 163 | 0x3b42cc | if ((unique, 0x3600, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3600, 1) | inferred |
| 164 | 0x3b42cc | (unique, 0x3b200, 4) = copy((const, 0x10, 4)) | (unique, 0x3b200, 4) | (const, 0x10, 4) | inferred |
| 165 | 0x3b42d0 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8) | inferred |
| 166 | 0x3b42d0 | (unique, 0x3b200, 4) = phi((unique, 0x1000060d, 4), (unique, 0x48f00, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000060d, 4), (unique, 0x48f00, 4), (unique, 0x3b200, 4) | inferred |
| 167 | 0x3b42d4 | (unique, 0x31500, 1) = int_equal((stack, 0xffffffffffffff98, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (stack, 0xffffffffffffff98, 4), (const, 0x0, 4) | inferred |
| 168 | 0x3b42d4 | if ((unique, 0x31500, 1)) goto (ram, 0x3b42e0, 1) |  | (ram, 0x3b42e0, 1), (unique, 0x31500, 1) | inferred |
| 169 | 0x3b42d8 | (register, 0x4058, 8) = copy((const, 0xe, 8)) | (register, 0x4058, 8) | (const, 0xe, 8) | inferred |
| 170 | 0x3b42dc | branch((ram, 0x3b439c, 1)) |  | (ram, 0x3b439c, 1) | inferred |
| 171 | 0x3b42e4 | (unique, 0x31500, 1) = int_equal((stack, 0xffffffffffffff94, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (stack, 0xffffffffffffff94, 4), (const, 0x0, 4) | inferred |
| 172 | 0x3b42e4 | if ((unique, 0x31500, 1)) goto (ram, 0x3b42f0, 1) |  | (ram, 0x3b42f0, 1), (unique, 0x31500, 1) | inferred |
| 173 | 0x3b42e8 | (register, 0x4058, 8) = copy((const, 0xd, 8)) | (register, 0x4058, 8) | (const, 0xd, 8) | inferred |
| 174 | 0x3b42ec | branch((ram, 0x3b439c, 1)) |  | (ram, 0x3b439c, 1) | inferred |
| 175 | 0x3b42f4 | (unique, 0x31500, 1) = int_equal((stack, 0xffffffffffffff90, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (stack, 0xffffffffffffff90, 4), (const, 0x0, 4) | inferred |
| 176 | 0x3b42f4 | if ((unique, 0x31500, 1)) goto (ram, 0x3b4300, 1) |  | (ram, 0x3b4300, 1), (unique, 0x31500, 1) | inferred |
| 177 | 0x3b42f8 | (register, 0x4058, 8) = copy((const, 0xc, 8)) | (register, 0x4058, 8) | (const, 0xc, 8) | inferred |
| 178 | 0x3b42fc | branch((ram, 0x3b439c, 1)) |  | (ram, 0x3b439c, 1) | inferred |
| 179 | 0x3b4304 | (unique, 0x31500, 1) = int_equal((stack, 0xffffffffffffff8c, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (stack, 0xffffffffffffff8c, 4), (const, 0x0, 4) | inferred |
| 180 | 0x3b4304 | if ((unique, 0x31500, 1)) goto (ram, 0x3b4310, 1) |  | (ram, 0x3b4310, 1), (unique, 0x31500, 1) | inferred |
| 181 | 0x3b4308 | (register, 0x4058, 8) = copy((const, 0xb, 8)) | (register, 0x4058, 8) | (const, 0xb, 8) | inferred |
| 182 | 0x3b430c | branch((ram, 0x3b439c, 1)) |  | (ram, 0x3b439c, 1) | inferred |
| 183 | 0x3b4314 | (unique, 0x31500, 1) = int_equal((stack, 0xffffffffffffff88, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (stack, 0xffffffffffffff88, 4), (const, 0x0, 4) | inferred |
| 184 | 0x3b4314 | if ((unique, 0x31500, 1)) goto (ram, 0x3b4320, 1) |  | (ram, 0x3b4320, 1), (unique, 0x31500, 1) | inferred |
| 185 | 0x3b4318 | (register, 0x4058, 8) = copy((const, 0xa, 8)) | (register, 0x4058, 8) | (const, 0xa, 8) | inferred |
| 186 | 0x3b431c | branch((ram, 0x3b439c, 1)) |  | (ram, 0x3b439c, 1) | inferred |
| 187 | 0x3b4324 | (unique, 0x31500, 1) = int_equal((stack, 0xffffffffffffff84, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (stack, 0xffffffffffffff84, 4), (const, 0x0, 4) | inferred |
| 188 | 0x3b4324 | if ((unique, 0x31500, 1)) goto (ram, 0x3b4330, 1) |  | (ram, 0x3b4330, 1), (unique, 0x31500, 1) | inferred |
| 189 | 0x3b4328 | (register, 0x4058, 8) = copy((const, 0x9, 8)) | (register, 0x4058, 8) | (const, 0x9, 8) | inferred |
| 190 | 0x3b432c | branch((ram, 0x3b439c, 1)) |  | (ram, 0x3b439c, 1) | inferred |
| 191 | 0x3b4334 | (unique, 0x31500, 1) = int_equal((stack, 0xffffffffffffff80, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (stack, 0xffffffffffffff80, 4), (const, 0x0, 4) | inferred |
| 192 | 0x3b4334 | if ((unique, 0x31500, 1)) goto (ram, 0x3b4340, 1) |  | (ram, 0x3b4340, 1), (unique, 0x31500, 1) | inferred |
| 193 | 0x3b4338 | (register, 0x4058, 8) = copy((const, 0x8, 8)) | (register, 0x4058, 8) | (const, 0x8, 8) | inferred |
| 194 | 0x3b433c | branch((ram, 0x3b439c, 1)) |  | (ram, 0x3b439c, 1) | inferred |
| 195 | 0x3b4344 | (unique, 0x31500, 1) = int_equal((stack, 0xffffffffffffff7c, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (stack, 0xffffffffffffff7c, 4), (const, 0x0, 4) | inferred |
| 196 | 0x3b4344 | if ((unique, 0x31500, 1)) goto (ram, 0x3b4350, 1) |  | (ram, 0x3b4350, 1), (unique, 0x31500, 1) | inferred |
| 197 | 0x3b4348 | (register, 0x4058, 8) = copy((const, 0x7, 8)) | (register, 0x4058, 8) | (const, 0x7, 8) | inferred |
| 198 | 0x3b434c | branch((ram, 0x3b439c, 1)) |  | (ram, 0x3b439c, 1) | inferred |
| 199 | 0x3b4354 | (unique, 0x31500, 1) = int_equal((stack, 0xffffffffffffff78, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (stack, 0xffffffffffffff78, 4), (const, 0x0, 4) | inferred |
| 200 | 0x3b4354 | if ((unique, 0x31500, 1)) goto (ram, 0x3b4360, 1) |  | (ram, 0x3b4360, 1), (unique, 0x31500, 1) | inferred |
| 201 | 0x3b4358 | (register, 0x4058, 8) = copy((const, 0x6, 8)) | (register, 0x4058, 8) | (const, 0x6, 8) | inferred |
| 202 | 0x3b435c | branch((ram, 0x3b439c, 1)) |  | (ram, 0x3b439c, 1) | inferred |
| 203 | 0x3b4364 | (unique, 0x31500, 1) = int_equal((stack, 0xffffffffffffff74, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (stack, 0xffffffffffffff74, 4), (const, 0x0, 4) | inferred |
| 204 | 0x3b4364 | if ((unique, 0x31500, 1)) goto (ram, 0x3b4370, 1) |  | (ram, 0x3b4370, 1), (unique, 0x31500, 1) | inferred |
| 205 | 0x3b4368 | (register, 0x4058, 8) = copy((const, 0x5, 8)) | (register, 0x4058, 8) | (const, 0x5, 8) | inferred |
| 206 | 0x3b436c | branch((ram, 0x3b439c, 1)) |  | (ram, 0x3b439c, 1) | inferred |
| 207 | 0x3b4374 | (unique, 0x31500, 1) = int_equal((stack, 0xffffffffffffff70, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (stack, 0xffffffffffffff70, 4), (const, 0x0, 4) | inferred |
| 208 | 0x3b4374 | if ((unique, 0x31500, 1)) goto (ram, 0x3b4380, 1) |  | (ram, 0x3b4380, 1), (unique, 0x31500, 1) | inferred |
| 209 | 0x3b4378 | (register, 0x4058, 8) = copy((const, 0x4, 8)) | (register, 0x4058, 8) | (const, 0x4, 8) | inferred |
| 210 | 0x3b437c | branch((ram, 0x3b439c, 1)) |  | (ram, 0x3b439c, 1) | inferred |
| 211 | 0x3b4384 | (unique, 0x31500, 1) = int_equal((stack, 0xffffffffffffff6c, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (stack, 0xffffffffffffff6c, 4), (const, 0x0, 4) | inferred |
| 212 | 0x3b4384 | if ((unique, 0x31500, 1)) goto (ram, 0x3b4390, 1) |  | (ram, 0x3b4390, 1), (unique, 0x31500, 1) | inferred |
| 213 | 0x3b4388 | (register, 0x4058, 8) = copy((const, 0x3, 8)) | (register, 0x4058, 8) | (const, 0x3, 8) | inferred |
| 214 | 0x3b438c | branch((ram, 0x3b439c, 1)) |  | (ram, 0x3b439c, 1) | inferred |
| 215 | 0x3b4394 | (unique, 0x31500, 1) = int_equal((stack, 0xffffffffffffff68, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (stack, 0xffffffffffffff68, 4), (const, 0x0, 4) | inferred |
| 216 | 0x3b4394 | if ((unique, 0x31500, 1)) goto (ram, 0x3b46e4, 1) |  | (ram, 0x3b46e4, 1), (unique, 0x31500, 1) | inferred |
| 217 | 0x3b4398 | (register, 0x4058, 8) = copy((const, 0x2, 8)) | (register, 0x4058, 8) | (const, 0x2, 8) | inferred |
| 218 | 0x3b439c | (register, 0x4058, 4) = subpiece((register, 0x4058, 8), (const, 0x0, 4)) | (register, 0x4058, 4) | (register, 0x4058, 8), (const, 0x0, 4) | inferred |
| 219 | 0x3b439c | (register, 0x4058, 8) = phi((register, 0x4058, 8), (register, 0x4058, 8), (register, 0x4058, 8), (register, 0x4058, 8), (register, 0x4058, 8), (register, 0x4058, 8), (register, 0x4058, 8), (register, 0x4058, 8), (register, 0x4058, 8), (register, 0x4058, 8), (register, 0x4058, 8), (register, 0x4058, 8), (register, 0x4058, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (register, 0x4058, 8), (register, 0x4058, 8)... | inferred |
| 220 | 0x3b43a4 | (unique, 0x3600, 1) = int_lessequal((unique, 0x3b200, 4), (register, 0x4058, 4)) | (unique, 0x3600, 1) | (unique, 0x3b200, 4), (register, 0x4058, 4) | inferred |
| 221 | 0x3b43a4 | if ((unique, 0x3600, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3600, 1) | inferred |
| 222 | 0x3b43a4 | (unique, 0x3b200, 4) = phi((unique, 0x10000585, 4), (unique, 0x10000589, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000585, 4), (unique, 0x10000589, 4) | inferred |
| 223 | 0x3b43a4 | (unique, 0x10000585, 4) = copy((register, 0x4058, 4)) | (unique, 0x10000585, 4) | (register, 0x4058, 4) | inferred |
| 224 | 0x3b43a4 | (unique, 0x10000589, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x10000589, 4) | (unique, 0x3b200, 4) | inferred |
| 225 | 0x3b43a8 | (register, 0x105, 1) = int_lessequal((register, 0x4058, 4), (register, 0x4050, 4)) | (register, 0x105, 1) | (register, 0x4058, 4), (register, 0x4050, 4) | inferred |
| 226 | 0x3b43a8 | (register, 0x4050, 4) = subpiece((register, 0x4050, 8), (const, 0x0, 4)) | (register, 0x4050, 4) | (register, 0x4050, 8), (const, 0x0, 4) | inferred |
| 227 | 0x3b43ac | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (register, 0x4050, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (register, 0x4050, 8) | inferred |
| 228 | 0x3b43b0 | *((register, 0x4030, 8)) = (unique, 0x3b200, 4) |  | (const, 0x1b1, 4), (register, 0x4030, 8), (unique, 0x3b200, 4) | exact |
| 229 | 0x3b43b4 | if ((register, 0x105, 1)) goto (ram, 0x3b43dc, 1) |  | (ram, 0x3b43dc, 1), (register, 0x105, 1) | inferred |
| 230 | 0x3b43b4 | (unique, 0x100005dd, 8) = copy((register, 0x4050, 8)) | (unique, 0x100005dd, 8) | (register, 0x4050, 8) | inferred |
| 231 | 0x3b43c0 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 232 | 0x3b43c0 | (register, 0x4088, 8) = phi((unique, 0x100005cd, 8), (unique, 0x100005d5, 8), (unique, 0x100005dd, 8)) | (register, 0x4088, 8) | (unique, 0x100005cd, 8), (unique, 0x100005d5, 8), (unique, 0x100005... | inferred |
| 233 | 0x3b43c0 | (register, 0x4080, 4) = phi((unique, 0x4fd00, 4), (unique, 0x4f200, 4), (unique, 0x4f200, 4)) | (register, 0x4080, 4) | (unique, 0x4fd00, 4), (unique, 0x4f200, 4), (unique, 0x4f200, 4) | inferred |
| 234 | 0x3b43c0 | (unique, 0x10000143, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x10000143, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 235 | 0x3b43c0 | (unique, 0xe300, 8) = ptradd((unique, 0x10000143, 8), (register, 0x4088, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000143, 8), (register, 0x4088, 8), (const, 0x4, 8) | inferred |
| 236 | 0x3b43c0 | (register, 0x4060, 4) = phi((register, 0x4060, 4), (unique, 0x3b200, 4), (unique, 0x3b200, 4)) | (register, 0x4060, 4) | (register, 0x4060, 4), (unique, 0x3b200, 4), (unique, 0x3b200, 4) | inferred |
| 237 | 0x3b43c0 | (register, 0x4058, 8) = phi((register, 0x4058, 8), (register, 0x4058, 8), (register, 0x4058, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (register, 0x4058, 8), (register, 0x4058, 8) | inferred |
| 238 | 0x3b43c0 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8) | inferred |
| 239 | 0x3b43c4 | (unique, 0x79a00, 4) = (register, 0x4080, 4) - (unique, 0x49a00, 4) | (unique, 0x79a00, 4) | (register, 0x4080, 4), (unique, 0x49a00, 4) | exact |
| 240 | 0x3b43c8 | (unique, 0x30c00, 1) = int_sless((unique, 0x10000648, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x10000648, 4), (const, 0x0, 4) | inferred |
| 241 | 0x3b43c8 | if ((unique, 0x30c00, 1)) goto (ram, 0x3b4480, 1) |  | (ram, 0x3b4480, 1), (unique, 0x30c00, 1) | inferred |
| 242 | 0x3b43c8 | (unique, 0x10000648, 4) = cast((unique, 0x79a00, 4)) | (unique, 0x10000648, 4) | (unique, 0x79a00, 4) | inferred |
| 243 | 0x3b43cc | (unique, 0x22f00, 4) = (register, 0x4088, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4088, 4), (const, 0x1, 4) | exact |
| 244 | 0x3b43cc | (register, 0x4088, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4088, 8) | (unique, 0x22f00, 4) | inferred |
| 245 | 0x3b43cc | (register, 0x4088, 4) = subpiece((register, 0x4088, 8), (const, 0x0, 4)) | (register, 0x4088, 4) | (register, 0x4088, 8), (const, 0x0, 4) | inferred |
| 246 | 0x3b43d0 | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (register, 0x4058, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (register, 0x4058, 4) | inferred |
| 247 | 0x3b43d0 | (register, 0x4058, 4) = subpiece((register, 0x4058, 8), (const, 0x0, 4)) | (register, 0x4058, 4) | (register, 0x4058, 8), (const, 0x0, 4) | inferred |
| 248 | 0x3b43d4 | (unique, 0x4fd00, 4) = int_mult((unique, 0x79a00, 4), (const, 0x2, 4)) | (unique, 0x4fd00, 4) | (unique, 0x79a00, 4), (const, 0x2, 4) | inferred |
| 249 | 0x3b43d8 | if ((register, 0x105, 1)) goto (ram, 0x3b43c0, 1) |  | (ram, 0x3b43c0, 1), (register, 0x105, 1) | inferred |
| 250 | 0x3b43d8 | (unique, 0x100005cd, 8) = copy((register, 0x4088, 8)) | (unique, 0x100005cd, 8) | (register, 0x4088, 8) | inferred |
| 251 | 0x3b43dc | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8) | inferred |
| 252 | 0x3b43dc | (register, 0x4058, 8) = phi((register, 0x4058, 8), (register, 0x4058, 8), (register, 0x4058, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (register, 0x4058, 8), (register, 0x4058, 8) | inferred |
| 253 | 0x3b43dc | (register, 0x4060, 4) = phi((register, 0x4060, 4), (unique, 0x3b200, 4), (unique, 0x3b200, 4)) | (register, 0x4060, 4) | (register, 0x4060, 4), (unique, 0x3b200, 4), (unique, 0x3b200, 4) | inferred |
| 254 | 0x3b43dc | (register, 0x4080, 4) = phi((unique, 0x4fd00, 4), (unique, 0x4f200, 4), (unique, 0x4f200, 4)) | (register, 0x4080, 4) | (unique, 0x4fd00, 4), (unique, 0x4f200, 4), (unique, 0x4f200, 4) | inferred |
| 255 | 0x3b43e0 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 256 | 0x3b43e0 | (unique, 0x1000016b, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x1000016b, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 257 | 0x3b43e0 | (unique, 0xe300, 8) = ptradd((unique, 0x1000016b, 8), (register, 0x4058, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x1000016b, 8), (register, 0x4058, 8), (const, 0x4, 8) | inferred |
| 258 | 0x3b43e4 | (unique, 0x79a00, 4) = (register, 0x4080, 4) - (unique, 0x49a00, 4) | (unique, 0x79a00, 4) | (register, 0x4080, 4), (unique, 0x49a00, 4) | exact |
| 259 | 0x3b43e8 | (unique, 0x30c00, 1) = int_sless((unique, 0x1000064c, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x1000064c, 4), (const, 0x0, 4) | inferred |
| 260 | 0x3b43e8 | if ((unique, 0x30c00, 1)) goto (ram, 0x3b4480, 1) |  | (ram, 0x3b4480, 1), (unique, 0x30c00, 1) | inferred |
| 261 | 0x3b43e8 | (unique, 0x1000064c, 4) = cast((unique, 0x79a00, 4)) | (unique, 0x1000064c, 4) | (unique, 0x79a00, 4) | inferred |
| 262 | 0x3b43ec | (register, 0x108, 1) = int_notequal((register, 0x4058, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4058, 4), (const, 0x1, 4) | inferred |
| 263 | 0x3b43ec | (register, 0x4058, 4) = subpiece((register, 0x4058, 8), (const, 0x0, 4)) | (register, 0x4058, 4) | (register, 0x4058, 8), (const, 0x0, 4) | inferred |
| 264 | 0x3b43f0 | *((unique, 0xe300, 8)) = (register, 0x4080, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4080, 4) | exact |
| 265 | 0x3b43f0 | (unique, 0x10000183, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x10000183, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 266 | 0x3b43f0 | (unique, 0xe300, 8) = ptradd((unique, 0x10000183, 8), (register, 0x4058, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000183, 8), (register, 0x4058, 8), (const, 0x4, 8) | inferred |
| 267 | 0x3b43f4 | (stack, 0xfffffffffffffeac, 4) = copy((const, 0x0, 4)) | (stack, 0xfffffffffffffeac, 4) | (const, 0x0, 4) | inferred |
| 268 | 0x3b43f8 | if ((register, 0x108, 1)) goto (ram, 0x3b4424, 1) |  | (ram, 0x3b4424, 1), (register, 0x108, 1) | inferred |
| 269 | 0x3b4404 | (register, 0x4080, 4) = copy((const, 0x0, 4)) | (register, 0x4080, 4) | (const, 0x0, 4) | inferred |
| 270 | 0x3b4408 | (unique, 0x100003a6, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffea4, 8)) | (unique, 0x100003a6, 8) | (register, 0x8, 8), (const, 0xfffffffffffffea4, 8) | inferred |
| 271 | 0x3b4408 | (unique, 0x23700, 8) = ptradd((unique, 0x100003a6, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x100003a6, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 272 | 0x3b440c | (unique, 0x79a00, 4) = (const, 0x1, 4) - (register, 0x4058, 4) | (unique, 0x79a00, 4) | (const, 0x1, 4), (register, 0x4058, 4) | exact |
| 273 | 0x3b440c | (unique, 0x100005ad, 8) = copy((register, 0x4078, 8)) | (unique, 0x100005ad, 8) | (register, 0x4078, 8) | inferred |
| 274 | 0x3b440c | (unique, 0x100005bd, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100005bd, 8) | (unique, 0x23700, 8) | inferred |
| 275 | 0x3b4410 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (register, 0x4078, 8) | exact |
| 276 | 0x3b4410 | (register, 0x4078, 8) = phi((unique, 0x100005ad, 8), (unique, 0x100005b5, 8)) | (register, 0x4078, 8) | (unique, 0x100005ad, 8), (unique, 0x100005b5, 8) | inferred |
| 277 | 0x3b4410 | (register, 0x4088, 8) = phi((unique, 0x100005bd, 8), (unique, 0x100005c5, 8)) | (register, 0x4088, 8) | (unique, 0x100005bd, 8), (unique, 0x100005c5, 8) | inferred |
| 278 | 0x3b4410 | (register, 0x4080, 4) = phi((register, 0x4080, 4), (unique, 0x23d00, 4)) | (register, 0x4080, 4) | (register, 0x4080, 4), (unique, 0x23d00, 4) | inferred |
| 279 | 0x3b4410 | (register, 0x4090, 4) = phi((unique, 0x79a00, 4), (unique, 0x22f00, 4)) | (register, 0x4090, 4) | (unique, 0x79a00, 4), (unique, 0x22f00, 4) | inferred |
| 280 | 0x3b4410 | (register, 0x4078, 8) = ptradd((register, 0x4078, 8), (const, 0x1, 8), (const, 0x4, 8)) | (register, 0x4078, 8) | (register, 0x4078, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 281 | 0x3b4414 | (unique, 0x22f00, 4) = (register, 0x4090, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4090, 4), (const, 0x1, 4) | exact |
| 282 | 0x3b4418 | (unique, 0x23d00, 4) = (unique, 0x49300, 4) + (register, 0x4080, 4) | (unique, 0x23d00, 4) | (unique, 0x49300, 4), (register, 0x4080, 4) | exact |
| 283 | 0x3b441c | *((register, 0x4088, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (register, 0x4088, 8), (unique, 0x23d00, 4) | exact |
| 284 | 0x3b441c | (register, 0x4088, 8) = ptradd((register, 0x4088, 8), (const, 0x1, 8), (const, 0x4, 8)) | (register, 0x4088, 8) | (register, 0x4088, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 285 | 0x3b4420 | (unique, 0x31300, 1) = int_notequal((unique, 0x22f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x22f00, 4), (const, 0x0, 4) | inferred |
| 286 | 0x3b4420 | if ((unique, 0x31300, 1)) goto (ram, 0x3b4410, 1) |  | (ram, 0x3b4410, 1), (unique, 0x31300, 1) | inferred |
| 287 | 0x3b4420 | (unique, 0x100005b5, 8) = copy((register, 0x4078, 8)) | (unique, 0x100005b5, 8) | (register, 0x4078, 8) | inferred |
| 288 | 0x3b4420 | (unique, 0x100005c5, 8) = copy((register, 0x4088, 8)) | (unique, 0x100005c5, 8) | (register, 0x4088, 8) | inferred |
| 289 | 0x3b4424 | (register, 0x4078, 8) = copy((const, 0x0, 8)) | (register, 0x4078, 8) | (const, 0x0, 8) | inferred |
| 290 | 0x3b442c | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 291 | 0x3b442c | (register, 0x4078, 8) = phi((register, 0x4078, 8), (unique, 0x23700, 8)) | (register, 0x4078, 8) | (register, 0x4078, 8), (unique, 0x23700, 8) | inferred |
| 292 | 0x3b442c | (unique, 0xe300, 8) = ptradd((register, 0x4000, 8), (register, 0x4078, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (register, 0x4078, 8), (const, 0x4, 8) | inferred |
| 293 | 0x3b442c | (register, 0x4088, 8) = int_zext((unique, 0x49a00, 4)) | (register, 0x4088, 8) | (unique, 0x49a00, 4) | inferred |
| 294 | 0x3b442c | (register, 0x4088, 8) = int_zext((unique, 0x49a00, 4)) | (register, 0x4088, 8) | (unique, 0x49a00, 4) | inferred |
| 295 | 0x3b4430 | (unique, 0x31500, 1) = int_notequal((unique, 0x49a00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x49a00, 4), (const, 0x0, 4) | inferred |
| 296 | 0x3b4430 | if ((unique, 0x31500, 1)) goto (ram, 0x3b4448, 1) |  | (ram, 0x3b4448, 1), (unique, 0x31500, 1) | inferred |
| 297 | 0x3b4438 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 298 | 0x3b4438 | (register, 0x4090, 8) = int_zext((unique, 0x49a00, 4)) | (register, 0x4090, 8) | (unique, 0x49a00, 4) | inferred |
| 299 | 0x3b4438 | (unique, 0x100003c6, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffea4, 8)) | (unique, 0x100003c6, 8) | (register, 0x8, 8), (const, 0xfffffffffffffea4, 8) | inferred |
| 300 | 0x3b4438 | (unique, 0x100004ce, 8) = (register, 0x4088, 8) + (const, 0x1, 8) | (unique, 0x100004ce, 8) | (register, 0x4088, 8), (const, 0x1, 8) | exact |
| 301 | 0x3b4438 | (unique, 0xe300, 8) = ptradd((unique, 0x100003c6, 8), (unique, 0x100004ce, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x100003c6, 8), (unique, 0x100004ce, 8), (const, 0x4, 8) | inferred |
| 302 | 0x3b443c | (unique, 0x22f00, 4) = (unique, 0x49a00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x49a00, 4), (const, 0x1, 4) | exact |
| 303 | 0x3b4440 | *((unique, 0xe300, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x22f00, 4) | exact |
| 304 | 0x3b4440 | (unique, 0x100003e6, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffea4, 8)) | (unique, 0x100003e6, 8) | (register, 0x8, 8), (const, 0xfffffffffffffea4, 8) | inferred |
| 305 | 0x3b4440 | (unique, 0x100004de, 8) = (register, 0x4088, 8) + (const, 0x1, 8) | (unique, 0x100004de, 8) | (register, 0x4088, 8), (const, 0x1, 8) | exact |
| 306 | 0x3b4440 | (unique, 0xe300, 8) = ptradd((unique, 0x100003e6, 8), (unique, 0x100004de, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x100003e6, 8), (unique, 0x100004de, 8), (const, 0x4, 8) | inferred |
| 307 | 0x3b4444 | *((unique, 0xe300, 8)) = (register, 0x4078, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4078, 4) | exact |
| 308 | 0x3b4444 | (register, 0x4078, 4) = subpiece((register, 0x4078, 8), (const, 0x0, 4)) | (register, 0x4078, 4) | (register, 0x4078, 8), (const, 0x0, 4) | inferred |
| 309 | 0x3b4444 | (unique, 0xe300, 8) = ptradd((stack, 0x8, 8), (register, 0x4090, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (stack, 0x8, 8), (register, 0x4090, 8), (const, 0x4, 8) | inferred |
| 310 | 0x3b4448 | (unique, 0x23700, 8) = (register, 0x4078, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4078, 8), (const, 0x1, 8) | exact |
| 311 | 0x3b444c | (register, 0x105, 1) = int_less((register, 0x4078, 4), (register, 0x4008, 4)) | (register, 0x105, 1) | (register, 0x4078, 4), (register, 0x4008, 4) | inferred |
| 312 | 0x3b444c | (register, 0x4078, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x4078, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 313 | 0x3b4450 | if ((register, 0x105, 1)) goto (ram, 0x3b442c, 1) |  | (ram, 0x3b442c, 1), (register, 0x105, 1) | inferred |
| 314 | 0x3b4458 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 315 | 0x3b4458 | (register, 0x4088, 8) = int_zext((unique, 0x49a00, 4)) | (register, 0x4088, 8) | (unique, 0x49a00, 4) | inferred |
| 316 | 0x3b4458 | (unique, 0x10000406, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffea4, 8)) | (unique, 0x10000406, 8) | (register, 0x8, 8), (const, 0xfffffffffffffea4, 8) | inferred |
| 317 | 0x3b4458 | (unique, 0x100004ee, 8) = (register, 0x4058, 8) + (const, 0x1, 8) | (unique, 0x100004ee, 8) | (register, 0x4058, 8), (const, 0x1, 8) | exact |
| 318 | 0x3b4458 | (unique, 0xe300, 8) = ptradd((unique, 0x10000406, 8), (unique, 0x100004ee, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000406, 8), (unique, 0x100004ee, 8), (const, 0x4, 8) | inferred |
| 319 | 0x3b445c | (register, 0x4050, 4) = subpiece((register, 0x4050, 8), (const, 0x0, 4)) | (register, 0x4050, 4) | (register, 0x4050, 8), (const, 0x0, 4) | inferred |
| 320 | 0x3b4460 | (stack, 0xfffffffffffffea8, 4) = copy((const, 0x0, 4)) | (stack, 0xfffffffffffffea8, 4) | (const, 0x0, 4) | inferred |
| 321 | 0x3b4464 | (stack, 0xfffffffffffffee8, 8) = copy((const, 0x0, 8)) | (stack, 0xfffffffffffffee8, 8) | (const, 0x0, 8) | inferred |
| 322 | 0x3b4468 | (unique, 0x2000, 1) = int_lessequal((register, 0x4050, 4), (register, 0x4058, 4)) | (unique, 0x2000, 1) | (register, 0x4050, 4), (register, 0x4058, 4) | inferred |
| 323 | 0x3b4468 | if ((unique, 0x2000, 1)) goto (ram, 0x3b4488, 1) |  | (ram, 0x3b4488, 1), (unique, 0x2000, 1) | inferred |
| 324 | 0x3b446c | (register, 0x108, 1) = int_equal((register, 0x4080, 4), (unique, 0x49a00, 4)) | (register, 0x108, 1) | (register, 0x4080, 4), (unique, 0x49a00, 4) | inferred |
| 325 | 0x3b4470 | (register, 0x108, 1) = int_equal((register, 0x4058, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4058, 4), (const, 0x1, 4) | inferred |
| 326 | 0x3b4474 | (register, 0x4040, 4) = copy((const, 0xfffffffb, 4)) | (register, 0x4040, 4) | (const, 0xfffffffb, 4) | inferred |
| 327 | 0x3b4478 | if ((unique, 0x10000108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x10000108, 1) | inferred |
| 328 | 0x3b4478 | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 329 | 0x3b4478 | (unique, 0x10000108, 1) = bool_or((register, 0x108, 1), (register, 0x108, 1)) | (unique, 0x10000108, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 330 | 0x3b4480 | (register, 0x4000, 4) = copy((const, 0xfffffffd, 4)) | (register, 0x4000, 4) | (const, 0xfffffffd, 4) | inferred |
| 331 | 0x3b4484 | branch((ram, 0x3b46c4, 1)) |  | (ram, 0x3b46c4, 1) | inferred |
| 332 | 0x3b448c | (unique, 0x56900, 4) = int_2comp((register, 0x4060, 4)) | (unique, 0x56900, 4) | (register, 0x4060, 4) | inferred |
| 333 | 0x3b4494 | (register, 0x40c8, 4) = copy((const, 0x0, 4)) | (register, 0x40c8, 4) | (const, 0x0, 4) | inferred |
| 334 | 0x3b4498 | (register, 0x40d8, 8) = copy((const, 0x0, 8)) | (register, 0x40d8, 8) | (const, 0x0, 8) | inferred |
| 335 | 0x3b449c | (register, 0x4078, 4) = copy((const, 0x0, 4)) | (register, 0x4078, 4) | (const, 0x0, 4) | inferred |
| 336 | 0x3b44a0 | (unique, 0x24100, 8) = ptradd((stack, 0x8, 8), (register, 0x4088, 8), (const, 0x4, 8)) | (unique, 0x24100, 8) | (stack, 0x8, 8), (register, 0x4088, 8), (const, 0x4, 8) | inferred |
| 337 | 0x3b44a8 | (register, 0x40a8, 8) = copy((const, 0xffffffff, 8)) | (register, 0x40a8, 8) | (const, 0xffffffff, 8) | inferred |
| 338 | 0x3b44b4 | (unique, 0x10000426, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff64, 8)) | (unique, 0x10000426, 8) | (register, 0x8, 8), (const, 0xffffffffffffff64, 8) | inferred |
| 339 | 0x3b44b4 | (unique, 0x23700, 8) = ptradd((unique, 0x10000426, 8), (register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x10000426, 8), (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 340 | 0x3b44b8 | (unique, 0x1000059d, 8) = copy((register, 0x4050, 8)) | (unique, 0x1000059d, 8) | (register, 0x4050, 8) | inferred |
| 341 | 0x3b44b8 | (unique, 0x10000611, 4) = copy((unique, 0x56900, 4)) | (unique, 0x10000611, 4) | (unique, 0x56900, 4) | inferred |
| 342 | 0x3b44bc | (register, 0x4040, 8) = phi((stack, 0x8, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (stack, 0x8, 8), (register, 0x4040, 8) | inferred |
| 343 | 0x3b44bc | (register, 0x4050, 8) = phi((unique, 0x1000059d, 8), (unique, 0x100005a5, 8)) | (register, 0x4050, 8) | (unique, 0x1000059d, 8), (unique, 0x100005a5, 8) | inferred |
| 344 | 0x3b44bc | (register, 0x4098, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4098, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 345 | 0x3b44bc | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8) | inferred |
| 346 | 0x3b44bc | (register, 0x40d8, 8) = phi((register, 0x40d8, 8), (register, 0x40d8, 8)) | (register, 0x40d8, 8) | (register, 0x40d8, 8), (register, 0x40d8, 8) | inferred |
| 347 | 0x3b44bc | (register, 0x40c8, 4) = phi((register, 0x40c8, 4), (register, 0x40c8, 4)) | (register, 0x40c8, 4) | (register, 0x40c8, 4), (register, 0x40c8, 4) | inferred |
| 348 | 0x3b44bc | (register, 0x4078, 4) = phi((register, 0x4078, 4), (register, 0x4078, 4)) | (register, 0x4078, 4) | (register, 0x4078, 4), (register, 0x4078, 4) | inferred |
| 349 | 0x3b44bc | (unique, 0x10000060, 4) = phi((unique, 0x10000611, 4), (register, 0x40e0, 4)) | (unique, 0x10000060, 4) | (unique, 0x10000611, 4), (register, 0x40e0, 4) | inferred |
| 350 | 0x3b44bc | (register, 0x40b8, 4) = phi((register, 0x40b8, 4), (register, 0x40b8, 4)) | (register, 0x40b8, 4) | (register, 0x40b8, 4), (register, 0x40b8, 4) | inferred |
| 351 | 0x3b44c0 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 352 | 0x3b44c0 | (unique, 0x10000263, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x10000263, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 353 | 0x3b44c0 | (unique, 0xe300, 8) = ptradd((unique, 0x10000263, 8), (register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000263, 8), (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 354 | 0x3b44c4 | (unique, 0x31500, 1) = int_notequal((unique, 0x49a00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x49a00, 4), (const, 0x0, 4) | inferred |
| 355 | 0x3b44c4 | if ((unique, 0x31500, 1)) goto (ram, 0x3b46a4, 1) |  | (ram, 0x3b46a4, 1), (unique, 0x31500, 1) | inferred |
| 356 | 0x3b44c8 | (unique, 0x78c00, 4) = (register, 0x4050, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4050, 4), (const, 0x1, 4) | exact |
| 357 | 0x3b44c8 | (register, 0x4050, 4) = subpiece((register, 0x4050, 8), (const, 0x0, 4)) | (register, 0x4050, 4) | (register, 0x4050, 8), (const, 0x0, 4) | inferred |
| 358 | 0x3b44cc | (unique, 0x4ee00, 4) = int_and((unique, 0x78c00, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (unique, 0x78c00, 4), (const, 0x1f, 4) | inferred |
| 359 | 0x3b44cc | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 360 | 0x3b44cc | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 361 | 0x3b44d0 | (unique, 0x10000556, 4) = (unique, 0x1000056f, 4) + (register, 0x4060, 4) | (unique, 0x10000556, 4) | (unique, 0x1000056f, 4), (register, 0x4060, 4) | exact |
| 362 | 0x3b44d4 | (unique, 0xb700, 8) = int_sext((unique, 0x10000650, 4)) | (unique, 0xb700, 8) | (unique, 0x10000650, 4) | inferred |
| 363 | 0x3b44d4 | (unique, 0x10000650, 4) = cast((unique, 0x10000556, 4)) | (unique, 0x10000650, 4) | (unique, 0x10000556, 4) | inferred |
| 364 | 0x3b44d8 | (unique, 0x1000055a, 1) = int_slessequal((unique, 0x10000654, 8), (unique, 0xb700, 8)) | (unique, 0x1000055a, 1) | (unique, 0x10000654, 8), (unique, 0xb700, 8) | inferred |
| 365 | 0x3b44d8 | if ((unique, 0x1000055a, 1)) goto (ram, 0x3b45b0, 1) |  | (ram, 0x3b45b0, 1), (unique, 0x1000055a, 1) | inferred |
| 366 | 0x3b44d8 | (unique, 0x1000055b, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x40a8, 8), (unique, 0x1000055b, 8), (register, 0x40a8, 8)) | (unique, 0x1000055b, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x40a8, 8), ... | inferred |
| 367 | 0x3b44d8 | (unique, 0x10000563, 8) = phi((unique, 0x24100, 8), (unique, 0x24100, 8), (register, 0x40d8, 8), (unique, 0x10000563, 8), (unique, 0x10000563, 8)) | (unique, 0x10000563, 8) | (unique, 0x24100, 8), (unique, 0x24100, 8), (register, 0x40d8, 8), ... | inferred |
| 368 | 0x3b44d8 | (unique, 0x1000056b, 4) = phi((unique, 0x4f200, 4), (unique, 0x4f200, 4), (register, 0x40c8, 4), (unique, 0x1000056b, 4), (unique, 0x1000056b, 4)) | (unique, 0x1000056b, 4) | (unique, 0x4f200, 4), (unique, 0x4f200, 4), (register, 0x40c8, 4), ... | inferred |
| 369 | 0x3b44d8 | (unique, 0x1000056f, 4) = phi((unique, 0x1000062c, 4), (unique, 0x10000630, 4), (unique, 0x10000060, 4), (unique, 0x1000056f, 4), (unique, 0x79a00, 4)) | (unique, 0x1000056f, 4) | (unique, 0x1000062c, 4), (unique, 0x10000630, 4), (unique, 0x100000... | inferred |
| 370 | 0x3b44d8 | (unique, 0x10000573, 4) = phi((unique, 0x79a00, 4), (unique, 0x10000573, 4), (register, 0x40b8, 4), (register, 0x40b8, 4), (register, 0x40b8, 4)) | (unique, 0x10000573, 4) | (unique, 0x79a00, 4), (unique, 0x10000573, 4), (register, 0x40b8, 4... | inferred |
| 371 | 0x3b44d8 | (register, 0x40a8, 4) = subpiece((unique, 0x1000055b, 8), (const, 0x0, 4)) | (register, 0x40a8, 4) | (unique, 0x1000055b, 8), (const, 0x0, 4) | inferred |
| 372 | 0x3b44d8 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)... | inferred |
| 373 | 0x3b44d8 | (register, 0x4078, 4) = phi((register, 0x4078, 4), (register, 0x4078, 4), (register, 0x4078, 4), (unique, 0x3fe00, 4), (unique, 0x3fe00, 4)) | (register, 0x4078, 4) | (register, 0x4078, 4), (register, 0x4078, 4), (register, 0x4078, 4)... | inferred |
| 374 | 0x3b44d8 | (register, 0x40c0, 4) = phi((register, 0x40c0, 4), (register, 0x40c0, 4), (unique, 0x49a00, 4), (unique, 0x78c00, 4), (unique, 0x78c00, 4)) | (register, 0x40c0, 4) | (register, 0x40c0, 4), (register, 0x40c0, 4), (unique, 0x49a00, 4),... | inferred |
| 375 | 0x3b44d8 | (unique, 0x10000654, 8) = cast((register, 0x4050, 8)) | (unique, 0x10000654, 8) | (register, 0x4050, 8) | inferred |
| 376 | 0x3b44e4 | (unique, 0x79a00, 4) = (register, 0x4058, 4) - (unique, 0x10000556, 4) | (unique, 0x79a00, 4) | (register, 0x4058, 4), (unique, 0x10000556, 4) | exact |
| 377 | 0x3b44e8 | (unique, 0x79a00, 4) = (register, 0x4050, 4) - (unique, 0x10000556, 4) | (unique, 0x79a00, 4) | (register, 0x4050, 4), (unique, 0x10000556, 4) | exact |
| 378 | 0x3b44f0 | (unique, 0x4ee00, 4) = int_and((unique, 0x79a00, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (unique, 0x79a00, 4), (const, 0x1f, 4) | inferred |
| 379 | 0x3b44f0 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 380 | 0x3b44f0 | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 381 | 0x3b44f4 | (unique, 0x3600, 1) = int_lessequal((unique, 0x79a00, 4), (register, 0x4060, 4)) | (unique, 0x3600, 1) | (unique, 0x79a00, 4), (register, 0x4060, 4) | inferred |
| 382 | 0x3b44f4 | if ((unique, 0x3600, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3600, 1) | inferred |
| 383 | 0x3b44f4 | (unique, 0x3b200, 4) = phi((unique, 0x1000057d, 4), (unique, 0x10000581, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000057d, 4), (unique, 0x10000581, 4) | inferred |
| 384 | 0x3b44f4 | (unique, 0x1000057d, 4) = copy((register, 0x4060, 4)) | (unique, 0x1000057d, 4) | (register, 0x4060, 4) | inferred |
| 385 | 0x3b44f4 | (unique, 0x10000581, 4) = copy((unique, 0x79a00, 4)) | (unique, 0x10000581, 4) | (unique, 0x79a00, 4) | inferred |
| 386 | 0x3b44f8 | (register, 0x105, 1) = int_lessequal((register, 0x40c0, 4), (unique, 0x4f200, 4)) | (register, 0x105, 1) | (register, 0x40c0, 4), (unique, 0x4f200, 4) | inferred |
| 387 | 0x3b44f8 | (unique, 0x7b600, 4) = (unique, 0x4f200, 4) - (register, 0x40c0, 4) | (unique, 0x7b600, 4) | (unique, 0x4f200, 4), (register, 0x40c0, 4) | exact |
| 388 | 0x3b44f8 | (register, 0x108, 1) = int_notequal((unique, 0x7b600, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7b600, 4), (const, 0x0, 4) | inferred |
| 389 | 0x3b44fc | if ((unique, 0x1000010d, 1)) goto (ram, 0x3b4538, 1) |  | (ram, 0x3b4538, 1), (unique, 0x1000010d, 1) | inferred |
| 390 | 0x3b44fc | (unique, 0x1000010d, 1) = bool_and((register, 0x105, 1), (register, 0x108, 1)) | (unique, 0x1000010d, 1) | (register, 0x105, 1), (register, 0x108, 1) | inferred |
| 391 | 0x3b4500 | (register, 0x105, 1) = int_less((unique, 0x79a00, 4), (unique, 0x3b200, 4)) | (register, 0x105, 1) | (unique, 0x79a00, 4), (unique, 0x3b200, 4) | inferred |
| 392 | 0x3b4504 | if ((register, 0x105, 1)) goto (ram, 0x3b4538, 1) |  | (ram, 0x3b4538, 1), (register, 0x105, 1) | inferred |
| 393 | 0x3b4504 | (unique, 0x10000624, 8) = copy((register, 0x4098, 8)) | (unique, 0x10000624, 8) | (register, 0x4098, 8) | inferred |
| 394 | 0x3b4508 | (unique, 0x10000367, 4) = (unique, 0x1000037a, 4) + (const, 0x1, 4) | (unique, 0x10000367, 4) | (unique, 0x1000037a, 4), (const, 0x1, 4) | exact |
| 395 | 0x3b450c | (unique, 0x1000036b, 1) = int_less((unique, 0x10000367, 4), (unique, 0x3b200, 4)) | (unique, 0x1000036b, 1) | (unique, 0x10000367, 4), (unique, 0x3b200, 4) | inferred |
| 396 | 0x3b4510 | if ((unique, 0x1000036b, 1)) goto (ram, 0x3b4538, 1) |  | (ram, 0x3b4538, 1), (unique, 0x1000036b, 1) | inferred |
| 397 | 0x3b4510 | (unique, 0x10000363, 4) = phi((unique, 0x7b600, 4), (unique, 0x7b600, 4)) | (unique, 0x10000363, 4) | (unique, 0x7b600, 4), (unique, 0x7b600, 4) | inferred |
| 398 | 0x3b4510 | (unique, 0x1000036c, 8) = phi((unique, 0x1000061c, 8), (unique, 0x10000624, 8)) | (unique, 0x1000036c, 8) | (unique, 0x1000061c, 8), (unique, 0x10000624, 8) | inferred |
| 399 | 0x3b4510 | (unique, 0x1000037a, 4) = phi((unique, 0x10000367, 4), (unique, 0x79a00, 4)) | (unique, 0x1000037a, 4) | (unique, 0x10000367, 4), (unique, 0x79a00, 4) | inferred |
| 400 | 0x3b4518 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000036c, 8) | exact |
| 401 | 0x3b451c | (unique, 0x4fd00, 4) = int_mult((unique, 0x10000363, 4), (const, 0x2, 4)) | (unique, 0x4fd00, 4) | (unique, 0x10000363, 4), (const, 0x2, 4) | inferred |
| 402 | 0x3b4520 | (register, 0x105, 1) = int_lessequal((unique, 0x48f00, 4), (unique, 0x4fd00, 4)) | (register, 0x105, 1) | (unique, 0x48f00, 4), (unique, 0x4fd00, 4) | inferred |
| 403 | 0x3b4520 | (unique, 0x7b600, 4) = (unique, 0x4fd00, 4) - (unique, 0x48f00, 4) | (unique, 0x7b600, 4) | (unique, 0x4fd00, 4), (unique, 0x48f00, 4) | exact |
| 404 | 0x3b4520 | (register, 0x108, 1) = int_notequal((unique, 0x7b600, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7b600, 4), (const, 0x0, 4) | inferred |
| 405 | 0x3b4524 | if ((unique, 0x100004be, 1)) goto (ram, 0x3b4538, 1) |  | (ram, 0x3b4538, 1), (unique, 0x100004be, 1) | inferred |
| 406 | 0x3b4524 | (unique, 0x100004be, 1) = bool_and((register, 0x105, 1), (register, 0x108, 1)) | (unique, 0x100004be, 1) | (register, 0x105, 1), (register, 0x108, 1) | inferred |
| 407 | 0x3b4530 | (unique, 0x23700, 8) = ptradd((unique, 0x1000036c, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x1000036c, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 408 | 0x3b4534 | (unique, 0x1000061c, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000061c, 8) | (unique, 0x23700, 8) | inferred |
| 409 | 0x3b4538 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (stack, 0x0, 8) | exact |
| 410 | 0x3b4538 | (register, 0x40a0, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x40a0, 8) | (unique, 0x48f00, 4) | inferred |
| 411 | 0x3b4538 | (register, 0x40e8, 4) = phi((unique, 0x79a00, 4), (unique, 0x79a00, 4), (unique, 0x10000367, 4), (unique, 0x10000367, 4)) | (register, 0x40e8, 4) | (unique, 0x79a00, 4), (unique, 0x79a00, 4), (unique, 0x10000367, 4)... | inferred |
| 412 | 0x3b453c | (unique, 0x4ee00, 4) = int_and((register, 0x40e8, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (register, 0x40e8, 4), (const, 0x1f, 4) | inferred |
| 413 | 0x3b453c | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 414 | 0x3b453c | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 415 | 0x3b4540 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (unique, 0x4f200, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (unique, 0x4f200, 4) | exact |
| 416 | 0x3b4548 | (unique, 0x1d00, 1) = int_less((const, 0x5a0, 4), (unique, 0x23d00, 4)) | (unique, 0x1d00, 1) | (const, 0x5a0, 4), (unique, 0x23d00, 4) | inferred |
| 417 | 0x3b4548 | if ((unique, 0x1d00, 1)) goto (ram, 0x3b46c0, 1) |  | (ram, 0x3b46c0, 1), (unique, 0x1d00, 1) | inferred |
| 418 | 0x3b454c | (register, 0x40f0, 8) = int_sext((unique, 0x10000684, 4)) | (register, 0x40f0, 8) | (unique, 0x10000684, 4) | inferred |
| 419 | 0x3b454c | (unique, 0x10000684, 4) = cast((register, 0x40a8, 4)) | (unique, 0x10000684, 4) | (register, 0x40a8, 4) | inferred |
| 420 | 0x3b4550 | (unique, 0x24100, 8) = ptradd((register, 0x4038, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (register, 0x4038, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 421 | 0x3b4554 | (unique, 0x23700, 8) = (register, 0x40f0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40f0, 8), (const, 0x1, 8) | exact |
| 422 | 0x3b4558 | *((unique, 0xe300, 8)) = (unique, 0x10000688, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000688, 8) | exact |
| 423 | 0x3b4558 | (unique, 0x1000028b, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffee8, 8)) | (unique, 0x1000028b, 8) | (register, 0x8, 8), (const, 0xfffffffffffffee8, 8) | inferred |
| 424 | 0x3b4558 | (unique, 0xe300, 8) = ptradd((unique, 0x1000028b, 8), (unique, 0x23700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000028b, 8), (unique, 0x23700, 8), (const, 0x8, 8) | inferred |
| 425 | 0x3b4558 | (unique, 0x10000688, 8) = cast((unique, 0x24100, 8)) | (unique, 0x10000688, 8) | (unique, 0x24100, 8) | inferred |
| 426 | 0x3b455c | *((stack, 0x0, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (stack, 0x0, 8), (unique, 0x23d00, 4) | exact |
| 427 | 0x3b4560 | (unique, 0x31300, 1) = int_equal((register, 0x40a8, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x40a8, 4), (const, 0x0, 4) | inferred |
| 428 | 0x3b4560 | if ((unique, 0x31300, 1)) goto (ram, 0x3b457c, 1) |  | (ram, 0x3b457c, 1), (unique, 0x31300, 1) | inferred |
| 429 | 0x3b4560 | (register, 0x40a8, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x40a8, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 430 | 0x3b4570 | *((register, 0x4028, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (register, 0x4028, 8), (unique, 0x24100, 8) | exact |
| 431 | 0x3b4574 | (unique, 0x10000630, 4) = copy((unique, 0x10000556, 4)) | (unique, 0x10000630, 4) | (unique, 0x10000556, 4) | inferred |
| 432 | 0x3b457c | (register, 0x4090, 8) = *((const, 0x1b1, 4)) | (register, 0x4090, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 433 | 0x3b457c | (unique, 0x100002a3, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffee8, 8)) | (unique, 0x100002a3, 8) | (register, 0x8, 8), (const, 0xfffffffffffffee8, 8) | inferred |
| 434 | 0x3b457c | (unique, 0xe300, 8) = ptradd((unique, 0x100002a3, 8), (register, 0x40f0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100002a3, 8), (register, 0x40f0, 8), (const, 0x8, 8) | inferred |
| 435 | 0x3b4580 | (unique, 0x50000, 4) = int_and((unique, 0x1000056f, 4), (const, 0x1f, 4)) | (unique, 0x50000, 4) | (unique, 0x1000056f, 4), (const, 0x1f, 4) | inferred |
| 436 | 0x3b4580 | (unique, 0x50200, 8) = int_zext((unique, 0x50000, 4)) | (unique, 0x50200, 8) | (unique, 0x50000, 4) | inferred |
| 437 | 0x3b4580 | (unique, 0x50400, 4) = int_right((register, 0x4078, 4), (unique, 0x50200, 8)) | (unique, 0x50400, 4) | (register, 0x4078, 4), (unique, 0x50200, 8) | inferred |
| 438 | 0x3b458c | (register, 0x40b8, 8) = (unique, 0x10000690, 8) - (register, 0x4090, 8) | (register, 0x40b8, 8) | (unique, 0x10000690, 8), (register, 0x4090, 8) | exact |
| 439 | 0x3b458c | (unique, 0x10000690, 8) = cast((unique, 0x24100, 8)) | (unique, 0x10000690, 8) | (unique, 0x24100, 8) | inferred |
| 440 | 0x3b4590 | (register, 0x40b8, 8) = int_right((unique, 0x10000698, 8), (const, 0x3, 8)) | (register, 0x40b8, 8) | (unique, 0x10000698, 8), (const, 0x3, 8) | inferred |
| 441 | 0x3b4590 | (unique, 0x10000698, 8) = cast((register, 0x40b8, 8)) | (unique, 0x10000698, 8) | (register, 0x40b8, 8) | inferred |
| 442 | 0x3b4594 | (unique, 0xab00, 8) = int_zext((unique, 0x50400, 4)) | (unique, 0xab00, 8) | (unique, 0x50400, 4) | inferred |
| 443 | 0x3b4594 | (unique, 0xb900, 8) = int_mult((unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0xb900, 8) | (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 444 | 0x3b4594 | (unique, 0x100006a0, 8) = (register, 0x4090, 8) + (unique, 0xb900, 8) | (unique, 0x100006a0, 8) | (register, 0x4090, 8), (unique, 0xb900, 8) | exact |
| 445 | 0x3b4594 | (unique, 0x22800, 8) = cast((unique, 0x100006a0, 8)) | (unique, 0x22800, 8) | (unique, 0x100006a0, 8) | inferred |
| 446 | 0x3b4598 | (unique, 0x79a00, 4) = (register, 0x40b8, 4) - (unique, 0x50400, 4) | (unique, 0x79a00, 4) | (register, 0x40b8, 4), (unique, 0x50400, 4) | exact |
| 447 | 0x3b4598 | (register, 0x40b8, 4) = subpiece((register, 0x40b8, 8), (const, 0x0, 4)) | (register, 0x40b8, 4) | (register, 0x40b8, 8), (const, 0x0, 4) | inferred |
| 448 | 0x3b459c | *((unique, 0xe300, 8)) = (register, 0x4078, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4078, 4) | exact |
| 449 | 0x3b459c | (unique, 0x1000045e, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffea4, 8)) | (unique, 0x1000045e, 8) | (register, 0x8, 8), (const, 0xfffffffffffffea4, 8) | inferred |
| 450 | 0x3b459c | (unique, 0x10000506, 8) = (register, 0x40f0, 8) + (const, 0x2, 8) | (unique, 0x10000506, 8) | (register, 0x40f0, 8), (const, 0x2, 8) | exact |
| 451 | 0x3b459c | (unique, 0xe300, 8) = ptradd((unique, 0x1000045e, 8), (unique, 0x10000506, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x1000045e, 8), (unique, 0x10000506, 8), (const, 0x4, 8) | inferred |
| 452 | 0x3b45a0 | *((unique, 0x22800, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0x22800, 8), (unique, 0x74700, 1) | exact |
| 453 | 0x3b45a0 | (unique, 0x74700, 1) = subpiece((register, 0x40e8, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x40e8, 4), (const, 0x0, 4) | inferred |
| 454 | 0x3b45a4 | (unique, 0xbc00, 8) = ptradd((unique, 0x22800, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x22800, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 455 | 0x3b45a4 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 456 | 0x3b45a4 | (unique, 0x74700, 1) = subpiece((register, 0x4060, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4060, 4), (const, 0x0, 4) | inferred |
| 457 | 0x3b45a8 | (unique, 0xc000, 8) = ptradd((unique, 0x22800, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x22800, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 458 | 0x3b45a8 | *((unique, 0x100006a8, 8)) = (unique, 0x79a00, 4) |  | (const, 0x1b1, 4), (unique, 0x100006a8, 8), (unique, 0x79a00, 4) | exact |
| 459 | 0x3b45a8 | (unique, 0x100006a8, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100006a8, 8) | (unique, 0xc000, 8) | inferred |
| 460 | 0x3b45ac | (unique, 0x1000062c, 4) = copy((unique, 0x10000556, 4)) | (unique, 0x1000062c, 4) | (unique, 0x10000556, 4) | inferred |
| 461 | 0x3b45b0 | (register, 0x105, 1) = int_less((register, 0x4040, 8), (unique, 0x24100, 8)) | (register, 0x105, 1) | (register, 0x4040, 8), (unique, 0x24100, 8) | inferred |
| 462 | 0x3b45b4 | if ((register, 0x105, 1)) goto (ram, 0x3b45d8, 1) |  | (ram, 0x3b45d8, 1), (register, 0x105, 1) | inferred |
| 463 | 0x3b45b8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 464 | 0x3b45bc | (register, 0x105, 1) = int_less((unique, 0x48f00, 4), (register, 0x4010, 4)) | (register, 0x105, 1) | (unique, 0x48f00, 4), (register, 0x4010, 4) | inferred |
| 465 | 0x3b45bc | (unique, 0x7b600, 4) = (unique, 0x48f00, 4) - (register, 0x4010, 4) | (unique, 0x7b600, 4) | (unique, 0x48f00, 4), (register, 0x4010, 4) | exact |
| 466 | 0x3b45bc | (register, 0x40a0, 8) = int_zext((unique, 0x7b600, 4)) | (register, 0x40a0, 8) | (unique, 0x7b600, 4) | inferred |
| 467 | 0x3b45bc | (register, 0x40a0, 8) = int_zext((unique, 0x7b600, 4)) | (register, 0x40a0, 8) | (unique, 0x7b600, 4) | inferred |
| 468 | 0x3b45c0 | if ((register, 0x105, 1)) goto (ram, 0x3b45e0, 1) |  | (ram, 0x3b45e0, 1), (register, 0x105, 1) | inferred |
| 469 | 0x3b45c4 | (register, 0x105, 1) = int_less((const, 0xff, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (const, 0xff, 4), (unique, 0x48f00, 4) | inferred |
| 470 | 0x3b45c8 | (register, 0x4090, 1) = copy((const, 0x60, 1)) | (register, 0x4090, 1) | (const, 0x60, 1) | inferred |
| 471 | 0x3b45cc | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 472 | 0x3b45cc | (unique, 0x3b200, 1) = copy((const, 0x0, 1)) | (unique, 0x3b200, 1) | (const, 0x0, 1) | inferred |
| 473 | 0x3b45cc | (unique, 0x100005ed, 8) = copy((register, 0x4040, 8)) | (unique, 0x100005ed, 8) | (register, 0x4040, 8) | inferred |
| 474 | 0x3b45cc | (unique, 0x1000061a, 1) = copy((unique, 0x3b200, 1)) | (unique, 0x1000061a, 1) | (unique, 0x3b200, 1) | inferred |
| 475 | 0x3b45cc | (unique, 0x1000061b, 1) = copy((register, 0x4090, 1)) | (unique, 0x1000061b, 1) | (register, 0x4090, 1) | inferred |
| 476 | 0x3b45d8 | (register, 0x40e0, 1) = copy((const, 0xc0, 1)) | (register, 0x40e0, 1) | (const, 0xc0, 1) | inferred |
| 477 | 0x3b45dc | branch((ram, 0x3b45f8, 1)) |  | (ram, 0x3b45f8, 1) | inferred |
| 478 | 0x3b45e4 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 479 | 0x3b45e4 | (unique, 0xe300, 8) = ptradd((register, 0x4020, 8), (register, 0x40a0, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4020, 8), (register, 0x40a0, 8), (const, 0x4, 8) | inferred |
| 480 | 0x3b45e8 | (unique, 0x24100, 8) = ptradd((register, 0x4018, 8), (register, 0x40a0, 8), (const, 0x4, 8)) | (unique, 0x24100, 8) | (register, 0x4018, 8), (register, 0x40a0, 8), (const, 0x4, 8) | inferred |
| 481 | 0x3b45ec | (unique, 0x22f00, 1) = (unique, 0x10000121, 1) + (const, 0x50, 1) | (unique, 0x22f00, 1) | (unique, 0x10000121, 1), (const, 0x50, 1) | exact |
| 482 | 0x3b45ec | (unique, 0x10000121, 1) = subpiece((unique, 0x49a00, 4), (const, 0x0, 4)) | (unique, 0x10000121, 1) | (unique, 0x49a00, 4), (const, 0x0, 4) | inferred |
| 483 | 0x3b45ec | (unique, 0x100005e5, 8) = copy((unique, 0x24100, 8)) | (unique, 0x100005e5, 8) | (unique, 0x24100, 8) | inferred |
| 484 | 0x3b45ec | (unique, 0x10000619, 1) = copy((unique, 0x22f00, 1)) | (unique, 0x10000619, 1) | (unique, 0x22f00, 1) | inferred |
| 485 | 0x3b45f0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4090, 8) | exact |
| 486 | 0x3b45f0 | (register, 0x4090, 8) = phi((unique, 0x100005e5, 8), (unique, 0x100005ed, 8), (unique, 0x100005ed, 8)) | (register, 0x4090, 8) | (unique, 0x100005e5, 8), (unique, 0x100005ed, 8), (unique, 0x100005... | inferred |
| 487 | 0x3b45f0 | (unique, 0x100000a8, 1) = phi((unique, 0x10000619, 1), (unique, 0x1000061a, 1), (unique, 0x1000061b, 1)) | (unique, 0x100000a8, 1) | (unique, 0x10000619, 1), (unique, 0x1000061a, 1), (unique, 0x100006... | inferred |
| 488 | 0x3b45f4 | (unique, 0x10000664, 8) = (unique, 0x1000065c, 8) + (const, 0x4, 8) | (unique, 0x10000664, 8) | (unique, 0x1000065c, 8), (const, 0x4, 8) | exact |
| 489 | 0x3b45f4 | (unique, 0x1000065c, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000065c, 8) | (register, 0x4040, 8) | inferred |
| 490 | 0x3b45f4 | (unique, 0x23700, 8) = cast((unique, 0x10000664, 8)) | (unique, 0x23700, 8) | (unique, 0x10000664, 8) | inferred |
| 491 | 0x3b45f8 | (unique, 0x50000, 4) = int_and((unique, 0x1000056f, 4), (const, 0x1f, 4)) | (unique, 0x50000, 4) | (unique, 0x1000056f, 4), (const, 0x1f, 4) | inferred |
| 492 | 0x3b45f8 | (unique, 0x50200, 8) = int_zext((unique, 0x50000, 4)) | (unique, 0x50200, 8) | (unique, 0x50000, 4) | inferred |
| 493 | 0x3b45f8 | (unique, 0x50400, 4) = int_right((register, 0x4078, 4), (unique, 0x50200, 8)) | (unique, 0x50400, 4) | (register, 0x4078, 4), (unique, 0x50200, 8) | inferred |
| 494 | 0x3b45f8 | (register, 0x4040, 8) = phi((unique, 0x23700, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 495 | 0x3b45f8 | (register, 0x40b8, 4) = phi((unique, 0x48f00, 4), (unique, 0x10000573, 4)) | (register, 0x40b8, 4) | (unique, 0x48f00, 4), (unique, 0x10000573, 4) | inferred |
| 496 | 0x3b45f8 | (register, 0x40e0, 1) = phi((unique, 0x100000a8, 1), (register, 0x40e0, 1)) | (register, 0x40e0, 1) | (unique, 0x100000a8, 1), (register, 0x40e0, 1) | inferred |
| 497 | 0x3b45fc | (register, 0x105, 1) = int_less((unique, 0x50400, 4), (unique, 0x1000056b, 4)) | (register, 0x105, 1) | (unique, 0x50400, 4), (unique, 0x1000056b, 4) | inferred |
| 498 | 0x3b4600 | if ((register, 0x105, 1)) goto (ram, 0x3b4628, 1) |  | (ram, 0x3b4628, 1), (register, 0x105, 1) | inferred |
| 499 | 0x3b4604 | (unique, 0x79a00, 4) = (register, 0x4050, 4) - (unique, 0x1000056f, 4) | (unique, 0x79a00, 4) | (register, 0x4050, 4), (unique, 0x1000056f, 4) | exact |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -344 | local_158 | undefined4 | local | 0 | 0 | 0 |
| -340 | local_154 | undefined4 | local | 0 | 0 | 0 |
| -280 | local_118 | undefined8 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined1[16] | local | 0 | 0 | 0 |
| -144 | local_90 | undefined4 | local | 0 | 0 | 0 |
| -140 | local_8c | undefined4 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -132 | local_84 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined1[16] | local | 0 | 0 | 0 |
| -112 | local_70 | undefined4 | local | 0 | 0 | 0 |
| -108 | local_6c | undefined4 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -100 | local_64 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |
| 0 | hn | uInt * | parameter | 0 | 0 | 0 |
| 8 | v | uIntf * | parameter | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 126 | **Edges:** 190

```mermaid
flowchart TD
    BB0["Block 0\n0x3b4124\n0x3b415c"]
    BB1["Block 1\n0x3b4160\n0x3b417c"]
    BB2["Block 2\n0x3b4180\n0x3b4188"]
    BB3["Block 3\n0x3b418c\n0x3b46e0"]
    BB4["Block 4\n0x3b419c\n0x3b41a4"]
    BB5["Block 5\n0x3b41b0\n0x3b41b4"]
    BB6["Block 6\n0x3b41b8\n0x3b41bc"]
    BB7["Block 7\n0x3b41c0\n0x3b41c4"]
    BB8["Block 8\n0x3b41c8\n0x3b41cc"]
    BB9["Block 9\n0x3b41d0\n0x3b41d4"]
    BB10["Block 10\n0x3b41d8\n0x3b41dc"]
    BB11["Block 11\n0x3b41e0\n0x3b41e4"]
    BB12["Block 12\n0x3b41e8\n0x3b41ec"]
    BB13["Block 13\n0x3b41f0\n0x3b41f4"]
    BB14["Block 14\n0x3b41f8\n0x3b41fc"]
    BB15["Block 15\n0x3b4200\n0x3b4204"]
    BB16["Block 16\n0x3b4208\n0x3b420c"]
    BB17["Block 17\n0x3b4210\n0x3b4214"]
    BB18["Block 18\n0x3b4218\n0x3b421c"]
    BB19["Block 19\n0x3b4220\n0x3b4224"]
    BB20["Block 20\n0x3b4228\n0x3b422c"]
    BB21["Block 21\n0x3b4230\n0x3b4234"]
    BB22["Block 22\n0x3b4238\n0x3b423c"]
    BB23["Block 23\n0x3b4240\n0x3b4244"]
    BB24["Block 24\n0x3b4248\n0x3b424c"]
    BB25["Block 25\n0x3b4250\n0x3b4254"]
    BB26["Block 26\n0x3b4258\n0x3b425c"]
    BB27["Block 27\n0x3b4260\n0x3b4264"]
    BB28["Block 28\n0x3b4268\n0x3b426c"]
    BB29["Block 29\n0x3b4270\n0x3b4274"]
    BB30["Block 30\n0x3b4278\n0x3b4278"]
    BB31["Block 31\n0x3b42a8\n0x3b42ac"]
    BB32["Block 32\n0x3b42c4\n0x3b42cc"]
    BB33["Block 33\n0x3b42cc\n0x3b42cc"]
    BB34["Block 34\n0x3b42b0\n0x3b42b8"]
    BB35["Block 35\n0x3b42b8\n0x3b42b8"]
    BB36["Block 36\n0x3b42b8\n0x3b42c0"]
    BB37["Block 37\n0x3b41a8\n0x3b41ac"]
    BB38["Block 38\n0x3b427c\n0x3b4284"]
    BB39["Block 39\n0x3b4284\n0x3b4284"]
    BB40["Block 40\n0x3b4284\n0x3b4288"]
    BB41["Block 41\n0x3b42d0\n0x3b42d4"]
    BB42["Block 42\n0x3b42e0\n0x3b42e4"]
    BB43["Block 43\n0x3b42f0\n0x3b42f4"]
    BB44["Block 44\n0x3b4300\n0x3b4304"]
    BB45["Block 45\n0x3b4310\n0x3b4314"]
    BB46["Block 46\n0x3b4320\n0x3b4324"]
    BB47["Block 47\n0x3b4330\n0x3b4334"]
    BB48["Block 48\n0x3b4340\n0x3b4344"]
    BB49["Block 49\n0x3b4350\n0x3b4354"]
    BB50["Block 50\n0x3b4360\n0x3b4364"]
    BB51["Block 51\n0x3b4370\n0x3b4374"]
    BB52["Block 52\n0x3b4380\n0x3b4384"]
    BB53["Block 53\n0x3b4390\n0x3b4394"]
    BB54["Block 54\n0x3b46e4\n0x3b46e8"]
    BB55["Block 55\n0x3b46ec\n0x3b46f4"]
    BB56["Block 56\n0x3b46f4\n0x3b46f4"]
    BB57["Block 57\n0x3b46f4\n0x3b4700"]
    BB58["Block 58\n0x3b4398\n0x3b4398"]
    BB59["Block 59\n0x3b4388\n0x3b438c"]
    BB60["Block 60\n0x3b4378\n0x3b437c"]
    BB61["Block 61\n0x3b4368\n0x3b436c"]
    BB62["Block 62\n0x3b4358\n0x3b435c"]
    BB63["Block 63\n0x3b4348\n0x3b434c"]
    BB64["Block 64\n0x3b4338\n0x3b433c"]
    BB65["Block 65\n0x3b4328\n0x3b432c"]
    BB66["Block 66\n0x3b4318\n0x3b431c"]
    BB67["Block 67\n0x3b4308\n0x3b430c"]
    BB68["Block 68\n0x3b42f8\n0x3b42fc"]
    BB69["Block 69\n0x3b42e8\n0x3b42ec"]
    BB70["Block 70\n0x3b42d8\n0x3b42dc"]
    BB71["Block 71\n0x3b439c\n0x3b43a4"]
    BB72["Block 72\n0x3b43a4\n0x3b43a4"]
    BB73["Block 73\n0x3b43a4\n0x3b43b4"]
    BB74["Block 74\n0x3b428c\n0x3b4298"]
    BB75["Block 75\n0x3b4298\n0x3b4298"]
    BB76["Block 76\n0x3b4298\n0x3b42a4"]
    BB77["Block 77\n0x3b43c0\n0x3b43c8"]
    BB78["Block 78\n0x3b43cc\n0x3b43d8"]
    BB79["Block 79\n0x3b43dc\n0x3b43e8"]
    BB80["Block 80\n0x3b4480\n0x3b4484"]
    BB81["Block 81\n0x3b43ec\n0x3b43f8"]
    BB82["Block 82\n0x3b43fc\n0x3b440c"]
    BB83["Block 83\n0x3b4410\n0x3b4420"]
    BB84["Block 84\n0x3b4424\n0x3b4428"]
    BB85["Block 85\n0x3b442c\n0x3b4430"]
    BB86["Block 86\n0x3b4434\n0x3b4444"]
    BB87["Block 87\n0x3b4448\n0x3b4450"]
    BB88["Block 88\n0x3b4454\n0x3b4468"]
    BB89["Block 89\n0x3b4488\n0x3b44b8"]
    BB90["Block 90\n0x3b44bc\n0x3b44c4"]
    BB91["Block 91\n0x3b44c8\n0x3b44cc"]
    BB92["Block 92\n0x3b44d8\n0x3b44d8"]
    BB93["Block 93\n0x3b45b0\n0x3b45b4"]
    BB94["Block 94\n0x3b45d8\n0x3b45dc"]
    BB95["Block 95\n0x3b45b8\n0x3b45c0"]
    BB96["Block 96\n0x3b45e0\n0x3b45ec"]
    BB97["Block 97\n0x3b45c4\n0x3b45cc"]
    BB98["Block 98\n0x3b45cc\n0x3b45cc"]
    BB99["Block 99\n0x3b45f0\n0x3b45f4"]
    BB100["Block 100\n0x3b45f8\n0x3b4600"]
    BB101["Block 101\n0x3b4604\n0x3b4608"]
    BB102["Block 102\n0x3b460c\n0x3b4624"]
    BB103["Block 103\n0x3b4628\n0x3b462c"]
    BB104["Block 104\n0x3b4630\n0x3b463c"]
    BB105["Block 105\n0x3b4640\n0x3b4654"]
    BB106["Block 106\n0x3b4668\n0x3b466c"]
    BB107["Block 107\n0x3b4670\n0x3b4694"]
    BB108["Block 108\n0x3b4698\n0x3b469c"]
    BB109["Block 109\n0x3b4658\n0x3b4660"]
    BB110["Block 110\n0x3b44e0\n0x3b44f4"]
    BB111["Block 111\n0x3b44f4\n0x3b44f4"]
    BB112["Block 112\n0x3b44f4\n0x3b44fc"]
    BB113["Block 113\n0x3b4500\n0x3b4504"]
    BB114["Block 114\n0x3b4510\n0x3b4510"]
    BB115["Block 115\n0x3b4518\n0x3b4524"]
    BB116["Block 116\n0x3b4528\n0x3b4534"]
    BB117["Block 117\n0x3b4538\n0x3b4548"]
    BB118["Block 118\n0x3b46c0\n0x3b46e0"]
    BB119["Block 119\n0x3b454c\n0x3b4560"]
    BB120["Block 120\n0x3b4564\n0x3b4574"]
    BB121["Block 121\n0x3b457c\n0x3b45ac"]
    BB122["Block 122\n0x3b46a8\n0x3b46b8"]
    BB123["Block 123\n0x3b446c\n0x3b4478"]
    BB124["Block 124\n0x3b4478\n0x3b4478"]
    BB125["Block 125\n0x3b46c4\n0x3b46e0"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB37
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB38
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB38
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB38
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB38
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB38
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB38
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB38
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB38
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB38
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB38
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB38
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB38
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB38
    BB31 -->|"branch false"| BB34
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB41
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB41
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB36
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"fallthrough"| BB55
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB40
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB74
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB70
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB69
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB68
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB67
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB66
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch false"| BB65
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch false"| BB64
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch false"| BB63
    BB48 -->|"branch true"| BB49
    BB49 -->|"branch false"| BB62
    BB49 -->|"branch true"| BB50
    BB50 -->|"branch false"| BB61
    BB50 -->|"branch true"| BB51
    BB51 -->|"branch false"| BB60
    BB51 -->|"branch true"| BB52
    BB52 -->|"branch false"| BB59
    BB52 -->|"branch true"| BB53
    BB53 -->|"branch false"| BB58
    BB53 -->|"branch true"| BB54
    BB54 -->|"fallthrough"| BB55
    BB55 -->|"branch false"| BB57
    BB55 -->|"branch true"| BB57
    BB56 -->|"fallthrough"| BB57
    BB57 -->|"fallthrough"| BB79
    BB58 -->|"fallthrough"| BB71
    BB59 -->|"fallthrough"| BB71
    BB60 -->|"fallthrough"| BB71
    BB61 -->|"fallthrough"| BB71
    BB62 -->|"fallthrough"| BB71
    BB63 -->|"fallthrough"| BB71
    BB64 -->|"fallthrough"| BB71
    BB65 -->|"fallthrough"| BB71
    BB66 -->|"fallthrough"| BB71
    BB67 -->|"fallthrough"| BB71
    BB68 -->|"fallthrough"| BB71
    BB69 -->|"fallthrough"| BB71
    BB70 -->|"fallthrough"| BB71
    BB71 -->|"branch false"| BB73
    BB71 -->|"branch true"| BB73
    BB72 -->|"fallthrough"| BB73
    BB73 -->|"branch false"| BB77
    BB73 -->|"branch true"| BB79
    BB74 -->|"branch false"| BB76
    BB74 -->|"branch true"| BB76
    BB75 -->|"fallthrough"| BB76
    BB76 -->|"fallthrough"| BB77
    BB77 -->|"branch false"| BB78
    BB77 -->|"branch true"| BB80
    BB78 -->|"branch false"| BB79
    BB78 -->|"branch true"| BB77
    BB79 -->|"branch false"| BB81
    BB79 -->|"branch true"| BB80
    BB80 -->|"fallthrough"| BB125
    BB81 -->|"branch false"| BB84
    BB81 -->|"branch true"| BB82
    BB82 -->|"fallthrough"| BB83
    BB83 -->|"branch false"| BB84
    BB83 -->|"branch true"| BB83
    BB84 -->|"fallthrough"| BB85
    BB85 -->|"branch false"| BB87
    BB85 -->|"branch true"| BB86
    BB86 -->|"fallthrough"| BB87
    BB87 -->|"branch false"| BB88
    BB87 -->|"branch true"| BB85
    BB88 -->|"branch false"| BB123
    BB88 -->|"branch true"| BB89
    BB89 -->|"fallthrough"| BB90
    BB90 -->|"branch false"| BB122
    BB90 -->|"branch true"| BB91
    BB91 -->|"fallthrough"| BB92
    BB92 -->|"branch false"| BB110
    BB92 -->|"branch true"| BB93
    BB93 -->|"branch false"| BB94
    BB93 -->|"branch true"| BB95
    BB94 -->|"fallthrough"| BB100
    BB95 -->|"branch false"| BB96
    BB95 -->|"branch true"| BB97
    BB96 -->|"fallthrough"| BB99
    BB97 -->|"branch false"| BB99
    BB97 -->|"branch true"| BB98
    BB98 -->|"fallthrough"| BB99
    BB99 -->|"fallthrough"| BB100
    BB100 -->|"branch false"| BB103
    BB100 -->|"branch true"| BB101
    BB101 -->|"fallthrough"| BB102
    BB102 -->|"branch false"| BB103
    BB102 -->|"branch true"| BB102
    BB103 -->|"fallthrough"| BB104
    BB104 -->|"branch false"| BB105
    BB104 -->|"branch true"| BB104
    BB105 -->|"branch false"| BB109
    BB105 -->|"branch true"| BB106
    BB106 -->|"fallthrough"| BB107
    BB107 -->|"branch false"| BB108
    BB107 -->|"branch true"| BB107
    BB108 -->|"branch false"| BB122
    BB108 -->|"branch true"| BB92
    BB109 -->|"branch false"| BB92
    BB109 -->|"branch true"| BB122
    BB110 -->|"branch false"| BB112
    BB110 -->|"branch true"| BB112
    BB111 -->|"fallthrough"| BB112
    BB112 -->|"branch false"| BB117
    BB112 -->|"branch true"| BB113
    BB113 -->|"branch false"| BB117
    BB113 -->|"branch true"| BB114
    BB114 -->|"branch false"| BB117
    BB114 -->|"branch true"| BB115
    BB115 -->|"branch false"| BB117
    BB115 -->|"branch true"| BB116
    BB116 -->|"fallthrough"| BB114
    BB117 -->|"branch false"| BB119
    BB117 -->|"branch true"| BB118
    BB119 -->|"branch false"| BB121
    BB119 -->|"branch true"| BB120
    BB120 -->|"fallthrough"| BB92
    BB121 -->|"fallthrough"| BB92
    BB122 -->|"branch false"| BB123
    BB122 -->|"branch true"| BB90
    BB123 -->|"branch false"| BB125
    BB123 -->|"branch true"| BB124
    BB124 -->|"fallthrough"| BB125
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3b4124 | 0x3b415c | 0 | 1 |
| 1 | 0x3b4160 | 0x3b417c | 2 | 2 |
| 2 | 0x3b4180 | 0x3b4188 | 1 | 2 |
| 3 | 0x3b418c | 0x3b46e0 | 1 | 0 |
| 4 | 0x3b419c | 0x3b41a4 | 1 | 2 |
| 5 | 0x3b41b0 | 0x3b41b4 | 1 | 2 |
| 6 | 0x3b41b8 | 0x3b41bc | 1 | 1 |
| 7 | 0x3b41c0 | 0x3b41c4 | 1 | 2 |
| 8 | 0x3b41c8 | 0x3b41cc | 1 | 1 |
| 9 | 0x3b41d0 | 0x3b41d4 | 1 | 2 |
| 10 | 0x3b41d8 | 0x3b41dc | 1 | 1 |
| 11 | 0x3b41e0 | 0x3b41e4 | 1 | 2 |
| 12 | 0x3b41e8 | 0x3b41ec | 1 | 1 |
| 13 | 0x3b41f0 | 0x3b41f4 | 1 | 2 |
| 14 | 0x3b41f8 | 0x3b41fc | 1 | 1 |
| 15 | 0x3b4200 | 0x3b4204 | 1 | 2 |
| 16 | 0x3b4208 | 0x3b420c | 1 | 1 |
| 17 | 0x3b4210 | 0x3b4214 | 1 | 2 |
| 18 | 0x3b4218 | 0x3b421c | 1 | 1 |
| 19 | 0x3b4220 | 0x3b4224 | 1 | 2 |
| 20 | 0x3b4228 | 0x3b422c | 1 | 1 |
| 21 | 0x3b4230 | 0x3b4234 | 1 | 2 |
| 22 | 0x3b4238 | 0x3b423c | 1 | 1 |
| 23 | 0x3b4240 | 0x3b4244 | 1 | 2 |
| 24 | 0x3b4248 | 0x3b424c | 1 | 1 |
| 25 | 0x3b4250 | 0x3b4254 | 1 | 2 |
| 26 | 0x3b4258 | 0x3b425c | 1 | 1 |
| 27 | 0x3b4260 | 0x3b4264 | 1 | 2 |
| 28 | 0x3b4268 | 0x3b426c | 1 | 1 |
| 29 | 0x3b4270 | 0x3b4274 | 1 | 2 |
| 30 | 0x3b4278 | 0x3b4278 | 1 | 1 |
| 31 | 0x3b42a8 | 0x3b42ac | 1 | 2 |
| 32 | 0x3b42c4 | 0x3b42cc | 1 | 2 |
| 33 | 0x3b42cc | 0x3b42cc | 1 | 1 |
| 34 | 0x3b42b0 | 0x3b42b8 | 1 | 2 |
| 35 | 0x3b42b8 | 0x3b42b8 | 1 | 1 |
| 36 | 0x3b42b8 | 0x3b42c0 | 2 | 1 |
| 37 | 0x3b41a8 | 0x3b41ac | 1 | 1 |
| 38 | 0x3b427c | 0x3b4284 | 14 | 2 |
| 39 | 0x3b4284 | 0x3b4284 | 1 | 1 |
| 40 | 0x3b4284 | 0x3b4288 | 2 | 2 |
| 41 | 0x3b42d0 | 0x3b42d4 | 3 | 2 |
| 42 | 0x3b42e0 | 0x3b42e4 | 1 | 2 |
| 43 | 0x3b42f0 | 0x3b42f4 | 1 | 2 |
| 44 | 0x3b4300 | 0x3b4304 | 1 | 2 |
| 45 | 0x3b4310 | 0x3b4314 | 1 | 2 |
| 46 | 0x3b4320 | 0x3b4324 | 1 | 2 |
| 47 | 0x3b4330 | 0x3b4334 | 1 | 2 |
| 48 | 0x3b4340 | 0x3b4344 | 1 | 2 |
| 49 | 0x3b4350 | 0x3b4354 | 1 | 2 |
| 50 | 0x3b4360 | 0x3b4364 | 1 | 2 |
| 51 | 0x3b4370 | 0x3b4374 | 1 | 2 |
| 52 | 0x3b4380 | 0x3b4384 | 1 | 2 |
| 53 | 0x3b4390 | 0x3b4394 | 1 | 2 |
| 54 | 0x3b46e4 | 0x3b46e8 | 1 | 1 |
| 55 | 0x3b46ec | 0x3b46f4 | 2 | 2 |
| 56 | 0x3b46f4 | 0x3b46f4 | 1 | 1 |
| 57 | 0x3b46f4 | 0x3b4700 | 2 | 1 |
| 58 | 0x3b4398 | 0x3b4398 | 1 | 1 |
| 59 | 0x3b4388 | 0x3b438c | 1 | 1 |
| 60 | 0x3b4378 | 0x3b437c | 1 | 1 |
| 61 | 0x3b4368 | 0x3b436c | 1 | 1 |
| 62 | 0x3b4358 | 0x3b435c | 1 | 1 |
| 63 | 0x3b4348 | 0x3b434c | 1 | 1 |
| 64 | 0x3b4338 | 0x3b433c | 1 | 1 |
| 65 | 0x3b4328 | 0x3b432c | 1 | 1 |
| 66 | 0x3b4318 | 0x3b431c | 1 | 1 |
| 67 | 0x3b4308 | 0x3b430c | 1 | 1 |
| 68 | 0x3b42f8 | 0x3b42fc | 1 | 1 |
| 69 | 0x3b42e8 | 0x3b42ec | 1 | 1 |
| 70 | 0x3b42d8 | 0x3b42dc | 1 | 1 |
| 71 | 0x3b439c | 0x3b43a4 | 13 | 2 |
| 72 | 0x3b43a4 | 0x3b43a4 | 1 | 1 |
| 73 | 0x3b43a4 | 0x3b43b4 | 2 | 2 |
| 74 | 0x3b428c | 0x3b4298 | 1 | 2 |
| 75 | 0x3b4298 | 0x3b4298 | 1 | 1 |
| 76 | 0x3b4298 | 0x3b42a4 | 2 | 1 |
| 77 | 0x3b43c0 | 0x3b43c8 | 3 | 2 |
| 78 | 0x3b43cc | 0x3b43d8 | 1 | 2 |
| 79 | 0x3b43dc | 0x3b43e8 | 3 | 2 |
| 80 | 0x3b4480 | 0x3b4484 | 2 | 1 |
| 81 | 0x3b43ec | 0x3b43f8 | 1 | 2 |
| 82 | 0x3b43fc | 0x3b440c | 1 | 1 |
| 83 | 0x3b4410 | 0x3b4420 | 2 | 2 |
| 84 | 0x3b4424 | 0x3b4428 | 2 | 1 |
| 85 | 0x3b442c | 0x3b4430 | 2 | 2 |
| 86 | 0x3b4434 | 0x3b4444 | 1 | 1 |
| 87 | 0x3b4448 | 0x3b4450 | 2 | 2 |
| 88 | 0x3b4454 | 0x3b4468 | 1 | 2 |
| 89 | 0x3b4488 | 0x3b44b8 | 1 | 1 |
| 90 | 0x3b44bc | 0x3b44c4 | 2 | 2 |
| 91 | 0x3b44c8 | 0x3b44cc | 1 | 1 |
| 92 | 0x3b44d8 | 0x3b44d8 | 5 | 2 |
| 93 | 0x3b45b0 | 0x3b45b4 | 1 | 2 |
| 94 | 0x3b45d8 | 0x3b45dc | 1 | 1 |
| 95 | 0x3b45b8 | 0x3b45c0 | 1 | 2 |
| 96 | 0x3b45e0 | 0x3b45ec | 1 | 1 |
| 97 | 0x3b45c4 | 0x3b45cc | 1 | 2 |
| 98 | 0x3b45cc | 0x3b45cc | 1 | 1 |
| 99 | 0x3b45f0 | 0x3b45f4 | 3 | 1 |
| 100 | 0x3b45f8 | 0x3b4600 | 2 | 2 |
| 101 | 0x3b4604 | 0x3b4608 | 1 | 1 |
| 102 | 0x3b460c | 0x3b4624 | 2 | 2 |
| 103 | 0x3b4628 | 0x3b462c | 2 | 1 |
| 104 | 0x3b4630 | 0x3b463c | 2 | 2 |
| 105 | 0x3b4640 | 0x3b4654 | 1 | 2 |
| 106 | 0x3b4668 | 0x3b466c | 1 | 1 |
| 107 | 0x3b4670 | 0x3b4694 | 2 | 2 |
| 108 | 0x3b4698 | 0x3b469c | 1 | 2 |
| 109 | 0x3b4658 | 0x3b4660 | 1 | 2 |
| 110 | 0x3b44e0 | 0x3b44f4 | 1 | 2 |
| 111 | 0x3b44f4 | 0x3b44f4 | 1 | 1 |
| 112 | 0x3b44f4 | 0x3b44fc | 2 | 2 |
| 113 | 0x3b4500 | 0x3b4504 | 1 | 2 |
| 114 | 0x3b4510 | 0x3b4510 | 2 | 2 |
| 115 | 0x3b4518 | 0x3b4524 | 1 | 2 |
| 116 | 0x3b4528 | 0x3b4534 | 1 | 1 |
| 117 | 0x3b4538 | 0x3b4548 | 4 | 2 |
| 118 | 0x3b46c0 | 0x3b46e0 | 1 | 0 |
| 119 | 0x3b454c | 0x3b4560 | 1 | 2 |
| 120 | 0x3b4564 | 0x3b4574 | 1 | 1 |
| 121 | 0x3b457c | 0x3b45ac | 1 | 1 |
| 122 | 0x3b46a8 | 0x3b46b8 | 3 | 2 |
| 123 | 0x3b446c | 0x3b4478 | 2 | 2 |
| 124 | 0x3b4478 | 0x3b4478 | 1 | 1 |
| 125 | 0x3b46c4 | 0x3b46e0 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 119 | **Edges:** 179

```mermaid
flowchart TD
    BB0["Block 0\n0x3b4124\n0x3b415f"]
    BB1["Block 1\n0x3b4160\n0x3b417f"]
    BB2["Block 2\n0x3b4180\n0x3b418b"]
    BB3["Block 3\n0x3b418c\n0x3b419b"]
    BB4["Block 4\n0x3b419c\n0x3b41a7"]
    BB5["Block 5\n0x3b41a8\n0x3b41af"]
    BB6["Block 6\n0x3b41b0\n0x3b41b7"]
    BB7["Block 7\n0x3b41b8\n0x3b41bf"]
    BB8["Block 8\n0x3b41c0\n0x3b41c7"]
    BB9["Block 9\n0x3b41c8\n0x3b41cf"]
    BB10["Block 10\n0x3b41d0\n0x3b41d7"]
    BB11["Block 11\n0x3b41d8\n0x3b41df"]
    BB12["Block 12\n0x3b41e0\n0x3b41e7"]
    BB13["Block 13\n0x3b41e8\n0x3b41ef"]
    BB14["Block 14\n0x3b41f0\n0x3b41f7"]
    BB15["Block 15\n0x3b41f8\n0x3b41ff"]
    BB16["Block 16\n0x3b4200\n0x3b4207"]
    BB17["Block 17\n0x3b4208\n0x3b420f"]
    BB18["Block 18\n0x3b4210\n0x3b4217"]
    BB19["Block 19\n0x3b4218\n0x3b421f"]
    BB20["Block 20\n0x3b4220\n0x3b4227"]
    BB21["Block 21\n0x3b4228\n0x3b422f"]
    BB22["Block 22\n0x3b4230\n0x3b4237"]
    BB23["Block 23\n0x3b4238\n0x3b423f"]
    BB24["Block 24\n0x3b4240\n0x3b4247"]
    BB25["Block 25\n0x3b4248\n0x3b424f"]
    BB26["Block 26\n0x3b4250\n0x3b4257"]
    BB27["Block 27\n0x3b4258\n0x3b425f"]
    BB28["Block 28\n0x3b4260\n0x3b4267"]
    BB29["Block 29\n0x3b4268\n0x3b426f"]
    BB30["Block 30\n0x3b4270\n0x3b4277"]
    BB31["Block 31\n0x3b4278\n0x3b427b"]
    BB32["Block 32\n0x3b427c\n0x3b428b"]
    BB33["Block 33\n0x3b428c\n0x3b42a7"]
    BB34["Block 34\n0x3b42a8\n0x3b42af"]
    BB35["Block 35\n0x3b42b0\n0x3b42c3"]
    BB36["Block 36\n0x3b42c4\n0x3b42cf"]
    BB37["Block 37\n0x3b42d0\n0x3b42d7"]
    BB38["Block 38\n0x3b42d8\n0x3b42df"]
    BB39["Block 39\n0x3b42e0\n0x3b42e7"]
    BB40["Block 40\n0x3b42e8\n0x3b42ef"]
    BB41["Block 41\n0x3b42f0\n0x3b42f7"]
    BB42["Block 42\n0x3b42f8\n0x3b42ff"]
    BB43["Block 43\n0x3b4300\n0x3b4307"]
    BB44["Block 44\n0x3b4308\n0x3b430f"]
    BB45["Block 45\n0x3b4310\n0x3b4317"]
    BB46["Block 46\n0x3b4318\n0x3b431f"]
    BB47["Block 47\n0x3b4320\n0x3b4327"]
    BB48["Block 48\n0x3b4328\n0x3b432f"]
    BB49["Block 49\n0x3b4330\n0x3b4337"]
    BB50["Block 50\n0x3b4338\n0x3b433f"]
    BB51["Block 51\n0x3b4340\n0x3b4347"]
    BB52["Block 52\n0x3b4348\n0x3b434f"]
    BB53["Block 53\n0x3b4350\n0x3b4357"]
    BB54["Block 54\n0x3b4358\n0x3b435f"]
    BB55["Block 55\n0x3b4360\n0x3b4367"]
    BB56["Block 56\n0x3b4368\n0x3b436f"]
    BB57["Block 57\n0x3b4370\n0x3b4377"]
    BB58["Block 58\n0x3b4378\n0x3b437f"]
    BB59["Block 59\n0x3b4380\n0x3b4387"]
    BB60["Block 60\n0x3b4388\n0x3b438f"]
    BB61["Block 61\n0x3b4390\n0x3b4397"]
    BB62["Block 62\n0x3b4398\n0x3b439b"]
    BB63["Block 63\n0x3b439c\n0x3b43b7"]
    BB64["Block 64\n0x3b43b8\n0x3b43bf"]
    BB65["Block 65\n0x3b43c0\n0x3b43cb"]
    BB66["Block 66\n0x3b43cc\n0x3b43db"]
    BB67["Block 67\n0x3b43dc\n0x3b43eb"]
    BB68["Block 68\n0x3b43ec\n0x3b43fb"]
    BB69["Block 69\n0x3b43fc\n0x3b440f"]
    BB70["Block 70\n0x3b4410\n0x3b4423"]
    BB71["Block 71\n0x3b4424\n0x3b442b"]
    BB72["Block 72\n0x3b442c\n0x3b4433"]
    BB73["Block 73\n0x3b4434\n0x3b4447"]
    BB74["Block 74\n0x3b4448\n0x3b4453"]
    BB75["Block 75\n0x3b4454\n0x3b446b"]
    BB76["Block 76\n0x3b446c\n0x3b447f"]
    BB77["Block 77\n0x3b4480\n0x3b4487"]
    BB78["Block 78\n0x3b4488\n0x3b44bb"]
    BB79["Block 79\n0x3b44bc\n0x3b44c7"]
    BB80["Block 80\n0x3b44c8\n0x3b44cf"]
    BB81["Block 81\n0x3b44d0\n0x3b44db"]
    BB82["Block 82\n0x3b44dc\n0x3b44df"]
    BB83["Block 83\n0x3b44e0\n0x3b44ff"]
    BB84["Block 84\n0x3b4500\n0x3b4507"]
    BB85["Block 85\n0x3b4508\n0x3b4513"]
    BB86["Block 86\n0x3b4514\n0x3b4517"]
    BB87["Block 87\n0x3b4518\n0x3b4527"]
    BB88["Block 88\n0x3b4528\n0x3b4537"]
    BB89["Block 89\n0x3b4538\n0x3b454b"]
    BB90["Block 90\n0x3b454c\n0x3b4563"]
    BB91["Block 91\n0x3b4564\n0x3b4577"]
    BB92["Block 92\n0x3b4578\n0x3b457b"]
    BB93["Block 93\n0x3b457c\n0x3b45af"]
    BB94["Block 94\n0x3b45b0\n0x3b45b7"]
    BB95["Block 95\n0x3b45b8\n0x3b45c3"]
    BB96["Block 96\n0x3b45c4\n0x3b45d7"]
    BB97["Block 97\n0x3b45d8\n0x3b45df"]
    BB98["Block 98\n0x3b45e0\n0x3b45ef"]
    BB99["Block 99\n0x3b45f0\n0x3b45f7"]
    BB100["Block 100\n0x3b45f8\n0x3b4603"]
    BB101["Block 101\n0x3b4604\n0x3b460b"]
    BB102["Block 102\n0x3b460c\n0x3b4627"]
    BB103["Block 103\n0x3b4628\n0x3b462f"]
    BB104["Block 104\n0x3b4630\n0x3b463f"]
    BB105["Block 105\n0x3b4640\n0x3b4657"]
    BB106["Block 106\n0x3b4658\n0x3b4663"]
    BB107["Block 107\n0x3b4664\n0x3b4667"]
    BB108["Block 108\n0x3b4668\n0x3b466f"]
    BB109["Block 109\n0x3b4670\n0x3b4697"]
    BB110["Block 110\n0x3b4698\n0x3b469f"]
    BB111["Block 111\n0x3b46a0\n0x3b46a3"]
    BB112["Block 112\n0x3b46a4\n0x3b46a7"]
    BB113["Block 113\n0x3b46a8\n0x3b46bb"]
    BB114["Block 114\n0x3b46bc\n0x3b46bf"]
    BB115["Block 115\n0x3b46c0\n0x3b46c3"]
    BB116["Block 116\n0x3b46c4\n0x3b46e3"]
    BB117["Block 117\n0x3b46e4\n0x3b46eb"]
    BB118["Block 118\n0x3b46ec\n0x3b4703"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB116
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB32
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB32
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB32
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB32
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB32
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB32
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB32
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB32
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB32
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB32
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"UNCONDITIONAL JUMP"| BB32
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"UNCONDITIONAL JUMP"| BB32
    BB28 -->|"CONDITIONAL JUMP"| BB30
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"UNCONDITIONAL JUMP"| BB32
    BB30 -->|"CONDITIONAL JUMP"| BB34
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB37
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"UNCONDITIONAL JUMP"| BB64
    BB34 -->|"CONDITIONAL JUMP"| BB36
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"UNCONDITIONAL JUMP"| BB118
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB39
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"UNCONDITIONAL JUMP"| BB63
    BB39 -->|"CONDITIONAL JUMP"| BB41
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"UNCONDITIONAL JUMP"| BB63
    BB41 -->|"CONDITIONAL JUMP"| BB43
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"UNCONDITIONAL JUMP"| BB63
    BB43 -->|"CONDITIONAL JUMP"| BB45
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"UNCONDITIONAL JUMP"| BB63
    BB45 -->|"CONDITIONAL JUMP"| BB47
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"UNCONDITIONAL JUMP"| BB63
    BB47 -->|"CONDITIONAL JUMP"| BB49
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"UNCONDITIONAL JUMP"| BB63
    BB49 -->|"CONDITIONAL JUMP"| BB51
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"UNCONDITIONAL JUMP"| BB63
    BB51 -->|"CONDITIONAL JUMP"| BB53
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"UNCONDITIONAL JUMP"| BB63
    BB53 -->|"CONDITIONAL JUMP"| BB55
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"UNCONDITIONAL JUMP"| BB63
    BB55 -->|"CONDITIONAL JUMP"| BB57
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"UNCONDITIONAL JUMP"| BB63
    BB57 -->|"CONDITIONAL JUMP"| BB59
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"UNCONDITIONAL JUMP"| BB63
    BB59 -->|"CONDITIONAL JUMP"| BB61
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"UNCONDITIONAL JUMP"| BB63
    BB61 -->|"CONDITIONAL JUMP"| BB117
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"CONDITIONAL JUMP"| BB67
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"CONDITIONAL JUMP"| BB77
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"CONDITIONAL JUMP"| BB65
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"CONDITIONAL JUMP"| BB77
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"CONDITIONAL JUMP"| BB71
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"CONDITIONAL JUMP"| BB70
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"CONDITIONAL JUMP"| BB74
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"CONDITIONAL JUMP"| BB72
    BB74 -->|"FALL THROUGH"| BB75
    BB75 -->|"CONDITIONAL JUMP"| BB78
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"UNCONDITIONAL JUMP"| BB116
    BB77 -->|"UNCONDITIONAL JUMP"| BB116
    BB78 -->|"FALL THROUGH"| BB79
    BB79 -->|"CONDITIONAL JUMP"| BB112
    BB79 -->|"FALL THROUGH"| BB80
    BB80 -->|"FALL THROUGH"| BB81
    BB81 -->|"CONDITIONAL JUMP"| BB94
    BB81 -->|"FALL THROUGH"| BB82
    BB82 -->|"FALL THROUGH"| BB83
    BB83 -->|"CONDITIONAL JUMP"| BB89
    BB83 -->|"FALL THROUGH"| BB84
    BB84 -->|"CONDITIONAL JUMP"| BB89
    BB84 -->|"FALL THROUGH"| BB85
    BB85 -->|"CONDITIONAL JUMP"| BB89
    BB85 -->|"FALL THROUGH"| BB86
    BB86 -->|"FALL THROUGH"| BB87
    BB87 -->|"CONDITIONAL JUMP"| BB89
    BB87 -->|"FALL THROUGH"| BB88
    BB88 -->|"CONDITIONAL JUMP"| BB87
    BB88 -->|"FALL THROUGH"| BB89
    BB89 -->|"CONDITIONAL JUMP"| BB115
    BB89 -->|"FALL THROUGH"| BB90
    BB90 -->|"CONDITIONAL JUMP"| BB93
    BB90 -->|"FALL THROUGH"| BB91
    BB91 -->|"CONDITIONAL JUMP"| BB83
    BB91 -->|"FALL THROUGH"| BB92
    BB92 -->|"UNCONDITIONAL JUMP"| BB94
    BB93 -->|"CONDITIONAL JUMP"| BB82
    BB93 -->|"FALL THROUGH"| BB94
    BB94 -->|"CONDITIONAL JUMP"| BB97
    BB94 -->|"FALL THROUGH"| BB95
    BB95 -->|"CONDITIONAL JUMP"| BB98
    BB95 -->|"FALL THROUGH"| BB96
    BB96 -->|"UNCONDITIONAL JUMP"| BB99
    BB97 -->|"UNCONDITIONAL JUMP"| BB100
    BB98 -->|"FALL THROUGH"| BB99
    BB99 -->|"FALL THROUGH"| BB100
    BB100 -->|"CONDITIONAL JUMP"| BB103
    BB100 -->|"FALL THROUGH"| BB101
    BB101 -->|"FALL THROUGH"| BB102
    BB102 -->|"CONDITIONAL JUMP"| BB102
    BB102 -->|"FALL THROUGH"| BB103
    BB103 -->|"FALL THROUGH"| BB104
    BB104 -->|"CONDITIONAL JUMP"| BB104
    BB104 -->|"FALL THROUGH"| BB105
    BB105 -->|"CONDITIONAL JUMP"| BB108
    BB105 -->|"FALL THROUGH"| BB106
    BB106 -->|"CONDITIONAL JUMP"| BB81
    BB106 -->|"FALL THROUGH"| BB107
    BB107 -->|"UNCONDITIONAL JUMP"| BB113
    BB108 -->|"FALL THROUGH"| BB109
    BB109 -->|"CONDITIONAL JUMP"| BB109
    BB109 -->|"FALL THROUGH"| BB110
    BB110 -->|"CONDITIONAL JUMP"| BB81
    BB110 -->|"FALL THROUGH"| BB111
    BB111 -->|"UNCONDITIONAL JUMP"| BB113
    BB112 -->|"FALL THROUGH"| BB113
    BB113 -->|"CONDITIONAL JUMP"| BB79
    BB113 -->|"FALL THROUGH"| BB114
    BB114 -->|"UNCONDITIONAL JUMP"| BB76
    BB115 -->|"FALL THROUGH"| BB116
    BB117 -->|"FALL THROUGH"| BB118
    BB118 -->|"UNCONDITIONAL JUMP"| BB67
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3b4124 | 0x3b415f | 15 |
| 1 | 0x3b4160 | 0x3b417f | 8 |
| 2 | 0x3b4180 | 0x3b418b | 3 |
| 3 | 0x3b418c | 0x3b419b | 4 |
| 4 | 0x3b419c | 0x3b41a7 | 3 |
| 5 | 0x3b41a8 | 0x3b41af | 2 |
| 6 | 0x3b41b0 | 0x3b41b7 | 2 |
| 7 | 0x3b41b8 | 0x3b41bf | 2 |
| 8 | 0x3b41c0 | 0x3b41c7 | 2 |
| 9 | 0x3b41c8 | 0x3b41cf | 2 |
| 10 | 0x3b41d0 | 0x3b41d7 | 2 |
| 11 | 0x3b41d8 | 0x3b41df | 2 |
| 12 | 0x3b41e0 | 0x3b41e7 | 2 |
| 13 | 0x3b41e8 | 0x3b41ef | 2 |
| 14 | 0x3b41f0 | 0x3b41f7 | 2 |
| 15 | 0x3b41f8 | 0x3b41ff | 2 |
| 16 | 0x3b4200 | 0x3b4207 | 2 |
| 17 | 0x3b4208 | 0x3b420f | 2 |
| 18 | 0x3b4210 | 0x3b4217 | 2 |
| 19 | 0x3b4218 | 0x3b421f | 2 |
| 20 | 0x3b4220 | 0x3b4227 | 2 |
| 21 | 0x3b4228 | 0x3b422f | 2 |
| 22 | 0x3b4230 | 0x3b4237 | 2 |
| 23 | 0x3b4238 | 0x3b423f | 2 |
| 24 | 0x3b4240 | 0x3b4247 | 2 |
| 25 | 0x3b4248 | 0x3b424f | 2 |
| 26 | 0x3b4250 | 0x3b4257 | 2 |
| 27 | 0x3b4258 | 0x3b425f | 2 |
| 28 | 0x3b4260 | 0x3b4267 | 2 |
| 29 | 0x3b4268 | 0x3b426f | 2 |
| 30 | 0x3b4270 | 0x3b4277 | 2 |
| 31 | 0x3b4278 | 0x3b427b | 1 |
| 32 | 0x3b427c | 0x3b428b | 4 |
| 33 | 0x3b428c | 0x3b42a7 | 7 |
| 34 | 0x3b42a8 | 0x3b42af | 2 |
| 35 | 0x3b42b0 | 0x3b42c3 | 5 |
| 36 | 0x3b42c4 | 0x3b42cf | 3 |
| 37 | 0x3b42d0 | 0x3b42d7 | 2 |
| 38 | 0x3b42d8 | 0x3b42df | 2 |
| 39 | 0x3b42e0 | 0x3b42e7 | 2 |
| 40 | 0x3b42e8 | 0x3b42ef | 2 |
| 41 | 0x3b42f0 | 0x3b42f7 | 2 |
| 42 | 0x3b42f8 | 0x3b42ff | 2 |
| 43 | 0x3b4300 | 0x3b4307 | 2 |
| 44 | 0x3b4308 | 0x3b430f | 2 |
| 45 | 0x3b4310 | 0x3b4317 | 2 |
| 46 | 0x3b4318 | 0x3b431f | 2 |
| 47 | 0x3b4320 | 0x3b4327 | 2 |
| 48 | 0x3b4328 | 0x3b432f | 2 |
| 49 | 0x3b4330 | 0x3b4337 | 2 |
| 50 | 0x3b4338 | 0x3b433f | 2 |
| 51 | 0x3b4340 | 0x3b4347 | 2 |
| 52 | 0x3b4348 | 0x3b434f | 2 |
| 53 | 0x3b4350 | 0x3b4357 | 2 |
| 54 | 0x3b4358 | 0x3b435f | 2 |
| 55 | 0x3b4360 | 0x3b4367 | 2 |
| 56 | 0x3b4368 | 0x3b436f | 2 |
| 57 | 0x3b4370 | 0x3b4377 | 2 |
| 58 | 0x3b4378 | 0x3b437f | 2 |
| 59 | 0x3b4380 | 0x3b4387 | 2 |
| 60 | 0x3b4388 | 0x3b438f | 2 |
| 61 | 0x3b4390 | 0x3b4397 | 2 |
| 62 | 0x3b4398 | 0x3b439b | 1 |
| 63 | 0x3b439c | 0x3b43b7 | 7 |
| 64 | 0x3b43b8 | 0x3b43bf | 2 |
| 65 | 0x3b43c0 | 0x3b43cb | 3 |
| 66 | 0x3b43cc | 0x3b43db | 4 |
| 67 | 0x3b43dc | 0x3b43eb | 4 |
| 68 | 0x3b43ec | 0x3b43fb | 4 |
| 69 | 0x3b43fc | 0x3b440f | 5 |
| 70 | 0x3b4410 | 0x3b4423 | 5 |
| 71 | 0x3b4424 | 0x3b442b | 2 |
| 72 | 0x3b442c | 0x3b4433 | 2 |
| 73 | 0x3b4434 | 0x3b4447 | 5 |
| 74 | 0x3b4448 | 0x3b4453 | 3 |
| 75 | 0x3b4454 | 0x3b446b | 6 |
| 76 | 0x3b446c | 0x3b447f | 5 |
| 77 | 0x3b4480 | 0x3b4487 | 2 |
| 78 | 0x3b4488 | 0x3b44bb | 13 |
| 79 | 0x3b44bc | 0x3b44c7 | 3 |
| 80 | 0x3b44c8 | 0x3b44cf | 2 |
| 81 | 0x3b44d0 | 0x3b44db | 3 |
| 82 | 0x3b44dc | 0x3b44df | 1 |
| 83 | 0x3b44e0 | 0x3b44ff | 8 |
| 84 | 0x3b4500 | 0x3b4507 | 2 |
| 85 | 0x3b4508 | 0x3b4513 | 3 |
| 86 | 0x3b4514 | 0x3b4517 | 1 |
| 87 | 0x3b4518 | 0x3b4527 | 4 |
| 88 | 0x3b4528 | 0x3b4537 | 4 |
| 89 | 0x3b4538 | 0x3b454b | 5 |
| 90 | 0x3b454c | 0x3b4563 | 6 |
| 91 | 0x3b4564 | 0x3b4577 | 5 |
| 92 | 0x3b4578 | 0x3b457b | 1 |
| 93 | 0x3b457c | 0x3b45af | 13 |
| 94 | 0x3b45b0 | 0x3b45b7 | 2 |
| 95 | 0x3b45b8 | 0x3b45c3 | 3 |
| 96 | 0x3b45c4 | 0x3b45d7 | 5 |
| 97 | 0x3b45d8 | 0x3b45df | 2 |
| 98 | 0x3b45e0 | 0x3b45ef | 4 |
| 99 | 0x3b45f0 | 0x3b45f7 | 2 |
| 100 | 0x3b45f8 | 0x3b4603 | 3 |
| 101 | 0x3b4604 | 0x3b460b | 2 |
| 102 | 0x3b460c | 0x3b4627 | 7 |
| 103 | 0x3b4628 | 0x3b462f | 2 |
| 104 | 0x3b4630 | 0x3b463f | 4 |
| 105 | 0x3b4640 | 0x3b4657 | 6 |
| 106 | 0x3b4658 | 0x3b4663 | 3 |
| 107 | 0x3b4664 | 0x3b4667 | 1 |
| 108 | 0x3b4668 | 0x3b466f | 2 |
| 109 | 0x3b4670 | 0x3b4697 | 10 |
| 110 | 0x3b4698 | 0x3b469f | 2 |
| 111 | 0x3b46a0 | 0x3b46a3 | 1 |
| 112 | 0x3b46a4 | 0x3b46a7 | 1 |
| 113 | 0x3b46a8 | 0x3b46bb | 5 |
| 114 | 0x3b46bc | 0x3b46bf | 1 |
| 115 | 0x3b46c0 | 0x3b46c3 | 1 |
| 116 | 0x3b46c4 | 0x3b46e3 | 8 |
| 117 | 0x3b46e4 | 0x3b46eb | 2 |
| 118 | 0x3b46ec | 0x3b4703 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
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
| 17 | 18 |
| 17 | 19 |
| 19 | 20 |
| 19 | 21 |
| 21 | 22 |
| 21 | 23 |
| 23 | 24 |
| 23 | 25 |
| 25 | 26 |
| 25 | 27 |
| 27 | 28 |
| 27 | 29 |
| 29 | 30 |
| 29 | 31 |
| 31 | 32 |
| 32 | 33 |
| 31 | 34 |
| 4 | 37 |
| 4 | 38 |
| 41 | 42 |
| 42 | 43 |
| 43 | 44 |
| 44 | 45 |
| 45 | 46 |
| 46 | 47 |
| 47 | 48 |
| 48 | 49 |
| 49 | 50 |
| 50 | 51 |
| 51 | 52 |
| 52 | 53 |
| 53 | 54 |
| 53 | 58 |
| 52 | 59 |
| 51 | 60 |
| 50 | 61 |
| 49 | 62 |
| 48 | 63 |
| 47 | 64 |
| 46 | 65 |
| 45 | 66 |
| 44 | 67 |
| 43 | 68 |
| 42 | 69 |
| 41 | 70 |
| 41 | 71 |
| 40 | 74 |
| 77 | 78 |
| 79 | 81 |
| 81 | 82 |
| 82 | 83 |
| 81 | 84 |
| 84 | 85 |
| 85 | 86 |
| 85 | 87 |
| 87 | 88 |
| 88 | 89 |
| 90 | 91 |
| 92 | 93 |
| 93 | 94 |
| 93 | 95 |
| 95 | 96 |
| 95 | 97 |
| 97 | 98 |
| 95 | 99 |
| 93 | 100 |
| 100 | 101 |
| 101 | 102 |
| 100 | 103 |
| 103 | 104 |
| 104 | 105 |
| 105 | 106 |
| 106 | 107 |
| 107 | 108 |
| 105 | 109 |
| 92 | 110 |
| 112 | 113 |
| 113 | 114 |
| 114 | 115 |
| 115 | 116 |
| 112 | 117 |
| 117 | 118 |
| 117 | 119 |
| 119 | 120 |
| 119 | 121 |
| 123 | 124 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | b | uIntf * |
| parameter | n | typedef uInt uint |
| parameter | s | typedef uInt uint |
| parameter | d | uIntf * |
| parameter | e | uIntf * |
| parameter | t | inflate_huft * * |
| parameter | m | uIntf * |
| parameter | hp | inflate_huft * |
| parameter | hn | uInt * |
| parameter | v | uIntf * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (register, 0x4028, 8) |
| global_write | addr: (register, 0x4030, 8) |
| global_write | addr: (register, 0x4030, 8) |
| global_write | addr: (register, 0x4030, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (register, 0x4088, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (stack, 0x0, 8) |
| global_write | addr: (register, 0x4028, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0x22800, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100006a8, 8) |
| global_write | addr: (unique, 0x1000046e, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (register, 0x4030, 8) |

## Call Graph

```mermaid
flowchart LR
    huft_build["huft_build"]
    inflate_trees_dynamic_caller["inflate_trees_dynamic"]
    inflate_trees_dynamic_caller --> huft_build
    inflate_trees_bits_caller["inflate_trees_bits"]
    inflate_trees_bits_caller --> huft_build
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `inflate_trees_dynamic` | `—` | `0x3b4704` |
| `inflate_trees_bits` | `—` | `0x3b4040` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86ab10` | — | — | INDIRECTION | No | Yes |
| `0x897700` | — | — | DATA | No | Yes |
| `0x3b40b8` | inflate_trees_bits | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b479c` | inflate_trees_dynamic | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b47ec` | inflate_trees_dynamic | — | UNCONDITIONAL_CALL | Yes | Yes |
