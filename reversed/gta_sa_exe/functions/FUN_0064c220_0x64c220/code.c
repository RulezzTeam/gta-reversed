/*
 * Decompiled function
 * Entry address: 0x64c220
 * Signature: undefined FUN_0064c220(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0064e550 @ 0x64e550 | (global)
 * CALLEE: FUN_006d1950 @ 0x6d1950 | (global)
 * CALLEE: FUN_006d2370 @ 0x6d2370 | (global)
 * CALLEE: FUN_006d2330 @ 0x6d2330 | (global)
 * CALLEE: FUN_006d1610 @ 0x6d1610 | (global)
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_00685750 @ 0x685750 | (global)
 * CALLEE: FUN_0062f310 @ 0x62f310 | (global)
 * CALLEE: FUN_00673d00 @ 0x673d00 | (global)
 * CALLEE: FUN_00681af0 @ 0x681af0 | (global)
 * CALLEE: FUN_005ded50 @ 0x5ded50 | (global)
 * CALLEE: FUN_005e01b0 @ 0x5e01b0 | (global)
 * CALLEE: FUN_005e6490 @ 0x5e6490 | (global)
 * CALLEE: FUN_006e3d10 @ 0x6e3d10 | (global)
 * CALLEE: FUN_0059c790 @ 0x59c790 | (global)
 * CALLEE: FUN_00616920 @ 0x616920 | (global)
 * CALLEE: ? @ (const, 0x66, 4) | (global)
 * CALLEE: FUN_005e52e0 @ 0x5e52e0 | (global)
 * CALLEE: FUN_006504c0 @ 0x6504c0 | (global)
 * CALLEE: FUN_005e0820 @ 0x5e0820 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: int * | int
 * TYPE: char | char
 * TYPE: float10 | float10
 */

undefined4 FUN_0064c220(int *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  float *pfVar4;
  int in_ECX;
  int iVar5;
  int iVar6;
  float10 fVar7;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  undefined4 uStack_28;
  float fStack_24;
  float fStack_20;
  undefined4 uStack_1c;
  float fStack_18;
  float fStack_14;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_008430a6;
  pvStack_c = ExceptionList;
  if (param_1[0x163] == 0) {
    return 1;
  }
  if (*(int *)(in_ECX + 8) == 0) {
    return 1;
  }
  ExceptionList = &pvStack_c;
  FUN_0064e550(*(int *)(in_ECX + 8),*(undefined4 *)(in_ECX + 0xc),1);
  iVar2 = *(int *)(in_ECX + 8);
  if (*(int **)(iVar2 + 0x460) == param_1) {
    FUN_006d1950(1);
    if (*(int *)(*(int *)(in_ECX + 8) + 0x4f8) == 5) {
      *(undefined4 *)(*(int *)(in_ECX + 8) + 0x4f8) = 1;
    }
    if ((param_1[0x166] == 6) && (cVar1 = FUN_006d2370(), cVar1 != '\0')) {
      FUN_006d2330(0);
    }
  }
  else {
    iVar6 = 0;
    if (*(char *)(iVar2 + 0x488) != '\0') {
      iVar5 = 0x464;
      do {
        if (*(int **)(iVar5 + iVar2) == param_1) {
          FUN_006d1610(param_1);
        }
        iVar2 = *(int *)(in_ECX + 8);
        iVar6 = iVar6 + 1;
        iVar5 = iVar5 + 4;
      } while (iVar6 < (int)(uint)*(byte *)(iVar2 + 0x488));
    }
  }
  param_1[0x11b] = param_1[0x11b] & 0xfffffeff;
  cVar1 = FUN_005df8f0();
  if (cVar1 == '\0') {
    if ((char)param_1[0x121] != '\x02') {
      uVar3 = FUN_00673d00(param_1);
      goto LAB_0064c383;
    }
    iVar2 = FUN_0061a5a0(0x20);
    uStack_4 = 1;
    if (iVar2 == 0) goto LAB_0064c35c;
    uVar3 = FUN_0062f310(999999,1,0,0x41000000);
  }
  else {
    iVar2 = FUN_0061a5a0(0x1c);
    uStack_4 = 0;
    if (iVar2 == 0) {
LAB_0064c35c:
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_00685750();
    }
  }
  uStack_4 = 0xffffffff;
LAB_0064c383:
  FUN_00681af0(uVar3,4,0);
  FUN_005ded50();
  param_1[7] = param_1[7] | 1;
  FUN_005e01b0();
  FUN_005e6490();
  iVar2 = param_1[5];
  fStack_24 = DAT_00c18c3c;
  fStack_20 = DAT_00c18c40;
  uStack_1c = DAT_00c18c44;
  if ((*(int *)(in_ECX + 0xc) == 8) || (*(int *)(in_ECX + 0xc) == 9)) {
    uVar3 = 6;
  }
  else {
    uVar3 = 5;
  }
  FUN_006e3d10(&fStack_18,uVar3);
  fStack_30 = fStack_18 - fStack_24;
  fStack_2c = fStack_14 - fStack_20;
  uStack_28 = 0;
  FUN_0059c790(&fStack_3c,iVar2,&fStack_30);
  if (param_1[5] == 0) {
    pfVar4 = (float *)(param_1 + 1);
  }
  else {
    pfVar4 = (float *)(param_1[5] + 0x30);
  }
  fStack_3c = fStack_3c + *pfVar4;
  fStack_38 = fStack_38 + pfVar4[1];
  fStack_34 = fStack_34 + pfVar4[2];
  FUN_00616920(&fStack_3c);
  fStack_24 = 0.0;
  param_1[0x11] = 0;
  fStack_20 = 0.0;
  param_1[0x12] = 0;
  uStack_1c = 0;
  param_1[0x13] = 0;
  if (param_1[5] == 0) {
    param_1[1] = (int)fStack_3c;
    param_1[2] = (int)fStack_38;
    param_1[3] = (int)fStack_34;
  }
  else {
    *(float *)(param_1[5] + 0x30) = fStack_3c;
    *(float *)(param_1[5] + 0x34) = fStack_38;
    *(float *)(param_1[5] + 0x38) = fStack_34;
  }
  iVar2 = *(int *)(*(int *)(in_ECX + 8) + 0x14);
  if (iVar2 == 0) {
    fVar7 = (float10)*(float *)(*(int *)(in_ECX + 8) + 0x10);
  }
  else {
    fVar7 = (float10)fpatan(-(float10)*(float *)(iVar2 + 0x10),(float10)*(float *)(iVar2 + 0x14));
  }
  param_1[0x157] = (int)(float)fVar7;
  param_1[0x156] = (int)(float)fVar7;
  FUN_005e52e0();
  cVar1 = FUN_006504c0(*(undefined4 *)(in_ECX + 8),*(undefined4 *)(in_ECX + 0xc),&fStack_30);
  if (cVar1 == '\0') {
    FUN_005e0820(*(undefined4 *)(in_ECX + 0xc),*(undefined4 *)(in_ECX + 8),1);
  }
  param_1[0x11d] = param_1[0x11d] | 8;
  param_1[0x14c] = 1;
  param_1[0x14e] = 1;
  (**(code **)(*param_1 + 0x5c))();
  ExceptionList = pvStack_c;
  return 1;
}

