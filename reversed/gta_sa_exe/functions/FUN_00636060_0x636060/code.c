/*
 * Decompiled function
 * Entry address: 0x636060
 * Signature: undefined FUN_00636060(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_00630040 @ 0x630040 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 */

undefined4 FUN_00636060(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00840b9b;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  iVar1 = FUN_0061a5a0(0x28);
  uStack_4 = 0;
  if (iVar1 != 0) {
    uVar2 = FUN_00630040(*(undefined4 *)(in_ECX + 0xc),*(undefined4 *)(in_ECX + 0x10),
                         *(undefined4 *)(in_ECX + 0x14),*(undefined4 *)(in_ECX + 0x18),
                         *(undefined4 *)(in_ECX + 0x1c),*(byte *)(in_ECX + 0x20) & 1,
                         *(uint *)(in_ECX + 0x20) >> 1 & 0xffffff01,*(undefined4 *)(in_ECX + 0x24),
                         *(uint *)(in_ECX + 0x20) >> 2 & 0xffffff01);
    ExceptionList = pvStack_c;
    return uVar2;
  }
  ExceptionList = pvStack_c;
  return 0;
}

