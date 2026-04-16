/*
 * Decompiled function
 * Entry address: 0x6d1aa0
 * Signature: undefined FUN_006d1aa0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006d1610 @ 0x6d1610 | (global)
 * CALLEE: FUN_00613a00 @ 0x613a00 | (global)
 * CALLEE: FUN_00610f20 @ 0x610f20 | (global)
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: short | short
 */

int FUN_006d1aa0(int param_1,int param_2)

{
  short sVar1;
  int iVar2;
  bool bVar3;
  int iVar4;
  int in_ECX;
  int *piVar5;
  
  iVar4 = *(int *)(in_ECX + 0x464 + param_1 * 4);
  if (iVar4 == 0) {
    sVar1 = *(short *)(in_ECX + 0x22);
    bVar3 = false;
    if ((sVar1 == 0x1a4) || (sVar1 == 0x1b6)) {
      bVar3 = true;
    }
    if (((bVar3) || (sVar1 == 0x199)) && (param_1 == 0)) {
      FUN_006d1610(*(undefined4 *)(in_ECX + 0x464));
      return 0;
    }
    iVar4 = FUN_00613a00();
    sVar1 = *(short *)(iVar4 + 0x22);
    iVar2 = *(int *)(iVar4 + 0x598);
    if ((((iVar2 != 0x12) && (iVar2 != 0x13)) && ((iVar2 != 6 && ((iVar2 < 7 || (0x10 < iVar2))))))
       && ((iVar2 != 0x14 || ((param_2 < 0xe || (0x17 < param_2)))))) {
      if ((*(int *)(in_ECX + 0x460) != 0) && (*(short *)(*(int *)(in_ECX + 0x460) + 0x22) == sVar1))
      {
        FUN_006d1610(iVar4);
        FUN_00610f20(iVar4);
        return 0;
      }
      if (0 < param_1) {
        piVar5 = (int *)(in_ECX + 0x464);
        do {
          iVar2 = *piVar5;
          if ((((iVar2 != 0) && (iVar4 != 0)) && (iVar2 != iVar4)) &&
             (*(short *)(iVar2 + 0x22) == sVar1)) {
            FUN_006d1610(iVar4);
            FUN_00610f20(iVar4);
            iVar4 = 0;
          }
          piVar5 = piVar5 + 1;
          param_1 = param_1 + -1;
        } while (param_1 != 0);
      }
    }
  }
  return iVar4;
}

