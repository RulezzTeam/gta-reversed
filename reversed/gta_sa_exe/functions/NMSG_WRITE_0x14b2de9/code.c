/*
 * Decompiled function
 * Entry address: 0x14b2de9
 * Signature: void __NMSG_WRITE(int param_1)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x5138244c, 4) | (global)
 * CALLEE: FUN_014b132c @ 0x14b132c | (global)
 * CALLEE: _strlen @ 0x14b06fc | (global)
 * CALLEE: _strncpy @ 0x14b4e5c | (global)
 * CALLEE: FUN_014b133c @ 0x14b133c | (global)
 * CALLEE: ___crtMessageBoxA @ 0x14b4d5e | (global)
 * TYPE: int | int
 * TYPE: char * | char
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 * TYPE: undefined1 | undefined1
 * TYPE: typedef size_t uint | typedef size_t uint
 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Removing unreachable block (ram,0x014b2e41) */
/* WARNING: Removing unreachable block (ram,0x014b2f1c) */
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
  
  uStack_8 = 0x8504c483;
  uVar1 = 0;
  do {
    if (param_1 == (&DAT_0041bfb8)[uVar1 * 2]) break;
    uVar1 = uVar1 + 1;
  } while (uVar1 < 0x13);
  if ((param_1 == (&DAT_0041bfb8)[uVar1 * 2]) && (param_1 != 0xfc)) {
    uStack_120 = 0x104;
    pcStack_124 = acStack_110;
    uStack_128 = 0;
    uStack_c = 0;
    iVar2 = (*(code *)0x5138244c)();
    if (iVar2 == 0) {
      FUN_014b132c();
    }
    _Str = acStack_110;
    sVar3 = _strlen(_Str);
    if (0x3c < sVar3 + 1) {
      sVar3 = _strlen(_Str);
      _Str = acStackY_14b + sVar3;
      uStackY_13c = 0x14b2eb5;
      _strncpy(_Str,(char *)0x417d60,3);
    }
    sVar3 = _strlen(_Str);
    sVar4 = _strlen(*(char **)(&UNK_0041bfbc + uVar1 * 8));
    iVar2 = -(sVar3 + sVar4 + 0x1f & 0xfffffffc);
    pcVar5 = acStack_110 + iVar2 + -0x1c;
    pcVar5[0] = 'D';
    pcVar5[1] = '}';
    pcVar5[2] = 'A';
    pcVar5[3] = '\0';
    *(int *)(acStack_110 + iVar2 + -0x20) = (int)&uStack_128 + iVar2;
    *(undefined4 *)(&stack0xfffffecc + iVar2) = 0x14b2ee9;
    FUN_014b132c();
    *(char **)(&stack0xfffffecc + iVar2) = _Str;
    *(int *)(&stack0xfffffec8 + iVar2) = (int)&uStack_128 + iVar2;
    *(undefined4 *)((int)&uStackY_13c + iVar2) = 0x14b2ef0;
    FUN_014b133c();
    *(undefined4 *)((int)&uStackY_13c + iVar2) = 0x417d40;
    *(int *)(auStackY_140 + iVar2) = (int)&uStack_128 + iVar2;
    *(undefined4 *)((int)&uStackY_144 + iVar2) = 0x14b2efb;
    FUN_014b133c();
    *(undefined4 *)((int)&uStackY_144 + iVar2) = *(undefined4 *)(&UNK_0041bfbc + uVar1 * 8);
    *(int *)(acStackY_14b + iVar2 + 3) = (int)&uStack_128 + iVar2;
    *(undefined4 *)(&stack0xfffffeb4 + iVar2) = 0x14b2f07;
    FUN_014b133c();
    *(undefined4 *)(&stack0xfffffeb4 + iVar2) = 0x12010;
    *(undefined4 *)((int)aUStackY_154 + iVar2 + 4) = 0x417d18;
    *(int *)((int)aUStackY_154 + iVar2) = (int)&uStack_128 + iVar2;
    *(undefined4 *)((int)&uStackY_158 + iVar2) = 0x14b2f17;
    ___crtMessageBoxA(*(LPCSTR *)((int)aUStackY_154 + iVar2),
                      *(LPCSTR *)((int)aUStackY_154 + iVar2 + 4),*(UINT *)(&stack0xfffffeb4 + iVar2)
                     );
  }
  return;
}

