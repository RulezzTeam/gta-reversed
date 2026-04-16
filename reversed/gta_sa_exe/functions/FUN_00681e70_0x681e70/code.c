/*
 * Decompiled function
 * Entry address: 0x681e70
 * Signature: undefined FUN_00681e70(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a3b0 @ 0x61a3b0 | (global)
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

void FUN_00681e70(undefined4 param_1,int param_2,undefined1 param_3,undefined4 param_4,
                 undefined1 param_5,undefined1 param_6,undefined4 param_7,undefined4 param_8,
                 undefined4 param_9)

{
  undefined4 *in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_008464d8;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_0061a3b0();
  *(undefined1 *)(in_ECX + 0x16) = param_3;
  *(undefined1 *)((int)in_ECX + 0x5d) = param_5;
  in_ECX[0xf] = param_4;
  *(undefined1 *)((int)in_ECX + 0x5b) = param_6;
  in_ECX[0x10] = param_7;
  in_ECX[0x11] = param_8;
  uStack_4 = 0;
  *in_ECX = &PTR_FUN_00870664;
  in_ECX[0xe] = param_2;
  in_ECX[0x12] = param_9;
  *(undefined1 *)((int)in_ECX + 0x59) = 1;
  *(undefined1 *)(in_ECX + 0x17) = 0;
  *(undefined1 *)((int)in_ECX + 0x5a) = 0xff;
  *(undefined1 *)((int)in_ECX + 0x6e) = 0;
  *(undefined1 *)((int)in_ECX + 0x5e) = 0;
  if (param_2 != 0) {
    FUN_00571b70(in_ECX + 0xe);
  }
  ExceptionList = pvStack_c;
  return;
}

