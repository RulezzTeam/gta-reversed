/*
 * Decompiled function
 * Entry address: 0x148de2d
 * Signature: undefined FUN_0148de2d(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: exception @ 0x148f8ec | exception
 * CALLEE: _atexit @ 0x148ee20 | (global)
 * CALLEE: exception @ 0x148f929 | exception
 * CALLEE: __CxxThrowException@8 @ 0x148ed50 | (global)
 * TYPE: char * | char
 * TYPE: undefined4[3] | undefined4[3
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0148de2d(void)

{
  undefined4 auStack_14 [3];
  char *pcStack_8;
  
  if ((_DAT_10014960 & 1) == 0) {
    _DAT_10014960 = _DAT_10014960 | 1;
    pcStack_8 = (char *)0x100119b0;
    exception::exception((exception *)&DAT_10014954,&pcStack_8);
    _DAT_10014954 = 0x100119a8;
    _atexit((_func_4879 *)0x10010c73);
  }
  exception::exception((exception *)auStack_14,(exception *)&DAT_10014954);
  auStack_14[0] = 0x100119a8;
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(auStack_14,0x10013008);
}

