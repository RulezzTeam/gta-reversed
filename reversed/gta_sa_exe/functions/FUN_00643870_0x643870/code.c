/*
 * Decompiled function
 * Entry address: 0x643870
 * Signature: undefined FUN_00643870(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_0063a220 @ 0x63a220 | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 */

void FUN_00643870(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0084228b;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  puVar1 = (undefined4 *)FUN_0061a5a0(0x50);
  uStack_4 = 0;
  puVar2 = (undefined4 *)0x0;
  if (puVar1 != (undefined4 *)0x0) {
    FUN_0063a220(*(undefined4 *)(in_ECX + 0xc),1,1,0,0);
    *puVar1 = &PTR_FUN_0086eb0c;
    puVar1[7] = 10;
    puVar2 = puVar1;
  }
  puVar2[9] = *(undefined4 *)(in_ECX + 0x24);
  ExceptionList = pvStack_c;
  return;
}

