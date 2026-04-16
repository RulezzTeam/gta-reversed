/*
 * Decompiled function
 * Entry address: 0x5a4037
 * Signature: undefined FUN_005a4037(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005a1d10 @ 0x5a1d10 | (global)
 * CALLEE: FUN_005a0760 @ 0x5a0760 | (global)
 * CALLEE: FUN_00532ae0 @ 0x532ae0 | (global)
 * TYPE: void * | void
 * TYPE: undefined4 | undefined4
 */

void FUN_005a4037(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *in_ECX;
  void *pvStack_4;
  
  pvStack_4 = ExceptionList;
  ExceptionList = &pvStack_4;
  FUN_005a1d10();
  in_ECX[7] = in_ECX[7] | 0x80000000;
  *in_ECX = &PTR_FUN_00867030;
  in_ECX[0x23] = 0x3f800000;
  in_ECX[0x24] = 0x3f800000;
  in_ECX[0x26] = 0x3f7fff58;
  in_ECX[0x27] = 0x3f400000;
  in_ECX[0x28] = 0x3a51b718;
  FUN_005a0760(0);
  in_ECX[0x10] = in_ECX[0x10] | 0x800000;
  FUN_00532ae0(param_3);
  *(undefined1 *)(in_ECX + 0x4f) = 5;
  ExceptionList = pvStack_4;
  return;
}

