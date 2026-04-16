/*
 * Decompiled function
 * Entry address: 0x76b9e0
 * Signature: undefined FUN_0076b9e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: operator_new @ 0x82119a | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_0076b9e0(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int in_ECX;
  
  puVar1 = operator_new(0xc);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1[1] = 0;
    *puVar1 = param_1;
    puVar1[2] = 1;
  }
  if (puVar1 == (undefined4 *)0x0) {
    uVar2 = 0x8007000e;
  }
  else {
    puVar1[1] = *(undefined4 *)(in_ECX + 0x48);
    *(undefined4 **)(in_ECX + 0x48) = puVar1;
    *(undefined4 *)(in_ECX + 0x80) = param_1;
    uVar2 = 0;
  }
  return uVar2;
}

