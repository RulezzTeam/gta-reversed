/*
 * Decompiled function
 * Entry address: 0x5db590
 * Signature: undefined FUN_005db590(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

void FUN_005db590(int *param_1,int *param_2,int param_3)

{
  int iVar1;
  
  iVar1 = *(int *)(param_3 + 0x50);
  if (iVar1 == 0) {
    iVar1 = *(int *)(param_3 + 0x4c);
    *param_1 = iVar1;
    if (iVar1 != 0) {
      *(undefined4 *)(iVar1 + 0x50) = 0;
    }
  }
  else if (*(int *)(param_3 + 0x4c) == 0) {
    *(undefined4 *)(iVar1 + 0x4c) = 0;
  }
  else {
    *(int *)(*(int *)(param_3 + 0x4c) + 0x50) = iVar1;
    *(undefined4 *)(*(int *)(param_3 + 0x50) + 0x4c) = *(undefined4 *)(param_3 + 0x4c);
  }
  *(int *)(param_3 + 0x4c) = *param_2;
  *(undefined4 *)(param_3 + 0x50) = 0;
  *param_2 = param_3;
  if (*(int *)(param_3 + 0x4c) != 0) {
    *(int *)(*(int *)(param_3 + 0x4c) + 0x50) = param_3;
  }
  return;
}

