/*
 * Decompiled function
 * Entry address: 0x5f2f70
 * Signature: undefined FUN_005f2f70(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0056a490 @ 0x56a490 | (global)
 * CALLEE: FUN_008219f0 @ 0x8219f0 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_0059c910 @ 0x59c910 | (global)
 * CALLEE: FUN_006eb690 @ 0x6eb690 | (global)
 * CALLEE: FUN_005674e0 @ 0x5674e0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: char | char
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_005f2f70(float *param_1,float *param_2,float param_3,int param_4)

{
  float fVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  int iStack_98;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  float fStack_70;
  undefined4 uStack_6c;
  float fStack_68;
  float fStack_64;
  float fStack_60;
  undefined4 uStack_5c;
  undefined1 auStack_58 [8];
  float fStack_50;
  undefined1 auStack_2c [44];
  
  if (param_3 < ABS(param_1[2] - param_2[2])) {
    return 0;
  }
  if (param_2[2] <= param_1[2]) {
    fStack_88 = param_2[2];
  }
  else {
    fStack_88 = param_1[2];
  }
  fStack_90 = *param_1;
  fStack_8c = param_1[1];
  fStack_78 = *param_2;
  fStack_74 = param_2[1];
  fStack_84 = fStack_90;
  fStack_80 = fStack_8c;
  fStack_7c = fStack_88;
  fStack_70 = fStack_88;
  cVar3 = FUN_0056a490(&fStack_84,&fStack_78,1,0,0,0,0,0,0);
  if (cVar3 == '\0') {
    return 1;
  }
  fStack_90 = *param_2 - *param_1;
  fStack_8c = param_2[1] - param_1[1];
  fStack_88 = param_2[2] - param_1[2];
  FUN_008219f0((double)SQRT(fStack_90 * fStack_90 + fStack_8c * fStack_8c + fStack_88 * fStack_88));
  iVar4 = FUN_00821b40();
  if (param_4 < iVar4) {
    iVar4 = param_4;
  }
  if (iVar4 != 0) {
    FUN_0059c910();
    iStack_98 = 1;
    if (1 < iVar4) {
      do {
        iVar2 = iStack_98;
        fVar1 = (float)iStack_98;
        fStack_74 = fStack_8c * fVar1;
        fStack_70 = fStack_88 * fVar1;
        fStack_84 = fStack_90 * fVar1 + *param_1;
        fStack_80 = fStack_74 + param_1[1];
        fStack_7c = fStack_70 + param_1[2];
        cVar3 = FUN_006eb690(fStack_84,fStack_80,fStack_7c,&uStack_5c,0,0);
        if (cVar3 != '\0') {
          fStack_60 = (float)uStack_5c;
          fStack_68 = fStack_84;
          fStack_64 = fStack_80;
          if (param_1[2] <= param_2[2]) {
            fStack_94 = param_2[2];
          }
          else {
            fStack_94 = param_1[2];
          }
          iStack_98 = 0;
          cVar3 = FUN_005674e0(&fStack_68,fStack_94,auStack_2c,&iStack_98,1,0,0,0,0);
          if (cVar3 == '\0') {
            return 2;
          }
        }
        iStack_98 = iVar2 + 1;
      } while (iStack_98 < iVar4);
    }
    uStack_6c = 0;
    cVar3 = FUN_005674e0(param_1,param_1[2] - 5.0,auStack_58,&uStack_6c,1,0,0,0,0,0,0);
    if (cVar3 == '\0') {
      return 3;
    }
    iStack_98 = 1;
    if (1 < iVar4) {
      do {
        iVar2 = iStack_98;
        fStack_94 = fStack_50 + 0.5;
        fStack_74 = fStack_8c * (float)iStack_98;
        fStack_68 = fStack_90 * (float)iStack_98 + *param_1;
        fStack_60 = fStack_94;
        fStack_64 = fStack_74 + param_1[1];
        cVar3 = FUN_005674e0(&fStack_68,fStack_94 - _FUN_00858ca0,auStack_58,&uStack_6c,1,0,0,0,0,0,
                             0);
        if (cVar3 == '\0') {
          return 3;
        }
        if (1.0 < ABS(fStack_50 - fStack_94)) {
          return 3;
        }
        iStack_98 = iVar2 + 1;
      } while (iStack_98 < iVar4);
    }
  }
  return 4;
}

