/*
 * Decompiled function
 * Entry address: 0x5454c0
 * Signature: undefined FUN_005454c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00542ce0 @ 0x542ce0 | (global)
 * CALLEE: FUN_0059c790 @ 0x59c790 | (global)
 * CALLEE: FUN_0059c730 @ 0x59c730 | (global)
 * CALLEE: FUN_00543220 @ 0x543220 | (global)
 * CALLEE: FUN_0055e650 @ 0x55e650 | (global)
 * CALLEE: FUN_0040fdb0 @ 0x40fdb0 | (global)
 * CALLEE: FUN_0040fe90 @ 0x40fe90 | (global)
 * CALLEE: FUN_00411a00 @ 0x411a00 | (global)
 * CALLEE: FUN_0059c910 @ 0x59c910 | (global)
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: thunk_FUN_0040742c @ 0x49f040 | (global)
 * TYPE: float | float
 * TYPE: float10 | float10
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_005454c0(float param_1,float *param_2)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float *pfVar7;
  int iVar8;
  undefined4 uVar9;
  int in_ECX;
  float10 fVar10;
  float fStack_6c;
  float fStack_68;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_14;
  float fStack_10;
  undefined1 auStack_c [12];
  
  if ((*(uint *)(in_ECX + 0x40) & 4) == 0) {
    if ((*(uint *)(in_ECX + 0x40) & 0x10) == 0) {
      iVar8 = *(int *)(in_ECX + 0x14);
      fVar2 = *param_2 - *(float *)(iVar8 + 0x30);
      fStack_6c = param_2[1] - *(float *)(iVar8 + 0x34);
      fStack_68 = param_2[2] - *(float *)(iVar8 + 0x38);
      fStack_54 = fVar2;
      fStack_50 = fStack_6c;
      fStack_4c = fStack_68;
      FUN_00542ce0(&fStack_48,fVar2);
      pfVar1 = param_2 + 4;
      fVar3 = fStack_48 * *pfVar1 + fStack_40 * param_2[6] + fStack_44 * param_2[5];
      fStack_38 = fVar3 * param_2[5];
      fStack_34 = fVar3 * param_2[6];
      fStack_48 = fStack_48 - fVar3 * *pfVar1;
      fStack_2c = fStack_44 - fStack_38;
      fStack_40 = fStack_40 - fStack_34;
      fVar3 = SQRT(fStack_48 * fStack_48 + fStack_2c * fStack_2c + fStack_40 * fStack_40);
      if (0.0 < fVar3) {
        fStack_6c = *(float *)(in_ECX + 0x14);
        fVar5 = 1.0 / fVar3;
        fStack_68 = (float)(in_ECX + 0xa4);
        fStack_48 = fVar5 * fStack_48;
        fStack_44 = fStack_2c * fVar5;
        fStack_40 = fStack_40 * fVar5;
        FUN_0059c790(&fStack_30);
        fStack_3c = fStack_54 - fStack_30;
        fStack_38 = fStack_50 - fStack_2c;
        fStack_34 = fStack_4c - fStack_28;
        pfVar7 = (float *)FUN_0059c730(auStack_c,&fStack_3c,&fStack_48);
        fStack_34 = -((1.0 / (1.0 / *(float *)(in_ECX + 0x8c) +
                             (pfVar7[2] * pfVar7[2] + pfVar7[1] * pfVar7[1] + *pfVar7 * *pfVar7) /
                             *(float *)(in_ECX + 0x90))) * fVar3);
        if (fStack_34 < -param_1) {
          fStack_34 = -param_1;
        }
        fStack_3c = fStack_48 * fStack_34;
        fStack_6c = fStack_50;
        fStack_38 = fStack_44 * fStack_34;
        fStack_68 = fStack_4c;
        fStack_34 = fStack_40 * fStack_34;
        FUN_00543220(fStack_3c,fStack_38,fStack_34,fVar2);
        if (((0.1 < fStack_10) &&
            (iVar8 = FUN_0055e650(*(undefined1 *)((int)param_2 + 0x23)), iVar8 != 0)) &&
           ((iVar8 = FUN_0055e650(*(undefined1 *)(param_2 + 8)), iVar8 == 1 ||
            ((*(byte *)(in_ECX + 0x36) & 7) == 2)))) {
          if (((((*(byte *)(in_ECX + 0x36) & 7) == 2) && (*(int *)(in_ECX + 0x594) == 10)) &&
              (*(int *)(in_ECX + 0x460) != 0)) &&
             (fVar10 = (float10)FUN_0040fdb0(pfVar1,*(undefined4 *)(in_ECX + 0x14)),
             ABS(fVar10) < (float10)0.8667)) {
            return 1;
          }
          FUN_0040fe90(&fStack_30,fStack_10 * 0.25,&stack0xffffffa0);
          fStack_14 = fStack_10 * 12.5;
          uVar9 = FUN_0040fe90(&fStack_24,0x3dcccccd,pfVar1);
          FUN_00411a00(uVar9);
          FUN_0059c730(&fStack_54,pfVar1,in_ECX + 0x44);
          FUN_0059c910();
          fVar2 = fStack_2c;
          iVar8 = 8;
          do {
            fStack_10 = (float)_rand();
            fVar3 = (float)(int)fStack_10 * 3.051851e-05 * 0.4 - 0.2;
            fStack_38 = fStack_50 * fVar3;
            fStack_34 = fStack_4c * fVar3;
            fStack_24 = fStack_54 * fVar3 + *param_2;
            fStack_20 = fStack_38 + param_2[1];
            fStack_1c = fStack_34 + param_2[2];
            thunk_FUN_0040742c(&fStack_24,&fStack_6c,fStack_14,1,fStack_30,fVar2,fStack_28,0,
                               0x3dcccccd,0x3f800000);
            iVar8 = iVar8 + -1;
          } while (iVar8 != 0);
        }
        return 1;
      }
    }
    else {
      fVar2 = *(float *)(in_ECX + 0x44) * param_2[4] +
              *(float *)(in_ECX + 0x48) * param_2[5] + *(float *)(in_ECX + 0x4c) * param_2[6];
      fVar3 = *(float *)(in_ECX + 0x44) - fVar2 * param_2[4];
      fVar5 = *(float *)(in_ECX + 0x48) - fVar2 * param_2[5];
      fVar2 = *(float *)(in_ECX + 0x4c) - fVar2 * param_2[6];
      fVar2 = SQRT(fVar3 * fVar3 + fVar5 * fVar5 + fVar2 * fVar2);
      if (0.0 < fVar2) {
        fVar6 = -((DAT_00b7cb5c / *(float *)(in_ECX + 0x8c)) * param_1);
        fVar4 = -fVar2;
        if (-fVar2 < fVar6) {
          fVar4 = fVar6;
        }
        *(undefined4 *)(in_ECX + 100) = *(undefined4 *)(in_ECX + 100);
        *(float *)(in_ECX + 0x5c) = (1.0 / fVar2) * fVar3 * fVar4 + *(float *)(in_ECX + 0x5c);
        *(float *)(in_ECX + 0x60) = fVar5 * (1.0 / fVar2) * fVar4 + *(float *)(in_ECX + 0x60);
        return 1;
      }
    }
  }
  return 0;
}

