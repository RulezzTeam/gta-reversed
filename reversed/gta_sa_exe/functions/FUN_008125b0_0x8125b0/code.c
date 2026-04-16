/*
 * Decompiled function
 * Entry address: 0x8125b0
 * Signature: undefined FUN_008125b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: byte | byte
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: undefined4 | undefined4
 */

int FUN_008125b0(uint param_1,undefined4 param_2)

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
      *(undefined4 *)(*piVar1 + param_1 * 0x18) = param_2;
      return iVar2;
    }
    bVar3 = bVar3 + 1;
    param_1 = (uint)bVar3;
  } while (bVar3 < 2);
  uRam00000000 = param_2;
  return iVar2;
}

