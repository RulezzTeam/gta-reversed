/*
 * Decompiled function
 * Entry address: 0x830fb8
 * Signature: undefined FUN_00830fb8(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ 0x858040 | (global)
 * CALLEE: ? @ 0x858094 | (global)
 * CALLEE: ? @ 0x8580f4 | (global)
 * CALLEE: _memset @ 0x82d4c0 | (global)
 * CALLEE: _calloc @ 0x824416 | (global)
 * CALLEE: _free @ 0x82413f | (global)
 * CALLEE: FUN_008344ca @ 0x8344ca | (global)
 * CALLEE: FUN_00834513 @ 0x834513 | (global)
 * CALLEE: ? @ 0x858044 | (global)
 * TYPE: int | int
 * TYPE: typedef DWORD ulong | typedef DWORD ulong
 * TYPE: typedef BOOL int | typedef BOOL int
 * TYPE: bool | bool
 * TYPE: undefined4 | undefined4
 * TYPE: typedef LPCSTR CHAR * | typedef LPCSTR CHAR
 * TYPE: typedef UINT uint | typedef UINT uint
 * TYPE: undefined * | undefined
 * TYPE: undefined1 * | undefined1
 * TYPE: typedef LCID DWORD | typedef LCID DWORD
 * TYPE: typedef LPWORD WORD * | typedef LPWORD WORD
 */

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Function: __SEH_epilog replaced with injection: EH_epilog3 */
/* WARNING: Unable to track spacebase fully for stack */

BOOL FUN_00830fb8(DWORD param_1,LPCSTR param_2,int param_3,LPWORD param_4,UINT param_5,LCID param_6,
                 int param_7)

{
  int iVar1;
  bool bVar2;
  BOOL BVar3;
  DWORD DVar4;
  int iVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  UINT UVar8;
  undefined1 *puVar9;
  LPCSTR _Memory;
  undefined4 uStackY_58;
  BOOL BStack_24;
  WORD aWStack_20 [2];
  undefined1 *puStack_1c;
  undefined4 uStack_c;
  undefined *puStack_8;
  
  puStack_8 = &DAT_0088d620;
  uStack_c = 0x830fc4;
  _Memory = (LPCSTR)0x0;
  if (DAT_00c9af48 == 0) {
    BVar3 = GetStringTypeW(1,(LPCWSTR)&lpSrcStr_0088be7c,1,aWStack_20);
    if (BVar3 == 0) {
      DVar4 = GetLastError();
      if (DVar4 == 0x78) {
        DAT_00c9af48 = 2;
      }
    }
    else {
      DAT_00c9af48 = 1;
    }
  }
  if ((DAT_00c9af48 == 2) || (DAT_00c9af48 == 0)) {
    if (param_6 == 0) {
      param_6 = DAT_00c9af30;
    }
    if (param_5 == 0) {
      param_5 = CodePage_00c9af40;
    }
    UVar8 = FUN_008344ca();
    if (UVar8 != 0xffffffff) {
      if (UVar8 != param_5) {
        uStackY_58 = 0x83113b;
        _Memory = (LPCSTR)FUN_00834513();
        param_2 = _Memory;
        if (_Memory == (LPCSTR)0x0) {
          return 0;
        }
      }
      BVar3 = GetStringTypeA(param_6,param_1,param_2,param_3,param_4);
      if (_Memory != (LPCSTR)0x0) {
                    /* WARNING: Subroutine does not return */
        _free(_Memory);
      }
      return BVar3;
    }
  }
  else if (DAT_00c9af48 == 1) {
    BStack_24 = 0;
    bVar2 = false;
    if (param_5 == 0) {
      param_5 = CodePage_00c9af40;
    }
    uStackY_58 = 0x831056;
    iVar5 = MultiByteToWideChar(param_5,(uint)(param_7 != 0) * 8 + 1,param_2,param_3,(LPWSTR)0x0,0);
    if (iVar5 != 0) {
      puStack_8 = (undefined *)0x0;
      puVar6 = (undefined1 *)(iVar5 * 2 + 3U & 0xfffffffc);
      iVar1 = -(int)puVar6;
      puVar7 = &stack0xffffffc4 + iVar1;
      puStack_1c = &stack0xffffffc4 + iVar1;
      *(int *)((int)aWStack_20 + iVar1 + -0x20) = iVar5 * 2;
      *(undefined4 *)(&stack0xffffffbc + iVar1) = 0;
      *(undefined1 **)(&stack0xffffffb8 + iVar1) = &stack0xffffffc4 + iVar1;
      *(undefined4 *)(&stack0xffffffb4 + iVar1) = 0x831088;
      _memset(*(void **)(&stack0xffffffb8 + iVar1),*(int *)(&stack0xffffffbc + iVar1),
              *(size_t *)((int)aWStack_20 + iVar1 + -0x20));
      puStack_8 = (undefined *)0xffffffff;
      if (&stack0xffffffc4 == puVar6) {
        *(int *)((int)aWStack_20 + iVar1 + -0x20) = iVar5;
        *(undefined4 *)(&stack0xffffffbc + iVar1) = 2;
        *(undefined4 *)(&stack0xffffffb8 + iVar1) = 0x8310b2;
        puVar7 = _calloc(*(size_t *)(&stack0xffffffbc + iVar1),
                         *(size_t *)((int)aWStack_20 + iVar1 + -0x20));
        if (puVar7 == (void *)0x0) {
          return 0;
        }
        bVar2 = true;
      }
      *(int *)((int)aWStack_20 + iVar1 + -0x20) = iVar5;
      *(undefined1 **)(&stack0xffffffbc + iVar1) = puVar7;
      *(int *)(&stack0xffffffb8 + iVar1) = param_3;
      *(LPCSTR *)(&stack0xffffffb4 + iVar1) = param_2;
      *(undefined4 *)(&stack0xffffffb0 + iVar1) = 1;
      *(UINT *)(&stack0xffffffac + iVar1) = param_5;
      puVar9 = (undefined1 *)((int)&uStackY_58 + iVar1);
      *(undefined4 *)((int)&uStackY_58 + iVar1) = 0x8310d4;
      iVar5 = MultiByteToWideChar(*(UINT *)(&stack0xffffffac + iVar1),
                                  *(DWORD *)(&stack0xffffffb0 + iVar1),
                                  *(LPCSTR *)(&stack0xffffffb4 + iVar1),
                                  *(int *)(&stack0xffffffb8 + iVar1),
                                  *(LPWSTR *)(&stack0xffffffbc + iVar1),
                                  *(int *)((int)aWStack_20 + iVar1 + -0x20));
      puVar6 = puVar9;
      if (iVar5 != 0) {
        *(LPWORD *)(puVar9 + -4) = param_4;
        *(int *)(puVar9 + -8) = iVar5;
        *(undefined1 **)(puVar9 + -0xc) = puVar7;
        *(DWORD *)(puVar9 + -0x10) = param_1;
        puVar6 = puVar9 + -0x14;
        *(undefined4 *)(puVar9 + -0x14) = 0x8310e6;
        BStack_24 = GetStringTypeW(*(DWORD *)(puVar9 + -0x10),*(LPCWSTR *)(puVar9 + -0xc),
                                   *(int *)(puVar9 + -8),*(LPWORD *)(puVar9 + -4));
      }
      if (bVar2) {
        *(undefined1 **)(puVar6 + -4) = puVar7;
                    /* WARNING: Subroutine does not return */
        *(undefined **)(puVar6 + -8) = &UNK_008310f5;
        _free(*(void **)(puVar6 + -4));
      }
      return BStack_24;
    }
  }
  return 0;
}

