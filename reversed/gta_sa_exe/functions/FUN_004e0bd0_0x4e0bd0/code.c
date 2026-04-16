/*
 * Decompiled function
 * Entry address: 0x4e0bd0
 * Signature: undefined FUN_004e0bd0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00747300 @ 0x747300 | (global)
 * CALLEE: ? @ 0x8580d4 | (global)
 * CALLEE: ? @ 0x8580d8 | (global)
 * CALLEE: thunk_FUN_008232d8 @ 0x538900 | (global)
 * CALLEE: _fclose @ 0x5389d0 | (global)
 * TYPE: typedef LPCSTR CHAR * | typedef LPCSTR CHAR
 * TYPE: FILE * | FILE
 * TYPE: int | int
 */

undefined1 FUN_004e0bd0(void)

{
  LPCSTR lpString2;
  FILE *_File;
  int in_ECX;
  CHAR aCStack_104 [260];
  
  lpString2 = (LPCSTR)FUN_00747300();
  *(LPCSTR *)(in_ECX + 0x18) = lpString2;
  if (lpString2 != (LPCSTR)0x0) {
    lstrcpyA(aCStack_104,lpString2);
    lstrcatA(aCStack_104,"AUDIO\\STREAMS\\");
    lstrcatA(aCStack_104,*(LPCSTR *)(in_ECX + 0x10));
    _File = (FILE *)thunk_FUN_008232d8(aCStack_104,&DAT_0085a53c);
    if (0 < (int)_File) {
      *(undefined1 *)(in_ECX + 0x14) = 1;
      _fclose(_File);
      return *(undefined1 *)(in_ECX + 0x14);
    }
  }
  *(undefined1 *)(in_ECX + 0x14) = 0;
  return *(undefined1 *)(in_ECX + 0x14);
}

