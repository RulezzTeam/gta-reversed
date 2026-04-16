/*
 * Decompiled function
 * Entry address: 0x696030
 * Signature: undefined FUN_00696030(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_00695600 @ 0x695600 | (global)
 * TYPE: void * | void
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: int | int
 */

void FUN_00696030(void)

{
  int iVar1;
  int in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0084779b;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  iVar1 = FUN_0061a5a0(0x34);
  uStack_4 = 0;
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_00695600(*(undefined4 *)(in_ECX + 0xc),1000,0x41000000);
  }
  *(undefined4 *)(iVar1 + 0x28) = *(undefined4 *)(in_ECX + 0x28);
  *(undefined4 *)(iVar1 + 0x2c) = *(undefined4 *)(in_ECX + 0x2c);
  *(undefined4 *)(iVar1 + 0x30) = *(undefined4 *)(in_ECX + 0x30);
  ExceptionList = pvStack_c;
  return;
}

