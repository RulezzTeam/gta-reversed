/*
 * Decompiled function
 * Entry address: 0x8244d1
 * Signature: void __amsg_exit(int param_1)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: __FF_MSGBANNER @ 0x82d6c1 | (global)
 * CALLEE: FUN_0082d520 @ 0x82d520 | (global)
 * CALLEE: ? @ (unique, 0x10000028, 4) | (global)
 * TYPE: int | int
 */

/* Library Function - Single Match
    __amsg_exit
   
   Library: Visual Studio 2003 Release */

void __cdecl __amsg_exit(int param_1)

{
  if (DAT_00c9ac58 == 1) {
    __FF_MSGBANNER();
  }
  FUN_0082d520(param_1);
  (*(code *)PTR___exit_008e2eb0)(0xff);
  return;
}

