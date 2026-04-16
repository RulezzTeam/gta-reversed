/*
 * Decompiled function
 * Entry address: 0x6190d0
 * Signature: undefined FUN_006190d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00821bb5 @ 0x821bb5 | (global)
 * CALLEE: ? @ 0x8580f8 | (global)
 * CALLEE: thunk_FUN_008232d8 @ 0x538900 | (global)
 * CALLEE: _fclose @ 0x5389d0 | (global)
 * TYPE: char | char
 * TYPE: uint | uint
 * TYPE: FILE * | FILE
 */

uint FUN_006190d0(char param_1)

{
  FILE *_File;
  uint uVar1;
  CHAR aCStack_104 [260];
  
  DAT_00c17034 = 0;
  FUN_00821bb5(aCStack_104,"%s%i.b",&DAT_00c16f18,param_1 + 1);
  DeleteFileA(aCStack_104);
  _File = (FILE *)thunk_FUN_008232d8(aCStack_104,&DAT_00859c6c);
  if (_File != (FILE *)0x0) {
    uVar1 = _fclose(_File);
    return uVar1 & 0xffffff00;
  }
  return 1;
}

