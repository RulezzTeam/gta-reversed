/*
 * Decompiled function
 * Entry address: 0x68cd70
 * Signature: undefined FUN_0068cd70(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_0068b990 @ 0x68b990 | (global)
 * TYPE: void * | void
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: int | int
 */

undefined4 FUN_0068cd70(void)

{
  void *pvVar1;
  undefined4 uVar2;
  int in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00846eeb;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  pvVar1 = (void *)FUN_0061a5a0(0x24);
  uStack_4 = 0;
  if (pvVar1 != (void *)0x0) {
    uVar2 = FUN_0068b990(*(undefined4 *)(in_ECX + 0x10));
    ExceptionList = pvVar1;
    return uVar2;
  }
  ExceptionList = pvStack_c;
  return 0;
}

