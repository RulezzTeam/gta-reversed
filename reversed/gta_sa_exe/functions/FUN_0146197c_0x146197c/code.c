/*
 * Decompiled function
 * Entry address: 0x146197c
 * Signature: undefined FUN_0146197c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _memset @ 0x1467f7c | (global)
 * CALLEE: FUN_0146824c @ 0x146824c | (global)
 * CALLEE: FUN_01461adc @ 0x1461adc | (global)
 * CALLEE: ? @ (const, 0x9090d6eb, 4) | (global)
 * CALLEE: ? @ (const, 0x7240774, 4) | (global)
 * CALLEE: _strncpy @ 0x146980c | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 | undefined1
 * TYPE: byte | byte
 * TYPE: undefined2 | undefined2
 * TYPE: uint | uint
 * TYPE: int | int
 */

undefined4 FUN_0146197c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int in_ECX;
  uint uStack_6c;
  undefined2 uStack_64;
  byte bStack_62;
  undefined1 uStack_61;
  undefined1 uStack_60;
  undefined1 uStack_5f;
  undefined1 uStack_5e;
  byte bStack_5d;
  undefined1 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined1 auStack_48 [20];
  undefined1 auStack_34 [36];
  undefined4 uStack_10;
  int iStack_c;
  int iStack_8;
  
  uStack_10 = 0;
  _memset(&uStack_64,0,0x50);
  uStack_64 = 0x2c;
  uStack_61 = 0;
  uStack_60 = 0;
  uStack_5f = 0;
  uStack_5e = (undefined1)param_2;
  uStack_50 = param_3;
  uStack_4c = 0x30;
  bStack_5d = 0x18;
  uStack_5c = 1;
  uStack_58 = param_4;
  uStack_54 = 1000;
  FUN_0146824c(auStack_48,param_1,param_2);
  iStack_8 = FUN_01461adc(*(undefined4 *)(in_ECX + 0x130));
  if (iStack_8 == 0) {
    uVar1 = 1;
  }
  else {
    iStack_c = (*(code *)0x9090d6eb)(iStack_8,0x4d014,&uStack_64,0x50,&uStack_64,0x50,&uStack_10,0);
    if (iStack_c == 0) {
      *(undefined4 *)(in_ECX + 4) = 2;
      uVar1 = (*(code *)0x7240774)();
      *(undefined4 *)(in_ECX + 8) = uVar1;
      _strncpy((char *)(in_ECX + 0xc),(char *)0x41e23c,0x20);
      uVar1 = 1;
    }
    else if (bStack_62 == 0) {
      uVar1 = 0;
    }
    else {
      *(undefined4 *)(in_ECX + 4) = 1;
      if (bStack_5d < 0x20) {
        uStack_6c = (uint)bStack_5d;
      }
      else {
        uStack_6c = 0x20;
      }
      *(uint *)(in_ECX + 0xc) = uStack_6c;
      *(uint *)(in_ECX + 8) = (uint)bStack_62;
      FUN_0146824c(in_ECX + 0x10,auStack_34,*(undefined4 *)(in_ECX + 0xc));
      uVar1 = 1;
    }
  }
  return uVar1;
}

