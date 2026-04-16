/*
 * Decompiled function
 * Entry address: 0x7aaf82
 * Signature: undefined FUN_007aaf82(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007ad0af @ 0x7ad0af | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 */

void FUN_007aaf82(undefined4 param_1)

{
  undefined4 *in_ECX;
  int iVar1;
  undefined4 *puVar2;
  
  FUN_007ad0af();
  *in_ECX = &PTR_FUN_008819f0;
  puVar2 = in_ECX + 0x43;
  for (iVar1 = 7; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  puVar2 = in_ECX + 0x4b;
  for (iVar1 = 7; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  in_ECX[0x52] = 0;
  in_ECX[0x53] = 0;
  in_ECX[0x3b] = param_1;
  return;
}

