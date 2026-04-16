/*
 * Decompiled function
 * Entry address: 0x82bb1e
 * Signature: undefined FUN_0082bb1e(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ 0x8581c4 | (global)
 * CALLEE: ? @ 0x858094 | (global)
 * CALLEE: ? @ 0x8580f4 | (global)
 * CALLEE: _malloc @ 0x824257 | (global)
 * CALLEE: ? @ 0x858150 | (global)
 * CALLEE: _free @ 0x82413f | (global)
 * CALLEE: FUN_008344ca @ 0x8344ca | (global)
 * CALLEE: FUN_00834513 @ 0x834513 | (global)
 * CALLEE: ? @ 0x8581c8 | (global)
 * CALLEE: _memset @ 0x82d4c0 | (global)
 * TYPE: typedef LPCSTR CHAR * | typedef LPCSTR CHAR
 * TYPE: uint | uint
 * TYPE: undefined4 | undefined4
 * TYPE: typedef LCID DWORD | typedef LCID DWORD
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: typedef UINT uint | typedef UINT uint
 * TYPE: typedef LPSTR CHAR * | typedef LPSTR CHAR
 * TYPE: typedef size_t uint | typedef size_t uint
 * TYPE: char * | char
 * TYPE: typedef DWORD ulong | typedef DWORD ulong
 */

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Function: __SEH_epilog replaced with injection: EH_epilog3 */
/* WARNING: Unable to track spacebase fully for stack */

