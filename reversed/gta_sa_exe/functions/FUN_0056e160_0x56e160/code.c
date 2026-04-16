/*
 * Decompiled function
 * Entry address: 0x56e160
 * Signature: undefined FUN_0056e160(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: uint | uint
 */

undefined4 FUN_0056e160(uint param_1)

{
  uint uVar1;
  int iVar2;
  
  if ((int)param_1 < 0) {
    param_1 = (uint)DAT_00b7cd74;
  }
  uVar1 = param_1;
  if ((int)param_1 < 0) {
    uVar1 = (uint)DAT_00b7cd74;
  }
  iVar2 = (&DAT_00b7cd98)[uVar1 * 100];
  if (((iVar2 != 0) && ((*(uint *)(iVar2 + 0x46c) & 0x100) != 0)) && (*(int *)(iVar2 + 0x58c) != 0))
  {
    uVar1 = param_1;
    if ((int)param_1 < 0) {
      uVar1 = (uint)DAT_00b7cd74;
    }
    iVar2 = (&DAT_00b7cd98)[uVar1 * 100];
    if ((iVar2 == 0) || ((*(uint *)(iVar2 + 0x46c) & 0x100) == 0)) {
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)(iVar2 + 0x58c);
    }
    if (*(int *)(iVar2 + 0x590) == 6) {
      if ((int)param_1 < 0) {
        param_1 = (uint)DAT_00b7cd74;
      }
      iVar2 = (&DAT_00b7cd98)[param_1 * 100];
      if ((iVar2 != 0) && ((*(uint *)(iVar2 + 0x46c) & 0x100) != 0)) {
        return *(undefined4 *)(iVar2 + 0x58c);
      }
    }
  }
  return 0;
}

