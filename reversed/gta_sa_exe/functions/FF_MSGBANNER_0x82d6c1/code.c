/*
 * Decompiled function
 * Entry address: 0x82d6c1
 * Signature: void __FF_MSGBANNER(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0082d520 @ 0x82d520 | (global)
 * CALLEE: ? @ (ram, 0xc9add0, 4) | (global)
 */

/* Library Function - Single Match
    __FF_MSGBANNER
   
   Library: Visual Studio 2003 Release */

void __cdecl __FF_MSGBANNER(void)

{
  if ((DAT_00c9ac58 == 1) || ((DAT_00c9ac58 == 0 && (DAT_008e2eb4 == 1)))) {
    FUN_0082d520(0xfc);
    if (DAT_00c9add0 != (code *)0x0) {
      (*DAT_00c9add0)();
    }
    FUN_0082d520(0xff);
  }
  return;
}

