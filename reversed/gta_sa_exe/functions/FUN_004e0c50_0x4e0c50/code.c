/*
 * Decompiled function
 * Entry address: 0x4e0c50
 * Signature: undefined FUN_004e0c50(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004e0970 @ 0x4e0970 | (global)
 * CALLEE: FUN_004e09f0 @ 0x4e09f0 | (global)
 * CALLEE: ? @ 0x8580dc | (global)
 * CALLEE: operator_new @ 0x82119a | (global)
 * CALLEE: ? @ 0x8580d4 | (global)
 * CALLEE: ? @ 0x8580d8 | (global)
 * CALLEE: thunk_FUN_008232d8 @ 0x538900 | (global)
 * CALLEE: FUN_00747300 @ 0x747300 | (global)
 * CALLEE: _fclose @ 0x5389d0 | (global)
 * CALLEE: _free @ 0x8214bd | (global)
 * TYPE: uint | uint
 * TYPE: FILE * | FILE
 * TYPE: typedef LPCSTR CHAR * | typedef LPCSTR CHAR
 * TYPE: int | int
 * TYPE: typedef LPSTR CHAR * | typedef LPSTR CHAR
 */

uint FUN_004e0c50(void)

{
  uint uVar1;
  int iVar2;
  LPSTR lpString1;
  FILE *_File;
  LPCSTR lpString2;
  int in_ECX;
  
  uVar1 = FUN_004e0970();
  if ((char)uVar1 != '\0') {
    uVar1 = FUN_004e09f0();
    if ((char)uVar1 != '\0') {
      *(undefined1 *)(in_ECX + 0x14) = 0;
      iVar2 = lstrlenA(*(LPCSTR *)(in_ECX + 0x10));
      lpString1 = operator_new(iVar2 + 0x2f);
      lstrcpyA(lpString1,"AUDIO\\STREAMS\\");
      lstrcatA(lpString1,*(LPCSTR *)(in_ECX + 0x10));
      _File = (FILE *)thunk_FUN_008232d8(lpString1,&DAT_0085a53c);
      if (0 < (int)_File) {
        *(undefined1 *)(in_ECX + 0x14) = 0;
LAB_004e0cf2:
        _fclose(_File);
                    /* WARNING: Subroutine does not return */
        _free(lpString1);
      }
      lpString2 = (LPCSTR)FUN_00747300();
      *(LPCSTR *)(in_ECX + 0x18) = lpString2;
      if (lpString2 != (LPCSTR)0x0) {
        lstrcpyA(lpString1,lpString2);
        lstrcatA(lpString1,"AUDIO\\STREAMS\\");
        lstrcatA(lpString1,*(LPCSTR *)(in_ECX + 0x10));
        _File = (FILE *)thunk_FUN_008232d8(lpString1,&DAT_0085a53c);
        if (0 < (int)_File) {
          *(undefined1 *)(in_ECX + 0x14) = 1;
          goto LAB_004e0cf2;
        }
      }
                    /* WARNING: Subroutine does not return */
      _free(lpString1);
    }
  }
  return uVar1 & 0xffffff00;
}

