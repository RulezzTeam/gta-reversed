/*
 * Decompiled function
 * Entry address: 0x5fb990
 * Signature: undefined FUN_005fb990(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005f80d0 @ 0x5f80d0 | (global)
 * TYPE: int * | int
 */

void FUN_005fb990(void)

{
  int *in_ECX;
  int iVar1;
  
  iVar1 = 0;
  do {
    in_ECX = in_ECX + 1;
    if (*in_ECX != 0) {
      FUN_005f80d0(iVar1);
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 8);
  return;
}

