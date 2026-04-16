/*
 * Decompiled function
 * Entry address: 0x65cc60
 * Signature: undefined FUN_0065cc60(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0065c430 @ 0x65c430 | (global)
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 */

void FUN_0065cc60(undefined4 param_1,undefined1 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 undefined4 param_9)

{
  undefined4 *in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00844108;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_0065c430(param_1,0,param_3,param_4,param_8,param_9);
  in_ECX[0x11] = param_5;
  in_ECX[0x12] = param_6;
  *(undefined1 *)(in_ECX + 0x10) = param_2;
  uStack_4 = 0;
  *in_ECX = &PTR_FUN_0086f7f0;
  in_ECX[0x13] = param_7;
  in_ECX[0x14] = 0;
  if (in_ECX[3] != 0) {
    FUN_00571b70(in_ECX + 3);
  }
  ExceptionList = pvStack_c;
  return;
}

