/*
 * Decompiled function
 * Entry address: 0x14899bc
 * Signature: undefined FUN_014899bc(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0148aeec @ 0x148aeec | (global)
 * CALLEE: FUN_0148a68c @ 0x148a68c | (global)
 * TYPE: void * | void
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

void FUN_014899bc(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int *in_ECX;
  void *pvStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  uStack_c = 0x10010b13;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  iVar1 = FUN_0148aeec(4,*in_ECX + param_1 * 4);
  uStack_8 = 0;
  if (iVar1 != 0) {
    FUN_0148a68c(param_2);
  }
  uStack_8 = 0xffffffff;
  iVar1 = FUN_0148aeec(4,in_ECX[1] + param_1 * 4);
  uStack_8 = 1;
  if (iVar1 != 0) {
    FUN_0148a68c(param_3);
  }
  ExceptionList = pvStack_10;
  return;
}

