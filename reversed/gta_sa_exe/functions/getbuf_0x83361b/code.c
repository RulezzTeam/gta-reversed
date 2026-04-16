/*
 * Decompiled function
 * Entry address: 0x83361b
 * Signature: void __getbuf(FILE * _File)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _malloc @ 0x824257 | (global)
 * TYPE: char * | char
 * TYPE: FILE * | FILE
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __getbuf
   
   Library: Visual Studio 2003 Release */

void __cdecl __getbuf(FILE *_File)

{
  char *pcVar1;
  
  _DAT_00c9ac4c = _DAT_00c9ac4c + 1;
  pcVar1 = _malloc(0x1000);
  _File->_base = pcVar1;
  if (pcVar1 == (char *)0x0) {
    _File->_flag = _File->_flag | 4;
    _File->_base = (char *)&_File->_charbuf;
    _File->_bufsiz = 2;
  }
  else {
    _File->_flag = _File->_flag | 8;
    _File->_bufsiz = 0x1000;
  }
  _File->_cnt = 0;
  _File->_ptr = _File->_base;
  return;
}

