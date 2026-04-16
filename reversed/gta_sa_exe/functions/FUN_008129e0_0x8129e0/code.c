/*
 * Decompiled function
 * Entry address: 0x8129e0
 * Signature: undefined FUN_008129e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: uint | uint
 * TYPE: undefined4 | undefined4
 * TYPE: int * | int
 * TYPE: byte | byte
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_008129e0(uint param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  byte bVar3;
  
  bVar3 = 0;
  piVar1 = (int *)(DAT_00c9ab74 + param_1);
  param_1 = 0;
  do {
    if (*(int *)(*piVar1 + 0x14 + param_1 * 0x18) == 5) {
      puVar2 = (undefined4 *)(*piVar1 + param_1 * 0x18);
      *puVar2 = param_2;
      puVar2[1] = param_3;
      return;
    }
    bVar3 = bVar3 + 1;
    param_1 = (uint)bVar3;
  } while (bVar3 < 2);
  uRam00000000 = param_2;
  _DAT_00000004 = param_3;
  return;
}

