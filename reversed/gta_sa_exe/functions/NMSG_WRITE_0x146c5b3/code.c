/*
 * Decompiled function
 * Entry address: 0x146c5b3
 * Signature: void __NMSG_WRITE(int param_1)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0xc0950fc0, 4) | (global)
 * CALLEE: FUN_01467d9c @ 0x1467d9c | (global)
 * CALLEE: _strlen @ 0x1467d0c | (global)
 * CALLEE: _strncpy @ 0x146980c | (global)
 * CALLEE: FUN_01467dac @ 0x1467dac | (global)
 * CALLEE: ___crtMessageBoxA @ 0x146f7c2 | (global)
 * TYPE: char * | char
 * TYPE: int | int
 * TYPE: typedef size_t uint | typedef size_t uint
 * TYPE: uint | uint
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 | undefined1
 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Removing unreachable block (ram,0x0146c60b) */
/* WARNING: Removing unreachable block (ram,0x0146c6e6) */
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
  undefined4 uStack_128;
  char *pcStack_124;
  undefined4 uStack_120;
  char acStack_110 [260];
  undefined1 uStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0x83000005;
  uVar1 = 0;
  do {
    if (param_1 == *(int *)(uVar1 * 8 + 0x425780)) break;
    uVar1 = uVar1 + 1;
  } while (uVar1 < 0x13);
  iVar6 = uVar1 * 8;
  if ((param_1 == *(int *)(iVar6 + 0x425780)) && (param_1 != 0xfc)) {
    uStack_120 = 0x104;
    pcStack_124 = acStack_110;
    uStack_128 = 0;
    uStack_c = 0;
    iVar2 = (*(code *)0xc0950fc0)();
    if (iVar2 == 0) {
      FUN_01467d9c();
    }
    _Str = acStack_110;
    sVar3 = _strlen(_Str);
    if (0x3c < sVar3 + 1) {
      sVar3 = _strlen(_Str);
      _Str = acStackY_14b + sVar3;
      uStackY_13c = 0x146c67f;
      _strncpy(_Str,(char *)0x421b58,3);
    }
    sVar3 = _strlen(_Str);
    sVar4 = _strlen(*(char **)(iVar6 + 0x425784));
    iVar2 = -(sVar3 + sVar4 + 0x1f & 0xfffffffc);
    pcVar5 = acStack_110 + iVar2 + -0x1c;
    pcVar5[0] = '<';
    pcVar5[1] = '\x1b';
    pcVar5[2] = 'B';
    pcVar5[3] = '\0';
    *(int *)(acStack_110 + iVar2 + -0x20) = (int)&uStack_128 + iVar2;
    *(undefined4 *)(&stack0xfffffecc + iVar2) = 0x146c6b3;
    FUN_01467d9c();
    *(char **)(&stack0xfffffecc + iVar2) = _Str;
    *(int *)(&stack0xfffffec8 + iVar2) = (int)&uStack_128 + iVar2;
    *(undefined4 *)((int)&uStackY_13c + iVar2) = 0x146c6ba;
    FUN_01467dac();
    *(undefined4 *)((int)&uStackY_13c + iVar2) = 0x421b38;
    *(int *)(auStackY_140 + iVar2) = (int)&uStack_128 + iVar2;
    *(undefined4 *)((int)&uStackY_144 + iVar2) = 0x146c6c5;
    FUN_01467dac();
    *(undefined4 *)((int)&uStackY_144 + iVar2) = *(undefined4 *)(iVar6 + 0x425784);
    *(int *)(acStackY_14b + iVar2 + 3) = (int)&uStack_128 + iVar2;
    *(undefined4 *)(&stack0xfffffeb4 + iVar2) = 0x146c6d1;
    FUN_01467dac();
    *(undefined4 *)(&stack0xfffffeb4 + iVar2) = 0x12010;
    *(undefined4 *)((int)aUStackY_154 + iVar2 + 4) = 0x421b10;
    *(int *)((int)aUStackY_154 + iVar2) = (int)&uStack_128 + iVar2;
    *(undefined4 *)((int)&uStackY_158 + iVar2) = 0x146c6e1;
    ___crtMessageBoxA(*(LPCSTR *)((int)aUStackY_154 + iVar2),
                      *(LPCSTR *)((int)aUStackY_154 + iVar2 + 4),*(UINT *)(&stack0xfffffeb4 + iVar2)
                     );
  }
  return;
}

