/*
 * Decompiled function
 * Entry address: 0x63cf90
 * Signature: undefined FUN_0063cf90(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_0063ce00 @ 0x63ce00 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 */

undefined4 FUN_0063cf90(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0084193b;
  pvStack_c = ExceptionList;
  iVar1 = *(int *)(in_ECX + 0x28) + 1;
  ExceptionList = &pvStack_c;
  *(int *)(in_ECX + 0x28) = iVar1;
  if (iVar1 != **(int **)(in_ECX + 0x10)) {
    iVar1 = FUN_0061a5a0(0x3c);
    uStack_4 = 0;
    if (iVar1 != 0) {
      uVar2 = FUN_0063ce00(*(undefined4 *)(in_ECX + 0xc),
                           *(int *)(in_ECX + 0x10) + 4 + *(int *)(in_ECX + 0x28) * 0xc,
                           *(undefined4 *)(in_ECX + 0x14),*(undefined4 *)(in_ECX + 0x18),
                           *(undefined4 *)(in_ECX + 0x1c),*(undefined4 *)(in_ECX + 0x20),
                           *(undefined4 *)(in_ECX + 0x24));
      ExceptionList = pvStack_c;
      return uVar2;
    }
  }
  ExceptionList = pvStack_c;
  return 0;
}

