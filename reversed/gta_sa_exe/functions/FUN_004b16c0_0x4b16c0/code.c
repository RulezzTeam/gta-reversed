/*
 * Decompiled function
 * Entry address: 0x4b16c0
 * Signature: undefined FUN_004b16c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_005e0170 @ 0x5e0170 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_004b16c0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *in_ECX;
  
  if (param_1 != 0) {
    uVar2 = FUN_005e0170();
    return uVar2;
  }
  if ((char)in_ECX[2] == '\0') {
    iVar1 = (**(code **)(*in_ECX + 0xc))();
    if (iVar1 < in_ECX[1]) {
      return 0;
    }
  }
  return 1;
}

