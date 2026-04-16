/*
 * Decompiled function
 * Entry address: 0x78cd38
 * Signature: undefined FUN_0078cd38(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007899a1 @ 0x7899a1 | (global)
 * CALLEE: FUN_00822130 @ 0x822130 | (global)
 * CALLEE: FUN_00824e54 @ 0x824e54 | (global)
 * CALLEE: FUN_008219f0 @ 0x8219f0 | (global)
 * CALLEE: ? @ (const, 0x69, 4) | (global)
 * CALLEE: ? @ (const, 0x66, 4) | (global)
 * CALLEE: FUN_00822380 @ 0x822380 | (global)
 * CALLEE: FUN_00821e70 @ 0x821e70 | (global)
 * CALLEE: ? @ (const, 0x63, 4) | (global)
 * CALLEE: FUN_00784f26 @ 0x784f26 | (global)
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: float10 | float10
 */

/* WARNING: Removing unreachable block (ram,0x0078d147) */
/* WARNING: Removing unreachable block (ram,0x0078d14f) */

undefined4 FUN_0078cd38(uint *param_1,uint param_2,int param_3)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  int iVar6;
  uint *puVar7;
  int *piVar8;
  int iVar9;
  int in_ECX;
  int *piVar10;
  uint uVar11;
  uint uVar12;
  float10 fVar13;
  
  iVar6 = *(int *)(in_ECX + 0x14);
  iVar9 = *(int *)(*(int *)(iVar6 + param_3 * 4) + 0x1c);
  piVar1 = *(int **)(iVar6 + param_2 * 4);
  piVar8 = *(int **)(iVar6 + iVar9 * 4);
  if ((*(byte *)(*(int *)(*(int *)(in_ECX + 0x10) + *piVar1 * 4) + 4) & 1) == 0) {
    return 0;
  }
  uVar2 = piVar8[6];
  uVar3 = piVar1[6];
  uVar11 = uVar3 & 0x40;
  uVar12 = *param_1 & 0xff000000;
  if (uVar12 == 0x10000000) {
    piVar1[6] = uVar3 | uVar2 & 0x1f;
    goto LAB_0078d3ec;
  }
  uVar5 = uVar2 & 0x60 | uVar3;
  piVar1[6] = uVar5;
  if (((uVar3 & 0xe000000) == 0) &&
     ((((uVar12 == 0x11000000 || (uVar12 == 0x12000000)) || (uVar12 == 0x13000000)) ||
      ((uVar12 == 0x1c000000 || (uVar12 == 0x1d000000)))))) {
    piVar1[6] = piVar8[6] & 0xe000000U | uVar5;
  }
  uVar3 = 4;
  if (uVar12 == 0x11000000) {
    piVar1[6] = piVar1[6] | (uVar2 & 0x1f) >> 1 & 4 | (uVar2 & 4) << 1 | uVar2 & 0x13;
LAB_0078ce73:
    uVar3 = *(uint *)(*(int *)(*(int *)(in_ECX + 0x10) + *piVar8 * 4) + 4);
    if ((-1 < (char)uVar3) || (piVar8[1] != -1)) {
      if ((uVar2 & 1) != 0) {
        if (uVar12 == 0x13000000) goto LAB_0078d157;
        if (uVar12 == 0x16000000) goto LAB_0078d3ec;
      }
      if (((uVar2 & 2) != 0) && (uVar12 == 0x13000000)) goto LAB_0078d157;
      if ((uVar2 & 8) != 0) {
        if (uVar12 == 0x15000000) {
          if (uVar11 != 0) {
            return 0;
          }
          if ((uVar2 & 4) != 0) {
            return 0;
          }
          FUN_007899a1();
          return 0;
        }
        if (uVar12 == 0x16000000) {
          if (uVar11 != 0) {
            return 0;
          }
          goto LAB_0078ce3b;
        }
      }
      if (uVar11 != 0) {
        return 0;
      }
      if ((uVar3 & 2) == 0) {
        return 0;
      }
      if (((((uVar12 != 0x11000000) ||
            (puVar7 = *(uint **)(*(int *)(in_ECX + 0x18) + piVar8[0xb] * 4),
            (*puVar7 & 0xff000000) != 0x11000000)) &&
           ((uVar12 != 0x12000000 ||
            (puVar7 = *(uint **)(*(int *)(in_ECX + 0x18) + piVar8[0xb] * 4),
            (*puVar7 & 0xff000000) != 0x12000000)))) &&
          ((uVar12 != 0x14000000 ||
           (puVar7 = *(uint **)(*(int *)(in_ECX + 0x18) + piVar8[0xb] * 4),
           (*puVar7 & 0xff000000) != 0x15000000)))) &&
         ((uVar12 != 0x15000000 ||
          (puVar7 = *(uint **)(*(int *)(in_ECX + 0x18) + piVar8[0xb] * 4),
          (*puVar7 & 0xff000000) != 0x14000000)))) {
LAB_0078d24e:
        if ((uVar12 == 0x16000000) &&
           (puVar7 = *(uint **)(*(int *)(in_ECX + 0x18) + piVar8[0xb] * 4),
           (*puVar7 & 0xff000000) == 0x25000000)) {
          param_1 = (uint *)0x0;
          if (puVar7[3] != 0) {
            param_2 = puVar7[3] << 2;
            do {
              if (((*(int *)(puVar7[4] + (int)param_1 * 4) == iVar9) &&
                  (iVar6 = *(int *)(puVar7[2] + (int)param_1 * 4),
                  iVar6 == *(int *)(puVar7[2] + param_2))) &&
                 ((*(byte *)(*(int *)(*(int *)(in_ECX + 0x14) + iVar6 * 4) + 0x18) & 4) != 0)) {
                piVar1[7] = *(int *)(*(int *)(*(int *)(in_ECX + 0x14) +
                                             *(int *)(puVar7[2] + (int)param_1 * 4) * 4) + 0x1c);
                return 0;
              }
              param_1 = (uint *)((int)param_1 + 1);
              param_2 = param_2 + 4;
            } while (param_1 < puVar7[3]);
          }
        }
        if (uVar12 != 0x14000000) {
          return 0;
        }
        puVar7 = *(uint **)(*(int *)(in_ECX + 0x18) + piVar8[0xb] * 4);
        if ((*puVar7 & 0xff000000) != 0x25000000) {
          return 0;
        }
        param_1 = (uint *)0x0;
        if (puVar7[3] != 0) {
          piVar8 = (int *)puVar7[4];
          do {
            if (*piVar8 == iVar9) break;
            param_1 = (uint *)((int)param_1 + 1);
            piVar8 = piVar8 + 1;
          } while (param_1 < puVar7[3]);
        }
        param_2 = 0;
        iVar6 = (int)param_1 * 4;
        piVar8 = (int *)(puVar7[2] + iVar6);
        do {
          piVar10 = *(int **)(*(int *)(in_ECX + 0x14) + *piVar8 * 4);
          if (((*(byte *)(*(int *)(*(int *)(in_ECX + 0x10) + *piVar10 * 4) + 4) & 2) != 0) &&
             (puVar4 = *(uint **)(*(int *)(in_ECX + 0x18) + piVar10[0xb] * 4),
             (*puVar4 & 0xff000000) == 0x15000000)) {
            param_1 = (uint *)0x0;
            if (puVar4[3] != 0) {
              do {
                if (*(int *)(iVar6 + puVar4[4]) == *piVar8) break;
                param_1 = (uint *)((int)param_1 + 1);
              } while (param_1 < puVar4[3]);
            }
            uVar2 = *(uint *)(*(int *)(*(int *)(in_ECX + 0x14) +
                                      *(int *)(puVar4[2] + (int)param_1 * 4) * 4) + 0x18);
            if (((uVar2 & 4) != 0) && ((uVar2 & 8) != 0)) goto LAB_0078d3d9;
          }
          param_2 = param_2 + 1;
          piVar8 = piVar8 + puVar7[3];
          if (1 < param_2) {
            return 0;
          }
        } while( true );
      }
      param_1 = (uint *)0x0;
      if (puVar7[3] != 0) {
        piVar10 = (int *)puVar7[4];
        do {
          if (*piVar10 == iVar9) break;
          param_1 = (uint *)((int)param_1 + 1);
          piVar10 = piVar10 + 1;
        } while (param_1 < puVar7[3]);
      }
      if (puVar7[3] <= param_1) goto LAB_0078d24e;
      iVar9 = *(int *)(*(int *)(*(int *)(in_ECX + 0x14) + *(int *)(puVar7[2] + (int)param_1 * 4) * 4
                               ) + 0x1c);
      goto LAB_0078d3ec;
    }
    if (uVar12 < 0x17000001) {
      if (uVar12 == 0x17000000) {
        fVar13 = (float10)fsin((float10)*(double *)(piVar8 + 4));
      }
      else if (uVar12 == 0x11000000) {
        fVar13 = -(float10)*(double *)(piVar8 + 4);
      }
      else if (uVar12 == 0x12000000) {
        if ((uVar11 == 0) && (*(double *)(piVar8 + 4) == 0.0)) {
LAB_0078d157:
          fVar13 = (float10)0;
        }
        else {
          fVar13 = (float10)1 / (float10)*(double *)(piVar8 + 4);
        }
      }
      else if (uVar12 == 0x13000000) {
        iVar6 = FUN_00824e54(*(undefined8 *)(piVar8 + 4));
        if (iVar6 == 0) goto LAB_0078d157;
        fVar13 = (float10)FUN_008219f0(*(undefined8 *)(piVar8 + 4));
        fVar13 = (float10)*(double *)(piVar8 + 4) - fVar13;
      }
      else if (uVar12 == 0x14000000) {
        fVar13 = (float10)FUN_00822130();
      }
      else if (uVar12 == 0x15000000) {
        if ((uVar11 == 0) && (*(double *)(piVar8 + 4) == 0.0)) {
          return 0;
        }
        if (*(double *)(piVar8 + 4) < 0.0) goto LAB_0078d090;
        fVar13 = ((float10)0.6931471805599453 * (float10)*(double *)(piVar8 + 4)) /
                 ((float10)0.6931471805599453 * (float10)2.0);
      }
      else {
        if (uVar12 != 0x16000000) {
          return 0;
        }
        if ((uVar11 == 0) && (*(double *)(piVar8 + 4) < 0.0)) {
LAB_0078d090:
          FUN_007899a1();
          goto LAB_0078d157;
        }
        fVar13 = SQRT((float10)*(double *)(piVar8 + 4));
      }
    }
    else if (uVar12 == 0x18000000) {
      fVar13 = (float10)fcos((float10)*(double *)(piVar8 + 4));
    }
    else if (uVar12 == 0x19000000) {
      if ((uVar11 == 0) && ((*(double *)(piVar8 + 4) < -1.0 || (1.0 < *(double *)(piVar8 + 4)))))
      goto LAB_0078d090;
      fVar13 = (float10)FUN_00821e70();
    }
    else if (uVar12 == 0x1a000000) {
      if ((uVar11 == 0) && ((*(double *)(piVar8 + 4) < -1.0 || (1.0 < *(double *)(piVar8 + 4)))))
      goto LAB_0078d090;
      fVar13 = (float10)FUN_00822380();
    }
    else {
      if (uVar12 != 0x1b000000) {
        if ((uVar12 != 0x1c000000) && (uVar12 != 0x1d000000)) {
          return 0;
        }
        goto LAB_0078d157;
      }
      fVar13 = (float10)fpatan((float10)*(double *)(piVar8 + 4),(float10)1);
    }
  }
  else {
    if (uVar12 != 0x12000000) {
      uVar5 = 4;
      if (((uVar12 == 0x13000000) || (uVar5 = uVar3, uVar12 == 0x14000000)) ||
         (uVar12 == 0x16000000)) goto LAB_0078ce1b;
      goto LAB_0078ce73;
    }
    if (((uVar2 & 4) == 0) || ((uVar2 & 8) == 0)) {
      uVar5 = uVar2 & 0xc;
LAB_0078ce1b:
      piVar1[6] = piVar1[6] | uVar5;
      goto LAB_0078ce73;
    }
    uVar5 = uVar3;
    if (uVar11 != 0) goto LAB_0078ce1b;
LAB_0078ce3b:
    FUN_007899a1();
LAB_0078d3d9:
    fVar13 = (float10)0;
  }
  iVar9 = FUN_00784f26(*(undefined4 *)(in_ECX + 0x50),0,0,(double)fVar13);
LAB_0078d3ec:
  piVar1[7] = iVar9;
  return 0;
}

