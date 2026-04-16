/*
 * Decompiled function
 * Entry address: 0x5fb210
 * Signature: undefined FUN_005fb210(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005f80d0 @ 0x5f80d0 | (global)
 * TYPE: int | int
 */

void FUN_005fb210(int param_1)

{
  int iVar1;
  int *in_ECX;
  
  iVar1 = 0;
  do {
    in_ECX = in_ECX + 1;
    if (param_1 == *in_ECX) {
      if (iVar1 == -1) {
        return;
      }
      FUN_005f80d0();
      return;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 8);
  return;
}

