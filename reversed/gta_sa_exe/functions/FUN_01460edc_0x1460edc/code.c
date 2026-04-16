/*
 * Decompiled function
 * Entry address: 0x1460edc
 * Signature: undefined FUN_01460edc(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_0146170c @ 0x146170c | (global)
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 */

void FUN_01460edc(void)

{
  undefined4 *in_ECX;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  puStack_c = &LAB_0041cb08;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  *in_ECX = 0x41df80;
  uStack_8 = 0;
  if ((in_ECX[0xc] != 0) && ((int *)in_ECX[0xc] != (int *)0x0)) {
    (**(code **)(*(int *)in_ECX[0xc] + 0x60))(1);
  }
  uStack_8 = 0xffffffff;
  FUN_0146170c();
  ExceptionList = pvStack_10;
  return;
}

