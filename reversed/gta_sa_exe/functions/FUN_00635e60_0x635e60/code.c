/*
 * Decompiled function
 * Entry address: 0x635e60
 * Signature: undefined FUN_00635e60(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_0061a390 @ 0x61a390 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 */

undefined4 * FUN_00635e60(void)

{
  undefined4 *puVar1;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00840b1b;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  puVar1 = (undefined4 *)FUN_0061a5a0(0x2c);
  uStack_4 = 0;
  if (puVar1 != (undefined4 *)0x0) {
    FUN_0061a390();
    puVar1[2] = 0;
    puVar1[4] = 0;
    puVar1[5] = 0;
    puVar1[7] = 0;
    puVar1[9] = 0;
    *(byte *)(puVar1 + 8) = *(byte *)(puVar1 + 8) & 0xfc;
    puVar1[3] = 0x8c;
    puVar1[6] = 0x40800000;
    *puVar1 = &PTR_FUN_0086de30;
    *(undefined1 *)(puVar1 + 10) = 1;
    ExceptionList = pvStack_c;
    return puVar1;
  }
  ExceptionList = pvStack_c;
  return (undefined4 *)0x0;
}

