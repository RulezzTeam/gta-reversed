/*
 * Decompiled function
 * Entry address: 0x564050
 * Signature: undefined FUN_00564050(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_015610b0 @ 0x405fa0 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00542860 @ 0x542860 | (global)
 * CALLEE: FUN_00552400 @ 0x552400 | (global)
 * CALLEE: FUN_00552470 @ 0x552470 | (global)
 * CALLEE: FUN_00821bb5 @ 0x821bb5 | (global)
 * CALLEE: FUN_0056f890 @ 0x56f890 | (global)
 * TYPE: byte | byte
 * TYPE: undefined4 * | undefined4
 * TYPE: int * | int
 */

void FUN_00564050(void)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  byte bVar4;
  undefined4 *puVar5;
  int *piVar6;
  int iVar7;
  undefined4 *puStack_4;
  
  thunk_FUN_015610b0();
  puVar5 = &DAT_00b99eb8;
  do {
    piVar6 = (int *)*puVar5;
    while (piVar6 != (int *)0x0) {
      piVar1 = (int *)*piVar6;
      piVar2 = (int *)piVar6[1];
      (**(code **)(*piVar1 + 0xc))();
      bVar4 = *(byte *)((int)piVar1 + 0x36) & 7;
      if ((1 < bVar4) && (bVar4 < 5)) {
        FUN_00542860();
      }
      puVar3 = (undefined4 *)*piVar6;
      piVar6 = piVar2;
      if (puVar3 != (undefined4 *)0x0) {
        (**(code **)*puVar3)(1);
      }
    }
    puVar5 = puVar5 + 1;
  } while ((int)puVar5 < 0xb9acc8);
  puVar5 = &DAT_00b992b8;
  do {
    piVar6 = (int *)*puVar5;
    while (piVar6 != (int *)0x0) {
      piVar1 = (int *)*piVar6;
      piVar2 = (int *)piVar6[1];
      (**(code **)(*piVar1 + 0xc))();
      bVar4 = *(byte *)((int)piVar1 + 0x36) & 7;
      if ((1 < bVar4) && (bVar4 < 5)) {
        FUN_00542860();
      }
      puVar3 = (undefined4 *)*piVar6;
      piVar6 = piVar2;
      if (puVar3 != (undefined4 *)0x0) {
        (**(code **)*puVar3)(1);
      }
    }
    piVar6 = (int *)puVar5[1];
    while (piVar6 != (int *)0x0) {
      piVar1 = (int *)*piVar6;
      piVar2 = (int *)piVar6[1];
      (**(code **)(*piVar1 + 0xc))();
      bVar4 = *(byte *)((int)piVar1 + 0x36) & 7;
      if ((1 < bVar4) && (bVar4 < 5)) {
        FUN_00542860();
      }
      puVar3 = (undefined4 *)*piVar6;
      piVar6 = piVar2;
      if (puVar3 != (undefined4 *)0x0) {
        (**(code **)*puVar3)(1);
      }
    }
    piVar6 = (int *)puVar5[2];
    while (piVar6 != (int *)0x0) {
      piVar1 = (int *)*piVar6;
      piVar2 = (int *)piVar6[1];
      (**(code **)(*piVar1 + 0xc))();
      bVar4 = *(byte *)((int)piVar1 + 0x36) & 7;
      if ((1 < bVar4) && (bVar4 < 5)) {
        FUN_00542860();
      }
      puVar3 = (undefined4 *)*piVar6;
      piVar6 = piVar2;
      if (puVar3 != (undefined4 *)0x0) {
        (**(code **)*puVar3)(1);
      }
    }
    puVar5 = puVar5 + 3;
  } while ((int)puVar5 < 0xb99eb8);
  puStack_4 = &DAT_00b7d0b8;
  do {
    piVar6 = (int *)*puStack_4;
    while (piVar6 != (int *)0x0) {
      piVar1 = (int *)*piVar6;
      piVar2 = (int *)piVar6[1];
      (**(code **)(*piVar1 + 0xc))();
      bVar4 = *(byte *)((int)piVar1 + 0x36) & 7;
      if ((1 < bVar4) && (bVar4 < 5)) {
        FUN_00542860();
      }
      puVar5 = (undefined4 *)*piVar6;
      piVar6 = piVar2;
      if (puVar5 != (undefined4 *)0x0) {
        (**(code **)*puVar5)(1);
      }
    }
    piVar6 = (int *)puStack_4[1];
    while (piVar6 != (int *)0x0) {
      piVar1 = (int *)*piVar6;
      piVar2 = (int *)piVar6[1];
      (**(code **)(*piVar1 + 0xc))();
      bVar4 = *(byte *)((int)piVar1 + 0x36) & 7;
      if ((1 < bVar4) && (bVar4 < 5)) {
        FUN_00542860();
      }
      puVar5 = (undefined4 *)*piVar6;
      piVar6 = piVar2;
      if (puVar5 != (undefined4 *)0x0) {
        (**(code **)*puVar5)(1);
      }
    }
    FUN_00552400();
    FUN_00552470();
    puStack_4 = puStack_4 + 2;
  } while ((int)puStack_4 < 0xb992b8);
  iVar7 = 0;
  piVar6 = &DAT_00b7d0b8;
  do {
    if (*piVar6 != 0) {
      FUN_00821bb5(s__00b71670,"Building overlap list %d,%d not empty\n",iVar7 % 0x78,iVar7 / 0x78);
      FUN_00552400();
    }
    if (piVar6[1] != 0) {
      FUN_00821bb5(s__00b71670,"Dummy overlap list %d,%d not empty\n",iVar7 % 0x78,iVar7 / 0x78);
      FUN_00552470();
    }
    piVar6 = piVar6 + 2;
    iVar7 = iVar7 + 1;
  } while ((int)piVar6 < 0xb992b8);
  iVar7 = 0;
  piVar6 = &DAT_00b992c0;
  do {
    if (piVar6[-2] != 0) {
      FUN_00821bb5(s__00b71670,"Vehicle overlap list %d,%d not empty\n",iVar7 % 0x78,iVar7 / 0x78);
      FUN_00552470();
    }
    if (piVar6[-1] != 0) {
      FUN_00821bb5(s__00b71670,"Ped overlap list %d,%d not empty\n",iVar7 % 0x78,iVar7 / 0x78);
      FUN_00552470();
    }
    if (*piVar6 != 0) {
      FUN_00821bb5(s__00b71670,"Object overlap list %d,%d not empty\n",iVar7 % 0x78,iVar7 / 0x78);
      FUN_00552470();
    }
    piVar6 = piVar6 + 3;
    iVar7 = iVar7 + 1;
  } while ((int)piVar6 < 0xb99ec0);
  FUN_00552470();
  FUN_00552470();
  iVar7 = 2;
  do {
    FUN_0056f890();
    iVar7 = iVar7 + -1;
  } while (iVar7 != 0);
  return;
}

