/*
 * Decompiled function
 * Entry address: 0x11371b0
 * Signature: undefined FUN_011371b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00d44440 @ 0xd44440 | (global)
 * CALLEE: FUN_00d446c0 @ 0xd446c0 | (global)
 * CALLEE: _sprintf @ 0x115affb | (global)
 * CALLEE: ? @ (ram, 0x155794e, 4) | (global)
 * CALLEE: FUN_01140a60 @ 0x1140a60 | (global)
 * CALLEE: ? @ (ram, 0x1557952, 4) | (global)
 * CALLEE: __itoa @ 0x12aa729 | (global)
 * CALLEE: __strnicmp @ 0x115d434 | (global)
 * CALLEE: FUN_01137690 @ 0x1137690 | (global)
 * CALLEE: FUN_01140b60 @ 0x1140b60 | (global)
 * CALLEE: FUN_011376b0 @ 0x11376b0 | (global)
 * CALLEE: FUN_011376d0 @ 0x11376d0 | (global)
 * CALLEE: __stricmp @ 0x12aa551 | (global)
 * CALLEE: _strncpy @ 0x115d310 | (global)
 * CALLEE: _strncmp @ 0x115ce10 | (global)
 * CALLEE: _strcmp @ 0x115ce50 | (global)
 * CALLEE: FUN_0115b460 @ 0x115b460 | (global)
 * CALLEE: ? @ (ram, 0x1557946, 4) | (global)
 * CALLEE: FUN_01140b00 @ 0x1140b00 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: char * | char
 * TYPE: undefined * | undefined
 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 FUN_011371b0(undefined4 param_1,int param_2,int param_3)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  undefined *_MaxCount;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 uStack_e44;
  undefined4 uStack_e40;
  undefined1 auStack_e3c [1024];
  undefined4 uStack_a3c;
  char acStack_a38 [4];
  char acStack_a34 [1568];
  undefined4 uStack_414;
  undefined4 uStack_410;
  char acStack_40c [1028];
  undefined4 uStack_8;
  
  uStack_8 = 0;
  FUN_00d44440(&DAT_0154372c,param_1);
  pcVar1 = (char *)FUN_00d446c0();
  _sprintf(acStack_40c,pcVar1);
  iVar2 = (*DAT_0155794e)(0x80000002,acStack_40c,0,0x20019,&uStack_410);
  if (iVar2 == 0) {
    FUN_01140a60();
    uStack_414 = 4;
    FUN_00d44440(&DAT_01543760,0,0,&uStack_8,&uStack_414);
    uVar3 = FUN_00d446c0();
    (*DAT_01557952)(uStack_410,uVar3);
    uStack_414 = 0x400;
    puVar6 = &uStack_414;
    pcVar1 = acStack_a34;
    uVar5 = 0;
    uVar3 = 0;
    pcVar4 = __itoa(param_3,acStack_a38,10);
    (*DAT_01557952)(uStack_410,pcVar4,uVar3,uVar5,pcVar1,puVar6);
    _MaxCount = &DAT_0154376c;
    FUN_00d44440(&DAT_0154376c,5);
    pcVar1 = (char *)FUN_00d446c0();
    iVar2 = __strnicmp(acStack_a34,pcVar1,(size_t)_MaxCount);
    if (iVar2 == 0) {
      FUN_01137690(0x5c);
      FUN_01140b60(acStack_a34);
      iVar2 = FUN_011376b0();
      *(int *)(param_2 + 0x681) = iVar2 + -2;
      pcVar4 = s_SCSIADAPTER_01543778;
      pcVar1 = (char *)FUN_011376d0(1);
      iVar2 = __stricmp(pcVar1,pcVar4);
      if (iVar2 == 0) {
        *(undefined4 *)(param_2 + 0x685) = 1;
      }
    }
    else {
      *(undefined4 *)(param_2 + 0x681) = 0;
    }
    _strncpy((char *)(param_2 + 0x6dd),acStack_a34,0x100);
    FUN_00d44440(&DAT_01543784,acStack_a34);
    pcVar1 = (char *)FUN_00d446c0();
    _sprintf(acStack_40c,pcVar1);
    iVar2 = _strncmp(acStack_a34,(char *)&PTR_LAB_015437ac,3);
    if (iVar2 == 0) {
      *(undefined4 *)(param_2 + 0x68d) = 1;
    }
    iVar2 = (*DAT_0155794e)(0x80000002,acStack_40c,0,0x20019,&uStack_a3c);
    if (iVar2 == 0) {
      uStack_414 = 0x40;
      FUN_00d44440(&DAT_015437b0,0,0,param_2 + 0x69d,&uStack_414);
      uVar3 = FUN_00d446c0();
      (*DAT_01557952)(uStack_a3c,uVar3);
      uStack_414 = 4;
      FUN_00d44440(&DAT_015437c8,0,0,param_2 + 0x691,&uStack_414);
      uVar3 = FUN_00d446c0();
      uStack_e40 = (*DAT_01557952)(uStack_a3c,uVar3);
      uStack_414 = 0x400;
      FUN_00d44440(&DAT_015437d8,0,0,acStack_40c,&uStack_414);
      uVar3 = FUN_00d446c0();
      uStack_e40 = (*DAT_01557952)(uStack_a3c,uVar3);
      iVar2 = _strcmp(acStack_40c,s__4D36E97B_E325_11CE_BFC1_08002BE_015437e8);
      if (iVar2 == 0) {
        *(undefined4 *)(param_2 + 0x685) = 1;
      }
      FUN_0115b460(auStack_e3c,&DAT_0154380f);
      uStack_414 = 0x400;
      FUN_00d44440(&DAT_01543810,0,0,auStack_e3c,&uStack_414);
      uVar3 = FUN_00d446c0();
      iVar2 = (*DAT_01557952)(uStack_a3c,uVar3);
      if (iVar2 == 0) {
        FUN_00d44440(&DAT_0154381c,auStack_e3c);
        pcVar1 = (char *)FUN_00d446c0();
        _sprintf(acStack_40c,pcVar1);
        iVar2 = (*DAT_0155794e)(0x80000002,acStack_40c,0,0x20019,&uStack_e44);
        if (iVar2 == 0) {
          if (param_2 != 0) {
            uStack_414 = 0x100;
            FUN_00d44440(&DAT_01543850,0,0,param_2 + 0x481,&uStack_414);
            uVar3 = FUN_00d446c0();
            (*DAT_01557952)(uStack_e44,uVar3);
            uStack_414 = 0x100;
            FUN_00d44440(&DAT_0154385c,0,0,param_2 + 0x581,&uStack_414);
            uVar3 = FUN_00d446c0();
            (*DAT_01557952)(uStack_e44,uVar3);
            uStack_414 = 0x100;
            FUN_00d44440(&DAT_0154386c,0,0,param_2 + 0x181,&uStack_414);
            uVar3 = FUN_00d446c0();
            (*DAT_01557952)(uStack_e44,uVar3);
          }
          (*DAT_01557946)(uStack_e44);
        }
      }
      (*DAT_01557946)(uStack_a3c);
    }
    (*DAT_01557946)(uStack_410);
    FUN_01140b00();
  }
  return uStack_8;
}

