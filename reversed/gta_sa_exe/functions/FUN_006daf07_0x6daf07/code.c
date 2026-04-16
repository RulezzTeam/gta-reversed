/*
 * Decompiled function
 * Entry address: 0x6daf07
 * Signature: undefined FUN_006daf07(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0059c790 @ 0x59c790 | (global)
 * CALLEE: FUN_0059c890 @ 0x59c890 | (global)
 * CALLEE: FUN_004c6f70 @ 0x4c6f70 | (global)
 * CALLEE: FUN_00535300 @ 0x535300 | (global)
 * CALLEE: FUN_0054f560 @ 0x54f560 | (global)
 * CALLEE: FUN_0054f1b0 @ 0x54f1b0 | (global)
 * CALLEE: thunk_FUN_00401c9d @ 0x4185c0 | (global)
 * CALLEE: FUN_0044e480 @ 0x44e480 | (global)
 * CALLEE: FUN_005def60 @ 0x5def60 | (global)
 * CALLEE: FUN_005429f0 @ 0x5429f0 | (global)
 * CALLEE: FUN_004ad3f0 @ 0x4ad3f0 | (global)
 * CALLEE: FUN_004ad830 @ 0x4ad830 | (global)
 * CALLEE: FUN_004b35a0 @ 0x4b35a0 | (global)
 * CALLEE: FUN_004b5ac0 @ 0x4b5ac0 | (global)
 * CALLEE: FUN_004ab420 @ 0x4ab420 | (global)
 * CALLEE: FUN_0056d230 @ 0x56d230 | (global)
 * CALLEE: FUN_00534540 @ 0x534540 | (global)
 * CALLEE: FUN_0049eb00 @ 0x49eb00 | (global)
 * CALLEE: FUN_004ad960 @ 0x4ad960 | (global)
 * CALLEE: FUN_004ad420 @ 0x4ad420 | (global)
 * CALLEE: FUN_0059c730 @ 0x59c730 | (global)
 * CALLEE: FUN_0059c970 @ 0x59c970 | (global)
 * CALLEE: thunk_FUN_0040742c @ 0x49f040 | (global)
 * CALLEE: FUN_00543890 @ 0x543890 | (global)
 * CALLEE: FUN_00542a50 @ 0x542a50 | (global)
 * CALLEE: FUN_005428c0 @ 0x5428c0 | (global)
 * CALLEE: FUN_0050ae50 @ 0x50ae50 | (global)
 * CALLEE: FUN_0059c910 @ 0x59c910 | (global)
 * CALLEE: FUN_00506eb0 @ 0x506eb0 | (global)
 * CALLEE: FUN_00407180 @ 0x407180 | (global)
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 * TYPE: undefined1 | undefined1
 * TYPE: float10 | float10
 * TYPE: char | char
 * TYPE: uint | uint
 * TYPE: bool | bool
 * TYPE: undefined2 | undefined2
 */

uint FUN_006daf07(undefined4 param_1,undefined4 param_2,undefined4 *param_3,int param_4,
                 float *param_5,undefined2 param_6,float param_7)

