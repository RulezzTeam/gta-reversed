/*
 * Decompiled function
 * Entry address: 0x148ac7c
 * Signature: undefined FUN_0148ac7c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0148ad0c @ 0x148ad0c | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_0148acec @ 0x148acec | (global)
 * TYPE: void * | void
 * TYPE: undefined4 | undefined4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0148ac7c(void)

{
  undefined4 *in_ECX;
  void *pvStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  uStack_c = 0x10010b9b;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  *in_ECX = 0x10011664;
  uStack_8 = 0;
  in_ECX[1] = 0xc0000001;
  FUN_0148ad0c();
  (**(code **)(*_DAT_10014834 + 8))();
  uStack_8 = 0xffffffff;
  FUN_0148acec();
  ExceptionList = pvStack_10;
  return;
}

