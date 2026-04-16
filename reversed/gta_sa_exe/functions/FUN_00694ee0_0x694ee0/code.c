/*
 * Decompiled function
 * Entry address: 0x694ee0
 * Signature: undefined FUN_00694ee0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int | int
 * TYPE: float * | float
 */

void FUN_00694ee0(int param_1)

{
  int iVar1;
  float *pfVar2;
  int *in_ECX;
  float *pfVar3;
  
  if (in_ECX[3] == 0) {
LAB_00694f36:
    (**(code **)(*in_ECX + 0x2c))(0x516,param_1);
    return;
  }
  iVar1 = (**(code **)(*(int *)in_ECX[2] + 0x10))();
  if (iVar1 < 0x1f5) {
    if (iVar1 == 500) goto LAB_00694fe5;
    if (iVar1 == 200) goto LAB_00694f36;
    if (iVar1 != 0xcb) goto LAB_00694f58;
  }
  else if (iVar1 != 900) {
    if (iVar1 == 0x38b) {
      pfVar3 = (float *)(*(int *)(param_1 + 0x14) + 0x30);
      if (*(int *)(param_1 + 0x14) == 0) {
        pfVar3 = (float *)(param_1 + 4);
      }
      iVar1 = *(int *)(in_ECX[3] + 0x14);
      if (iVar1 == 0) {
        pfVar2 = (float *)(in_ECX[3] + 4);
      }
      else {
        pfVar2 = (float *)(iVar1 + 0x30);
      }
      if (1.4 < (pfVar2[1] - pfVar3[1]) * (pfVar2[1] - pfVar3[1]) +
                (*pfVar2 - *pfVar3) * (*pfVar2 - *pfVar3) +
                (pfVar2[2] - pfVar3[2]) * (pfVar2[2] - pfVar3[2])) {
        (**(code **)(*in_ECX + 0x2c))(0x38b);
        return;
      }
      (**(code **)(*in_ECX + 0x2c))(0xcb,param_1);
      return;
    }
LAB_00694f58:
    (**(code **)(*in_ECX + 0x2c))(0x516,param_1);
    return;
  }
  if (((int *)in_ECX[6] != (int *)0x0) && (*(int *)in_ECX[6] != 0)) {
    (**(code **)(*in_ECX + 0x2c))(900,param_1);
    return;
  }
LAB_00694fe5:
  (**(code **)(*in_ECX + 0x2c))(0xcb,param_1);
  return;
}

