/*
 * Decompiled function
 * Entry address: 0x67fd36
 * Signature: undefined FUN_0067fd36(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0067a890 @ 0x67a890 | (global)
 * CALLEE: FUN_0059c890 @ 0x59c890 | (global)
 * CALLEE: FUN_008219f0 @ 0x8219f0 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: thunk_FUN_00408258 @ 0x563470 | (global)
 * CALLEE: thunk_FUN_0067de15 @ 0x67de10 | (global)
 * CALLEE: FUN_0054f560 @ 0x54f560 | (global)
 * CALLEE: FUN_0054f1b0 @ 0x54f1b0 | (global)
 * CALLEE: FUN_0059bdd0 @ 0x59bdd0 | (global)
 * CALLEE: FUN_0059acd0 @ 0x59acd0 | (global)
 * CALLEE: ? @ (const, 0x66, 4) | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: void * | void
 * TYPE: byte | byte
 * TYPE: float10 | float10
 * TYPE: undefined1 * | undefined1
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0067fd36(int param_1,float *param_2,float *param_3,undefined4 param_4,undefined4 param_5,
                undefined4 param_6,undefined4 param_7,undefined4 *param_8)

{
  undefined4 uVar1;
  float fVar2;
  float fVar3;
  void **ppvVar4;
  byte bVar5;
  void *in_EAX;
  undefined4 *puVar6;
  float *pfVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  undefined4 uVar12;
  float10 fVar13;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  uint uStack_84;
  int iStack_80;
  int iStack_7c;
  uint uStack_78;
  int iStack_74;
  int iStack_70;
  uint uStack_6c;
  uint uStack_68;
  int iStack_64;
  float fStack_60;
  float fStack_5c;
  undefined1 auStack_54 [72];
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00846478;
  ExceptionList = &pvStack_c;
  ppvVar4 = &pvStack_c;
  pvStack_c = in_EAX;
  if (DAT_00c19544 == 0) {
    FUN_0067a890();
    ppvVar4 = ExceptionList;
  }
  ExceptionList = ppvVar4;
  iVar10 = *(int *)(param_1 + 0x14);
  puVar6 = (undefined4 *)(iVar10 + 0x30);
  if (iVar10 == 0) {
    puVar6 = (undefined4 *)(param_1 + 4);
  }
  uStack_90 = *puVar6;
  uStack_8c = puVar6[1];
  uStack_88 = puVar6[2];
  if (param_8 != (undefined4 *)0x0) {
    uVar12 = param_8[2];
    uVar1 = param_8[1];
    if (iVar10 == 0) {
      *(undefined4 *)(param_1 + 4) = *param_8;
      *(undefined4 *)(param_1 + 8) = uVar1;
      *(undefined4 *)(param_1 + 0xc) = uVar12;
    }
    else {
      *(undefined4 *)(iVar10 + 0x30) = *param_8;
      *(undefined4 *)(*(int *)(param_1 + 0x14) + 0x34) = uVar1;
      *(undefined4 *)(*(int *)(param_1 + 0x14) + 0x38) = uVar12;
    }
  }
  if (*(int *)(param_1 + 0x14) == 0) {
    pfVar7 = (float *)(param_1 + 4);
  }
  else {
    pfVar7 = (float *)(*(int *)(param_1 + 0x14) + 0x30);
  }
  *param_2 = *pfVar7;
  param_2[1] = pfVar7[1];
  param_2[2] = pfVar7[2];
  iVar10 = *(int *)(param_1 + 0x14);
  fVar2 = *(float *)(iVar10 + 0x18);
  fVar3 = *(float *)(iVar10 + 0x14);
  iStack_74 = 0;
  *param_2 = *(float *)(iVar10 + 0x10) * 10.0 + *param_2;
  param_2[1] = fVar3 * 10.0 + param_2[1];
  param_2[2] = fVar2 * 10.0 + param_2[2];
  FUN_0059c890(&fStack_60,*(undefined4 *)(param_1 + 0x14),&DAT_00c19530);
  FUN_008219f0((double)((fStack_60 - _DAT_00c1953c) * 0.02 + 60.0));
  uStack_78 = FUN_00821b40();
  FUN_008219f0((double)((fStack_5c - _DAT_00c1953c) * 0.02 + 60.0));
  uVar8 = FUN_00821b40();
  FUN_008219f0((double)((_DAT_00c1953c + fStack_60) * 0.02 + 60.0));
  iStack_70 = FUN_00821b40();
  FUN_008219f0((double)((_DAT_00c1953c + fStack_5c) * 0.02 + 60.0));
  iStack_7c = FUN_00821b40();
  if (DAT_00b7cd78 == -1) {
    thunk_FUN_00408258();
    DAT_00b7cd78 = 1;
  }
  else {
    DAT_00b7cd78 = DAT_00b7cd78 + 1;
  }
  iVar10 = 0;
  uStack_6c = uVar8;
  if ((int)uVar8 <= iStack_7c) {
    do {
      uStack_84 = uStack_78;
      if ((int)uStack_78 <= iStack_70) {
        uStack_68 = ((int)uStack_6c < 1) - 1 & uStack_6c;
        iStack_64 = (uStack_6c & 0xf) << 4;
        do {
          uVar8 = ((int)uStack_84 < 1) - 1 & uStack_84;
          if (0x76 < (int)uVar8) {
            uVar8 = 0x77;
          }
          uVar9 = uStack_68;
          if (0x76 < (int)uStack_68) {
            uVar9 = 0x77;
          }
          iVar10 = (uStack_84 & 0xf) + iStack_64;
          iStack_80 = thunk_FUN_0067de15(&DAT_00b7d0b8 + (uVar9 * 0x78 + uVar8) * 2,param_1,param_2,
                                         param_3,param_4,param_5,param_6,param_7);
          iVar11 = thunk_FUN_0067de15(&DAT_00b992c0 + iVar10 * 3,param_1,param_2,param_3,param_4,
                                      param_5,param_6,param_7);
          if (iVar11 == 0) {
            iVar11 = thunk_FUN_0067de15(&DAT_00b992b8 + iVar10 * 3,param_1,param_2,param_3,param_4,
                                        param_5,param_6,param_7);
          }
          if ((iStack_80 == 1) || (iVar11 == 1)) {
            ExceptionList = pvStack_c;
            return 0;
          }
          if (iVar11 != 0) {
            iStack_80 = iVar11;
          }
          if ((iStack_80 != 0) &&
             (((char)param_6 != '\0' || (iStack_74 = iStack_80, (char)param_7 != '\0')))) {
            if (param_8 == (undefined4 *)0x0) {
              ExceptionList = pvStack_c;
              return iStack_80;
            }
            if (*(int *)(param_1 + 0x14) == 0) {
              *(undefined4 *)(param_1 + 4) = uStack_90;
              *(undefined4 *)(param_1 + 8) = uStack_8c;
              *(undefined4 *)(param_1 + 0xc) = uStack_88;
              ExceptionList = pvStack_c;
              return iStack_80;
            }
            *(undefined4 *)(*(int *)(param_1 + 0x14) + 0x30) = uStack_90;
            *(undefined4 *)(*(int *)(param_1 + 0x14) + 0x34) = uStack_8c;
            *(undefined4 *)(*(int *)(param_1 + 0x14) + 0x38) = uStack_88;
            ExceptionList = pvStack_c;
            return iStack_80;
          }
          uStack_84 = uStack_84 + 1;
        } while ((int)uStack_84 <= iStack_70);
      }
      uStack_6c = uStack_6c + 1;
      iVar10 = iStack_74;
    } while ((int)uStack_6c <= iStack_7c);
  }
  if (param_8 != (undefined4 *)0x0) {
    if (*(int *)(param_1 + 0x14) == 0) {
      *(undefined4 *)(param_1 + 4) = uStack_90;
      *(undefined4 *)(param_1 + 8) = uStack_8c;
      *(undefined4 *)(param_1 + 0xc) = uStack_88;
    }
    else {
      *(undefined4 *)(*(int *)(param_1 + 0x14) + 0x30) = uStack_90;
      *(undefined4 *)(*(int *)(param_1 + 0x14) + 0x34) = uStack_8c;
      *(undefined4 *)(*(int *)(param_1 + 0x14) + 0x38) = uStack_88;
    }
  }
  if (((iVar10 != 0) && (bVar5 = *(byte *)(iVar10 + 0x36) & 7, 1 < bVar5)) && (bVar5 < 5)) {
    if (*(int *)(iVar10 + 0x14) == 0) {
      FUN_0054f560();
      FUN_0054f1b0();
    }
    uVar12 = FUN_0059bdd0(auStack_54,*(undefined4 *)(iVar10 + 0x14));
    uStack_4 = 0;
    pfVar7 = (float *)FUN_0059c890(&uStack_90,uVar12,param_2);
    *param_2 = *pfVar7;
    param_2[1] = pfVar7[1];
    param_2[2] = pfVar7[2];
    uStack_4 = 0xffffffff;
    FUN_0059acd0();
    iVar11 = *(int *)(iVar10 + 0x14);
    if (iVar11 == 0) {
      fVar13 = (float10)*(float *)(iVar10 + 0x10);
    }
    else {
      fVar13 = (float10)fpatan(-(float10)*(float *)(iVar11 + 0x10),
                               (float10)*(float *)(iVar11 + 0x14));
    }
    *param_3 = (float)((float10)*param_3 - fVar13);
  }
  ExceptionList = pvStack_c;
  return iVar10;
}

