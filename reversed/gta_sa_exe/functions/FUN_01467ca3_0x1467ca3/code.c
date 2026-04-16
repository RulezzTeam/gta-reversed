/*
 * Decompiled function
 * Entry address: 0x1467ca3
 * Signature: undefined FUN_01467ca3(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: exception @ 0x14690df | exception
 * CALLEE: _atexit @ 0x146a2bd | (global)
 * CALLEE: exception @ 0x146911c | exception
 * CALLEE: __CxxThrowException@8 @ 0x1469094 | (global)
 * TYPE: undefined *[3] | undefined *[3
 * TYPE: char * | char
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_01467ca3(void)

{
  undefined *apuStack_14 [3];
  char *pcStack_8;
  
  if ((_DAT_0042768c & 1) == 0) {
    _DAT_0042768c = _DAT_0042768c | 1;
    pcStack_8 = &LAB_00421094;
    exception::exception((exception *)&DAT_00427680,&pcStack_8);
    _DAT_00427680 = &DAT_0042108c;
    _atexit((_func_4879 *)0x41ccbe);
  }
  exception::exception((exception *)apuStack_14,(exception *)&DAT_00427680);
  apuStack_14[0] = &DAT_0042108c;
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(apuStack_14,&LAB_004229b8);
}

