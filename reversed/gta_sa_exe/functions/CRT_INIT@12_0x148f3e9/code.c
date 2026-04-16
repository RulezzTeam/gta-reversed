/*
 * Decompiled function
 * Entry address: 0x148f3e9
 * Signature: undefined __CRT_INIT@12(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (ram, 0x10011024, 4) | (global)
 * CALLEE: __heap_init @ 0x1490682 | (global)
 * CALLEE: __RTC_Initialize @ 0x14918e0 | (global)
 * CALLEE: ? @ (ram, 0x1001112c, 4) | (global)
 * CALLEE: ___crtGetEnvironmentStringsA @ 0x14917be | (global)
 * CALLEE: __ioinit @ 0x149131b | (global)
 * CALLEE: __heap_term @ 0x14906d3 | (global)
 * CALLEE: __setargv @ 0x149171c | (global)
 * CALLEE: __setenvp @ 0x14914e9 | (global)
 * CALLEE: __cinit @ 0x148fa3c | (global)
 * CALLEE: __ioterm @ 0x14914c6 | (global)
 * CALLEE: __cexit @ 0x148fb78 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: uint | uint
 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __CRT_INIT@12
   
   Library: Visual Studio 2003 Release */

undefined4 __CRT_INIT_12(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_9c;
  int iStack_98;
  int iStack_94;
  uint uStack_90;
  int iStack_8c;
  undefined4 uStack_c;
  
  if (param_2 == 1) {
    uStack_c = 0x148f401;
    uStack_9c = 0x94;
    iVar1 = (*_DAT_10011024)(&uStack_9c);
    if (iVar1 != 0) {
      _DAT_10014998 = iStack_8c;
      _DAT_100149a4 = iStack_98;
      _DAT_100149a8 = iStack_94;
      _DAT_1001499c = uStack_90 & 0x7fff;
      if (iStack_8c != 2) {
        _DAT_1001499c = _DAT_1001499c | 0x8000;
      }
      _DAT_100149a0 = iStack_98 * 0x100 + iStack_94;
      iVar1 = __heap_init();
      if (iVar1 != 0) {
        __RTC_Initialize();
        _DAT_10015f78 = (*_DAT_1001112c)();
        _DAT_10014970 = ___crtGetEnvironmentStringsA();
        iVar1 = __ioinit();
        if (-1 < iVar1) {
          iVar1 = __setargv();
          if (-1 < iVar1) {
            iVar1 = __setenvp();
            if (-1 < iVar1) {
              iVar1 = __cinit(0);
              if (iVar1 == 0) {
                _DAT_1001496c = _DAT_1001496c + 1;
                goto LAB_0148f4b4;
              }
            }
          }
          __ioterm();
        }
        __heap_term();
      }
    }
LAB_0148f48d:
    uVar2 = 0;
  }
  else {
    if (param_2 == 0) {
      if (_DAT_1001496c < 1) goto LAB_0148f48d;
      _DAT_1001496c = _DAT_1001496c + -1;
      if (_DAT_100149d4 == 0) {
        uStack_c = 0x148f4e8;
        __cexit();
      }
      uStack_c = 0x148f4ed;
      __ioterm();
      uStack_c = 0x148f4f2;
      __heap_term();
    }
LAB_0148f4b4:
    uVar2 = 1;
  }
  return uVar2;
}

