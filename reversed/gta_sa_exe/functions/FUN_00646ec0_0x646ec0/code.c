/*
 * Decompiled function
 * Entry address: 0x646ec0
 * Signature: undefined FUN_00646ec0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_00646d70 @ 0x646d70 | (global)
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

undefined4 FUN_00646ec0(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0084268b;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  iVar1 = FUN_0061a5a0(0x10);
  uStack_4 = 0;
  if (iVar1 != 0) {
    uVar2 = FUN_00646d70(*(undefined4 *)(*(int *)(in_ECX + 0xc) + 8),
                         *(undefined4 *)(*(int *)(in_ECX + 0xc) + 0xc),*(int *)(in_ECX + 8) + 0xc,
                         *(undefined4 *)(*(int *)(in_ECX + 8) + 8));
    ExceptionList = pvStack_c;
    return uVar2;
  }
  ExceptionList = pvStack_c;
  return 0;
}

