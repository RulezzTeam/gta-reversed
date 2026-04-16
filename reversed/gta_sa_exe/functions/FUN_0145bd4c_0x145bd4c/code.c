/*
 * Decompiled function
 * Entry address: 0x145bd4c
 * Signature: undefined FUN_0145bd4c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0145bd0c @ 0x145bd0c | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 * TYPE: undefined * * | undefined
 */

int FUN_0145bd4c(int param_1,int param_2,int param_3)

{
  void *pvStack_10;
  undefined **ppuStack_c;
  undefined4 uStack_8;
  
  ppuStack_c = &PTR_DAT_0041c800;
  pvStack_10 = ExceptionList;
  uStack_8 = 0;
  ExceptionList = &pvStack_10;
  for (; param_1 != param_2; param_1 = param_1 + 0x1fe) {
    FUN_0145bd0c(param_3,param_1);
    param_3 = param_3 + 0x1fe;
  }
  ExceptionList = pvStack_10;
  return param_3;
}

