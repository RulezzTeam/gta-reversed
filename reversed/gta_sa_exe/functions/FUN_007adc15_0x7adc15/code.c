/*
 * Decompiled function
 * Entry address: 0x7adc15
 * Signature: undefined FUN_007adc15(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007ad316 @ 0x7ad316 | (global)
 * CALLEE: FUN_00784bd1 @ 0x784bd1 | (global)
 * CALLEE: operator_new @ 0x82119a | (global)
 * CALLEE: FUN_007851ab @ 0x7851ab | (global)
 * CALLEE: FUN_00785202 @ 0x785202 | (global)
 * CALLEE: FUN_007854e4 @ 0x7854e4 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 * TYPE: void * | void
 * TYPE: bool | bool
 */

int FUN_007adc15(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  int iVar5;
  void *pvVar6;
  int *in_ECX;
  uint uVar7;
  uint uVar8;
  undefined4 *puVar9;
  int *piVar10;
  undefined4 *puVar11;
  int *piVar12;
  undefined4 auStack_140 [16];
  int aiStack_100 [4];
  int aiStack_f0 [4];
  int aiStack_e0 [4];
  int aiStack_d0 [28];
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  int *piStack_50;
  int iStack_4c;
  uint uStack_48;
  int *piStack_44;
  int *piStack_40;
  uint uStack_3c;
  uint uStack_38;
  int *piStack_34;
  int *piStack_30;
  int *piStack_2c;
  int *piStack_28;
  uint uStack_24;
  int *piStack_20;
  int *piStack_1c;
  int *piStack_18;
  int iStack_14;
  int *piStack_10;
  uint uStack_c;
  int iStack_8;
  
  uVar8 = *(uint *)in_ECX[0x26] & 0xffffff;
  iStack_8 = 0;
  uStack_3c = 0;
  uStack_60 = 0;
  uStack_5c = 1;
  uStack_58 = 2;
  uStack_54 = 3;
  uStack_24 = uVar8;
  iVar5 = FUN_007ad316((uint *)in_ECX[0x26],&DAT_008821b8,auStack_140,&uStack_3c,aiStack_100,
                       &uStack_60,uVar8);
  if (iVar5 != 0) {
    return iVar5;
  }
  piStack_34 = aiStack_100;
  piStack_2c = aiStack_f0;
  iStack_14 = 0;
  uStack_c = 0;
LAB_007adc98:
  piStack_28 = aiStack_e0;
  piStack_44 = aiStack_d0;
  uStack_38 = 0;
LAB_007adcad:
  if (uVar8 == 0) goto LAB_007adddb;
  iVar5 = in_ECX[5];
  piStack_20 = piStack_44;
  piStack_30 = piStack_28;
  piStack_10 = piStack_2c;
  piStack_1c = piStack_34;
  uStack_48 = uVar8;
  do {
    piStack_40 = *(int **)(iVar5 + *piStack_20 * 4);
    piStack_50 = *(int **)(iVar5 + *piStack_10 * 4);
    iVar1 = *piStack_30;
    iVar2 = *(int *)(iVar5 + *piStack_1c * 4);
    iStack_4c = *(int *)(in_ECX[4] + *piStack_50 * 4);
    piStack_18 = *(int **)(in_ECX[4] + *piStack_40 * 4);
    if ((((*(int *)(iVar2 + 0x24) == iVar1) ||
         (iVar3 = *(int *)(*(int *)(iVar5 + iVar1 * 4) + 0x24), iVar3 == *piStack_1c)) ||
        ((*(int *)(iVar2 + 0x24) != -1 && (*(int *)(iVar2 + 0x24) == iVar3)))) &&
       (((*(uint *)(iVar2 + 0x20) ^ 0x80000) == *(uint *)(*(int *)(iVar5 + iVar1 * 4) + 0x20) &&
        (*piStack_10 == *piStack_20)))) {
      bVar4 = true;
      iStack_14 = 0;
    }
    else if ((*piStack_1c == iVar1) &&
            (((((piStack_50[9] == *piStack_20 || (piStack_40[9] == *piStack_10)) ||
               ((piStack_50[9] != -1 && (piStack_50[9] == piStack_40[9])))) &&
              ((piStack_50[8] ^ 0x80000U) == piStack_40[8])) ||
             ((((*(byte *)(iStack_4c + 4) & 0x80) != 0 && ((*(byte *)(piStack_18 + 1) & 0x80) != 0))
              && (-*(double *)(piStack_50 + 4) == *(double *)(piStack_40 + 4))))))) {
      bVar4 = true;
      iStack_14 = 1;
    }
    else {
      bVar4 = false;
    }
    piStack_1c = piStack_1c + 1;
    piStack_10 = piStack_10 + 1;
    piStack_30 = piStack_30 + 1;
    piStack_20 = piStack_20 + 1;
    uStack_48 = uStack_48 - 1;
  } while (uStack_48 != 0);
  uVar8 = uStack_24;
  if (!bVar4) goto LAB_007adddb;
  pvVar6 = operator_new(0x38);
  if (pvVar6 == (void *)0x0) {
    iStack_8 = 0;
  }
  else {
    iStack_8 = FUN_007851ab();
  }
  uVar8 = uStack_24;
  if (iStack_8 == 0) {
    return -0x7ff8fff2;
  }
  if (iStack_14 == 0) {
    if (uStack_c == 0) goto LAB_007adf9e;
LAB_007adfd2:
    if (uStack_c == 1) goto LAB_007ade61;
  }
  else {
    if (uStack_c == 1) {
LAB_007adf9e:
      iVar5 = FUN_00785202(uStack_24 & 0xffffff | 0x20000000,uStack_24 * 2,uStack_24,0);
      if (iVar5 < 0) goto LAB_007ade07;
      if (iStack_14 == 0) goto LAB_007adfd2;
    }
    if (uStack_c == 0) {
LAB_007ade61:
      iVar5 = FUN_00785202(uVar8 & 0xffffff | 0x21000000,uVar8 * 2,uVar8,0);
      if (iVar5 < 0) goto LAB_007ade07;
    }
  }
  iVar5 = FUN_007854e4(in_ECX[0x26]);
  iVar1 = iStack_8;
  if (-1 < iVar5) {
    puVar9 = *(undefined4 **)(in_ECX[0x26] + 0x10);
    puVar11 = *(undefined4 **)(iStack_8 + 0x10);
    for (uVar7 = uVar8 & 0x3fffffff; uVar7 != 0; uVar7 = uVar7 - 1) {
      *puVar11 = *puVar9;
      puVar9 = puVar9 + 1;
      puVar11 = puVar11 + 1;
    }
    for (iVar5 = 0; iVar5 != 0; iVar5 = iVar5 + -1) {
      *(undefined1 *)puVar11 = *(undefined1 *)puVar9;
      puVar9 = (undefined4 *)((int)puVar9 + 1);
      puVar11 = (undefined4 *)((int)puVar11 + 1);
    }
    piStack_18 = (int *)(uStack_c * 0x10);
    piVar10 = aiStack_100 + uStack_c * 4;
    piVar12 = *(int **)(iStack_8 + 8);
    for (uVar7 = uVar8 & 0x3fffffff; uVar7 != 0; uVar7 = uVar7 - 1) {
      *piVar12 = *piVar10;
      piVar10 = piVar10 + 1;
      piVar12 = piVar12 + 1;
    }
    for (iVar5 = 0; iVar5 != 0; iVar5 = iVar5 + -1) {
      *(char *)piVar12 = (char)*piVar10;
      piVar10 = (int *)((int)piVar10 + 1);
      piVar12 = (int *)((int)piVar12 + 1);
    }
    piVar10 = aiStack_f0 + uStack_c * -4;
    piVar12 = (int *)(*(int *)(iStack_8 + 8) + uVar8 * 4);
    for (uVar7 = uVar8 & 0x3fffffff; uVar7 != 0; uVar7 = uVar7 - 1) {
      *piVar12 = *piVar10;
      piVar10 = piVar10 + 1;
      piVar12 = piVar12 + 1;
    }
    for (iVar5 = 0; iVar5 != 0; iVar5 = iVar5 + -1) {
      *(char *)piVar12 = (char)*piVar10;
      piVar10 = (int *)((int)piVar10 + 1);
      piVar12 = (int *)((int)piVar12 + 1);
    }
    iVar5 = in_ECX[5];
    piStack_18 = *(int **)(iVar5 + (*(int **)(iStack_8 + 8))[uVar8] * 4);
    piVar10 = *(int **)(iVar5 + **(int **)(iStack_8 + 8) * 4);
    piVar12 = *(int **)(iVar5 + **(int **)(iStack_8 + 0x10) * 4);
    if (((*piVar12 != *piVar10) || (piVar12[2] != piVar10[2])) &&
       (((*piVar12 != *piStack_18 || (piVar12[2] != piStack_18[2])) &&
        (iVar5 = (**(code **)(*in_ECX + 0x24))(iStack_8,0), iVar5 == 0)))) {
      uVar8 = 0;
      if (uStack_3c != 0) {
        do {
          puVar9 = auStack_140 + uVar8;
          uVar8 = uVar8 + 1;
          *(undefined4 *)*puVar9 = 0;
        } while (uVar8 < uStack_3c);
      }
      if (*(int *)(in_ECX[6] + in_ECX[0x25] * 4) != 0) {
        FUN_00784bd1(1);
      }
      *(int *)(in_ECX[6] + in_ECX[0x25] * 4) = iVar1;
      return 0;
    }
    goto LAB_007ade04;
  }
  goto LAB_007ade07;
LAB_007adddb:
  uStack_38 = uStack_38 + 1;
  piStack_44 = piStack_44 + -4;
  piStack_28 = piStack_28 + 4;
  if (1 < uStack_38) goto code_r0x007addf1;
  goto LAB_007adcad;
code_r0x007addf1:
  uStack_c = uStack_c + 1;
  piStack_2c = piStack_2c + -4;
  piStack_34 = piStack_34 + 4;
  if (1 < uStack_c) {
LAB_007ade04:
    iVar5 = 1;
LAB_007ade07:
    if (iStack_8 == 0) {
      return iVar5;
    }
    FUN_00784bd1(1);
    return iVar5;
  }
  goto LAB_007adc98;
}

