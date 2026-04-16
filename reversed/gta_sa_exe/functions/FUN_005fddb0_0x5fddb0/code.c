/*
 * Decompiled function
 * Entry address: 0x5fddb0
 * Signature: undefined FUN_005fddb0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007eb7c0 @ 0x7eb7c0 | (global)
 * TYPE: int | int
 * TYPE: float * | float
 * TYPE: char | char
 * TYPE: undefined4 | undefined4
 */

void FUN_005fddb0(int param_1,float *param_2,char param_3)

{
  undefined4 uVar1;
  int *in_ECX;
  
  uVar1 = *(undefined4 *)(param_1 + 0x10);
  FUN_007eb7c0(uVar1,&DAT_008d232c,*param_2 * 57.295776,param_3 != '\0');
  FUN_007eb7c0(uVar1,&DAT_008d2344,param_2[1] * 57.295776,1);
  *(uint *)(*in_ECX + 0x470) = *(uint *)(*in_ECX + 0x470) | 0x4000;
  return;
}

