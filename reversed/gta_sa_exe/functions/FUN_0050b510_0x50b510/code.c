/*
 * Decompiled function
 * Entry address: 0x50b510
 * Signature: undefined FUN_0050b510(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0059bbc0 @ 0x59bbc0 | (global)
 * CALLEE: FUN_0050b380 @ 0x50b380 | (global)
 * CALLEE: FUN_0059bdd0 @ 0x59bdd0 | (global)
 * CALLEE: FUN_0059acd0 @ 0x59acd0 | (global)
 * TYPE: char | char
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 */

void FUN_0050b510(char param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,int param_6)

{
  undefined4 uVar1;
  int in_ECX;
  undefined1 auStack_54 [72];
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083c758;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *(char *)(in_ECX + 0x970) = param_1;
  if (param_1 != '\0') {
    if (param_6 == 0) {
      FUN_0050b380(param_2,param_3,param_4,param_5,in_ECX + 0x974,in_ECX + 0xadc);
    }
    else {
      FUN_0059bbc0(param_6);
    }
    uVar1 = FUN_0059bdd0(auStack_54,in_ECX + 0xadc);
    uStack_4 = 0;
    FUN_0059bbc0(uVar1);
    uStack_4 = 0xffffffff;
    FUN_0059acd0();
  }
  ExceptionList = pvStack_c;
  return;
}

