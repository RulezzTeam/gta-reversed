/*
 * Decompiled function
 * Entry address: 0x56e0d0
 * Signature: undefined FUN_0056e0d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: char | char
 */

int FUN_0056e0d0(uint param_1,char param_2)

{
  int iVar1;
  int iVar2;
  
  if ((int)param_1 < 0) {
    param_1 = (uint)DAT_00b7cd74;
  }
  iVar1 = (&DAT_00b7cd98)[param_1 * 100];
  if ((iVar1 == 0) || ((*(uint *)(iVar1 + 0x46c) & 0x100) == 0)) {
    iVar2 = 0;
  }
  else if ((param_2 == '\0') || (iVar2 = (&DAT_00b7ce48)[param_1 * 100], iVar2 == 0)) {
    return *(int *)(iVar1 + 0x58c);
  }
  return iVar2;
}

