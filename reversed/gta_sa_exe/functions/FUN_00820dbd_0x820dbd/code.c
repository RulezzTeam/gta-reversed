/*
 * Decompiled function
 * Entry address: 0x820dbd
 * Signature: undefined FUN_00820dbd(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ 0x858214 | (global)
 * CALLEE: ? @ (ram, 0xc9abe8, 4) | (global)
 * CALLEE: ? @ 0x858070 | (global)
 * CALLEE: ? @ 0x858094 | (global)
 * CALLEE: ? @ (ram, 0xc9abe4, 4) | (global)
 * CALLEE: ? @ 0x858218 | (global)
 * CALLEE: ? @ 0x8580b8 | (global)
 * CALLEE: ? @ 0x858110 | (global)
 * CALLEE: ? @ 0x85806c | (global)
 * TYPE: uint * | uint
 * TYPE: int * | int
 * TYPE: typedef DWORD ulong | typedef DWORD ulong
 * TYPE: undefined4 * | undefined4
 * TYPE: typedef HMODULE HINSTANCE | typedef HMODULE HINSTANCE
 * TYPE: typedef FARPROC FARPROC * | typedef FARPROC FARPROC
 * TYPE: char * | char
 * TYPE: typedef LPCSTR CHAR * | typedef LPCSTR CHAR
 */

FARPROC FUN_00820dbd(uint *param_1,int *param_2)

{
  uint *puVar1;
  uint uVar2;
  uint *puVar3;
  FARPROC pFVar4;
  HMODULE hLibModule;
  HMODULE pHVar5;
  undefined4 *puVar6;
  int *piVar7;
  undefined4 uStack_48;
  uint *puStack_44;
  int *piStack_40;
  LPCSTR pCStack_3c;
  uint uStack_38;
  char *pcStack_34;
  HMODULE pHStack_30;
  FARPROC pFStack_2c;
  DWORD DStack_28;
  int *piStack_1c;
  int iStack_10;
  uint uStack_8;
  
  puVar3 = param_1;
  piStack_1c = (int *)(param_1[2] + 0x400000);
  pCStack_3c = (LPCSTR)(param_1[1] + 0x400000);
  iStack_10 = param_1[5] + 0x400000;
  puVar1 = param_1 + 4;
  uStack_8 = param_1[7];
  piStack_40 = param_2;
  uStack_48 = 0x24;
  puStack_44 = param_1;
  uStack_38 = 0;
  pcStack_34 = (char *)0x0;
  pHStack_30 = (HMODULE)0x0;
  pFStack_2c = (FARPROC)0x0;
  DStack_28 = 0;
  if ((*param_1 & 1) == 0) {
    param_2 = &uStack_48;
    RaiseException(0xc06d0057,0,1,(ULONG_PTR *)&param_2);
    pFVar4 = (FARPROC)0x0;
  }
  else {
    hLibModule = (HMODULE)*piStack_1c;
    param_1 = (uint *)(((int)((int)param_2 - (param_1[3] + 0x400000)) >> 2) * 4);
    uVar2 = *(uint *)(*puVar1 + 0x400000 + (int)param_1);
    uStack_38 = ~(uVar2 >> 0x1f) & 1;
    if (uStack_38 == 0) {
      pcStack_34 = (char *)(uVar2 & 0xffff);
    }
    else {
      pcStack_34 = IMAGE_DOS_HEADER_00400000.e_magic + uVar2 + 2;
    }
    pFVar4 = (FARPROC)0x0;
    if ((DAT_00c9abe8 == (code *)0x0) ||
       (pFVar4 = (FARPROC)(*DAT_00c9abe8)(0,&uStack_48), pFVar4 == (FARPROC)0x0)) {
      if (hLibModule == (HMODULE)0x0) {
        if ((((DAT_00c9abe8 == (code *)0x0) ||
             (hLibModule = (HMODULE)(*DAT_00c9abe8)(1,&uStack_48), hLibModule == (HMODULE)0x0)) &&
            (hLibModule = LoadLibraryA(pCStack_3c), hLibModule == (HMODULE)0x0)) &&
           ((DStack_28 = GetLastError(), DAT_00c9abe4 == (code *)0x0 ||
            (hLibModule = (HMODULE)(*DAT_00c9abe4)(3,&uStack_48), hLibModule == (HMODULE)0x0)))) {
          param_2 = &uStack_48;
          RaiseException(0xc06d007e,0,1,(ULONG_PTR *)&param_2);
          return pFStack_2c;
        }
        pHVar5 = (HMODULE)InterlockedExchange(piStack_1c,(LONG)hLibModule);
        if (pHVar5 == hLibModule) {
          FreeLibrary(hLibModule);
        }
        else if ((puVar3[6] != 0) && (puVar6 = LocalAlloc(0x40,8), puVar6 != (undefined4 *)0x0)) {
          puVar6[1] = puVar3;
          *puVar6 = DAT_00c9abe0;
          DAT_00c9abe0 = puVar6;
        }
      }
      pHStack_30 = hLibModule;
      if (DAT_00c9abe8 != (code *)0x0) {
        pFVar4 = (FARPROC)(*DAT_00c9abe8)(2,&uStack_48);
      }
      if (((pFVar4 == (FARPROC)0x0) &&
          (((((puVar3[5] == 0 || (puVar3[7] == 0)) ||
             (piVar7 = (int *)((int)&hLibModule->unused + hLibModule[0xf].unused), *piVar7 != 0x4550
             )) || ((piVar7[2] != uStack_8 || (hLibModule != (HMODULE)piVar7[0xd])))) ||
           (pFVar4 = *(FARPROC *)((int)param_1 + iStack_10),
           *(FARPROC *)((int)param_1 + iStack_10) == (FARPROC)0x0)))) &&
         (pFVar4 = GetProcAddress(hLibModule,pcStack_34), pFVar4 == (FARPROC)0x0)) {
        DStack_28 = GetLastError();
        if (DAT_00c9abe4 != (code *)0x0) {
          pFVar4 = (FARPROC)(*DAT_00c9abe4)(4,&uStack_48);
        }
        if (pFVar4 == (FARPROC)0x0) {
          param_1 = &uStack_48;
          RaiseException(0xc06d007f,0,1,(ULONG_PTR *)&param_1);
          pFVar4 = pFStack_2c;
        }
      }
      *param_2 = (int)pFVar4;
    }
    if (DAT_00c9abe8 != (code *)0x0) {
      DStack_28 = 0;
      pHStack_30 = hLibModule;
      pFStack_2c = pFVar4;
      (*DAT_00c9abe8)(5,&uStack_48);
    }
  }
  return pFVar4;
}

