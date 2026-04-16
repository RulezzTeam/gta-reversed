/*
 * Decompiled function
 * Entry address: 0x635640
 * Signature: undefined FUN_00635640(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0062f370 @ 0x62f370 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_00635640(int param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x20) == 0) {
    return 1;
  }
  if (DAT_0096a7cc == 0) {
    if (*(char *)(*(int *)(in_ECX + 0x20) + 0x2f) == *(char *)(param_1 + 0x2f)) {
      return 1;
    }
    if ((*(uint *)(param_1 + 0x46c) & 0x100) == 0) {
      uVar1 = FUN_0062f370();
      return uVar1;
    }
  }
  else if ((*(uint *)(param_1 + 0x46c) & 0x100) == 0) {
    uVar1 = FUN_0062f370();
    return uVar1;
  }
  return 0;
}

