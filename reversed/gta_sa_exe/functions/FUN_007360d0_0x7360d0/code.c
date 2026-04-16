/*
 * Decompiled function
 * Entry address: 0x7360d0
 * Signature: undefined FUN_007360d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005e4220 @ 0x5e4220 | (global)
 * CALLEE: FUN_0056ba00 @ 0x56ba00 | (global)
 * CALLEE: thunk_FUN_004019ce @ 0x73f480 | (global)
 * CALLEE: FUN_0040fe60 @ 0x40fe60 | (global)
 * CALLEE: FUN_005def60 @ 0x5def60 | (global)
 * CALLEE: FUN_0073a530 @ 0x73a530 | (global)
 * CALLEE: FUN_00532010 @ 0x532010 | (global)
 * CALLEE: FUN_0056d230 @ 0x56d230 | (global)
 * CALLEE: FUN_0049eb00 @ 0x49eb00 | (global)
 * CALLEE: FUN_004d6a70 @ 0x4d6a70 | (global)
 * CALLEE: FUN_004d4610 @ 0x4d4610 | (global)
 * CALLEE: FUN_004cea80 @ 0x4cea80 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_0049f300 @ 0x49f300 | (global)
 * CALLEE: FUN_006d7c90 @ 0x6d7c90 | (global)
 * CALLEE: FUN_0053a050 @ 0x53a050 | (global)
 * CALLEE: FUN_00420d40 @ 0x420d40 | (global)
 * CALLEE: FUN_0059f0c0 @ 0x59f0c0 | (global)
 * CALLEE: FUN_0049f3d0 @ 0x49f3d0 | (global)
 * CALLEE: thunk_FUN_0040191e @ 0x5a0d90 | (global)
 * CALLEE: thunk_FUN_015619f0 @ 0x4633e0 | (global)
 * CALLEE: FUN_00542800 @ 0x542800 | (global)
 * CALLEE: FUN_0040fe90 @ 0x40fe90 | (global)
 * CALLEE: FUN_005429f0 @ 0x5429f0 | (global)
 * CALLEE: FUN_0059c910 @ 0x59c910 | (global)
 * CALLEE: FUN_00821e70 @ 0x821e70 | (global)
 * CALLEE: FUN_00506ec0 @ 0x506ec0 | (global)
 * CALLEE: FUN_0071c0d0 @ 0x71c0d0 | (global)
 * CALLEE: FUN_006c6890 @ 0x6c6890 | (global)
 * TYPE: undefined1 | undefined1
 * TYPE: byte | byte
 * TYPE: undefined2 | undefined2
 * TYPE: float | float
 * TYPE: int * | int
 * TYPE: undefined4 | undefined4
 * TYPE: float10 | float10
 * TYPE: char | char
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_007360d0(void)

{
  float *pfVar1;
  int *piVar2;
  int *piVar3;
  char cVar4;
  byte bVar5;
  undefined1 uVar6;
  int *piVar7;
  undefined4 *puVar8;
  int iVar9;
  int *piVar10;
  float10 fVar11;
  float fVar12;
  undefined4 uVar13;
  int iVar14;
  int *piStack_90;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  undefined1 uStack_59;
  byte bStack_58;
  undefined2 uStack_57;
  undefined1 uStack_55;
  undefined1 uStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  float fStack_20;
  float fStack_1c;
  undefined1 auStack_18 [12];
  undefined1 auStack_c [12];
  
  piStack_90 = (int *)0x0;
  piVar10 = &DAT_00c88744;
  do {
    if (((*piVar10 != 0) && ((*(byte *)(*piVar10 + 0x36) & 7) == 3)) &&
       (cVar4 = FUN_005e4220(), cVar4 == '\0')) {
      *piVar10 = 0;
    }
    if ((char)piVar10[2] != '\0') {
      fVar12 = (float)DAT_00b7cb84;
      if (DAT_00b7cb84 < 0) {
        fVar12 = fVar12 + 4.2949673e+09;
      }
      if ((float)piVar10[1] < fVar12) {
        *(undefined1 *)(piVar10 + 2) = 0;
      }
      pfVar1 = (float *)(piVar10 + 3);
      fVar12 = DAT_00b7cb5c * 0.5;
      fStack_44 = *pfVar1;
      fStack_40 = (float)piVar10[4];
      fStack_3c = (float)piVar10[5];
      fStack_20 = fVar12 * (float)piVar10[7];
      fStack_1c = fVar12 * (float)piVar10[8];
      fStack_8c = fVar12 * (float)piVar10[6] + *pfVar1;
      fStack_88 = fStack_20 + (float)piVar10[4];
      fStack_84 = fStack_1c + (float)piVar10[5];
      fStack_50 = fStack_8c;
      fStack_4c = fStack_88;
      fStack_48 = fStack_84;
      if (((fStack_8c < -3000.0 == (fStack_8c == -3000.0)) && (fStack_8c < 3000.0)) &&
         ((fStack_88 < -3000.0 == (fStack_88 == -3000.0) && (fStack_88 < 3000.0)))) {
        DAT_00b7cd68 = *piVar10;
        DAT_00b7cd71 = 1;
        DAT_00b7cd70 = 1;
        DAT_00b7cd6f = 1;
        cVar4 = FUN_0056ba00(&fStack_44,&fStack_8c,&fStack_7c,&piStack_90,1,1,1,1,1,0,0,1);
        if (cVar4 != '\0') {
          thunk_FUN_004019ce(&piStack_90,&fStack_7c,piVar10[-1],&fStack_44,&fStack_8c);
          piVar3 = piStack_90;
          bVar5 = *(byte *)((int)piStack_90 + 0x36) & 7;
          if (bVar5 == 3) {
            piVar2 = piStack_90 + 0x14c;
            if (((piStack_90[0x14c] != 0x36) && (piStack_90[0x14c] != 0x37)) &&
               (piStack_90 != (int *)*piVar10)) {
              if (piStack_90[5] == 0) {
                piVar7 = piStack_90 + 1;
              }
              else {
                piVar7 = (int *)(piStack_90[5] + 0x30);
              }
              puVar8 = (undefined4 *)FUN_0040fe60(auStack_18,piVar7,&fStack_7c);
              uStack_2c = *puVar8;
              uStack_28 = puVar8[1];
              uVar6 = FUN_005def60(&uStack_2c);
              FUN_0073a530(piVar3,*piVar10,piVar10[-1],(int)(short)piVar10[9],bStack_58,uVar6);
              if (piVar3[0x166] == 6) {
                iVar9 = *piVar10;
                uVar13 = 5;
              }
              else {
                iVar9 = *piVar10;
                uVar13 = 4;
              }
              FUN_00532010(uVar13,piStack_90,iVar9);
              fStack_8c = fStack_7c;
              fStack_88 = fStack_78;
              fStack_84 = fStack_74;
            }
            cVar4 = FUN_0056d230();
            if (cVar4 != '\0') {
              FUN_0049eb00(&fStack_7c,&fStack_6c,8,piVar3[0x4b]);
              if (*piVar2 == 0x37) {
                iVar9 = FUN_004d6a70(piVar3[6],0x800);
                if (iVar9 == 0) {
                  iVar9 = piVar3[6];
                  uVar13 = 0x24;
                }
                else {
                  iVar9 = piVar3[6];
                  uVar13 = 0x27;
                }
                iVar9 = FUN_004d4610(iVar9,0,uVar13,0x41000000);
                if (iVar9 != 0) {
                  FUN_004cea80(0);
                  *(ushort *)(iVar9 + 0x2e) = *(ushort *)(iVar9 + 0x2e) & 0xfff7 | 1;
                }
              }
              fStack_8c = fStack_7c;
              fStack_88 = fStack_78;
              fStack_84 = fStack_74;
            }
          }
          else if (bVar5 == 2) {
            iVar9 = *piVar10;
            if (((iVar9 == 0) || ((*(byte *)(iVar9 + 0x36) & 7) != 3)) ||
               (*(int **)(iVar9 + 0xfc) != piStack_90)) {
              if ((bStack_58 < 0xd) || (0x10 < bStack_58)) {
                fStack_80 = (float)(int)(short)piVar10[9];
                FUN_006d7c90(iVar9,piVar10[-1],(float)(int)fStack_80,fStack_7c,fStack_78,fStack_74);
                if (piVar10[-1] == 0x25) {
                  FUN_0053a050(piStack_90,*piVar10,0x3f4ccccd,1,7000,100);
                }
                else {
                  cVar4 = FUN_00420d40(&fStack_7c,0x3f800000);
                  if (cVar4 != '\0') {
                    fVar11 = (float10)FUN_0059f0c0(CONCAT13(uStack_54,CONCAT12(uStack_55,uStack_57))
                                                   ,0x3f000000);
                    FUN_0049f3d0(&fStack_7c,&fStack_6c,uStack_59,8,(float)fVar11);
                  }
                }
              }
              else {
                (**(code **)(*piStack_90 + 0xb0))
                          (CONCAT13(uStack_55,CONCAT21(uStack_57,bStack_58)),1);
                FUN_0049f300(&fStack_7c,&fStack_6c);
              }
            }
          }
          else {
            cVar4 = FUN_00420d40(&fStack_7c,0x3f800000);
            if (cVar4 != '\0') {
              fVar11 = (float10)FUN_0059f0c0(CONCAT13(uStack_54,CONCAT12(uStack_55,uStack_57)),
                                             0x3f000000);
              FUN_0049f3d0(&fStack_7c,&fStack_6c,uStack_59,8,(float)fVar11);
            }
            piVar3 = piStack_90;
            iVar9 = *piVar10;
            if (((iVar9 == 0) || ((*(byte *)(iVar9 + 0x36) & 7) != 3)) ||
               (*(int **)(iVar9 + 0xfc) != piStack_90)) {
              bVar5 = *(byte *)((int)piStack_90 + 0x36) & 7;
              if (bVar5 == 4) {
                if (*(byte *)(piStack_90 + 0x51) < 200) {
                  if (((*(byte *)(piStack_90 + 0x10) & 4) != 0) ||
                     (iVar14 = piStack_90[0x58], 99.9 <= *(float *)(iVar14 + 0x18))) {
                    iVar14 = piVar10[-1];
                  }
                  else {
                    cVar4 = thunk_FUN_015619f0();
                    if ((cVar4 != '\0') &&
                       (fVar12 = *(float *)(iVar14 + 0x14), fVar12 < 0.0 != (fVar12 == 0.0))) {
                      (**(code **)(*piVar3 + 0x10))(0);
                      FUN_00542800();
                    }
                    cVar4 = thunk_FUN_015619f0();
                    if (cVar4 == '\0') {
                      puVar8 = (undefined4 *)FUN_0040fe90(auStack_c,0xc0f00000,&fStack_6c);
                      FUN_005429f0(*puVar8,puVar8[1],puVar8[2]);
                    }
                    iVar14 = piVar10[-1];
                    iVar9 = *piVar10;
                  }
                  thunk_FUN_0040191e(0x42480000,&fStack_7c,&fStack_6c,iVar9,iVar14);
                }
                else {
                  iVar14 = *(int *)(piStack_90[0x58] + 0x48);
                  if (iVar14 == 1) {
                    iVar14 = piVar10[-1];
                    fVar12 = 151.0;
LAB_007365c4:
                    thunk_FUN_0040191e(fVar12,&fStack_7c,&fStack_6c,iVar9,iVar14);
                  }
                  else if (iVar14 == 2) {
                    iVar14 = piVar10[-1];
                    fVar12 = *(float *)(piStack_90[0x58] + 0x34) * 151.0;
                    goto LAB_007365c4;
                  }
                  thunk_FUN_0040191e(0x42480000,&fStack_7c,&fStack_6c,*piVar10,piVar10[-1]);
                }
              }
              else if ((((bVar5 == 1) && (iVar9 != 0)) && ((*(byte *)(iVar9 + 0x36) & 7) == 3)) &&
                      (*(int *)(iVar9 + 0x480) != 0)) {
                *(int *)(*(int *)(iVar9 + 0x480) + 0x9c) = (int)*(short *)((int)piStack_90 + 0x22);
              }
            }
          }
          if (piVar10[-1] == 0x22) {
            fStack_38 = fStack_8c - fStack_44;
            fStack_34 = fStack_88 - fStack_40;
            fStack_30 = fStack_84 - fStack_3c;
            FUN_0059c910();
            fStack_80 = fStack_68 * fStack_34 + fStack_64 * fStack_30 + fStack_6c * fStack_38;
            if (fStack_80 < 0.0) {
              fVar11 = (float10)FUN_00821e70();
              FUN_00506ec0(piStack_90,CONCAT22(uStack_57,CONCAT11(bStack_58,uStack_59)),&fStack_7c,
                           (float)(fVar11 * (float10)57.295776));
            }
          }
          FUN_0071c0d0(piStack_90,fStack_7c,fStack_78,fStack_74);
        }
        DAT_00b7cd71 = 0;
        DAT_00b7cd70 = 0;
        DAT_00b7cd6f = 0;
        DAT_00b7cd68 = 0;
        if (piVar10[-1] == 0x22) {
          _DAT_00c888a0 = *pfVar1;
          _DAT_00c888a4 = piVar10[4];
          _DAT_00c888a8 = piVar10[5];
          _DAT_00c888ac = fStack_8c;
          _DAT_00c888b0 = fStack_88;
          _DAT_00c888b4 = fStack_84;
          FUN_006c6890(&DAT_00c888a0,&DAT_00c888ac);
        }
        *pfVar1 = fStack_8c;
        piVar10[4] = (int)fStack_88;
        piVar10[5] = (int)fStack_84;
        if (piStack_90 == (int *)0x0) goto LAB_0073680b;
      }
      *(undefined1 *)(piVar10 + 2) = 0;
    }
LAB_0073680b:
    piVar10 = piVar10 + 0xb;
    if (0xc888a3 < (int)piVar10) {
      return;
    }
  } while( true );
}

