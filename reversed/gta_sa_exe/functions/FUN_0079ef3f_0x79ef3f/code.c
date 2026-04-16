/*
 * Decompiled function
 * Entry address: 0x79ef3f
 * Signature: undefined FUN_0079ef3f(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007ad316 @ 0x7ad316 | (global)
 * CALLEE: operator_new @ 0x82119a | (global)
 * CALLEE: FUN_007851ab @ 0x7851ab | (global)
 * CALLEE: FUN_00785202 @ 0x785202 | (global)
 * CALLEE: FUN_007854e4 @ 0x7854e4 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00784bd1 @ 0x784bd1 | (global)
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: void * | void
 * TYPE: int[4] | int[4
 * TYPE: int[36] | int[36
 * TYPE: undefined4 | undefined4
 */

int * FUN_0079ef3f(void)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int *in_ECX;
  uint uVar7;
  int aiStack_10c [4];
  int aiStack_fc [36];
  undefined4 auStack_6c [16];
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  uint uStack_1c;
  int iStack_18;
  uint uStack_14;
  int iStack_10;
  uint uStack_c;
  int *piStack_8;
  
  uStack_14 = 0;
  uStack_2c = 0;
  uStack_28 = 1;
  uStack_24 = 2;
  uStack_20 = 3;
  uVar7 = *(uint *)in_ECX[0x26] & 0xffffff;
  uStack_c = 0;
  iVar2 = FUN_007ad316((uint *)in_ECX[0x26],&DAT_0087fb18,auStack_6c,&uStack_14,aiStack_10c,
                       &uStack_2c,uVar7);
  if (iVar2 == 0) {
LAB_0079efd5:
    uStack_1c = 0;
    if (uStack_c != 0) {
      uVar4 = *(uint *)(*(int *)(in_ECX[4] + **(int **)(in_ECX[5] + aiStack_fc[0] * 4) * 4) + 4);
      uStack_1c = (uint)((uVar4 & 0x100) != 0);
      if (((*(uint *)(*(int *)(in_ECX[4] + **(int **)(in_ECX[5] + aiStack_10c[0] * 4) * 4) + 4) &
           0x180) != 0) && ((uVar4 & 0x180) != 0)) {
        return (int *)0x1;
      }
    }
    pvVar3 = operator_new(0x38);
    if (pvVar3 == (void *)0x0) {
      iVar2 = 0;
    }
    else {
      iVar2 = FUN_007851ab();
    }
    if (iVar2 == 0) {
      return (int *)0x8007000e;
    }
    if (uStack_c == 0) {
      uVar4 = uVar7 | 0xf5000000;
    }
    else {
      uVar4 = uVar7 | 0xf6000000;
    }
    piStack_8 = (int *)FUN_00785202(uVar4,uVar7 * 3,uVar7,0);
    if (((int)piStack_8 < 0) || (piStack_8 = (int *)FUN_007854e4(in_ECX[0x26]), (int)piStack_8 < 0))
    goto LAB_0079f16f;
    uStack_c = 0;
    if (uVar7 != 0) {
      iStack_18 = uVar7 << 3;
      iStack_10 = uVar7 << 2;
      do {
        uVar4 = uStack_c;
        iVar1 = iStack_10;
        iVar6 = iStack_18;
        iVar5 = uStack_c * 4;
        *(undefined4 *)(iVar5 + *(int *)(iVar2 + 0x10)) =
             *(undefined4 *)(iVar5 + *(int *)(in_ECX[0x26] + 0x10));
        piStack_8 = aiStack_fc + uStack_c;
        if (uStack_1c == 0) {
          *(int *)(iVar5 + *(int *)(iVar2 + 8)) = aiStack_10c[uStack_c];
          iVar5 = *piStack_8;
        }
        else {
          *(int *)(iVar5 + *(int *)(iVar2 + 8)) = *piStack_8;
          iVar5 = aiStack_10c[uStack_c];
        }
        uStack_c = uStack_c + 1;
        iStack_10 = iStack_10 + 4;
        *(int *)(iVar1 + *(int *)(iVar2 + 8)) = iVar5;
        iStack_18 = iStack_18 + 4;
        *(undefined4 *)(iVar6 + *(int *)(iVar2 + 8)) = auStack_6c[uVar4 - 0x20];
      } while (uStack_c < uVar7);
    }
    iVar6 = (**(code **)(*in_ECX + 0x24))(iVar2,0);
    if (iVar6 != 0) {
      piStack_8 = (int *)0x1;
      goto LAB_0079f16f;
    }
    uVar7 = 0;
    if (uStack_14 != 0) {
      do {
        *(undefined4 *)auStack_6c[uVar7] = 0;
        uVar7 = uVar7 + 1;
      } while (uVar7 < uStack_14);
    }
    if (in_ECX[0x26] != 0) {
      FUN_00784bd1(1);
    }
    *(int *)(in_ECX[6] + in_ECX[0x25] * 4) = iVar2;
  }
  else {
    iVar2 = FUN_007ad316(in_ECX[0x26],&DAT_0087fb78,auStack_6c,&uStack_14,aiStack_10c,&uStack_2c,
                         uVar7);
    uStack_c = 1;
    if (iVar2 == 0) goto LAB_0079efd5;
  }
  iVar2 = 0;
  piStack_8 = (int *)0x0;
LAB_0079f16f:
  if (iVar2 != 0) {
    FUN_00784bd1(1);
  }
  return piStack_8;
}

