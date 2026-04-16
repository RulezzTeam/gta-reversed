/*
 * Decompiled function
 * Entry address: 0x14b5ddf
 * Signature: intptr_t __get_osfhandle(int _FileHandle)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: intptr_t * | intptr_t
 * TYPE: int | int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __get_osfhandle
   
   Library: Visual Studio 2003 Release */

intptr_t __cdecl __get_osfhandle(int _FileHandle)

{
  intptr_t *piVar1;
  
  if (((uint)_FileHandle < 0xfea63ae9) &&
     (piVar1 = (intptr_t *)
               (*(int *)(FUN_0041caa0 + (_FileHandle >> 5) * 4) + (_FileHandle & 0x1fU) * 8),
     (*(byte *)(piVar1 + 1) & 1) != 0)) {
    return *piVar1;
  }
  _DAT_0041c614 = 0;
  _DAT_0041c610 = 9;
  return -1;
}

