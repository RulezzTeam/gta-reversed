/*
 * Decompiled function
 * Entry address: 0x66a100
 * Signature: undefined FUN_0066a100(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a3b0 @ 0x61a3b0 | (global)
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 */

void FUN_0066a100(undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined4 *in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00845038;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_0061a3b0();
  in_ECX[3] = param_1;
  *in_ECX = &PTR_FUN_0086fec4;
  in_ECX[7] = *param_2;
  in_ECX[8] = param_2[1];
  in_ECX[9] = param_2[2];
  in_ECX[10] = *param_2;
  in_ECX[0xb] = param_2[1];
  in_ECX[0xc] = param_2[2];
  in_ECX[0x10] = 0;
  in_ECX[0x11] = 0;
  *(undefined1 *)(in_ECX + 0x12) = 0;
  *(undefined1 *)((int)in_ECX + 0x49) = 0;
  in_ECX[0x13] = 0;
  in_ECX[0x14] = 0;
  *(undefined1 *)(in_ECX + 0x15) = 0;
  *(undefined1 *)((int)in_ECX + 0x55) = 0;
  in_ECX[0x16] = param_3;
  uStack_4 = 0;
  *(byte *)(in_ECX + 0x17) = *(byte *)(in_ECX + 0x17) & 0xf8;
  if (in_ECX[3] != 0) {
    FUN_00571b70(in_ECX + 3);
  }
  ExceptionList = pvStack_c;
  return;
}

