/*
 * Decompiled function
 * Entry address: 0x146227c
 * Signature: undefined FUN_0146227c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x718d2b75, 4) | (global)
 * CALLEE: ? @ (const, 0x30708dc0, 4) | (global)
 * CALLEE: ? @ (ram, 0x4273a0, 4) | (global)
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_0146227c(undefined4 param_1)

{
  undefined4 uVar1;
  
  if (DAT_004273a0 == (code *)0x0) {
    if ((DAT_004273a8 == 0) &&
       (DAT_004273a8 = (*(code *)0x718d2b75)(&LAB_0041e26c), DAT_004273a8 == 0)) {
      DAT_004273ac = 2;
      return 0;
    }
    DAT_004273a0 = (code *)(*(code *)0x30708dc0)(DAT_004273a8,&DAT_0041e27c);
  }
  if (DAT_004273a0 == (code *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (*DAT_004273a0)(param_1);
  }
  return uVar1;
}

