/*
 * Decompiled function
 * Entry address: 0x7f5f20
 * Signature: undefined FUN_007f5f20(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int | int
 */

bool FUN_007f5f20(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = DAT_00c97c28;
  if ((&DAT_00c98090)[param_1] != param_2) {
    (&DAT_00c98090)[param_1] = param_2;
    iVar2 = (**(code **)(*piVar1 + 0x94))(piVar1,param_1,param_2);
    return -1 < iVar2;
  }
  return true;
}

