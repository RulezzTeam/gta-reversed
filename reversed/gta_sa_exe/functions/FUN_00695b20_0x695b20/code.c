/*
 * Decompiled function
 * Entry address: 0x695b20
 * Signature: undefined FUN_00695b20(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a3b0 @ 0x61a3b0 | (global)
 * CALLEE: FUN_00611f20 @ 0x611f20 | (global)
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 */

void FUN_00695b20(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_008476d8;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_0061a3b0();
  in_ECX[3] = param_1;
  in_ECX[9] = param_5;
  uStack_4 = 0;
  *in_ECX = &PTR_FUN_00870c3c;
  in_ECX[4] = param_2;
  in_ECX[8] = 4;
  puVar1 = (undefined4 *)FUN_00611f20(param_3,param_4);
  in_ECX[5] = *puVar1;
  in_ECX[6] = puVar1[1];
  in_ECX[7] = 0;
  if (param_2 != 0) {
    FUN_00571b70(in_ECX + 4);
  }
  ExceptionList = pvStack_c;
  return;
}

