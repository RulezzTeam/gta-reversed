/*
 * Decompiled function
 * Entry address: 0x12428e0
 * Signature: undefined FUN_012428e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00e3bb70 @ 0xe3bb70 | (global)
 * CALLEE: FUN_012431c0 @ 0x12431c0 | (global)
 * CALLEE: FUN_00e38e40 @ 0xe38e40 | (global)
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

char FUN_012428e0(void)

{
  int iVar1;
  int iVar2;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_012e6648;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  FUN_00e3bb70(0x10001);
  uStack_8 = 0;
  iVar1 = FUN_012431c0();
  iVar2 = FUN_012431c0();
  uStack_8 = 0xffffffff;
  FUN_00e38e40();
  ExceptionList = pvStack_10;
  return '\x01' - (iVar2 != iVar1);
}

