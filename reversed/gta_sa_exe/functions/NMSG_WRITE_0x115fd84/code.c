/*
 * Decompiled function
 * Entry address: 0x115fd84
 * Signature: void __NMSG_WRITE(int param_1)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (ram, 0x155774e, 4) | (global)
 * CALLEE: FUN_0115b460 @ 0x115b460 | (global)
 * CALLEE: _strlen @ 0x115b620 | (global)
 * CALLEE: _strncpy @ 0x115d310 | (global)
 * CALLEE: FUN_0115b470 @ 0x115b470 | (global)
 * CALLEE: ___crtMessageBoxA @ 0x11632bb | (global)
 * CALLEE: ? @ (ram, 0x1557772, 4) | (global)
 * CALLEE: ? @ (ram, 0x1557786, 4) | (global)
 * TYPE: undefined1 | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: typedef size_t uint | typedef size_t uint
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: char * | char
 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Unable to track spacebase fully for stack */
/* Library Function - Single Match
    __NMSG_WRITE
   
   Library: Visual Studio 2003 Release */

void __cdecl __NMSG_WRITE(int param_1)

{
  uint uVar1;
  int iVar2;
  size_t sVar3;
  size_t sVar4;
  int iVar5;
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
  
  uStack_8 = DAT_014cafb0;
  uVar1 = 0;
  do {
    if (param_1 == (&DAT_014cafc0)[uVar1 * 2]) break;
    uVar1 = uVar1 + 1;
  } while (uVar1 < 0x13);
  iVar5 = uVar1 * 8;
  if (param_1 == (&DAT_014cafc0)[uVar1 * 2]) {
    if ((DAT_01422844 == 1) || ((DAT_01422844 == 0 && (DAT_014cacd4 == 1)))) {
      _strlen(*(char **)(iVar5 + 0x14cafc4));
      (*DAT_01557772)();
      (*DAT_01557786)();
    }
    else if (param_1 != 0xfc) {
      uStack_c = 0;
      iVar2 = (*DAT_0155774e)();
      if (iVar2 == 0) {
        FUN_0115b460();
      }
      _Str = acStack_110;
      sVar3 = _strlen(_Str);
      if (0x3c < sVar3 + 1) {
        sVar3 = _strlen(_Str);
        _Str = acStackY_14b + sVar3;
        uStackY_13c = 0x115fe50;
        _strncpy(_Str,s_____01545f98,3);
      }
      sVar3 = _strlen(_Str);
      sVar4 = _strlen(*(char **)(iVar5 + 0x14cafc4));
      iVar2 = -(sVar3 + sVar4 + 0x1f & 0xfffffffc);
      *(char **)(acStack_110 + iVar2 + -0x1c) = s_Runtime_Error__Program__01545f7c;
      *(char **)(acStack_110 + iVar2 + -0x20) = acStack_110 + iVar2 + -0x18;
      *(undefined4 *)(&stack0xfffffecc + iVar2) = 0x115fe84;
      FUN_0115b460();
      *(char **)(&stack0xfffffecc + iVar2) = _Str;
      *(char **)(&stack0xfffffec8 + iVar2) = acStack_110 + iVar2 + -0x18;
      *(undefined4 *)((int)&uStackY_13c + iVar2) = 0x115fe8b;
      FUN_0115b470();
      *(undefined **)((int)&uStackY_13c + iVar2) = &DAT_01545f78;
      *(char **)(auStackY_140 + iVar2) = acStack_110 + iVar2 + -0x18;
      *(undefined4 *)((int)&uStackY_144 + iVar2) = 0x115fe96;
      FUN_0115b470();
      *(undefined4 *)((int)&uStackY_144 + iVar2) = *(undefined4 *)(iVar5 + 0x14cafc4);
      *(char **)(acStackY_14b + iVar2 + 3) = acStack_110 + iVar2 + -0x18;
      *(undefined4 *)(&stack0xfffffeb4 + iVar2) = 0x115fea2;
      FUN_0115b470();
      *(undefined4 *)(&stack0xfffffeb4 + iVar2) = 0x12010;
      *(char **)((int)aUStackY_154 + iVar2 + 4) = s_Microsoft_Visual_C___Runtime_Lib_01545f50;
      *(char **)((int)aUStackY_154 + iVar2) = acStack_110 + iVar2 + -0x18;
      *(undefined4 *)((int)&uStackY_158 + iVar2) = 0x115feb2;
      ___crtMessageBoxA(*(LPCSTR *)((int)aUStackY_154 + iVar2),
                        *(LPCSTR *)((int)aUStackY_154 + iVar2 + 4),
                        *(UINT *)(&stack0xfffffeb4 + iVar2));
    }
  }
  return;
}

