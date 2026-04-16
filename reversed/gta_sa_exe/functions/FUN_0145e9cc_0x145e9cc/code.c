/*
 * Decompiled function
 * Entry address: 0x145e9cc
 * Signature: undefined FUN_0145e9cc(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0145ea2c @ 0x145ea2c | (global)
 * CALLEE: FUN_014608bc @ 0x14608bc | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 */

undefined4 * FUN_0145e9cc(void)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_0041c908;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  FUN_0145ea2c();
  uStack_8 = 0;
  *in_ECX = 0x41df80;
  uVar1 = FUN_014608bc(0);
  in_ECX[0xc] = uVar1;
  ExceptionList = pvStack_10;
  return in_ECX;
}

