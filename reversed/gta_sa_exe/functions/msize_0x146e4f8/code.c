/*
 * Decompiled function
 * Entry address: 0x146e4f8
 * Signature: size_t __msize(void * _Memory)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x47d92574, 4) | (global)
 * TYPE: typedef size_t uint | typedef size_t uint
 * TYPE: void * | void
 */

/* WARNING: Removing unreachable block (ram,0x0146e502) */
/* WARNING: Removing unreachable block (ram,0x0146e511) */
/* WARNING: Removing unreachable block (ram,0x0146e519) */
/* Library Function - Single Match
    __msize
   
   Library: Visual Studio 2003 Release */

size_t __cdecl __msize(void *_Memory)

{
  size_t sVar1;
  
  sVar1 = (*(code *)0x47d92574)(0xc8b1c24,0,_Memory);
  return sVar1;
}

