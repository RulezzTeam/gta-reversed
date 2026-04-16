/*
 * Decompiled function
 * Entry address: 0x66cfd0
 * Signature: undefined FUN_0066cfd0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_00668cd0 @ 0x668cd0 | (global)
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_0066cfd0(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_008453eb;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  iVar1 = FUN_0061a5a0(0x30);
  uStack_4 = 0;
  if (iVar1 != 0) {
    uVar2 = FUN_00668cd0(*(undefined4 *)(in_ECX + 0xc),in_ECX + 0x10,*(undefined4 *)(in_ECX + 0x20),
                         *(undefined4 *)(in_ECX + 0x1c),*(undefined4 *)(in_ECX + 0x24),
                         *(undefined4 *)(in_ECX + 0x28));
    ExceptionList = pvStack_c;
    return uVar2;
  }
  ExceptionList = pvStack_c;
  return 0;
}