{
  int *piVar1;
  float fVar2;
  bool bVar3;
  uint uVar4;
  char cVar5;
  undefined4 *puVar6;
  float *pfVar7;
  int iVar8;
  float *pfVar9;
  int iVar10;
  int in_ECX;
  float10 fVar11;
  float fStack_170;
  float fStack_16c;
  float fStack_168;
  float fStack_164;
  float fStack_160;
  float fStack_15c;
  float fStack_158;
  float fStack_154;
  float fStack_150;
  float fStack_14c;
  float fStack_148;
  float fStack_144;
  float fStack_140;
  float fStack_13c;
  float fStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  float fStack_128;
  float fStack_124;
  float fStack_120;
  float fStack_11c;
  float fStack_118;
  int *piStack_114;
  int iStack_110;
  float fStack_10c;
  float fStack_108;
  undefined4 uStack_104;
  float fStack_100;
  float fStack_fc;
  float fStack_f8;
  int iStack_f4;
  float fStack_f0;
  float fStack_ec;
  float fStack_e8;
  float fStack_e4;
  float fStack_e0;
  float fStack_dc;
  float fStack_d8;
  float fStack_d4;
  float fStack_d0;
  float fStack_cc;
  float fStack_c8;
  float fStack_c4;
  float fStack_c0;
  float fStack_bc;
  float fStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  float fStack_a4;
  float fStack_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  float fStack_90;
  undefined1 auStack_8c [8];
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  undefined4 uStack_78;
  float fStack_74;
  undefined1 auStack_54 [56];
  undefined1 auStack_1c [10];
  undefined1 uStack_12;
  undefined1 auStack_10 [12];
  void *pvStack_4;
  
  pvStack_4 = ExceptionList;
  piVar1 = (int *)*param_3;
  uStack_134 = 0;
  uStack_130 = 0;
  uStack_12c = 0;
  switch(param_6) {
  case 1:
    fStack_158 = *param_5;
    uStack_134 = 0x3e4ccccd;
    fStack_154 = param_5[1];
    fStack_150 = param_5[2];
    break;
  case 2:
    fStack_158 = param_5[4];
    uStack_130 = 0x3e4ccccd;
    fStack_154 = param_5[5];
    fStack_150 = param_5[6];
    break;
  case 3:
    fStack_158 = param_5[8];
    uStack_12c = 0x3e4ccccd;
    fStack_154 = param_5[9];
    fStack_150 = param_5[10];
    break;
  case 0xfffd:
    uStack_12c = 0xbe4ccccd;
    fStack_15c = -param_5[10];
    fStack_160 = -param_5[9];
    fStack_164 = -param_5[8];
    fStack_158 = fStack_164;
    fStack_154 = fStack_160;
    fStack_150 = fStack_15c;
    break;
  case 0xfffe:
    uStack_130 = 0xbe4ccccd;
    fStack_15c = -param_5[6];
    fStack_160 = -param_5[5];
    fStack_164 = -param_5[4];
    fStack_158 = fStack_164;
    fStack_154 = fStack_160;
    fStack_150 = fStack_15c;
    break;
  case 0xffff:
    uStack_134 = 0xbe4ccccd;
    fStack_15c = -param_5[2];
    fStack_160 = -param_5[1];
    fStack_164 = -*param_5;
    fStack_158 = fStack_164;
    fStack_154 = fStack_160;
    fStack_150 = fStack_15c;
  }
  ExceptionList = &pvStack_4;
  puVar6 = (undefined4 *)FUN_0059c790(auStack_8c,param_5,&uStack_134);
  uStack_134 = *puVar6;
  uStack_130 = puVar6[1];
  uStack_12c = puVar6[2];
  fStack_14c = *(float *)(param_4 + 0x18);
  fStack_148 = *(float *)(param_4 + 0x1c);
  fStack_144 = *(float *)(param_4 + 0x20);
  pfVar7 = (float *)FUN_0059c890(auStack_8c,param_5,&fStack_14c);
  fStack_14c = *pfVar7;
  fStack_148 = pfVar7[1];
  fStack_144 = pfVar7[2];
  piStack_114 = piVar1;
  fVar2 = fStack_144;
  do {
    if (piStack_114 == (int *)0x0) {
      ExceptionList = pvStack_4;
      return (uint)fVar2 & 0xffffff00;
    }
    iVar10 = *piStack_114;
    piStack_114 = (int *)piStack_114[1];
    if (((iVar10 != in_ECX) && ((*(byte *)(iVar10 + 0x1c) & 1) != 0)) &&
       (*(short *)(iVar10 + 0x2c) != DAT_00b7cd78)) {
      *(short *)(iVar10 + 0x2c) = DAT_00b7cd78;
      if ((*(byte *)(iVar10 + 0x36) & 7) == 3) {
        iVar8 = FUN_004c6f70(*(undefined4 *)(iVar10 + 0x18));
      }
      else {
        iVar8 = FUN_00535300();
      }
      if ((((*(byte *)(iVar10 + 0x36) & 7) != 4) || (*(char *)(iVar10 + 0x13c) != '\x03')) &&
         (iVar8 != 0)) {
        if (*(int *)(iVar10 + 0x14) == 0) {
          FUN_0054f560();
          FUN_0054f1b0(*(undefined4 *)(iVar10 + 0x14));
        }
        iStack_f4 = thunk_FUN_00401c9d(param_5,param_4,*(undefined4 *)(iVar10 + 0x14),iVar8,
                                       &DAT_00b9acd0,0,0,0);
        if (0 < iStack_f4) {
          if ((*(byte *)(iVar10 + 0x36) & 7) == 3) {
            pfVar7 = (float *)(*(int *)(iVar10 + 0x14) + 0x30);
            if (*(int *)(iVar10 + 0x14) == 0) {
              pfVar7 = (float *)(iVar10 + 4);
            }
            if (*(int *)(in_ECX + 0x14) == 0) {
              pfVar9 = (float *)(in_ECX + 4);
            }
            else {
              pfVar9 = (float *)(*(int *)(in_ECX + 0x14) + 0x30);
            }
            fStack_13c = pfVar9[1] - pfVar7[1];
            fStack_140 = *pfVar9 - *pfVar7;
            FUN_0044e480();
            FUN_005def60(&fStack_140);
            if (*(int *)(iVar10 + 0xfc) == 0) {
              fStack_108 = fStack_13c * -5.0;
              *(uint *)(iVar10 + 0x46c) = *(uint *)(iVar10 + 0x46c) & 0xfffffffe;
              fStack_10c = fStack_140 * -5.0;
              uStack_104 = 0x40a00000;
              FUN_005429f0(fStack_10c,fStack_108,0x40a00000);
            }
            FUN_004ad3f0(in_ECX,0x447a0000,0x32,3,0);
            FUN_004ad830();
            cVar5 = FUN_004b35a0(iVar10);
            if (cVar5 == '\0') {
              uStack_12 = 1;
            }
            else {
              FUN_004b5ac0(iVar10,auStack_1c,1);
            }
            FUN_004ab420(auStack_54,0);
            cVar5 = FUN_0056d230();
            if (cVar5 != '\0') {
              fStack_80 = fStack_140 * 0.01;
              uStack_78 = 0x3c23d70a;
              fStack_7c = fStack_13c * 0.01;
              if (*(int *)(iVar10 + 0x14) == 0) {
                pfVar7 = (float *)(iVar10 + 4);
              }
              else {
                pfVar7 = (float *)(*(int *)(iVar10 + 0x14) + 0x30);
              }
              fStack_164 = fStack_140 * 0.35 + *pfVar7;
              fStack_160 = fStack_13c * 0.35 + pfVar7[1];
              fStack_15c = pfVar7[2] + 0.6;
              cVar5 = FUN_00534540();
              if (cVar5 != '\0') {
                FUN_0049eb00(&fStack_164,&fStack_80,0x10,*(undefined4 *)(iVar10 + 300));
              }
            }
            FUN_004ad960();
            FUN_004ad420();
          }
          else if (*(short *)(iVar10 + 0x22) != 0x159) {
            uStack_b4 = *(undefined4 *)(in_ECX + 0x9c);
            iVar8 = 0;
            bVar3 = false;
            fStack_118 = 0.0;
            *(undefined4 *)(in_ECX + 0x9c) = 0x3f800000;
            iStack_110 = 0;
            if (0 < iStack_f4) {
              do {
                pfVar7 = (float *)(&DAT_00b9acd0 + iVar8 * 0xb);
                fStack_170 = *pfVar7;
                fStack_16c = (float)(&DAT_00b9acd4)[iVar8 * 0xb];
                fStack_168 = (float)(&DAT_00b9acd8)[iVar8 * 0xb];
                fStack_e4 = fStack_170 - fStack_14c;
                fStack_e0 = fStack_16c - fStack_148;
                fStack_11c = fStack_168 - fStack_144;
                fStack_138 = fStack_154 * fStack_e0 +
                             fStack_150 * fStack_11c + fStack_e4 * fStack_158;
                fStack_dc = fStack_11c;
                fStack_74 = fStack_e4;
                if ((ABS(fStack_138) <= DAT_008d34ec + DAT_008d34ec) ||
                   (ABS(fStack_138) <=
                    ABS(fStack_e4 * (float)(&DAT_00b9ace0)[iVar8 * 0xb] +
                        fStack_e0 * (float)(&DAT_00b9ace4)[iVar8 * 0xb] +
                        fStack_11c * (float)(&DAT_00b9ace8)[iVar8 * 0xb]) * 0.3)) {
                  bVar3 = true;
                  fStack_84 = fStack_150 * fStack_138;
                  fStack_170 = fStack_170 - fStack_158 * fStack_138;
                  fStack_16c = fStack_16c - fStack_154 * fStack_138;
                  fStack_168 = fStack_168 - fStack_84;
                  fStack_128 = fStack_170 - fStack_14c;
                  fStack_124 = fStack_16c - fStack_148;
                  fStack_120 = fStack_168 - fStack_144;
                  fStack_a4 = fStack_128;
                  fStack_a0 = fStack_124;
                  fStack_9c = fStack_120;
                  pfVar9 = (float *)FUN_0059c730(auStack_10,&uStack_134,&fStack_128);
                  fStack_128 = *pfVar9;
                  fStack_98 = fStack_128 + *(float *)(in_ECX + 0x44);
                  fStack_124 = pfVar9[1];
                  fStack_120 = pfVar9[2];
                  fStack_94 = fStack_124 + *(float *)(in_ECX + 0x48);
                  fStack_90 = fStack_120 + *(float *)(in_ECX + 0x4c);
                  fVar11 = (float10)FUN_0059c970();
                  fStack_11c = (float)(fVar11 * (float10)15.0);
                  uStack_b0 = 0;
                  uStack_ac = 0;
                  uStack_a8 = 0;
                  thunk_FUN_0040742c(&fStack_170,&fStack_98,fStack_11c,0x10,0,0,0,1,0x3e4ccccd,
                                     0x3f800000);
                  if (*(int *)(in_ECX + 0x590) == 0) {
                    if (*(float *)(in_ECX + 0x84c) <= 0.15) {
                      if ((*(float *)(in_ECX + 0x84c) < 0.075) && (0.0 < *(float *)(in_ECX + 0x84c))
                         ) {
                        *(float *)(in_ECX + 0x84c) = *(float *)(in_ECX + 0x84c) * -1.0;
                      }
                    }
                    else {
                      FUN_00543890(iVar10,pfVar7,&fStack_118);
                      fStack_c0 = fStack_170 - fStack_14c;
                      fStack_bc = fStack_16c - fStack_148;
                      fStack_b8 = fStack_168 - fStack_144;
                      fStack_d0 = *(float *)(in_ECX + 0x90) * -0.0005;
                      fStack_d8 = fStack_128 * fStack_d0;
                      fStack_d4 = fStack_124 * fStack_d0;
                      fStack_d0 = fStack_120 * fStack_d0;
                      FUN_00542a50(fStack_d8,fStack_d4,fStack_d0,fStack_c0,fStack_bc,fStack_b8);
                      *(undefined4 *)(in_ECX + 0x84c) = 0x3e19999a;
                    }
                  }
                  fVar2 = *(float *)(in_ECX + 0x8c) * 100.0 * 0.00033333333;
                  if (fVar2 <= fStack_118) {
                    fVar2 = fStack_118;
                  }
                  FUN_005428c0(fVar2 * param_7,iVar10,pfVar7,0x3f800000);
                }
                iStack_110 = iStack_110 + 1;
                iVar8 = (int)(short)iStack_110;
              } while (iVar8 < iStack_f4);
              if (((bVar3) && ((*(byte *)(iVar10 + 0x36) & 7) != 3)) &&
                 ((DAT_00c1cc1c < DAT_00b7cb84 || (DAT_00b7cb84 < DAT_00c1cc1c - 2000)))) {
                if (*(byte *)(in_ECX + 0x36) >> 3 == 0) {
                  pfVar7 = (float *)FUN_0050ae50();
                  fStack_170 = fStack_170 - *pfVar7;
                  fStack_16c = fStack_16c - pfVar7[1];
                  fStack_168 = fStack_168 - pfVar7[2];
                  fStack_cc = fStack_170;
                  fStack_c8 = fStack_16c;
                  fStack_c4 = fStack_168;
                  FUN_0059c910();
                  fStack_100 = fStack_170 * 4.0;
                  fStack_fc = fStack_16c * 4.0;
                  fStack_f8 = fStack_168 * 4.0;
                  pfVar7 = (float *)FUN_0050ae50();
                  fStack_170 = fStack_100 + *pfVar7;
                  fStack_16c = fStack_fc + pfVar7[1];
                  fStack_168 = fStack_f8 + pfVar7[2];
                  fStack_f0 = fStack_170;
                  fStack_ec = fStack_16c;
                  fStack_e8 = fStack_168;
LAB_006db9a0:
                  FUN_00506eb0(in_ECX,iVar10,0x40,0x3f,&fStack_170,0,0x3e19999a,0x3f800000,0,0);
                }
                else if (*(byte *)(in_ECX + 0x36) >> 3 == 8) goto LAB_006db9a0;
                uVar4 = DAT_00b7cb84;
                iVar10 = FUN_00407180(DAT_008d34f0,DAT_008d34f4);
                DAT_00c1cc1c = iVar10 + uVar4;
              }
            }
            *(undefined4 *)(in_ECX + 0x9c) = uStack_b4;
          }
        }
      }
    }
    fVar2 = 0.0;
  } while( true );
}

