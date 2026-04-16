/*
 * Decompiled function
 * Entry address: 0x695d30
 * Signature: undefined FUN_00695d30(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: thunk_FUN_0156e100 @ 0x46ac10 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 */

undefined4 FUN_00695d30(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0084771b;
  pvStack_c = ExceptionList;
  if (*(int *)(in_ECX + 0xc) != 0) {
    ExceptionList = &pvStack_c;
    iVar1 = FUN_0061a5a0(0x4c);
    uStack_4 = 0;
    if (iVar1 != 0) {
      uVar2 = thunk_FUN_0156e100(*(undefined4 *)(in_ECX + 0xc),50000,1000,
                                 *(undefined4 *)(in_ECX + 0x10),0x40000000,0x40000000,1,1);
      ExceptionList = pvStack_c;
      return uVar2;
    }
  }
  ExceptionList = pvStack_c;
  return 0;
}

