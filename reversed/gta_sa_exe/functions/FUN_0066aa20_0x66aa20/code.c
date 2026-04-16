/*
 * Decompiled function
 * Entry address: 0x66aa20
 * Signature: undefined FUN_0066aa20(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a3b0 @ 0x61a3b0 | (global)
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 */

void FUN_0066aa20(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 *in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00845078;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_0061a3b0();
  in_ECX[4] = param_1;
  in_ECX[3] = param_2;
  *in_ECX = &PTR_FUN_0086ff00;
  in_ECX[8] = *param_3;
  in_ECX[9] = param_3[1];
  in_ECX[10] = param_3[2];
  in_ECX[0xb] = *param_3;
  in_ECX[0xc] = param_3[1];
  in_ECX[0xd] = param_3[2];
  in_ECX[0x11] = 0;
  in_ECX[0x12] = 0;
  *(undefined1 *)(in_ECX + 0x13) = 0;
  *(undefined1 *)((int)in_ECX + 0x4d) = 0;
  *(byte *)(in_ECX + 0x14) = *(byte *)(in_ECX + 0x14) & 0xfe;
  uStack_4 = 0;
  if (in_ECX[3] != 0) {
    FUN_00571b70(in_ECX + 3);
  }
  ExceptionList = pvStack_c;
  return;
}

