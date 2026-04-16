/*
 * Decompiled function
 * Entry address: 0x563950
 * Signature: undefined FUN_00563950(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

void FUN_00563950(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *param_1;
  while (iVar1 != 0) {
    iVar1 = *(int *)(iVar1 + 4);
    for (iVar2 = iVar1; iVar2 != 0; iVar2 = *(int *)(iVar2 + 4)) {
    }
  }
  return;
}

