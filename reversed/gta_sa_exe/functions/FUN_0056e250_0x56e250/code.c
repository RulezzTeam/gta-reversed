/*
 * Decompiled function
 * Entry address: 0x56e250
 * Signature: undefined FUN_0056e250(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: uint | uint
 * TYPE: int | int
 */

undefined4 * FUN_0056e250(uint param_1)

{
  int iVar1;
  int iVar2;
  
  if ((int)param_1 < 0) {
    param_1 = (uint)DAT_00b7cd74;
  }
  if (DAT_009690c1 == '\0') {
    iVar2 = (&DAT_00b7ce48)[param_1 * 100];
    if (iVar2 == 0) {
      iVar2 = (&DAT_00b7cd98)[(uint)DAT_00b7cd74 * 100];
      if (((iVar2 == 0) || ((*(uint *)(iVar2 + 0x46c) & 0x100) == 0)) ||
         (*(int *)(iVar2 + 0x58c) == 0)) {
        iVar2 = *(int *)((&DAT_00b7cd98)[param_1 * 100] + 0x14);
        if (iVar2 != 0) {
          return (undefined4 *)(iVar2 + 0x30);
        }
        return (undefined4 *)((&DAT_00b7cd98)[param_1 * 100] + 4);
      }
      iVar2 = (&DAT_00b7cd98)[(uint)DAT_00b7cd74 * 100];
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
    iVar1 = *(int *)(iVar2 + 0x14);
    if (iVar1 == 0) {
      return (undefined4 *)(iVar2 + 4);
    }
  }
  else {
    iVar1 = DAT_00b6f03c;
    if (DAT_00b6f03c == 0) {
      return &DAT_00b6f02c;
    }
  }
  return (undefined4 *)(iVar1 + 0x30);
}

