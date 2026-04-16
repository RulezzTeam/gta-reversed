/*
 * Decompiled function
 * Entry address: 0x1168fb0
 * Signature: undefined FUN_01168fb0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_012a3cd0 @ 0x12a3cd0 | (global)
 * CALLEE: FUN_012a3ad0 @ 0x12a3ad0 | (global)
 * CALLEE: FUN_011689e0 @ 0x11689e0 | (global)
 * CALLEE: FUN_0115c9b8 @ 0x115c9b8 | (global)
 * CALLEE: FUN_0115c9cb @ 0x115c9cb | (global)
 * CALLEE: FUN_012a3d80 @ 0x12a3d80 | (global)
 * CALLEE: FUN_012a3ec0 @ 0x12a3ec0 | (global)
 * CALLEE: _atol @ 0x115d302 | (global)
 * CALLEE: FUN_0116a360 @ 0x116a360 | (global)
 * CALLEE: _fprintf @ 0x115cd35 | (global)
 * CALLEE: _mbstowcs @ 0x12aa7a5 | (global)
 * CALLEE: _fwprintf @ 0x12aa773 | (global)
 * CALLEE: FUN_012a3da0 @ 0x12a3da0 | (global)
 * CALLEE: FUN_012a3de0 @ 0x12a3de0 | (global)
 * CALLEE: FUN_0116a320 @ 0x116a320 | (global)
 * CALLEE: FUN_01169330 @ 0x1169330 | (global)
 * CALLEE: _strlen @ 0x115b620 | (global)
 * CALLEE: FUN_01169bf0 @ 0x1169bf0 | (global)
 * CALLEE: FUN_0115f218 @ 0x115f218 | (global)
 * CALLEE: _fclose @ 0x115c668 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 * TYPE: int | int
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: long | long
 * TYPE: undefined2[12] | undefined2[12
 * TYPE: FILE * | FILE
 * TYPE: typedef size_t uint | typedef size_t uint
 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 FUN_01168fb0(undefined4 param_1,char param_2)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  size_t sVar4;
  int in_ECX;
  undefined4 uVar5;
  FILE *pFVar6;
  wchar_t awStack_3148 [4098];
  undefined4 uStack_1144;
  undefined4 uStack_1140;
  int iStack_113c;
  wchar_t awStack_1138 [128];
  char acStack_1038 [4096];
  undefined4 uStack_38;
  long lStack_34;
  int iStack_30;
  undefined2 auStack_2c [12];
  FILE *pFStack_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_012c1d98;
  pvStack_10 = ExceptionList;
  pFStack_14 = (FILE *)0x1168fd2;
  ExceptionList = &pvStack_10;
  FUN_012a3cd0();
  uStack_8 = 0;
  iVar1 = FUN_012a3ad0(*(undefined4 *)(in_ECX + 0x28));
  if (iVar1 == 0) {
    if (param_2 == '\0') {
      pFStack_14 = (FILE *)FUN_0115c9b8(param_1,&DAT_015472f0);
      auStack_2c[0] = 0xfffe;
      FUN_0115c9cb(auStack_2c,2,1,pFStack_14);
    }
    else {
      pFStack_14 = (FILE *)FUN_0115c9b8(param_1,&DAT_015472ec);
    }
    if (pFStack_14 == (FILE *)0x0) {
      uStack_8 = 0xffffffff;
      FUN_011689e0();
      uVar2 = 0;
    }
    else {
      iStack_30 = 0;
      while (iVar1 = FUN_012a3d80(), iStack_30 < iVar1) {
        uStack_38 = 0x1000;
        FUN_012a3ec0(iStack_30,0,acStack_1038,&uStack_38);
        lStack_34 = _atol(acStack_1038);
        if (param_2 == '\0') {
          sVar4 = 100;
          pcVar3 = (char *)FUN_0116a360(lStack_34);
          _mbstowcs(awStack_1138,pcVar3,sVar4);
          _fwprintf(pFStack_14,u___04x____s__01547304,lStack_34,awStack_1138);
        }
        else {
          uVar2 = FUN_0116a360(lStack_34);
          _fprintf(pFStack_14,s___04x____s__015472f4,lStack_34,uVar2);
        }
        iStack_113c = 1;
        while (iVar1 = FUN_012a3da0(), iStack_113c < iVar1) {
          uStack_1140 = 0;
          iVar1 = FUN_012a3de0(iStack_30,iStack_113c,&uStack_1144,&uStack_1140);
          if (iVar1 != 0) break;
          if (param_2 == '\0') {
            sVar4 = 100;
            pcVar3 = (char *)FUN_0116a320(iStack_113c);
            _mbstowcs(awStack_3148,pcVar3,sVar4);
            _fwprintf(pFStack_14,u__s__01547328,awStack_3148);
            FUN_01169bf0(uStack_1144,awStack_3148);
            uVar2 = FUN_0115f218(awStack_3148,pFStack_14);
            FUN_0115c9cb(awStack_3148,2,uVar2);
            _fwprintf(pFStack_14,(wchar_t *)&DAT_01547334);
          }
          else {
            uVar2 = FUN_0116a320(iStack_113c);
            _fprintf(pFStack_14,&DAT_01547320,uVar2);
            pFVar6 = pFStack_14;
            pcVar3 = (char *)FUN_01169330(uStack_1144);
            sVar4 = _strlen(pcVar3);
            uVar5 = 1;
            uVar2 = FUN_01169330(uStack_1144);
            FUN_0115c9cb(uVar2,uVar5,sVar4,pFVar6);
            _fprintf(pFStack_14,&DAT_01547324);
          }
          iStack_113c = iStack_113c + 1;
        }
        if (param_2 == '\0') {
          _fwprintf(pFStack_14,(wchar_t *)&DAT_01547340);
        }
        else {
          _fprintf(pFStack_14,&DAT_0154733c);
        }
        iStack_30 = iStack_30 + 1;
      }
      _fclose(pFStack_14);
      uStack_8 = 0xffffffff;
      FUN_011689e0();
      uVar2 = 1;
    }
  }
  else {
    uStack_8 = 0xffffffff;
    FUN_011689e0();
    uVar2 = 0;
  }
  ExceptionList = pvStack_10;
  return uVar2;
}

