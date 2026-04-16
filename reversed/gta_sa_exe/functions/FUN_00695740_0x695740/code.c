/*
 * Decompiled function
 * Entry address: 0x695740
 * Signature: undefined FUN_00695740(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_006949a0 @ 0x6949a0 | (global)
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_00695740(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  void *pvVar3;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0084765b;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  iVar1 = FUN_0061a5a0(0x28);
  uStack_4 = 0;
  if (iVar1 != 0) {
    pvVar3 = (void *)(in_ECX + 0x14);
    uVar2 = FUN_006949a0(*(undefined4 *)(in_ECX + 0xc),*(undefined4 *)(in_ECX + 0x10),pvVar3,
                         *(undefined4 *)(in_ECX + 0x24));
    ExceptionList = pvVar3;
    return uVar2;
  }
  ExceptionList = pvStack_c;
  return 0;
}

