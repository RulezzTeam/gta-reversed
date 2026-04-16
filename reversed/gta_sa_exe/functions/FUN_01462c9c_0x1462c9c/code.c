/*
 * Decompiled function
 * Entry address: 0x1462c9c
 * Signature: undefined FUN_01462c9c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_01461adc @ 0x1461adc | (global)
 * CALLEE: ? @ (const, 0x9090d6eb, 4) | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

undefined4 FUN_01462c9c(undefined4 *param_1)

{
  undefined4 uVar1;
  int in_ECX;
  undefined1 auStack_10 [8];
  undefined4 uStack_8;
  
  uStack_8 = FUN_01461adc(*(undefined4 *)(in_ECX + 0x130));
  uVar1 = (*(code *)0x9090d6eb)(uStack_8,0x2d4800,0,0,0,0,auStack_10,0);
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = uVar1;
  }
  return 0;
}

