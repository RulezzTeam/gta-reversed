/*
 * Decompiled function
 * Entry address: 0x7b0d9c
 * Signature: undefined FUN_007b0d9c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007aea96 @ 0x7aea96 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_007857c5 @ 0x7857c5 | (global)
 * TYPE: int * | int
 * TYPE: uint | uint
 * TYPE: undefined4 * | undefined4
 * TYPE: bool | bool
 */

undefined4 FUN_007b0d9c(uint param_1,uint param_2,int *param_3,uint param_4,uint param_5)

{
  uint *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int *in_ECX;
  uint uVar8;
  int *piVar9;
  uint uVar10;
  uint uVar11;
  bool bVar12;
  int aiStack_80 [4];
  int aiStack_70 [4];
  uint auStack_60 [4];
  int aiStack_50 [4];
  int aiStack_40 [4];
  int aiStack_30 [4];
  int *piStack_20;
  uint uStack_1c;
  uint uStack_18;
  int iStack_14;
  int *piStack_10;
  uint *puStack_c;
  uint uStack_8;
  
  if (param_5 == 0) {
    param_5 = in_ECX[0x26];
  }
  iVar5 = param_5;
  puVar1 = *(uint **)(param_5 + 0x10);
  iVar6 = in_ECX[5];
  if (in_ECX[0x18] != **(int **)(iVar6 + *puVar1 * 4)) {
    return 1;
  }
  uStack_1c = *(uint *)in_ECX[0x26];
  uVar8 = ((uint *)in_ECX[0x26])[3];
  uStack_8 = 0;
  if ((uStack_1c & 0xffffff) != uVar8) {
    return 1;
  }
  piStack_10 = (int *)0x0;
  if (uVar8 != 0) {
    uStack_18 = (int)param_3 - (int)puVar1;
    puStack_c = puVar1;
    do {
      piVar7 = *(int **)(iVar6 + *(int *)(((int)param_3 - (int)puVar1) + (int)puStack_c) * 4);
      iStack_14 = *(int *)(in_ECX[4] + *piVar7 * 4);
      if (((in_ECX[0x24] << 0xf < 0) && ((*(byte *)((int)piVar7 + 0x21) & 2) != 0)) &&
         (param_1 == 0x80000)) {
        uStack_8 = 1;
      }
      if (((piVar7[8] & 0xf0000U) != 0) && ((~param_2 & piVar7[8] & 0xf0000) != 0)) {
        if (param_1 != 0x80000) {
          return 1;
        }
        uStack_8 = 1;
      }
      iVar6 = in_ECX[5];
      if ((*(byte *)(*(int *)(iVar6 + *puStack_c * 4) + 0x21) & 0xfe) != 0) {
        if (param_1 != 0x80000) {
          return 1;
        }
        uStack_8 = 1;
      }
      if (((in_ECX[0x24] & 0x10U) != 0) && ((*(byte *)(iStack_14 + 5) & 1) != 0)) {
        if ((uStack_1c & 0xff000000) != 0x11000000) {
          return 1;
        }
        uStack_8 = 1;
      }
      piStack_10 = (int *)((int)piStack_10 + 1);
      puStack_c = puStack_c + 1;
    } while (piStack_10 < *(int **)(in_ECX[0x26] + 0xc));
  }
  param_1 = 0;
  if (*(int *)(param_5 + 0xc) != 0) {
    uStack_1c = (int)param_3 - (int)aiStack_30;
    do {
      bVar12 = uStack_8 == 0;
      puVar2 = *(undefined4 **)(in_ECX[5] + *(int *)(param_1 * 4 + *(int *)(param_5 + 0x10)) * 4);
      puVar3 = *(undefined4 **)(in_ECX[5] + *(int *)((int)(aiStack_30 + param_1) + uStack_1c) * 4);
      aiStack_30[param_1] = puVar2[1];
      iVar6 = puVar2[0xb];
      aiStack_40[param_1] = puVar2[2];
      aiStack_50[param_1] = puVar2[3];
      uVar8 = puVar2[8];
      aiStack_70[param_1] = iVar6;
      iVar6 = puVar2[0x13];
      auStack_60[param_1] = uVar8;
      aiStack_80[param_1] = iVar6;
      if (bVar12) {
        *puVar2 = *puVar3;
        puVar2[1] = puVar3[1];
        puVar2[2] = puVar3[2];
        puVar2[3] = puVar3[3];
        puVar2[0xb] = puVar3[0xb];
        puVar2[0x13] = puVar3[0x13];
        uVar8 = puVar3[8] ^ param_4 | puVar3[8] & ~param_4 | uVar8;
      }
      else {
        uVar8 = uVar8 ^ param_4 | ~param_4 & uVar8;
      }
      param_1 = param_1 + 1;
      puVar2[8] = uVar8;
    } while (param_1 < *(uint *)(param_5 + 0xc));
  }
  uVar8 = 0;
  if (*(int *)(param_5 + 0xc) != 0) {
    do {
      iVar6 = FUN_007aea96(*(undefined4 *)(*(int *)(param_5 + 0x10) + uVar8 * 4));
      if (iVar6 == 1) goto LAB_007b1182;
      uVar8 = uVar8 + 1;
    } while (uVar8 < *(uint *)(param_5 + 0xc));
  }
  puVar2 = (undefined4 *)(param_5 + 0xc);
  param_2 = 0xffffffff;
  param_5 = 0;
  param_1 = 0xffffffff;
  if ((uint *)*puVar2 != (uint *)0x0) {
    uStack_18 = (int)aiStack_30 - (int)param_3;
    iStack_14 = (int)aiStack_40 - (int)param_3;
    uStack_1c = *(int *)(iVar5 + 0x10) - (int)param_3;
    piStack_20 = (int *)((int)aiStack_50 - (int)param_3);
    piVar7 = param_3;
    puStack_c = (uint *)*puVar2;
    do {
      piStack_10 = *(int **)(in_ECX[5] + *(int *)(uStack_1c + (int)piVar7) * 4);
      piVar9 = *(int **)(in_ECX[5] + *piVar7 * 4);
      if ((uint)piStack_10[0xe] < param_2) {
        param_2 = piStack_10[0xe];
      }
      if (param_5 < (uint)piStack_10[0xf]) {
        param_5 = piStack_10[0xf];
      }
      if ((((in_ECX[0x18] == *piVar9) &&
           (*(int *)(((int)aiStack_30 - (int)param_3) + (int)piVar7) == piVar9[1])) &&
          (*(int *)(((int)aiStack_40 - (int)param_3) + (int)piVar7) == piVar9[2])) &&
         (*(int *)(((int)aiStack_50 - (int)param_3) + (int)piVar7) == piVar9[3])) {
        piVar9 = piStack_10;
      }
      if ((uint)piVar9[0xd] < param_1) {
        param_1 = piVar9[0xd];
      }
      piVar7 = piVar7 + 1;
      puStack_c = (uint *)((int)puStack_c + -1);
    } while (puStack_c != (uint *)0x0);
    if ((param_1 < param_5) && ((*(byte *)((int)in_ECX + 0x93) & 4) == 0)) goto LAB_007b1182;
  }
  if (uStack_8 != 0) {
    *(undefined1 *)(in_ECX[0x26] + 3) = 0x10;
    return 0;
  }
  while (uStack_18 = param_2, param_2 <= param_5) {
    puStack_c = *(uint **)(in_ECX[6] + param_2 * 4);
    if (*puStack_c != 0) {
      uVar8 = puStack_c[2];
      iStack_14 = 0;
      uStack_8 = uVar8 + puStack_c[1] * 4;
      uVar10 = *puStack_c & 0xffffff;
      if (uVar8 < uStack_8) {
        do {
          param_2 = 0;
          param_1 = 0;
          if (uVar10 != 0) {
            do {
              piStack_10 = (int *)0x0;
              if (*(int *)(iVar5 + 0xc) != 0) {
                piVar7 = *(int **)(iVar5 + 0x10);
                do {
                  if (*piVar7 == *(int *)(uVar8 + param_1 * 4)) {
                    param_2 = param_2 + 1;
                    break;
                  }
                  piStack_10 = (int *)((int)piStack_10 + 1);
                  piVar7 = piVar7 + 1;
                  piStack_20 = piVar7;
                } while (piStack_10 < *(int **)(iVar5 + 0xc));
              }
              param_1 = param_1 + 1;
            } while (param_1 < uVar10);
            if (param_2 != 0) {
              if (((param_2 != uVar10) || (uVar11 = *puStack_c & 0xff000000, uVar11 == 0xf7000000))
                 || ((uVar11 == 0xf8000000 || (uVar11 == 0xf9000000)))) goto LAB_007b1182;
              iStack_14 = 1;
            }
          }
          uVar8 = uVar8 + uVar10 * 4;
        } while (uVar8 < uStack_8);
        if ((iStack_14 != 0) && (iVar6 = (**(code **)(*in_ECX + 0x24))(puStack_c,0), iVar6 != 0))
        goto LAB_007b1182;
      }
    }
    param_2 = uStack_18 + 1;
  }
  if (in_ECX[0x3c] == 0) {
    param_1 = 0;
    if (*(int *)(iVar5 + 0xc) != 0) {
      do {
        iVar6 = *(int *)(in_ECX[5] + *(int *)(param_1 * 4 + *(int *)(iVar5 + 0x10)) * 4);
        iVar4 = *(int *)(in_ECX[5] + param_3[param_1] * 4);
        if (*(int *)(iVar4 + 0x24) == -1) {
          *(int *)(iVar6 + 0x24) = param_3[param_1];
        }
        else {
          *(int *)(iVar6 + 0x24) = *(int *)(iVar4 + 0x24);
        }
        uVar8 = *(uint *)(iVar4 + 0x18);
        *(uint *)(iVar6 + 0x18) = uVar8;
        if ((param_4 == 0x80000) && ((uVar8 & 4) != 0)) {
          *(uint *)(iVar6 + 0x18) = uVar8 * -5 | 8;
        }
        FUN_007857c5(iVar4);
        param_1 = param_1 + 1;
      } while (param_1 < *(uint *)(iVar5 + 0xc));
    }
    *(undefined4 *)in_ECX[0x26] = 0;
    return 0;
  }
  in_ECX[0x3c] = 2;
LAB_007b1182:
  uVar8 = 0;
  if (*(int *)(iVar5 + 0xc) != 0) {
    do {
      piVar9 = *(int **)(in_ECX[5] + *(int *)(uVar8 * 4 + *(int *)(iVar5 + 0x10)) * 4);
      *piVar9 = in_ECX[0x18];
      piVar9[1] = aiStack_30[uVar8];
      piVar9[2] = aiStack_40[uVar8];
      piVar9[3] = aiStack_50[uVar8];
      piVar9[8] = auStack_60[uVar8];
      piVar7 = aiStack_70 + uVar8;
      iVar6 = aiStack_80[uVar8];
      uVar8 = uVar8 + 1;
      piVar9[0xb] = *piVar7;
      piVar9[0x13] = iVar6;
    } while (uVar8 < *(uint *)(iVar5 + 0xc));
  }
  return 1;
}

