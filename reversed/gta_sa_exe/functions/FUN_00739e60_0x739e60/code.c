/*
 * Decompiled function
 * Entry address: 0x739e60
 * Signature: undefined FUN_00739e60(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005e4220 @ 0x5e4220 | (global)
 * CALLEE: FUN_00743c60 @ 0x743c60 | (global)
 * CALLEE: FUN_00822130 @ 0x822130 | (global)
 * CALLEE: thunk_FUN_004012d0 @ 0x5e3960 | (global)
 * CALLEE: FUN_0053a050 @ 0x53a050 | (global)
 * CALLEE: FUN_005def60 @ 0x5def60 | (global)
 * CALLEE: FUN_0073a530 @ 0x73a530 | (global)
 * CALLEE: FUN_00565b70 @ 0x565b70 | (global)
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_00506ea0 @ 0x506ea0 | (global)
 * CALLEE: FUN_005394c0 @ 0x5394c0 | (global)
 * CALLEE: FUN_005659f0 @ 0x5659f0 | (global)
 * CALLEE: FUN_0056b910 @ 0x56b910 | (global)
 * TYPE: float * | float
 * TYPE: float10 | float10
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: char | char
 * TYPE: undefined4 | undefined4
 */

void FUN_00739e60(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  int iVar6;
  float *pfVar7;
  float *pfVar8;
  undefined4 uVar9;
  float fVar10;
  int iVar11;
  float *pfVar12;
  float10 fVar13;
  float fStack_50;
  int iStack_4c;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_1c;
  float fStack_18;
  float fStack_c;
  
  iStack_4c = 0;
  pfVar12 = (float *)&DAT_00c896a8;
  do {
    if ((pfVar12[2] != 0.0) && ((*(byte *)((int)pfVar12[2] + 0x36) & 7) == 3)) {
      cVar5 = FUN_005e4220();
      if (cVar5 == '\0') {
        pfVar12[2] = 0.0;
      }
    }
    if (*(char *)(pfVar12 + 4) != '\0') {
      iVar6 = FUN_00743c60(pfVar12[-6],1);
      fVar10 = (float)DAT_00b7cb84;
      uVar1 = *(uint *)(iVar6 + 0x18);
      if (DAT_00b7cb84 < 0) {
        fVar10 = fVar10 + 4.2949673e+09;
      }
      if (pfVar12[3] < fVar10) {
        *(undefined1 *)(pfVar12 + 4) = 0;
      }
      if ((uVar1 & 0x10000) != 0) {
        fVar13 = (float10)FUN_00822130();
        pfVar12[-2] = (float)(fVar13 * (float10)pfVar12[-2]);
        pfVar12[-1] = (float)(fVar13 * (float10)pfVar12[-1]);
        *pfVar12 = (float)(fVar13 * (float10)*pfVar12);
      }
      if ((uVar1 & 0x80000) != 0) {
        pfVar12[1] = DAT_00b7cb5c * 0.075 + pfVar12[1];
      }
      fVar10 = DAT_00b7cb5c * pfVar12[-1];
      fStack_c = DAT_00b7cb5c * *pfVar12;
      pfVar12[-5] = DAT_00b7cb5c * pfVar12[-2] + pfVar12[-5];
      pfVar12[-4] = fVar10 + pfVar12[-4];
      pfVar12[-3] = fStack_c + pfVar12[-3];
      if (pfVar12[2] != 0.0) {
        fStack_50 = pfVar12[1];
        if (fStack_50 < 1.0) {
          fStack_50 = 1.0;
        }
        iVar2 = *(int *)((int)pfVar12[2] + 0x47c);
        iVar11 = 0x10;
        do {
          iVar3 = *(int *)(iVar2 + 0x130 + iVar11 * 4);
          iVar11 = iVar11 + -1;
          if (iVar3 != 0) {
            cVar5 = FUN_005e4220();
            if ((cVar5 != '\0') && ((*(uint *)(iVar3 + 0x46c) & 0x100) == 0)) {
              if (*(int *)(iVar3 + 0x14) == 0) {
                pfVar7 = (float *)(iVar3 + 4);
              }
              else {
                pfVar7 = (float *)(*(int *)(iVar3 + 0x14) + 0x30);
              }
              fStack_38 = *pfVar7 - pfVar12[-5];
              fStack_34 = pfVar7[1] - pfVar12[-4];
              fStack_30 = pfVar7[2] - pfVar12[-3];
              if ((*(uint *)(iVar3 + 0x40) & 0x80000) == 0) {
                cVar5 = thunk_FUN_004012d0();
                if ((cVar5 != '\0') &&
                   (fStack_38 * fStack_38 + fStack_34 * fStack_34 + fStack_30 * fStack_30 <
                    fStack_50)) {
                  if ((pfVar12[-6] == 5.74532e-44) || (pfVar12[-6] == 5.88545e-44)) {
                    if (*(char *)((int)pfVar12 + 0x11) == '\0') {
                      pfVar7 = (float *)(*(int *)(iVar3 + 0x14) + 0x30);
                      if (*(int *)(iVar3 + 0x14) == 0) {
                        pfVar7 = (float *)(iVar3 + 4);
                      }
                      iVar4 = *(int *)((int)pfVar12[2] + 0x14);
                      if (iVar4 == 0) {
                        pfVar8 = (float *)((int)pfVar12[2] + 4);
                      }
                      else {
                        pfVar8 = (float *)(iVar4 + 0x30);
                      }
                      fStack_40 = *pfVar8 - *pfVar7;
                      fStack_3c = pfVar8[1] - pfVar7[1];
                      uVar9 = FUN_005def60(&fStack_40);
                      FUN_0073a530(iVar3,pfVar12[2],pfVar12[-6],(int)*(short *)(iVar6 + 0x22),3,
                                   uVar9);
                      *(undefined1 *)((int)pfVar12 + 0x11) = 1;
                    }
                  }
                  else {
                    FUN_0053a050(iVar3,pfVar12[2],0x3f4ccccd,1,7000,100);
                  }
                }
              }
            }
          }
        } while (0 < iVar11);
      }
      if (pfVar12[-6] == 5.74532e-44) {
        if (*(char *)((int)pfVar12 + 0x11) == '\0') {
          iVar6 = FUN_00565b70(pfVar12 + -5,&fStack_2c,pfVar12[1],1);
          if (iVar6 != 0) {
            *(undefined1 *)((int)pfVar12 + 0x11) = 1;
            fVar10 = fStack_2c * pfVar12[-2] + fStack_24 * *pfVar12 + fStack_28 * pfVar12[-1];
            fStack_1c = fStack_28 * fVar10;
            fStack_18 = fStack_24 * fVar10;
            pfVar12[-2] = pfVar12[-2] - fStack_2c * fVar10;
            pfVar12[-1] = pfVar12[-1] - fStack_1c;
            *pfVar12 = *pfVar12 - fStack_18;
            pfVar12[-2] = pfVar12[-2] + pfVar12[-2];
            pfVar12[-1] = pfVar12[-1] + pfVar12[-1];
            *pfVar12 = *pfVar12 + *pfVar12;
            if (iVar6 == 2) {
              fVar10 = (float)FUN_0056e210(0xffffffff);
              if (pfVar12[2] == fVar10) {
                FUN_00506ea0(0x2b,0,0x3f800000);
              }
            }
          }
        }
      }
      else if (pfVar12[-6] == 5.88545e-44) {
        if (*(char *)((int)pfVar12 + 0x11) == '\0') {
          cVar5 = FUN_005394c0(pfVar12[-5],pfVar12[-4],pfVar12[-3],pfVar12[1],0x40000000);
          if (cVar5 != '\0') {
            *(undefined1 *)((int)pfVar12 + 0x11) = 1;
          }
        }
      }
      else {
        if ((DAT_00b7cb4c + iStack_4c & 3U) == 0) {
          FUN_005659f0(pfVar12[-5],pfVar12[-4],pfVar12[-3],0x40800000,pfVar12[2]);
        }
        FUN_0056b910(pfVar12[-5],pfVar12[-4],pfVar12[-3],0x3dcccccd,pfVar12[2]);
      }
    }
    iStack_4c = iStack_4c + 1;
    pfVar12 = pfVar12 + 0xb;
  } while ((int)pfVar12 < 0xc8a7d8);
  return;
}

