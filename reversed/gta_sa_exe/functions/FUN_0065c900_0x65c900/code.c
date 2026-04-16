/*
 * Decompiled function
 * Entry address: 0x65c900
 * Signature: undefined FUN_0065c900(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0065c430 @ 0x65c430 | (global)
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 */

void FUN_0065c900(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  undefined4 *in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_008440a8;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_0065c430(param_1,param_2,param_3,param_4,param_7,param_8);
  in_ECX[0x10] = param_5;
  in_ECX[0x11] = param_6;
  *in_ECX = &PTR_FUN_0086f7c4;
  in_ECX[0x12] = 0;
  in_ECX[0x13] = 0;
  *(undefined1 *)(in_ECX + 0x14) = 0;
  *(undefined1 *)((int)in_ECX + 0x51) = 0;
  uStack_4 = 0;
  if (in_ECX[3] != 0) {
    FUN_00571b70(in_ECX + 3);
  }
  ExceptionList = pvStack_c;
  return;
}

