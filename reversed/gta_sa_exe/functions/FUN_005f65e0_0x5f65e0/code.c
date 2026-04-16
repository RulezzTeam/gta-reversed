/*
 * Decompiled function
 * Entry address: 0x5f65e0
 * Signature: undefined FUN_005f65e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_0061abe0 @ 0x61abe0 | (global)
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 * TYPE: int | int
 */

undefined4 * FUN_005f65e0(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083de9b;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  puVar1 = (undefined4 *)FUN_0061a5a0(0x34);
  uStack_4 = 0;
  puVar2 = (undefined4 *)0x0;
  if (puVar1 != (undefined4 *)0x0) {
    FUN_0061abe0(0,0xc,0x40800000,0xc0800000,*(undefined4 *)(in_ECX + 0x20),0x1a0,&DAT_0086c7b4,0);
    *puVar1 = &PTR_FUN_0086c78c;
    puVar2 = puVar1;
  }
  ExceptionList = pvStack_c;
  return puVar2;
}

