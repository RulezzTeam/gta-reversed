/*
 * Decompiled function
 * Entry address: 0x61b460
 * Signature: undefined FUN_0061b460(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

int FUN_0061b460(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x598);
  if (iVar1 == 7) {
    return 0x140;
  }
  if (iVar1 == 8) {
    return 0x141;
  }
  if (iVar1 == 9) {
    return 0x142;
  }
  if (iVar1 == 0xb) {
    return 0x144;
  }
  return ((iVar1 != 0xe) - 1 & 0x144) - 1;
}

