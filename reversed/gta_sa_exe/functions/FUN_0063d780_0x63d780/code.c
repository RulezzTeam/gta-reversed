/*
 * Decompiled function
 * Entry address: 0x63d780
 * Signature: undefined FUN_0063d780(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_0063ad70 @ 0x63ad70 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 */

void FUN_0063d780(void)

{
  int iVar1;
  int in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00841a1b;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  iVar1 = FUN_0061a5a0(0x24);
  uStack_4 = 0;
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_0063ad70(*(undefined4 *)(in_ECX + 0xc),*(undefined4 *)(in_ECX + 0x10));
  }
  *(undefined4 *)(iVar1 + 0x14) = *(undefined4 *)(in_ECX + 0x14);
  ExceptionList = pvStack_c;
  return;
}

