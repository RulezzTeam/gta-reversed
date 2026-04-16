/*
 * Decompiled function
 * Entry address: 0x628fa0
 * Signature: undefined FUN_00628fa0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00628c80 @ 0x628c80 | (global)
 * CALLEE: FUN_005dec00 @ 0x5dec00 | (global)
 * CALLEE: FUN_00628da0 @ 0x628da0 | (global)
 * TYPE: int | int
 * TYPE: float | float
 */

int * FUN_00628fa0(int param_1)

{
  float fVar1;
  int *piVar2;
  int iVar3;
  int *in_ECX;
  
  if (in_ECX[4] == 0) {
    return (int *)0x0;
  }
  piVar2 = (int *)in_ECX[2];
  if ((char)in_ECX[3] != '\0') {
    piVar2 = (int *)(**(code **)(*in_ECX + 0x24))(param_1);
    return piVar2;
  }
  fVar1 = *(float *)(in_ECX[4] + 0x4c0);
  if (fVar1 < 0.0 != (fVar1 == 0.0)) {
    return (int *)0x0;
  }
  iVar3 = (**(code **)(*piVar2 + 0x10))();
  if (iVar3 == 0x387) {
    FUN_00628c80(param_1);
    if ((float)in_ECX[0x12] < (float)in_ECX[0x13]) goto LAB_0062903a;
  }
  else {
    if (iVar3 != 0x38b) {
      return piVar2;
    }
    FUN_00628c80(param_1);
  }
  if (((float)in_ECX[0xe] <= (float)in_ECX[0x12]) && ((*(uint *)(param_1 + 0x46c) & 0x200000) == 0))
  {
    return piVar2;
  }
LAB_0062903a:
  FUN_005dec00(1);
  piVar2 = (int *)FUN_00628da0(0x3fc,param_1);
  return piVar2;
}

