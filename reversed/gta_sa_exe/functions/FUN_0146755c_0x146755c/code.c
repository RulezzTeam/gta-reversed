/*
 * Decompiled function
 * Entry address: 0x146755c
 * Signature: undefined FUN_0146755c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0146753c @ 0x146753c | (global)
 * CALLEE: FUN_01467afc @ 0x1467afc | (global)
 * TYPE: int | int
 */

int FUN_0146755c(int param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = FUN_0146753c();
  if (param_1 < iVar1) {
    iVar1 = FUN_01467afc(param_1);
    iVar1 = *(int *)(iVar1 + 4);
  }
  else {
    iVar1 = in_ECX + 0x208;
  }
  return iVar1;
}

