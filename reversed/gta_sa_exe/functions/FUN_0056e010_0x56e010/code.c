/*
 * Decompiled function
 * Entry address: 0x56e010
 * Signature: undefined FUN_0056e010(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 */

void FUN_0056e010(undefined4 *param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if ((int)param_2 < 0) {
    param_2 = (uint)DAT_00b7cd74;
  }
  iVar1 = (&DAT_00b7cd98)[param_2 * 100];
  if (iVar1 == 0) {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    return;
  }
  if (((*(uint *)(iVar1 + 0x46c) & 0x100) == 0) || (iVar2 = *(int *)(iVar1 + 0x58c), iVar2 == 0)) {
    if (*(int *)(iVar1 + 0x14) == 0) {
      puVar3 = (undefined4 *)(iVar1 + 4);
    }
    else {
      puVar3 = (undefined4 *)(*(int *)(iVar1 + 0x14) + 0x30);
    }
  }
  else if (*(int *)(iVar2 + 0x14) == 0) {
    puVar3 = (undefined4 *)(iVar2 + 4);
  }
  else {
    puVar3 = (undefined4 *)(*(int *)(iVar2 + 0x14) + 0x30);
  }
  *param_1 = *puVar3;
  param_1[1] = puVar3[1];
  param_1[2] = puVar3[2];
  return;
}

