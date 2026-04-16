/*
 * Decompiled function
 * Entry address: 0x72b630
 * Signature: undefined FUN_0072b630(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x69, 4) | (global)
 * CALLEE: ? @ (const, 0x63, 4) | (global)
 * CALLEE: FUN_0059c910 @ 0x59c910 | (global)
 * CALLEE: FUN_00417610 @ 0x417610 | (global)
 * TYPE: float | float
 * TYPE: float10 | float10
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0072b630(void)

{
  float fVar1;
  float *pfVar2;
  float10 fVar3;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  fStack_1c = 0.0;
  if ((DAT_00c87abc & 0x2000) != 0) {
    fStack_1c = 1.0;
    fStack_20 = 100.0;
    pfVar2 = (float *)(DAT_00b6f03c + 0x30);
    if (DAT_00b6f03c == 0) {
      pfVar2 = (float *)&DAT_00b6f02c;
    }
    fStack_c = *pfVar2;
    fStack_8 = pfVar2[1];
    fStack_4 = 0.0;
    if (DAT_00b6f03c == 0) {
      fVar3 = (float10)fsin((float10)_DAT_00b6f038);
      fStack_18 = (float)-fVar3;
      fVar3 = (float10)fcos((float10)_DAT_00b6f038);
      fStack_14 = (float)fVar3;
    }
    else {
      fStack_18 = *(float *)(DAT_00b6f03c + 0x10);
      fStack_14 = *(float *)(DAT_00b6f03c + 0x14);
    }
    fStack_10 = 0.0;
    FUN_0059c910();
    fStack_18 = fStack_18 * 100.0 + fStack_c;
    fStack_14 = fStack_8 + fStack_14 * 100.0;
    fStack_10 = fStack_10 * 100.0 + fStack_4;
    if ((DAT_00c8143c & 1) == 0) {
      DAT_00c8143c = DAT_00c8143c | 1;
      _DAT_00c81430 = 0x42aa0000;
      _DAT_00c81434 = 0xc47f0000;
      _DAT_00c81438 = 0;
    }
    if ((DAT_00c8143c & 2) == 0) {
      DAT_00c8143c = DAT_00c8143c | 2;
      _DAT_00c81424 = 0x44d26000;
      _DAT_00c81428 = 0xc4f48000;
      _DAT_00c8142c = 0;
    }
    fVar3 = (float10)FUN_00417610(&fStack_c,&fStack_18,&DAT_00c81430);
    if (fVar3 <= (float10)100.0) {
      fStack_20 = (float)fVar3;
    }
    fVar3 = (float10)FUN_00417610(&fStack_c,&fStack_18,&DAT_00c81424);
    if (fVar3 <= (float10)fStack_20) {
      fStack_20 = (float)fVar3;
    }
    if (fStack_20 * 0.01 <= 1.0) {
      fStack_1c = fStack_20 * 0.01;
    }
  }
  fVar1 = DAT_00b7cb5c * 0.01;
  if (fVar1 <= ABS(fStack_1c - DAT_00c81334)) {
    if (0.0 <= fStack_1c - DAT_00c81334) {
      DAT_00c81334 = DAT_00c81334 + fVar1;
      return;
    }
    DAT_00c81334 = DAT_00c81334 - fVar1;
    return;
  }
  DAT_00c81334 = fStack_1c;
  return;
}

