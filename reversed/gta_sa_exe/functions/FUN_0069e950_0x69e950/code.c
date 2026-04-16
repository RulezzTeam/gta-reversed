/*
 * Decompiled function
 * Entry address: 0x69e950
 * Signature: undefined FUN_0069e950(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0069db70 @ 0x69db70 | (global)
 * CALLEE: FUN_0069e040 @ 0x69e040 | (global)
 * CALLEE: FUN_0069e160 @ 0x69e160 | (global)
 * CALLEE: FUN_0069dd50 @ 0x69dd50 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 * TYPE: undefined2 | undefined2
 */

void FUN_0069e950(undefined4 param_1,undefined4 param_2,undefined2 param_3,undefined4 param_4,
                 char param_5)

{
  char *pcVar1;
  char *pcVar2;
  char cStack_320;
  char acStack_31f [799];
  
  FUN_0069db70(&cStack_320,param_1,400);
  FUN_0069e040(&cStack_320,param_4);
  FUN_0069e160(&cStack_320);
  pcVar2 = &cStack_320;
  while (cStack_320 != '\0') {
    pcVar1 = pcVar2 + 1;
    pcVar2 = pcVar2 + 1;
    cStack_320 = *pcVar1;
  }
  DAT_00c1a7f8 = param_2;
  DAT_00c1a7f4._0_2_ = param_3;
  DAT_00c1a7f0 = param_1;
  DAT_00c1a7fc = DAT_00b7cb84;
  DAT_00c1a800 = 0xffffffff;
  DAT_00c1a804 = 0xffffffff;
  DAT_00c1a808 = 0xffffffff;
  DAT_00c1a80c = 0xffffffff;
  DAT_00c1a810 = 0xffffffff;
  DAT_00c1a814 = 0xffffffff;
  DAT_00c1a818 = param_4;
  DAT_00c1a81c = param_5;
  if (param_5 != '\0') {
    FUN_0069dd50(param_1,0xffffffff,0xffffffff,0xffffffff,0xffffffff,0xffffffff,0xffffffff,param_4);
  }
  return;
}

