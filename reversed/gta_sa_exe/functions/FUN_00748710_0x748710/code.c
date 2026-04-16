/*
 * Decompiled function
 * Entry address: 0x748710
 * Signature: undefined FUN_00748710(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ 0x85826c | (global)
 * CALLEE: FUN_007468e0 @ 0x7468e0 | (global)
 * CALLEE: FUN_00619b60 @ 0x619b60 | (global)
 * CALLEE: FUN_007486a0 @ 0x7486a0 | (global)
 * CALLEE: ? @ 0x858148 | (global)
 * CALLEE: FUN_00746480 @ 0x746480 | (global)
 * CALLEE: FUN_00745560 @ 0x745560 | (global)
 * CALLEE: FUN_00530500 @ 0x530500 | (global)
 * CALLEE: FUN_00530640 @ 0x530640 | (global)
 * CALLEE: ? @ 0x858068 | (global)
 * CALLEE: DirectInput8Create @ 0x817523 | DINPUT8.DLL
 * CALLEE: FUN_007469a0 @ 0x7469a0 | (global)
 * CALLEE: FUN_007485c0 @ 0x7485c0 | (global)
 * CALLEE: FUN_0053f2d0 @ 0x53f2d0 | (global)
 * CALLEE: FUN_0052f6f0 @ 0x52f6f0 | (global)
 * CALLEE: ? @ 0x858270 | (global)
 * CALLEE: ? @ 0x858274 | (global)
 * CALLEE: ? @ 0x8582e0 | (global)
 * CALLEE: ? @ 0x858278 | (global)
 * CALLEE: ? @ 0x8582ac | (global)
 * CALLEE: FUN_00538860 @ 0x538860 | (global)
 * CALLEE: thunk_FUN_008232d8 @ 0x538900 | (global)
 * CALLEE: FUN_00530530 @ 0x530530 | (global)
 * CALLEE: FUN_00531f20 @ 0x531f20 | (global)
 * CALLEE: _fclose @ 0x5389d0 | (global)
 * CALLEE: FUN_005387d0 @ 0x5387d0 | (global)
 * CALLEE: ? @ 0x85813c | (global)
 * CALLEE: thunk_FUN_007453f0 @ 0x6194a0 | (global)
 * CALLEE: FUN_00747180 @ 0x747180 | (global)
 * CALLEE: ? @ 0x8582bc | (global)
 * CALLEE: ? @ 0x8582c4 | (global)
 * CALLEE: ? @ 0x8582c0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: void * | void
 * TYPE: int | int
 * TYPE: undefined4[2] | undefined4[2
 * TYPE: /winuser.h/tagMSG
pack()
Structure tagMSG {
   0   HWND   4   hwnd   ""
   4   UINT   4   message    | /winuser.h/tagMSG
pack()
Structure tagMSG {
   0   HWND   4   hwnd   ""
   4   UINT   4   message   ""
   8   WPARAM   4   wParam   ""
   12   LPARAM   4   lParam   ""
   16   DWORD   4   time   ""
   20   POINT   8   pt   ""
}
Length: 28 Alignment: 4
 * TYPE: typedef WINDOWPLACEMENT tagWINDOWPLACEMENT | typedef WINDOWPLACEMENT tagWINDOWPLACEMENT
 * TYPE: typedef BOOL int | typedef BOOL int
 * TYPE: uint | uint
 * TYPE: typedef HMODULE HINSTANCE | typedef HMODULE HINSTANCE
 * TYPE: FILE * | FILE
 * TYPE: char | char
 * TYPE: bool | bool
 * TYPE: undefined * | undefined
 * TYPE: typedef HWND HWND__ * | typedef HWND HWND__
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xc17054 | DAT_00c17054 | read,write | type:— | value:../../data/globals/DAT_00c17054/code.c | xrefs:../../data/globals/DAT_00c17054/references.md
 * GLOBAL: 0xc920d8 | DAT_00c920d8 | read | type:— | value:../../data/globals/DAT_00c920d8/code.c | xrefs:../../data/globals/DAT_00c920d8/references.md
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00748710(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  float fVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  HMODULE pHVar5;
  FILE *_File;
  BOOL BVar6;
  uint uVar7;
  HWND hWnd;
  undefined4 uVar8;
  undefined *puVar9;
  int *piVar10;
  undefined4 uVar11;
  char *pcVar12;
  float fStack_80;
  void *pvStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 auStack_70 [2];
  float fStack_68;
  float fStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  int iStack_58;
  int iStack_54;
  int iStack_4c;
  tagMSG tStack_48;
  WINDOWPLACEMENT WStack_2c;
  
  bVar2 = true;
  SystemParametersInfoA(0x2001,0,(PVOID)0x0,2);
  iVar4 = FUN_007468e0();
  if ((iVar4 != 0) || (iVar4 = FUN_00619b60(0x18,0), iVar4 == 0)) {
    return 0;
  }
  iVar4 = FUN_007486a0();
  if (iVar4 == 0) {
    return 0;
  }
  GetCommandLineA();
  pvStack_7c = (void *)FUN_00746480(&fStack_80);
  fVar1 = fStack_80;
  iVar4 = 1;
  if (1 < (int)fStack_80) {
    do {
      FUN_00619b60(0x25,*(undefined4 *)((int)pvStack_7c + iVar4 * 4));
      iVar4 = iVar4 + 1;
    } while (iVar4 < (int)fVar1);
  }
  iVar4 = FUN_00745560(param_1);
  *DAT_00c17054 = iVar4;
  if (*DAT_00c17054 == 0) {
    return 0;
  }
  DAT_00c17054[1] = param_1;
  FUN_00530500();
  FUN_00530640();
  piVar10 = DAT_00c17054 + 6;
  if (DAT_00c17054[6] == 0) {
    uVar11 = 0;
    puVar9 = &DAT_008588b4;
    uVar8 = 0x800;
    pHVar5 = GetModuleHandleA((LPCSTR)0x0);
    iVar4 = DirectInput8Create(pHVar5,uVar8,puVar9,piVar10,uVar11);
    if (-1 < iVar4) goto LAB_0074880a;
  }
  else {
LAB_0074880a:
    FUN_007469a0(0);
    FUN_007485c0();
  }
  uVar7 = (uint)(DAT_00ba6818 == '\0');
  uVar8 = FUN_0053f2d0(&uStack_60);
  FUN_0052f6f0(uVar8,uVar7);
  iVar4 = FUN_00619b60(0x15,*DAT_00c17054);
  if (iVar4 == 0) {
    DestroyWindow((HWND)*DAT_00c17054);
    FUN_00619b60(0x19,0);
    return 0;
  }
  if (DAT_00c92118 == 0) {
    SetWindowLongA((HWND)*DAT_00c17054,-0x10,-0x80000000);
    hWnd = (HWND)*DAT_00c17054;
  }
  else {
    if (DAT_00c17054[2] == 0) goto LAB_007488da;
    SetWindowLongA((HWND)*DAT_00c17054,-0x10,-0x80000000);
    hWnd = (HWND)*DAT_00c17054;
  }
  SetWindowPos(hWnd,(HWND)0x0,0,0,0,0,0x27);
LAB_007488da:
  iVar4 = 1;
  if (1 < (int)fVar1) {
    do {
      FUN_00619b60(1,*(undefined4 *)((int)pvStack_7c + iVar4 * 4));
      iVar4 = iVar4 + 1;
    } while (iVar4 < (int)fVar1);
  }
  uStack_60 = 0;
  uStack_5c = 0;
  iStack_58 = DAT_00c17044;
  iStack_54 = DAT_00c17048;
  FUN_00619b60(0,&uStack_60);
  SystemParametersInfoA(0x11,0,(PVOID)0x0,2);
  SystemParametersInfoA(0x56,0,(PVOID)0x0,2);
  SystemParametersInfoA(0x55,0,(PVOID)0x0,2);
  auStack_70[0] = 8;
  uStack_78 = 8;
  SystemParametersInfoA(0x3a,8,auStack_70,2);
  uStack_74 = 0x100;
  SystemParametersInfoA(0x3b,8,&uStack_78,2);
  ShowWindow((HWND)*DAT_00c17054,param_4);
  UpdateWindow((HWND)*DAT_00c17054);
  FUN_00538860();
  _File = (FILE *)thunk_FUN_008232d8("gta_sa.set",&DAT_00859c6c);
  if (_File != (FILE *)0x0) {
    cVar3 = FUN_00530530(_File);
    if (cVar3 == '\0') {
      FUN_00531f20();
    }
    _fclose(_File);
  }
  FUN_005387d0(&DAT_00858b54);
  SetErrorMode(1);
  do {
    DAT_00c920e8 = 1;
    fStack_68 = (float)DAT_00c17044 * 0.5;
    fStack_64 = (float)DAT_00c17048 * 0.5;
    thunk_FUN_007453f0(&fStack_68);
    WStack_2c.length = 0x2c;
    FUN_00747180();
    while ((DAT_00c17050 == 0 && (DAT_00ba67a5 == '\0'))) {
      BVar6 = PeekMessageA(&tStack_48,(HWND)0x0,0,0,3);
      if (BVar6 == 0) {
        if (DAT_008d621c == 0) {
          if (DAT_00c920ec == 1) {
            DAT_00c920ec = 0;
          }
          Sleep(100);
        }
        else {
LAB_00748a93:
          switch(DAT_00c8d4c0) {
          case 0:
            goto switchD_00748aa1_caseD_0;
          case 1:
            if (DAT_00c920cc == 0) {
              FUN_00747660(param_4,"movies\\Logo.mpg");
            }
            DAT_00c8d4c0 = 2;
            break;
          case 2:
          case 4:
            FUN_00541dd0();
            if ((DAT_00c920cc == 0) && (iVar4 = FUN_0052d1e0(), iVar4 == 0)) {
              FUN_0053fb70(0);
              cVar3 = FUN_0053eff0();
              if ((cVar3 == '\0') &&
                 ((FUN_0053fb70(0), DAT_00b73418 == '\0' || (DAT_00b7342c != '\0')))) {
                FUN_0053fb70(0);
                cVar3 = FUN_004d5980();
                if (cVar3 == '\0') {
                  uVar8 = 0x20;
                  FUN_0053fb70(0,0x20);
                  cVar3 = FUN_004d59b0(uVar8);
                  if (cVar3 == '\0') {
                    FUN_0053fb70(0);
                    cVar3 = FUN_00744d50();
                    if (cVar3 == '\0') {
                      FUN_0053fb70(0);
                      cVar3 = FUN_00744d90();
                      if (cVar3 == '\0') break;
                    }
                  }
                }
              }
            }
            DAT_00c8d4c0 = DAT_00c8d4c0 + 1;
            break;
          case 3:
            if (DAT_00c920d8 != (int *)0x0) {
              (**(code **)(*DAT_00c920d8 + 0x24))(DAT_00c920d8);
            }
            FUN_00746740();
            if ((DAT_00ba67c4 == 0xc) || (DAT_00ba67c4 == 7)) {
              pcVar12 = "movies\\GTAtitlesGER.mpg";
            }
            else {
              pcVar12 = "movies\\GTAtitles.mpg";
            }
            FUN_00747660(param_4,pcVar12);
            DAT_00c8d4c0 = 4;
            break;
          case 5:
            if (DAT_00c920d8 != (int *)0x0) {
              (**(code **)(*DAT_00c920d8 + 0x24))(DAT_00c920d8);
            }
            FUN_00746740();
            FUN_005902b0(1,0);
            FUN_00590860();
            cVar3 = FUN_005ba160();
            if (cVar3 == '\0') {
              DAT_00c17050 = 1;
            }
            FUN_005bfa90();
            DAT_00c8d4c0 = 6;
            iVar4 = FUN_007fad20();
            DAT_00c87ffc = (byte)(*(uint *)(iVar4 + 0x24) >> 0x11) & 1;
            break;
          case 6:
            DAT_00ba677b = 1;
            DAT_00ba6831 = 1;
            if (DAT_008d6218 != 0) {
              _DAT_00ba681c = DAT_008d6220;
              DAT_00ba6820 = DAT_008d6220;
              DAT_008d6218 = 0;
            }
            DAT_00c8d4c0 = 7;
            FUN_00590990();
            break;
          case 7:
            GetWindowPlacement((HWND)*DAT_00c17054,&WStack_2c);
            if (WStack_2c.showCmd != 2) {
              FUN_00619b60(0x1b,0);
            }
            if (((DAT_00ba67a4 != '\0') && (DAT_00ba67a8 == '\0')) ||
               (DAT_00c8d4c0 = 8, DAT_00ba67a8 == '\0')) break;
          case 8:
            FUN_00507410();
            FUN_0053e580();
            DAT_00c8d4c0 = 9;
            DAT_00ba6831 = 0;
            FUN_005078f0();
            break;
          case 9:
            iVar4 = FUN_00561a80();
            fStack_80 = (float)iVar4;
            if (iVar4 < 0) {
              fStack_80 = fStack_80 + 4.2949673e+09;
            }
            iStack_4c = FUN_00561a40();
            fVar1 = (float)iStack_4c;
            if (iStack_4c < 0) {
              fVar1 = fVar1 + 4.2949673e+09;
            }
            fStack_80 = fStack_80 / fVar1;
            if ((DAT_00c920e8 != 0) &&
               ((((DAT_00ba6794 == '\0' && (DAT_00a43088 != '\x01')) &&
                 (cVar3 = FUN_005071d0(), cVar3 == '\0')) ||
                (1000.0 / (float)_DAT_00c1704c < fStack_80)))) {
              FUN_00619b60(0x1a,1);
            }
          }
          if (DAT_00c920ec == 0) {
            DAT_00c920ec = 1;
          }
        }
      }
      else {
        if (tStack_48.message == 0x12) break;
        TranslateMessage(&tStack_48);
        DispatchMessageA(&tStack_48);
      }
    }
    DAT_00c920e8 = 0;
    FUN_00574630();
    if (DAT_00ba67a5 == '\0') {
      if (DAT_00c8d4c0 == 9) {
        FUN_0053c900();
      }
      FUN_00507cb0();
      FUN_00745a80();
      FUN_00619b60(0x16,0);
      DestroyWindow((HWND)*DAT_00c17054);
      FUN_00619b60(0x19,0);
                    /* WARNING: Subroutine does not return */
      _free(pvStack_7c);
    }
    thunk_FUN_01560f40();
    FUN_00541d70();
    FUN_00561aa0();
    if (DAT_00ba67a8 == '\0') {
      if (bVar2) {
        FUN_00561aa0();
        DAT_00c8d4c0 = (uint)(DAT_00ba67a6 != '\x01') * 2 + 6;
      }
      else {
        thunk_FUN_01560f40();
        FUN_0053c550();
        FUN_00561aa0();
        FUN_0053c680();
      }
    }
    else {
      FUN_0053c550();
      FUN_0053c680();
      DAT_00ba67a8 = '\0';
    }
    bVar2 = false;
    DAT_00ba67a6 = '\0';
    DAT_00ba67a5 = '\0';
  } while( true );
switchD_00748aa1_caseD_0:
  DAT_00c8d4c0 = 5;
  goto LAB_00748a93;
}

