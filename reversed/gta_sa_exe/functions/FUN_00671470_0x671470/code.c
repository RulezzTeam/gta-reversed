/*
 * Decompiled function
 * Entry address: 0x671470
 * Signature: undefined FUN_00671470(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_0066f5c0 @ 0x66f5c0 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 */

undefined4 FUN_00671470(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0084574b;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  iVar1 = FUN_0061a5a0(0x38);
  uStack_4 = 0;
  if (iVar1 != 0) {
    uVar2 = FUN_0066f5c0(*(undefined4 *)(in_ECX + 0xc),*(undefined1 *)(in_ECX + 0x10),
                         *(undefined4 *)(in_ECX + 0x34),*(byte *)(in_ECX + 0x24) & 1,0x3f000000);
    ExceptionList = pvStack_c;
    return uVar2;
  }
  ExceptionList = pvStack_c;
  return 0;
}

