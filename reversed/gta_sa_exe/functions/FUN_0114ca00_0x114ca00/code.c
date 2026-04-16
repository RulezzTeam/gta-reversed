/*
 * Decompiled function
 * Entry address: 0x114ca00
 * Signature: undefined FUN_0114ca00(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00d507e0 @ 0xd507e0 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 */

undefined4 * FUN_0114ca00(undefined4 *param_1)

{
  undefined4 *in_ECX;
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar2 = param_1;
  puVar3 = in_ECX;
  for (iVar1 = 0x47; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  FUN_00d507e0(param_1 + 0x47);
  return in_ECX;
}

