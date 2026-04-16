/*
 * Decompiled function
 * Entry address: 0x56e320
 * Signature: undefined FUN_0056e320(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: uint | uint
 * TYPE: int | int
 */

undefined4 * FUN_0056e320(uint param_1)

{
  uint uVar1;
  int iVar2;
  
  if (DAT_009690c1 != '\0') {
    if (DAT_00b6f03c != 0) {
      return (undefined4 *)(DAT_00b6f03c + 0x30);
    }
    return &DAT_00b6f02c;
  }
  iVar2 = (&DAT_00b7ce48)[param_1 * 100];
  if (iVar2 != 0) {
    if (*(int *)(iVar2 + 0x14) != 0) {
      return (undefined4 *)(*(int *)(iVar2 + 0x14) + 0x30);
    }
    return (undefined4 *)(iVar2 + 4);
  }
  uVar1 = param_1;
  if ((int)param_1 < 0) {
    uVar1 = (uint)DAT_00b7cd74;
  }
  iVar2 = (&DAT_00b7cd98)[uVar1 * 100];
  if (((iVar2 != 0) && ((*(uint *)(iVar2 + 0x46c) & 0x100) != 0)) && (*(int *)(iVar2 + 0x58c) != 0))
  {
    if ((int)param_1 < 0) {
      param_1 = (uint)DAT_00b7cd74;
    }
    iVar2 = (&DAT_00b7cd98)[param_1 * 100];
    if ((iVar2 == 0) || ((*(uint *)(iVar2 + 0x46c) & 0x100) == 0)) {
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)(iVar2 + 0x58c);
    }
    if (*(int *)(iVar2 + 0x14) != 0) {
      return (undefined4 *)(*(int *)(iVar2 + 0x14) + 0x30);
    }
    return (undefined4 *)(iVar2 + 4);
  }
  iVar2 = (&DAT_00b7cd98)[param_1 * 100];
  if (iVar2 == 0) {
    return (undefined4 *)&DAT_00b9b970;
  }
  if (*(int *)(iVar2 + 0x14) != 0) {
    return (undefined4 *)(*(int *)(iVar2 + 0x14) + 0x30);
  }
  return (undefined4 *)(iVar2 + 4);
}

