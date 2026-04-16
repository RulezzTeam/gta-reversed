/*
 * Decompiled function
 * Entry address: 0x5e1fa0
 * Signature: undefined FUN_005e1fa0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006c3ef0 @ 0x6c3ef0 | (global)
 * CALLEE: FUN_00601070 @ 0x601070 | (global)
 * CALLEE: FUN_006819d0 @ 0x6819d0 | (global)
 * CALLEE: FUN_005674e0 @ 0x5674e0 | (global)
 * CALLEE: FUN_00411990 @ 0x411990 | (global)
 * CALLEE: FUN_00560330 @ 0x560330 | (global)
 * CALLEE: FUN_00560340 @ 0x560340 | (global)
 * CALLEE: FUN_00560350 @ 0x560350 | (global)
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_006eb690 @ 0x6eb690 | (global)
 * CALLEE: FUN_004a1070 @ 0x4a1070 | (global)
 * CALLEE: FUN_00506f00 @ 0x506f00 | (global)
 * CALLEE: FUN_005429f0 @ 0x5429f0 | (global)
 * CALLEE: FUN_005e01c0 @ 0x5e01c0 | (global)
 * CALLEE: FUN_0060a8d0 @ 0x60a8d0 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_004b1370 @ 0x4b1370 | (global)
 * CALLEE: FUN_004ab420 @ 0x4ab420 | (global)
 * CALLEE: FUN_004b13c0 @ 0x4b13c0 | (global)
 * CALLEE: FUN_00822130 @ 0x822130 | (global)
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: bool | bool
 * TYPE: char | char
 * TYPE: int | int
 * TYPE: float10 | float10
 * TYPE: float[3] | float[3
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005e1fa0(void)

{
  float fVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  float *pfVar5;
  int *piVar6;
  int in_ECX;
  float10 fVar7;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  float fStack_54;
  float afStack_50 [3];
  undefined1 auStack_44 [12];
  undefined1 auStack_38 [44];
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  fVar1 = 1.1;
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083d910;
  pvStack_c = ExceptionList;
  if ((*(uint *)(in_ECX + 0x46c) & 0x100) != 0) {
    return;
  }
  if ((*(int *)(in_ECX + 0x530) == 0x37) || (*(int *)(in_ECX + 0x530) == 0x36)) {
    fVar1 = 1.8;
  }
  ExceptionList = &pvStack_c;
  cVar3 = FUN_006c3ef0(in_ECX,fVar1 * *(float *)(in_ECX + 0x8c) * 0.008,auStack_44,&uStack_5c);
  if (cVar3 == '\0') {
    *(uint *)(in_ECX + 0x40) = *(uint *)(in_ECX + 0x40) & 0xf7ffffff;
    iVar4 = FUN_00601070();
    if (iVar4 == 0) {
      ExceptionList = pvStack_c;
      return;
    }
    iVar4 = FUN_006819d0();
    *(undefined4 *)(iVar4 + 0x54) = 0x447a0000;
    ExceptionList = pvStack_c;
    return;
  }
  if (((((*(byte *)(in_ECX + 0x46c) & 1) != 0) && (iVar4 = *(int *)(in_ECX + 0x584), iVar4 != 0)) &&
      ((*(byte *)(iVar4 + 0x36) & 7) == 2)) &&
     ((*(int *)(iVar4 + 0x590) == 5 && ((*(uint *)(iVar4 + 0x40) & 0x20000000) == 0)))) {
    *(uint *)(in_ECX + 0x40) = *(uint *)(in_ECX + 0x40) & 0xfffffeff;
    iVar4 = FUN_00601070();
    if (iVar4 == 0) {
      ExceptionList = pvStack_c;
      return;
    }
LAB_005e2065:
    iVar4 = FUN_006819d0();
    *(float *)(iVar4 + 0x54) = DAT_00b7cb5c + *(float *)(iVar4 + 0x54);
    ExceptionList = pvStack_c;
    return;
  }
  if (*(int *)(in_ECX + 0x480) != 0) {
    if (*(int *)(in_ECX + 0x14) == 0) {
      pfVar5 = (float *)(in_ECX + 4);
    }
    else {
      pfVar5 = (float *)(*(int *)(in_ECX + 0x14) + 0x30);
    }
    fStack_6c = *pfVar5;
    fStack_68 = pfVar5[1];
    fStack_64 = pfVar5[2];
    fStack_70 = fStack_64 - 3.0;
    cVar3 = FUN_005674e0(&fStack_6c,fStack_70,auStack_38,&fStack_70,0,1,0,0,0,0,0);
    if (((cVar3 != '\0') && ((*(byte *)((int)fStack_70 + 0x36) & 7) == 2)) &&
       ((*(int *)((int)fStack_70 + 0x590) == 5 &&
        (((*(uint *)((int)fStack_70 + 0x40) & 0x20000000) == 0 &&
         (iVar4 = FUN_00411990(), 0.0 < *(float *)(iVar4 + 0x28))))))) {
      *(uint *)(in_ECX + 0x40) = *(uint *)(in_ECX + 0x40) & 0xfffffeff;
      ExceptionList = pvStack_c;
      return;
    }
  }
  FUN_00560330();
  FUN_00560340();
  FUN_00560350();
  _rand();
  if (((*(uint *)(in_ECX + 0x40) & 0x8000000) == 0) && (*(float *)(in_ECX + 0x4c) < -0.01)) {
    afStack_50[0] = DAT_00b7cb5c * *(float *)(in_ECX + 0x44);
    if (*(int *)(in_ECX + 0x14) == 0) {
      pfVar5 = (float *)(in_ECX + 4);
    }
    else {
      pfVar5 = (float *)(*(int *)(in_ECX + 0x14) + 0x30);
    }
    fStack_64 = DAT_00b7cb5c * *(float *)(in_ECX + 0x4c) * 4.0 + pfVar5[2];
    fStack_70 = DAT_00b7cb5c * *(float *)(in_ECX + 0x48) * 4.0 + pfVar5[1];
    fStack_6c = afStack_50[0] * 4.0 + *pfVar5;
    fStack_68 = fStack_70;
    cVar3 = FUN_006eb690(fStack_6c,fStack_70,fStack_64,&fStack_70,1,0);
    if (cVar3 != '\0') {
      fStack_64 = fStack_70;
      FUN_004a1070(&fStack_6c);
      FUN_00506f00(in_ECX,0xc2c80000,1);
    }
  }
  *(uint *)(in_ECX + 0x40) = *(uint *)(in_ECX + 0x40) | 0x8000100;
  FUN_005429f0(uStack_5c,uStack_58,fStack_54);
  if (fStack_54 / *(float *)(in_ECX + 0x8c) <= DAT_00b7cb5c * 0.008) {
    if (*(int *)(in_ECX + 0x14) == 0) {
      iVar4 = in_ECX + 4;
    }
    else {
      iVar4 = *(int *)(in_ECX + 0x14) + 0x30;
    }
    if (_DAT_00c1c8f4 <= *(float *)(iVar4 + 8) + 0.6) {
      if (((*(byte *)(in_ECX + 0x46c) & 1) == 0) || (iVar4 = FUN_00601070(), iVar4 == 0)) {
        if (*(int *)(in_ECX + 0x480) == 0) {
          ExceptionList = pvStack_c;
          return;
        }
        afStack_50[0] = 0.0;
        afStack_50[1] = 0.0;
        afStack_50[2] = 0.1;
        FUN_005e01c0(afStack_50,5,0);
        if (_DAT_00c1c8f4 <= afStack_50[2]) {
          ExceptionList = pvStack_c;
          return;
        }
        FUN_0060a8d0(1,0x3f800000);
        ExceptionList = pvStack_c;
        return;
      }
      goto LAB_005e2065;
    }
  }
  bVar2 = false;
  if ((*(int *)(in_ECX + 0x598) != 0) && (*(int *)(in_ECX + 0x598) != 1)) {
    *(uint *)(in_ECX + 0x46c) = *(uint *)(in_ECX + 0x46c) & 0xfffffffe;
    *(uint *)(in_ECX + 0x470) = *(uint *)(in_ECX + 0x470) | 0x80000;
    FUN_004b1370(0x3f400000);
    uStack_4 = 1;
    FUN_004ab420(&fStack_6c,0);
    uStack_4 = 0xffffffff;
    FUN_004b13c0();
    goto LAB_005e2425;
  }
  iVar4 = FUN_00601070();
  if (iVar4 == 0) {
    iVar4 = FUN_006819d0();
    if (iVar4 != 0) {
      piVar6 = (int *)FUN_006819d0();
      iVar4 = (**(code **)(*piVar6 + 0x10))();
      if (iVar4 == 0xfe) {
        bVar2 = true;
        goto LAB_005e23fd;
      }
    }
    FUN_004b1370(fStack_54 / (DAT_00b7cb5c * *(float *)(in_ECX + 0x8c) * 0.008));
    uStack_4 = 0;
    FUN_004ab420(&fStack_6c,0);
    uStack_4 = 0xffffffff;
    FUN_004b13c0();
  }
  else {
    iVar4 = FUN_006819d0();
    *(undefined4 *)(iVar4 + 0x54) = 0;
    bVar2 = true;
  }
LAB_005e23fd:
  *(uint *)(in_ECX + 0x46c) = *(uint *)(in_ECX + 0x46c) & 0xfffffffe;
  *(uint *)(in_ECX + 0x470) = *(uint *)(in_ECX + 0x470) | 0x80000;
  if (bVar2) {
    ExceptionList = pvStack_c;
    return;
  }
LAB_005e2425:
  fVar7 = (float10)FUN_00822130();
  *(float *)(in_ECX + 0x44) = (float)(fVar7 * (float10)*(float *)(in_ECX + 0x44));
  *(float *)(in_ECX + 0x48) = (float)(fVar7 * (float10)*(float *)(in_ECX + 0x48));
  if (0.0 <= *(float *)(in_ECX + 0x4c)) {
    ExceptionList = pvStack_c;
    return;
  }
  *(float *)(in_ECX + 0x4c) = (float)(fVar7 * (float10)*(float *)(in_ECX + 0x4c));
  ExceptionList = pvStack_c;
  return;
}

