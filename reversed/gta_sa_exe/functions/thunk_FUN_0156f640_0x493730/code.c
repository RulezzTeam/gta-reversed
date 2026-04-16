/*
 * Decompiled function
 * Entry address: 0x493730
 * Signature: undefined thunk_FUN_0156f640(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a3b0 @ 0x61a3b0 | (global)
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: byte | byte
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 */

void thunk_FUN_0156f640(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                       undefined4 param_5,undefined4 param_6,byte param_7,byte param_8)

{
  undefined4 *in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00838ab3;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_0061a3b0();
  in_ECX[3] = param_1;
  in_ECX[4] = param_2;
  in_ECX[5] = param_3;
  in_ECX[6] = param_4;
  *in_ECX = &PTR_FUN_0085a388;
  in_ECX[7] = param_5;
  in_ECX[8] = 0;
  in_ECX[9] = param_6;
  in_ECX[10] = 0;
  in_ECX[0xb] = 0;
  *(undefined1 *)(in_ECX + 0xc) = 0;
  *(undefined1 *)((int)in_ECX + 0x31) = 0;
  in_ECX[0xd] = 0;
  in_ECX[0xe] = 0;
  *(undefined1 *)(in_ECX + 0xf) = 0;
  *(undefined1 *)((int)in_ECX + 0x3d) = 0;
  in_ECX[0x10] = &PTR_LAB_0085a384;
  in_ECX[0x11] = 0;
  in_ECX[0x12] = 0;
  *(byte *)(in_ECX + 0x14) = (param_8 & 1) << 1 | *(byte *)(in_ECX + 0x14) & 0xf0 | param_7 & 1;
  uStack_4 = 1;
  in_ECX[0x13] = 6;
  if (in_ECX[3] != 0) {
    FUN_00571b70(in_ECX + 3);
  }
  ExceptionList = pvStack_c;
  return;
}

