/*
 * Decompiled function
 * Entry address: 0x6a9680
 * Signature: undefined FUN_006a9680(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_004f6420 @ 0x4f6420 | (global)
 * CALLEE: thunk_FUN_0040191e @ 0x5a0d90 | (global)
 * CALLEE: FUN_0059c890 @ 0x59c890 | (global)
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_0056d280 @ 0x56d280 | (global)
 * CALLEE: FUN_005a1ee0 @ 0x5a1ee0 | (global)
 * CALLEE: FUN_005a1d70 @ 0x5a1d70 | (global)
 * CALLEE: FUN_0054f610 @ 0x54f610 | (global)
 * CALLEE: FUN_004241c0 @ 0x4241c0 | (global)
 * CALLEE: thunk_FUN_015658a0 @ 0x45afb0 | (global)
 * CALLEE: FUN_0059ad70 @ 0x59ad70 | (global)
 * CALLEE: FUN_0054ef40 @ 0x54ef40 | (global)
 * CALLEE: FUN_00532b00 @ 0x532b00 | (global)
 * CALLEE: FUN_00563220 @ 0x563220 | (global)
 * CALLEE: FUN_0056d230 @ 0x56d230 | (global)
 * CALLEE: FUN_004ab270 @ 0x4ab270 | (global)
 * CALLEE: FUN_004ab2d0 @ 0x4ab2d0 | (global)
 * CALLEE: FUN_004aa440 @ 0x4aa440 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 * TYPE: int * | int
 * TYPE: char | char
 * TYPE: uint | uint
 */

void * FUN_006a9680(void)

