/*
 * Decompiled function
 * Entry address: 0x42b7d0
 * Signature: undefined FUN_0042b7d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x11, 4) | (global)
 * CALLEE: ? @ (const, 0x12, 4) | (global)
 * CALLEE: FUN_0056e250 @ 0x56e250 | (global)
 * CALLEE: FUN_00424210 @ 0x424210 | (global)
 * CALLEE: FUN_00568b80 @ 0x568b80 | (global)
 * CALLEE: FUN_006e2d50 @ 0x6e2d50 | (global)
 * CALLEE: FUN_006b0a90 @ 0x6b0a90 | (global)
 * CALLEE: FUN_005674e0 @ 0x5674e0 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00536be0 @ 0x536be0 | (global)
 * CALLEE: thunk_FUN_00401c57 @ 0x6af420 | (global)
 * CALLEE: FUN_00563220 @ 0x563220 | (global)
 * CALLEE: thunk_FUN_01563ce0 @ 0x41c4a0 | (global)
 * CALLEE: thunk_FUN_01568c10 @ 0x41c600 | (global)
 * CALLEE: thunk_FUN_004011ef @ 0x41c070 | (global)
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 * TYPE: uint | uint
 * TYPE: ushort | ushort
 * TYPE: int | int
 * TYPE: short[2] | short[2
 * TYPE: float10 | float10
 * TYPE: short | short
 * TYPE: char | char
 * TYPE: bool | bool
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_0042b7d0(undefined4 param_1,float param_2,float param_3,float param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  float fVar4;
  float fVar5;
  uint uVar6;
  bool bVar7;
  char cVar8;
  undefined4 *puVar9;
  uint uVar10;
  short sVar11;
  float10 fVar12;
  short asStack_74 [2];
  float fStack_70;
  ushort uStack_6c;
  ushort uStack_6a;
  int iStack_68;
  float fStack_64;
  undefined1 auStack_60 [4];
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  undefined1 auStack_38 [8];
  float fStack_30;
  void *pvStack_c;
  
  LOCK();
  UNLOCK();
  pvStack_c = ExceptionList;
  fStack_70 = (float)CONCAT22(fStack_70._2_2_,0xffff);
  uStack_6c = 0xffff;
  ExceptionList = &pvStack_c;
  puVar9 = (undefined4 *)FUN_0056e250(DAT_00b7cd74);
  uVar1 = *puVar9;
  uVar2 = puVar9[1];
  uVar3 = puVar9[2];
  sVar11 = 0;
  bVar7 = false;
  do {
    if (4 < sVar11) {
      ExceptionList = pvStack_c;
      return (undefined4 *)0x0;
    }
    cVar8 = FUN_00424210(uVar1,uVar2,uVar3,0x3f34fdf4,0x3f34fdf4,0xbf800000,1,0x43200000,0x43200000,
                         &fStack_5c,&fStack_70,&uStack_6c,&fStack_64,0,0);
    if (((cVar8 != '\0') &&
        (-1 < *(char *)(*(int *)(&DAT_0096f854 + ((uint)fStack_70 & 0xffff) * 4) + 0x18 +
                       ((uint)fStack_70 >> 0x10) * 0x1c))) &&
       (FUN_00568b80(&fStack_5c,0x41200000,1,asStack_74,2,0,0,1,1,0,0), asStack_74[0] == 0)) {
      bVar7 = true;
    }
    sVar11 = sVar11 + 1;
  } while (!bVar7);
  if (4 < sVar11) {
    ExceptionList = pvStack_c;
    return (undefined4 *)0x0;
  }
  iStack_68 = FUN_006e2d50(0x988);
  if (iStack_68 == 0) {
    puVar9 = (undefined4 *)0x0;
  }
  else {
    puVar9 = (undefined4 *)FUN_006b0a90(param_1,1,1);
  }
  if (puVar9[5] == 0) {
    puVar9[2] = fStack_58;
    puVar9[1] = fStack_5c;
    puVar9[3] = fStack_54;
  }
  else {
    *(float *)(puVar9[5] + 0x30) = fStack_5c;
    *(float *)(puVar9[5] + 0x34) = fStack_58;
    *(float *)(puVar9[5] + 0x38) = fStack_54;
  }
  fStack_50 = param_2 - fStack_5c;
  fStack_4c = param_3 - fStack_58;
  fStack_48 = param_4 - fStack_54;
  fVar4 = SQRT(fStack_50 * fStack_50 + fStack_4c * fStack_4c);
  if (fVar4 == 0.0) {
    fVar5 = 1.0;
    fVar4 = fStack_4c;
  }
  else {
    fVar4 = 1.0 / fVar4;
    fVar5 = fVar4 * fStack_50;
    fVar4 = fVar4 * fStack_4c;
  }
  *(float *)(puVar9[5] + 0x10) = fVar5;
  *(float *)(puVar9[5] + 0x14) = fVar4;
  *(undefined4 *)(puVar9[5] + 0x18) = 0;
  *(float *)puVar9[5] = fVar4;
  *(float *)(puVar9[5] + 4) = -fVar5;
  *(undefined4 *)(puVar9[5] + 8) = 0;
  *(undefined4 *)(puVar9[5] + 0x20) = 0;
  uVar10 = (uint)fStack_70 & 0xffff;
  *(undefined4 *)(puVar9[5] + 0x24) = 0;
  uVar6 = (uint)fStack_70 >> 0x10;
  *(undefined4 *)(puVar9[5] + 0x28) = 0x3f800000;
  iStack_68 = (int)*(short *)(*(int *)(&DAT_0096f854 + (uint)uStack_6c * 4) + 0xc +
                             (uint)uStack_6a * 0x1c);
  fStack_70 = 1e+09;
  fStack_54 = (float)iStack_68 * 0.125 * fStack_64 +
              (1.0 - fStack_64) *
              (float)(int)*(short *)(*(int *)(&DAT_0096f854 + uVar10 * 4) + 0xc + uVar6 * 0x1c) *
              0.125;
  fStack_44 = fStack_50;
  fStack_40 = fStack_4c;
  fStack_3c = fStack_48;
  cVar8 = FUN_005674e0(&fStack_5c,0x447a0000,auStack_38,auStack_60,1,0,0,0,1,0,0);
  if (cVar8 != '\0') {
    fStack_70 = fStack_30;
  }
  cVar8 = FUN_005674e0(&fStack_5c,0xc47a0000,auStack_38,auStack_60,1,0,0,0,1,0,0);
  if (cVar8 != '\0') {
    fVar4 = fStack_30 - fStack_54;
    if (fVar4 < 0.0) {
      fVar4 = -fVar4;
    }
    fVar5 = fStack_70 - fStack_54;
    if (fVar5 < 0.0) {
      fVar5 = -fVar5;
    }
    if (fVar4 < fVar5) {
      fStack_70 = fStack_30;
    }
  }
  if (fStack_70 == 1e+09) {
    (**(code **)*puVar9)(1);
    ExceptionList = pvStack_c;
    return (undefined4 *)0x0;
  }
  fVar12 = (float10)FUN_00536be0();
  fVar12 = fVar12 + (float10)fStack_70;
  fStack_54 = (float)fVar12;
  if (puVar9[5] == 0) {
    puVar9[2] = fStack_58;
    puVar9[1] = fStack_5c;
    puVar9[3] = (float)fVar12;
  }
  else {
    *(float *)(puVar9[5] + 0x30) = fStack_5c;
    *(float *)(puVar9[5] + 0x34) = fStack_58;
    *(float *)(puVar9[5] + 0x38) = (float)fVar12;
  }
  fStack_50 = 0.0;
  puVar9[0x11] = 0;
  fStack_4c = 0.0;
  puVar9[0x12] = 0;
  fStack_48 = 0.0;
  puVar9[0x13] = 0;
  thunk_FUN_00401c57();
  FUN_00563220(puVar9);
  switch(param_1) {
  case 0x197:
    *(byte *)(puVar9 + 0x10a) = *(byte *)(puVar9 + 0x10a) | 4;
    DAT_009690ac = DAT_009690ac + 1;
    thunk_FUN_01568c10(puVar9);
    break;
  default:
    goto switchD_0042bbdf_caseD_198;
  case 0x1a0:
    *(byte *)(puVar9 + 0x10a) = *(byte *)(puVar9 + 0x10a) | 2;
    DAT_009690a8 = DAT_009690a8 + 1;
    thunk_FUN_01563ce0(puVar9);
    break;
  case 0x1ab:
  case 0x20b:
  case 0x254:
  case 0x255:
  case 0x256:
  case 599:
    thunk_FUN_004011ef(puVar9,0);
  }
  *(byte *)((int)puVar9 + 0x42d) = *(byte *)((int)puVar9 + 0x42d) | 0x80;
switchD_0042bbdf_caseD_198:
  ExceptionList = pvStack_c;
  return puVar9;
}

