/*
 * Decompiled function
 * Entry address: 0x6e6d10
 * Signature: undefined FUN_006e6d10(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007edd90 @ 0x7edd90 | (global)
 * CALLEE: FUN_0072cae0 @ 0x72cae0 | (global)
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 */

void FUN_006e6d10(void)

{
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  undefined4 uStack_4;
  
  DAT_00c215ec = 0;
  fStack_34 = *(float *)(DAT_00b6f97c + 0x84);
  fStack_3c = -(fStack_34 * *(float *)(DAT_00b6f97c + 0x68));
  fStack_38 = fStack_34 * *(float *)(DAT_00b6f97c + 0x6c);
  fStack_30 = fStack_34 * *(float *)(DAT_00b6f97c + 0x68);
  fStack_2c = fStack_34 * *(float *)(DAT_00b6f97c + 0x6c);
  fStack_24 = fStack_34 * *(float *)(DAT_00b6f97c + 0x68);
  fStack_20 = -(fStack_34 * *(float *)(DAT_00b6f97c + 0x6c));
  fStack_18 = -(fStack_34 * *(float *)(DAT_00b6f97c + 0x68));
  fStack_c = 0.0;
  fStack_8 = 0.0;
  uStack_4 = 0;
  fStack_14 = -(fStack_34 * *(float *)(DAT_00b6f97c + 0x6c));
  fStack_28 = fStack_34;
  fStack_1c = fStack_34;
  fStack_10 = fStack_34;
  FUN_007edd90(&fStack_3c,&fStack_3c,5,*(int *)(DAT_00b6f97c + 4) + 0x10);
  fStack_64 = fStack_3c * 0.002 + 6.0;
  fStack_60 = fStack_38 * 0.002 + 6.0;
  fStack_5c = fStack_30 * 0.002 + 6.0;
  fStack_58 = fStack_2c * 0.002 + 6.0;
  fStack_54 = fStack_24 * 0.002 + 6.0;
  fStack_50 = fStack_20 * 0.002 + 6.0;
  fStack_4c = fStack_18 * 0.002 + 6.0;
  fStack_48 = fStack_14 * 0.002 + 6.0;
  fStack_44 = fStack_c * 0.002 + 6.0;
  fStack_40 = fStack_8 * 0.002 + 6.0;
  FUN_0072cae0(&fStack_64,5,FUN_006e6ca0);
  return;
}

