/*
 * Decompiled function
 * Entry address: 0x6929b0
 * Signature: undefined FUN_006929b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_00691550 @ 0x691550 | (global)
 * CALLEE: FUN_006913a0 @ 0x6913a0 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 */

undefined4 FUN_006929b0(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  void *pvVar3;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_008473e6;
  pvStack_c = ExceptionList;
  if (*(int *)(in_ECX + 0x30) == 0) {
    ExceptionList = &pvStack_c;
    iVar1 = FUN_0061a5a0(0x3c);
    uStack_4 = 1;
    if (iVar1 != 0) {
      pvVar3 = (void *)(uint)*(byte *)(in_ECX + 0x18);
      uVar2 = FUN_006913a0(*(undefined4 *)(in_ECX + 8),in_ECX + 0xc,pvVar3,
                           *(undefined1 *)(in_ECX + 0x19),*(undefined4 *)(in_ECX + 0x20),
                           *(undefined4 *)(in_ECX + 0x24),0);
      ExceptionList = pvVar3;
      return uVar2;
    }
  }
  else {
    ExceptionList = &pvStack_c;
    iVar1 = FUN_0061a5a0(0x3c);
    uStack_4 = 0;
    if (iVar1 != 0) {
      uVar2 = FUN_00691550(*(undefined4 *)(in_ECX + 8),in_ECX + 0xc,*(undefined1 *)(in_ECX + 0x18),
                           *(undefined1 *)(in_ECX + 0x19),*(undefined4 *)(in_ECX + 0x2c),
                           *(undefined4 *)(in_ECX + 0x30),*(undefined4 *)(in_ECX + 0x28));
      ExceptionList = pvStack_c;
      return uVar2;
    }
  }
  ExceptionList = pvStack_c;
  return 0;
}

