/*
 * Decompiled function
 * Entry address: 0x4d9f40
 * Signature: undefined FUN_004d9f40(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_008219f0 @ 0x8219f0 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: ushort | ushort
 */

int FUN_004d9f40(int param_1,int param_2,ushort param_3)

{
  float fVar1;
  float fVar2;
  int iVar3;
  
  param_2 = (uint)param_3 * param_2;
  fVar1 = (float)param_2;
  if (param_2 < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  fVar2 = (float)param_1;
  if (param_1 < 0) {
    fVar2 = fVar2 + 4.2949673e+09;
  }
  FUN_008219f0((double)(fVar2 * fVar1 * 0.002));
  iVar3 = FUN_00821b40();
  return iVar3 % (int)((uint)param_3 * 2) + iVar3;
}

