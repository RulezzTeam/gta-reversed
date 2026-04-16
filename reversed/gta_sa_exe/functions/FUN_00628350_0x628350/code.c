/*
 * Decompiled function
 * Entry address: 0x628350
 * Signature: undefined FUN_00628350(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * CALLEE: FUN_00514970 @ 0x514970 | (global)
 * CALLEE: FUN_005e4280 @ 0x5e4280 | (global)
 * CALLEE: FUN_0054f560 @ 0x54f560 | (global)
 * CALLEE: FUN_0054f1b0 @ 0x54f1b0 | (global)
 * CALLEE: FUN_0059c890 @ 0x59c890 | (global)
 * CALLEE: FUN_0053cbe0 @ 0x53cbe0 | (global)
 * CALLEE: ? @ (const, 0x66, 4) | (global)
 * CALLEE: ? @ (const, 0x69, 4) | (global)
 * CALLEE: ? @ (const, 0x63, 4) | (global)
 * CALLEE: FUN_00821e70 @ 0x821e70 | (global)
 * CALLEE: FUN_005fdc00 @ 0x5fdc00 | (global)
 * TYPE: float10 | float10
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: short | short
 * TYPE: int | int
 * TYPE: char | char
 */

void FUN_00628350(float param_1)

{
  float fVar1;
  short sVar2;
  int iVar3;
  char cVar4;
  int iVar5;
  undefined4 *puVar6;
  int in_ECX;
  float *pfVar7;
  float10 fVar8;
  float10 fVar9;
  float10 fVar10;
  float10 fVar11;
  float fStack_34;
  undefined4 uStack_30;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  float fStack_4;
  
  iVar3 = (int)param_1;
  *(uint *)((int)param_1 + 0x528) = *(uint *)((int)param_1 + 0x528) & 0xfffffffb;
  fStack_24 = 0.0;
  fStack_20 = 0.0;
  fStack_1c = 0.0;
  cVar4 = FUN_005df8f0();
  if (cVar4 == '\0') {
    iVar5 = *(int *)(in_ECX + 0x34);
    if (iVar5 == 0) {
      if (((*(float *)(in_ECX + 0x38) != 0.0) || (*(float *)(in_ECX + 0x3c) != 0.0)) ||
         (*(float *)(in_ECX + 0x40) != 0.0)) {
        fStack_24 = *(float *)(in_ECX + 0x38);
        fStack_20 = *(float *)(in_ECX + 0x3c);
        fStack_1c = *(float *)(in_ECX + 0x40);
      }
    }
    else {
      if (((*(float *)(in_ECX + 0x38) == 0.0) && (*(float *)(in_ECX + 0x3c) == 0.0)) &&
         (*(float *)(in_ECX + 0x40) == 0.0)) {
        if ((*(byte *)(iVar5 + 0x36) & 7) == 3) {
          FUN_005e4280(&fStack_24,3,0);
          goto LAB_00628565;
        }
        if (*(int *)(iVar5 + 0x14) == 0) {
          pfVar7 = (float *)(iVar5 + 4);
        }
        else {
          pfVar7 = (float *)(*(int *)(iVar5 + 0x14) + 0x30);
        }
      }
      else {
        if (*(int *)(iVar5 + 0x14) == 0) {
          FUN_0054f560();
          FUN_0054f1b0(*(undefined4 *)(iVar5 + 0x14));
        }
        pfVar7 = (float *)FUN_0059c890(&uStack_c,*(undefined4 *)(iVar5 + 0x14),in_ECX + 0x38);
      }
      fStack_24 = *pfVar7;
      fStack_20 = pfVar7[1];
      fStack_1c = pfVar7[2];
    }
  }
  else {
    iVar5 = (uint)DAT_00b6f081 * 0x238;
    param_1 = 20.0;
    if ((&DAT_00b6f1a8)[(uint)DAT_00b6f081 * 0x11c] == 0x31) {
      if (*(int *)(iVar3 + 0x14) == 0) {
        pfVar7 = (float *)(iVar3 + 4);
      }
      else {
        pfVar7 = (float *)(*(int *)(iVar3 + 0x14) + 0x30);
      }
      param_1 = SQRT((*pfVar7 - *(float *)(&DAT_00b6f338 + iVar5)) *
                     (*pfVar7 - *(float *)(&DAT_00b6f338 + iVar5)) +
                     (pfVar7[1] - *(float *)(&DAT_00b6f33c + iVar5)) *
                     (pfVar7[1] - *(float *)(&DAT_00b6f33c + iVar5)) +
                     (pfVar7[2] - *(float *)(&DAT_00b6f340 + iVar5)) *
                     (pfVar7[2] - *(float *)(&DAT_00b6f340 + iVar5))) + 20.0;
    }
    else if ((&DAT_00b6f1a8)[(uint)DAT_00b6f081 * 0x11c] != 0x37) {
      return;
    }
    if (*(int *)(iVar3 + 0x14) == 0) {
      puVar6 = (undefined4 *)(iVar3 + 4);
    }
    else {
      puVar6 = (undefined4 *)(*(int *)(iVar3 + 0x14) + 0x30);
    }
    uStack_c = *puVar6;
    uStack_8 = puVar6[1];
    fStack_4 = (float)puVar6[2] + 0.7;
    FUN_00514970(param_1,uStack_c,uStack_8,fStack_4,&uStack_c,&fStack_24);
  }
LAB_00628565:
  fStack_18 = 0.0;
  fStack_14 = 0.0;
  uStack_10 = 0;
  FUN_005e4280(&fStack_18,0x16,0);
  iVar5 = *(int *)(iVar3 + 0x14);
  pfVar7 = (float *)(iVar5 + 0x30);
  if (iVar5 == 0) {
    pfVar7 = (float *)(iVar3 + 4);
  }
  fStack_18 = *pfVar7;
  if (iVar5 == 0) {
    iVar5 = iVar3 + 4;
  }
  else {
    iVar5 = iVar5 + 0x30;
  }
  fStack_14 = *(float *)(iVar5 + 4);
  fVar8 = (float10)FUN_0053cbe0(fStack_24,fStack_20,fStack_18,fStack_14);
  param_1 = (float)fVar8;
  fStack_34 = 0.0;
  if ((*(int *)(iVar3 + 0x58c) != 0) && (*(int *)(*(int *)(iVar3 + 0x58c) + 0x590) == 9)) {
    fVar8 = (float10)FUN_0053cbe0(fStack_1c,
                                  SQRT((fStack_18 - fStack_24) * (fStack_18 - fStack_24) +
                                       (fStack_14 - fStack_20) * (fStack_14 - fStack_20)),uStack_10,
                                  0);
    iVar3 = *(int *)(iVar3 + 0x58c);
    iVar5 = *(int *)(iVar3 + 0x14);
    if (iVar5 == 0) {
      fVar10 = (float10)*(float *)(iVar3 + 0x10);
    }
    else {
      fVar10 = (float10)fpatan(-(float10)*(float *)(iVar5 + 0x10),(float10)*(float *)(iVar5 + 0x14))
      ;
    }
    iVar5 = *(int *)(iVar3 + 0x14);
    fVar10 = (float10)fsin((float10)param_1 - fVar10);
    fVar1 = *(float *)(iVar3 + 0x648);
    if (iVar5 == 0) {
      fVar11 = (float10)*(float *)(iVar3 + 0x10);
    }
    else {
      fVar11 = (float10)fpatan(-(float10)*(float *)(iVar5 + 0x10),(float10)*(float *)(iVar5 + 0x14))
      ;
    }
    fVar11 = (float10)fcos((float10)param_1 - fVar11);
    fVar9 = (float10)FUN_00821e70();
    fStack_34 = (float)(fVar9 * (float10)(float)fVar11 +
                       (float10)(float)(fVar10 * (float10)fVar1 + fVar8));
  }
  sVar2 = *(short *)(*(int *)(in_ECX + 0x2c) + 0x2c);
  uStack_30 = 0;
  if ((sVar2 == 0xe7) || (sVar2 == 0xec)) {
    uStack_30 = 1;
    param_1 = param_1 - 1.5707964;
  }
  else {
    if ((sVar2 == 0xeb) || (sVar2 == 0xe8)) {
      uStack_30 = 1;
      param_1 = param_1 + 1.5707964;
      goto LAB_00628755;
    }
    if ((sVar2 != 0xea) && (sVar2 != 0xee)) goto LAB_00628755;
    param_1 = param_1 - 3.1415927;
  }
  fStack_34 = fStack_34 * -1.0;
LAB_00628755:
  FUN_005fdc00(param_1,fStack_34,uStack_30,0xbf800000);
  return;
}

