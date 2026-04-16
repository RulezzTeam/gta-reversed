/*
 * Decompiled function
 * Entry address: 0x81dae0
 * Signature: undefined FUN_0081dae0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ 0x858068 | (global)
 * CALLEE: ? @ 0x858194 | (global)
 * CALLEE: ? @ 0x858070 | (global)
 * CALLEE: ? @ 0x858008 | (global)
 * CALLEE: ? @ 0x85800c | (global)
 * CALLEE: ? @ 0x858000 | (global)
 * CALLEE: ? @ 0x858190 | (global)
 * TYPE: char * | char
 * TYPE: typedef LPCSTR CHAR * | typedef LPCSTR CHAR
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: typedef UINT uint | typedef UINT uint
 * TYPE: BYTE * | BYTE
 * TYPE: typedef LSTATUS LONG | typedef LSTATUS LONG
 * TYPE: typedef HKEY HKEY__ * | typedef HKEY HKEY__
 * TYPE: typedef HMODULE HINSTANCE | typedef HMODULE HINSTANCE
 * TYPE: typedef DWORD ulong | typedef DWORD ulong
 * TYPE: typedef BYTE uchar | typedef BYTE uchar
 * TYPE: undefined4 | undefined4
 */

HMODULE FUN_0081dae0(LPCSTR param_1)

{
  BYTE BVar1;
  char cVar2;
  HMODULE pHVar3;
  DWORD DVar4;
  BYTE *pBVar5;
  LSTATUS LVar6;
  UINT UVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  char *pcVar11;
  LPCSTR pCVar12;
  char *pcVar13;
  BYTE *pBVar14;
  HKEY pHStack_10c;
  undefined4 uStack_108;
  BYTE aBStack_104 [260];
  
  if (param_1 == (LPCSTR)0x0) {
    return (HMODULE)0x0;
  }
  pHVar3 = GetModuleHandleA(param_1);
  if ((pHVar3 != (HMODULE)0x0) &&
     (DVar4 = GetModuleFileNameA(pHVar3,(LPSTR)aBStack_104,0x104), DVar4 != 0)) {
    pHVar3 = LoadLibraryA((LPCSTR)aBStack_104);
    return pHVar3;
  }
  DVar4 = GetModuleFileNameA((HMODULE)0x0,(LPSTR)aBStack_104,0x104);
  if (DVar4 != 0) {
    uVar8 = 0xffffffff;
    pBVar5 = aBStack_104;
    do {
      if (uVar8 == 0) break;
      uVar8 = uVar8 - 1;
      BVar1 = *pBVar5;
      pBVar5 = pBVar5 + 1;
    } while (BVar1 != '\0');
    pBVar5 = aBStack_104 + (~uVar8 - 2);
    if (aBStack_104 <= pBVar5) {
      do {
        if ((*pBVar5 == '\\') || (*pBVar5 == '/')) {
          if (aBStack_104 <= pBVar5) {
            pBVar5[1] = '\0';
            uVar8 = 0xffffffff;
            pCVar12 = param_1;
            goto code_r0x0081db89;
          }
          break;
        }
        pBVar5 = pBVar5 + -1;
      } while (aBStack_104 <= pBVar5);
    }
  }
  goto LAB_0081dbc2;
  while( true ) {
    uVar8 = uVar8 - 1;
    pcVar13 = pCVar12 + 1;
    cVar2 = *pCVar12;
    pCVar12 = pcVar13;
    if (cVar2 == '\0') break;
code_r0x0081db89:
    pcVar13 = pCVar12;
    if (uVar8 == 0) break;
  }
  uVar8 = ~uVar8;
  iVar9 = -1;
  pBVar5 = aBStack_104;
  do {
    pBVar14 = pBVar5;
    if (iVar9 == 0) break;
    iVar9 = iVar9 + -1;
    pBVar14 = pBVar5 + 1;
    BVar1 = *pBVar5;
    pBVar5 = pBVar14;
  } while (BVar1 != '\0');
  pBVar5 = (BYTE *)(pcVar13 + -uVar8);
  pBVar14 = pBVar14 + -1;
  for (uVar10 = uVar8 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
    *(undefined4 *)pBVar14 = *(undefined4 *)pBVar5;
    pBVar5 = pBVar5 + 4;
    pBVar14 = pBVar14 + 4;
  }
  for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
    *pBVar14 = *pBVar5;
    pBVar5 = pBVar5 + 1;
    pBVar14 = pBVar14 + 1;
  }
  pHVar3 = LoadLibraryA((LPCSTR)aBStack_104);
  if (pHVar3 != (HMODULE)0x0) {
    return pHVar3;
  }
