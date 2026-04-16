/*
 * Decompiled function
 * Entry address: 0x148a01c
 * Signature: undefined FUN_0148a01c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: InlineIsEqualUnknown @ 0x1489d7c | ATL
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FID_conflict:_AfxIsEqualGUID @ 0x1487f2c | (global)
 * TYPE: int | int
 * TYPE: _GUID * | _GUID
 * TYPE: undefined4 * | undefined4
 */

int FUN_0148a01c(int param_1,int *param_2,_GUID *param_3,undefined4 *param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  if ((param_1 == 0) || (param_2 == (int *)0x0)) {
    iVar1 = -0x7ff8ffa9;
  }
  else if (param_4 == (undefined4 *)0x0) {
    iVar1 = -0x7fffbffd;
  }
  else {
    *param_4 = 0;
    iVar1 = ATL::InlineIsEqualUnknown(param_3);
    if (iVar1 == 0) {
      for (; param_2[2] != 0; param_2 = param_2 + 3) {
        iVar1 = *param_2;
        if ((iVar1 == 0) || (iVar3 = FID_conflict__AfxIsEqualGUID(*param_2,param_3), iVar3 != 0)) {
          if (param_2[2] == 1) {
            piVar2 = (int *)(param_1 + param_2[1]);
            (**(code **)(*piVar2 + 4))(piVar2);
            *param_4 = piVar2;
            return 0;
          }
          iVar3 = (*(code *)param_2[2])(param_1,param_3,param_4,param_2[1]);
          if (iVar3 == 0) {
            return 0;
          }
          if ((iVar1 != 0) && (iVar3 < 0)) {
            return iVar3;
          }
        }
      }
      iVar1 = -0x7fffbffe;
    }
    else {
      piVar2 = (int *)(param_1 + param_2[1]);
      (**(code **)(*piVar2 + 4))(piVar2);
      *param_4 = piVar2;
      iVar1 = 0;
    }
  }
  return iVar1;
}

