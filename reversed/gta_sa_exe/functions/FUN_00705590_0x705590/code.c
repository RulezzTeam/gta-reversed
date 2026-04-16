/*
 * Decompiled function
 * Entry address: 0x705590
 * Signature: undefined FUN_00705590(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007f18a0 @ 0x7f18a0 | (global)
 * CALLEE: FUN_007f0910 @ 0x7f0910 | (global)
 * CALLEE: FUN_007f1170 @ 0x7f1170 | (global)
 * TYPE: int | int
 * TYPE: float * | float
 */

int FUN_00705590(float *param_1)

{
  float *pfVar1;
  int iVar2;
  int *in_ECX;
  
  iVar2 = *(int *)(*in_ECX + 4);
  pfVar1 = (float *)(iVar2 + 0x40);
  *pfVar1 = *param_1;
  *(float *)(iVar2 + 0x44) = param_1[1];
  *(float *)(iVar2 + 0x48) = param_1[2];
  *pfVar1 = *(float *)(*in_ECX + 0x84) * -0.5 * *(float *)(iVar2 + 0x30) + *pfVar1;
  *(float *)(iVar2 + 0x44) =
       *(float *)(*in_ECX + 0x84) * -0.5 * *(float *)(iVar2 + 0x34) + *(float *)(iVar2 + 0x44);
  *(float *)(iVar2 + 0x48) =
       *(float *)(*in_ECX + 0x84) * -0.5 * *(float *)(iVar2 + 0x38) + *(float *)(iVar2 + 0x48);
  FUN_007f18a0(iVar2 + 0x10);
  FUN_007f0910(iVar2);
  FUN_007f1170(iVar2);
  return *in_ECX;
}

