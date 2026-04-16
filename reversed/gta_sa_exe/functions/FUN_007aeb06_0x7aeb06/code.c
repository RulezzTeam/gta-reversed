/*
 * Decompiled function
 * Entry address: 0x7aeb06
 * Signature: undefined FUN_007aeb06(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007ad316 @ 0x7ad316 | (global)
 * CALLEE: operator_new @ 0x82119a | (global)
 * CALLEE: FUN_007851ab @ 0x7851ab | (global)
 * CALLEE: FUN_00785202 @ 0x785202 | (global)
 * CALLEE: FUN_007854e4 @ 0x7854e4 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00784bd1 @ 0x784bd1 | (global)
 * CALLEE: FUN_00789a10 @ 0x789a10 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int *[16] | int *[16
 * TYPE: int * | int
 * TYPE: uint | uint
 * TYPE: void * | void
 */

int FUN_007aeb06(void)

{
  int *piVar1;
  int iVar2;
  void *pvVar3;
  int *in_ECX;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  int *piVar8;
  undefined4 *puVar9;
  int *piVar10;
  int aiStack_114 [4];
  undefined4 auStack_104 [4];
  undefined4 auStack_f4 [4];
  int aiStack_e4 [28];
  int *apiStack_74 [16];
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int *piStack_24;
  undefined4 *puStack_20;
  uint uStack_1c;
  uint uStack_18;
  int *piStack_14;
  uint uStack_10;
  uint uStack_c;
  int *piStack_8;
  
  uStack_10 = 0;
  uStack_34 = 0;
  uVar6 = *(uint *)in_ECX[0x26] & 0xffffff;
  uStack_30 = 1;
  uStack_2c = 2;
  uStack_28 = 3;
  piStack_24 = in_ECX;
  uStack_1c = uVar6;
  iVar2 = FUN_007ad316((uint *)in_ECX[0x26],&DAT_00881ef8,apiStack_74,&uStack_10,aiStack_114,
                       &uStack_34,uVar6);
  if ((iVar2 != 0) &&
     (iVar2 = FUN_007ad316(in_ECX[0x26],&DAT_00881f58,apiStack_74,&uStack_10,aiStack_114,&uStack_34,
                           uVar6), iVar2 != 0)) {
    return 1;
  }
  uStack_18 = 0;
  piStack_14 = aiStack_114;
  puStack_20 = auStack_104;
  do {
    uStack_c = 0;
    if (uVar6 != 0) {
      piStack_8 = piStack_14;
      do {
        piVar1 = *(int **)(in_ECX[5] + *piStack_8 * 4);
        piVar8 = *(int **)(in_ECX[5] + aiStack_e4[uStack_c] * 4);
        if ((((*piVar1 != *piVar8) || (piVar1[1] != piVar8[1])) || (piVar1[2] != piVar8[2])) ||
           ((piVar1[3] != piVar8[3] || ((piVar8[8] ^ piVar1[8]) != 0x80000)))) break;
        uStack_c = uStack_c + 1;
        piStack_8 = piStack_8 + 1;
      } while (uStack_c < uVar6);
    }
    if (uStack_c == uVar6) {
      pvVar3 = operator_new(0x38);
      if (pvVar3 == (void *)0x0) {
        iVar2 = 0;
      }
      else {
        iVar2 = FUN_007851ab();
      }
      if (iVar2 == 0) {
        return -0x7ff8fff2;
      }
      piStack_8 = (int *)FUN_00785202(uVar6 & 0xffffff | 0xf1000000,uVar6 * 3,uVar6,0);
      if ((int)piStack_8 < 0) {
LAB_007aedaa:
        FUN_00784bd1(1);
        return (int)piStack_8;
      }
      piStack_8 = (int *)FUN_007854e4(in_ECX[0x26]);
      piVar1 = piStack_24;
      if ((int)piStack_8 < 0) goto LAB_007aedaa;
      puVar7 = *(undefined4 **)(in_ECX[0x26] + 0x10);
      puVar9 = *(undefined4 **)(iVar2 + 0x10);
      for (uVar4 = uVar6 & 0x3fffffff; uVar4 != 0; uVar4 = uVar4 - 1) {
        *puVar9 = *puVar7;
        puVar7 = puVar7 + 1;
        puVar9 = puVar9 + 1;
      }
      for (iVar5 = 0; iVar5 != 0; iVar5 = iVar5 + -1) {
        *(undefined1 *)puVar9 = *(undefined1 *)puVar7;
        puVar7 = (undefined4 *)((int)puVar7 + 1);
        puVar9 = (undefined4 *)((int)puVar9 + 1);
      }
      puVar7 = auStack_f4;
      puVar9 = *(undefined4 **)(iVar2 + 8);
      for (uVar4 = uVar6 & 0x3fffffff; uVar4 != 0; uVar4 = uVar4 - 1) {
        *puVar9 = *puVar7;
        puVar7 = puVar7 + 1;
        puVar9 = puVar9 + 1;
      }
      for (iVar5 = 0; iVar5 != 0; iVar5 = iVar5 + -1) {
        *(undefined1 *)puVar9 = *(undefined1 *)puVar7;
        puVar7 = (undefined4 *)((int)puVar7 + 1);
        puVar9 = (undefined4 *)((int)puVar9 + 1);
      }
      puVar7 = puStack_20;
      puVar9 = (undefined4 *)(*(int *)(iVar2 + 8) + uVar6 * 4);
      for (uVar4 = uVar6 & 0x3fffffff; uVar4 != 0; uVar4 = uVar4 - 1) {
        *puVar9 = *puVar7;
        puVar7 = puVar7 + 1;
        puVar9 = puVar9 + 1;
      }
      for (iVar5 = 0; iVar5 != 0; iVar5 = iVar5 + -1) {
        *(undefined1 *)puVar9 = *(undefined1 *)puVar7;
        puVar7 = (undefined4 *)((int)puVar7 + 1);
        puVar9 = (undefined4 *)((int)puVar9 + 1);
      }
      uStack_c = 0;
      piVar8 = aiStack_e4;
      piVar10 = (int *)(*(int *)(iVar2 + 8) + uStack_1c * 8);
      for (uVar6 = uVar6 & 0x3fffffff; uVar6 != 0; uVar6 = uVar6 - 1) {
        *piVar10 = *piVar8;
        piVar8 = piVar8 + 1;
        piVar10 = piVar10 + 1;
      }
      for (iVar5 = 0; iVar5 != 0; iVar5 = iVar5 + -1) {
        *(char *)piVar10 = (char)*piVar8;
        piVar8 = (int *)((int)piVar8 + 1);
        piVar10 = (int *)((int)piVar10 + 1);
      }
      iVar5 = piStack_24[5];
      piStack_8 = *(int **)(iVar5 + **(int **)(iVar2 + 0x10) * 4);
      piVar8 = *(int **)(iVar5 + **(int **)(iVar2 + 8) * 4);
      piVar10 = *(int **)(iVar5 + (*(int **)(iVar2 + 8))[uStack_1c * 2] * 4);
      iVar5 = *piStack_8;
      if (((((iVar5 == *piVar8) && (piStack_8[2] == piVar8[2])) ||
           ((iVar5 == *piVar10 && (piStack_8[2] == piVar10[2])))) || (iVar5 != piStack_24[0x18])) &&
         ((*(byte *)((int)piStack_24 + 0x93) & 1) == 0)) {
        uStack_c = 1;
      }
      iVar5 = (**(code **)(*piStack_24 + 0x24))(iVar2,0);
      if ((iVar5 == 0) && (uStack_c == 0)) {
        piStack_8 = (int *)*apiStack_74[0];
        *apiStack_74[0] = 0;
        iVar5 = (**(code **)(*piVar1 + 0x34))(iVar2,piVar1[0x25]);
        if (iVar5 == 0) {
          if ((((*(byte *)((int)piVar1 + 0x93) & 1) != 0) &&
              ((*(byte *)((int)piVar8 + 0x21) & 2) == 0)) &&
             (((piVar8[6] & 4U) == 0 || ((piVar8[6] & 0x10U) == 0)))) {
            FUN_00784bd1(1);
            FUN_00789a10(piVar1,*(undefined4 *)(piVar1[0x26] + 0x34),0x125f,
                         "cannot match lerp because lerp factor is not _sat\'d");
            *apiStack_74[0] = (int)piStack_8;
            return 1;
          }
          uVar6 = 0;
          if (uStack_10 != 0) {
            do {
              *apiStack_74[uVar6] = 0;
              uVar6 = uVar6 + 1;
            } while (uVar6 < uStack_10);
          }
          if (*(int *)(piVar1[6] + piVar1[0x25] * 4) != 0) {
            FUN_00784bd1(1);
          }
          *(int *)(piVar1[6] + piVar1[0x25] * 4) = iVar2;
          return 0;
        }
        *apiStack_74[0] = (int)piStack_8;
        uVar6 = uStack_1c;
        in_ECX = piStack_24;
      }
      else {
        FUN_00784bd1(1);
        uVar6 = uStack_1c;
        in_ECX = piStack_24;
      }
    }
    uStack_18 = uStack_18 + 1;
    piStack_14 = piStack_14 + 4;
    puStack_20 = puStack_20 + -4;
    if (1 < uStack_18) {
      return 1;
    }
  } while( true );
}

