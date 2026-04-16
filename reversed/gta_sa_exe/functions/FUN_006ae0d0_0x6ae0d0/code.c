/*
 * Decompiled function
 * Entry address: 0x6ae0d0
 * Signature: undefined FUN_006ae0d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0059c890 @ 0x59c890 | (global)
 * CALLEE: FUN_0056d230 @ 0x56d230 | (global)
 * CALLEE: FUN_004f6420 @ 0x4f6420 | (global)
 * CALLEE: FUN_004abba0 @ 0x4abba0 | (global)
 * CALLEE: FUN_0065da70 @ 0x65da70 | (global)
 * CALLEE: FUN_0056e0d0 @ 0x56e0d0 | (global)
 * CALLEE: FUN_0053fb70 @ 0x53fb70 | (global)
 * CALLEE: thunk_FUN_0053f925 @ 0x53f920 | (global)
 * TYPE: int * | int
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: char | char
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006ae0d0(undefined4 *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  char cVar5;
  int iVar6;
  float *pfVar7;
  int iVar8;
  int iVar9;
  int in_ECX;
  int iVar10;
  int iVar11;
  int iVar12;
  float *pfVar13;
  float *pfVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  int iStack_80;
  float fStack_70;
  float fStack_6c;
  undefined4 uStack_68;
  int *piStack_64;
  float fStack_60;
  float fStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  float fStack_50;
  undefined4 uStack_4c;
  float fStack_48;
  float fStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  float fStack_38;
  undefined4 uStack_34;
  float fStack_30;
  float fStack_2c;
  undefined4 uStack_28;
  float fStack_24;
  float fStack_20;
  undefined4 uStack_1c;
  undefined1 auStack_18 [12];
  undefined1 auStack_c [12];
  
  piStack_64 = (int *)*param_1;
  iVar11 = 0;
  iStack_80 = 0;
  do {
    while( true ) {
      do {
        do {
          do {
            do {
              if (piStack_64 == (int *)0x0) {
                return;
              }
              iVar12 = *piStack_64;
              piStack_64 = (int *)piStack_64[1];
            } while (*(short *)(iVar12 + 0x2c) == DAT_00b7cd78);
            *(short *)(iVar12 + 0x2c) = DAT_00b7cd78;
            iVar10 = *(int *)(in_ECX + 0x14);
            pfVar7 = (float *)(iVar10 + 0x30);
            if (iVar10 == 0) {
              pfVar7 = (float *)(in_ECX + 4);
            }
            iVar8 = *(int *)(iVar12 + 0x14);
            pfVar13 = (float *)(iVar8 + 0x30);
            if (iVar8 == 0) {
              pfVar13 = (float *)(iVar12 + 4);
            }
            pfVar14 = (float *)(iVar10 + 0x30);
            if (0.0 <= *pfVar7 - *pfVar13) {
              if (iVar10 == 0) {
                pfVar14 = (float *)(in_ECX + 4);
              }
              pfVar7 = (float *)(iVar8 + 0x30);
              if (iVar8 == 0) {
                pfVar7 = (float *)(iVar12 + 4);
              }
              fVar1 = *pfVar14 - *pfVar7;
            }
            else {
              if (iVar10 == 0) {
                pfVar14 = (float *)(in_ECX + 4);
              }
              pfVar7 = (float *)(iVar8 + 0x30);
              if (iVar8 == 0) {
                pfVar7 = (float *)(iVar12 + 4);
              }
              fVar1 = -(*pfVar14 - *pfVar7);
            }
          } while (10.0 <= fVar1);
          iVar9 = iVar10 + 0x30;
          if (iVar10 == 0) {
            iVar9 = in_ECX + 4;
          }
          iVar6 = iVar8 + 0x30;
          if (iVar8 == 0) {
            iVar6 = iVar12 + 4;
          }
          if (0.0 <= *(float *)(iVar9 + 4) - *(float *)(iVar6 + 4)) {
            if (iVar10 == 0) {
              iVar10 = in_ECX + 4;
            }
            else {
              iVar10 = iVar10 + 0x30;
            }
            iVar9 = iVar8 + 0x30;
            if (iVar8 == 0) {
              iVar9 = iVar12 + 4;
            }
            fVar1 = *(float *)(iVar10 + 4) - *(float *)(iVar9 + 4);
          }
          else {
            if (iVar10 == 0) {
              iVar10 = in_ECX + 4;
            }
            else {
              iVar10 = iVar10 + 0x30;
            }
            iVar9 = iVar8 + 0x30;
            if (iVar8 == 0) {
              iVar9 = iVar12 + 4;
            }
            fVar1 = -(*(float *)(iVar10 + 4) - *(float *)(iVar9 + 4));
          }
        } while (10.0 <= fVar1);
        if (*(int *)(iVar12 + 0x590) == 0) {
          iVar11 = iVar12;
          iStack_80 = 0;
        }
        else if (*(int *)(iVar12 + 0x590) == 9) {
          iVar11 = 0;
          iStack_80 = iVar12;
        }
      } while (*(float *)(iVar12 + 0x48) * *(float *)(iVar12 + 0x48) +
               *(float *)(iVar12 + 0x44) * *(float *)(iVar12 + 0x44) <= 0.05);
      if (iVar11 != 0) break;
      if (iStack_80 != 0) {
        iVar12 = 0;
        do {
          if ((*(char *)(iStack_80 + 0x74c + iVar12) == '\0') &&
             (*(float *)(iStack_80 + 0x710 + iVar12 * 8) < 1.0)) {
            if (iVar12 == 0) {
              uStack_3c = 0;
              uStack_34 = 0;
              fStack_6c = *(float *)(*(int *)((&DAT_00a9b0c8)[*(short *)(iStack_80 + 0x22)] + 0x14)
                                    + 0x10) * 0.8;
              fStack_38 = fStack_6c;
LAB_006ae641:
              fStack_70 = 0.0;
              uStack_68 = 0;
            }
            else if (iVar12 == 1) {
              uStack_54 = 0;
              uStack_4c = 0;
              fStack_6c = *(float *)(*(int *)((&DAT_00a9b0c8)[*(short *)(iStack_80 + 0x22)] + 0x14)
                                    + 4) * 0.8;
              fStack_50 = fStack_6c;
              goto LAB_006ae641;
            }
            pfVar7 = (float *)FUN_0059c890(auStack_c,*(undefined4 *)(iStack_80 + 0x14),&fStack_70);
            fVar1 = *pfVar7;
            fVar2 = pfVar7[1];
            fVar3 = pfVar7[2];
            iVar8 = *(int *)(in_ECX + 0x14);
            iVar10 = iVar8 + 0x30;
            if (iVar8 == 0) {
              iVar10 = in_ECX + 4;
            }
            iVar9 = iVar8 + 0x30;
            if (0.0 <= fVar3 - *(float *)(iVar10 + 8)) {
              if (iVar8 == 0) {
                iVar9 = in_ECX + 4;
              }
              fVar4 = fVar3 - *(float *)(iVar9 + 8);
            }
            else {
              if (iVar8 == 0) {
                iVar9 = in_ECX + 4;
              }
              fVar4 = -(fVar3 - *(float *)(iVar9 + 8));
            }
            if (fVar4 < _FUN_00858ca0) {
              if (iVar8 == 0) {
                pfVar7 = (float *)(in_ECX + 4);
                pfVar13 = (float *)(in_ECX + 4);
                iVar10 = in_ECX + 4;
                iVar8 = in_ECX + 4;
              }
              else {
                pfVar7 = (float *)(iVar8 + 0x30);
                pfVar13 = (float *)(iVar8 + 0x30);
                iVar10 = iVar8 + 0x30;
                iVar8 = iVar8 + 0x30;
              }
              if ((fVar1 - *pfVar7) * (fVar1 - *pfVar13) +
                  (fVar2 - *(float *)(iVar10 + 4)) * (fVar2 - *(float *)(iVar8 + 4)) < 1.0) {
                cVar5 = FUN_0056d230();
                if (cVar5 != '\0') {
                  *(undefined1 *)(iStack_80 + 0x74c + iVar12) = 1;
                  FUN_004f6420(0x78,0);
                }
                if (100.0 < *(float *)(iStack_80 + 0x8c)) {
                  FUN_004abba0(0,0,0x41200000);
                  iVar8 = *(int *)(iStack_80 + 0x14);
                  iVar10 = iVar8 + 0x30;
                  if (iVar8 == 0) {
                    iVar10 = iStack_80 + 4;
                    iVar9 = iStack_80 + 4;
                    pfVar7 = (float *)(iStack_80 + 4);
                  }
                  else {
                    iVar9 = iVar8 + 0x30;
                    pfVar7 = (float *)(iVar8 + 0x30);
                  }
                  FUN_0065da70(0,0,0x41200000,fVar1 - *pfVar7,fVar2 - *(float *)(iVar9 + 4),
                               fVar3 - *(float *)(iVar10 + 8));
                  iVar10 = FUN_0056e0d0(0xffffffff,0);
                  if (iStack_80 == iVar10) {
                    uVar17 = 0;
                    uVar16 = 0x46;
                    uVar15 = 300;
                    FUN_0053fb70(0,300,0x46,0);
                    thunk_FUN_0053f925(uVar15,uVar16,uVar17);
                  }
                }
              }
            }
          }
          iVar12 = iVar12 + 1;
        } while (iVar12 < 2);
      }
    }
    iVar12 = 0;
    do {
      if ((*(char *)(iVar11 + 0x820 + iVar12) != '\0') ||
         (1.0 <= *(float *)(iVar11 + 0x7d4 + iVar12 * 4))) goto LAB_006ae573;
      switch(iVar12) {
      case 0:
        uStack_40 = 0;
        fStack_70 = -*(float *)(*(int *)((&DAT_00a9b0c8)[*(short *)(iVar11 + 0x22)] + 0x14) + 0xc);
        fStack_6c = *(float *)(*(int *)((&DAT_00a9b0c8)[*(short *)(iVar11 + 0x22)] + 0x14) + 0x10);
        uStack_68 = 0;
        fStack_48 = fStack_70;
        fStack_44 = fStack_6c;
        goto switchD_006ae280_default;
      case 1:
        uStack_58 = 0;
        fStack_70 = -*(float *)(*(int *)((&DAT_00a9b0c8)[*(short *)(iVar11 + 0x22)] + 0x14) + 0xc);
        fStack_6c = *(float *)(*(int *)((&DAT_00a9b0c8)[*(short *)(iVar11 + 0x22)] + 0x14) + 4);
        fStack_60 = fStack_70;
        fStack_5c = fStack_6c;
        break;
      case 2:
        fStack_70 = *(float *)(*(int *)((&DAT_00a9b0c8)[*(short *)(iVar11 + 0x22)] + 0x14) + 0xc);
        fStack_6c = *(float *)(*(int *)((&DAT_00a9b0c8)[*(short *)(iVar11 + 0x22)] + 0x14) + 0x10);
        uStack_1c = 0;
        fStack_24 = fStack_70;
        fStack_20 = fStack_6c;
        break;
      case 3:
        fStack_70 = *(float *)(*(int *)((&DAT_00a9b0c8)[*(short *)(iVar11 + 0x22)] + 0x14) + 0xc);
        fStack_6c = *(float *)(*(int *)((&DAT_00a9b0c8)[*(short *)(iVar11 + 0x22)] + 0x14) + 4);
        uStack_28 = 0;
        fStack_30 = fStack_70;
        fStack_2c = fStack_6c;
        break;
      default:
        goto switchD_006ae280_default;
      }
      uStack_68 = 0;
switchD_006ae280_default:
      pfVar7 = (float *)FUN_0059c890(auStack_18,*(undefined4 *)(iVar11 + 0x14),&fStack_70);
      fVar1 = *pfVar7;
      fVar2 = pfVar7[1];
      fVar3 = pfVar7[2];
      iVar8 = *(int *)(in_ECX + 0x14);
      iVar10 = iVar8 + 0x30;
      if (iVar8 == 0) {
        iVar10 = in_ECX + 4;
      }
      iVar9 = iVar8 + 0x30;
      if (0.0 <= fVar3 - *(float *)(iVar10 + 8)) {
        if (iVar8 == 0) {
          iVar9 = in_ECX + 4;
        }
        fVar4 = fVar3 - *(float *)(iVar9 + 8);
      }
      else {
        if (iVar8 == 0) {
          iVar9 = in_ECX + 4;
        }
        fVar4 = -(fVar3 - *(float *)(iVar9 + 8));
      }
      if (fVar4 < _FUN_00858ca0) {
        if (iVar8 == 0) {
          pfVar7 = (float *)(in_ECX + 4);
          pfVar13 = (float *)(in_ECX + 4);
          iVar10 = in_ECX + 4;
          iVar8 = in_ECX + 4;
        }
        else {
          pfVar7 = (float *)(iVar8 + 0x30);
          pfVar13 = (float *)(iVar8 + 0x30);
          iVar10 = iVar8 + 0x30;
          iVar8 = iVar8 + 0x30;
        }
        if ((fVar1 - *pfVar13) * (fVar1 - *pfVar7) +
            (fVar2 - *(float *)(iVar10 + 4)) * (fVar2 - *(float *)(iVar8 + 4)) < 1.0) {
          cVar5 = FUN_0056d230();
          if (cVar5 != '\0') {
            *(undefined1 *)(iVar11 + 0x820 + iVar12) = 1;
            FUN_004f6420(0x78,0);
          }
          if (500.0 < *(float *)(iVar11 + 0x8c)) {
            fVar4 = *(float *)(in_ECX + 0x8c) * 0.001;
            if (1.0 < fVar4) {
              fVar4 = 1.0;
            }
            FUN_004abba0(0,0,fVar4 * 50.0);
            fVar4 = *(float *)(in_ECX + 0x90) * 0.0005;
            if (1.0 < fVar4) {
              fVar4 = 1.0;
            }
            iVar8 = *(int *)(iVar11 + 0x14);
            iVar10 = iVar8 + 0x30;
            if (iVar8 == 0) {
              iVar10 = iVar11 + 4;
              iVar9 = iVar11 + 4;
              pfVar7 = (float *)(iVar11 + 4);
            }
            else {
              iVar9 = iVar8 + 0x30;
              pfVar7 = (float *)(iVar8 + 0x30);
            }
            FUN_0065da70(0,0,fVar4 * 50.0,fVar1 - *pfVar7,fVar2 - *(float *)(iVar9 + 4),
                         fVar3 - *(float *)(iVar10 + 8));
            iVar10 = FUN_0056e0d0(0xffffffff,0);
            if (iVar11 == iVar10) {
              uVar17 = 0;
              uVar16 = 0x46;
              uVar15 = 300;
              FUN_0053fb70(0,300,0x46,0);
              thunk_FUN_0053f925(uVar15,uVar16,uVar17);
            }
          }
        }
      }
LAB_006ae573:
      iVar12 = iVar12 + 1;
    } while (iVar12 < 4);
  } while( true );
}