{
  float *pfVar1;
  float fVar2;
  char cVar3;
  float *pfVar4;
  int *piVar5;
  void *pvVar6;
  int in_ECX;
  float *pfVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  uint uVar11;
  int iVar12;
  float fVar13;
  float fVar14;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined1 auStack_34 [12];
  undefined1 auStack_28 [28];
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  piVar10 = DAT_00b7449c;
  piVar5 = DAT_00b74490;
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0084806b;
  pvStack_c = ExceptionList;
  pvVar6 = ExceptionList;
  if ((*(byte *)(in_ECX + 0x36) & 0xf8) == 0) {
    DAT_008e4b9d = 1;
    pfVar1 = *(float **)(in_ECX + 0x14);
    ExceptionList = &pvStack_c;
    if (0.01 < SQRT(*(float *)(in_ECX + 0x48) * *(float *)(in_ECX + 0x48) +
                    *(float *)(in_ECX + 0x44) * *(float *)(in_ECX + 0x44))) {
      if (((byte)DAT_00b7cb4c & 1) == 0) {
        iVar12 = DAT_00b7449c[2];
        ExceptionList = &pvStack_c;
        if (iVar12 != 0) {
          iVar9 = iVar12 * 0x19c;
          ExceptionList = &pvStack_c;
          do {
            iVar8 = iVar12 + -1;
            iVar12 = iVar12 + -1;
            iVar9 = iVar9 + -0x19c;
            if ((((-1 < *(char *)(iVar8 + piVar10[1])) && (iVar8 = *piVar10 + iVar9, iVar8 != 0)) &&
                (((int)*(short *)(iVar8 + 0x22) == (uint)DAT_008cd6f4 ||
                 ((int)*(short *)(iVar8 + 0x22) == (uint)DAT_008cd6f8)))) &&
               (((char)*(uint *)(iVar8 + 0x1c) < '\0' && ((*(uint *)(iVar8 + 0x1c) & 0x200) == 0))))
            {
              pfVar7 = (float *)(*(int *)(in_ECX + 0x14) + 0x30);
              if (*(int *)(in_ECX + 0x14) == 0) {
                pfVar7 = (float *)(in_ECX + 4);
              }
              if (*(int *)(iVar8 + 0x14) == 0) {
                pfVar4 = (float *)(iVar8 + 4);
              }
              else {
                pfVar4 = (float *)(*(int *)(iVar8 + 0x14) + 0x30);
              }
              fVar13 = pfVar4[2] - pfVar7[2];
              fVar14 = pfVar4[1] - pfVar7[1];
              fStack_4c = *pfVar4 - *pfVar7;
              fVar2 = fStack_4c * pfVar1[4] + fVar13 * pfVar1[6] + fVar14 * pfVar1[5];
              if ((4.0 < fVar2) && (fVar2 < 5.0)) {
                fVar2 = fStack_4c * *pfVar1 + fVar13 * pfVar1[2] + fVar14 * pfVar1[1];
                if (fVar2 < 0.0) {
                  fVar2 = -fVar2;
                }
                if (fVar2 < 4.0) {
                  fVar13 = fStack_4c * pfVar1[8] + fVar13 * pfVar1[10] + fVar14 * pfVar1[9];
                  if (fVar13 < 0.0) {
                    fVar13 = -fVar13;
                  }
                  if (fVar13 < 4.0) {
                    thunk_FUN_0040191e(0x47c34f80,0,0);
                  }
                }
              }
            }
          } while (iVar12 != 0);
        }
      }
      else {
        iVar12 = DAT_00b74490[2];
        ExceptionList = &pvStack_c;
        if (iVar12 != 0) {
          iVar9 = iVar12 * 0x7c4;
          ExceptionList = &pvStack_c;
          do {
            iVar8 = iVar12 + -1;
            iVar12 = iVar12 + -1;
            iVar9 = iVar9 + -0x7c4;
            if (((-1 < *(char *)(iVar8 + piVar5[1])) &&
                (piVar10 = (int *)(*piVar5 + iVar9), piVar10 != (int *)0x0)) &&
               (cVar3 = FUN_005df8f0(), cVar3 == '\0')) {
              if (*(int *)(in_ECX + 0x14) == 0) {
                pfVar7 = (float *)(in_ECX + 4);
              }
              else {
                pfVar7 = (float *)(*(int *)(in_ECX + 0x14) + 0x30);
              }
              if (piVar10[5] == 0) {
                pfVar4 = (float *)(piVar10 + 1);
              }
              else {
                pfVar4 = (float *)(piVar10[5] + 0x30);
              }
              fVar13 = pfVar4[2] - pfVar7[2];
              fVar14 = pfVar4[1] - pfVar7[1];
              fStack_4c = *pfVar4 - *pfVar7;
              fVar2 = fStack_4c * pfVar1[4] + fVar13 * pfVar1[6] + fVar14 * pfVar1[5];
              if ((4.0 < fVar2) && (fVar2 < 5.0)) {
                fVar2 = fStack_4c * *pfVar1 + fVar13 * pfVar1[2] + fVar14 * pfVar1[1];
                if (fVar2 < 0.0) {
                  fVar2 = -fVar2;
                }
                if (fVar2 < 4.0) {
                  fVar13 = fStack_4c * pfVar1[8] + fVar13 * pfVar1[10] + fVar14 * pfVar1[9];
                  if (fVar13 < 0.0) {
                    fVar13 = -fVar13;
                  }
                  if (fVar13 < 4.0) {
                    (**(code **)(*piVar10 + 0x54))();
                    *(undefined1 *)(in_ECX + 0x980) = 0x14;
                    FUN_004f6420(0x73,0);
                  }
                }
              }
            }
          } while (iVar12 != 0);
        }
      }
    }
    pvVar6 = (void *)(uint)*(byte *)(in_ECX + 0x980);
    if (*(byte *)(in_ECX + 0x980) != 0) {
      uVar11 = 0xffffffff;
      uStack_40 = 0xbf99999a;
      uStack_3c = 0xc0733333;
      uStack_38 = 0x3fc00000;
      FUN_0059c890(auStack_34,pfVar1,&uStack_40);
      fStack_44 = pfVar1[6] * -0.1;
      fStack_48 = pfVar1[5] * -0.1;
      fStack_4c = pfVar1[4] * -0.1;
      iVar12 = _rand();
      fStack_4c = ((float)iVar12 * 3.051851e-05 * 0.1 + fStack_4c) - 0.05;
      iVar12 = _rand();
      fStack_48 = ((float)iVar12 * 3.051851e-05 * 0.1 + fStack_48) - 0.05;
      switch(*(undefined1 *)(in_ECX + 0x980)) {
      case 1:
      case 7:
        uVar11 = (uint)DAT_008cd6e4;
        break;
      case 2:
      case 4:
        uVar11 = (uint)DAT_008cd6e8;
        break;
      case 3:
        uVar11 = (uint)DAT_008cd6ec;
        break;
      case 6:
        uVar11 = (uint)DAT_008cd6f0;
      }
      cVar3 = FUN_0056d280();
      if ((cVar3 != '\0') && (-1 < (int)uVar11)) {
        iVar12 = FUN_005a1ee0(0x17c);
        uStack_4 = 0;
        if (iVar12 == 0) {
          piVar5 = (int *)0x0;
        }
        else {
          piVar5 = (int *)FUN_005a1d70(uVar11,1);
        }
        uStack_4 = 0xffffffff;
        FUN_0054f610(pfVar1);
        FUN_004241c0(auStack_34);
        piVar5[0x11] = (int)fStack_4c;
        piVar5[0x12] = (int)fStack_48;
        piVar5[0x13] = (int)fStack_44;
        iVar12 = _rand();
        iVar9 = _rand();
        fVar14 = (float)iVar12 * 3.051851e-05 * 0.08 - 0.04;
        fVar13 = (float)iVar9 * 3.051851e-05 * 0.08 - 0.04;
        iVar12 = _rand();
        thunk_FUN_015658a0((float)iVar12 * 3.051851e-05 * 0.08 - 0.04,fVar13,fVar14);
        *(undefined1 *)(piVar5 + 0x4f) = 3;
        if (piVar5[6] != 0) {
          iVar12 = *(int *)(piVar5[6] + 4) + 0x10;
          if (piVar5[5] == 0) {
            FUN_0054ef40(iVar12);
          }
          else {
            FUN_0059ad70(iVar12);
          }
        }
        FUN_00532b00();
        (**(code **)(*piVar5 + 0x10))(0);
        DAT_00bb4a70 = DAT_00bb4a70 + 1;
        FUN_00563220(piVar5);
      }
      *(char *)(in_ECX + 0x980) = *(char *)(in_ECX + 0x980) + -1;
      pvVar6 = (void *)FUN_0056d230();
      if (((char)pvVar6 != '\0') &&
         (pvVar6 = (void *)(*(byte *)(in_ECX + 0x980) / 3), (uint)*(byte *)(in_ECX + 0x980) % 3 == 0
         )) {
        FUN_004ab270();
        FUN_004ab2d0(0x3e19999a,0,0,0x3f800000,0x3f800000,0,0x3f800000);
        pvVar6 = (void *)FUN_004aa440(auStack_34,&fStack_4c,0,auStack_28,0xbf800000,0x3f99999a,
                                      0x3f19999a,0);
      }
    }
  }
  ExceptionList = pvStack_c;
  return pvVar6;
}

