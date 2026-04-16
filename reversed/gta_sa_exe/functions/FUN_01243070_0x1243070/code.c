/*
 * Decompiled function
 * Entry address: 0x1243070
 * Signature: undefined FUN_01243070(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_01243810 @ 0x1243810 | (global)
 * CALLEE: FUN_012431c0 @ 0x12431c0 | (global)
 * CALLEE: FUN_00e3cc80 @ 0xe3cc80 | (global)
 * CALLEE: FUN_01243110 @ 0x1243110 | (global)
 * CALLEE: FUN_01241ef0 @ 0x1241ef0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: uint | uint
 */

undefined4 FUN_01243070(undefined4 param_1,int param_2)

{
  char cVar1;
  undefined4 uVar2;
  void *pvStack_10;
  undefined1 *puStack_c;
  uint uStack_8;
  
  puStack_c = &LAB_012e66a1;
  pvStack_10 = ExceptionList;
  uStack_8 = 1;
  ExceptionList = &pvStack_10;
  uVar2 = (**(code **)(param_2 + 0x18))();
  cVar1 = FUN_01243810(uVar2);
  if (cVar1 == '\0') {
    uVar2 = FUN_012431c0();
    FUN_00e3cc80(uVar2);
  }
  FUN_01243110(&param_2);
  uStack_8 = uStack_8 & 0xffffff00;
  FUN_01241ef0();
  ExceptionList = pvStack_10;
  return param_1;
}

