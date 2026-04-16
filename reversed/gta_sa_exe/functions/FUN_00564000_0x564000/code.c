/*
 * Decompiled function
 * Entry address: 0x564000
 * Signature: undefined FUN_00564000(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

int FUN_00564000(int param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  piVar2 = &DAT_00b7cd98;
  while ((*piVar2 == 0 || (*(int *)(*piVar2 + 0x58c) != param_1))) {
    piVar2 = piVar2 + 100;
    iVar1 = iVar1 + 1;
    if (0xb7d0b7 < (int)piVar2) {
      return 0;
    }
  }
  return iVar1;
}

