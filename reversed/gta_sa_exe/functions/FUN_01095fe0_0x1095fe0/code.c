/*
 * Decompiled function
 * Entry address: 0x1095fe0
 * Signature: undefined FUN_01095fe0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_01095290 @ 0x1095290 | (global)
 * CALLEE: ? @ (ram, 0x155783a, 4) | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 */

undefined4 FUN_01095fe0(undefined4 *param_1)

{
  undefined4 uVar1;
  int in_ECX;
  undefined1 auStack_10 [8];
  undefined4 uStack_8;
  
  uStack_8 = FUN_01095290(*(undefined4 *)(in_ECX + 0x130));
  uVar1 = (*DAT_0155783a)(uStack_8,0x2d4800,0,0,0,0,auStack_10,0);
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = uVar1;
  }
  return 0;
}

