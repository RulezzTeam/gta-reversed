/*
 * Decompiled function
 * Entry address: 0x1089620
 * Signature: undefined FUN_01089620(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (ram, 0x155762a, 4) | (global)
 * CALLEE: ? @ (ram, 0x1557626, 4) | (global)
 * TYPE: int * | int
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_01089620(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar1 = (*DAT_0155762a)(s_SETUPAPI_DLL_0153e73c);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    iVar3 = (*DAT_01557626)(iVar1,s_SetupDiGetClassDevsA_0153e74c);
    *param_1 = iVar3;
    iVar3 = (*DAT_01557626)(iVar1,s_SetupDiDestroyDeviceInfoList_0153e764);
    param_1[1] = iVar3;
    iVar3 = (*DAT_01557626)(iVar1,s_SetupDiEnumDeviceInfo_0153e784);
    param_1[2] = iVar3;
    iVar3 = (*DAT_01557626)(iVar1,s_SetupDiGetDeviceRegistryProperty_0153e79c);
    param_1[3] = iVar3;
    iVar1 = (*DAT_01557626)(iVar1,s_SetupDiRemoveDevice_0153e7c0);
    param_1[4] = iVar1;
    if ((((*param_1 == 0) || (param_1[1] == 0)) || (param_1[2] == 0)) ||
       ((param_1[3] == 0 || (param_1[4] == 0)))) {
      uVar2 = 0;
    }
    else {
      uVar2 = 1;
    }
  }
  return uVar2;
}

