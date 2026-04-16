/*
 * Decompiled function
 * Entry address: 0x1491af4
 * Signature: void __NMSG_WRITE(int param_1)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (ram, 0x10011040, 4) | (global)
 * CALLEE: FUN_0148e90c @ 0x148e90c | (global)
 * CALLEE: _strlen @ 0x148f01c | (global)
 * CALLEE: _strncpy @ 0x148eeec | (global)
 * CALLEE: FUN_0148e91c @ 0x148e91c | (global)
 * CALLEE: ___crtMessageBoxA @ 0x1492d09 | (global)
 * CALLEE: ? @ (ram, 0x10011158, 4) | (global)
 * CALLEE: ? @ (ram, 0x100110f0, 4) | (global)
 * TYPE: int | int
 * TYPE: typedef size_t uint | typedef size_t uint
 * TYPE: char * | char
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 | undefined1
 * TYPE: uint | uint
 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __NMSG_WRITE
   
   Library: Visual Studio 2003 Release */

void __cdecl __NMSG_WRITE(int param_1)

{
  uint uVar1;
  int iVar2;
  size_t sVar3;
  size_t sVar4;
  char *pcVar5;
  int iVar6;
  char *_Str;
  undefined4 uStackY_158;
  UINT aUStackY_154 [2];
  char acStackY_14b [7];
  undefined4 uStackY_144;
  undefined1 auStackY_140 [4];
  undefined4 uStackY_13c;
  char acStack_110 [260];
  undefined1 uStack_c;
  undefined4 uStack_8;
  
  uStack_8 = _DAT_100141a4;
  uVar1 = 0;
  do {
    if (param_1 == *(int *)(&DAT_10014258 + uVar1 * 8)) break;
    uVar1 = uVar1 + 1;
  } while (uVar1 < 0x13);
  iVar6 = uVar1 * 8;
  if (param_1 == *(int *)(&DAT_10014258 + iVar6)) {
    if ((_DAT_10014978 == 1) || ((_DAT_10014978 == 0 && (_DAT_1001497c == 1)))) {
      _strlen(*(char **)(iVar6 + 0x1001425c));
      (*_DAT_10011158)();
      (*_DAT_100110f0)();
    }
    else if (param_1 != 0xfc) {
      uStack_c = 0;
      iVar2 = (*_DAT_10011040)();
      if (iVar2 == 0) {
        FUN_0148e90c();
      }
      _Str = acStack_110;
      sVar3 = _strlen(_Str);
      if (0x3c < sVar3 + 1) {
        sVar3 = _strlen(_Str);
        _Str = acStackY_14b + sVar3;
        uStackY_13c = 0x1491bc0;
        _strncpy(_Str,(char *)0x10011eb8,3);
      }
      sVar3 = _strlen(_Str);
      sVar4 = _strlen(*(char **)(iVar6 + 0x1001425c));
      iVar2 = -(sVar3 + sVar4 + 0x1f & 0xfffffffc);
      pcVar5 = acStack_110 + iVar2 + -0x1c;
      pcVar5[0] = -100;
      pcVar5[1] = '\x1e';
      pcVar5[2] = '\x01';
      pcVar5[3] = '\x10';
      *(char **)(acStack_110 + iVar2 + -0x20) = acStack_110 + iVar2 + -0x18;
      *(undefined4 *)(&stack0xfffffecc + iVar2) = 0x1491bf4;
      FUN_0148e90c();
      *(char **)(&stack0xfffffecc + iVar2) = _Str;
      *(char **)(&stack0xfffffec8 + iVar2) = acStack_110 + iVar2 + -0x18;
      *(undefined4 *)((int)&uStackY_13c + iVar2) = 0x1491bfb;
      FUN_0148e91c();
      *(undefined4 *)((int)&uStackY_13c + iVar2) = 0x10011e98;
      *(char **)(auStackY_140 + iVar2) = acStack_110 + iVar2 + -0x18;
      *(undefined4 *)((int)&uStackY_144 + iVar2) = 0x1491c06;
      FUN_0148e91c();
      *(undefined4 *)((int)&uStackY_144 + iVar2) = *(undefined4 *)(iVar6 + 0x1001425c);
      *(char **)(acStackY_14b + iVar2 + 3) = acStack_110 + iVar2 + -0x18;
      *(undefined4 *)(&stack0xfffffeb4 + iVar2) = 0x1491c12;
      FUN_0148e91c();
      *(undefined4 *)(&stack0xfffffeb4 + iVar2) = 0x12010;
      *(undefined1 **)((int)aUStackY_154 + iVar2 + 4) = &DAT_10011e70;
      *(char **)((int)aUStackY_154 + iVar2) = acStack_110 + iVar2 + -0x18;
      *(undefined4 *)((int)&uStackY_158 + iVar2) = 0x1491c22;
      ___crtMessageBoxA(*(LPCSTR *)((int)aUStackY_154 + iVar2),
                        *(LPCSTR *)((int)aUStackY_154 + iVar2 + 4),
                        *(UINT *)(&stack0xfffffeb4 + iVar2));
    }
  }
  return;
}

