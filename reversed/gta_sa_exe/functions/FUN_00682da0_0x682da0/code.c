/*
 * Decompiled function
 * Entry address: 0x682da0
 * Signature: undefined FUN_00682da0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_00682cb0 @ 0x682cb0 | (global)
 * TYPE: void * | void
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: int | int
 */

void FUN_00682da0(void)

{
  int iVar1;
  int in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_008466ab;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  iVar1 = FUN_0061a5a0(0x20);
  uStack_4 = 0;
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_00682cb0(*(undefined1 *)(in_ECX + 0xc),*(undefined4 *)(in_ECX + 0x10),
                         *(undefined4 *)(in_ECX + 0x14),*(undefined2 *)(in_ECX + 0x18));
  }
  *(undefined1 *)(iVar1 + 0x1a) = *(undefined1 *)(in_ECX + 0x1a);
  ExceptionList = pvStack_c;
  return;
}

