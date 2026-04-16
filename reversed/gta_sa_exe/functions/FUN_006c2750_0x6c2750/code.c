/*
 * Decompiled function
 * Entry address: 0x6c2750
 * Signature: undefined FUN_006c2750(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0059c790 @ 0x59c790 | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 * TYPE: float | float
 */

undefined4 FUN_006c2750(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  float fVar1;
  float fVar2;
  undefined4 *puVar3;
  int in_ECX;
  undefined1 auStack_c [12];
  
  if (*(char *)(in_ECX + 0x98) == '\0') {
    return 0;
  }
  puVar3 = (undefined4 *)FUN_0059c790(auStack_c,in_ECX + 0xc,in_ECX + 0xc0);
  *param_2 = *puVar3;
  param_2[1] = puVar3[1];
  param_2[2] = puVar3[2];
  *param_3 = 0;
  param_3[1] = 0;
  fVar1 = *(float *)(in_ECX + 0xbc) * *(float *)(in_ECX + 0x6c) * DAT_00b7cb5c;
  param_3[2] = fVar1;
  fVar2 = *(float *)(param_1 + 0x8c) * *(float *)(param_1 + 0x4c);
  if (fVar1 * 4.0 < fVar2) {
    fVar1 = fVar1 - fVar2;
    if (fVar1 < 0.0) {
      fVar1 = 0.0;
    }
    param_3[2] = fVar1;
    return 1;
  }
  return 1;
}