LAB_0081dbc2:
  pHStack_10c = (HKEY)0x0;
  uStack_108 = 0x104;
  LVar6 = RegOpenKeyExA((HKEY)0x80000002,s_Software_Apple_Computer__Inc__Qu_008e2aa8,0,0x20019,
                        &pHStack_10c);
  if ((LVar6 == 0) &&
     (LVar6 = RegQueryValueExA(pHStack_10c,s_QuickTime_qts_folder_008e2a90,(LPDWORD)0x0,(LPDWORD)0x0
                               ,aBStack_104,&uStack_108), LVar6 == 0)) {
    RegCloseKey(pHStack_10c);
    uVar8 = 0xffffffff;
    pHStack_10c = (HKEY)0x0;
    pBVar5 = aBStack_104;
    do {
      if (uVar8 == 0) break;
      uVar8 = uVar8 - 1;
      BVar1 = *pBVar5;
      pBVar5 = pBVar5 + 1;
    } while (BVar1 != '\0');
    if (aBStack_104[~uVar8 - 2] != '\\') {
      uVar8 = 0xffffffff;
      pBVar5 = aBStack_104;
      do {
        if (uVar8 == 0) break;
        uVar8 = uVar8 - 1;
        BVar1 = *pBVar5;
        pBVar5 = pBVar5 + 1;
      } while (BVar1 != '\0');
      if (aBStack_104[~uVar8 - 2] != '/') {
        uVar8 = 0xffffffff;
        pcVar13 = &DAT_008e2a8c;
        do {
          pcVar11 = pcVar13;
          if (uVar8 == 0) break;
          uVar8 = uVar8 - 1;
          pcVar11 = pcVar13 + 1;
          cVar2 = *pcVar13;
          pcVar13 = pcVar11;
        } while (cVar2 != '\0');
        uVar8 = ~uVar8;
        iVar9 = -1;
        pBVar5 = aBStack_104;
        do {
          pBVar14 = pBVar5;
          if (iVar9 == 0) break;
          iVar9 = iVar9 + -1;
          pBVar14 = pBVar5 + 1;
          BVar1 = *pBVar5;
          pBVar5 = pBVar14;
        } while (BVar1 != '\0');
        pBVar5 = (BYTE *)(pcVar11 + -uVar8);
        pBVar14 = pBVar14 + -1;
        for (uVar10 = uVar8 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
          *(undefined4 *)pBVar14 = *(undefined4 *)pBVar5;
          pBVar5 = pBVar5 + 4;
          pBVar14 = pBVar14 + 4;
        }
        for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
          *pBVar14 = *pBVar5;
          pBVar5 = pBVar5 + 1;
          pBVar14 = pBVar14 + 1;
        }
      }
    }
    uVar8 = 0xffffffff;
    pCVar12 = param_1;
    do {
      pcVar13 = pCVar12;
      if (uVar8 == 0) break;
      uVar8 = uVar8 - 1;
      pcVar13 = pCVar12 + 1;
      cVar2 = *pCVar12;
      pCVar12 = pcVar13;
    } while (cVar2 != '\0');
    uVar8 = ~uVar8;
    iVar9 = -1;
    pBVar5 = aBStack_104;
    do {
      pBVar14 = pBVar5;
      if (iVar9 == 0) break;
      iVar9 = iVar9 + -1;
      pBVar14 = pBVar5 + 1;
      BVar1 = *pBVar5;
      pBVar5 = pBVar14;
    } while (BVar1 != '\0');
    pBVar5 = (BYTE *)(pcVar13 + -uVar8);
    pBVar14 = pBVar14 + -1;
    for (uVar10 = uVar8 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
      *(undefined4 *)pBVar14 = *(undefined4 *)pBVar5;
      pBVar5 = pBVar5 + 4;
      pBVar14 = pBVar14 + 4;
    }
    for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
      *pBVar14 = *pBVar5;
      pBVar5 = pBVar5 + 1;
      pBVar14 = pBVar14 + 1;
    }
    pHVar3 = LoadLibraryA((LPCSTR)aBStack_104);
    if (pHVar3 != (HMODULE)0x0) {
      return pHVar3;
    }
  }
  if (pHStack_10c != (HKEY)0x0) {
    RegCloseKey(pHStack_10c);
  }
  pHStack_10c = (HKEY)0x0;
  uStack_108 = 0x104;
  LVar6 = RegOpenKeyExA((HKEY)0x80000001,s_Software_Apple_Computer__Inc__Qu_008e2aa8,0,0x20019,
                        &pHStack_10c);
  if ((LVar6 == 0) &&
     (LVar6 = RegQueryValueExA(pHStack_10c,s_QuickTime_qts_folder_008e2a90,(LPDWORD)0x0,(LPDWORD)0x0
                               ,aBStack_104,&uStack_108), LVar6 == 0)) {
    RegCloseKey(pHStack_10c);
    uVar8 = 0xffffffff;
    pHStack_10c = (HKEY)0x0;
    pBVar5 = aBStack_104;
    do {
      if (uVar8 == 0) break;
      uVar8 = uVar8 - 1;
      BVar1 = *pBVar5;
      pBVar5 = pBVar5 + 1;
    } while (BVar1 != '\0');
    if (aBStack_104[~uVar8 - 2] != '\\') {
      uVar8 = 0xffffffff;
      pBVar5 = aBStack_104;
      do {
        if (uVar8 == 0) break;
        uVar8 = uVar8 - 1;
        BVar1 = *pBVar5;
        pBVar5 = pBVar5 + 1;
      } while (BVar1 != '\0');
      if (aBStack_104[~uVar8 - 2] != '/') {
        uVar8 = 0xffffffff;
        pcVar13 = &DAT_008e2a8c;
        do {
          pcVar11 = pcVar13;
          if (uVar8 == 0) break;
          uVar8 = uVar8 - 1;
          pcVar11 = pcVar13 + 1;
          cVar2 = *pcVar13;
          pcVar13 = pcVar11;
        } while (cVar2 != '\0');
        uVar8 = ~uVar8;
        iVar9 = -1;
        pBVar5 = aBStack_104;
        do {
          pBVar14 = pBVar5;
          if (iVar9 == 0) break;
          iVar9 = iVar9 + -1;
          pBVar14 = pBVar5 + 1;
          BVar1 = *pBVar5;
          pBVar5 = pBVar14;
        } while (BVar1 != '\0');
        pBVar5 = (BYTE *)(pcVar11 + -uVar8);
        pBVar14 = pBVar14 + -1;
        for (uVar10 = uVar8 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
          *(undefined4 *)pBVar14 = *(undefined4 *)pBVar5;
          pBVar5 = pBVar5 + 4;
          pBVar14 = pBVar14 + 4;
        }
        for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
          *pBVar14 = *pBVar5;
          pBVar5 = pBVar5 + 1;
          pBVar14 = pBVar14 + 1;
        }
      }
    }
    uVar8 = 0xffffffff;
    pCVar12 = param_1;
    do {
      pcVar13 = pCVar12;
      if (uVar8 == 0) break;
      uVar8 = uVar8 - 1;
      pcVar13 = pCVar12 + 1;
      cVar2 = *pCVar12;
      pCVar12 = pcVar13;
    } while (cVar2 != '\0');
    uVar8 = ~uVar8;
    iVar9 = -1;
    pBVar5 = aBStack_104;
    do {
      pBVar14 = pBVar5;
      if (iVar9 == 0) break;
      iVar9 = iVar9 + -1;
      pBVar14 = pBVar5 + 1;
      BVar1 = *pBVar5;
      pBVar5 = pBVar14;
    } while (BVar1 != '\0');
    pBVar5 = (BYTE *)(pcVar13 + -uVar8);
    pBVar14 = pBVar14 + -1;
    for (uVar10 = uVar8 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
      *(undefined4 *)pBVar14 = *(undefined4 *)pBVar5;
      pBVar5 = pBVar5 + 4;
      pBVar14 = pBVar14 + 4;
    }
    for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
      *pBVar14 = *pBVar5;
      pBVar5 = pBVar5 + 1;
      pBVar14 = pBVar14 + 1;
    }
    pHVar3 = LoadLibraryA((LPCSTR)aBStack_104);
    if (pHVar3 != (HMODULE)0x0) {
      return pHVar3;
    }
  }
  if (pHStack_10c != (HKEY)0x0) {
    RegCloseKey(pHStack_10c);
  }
  UVar7 = GetSystemDirectoryA((LPSTR)aBStack_104,0x104);
  if (UVar7 == 0) {
    return (HMODULE)0x0;
  }
  uVar8 = 0xffffffff;
  pcVar13 = &DAT_008e2a8c;
  do {
    pcVar11 = pcVar13;
    if (uVar8 == 0) break;
    uVar8 = uVar8 - 1;
    pcVar11 = pcVar13 + 1;
    cVar2 = *pcVar13;
    pcVar13 = pcVar11;
  } while (cVar2 != '\0');
  uVar8 = ~uVar8;
  iVar9 = -1;
  pBVar5 = aBStack_104;
  do {
    pBVar14 = pBVar5;
    if (iVar9 == 0) break;
    iVar9 = iVar9 + -1;
    pBVar14 = pBVar5 + 1;
    BVar1 = *pBVar5;
    pBVar5 = pBVar14;
  } while (BVar1 != '\0');
  pBVar5 = (BYTE *)(pcVar11 + -uVar8);
  pBVar14 = pBVar14 + -1;
  for (uVar10 = uVar8 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
    *(undefined4 *)pBVar14 = *(undefined4 *)pBVar5;
    pBVar5 = pBVar5 + 4;
    pBVar14 = pBVar14 + 4;
  }
  for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
    *pBVar14 = *pBVar5;
    pBVar5 = pBVar5 + 1;
    pBVar14 = pBVar14 + 1;
  }
  uVar8 = 0xffffffff;
  do {
    pcVar13 = param_1;
    if (uVar8 == 0) break;
    uVar8 = uVar8 - 1;
    pcVar13 = param_1 + 1;
    cVar2 = *param_1;
    param_1 = pcVar13;
  } while (cVar2 != '\0');
  uVar8 = ~uVar8;
  iVar9 = -1;
  pBVar5 = aBStack_104;
  do {
    pBVar14 = pBVar5;
    if (iVar9 == 0) break;
    iVar9 = iVar9 + -1;
    pBVar14 = pBVar5 + 1;
    BVar1 = *pBVar5;
    pBVar5 = pBVar14;
  } while (BVar1 != '\0');
  pBVar5 = (BYTE *)(pcVar13 + -uVar8);
  pBVar14 = pBVar14 + -1;
  for (uVar10 = uVar8 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
    *(undefined4 *)pBVar14 = *(undefined4 *)pBVar5;
    pBVar5 = pBVar5 + 4;
    pBVar14 = pBVar14 + 4;
  }
  for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
    *pBVar14 = *pBVar5;
    pBVar5 = pBVar5 + 1;
    pBVar14 = pBVar14 + 1;
  }
  pHVar3 = LoadLibraryA((LPCSTR)aBStack_104);
  return pHVar3;
}

