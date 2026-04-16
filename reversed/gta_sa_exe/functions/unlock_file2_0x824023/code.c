/*
 * Decompiled function
 * Entry address: 0x824023
 * Signature: void __unlock_file2(int _Index, void * _File)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0082ad12 @ 0x82ad12 | (global)
 * CALLEE: ? @ 0x8580e8 | (global)
 * TYPE: int | int
 * TYPE: void * | void
 */

/* Library Function - Single Match
    __unlock_file2
   
   Library: Visual Studio 2003 Release */

void __cdecl __unlock_file2(int _Index,void *_File)

{
  if (_Index < 0x14) {
    FUN_0082ad12(_Index + 0x10);
    return;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((int)_File + 0x20));
  return;
}

