/*
 * Decompiled function
 * Entry address: 0x1469e63
 * Signature: int _fflush(FILE * _File)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: flsall @ 0x1469e9e | (global)
 * CALLEE: __flush @ 0x1469e06 | (global)
 * CALLEE: __commit @ 0x146e116 | (global)
 * TYPE: FILE * | FILE
 * TYPE: int | int
 */

/* Library Function - Single Match
    _fflush
   
   Library: Visual Studio 2003 Release */

int __cdecl _fflush(FILE *_File)

{
  int iVar1;
  
  if (_File == (FILE *)0x0) {
    iVar1 = flsall(0);
    return iVar1;
  }
  iVar1 = __flush(_File);
  if (iVar1 != 0) {
    return -1;
  }
  if ((_File->_flag & 0x4000) != 0) {
    iVar1 = __commit(_File->_file);
    return -(uint)(iVar1 != 0);
  }
  return 0;
}

