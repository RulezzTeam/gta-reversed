/*
 * Decompiled function
 * Entry address: 0x146865a
 * Signature: char * __strlwr(char * _String)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ___crtLCMapStringA @ 0x146b15b | (global)
 * CALLEE: _malloc @ 0x1469bb8 | (global)
 * CALLEE: FUN_01467d9c @ 0x1467d9c | (global)
 * CALLEE: _free @ 0x1469d14 | (global)
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: undefined4 | undefined4
 * TYPE: char * | char
 * TYPE: typedef BOOL int | typedef BOOL int
 * TYPE: undefined1 * | undefined1
 */

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* WARNING: Function: __SEH_epilog replaced with injection: EH_epilog3 */
/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Removing unreachable block (ram,0x01468674) */
/* WARNING: Removing unreachable block (ram,0x01468681) */
/* WARNING: Removing unreachable block (ram,0x01468688) */
/* WARNING: Removing unreachable block (ram,0x0146868d) */
/* WARNING: Removing unreachable block (ram,0x01468692) */
/* WARNING: Removing unreachable block (ram,0x01468697) */
/* Library Function - Single Match
    __strlwr
   
   Library: Visual Studio 2003 Release */

char * __cdecl __strlwr(char *_String)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  BOOL unaff_EDI;
  undefined4 uStackY_58;
  
  bVar2 = false;
  uStackY_58 = 0x14686b6;
  iVar3 = ___crtLCMapStringA((_locale_t)0x3ffe181,(LPCWSTR)0x100,(DWORD)_String,(LPCSTR)0xffffffff,0
                             ,(LPSTR)0x0,-0x17ff6907,1,unaff_EDI);
  if (iVar3 == 0) {
    return _String;
  }
  puVar4 = (undefined1 *)(iVar3 + 3U & 0xfffffffc);
  iVar1 = -(int)puVar4;
  puVar5 = &stack0xffffffcc + iVar1;
  if (&stack0xffffffcc == puVar4) {
    *(int *)(&stack0xffffffc8 + iVar1) = iVar3;
    *(undefined4 *)(&stack0xffffffc4 + iVar1) = 0x14686fc;
    puVar5 = _malloc(*(size_t *)(&stack0xffffffc8 + iVar1));
    bVar2 = true;
    if (puVar5 == (void *)0x0) goto LAB_0146873d;
  }
  *(undefined4 *)(&stack0xffffffc8 + iVar1) = 1;
  *(undefined4 *)(&stack0xffffffc4 + iVar1) = 0xe80096f9;
  *(int *)(&stack0xffffffc0 + iVar1) = iVar3;
  *(undefined1 **)(&stack0xffffffbc + iVar1) = puVar5;
  *(undefined4 *)(&stack0xffffffb8 + iVar1) = 0xffffffff;
  *(char **)(&stack0xffffffb4 + iVar1) = _String;
  *(undefined4 *)(&stack0xffffffb0 + iVar1) = 0x100;
  *(undefined4 *)(&stack0xffffffac + iVar1) = 0x3ffe181;
  *(undefined4 *)((int)&uStackY_58 + iVar1) = 0x146872b;
  iVar3 = ___crtLCMapStringA(*(_locale_t *)(&stack0xffffffac + iVar1),
                             *(LPCWSTR *)(&stack0xffffffb0 + iVar1),
                             *(DWORD *)(&stack0xffffffb4 + iVar1),
                             *(LPCSTR *)(&stack0xffffffb8 + iVar1),
                             *(int *)(&stack0xffffffbc + iVar1),*(LPSTR *)(&stack0xffffffc0 + iVar1)
                             ,*(int *)(&stack0xffffffc4 + iVar1),*(int *)(&stack0xffffffc8 + iVar1),
                             *(BOOL *)(&stack0xffffffcc + iVar1));
  if (iVar3 != 0) {
    *(undefined1 **)(&stack0xffffffc8 + iVar1) = puVar5;
    *(char **)(&stack0xffffffc4 + iVar1) = _String;
    *(undefined4 *)(&stack0xffffffc0 + iVar1) = 0x146873b;
    FUN_01467d9c();
  }
LAB_0146873d:
  if (bVar2) {
    *(undefined1 **)(&stack0xffffffc8 + iVar1) = puVar5;
    *(undefined4 *)(&stack0xffffffc4 + iVar1) = 0x1468748;
    _free(*(void **)(&stack0xffffffc8 + iVar1));
  }
  return _String;
}

