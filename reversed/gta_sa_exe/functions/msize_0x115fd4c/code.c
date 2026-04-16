/*
 * Decompiled function
 * Entry address: 0x115fd4c
 * Signature: size_t __msize(void * _Memory)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ___sbh_find_block @ 0x115e722 | (global)
 * CALLEE: ? @ (ram, 0x1557792, 4) | (global)
 * TYPE: void * | void
 * TYPE: typedef size_t uint | typedef size_t uint
 * TYPE: int | int
 */

/* Library Function - Single Match
    __msize
   
   Library: Visual Studio 2003 Release */

size_t __cdecl __msize(void *_Memory)

{
  int iVar1;
  size_t sVar2;
  
  if ((DAT_01424680 == 3) && (iVar1 = ___sbh_find_block(_Memory), iVar1 != 0)) {
    return *(int *)((int)_Memory + -4) - 9;
  }
  sVar2 = (*DAT_01557792)(DAT_0142467c,0,_Memory);
  return sVar2;
}

