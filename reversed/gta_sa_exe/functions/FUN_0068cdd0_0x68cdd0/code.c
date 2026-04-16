/*
 * Decompiled function
 * Entry address: 0x68cdd0
 * Signature: undefined FUN_0068cdd0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_0061a3b0 @ 0x61a3b0 | (global)
 * TYPE: void * | void
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 */

undefined4 * FUN_0068cdd0(void)

{
  undefined4 *puVar1;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00846f0b;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  puVar1 = (undefined4 *)FUN_0061a5a0(0x18);
  uStack_4 = 0;
  if (puVar1 != (undefined4 *)0x0) {
    FUN_0061a3b0();
    *(byte *)(puVar1 + 3) = *(byte *)(puVar1 + 3) & 0xfc | 4;
    *puVar1 = &PTR_FUN_008709d4;
    puVar1[4] = 0;
    puVar1[5] = 0;
    ExceptionList = pvStack_c;
    return puVar1;
  }
  ExceptionList = pvStack_c;
  return (undefined4 *)0x0;
}

