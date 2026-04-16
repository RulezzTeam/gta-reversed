/*
 * Decompiled function
 * Entry address: 0x562570
 * Signature: undefined FUN_00562570(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00562470 @ 0x562470 | (global)
 * TYPE: int | int
 */

void FUN_00562570(int param_1)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x2c) < *(int *)(in_ECX + 0x30)) {
    FUN_00562470(*(int *)(in_ECX + 0x30));
  }
  if (*(int *)(in_ECX + 0x2c) < param_1) {
    FUN_00562470(param_1);
  }
  return;
}

