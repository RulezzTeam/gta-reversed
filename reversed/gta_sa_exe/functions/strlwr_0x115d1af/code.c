/*
 * Decompiled function
 * Entry address: 0x115d1af
 * Signature: char * __strlwr(char * _String)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ___crtLCMapStringA @ 0x1160694 | (global)
 * CALLEE: _malloc @ 0x115b447 | (global)
 * CALLEE: FUN_0115b460 @ 0x115b460 | (global)
 * CALLEE: _free @ 0x115b39d | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: char * | char
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: typedef BOOL int | typedef BOOL int
 * TYPE: undefined1 * | undefined1
 */

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* WARNING: Function: __SEH_epilog replaced with injection: EH_epilog3 */
/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Unable to track spacebase fully for stack */
/* Library Function - Single Match
    __strlwr
   
   Library: Visual Studio 2003 Release */

char * __cdecl __strlwr(char *_String)

{
  char cVar1;
  int iVar2;
  bool bVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  char *pcVar7;
  BOOL unaff_EDI;
  undefined4 uStackY_58;
  
  bVar3 = false;
  if (DAT_01422868 == (_locale_t)0x0) {
    DAT_01422868 = (_locale_t)0x0;
    cVar1 = *_String;
    pcVar7 = _String;
    while (cVar1 != '\0') {
      cVar1 = *pcVar7;
      if (('@' < cVar1) && (cVar1 < '[')) {
        *pcVar7 = cVar1 + ' ';
      }
      pcVar7 = pcVar7 + 1;
      cVar1 = *pcVar7;
    }
    return _String;
  }
  uStackY_58 = 0x115d20b;
  iVar4 = ___crtLCMapStringA(DAT_01422868,(LPCWSTR)0x100,(DWORD)_String,(LPCSTR)0xffffffff,0,
                             (LPSTR)0x0,DAT_01422878,1,unaff_EDI);
  if (iVar4 == 0) {
    return _String;
  }
  puVar5 = (undefined1 *)(iVar4 + 3U & 0xfffffffc);
  iVar2 = -(int)puVar5;
  puVar6 = &stack0xffffffcc + iVar2;
  if (&stack0xffffffcc == puVar5) {
    *(int *)(&stack0xffffffc8 + iVar2) = iVar4;
    *(undefined4 *)(&stack0xffffffc4 + iVar2) = 0x115d251;
    puVar6 = _malloc(*(size_t *)(&stack0xffffffc8 + iVar2));
    bVar3 = true;
    if (puVar6 == (void *)0x0) goto LAB_0115d292;
  }
  *(undefined4 *)(&stack0xffffffc8 + iVar2) = 1;
  *(int *)(&stack0xffffffc4 + iVar2) = DAT_01422878;
  *(int *)(&stack0xffffffc0 + iVar2) = iVar4;
  *(undefined1 **)(&stack0xffffffbc + iVar2) = puVar6;
  *(undefined4 *)(&stack0xffffffb8 + iVar2) = 0xffffffff;
  *(char **)(&stack0xffffffb4 + iVar2) = _String;
  *(undefined4 *)(&stack0xffffffb0 + iVar2) = 0x100;
  *(_locale_t *)(&stack0xffffffac + iVar2) = DAT_01422868;
  *(undefined4 *)((int)&uStackY_58 + iVar2) = 0x115d280;
  iVar4 = ___crtLCMapStringA(*(_locale_t *)(&stack0xffffffac + iVar2),
                             *(LPCWSTR *)(&stack0xffffffb0 + iVar2),
                             *(DWORD *)(&stack0xffffffb4 + iVar2),
                             *(LPCSTR *)(&stack0xffffffb8 + iVar2),
                             *(int *)(&stack0xffffffbc + iVar2),*(LPSTR *)(&stack0xffffffc0 + iVar2)
                             ,*(int *)(&stack0xffffffc4 + iVar2),*(int *)(&stack0xffffffc8 + iVar2),
                             *(BOOL *)(&stack0xffffffcc + iVar2));
  if (iVar4 != 0) {
    *(undefined1 **)(&stack0xffffffc8 + iVar2) = puVar6;
    *(char **)(&stack0xffffffc4 + iVar2) = _String;
    *(undefined4 *)(&stack0xffffffc0 + iVar2) = 0x115d290;
    FUN_0115b460();
  }
LAB_0115d292:
  if (bVar3) {
    *(undefined1 **)(&stack0xffffffc8 + iVar2) = puVar6;
    *(undefined4 *)(&stack0xffffffc4 + iVar2) = 0x115d29d;
    _free(*(void **)(&stack0xffffffc8 + iVar2));
  }
  return _String;
}

