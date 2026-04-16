/*
 * Decompiled function
 * Entry address: 0x66c720
 * Signature: undefined FUN_0066c720(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a3b0 @ 0x61a3b0 | (global)
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 */

void FUN_0066c720(undefined4 *param_1,int param_2)

{
  undefined4 *in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00845288;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_0061a3b0();
  *in_ECX = &PTR_FUN_00870010;
  in_ECX[3] = *param_1;
  in_ECX[4] = param_1[1];
  in_ECX[5] = param_1[2];
  uStack_4 = 0;
  in_ECX[6] = param_2;
  if (param_2 != 0) {
    FUN_00571b70(in_ECX + 6);
  }
  ExceptionList = pvStack_c;
  return;
}

