/*
 * Decompiled function
 * Entry address: 0x6d7c97
 * Signature: undefined FUN_006d7c97(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006d1280 @ 0x6d1280 | (global)
 * CALLEE: FUN_005591e0 @ 0x5591e0 | (global)
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_0056e0d0 @ 0x56e0d0 | (global)
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_0055c180 @ 0x55c180 | (global)
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * CALLEE: FUN_006d1080 @ 0x6d1080 | (global)
 * CALLEE: FUN_006d7bc0 @ 0x6d7bc0 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00509760 @ 0x509760 | (global)
 * CALLEE: FUN_0059c890 @ 0x59c890 | (global)
 * CALLEE: FUN_004082c0 @ 0x4082c0 | (global)
 * CALLEE: FUN_00404330 @ 0x404330 | (global)
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * CALLEE: FUN_0061c2e0 @ 0x61c2e0 | (global)
 * CALLEE: FUN_004ab420 @ 0x4ab420 | (global)
 * CALLEE: FUN_004b1990 @ 0x4b1990 | (global)
 * CALLEE: FUN_006c22a0 @ 0x6c22a0 | (global)
 * CALLEE: FUN_00532010 @ 0x532010 | (global)
 * CALLEE: FUN_00609f30 @ 0x609f30 | (global)
 * TYPE: float * | float
 * TYPE: uint | uint
 * TYPE: int * | int
 * TYPE: float10 | float10
 * TYPE: undefined4 | undefined4
 * TYPE: byte | byte
 * TYPE: char | char
 * TYPE: undefined * *[8] | undefined * *[8
 * TYPE: void * | void
 */

void FUN_006d7c97(undefined4 param_1,undefined4 param_2,int param_3,int param_4,float param_5,
                 float param_6,float param_7,float param_8)

