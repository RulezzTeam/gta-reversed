/*
 * Decompiled function
 * Entry address: 0x6e9c80
 * Signature: undefined FUN_006e9c80(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_008219f0 @ 0x8219f0 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_00823820 @ 0x823820 | (global)
 * TYPE: int | int
 * TYPE: float * | float
 * TYPE: undefined4 * | undefined4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006e9c80(void)

{
  float *pfVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if (DAT_00b6f03c == 0) {
    pfVar1 = (float *)&DAT_00b6f02c;
  }
  else {
    pfVar1 = (float *)(DAT_00b6f03c + 0x30);
  }
  FUN_008219f0((double)((*pfVar1 - (float)_DAT_008d37d0) * 0.5));
  iVar2 = FUN_00821b40();
  DAT_00c1f95c = iVar2 << 1;
  if (DAT_00b6f03c == 0) {
    pfVar1 = (float *)&DAT_00b6f02c;
  }
  else {
    pfVar1 = (float *)(DAT_00b6f03c + 0x30);
  }
  FUN_00823820((double)(((float)_DAT_008d37d0 + *pfVar1) * 0.5));
  iVar2 = FUN_00821b40();
  DAT_00c1f958 = iVar2 << 1;
  if (DAT_00b6f03c == 0) {
    puVar3 = &DAT_00b6f02c;
  }
  else {
    puVar3 = (undefined4 *)(DAT_00b6f03c + 0x30);
  }
  FUN_008219f0((double)(((float)puVar3[1] - (float)_DAT_008d37d0) * 0.5));
  iVar2 = FUN_00821b40();
  DAT_00c1f954 = iVar2 << 1;
  if (DAT_00b6f03c == 0) {
    puVar3 = &DAT_00b6f02c;
  }
  else {
    puVar3 = (undefined4 *)(DAT_00b6f03c + 0x30);
  }
  FUN_00823820((double)(((float)_DAT_008d37d0 + (float)puVar3[1]) * 0.5));
  iVar2 = FUN_00821b40();
  DAT_00c1f950 = iVar2 << 1;
  return;
}

