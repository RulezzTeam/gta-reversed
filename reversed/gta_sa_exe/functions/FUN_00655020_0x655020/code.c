/*
 * Decompiled function
 * Entry address: 0x655020
 * Signature: undefined FUN_00655020(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a3b0 @ 0x61a3b0 | (global)
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * CALLEE: thunk_FUN_00409aed @ 0x41b7c0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 */

void FUN_00655020(undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_008436e8;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_0061a3b0();
  in_ECX[3] = param_1;
  *in_ECX = &PTR_FUN_0086f364;
  in_ECX[4] = *param_2;
  in_ECX[5] = param_2[1];
  in_ECX[6] = param_2[2];
  in_ECX[7] = param_3;
  in_ECX[9] = 0;
  in_ECX[10] = 0;
  *(undefined1 *)(in_ECX + 0xb) = 0;
  *(undefined1 *)((int)in_ECX + 0x2d) = 0;
  uStack_4 = 0;
  if (in_ECX[7] != 0) {
    FUN_00571b70(in_ECX + 7);
  }
  puVar1 = (undefined4 *)thunk_FUN_00409aed(100);
  if (puVar1 == (undefined4 *)0x0) {
    in_ECX[8] = 0;
  }
  else {
    *puVar1 = 0;
    in_ECX[8] = puVar1;
  }
  ExceptionList = pvStack_c;
  return;
}

