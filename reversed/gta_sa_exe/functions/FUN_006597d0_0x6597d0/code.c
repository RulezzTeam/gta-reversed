/*
 * Decompiled function
 * Entry address: 0x6597d0
 * Signature: undefined FUN_006597d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_0063c340 @ 0x63c340 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: int | int
 */

undefined4 FUN_006597d0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00843cfb;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  iVar1 = FUN_0061a5a0(0x60);
  uStack_4 = 0;
  if (iVar1 != 0) {
    uVar2 = FUN_0063c340(*(undefined4 *)(param_1 + 0x58c),0,0);
    ExceptionList = pvStack_c;
    return uVar2;
  }
  ExceptionList = pvStack_c;
  return 0;
}

