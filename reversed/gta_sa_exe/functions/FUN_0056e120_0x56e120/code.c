/*
 * Decompiled function
 * Entry address: 0x56e120
 * Signature: undefined FUN_0056e120(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: uint | uint
 */

int FUN_0056e120(uint param_1)

{
  int iVar1;
  
  if ((int)param_1 < 0) {
    param_1 = (uint)DAT_00b7cd74;
  }
  iVar1 = (&DAT_00b7cd98)[param_1 * 100];
  if (((*(uint *)(iVar1 + 0x46c) & 0x100) != 0) && (*(int *)(iVar1 + 0x58c) != 0)) {
    iVar1 = *(int *)(iVar1 + 0x58c);
  }
  return iVar1;
}

