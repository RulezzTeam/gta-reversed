/*
 * Decompiled function
 * Entry address: 0x6464f7
 * Signature: undefined FUN_006464f7(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a390 @ 0x61a390 | (global)
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 */

void FUN_006464f7(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined4 *in_ECX;
  void *pvStack_4;
  
  pvStack_4 = ExceptionList;
  ExceptionList = &pvStack_4;
  FUN_0061a390();
  in_ECX[5] = param_4;
  *in_ECX = &PTR_FUN_0086ed2c;
  *(undefined1 *)(in_ECX + 2) = 0;
  in_ECX[3] = 0;
  in_ECX[4] = param_3;
  in_ECX[6] = param_5;
  if (param_3 != 0) {
    FUN_00571b70(in_ECX + 4);
  }
  ExceptionList = pvStack_4;
  return;
}

