/*
 * Decompiled function
 * Entry address: 0x14627fc
 * Signature: undefined FUN_014627fc(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_01461adc @ 0x1461adc | (global)
 * CALLEE: ? @ (const, 0x24548b36, 4) | (global)
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_014627fc(int param_1,undefined4 param_2,uint param_3)

{
  undefined4 uVar1;
  int in_ECX;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  uint uStack_c;
  int iStack_8;
  
  uStack_c = 0;
  iStack_8 = FUN_01461adc(*(undefined4 *)(in_ECX + 0x130));
  if (iStack_8 == 0) {
    uVar1 = 1;
  }
  else if (param_3 < 0x800) {
    uVar1 = 1;
  }
  else {
    uStack_20 = 0;
    uStack_1c = 0;
    uStack_10 = 0;
    iStack_18 = param_1 << 0xb;
    uStack_14 = 0;
    (*(code *)0x24548b36)(iStack_8,param_2,0x800,&uStack_c,&uStack_20);
    if (uStack_c < 0x800) {
      uVar1 = 1;
    }
    else {
      uVar1 = 0;
    }
  }
  return uVar1;
}

