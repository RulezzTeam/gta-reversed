/*
 * Decompiled function
 * Entry address: 0x5a47e0
 * Signature: undefined FUN_005a47e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_00405ac5 @ 0x72fb30 | (global)
 * CALLEE: __stricmp @ 0x8229b6 | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 * TYPE: char * | char
 */

int FUN_005a47e0(int param_1,undefined4 *param_2)

{
  char *_Str2;
  int iVar1;
  
  _Str2 = (char *)thunk_FUN_00405ac5(*(undefined4 *)(param_1 + 4));
  iVar1 = __stricmp((char *)*param_2,_Str2);
  if (iVar1 == 0) {
    param_2[1] = param_1;
    return 0;
  }
  return param_1;
}