uint FUN_0082bb1e(LCID param_1,uint param_2,LPCSTR param_3,int param_4,LPSTR param_5,int param_6,
                 UINT param_7,int param_8)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  DWORD DVar4;
  char *pcVar5;
  undefined1 *puVar6;
  int iVar7;
  UINT UVar8;
  size_t _Size;
  undefined1 *puVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  uint uVar13;
  LPSTR lpDestStr;
  undefined4 uStackY_74;
  uint uStack_4c;
  LPCSTR pCStack_38;
  undefined1 *puStack_34;
  undefined1 *puStack_30;
  
  if (DAT_00c9adc8 == 0) {
    uStackY_74 = 0x82bb4b;
    iVar3 = LCMapStringW(0,0x100,(LPCWSTR)&lpSrcStr_0088be7c,1,(LPWSTR)0x0,0);
    if (iVar3 == 0) {
      DVar4 = GetLastError();
      if (DVar4 == 0x78) {
        DAT_00c9adc8 = 2;
      }
    }
    else {
      DAT_00c9adc8 = 1;
    }
  }
  pcVar5 = param_3;
  iVar3 = param_4;
  if (0 < param_4) {
    do {
      iVar3 = iVar3 + -1;
      if (*pcVar5 == '\0') goto LAB_0082bb84;
      pcVar5 = pcVar5 + 1;
    } while (iVar3 != 0);
    iVar3 = -1;
LAB_0082bb84:
    param_4 = param_4 + (-1 - iVar3);
  }
  if ((DAT_00c9adc8 != 2) && (DAT_00c9adc8 != 0)) {
    if (DAT_00c9adc8 == 1) {
      uVar13 = 0;
      bVar2 = false;
      bVar1 = false;
      if (param_7 == 0) {
        param_7 = CodePage_00c9af40;
      }
      uStackY_74 = 0x82bbe4;
      iVar3 = MultiByteToWideChar(param_7,(uint)(param_8 != 0) * 8 + 1,param_3,param_4,(LPWSTR)0x0,0
                                 );
      if (iVar3 != 0) {
        puVar6 = (undefined1 *)(iVar3 * 2 + 3U & 0xfffffffc);
        iVar7 = -(int)puVar6;
        puStack_30 = &stack0xffffffa8 + iVar7;
        if (&stack0xffffffa8 == puVar6) {
          *(int *)(&stack0xffffffa4 + iVar7) = iVar3 * 2;
          *(undefined4 *)(&stack0xffffffa0 + iVar7) = 0x82bc3d;
          puStack_30 = _malloc(*(size_t *)(&stack0xffffffa4 + iVar7));
          if (puStack_30 == (void *)0x0) {
            return 0;
          }
          bVar2 = true;
        }
        *(int *)(&stack0xffffffa4 + iVar7) = iVar3;
        *(undefined1 **)(&stack0xffffffa0 + iVar7) = puStack_30;
        *(int *)(&stack0xffffff9c + iVar7) = param_4;
        *(LPCSTR *)(&stack0xffffff98 + iVar7) = param_3;
        *(undefined4 *)(&stack0xffffff94 + iVar7) = 1;
        *(UINT *)(&stack0xffffff90 + iVar7) = param_7;
        puVar9 = (undefined1 *)((int)&uStackY_74 + iVar7);
        *(undefined4 *)((int)&uStackY_74 + iVar7) = 0x82bc65;
        iVar7 = MultiByteToWideChar(*(UINT *)(&stack0xffffff90 + iVar7),
                                    *(DWORD *)(&stack0xffffff94 + iVar7),
                                    *(LPCSTR *)(&stack0xffffff98 + iVar7),
                                    *(int *)(&stack0xffffff9c + iVar7),
                                    *(LPWSTR *)(&stack0xffffffa0 + iVar7),
                                    *(int *)(&stack0xffffffa4 + iVar7));
        puVar6 = puVar9;
        if (iVar7 != 0) {
          *(undefined4 *)(puVar9 + -4) = 0;
          *(undefined4 *)(puVar9 + -8) = 0;
          *(int *)(puVar9 + -0xc) = iVar3;
          *(undefined1 **)(puVar9 + -0x10) = puStack_30;
          *(uint *)(puVar9 + -0x14) = param_2;
          *(LCID *)(puVar9 + -0x18) = param_1;
          puVar10 = puVar9 + -0x1c;
          *(undefined4 *)(puVar9 + -0x1c) = 0x82bc7f;
          uVar13 = LCMapStringW(*(LCID *)(puVar9 + -0x18),*(DWORD *)(puVar9 + -0x14),
                                *(LPCWSTR *)(puVar9 + -0x10),*(int *)(puVar9 + -0xc),
                                *(LPWSTR *)(puVar9 + -8),*(int *)(puVar9 + -4));
          puVar6 = puVar10;
          if (uVar13 != 0) {
            if ((param_2 & 0x400) == 0) {
              puVar6 = (undefined1 *)(uVar13 * 2 + 3 & 0xfffffffc);
              *(undefined4 *)(puVar10 + -4) = 0x82bcd4;
              iVar7 = -(int)puVar6;
              puStack_34 = puVar10 + iVar7;
              if (puVar10 == puVar6) {
                *(uint *)(puVar10 + iVar7 + -4) = uVar13 * 2;
                *(undefined4 *)(puVar10 + iVar7 + -8) = 0x82bd0b;
                puStack_34 = _malloc(*(size_t *)(puVar10 + iVar7 + -4));
                puVar6 = puVar10 + iVar7;
                if (puStack_34 == (undefined1 *)0x0) goto LAB_0082bd53;
                bVar1 = true;
              }
              *(uint *)(puVar10 + iVar7 + -4) = uVar13;
              *(undefined1 **)(puVar10 + iVar7 + -8) = puStack_34;
              *(int *)(puVar10 + iVar7 + -0xc) = iVar3;
              *(undefined1 **)(puVar10 + iVar7 + -0x10) = puStack_30;
              *(uint *)(puVar10 + iVar7 + -0x14) = param_2;
              *(LCID *)(puVar10 + iVar7 + -0x18) = param_1;
              puVar12 = puVar10 + iVar7 + -0x1c;
              *(undefined4 *)(puVar10 + iVar7 + -0x1c) = 0x82bd2e;
              iVar3 = LCMapStringW(*(LCID *)(puVar10 + iVar7 + -0x18),
                                   *(DWORD *)(puVar10 + iVar7 + -0x14),
                                   *(LPCWSTR *)(puVar10 + iVar7 + -0x10),
                                   *(int *)(puVar10 + iVar7 + -0xc),
                                   *(LPWSTR *)(puVar10 + iVar7 + -8),*(int *)(puVar10 + iVar7 + -4))
              ;
              puVar6 = puVar12;
              if (iVar3 != 0) {
                *(undefined4 *)(puVar12 + -4) = 0;
                *(undefined4 *)(puVar12 + -8) = 0;
                if (param_6 == 0) {
                  *(undefined4 *)(puVar12 + -0xc) = 0;
                  *(undefined4 *)(puVar12 + -0x10) = 0;
                }
                else {
                  *(int *)(puVar12 + -0xc) = param_6;
                  *(LPSTR *)(puVar12 + -0x10) = param_5;
                }
                *(uint *)(puVar12 + -0x14) = uVar13;
                *(undefined1 **)(puVar12 + -0x18) = puStack_34;
                *(undefined4 *)(puVar12 + -0x1c) = 0;
                *(UINT *)(puVar12 + -0x20) = param_7;
                puVar6 = puVar12 + -0x24;
                *(undefined4 *)(puVar12 + -0x24) = 0x82bd51;
                uVar13 = WideCharToMultiByte(*(UINT *)(puVar12 + -0x20),*(DWORD *)(puVar12 + -0x1c),
                                             *(LPCWSTR *)(puVar12 + -0x18),*(int *)(puVar12 + -0x14)
                                             ,*(LPSTR *)(puVar12 + -0x10),*(int *)(puVar12 + -0xc),
                                             *(LPCSTR *)(puVar12 + -8),*(LPBOOL *)(puVar12 + -4));
              }
            }
            else if ((param_6 != 0) && ((int)uVar13 <= param_6)) {
              *(int *)(puVar10 + -4) = param_6;
              *(LPSTR *)(puVar10 + -8) = param_5;
              *(int *)(puVar10 + -0xc) = iVar3;
              *(undefined1 **)(puVar10 + -0x10) = puStack_30;
              *(uint *)(puVar10 + -0x14) = param_2;
              *(LCID *)(puVar10 + -0x18) = param_1;
              puVar11 = puVar10 + -0x1c;
              *(undefined4 *)(puVar10 + -0x1c) = 0x82bcba;
              LCMapStringW(*(LCID *)(puVar10 + -0x18),*(DWORD *)(puVar10 + -0x14),
                           *(LPCWSTR *)(puVar10 + -0x10),*(int *)(puVar10 + -0xc),
                           *(LPWSTR *)(puVar10 + -8),*(int *)(puVar10 + -4));
              puVar6 = puVar11;
            }
          }
        }
LAB_0082bd53:
        if (bVar1) {
          *(undefined1 **)(puVar6 + -4) = puStack_34;
                    /* WARNING: Subroutine does not return */
          *(undefined **)(puVar6 + -8) = &UNK_0082bd60;
          _free(*(void **)(puVar6 + -4));
        }
        if (bVar2) {
          *(undefined1 **)(puVar6 + -4) = puStack_30;
                    /* WARNING: Subroutine does not return */
          *(undefined **)(puVar6 + -8) = &UNK_0082bd6e;
          _free(*(void **)(puVar6 + -4));
        }
        return uVar13;
      }
    }
    return 0;
  }
  pCStack_38 = (LPCSTR)0x0;
  lpDestStr = (LPSTR)0x0;
  bVar1 = false;
  if (param_1 == 0) {
    param_1 = DAT_00c9af30;
  }
  if (param_7 == 0) {
    param_7 = CodePage_00c9af40;
  }
  UVar8 = FUN_008344ca();
  if (UVar8 == 0xffffffff) {
    return 0;
  }
  if (UVar8 == param_7) {
    uStackY_74 = 0x82bebf;
    uStack_4c = LCMapStringA(param_1,param_2,param_3,param_4,param_5,param_6);
    goto LAB_0082bec1;
  }
  uStackY_74 = 0x82bdcb;
  pCStack_38 = (LPCSTR)FUN_00834513();
  if (pCStack_38 == (LPCSTR)0x0) {
    return 0;
  }
  uStackY_74 = 0x82bde7;
  _Size = LCMapStringA(param_1,param_2,pCStack_38,param_4,(LPSTR)0x0,0);
  if (_Size != 0) {
    lpDestStr = &stack0xffffffa8;
    _memset(&stack0xffffffa8,0,_Size);
    if (&stack0x00000000 == (undefined1 *)0x58) {
      lpDestStr = _malloc(_Size);
      if (lpDestStr != (LPSTR)0x0) {
        _memset(lpDestStr,0,_Size);
        bVar1 = true;
        goto LAB_0082be52;
      }
    }
    else {
LAB_0082be52:
      uStackY_74 = 0x82be68;
      iVar3 = LCMapStringA(param_1,param_2,pCStack_38,param_4,lpDestStr,_Size);
      if (iVar3 != 0) {
        uStackY_74 = 0x82be89;
        iVar3 = FUN_00834513();
        uStack_4c = (uint)(iVar3 != 0);
        goto LAB_0082be99;
      }
    }
    uStack_4c = 0;
  }
LAB_0082be99:
  if (bVar1) {
                    /* WARNING: Subroutine does not return */
    _free(lpDestStr);
  }
LAB_0082bec1:
  if (pCStack_38 != (LPCSTR)0x0) {
                    /* WARNING: Subroutine does not return */
    _free(pCStack_38);
  }
  return uStack_4c;
}

