/*
 * Decompiled function
 * Entry address: 0x49af10
 * Signature: undefined thunk_FUN_0156b920(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00536f80 @ 0x536f80 | (global)
 * CALLEE: _strncmp @ 0x8214d0 | (global)
 * CALLEE: FUN_00cb73e0 @ 0xcb73e0 | (global)
 * CALLEE: ? @ (const, 0x11, 4) | (global)
 * CALLEE: ? @ (const, 0x12, 4) | (global)
 * CALLEE: FUN_0082244b @ 0x82244b | (global)
 * TYPE: char * | char
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

undefined4 thunk_FUN_0156b920(void)

{
  char *_Str1;
  int iVar1;
  undefined4 uVar2;
  
  _Str1 = (char *)FUN_00536f80();
  do {
    if (_Str1 == (char *)0x0) {
      return 0;
    }
    if ((*_Str1 != '#') && (*_Str1 != '\0')) {
      iVar1 = _strncmp(_Str1,"section",7);
      if (iVar1 == 0) {
        FUN_00cb73e0(&DAT_01560034,&stack0xfffffff0);
        LOCK();
        UNLOCK();
        FUN_0082244b();
        uVar2 = FUN_0082244b(0,&DAT_0085a510);
        return uVar2;
      }
      if (((*_Str1 == 'e') && (_Str1[1] == 'n')) && (_Str1[2] == 'd')) {
        return 0;
      }
    }
    _Str1 = (char *)FUN_00536f80();
  } while( true );
}

