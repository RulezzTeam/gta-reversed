/*
 * Decompiled function
 * Entry address: 0x4b7cd0
 * Signature: undefined FUN_004b7cd0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_004b57a0 @ 0x4b57a0 | (global)
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_005f6a10 @ 0x5f6a10 | (global)
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 */

undefined4 FUN_004b7cd0(int param_1,undefined4 param_2,int *param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iStack_4;
  
  iVar4 = -1;
  iStack_4 = 0;
  piVar5 = &DAT_00a9b020;
  do {
    if (piVar5[-2] == param_1) {
      iVar2 = (**(code **)(*(int *)*piVar5 + 4))();
      iVar3 = (**(code **)(*param_3 + 4))();
      if (iVar3 == iVar2) {
        return 0;
      }
    }
    else if ((iVar4 == -1) && (*piVar5 == 0)) {
      iVar4 = iStack_4;
    }
    iStack_4 = iStack_4 + 1;
    piVar5 = piVar5 + 4;
  } while ((int)piVar5 < 0xa9b0a0);
  if (iVar4 != -1) {
    iVar3 = 0;
    iVar2 = (**(code **)(*param_3 + 4))();
    if ((iVar2 == 0x24) || (iVar2 = (**(code **)(*param_3 + 4))(), iVar2 == 0x25)) {
      FUN_004b57a0(param_2);
      FUN_0056e210(0xffffffff);
      cVar1 = FUN_005f6a10(param_1);
      if ((cVar1 == '\0') &&
         (((*(char *)(param_1 + 0x484) != '\x02' && ((*(uint *)(param_3[5] + 0x46c) & 0x100) != 0))
          && (*(short *)((int)param_3 + 0xe) != 200)))) {
        iVar3 = 5000;
      }
      else {
        iVar3 = 0;
      }
    }
    (&DAT_00a9b018)[iVar4 * 4] = param_1;
    if (param_1 != 0) {
      FUN_00571b70(&DAT_00a9b018 + iVar4 * 4);
    }
    iVar2 = DAT_00b7cb84;
    (&DAT_00a9b020)[iVar4 * 4] = param_3;
    *(undefined4 *)(&DAT_00a9b01c + iVar4 * 0x10) = param_2;
    (&DAT_00a9b024)[iVar4 * 4] = iVar2 + iVar3;
    return 1;
  }
  return 0;
}

