/*
 * Decompiled function
 * Entry address: 0x7cf490
 * Signature: undefined FUN_007cf490(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00809540 @ 0x809540 | (global)
 * CALLEE: FUN_00809530 @ 0x809530 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_007ed270 @ 0x7ed270 | (global)
 * CALLEE: FUN_007ecb30 @ 0x7ecb30 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

int * FUN_007cf490(int *param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  
  piVar1 = param_1;
  iVar6 = 0x10;
  puVar3 = (undefined4 *)FUN_00809540(param_1[1]);
  puVar4 = (undefined4 *)FUN_00809530(piVar1[1]);
  if (puVar4 != puVar3) {
    do {
      iVar5 = (**(code **)(*piVar1 + 0x24))(*puVar4);
      puVar4 = puVar4 + 1;
      iVar6 = iVar6 + 0xc + iVar5;
    } while (puVar4 != puVar3);
    if (iVar6 == 0) {
      return (int *)0x0;
    }
  }
  uVar2 = param_2;
  iVar6 = FUN_007ed270(param_2,*(undefined4 *)(*piVar1 + 4),iVar6,0x36003,0xffff);
  if (iVar6 == 0) {
    return (int *)0x0;
  }
  iVar6 = FUN_007ed270(uVar2,1,4,0x36003,0xffff);
  if (iVar6 != 0) {
    param_1 = (int *)0x0;
    iVar5 = FUN_00809540(piVar1[1]);
    for (iVar6 = FUN_00809530(piVar1[1]); iVar6 != iVar5; iVar6 = iVar6 + 4) {
      param_1 = (int *)((int)param_1 + 1);
    }
    iVar6 = FUN_007ecb30(uVar2,&param_1,4);
    if (iVar6 != 0) {
      puVar4 = (undefined4 *)FUN_00809540(piVar1[1]);
      puVar3 = (undefined4 *)FUN_00809530(piVar1[1]);
      while( true ) {
        if (puVar3 == puVar4) {
          return piVar1;
        }
        iVar6 = (**(code **)(*piVar1 + 0x30))(*puVar3,uVar2);
        if (iVar6 == 0) break;
        puVar3 = puVar3 + 1;
      }
    }
    return (int *)0x0;
  }
  return (int *)0x0;
}

