/*
 * Decompiled function
 * Entry address: 0x685750
 * Signature: undefined FUN_00685750(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a390 @ 0x61a390 | (global)
 * CALLEE: FUN_004d3990 @ 0x4d3990 | (global)
 * TYPE: void * | void
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 */

void FUN_00685750(void)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00846b18;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_0061a390();
  uStack_4 = 0;
  *in_ECX = &PTR_FUN_008708ec;
  uVar1 = FUN_004d3990("playidles");
  in_ECX[2] = uVar1;
  in_ECX[5] = 0;
  uVar1 = DAT_00b7cb4c;
  in_ECX[4] = 0;
  in_ECX[6] = 0;
  in_ECX[3] = uVar1;
  ExceptionList = pvStack_c;
  return;
}

