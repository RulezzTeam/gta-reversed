/*
 * Decompiled function
 * Entry address: 0x4f62a0
 * Signature: undefined FUN_004f62a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: undefined1 * | undefined1
 */

void FUN_004f62a0(undefined1 *param_1,undefined1 *param_2,int param_3)

{
  int iVar1;
  int in_ECX;
  
  if ((*(char *)(in_ECX + 0xa8) != '\0') || (*(char *)(in_ECX + 200) == '\0')) {
    *param_1 = 0;
    return;
  }
  if (-1 < *(char *)(*(int *)(param_3 + 0x10) + 0x42d)) {
    *param_1 = 0;
    return;
  }
  *param_1 = 1;
  iVar1 = *(int *)(param_3 + 0x10);
  if ((((*(byte *)(iVar1 + 0x36) & 0xf8) != 0x20) &&
      (param_1 = param_2, *(int *)(iVar1 + 0x514) != 0)) && (*(short *)(iVar1 + 0x22) != 0x1a7)) {
    *param_2 = 1;
    return;
  }
  *param_1 = 0;
  return;
}

