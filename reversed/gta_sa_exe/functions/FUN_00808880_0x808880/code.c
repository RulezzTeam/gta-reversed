/*
 * Decompiled function
 * Entry address: 0x808880
 * Signature: undefined FUN_00808880(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 */

void FUN_00808880(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = DAT_00c9a6f0;
  *param_1 = *(undefined4 *)(DAT_00c9a6f0 + DAT_00c97b24);
  param_1[1] = *(undefined4 *)(iVar1 + 4 + DAT_00c97b24);
  *(undefined4 *)(DAT_00c9a6f0 + DAT_00c97b24) = 0;
  *(undefined4 *)(DAT_00c9a6f0 + 4 + DAT_00c97b24) = 0x80000000;
  return;
}

