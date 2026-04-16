/*
 * Decompiled function
 * Entry address: 0x5599b0
 * Signature: undefined FUN_005599b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005387d0 @ 0x5387d0 | (global)
 * CALLEE: thunk_FUN_008232d8 @ 0x538900 | (global)
 * CALLEE: FUN_00536f80 @ 0x536f80 | (global)
 * CALLEE: _sscanf @ 0x8220ad | (global)
 * CALLEE: _fclose @ 0x5389d0 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: char * | char
 * TYPE: FILE * | FILE
 */

void FUN_005599b0(void)

{
  FILE *_File;
  char *_Src;
  undefined4 uStack_58;
  int iStack_54;
  undefined1 auStack_50 [80];
  
  uStack_58 = 0;
  iStack_54 = 0;
  FUN_005387d0(&DAT_00858b54);
  _File = (FILE *)thunk_FUN_008232d8("DATA\\AR_STATS.DAT",&DAT_00859c6c);
  _Src = (char *)FUN_00536f80(_File);
  while (_Src != (char *)0x0) {
    if ((*_Src != '#') && (*_Src != '\0')) {
      _sscanf(_Src,"%d %s %f",&iStack_54,auStack_50,&uStack_58);
      *(undefined4 *)(&DAT_00b78f10 + iStack_54 * 4) = uStack_58;
    }
    _Src = (char *)FUN_00536f80(_File);
  }
  _fclose(_File);
  return;
}

