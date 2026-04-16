/*
 * Decompiled function
 * Entry address: 0x789ba9
 * Signature: undefined FUN_00789ba9(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00784b99 @ 0x784b99 | (global)
 * CALLEE: FUN_00784bb5 @ 0x784bb5 | (global)
 * CALLEE: FUN_00784bd1 @ 0x784bd1 | (global)
 * CALLEE: _free @ 0x8214bd | (global)
 * CALLEE: operator_new @ 0x82119a | (global)
 * CALLEE: FUN_007b4d5c @ 0x7b4d5c | (global)
 * CALLEE: FUN_007b4da6 @ 0x7b4da6 | (global)
 * CALLEE: FUN_007856cd @ 0x7856cd | (global)
 * CALLEE: FUN_0078572c @ 0x78572c | (global)
 * CALLEE: FUN_007851ab @ 0x7851ab | (global)
 * CALLEE: FUN_0078543d @ 0x78543d | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00785a61 @ 0x785a61 | (global)
 * TYPE: int | int
 * TYPE: void * | void
 * TYPE: uint | uint
 * TYPE: undefined4 * | undefined4
 */

int FUN_00789ba9(int param_1)

{
  int iVar1;
  void *pvVar2;
  int *in_ECX;
  uint uVar3;
  undefined4 *puVar4;
  
  uVar3 = 0;
  if (param_1 == 0) {
    iVar1 = -0x7fffbffb;
  }
  else {
    in_ECX[10] = *(int *)(param_1 + 0x28);
    in_ECX[0xb] = *(int *)(param_1 + 0x2c);
    in_ECX[0xc] = *(int *)(param_1 + 0x30);
    in_ECX[0xd] = *(int *)(param_1 + 0x34);
    in_ECX[0xf] = *(int *)(param_1 + 0x3c);
    in_ECX[0x10] = *(int *)(param_1 + 0x40);
    in_ECX[0x13] = *(int *)(param_1 + 0x4c);
    in_ECX[0x14] = *(int *)(param_1 + 0x50);
    in_ECX[0x15] = *(int *)(param_1 + 0x54);
    in_ECX[0x16] = *(int *)(param_1 + 0x58);
    in_ECX[0x17] = *(int *)(param_1 + 0x5c);
    in_ECX[0x18] = *(int *)(param_1 + 0x60);
    in_ECX[0x19] = *(int *)(param_1 + 100);
    in_ECX[0x1a] = *(int *)(param_1 + 0x68);
    if (in_ECX[1] != 0) {
      do {
        if (*(int *)(in_ECX[4] + uVar3 * 4) != 0) {
          FUN_00784b99(1);
        }
        uVar3 = uVar3 + 1;
      } while (uVar3 < (uint)in_ECX[1]);
    }
    uVar3 = 0;
    if (in_ECX[2] != 0) {
      do {
        if (*(int *)(in_ECX[5] + uVar3 * 4) != 0) {
          FUN_00784bb5(1);
        }
        uVar3 = uVar3 + 1;
      } while (uVar3 < (uint)in_ECX[2]);
    }
    uVar3 = 0;
    if (in_ECX[3] != 0) {
      do {
        if (*(int *)(in_ECX[6] + uVar3 * 4) != 0) {
          FUN_00784bd1(1);
        }
        uVar3 = uVar3 + 1;
      } while (uVar3 < (uint)in_ECX[3]);
    }
    in_ECX[1] = 0;
    in_ECX[2] = 0;
    in_ECX[3] = 0;
    if ((uint)in_ECX[7] < *(uint *)(param_1 + 4)) {
                    /* WARNING: Subroutine does not return */
      _free((void *)in_ECX[4]);
    }
    if ((uint)in_ECX[8] < *(uint *)(param_1 + 8)) {
                    /* WARNING: Subroutine does not return */
      _free((void *)in_ECX[5]);
    }
    if ((uint)in_ECX[9] < *(uint *)(param_1 + 0xc)) {
                    /* WARNING: Subroutine does not return */
      _free((void *)in_ECX[6]);
    }
    in_ECX[1] = *(int *)(param_1 + 4);
    in_ECX[2] = *(int *)(param_1 + 8);
    in_ECX[3] = *(int *)(param_1 + 0xc);
    puVar4 = (undefined4 *)in_ECX[4];
    for (uVar3 = in_ECX[1] & 0x3fffffff; uVar3 != 0; uVar3 = uVar3 - 1) {
      *puVar4 = 0;
      puVar4 = puVar4 + 1;
    }
    for (iVar1 = 0; iVar1 != 0; iVar1 = iVar1 + -1) {
      *(undefined1 *)puVar4 = 0;
      puVar4 = (undefined4 *)((int)puVar4 + 1);
    }
    puVar4 = (undefined4 *)in_ECX[5];
    for (uVar3 = in_ECX[2] & 0x3fffffff; uVar3 != 0; uVar3 = uVar3 - 1) {
      *puVar4 = 0;
      puVar4 = puVar4 + 1;
    }
    for (iVar1 = 0; iVar1 != 0; iVar1 = iVar1 + -1) {
      *(undefined1 *)puVar4 = 0;
      puVar4 = (undefined4 *)((int)puVar4 + 1);
    }
    puVar4 = (undefined4 *)in_ECX[6];
    for (uVar3 = in_ECX[3] & 0x3fffffff; uVar3 != 0; uVar3 = uVar3 - 1) {
      *puVar4 = 0;
      puVar4 = puVar4 + 1;
    }
    for (iVar1 = 0; iVar1 != 0; iVar1 = iVar1 + -1) {
      *(undefined1 *)puVar4 = 0;
      puVar4 = (undefined4 *)((int)puVar4 + 1);
    }
    uVar3 = 0;
    if (in_ECX[1] != 0) {
      do {
        pvVar2 = operator_new(0x34);
        if (pvVar2 == (void *)0x0) {
          iVar1 = 0;
        }
        else {
          iVar1 = FUN_007b4d5c();
        }
        *(int *)(in_ECX[4] + uVar3 * 4) = iVar1;
        if (iVar1 == 0) {
          return -0x7ff8fff2;
        }
        iVar1 = FUN_007b4da6(*(undefined4 *)(*(int *)(param_1 + 0x10) + uVar3 * 4));
        if (iVar1 < 0) {
          return iVar1;
        }
        uVar3 = uVar3 + 1;
      } while (uVar3 < (uint)in_ECX[1]);
    }
    uVar3 = 0;
    if (in_ECX[2] != 0) {
      do {
        pvVar2 = operator_new(0x60);
        if (pvVar2 == (void *)0x0) {
          iVar1 = 0;
        }
        else {
          iVar1 = FUN_007856cd();
        }
        *(int *)(in_ECX[5] + uVar3 * 4) = iVar1;
        if (iVar1 == 0) {
          return -0x7ff8fff2;
        }
        iVar1 = FUN_0078572c(*(undefined4 *)(*(int *)(param_1 + 0x14) + uVar3 * 4));
        if (iVar1 < 0) {
          return iVar1;
        }
        uVar3 = uVar3 + 1;
      } while (uVar3 < (uint)in_ECX[2]);
    }
    uVar3 = 0;
    if (in_ECX[3] != 0) {
      do {
        pvVar2 = operator_new(0x38);
        if (pvVar2 == (void *)0x0) {
          iVar1 = 0;
        }
        else {
          iVar1 = FUN_007851ab();
        }
        *(int *)(in_ECX[6] + uVar3 * 4) = iVar1;
        if (iVar1 == 0) {
          return -0x7ff8fff2;
        }
        iVar1 = FUN_0078543d(*(undefined4 *)(*(int *)(param_1 + 0x18) + uVar3 * 4));
        if (iVar1 < 0) {
          return iVar1;
        }
        uVar3 = uVar3 + 1;
      } while (uVar3 < (uint)in_ECX[3]);
    }
    iVar1 = (**(code **)(*in_ECX + 0x10))();
    if ((-1 < iVar1) && (iVar1 = FUN_00785a61(*(undefined4 *)(param_1 + 0x48)), -1 < iVar1)) {
      iVar1 = 0;
    }
  }
  return iVar1;
}

