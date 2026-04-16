/*
 * Decompiled function
 * Entry address: 0x823ed6
 * Signature: int __flushall(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: flsall @ 0x823db1 | (global)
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

