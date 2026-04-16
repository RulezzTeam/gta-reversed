/*
 * Decompiled function
 * Entry address: 0x6916e0
 * Signature: undefined FUN_006916e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00571a00 @ 0x571a00 | (global)
 * TYPE: int | int
 */

void FUN_006916e0(void)

{
  int *piVar1;
  int in_ECX;
  
  piVar1 = (int *)(in_ECX + 8);
  if (*piVar1 != 0) {
    FUN_00571a00(piVar1);
    *piVar1 = 0;
  }
  return;
}

