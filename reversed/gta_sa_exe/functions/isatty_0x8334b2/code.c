/*
 * Decompiled function
 * Entry address: 0x8334b2
 * Signature: int __isatty(int _FileHandle)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

/* Library Function - Single Match
    __isatty
   
   Library: Visual Studio 2003 Release */

int __cdecl __isatty(int _FileHandle)

{
  if (uNumber_00c9c2fc <= (uint)_FileHandle) {
    return 0;
  }
  return (int)*(char *)((&DAT_00c9c300)[_FileHandle >> 5] + 4 + (_FileHandle & 0x1fU) * 0x24) & 0x40
  ;
}

