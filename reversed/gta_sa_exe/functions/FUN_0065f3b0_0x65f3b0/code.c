/*
 * Decompiled function
 * Entry address: 0x65f3b0
 * Signature: undefined FUN_0065f3b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a3b0 @ 0x61a3b0 | (global)
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 */

void FUN_0065f3b0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined1 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 undefined1 param_9)

{
  undefined4 *in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00844448;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_0061a3b0();
  *in_ECX = &PTR_FUN_0086f998;
  in_ECX[0xc] = 0;
  in_ECX[0xd] = 0;
  *(undefined1 *)(in_ECX + 0xe) = 0;
  *(undefined1 *)((int)in_ECX + 0x39) = 0;
  in_ECX[4] = param_2;
  in_ECX[5] = param_3;
  in_ECX[6] = param_4;
  *(undefined1 *)(in_ECX + 7) = param_5;
  in_ECX[8] = param_6;
  in_ECX[9] = param_7;
  uStack_4 = 0;
  in_ECX[10] = param_8;
  in_ECX[3] = param_1;
  *(undefined1 *)(in_ECX + 0xb) = param_9;
  FUN_00571b70(in_ECX + 3);
  in_ECX[0xf] = 0xbf800000;
  ExceptionList = pvStack_c;
  return;
}

