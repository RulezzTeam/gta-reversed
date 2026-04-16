/*
 * Decompiled function
 * Entry address: 0x543890
 * Signature: undefined FUN_00543890(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005435c0 @ 0x5435c0 | (global)
 * CALLEE: FUN_00542ce0 @ 0x542ce0 | (global)
 * CALLEE: FUN_0059c910 @ 0x59c910 | (global)
 * CALLEE: FUN_0059c790 @ 0x59c790 | (global)
 * CALLEE: FUN_0059c730 @ 0x59c730 | (global)
 * CALLEE: FUN_00542b50 @ 0x542b50 | (global)
 * TYPE: float | float
 * TYPE: int | int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_00543890(float param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float *pfVar6;
  int in_ECX;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  undefined1 auStack_c [8];
  float fStack_4;
  
  if ((*(byte *)(in_ECX + 0x40) & 0x10) != 0) {
    FUN_005435c0(param_1,param_2,param_3);
  }
  iVar3 = *(int *)(in_ECX + 0x14);
  fVar2 = *param_2 - *(float *)(iVar3 + 0x30);
  fStack_2c = param_2[1] - *(float *)(iVar3 + 0x34);
  fStack_28 = param_2[2] - *(float *)(iVar3 + 0x38);
  fStack_30 = fVar2;
  FUN_00542ce0(&fStack_18,fVar2,fStack_2c,fStack_28);
  fStack_3c = param_2[4];
  fStack_38 = param_2[5];
  fStack_34 = param_2[6];
  param_1 = DAT_008cd794;
  if (((*(byte *)(in_ECX + 0x36) & 7) == 2) && (*(int *)(in_ECX + 0x594) == 1)) {
    iVar3 = *(int *)(in_ECX + 0x14);
    fVar1 = fStack_3c * *(float *)(iVar3 + 0x20) +
            fStack_34 * *(float *)(iVar3 + 0x28) + fStack_38 * *(float *)(iVar3 + 0x24);
    if (fVar1 < -0.9) {
      return (uint)(ushort)((ushort)(fVar1 < -0.9) << 8 | (ushort)NAN(fVar1) << 10 |
                           (ushort)(fVar1 == -0.9) << 0xe);
    }
    if (0.0 <= fVar1) {
      if (0.5 < fVar1) {
        param_1 = DAT_008cd798;
      }
    }
    else {
      fStack_4 = fVar1 * *(float *)(iVar3 + 0x28);
      fStack_3c = fStack_3c - fVar1 * *(float *)(iVar3 + 0x20);
      fStack_38 = fStack_38 - fVar1 * *(float *)(iVar3 + 0x24);
      fStack_34 = fStack_34 - fStack_4;
      FUN_0059c910();
    }
  }
  fVar1 = fStack_18 * fStack_3c + fStack_10 * fStack_34 + fStack_14 * fStack_38;
  FUN_0059c790(&fStack_24,*(undefined4 *)(in_ECX + 0x14),in_ECX + 0xa4);
  if ((*(byte *)(in_ECX + 0x40) & 0x40) != 0) {
    fStack_24 = 0.0;
    fStack_20 = 0.0;
    fStack_1c = 0.0;
  }
  fStack_18 = fStack_30 - fStack_24;
  fStack_14 = fStack_2c - fStack_20;
  fStack_10 = fStack_28 - fStack_1c;
  pfVar6 = (float *)FUN_0059c730(auStack_c,&fStack_18,&fStack_3c);
  fVar4 = 1.0 / (1.0 / *(float *)(in_ECX + 0x8c) +
                (pfVar6[2] * pfVar6[2] + pfVar6[1] * pfVar6[1] + *pfVar6 * *pfVar6) /
                *(float *)(in_ECX + 0x90));
  if (((((*(byte *)(in_ECX + 0x36) & 7) == 2) && (*(int *)(in_ECX + 0x594) == 0)) &&
      (0xc < *(byte *)((int)param_2 + 0x21))) && (*(byte *)((int)param_2 + 0x21) < 0x11)) {
    fVar5 = param_2[10] * DAT_00b7cb5c * _DAT_008cd790 * fVar4 * 0.008;
    *param_3 = fVar5;
    if (fVar1 < 0.0) {
      *param_3 = fVar5 - _DAT_008cd79c * fVar4 * fVar1;
    }
    pfVar6 = *(float **)(in_ECX + 0x14);
    fVar1 = (fStack_3c * *pfVar6 + fStack_34 * pfVar6[2] + fStack_38 * pfVar6[1]) * 0.9;
    fStack_3c = fStack_3c - fVar1 * *pfVar6;
    fStack_38 = fStack_38 - fVar1 * pfVar6[1];
    fStack_34 = fStack_34 - fVar1 * pfVar6[2];
  }
  else {
    fVar5 = _DAT_008cd78c;
    if (param_2[10] <= _DAT_008cd78c) {
      fVar5 = param_2[10];
    }
    fVar5 = fVar5 * DAT_00b7cb5c * _DAT_008cd790 * fVar4 * 0.008;
    *param_3 = fVar5;
    if (fVar1 >= 0.0) {
      *param_3 = 0.0;
      return (uint)(ushort)((ushort)(fVar1 < 0.0) << 8 | (ushort)NAN(fVar1) << 10 |
                           (ushort)(fVar1 == 0.0) << 0xe);
    }
    *param_3 = fVar5 - fVar4 * fVar1 * param_1;
  }
  fVar1 = *param_3;
  if (fVar1 == 0.0) {
    return (uint)(ushort)((ushort)(fVar1 < 0.0) << 8 | (ushort)NAN(fVar1) << 10 |
                         (ushort)(fVar1 == 0.0) << 0xe);
  }
  fStack_10 = *param_3;
  fStack_18 = fStack_3c * fStack_10;
  fStack_14 = fStack_38 * fStack_10;
  fStack_10 = fStack_34 * fStack_10;
  FUN_00542b50(fStack_18,fStack_14,fStack_10,fVar2,fStack_2c,fStack_28,1);
  fVar2 = *param_3;
  if (fVar2 < 0.0) {
    *param_3 = *param_3 * -1.0;
  }
  return CONCAT31((uint3)(byte)(fVar2 < 0.0 | (byte)((ushort)((ushort)NAN(fVar2) << 10) >> 8) |
                               (byte)((ushort)((ushort)(fVar2 == 0.0) << 0xe) >> 8)),1);
}

