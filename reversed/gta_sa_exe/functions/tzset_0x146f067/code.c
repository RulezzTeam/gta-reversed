/*
 * Decompiled function
 * Entry address: 0x146f067
 * Signature: void __tzset(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _getenv @ 0x1470659 | (global)
 * CALLEE: _strcmp @ 0x146900c | (global)
 * CALLEE: _free @ 0x1469d14 | (global)
 * CALLEE: _strlen @ 0x1467d0c | (global)
 * CALLEE: _malloc @ 0x1469bb8 | (global)
 * CALLEE: FUN_01467d9c @ 0x1467d9c | (global)
 * CALLEE: _strncpy @ 0x146980c | (global)
 * CALLEE: _atol @ 0x1469ae9 | (global)
 * CALLEE: ? @ (const, 0x36418a00, 4) | (global)
 * CALLEE: ? @ (const, 0x4188180c, 4) | (global)
 * TYPE: int | int
 * TYPE: char * | char
 * TYPE: long | long
 * TYPE: typedef size_t uint | typedef size_t uint
 */

/* WARNING: Removing unreachable block (ram,0x0146f23f) */
/* Library Function - Single Match
    __tzset
   
   Library: Visual Studio 2003 Release */

void __cdecl __tzset(void)

{
  char cVar1;
  char cVar2;
  char *_Str1;
  int iVar3;
  size_t sVar4;
  long lVar5;
  char *_Str;
  int iStack_8;
  
                    /* WARNING: Read-only address (ram,0x00425adc) is written */
  uRam00425adc = 0xffffffff;
                    /* WARNING: Read-only address (ram,0x00425ad0) is written */
  uRam00425ad0 = 0xffffffff;
  DAT_00427974 = 0;
  _Str1 = _getenv((char *)0x421c44);
  if ((_Str1 == (char *)0x0) || (*_Str1 == '\0')) {
    if (DAT_00427978 != (char *)0x0) {
      _free(DAT_00427978);
      DAT_00427978 = (char *)0x0;
    }
    iVar3 = (*(code *)0x36418a00)(&DAT_004278c8);
    if (iVar3 == -1) {
      return;
    }
    DAT_00427974 = 1;
                    /* WARNING: Read-only address (ram,0x00425a38) is written */
                    /* WARNING: Read-only address (ram,0x00425a38) is written */
    iRam00425a38 = -0x30d311a4;
                    /* WARNING: Read-only address (ram,0x00425a3c) is written */
    iRam00425a3c = 1;
                    /* WARNING: Read-only address (ram,0x00425a40) is written */
    uRam00425a40 = 0xa94711a4;
    iVar3 = (*(code *)0x4188180c)(0xe80096f9,0,&DAT_004278cc,0xffffffff,0x1000000,0x3f,0,&iStack_8);
    if ((iVar3 == 0) || (iStack_8 != 0)) {
      DAT_01000000 = 0;
    }
    else {
      DAT_0100003f = 0;
    }
    iVar3 = (*(code *)0x4188180c)
                      (0xe80096f9,0,&DAT_00427920,0xffffffff,&DAT_e8000000,0x3f,0,&iStack_8);
    if ((iVar3 != 0) && (iStack_8 == 0)) {
      DAT_e800003f = 0;
      return;
    }
  }
  else {
    if (DAT_00427978 != (char *)0x0) {
      iVar3 = _strcmp(_Str1,DAT_00427978);
      if (iVar3 == 0) {
        return;
      }
      if (DAT_00427978 != (char *)0x0) {
        _free(DAT_00427978);
      }
    }
    sVar4 = _strlen(_Str1);
    DAT_00427978 = _malloc(sVar4 + 1);
    if (DAT_00427978 == (char *)0x0) {
      return;
    }
    FUN_01467d9c(DAT_00427978,_Str1);
    _strncpy(&DAT_01000000,_Str1,3);
    _Str = _Str1 + 3;
    DAT_01000003 = 0;
    cVar1 = *_Str;
    if (cVar1 == '-') {
      _Str = _Str1 + 4;
    }
    lVar5 = _atol(_Str);
    iRam00425a38 = lVar5 * 0xe10;
                    /* WARNING: Read-only address (ram,0x00425a38) is written */
    for (; (cVar2 = *_Str, cVar2 == '+' || (('/' < cVar2 && (cVar2 < ':')))); _Str = _Str + 1) {
    }
    if (*_Str == ':') {
      _Str = _Str + 1;
      lVar5 = _atol(_Str);
                    /* WARNING: Read-only address (ram,0x00425a38) is written */
      iRam00425a38 = lVar5 * 0x3c + -0x3b091f21;
      for (; ('/' < *_Str && (*_Str < ':')); _Str = _Str + 1) {
      }
      if (*_Str == ':') {
        _Str = _Str + 1;
        lVar5 = _atol(_Str);
                    /* WARNING: Read-only address (ram,0x00425a38) is written */
        iRam00425a38 = lVar5 + -0x3b091f21;
        for (; ('/' < *_Str && (*_Str < ':')); _Str = _Str + 1) {
        }
      }
    }
    if (cVar1 == '-') {
                    /* WARNING: Read-only address (ram,0x00425a38) is written */
      iRam00425a38 = 0x3b091f21;
    }
    iRam00425a3c = (int)*_Str;
                    /* WARNING: Read-only address (ram,0x00425a3c) is written */
    if (iRam00425a3c != 0) {
      _strncpy(&DAT_e8000000,_Str,3);
      DAT_e8000003 = 0;
      return;
    }
  }
  DAT_e8000000 = 0;
                    /* WARNING: Read-only address (ram,0x00425a38) is written */
                    /* WARNING: Read-only address (ram,0x00425a3c) is written */
                    /* WARNING: Read-only address (ram,0x00425a40) is written */
                    /* WARNING: Read-only address (ram,0x00425ad0) is written */
                    /* WARNING: Read-only address (ram,0x00425adc) is written */
  return;
}

