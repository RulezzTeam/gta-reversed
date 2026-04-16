/*
 * Decompiled function
 * Entry address: 0x6b57a7
 * Signature: undefined FUN_006b57a7(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004fb8c0 @ 0x4fb8c0 | (global)
 * CALLEE: FUN_006d0b30 @ 0x6d0b30 | (global)
 * CALLEE: FUN_0059acd0 @ 0x59acd0 | (global)
 * CALLEE: FUN_006e2b40 @ 0x6e2b40 | (global)
 * TYPE: uint3 | uint3
 * TYPE: undefined1 | undefined1
 * TYPE: undefined4 * | undefined4
 * TYPE: void * | void
 */

void FUN_006b57a7(void)

{
  undefined4 *in_ECX;
  undefined1 uStack00000004;
  uint3 uStack00000005;
  void *pvStack_4;
  
  pvStack_4 = ExceptionList;
  ExceptionList = &pvStack_4;
  *in_ECX = &PTR_FUN_00871360;
  _uStack00000004 = 2;
  FUN_004fb8c0();
  uStack00000004 = 1;
  FUN_006d0b30();
  _uStack00000004 = (uint)uStack00000005 << 8;
  FUN_0059acd0();
  _uStack00000004 = 0xffffffff;
  FUN_006e2b40();
  ExceptionList = pvStack_4;
  return;
}

