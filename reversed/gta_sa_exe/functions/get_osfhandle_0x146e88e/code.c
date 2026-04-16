/*
 * Decompiled function
 * Entry address: 0x146e88e
 * Signature: intptr_t __get_osfhandle(int _FileHandle)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: intptr_t * | intptr_t
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __get_osfhandle
   
   Library: Visual Studio 2003 Release */

intptr_t __cdecl __get_osfhandle(int _FileHandle)

{
  intptr_t *piVar1;
  
  if (((uint)_FileHandle < DAT_00427c44) &&
     (piVar1 = (intptr_t *)((&DAT_00427c60)[_FileHandle >> 5] + (_FileHandle & 0x1fU) * 8),
     (*(byte *)(piVar1 + 1) & 1) != 0)) {
    return *piVar1;
  }
  DAT_004276b4 = 0;
  _DAT_004276b0 = 9;
  return -1;
}

