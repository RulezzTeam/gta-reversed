/*
 * Decompiled function
 * Entry address: 0x6433e0
 * Signature: undefined FUN_006433e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a3b0 @ 0x61a3b0 | (global)
 * CALLEE: thunk_FUN_00409aed @ 0x41b7c0 | (global)
 * CALLEE: FUN_0063a040 @ 0x63a040 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 * TYPE: int | int
 * TYPE: undefined1 * | undefined1
 */

void FUN_006433e0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  undefined4 *in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_008421d8;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_0061a3b0();
  uStack_4 = 0;
  *in_ECX = &PTR_FUN_0086ebf8;
  in_ECX[3] = param_1;
  iVar1 = thunk_FUN_00409aed(100);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    FUN_0063a040(param_2);
  }
  in_ECX[6] = param_4;
  in_ECX[5] = param_3;
  in_ECX[4] = iVar1;
  in_ECX[7] = param_5;
  in_ECX[9] = param_7;
  in_ECX[8] = param_6;
  in_ECX[10] = 0;
  ExceptionList = pvStack_c;
  return;
}

