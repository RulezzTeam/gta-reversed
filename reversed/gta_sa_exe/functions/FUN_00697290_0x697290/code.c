/*
 * Decompiled function
 * Entry address: 0x697290
 * Signature: undefined FUN_00697290(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a3b0 @ 0x61a3b0 | (global)
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 * TYPE: undefined4 | undefined4
 */

void FUN_00697290(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_008479a8;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_0061a3b0();
  in_ECX[3] = param_3;
  in_ECX[4] = param_1;
  *in_ECX = &PTR_FUN_00870da4;
  in_ECX[5] = param_2;
  in_ECX[6] = 0;
  in_ECX[7] = 0;
  *(undefined1 *)(in_ECX + 8) = 0;
  *(undefined1 *)((int)in_ECX + 0x21) = 0;
  uStack_4 = 0;
  if (in_ECX[4] != 0) {
    FUN_00571b70(in_ECX + 4);
  }
  if (in_ECX[5] != 0) {
    FUN_00571b70(in_ECX + 5);
  }
  ExceptionList = pvStack_c;
  return;
}

