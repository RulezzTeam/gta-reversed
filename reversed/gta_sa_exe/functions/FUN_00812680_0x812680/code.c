/*
 * Decompiled function
 * Entry address: 0x812680
 * Signature: undefined FUN_00812680(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: byte | byte
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: undefined4 | undefined4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00812680(uint param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  byte bVar3;
  
  iVar2 = param_1;
  bVar3 = 0;
  piVar1 = (int *)(DAT_00c9ab74 + param_1);
  param_1 = 0;
  do {
    if (*(int *)(*piVar1 + 0x14 + param_1 * 0x18) == 2) {
      *(undefined4 *)(*piVar1 + param_1 * 0x18 + 8) = param_2;
      return iVar2;
    }
    bVar3 = bVar3 + 1;
    param_1 = (uint)bVar3;
  } while (bVar3 < 2);
  _DAT_00000008 = param_2;
  return iVar2;
}

