/*
 * Decompiled function
 * Entry address: 0x61b810
 * Signature: undefined FUN_0061b810(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_0061ab70 @ 0x61ab70 | (global)
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 * TYPE: int | int
 */

undefined4 FUN_0061b810(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083f25b;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  iVar1 = FUN_0061a5a0(0x34);
  uStack_4 = 0;
  if (iVar1 != 0) {
    uVar2 = FUN_0061ab70(*(undefined4 *)(in_ECX + 0x10),*(undefined4 *)(in_ECX + 0x14),
                         *(undefined4 *)(in_ECX + 0x18),*(undefined4 *)(in_ECX + 0x1c),
                         *(undefined4 *)(in_ECX + 0x20),(*(byte *)(in_ECX + 0xc) & 0xffffff04) >> 2)
    ;
    ExceptionList = pvStack_c;
    return uVar2;
  }
  ExceptionList = pvStack_c;
  return 0;
}

