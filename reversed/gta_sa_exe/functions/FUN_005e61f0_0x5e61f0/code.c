/*
 * Decompiled function
 * Entry address: 0x5e61f0
 * Signature: undefined FUN_005e61f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00743c60 @ 0x743c60 | (global)
 * CALLEE: FUN_005e3990 @ 0x5e3990 | (global)
 * CALLEE: FUN_005e5ed0 @ 0x5e5ed0 | (global)
 * TYPE: int | int
 */

void FUN_005e61f0(int param_1)

{
  int iVar1;
  int in_ECX;
  
  if (param_1 != -1) {
    iVar1 = *(int *)(*(char *)(in_ECX + 0x718) * 0x1c + 0x5a0 + in_ECX);
    if (iVar1 != 0) {
      iVar1 = FUN_00743c60(iVar1,1);
      FUN_005e3990(*(undefined4 *)(iVar1 + 0xc));
    }
    *(char *)(in_ECX + 0x718) = (char)param_1;
    if (*(int *)(in_ECX + 0x480) != 0) {
      *(char *)(*(int *)(in_ECX + 0x480) + 0x20) = (char)param_1;
    }
    if (*(int *)(param_1 * 0x1c + 0x5a0 + in_ECX) != 0) {
      iVar1 = FUN_00743c60(*(undefined4 *)(*(char *)(in_ECX + 0x718) * 0x1c + 0x5a0 + in_ECX),1);
      FUN_005e5ed0(*(undefined4 *)(iVar1 + 0xc));
    }
  }
  return;
}

