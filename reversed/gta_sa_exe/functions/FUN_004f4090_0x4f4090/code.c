/*
 * Decompiled function
 * Entry address: 0x4f4090
 * Signature: undefined FUN_004f4090(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00822d97 @ 0x822d97 | (global)
 * CALLEE: FUN_004f3e80 @ 0x4f3e80 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 */

void FUN_004f4090(undefined4 param_1)

{
  undefined4 *in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083c1f8;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_00822d97();
  *in_ECX = &PTR_FUN_00887d5c;
  in_ECX[8] = 0;
  in_ECX[9] = 0xf;
  uStack_4 = 0;
  *(undefined1 *)(in_ECX + 4) = 0;
  FUN_004f3e80(param_1,0,0xffffffff);
  ExceptionList = pvStack_c;
  return;
}

