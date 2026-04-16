/*
 * Decompiled function
 * Entry address: 0x64d6d0
 * Signature: undefined FUN_0064d6d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00645cb0 @ 0x645cb0 | (global)
 * CALLEE: FUN_0064ac00 @ 0x64ac00 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 * TYPE: undefined3 | undefined3
 * TYPE: int | int
 */

uint FUN_0064d6d0(undefined4 param_1)

{
  undefined4 in_EAX;
  undefined3 uVar2;
  uint uVar1;
  int in_ECX;
  
  uVar2 = (undefined3)((uint)in_EAX >> 8);
  if ((*(char *)(in_ECX + 8) == '\0') && (uVar2 = 0, *(int *)(in_ECX + 0x10) != 0)) {
    uVar1 = *(uint *)(in_ECX + 0xc);
    if (uVar1 == 0) {
      FUN_00645cb0(param_1);
      uVar1 = FUN_0064ac00(param_1);
    }
    return uVar1 & 0xffffff00;
  }
  return CONCAT31(uVar2,1);
}

