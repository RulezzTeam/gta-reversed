/*
 * Decompiled function
 * Entry address: 0x657a60
 * Signature: undefined FUN_00657a60(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005effe0 @ 0x5effe0 | (global)
 * CALLEE: FUN_00655ea0 @ 0x655ea0 | (global)
 * TYPE: uint | uint
 * TYPE: undefined3 | undefined3
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

uint FUN_00657a60(undefined4 param_1)

{
  undefined4 in_EAX;
  undefined3 uVar2;
  uint uVar1;
  int in_ECX;
  
  uVar2 = (undefined3)((uint)in_EAX >> 8);
  if ((*(char *)(in_ECX + 0xc) == '\0') && (uVar1 = *(uint *)(in_ECX + 8), uVar2 = 0, uVar1 != 0)) {
    if (*(int *)(in_ECX + 0x10) == 0) {
      if ((*(byte *)(uVar1 + 0x36) & 7) == 2) {
        FUN_005effe0(0x4a,0,0x3f800000,0,0,0);
      }
      uVar1 = FUN_00655ea0(param_1);
    }
    return uVar1 & 0xffffff00;
  }
  return CONCAT31(uVar2,1);
}

