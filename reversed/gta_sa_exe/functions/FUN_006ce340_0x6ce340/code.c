/*
 * Decompiled function
 * Entry address: 0x6ce340
 * Signature: undefined FUN_006ce340(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006b1350 @ 0x6b1350 | (global)
 * CALLEE: FUN_006b1600 @ 0x6b1600 | (global)
 * TYPE: int | int
 */

void FUN_006ce340(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x678) != 0) {
    FUN_006b1350(5,0);
  }
  if (*(int *)(in_ECX + 0x67c) != 0) {
    FUN_006b1600(0,0);
  }
  return;
}

