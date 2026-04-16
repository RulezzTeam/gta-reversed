/*
 * Decompiled function
 * Entry address: 0x673be0
 * Signature: undefined FUN_00673be0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_00671510 @ 0x671510 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: int | int
 * TYPE: void * | void
 */

undefined4 FUN_00673be0(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  void *pvVar3;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0084593b;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  iVar1 = FUN_0061a5a0(0x3c);
  uStack_4 = 0;
  if (iVar1 != 0) {
    pvVar3 = *(void **)(in_ECX + 0xc);
    uVar2 = FUN_00671510(*(undefined4 *)(in_ECX + 0x14),*(undefined4 *)(in_ECX + 0x20),pvVar3,
                         *(undefined4 *)(in_ECX + 0x18),*(undefined4 *)(in_ECX + 0x1c),
                         *(byte *)(in_ECX + 0x28) & 1,*(uint *)(in_ECX + 0x28) >> 3 & 0xffffff01,
                         *(uint *)(in_ECX + 0x28) >> 2 & 0xffffff01);
    ExceptionList = pvVar3;
    return uVar2;
  }
  ExceptionList = pvStack_c;
  return 0;
}

