/*
 * Decompiled function
 * Entry address: 0x5fb390
 * Signature: undefined FUN_005fb390(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_005f6a10 @ 0x5f6a10 | (global)
 * CALLEE: FUN_005fa020 @ 0x5fa020 | (global)
 * CALLEE: FUN_00407180 @ 0x407180 | (global)
 * CALLEE: FUN_005f9bd0 @ 0x5f9bd0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int * | int
 * TYPE: char | char
 * TYPE: short | short
 * TYPE: undefined * | undefined
 */

undefined4 FUN_005fb390(int param_1,undefined *param_2,undefined4 param_3)

{
  short sVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  
  sVar1 = *(short *)(param_1 + 0xe);
  iVar2 = *(int *)(param_1 + 0x14);
  if (iVar2 == 0) {
    return 0;
  }
  iVar4 = 0;
  piVar6 = (int *)(param_2 + 0xc);
  do {
    if (*piVar6 == iVar2) {
      return 0;
    }
    iVar4 = iVar4 + 1;
    piVar6 = piVar6 + 1;
  } while (iVar4 < 7);
  if ((*(int *)(param_2 + 0x28) != iVar2) &&
     (iVar4 = FUN_0056e210(0xffffffff),
     param_2 != &DAT_00c09920 + *(int *)(*(int *)(iVar4 + 0x480) + 0x38) * 0x2d4)) {
    FUN_0056e210(0xffffffff);
    cVar3 = FUN_005f6a10(iVar2);
    if (cVar3 == '\0') {
      if (sVar1 == 0x5e0) {
        uVar5 = FUN_00407180(3000,5000);
        uVar5 = FUN_005f9bd0(param_2,iVar2,param_3,uVar5,1000);
        return uVar5;
      }
      if (sVar1 != 0x5e4) {
        return 0;
      }
      uVar5 = FUN_005fa020(param_2,iVar2,param_3);
      return uVar5;
    }
  }
  return 0;
}

