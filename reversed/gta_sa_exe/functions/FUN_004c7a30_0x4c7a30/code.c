/*
 * Decompiled function
 * Entry address: 0x4c7a30
 * Signature: int FUN_004c7a30(int param_1)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_00405ac5 @ 0x72fb30 | (global)
 * CALLEE: _strncmp @ 0x8214d0 | (global)
 * CALLEE: FUN_007328a0 @ 0x7328a0 | (global)
 * TYPE: int | int
 * TYPE: char * | char
 */

int __cdecl FUN_004c7a30(int param_1)

{
  char *_Str1;
  int iVar1;
  
  _Str1 = (char *)thunk_FUN_00405ac5(*(undefined4 *)(param_1 + 4));
  iVar1 = _strncmp(_Str1,"toprotor",8);
  if (iVar1 == 0) {
    FUN_007328a0(param_1,&LAB_007340b0);
    return param_1;
  }
  iVar1 = _strncmp(_Str1,"rearrotor",9);
  if (iVar1 == 0) {
    FUN_007328a0(param_1,&LAB_00734170);
    return param_1;
  }
  FUN_007328a0(param_1,0);
  return param_1;
}

