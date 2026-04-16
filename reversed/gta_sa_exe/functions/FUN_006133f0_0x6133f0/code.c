/*
 * Decompiled function
 * Entry address: 0x6133f0
 * Signature: undefined FUN_006133f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_00407c50 @ 0x407c50 | (global)
 * CALLEE: FUN_00403d60 @ 0x403d60 | (global)
 * CALLEE: FUN_0044f8c0 @ 0x44f8c0 | (global)
 * CALLEE: FUN_006e2d50 @ 0x6e2d50 | (global)
 * CALLEE: FUN_006b0a90 @ 0x6b0a90 | (global)
 * CALLEE: FUN_0059c910 @ 0x59c910 | (global)
 * CALLEE: thunk_FUN_00401c57 @ 0x6af420 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_0059ad70 @ 0x59ad70 | (global)
 * CALLEE: FUN_0054ef40 @ 0x54ef40 | (global)
 * CALLEE: FUN_0042f5a0 @ 0x42f5a0 | (global)
 * CALLEE: FUN_006d8470 @ 0x6d8470 | (global)
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_00563220 @ 0x563220 | (global)
 * CALLEE: ? @ (const, 0x69, 4) | (global)
 * CALLEE: ? @ (const, 0x63, 4) | (global)
 * CALLEE: FUN_0056a490 @ 0x56a490 | (global)
 * CALLEE: FUN_00564a20 @ 0x564a20 | (global)
 * CALLEE: FUN_005696c0 @ 0x5696c0 | (global)
 * CALLEE: FUN_005e4720 @ 0x5e4720 | (global)
 * CALLEE: FUN_005ddc60 @ 0x5ddc60 | (global)
 * CALLEE: ? @ (const, 0x66, 4) | (global)
 * CALLEE: FUN_0059b020 @ 0x59b020 | (global)
 * CALLEE: FUN_005e6080 @ 0x5e6080 | (global)
 * CALLEE: FUN_005e6280 @ 0x5e6280 | (global)
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_00620e30 @ 0x620e30 | (global)
 * CALLEE: FUN_004b0a00 @ 0x4b0a00 | (global)
 * CALLEE: FUN_004ab420 @ 0x4ab420 | (global)
 * CALLEE: FUN_00608260 @ 0x608260 | (global)
 * CALLEE: FUN_004b0a50 @ 0x4b0a50 | (global)
 * TYPE: float | float
 * TYPE: char | char
 * TYPE: int | int
 * TYPE: uint * | uint
 * TYPE: undefined4 | undefined4
 * TYPE: float10 | float10
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 */

void FUN_006133f0(float param_1,float param_2,float param_3,float param_4)

