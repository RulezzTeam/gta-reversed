/*
 * Decompiled function
 * Entry address: 0x43fa00
 * Signature: undefined FUN_0043fa00(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_015651d0 @ 0x43f7d0 | (global)
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: _strncpy @ 0x821f40 | (global)
 * CALLEE: FUN_0059b0e0 @ 0x59b0e0 | (global)
 * CALLEE: FUN_0059c890 @ 0x59c890 | (global)
 * CALLEE: FUN_00552cd0 @ 0x552cd0 | (global)
 * CALLEE: FUN_0043efd0 @ 0x43efd0 | (global)
 * CALLEE: FUN_0059acd0 @ 0x59acd0 | (global)
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 * TYPE: char | char
 * TYPE: ushort | ushort
 * TYPE: int | int
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0x96a7d8 | DAT_0096a7d8 | read | type:— | value:../../data/globals/DAT_0096a7d8/code.c | xrefs:../../data/globals/DAT_0096a7d8/references.md
 */

int FUN_0043fa00(float param_1,float param_2,float param_3,float param_4,float param_5,float param_6
                ,undefined4 param_7,undefined4 param_8,undefined4 param_9,float param_10,
                undefined4 param_11,char param_12,ushort param_13,char param_14,char param_15,
                char param_16,char param_17,char *param_18)

{
  float fVar1;
  float fVar2;
  char *_Dest;
  int iVar3;
  float *pfVar4;
  float *pfVar5;
  float fStack_88;
  float fStack_84;
  undefined4 uStack_80;
  float fStack_7c;
  float fStack_78;
  undefined4 uStack_74;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  undefined1 auStack_60 [12];
  undefined1 auStack_54 [64];
  undefined4 uStack_14;
  undefined4 uStack_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00837778;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  _Dest = (char *)thunk_FUN_015651d0();
  if (_Dest != (char *)0x0) {
    if ((param_13 & 0x1000) != 0) {
      param_15 = '\0';
      param_16 = '\x18';
    }
    if (((param_13 & 0x400) != 0) && (iVar3 = _rand(), iVar3 < 0x3fff)) {
      param_15 = '\0';
      param_16 = '\0';
    }
    if ((DAT_0096a730 != '\0') || ((param_13 & 0x1000) == 0)) {
      param_13 = param_13 | 0x4000;
    }
    fVar1 = param_5 * 0.5;
    *(undefined4 *)(_Dest + 0x20) = param_8;
    _Dest[0x32] = param_12;
    _Dest[0x36] = param_17;
    *(float *)(_Dest + 8) = param_1 - fVar1;
    *(undefined4 *)(_Dest + 0x24) = param_9;
    fVar2 = param_6 * 0.5;
    *(undefined4 *)(_Dest + 0x2c) = param_11;
    _Dest[0x33] = param_14;
    _Dest[0x34] = param_15;
    _Dest[0x35] = param_16;
    *(ushort *)(_Dest + 0x30) = param_13;
    _Dest[0x38] = '\0';
    _Dest[0x39] = '\0';
    _Dest[0x3a] = '\0';
    _Dest[0x3b] = '\0';
    *(float *)(_Dest + 0x14) = param_2 - fVar2;
    *(float *)(_Dest + 0x10) = fVar1 + param_1;
    *(float *)(_Dest + 0xc) = fVar2 + param_2;
    *(float *)(_Dest + 0x18) = param_3 + 1.0;
    *(float *)(_Dest + 0x1c) = param_4 * 0.017453292;
    *(float *)(_Dest + 0x28) = param_10 + 1.0;
    if (param_18 == (char *)0x0) {
      *_Dest = '\0';
    }
    else {
      _strncpy(_Dest,param_18,8);
    }
    fStack_88 = param_5 * -0.5;
    uStack_80 = 0;
    uStack_74 = 0;
    fStack_84 = param_6 * -0.5;
    uStack_14 = 0;
    uStack_10 = 0;
    uStack_4 = 0;
    fStack_7c = fVar1;
    fStack_78 = fVar2;
    FUN_0059b0e0(param_4);
    iVar3 = 2;
    pfVar5 = &fStack_88;
    do {
      pfVar4 = (float *)FUN_0059c890(auStack_60,auStack_54,pfVar5);
      *pfVar5 = *pfVar4;
      pfVar5[1] = pfVar4[1];
      pfVar5[2] = pfVar4[2];
      iVar3 = iVar3 + -1;
      *pfVar5 = param_1 + *pfVar5;
      pfVar5[1] = param_2 + pfVar5[1];
      pfVar5 = pfVar5 + 3;
    } while (iVar3 != 0);
    if (fStack_7c <= fStack_88) {
      fStack_68 = fStack_88;
      fStack_70 = fStack_7c;
    }
    else {
      fStack_70 = fStack_88;
      fStack_68 = fStack_7c;
    }
    if (fStack_78 <= fStack_84) {
      fStack_6c = fStack_84;
      fStack_64 = fStack_78;
    }
    else {
      fStack_64 = fStack_84;
      fStack_6c = fStack_78;
    }
    FUN_00552cd0(_Dest,&fStack_70);
    if (((_Dest[0x30] & 4U) != 0) && (iVar3 = FUN_0043efd0(_Dest,0,4), iVar3 != -1)) {
      if (*(char *)(iVar3 + DAT_0096a7d8[1]) < '\0') {
        iVar3 = 0;
      }
      else {
        iVar3 = iVar3 * 0x3c + *DAT_0096a7d8;
      }
      *(int *)(_Dest + 0x38) = iVar3;
      if (*(int *)(iVar3 + 0x38) == 0) {
        *(char **)(iVar3 + 0x38) = _Dest;
      }
      *(undefined1 *)(iVar3 + 0x34) = 0;
      *(undefined1 *)(iVar3 + 0x35) = 0x18;
    }
    iVar3 = *DAT_0096a7d8;
    uStack_4 = 0xffffffff;
    FUN_0059acd0();
    ExceptionList = pvStack_c;
    return ((int)_Dest - iVar3) / 0x3c;
  }
  ExceptionList = pvStack_c;
  return 0;
}

