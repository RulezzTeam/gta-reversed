/*
 * Decompiled function
 * Entry address: 0x14912e3
 * Signature: size_t __msize(void * _Memory)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ___sbh_find_block @ 0x149079a | (global)
 * CALLEE: ? @ (ram, 0x10011150, 4) | (global)
 * TYPE: typedef size_t uint | typedef size_t uint
 * TYPE: int | int
 * TYPE: void * | void
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __msize
   
   Library: Visual Studio 2003 Release */

size_t __cdecl __msize(void *_Memory)

{
  int iVar1;
  size_t sVar2;
  
  if ((_DAT_10015f60 == 3) && (iVar1 = ___sbh_find_block(_Memory), iVar1 != 0)) {
    return *(int *)((int)_Memory + -4) - 9;
  }
  sVar2 = (*_DAT_10011150)(_DAT_10015f5c,0,_Memory);
  return sVar2;
}