{
  float fVar1;
  float fVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  uint *puVar6;
  int iVar7;
  float *pfVar8;
  uint uVar9;
  undefined4 uVar10;
  int iVar11;
  int *piVar12;
  int iVar13;
  float10 fVar14;
  float10 fVar15;
  char cStack_7d;
  int iStack_7c;
  int iStack_78;
  int iStack_74;
  float fStack_70;
  float fStack_6c;
  int iStack_68;
  undefined1 auStack_64 [4];
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  undefined4 uStack_4c;
  float fStack_48;
  float fStack_44;
  undefined4 uStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  uint uStack_30;
  undefined1 auStack_2c [8];
  undefined1 auStack_24 [24];
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  param_3 = param_3 + 1.0;
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083ee99;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  iVar4 = FUN_0056e210(0xffffffff);
  if (*(int **)(iVar4 + 0x480) == (int *)0x0) {
    iVar4 = 0;
  }
  else {
    iVar4 = **(int **)(iVar4 + 0x480);
  }
  iVar11 = 0;
  switch(*(undefined4 *)(iVar4 + 0x2c)) {
  case 1:
    iStack_7c = 1;
    iVar11 = iStack_7c;
    goto switchD_00613443_default;
  case 2:
    iStack_7c = 2;
    iVar11 = iStack_7c;
    goto switchD_00613443_default;
  case 3:
    iStack_7c = 4;
    iVar4 = 1;
    break;
  case 4:
    iStack_7c = 5;
    iVar4 = 1;
    break;
  case 5:
    iStack_7c = 6;
    goto LAB_00613494;
  case 6:
    iStack_7c = 7;
LAB_00613494:
    iVar4 = 2;
    break;
  default:
    goto switchD_00613443_default;
  }
  iVar5 = FUN_00407c50(1);
  iVar11 = iStack_7c;
  if (0 < iVar5) {
    FUN_00403d60(&uStack_30,4,3,&DAT_004241a0);
    puVar6 = (uint *)FUN_0044f8c0(&iStack_68,param_1,param_2,param_3,0,0x41f00000,0,0,3,0,1,
                                  auStack_2c);
    uStack_30 = *puVar6;
    iVar13 = 0;
    do {
      piVar12 = (int *)0x0;
      if ((iVar4 != 0) && (*(short *)(auStack_2c + iVar13 * 4 + -4) != -1)) {
        iStack_68 = FUN_006e2d50(0x988);
        uStack_4 = 0;
        if (iStack_68 != 0) {
          piVar12 = (int *)FUN_006b0a90(iVar5,1,1);
        }
        *(byte *)((int)piVar12 + 0x36) = *(byte *)((int)piVar12 + 0x36) & 7 | 0x20;
        iVar11 = (*(uint *)(auStack_2c + iVar13 * 4 + -4) >> 0x10) * 0x1c;
        iVar7 = iVar11 + *(int *)(&DAT_0096f854 +
                                 (*(uint *)(auStack_2c + iVar13 * 4 + -4) & 0xffff) * 4);
        fStack_6c = (float)(int)*(short *)(iVar7 + 8);
        fVar1 = (float)(int)*(short *)(iVar7 + 0xc) * 0.125;
        uStack_4 = 0xffffffff;
        fVar2 = (float)(int)*(short *)(iVar11 + 10 +
                                      *(int *)(&DAT_0096f854 +
                                              (*(uint *)(auStack_2c + iVar13 * 4 + -4) & 0xffff) * 4
                                              )) * 0.125;
        if (piVar12[5] == 0) {
          piVar12[1] = (int)((float)(int)fStack_6c * 0.125);
          piVar12[2] = (int)fVar2;
          piVar12[3] = (int)fVar1;
        }
        else {
          *(float *)(piVar12[5] + 0x30) = (float)(int)fStack_6c * 0.125;
          *(float *)(piVar12[5] + 0x34) = fVar2;
          *(float *)(piVar12[5] + 0x38) = fVar1;
        }
        if (piVar12[5] == 0) {
          pfVar8 = (float *)(piVar12 + 1);
        }
        else {
          pfVar8 = (float *)(piVar12[5] + 0x30);
        }
        fStack_50 = param_2 - pfVar8[1];
        fStack_54 = param_1 - *pfVar8;
        uStack_4c = 0;
        FUN_0059c910();
        iVar11 = piVar12[5];
        *(float *)(iVar11 + 0x10) = fStack_54;
        *(float *)(iVar11 + 0x14) = fStack_50;
        *(undefined4 *)(iVar11 + 0x18) = uStack_4c;
        fStack_48 = -fStack_50;
        fStack_44 = fStack_54;
        pfVar8 = (float *)piVar12[5];
        *pfVar8 = fStack_48;
        uStack_40 = 0;
        pfVar8[1] = fStack_54;
        pfVar8[2] = 0.0;
        thunk_FUN_00401c57();
        (**(code **)(*piVar12 + 0x10))(0);
        if (piVar12[6] != 0) {
          iVar11 = *(int *)(piVar12[6] + 4) + 0x10;
          if (piVar12[5] == 0) {
            FUN_0054ef40(iVar11);
          }
          else {
            FUN_0059ad70(iVar11);
          }
        }
        FUN_0042f5a0(piVar12);
        cVar3 = FUN_006d8470();
        if ((cVar3 != '\0') && (uVar9 = _rand(), (uVar9 & 1) != 0)) {
          *(byte *)((int)piVar12 + 0x42d) = *(byte *)((int)piVar12 + 0x42d) | 0x80;
        }
        FUN_00563220(piVar12);
        iVar4 = iVar4 + -1;
      }
      iVar13 = iVar13 + 1;
      iVar11 = iStack_7c;
    } while (iVar13 < 3);
  }
switchD_00613443_default:
  iStack_78 = 0;
  iStack_74 = 0;
  do {
    if (iVar11 != 0) {
      iVar4 = _rand();
      fStack_6c = (float)iVar4 * 3.051851e-05 + (float)iVar4 * 3.051851e-05 + 8.0;
      fStack_70 = (float)iStack_74 * 0.2;
      iStack_68 = _rand();
      fVar14 = ((float10)iStack_78 * (float10)0.2 - (float10)fStack_70) *
               (float10)iStack_68 * (float10)3.051851e-05 + (float10)fStack_70 + (float10)param_4;
      fStack_58 = param_3;
      fVar15 = (float10)fsin(fVar14);
      fStack_60 = (float)(fVar15 * (float10)fStack_6c + (float10)param_1);
      fVar14 = (float10)fcos(fVar14);
      fStack_5c = (float)(fVar14 * (float10)fStack_6c + (float10)param_2);
      cVar3 = FUN_0056a490(&param_1,&fStack_60,1,1,0,1,0,0,0);
      if (cVar3 != '\0') {
        FUN_00564a20(&fStack_60,0x3f800000,1,&iStack_7c,1,auStack_64,0,1,1,0,0);
        if ((short)iStack_7c == 0) {
          fVar14 = (float10)FUN_005696c0(fStack_60,fStack_5c,fStack_58,&cStack_7d,0);
          fStack_58 = (float)(fVar14 + (float10)1.0);
          if (cStack_7d != '\0') {
            iStack_68 = FUN_005e4720(0x7c4);
            uStack_4 = 1;
            if (iStack_68 == 0) {
              iVar4 = 0;
            }
            else {
              iVar4 = FUN_005ddc60(0);
            }
            uStack_4 = 0xffffffff;
            if (*(int *)(iVar4 + 0x14) == 0) {
              *(float *)(iVar4 + 8) = fStack_5c;
              *(float *)(iVar4 + 4) = fStack_60;
              *(float *)(iVar4 + 0xc) = fStack_58;
            }
            else {
              *(float *)(*(int *)(iVar4 + 0x14) + 0x30) = fStack_60;
              *(float *)(*(int *)(iVar4 + 0x14) + 0x34) = fStack_5c;
              *(float *)(*(int *)(iVar4 + 0x14) + 0x38) = fStack_58;
            }
            fStack_34 = param_3 - fStack_58;
            fStack_38 = param_2 - fStack_5c;
            fStack_3c = param_1 - fStack_60;
            FUN_0059c910();
            fVar14 = (float10)fpatan(-(float10)fStack_3c,(float10)fStack_38);
            *(float *)(iVar4 + 0x55c) = (float)fVar14;
            *(float *)(iVar4 + 0x558) = (float)fVar14;
            fStack_6c = (float)fVar14;
            if (*(int *)(iVar4 + 0x14) == 0) {
              *(float *)(iVar4 + 0x10) = fStack_6c;
            }
            else {
              FUN_0059b020(fStack_6c);
            }
            FUN_00563220(iVar4);
            iVar4 = FUN_0056e210(0xffffffff);
            if (*(int **)(iVar4 + 0x480) == (int *)0x0) {
              iVar4 = 0;
            }
            else {
              iVar4 = **(int **)(iVar4 + 0x480);
            }
            if (1 < *(int *)(iVar4 + 0x2c)) {
              FUN_005e6080(0x16,30000,1);
              FUN_005e6280(0x16);
            }
            uVar10 = FUN_0056e210(0xffffffff);
            iStack_68 = FUN_0061a5a0(0x38);
            uStack_4 = 2;
            if (iStack_68 == 0) {
              iVar4 = 0;
            }
            else {
              iVar4 = FUN_00620e30(uVar10,0xffffffff,0,0,0,2);
            }
            *(byte *)(iVar4 + 0xc) = *(byte *)(iVar4 + 0xc) | 0x30;
            uStack_4 = 0xffffffff;
            FUN_004b0a00(3,iVar4,0);
            uStack_4 = 3;
            FUN_004ab420(auStack_24,0);
            FUN_00608260();
            iVar11 = iVar11 + -1;
            uStack_4 = 0xffffffff;
            FUN_004b0a50();
          }
        }
      }
    }
    iStack_78 = iStack_78 + 1;
    iStack_74 = iStack_74 + -1;
  } while (-0x14 < iStack_74);
  ExceptionList = pvStack_c;
  return;
}

