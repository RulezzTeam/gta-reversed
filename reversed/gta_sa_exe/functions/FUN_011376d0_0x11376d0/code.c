/*
 * Decompiled function
 * Entry address: 0x11376d0
 * Signature: undefined FUN_011376d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_011376b0 @ 0x11376b0 | (global)
 * CALLEE: FUN_01097460 @ 0x1097460 | (global)
 * TYPE: int | int
 */

int FUN_011376d0(int param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = FUN_011376b0();
  if (param_1 < iVar1) {
    iVar1 = FUN_01097460(param_1);
    iVar1 = *(int *)(iVar1 + 4);
  }
  else {
    iVar1 = in_ECX + 0x208;
  }
  return iVar1;
}

