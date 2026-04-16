/*
 * Decompiled function
 * Entry address: 0x4adbf0
 * Signature: undefined FUN_004adbf0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

undefined4 FUN_004adbf0(int param_1)

{
  int in_ECX;
  
  if ((*(int *)(in_ECX + 0x14) == *(int *)(param_1 + 0x14)) &&
     (*(int *)(in_ECX + 0x1c) == *(int *)(param_1 + 0x1c))) {
    return 1;
  }
  return 0;
}

