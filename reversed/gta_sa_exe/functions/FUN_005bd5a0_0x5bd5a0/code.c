/*
 * Decompiled function
 * Entry address: 0x5bd5a0
 * Signature: undefined FUN_005bd5a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006006b0 @ 0x6006b0 | (global)
 * TYPE: int | int
 */

void FUN_005bd5a0(int param_1)

{
  int in_ECX;
  int iVar1;
  int iVar2;
  
  iVar2 = in_ECX + 0xde88;
  param_1 = param_1 - iVar2;
  iVar1 = 0x29;
  do {
    FUN_006006b0(param_1 + iVar2);
    iVar2 = iVar2 + 0x3c;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}

