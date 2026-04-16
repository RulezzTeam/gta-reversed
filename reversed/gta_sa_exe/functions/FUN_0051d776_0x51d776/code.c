/*
 * Decompiled function
 * Entry address: 0x51d776
 * Signature: undefined FUN_0051d776(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0053fb70 @ 0x53fb70 | (global)
 * CALLEE: FUN_0056e0d0 @ 0x56e0d0 | (global)
 * CALLEE: FUN_0056a490 @ 0x56a490 | (global)
 * CALLEE: FUN_0056e010 @ 0x56e010 | (global)
 * CALLEE: FUN_0040fe60 @ 0x40fe60 | (global)
 * CALLEE: FUN_004082c0 @ 0x4082c0 | (global)
 * CALLEE: FUN_0056e090 @ 0x56e090 | (global)
 * CALLEE: FUN_007ee1d0 @ 0x7ee1d0 | (global)
 * CALLEE: FUN_00534540 @ 0x534540 | (global)
 * CALLEE: thunk_FUN_00409b4b @ 0x51a740 | (global)
 * CALLEE: thunk_FUN_00401279 @ 0x51b120 | (global)
 * CALLEE: FUN_0051b850 @ 0x51b850 | (global)
 * CALLEE: thunk_FUN_00401dc0 @ 0x51c250 | (global)
 * CALLEE: FUN_0051c760 @ 0x51c760 | (global)
 * CALLEE: thunk_FUN_0040801d @ 0x51cc30 | (global)
 * CALLEE: FUN_0051d100 @ 0x51d100 | (global)
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: float10 | float10
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0051d776(void)

{
  float fVar1;
  float fVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  undefined4 uVar7;
  int in_ECX;
  float10 fVar8;
  float fStack0000000c;
  int in_stack_0000015c;
  int in_stack_00000160;
  
  iVar5 = in_stack_0000015c;
  if (in_stack_0000015c < 0) {
    return 1;
  }
  fStack0000000c = (float)(int)DAT_00b7cb84;
  if ((int)DAT_00b7cb84 < 0) {
    fStack0000000c = fStack0000000c + 4.2949673e+09;
  }
  fStack0000000c = fStack0000000c - (float)in_stack_00000160;
  if (_DAT_008ccdf8 < fStack0000000c) {
    return 1;
  }
  iVar4 = FUN_0053fb70(0);
  fVar1 = ABS((float)(int)*(short *)(iVar4 + 4));
  if (fVar1 < 32.0 == (fVar1 == 32.0)) {
    if ((96.0 < fVar1) && (DAT_008ccdf4 != '\0')) {
      DAT_008cc471 = 1;
      if ((float)(int)*(short *)(iVar4 + 4) <= 0.0) {
        DAT_008cc471 = 0xff;
      }
      DAT_008ccdf4 = 0;
      return 1;
    }
  }
  else {
    DAT_008ccdf4 = '\x01';
  }
  switch(iVar5) {
  case 0:
    iVar5 = FUN_0056e0d0(0xffffffff,0);
    if (iVar5 != 0) {
      if ((*(int *)(iVar5 + 0x590) == 5) && (*(short *)(*(int *)(in_ECX + 0x958) + 0x22) != 0x1cc))
      {
        return 1;
      }
      if (*(short *)(iVar5 + 0x22) == 0x1b0) {
        return 1;
      }
      iVar5 = *(int *)(*(int *)(in_ECX + 0x958) + 0x14);
      if (iVar5 == 0) {
        iVar5 = *(int *)(in_ECX + 0x958) + 4;
      }
      else {
        iVar5 = iVar5 + 0x30;
      }
      cVar3 = FUN_0056a490(iVar5,(uint)*(byte *)(in_ECX + 0x59) * 0x238 + 0x310 + in_ECX,1,0,0,0,0,0
                           ,0);
      if (cVar3 == '\0') {
        return 1;
      }
    }
    if (in_stack_00000160 + 5000U < DAT_00b7cb84) {
      return 1;
    }
    goto LAB_0051db95;
  case 1:
    if (_DAT_008ccdf0 < fStack0000000c) {
      return 1;
    }
    iVar5 = FUN_0056e0d0(0xffffffff,0);
    if (((iVar5 != 0) && (iVar5 = FUN_0056e0d0(0xffffffff,0), *(int *)(iVar5 + 0x590) == 5)) &&
       (*(short *)(*(int *)(in_ECX + 0x958) + 0x22) != 0x1cc)) {
      return 1;
    }
    uVar7 = FUN_0056e010(&stack0x000000f8,0xffffffff,in_ECX + 0x86c,1,0,0,0,0,0,0);
    cVar3 = FUN_0056a490(uVar7);
    if (cVar3 == '\0') {
      return 1;
    }
    uVar7 = FUN_0056e010(&stack0x00000128,0xffffffff,in_ECX + 0x86c);
    pfVar6 = (float *)FUN_0040fe60(&stack0x00000038,uVar7);
    fVar1 = *pfVar6;
    fVar2 = pfVar6[1];
    fVar8 = (float10)FUN_004082c0();
    if (((float10)40.0 < fVar8) &&
       (pfVar6 = (float *)FUN_0056e090(0xffffffff),
       0.0 < fVar1 * *pfVar6 + pfVar6[2] * 0.0 + fVar2 * pfVar6[1])) {
      return 1;
    }
    fVar8 = (float10)FUN_004082c0();
    if ((float10)4.5 <= fVar8) {
      return 0;
    }
    return 1;
  case 2:
    if (_DAT_008ccdf0 < fStack0000000c) {
      return 1;
    }
    iVar5 = FUN_0056e0d0(0xffffffff,0);
    if (((iVar5 != 0) && (iVar5 = FUN_0056e0d0(0xffffffff,0), *(int *)(iVar5 + 0x590) == 5)) &&
       (*(short *)(*(int *)(in_ECX + 0x958) + 0x22) != 0x1cc)) {
      return 1;
    }
    uVar7 = FUN_0056e010(&stack0x000000c8,0xffffffff,in_ECX + 0x86c,1,0,0,0,0,0,0);
    cVar3 = FUN_0056a490(uVar7);
    if (cVar3 == '\0') {
      return 1;
    }
    uVar7 = FUN_0056e010(&stack0x00000050,0xffffffff,in_ECX + 0x86c);
    pfVar6 = (float *)FUN_0040fe60(&stack0x00000110,uVar7);
    fVar1 = *pfVar6;
    fVar2 = pfVar6[1];
    fVar8 = (float10)FUN_004082c0();
    if (fVar8 < (float10)_FUN_00858ca0) {
      fVar8 = (float10)FUN_004082c0();
      fVar8 = fVar8 * (float10)0.5;
      if (fVar8 < (float10)0.05) {
        fVar8 = (float10)0.05;
      }
      *(float *)(in_ECX + 0x138) = (float)fVar8;
      *(undefined1 *)(in_ECX + 0x31) = 1;
    }
    fVar8 = (float10)FUN_004082c0();
    if (((float10)29.0 < fVar8) &&
       (pfVar6 = (float *)FUN_0056e090(0xffffffff),
       0.0 < fVar1 * *pfVar6 + pfVar6[2] * 0.0 + fVar2 * pfVar6[1])) {
      return 1;
    }
    fVar8 = (float10)FUN_004082c0();
    if (fVar8 < (float10)_FUN_00858ca0) {
      return 1;
    }
    goto LAB_0051db95;
  case 3:
    if (_DAT_008ccdf0 < fStack0000000c) {
      return 1;
    }
    uVar7 = FUN_0056e010(&stack0x00000068,0xffffffff,in_ECX + 0x86c,1,0,0,0,0,0,0);
    cVar3 = FUN_0056a490(uVar7);
    if (cVar3 == '\0') {
      return 1;
    }
    uVar7 = FUN_0056e010(&stack0x000000e0,0xffffffff,in_ECX + 0x86c);
    pfVar6 = (float *)FUN_0040fe60(&stack0x00000080,uVar7);
    fVar1 = *pfVar6;
    fVar2 = pfVar6[1];
    fVar8 = (float10)FUN_004082c0();
    if (((float10)48.0 < fVar8) &&
       (pfVar6 = (float *)FUN_0056e090(0xffffffff),
       0.0 < pfVar6[2] * 0.0 + fVar1 * *pfVar6 + fVar2 * pfVar6[1])) {
      return 1;
    }
LAB_0051db95:
    FUN_007ee1d0(DAT_00c1703c,0x3e19999a);
    break;
  case 4:
    if (in_stack_00000160 + 3000U < DAT_00b7cb84) {
      return 1;
    }
    break;
  case 5:
    if (_DAT_008ccdf0 < fStack0000000c) {
      return 1;
    }
    iVar5 = FUN_0056e0d0(0xffffffff,0);
    if (((iVar5 != 0) && (iVar5 = FUN_0056e0d0(0xffffffff,0), *(int *)(iVar5 + 0x590) == 5)) &&
       (*(short *)(*(int *)(in_ECX + 0x958) + 0x22) != 0x1cc)) {
      return 1;
    }
    uVar7 = FUN_0056e010(&stack0x00000140,0xffffffff,in_ECX + 0x86c,1,0,0,0,0,0,0);
    cVar3 = FUN_0056a490(uVar7);
    if (cVar3 == '\0') {
      return 1;
    }
    uVar7 = FUN_0056e010(&stack0x00000098,0xffffffff,in_ECX + 0x86c);
    pfVar6 = (float *)FUN_0040fe60(&stack0x00000014,uVar7);
    fVar1 = *pfVar6;
    fVar2 = pfVar6[1];
    fVar8 = (float10)FUN_004082c0();
    if (fVar8 <= (float10)38.0) {
      return 0;
    }
    pfVar6 = (float *)FUN_0056e090(0xffffffff);
    if (fVar1 * *pfVar6 + pfVar6[2] * 0.0 + fVar2 * pfVar6[1] <= 0.0) {
      return 0;
    }
    return 1;
  case 6:
    if (in_stack_00000160 + 3000U < DAT_00b7cb84) {
      return 1;
    }
    break;
  case 7:
    if (in_stack_00000160 + 2000U < DAT_00b7cb84) {
      FUN_0056e0d0(0xffffffff,0);
      cVar3 = FUN_00534540();
      if (cVar3 == '\0') {
        return 1;
      }
    }
    break;
  case 8:
    if (_DAT_008ccdf0 < fStack0000000c) {
      return 1;
    }
    iVar5 = FUN_0056e0d0(0xffffffff,0);
    if (((iVar5 != 0) && (iVar5 = FUN_0056e0d0(0xffffffff,0), *(int *)(iVar5 + 0x590) == 5)) &&
       (*(short *)(*(int *)(in_ECX + 0x958) + 0x22) != 0x1cc)) {
      return 1;
    }
    iVar5 = *(int *)(*(int *)(in_ECX + 0x958) + 0x14);
    if (iVar5 == 0) {
      iVar5 = *(int *)(in_ECX + 0x958) + 4;
    }
    else {
      iVar5 = iVar5 + 0x30;
    }
    cVar3 = FUN_0056a490(iVar5,(uint)*(byte *)(in_ECX + 0x59) * 0x238 + 0x310 + in_ECX,1,0,0,0,0,0,0
                        );
    if (cVar3 == '\0') {
      return 1;
    }
    if (in_stack_00000160 + 1000U < DAT_00b7cb84) {
      return 1;
    }
    *(undefined4 *)(in_ECX + 0x138) = 0x3f19999a;
    *(undefined1 *)(in_ECX + 0x31) = 1;
    return 0;
  case 0xf:
    if (_DAT_008ccdf0 < fStack0000000c) {
      return 1;
    }
    iVar5 = FUN_0056e0d0(0xffffffff,0);
    if (iVar5 == 0) {
      return 0;
    }
    uVar7 = FUN_0056e010(&stack0x000000b0,0xffffffff,in_ECX + 0x86c,1,0,0,0,0,0,0);
    cVar3 = FUN_0056a490(uVar7);
    if (cVar3 == '\0') {
      return 1;
    }
    uVar7 = FUN_0056e010(&stack0x00000020,0xffffffff,in_ECX + 0x86c);
    pfVar6 = (float *)FUN_0040fe60(&stack0x0000002c,uVar7);
    fVar1 = *pfVar6;
    fVar2 = pfVar6[1];
    fVar8 = (float10)FUN_004082c0();
    if (((float10)44.0 < fVar8) &&
       (pfVar6 = (float *)FUN_0056e090(0xffffffff),
       0.0 < pfVar6[2] * 0.0 + fVar1 * *pfVar6 + fVar2 * pfVar6[1])) {
      return 1;
    }
    goto LAB_0051e0b7;
  case 0x10:
    if (_DAT_008ccdf0 < fStack0000000c) {
      return 1;
    }
    iVar5 = FUN_0056e0d0(0xffffffff,0);
    if (iVar5 == 0) {
      return 0;
    }
    uVar7 = FUN_0056e010(&stack0x00000044,0xffffffff,in_ECX + 0x86c,1,0,0,0,0,0,0);
    cVar3 = FUN_0056a490(uVar7);
    if (cVar3 == '\0') {
      return 1;
    }
    uVar7 = FUN_0056e010(&stack0x0000005c,0xffffffff,in_ECX + 0x86c);
    FUN_0040fe60(&stack0x00000074,uVar7);
    fVar8 = (float10)FUN_004082c0();
    if ((float10)50.0 < fVar8) {
      return 1;
    }
LAB_0051e0b7:
    fVar8 = (float10)FUN_004082c0();
    if (fVar8 < (float10)3.0) {
      return 1;
    }
    break;
  case 0x11:
    if (_DAT_008ccdf0 < fStack0000000c) {
      return 1;
    }
    iVar5 = FUN_0056e0d0(0xffffffff,0);
    if (iVar5 == 0) {
      return 0;
    }
    uVar7 = FUN_0056e010(&stack0x0000008c,0xffffffff,in_ECX + 0x86c,1,0,0,0,0,0,0);
    cVar3 = FUN_0056a490(uVar7);
    if (cVar3 == '\0') {
      return 1;
    }
    uVar7 = FUN_0056e010(&stack0x000000a4,0xffffffff,in_ECX + 0x86c);
    pfVar6 = (float *)FUN_0040fe60(&stack0x000000bc,uVar7);
    fVar1 = *pfVar6;
    fVar2 = pfVar6[1];
    fVar8 = (float10)FUN_004082c0();
    if (((float10)50.0 < fVar8) &&
       (pfVar6 = (float *)FUN_0056e090(0xffffffff),
       0.0 < pfVar6[2] * 0.0 + fVar1 * *pfVar6 + fVar2 * pfVar6[1])) {
      return 1;
    }
    goto LAB_0051e348;
  case 0x12:
    if (fStack0000000c <= _DAT_008ccdf0) {
      uVar7 = FUN_0056e010(&stack0x000000d4,0xffffffff,in_ECX + 0x86c,1,0,0,0,0,0,0);
      cVar3 = FUN_0056a490(uVar7);
      if (cVar3 != '\0') {
        uVar7 = FUN_0056e010(&stack0x000000ec,0xffffffff,in_ECX + 0x86c);
        FUN_0040fe60(&stack0x00000104,uVar7);
        fVar8 = (float10)FUN_004082c0();
        if (fVar8 <= (float10)57.0) {
          fVar8 = (float10)FUN_004082c0();
          if ((float10)1.0 <= fVar8) {
            return 0;
          }
          return 1;
        }
      }
    }
    return 1;
  case 0x13:
    if (_DAT_008ccdf0 < fStack0000000c) {
      return 1;
    }
    uVar7 = FUN_0056e010(&stack0x0000011c,0xffffffff,in_ECX + 0x86c,1,0,0,0,0,0,0);
    cVar3 = FUN_0056a490(uVar7);
    if (cVar3 == '\0') {
      return 1;
    }
    uVar7 = FUN_0056e010(&stack0x00000134,0xffffffff,in_ECX + 0x86c);
    FUN_0040fe60(&stack0x0000014c,uVar7);
    fVar8 = (float10)FUN_004082c0();
    if ((float10)36.0 < fVar8) {
      return 1;
    }
LAB_0051e348:
    fVar8 = (float10)FUN_004082c0();
    if (fVar8 < (float10)_FUN_00858ca0) {
      return 1;
    }
    break;
  case 0x14:
    cVar3 = thunk_FUN_00409b4b(1);
    if (cVar3 == '\0') {
      return 1;
    }
    break;
  case 0x15:
    cVar3 = thunk_FUN_00401279(1);
    if (cVar3 == '\0') {
      return 1;
    }
    break;
  case 0x16:
    cVar3 = FUN_0051b850(1);
    if (cVar3 == '\0') {
      return 1;
    }
    break;
  case 0x17:
    cVar3 = thunk_FUN_00401dc0(1);
    if (cVar3 == '\0') {
      return 1;
    }
    break;
  case 0x18:
  case 0x19:
    DAT_00b6f059 = 0;
    return 1;
  case 0x1a:
    cVar3 = FUN_0051c760(1);
    if (cVar3 == '\0') {
      return 1;
    }
    break;
  case 0x1b:
    cVar3 = thunk_FUN_0040801d(1);
    if (cVar3 == '\0') {
      return 1;
    }
    break;
  case 0x1c:
    cVar3 = FUN_0051d100(1);
    if (cVar3 == '\0') {
      return 1;
    }
    break;
  case 0x1d:
    if (in_stack_00000160 + 5000U < DAT_00b7cb84) {
      return 1;
    }
  }
  return 0;
}

