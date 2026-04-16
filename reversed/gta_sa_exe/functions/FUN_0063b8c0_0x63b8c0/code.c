/*
 * Decompiled function
 * Entry address: 0x63b8c0
 * Signature: undefined FUN_0063b8c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a3b0 @ 0x61a3b0 | (global)
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * TYPE: undefined1 | undefined1
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 * TYPE: void * | void
 */

void FUN_0063b8c0(int param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4,
                 undefined1 param_5)

{
  undefined4 *in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00841618;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_0061a3b0();
  in_ECX[4] = param_2;
  in_ECX[5] = param_3;
  *(undefined1 *)(in_ECX + 6) = param_4;
  uStack_4 = 0;
  *in_ECX = &PTR_FUN_0086e828;
  in_ECX[3] = param_1;
  *(undefined1 *)((int)in_ECX + 0x19) = param_5;
  *(undefined1 *)((int)in_ECX + 0x1a) = 0;
  in_ECX[7] = 0;
  *(undefined1 *)(in_ECX + 8) = 0;
  *(undefined1 *)((int)in_ECX + 0x21) = 0;
  in_ECX[9] = 0xf;
  in_ECX[10] = 0x40800000;
  in_ECX[0xb] = 0x3f800000;
  *(undefined1 *)(in_ECX + 0xc) = 0;
  if (param_1 != 0) {
    FUN_00571b70(in_ECX + 3);
  }
  ExceptionList = pvStack_c;
  return;
}

