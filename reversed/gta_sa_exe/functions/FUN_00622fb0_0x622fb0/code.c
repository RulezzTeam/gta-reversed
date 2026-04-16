/*
 * Decompiled function
 * Entry address: 0x622fb0
 * Signature: undefined FUN_00622fb0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_0061f3f0 @ 0x61f3f0 | (global)
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 * TYPE: int | int
 */

void FUN_00622fb0(void)

{
  int iVar1;
  int in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083fa3b;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  iVar1 = FUN_0061a5a0(0x3c);
  uStack_4 = 0;
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_0061f3f0(*(undefined4 *)(in_ECX + 0xc),in_ECX + 0x10,in_ECX + 0x1c,
                         *(undefined1 *)(in_ECX + 0x2e),*(undefined2 *)(in_ECX + 0x2c),
                         *(undefined4 *)(in_ECX + 0x28));
  }
  *(undefined1 *)(iVar1 + 0x3a) = *(undefined1 *)(in_ECX + 0x3a);
  ExceptionList = pvStack_c;
  return;
}

