/*
 * Decompiled function
 * Entry address: 0x710bc0
 * Signature: undefined FUN_00710bc0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

void FUN_00710bc0(int *param_1,int *param_2,int param_3)

{
  int iVar1;
  
  iVar1 = *(int *)(param_3 + 0x18);
  if (iVar1 == 0) {
    iVar1 = *(int *)(param_3 + 0x14);
    *param_1 = iVar1;
    if (iVar1 != 0) {
      *(undefined4 *)(iVar1 + 0x18) = 0;
    }
  }
  else if (*(int *)(param_3 + 0x14) == 0) {
    *(undefined4 *)(iVar1 + 0x14) = 0;
  }
  else {
    *(int *)(*(int *)(param_3 + 0x14) + 0x18) = iVar1;
    *(undefined4 *)(*(int *)(param_3 + 0x18) + 0x14) = *(undefined4 *)(param_3 + 0x14);
  }
  *(int *)(param_3 + 0x14) = *param_2;
  *(undefined4 *)(param_3 + 0x18) = 0;
  *param_2 = param_3;
  if (*(int *)(param_3 + 0x14) != 0) {
    *(int *)(*(int *)(param_3 + 0x14) + 0x18) = param_3;
  }
  return;
}

