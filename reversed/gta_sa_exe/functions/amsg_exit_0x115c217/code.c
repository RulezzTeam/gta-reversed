/*
 * Decompiled function
 * Entry address: 0x115c217
 * Signature: void __amsg_exit(int param_1)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: __FF_MSGBANNER @ 0x115fefb | (global)
 * CALLEE: __NMSG_WRITE @ 0x115fd84 | (global)
 * CALLEE: ? @ (unique, 0x1000002b, 4) | (global)
 * TYPE: int | int
 */

/* Library Function - Single Match
    __amsg_exit
   
   Library: Visual Studio 2003 Release */

void __cdecl __amsg_exit(int param_1)

{
  if (DAT_01422844 != 2) {
    __FF_MSGBANNER();
  }
  __NMSG_WRITE(param_1);
  (*(code *)PTR___exit_014cacd0)(0xff);
  return;
}

