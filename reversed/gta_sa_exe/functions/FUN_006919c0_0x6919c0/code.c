/*
 * Decompiled function
 * Entry address: 0x6919c0
 * Signature: undefined FUN_006919c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a3b0 @ 0x61a3b0 | (global)
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 */

void FUN_006919c0(undefined4 param_1,undefined4 param_2)

{
  undefined4 *in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_008472c8;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_0061a3b0();
  in_ECX[3] = param_1;
  *in_ECX = &PTR_FUN_00870b98;
  in_ECX[4] = 0xc479c000;
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  in_ECX[7] = 0xc479c000;
  in_ECX[8] = 0;
  in_ECX[9] = 0;
  uStack_4 = 0;
  in_ECX[0xb] = param_2;
  if (in_ECX[3] != 0) {
    FUN_00571b70(in_ECX + 3);
  }
  in_ECX[10] = 0;
  *(undefined1 *)(in_ECX + 0xc) = 0;
  ExceptionList = pvStack_c;
  return;
}