{
  float fVar1;
  byte bVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  float *pfVar6;
  int *in_ECX;
  uint uVar7;
  int *piVar8;
  float10 fVar9;
  undefined4 uVar10;
  char cStack_69;
  float fStack_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  undefined1 auStack_50 [12];
  undefined **appuStack_44 [8];
  undefined **appuStack_24 [8];
  void *pvStack_4;
  
  pvStack_4 = ExceptionList;
  cStack_69 = '\0';
  ExceptionList = &pvStack_4;
  cVar3 = FUN_006d1280(param_3,param_4,&cStack_69);
  if (cVar3 == '\0') {
    ExceptionList = pvStack_4;
    return;
  }
  if (((*(byte *)((int)in_ECX + 0x36) & 0xf8) == 0) &&
     (fVar9 = (float10)FUN_005591e0(), (float10)100.0 <= fVar9)) {
    param_5 = param_5 * 0.5;
  }
  if ((10.0 < param_5) &&
     (((iVar4 = FUN_0056e210(0xffffffff), param_3 == iVar4 ||
       (iVar4 = FUN_0056e0d0(0xffffffff,0), param_3 == iVar4)) &&
      ((*(byte *)((int)in_ECX + 0x36) & 0xf8) != 0x28)))) {
    iVar4 = (uint)DAT_00b7cd74 * 400;
    *(int *)(&DAT_00b7ced8 + iVar4) = *(int *)(&DAT_00b7ced8 + iVar4) + 2;
    *(float *)(&DAT_00b7cee0 + iVar4) = *(float *)(&DAT_00b7cee0 + iVar4) + 1.0;
    iVar4 = _rand();
    FUN_0055c180(0x7d,(float)(iVar4 % 0x14 + 5));
  }
  if (((param_3 == 0) || ((*(byte *)(param_3 + 0x36) & 7) != 3)) ||
     ((in_ECX[0x164] != 0 && (in_ECX[0x164] != 9)))) goto LAB_006d7e92;
  uVar7 = 0;
  switch(param_4) {
  case 0x16:
  case 0x17:
  case 0x19:
  case 0x1c:
  case 0x1d:
  case 0x20:
  case 0x34:
    uVar7 = 5;
    break;
  case 0x18:
    uVar7 = 0x40;
    break;
  case 0x1e:
  case 0x1f:
    uVar7 = 10;
  }
  cVar3 = FUN_005df8f0();
  if (cVar3 != '\0') {
    uVar7 = 0;
  }
  if ((*(int *)(param_3 + 0x58c) == 0) || (*(int *)(*(int *)(param_3 + 0x58c) + 0x594) != 9)) {
    if ((*(short *)((int)in_ECX + 0x22) == 0x20b) &&
       ((in_ECX[0x118] != 0 && (*(int *)(in_ECX[0x118] + 0x598) == 6)))) goto LAB_006d7e92;
LAB_006d7e2c:
    if (uVar7 == 0) goto LAB_006d7e92;
  }
  else {
    if (uVar7 < 2) goto LAB_006d7e2c;
    uVar7 = 1;
  }
  if ((-1 < *(char *)((int)in_ECX + 0x42b)) && (uVar5 = _rand(), (uVar5 & 0x7f) < uVar7)) {
    if (in_ECX[0x164] == 9) {
      uVar10 = 0;
    }
    else {
      iVar4 = FUN_006d1080();
      if (iVar4 != 1) goto LAB_006d7e92;
      uVar10 = 1;
    }
    iVar4 = *in_ECX;
    cVar3 = FUN_006d7bc0(param_6,param_7);
    (**(code **)(iVar4 + 0xb0))(cVar3 + '\r',uVar10);
  }
LAB_006d7e92:
  if (((((*(byte *)((int)in_ECX + 0x42e) & 0x40) != 0) && (cStack_69 != '\0')) && (param_3 != 0)) &&
     (((*(byte *)(param_3 + 0x36) & 7) == 3 && (cVar3 = FUN_005df8f0(), cVar3 != '\0')))) {
    iVar4 = *(int *)((&DAT_00a9b0c8)[*(short *)((int)in_ECX + 0x22)] + 0x5c);
    fStack_5c = *(float *)(iVar4 + 0x60);
    fStack_58 = *(float *)(iVar4 + 100);
    fStack_54 = *(float *)(iVar4 + 0x68);
    fStack_68 = 0.0;
    fStack_64 = 0.0;
    fStack_60 = 0.0;
    cVar3 = FUN_00509760(&fStack_5c,&fStack_68);
    if (cVar3 != '\0') {
      pfVar6 = (float *)FUN_0059c890(auStack_50,in_ECX[5],&fStack_5c);
      fStack_68 = *pfVar6;
      fStack_64 = pfVar6[1];
      fStack_60 = pfVar6[2];
      fStack_54 = param_8 - fStack_60;
      fStack_58 = param_7 - fStack_64;
      fStack_5c = param_6 - fStack_68;
      fVar9 = (float10)FUN_004082c0();
      if (fVar9 < (float10)0.25) {
        fVar9 = (float10)FUN_00404330(in_ECX[0x130],0x44898000);
        param_5 = (float)fVar9;
      }
    }
  }
  if ((((in_ECX[0x165] == 3) || (in_ECX[0x165] == 4)) &&
      ((-1 < (char)in_ECX[0x10b] && (((param_4 != 0x33 && (param_4 != 0x10)) && (param_4 != 0x13))))
      )) && (param_4 != 0x14)) {
    param_5 = param_5 * 0.4;
  }
  if (0.0 < (float)in_ECX[0x130]) {
    *(char *)(in_ECX + 0x142) = (char)param_4;
    if (param_3 != 0) {
      in_ECX[0x143] = param_3;
      FUN_00571b70(in_ECX + 0x143);
    }
    if ((float)in_ECX[0x130] <= param_5) {
      in_ECX[0x130] = 0;
      iVar4 = FUN_0056e210(0xffffffff);
      if (param_3 == iVar4) {
        if ((in_ECX[0x165] == 3) && (-1 < (char)in_ECX[0x10b])) {
          uVar10 = 0xc;
        }
        else if ((in_ECX[0x165] == 4) && (-1 < (char)in_ECX[0x10b])) {
          uVar10 = 0x10;
        }
        else {
          uVar10 = 0x14;
        }
        FUN_00532010(uVar10);
      }
      if (param_4 == 0x33) {
        iVar4 = _rand();
        *(ushort *)((int)in_ECX + 0x4de) = ((ushort)iVar4 & 0x7ff) + 1000;
        in_ECX[0x138] = param_3;
        if (param_3 != 0) {
          FUN_00571b70(in_ECX + 0x138);
        }
      }
      else {
        (**(code **)(*in_ECX + 0xa4))(param_3,0);
      }
    }
    else {
      fVar1 = (float)in_ECX[0x130];
      bVar2 = *(byte *)((int)in_ECX + 0x36) >> 3;
      in_ECX[0x130] = (int)((float)in_ECX[0x130] - param_5);
      if ((((bVar2 == 0) || ((1 < bVar2 && (bVar2 < 4)))) && (param_3 != 0)) &&
         ((*(byte *)(param_3 + 0x36) & 7) == 3)) {
        if (in_ECX[0x118] != 0) {
          FUN_0061c2e0();
          FUN_004ab420(appuStack_44,0);
          appuStack_44[0] = &PTR_FUN_0086d640;
          FUN_004b1990();
        }
        iVar4 = 0;
        if ((char)in_ECX[0x122] != '\0') {
          piVar8 = in_ECX + 0x119;
          do {
            if (*piVar8 != 0) {
              FUN_0061c2e0();
              FUN_004ab420(appuStack_24,0);
              appuStack_24[0] = &PTR_FUN_0086d640;
              FUN_004b1990();
            }
            iVar4 = iVar4 + 1;
            piVar8 = piVar8 + 1;
          } while (iVar4 < (int)(uint)*(byte *)(in_ECX + 0x122));
        }
      }
      if (((250.0 <= fVar1) && ((float)in_ECX[0x130] < 250.0)) && (in_ECX[0x164] == 0)) {
        FUN_006c22a0(0xe1);
        in_ECX[0x24a] = param_3;
        if (param_3 != 0) {
          FUN_00571b70(in_ECX + 0x24a);
        }
      }
    }
  }
  if (((*(byte *)(in_ECX + 0x10a) & 1) != 0) && (iVar4 = FUN_0056e210(0xffffffff), param_3 == iVar4)
     ) {
    uVar10 = 1;
    FUN_0056e210(0xffffffff,1);
    FUN_00609f30(uVar10);
  }
  ExceptionList = pvStack_4;
  return;
}

