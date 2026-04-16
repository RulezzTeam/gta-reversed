/*
 * Decompiled function
 * Entry address: 0x4b4a50
 * Signature: undefined FUN_004b4a50(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004afdd0 @ 0x4afdd0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 */

void FUN_004b4a50(undefined4 param_1)

{
  undefined4 *in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  puStack_8 = &LAB_0083a338;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  in_ECX[1] = 0;
  *(undefined1 *)(in_ECX + 2) = 0;
  uStack_4 = 0;
  *in_ECX = &PTR_FUN_0085b2e0;
  FUN_004afdd0(param_1);
  ExceptionList = pvStack_c;
  return;
}

