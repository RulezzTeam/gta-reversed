/*
 * Decompiled function
 * Entry address: 0x7732ad
 * Signature: undefined FUN_007732ad(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007732ad @ 0x7732ad | (global)
 * CALLEE: __ftol @ 0x824f34 | (global)
 * CALLEE: FUN_00784bf1 @ 0x784bf1 | (global)
 * CALLEE: FUN_007855b1 @ 0x7855b1 | (global)
 * CALLEE: FUN_00824e54 @ 0x824e54 | (global)
 * CALLEE: FUN_008219f0 @ 0x8219f0 | (global)
 * CALLEE: ? @ (const, 0x69, 4) | (global)
 * CALLEE: FUN_00822380 @ 0x822380 | (global)
 * CALLEE: FUN_00821e70 @ 0x821e70 | (global)
 * CALLEE: ? @ (const, 0x63, 4) | (global)
 * CALLEE: FUN_007855c3 @ 0x7855c3 | (global)
 * CALLEE: ? @ (const, 0x66, 4) | (global)
 * CALLEE: FUN_007855d5 @ 0x7855d5 | (global)
 * CALLEE: FUN_007855f9 @ 0x7855f9 | (global)
 * CALLEE: FUN_00822130 @ 0x822130 | (global)
 * TYPE: uint | uint
 * TYPE: double | double
 * TYPE: undefined4 | undefined4
 * TYPE: int * | int
 * TYPE: float10 | float10
 */

int FUN_007732ad(uint param_1,double *param_2)

