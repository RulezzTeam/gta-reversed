/*
 * Decompiled function
 * Entry address: 0x5a1d70
 * Signature: undefined FUN_005a1d70(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00542260 @ 0x542260 | (global)
 * CALLEE: FUN_00532ae0 @ 0x532ae0 | (global)
 * CALLEE: FUN_00533700 @ 0x533700 | (global)
 * CALLEE: FUN_0059f840 @ 0x59f840 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 */

void FUN_005a1d70(undefined4 param_1,char param_2)

{
  undefined4 *in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083d2c8;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_00542260();
  uStack_4 = 0;
  *in_ECX = &PTR_FUN_00866f60;
  in_ECX[0x5c] = 0;
  if (param_2 == '\0') {
    FUN_00533700(param_1);
  }
  else {
    FUN_00532ae0(param_1);
  }
  FUN_0059f840();
  ExceptionList = pvStack_c;
  return;
}

