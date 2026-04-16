/*
 * Decompiled function
 * Entry address: 0x4c52a0
 * Signature: undefined FUN_004c52a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_00405ac5 @ 0x72fb30 | (global)
 * CALLEE: __stricmp @ 0x8229b6 | (global)
 * CALLEE: FUN_007f0dc0 @ 0x7f0dc0 | (global)
 * TYPE: uint | uint
 * TYPE: undefined4 * | undefined4
 * TYPE: char * | char
 * TYPE: int | int
 */

uint FUN_004c52a0(uint param_1,undefined4 *param_2)

{
  char *_Str2;
  int iVar1;
  
  _Str2 = (char *)thunk_FUN_00405ac5(param_1);
  iVar1 = __stricmp((char *)*param_2,_Str2);
  if (iVar1 == 0) {
    param_2[1] = param_1;
    return 0;
  }
  FUN_007f0dc0(param_1,FUN_004c52a0,param_2);
  return (param_2[1] != 0) - 1 & param_1;
}

