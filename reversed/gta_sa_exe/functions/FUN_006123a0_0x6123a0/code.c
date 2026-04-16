/*
 * Decompiled function
 * Entry address: 0x6123a0
 * Signature: undefined FUN_006123a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_008219f0 @ 0x8219f0 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_00534290 @ 0x534290 | (global)
 * CALLEE: FUN_005344b0 @ 0x5344b0 | (global)
 * CALLEE: FUN_0054f560 @ 0x54f560 | (global)
 * CALLEE: FUN_0054f1b0 @ 0x54f1b0 | (global)
 * CALLEE: FUN_00535300 @ 0x535300 | (global)
 * CALLEE: thunk_FUN_00401c9d @ 0x4185c0 | (global)
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: float * | float
 * TYPE: char | char
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_006123a0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  char cVar6;
  float *pfVar7;
  int iVar8;
  uint uVar9;
  undefined4 uVar10;
  uint uVar11;
  int iStack_2c;
  int iStack_28;
  uint uStack_24;
  undefined1 auStack_c [12];
  
  iVar1 = *(int *)((&DAT_00a9b0c8)[*(short *)(param_1 + 0x22)] + 0x14);
  if (*(int *)(param_1 + 0x14) == 0) {
    pfVar7 = (float *)(param_1 + 4);
  }
  else {
    pfVar7 = (float *)(*(int *)(param_1 + 0x14) + 0x30);
  }
  FUN_008219f0((double)((*pfVar7 - *(float *)(iVar1 + 0x24)) * 0.02 + 60.0));
  iVar8 = FUN_00821b40();
  if (iVar8 < 1) {
    uStack_24 = 0;
  }
  else {
    if (*(int *)(param_1 + 0x14) == 0) {
      pfVar7 = (float *)(param_1 + 4);
    }
    else {
      pfVar7 = (float *)(*(int *)(param_1 + 0x14) + 0x30);
    }
    FUN_008219f0((double)((*pfVar7 - *(float *)(iVar1 + 0x24)) * 0.02 + 60.0));
    uStack_24 = FUN_00821b40();
  }
  if (*(int *)(param_1 + 0x14) == 0) {
    iVar8 = param_1 + 4;
  }
  else {
    iVar8 = *(int *)(param_1 + 0x14) + 0x30;
  }
  FUN_008219f0((double)((*(float *)(iVar8 + 4) - *(float *)(iVar1 + 0x24)) * 0.02 + 60.0));
  iVar8 = FUN_00821b40();
  if (iVar8 < 1) {
    uVar9 = 0;
  }
  else {
    if (*(int *)(param_1 + 0x14) == 0) {
      iVar8 = param_1 + 4;
    }
    else {
      iVar8 = *(int *)(param_1 + 0x14) + 0x30;
    }
    FUN_008219f0((double)((*(float *)(iVar8 + 4) - *(float *)(iVar1 + 0x24)) * 0.02 + 60.0));
    uVar9 = FUN_00821b40();
  }
  if (*(int *)(param_1 + 0x14) == 0) {
    pfVar7 = (float *)(param_1 + 4);
  }
  else {
    pfVar7 = (float *)(*(int *)(param_1 + 0x14) + 0x30);
  }
  FUN_008219f0((double)((*(float *)(iVar1 + 0x24) + *pfVar7) * 0.02 + 60.0));
  iVar8 = FUN_00821b40();
  if (iVar8 < 0x78) {
    if (*(int *)(param_1 + 0x14) == 0) {
      pfVar7 = (float *)(param_1 + 4);
    }
    else {
      pfVar7 = (float *)(*(int *)(param_1 + 0x14) + 0x30);
    }
    FUN_008219f0((double)((*(float *)(iVar1 + 0x24) + *pfVar7) * 0.02 + 60.0));
    iStack_2c = FUN_00821b40();
  }
  else {
    iStack_2c = 0x78;
  }
  if (*(int *)(param_1 + 0x14) == 0) {
    iVar8 = param_1 + 4;
  }
  else {
    iVar8 = *(int *)(param_1 + 0x14) + 0x30;
  }
  FUN_008219f0((double)((*(float *)(iVar8 + 4) + *(float *)(iVar1 + 0x24)) * 0.02 + 60.0));
  iVar8 = FUN_00821b40();
  if (iVar8 < 0x78) {
    if (*(int *)(param_1 + 0x14) == 0) {
      iVar8 = param_1 + 4;
    }
    else {
      iVar8 = *(int *)(param_1 + 0x14) + 0x30;
    }
    FUN_008219f0((double)((*(float *)(iVar8 + 4) + *(float *)(iVar1 + 0x24)) * 0.02 + 60.0));
    iStack_28 = FUN_00821b40();
  }
  else {
    iStack_28 = 0x78;
  }
  uVar2 = *(undefined4 *)(*(int *)((&DAT_00a9b0c8)[*(short *)(param_1 + 0x22)] + 0x14) + 0x24);
  FUN_00534290();
  if ((_DAT_00c10280 & 1) == 0) {
    _DAT_00c10280 = _DAT_00c10280 | 1;
  }
  do {
    if (iStack_28 < (int)uVar9) {
      return 1;
    }
    if ((int)uStack_24 <= iStack_2c) {
      uVar11 = uStack_24;
      do {
        piVar3 = (int *)(&DAT_00b992b8)[((uVar11 & 0xf) + (uVar9 & 0xf) * 0x10) * 3];
        while (piVar3 != (int *)0x0) {
          iVar8 = *piVar3;
          piVar3 = (int *)piVar3[1];
          if ((*(short *)(iVar8 + 0x2c) != DAT_00b7cd78) &&
             (cVar6 = FUN_005344b0(auStack_c,uVar2), cVar6 != '\0')) {
            *(short *)(iVar8 + 0x2c) = DAT_00b7cd78;
            if (*(int *)(iVar8 + 0x14) == 0) {
              FUN_0054f560();
              FUN_0054f1b0();
            }
            uVar4 = *(undefined4 *)(iVar8 + 0x14);
            if (*(int *)(param_1 + 0x14) == 0) {
              FUN_0054f560();
              FUN_0054f1b0();
            }
            uVar5 = *(undefined4 *)(param_1 + 0x14);
            uVar10 = FUN_00535300(&DAT_00c0fd00,0);
            iVar8 = thunk_FUN_00401c9d(uVar5,iVar1,uVar4,uVar10);
            if (0 < iVar8) {
              return 0;
            }
          }
        }
        uVar11 = uVar11 + 1;
      } while ((int)uVar11 <= iStack_2c);
    }
    uVar9 = uVar9 + 1;
  } while( true );
}

