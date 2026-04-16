/*
 * Decompiled function
 * Entry address: 0x690d20
 * Signature: undefined FUN_00690d20(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a3b0 @ 0x61a3b0 | (global)
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 */

void FUN_00690d20(void)

{
  int iVar1;
  undefined4 *in_ECX;
  
  FUN_0061a3b0();
  *in_ECX = &PTR_FUN_00870adc;
  in_ECX[4] = 0xffffffff;
  in_ECX[6] = 0xffffffff;
  _rand();
  iVar1 = FUN_00821b40();
  *(bool *)(in_ECX + 3) = 0x46 < iVar1;
  *(undefined1 *)((int)in_ECX + 0xd) = 0;
  *(undefined1 *)((int)in_ECX + 0xe) = 0;
  return;
}

