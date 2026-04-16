/*
 * Decompiled function
 * Entry address: 0xe3bf80
 * Signature: undefined FUN_00e3bf80(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00e3c9d0 @ 0xe3c9d0 | (global)
 * CALLEE: FUN_012431c0 @ 0x12431c0 | (global)
 * CALLEE: FUN_00e3cc80 @ 0xe3cc80 | (global)
 * CALLEE: FUN_00e3bed0 @ 0xe3bed0 | (global)
 * CALLEE: FUN_00e3ab50 @ 0xe3ab50 | (global)
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: uint | uint
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: char | char
 */

undefined4 FUN_00e3bf80(undefined4 param_1,int param_2)

{
  char cVar1;
  undefined4 uVar2;
  void *pvStack_10;
  undefined1 *puStack_c;
  uint uStack_8;
  
  puStack_c = &LAB_012b6b83;
  pvStack_10 = ExceptionList;
  uStack_8 = 1;
  ExceptionList = &pvStack_10;
  uVar2 = (**(code **)(param_2 + 0x18))();
  cVar1 = FUN_00e3c9d0(uVar2);
  if (cVar1 == '\0') {
    uVar2 = FUN_012431c0();
    FUN_00e3cc80(uVar2);
  }
  FUN_00e3bed0(&param_2);
  uStack_8 = uStack_8 & 0xffffff00;
  FUN_00e3ab50();
  ExceptionList = pvStack_10;
  return param_1;
}

