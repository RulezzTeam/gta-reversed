/*
 * Decompiled function
 * Entry address: 0x5a3ee0
 * Signature: undefined FUN_005a3ee0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005a3270 @ 0x5a3270 | (global)
 * CALLEE: FUN_004a8eb0 @ 0x4a8eb0 | (global)
 * TYPE: int | int
 */

void FUN_005a3ee0(void)

{
  int in_ECX;
  int iVar1;
  
  iVar1 = 0;
  if (0 < *(int *)(in_ECX + 4)) {
    do {
      FUN_005a3270();
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(in_ECX + 4));
  }
  FUN_004a8eb0();
  return;
}

