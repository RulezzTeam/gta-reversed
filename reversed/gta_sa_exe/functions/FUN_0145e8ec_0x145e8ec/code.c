/*
 * Decompiled function
 * Entry address: 0x145e8ec
 * Signature: undefined FUN_0145e8ec(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0146464c @ 0x146464c | (global)
 * CALLEE: FUN_0145e9cc @ 0x145e9cc | (global)
 * CALLEE: FUN_0145eefc @ 0x145eefc | (global)
 * CALLEE: FUN_01460edc @ 0x1460edc | (global)
 * CALLEE: FUN_0145ee0c @ 0x145ee0c | (global)
 * CALLEE: FUN_0145e64c @ 0x145e64c | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: int | int
 */

undefined4 FUN_0145e8ec(undefined1 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_0041c8e8;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  iVar1 = FUN_0146464c(0);
  if (iVar1 == 0) {
    uVar2 = FUN_0145e64c(param_1,param_2,param_3,param_4);
  }
  else {
    FUN_0145e9cc(0);
    uStack_8 = 0;
    iVar1 = FUN_0145eefc(param_1);
    if (iVar1 == 0) {
      iVar1 = FUN_0145ee0c(param_2,param_3,param_4);
      if (iVar1 == 0) {
        uStack_8 = 0xffffffff;
        FUN_01460edc();
        uVar2 = 1;
      }
      else {
        uStack_8 = 0xffffffff;
        FUN_01460edc();
        uVar2 = 0;
      }
    }
    else {
      uStack_8 = 0xffffffff;
      FUN_01460edc();
      uVar2 = 0;
    }
  }
  ExceptionList = pvStack_10;
  return uVar2;
}

