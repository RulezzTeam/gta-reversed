/*
 * Decompiled function
 * Entry address: 0x6f4047
 * Signature: undefined FUN_006f4047(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00542ce0 @ 0x542ce0 | (global)
 * CALLEE: FUN_0059c730 @ 0x59c730 | (global)
 * CALLEE: FUN_0059bcf0 @ 0x59bcf0 | (global)
 * CALLEE: FUN_0059c810 @ 0x59c810 | (global)
 * CALLEE: ? @ (const, 0x69, 4) | (global)
 * CALLEE: ? @ (const, 0x63, 4) | (global)
 * CALLEE: FUN_00822130 @ 0x822130 | (global)
 * CALLEE: FUN_0059acd0 @ 0x59acd0 | (global)
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: ushort | ushort
 * TYPE: float10 | float10
 * TYPE: void * | void
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_006f4047(undefined4 param_1,undefined4 param_2,int param_3,float *param_4,undefined4 param_5,
            undefined4 *param_6)

{
  float fVar1;
  ushort uVar2;
  float fVar3;
  float *pfVar4;
  int iVar5;
  float *in_ECX;
  ushort uVar6;
  float10 fVar7;
  float fStack_98;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  undefined1 auStack_64 [12];
  undefined1 auStack_58 [12];
  undefined1 auStack_4c [72];
  void *pvStack_4;
  
  pvStack_4 = ExceptionList;
  ExceptionList = &pvStack_4;
  FUN_00542ce0(&fStack_70,*param_6,param_6[1],param_6[2]);
  pfVar4 = (float *)FUN_0059c730(&fStack_8c,param_5,param_6);
  fStack_8c = *pfVar4 + *param_4;
  fStack_78 = fStack_6c - (pfVar4[1] + param_4[1]);
  fStack_7c = fStack_70 - fStack_8c;
  if (((uint)in_ECX[2] & 0x20) == 0) {
    fVar1 = 0.008;
  }
  else {
    fVar1 = 0.0016000001;
  }
  fStack_74 = DAT_00b7cb5c * fVar1 + (fStack_68 - (pfVar4[2] + param_4[2]));
  FUN_0059bcf0(*(undefined4 *)(param_3 + 0x14));
  pfVar4 = (float *)FUN_0059c810(&fStack_8c,&fStack_7c,auStack_4c);
  fStack_7c = *pfVar4;
  fStack_78 = pfVar4[1];
  fStack_74 = pfVar4[2];
  fStack_98 = 0.0;
  fStack_94 = 0.0;
  fStack_90 = 0.0;
  switch(*(byte *)(in_ECX + 2) & 0xf) {
  case 0:
    fStack_98 = 1.0;
    break;
  case 1:
    fStack_94 = 1.0;
    break;
  case 2:
    fStack_90 = 1.0;
    break;
  case 3:
    fStack_98 = -1.0;
    break;
  case 4:
    fStack_94 = -1.0;
    break;
  case 5:
    fStack_90 = -1.0;
  }
  fVar7 = (float10)fsin((float10)in_ECX[3]);
  fVar1 = (float)fVar7;
  fVar7 = (float10)fcos((float10)in_ECX[3]);
  fStack_80 = (float)fVar7;
  if (*(char *)((int)in_ECX + 10) == '\0') {
    fStack_8c = fStack_98;
    fStack_84 = fVar1 * fStack_94 + fStack_80 * fStack_90;
    fStack_94 = fStack_80 * fStack_94 - fVar1 * fStack_90;
    fStack_90 = fStack_84;
    fStack_88 = fStack_94;
    pfVar4 = (float *)FUN_0059c730(auStack_64,&fStack_7c,&fStack_98);
    fVar1 = *pfVar4;
  }
  else if (*(char *)((int)in_ECX + 10) == '\x02') {
    fStack_84 = fStack_90;
    fStack_88 = fVar1 * fStack_98 + fStack_80 * fStack_94;
    fStack_98 = fStack_80 * fStack_98 - fVar1 * fStack_94;
    fStack_94 = fStack_88;
    fStack_8c = fStack_98;
    iVar5 = FUN_0059c730(auStack_58,&fStack_7c,&fStack_98);
    fVar1 = *(float *)(iVar5 + 8);
  }
  uVar2 = *(ushort *)(in_ECX + 2);
  uVar6 = uVar2 & 0x40;
  if (uVar6 == 0) {
    if ((0.001 < ABS(fVar1)) || (0.001 < ABS(in_ECX[5]))) {
      in_ECX[5] = fVar1 + in_ECX[5];
    }
  }
  else {
    if ((DAT_00b6f065 == '\0') &&
       ((*(int *)(param_3 + 0x590) != 0 || (*(char *)(param_3 + 0x960) != '\0')))) {
      fVar3 = 0.025;
    }
    else {
      fVar3 = 0.0;
    }
    in_ECX[5] = fVar3 * fVar1 + in_ECX[5];
  }
  if (uVar6 == 0) {
    if (*(int *)(param_3 + 0x590) == 5) {
      fVar1 = 0.98;
    }
    else {
      if (*(short *)(param_3 + 0x22) == 0x220) {
        fVar1 = in_ECX[5];
        in_ECX[5] = fVar1 * 0.92;
        in_ECX[5] = fVar1 * 0.92 - DAT_00b7cb5c * in_ECX[3] * 0.01;
        goto LAB_006f43de;
      }
      if ((uVar2 & 0x20) == 0) {
        fVar1 = 0.97;
      }
      else {
        fVar1 = 0.97;
      }
    }
    in_ECX[5] = fVar1 * in_ECX[5];
  }
  else {
    fVar7 = (float10)FUN_00822130();
    fVar1 = in_ECX[5];
    in_ECX[5] = (float)(fVar7 * (float10)fVar1);
    in_ECX[5] = (float)(fVar7 * (float10)fVar1 -
                       (float10)DAT_00b7cb5c * (float10)in_ECX[3] * (float10)0.06);
  }
LAB_006f43de:
  if (uVar6 == 0) {
    fVar1 = _DAT_008d3950;
    if ((uVar2 & 0x100) != 0) {
      fVar1 = 0.05;
    }
  }
  else {
    fVar1 = 0.02;
  }
  if (in_ECX[5] <= fVar1) {
    if (in_ECX[5] < -fVar1) {
      in_ECX[5] = -fVar1;
    }
  }
  else {
    in_ECX[5] = fVar1;
  }
  fVar1 = in_ECX[5] + in_ECX[3];
  uVar6 = uVar2 & 0x80;
  in_ECX[3] = fVar1;
  if (uVar6 == 0) {
    *(undefined1 *)((int)in_ECX + 0xb) = 0;
  }
  if (*in_ECX < in_ECX[1]) {
    if (fVar1 < *in_ECX) goto LAB_006f4464;
    if (fVar1 <= in_ECX[1]) goto LAB_006f44f3;
  }
  else {
    if (*in_ECX < fVar1) {
LAB_006f4464:
      in_ECX[3] = *in_ECX;
      in_ECX[5] = in_ECX[5] * -0.8;
      if (uVar6 == 0) {
        *(undefined1 *)((int)in_ECX + 0xb) = 1;
      }
      goto LAB_006f44f3;
    }
    if (in_ECX[1] <= fVar1) goto LAB_006f44f3;
  }
  in_ECX[3] = in_ECX[1];
  if ((((uVar2 & 0x10) != 0) && (uVar6 == 0)) && (0.1 < ABS(in_ECX[5]))) {
    in_ECX[5] = 0.0;
    *(undefined1 *)((int)in_ECX + 0xb) = 4;
    FUN_0059acd0();
    ExceptionList = pvStack_4;
    return 1;
  }
  if ((uVar2 & 0x20) == 0) {
    fVar1 = -0.4;
  }
  else {
    fVar1 = -0.9;
  }
  in_ECX[5] = in_ECX[5] * fVar1;
  if (uVar6 == 0) {
    *(undefined1 *)((int)in_ECX + 0xb) = 2;
  }
LAB_006f44f3:
  FUN_0059acd0();
  ExceptionList = pvStack_4;
  return 0;
}

