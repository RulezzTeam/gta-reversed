/*
 * Decompiled function
 * Entry address: 0x741c00
 * Signature: undefined FUN_00741c00(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00743c60 @ 0x743c60 | (global)
 * CALLEE: FUN_00712e40 @ 0x712e40 | (global)
 * CALLEE: FUN_00707550 @ 0x707550 | (global)
 * CALLEE: FUN_0056ba00 @ 0x56ba00 | (global)
 * CALLEE: thunk_FUN_004019ce @ 0x73f480 | (global)
 * CALLEE: FUN_0073b380 @ 0x73b380 | (global)
 * CALLEE: FUN_0073b550 @ 0x73b550 | (global)
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_0053fb70 @ 0x53fb70 | (global)
 * CALLEE: thunk_FUN_0053f925 @ 0x53f920 | (global)
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: short | short
 * TYPE: char | char
 * TYPE: float10 | float10
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 * TYPE: byte | byte
 */

undefined4 FUN_00741c00(int param_1)

{
  float fVar1;
  short sVar2;
  char cVar3;
  byte bVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  int *in_ECX;
  float10 fVar9;
  undefined4 uVar10;
  int iStack_64;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_14;
  
  sVar2 = (&DAT_00b6f1a8)[(uint)DAT_00b6f081 * 0x11c];
  if ((((((sVar2 != 0x22) && (sVar2 != 7)) && (sVar2 != 0x2e)) && ((sVar2 != 8 && (sVar2 != 0x33))))
      && ((sVar2 != 0x2a && ((sVar2 != 0x27 && (sVar2 != 0x28)))))) &&
     ((sVar2 != 0x34 && (sVar2 != 0x2d)))) {
    return 0;
  }
  iVar5 = FUN_00743c60(*in_ECX,1);
  uVar6 = (uint)DAT_00b6f081;
  iVar7 = uVar6 * 0x238;
  fStack_5c = *(float *)(&DAT_00b6f338 + iVar7);
  fStack_58 = *(float *)(&DAT_00b6f33c + iVar7);
  fStack_54 = *(float *)(&DAT_00b6f340 + iVar7);
  fVar1 = *(float *)(iVar5 + 8);
  DAT_00b7cd71 = 1;
  DAT_00b7cd70 = 1;
  DAT_00b7cd6f = 1;
  DAT_00b7cd68 = param_1;
  fStack_38 = (float)(&DAT_00b6f32c)[uVar6 * 0x8e] * 3.0 * fVar1;
  fStack_30 = (float)(&DAT_00b6f334)[uVar6 * 0x8e] * 3.0 * fVar1;
  fStack_50 = fStack_38 + fStack_5c;
  fStack_4c = fStack_58 + (float)(&DAT_00b6f330)[uVar6 * 0x8e] * 3.0 * fVar1;
  fStack_48 = fStack_54 + fStack_30;
  fStack_44 = fStack_50;
  fStack_40 = fStack_4c;
  fStack_3c = fStack_48;
  FUN_00712e40(&fStack_5c,&fStack_50);
  FUN_00707550(&fStack_5c,&fStack_50);
  cVar3 = FUN_0056ba00(&fStack_5c,&fStack_50,&fStack_2c,&iStack_64,1,1,1,1,1,0,0,1);
  if (cVar3 != '\0') {
    thunk_FUN_004019ce(&iStack_64,&fStack_2c,*in_ECX,&fStack_5c,&fStack_50);
  }
  DAT_00b7cd71 = 0;
  DAT_00b7cd70 = 0;
  DAT_00b7cd6f = 0;
  DAT_00b7cd68 = 0;
  if (iStack_64 != 0) {
    fVar1 = *(float *)(iVar5 + 8);
    fStack_60 = SQRT((fStack_2c - fStack_5c) * (fStack_2c - fStack_5c) +
                     (fStack_28 - fStack_58) * (fStack_28 - fStack_58));
    fVar9 = (float10)FUN_0073b380(iStack_64,param_1);
    if (fVar9 * (float10)fVar1 < (float10)fStack_60) {
      iStack_64 = 0;
    }
  }
  FUN_0073b550(param_1,iStack_64,&fStack_5c,&fStack_50,&fStack_2c,0);
  if ((*(int *)(param_1 + 0x598) == 0) || (*(int *)(param_1 + 0x598) == 1)) {
    if (*in_ECX == 0x1e) {
      fStack_14 = 0.00015;
    }
    else if (*in_ECX == 0x1f) {
      fStack_14 = 0.0003;
    }
    else {
      fStack_14 = 0.0002;
    }
    iVar5 = FUN_0056e210(0xffffffff);
    if (((*(uint *)(iVar5 + 0x46c) & 0x4000000) != 0) ||
       (iVar5 = FUN_0056e210(0xffffffff), *(int *)(iVar5 + 0xfc) != 0)) {
      fStack_14 = fStack_14 * 0.3;
    }
    uVar6 = _rand();
    *(float *)(&DAT_00b6f258 + (uint)DAT_00b6f081 * 0x238) =
         (float)(int)((uVar6 & 0x7f) - 0x40) * fStack_14 +
         *(float *)(&DAT_00b6f258 + (uint)DAT_00b6f081 * 0x238);
    uVar6 = _rand();
    *(float *)(&DAT_00b6f248 + (uint)DAT_00b6f081 * 0x238) =
         (float)(int)((uVar6 & 0x7f) - 0x40) * fStack_14 +
         *(float *)(&DAT_00b6f248 + (uint)DAT_00b6f081 * 0x238);
    fStack_14 = (float)FUN_00821b40();
    bVar4 = FUN_00821b40();
    uVar6 = (uint)bVar4;
    fStack_14 = (float)(uint)bVar4;
    uVar8 = FUN_00821b40();
    uVar10 = 0;
    FUN_0053fb70(*(undefined4 *)(param_1 + 0x598),uVar8,uVar6,0);
    thunk_FUN_0053f925(uVar8,uVar6,uVar10);
  }
  return 1;
}

