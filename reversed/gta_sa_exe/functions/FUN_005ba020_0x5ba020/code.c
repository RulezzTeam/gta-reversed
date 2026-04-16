/*
 * Decompiled function
 * Entry address: 0x5ba020
 * Signature: undefined FUN_005ba020(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006006b0 @ 0x6006b0 | (global)
 * TYPE: int | int
 */

void FUN_005ba020(int param_1)

{
  int in_ECX;
  int iVar1;
  
  param_1 = param_1 - in_ECX;
  iVar1 = 0x29;
  do {
    FUN_006006b0(param_1 + in_ECX);
    in_ECX = in_ECX + 0x3c;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}

