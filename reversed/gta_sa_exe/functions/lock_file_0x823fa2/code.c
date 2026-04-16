/*
 * Decompiled function
 * Entry address: 0x823fa2
 * Signature: void __lock_file(FILE * _File)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: __lock @ 0x82adbe | (global)
 * CALLEE: ? @ 0x8580ec | (global)
 * TYPE: FILE * | FILE
 */

/* Library Function - Single Match
    __lock_file
   
   Library: Visual Studio 2003 Release */

void __cdecl __lock_file(FILE *_File)

{
  if (((FILE *)(s___AVtype_info___008e2c20 + 0xf) < _File) && (_File < (FILE *)0x8e2e91)) {
    __lock(((int)&_File[-0x47162]._file >> 5) + 0x10);
    return;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(_File + 1));
  return;
}

