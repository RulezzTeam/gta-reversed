/*
 * Decompiled function
 * Entry address: 0x598010
 * Signature: undefined FUN_00598010(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00595290 @ 0x595290 | (global)
 * CALLEE: FUN_004a8eb0 @ 0x4a8eb0 | (global)
 * CALLEE: FUN_005911a0 @ 0x5911a0 | (global)
 * TYPE: int | int
 */

void FUN_00598010(void)

{
  int iVar1;
  int in_ECX;
  
  for (iVar1 = *(int *)(in_ECX + 0x428c); iVar1 != 0; iVar1 = *(int *)(iVar1 + 4)) {
    FUN_00595290();
  }
  FUN_004a8eb0();
  FUN_004a8eb0();
  FUN_004a8eb0();
  FUN_005911a0();
  return;
}

