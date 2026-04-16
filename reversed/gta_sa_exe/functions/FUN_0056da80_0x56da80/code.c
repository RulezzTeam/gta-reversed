/*
 * Decompiled function
 * Entry address: 0x56da80
 * Signature: undefined FUN_0056da80(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00571a00 @ 0x571a00 | (global)
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * TYPE: int | int
 */

void FUN_0056da80(int param_1)

{
  int *piVar1;
  int in_ECX;
  
  piVar1 = (int *)(in_ECX + 0xd8);
  if (*piVar1 != 0) {
    FUN_00571a00(piVar1);
  }
  *piVar1 = param_1;
  if (param_1 != 0) {
    FUN_00571b70(piVar1);
  }
  return;
}

