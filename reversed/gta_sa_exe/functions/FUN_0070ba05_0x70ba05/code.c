/*
 * Decompiled function
 * Entry address: 0x70ba05
 * Signature: undefined FUN_0070ba05(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_0070b730 @ 0x70b730 | (global)
 * CALLEE: FUN_00707670 @ 0x707670 | (global)
 * TYPE: undefined1 | undefined1
 * TYPE: float | float
 * TYPE: bool | bool
 * TYPE: undefined4 | undefined4
 * TYPE: undefined2 | undefined2
 * TYPE: int | int
 * TYPE: short | short
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_0070ba05(int param_1,undefined1 param_2,undefined4 param_3,float *param_4,float param_5,
            float param_6,float param_7,float param_8,undefined2 param_9,undefined1 param_10,
            undefined1 param_11,undefined1 param_12,undefined4 param_13,undefined4 param_14,
            float param_15,undefined1 param_16,float param_17)

{
  bool bVar1;
  float fVar2;
  undefined4 uVar3;
  int in_EAX;
  float *pfVar4;
  int iVar5;
  int iVar6;
  short sVar7;
  int iVar8;
  
  if (in_EAX == 0) {
    pfVar4 = (float *)&DAT_00b6f02c;
  }
  else {
    pfVar4 = (float *)(in_EAX + 0x30);
  }
  fVar2 = (*param_4 - *pfVar4) * (*param_4 - *pfVar4) +
          (param_4[1] - pfVar4[1]) * (param_4[1] - pfVar4[1]);
  bVar1 = param_15 == 0.0;
  iVar5 = CONCAT22((short)((uint)pfVar4 >> 0x10),
                   (ushort)(param_15 < 0.0) << 8 | (ushort)NAN(param_15) << 10 |
                   (ushort)bVar1 << 0xe);
  if (fVar2 < param_15 * param_15) {
    if ((!bVar1) && (param_15 * 0.75 <= SQRT(fVar2))) {
      param_9 = FUN_00821b40();
      param_10 = FUN_00821b40();
      param_11 = FUN_00821b40();
      param_12 = FUN_00821b40();
    }
  }
  else if (!bVar1) goto LAB_0070ba6f;
  iVar8 = 0;
  do {
    sVar7 = (short)iVar8;
    if ((param_1 == (&DAT_00c4a030)[sVar7 * 0x10]) && ((&DAT_00c4a034)[sVar7 * 0x10] != 0)) {
      if (sVar7 < 0x30) {
        iVar5 = (int)sVar7;
        iVar6 = iVar5 * 0x40;
        if (((ABS(*param_4 - *(float *)(&DAT_00c4a03c + iVar6)) < param_17) &&
            (ABS(param_4[1] - *(float *)(&DAT_00c4a040 + iVar6)) < param_17)) ||
           (((ABS(*param_4 - *(float *)(&DAT_00c4a03c + iVar6)) < 0.05 &&
             (((ABS(param_4[1] - *(float *)(&DAT_00c4a040 + iVar6)) < 0.05 &&
               (ABS(param_4[2] - *(float *)(&DAT_00c4a044 + iVar6)) < _FUN_00858ca0)) &&
              (param_5 == *(float *)(&DAT_00c4a048 + iVar6))))) &&
            (((param_6 == *(float *)(&DAT_00c4a04c + iVar6) &&
              (param_7 == *(float *)(&DAT_00c4a050 + iVar6))) &&
             (param_8 == *(float *)(&DAT_00c4a054 + iVar6))))))) {
          (&DAT_00c4a060)[iVar5 * 0x10] = param_3;
          (&DAT_00c4a066)[iVar6] = param_2;
          (&DAT_00c4a067)[iVar6] = param_10;
          (&DAT_00c4a064)[iVar5 * 0x20] = param_9;
          (&DAT_00c4a069)[iVar6] = param_12;
          (&DAT_00c4a068)[iVar6] = param_11;
          *(undefined4 *)(&DAT_00c4a05c + iVar6) = param_14;
          uVar3 = DAT_00b7cb84;
          *(undefined4 *)(&DAT_00c4a058 + iVar6) = param_13;
          (&DAT_00c4a038)[iVar5 * 0x10] = uVar3;
          (&DAT_00c4a06a)[iVar6] = 1;
          (&DAT_00c4a06c)[iVar6] = param_16;
          return CONCAT31((int3)((uint)uVar3 >> 8),1);
        }
        FUN_00707670();
        goto LAB_0070bb71;
      }
      break;
    }
    iVar8 = iVar8 + 1;
  } while ((short)iVar8 < 0x30);
  iVar8 = 0;
  do {
    iVar5 = (&DAT_00c4a034)[(short)iVar8 * 0x10];
    if (iVar5 == 0) break;
    iVar8 = iVar8 + 1;
  } while ((short)iVar8 < 0x30);
  if ((short)iVar8 != 0x30) {
LAB_0070bb71:
    iVar5 = (int)(short)iVar8;
    iVar6 = iVar5 * 0x40;
    (&DAT_00c4a066)[iVar6] = param_2;
    (&DAT_00c4a060)[iVar5 * 0x10] = param_3;
    (&DAT_00c4a064)[iVar5 * 0x20] = param_9;
    (&DAT_00c4a067)[iVar6] = param_10;
    (&DAT_00c4a068)[iVar6] = param_11;
    (&DAT_00c4a069)[iVar6] = param_12;
    *(undefined4 *)(&DAT_00c4a058 + iVar6) = param_13;
    *(undefined4 *)(&DAT_00c4a05c + iVar6) = param_14;
    (&DAT_00c4a030)[iVar5 * 0x10] = param_1;
    *(float *)(&DAT_00c4a03c + iVar6) = *param_4;
    *(float *)(&DAT_00c4a040 + iVar6) = param_4[1];
    *(float *)(&DAT_00c4a044 + iVar6) = param_4[2];
    *(float *)(&DAT_00c4a048 + iVar6) = param_5;
    *(float *)(&DAT_00c4a04c + iVar6) = param_6;
    *(float *)(&DAT_00c4a050 + iVar6) = param_7;
    uVar3 = DAT_00b7cb84;
    *(float *)(&DAT_00c4a054 + iVar6) = param_8;
    (&DAT_00c4a06a)[iVar6] = 1;
    (&DAT_00c4a06c)[iVar6] = param_16;
    (&DAT_00c4a038)[iVar5 * 0x10] = uVar3;
    FUN_0070b730(iVar8);
    iVar5 = (&DAT_00c4a034)[iVar5 * 0x10];
    if (iVar5 == 0) {
      return 0;
    }
  }
LAB_0070ba6f:
  return CONCAT31((int3)((uint)iVar5 >> 8),1);
}

