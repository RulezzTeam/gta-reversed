/*
 * Decompiled function
 * Entry address: 0x69caf0
 * Signature: undefined FUN_0069caf0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 * TYPE: undefined4 | undefined4
 */

void FUN_0069caf0(undefined4 param_1)

{
  undefined4 *in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  puStack_8 = &LAB_00847cf8;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  in_ECX[1] = param_1;
  *in_ECX = &PTR_FUN_00870ea8;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  *(undefined1 *)(in_ECX + 4) = 0;
  *(undefined1 *)((int)in_ECX + 0x11) = 0;
  uStack_4 = 0;
  if (in_ECX[1] != 0) {
    FUN_00571b70(in_ECX + 1);
  }
  ExceptionList = pvStack_c;
  return;
}

