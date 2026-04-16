/*
 * Decompiled function
 * Entry address: 0x6557a0
 * Signature: undefined FUN_006557a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_0061a390 @ 0x61a390 | (global)
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 */

undefined4 * FUN_006557a0(void)

{
  undefined4 *puVar1;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_008437eb;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  puVar1 = (undefined4 *)FUN_0061a5a0(0x10);
  uStack_4 = 0;
  if (puVar1 != (undefined4 *)0x0) {
    FUN_0061a390();
    *puVar1 = &PTR_FUN_0086f1d0;
    *(undefined1 *)(puVar1 + 2) = 0;
    puVar1[3] = 0;
    ExceptionList = pvStack_c;
    return puVar1;
  }
  ExceptionList = pvStack_c;
  return (undefined4 *)0x0;
}

