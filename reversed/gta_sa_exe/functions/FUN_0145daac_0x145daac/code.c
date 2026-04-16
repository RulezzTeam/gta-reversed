/*
 * Decompiled function
 * Entry address: 0x145daac
 * Signature: undefined FUN_0145daac(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0145be4c @ 0x145be4c | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 */

void FUN_0145daac(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)FUN_0145be4c(0x400,param_1);
  if (puVar1 != (undefined4 *)0x0) {
    for (iVar2 = 0x100; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar1 = *param_2;
      param_2 = param_2 + 1;
      puVar1 = puVar1 + 1;
    }
  }
  return;
}

