/*
 * Decompiled function
 * Entry address: 0x833d2c
 * Signature: intptr_t __get_osfhandle(int _FileHandle)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0082b181 @ 0x82b181 | (global)
 * CALLEE: FUN_0082b18a @ 0x82b18a | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: intptr_t * | intptr_t
 * TYPE: int | int
 */

/* Library Function - Single Match
    __get_osfhandle
   
   Library: Visual Studio 2003 Release */

intptr_t __cdecl __get_osfhandle(int _FileHandle)

{
  intptr_t *piVar1;
  undefined4 *puVar2;
  
  if (((uint)_FileHandle < uNumber_00c9c2fc) &&
     (piVar1 = (intptr_t *)((&DAT_00c9c300)[_FileHandle >> 5] + (_FileHandle & 0x1fU) * 0x24),
     (*(byte *)(piVar1 + 1) & 1) != 0)) {
    return *piVar1;
  }
  puVar2 = (undefined4 *)FUN_0082b181();
  *puVar2 = 9;
  puVar2 = (undefined4 *)FUN_0082b18a();
  *puVar2 = 0;
  return -1;
}

