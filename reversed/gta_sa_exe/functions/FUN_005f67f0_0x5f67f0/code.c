/*
 * Decompiled function
 * Entry address: 0x5f67f0
 * Signature: undefined FUN_005f67f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_00635540 @ 0x635540 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 */

undefined4 * FUN_005f67f0(void)

{
  undefined4 *puVar1;
  int in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083defb;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  puVar1 = (undefined4 *)FUN_0061a5a0(0x38);
  uStack_4 = 0;
  if (puVar1 != (undefined4 *)0x0) {
    FUN_00635540(*(undefined4 *)(in_ECX + 0x20));
    *puVar1 = &PTR_FUN_0086c7e8;
    *(undefined1 *)(puVar1 + 9) = 0;
    *(undefined1 *)(puVar1 + 0xd) = 0;
    ExceptionList = pvStack_c;
    return puVar1;
  }
  ExceptionList = pvStack_c;
  return (undefined4 *)0x0;
}

