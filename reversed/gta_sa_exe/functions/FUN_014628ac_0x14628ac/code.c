/*
 * Decompiled function
 * Entry address: 0x14628ac
 * Signature: undefined FUN_014628ac(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _memset @ 0x1467f7c | (global)
 * CALLEE: FUN_01461adc @ 0x1461adc | (global)
 * CALLEE: ? @ (const, 0x9090d6eb, 4) | (global)
 * CALLEE: FUN_01467d9c @ 0x1467d9c | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: undefined1 * | undefined1
 */

undefined4 FUN_014628ac(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  int in_ECX;
  undefined1 *puStack_f8;
  undefined1 *puStack_f0;
  undefined1 *puStack_e8;
  undefined1 auStack_e4 [12];
  int iStack_d8;
  int iStack_d4;
  int iStack_d0;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined1 uStack_c;
  int iStack_8;
  
  uStack_18 = 0;
  uStack_14 = 0;
  uStack_10 = 0;
  uStack_c = 0;
  _memset(auStack_e4,0,200);
  iStack_8 = FUN_01461adc(*(undefined4 *)(in_ECX + 0x130));
  if (iStack_8 == 0) {
    uVar1 = 1;
  }
  else {
    iVar2 = (*(code *)0x9090d6eb)(iStack_8,0x2d1400,&uStack_14,0xc,auStack_e4,200,&uStack_18,0);
    if (iVar2 == 0) {
      uVar1 = 8;
    }
    else {
      if (iStack_d4 == 0) {
        puStack_e8 = (undefined1 *)0x0;
      }
      else {
        puStack_e8 = auStack_e4 + iStack_d4;
      }
      if (iStack_d0 == 0) {
        puStack_f8 = (undefined1 *)0x0;
      }
      else {
        puStack_f8 = auStack_e4 + iStack_d0;
      }
      if (iStack_d8 == 0) {
        puStack_f0 = (undefined1 *)0x0;
      }
      else {
        puStack_f0 = auStack_e4 + iStack_d8;
      }
      if (puStack_e8 != (undefined1 *)0x0) {
        FUN_01467d9c(param_2,puStack_e8);
      }
      if (puStack_f0 != (undefined1 *)0x0) {
        FUN_01467d9c(param_1,puStack_f0);
      }
      if (puStack_f8 != (undefined1 *)0x0) {
        FUN_01467d9c(param_3,puStack_f8);
      }
      uVar1 = 0;
    }
  }
  return uVar1;
}

