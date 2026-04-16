/*
 * Decompiled function
 * Entry address: 0x7b1277
 * Signature: undefined FUN_007b1277(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007ad316 @ 0x7ad316 | (global)
 * CALLEE: FUN_00784ecf @ 0x784ecf | (global)
 * CALLEE: FUN_00784f26 @ 0x784f26 | (global)
 * CALLEE: operator_new @ 0x82119a | (global)
 * CALLEE: FUN_007851ab @ 0x7851ab | (global)
 * CALLEE: FUN_00785202 @ 0x785202 | (global)
 * CALLEE: FUN_007854e4 @ 0x7854e4 | (global)
 * CALLEE: FUN_007ae34d @ 0x7ae34d | (global)
 * CALLEE: FUN_00784bd1 @ 0x784bd1 | (global)
 * TYPE: int * | int
 * TYPE: uint | uint
 * TYPE: int[32] | int[32
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 */

uint FUN_007b1277(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  void *pvVar6;
  int in_ECX;
  uint uVar7;
  int *piVar8;
  int aiStack_108 [4];
  int aiStack_f8 [4];
  int aiStack_e8 [32];
  undefined1 auStack_68 [64];
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  int iStack_10;
  int *piStack_c;
  uint uStack_8;
  
  uVar7 = **(uint **)(in_ECX + 0x98) & 0xffffff;
  piVar8 = (int *)0x0;
  uStack_14 = 0;
  uStack_28 = 0;
  uStack_24 = 1;
  uStack_20 = 2;
  uStack_1c = 3;
  uStack_8 = 0;
  iVar4 = FUN_007ad316(*(uint **)(in_ECX + 0x98),&DAT_00881d78,auStack_68,&uStack_14,aiStack_108,
                       &uStack_28,uVar7);
  if (iVar4 != 0) {
    iVar4 = FUN_007ad316(*(undefined4 *)(in_ECX + 0x98),&DAT_00881dd8,auStack_68,&uStack_14,
                         aiStack_108,&uStack_28,uVar7);
    uStack_8 = 1;
    if (iVar4 != 0) {
      uStack_8 = 0;
      iVar4 = FUN_007ad316(*(undefined4 *)(in_ECX + 0x98),&DAT_00881e38,auStack_68,&uStack_14,
                           aiStack_108,&uStack_28,uVar7);
      if (iVar4 != 0) {
        iVar4 = FUN_007ad316(*(undefined4 *)(in_ECX + 0x98),&DAT_00881e98,auStack_68,&uStack_14,
                             aiStack_108,&uStack_28,uVar7);
        uStack_8 = 1;
        if (iVar4 != 0) {
          uStack_8 = 0;
          goto LAB_007b15b9;
        }
      }
      uVar5 = 0;
      if (uVar7 != 0) {
        do {
          if (aiStack_108[uVar5] != aiStack_f8[uVar5]) {
            return 1;
          }
          uVar5 = uVar5 + 1;
        } while (uVar5 < uVar7);
      }
      if (*(int *)(in_ECX + 0xf4) == -1) {
        iVar4 = FUN_00784ecf(&DAT_00879a94,0x189,1,4);
        *(int *)(in_ECX + 0x104) = iVar4;
        if (iVar4 == -1) {
          return -0x7ff8fff2;
        }
        iVar4 = FUN_00784f26(iVar4,0,0,0x4000000000000000);
        *(int *)(in_ECX + 0xf4) = iVar4;
        if (iVar4 == -1) {
          return -0x7ff8fff2;
        }
      }
      uVar5 = 0;
      iStack_10 = 1;
      if (uVar7 != 0) {
        iVar4 = *(int *)(in_ECX + 0xf4);
        do {
          aiStack_108[uVar5] = iVar4;
          if (aiStack_e8[uVar5] != aiStack_e8[0]) {
            iStack_10 = 0;
          }
          uVar5 = uVar5 + 1;
        } while (uVar5 < uVar7);
      }
      piVar8 = *(int **)(*(int *)(in_ECX + 0x14) + aiStack_e8[0] * 4);
      if (((*(byte *)(*(int *)(*(int *)(in_ECX + 0x10) + *piVar8 * 4) + 4) & 0x80) != 0) &&
         (uVar5 = 0, iStack_10 != 0)) {
        piStack_c = (int *)(in_ECX + 0xf8);
        do {
          if ((*piStack_c == -1) ||
             (*(double *)(*(int *)(*(int *)(in_ECX + 0x14) + *piStack_c * 4) + 0x10) ==
              *(double *)(piVar8 + 4))) break;
          piStack_c = piStack_c + 1;
          uVar5 = uVar5 + 1;
        } while (uVar5 < 3);
        if (uVar5 != 3) {
          piVar1 = (int *)(in_ECX + 0xf8 + uVar5 * 4);
          if (*piVar1 == -1) {
            iVar4 = FUN_00784f26(*(undefined4 *)(in_ECX + 0x104),0,uVar5 + 1,
                                 *(undefined8 *)(piVar8 + 4));
            *piVar1 = iVar4;
            if (iVar4 == -1) {
              return -0x7ff8fff2;
            }
          }
          if (uVar7 != 0) {
            iVar4 = *piVar1;
            piVar8 = aiStack_e8;
            for (uVar5 = uVar7; uVar5 != 0; uVar5 = uVar5 - 1) {
              *piVar8 = iVar4;
              piVar8 = piVar8 + 1;
            }
          }
        }
      }
    }
  }
  pvVar6 = operator_new(0x38);
  if (pvVar6 == (void *)0x0) {
    piVar8 = (int *)0x0;
  }
  else {
    piVar8 = (int *)FUN_007851ab();
  }
  if (piVar8 == (int *)0x0) {
    return -0x7ff8fff2;
  }
  if (uStack_8 == 0) {
    uVar5 = uVar7 | 0xf5000000;
  }
  else {
    uVar5 = uVar7 | 0xf6000000;
  }
  piStack_c = piVar8;
  uStack_8 = FUN_00785202(uVar5,uVar7 * 3,uVar7,0);
  if ((-1 < (int)uStack_8) && (uStack_8 = FUN_007854e4(), -1 < (int)uStack_8)) {
    uStack_8 = 0;
    if (uVar7 != 0) {
      iStack_10 = uVar7 << 3;
      iStack_18 = uVar7 << 2;
      do {
        uVar5 = uStack_8;
        iVar3 = iStack_10;
        iVar2 = iStack_18;
        iVar4 = uStack_8 * 4;
        uStack_8 = uStack_8 + 1;
        *(undefined4 *)(iVar4 + piVar8[4]) =
             *(undefined4 *)(iVar4 + *(int *)(*(int *)(in_ECX + 0x98) + 0x10));
        *(int *)(iVar4 + piVar8[2]) = aiStack_108[uVar5];
        iVar4 = aiStack_e8[uVar5];
        iStack_18 = iStack_18 + 4;
        *(int *)(iVar2 + piStack_c[2]) = aiStack_f8[uVar5];
        iStack_10 = iStack_10 + 4;
        *(int *)(iVar3 + piStack_c[2]) = iVar4;
        piVar8 = piStack_c;
      } while (uStack_8 < uVar7);
    }
    iVar4 = FUN_007ae34d(piVar8,auStack_68,uStack_14);
    return iVar4;
  }
LAB_007b15b9:
  if (piVar8 != (int *)0x0) {
    FUN_00784bd1();
  }
  return uStack_8;
}

