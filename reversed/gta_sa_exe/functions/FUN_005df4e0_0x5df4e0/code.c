/*
 * Decompiled function
 * Entry address: 0x5df4e0
 * Signature: undefined FUN_005df4e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007348c0 @ 0x7348c0 | (global)
 * CALLEE: FUN_006d2960 @ 0x6d2960 | (global)
 * TYPE: int | int
 */

void FUN_005df4e0(void)

{
  int iVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x4f8) != 0) {
    iVar1 = FUN_007348c0(*(int *)(in_ECX + 0x4f8));
    if (iVar1 != 0) {
      *(undefined1 *)(iVar1 + 2) = 0;
      FUN_006d2960(iVar1,0);
    }
  }
  return;
}

