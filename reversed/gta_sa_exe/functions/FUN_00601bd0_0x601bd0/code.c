/*
 * Decompiled function
 * Entry address: 0x601bd0
 * Signature: undefined FUN_00601bd0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00608970 @ 0x608970 | (global)
 * CALLEE: FUN_00608830 @ 0x608830 | (global)
 * TYPE: int | int
 * TYPE: uint | uint
 */

undefined4 FUN_00601bd0(void)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int *unaff_ESI;
  int in_stack_00000018;
  
  uVar1 = FUN_00608970();
  uVar2 = FUN_00608970();
  uVar3 = FUN_00608830();
  if (((*(int *)(*unaff_ESI + 0x598) != *(int *)(in_stack_00000018 + 0x598)) &&
      ((uVar1 & uVar3) == 0)) && ((uVar2 & uVar3) == 0)) {
    return 0;
  }
  return 1;
}

