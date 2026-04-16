/*
 * Decompiled function
 * Entry address: 0x62fa60
 * Signature: undefined FUN_0062fa60(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a390 @ 0x61a390 | (global)
 * CALLEE: thunk_FUN_004017fa @ 0x4d3940 | (global)
 * CALLEE: FUN_004d42f0 @ 0x4d42f0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 */

void FUN_0062fa60(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00840358;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_0061a390();
  in_ECX[5] = param_3;
  in_ECX[7] = param_5;
  in_ECX[6] = param_4;
  uStack_4 = 0;
  *in_ECX = &PTR_FUN_0086ddbc;
  in_ECX[2] = 0;
  in_ECX[3] = 0xf;
  in_ECX[4] = 0;
  *(byte *)(in_ECX + 8) = *(byte *)(in_ECX + 8) & 0xfc;
  in_ECX[9] = 0;
  uVar1 = thunk_FUN_004017fa(param_2);
  uVar1 = FUN_004d42f0(param_1,uVar1);
  in_ECX[4] = uVar1;
  ExceptionList = pvStack_c;
  return;
}

