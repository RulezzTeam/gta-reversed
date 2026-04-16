/*
 * Decompiled function
 * Entry address: 0x5a7920
 * Signature: undefined FUN_005a7920(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0053cf30 @ 0x53cf30 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

void FUN_005a7920(int param_1,int param_2)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (param_1 != 0) {
    uVar1 = FUN_0053cf30(param_1);
    *(undefined4 *)(in_ECX + param_2 * 4) = uVar1;
    return;
  }
  *(undefined4 *)(in_ECX + param_2 * 4) = 0;
  return;
}

