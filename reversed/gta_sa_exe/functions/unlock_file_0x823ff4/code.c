/*
 * Decompiled function
 * Entry address: 0x823ff4
 * Signature: void __unlock_file(FILE * _File)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0082ad12 @ 0x82ad12 | (global)
 * CALLEE: ? @ 0x8580e8 | (global)
 * TYPE: FILE * | FILE
 */

/* Library Function - Single Match
    __unlock_file
   
   Libraries: Visual Studio 2003 Release, Visual Studio 2005 Release */

void __cdecl __unlock_file(FILE *_File)

{
  if (((FILE *)(s___AVtype_info___008e2c20 + 0xf) < _File) && (_File < (FILE *)0x8e2e91)) {
    FUN_0082ad12(((int)&_File[-0x47162]._file >> 5) + 0x10);
    return;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(_File + 1));
  return;
}

