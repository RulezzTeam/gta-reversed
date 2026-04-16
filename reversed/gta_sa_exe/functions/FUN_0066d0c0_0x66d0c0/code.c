/*
 * Decompiled function
 * Entry address: 0x66d0c0
 * Signature: undefined FUN_0066d0c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_0066aa20 @ 0x66aa20 | (global)
 * TYPE: void * | void
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: int | int
 */

undefined4 FUN_0066d0c0(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0084542b;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  iVar1 = FUN_0061a5a0(0x54);
  uStack_4 = 0;
  if (iVar1 != 0) {
    uVar2 = FUN_0066aa20(*(undefined4 *)(in_ECX + 0x10),*(undefined4 *)(in_ECX + 0xc),in_ECX + 0x20)
    ;
    ExceptionList = pvStack_c;
    return uVar2;
  }
  ExceptionList = pvStack_c;
  return 0;
}

