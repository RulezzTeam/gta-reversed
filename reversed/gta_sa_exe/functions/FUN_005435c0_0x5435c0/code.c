/*
 * Decompiled function
 * Entry address: 0x5435c0
 * Signature: undefined FUN_005435c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005429f0 @ 0x5429f0 | (global)
 * CALLEE: FUN_00506eb0 @ 0x506eb0 | (global)
 * CALLEE: FUN_00542ce0 @ 0x542ce0 | (global)
 * CALLEE: FUN_0059c790 @ 0x59c790 | (global)
 * CALLEE: FUN_0059c730 @ 0x59c730 | (global)
 * CALLEE: FUN_00542b50 @ 0x542b50 | (global)
 * TYPE: uint | uint
 * TYPE: float * | float
 * TYPE: int | int
 * TYPE: byte | byte
 * TYPE: undefined4 | undefined4
 */

undefined2 FUN_005435c0(undefined4 param_1,float *param_2,float *param_3)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  uint uVar5;
  byte bVar6;
  int in_ECX;
  float *extraout_EDX;
  float *pfVar7;
  float fVar8;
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
  undefined1 auStack_c [12];
  
  if ((*(byte *)(in_ECX + 0x40) & 0x10) == 0) {
    iVar1 = *(int *)(in_ECX + 0x14);
    fVar2 = *param_2 - *(float *)(iVar1 + 0x30);
    fStack_2c = param_2[1] - *(float *)(iVar1 + 0x34);
    fStack_28 = param_2[2] - *(float *)(iVar1 + 0x38);
    fStack_30 = fVar2;
    FUN_00542ce0(&fStack_24,fVar2,fStack_2c,fStack_28);
    pfVar7 = param_2 + 4;
    fStack_3c = *pfVar7;
    fStack_38 = param_2[5];
    fStack_34 = param_2[6];
    fVar3 = fStack_1c * fStack_34 + fStack_3c * fStack_24 + fStack_38 * fStack_20;
    if (0.0 <= fVar3) {
      return 0;
    }
    FUN_0059c790(&fStack_18,*(undefined4 *)(in_ECX + 0x14),in_ECX + 0xa4);
    fStack_24 = fStack_30 - fStack_18;
    fStack_20 = fStack_2c - fStack_14;
    fStack_1c = fStack_28 - fStack_10;
    pfVar4 = (float *)FUN_0059c730(auStack_c,&fStack_24,&fStack_3c);
    fVar8 = 1.0 / (1.0 / *(float *)(in_ECX + 0x8c) +
                  (pfVar4[2] * pfVar4[2] + pfVar4[1] * pfVar4[1] + *pfVar4 * *pfVar4) /
                  *(float *)(in_ECX + 0x90));
    fStack_1c = -((*(float *)(in_ECX + 0x9c) + 1.0) * fVar8 * fVar3);
    *param_3 = fStack_1c;
    bVar6 = *(byte *)(in_ECX + 0x36) & 7;
    fStack_24 = fStack_3c * fStack_1c;
    fStack_20 = fStack_38 * fStack_1c;
    fStack_1c = fStack_1c * fStack_34;
    if ((bVar6 == 2) &&
       (pfVar4 = (float *)CONCAT22((short)((uint)pfVar4 >> 0x10),
                                   (ushort)(fStack_34 < 0.7) << 8 | (ushort)NAN(fStack_34) << 10 |
                                   (ushort)(fStack_34 == 0.7) << 0xe), fStack_34 < 0.7)) {
      fStack_1c = fStack_1c * 0.3;
    }
    if ((*(byte *)(in_ECX + 0x40) & 4) == 0) {
      if ((bVar6 == 2) && (DAT_00b7cd72 != '\0')) {
        uVar5 = (uint)pfVar4 & 0xffffff00;
      }
      else {
        uVar5 = 1;
      }
      FUN_00542b50(fStack_24,fStack_20,fStack_1c,fVar2,fStack_2c,fStack_28,uVar5);
    }
    fVar8 = *param_3 / fVar8;
  }
  else {
    fVar2 = param_2[4] * *(float *)(in_ECX + 0x44) +
            *(float *)(in_ECX + 0x48) * param_2[5] + *(float *)(in_ECX + 0x4c) * param_2[6];
    if (0.0 <= fVar2) {
      return 0;
    }
    fStack_1c = -(fVar2 * *(float *)(in_ECX + 0x8c));
    *param_3 = fStack_1c;
    fStack_24 = fStack_1c * param_2[4];
    fStack_20 = fStack_1c * param_2[5];
    fStack_1c = fStack_1c * param_2[6];
    FUN_005429f0(fStack_24,fStack_20,fStack_1c);
    fVar8 = *param_3 / *(float *)(in_ECX + 0x8c);
    pfVar7 = extraout_EDX;
  }
  FUN_00506eb0(in_ECX,param_1,*(undefined1 *)(param_2 + 8),*(undefined1 *)((int)param_2 + 0x23),
               param_2,pfVar7,fVar8,0x3f800000,0,0);
  return 1;
}

