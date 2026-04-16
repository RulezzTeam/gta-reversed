/*
 * Decompiled function
 * Entry address: 0x6839c0
 * Signature: undefined FUN_006839c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_006836f0 @ 0x6836f0 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 */

undefined4 FUN_006839c0(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  void *pvVar3;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0084689b;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  iVar1 = FUN_0061a5a0(0x20);
  uStack_4 = 0;
  if (iVar1 != 0) {
    pvVar3 = (void *)(uint)*(byte *)(in_ECX + 0x15);
    uVar2 = FUN_006836f0(*(undefined4 *)(in_ECX + 0x10),*(undefined1 *)(in_ECX + 0x14),pvVar3,
                         *(undefined1 *)(in_ECX + 0x16),*(undefined4 *)(in_ECX + 0x18));
    ExceptionList = pvVar3;
    return uVar2;
  }
  ExceptionList = pvStack_c;
  return 0;
}

