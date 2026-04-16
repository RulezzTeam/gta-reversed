/*
 * Decompiled function
 * Entry address: 0x648520
 * Signature: undefined FUN_00648520(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: operator_new @ 0x82119a | (global)
 * CALLEE: FUN_0064fbb0 @ 0x64fbb0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: int | int
 */

void FUN_00648520(void)

{
  void *pvVar1;
  undefined4 uVar2;
  int in_ECX;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0084290b;
  pvStack_c = ExceptionList;
  uStack_18 = 0;
  uStack_14 = 0;
  uStack_10 = 0;
  ExceptionList = &pvStack_c;
  pvVar1 = operator_new(0x1c);
  uStack_4 = 0;
  if (pvVar1 == (void *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_0064fbb0(&uStack_18,0,0,*(undefined4 *)(in_ECX + 0x10));
  }
  *(undefined4 *)(in_ECX + 0x18) = uVar2;
  ExceptionList = pvStack_c;
  return;
}

