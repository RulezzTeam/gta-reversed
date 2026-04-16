/*
 * Decompiled function
 * Entry address: 0x5e13c0
 * Signature: undefined FUN_005e13c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00616920 @ 0x616920 | (global)
 * CALLEE: FUN_00569e20 @ 0x569e20 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_00535300 @ 0x535300 | (global)
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: bool | bool
 */

undefined4 FUN_005e13c0(void)

{
  float fVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  float *pfVar5;
  int in_ECX;
  int iVar6;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  iStack_30 = 999;
  iStack_2c = 999;
  iVar4 = *(int *)(in_ECX + 0x14);
  bVar2 = false;
  bVar3 = false;
  iVar6 = iVar4 + 0x30;
  if (iVar4 == 0) {
    iVar6 = in_ECX + 4;
  }
  fStack_20 = *(float *)(iVar6 + 4) - 3.5;
  if (iVar4 == 0) {
    iVar4 = in_ECX + 4;
  }
  else {
    iVar4 = iVar4 + 0x30;
  }
  fStack_1c = *(float *)(iVar4 + 8);
  iStack_28 = 0xf;
  do {
    if (*(int *)(in_ECX + 0x14) == 0) {
      pfVar5 = (float *)(in_ECX + 4);
    }
    else {
      pfVar5 = (float *)(*(int *)(in_ECX + 0x14) + 0x30);
    }
    iVar6 = 0xf;
    fStack_24 = *pfVar5 - 3.5;
    do {
      FUN_00616920(&fStack_24);
      iVar4 = FUN_00569e20(fStack_24,fStack_20,fStack_1c,0x3f19999a);
      if (iVar4 == 0) {
        if (*(int *)(in_ECX + 0x14) == 0) {
          pfVar5 = (float *)(in_ECX + 4);
        }
        else {
          pfVar5 = (float *)(*(int *)(in_ECX + 0x14) + 0x30);
        }
        fVar1 = (fStack_24 - *pfVar5) * (fStack_24 - *pfVar5) +
                (fStack_20 - pfVar5[1]) * (fStack_20 - pfVar5[1]) +
                (fStack_1c - pfVar5[2]) * (fStack_1c - pfVar5[2]);
        iVar4 = FUN_00569e20(fStack_24,fStack_20,fStack_1c,0x3f19999a);
        if (iVar4 == 0) {
          if (fVar1 < (float)iStack_30) {
            iStack_30 = FUN_00821b40();
            fStack_18 = fStack_24;
            fStack_14 = fStack_20;
            fStack_10 = fStack_1c;
            bVar2 = true;
          }
        }
        else if (fVar1 < (float)iStack_2c) {
          iStack_2c = FUN_00821b40();
          fStack_c = fStack_24;
          fStack_8 = fStack_20;
          fStack_4 = fStack_1c;
          bVar3 = true;
        }
      }
      iVar6 = iVar6 + -1;
      fStack_24 = fStack_24 + 0.5;
    } while (iVar6 != 0);
    fStack_20 = fStack_20 + 0.5;
    iStack_28 = iStack_28 + -1;
  } while (iStack_28 != 0);
  if (bVar2) {
    if (*(int *)(in_ECX + 0x14) != 0) {
      *(float *)(*(int *)(in_ECX + 0x14) + 0x30) = fStack_18;
      *(float *)(*(int *)(in_ECX + 0x14) + 0x34) = fStack_14;
      *(float *)(*(int *)(in_ECX + 0x14) + 0x38) = fStack_10;
      return 1;
    }
    *(float *)(in_ECX + 4) = fStack_18;
    *(float *)(in_ECX + 8) = fStack_14;
    *(float *)(in_ECX + 0xc) = fStack_10;
    return 1;
  }
  if (!bVar3) {
    return 0;
  }
  iVar6 = FUN_00535300();
  fStack_4 = fStack_4 + *(float *)(iVar6 + 0x14);
  if (*(int *)(in_ECX + 0x14) != 0) {
    *(float *)(*(int *)(in_ECX + 0x14) + 0x30) = fStack_c;
    *(float *)(*(int *)(in_ECX + 0x14) + 0x34) = fStack_8;
    *(float *)(*(int *)(in_ECX + 0x14) + 0x38) = fStack_4;
    return 1;
  }
  *(float *)(in_ECX + 0xc) = fStack_4;
  *(float *)(in_ECX + 8) = fStack_8;
  *(float *)(in_ECX + 4) = fStack_c;
  return 1;
}

