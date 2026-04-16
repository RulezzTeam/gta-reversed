/*
 * Decompiled function
 * Entry address: 0x6234c0
 * Signature: undefined FUN_006234c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_00621190 @ 0x621190 | (global)
 * TYPE: int | int
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 */

void FUN_006234c0(void)

{
  int iVar1;
  int in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083fb9b;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  iVar1 = FUN_0061a5a0(0x5c);
  uStack_4 = 0;
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_00621190(*(undefined4 *)(in_ECX + 0xc),*(undefined4 *)(in_ECX + 0x1c),
                         *(undefined4 *)(in_ECX + 0x20),*(undefined4 *)(in_ECX + 0x24),
                         (int)*(char *)(in_ECX + 0x30));
  }
  *(undefined1 *)(iVar1 + 0x35) = *(undefined1 *)(in_ECX + 0x35);
  ExceptionList = pvStack_c;
  return;
}

