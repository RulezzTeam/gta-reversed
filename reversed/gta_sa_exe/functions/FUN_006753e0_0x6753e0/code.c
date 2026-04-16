/*
 * Decompiled function
 * Entry address: 0x6753e0
 * Signature: undefined FUN_006753e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_0066f450 @ 0x66f450 | (global)
 * TYPE: undefined4 | undefined4
 */

void FUN_006753e0(void)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  
  _rand();
  uVar1 = FUN_00821b40(1);
  FUN_0066f450(4,uVar1);
  in_ECX[10] = 0x3e4ccccd;
  *in_ECX = &PTR_FUN_00870244;
  in_ECX[0xb] = 0;
  *(undefined1 *)(in_ECX + 0xc) = 1;
  return;
}

