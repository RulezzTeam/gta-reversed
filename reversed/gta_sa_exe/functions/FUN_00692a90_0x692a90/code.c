/*
 * Decompiled function
 * Entry address: 0x692a90
 * Signature: undefined FUN_00692a90(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_00691870 @ 0x691870 | (global)
 * CALLEE: FUN_006917b0 @ 0x6917b0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: int | int
 * TYPE: void * | void
 */

undefined4 FUN_00692a90(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00847406;
  pvStack_c = ExceptionList;
  if (*(int *)(in_ECX + 0x30) == 0) {
    ExceptionList = &pvStack_c;
    iVar1 = FUN_0061a5a0(0x4c);
    uStack_4 = 1;
    if (iVar1 != 0) {
      uVar2 = FUN_006917b0(*(undefined4 *)(in_ECX + 8),in_ECX + 0xc,*(undefined1 *)(in_ECX + 0x18),
                           *(undefined1 *)(in_ECX + 0x19),*(undefined4 *)(in_ECX + 0x20),
                           *(undefined4 *)(in_ECX + 0x24),*(undefined4 *)(in_ECX + 0x3c));
      ExceptionList = pvStack_c;
      return uVar2;
    }
  }
  else {
    ExceptionList = &pvStack_c;
    iVar1 = FUN_0061a5a0(0x4c);
    uStack_4 = 0;
    if (iVar1 != 0) {
      uVar2 = FUN_00691870(*(undefined4 *)(in_ECX + 8),in_ECX + 0xc,*(undefined1 *)(in_ECX + 0x18),
                           *(undefined1 *)(in_ECX + 0x19),*(undefined4 *)(in_ECX + 0x2c),
                           *(undefined4 *)(in_ECX + 0x30),*(undefined4 *)(in_ECX + 0x28),
                           *(undefined4 *)(in_ECX + 0x3c));
      ExceptionList = pvStack_c;
      return uVar2;
    }
  }
  ExceptionList = pvStack_c;
  return 0;
}

