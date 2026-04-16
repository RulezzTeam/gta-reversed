/*
 * Decompiled function
 * Entry address: 0x51d470
 * Signature: undefined FUN_0051d470(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0059c910 @ 0x59c910 | (global)
 * CALLEE: FUN_00509ce0 @ 0x509ce0 | (global)
 * CALLEE: FUN_0059c730 @ 0x59c730 | (global)
 * CALLEE: FUN_006eb690 @ 0x6eb690 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_0056e0d0 @ 0x56e0d0 | (global)
 * CALLEE: FUN_0051a5d0 @ 0x51a5d0 | (global)
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 * TYPE: int | int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0051d470(float *param_1)

{
  float *pfVar1;
  float *pfVar2;
  undefined4 uVar3;
  float *pfVar4;
  char cVar5;
  float *pfVar6;
  int in_ECX;
  undefined4 uStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined1 auStack_c [12];
  
  pfVar4 = param_1;
  if (*(int *)(in_ECX + 0x28) != 3) {
    *(undefined4 *)(in_ECX + 0x28) = 3;
  }
  pfVar1 = (float *)(in_ECX + 0x19c);
  *pfVar1 = *(float *)(in_ECX + 0x160);
  *(undefined4 *)(in_ECX + 0x1a0) = *(undefined4 *)(in_ECX + 0x164);
  *(undefined4 *)(in_ECX + 0x1a4) = *(undefined4 *)(in_ECX + 0x168);
  fStack_24 = *param_1 - *pfVar1;
  fStack_20 = param_1[1] - *(float *)(in_ECX + 0x1a0);
  fStack_1c = param_1[2] - *(float *)(in_ECX + 0x1a4);
  *(float *)(in_ECX + 400) = fStack_24;
  *(float *)(in_ECX + 0x194) = fStack_20;
  *(float *)(in_ECX + 0x198) = fStack_1c;
  FUN_0059c910();
  *(float *)(in_ECX + 0x148) = *pfVar4;
  *(float *)(in_ECX + 0x14c) = pfVar4[1];
  *(float *)(in_ECX + 0x150) = pfVar4[2];
  FUN_00509ce0();
  pfVar2 = (float *)(in_ECX + 0x1b4);
  fStack_24 = 0.0;
  *pfVar2 = 0.0;
  fStack_20 = 0.0;
  *(undefined4 *)(in_ECX + 0x1b8) = 0;
  fStack_1c = 1.0;
  *(undefined4 *)(in_ECX + 0x1bc) = 0x3f800000;
  *pfVar2 = *pfVar2 + *(float *)(in_ECX + 0x16c);
  *(float *)(in_ECX + 0x1b8) = *(float *)(in_ECX + 0x170) + *(float *)(in_ECX + 0x1b8);
  *(float *)(in_ECX + 0x1bc) = *(float *)(in_ECX + 0x174) + *(float *)(in_ECX + 0x1bc);
  FUN_0059c910();
  FUN_0059c730(auStack_c,in_ECX + 400,pfVar2);
  FUN_0059c910();
  pfVar6 = (float *)FUN_0059c730(&fStack_18,auStack_c,in_ECX + 400);
  *pfVar2 = *pfVar6;
  *(float *)(in_ECX + 0x1b8) = pfVar6[1];
  *(float *)(in_ECX + 0x1bc) = pfVar6[2];
  *(undefined4 *)(in_ECX + 0xb4) = 0x428c0000;
  if (DAT_00b6f05e == '\x01') {
    *(undefined4 *)(in_ECX + 0xb4) = DAT_00b6f158;
  }
  param_1 = (float *)0x0;
  cVar5 = FUN_006eb690(*pfVar1,*(undefined4 *)(in_ECX + 0x1a0),*(undefined4 *)(in_ECX + 0x1a4),
                       &param_1,1,0);
  if ((cVar5 != '\0') && (*(float *)(in_ECX + 0x1a4) < (float)param_1)) {
    if (SQRT(_DAT_00b7c508 * _DAT_00b7c508 +
             _DAT_00b7c50c * _DAT_00b7c50c + _DAT_00b7c510 * _DAT_00b7c510) <= _DAT_008cc7a8) {
      _DAT_00b6f0b4 = FUN_00821b40();
      _DAT_00b6f0b0 = FUN_00821b40();
      _DAT_00b6f0ac = FUN_00821b40();
    }
    else {
      _DAT_00b6f0b4 = FUN_00821b40();
      _DAT_00b6f0b0 = FUN_00821b40();
      _DAT_00b6f0ac = FUN_00821b40();
    }
    DAT_00b6f0b8 = 2;
    _DAT_00b6f0c8 = DAT_008cc7a4;
  }
  uVar3 = DAT_00b7cd68;
  if (DAT_00b6ec2c != '\0') {
    fStack_24 = *pfVar4;
    fStack_20 = pfVar4[1];
    fStack_1c = pfVar4[2];
    uStack_28 = 0x3f800000;
    DAT_00b7cd68 = FUN_0056e0d0(0xffffffff,0);
    cVar5 = FUN_0051a5d0(pfVar1,&fStack_24,&fStack_18,0x40000000,0x3dcccccd,&uStack_28);
    if (cVar5 != '\0') {
      *pfVar1 = fStack_18;
      *(undefined4 *)(in_ECX + 0x1a0) = uStack_14;
      *(undefined4 *)(in_ECX + 0x1a4) = uStack_10;
    }
  }
  DAT_00b7cd68 = uVar3;
  return;
}

