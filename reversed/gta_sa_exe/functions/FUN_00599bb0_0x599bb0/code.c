/*
 * Decompiled function
 * Entry address: 0x599bb0
 * Signature: undefined FUN_00599bb0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00408080 @ 0x408080 | (global)
 * CALLEE: FUN_005911e0 @ 0x5911e0 | (global)
 * CALLEE: FUN_00592aa0 @ 0x592aa0 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_00599bb0(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int in_ECX;
  int iVar6;
  
  iVar1 = param_4;
  iVar5 = param_1;
  if ((param_4 != 2) && (param_4 != 3)) {
    uVar2 = FUN_00408080();
    return uVar2;
  }
  iVar3 = FUN_005911e0((int)*(char *)(in_ECX + 0x790),param_1 + 1,0xffffffff,
                       *(undefined1 *)(*(int *)(in_ECX + 0x14) + 0x1f));
  uVar2 = FUN_005911e0((int)*(char *)(in_ECX + 0x790),iVar5,*(undefined2 *)(iVar3 + 10),
                       *(undefined1 *)(*(int *)(in_ECX + 0x14) + 0x1f));
  uVar4 = FUN_005911e0((int)*(char *)(in_ECX + 0x790),iVar5 + 2,*(undefined2 *)(iVar3 + 10),
                       *(undefined1 *)(*(int *)(in_ECX + 0x14) + 0x1f));
  iVar6 = param_3;
  iVar5 = param_2;
  if ((iVar1 != 2) && (iVar1 != 0)) {
    FUN_00592aa0(iVar3,param_2,param_3,0,1,iVar1,&param_4,&param_1,0);
    iVar5 = param_5 + -2;
    iVar6 = iVar6 + param_1;
    if (0 < iVar5) {
      do {
        FUN_00592aa0(uVar4,param_2,iVar6,0,1,iVar1,&param_4,&param_1,0);
        iVar6 = iVar6 + param_1;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
    }
    FUN_00592aa0(uVar2,param_2,iVar6,0,1,iVar1,&param_4,&param_1,0);
    return 1;
  }
  FUN_00592aa0(iVar3,param_2,param_3,0,1,iVar1,&param_4,&param_1,0);
  iVar6 = param_5 + -2;
  iVar5 = iVar5 + param_4;
  if (0 < iVar6) {
    do {
      FUN_00592aa0(uVar4,iVar5,param_3,0,1,iVar1,&param_4,&param_1,0);
      iVar5 = iVar5 + param_4;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
  }
  FUN_00592aa0(uVar2,iVar5,param_3,0,1,iVar1,&param_4,&param_1,0);
  return 1;
}

