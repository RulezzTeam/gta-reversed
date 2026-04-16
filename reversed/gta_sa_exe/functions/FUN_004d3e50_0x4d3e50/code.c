/*
 * Decompiled function
 * Entry address: 0x4d3e50
 * Signature: undefined FUN_004d3e50(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_004017fa @ 0x4d3940 | (global)
 * CALLEE: _strncpy @ 0x821f40 | (global)
 * CALLEE: FUN_004d39b0 @ 0x4d39b0 | (global)
 * TYPE: char * | char
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

int FUN_004d3e50(char *param_1)

{
  char *_Dest;
  undefined4 uVar1;
  int iVar2;
  
  _Dest = (char *)thunk_FUN_004017fa(param_1);
  if (_Dest == (char *)0x0) {
    iVar2 = DAT_00b4ea30 * 0x20;
    _Dest = &DAT_00b5d4a0 + iVar2;
    DAT_00b4ea30 = DAT_00b4ea30 + 1;
    _strncpy(_Dest,param_1,0x10);
    *(undefined4 *)(&DAT_00b5d4b8 + iVar2) = 0;
    uVar1 = FUN_004d39b0(_Dest);
    *(undefined4 *)(&DAT_00b5d4bc + iVar2) = uVar1;
  }
  return (int)(_Dest + -0xb5d4a0) >> 5;
}

