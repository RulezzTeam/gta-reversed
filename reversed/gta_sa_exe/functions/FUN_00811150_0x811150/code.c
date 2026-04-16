/*
 * Decompiled function
 * Entry address: 0x811150
 * Signature: undefined FUN_00811150(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int * | int
 * TYPE: byte | byte
 * TYPE: uint | uint
 */

int FUN_00811150(uint param_1,int param_2)

{
  int *piVar1;
  byte bVar2;
  
  bVar2 = 0;
  piVar1 = (int *)(DAT_00c9ab74 + param_1);
  param_1 = 0;
  do {
    if (*(int *)(*piVar1 + 0x14 + param_1 * 0x18) == param_2) {
      return *piVar1 + param_1 * 0x18;
    }
    bVar2 = bVar2 + 1;
    param_1 = (uint)bVar2;
  } while (bVar2 < 2);
  return 0;
}

