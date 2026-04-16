/*
 * Decompiled function
 * Entry address: 0x417bf0
 * Signature: undefined FUN_00417bf0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00412c70 @ 0x412c70 | (global)
 * CALLEE: FUN_0055e6b0 @ 0x55e6b0 | (global)
 * CALLEE: FUN_00412aa0 @ 0x412aa0 | (global)
 * CALLEE: FUN_00413100 @ 0x413100 | (global)
 * CALLEE: FUN_00416330 @ 0x416330 | (global)
 * CALLEE: FUN_004140f0 @ 0x4140f0 | (global)
 * CALLEE: FUN_0059c890 @ 0x59c890 | (global)
 * CALLEE: FUN_0059c790 @ 0x59c790 | (global)
 * TYPE: float * | float
 * TYPE: undefined4 * | undefined4
 * TYPE: char | char
 * TYPE: short * | short
 * TYPE: uint | uint
 * TYPE: int | int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_00417bf0(float *param_1,float *param_2,float param_3,undefined4 *param_4,float *param_5,
                 char param_6,undefined4 param_7,undefined4 *param_8)

{
  float fVar1;
  short *psVar2;
  float fVar3;
  float fVar4;
  char cVar5;
  uint in_EAX;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  int iVar11;
  int iVar12;
  undefined1 auStack_2c [12];
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  
  psVar2 = *(short **)((int)param_3 + 0x2c);
  if (psVar2 == (short *)0x0) {
    return in_EAX & 0xffffff00;
  }
  if ((_DAT_00965a28 & 1) == 0) {
    _DAT_00965a28 = _DAT_00965a28 | 1;
  }
  fVar1 = *param_1 - param_2[0xc];
  fVar3 = param_1[1] - param_2[0xd];
  fVar4 = param_1[2] - param_2[0xe];
  fStack_20 = fVar3 * param_2[1] + fVar4 * param_2[2] + fVar1 * *param_2;
  fStack_1c = fVar3 * param_2[5] + fVar4 * param_2[6] + fVar1 * param_2[4];
  fStack_18 = fVar3 * param_2[9] + fVar4 * param_2[10] + fVar1 * param_2[8];
  fVar1 = param_1[4] - param_2[0xc];
  fVar3 = param_1[5] - param_2[0xd];
  fVar4 = param_1[6] - param_2[0xe];
  fStack_10 = fVar3 * param_2[1] + fVar4 * param_2[2] + fVar1 * *param_2;
  fStack_c = fVar3 * param_2[5] + fVar4 * param_2[6] + fVar1 * param_2[4];
  fStack_8 = fVar3 * param_2[9] + fVar4 * param_2[10] + fVar1 * param_2[8];
  uVar6 = FUN_00412c70(&fStack_20,param_3);
  if ((char)uVar6 != '\0') {
    param_3 = *param_5;
    iVar11 = 0;
    if (0 < *psVar2) {
      iVar12 = 0;
      do {
        if (param_6 == '\0') {
LAB_00417d12:
          FUN_00412aa0(&fStack_20,*(int *)(psVar2 + 4) + iVar12,param_4,&param_3);
        }
        else {
          cVar5 = FUN_0055e6b0(*(undefined1 *)(iVar12 + 0x10 + *(int *)(psVar2 + 4)));
          if (cVar5 == '\0') goto LAB_00417d12;
        }
        iVar11 = iVar11 + 1;
        iVar12 = iVar12 + 0x14;
      } while (iVar11 < *psVar2);
    }
    iVar11 = 0;
    if (0 < psVar2[1]) {
      iVar12 = 0;
      do {
        if (param_6 == '\0') {
LAB_00417d63:
          FUN_00413100(&fStack_20,*(int *)(psVar2 + 6) + iVar12,param_4,&param_3);
        }
        else {
          cVar5 = FUN_0055e6b0(*(undefined1 *)(iVar12 + 0x18 + *(int *)(psVar2 + 6)));
          if (cVar5 == '\0') goto LAB_00417d63;
        }
        iVar11 = iVar11 + 1;
        iVar12 = iVar12 + 0x1c;
      } while (iVar11 < psVar2[1]);
    }
    FUN_00416330(psVar2);
    iVar11 = 0;
    DAT_00965a20 = '\0';
    if (0 < psVar2[2]) {
      iVar12 = 0;
      do {
        if (param_6 == '\0') {
LAB_00417dc5:
          FUN_004140f0(&fStack_20,*(undefined4 *)(psVar2 + 10),*(int *)(psVar2 + 0xc) + iVar11 * 8,
                       *(int *)(psVar2 + 0xe) + iVar12,param_4,&param_3,&DAT_009659fc);
        }
        else {
          cVar5 = FUN_0055e6b0(*(undefined1 *)(*(int *)(psVar2 + 0xc) + 6 + iVar11 * 8));
          if (cVar5 == '\0') goto LAB_00417dc5;
        }
        iVar11 = iVar11 + 1;
        iVar12 = iVar12 + 10;
      } while (iVar11 < psVar2[2]);
    }
    puVar10 = param_4;
    fVar1 = *param_5;
    uVar6 = CONCAT22((short)((uint)param_5 >> 0x10),
                     (ushort)(param_3 < fVar1) << 8 | (ushort)(NAN(param_3) || NAN(fVar1)) << 10 |
                     (ushort)(param_3 == fVar1) << 0xe);
    if (param_3 < fVar1) {
      puVar7 = (undefined4 *)FUN_0059c890(auStack_2c,param_2,param_4);
      *puVar10 = *puVar7;
      puVar10[1] = puVar7[1];
      puVar10[2] = puVar7[2];
      puVar8 = (undefined4 *)FUN_0059c790(auStack_2c,param_2,puVar10 + 4);
      puVar7 = param_8;
      puVar10[4] = *puVar8;
      puVar10[5] = puVar8[1];
      puVar10[6] = puVar8[2];
      uVar9 = CONCAT31((int3)((uint)puVar8 >> 8),DAT_00965a20);
      if ((DAT_00965a20 != '\0') && (param_8 != (undefined4 *)0x0)) {
        puVar10 = &DAT_009659fc;
        puVar8 = param_8;
        for (iVar11 = 0xb; iVar11 != 0; iVar11 = iVar11 + -1) {
          *puVar8 = *puVar10;
          puVar10 = puVar10 + 1;
          puVar8 = puVar8 + 1;
        }
        puVar10 = (undefined4 *)FUN_0059c890(auStack_2c,param_2,param_8);
        *puVar7 = *puVar10;
        puVar7[1] = puVar10[1];
        puVar7[2] = puVar10[2];
        puVar10 = (undefined4 *)FUN_0059c890(auStack_2c,param_2,puVar7 + 3);
        puVar7[3] = *puVar10;
        puVar7[4] = puVar10[1];
        puVar7[5] = puVar10[2];
        puVar10 = (undefined4 *)FUN_0059c890(auStack_2c,param_2,puVar7 + 6);
        puVar7[6] = *puVar10;
        puVar7[7] = puVar10[1];
        uVar9 = puVar10[2];
        puVar7[8] = uVar9;
      }
      *param_5 = param_3;
      return CONCAT31((int3)((uint)uVar9 >> 8),1);
    }
  }
  return uVar6 & 0xffffff00;
}

