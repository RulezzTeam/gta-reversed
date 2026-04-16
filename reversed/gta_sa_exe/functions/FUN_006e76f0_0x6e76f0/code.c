/*
 * Decompiled function
 * Entry address: 0x6e76f0
 * Signature: undefined4 FUN_006e76f0(float * param_1, int param_2)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_008219f0 @ 0x8219f0 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * TYPE: int | int
 * TYPE: float * | float
 * TYPE: uint3 | uint3
 */

int __cdecl FUN_006e76f0(float *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint3 uVar3;
  
  FUN_008219f0((double)(*param_1 * 0.02 + 60.0));
  iVar1 = FUN_00821b40();
  FUN_008219f0((double)(param_1[1] * 0.02 + 60.0));
  iVar2 = FUN_00821b40();
  uVar3 = (uint3)((uint)iVar2 >> 8);
  if ((((param_2 <= iVar1) && (iVar1 < 0x78 - param_2)) && (param_2 <= iVar2)) &&
     (iVar2 < 0x78 - param_2)) {
    return (uint)uVar3 << 8;
  }
  return CONCAT31(uVar3,1);
}

