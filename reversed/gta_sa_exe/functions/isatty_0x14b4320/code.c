/*
 * Decompiled function
 * Entry address: 0x14b4320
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
  if (0xfea63ae8 < (uint)_FileHandle) {
    return 0;
  }
  return (int)*(char *)(*(int *)(FUN_0041caa0 + (_FileHandle >> 5) * 4) + 4 +
                       (_FileHandle & 0x1fU) * 8) & 0x40;
}

