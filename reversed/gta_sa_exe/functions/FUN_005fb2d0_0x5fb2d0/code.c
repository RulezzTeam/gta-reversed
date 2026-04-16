/*
 * Decompiled function
 * Entry address: 0x5fb2d0
 * Signature: undefined FUN_005fb2d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_005f6a10 @ 0x5f6a10 | (global)
 * CALLEE: FUN_005fa550 @ 0x5fa550 | (global)
 * CALLEE: FUN_005fa290 @ 0x5fa290 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 * TYPE: int | int
 * TYPE: short | short
 */

undefined4 FUN_005fb2d0(int param_1,int *param_2,undefined4 param_3)

{
  short sVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  
  sVar1 = *(short *)(param_1 + 0xe);
  iVar2 = *(int *)(param_1 + 0x14);
  if (iVar2 == 0) {
    return 0;
  }
  iVar4 = FUN_0056e210(0xffffffff);
  if (param_2 != (int *)(&DAT_00c09920 + *(int *)(*(int *)(iVar4 + 0x480) + 0x38) * 0x2d4)) {
    FUN_0056e210(0xffffffff);
    cVar3 = FUN_005f6a10(iVar2);
    if (((cVar3 == '\0') && (iVar2 != *param_2)) && (cVar3 = FUN_005f6a10(iVar2), cVar3 == '\0')) {
      if (sVar1 == 0x5e2) {
        uVar5 = FUN_005fa290(param_2,iVar2,param_3);
        return uVar5;
      }
      if (sVar1 != 0x5e3) {
        return 0;
      }
      uVar5 = FUN_005fa550(param_2,iVar2,param_3);
      return uVar5;
    }
  }
  return 0;
}

