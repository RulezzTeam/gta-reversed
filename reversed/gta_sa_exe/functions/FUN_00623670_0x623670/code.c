/*
 * Decompiled function
 * Entry address: 0x623670
 * Signature: undefined FUN_00623670(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_006220a0 @ 0x6220a0 | (global)
 * TYPE: int | int
 * TYPE: void * | void
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 */

undefined4 FUN_00623670(void)

{
  void *pvVar1;
  undefined4 uVar2;
  int in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083fc1b;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  pvVar1 = (void *)FUN_0061a5a0(0x10);
  uStack_4 = 0;
  if (pvVar1 != (void *)0x0) {
    uVar2 = FUN_006220a0(*(undefined4 *)(in_ECX + 0xc));
    ExceptionList = pvVar1;
    return uVar2;
  }
  ExceptionList = pvStack_c;
  return 0;
}

