/*
 * Decompiled function
 * Entry address: 0x6608c0
 * Signature: undefined FUN_006608c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_0061a390 @ 0x61a390 | (global)
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

void FUN_006608c0(void)

{
  undefined4 *puVar1;
  int in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0084468b;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  puVar1 = (undefined4 *)FUN_0061a5a0(0xc);
  uStack_4 = 0;
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_0061a390();
    *puVar1 = &PTR_FUN_0086fa68;
    *(undefined1 *)(puVar1 + 2) = 0;
  }
  *(undefined1 *)(puVar1 + 2) = *(undefined1 *)(in_ECX + 8);
  ExceptionList = pvStack_c;
  return;
}

