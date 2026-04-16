/*
 * Decompiled function
 * Entry address: 0x5deed0
 * Signature: undefined FUN_005deed0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00571a00 @ 0x571a00 | (global)
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

void FUN_005deed0(undefined4 param_1)

{
  undefined4 *puVar1;
  int in_ECX;
  
  puVar1 = (undefined4 *)(in_ECX + 0x738);
  *(uint *)(in_ECX + 0x46c) = *(uint *)(in_ECX + 0x46c) & 0xffffffdf | 0x10;
  if (*(int *)(in_ECX + 0x738) != 0) {
    FUN_00571a00(puVar1);
  }
  *puVar1 = param_1;
  FUN_00571b70(puVar1);
  *(undefined4 *)(in_ECX + 0x748) = 0;
  return;
}

