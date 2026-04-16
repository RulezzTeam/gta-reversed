/*
 * Decompiled function
 * Entry address: 0x5fff30
 * Signature: undefined FUN_005fff30(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005e0170 @ 0x5e0170 | (global)
 * CALLEE: FUN_005ffa20 @ 0x5ffa20 | (global)
 * TYPE: int | int
 * TYPE: char | char
 */

void FUN_005fff30(int param_1)

{
  char cVar1;
  
  if ((*(int *)(param_1 + 0x58c) == 0) || ((*(uint *)(param_1 + 0x46c) & 0x100) == 0)) {
    cVar1 = FUN_005e0170();
    if (cVar1 != '\0') {
      FUN_005ffa20(2,param_1);
    }
  }
  return;
}

