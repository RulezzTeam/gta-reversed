/*
 * Decompiled function
 * Entry address: 0x5921d0
 * Signature: undefined FUN_005921d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004a8db0 @ 0x4a8db0 | (global)
 * CALLEE: FUN_004a8dd0 @ 0x4a8dd0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: int | int
 * TYPE: void * | void
 */

void FUN_005921d0(void)

{
  int in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083cf68;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_004a8db0();
  uStack_4 = 0;
  FUN_004a8dd0();
  *(undefined2 *)(in_ECX + 0x3ec) = 0xffff;
  *(undefined2 *)(in_ECX + 0x3f0) = 0xffff;
  ExceptionList = pvStack_c;
  return;
}

