/*
 * Decompiled function
 * Entry address: 0x5394c0
 * Signature: undefined FUN_005394c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_004ab290 @ 0x4ab290 | (global)
 * CALLEE: FUN_004aa440 @ 0x4aa440 | (global)
 * CALLEE: FUN_005393f0 @ 0x5393f0 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_00539360 @ 0x539360 | (global)
 * TYPE: undefined1 | undefined1
 * TYPE: uint | uint
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

undefined1 FUN_005394c0(float param_1,float param_2,float param_3,float param_4,float param_5)

{
  float *pfVar1;
  undefined1 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int in_ECX;
  float *pfVar6;
  int iStack_4c;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined1 auStack_1c [28];
  
  uVar2 = 0;
  pfVar6 = (float *)(in_ECX + 0x1c);
  iStack_4c = 0x3c;
  do {
    if ((((uint)pfVar6[-7] & 1) != 0) &&
       (pfVar1 = pfVar6 + -6,
       (param_3 - pfVar6[-4]) * (param_3 - pfVar6[-4]) +
       (param_2 - pfVar6[-5]) * (param_2 - pfVar6[-5]) + (param_1 - *pfVar1) * (param_1 - *pfVar1) <
       param_4 * param_4)) {
      fStack_40 = *pfVar1;
      fStack_3c = pfVar6[-5];
      fStack_38 = pfVar6[-4];
      *pfVar6 = *pfVar6 - param_5 * 0.02 * DAT_00b7cb5c;
      uVar3 = _rand();
      fStack_40 = (float)(int)((uVar3 & 0xff) - 0x80) * 0.01 + fStack_40;
      uVar3 = _rand();
      fStack_3c = (float)(int)((uVar3 & 0xff) - 0x80) * 0.01 + fStack_3c;
      uVar3 = _rand();
      fStack_38 = (float)(uVar3 & 0xff) * 0.005 + fStack_38;
      uStack_34 = 0;
      uStack_30 = 0;
      uStack_2c = 0x3f4ccccd;
      uStack_28 = 0;
      uStack_24 = 0;
      uStack_20 = 0x3fb33333;
      FUN_004ab290(0x3f800000,0x3f800000,0x3f800000,0x3f19999a,0x3f400000,0,0x3ecccccd);
      FUN_004aa440(&fStack_40,&uStack_34,0,auStack_1c,0xbf800000,0x3f99999a,0x3f19999a,0);
      FUN_004aa440(&fStack_40,&uStack_28,0,auStack_1c,0xbf800000,0x3f99999a,0x3f19999a,0);
      *(byte *)(pfVar6 + -7) = *(byte *)(pfVar6 + -7) | 8;
      if (0.0 <= *pfVar6) {
        iVar4 = FUN_00821b40();
        iVar5 = FUN_00821b40();
        if (iVar5 != iVar4) {
          FUN_00539360(pfVar1,0);
        }
      }
      else {
        FUN_005393f0();
      }
      uVar2 = 1;
    }
    pfVar6 = pfVar6 + 10;
    iStack_4c = iStack_4c + -1;
  } while (iStack_4c != 0);
  return uVar2;
}

