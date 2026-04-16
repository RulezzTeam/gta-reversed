/*
 * Decompiled function
 * Entry address: 0x1492771
 * Signature: undefined ___security_error_handler(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (ram, 0x10014b5c, 4) | (global)
 * CALLEE: ? @ (ram, 0x10011040, 4) | (global)
 * CALLEE: FUN_0148e90c @ 0x148e90c | (global)
 * CALLEE: _strlen @ 0x148f01c | (global)
 * CALLEE: _strncpy @ 0x148eeec | (global)
 * CALLEE: FUN_0148e91c @ 0x148e91c | (global)
 * CALLEE: ___crtMessageBoxA @ 0x1492d09 | (global)
 * CALLEE: __exit @ 0x148fb67 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: char * | char
 * TYPE: typedef size_t uint | typedef size_t uint
 * TYPE: undefined1 | undefined1
 */

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    ___security_error_handler
   
   Library: Visual Studio 2003 Release */

void ___security_error_handler(int param_1)

{
  int iVar1;
  size_t sVar2;
  char *_Str;
  undefined4 uStack_12c;
  char acStack_128 [260];
  undefined1 uStack_24;
  undefined4 uStack_20;
  undefined1 *puStack_1c;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0x100120f0;
  uStack_c = 0x1492780;
  uStack_20 = _DAT_100141a4;
  if (_DAT_10014b5c == (code *)0x0) {
    if (param_1 == 1) {
      uStack_12c = 0x10011f58;
    }
    else {
      uStack_12c = 0x10012018;
    }
    uStack_24 = 0;
    iVar1 = (*_DAT_10011040)();
    if (iVar1 == 0) {
      FUN_0148e90c();
    }
    _Str = acStack_128;
    sVar2 = _strlen(_Str);
    if (0x3c < sVar2 + 0xb) {
      sVar2 = _strlen(_Str);
      _Str = &stack0xfffffea7 + sVar2;
      _strncpy(_Str,(char *)0x10011eb8,3);
    }
    _strlen(_Str);
    puStack_1c = &stack0xfffffec8;
    FUN_0148e90c();
    FUN_0148e91c();
    FUN_0148e91c();
    FUN_0148e91c();
    FUN_0148e91c(&stack0xfffffec8,0x10011e98);
    FUN_0148e91c(&stack0xfffffec8,uStack_12c);
    ___crtMessageBoxA(&stack0xfffffec8,&DAT_10011e70,0x12010);
  }
  else {
    uStack_8 = 0;
    (*_DAT_10014b5c)();
    uStack_8 = 0xffffffff;
  }
                    /* WARNING: Subroutine does not return */
  __exit(3);
}

