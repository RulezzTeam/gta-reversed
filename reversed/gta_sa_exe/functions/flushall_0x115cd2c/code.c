/*
 * Decompiled function
 * Entry address: 0x115cd2c
 * Signature: int __flushall(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: flsall @ 0x115ccbf | (global)
 * TYPE: int | int
 */

/* Library Function - Single Match
    __flushall
   
   Library: Visual Studio 2003 Release */

int __cdecl __flushall(void)

{
  int iVar1;
  
  iVar1 = flsall(1);
  return iVar1;
}

