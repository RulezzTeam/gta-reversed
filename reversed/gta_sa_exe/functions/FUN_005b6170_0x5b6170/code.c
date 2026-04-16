/*
 * Decompiled function
 * Entry address: 0x5b6170
 * Signature: undefined FUN_005b6170(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_008232d8 @ 0x538900 | (global)
 * CALLEE: FUN_00538950 @ 0x538950 | (global)
 * CALLEE: _strchr @ 0x8213d0 | (global)
 * CALLEE: __strnicmp @ 0x835ac7 | (global)
 * CALLEE: FUN_004c5940 @ 0x4c5940 | (global)
 * CALLEE: FUN_00532310 @ 0x532310 | (global)
 * CALLEE: FUN_00731850 @ 0x731850 | (global)
 * CALLEE: FUN_00731c80 @ 0x731c80 | (global)
 * CALLEE: FUN_004c9360 @ 0x4c9360 | (global)
 * CALLEE: FUN_00410390 @ 0x410390 | (global)
 * CALLEE: thunk_FUN_01563290 @ 0x411140 | (global)
 * CALLEE: FUN_00404ac0 @ 0x404ac0 | (global)
 * CALLEE: thunk_FUN_0156c470 @ 0x405ac0 | (global)
 * CALLEE: _sscanf @ 0x8220ad | (global)
 * CALLEE: FUN_004d3e50 @ 0x4d3e50 | (global)
 * CALLEE: thunk_FUN_0156f110 @ 0x459f80 | (global)
 * CALLEE: thunk_FUN_0156b7a0 @ 0x4706c0 | (global)
 * CALLEE: FUN_00409bbc @ 0x409bbc | (global)
 * CALLEE: _fclose @ 0x5389d0 | (global)
 * TYPE: undefined1 | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 * TYPE: ushort | ushort
 * TYPE: FILE * | FILE
 * TYPE: char * | char
 * TYPE: int | int
 */

void FUN_005b6170(undefined4 param_1,int param_2)

{
  char *_Str1;
  FILE *_File;
  char *pcVar1;
  int iVar2;
  int iStack_3c;
  int iStack_38;
  FILE *pFStack_34;
  undefined1 auStack_30 [8];
  undefined1 uStack_28;
  undefined4 uStack_27;
  uint uStack_20;
  ushort uStack_1c;
  char acStack_18 [5];
  char acStack_13 [18];
  undefined1 uStack_1;
  
  _File = (FILE *)thunk_FUN_008232d8(param_1,&DAT_00859c6c);
  if ((int)_File < 1) {
    return;
  }
  uStack_28 = 0;
  uStack_27 = 0;
  pFStack_34 = _File;
  FUN_00538950(_File,&uStack_28,4);
  FUN_00538950(_File,&iStack_38,4);
  while( true ) {
    while( true ) {
      while( true ) {
        if (iStack_38 == 0) {
          iStack_38 = -1;
          _fclose(_File);
          return;
        }
        iStack_38 = iStack_38 + -1;
        FUN_00538950(_File,&uStack_20,0x20);
        if ((int)DAT_008e4ca8 < (int)(uint)uStack_1c) {
          DAT_008e4ca8 = (uint)uStack_1c;
        }
        uStack_1 = 0;
        pcVar1 = _strchr(acStack_18,0x2e);
        if ((pcVar1 != (char *)0x0) && ((int)pcVar1 - (int)acStack_18 < 0x15)) break;
        uStack_1 = 0;
        _File = pFStack_34;
      }
      _Str1 = pcVar1 + 1;
      *pcVar1 = '\0';
      iVar2 = __strnicmp(_Str1,(char *)&PTR_LAB_00464642_2_0086964c,3);
      if (iVar2 == 0) break;
      iVar2 = __strnicmp(_Str1,(char *)&PTR_LAB_00869648,3);
      if (iVar2 == 0) {
        iStack_3c = FUN_00731850(acStack_18);
        if (iStack_3c == -1) {
          iStack_3c = FUN_00731c80(acStack_18);
          FUN_004c9360(acStack_18,iStack_3c);
        }
        iStack_3c = iStack_3c + 20000;
        goto LAB_005b6435;
      }
      iVar2 = __strnicmp(_Str1,(char *)&PTR_LAB_00869644,3);
      if (iVar2 == 0) {
        iStack_3c = FUN_00410390(acStack_18);
        if (iStack_3c == -1) {
          iStack_3c = thunk_FUN_01563290(acStack_18);
        }
        iStack_3c = iStack_3c + 25000;
        goto LAB_005b6435;
      }
      iVar2 = __strnicmp(_Str1,"IPL",3);
      if (iVar2 == 0) {
        iStack_3c = FUN_00404ac0(acStack_18);
        if (iStack_3c == -1) {
          iStack_3c = thunk_FUN_0156c470(acStack_18);
        }
        iStack_3c = iStack_3c + 0x62a7;
        goto LAB_005b6435;
      }
      iVar2 = __strnicmp(_Str1,(char *)&PTR_LAB_0086963c,3);
      if (iVar2 == 0) {
        _sscanf(acStack_13,"%d",&iStack_3c);
        iStack_3c = iStack_3c + 0x63a7;
        goto LAB_005b6435;
      }
      iVar2 = __strnicmp(_Str1,"IFP",3);
      if (iVar2 == 0) {
        iStack_3c = FUN_004d3e50(acStack_18);
        iStack_3c = iStack_3c + 0x63e7;
        goto LAB_005b6435;
      }
      iVar2 = __strnicmp(_Str1,(char *)&PTR_LAB_00525250_2_00869634,3);
      if (iVar2 == 0) {
        iStack_3c = thunk_FUN_0156f110(acStack_18);
        iStack_3c = iStack_3c + 0x649b;
        goto LAB_005b6435;
      }
      iVar2 = __strnicmp(_Str1,"SCM",3);
      if (iVar2 == 0) {
        iStack_3c = thunk_FUN_0156b7a0(acStack_18);
        iStack_3c = iStack_3c + 0x6676;
        goto LAB_005b6435;
      }
      *pcVar1 = '.';
      _File = pFStack_34;
    }
    iVar2 = FUN_004c5940(acStack_18,&iStack_3c);
    if (iVar2 != 0) break;
    uStack_20 = uStack_20 | param_2 << 0x18;
    FUN_00532310(&uStack_20);
    _File = pFStack_34;
  }
LAB_005b6435:
  FUN_00409bbc(auStack_30);
  return;
}

