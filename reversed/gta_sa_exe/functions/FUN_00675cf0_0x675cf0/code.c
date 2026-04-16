/*
 * Decompiled function
 * Entry address: 0x675cf0
 * Signature: undefined FUN_00675cf0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_00675c30 @ 0x675c30 | (global)
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_00675cf0(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00845cfb;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  iVar1 = FUN_0061a5a0(0x2c);
  uStack_4 = 0;
  if (iVar1 != 0) {
    uVar2 = FUN_00675c30(*(undefined4 *)(in_ECX + 8),*(undefined4 *)(in_ECX + 0xc),
                         *(undefined1 *)(in_ECX + 0x10));
    ExceptionList = pvStack_c;
    return uVar2;
  }
  ExceptionList = pvStack_c;
  return 0;
}

