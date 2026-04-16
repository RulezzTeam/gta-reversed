/*
 * Decompiled function
 * Entry address: 0x1088b10
 * Signature: undefined FUN_01088b10(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_011355d0 @ 0x11355d0 | (global)
 * CALLEE: FUN_01135460 @ 0x1135460 | (global)
 * CALLEE: FUN_011353c0 @ 0x11353c0 | (global)
 * CALLEE: basic_string<> @ 0xcc1420 | (global)
 * CALLEE: FUN_01135610 @ 0x1135610 | (global)
 * TYPE: void * | void
 * TYPE: uint | uint
 * TYPE: undefined1 * | undefined1
 * TYPE: char | char
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

undefined4 FUN_01088b10(undefined4 param_1,char param_2)

{
  int iVar1;
  uint uVar2;
  void *pvStack_10;
  undefined1 *puStack_c;
  uint uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_012c163a;
  pvStack_10 = ExceptionList;
  uVar2 = 0;
  ExceptionList = &pvStack_10;
  FUN_011355d0(&DAT_01483920);
  uStack_8 = 1;
  if (param_2 == '\0') {
    iVar1 = FUN_011353c0(uVar2,0);
  }
  else {
    iVar1 = FUN_01135460();
  }
  if (iVar1 == 0) {
    basic_string<>(&DAT_0153e62f);
    uStack_8 = uStack_8 & 0xffffff00;
    FUN_01135610(uVar2 | 1);
  }
  else {
    basic_string<>(iVar1);
    uStack_8 = uStack_8 & 0xffffff00;
    FUN_01135610(uVar2 | 1);
  }
  ExceptionList = pvStack_10;
  return param_1;
}

