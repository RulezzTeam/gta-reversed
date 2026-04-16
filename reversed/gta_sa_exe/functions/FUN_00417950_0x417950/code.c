/*
 * Decompiled function
 * Entry address: 0x417950
 * Signature: undefined FUN_00417950(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _atexit @ 0x821d1e | (global)
 * CALLEE: FUN_0059b920 @ 0x59b920 | (global)
 * CALLEE: FUN_0059c890 @ 0x59c890 | (global)
 * CALLEE: thunk_FUN_015611b0 @ 0x40ef50 | (global)
 * CALLEE: FUN_00412c70 @ 0x412c70 | (global)
 * CALLEE: FUN_0055e6b0 @ 0x55e6b0 | (global)
 * CALLEE: FUN_0055e6d0 @ 0x55e6d0 | (global)
 * CALLEE: FUN_00412aa0 @ 0x412aa0 | (global)
 * CALLEE: FUN_00413100 @ 0x413100 | (global)
 * CALLEE: FUN_00416330 @ 0x416330 | (global)
 * CALLEE: FUN_004140f0 @ 0x4140f0 | (global)
 * CALLEE: FUN_0059c790 @ 0x59c790 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: char | char
 * TYPE: short * | short
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_00417950(int param_1,undefined4 param_2,float param_3,undefined4 *param_4,float *param_5,
            char param_6,char param_7)

{
  short *psVar1;
  undefined4 *puVar2;
  float *pfVar3;
  char cVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  undefined1 auStack_38 [12];
  undefined1 auStack_2c [12];
  undefined1 auStack_20 [32];
  
  if ((DAT_009659f8 & 1) == 0) {
    DAT_009659f8 = DAT_009659f8 | 1;
    _DAT_009659f0 = 0;
    _DAT_009659f4 = 0;
    _atexit(FUN_00856000);
  }
  iVar8 = (int)param_3;
  psVar1 = *(short **)((int)param_3 + 0x2c);
  if (psVar1 == (short *)0x0) {
    return 0;
  }
  FUN_0059b920(param_2,&DAT_009659b0);
  uVar5 = FUN_0059c890(auStack_38,&DAT_009659b0,param_1 + 0x10);
  uVar6 = FUN_0059c890(auStack_2c,&DAT_009659b0,param_1,uVar5);
  thunk_FUN_015611b0(uVar6,uVar5);
  cVar4 = FUN_00412c70(auStack_20,iVar8);
  puVar2 = param_4;
  if (cVar4 != '\0') {
    param_3 = *param_5;
    iVar8 = 0;
    if (0 < *psVar1) {
      iVar9 = 0;
      do {
        if (param_6 == '\0') {
LAB_00417a2f:
          if (param_7 != '\0') {
            cVar4 = FUN_0055e6d0(*(undefined1 *)(iVar9 + 0x10 + *(int *)(psVar1 + 4)));
            if (cVar4 != '\0') goto LAB_00417a67;
          }
          FUN_00412aa0(auStack_20,*(int *)(psVar1 + 4) + iVar9,puVar2,&param_3);
        }
        else {
          cVar4 = FUN_0055e6b0(*(undefined1 *)(iVar9 + 0x10 + *(int *)(psVar1 + 4)));
          if (cVar4 == '\0') goto LAB_00417a2f;
        }
LAB_00417a67:
        iVar8 = iVar8 + 1;
        iVar9 = iVar9 + 0x14;
      } while (iVar8 < *psVar1);
    }
    iVar8 = 0;
    if (0 < psVar1[1]) {
      iVar9 = 0;
      do {
        if (param_6 == '\0') {
LAB_00417a9f:
          if (param_7 != '\0') {
            cVar4 = FUN_0055e6d0(*(undefined1 *)(iVar9 + 0x18 + *(int *)(psVar1 + 6)));
            if (cVar4 != '\0') goto LAB_00417ad7;
          }
          FUN_00413100(auStack_20,*(int *)(psVar1 + 6) + iVar9,puVar2,&param_3);
        }
        else {
          cVar4 = FUN_0055e6b0(*(undefined1 *)(iVar9 + 0x18 + *(int *)(psVar1 + 6)));
          if (cVar4 == '\0') goto LAB_00417a9f;
        }
LAB_00417ad7:
        iVar8 = iVar8 + 1;
        iVar9 = iVar9 + 0x1c;
      } while (iVar8 < psVar1[1]);
    }
    FUN_00416330(psVar1);
    iVar8 = 0;
    if (0 < psVar1[2]) {
      iVar9 = 0;
      do {
        if (param_6 == '\0') {
LAB_00417b1f:
          if (param_7 != '\0') {
            cVar4 = FUN_0055e6d0(*(undefined1 *)(*(int *)(psVar1 + 0xc) + 6 + iVar8 * 8));
            if (cVar4 != '\0') goto LAB_00417b6e;
          }
          cVar4 = FUN_004140f0(auStack_20,*(undefined4 *)(psVar1 + 10),
                               *(int *)(psVar1 + 0xc) + iVar8 * 8,*(int *)(psVar1 + 0xe) + iVar9,
                               puVar2,&param_3,0);
          if (cVar4 != '\0') {
            DAT_009655d0 = DAT_009655d0 + 1;
          }
        }
        else {
          cVar4 = FUN_0055e6b0(*(undefined1 *)(*(int *)(psVar1 + 0xc) + 6 + iVar8 * 8));
          if (cVar4 == '\0') goto LAB_00417b1f;
        }
LAB_00417b6e:
        iVar8 = iVar8 + 1;
        iVar9 = iVar9 + 10;
      } while (iVar8 < psVar1[2]);
    }
    pfVar3 = param_5;
    if (param_3 < *param_5) {
      puVar7 = (undefined4 *)FUN_0059c890(auStack_2c,param_2,puVar2);
      *puVar2 = *puVar7;
      puVar2[1] = puVar7[1];
      puVar2[2] = puVar7[2];
      puVar7 = (undefined4 *)FUN_0059c790(auStack_2c,param_2,puVar2 + 4);
      puVar2[4] = *puVar7;
      puVar2[5] = puVar7[1];
      puVar2[6] = puVar7[2];
      *pfVar3 = param_3;
      return 1;
    }
  }
  return 0;
}

