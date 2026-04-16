/*
 * Decompiled function
 * Entry address: 0x50e420
 * Signature: undefined FUN_0050e420(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 */

void FUN_0050e420(undefined4 *param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x14);
  if (iVar1 != 0) {
    *param_1 = *(undefined4 *)(iVar1 + 0x20);
    param_1[1] = *(undefined4 *)(iVar1 + 0x24);
    param_1[2] = *(undefined4 *)(iVar1 + 0x28);
    return;
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0x3f800000;
  return;
}

