/*
 * Decompiled function
 * Entry address: 0x660270
 * Signature: undefined FUN_00660270(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a3b0 @ 0x61a3b0 | (global)
 * CALLEE: FUN_00533310 @ 0x533310 | (global)
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: char | char
 */

void FUN_00660270(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  undefined4 *in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_008445c8;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_0061a3b0();
  *in_ECX = &PTR_FUN_0086fa2c;
  in_ECX[6] = 0;
  in_ECX[7] = 0;
  *(undefined1 *)(in_ECX + 8) = 0;
  *(undefined1 *)((int)in_ECX + 0x21) = 0;
  uStack_4 = 0;
  in_ECX[3] = param_1;
  cVar1 = FUN_00533310(param_2);
  if (cVar1 == '\0') {
    in_ECX[4] = 0;
  }
  else {
    in_ECX[4] = param_2;
    FUN_00571b70(in_ECX + 4);
  }
  *(undefined1 *)(in_ECX + 9) = 0;
  in_ECX[5] = param_3;
  *(undefined1 *)((int)in_ECX + 0x25) = 0;
  ExceptionList = pvStack_c;
  return;
}

