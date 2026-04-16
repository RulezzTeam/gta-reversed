/*
 * Decompiled function
 * Entry address: 0x43fdb5
 * Signature: undefined FUN_0043fdb5(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0056e010 @ 0x56e010 | (global)
 * CALLEE: _strncpy @ 0x821f40 | (global)
 * TYPE: uint | uint
 * TYPE: undefined4 | undefined4
 * TYPE: char * | char
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0043fdb5(char *param_1)

{
  uint in_EAX;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if ((in_EAX & 1) == 0) {
    _DAT_0096a838 = _DAT_0096a838 | 1;
    _DAT_0096a804 = 0x49742400;
    _DAT_0096a810 = 0x49742400;
    _DAT_0096a80c = 0xc9742400;
    _DAT_0096a808 = 0xc9742400;
  }
  if (DAT_0096a7d4 == (char *)0x0) {
    DAT_0096a7c4 = 0;
    FUN_0056e010(&uStack_c,0);
    DAT_0096a82e = (undefined1)DAT_00b72914;
    DAT_0096a7c0 = param_1;
    _DAT_0096a7bc = 0;
    DAT_0096a7b8 = 1;
    _DAT_0096a81c = uStack_c;
    _DAT_0096a820 = uStack_8;
    _DAT_0096a824 = uStack_4;
    DAT_0096a82f = 0;
    _strncpy(s__0096a7fc,param_1,7);
    _DAT_0096a82c = 0x4002;
    if ((param_1[0x30] & 8U) != 0) {
      _DAT_0096a82c = 0x4012;
    }
    *(char **)(param_1 + 0x38) = s__0096a7fc;
    _DAT_0096a834 = param_1;
    DAT_0096a7d4 = s__0096a7fc;
  }
  return;
}

