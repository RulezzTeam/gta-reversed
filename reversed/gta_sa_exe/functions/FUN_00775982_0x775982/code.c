/*
 * Decompiled function
 * Entry address: 0x775982
 * Signature: undefined FUN_00775982(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: operator_new @ 0x82119a | (global)
 * CALLEE: FUN_00773063 @ 0x773063 | (global)
 * CALLEE: FUN_00773e3b @ 0x773e3b | (global)
 * CALLEE: _free @ 0x8214bd | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: void * | void
 * TYPE: int[3] | int[3
 */

void FUN_00775982(undefined4 param_1,undefined4 param_2,uint param_3,int param_4,int param_5,
                 uint param_6)

{
  uint uVar1;
  int in_ECX;
  uint uVar2;
  void *pvVar3;
  int iVar4;
  int iVar5;
  int aiStack_1c [3];
  undefined4 *puStack_10;
  undefined4 *puStack_c;
  void *pvStack_8;
  
  uVar1 = *(uint *)(*(int *)(in_ECX + 8) + 0x90);
  if ((char)uVar1 < '\0') {
    uVar2 = 0;
    if (param_6 != 0) {
      do {
        if ((*(byte *)(*(int *)(*(int *)(*(int *)(in_ECX + 8) + 0x14) +
                               *(int *)(param_5 + uVar2 * 4) * 4) + 0x18) & 1) == 0) break;
        uVar2 = uVar2 + 1;
      } while (uVar2 < param_6);
    }
    if (uVar2 != param_6) goto LAB_00775a9b;
    pvStack_8 = operator_new(param_6 * 0xc);
    if (pvStack_8 == (void *)0x0) goto LAB_00775bb8;
    uVar1 = 0;
    pvVar3 = pvStack_8;
    do {
      aiStack_1c[uVar1 + 2] = (int)pvVar3;
      uVar1 = uVar1 + 1;
      pvVar3 = (void *)((int)pvVar3 + param_6 * 4);
    } while (uVar1 < 3);
    if (param_6 != 0) {
      param_4 = param_4 - (int)puStack_10;
      iVar4 = param_3 - (int)puStack_10;
      iVar5 = (int)puStack_c - (int)puStack_10;
      param_3 = param_6;
      do {
        *puStack_10 = *(undefined4 *)(iVar4 + (int)puStack_10);
        *(undefined4 *)(iVar5 + (int)puStack_10) = *(undefined4 *)(param_4 + (int)puStack_10);
        puStack_10 = puStack_10 + 1;
        param_3 = param_3 - 1;
      } while (param_3 != 0);
    }
    iVar4 = FUN_00773063(aiStack_1c[2],param_6);
    if ((iVar4 < 0) || (iVar4 = FUN_00773063(param_2,param_6), iVar4 < 0)) goto LAB_00775bb8;
    iVar4 = FUN_00773e3b(param_1,param_6 & 0xffffff | 0x11000000,aiStack_1c[2],param_5,0,0x1a);
    if (iVar4 < 0) goto LAB_00775bb8;
    puStack_10 = (undefined4 *)(param_6 * 4 + (int)pvStack_8);
    param_6 = param_6 & 0xffffff | 0x50000000;
  }
  else {
LAB_00775a9b:
    if ((uVar1 & 0x1000000) == 0) {
      pvStack_8 = operator_new(param_6 * 0xc);
      if (pvStack_8 == (void *)0x0) goto LAB_00775bb8;
      uVar1 = 0;
      pvVar3 = pvStack_8;
      do {
        aiStack_1c[uVar1 + 2] = (int)pvVar3;
        uVar1 = uVar1 + 1;
        pvVar3 = (void *)((int)pvVar3 + param_6 * 4);
      } while (uVar1 < 3);
      iVar4 = FUN_00773063(aiStack_1c[2],param_6);
      if (((iVar4 < 0) || (iVar4 = FUN_00773063(puStack_10,param_6), iVar4 < 0)) ||
         ((iVar4 = FUN_00773063(puStack_c,param_6), iVar4 < 0 ||
          (iVar4 = FUN_00773063(param_2,param_6), iVar4 < 0)))) goto LAB_00775bb8;
      uVar1 = param_6 & 0xffffff;
      iVar4 = FUN_00773e3b(param_1,uVar1 | 0x11000000,aiStack_1c[2],param_3,0,0);
      if (iVar4 < 0) goto LAB_00775bb8;
      param_6 = CONCAT13(0x24,(undefined3)param_6);
      iVar4 = FUN_00773e3b(param_1,param_6,puStack_10,param_4,aiStack_1c[2],0);
      if (iVar4 < 0) goto LAB_00775bb8;
      iVar4 = FUN_00773e3b(param_1,uVar1 | 0x25000000,puStack_c,param_5,puStack_10,0);
      aiStack_1c[2] = param_3;
      puStack_10 = puStack_c;
    }
    else {
      pvStack_8 = operator_new(param_6 * 0x14);
      if (pvStack_8 == (void *)0x0) goto LAB_00775bb8;
      uVar1 = 0;
      pvVar3 = pvStack_8;
      do {
        aiStack_1c[uVar1] = (int)pvVar3;
        uVar1 = uVar1 + 1;
        pvVar3 = (void *)((int)pvVar3 + param_6 * 4);
      } while (uVar1 < 5);
      uVar1 = 0;
      if (param_6 != 0) {
        do {
          puStack_c[uVar1] = *(undefined4 *)(in_ECX + 0x20);
          uVar1 = uVar1 + 1;
        } while (uVar1 < param_6);
      }
      iVar4 = FUN_00773063(aiStack_1c[0],param_6);
      if ((((iVar4 < 0) || (iVar4 = FUN_00773063(aiStack_1c[1],param_6), iVar4 < 0)) ||
          (iVar4 = FUN_00773063(aiStack_1c[2],param_6), iVar4 < 0)) ||
         ((iVar4 = FUN_00773063(puStack_10,param_6), iVar4 < 0 ||
          (iVar4 = FUN_00773063(param_2,param_6), iVar4 < 0)))) goto LAB_00775bb8;
      uVar1 = param_6 & 0xffffff;
      iVar4 = FUN_00773e3b(param_1,uVar1 | 0x11000000,aiStack_1c[0],param_5,0,0);
      if (iVar4 < 0) goto LAB_00775bb8;
      param_6 = CONCAT13(0x24,(undefined3)param_6);
      iVar4 = FUN_00773e3b(param_1,param_6,aiStack_1c[1],aiStack_1c[0],puStack_c,0);
      if (iVar4 < 0) goto LAB_00775bb8;
      uVar1 = uVar1 | 0x25000000;
      iVar4 = FUN_00773e3b(param_1,uVar1,aiStack_1c[2],aiStack_1c[1],param_3,0);
      if (iVar4 < 0) goto LAB_00775bb8;
      iVar4 = FUN_00773e3b(param_1,uVar1,puStack_10,param_5,param_4,0);
    }
    if (iVar4 < 0) goto LAB_00775bb8;
    param_6 = CONCAT13(0x24,(undefined3)param_6);
  }
  FUN_00773e3b(param_1,param_6,param_2,aiStack_1c[2],puStack_10,0);
LAB_00775bb8:
                    /* WARNING: Subroutine does not return */
  _free(pvStack_8);
}

