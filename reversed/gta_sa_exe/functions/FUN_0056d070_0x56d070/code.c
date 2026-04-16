/*
 * Decompiled function
 * Entry address: 0x56d070
 * Signature: undefined FUN_0056d070(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005387d0 @ 0x5387d0 | (global)
 * CALLEE: thunk_FUN_008232d8 @ 0x538900 | (global)
 * CALLEE: FUN_005389b0 @ 0x5389b0 | (global)
 * CALLEE: _sscanf @ 0x8220ad | (global)
 * CALLEE: _fclose @ 0x5389d0 | (global)
 * TYPE: FILE * | FILE
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0056d070(void)

{
  FILE *_File;
  
  FUN_005387d0(&DAT_00858b54);
  _File = (FILE *)thunk_FUN_008232d8("gta3.ini",&DAT_0085a53c);
  if (_File != (FILE *)0x0) {
    FUN_005389b0(_File,s__00b71670,200);
    _sscanf(s__00b71670,"%f",&DAT_008cdf14);
    if (0.5 <= _DAT_008cdf14) {
      if (3.0 < _DAT_008cdf14) {
        _DAT_008cdf14 = 3.0;
      }
    }
    else {
      _DAT_008cdf14 = 0.5;
    }
    FUN_005389b0(_File,s__00b71670,200);
    _sscanf(s__00b71670,"%f",&DAT_008cdf18);
    if (0.5 <= _DAT_008cdf18) {
      if (3.0 < _DAT_008cdf18) {
        _DAT_008cdf18 = 3.0;
      }
    }
    else {
      _DAT_008cdf18 = 0.5;
    }
    _fclose(_File);
  }
  _DAT_008d2538 = 0x19;
  DAT_008a5b24 = 0xc;
  return;
}

