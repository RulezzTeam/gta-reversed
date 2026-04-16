/*
 * Decompiled function
 * Entry address: 0x6a8c00
 * Signature: undefined FUN_006a8c00(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00560360 @ 0x560360 | (global)
 * CALLEE: FUN_00560370 @ 0x560370 | (global)
 * CALLEE: FUN_00560380 @ 0x560380 | (global)
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_006c3ef0 @ 0x6c3ef0 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00822130 @ 0x822130 | (global)
 * CALLEE: FUN_004119d0 @ 0x4119d0 | (global)
 * CALLEE: FUN_005429f0 @ 0x5429f0 | (global)
 * CALLEE: FUN_0040fef0 @ 0x40fef0 | (global)
 * CALLEE: FUN_00542a50 @ 0x542a50 | (global)
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * CALLEE: FUN_0059c910 @ 0x59c910 | (global)
 * CALLEE: FUN_004082c0 @ 0x4082c0 | (global)
 * CALLEE: FUN_004afcf0 @ 0x4afcf0 | (global)
 * CALLEE: FUN_004ab420 @ 0x4ab420 | (global)
 * CALLEE: FUN_0060a8d0 @ 0x60a8d0 | (global)
 * CALLEE: FUN_004afe70 @ 0x4afe70 | (global)
 * CALLEE: FUN_004ad3f0 @ 0x4ad3f0 | (global)
 * CALLEE: FUN_004ad830 @ 0x4ad830 | (global)
 * CALLEE: FUN_004b35a0 @ 0x4b35a0 | (global)
 * CALLEE: FUN_004b5ac0 @ 0x4b5ac0 | (global)
 * CALLEE: FUN_004ad960 @ 0x4ad960 | (global)
 * CALLEE: FUN_004ad420 @ 0x4ad420 | (global)
 * CALLEE: FUN_0055e710 @ 0x55e710 | (global)
 * CALLEE: FUN_00542ce0 @ 0x542ce0 | (global)
 * CALLEE: FUN_00408c75 @ 0x408c75 | (global)
 * TYPE: float | float
 * TYPE: float10 | float10
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 * TYPE: uint | uint
 * TYPE: short | short
 * TYPE: char | char
 * TYPE: bool | bool
 * TYPE: float[3] | float[3
 */

void FUN_006a8c00(void)

