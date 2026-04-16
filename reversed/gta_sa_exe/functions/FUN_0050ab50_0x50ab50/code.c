/*
 * Decompiled function
 * Entry address: 0x50ab50
 * Signature: undefined FUN_0050ab50(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 */

void FUN_0050ab50(undefined4 *param_1)

{
  int in_ECX;
  
  *param_1 = 0;
  param_1[2] = (float)DAT_00c17044;
  if (*(char *)(in_ECX + 0x3d) != '\0') {
    param_1[1] = (float)(DAT_00c17048 / 2) * *(float *)(in_ECX + 0x144) * 0.01 -
                 (float)DAT_00c17048 * 0.002232143 * 22.0;
    param_1[3] = ((float)DAT_00c17048 -
                 (float)(DAT_00c17048 / 2) * *(float *)(in_ECX + 0x144) * 0.01) -
                 (float)DAT_00c17048 * 0.002232143 * 14.0;
    return;
  }
  param_1[1] = 0;
  param_1[3] = (float)DAT_00c17048;
  return;
}

