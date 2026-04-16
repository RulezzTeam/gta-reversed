/*
 * Decompiled function
 * Entry address: 0x115fefb
 * Signature: void __FF_MSGBANNER(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: __NMSG_WRITE @ 0x115fd84 | (global)
 * CALLEE: ? @ (ram, 0x1422898, 4) | (global)
 */

/* Library Function - Single Match
    __FF_MSGBANNER
   
   Library: Visual Studio 2003 Release */

void __cdecl __FF_MSGBANNER(void)

{
  if ((DAT_01422844 == 1) || ((DAT_01422844 == 0 && (DAT_014cacd4 == 1)))) {
    __NMSG_WRITE(0xfc);
    if (DAT_01422898 != (code *)0x0) {
      (*DAT_01422898)();
    }
    __NMSG_WRITE(0xff);
  }
  return;
}

