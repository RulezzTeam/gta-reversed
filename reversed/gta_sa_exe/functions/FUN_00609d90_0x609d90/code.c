/*
 * Decompiled function
 * Entry address: 0x609d90
 * Signature: undefined FUN_00609d90(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

undefined4 FUN_00609d90(int param_1)

{
  int iVar1;
  
  if (((*(uint *)(param_1 + 0x46c) & 0x100) != 0) &&
     ((iVar1 = *(int *)(param_1 + 0x58c), iVar1 == 0 ||
      ((*(int *)(iVar1 + 0x590) != 9 && ((*(byte *)(iVar1 + 0x42d) & 4) == 0)))))) {
    return 0;
  }
  return 1;
}

