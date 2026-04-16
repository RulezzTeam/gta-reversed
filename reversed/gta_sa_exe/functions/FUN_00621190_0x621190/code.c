/*
 * Decompiled function
 * Entry address: 0x621190
 * Signature: undefined FUN_00621190(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a3b0 @ 0x61a3b0 | (global)
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 | undefined1
 * TYPE: void * | void
 */

void FUN_00621190(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined1 param_5)

{
  undefined4 *in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083f6c8;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_0061a3b0();
  in_ECX[3] = param_1;
  in_ECX[7] = param_2;
  in_ECX[8] = param_3;
  in_ECX[9] = param_4;
  *(undefined1 *)(in_ECX + 0xc) = param_5;
  *in_ECX = &PTR_FUN_0086d918;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  in_ECX[10] = 0;
  in_ECX[0xb] = 0;
  *(undefined1 *)((int)in_ECX + 0x32) = 0;
  *(undefined1 *)((int)in_ECX + 0x33) = 0;
  *(undefined1 *)(in_ECX + 0xd) = 0;
  *(undefined1 *)((int)in_ECX + 0x35) = 0;
  in_ECX[0xe] = 0;
  in_ECX[0xf] = 0;
  in_ECX[0x10] = 0xc61c3c00;
  in_ECX[0x11] = 0;
  in_ECX[0x12] = 0;
  in_ECX[0x13] = 0xc61c3c00;
  uStack_4 = 0;
  in_ECX[0x14] = 0;
  in_ECX[0x15] = 0;
  in_ECX[0x16] = 0;
  if (in_ECX[3] != 0) {
    FUN_00571b70(in_ECX + 3);
  }
  ExceptionList = pvStack_c;
  return;
}

