/*
 * Decompiled function
 * Entry address: 0x107ebf0
 * Signature: undefined FUN_0107ebf0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: operator_new @ 0x115c14d | (global)
 * CALLEE: FUN_0116b230 @ 0x116b230 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 */

undefined4 * FUN_0107ebf0(void)

{
  void *pvVar1;
  undefined4 *in_ECX;
  undefined4 uStack_20;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_012c157b;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  *in_ECX = &PTR_FUN_0153de38;
  pvVar1 = operator_new(0x30);
  uStack_8 = 0;
  if (pvVar1 == (void *)0x0) {
    uStack_20 = 0;
  }
  else {
    uStack_20 = FUN_0116b230(s__6AFFED6A_A88F_42c4_89EC_62DE2A6_0153de10,0x80000);
  }
  in_ECX[3] = uStack_20;
  in_ECX[0x4004] = 0;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  ExceptionList = pvStack_10;
  return in_ECX;
}

