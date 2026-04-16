/*
 * Decompiled function
 * Entry address: 0x146184c
 * Signature: undefined FUN_0146184c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0146188c @ 0x146188c | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 | undefined1
 */

undefined4 FUN_0146184c(undefined1 param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0146188c(param_1);
  if (iVar1 < 0) {
    uVar2 = 3;
  }
  else {
    *param_2 = iVar1;
    uVar2 = 0;
  }
  return uVar2;
}

