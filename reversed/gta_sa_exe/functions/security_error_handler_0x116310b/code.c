/*
 * Decompiled function
 * Entry address: 0x116310b
 * Signature: undefined ___security_error_handler(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (ram, 0x1422a14, 4) | (global)
 * CALLEE: ? @ (ram, 0x155774e, 4) | (global)
 * CALLEE: FUN_0115b460 @ 0x115b460 | (global)
 * CALLEE: _strlen @ 0x115b620 | (global)
 * CALLEE: _strncpy @ 0x115d310 | (global)
 * CALLEE: FUN_0115b470 @ 0x115b470 | (global)
 * CALLEE: ___crtMessageBoxA @ 0x11632bb | (global)
 * CALLEE: __exit @ 0x115afcc | (global)
 * TYPE: char * | char
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 | undefined1
 * TYPE: int | int
 * TYPE: undefined * | undefined
 * TYPE: typedef size_t uint | typedef size_t uint
 */

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* Library Function - Single Match
    ___security_error_handler
   
   Library: Visual Studio 2003 Release */

void ___security_error_handler(int param_1)

{
  int iVar1;
  size_t sVar2;
  char *_Str;
  char *pcStack_12c;
  char acStack_128 [260];
  undefined1 uStack_24;
  undefined4 uStack_20;
  undefined1 *puStack_1c;
  undefined4 uStack_c;
  undefined *puStack_8;
  
  puStack_8 = &DAT_01547108;
  uStack_c = 0x116311a;
  uStack_20 = DAT_014cafb0;
  if (DAT_01422a14 == (code *)0x0) {
    if (param_1 == 1) {
      pcStack_12c = s_A_buffer_overrun_has_been_detect_01546f70;
    }
    else {
      pcStack_12c = s_A_security_error_of_unknown_caus_01547030;
    }
    uStack_24 = 0;
    iVar1 = (*DAT_0155774e)();
    if (iVar1 == 0) {
      FUN_0115b460();
    }
    _Str = acStack_128;
    sVar2 = _strlen(_Str);
    if (0x3c < sVar2 + 0xb) {
      sVar2 = _strlen(_Str);
      _Str = &stack0xfffffea7 + sVar2;
      _strncpy(_Str,s_____01545f98,3);
    }
    _strlen(_Str);
    puStack_1c = &stack0xfffffec8;
    FUN_0115b460();
    FUN_0115b470();
    FUN_0115b470();
    FUN_0115b470();
    FUN_0115b470(&stack0xfffffec8,&DAT_01545f78);
    FUN_0115b470(&stack0xfffffec8,pcStack_12c);
    ___crtMessageBoxA(&stack0xfffffec8,s_Microsoft_Visual_C___Runtime_Lib_01545f50,0x12010);
  }
  else {
    puStack_8 = (undefined *)0x0;
    (*DAT_01422a14)();
    puStack_8 = (undefined *)0xffffffff;
  }
                    /* WARNING: Subroutine does not return */
  __exit(3);
}

