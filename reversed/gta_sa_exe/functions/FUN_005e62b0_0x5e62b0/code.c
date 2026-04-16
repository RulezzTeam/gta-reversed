/*
 * Decompiled function
 * Entry address: 0x5e62b0
 * Signature: undefined FUN_005e62b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00743c60 @ 0x743c60 | (global)
 * CALLEE: FUN_005e61f0 @ 0x5e61f0 | (global)
 * CALLEE: FUN_0073a380 @ 0x73a380 | (global)
 * CALLEE: FUN_005df170 @ 0x5df170 | (global)
 * TYPE: int | int
 */

void FUN_005e62b0(int param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = FUN_00743c60(param_1,1);
  iVar1 = *(int *)(iVar1 + 0x14);
  if ((iVar1 != -1) && (*(int *)(iVar1 * 0x1c + 0x5a0 + in_ECX) == param_1)) {
    if (*(char *)(in_ECX + 0x718) == iVar1) {
      iVar1 = FUN_00743c60(0,1);
      FUN_005e61f0(*(undefined4 *)(iVar1 + 0x14));
    }
    FUN_0073a380();
    if ((param_1 == 0x2c) || (param_1 == 0x2d)) {
      FUN_005df170();
    }
  }
  return;
}

