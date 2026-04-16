/*
 * Decompiled function
 * Entry address: 0x66cd80
 * Signature: undefined FUN_0066cd80(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_00668790 @ 0x668790 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 */

undefined4 FUN_0066cd80(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  void *pvVar3;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0084536b;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  iVar1 = FUN_0061a5a0(0x38);
  uStack_4 = 0;
  if (iVar1 != 0) {
    pvVar3 = *(void **)(in_ECX + 0x14);
    uVar2 = FUN_00668790(*(undefined4 *)(in_ECX + 0xc),in_ECX + 0x20,*(undefined4 *)(in_ECX + 0x10),
                         pvVar3,*(undefined4 *)(in_ECX + 0x18),*(undefined4 *)(in_ECX + 0x1c),
                         *(undefined4 *)(in_ECX + 0x2c),*(undefined4 *)(in_ECX + 0x30));
    ExceptionList = pvVar3;
    return uVar2;
  }
  ExceptionList = pvStack_c;
  return 0;
}

