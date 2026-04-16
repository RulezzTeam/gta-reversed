/*
 * Decompiled function
 * Entry address: 0x148f60b
 * Signature: int _fclose(FILE * _File)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: __flush @ 0x1491d82 | (global)
 * CALLEE: __freebuf @ 0x1491d57 | (global)
 * CALLEE: __close @ 0x1491ca4 | (global)
 * CALLEE: _free @ 0x148eb48 | (global)
 * TYPE: int | int
 * TYPE: FILE * | FILE
 */

/* Library Function - Single Match
    _fclose
   
   Library: Visual Studio 2003 Release */

int __cdecl _fclose(FILE *_File)

{
  int iVar1;
  int iVar2;
  
  iVar2 = -1;
  if ((_File->_flag & 0x40U) == 0) {
    if ((_File->_flag & 0x83U) != 0) {
      iVar2 = __flush(_File);
      __freebuf(_File);
      iVar1 = __close(_File->_file);
      if (iVar1 < 0) {
        iVar2 = -1;
      }
      else if (_File->_tmpfname != (char *)0x0) {
        _free(_File->_tmpfname);
        _File->_tmpfname = (char *)0x0;
      }
    }
  }
  else {
    iVar2 = -1;
  }
  _File->_flag = 0;
  return iVar2;
}

