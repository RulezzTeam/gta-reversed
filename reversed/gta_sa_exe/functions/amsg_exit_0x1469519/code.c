/*
 * Decompiled function
 * Entry address: 0x1469519
 * Signature: void __amsg_exit(int param_1)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: __NMSG_WRITE @ 0x146c5b3 | (global)
 * CALLEE: ? @ (const, 0xde444ed8, 4) | (global)
 * TYPE: int | int
 */

/* WARNING: Removing unreachable block (ram,0x01469522) */
/* Library Function - Single Match
    __amsg_exit
   
   Library: Visual Studio 2003 Release */

void __cdecl __amsg_exit(int param_1)

{
  __NMSG_WRITE(param_1);
  (*(code *)0xde444ed8)(0xff);
  return;
}