{
  double dVar1;
  int *piVar2;
  uint *puVar3;
  int iVar4;
  int iVar5;
  int in_ECX;
  int *piVar6;
  undefined4 *puVar7;
  uint uVar8;
  uint uVar9;
  float10 fVar10;
  double dStack_40;
  double dStack_38;
  undefined1 auStack_30 [8];
  double dStack_28;
  double dStack_20;
  double dStack_18;
  int *piStack_10;
  undefined4 uStack_c;
  uint uStack_8;
  
  iVar4 = *(int *)(in_ECX + 8);
  piVar6 = *(int **)(*(int *)(iVar4 + 0x14) + param_1 * 4);
  piStack_10 = piVar6;
  if (piVar6[1] != -1) {
    iVar4 = FUN_007732ad(piVar6[1],&dStack_28);
    if (iVar4 < 0) {
      return iVar4;
    }
    iVar5 = __ftol();
    iVar4 = piVar6[2];
    uStack_8 = FUN_00784bf1();
    param_1 = 0;
    if (uStack_8 == 0) {
      return -0x7fffbffb;
    }
    puVar7 = *(undefined4 **)(*(int *)(in_ECX + 8) + 0x14);
    while ((((piVar2 = (int *)*puVar7, *piVar6 != *piVar2 || (piVar2[1] != -1)) ||
            (iVar5 + iVar4 != piVar2[2])) || (piVar6[3] != piVar2[3]))) {
      param_1 = param_1 + 1;
      puVar7 = puVar7 + 1;
      if (uStack_8 <= param_1) {
        return -0x7fffbffb;
      }
    }
    iVar4 = FUN_007732ad(param_1,&dStack_18);
    if (iVar4 < 0) {
      return iVar4;
    }
    goto LAB_0077381d;
  }
  uVar8 = *(uint *)(*(int *)(*(int *)(iVar4 + 0x10) + *piVar6 * 4) + 4);
  if (((char)uVar8 < '\0') || ((*(byte *)(piVar6 + 6) & 0x80) != 0)) {
    fVar10 = (float10)*(double *)(piVar6 + 4);
  }
  else {
    if (((uVar8 & 2) == 0) || (piVar6[0xb] == -1)) {
      return -0x7fffbffb;
    }
    puVar3 = *(uint **)(*(int *)(iVar4 + 0x18) + piVar6[0xb] * 4);
    uVar8 = puVar3[3];
    uVar9 = 0;
    if (uVar8 != 0) {
      piVar6 = (int *)puVar3[4];
      do {
        if (param_1 == *piVar6) break;
        uVar9 = uVar9 + 1;
        piVar6 = piVar6 + 1;
      } while (uVar9 < uVar8);
    }
    if (uVar9 == uVar8) {
      return -0x7fffbffb;
    }
    iVar4 = FUN_007855b1();
    if (iVar4 == 0) {
      iVar4 = FUN_007855c3();
      if (iVar4 == 0) {
        iVar4 = FUN_007855d5();
        if (iVar4 == 0) {
          iVar4 = FUN_007855f9();
          if (iVar4 == 0) {
            return -0x7fffbffb;
          }
          uStack_8 = *puVar3 & 0xffffff;
          uVar8 = *puVar3 & 0xff000000;
          if (uVar8 == 0x30000000) {
            param_1 = 0;
            dStack_18 = 0.0;
            if (uStack_8 != 0) {
              iVar4 = uStack_8 << 2;
              do {
                iVar5 = FUN_007732ad(*(undefined4 *)(puVar3[2] + param_1 * 4),&dStack_40);
                if (iVar5 < 0) {
                  return iVar5;
                }
                iVar5 = FUN_007732ad(*(undefined4 *)(iVar4 + puVar3[2]),&dStack_38);
                if (iVar5 < 0) {
                  return iVar5;
                }
                param_1 = param_1 + 1;
                iVar4 = iVar4 + 4;
                dStack_18 = dStack_38 * dStack_40 + dStack_18;
              } while (param_1 < uStack_8);
            }
            goto LAB_0077381d;
          }
          if (uVar8 != 0x33000000) {
            return -0x7fffbffb;
          }
          dStack_18 = 0.0;
          if (uVar9 != 0) {
            if (uVar9 == 1) {
              iVar4 = FUN_007732ad(*(undefined4 *)puVar3[2],&dStack_20);
              if (iVar4 < 0) {
                return iVar4;
              }
              if (dStack_20 <= 0.0) goto LAB_0077381d;
              goto LAB_007737b6;
            }
            if (uVar9 == 2) {
              iVar4 = FUN_007732ad(*(undefined4 *)puVar3[2],&dStack_20);
              if (iVar4 < 0) {
                return iVar4;
              }
              if (dStack_20 <= 0.0) goto LAB_0077381d;
              iVar4 = FUN_007732ad(*(undefined4 *)(puVar3[2] + 4),&dStack_28);
              if (iVar4 < 0) {
                return iVar4;
              }
              if (dStack_28 <= 0.0) goto LAB_0077381d;
              iVar4 = FUN_007732ad(*(undefined4 *)(puVar3[2] + 0xc),auStack_30);
              if (iVar4 < 0) {
                return iVar4;
              }
LAB_00773784:
              fVar10 = (float10)FUN_00822130();
              goto LAB_0077381a;
            }
            if (uVar9 != 3) goto LAB_0077381d;
          }
          goto LAB_007735d7;
        }
        iVar4 = FUN_007732ad(*(undefined4 *)(puVar3[2] + uVar9 * 4),&dStack_28);
        if (iVar4 < 0) {
          return iVar4;
        }
        iVar4 = FUN_007732ad(*(undefined4 *)(puVar3[2] + (puVar3[3] + uVar9) * 4),&dStack_20);
        if (iVar4 < 0) {
          return iVar4;
        }
        iVar4 = FUN_007732ad(*(undefined4 *)(puVar3[2] + (uVar9 + puVar3[3] * 2) * 4),&uStack_c);
        if (iVar4 < 0) {
          return iVar4;
        }
        if ((*puVar3 & 0xff000000) != 0x50000000) {
          return -0x7fffbffb;
        }
        if (0.0 <= dStack_28) goto LAB_007737b6;
LAB_007736a9:
        fVar10 = (float10)(double)CONCAT44(uStack_8,uStack_c);
      }
      else {
        iVar4 = FUN_007732ad(*(undefined4 *)(puVar3[2] + uVar9 * 4),&uStack_c);
        if (iVar4 < 0) {
          return iVar4;
        }
        iVar4 = FUN_007732ad(*(undefined4 *)(puVar3[2] + (puVar3[3] + uVar9) * 4),&dStack_20);
        if (iVar4 < 0) {
          return iVar4;
        }
        uVar8 = *puVar3 & 0xff000000;
        if (uVar8 == 0x20000000) {
          if ((double)CONCAT44(uStack_8,uStack_c) < dStack_20) goto LAB_007736a9;
LAB_007737b6:
          fVar10 = (float10)dStack_20;
        }
        else {
          if (uVar8 == 0x21000000) {
            if ((double)CONCAT44(uStack_8,uStack_c) <= dStack_20) goto LAB_007737b6;
            goto LAB_007736a9;
          }
          if (uVar8 == 0x22000000) {
            if (dStack_20 <= (double)CONCAT44(uStack_8,uStack_c)) {
LAB_007735eb:
              fVar10 = (float10)0;
              goto LAB_0077381a;
            }
          }
          else {
            if (uVar8 != 0x23000000) {
              if (uVar8 == 0x24000000) {
                fVar10 = (float10)dStack_20 + (float10)(double)CONCAT44(uStack_8,uStack_c);
              }
              else {
                if (uVar8 != 0x25000000) {
                  if (uVar8 != 0x26000000) {
                    return -0x7fffbffb;
                  }
                  dVar1 = (double)CONCAT44(uStack_8,uStack_c);
                  fVar10 = (float10)dStack_20;
                  goto LAB_007735ad;
                }
                fVar10 = (float10)dStack_20 * (float10)(double)CONCAT44(uStack_8,uStack_c);
              }
              goto LAB_0077381a;
            }
            if ((double)CONCAT44(uStack_8,uStack_c) < dStack_20) goto LAB_007735eb;
          }
LAB_007735d7:
          fVar10 = (float10)1;
        }
      }
    }
    else {
      iVar4 = FUN_007732ad(*(undefined4 *)(puVar3[2] + uVar9 * 4),&uStack_c);
      if (iVar4 < 0) {
        return iVar4;
      }
      uVar8 = *puVar3 & 0xff000000;
      if (uVar8 < 0x17000001) {
        if (uVar8 == 0x17000000) {
          fVar10 = (float10)fsin((float10)(double)CONCAT44(uStack_8,uStack_c));
        }
        else {
          if (uVar8 == 0x10000000) goto LAB_007736a9;
          if (uVar8 == 0x11000000) {
            fVar10 = -(float10)(double)CONCAT44(uStack_8,uStack_c);
          }
          else if (uVar8 == 0x12000000) {
            fVar10 = (float10)1 / (float10)(double)CONCAT44(uStack_8,uStack_c);
          }
          else if (uVar8 == 0x13000000) {
            iVar4 = FUN_00824e54(CONCAT44(uStack_8,uStack_c));
            if (iVar4 == 0) goto LAB_007735eb;
            fVar10 = (float10)FUN_008219f0(CONCAT44(uStack_8,uStack_c));
            fVar10 = (float10)(double)CONCAT44(uStack_8,uStack_c) - fVar10;
          }
          else {
            if (uVar8 == 0x14000000) goto LAB_00773784;
            if (uVar8 == 0x15000000) {
              fVar10 = ((float10)0.6931471805599453 * (float10)(double)CONCAT44(uStack_8,uStack_c))
                       / ((float10)0.6931471805599453 * (float10)2.0);
            }
            else {
              if (uVar8 != 0x16000000) {
                return -0x7fffbffb;
              }
              fVar10 = SQRT((float10)(double)CONCAT44(uStack_8,uStack_c));
            }
          }
        }
      }
      else if (uVar8 == 0x18000000) {
        fVar10 = (float10)fcos((float10)(double)CONCAT44(uStack_8,uStack_c));
      }
      else if (uVar8 == 0x19000000) {
        fVar10 = (float10)FUN_00821e70();
      }
      else if (uVar8 == 0x1a000000) {
        fVar10 = (float10)FUN_00822380();
      }
      else {
        if (uVar8 != 0x1b000000) {
          if ((uVar8 != 0x1c000000) && (uVar8 != 0x1d000000)) {
            return -0x7fffbffb;
          }
          goto LAB_007735eb;
        }
        dVar1 = (double)CONCAT44(uStack_8,uStack_c);
        fVar10 = (float10)1;
LAB_007735ad:
        fVar10 = (float10)fpatan((float10)dVar1,fVar10);
      }
    }
  }
LAB_0077381a:
  dStack_18 = (double)fVar10;
LAB_0077381d:
  *(byte *)(piStack_10 + 6) = *(byte *)(piStack_10 + 6) | 0x80;
  *(double *)(piStack_10 + 4) = dStack_18;
  if (param_2 != (double *)0x0) {
    *param_2 = dStack_18;
  }
  return 0;
}

