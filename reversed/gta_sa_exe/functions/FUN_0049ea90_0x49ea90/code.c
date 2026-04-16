/*
 * Decompiled function
 * Entry address: 0x49ea90
 * Signature: undefined FUN_0049ea90(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004a98e0 @ 0x4a98e0 | (global)
 * CALLEE: FUN_005c2420 @ 0x5c2420 | (global)
 * CALLEE: FUN_004a93e0 @ 0x4a93e0 | (global)
 * CALLEE: FUN_0049e660 @ 0x49e660 | (global)
 * TYPE: int | int
 */

undefined1 FUN_0049ea90(void)

{
  int in_ECX;
  
  FUN_004a98e0();
  FUN_005c2420("models\\effects.fxp");
  FUN_004a93e0(&DAT_00c813e0,&DAT_00c812f0);
  FUN_0049e660();
  *(undefined4 *)(in_ECX + 0x50) = 0;
  return 1;
}

