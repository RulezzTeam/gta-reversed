/*
 * Decompiled function
 * Entry address: 0x145be5c
 * Signature: undefined FUN_0145be5c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: operator_new @ 0x1467b7c | (global)
 * CALLEE: FUN_0145c3cc @ 0x145c3cc | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 * TYPE: undefined * | undefined
 */

undefined4 * FUN_0145be5c(void)

{
  void *pvVar1;
  undefined4 *in_ECX;
  undefined4 uStack_20;
  void *pvStack_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_0041c81b;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  *in_ECX = &DAT_0041de30;
  pvVar1 = operator_new(0x30);
  uStack_8 = 0;
  if (pvVar1 == (void *)0x0) {
    uStack_20 = 0;
  }
  else {
    uStack_20 = FUN_0145c3cc(&DAT_0041de08,0x80000);
  }
  in_ECX[3] = uStack_20;
  in_ECX[0x4004] = 0;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  ExceptionList = pvStack_10;
  return in_ECX;
}

