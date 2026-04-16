/*
 * Decompiled function
 * Entry address: 0x146ad73
 * Signature: int __stbuf(FILE * _File)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: __isatty @ 0x146e574 | (global)
 * CALLEE: _malloc @ 0x1469bb8 | (global)
 * TYPE: void * | void
 * TYPE: FILE * | FILE
 * TYPE: int | int
 * TYPE: char * | char
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __stbuf
   
   Library: Visual Studio 2003 Release */

int __cdecl __stbuf(FILE *_File)

{
  int *piVar1;
  char *pcVar2;
  int iVar3;
  void *pvVar4;
  
  iVar3 = __isatty(_File->_file);
  if (iVar3 == 0) {
    return 0;
  }
  if (_File == (FILE *)0x4254d8) {
    iVar3 = 0;
  }
  else {
    if (_File != (FILE *)0x4254f8) {
      return 0;
    }
    iVar3 = 1;
  }
  _DAT_004276ac = _DAT_004276ac + 1;
  if ((_File->_flag & 0x10c) != 0) {
    return 0;
  }
  piVar1 = &DAT_00427704 + iVar3;
  if (*piVar1 == 0) {
    pvVar4 = _malloc(0x1000);
    *piVar1 = (int)pvVar4;
    if (pvVar4 == (void *)0x0) {
      _File->_base = (char *)&_File->_charbuf;
      _File->_ptr = (char *)&_File->_charbuf;
      _File->_bufsiz = 2;
      _File->_cnt = 2;
      goto LAB_0146adea;
    }
  }
  pcVar2 = (char *)*piVar1;
  _File->_base = pcVar2;
  _File->_ptr = pcVar2;
  _File->_bufsiz = 0x1000;
  _File->_cnt = 0x1000;
LAB_0146adea:
  *(ushort *)&_File->_flag = (ushort)_File->_flag | 0x1102;
  return 1;
}

