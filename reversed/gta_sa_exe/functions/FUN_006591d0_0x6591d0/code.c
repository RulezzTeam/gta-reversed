/*
 * Decompiled function
 * Entry address: 0x6591d0
 * Signature: undefined FUN_006591d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a3b0 @ 0x61a3b0 | (global)
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 */

void FUN_006591d0(undefined4 param_1)

{
  undefined4 *in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00843c08;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_0061a3b0();
  uStack_4 = 0;
  *in_ECX = &PTR_FUN_0086f544;
  in_ECX[3] = param_1;
  FUN_00571b70(in_ECX + 3);
  ExceptionList = pvStack_c;
  return;
}

