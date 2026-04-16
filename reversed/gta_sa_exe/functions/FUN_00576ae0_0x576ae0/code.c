/*
 * Decompiled function
 * Entry address: 0x576ae0
 * Signature: undefined FUN_00576ae0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00573680 @ 0x573680 | (global)
 * CALLEE: FUN_004067cc @ 0x4067cc | (global)
 * CALLEE: _strncpy @ 0x821f40 | (global)
 * TYPE: int | int
 * TYPE: char * | char
 * TYPE: undefined4 | undefined4
 */

void FUN_00576ae0(undefined4 param_1,char *param_2,char *param_3)

{
  int in_ECX;
  
  FUN_00573680(param_1);
  if ((char)param_1 == '\x14') {
    (&DAT_008ce02e)[*(char *)(in_ECX + 0x15d) * 0xe2] = 1;
  }
  else if ((char)param_1 == '\x15') {
    FUN_004067cc();
    return;
  }
  _strncpy(s_FEP_STA_008ce008 + *(char *)(in_ECX + 0x15d) * 0xe2,param_2,8);
  _strncpy(s_FES_PLA_008ce013 + *(char *)(in_ECX + 0x15d) * 0xe2,param_3,8);
  return;
}

