/*
 * Decompiled function
 * Entry address: 0x14b43a4
 * Signature: int _fflush(FILE * _File)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: flsall @ 0x14b43df | (global)
 * CALLEE: __flush @ 0x14b4347 | (global)
 * CALLEE: __commit @ 0x14b55f9 | (global)
 * TYPE: int | int
 * TYPE: FILE * | FILE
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

