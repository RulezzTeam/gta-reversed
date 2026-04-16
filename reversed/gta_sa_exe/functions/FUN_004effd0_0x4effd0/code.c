/*
 * Decompiled function
 * Entry address: 0x4effd0
 * Signature: undefined FUN_004effd0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004eff50 @ 0x4eff50 | (global)
 * CALLEE: FUN_00571a00 @ 0x571a00 | (global)
 * TYPE: int | int
 */

void FUN_004effd0(void)

{
  int in_ECX;
  
  FUN_004eff50(0xffffffff);
  *(undefined2 *)(in_ECX + 0x58) = 0;
  if (*(int *)(in_ECX + 8) != 0) {
    FUN_00571a00((undefined4 *)(in_ECX + 8));
    *(undefined4 *)(in_ECX + 8) = 0;
  }
  *(undefined2 *)(in_ECX + 0x5e) = 0;
  *(undefined2 *)(in_ECX + 0x5c) = 0;
  return;
}

