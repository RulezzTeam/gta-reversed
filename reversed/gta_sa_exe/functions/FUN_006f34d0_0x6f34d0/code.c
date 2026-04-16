/*
 * Decompiled function
 * Entry address: 0x6f34d0
 * Signature: undefined FUN_006f34d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0056e010 @ 0x56e010 | (global)
 * CALLEE: FUN_00572400 @ 0x572400 | (global)
 * CALLEE: FUN_00611c50 @ 0x611c50 | (global)
 * CALLEE: FUN_006f32e0 @ 0x6f32e0 | (global)
 * CALLEE: FUN_004087e0 @ 0x4087e0 | (global)
 * CALLEE: FUN_004c5a70 @ 0x4c5a70 | (global)
 * CALLEE: FUN_005674e0 @ 0x5674e0 | (global)
 * CALLEE: FUN_006f2d30 @ 0x6f2d30 | (global)
 * CALLEE: FUN_004c8980 @ 0x4c8980 | (global)
 * CALLEE: FUN_006e2d50 @ 0x6e2d50 | (global)
 * CALLEE: FUN_006c8d60 @ 0x6c8d60 | (global)
 * CALLEE: FUN_006ce370 @ 0x6ce370 | (global)
 * CALLEE: FUN_006c4190 @ 0x6c4190 | (global)
 * CALLEE: FUN_006c8e20 @ 0x6c8e20 | (global)
 * CALLEE: FUN_006bf430 @ 0x6bf430 | (global)
 * CALLEE: FUN_006bf820 @ 0x6bf820 | (global)
 * CALLEE: FUN_006d03a0 @ 0x6d03a0 | (global)
 * CALLEE: FUN_006f6030 @ 0x6f6030 | (global)
 * CALLEE: FUN_006b0a90 @ 0x6b0a90 | (global)
 * CALLEE: FUN_00536be0 @ 0x536be0 | (global)
 * CALLEE: FUN_006d0ca0 @ 0x6d0ca0 | (global)
 * CALLEE: FUN_006f2940 @ 0x6f2940 | (global)
 * CALLEE: FUN_00569660 @ 0x569660 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: thunk_FUN_01566e30 @ 0x420b80 | (global)
 * CALLEE: FUN_00439a80 @ 0x439a80 | (global)
 * CALLEE: FUN_0044f460 @ 0x44f460 | (global)
 * CALLEE: FUN_006d5d70 @ 0x6d5d70 | (global)
 * CALLEE: FUN_00563220 @ 0x563220 | (global)
 * CALLEE: FUN_004217c0 @ 0x4217c0 | (global)
 * CALLEE: FUN_0040fe90 @ 0x40fe90 | (global)
 * CALLEE: FUN_0040fe60 @ 0x40fe60 | (global)
 * TYPE: int * | int
 * TYPE: char[12] | char[12
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: float[3] | float[3
 * TYPE: short | short
 * TYPE: uint | uint
 * TYPE: uint3 | uint3
 * TYPE: char | char
 * TYPE: bool | bool
 * TYPE: float10 | float10
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xb74494 | DAT_00b74494 | read | type:— | value:../../data/globals/DAT_00b74494/code.c | xrefs:../../data/globals/DAT_00b74494/references.md
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006f34d0(void)

{
  short sVar1;
  uint uVar2;
  uint3 uVar3;
  char cVar4;
  float fVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  undefined4 uVar9;
  short *in_ECX;
  int iVar10;
  undefined4 unaff_EBX;
  int iVar11;
  bool bVar12;
  float10 fVar13;
  float10 fVar14;
  undefined4 uStack_7c;
  float fStack_78;
  float fStack_74;
  undefined1 auStack_70 [4];
  int *piStack_6c;
  char acStack_68 [12];
  float fStack_5c;
  float fStack_58;
  float afStack_54 [3];
  undefined1 auStack_48 [16];
  undefined1 auStack_38 [8];
  float fStack_30;
  undefined4 uStack_13;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uVar3 = (uint3)uStack_7c;
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00848a14;
  pvStack_c = ExceptionList;
  uStack_7c = (float)(uint)(uint3)uStack_7c;
  if ((0x15 < DAT_00b70153) || (DAT_00b70153 < 7)) {
    uStack_7c = (float)CONCAT13(1,uVar3);
  }
  if ((*(byte *)((int)in_ECX + 0xd) & 0x10) == 0) {
    if (uStack_7c._3_1_ == '\0') {
      bVar12 = SBORROW4(DAT_009690a0,5);
      iVar11 = -5;
    }
    else {
      bVar12 = SBORROW4(DAT_009690a0,10);
      iVar11 = -10;
    }
    if (bVar12 == DAT_009690a0 + iVar11 < 0) {
      return;
    }
  }
  sVar1 = *in_ECX;
  if (sVar1 < 0) {
    if ((sVar1 == -1) || ((&DAT_008e4cd0)[sVar1 * -0x14] != '\x01')) {
      ExceptionList = &pvStack_c;
      FUN_0056e010(acStack_68,0xffffffff);
      FUN_00572400(acStack_68,0);
      fVar5 = (float)FUN_00611c50(1,1);
      if ((int)fVar5 < 0) {
        ExceptionList = pvStack_c;
        return;
      }
      if (*(char *)((&DAT_00a9b0c8)[(int)fVar5] + 0x4d) == '\x05') {
        ExceptionList = pvStack_c;
        return;
      }
      iVar11 = *(int *)((&DAT_00a9b0c8)[(int)fVar5] + 0x14);
      if ((iVar11 != 0) && (8.0 < *(float *)(iVar11 + 0x10) - *(float *)(iVar11 + 4))) {
        ExceptionList = pvStack_c;
        return;
      }
      *in_ECX = -SUB42(fVar5,0);
      *(undefined1 *)(in_ECX + 1) = 0xff;
      *(undefined1 *)((int)in_ECX + 3) = 0xff;
    }
    else {
      fVar5 = (float)-(int)sVar1;
      ExceptionList = &pvStack_c;
    }
    fStack_78 = fVar5;
    cVar4 = FUN_006f32e0(fVar5);
    if (cVar4 != '\0') {
LAB_006f35df:
      *(int *)(in_ECX + 10) = *(int *)(in_ECX + 10) + 4;
      ExceptionList = pvStack_c;
      return;
    }
  }
  else {
    ExceptionList = &pvStack_c;
    cVar4 = FUN_006f32e0((int)sVar1);
    if (cVar4 != '\0') goto LAB_006f35df;
    FUN_004087e0((int)*in_ECX,8);
    fVar5 = (float)(int)*in_ECX;
    fStack_78 = fVar5;
    if (*in_ECX == 0x24c) {
      FUN_004087e0(0xa8,8);
    }
  }
  if ((&DAT_008e4cd0)[(int)fVar5 * 0x14] != '\x01') {
    ExceptionList = pvStack_c;
    return;
  }
  if (((fVar5 == 8.23963e-43) && (*in_ECX == 0x24c)) && (DAT_008e59f0 != '\x01')) {
    ExceptionList = pvStack_c;
    return;
  }
  cVar4 = FUN_004c5a70(fVar5);
  if (((cVar4 != '\0') || (fVar5 == 6.44597e-43)) ||
     ((fVar5 == 6.2638e-43 || (fVar5 == 5.84341e-43)))) {
    iVar11 = *(int *)((&DAT_00a9b0c8)[(int)fVar5] + 0x3c);
    if (iVar11 == 3) {
      piStack_6c = (int *)FUN_006e2d50(0xa18);
      uStack_4 = 0;
      if (piStack_6c == (int *)0x0) {
LAB_006f3a5f:
        uStack_4 = 0xffffffff;
        piVar6 = (int *)0x0;
      }
      else {
        piVar6 = (int *)FUN_006c4190(fVar5,3);
        uStack_4 = 0xffffffff;
      }
    }
    else if (iVar11 == 4) {
      piStack_6c = (int *)FUN_006e2d50(0xa04);
      uStack_4 = 1;
      if (piStack_6c == (int *)0x0) goto LAB_006f3a5f;
      piVar6 = (int *)FUN_006c8e20(fVar5,3);
      uStack_4 = 0xffffffff;
    }
    else {
      piVar6 = piStack_6c;
      if (iVar11 == 5) {
        piStack_6c = (int *)FUN_006e2d50(0x7e8);
        uStack_4 = 2;
        if (piStack_6c == (int *)0x0) goto LAB_006f3a5f;
        piVar6 = (int *)FUN_006f2940(fVar5,3);
        uStack_4 = 0xffffffff;
      }
    }
    fStack_74 = (float)(int)in_ECX[4] * 0.125;
    if (fStack_74 < -100.0 != (fStack_74 == -100.0)) {
      fStack_74 = (float)(int)in_ECX[2];
      fVar13 = (float10)FUN_00569660((float)(int)fStack_74 * 0.125,(float)(int)in_ECX[3] * 0.125);
      fStack_74 = (float)fVar13;
    }
    *(undefined2 *)((int)piVar6 + 0x4a6) = 0xff;
    goto LAB_006f3ada;
  }
  fStack_74 = (float)(int)in_ECX[3];
  afStack_54[0] = (float)(int)in_ECX[4] * 0.125;
  fStack_5c = (float)(int)in_ECX[2] * 0.125;
  fStack_58 = (float)(int)fStack_74 * 0.125;
  if (afStack_54[0] < -100.0 == (afStack_54[0] == -100.0)) {
    afStack_54[0] = afStack_54[0] + 1.0;
  }
  else {
    afStack_54[0] = 1000.0;
  }
  cVar4 = FUN_005674e0(&fStack_5c,0xc47a0000,auStack_38,auStack_70,1,0,0,0,0,0,0);
  if (cVar4 == '\0') {
    ExceptionList = pvStack_c;
    return;
  }
  fStack_74 = fStack_30;
  FUN_006f2d30((uint)(in_ECX + -0x613d68) >> 5,acStack_68);
  if ((acStack_68[0] != '\0') && (*(int *)((&DAT_00a9b0c8)[(int)fVar5] + 0x24) != 0)) {
    FUN_004c8980(acStack_68);
  }
  switch(*(undefined4 *)((&DAT_00a9b0c8)[(int)fVar5] + 0x3c)) {
  case 1:
    piStack_6c = (int *)FUN_006e2d50(0x99c);
    uStack_4 = 3;
    if (piStack_6c == (int *)0x0) {
LAB_006f3949:
      piVar6 = (int *)0x0;
    }
    else {
      piVar6 = (int *)FUN_006c8d60(fVar5,3);
    }
    break;
  case 2:
    piStack_6c = (int *)FUN_006e2d50(0x9bc);
    uStack_4 = 4;
    if (piStack_6c == (int *)0x0) goto LAB_006f3949;
    piVar6 = (int *)FUN_006ce370(fVar5,3);
    break;
  case 3:
    piStack_6c = (int *)FUN_006e2d50(0xa18);
    uStack_4 = 5;
    if (piStack_6c == (int *)0x0) goto LAB_006f3949;
    piVar6 = (int *)FUN_006c4190(fVar5,3);
    break;
  case 4:
    piStack_6c = (int *)FUN_006e2d50(0xa04);
    uStack_4 = 6;
    if (piStack_6c == (int *)0x0) goto LAB_006f3949;
    piVar6 = (int *)FUN_006c8e20(fVar5,3);
    break;
  default:
    piStack_6c = (int *)FUN_006e2d50(0x988);
    uStack_4 = 0xb;
    if (piStack_6c == (int *)0x0) goto LAB_006f3949;
    piVar6 = (int *)FUN_006b0a90(fVar5,3,1);
    break;
  case 6:
    piStack_6c = (int *)FUN_006e2d50(0x6ac);
    uStack_4 = 10;
    if (piStack_6c == (int *)0x0) goto LAB_006f3949;
    piVar6 = (int *)FUN_006f6030(fVar5,3);
    break;
  case 9:
    piStack_6c = (int *)FUN_006e2d50(0x814);
    uStack_4 = 7;
    if (piStack_6c == (int *)0x0) {
LAB_006f38b9:
      piVar6 = (int *)0x0;
      bRam00000614 = bRam00000614 | 0x10;
    }
    else {
      piVar6 = (int *)FUN_006bf430(fVar5,3);
      *(byte *)(piVar6 + 0x185) = *(byte *)(piVar6 + 0x185) | 0x10;
    }
    break;
  case 10:
    piStack_6c = (int *)FUN_006e2d50(0x838);
    uStack_4 = 8;
    if (piStack_6c == (int *)0x0) goto LAB_006f38b9;
    piVar6 = (int *)FUN_006bf820(fVar5,3);
    *(byte *)(piVar6 + 0x185) = *(byte *)(piVar6 + 0x185) | 0x10;
    break;
  case 0xb:
    piStack_6c = (int *)FUN_006e2d50(0x9f4);
    uStack_4 = 9;
    if (piStack_6c == (int *)0x0) goto LAB_006f3949;
    piVar6 = (int *)FUN_006d03a0(fVar5,3);
  }
  uStack_4 = 0xffffffff;
  FUN_00536be0();
  *(byte *)(piVar6 + 0x12a) = *(byte *)(piVar6 + 0x12a) & 0xe7;
  *(byte *)(piVar6 + 0x10a) = *(byte *)(piVar6 + 0x10a) & 0xbf;
  FUN_006d0ca0(uStack_13);
LAB_006f3ada:
  (**(code **)(*piVar6 + 0x10))(0);
  *(byte *)(piVar6 + 0x10a) = *(byte *)(piVar6 + 0x10a) & 0xef;
  fVar14 = (float10)FUN_00536be0();
  fVar13 = (float10)fStack_78;
  fStack_78 = (float)(int)in_ECX[2];
  thunk_FUN_01566e30((float)(int)fStack_78 * 0.125,(float)(int)in_ECX[3] * 0.125,
                     (float)(fVar14 + fVar13));
  fStack_78 = (float)(uint)*(byte *)(in_ECX + 5);
  FUN_00439a80(0,0,(float)(int)fStack_78 * 0.024543693);
  *(byte *)((int)piVar6 + 0x36) = *(byte *)((int)piVar6 + 0x36) & 7 | 0x20;
  piVar6[0x13e] = 1;
  iVar11 = -1;
  *(byte *)((int)piVar6 + 0x42a) =
       *(byte *)((int)piVar6 + 0x42a) ^
       (*(byte *)((int)in_ECX + 0xd) >> 2 ^ *(byte *)((int)piVar6 + 0x42a)) & 2;
  if (((char)((uint)unaff_EBX >> 0x18) == '\0') &&
     ((*(short *)((int)piVar6 + 0x22) == 0x213 || (*(short *)((int)piVar6 + 0x22) == 0x214)))) {
    if (piVar6[5] == 0) {
      piVar7 = piVar6 + 1;
    }
    else {
      piVar7 = (int *)(piVar6[5] + 0x30);
    }
    FUN_0044f460(&fStack_78,*piVar7,piVar7[1],piVar7[2],0,0x41a00000,0,0,0,0,1);
    if (SUB42(fStack_78,0) != -1) {
      iVar10 = ((uint)fStack_78 & 0xffff) * 4;
      iVar8 = ((uint)fStack_78 >> 0x10) * 0x1c + *(int *)(&DAT_0096f854 + iVar10);
      if (((*(byte *)(iVar8 + 0x18) & 0xf) != 0) &&
         (uVar2 = *(uint *)(*(int *)(&DAT_0096fa94 + iVar10) + *(short *)(iVar8 + 0x10) * 4),
         fVar5 = uStack_7c, *(int *)(&DAT_0096f854 + (uVar2 & 0xffff) * 4) != 0)) {
        FUN_006d5d70(1);
        piVar6[0xe4] = (int)fStack_78;
        *(undefined1 *)(piVar6 + 0xf4) = 7;
        *(undefined1 *)((int)piVar6 + 0x3ba) = 1;
        *(byte *)((int)piVar6 + 0x36) = *(byte *)((int)piVar6 + 0x36) & 7 | 0x18;
        piVar6[0xe5] = uVar2;
        *(byte *)(piVar6 + 0x10b) = *(byte *)(piVar6 + 0x10b) | 0x40;
        *(undefined2 *)((int)piVar6 + 0x4a6) = 0xff;
        iVar11 = 4;
        *(byte *)((int)in_ECX + 0xd) = *(byte *)((int)in_ECX + 0xd) | 1;
      }
    }
  }
  FUN_00563220(piVar6);
  if (iVar11 != -1) {
    FUN_004217c0(piVar6,iVar11,0,0,0,99);
  }
  if (((fVar5 == 8.23963e-43) && (*in_ECX == 0x24c)) && (DAT_008e59f0 == '\x01')) {
    iVar11 = piVar6[5];
    piVar7 = (int *)(iVar11 + 0x30);
    if (iVar11 == 0) {
      piVar7 = piVar6 + 1;
    }
    uVar9 = FUN_0040fe90(afStack_54,0x40400000,iVar11,0);
    uVar9 = FUN_0040fe60(auStack_48,piVar7,uVar9);
    iVar11 = thunk_FUN_004018c3(4,0xa8,uVar9);
    if (iVar11 != 0) {
      if ((_DAT_00c2b974 & 1) == 0) {
        _DAT_00c2b974 = _DAT_00c2b974 | 1;
        DAT_00c2b968 = 0;
        DAT_00c2b96c = 0;
        DAT_00c2b970 = 0x3f19999a;
      }
      FUN_005e7cb0(piVar6,DAT_00c2b968,DAT_00c2b96c,DAT_00c2b970,3,0,0);
      FUN_0046ff20(iVar11,0,0);
    }
  }
  iVar11 = FUN_00407180(0,100);
  if (iVar11 < (int)(uint)*(byte *)((int)in_ECX + 0xb)) {
    *(undefined2 *)(piVar6 + 0x117) = 0xffff;
  }
  iVar11 = FUN_00407180(0,100);
  if (iVar11 < (int)(uint)*(byte *)(in_ECX + 6)) {
    piVar6[0x13e] = 2;
  }
  if (((char)in_ECX[1] == -1) || (*(char *)((int)in_ECX + 3) == -1)) {
    if (*in_ECX < -1) {
      *(char *)(in_ECX + 1) = (char)piVar6[0x10d];
      *(undefined1 *)((int)in_ECX + 3) = *(undefined1 *)((int)piVar6 + 0x435);
    }
  }
  else {
    *(char *)(piVar6 + 0x10d) = (char)in_ECX[1];
    *(undefined1 *)((int)piVar6 + 0x435) = *(undefined1 *)((int)in_ECX + 3);
  }
  FUN_00732b00(piVar6[6],0);
  iVar11 = ((int)piVar6 - *DAT_00b74494) / 0xa18;
  in_ECX[0xc] = (ushort)*(byte *)(DAT_00b74494[1] + iVar11) + (short)iVar11 * 0x100;
  if ((int)(uint)(ushort)in_ECX[0xd] < -1) {
    in_ECX[0xd] = in_ECX[0xd] - 1;
  }
  *(int *)(in_ECX + 10) = DAT_00b7cb84 + 4;
  ExceptionList = pvStack_c;
  return;
}

