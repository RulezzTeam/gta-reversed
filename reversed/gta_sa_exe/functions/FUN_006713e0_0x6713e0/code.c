/*
 * Decompiled function
 * Entry address: 0x6713e0
 * Signature: undefined FUN_006713e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_0066ea30 @ 0x66ea30 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: int | int
 * TYPE: void * | void
 */

void FUN_006713e0(void)

{
  int iVar1;
  int in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0084572b;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  iVar1 = FUN_0061a5a0(0x60);
  uStack_4 = 0;
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_0066ea30(*(undefined4 *)(in_ECX + 0x18),in_ECX + 0xc,*(undefined4 *)(in_ECX + 0x1c),
                         *(undefined4 *)(in_ECX + 0x20),*(undefined4 *)(in_ECX + 0x24),
                         *(byte *)(in_ECX + 0x4c) & 1,*(undefined4 *)(in_ECX + 0x3c),
                         *(uint *)(in_ECX + 0x4c) >> 3 & 0xffffff01);
  }
  *(undefined4 *)(iVar1 + 0x28) = *(undefined4 *)(in_ECX + 0x28);
  ExceptionList = pvStack_c;
  return;
}

