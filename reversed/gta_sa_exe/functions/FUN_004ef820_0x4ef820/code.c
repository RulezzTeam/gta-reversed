/*
 * Decompiled function
 * Entry address: 0x4ef820
 * Signature: undefined FUN_004ef820(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00571a00 @ 0x571a00 | (global)
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * TYPE: int | int
 */

void FUN_004ef820(int param_1)

{
  int *piVar1;
  int in_ECX;
  
  piVar1 = (int *)(in_ECX + 8);
  if (*piVar1 != 0) {
    FUN_00571a00(piVar1);
    *piVar1 = 0;
  }
  if (param_1 != 0) {
    *piVar1 = param_1;
    FUN_00571b70(piVar1);
  }
  return;
}

