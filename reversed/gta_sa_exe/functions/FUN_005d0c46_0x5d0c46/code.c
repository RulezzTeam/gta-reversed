/*
 * Decompiled function
 * Entry address: 0x5d0c46
 * Signature: undefined FUN_005d0c46(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00821bb5 @ 0x821bb5 | (global)
 * TYPE: int | int
 */

void FUN_005d0c46(void)

{
  int in_EAX;
  
  if (in_EAX == 0) {
    FUN_00821bb5(&stack0x00000028,"Loading sync error: %s",&stack0x00000000);
  }
  else {
    if (in_EAX == 1) {
      FUN_00821bb5(&stack0x00000028,"Loading error: %s",&stack0x00000000);
      return;
    }
    if (in_EAX == 2) {
      FUN_00821bb5(&stack0x00000028,"Saving error: %s",&stack0x00000000);
      return;
    }
  }
  return;
}

