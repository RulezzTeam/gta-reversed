/*
 * Decompiled function
 * Entry address: 0x823fd1
 * Signature: void __lock_file2(int _Index, void * _File)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: __lock @ 0x82adbe | (global)
 * CALLEE: ? @ 0x8580ec | (global)
 * TYPE: int | int
 * TYPE: void * | void
 */

/* Library Function - Single Match
    __lock_file2
   
   Library: Visual Studio 2003 Release */

void __cdecl __lock_file2(int _Index,void *_File)

{
  if (_Index < 0x14) {
    __lock(_Index + 0x10);
    return;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)((int)_File + 0x20));
  return;
}

