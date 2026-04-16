/*
 * Decompiled function
 * Entry address: 0x6dba36
 * Signature: undefined FUN_006dba36(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0059bd10 @ 0x59bd10 | (global)
 * CALLEE: FUN_0059b0e0 @ 0x59b0e0 | (global)
 * CALLEE: FUN_0059b0a0 @ 0x59b0a0 | (global)
 * CALLEE: FUN_0059b060 @ 0x59b060 | (global)
 * CALLEE: FUN_0059b390 @ 0x59b390 | (global)
 * CALLEE: FUN_0059b2c0 @ 0x59b2c0 | (global)
 * CALLEE: FUN_0059b1e0 @ 0x59b1e0 | (global)
 * CALLEE: FUN_0059bbb0 @ 0x59bbb0 | (global)
 * CALLEE: FUN_0059acd0 @ 0x59acd0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 * TYPE: void * | void
 * TYPE: int | int
 * TYPE: undefined1 * | undefined1
 */

void FUN_006dba36(int param_1,int param_2,undefined4 param_3,char param_4)

{
  void *in_EAX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  puStack_8 = &LAB_00848798;
  ExceptionList = &pvStack_c;
  pvStack_c = in_EAX;
  if (param_1 != 0) {
    uStack_4 = 0;
    FUN_0059bd10(param_1 + 0x10,0);
    if (param_4 == '\0') {
      if (param_2 == 2) {
        FUN_0059b390(param_3);
      }
      else if (param_2 == 1) {
        FUN_0059b2c0(param_3);
      }
      else if (param_2 == 0) {
        FUN_0059b1e0(param_3);
      }
    }
    else if (param_2 == 2) {
      FUN_0059b0e0(param_3);
    }
    else if (param_2 == 1) {
      FUN_0059b0a0(param_3);
    }
    else if (param_2 == 0) {
      FUN_0059b060(param_3);
    }
    FUN_0059bbb0();
    uStack_4 = 0xffffffff;
    FUN_0059acd0();
  }
  ExceptionList = pvStack_c;
  return;
}

