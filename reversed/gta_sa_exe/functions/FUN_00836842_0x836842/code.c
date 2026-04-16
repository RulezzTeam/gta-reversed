/*
 * Decompiled function
 * Entry address: 0x836842
 * Signature: undefined FUN_00836842(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ 0x858240 | (global)
 * CALLEE: ? @ 0x858094 | (global)
 * CALLEE: _malloc @ 0x824257 | (global)
 * CALLEE: ? @ 0x858150 | (global)
 * CALLEE: _free @ 0x82413f | (global)
 * CALLEE: ? @ 0x858054 | (global)
 * TYPE: typedef LCTYPE DWORD | typedef LCTYPE DWORD
 * TYPE: typedef LPSTR CHAR * | typedef LPSTR CHAR
 * TYPE: int | int
 * TYPE: typedef UINT uint | typedef UINT uint
 * TYPE: bool | bool
 * TYPE: typedef DWORD ulong | typedef DWORD ulong
 * TYPE: undefined4 | undefined4
 * TYPE: typedef LCID DWORD | typedef LCID DWORD
 */

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* WARNING: Function: __SEH_epilog replaced with injection: EH_epilog3 */
/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Unable to track spacebase fully for stack */

int FUN_00836842(LCID param_1,LCTYPE param_2,LPSTR param_3,int param_4,UINT param_5)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  DWORD DVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined4 uStackY_4c;
  int iStack_20;
  
  if (DAT_00c9b0a4 == 0) {
    uStackY_4c = 0x836865;
    iVar3 = GetLocaleInfoW(0,1,(LPWSTR)0x0,0);
    if (iVar3 == 0) {
      DVar4 = GetLastError();
      if (DVar4 == 0x78) {
        DAT_00c9b0a4 = 2;
      }
    }
    else {
      DAT_00c9b0a4 = 1;
    }
  }
  if ((DAT_00c9b0a4 == 2) || (DAT_00c9b0a4 == 0)) {
    uStackY_4c = 0x836979;
    iVar3 = GetLocaleInfoA(param_1,param_2,param_3,param_4);
    return iVar3;
  }
  if (DAT_00c9b0a4 == 1) {
    iStack_20 = 0;
    bVar2 = false;
    if (param_5 == 0) {
      param_5 = CodePage_00c9af40;
    }
    uStackY_4c = 0x8368c2;
    iVar3 = GetLocaleInfoW(param_1,param_2,(LPWSTR)0x0,0);
    if (iVar3 != 0) {
      puVar5 = (undefined1 *)(iVar3 * 2 + 3U & 0xfffffffc);
      iVar1 = -(int)puVar5;
      puVar6 = &stack0xffffffc8 + iVar1;
      if (&stack0xffffffc8 == puVar5) {
        *(int *)(&stack0xffffffc4 + iVar1) = iVar3 * 2;
        *(undefined4 *)(&stack0xffffffc0 + iVar1) = 0x836915;
        puVar6 = _malloc(*(size_t *)(&stack0xffffffc4 + iVar1));
        if (puVar6 == (void *)0x0) {
          return 0;
        }
        bVar2 = true;
      }
      *(int *)(&stack0xffffffc4 + iVar1) = iVar3;
      *(undefined1 **)(&stack0xffffffc0 + iVar1) = puVar6;
      *(LCTYPE *)(&stack0xffffffbc + iVar1) = param_2;
      *(LCID *)(&stack0xffffffb8 + iVar1) = param_1;
      puVar7 = (undefined1 *)((int)&uStackY_4c + iVar1);
      *(undefined4 *)((int)&uStackY_4c + iVar1) = 0x836931;
      iVar3 = GetLocaleInfoW(*(LCID *)(&stack0xffffffb8 + iVar1),
                             *(LCTYPE *)(&stack0xffffffbc + iVar1),
                             *(LPWSTR *)(&stack0xffffffc0 + iVar1),
                             *(int *)(&stack0xffffffc4 + iVar1));
      puVar5 = puVar7;
      if (iVar3 != 0) {
        *(undefined4 *)(puVar7 + -4) = 0;
        *(undefined4 *)(puVar7 + -8) = 0;
        if (param_4 == 0) {
          *(undefined4 *)(puVar7 + -0xc) = 0;
          *(undefined4 *)(puVar7 + -0x10) = 0;
        }
        else {
          *(int *)(puVar7 + -0xc) = param_4;
          *(LPSTR *)(puVar7 + -0x10) = param_3;
        }
        *(undefined4 *)(puVar7 + -0x14) = 0xffffffff;
        *(undefined1 **)(puVar7 + -0x18) = puVar6;
        *(undefined4 *)(puVar7 + -0x1c) = 0;
        *(UINT *)(puVar7 + -0x20) = param_5;
        puVar5 = puVar7 + -0x24;
        *(undefined4 *)(puVar7 + -0x24) = 0x836953;
        iStack_20 = WideCharToMultiByte(*(UINT *)(puVar7 + -0x20),*(DWORD *)(puVar7 + -0x1c),
                                        *(LPCWSTR *)(puVar7 + -0x18),*(int *)(puVar7 + -0x14),
                                        *(LPSTR *)(puVar7 + -0x10),*(int *)(puVar7 + -0xc),
                                        *(LPCSTR *)(puVar7 + -8),*(LPBOOL *)(puVar7 + -4));
      }
      if (bVar2) {
        *(undefined1 **)(puVar5 + -4) = puVar6;
                    /* WARNING: Subroutine does not return */
        *(undefined **)(puVar5 + -8) = &UNK_00836961;
        _free(*(void **)(puVar5 + -4));
      }
      return iStack_20;
    }
  }
  return 0;
}

