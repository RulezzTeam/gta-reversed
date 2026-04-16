/*
 * Decompiled function
 * Entry address: 0x57d860
 * Signature: undefined FUN_0057d860(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007170c0 @ 0x7170c0 | (global)
 * CALLEE: thunk_FUN_00409737 @ 0x727b60 | (global)
 * CALLEE: FUN_0057c660 @ 0x57c660 | (global)
 * CALLEE: FUN_00619b60 @ 0x619b60 | (global)
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

void FUN_0057d860(void)

{
  undefined4 uVar1;
  int in_ECX;
  undefined4 uStack_10;
  float fStack_c;
  float fStack_8;
  undefined4 uStack_4;
  
  *(undefined1 *)(in_ECX + 0xb8) = 0;
  fStack_8 = (float)DAT_00c17044;
  fStack_c = (float)DAT_00c17048;
  uStack_10 = 0;
  uStack_4 = 0;
  uVar1 = FUN_007170c0(0,0,0,0xff);
  thunk_FUN_00409737(&uStack_10,uVar1);
  FUN_0057c660();
  FUN_00619b60(0x1e,0);
  return;
}