{
  uint *puVar1;
  float fVar2;
  short sVar3;
  uint uVar4;
  int iVar5;
  bool bVar6;
  char cVar7;
  undefined4 *puVar8;
  int *in_ECX;
  float *pfVar9;
  float *pfVar10;
  int *piVar11;
  int iVar12;
  float *pfVar13;
  float10 fVar14;
  float fStack_f0;
  float fStack_e8;
  float fStack_e4;
  float fStack_e0;
  float fStack_dc;
  float fStack_d8;
  float fStack_d4;
  float fStack_d0;
  undefined1 auStack_cc [20];
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  float afStack_ac [3];
  undefined1 auStack_a0 [56];
  undefined1 auStack_68 [10];
  undefined1 uStack_5e;
  float fStack_54;
  undefined1 auStack_50 [56];
  undefined1 auStack_18 [10];
  undefined1 uStack_e;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0084804f;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_00560360();
  FUN_00560370();
  FUN_00560380();
  _rand();
  cVar7 = FUN_006c3ef0(in_ECX,in_ECX[0x28],&uStack_b8,&fStack_d8);
  if (cVar7 == '\0') {
    in_ECX[0x10] = in_ECX[0x10] & 0xf7fffeff;
    *(byte *)((int)in_ECX + 0x42b) = *(byte *)((int)in_ECX + 0x42b) & 0xbf;
    in_ECX[0x28] = *(int *)(in_ECX[0xe1] + 0x24);
    pfVar10 = (float *)(in_ECX + 0x1f5);
    pfVar13 = (float *)(in_ECX + 0x1cb);
    iVar12 = 4;
    do {
      if ((*pfVar10 < 1.0) &&
         (cVar7 = FUN_0055e710(*(undefined1 *)((int)pfVar13 + 0x1b)), cVar7 != '\0')) {
        iVar5 = in_ECX[5];
        pfVar9 = (float *)(iVar5 + 0x30);
        if (iVar5 == 0) {
          pfVar9 = (float *)(in_ECX + 1);
        }
        fStack_54 = *(float *)(iVar5 + 0x28) * 0.3;
        afStack_ac[0] = *(float *)(iVar5 + 0x20) * 0.3 + pfVar13[-2];
        fStack_e8 = afStack_ac[0] - *pfVar9;
        fStack_e4 = (*(float *)(iVar5 + 0x24) * 0.3 + pfVar13[-1]) - pfVar9[1];
        fStack_e0 = (fStack_54 + *pfVar13) - pfVar9[2];
        FUN_00542ce0(auStack_cc,fStack_e8,fStack_e4,fStack_e0);
      }
      pfVar10 = pfVar10 + 1;
      pfVar13 = pfVar13 + 0xb;
      iVar12 = iVar12 + -1;
    } while (iVar12 != 0);
    goto code_r0x006a9662;
  }
  if ((in_ECX[0x165] == 4) && ((float)in_ECX[0x13] < -1.0)) {
    (**(code **)(*in_ECX + 0xa4))();
  }
  uVar4 = in_ECX[0x10];
  in_ECX[0x10] = uVar4 | 0x8000000;
  fVar2 = DAT_00b7cb5c;
  if (DAT_00b7cb5c < 0.01) {
    fVar2 = 0.01;
  }
  fStack_f0 = fStack_d0 / (fVar2 * (float)in_ECX[0x23] * 0.008);
  if ((float)in_ECX[0x28] < (float)in_ECX[0x23] * 0.008) {
    fStack_f0 = (((float)in_ECX[0x23] * 0.008) / (float)in_ECX[0x28]) * fStack_f0 * 1.05;
  }
  if ((uVar4 & 1) != 0) {
    fStack_f0 = fStack_f0 * 1.5;
  }
  fVar14 = (float10)FUN_00822130();
  fVar2 = (float)fVar14;
  if (((*(short *)((int)in_ECX + 0x22) != 0x21b) || (*(float *)(in_ECX[5] + 0x28) <= 0.3)) ||
     ((*(byte *)((int)in_ECX + 0x42b) & 0x40) != 0)) {
    in_ECX[0x11] = (int)(fVar2 * (float)in_ECX[0x11]);
    in_ECX[0x12] = (int)(fVar2 * (float)in_ECX[0x12]);
    in_ECX[0x13] = (int)(fVar2 * (float)in_ECX[0x13]);
    in_ECX[0x14] = (int)(fVar2 * (float)in_ECX[0x14]);
    in_ECX[0x15] = (int)(fVar2 * (float)in_ECX[0x15]);
    in_ECX[0x16] = (int)(fVar2 * (float)in_ECX[0x16]);
  }
  bVar6 = false;
  if (((*(uint *)(in_ECX[0xe1] + 0xcc) & 0x2000000) != 0) && (0.15 < (float)in_ECX[0x213])) {
    if ((*(short *)((int)in_ECX + 0x22) == 0x1bf) || (*(short *)((int)in_ECX + 0x22) == 0x1a1)) {
      if (fStack_f0 <= 3.0) goto LAB_006a8eb7;
    }
    else {
      fStack_dc = fStack_f0 * 8.0;
      if (fStack_dc < 1.0) {
        fStack_dc = 1.0;
      }
      fStack_e0 = fStack_d0 * -2.0;
      fStack_e4 = fStack_d4 * -2.0;
      fStack_e8 = fStack_d8 * -2.0;
      puVar8 = (undefined4 *)FUN_004119d0(afStack_ac,&fStack_e8,fStack_dc);
      FUN_005429f0(*puVar8,puVar8[1],puVar8[2]);
      FUN_0040fef0(fVar2);
      if (fStack_f0 <= 0.9) goto code_r0x006a9662;
    }
    in_ECX[0x213] = 0;
    bVar6 = true;
  }
LAB_006a8eb7:
  in_ECX[0x10] = in_ECX[0x10] | 0x8000000;
  FUN_005429f0(fStack_d8,fStack_d4,fStack_d0);
  FUN_00542a50(fStack_d8,fStack_d4,fStack_d0,uStack_b8,uStack_b4,uStack_b0);
  sVar3 = *(short *)((int)in_ECX + 0x22);
  if (((sVar3 != 0x1bf) && (sVar3 != 0x1a1)) ||
     ((3.0 <= fStack_f0 || ((*(float *)(in_ECX[5] + 0x28) <= -0.5 && (0.6 <= fStack_f0)))))) {
    if (((DAT_00969152 != '\0') || (sVar3 == 0x21b)) &&
       ((((*(byte *)((int)in_ECX + 0x36) & 0xf8) == 0 && (0.3 < *(float *)(in_ECX[5] + 0x28))) &&
        ((*(byte *)((int)in_ECX + 0x42b) & 0x40) == 0)))) {
      in_ECX[0x10] = in_ECX[0x10] & 0xfffffeff;
      *(byte *)((int)in_ECX + 0x42b) = *(byte *)((int)in_ECX + 0x42b) & 0xbf;
      goto code_r0x006a9662;
    }
    if (((bVar6) || (1.0 <= fStack_f0)) ||
       ((0.6 < fStack_f0 &&
        ((((float)in_ECX[0x1f5] == 1.0 || ((float)in_ECX[0x1f6] == 1.0)) ||
         (((float)in_ECX[0x1f7] == 1.0 || ((float)in_ECX[0x1f8] == 1.0)))))))) {
      *(byte *)((int)in_ECX + 0x42b) = *(byte *)((int)in_ECX + 0x42b) | 0x40;
      in_ECX[0x10] = in_ECX[0x10] | 0x100;
      if ((float)in_ECX[0x13] < -0.1) {
        in_ECX[0x13] = -0x42333333;
      }
      if ((float)in_ECX[0x23] * 0.0064000003 < (float)in_ECX[0x28]) {
        in_ECX[0x28] = (int)((float)in_ECX[0x28] - (float)in_ECX[0x23] * 8.000001e-06);
      }
      if ((float)in_ECX[0x28] < (float)in_ECX[0x23] * 0.008) {
        *(byte *)(in_ECX + 0x10a) = *(byte *)(in_ECX + 0x10a) & 0xef;
      }
      if (in_ECX[0x118] != 0) {
        puVar1 = (uint *)(in_ECX[0x118] + 0x40);
        *puVar1 = *puVar1 | 0x8000000;
        cVar7 = FUN_005df8f0();
        if ((cVar7 != '\0') || ((*(byte *)(in_ECX + 0x21a) & 4) == 0)) {
          if ((in_ECX[0x165] == 2) &&
             (((((float)in_ECX[0x1f5] == 1.0 && ((float)in_ECX[0x1f6] == 1.0)) &&
               ((float)in_ECX[0x1f7] == 1.0)) && ((float)in_ECX[0x1f8] == 1.0)))) {
            fStack_e0 = -(float)in_ECX[0x13];
            fStack_e4 = -(float)in_ECX[0x12];
            fStack_e8 = -(float)in_ECX[0x11];
            FUN_0059c910();
            FUN_004082c0(0,0x35,0,0,0,0,0);
            FUN_004afcf0();
            uStack_4 = 0;
            FUN_004ab420(auStack_a0,0);
            cVar7 = FUN_005df8f0();
            if (cVar7 != '\0') {
              FUN_0060a8d0(1,0x3f800000);
            }
            *(byte *)(in_ECX + 0x10a) = *(byte *)(in_ECX + 0x10a) & 0xef;
            uStack_4 = 0xffffffff;
            FUN_004afe70();
          }
          else {
            cVar7 = FUN_005df8f0();
            if (cVar7 == '\0') {
              FUN_004ad3f0(in_ECX,DAT_00b7cb5c,0x35,3,0);
              uStack_4 = 1;
              FUN_004ad830();
              uStack_4 = CONCAT31(uStack_4._1_3_,2);
              cVar7 = FUN_004b35a0(in_ECX[0x118]);
              if (cVar7 == '\0') {
                uStack_5e = 1;
              }
              else {
                FUN_004b5ac0(in_ECX[0x118],auStack_68,1);
              }
              FUN_004ab420(auStack_a0,0);
              uStack_4 = CONCAT31(uStack_4._1_3_,1);
              FUN_004ad960();
              uStack_4 = 0xffffffff;
              FUN_004ad420();
            }
            else {
              FUN_0060a8d0(1,0x3f800000);
            }
          }
        }
      }
      fStack_dc = 0.0;
      if ((char)in_ECX[0x122] != '\0') {
        piVar11 = in_ECX + 0x119;
        do {
          if (*piVar11 != 0) {
            puVar1 = (uint *)(*piVar11 + 0x40);
            *puVar1 = *puVar1 | 0x8000000;
            cVar7 = FUN_005df8f0();
            if ((cVar7 != '\0') || ((*(byte *)(in_ECX + 0x21a) & 4) == 0)) {
              if ((((in_ECX[0x165] == 2) &&
                   (((float)in_ECX[0x1f5] == 1.0 && ((float)in_ECX[0x1f6] == 1.0)))) &&
                  ((float)in_ECX[0x1f7] == 1.0)) && ((float)in_ECX[0x1f8] == 1.0)) {
                fStack_e0 = -(float)in_ECX[0x13];
                fStack_e4 = -(float)in_ECX[0x12];
                fStack_e8 = -(float)in_ECX[0x11];
                FUN_0059c910();
                FUN_004082c0(0,0x35,0,0,0,0,0);
                FUN_004afcf0();
                uStack_4 = 3;
                FUN_004ab420(auStack_a0,0);
                cVar7 = FUN_005df8f0();
                if (cVar7 != '\0') {
                  FUN_0060a8d0(1,0x3f800000);
                }
                uStack_4 = 0xffffffff;
                FUN_004afe70();
              }
              else {
                cVar7 = FUN_005df8f0();
                if (cVar7 == '\0') {
                  FUN_004ad3f0(in_ECX,DAT_00b7cb5c,0x35,3,0);
                  uStack_4 = 4;
                  FUN_004ad830();
                  uStack_4 = CONCAT31(uStack_4._1_3_,5);
                  cVar7 = FUN_004b35a0(*piVar11);
                  if (cVar7 == '\0') {
                    uStack_e = 1;
                  }
                  else {
                    FUN_004b5ac0(*piVar11,auStack_18,1);
                  }
                  FUN_004ab420(auStack_50,0);
                  uStack_4 = CONCAT31(uStack_4._1_3_,4);
                  FUN_004ad960();
                  uStack_4 = 0xffffffff;
                  FUN_004ad420();
                }
                else {
                  FUN_0060a8d0(1,0x3f800000);
                }
              }
            }
          }
          fStack_dc = (float)((int)fStack_dc + 1);
          piVar11 = piVar11 + 1;
        } while ((int)fStack_dc < (int)(uint)*(byte *)(in_ECX + 0x122));
      }
      goto code_r0x006a9662;
    }
  }
  in_ECX[0x10] = in_ECX[0x10] & 0xfffffeff;
  *(byte *)((int)in_ECX + 0x42b) = *(byte *)((int)in_ECX + 0x42b) & 0xbf;
code_r0x006a9662:
  FUN_00408c75();
  return;
}

