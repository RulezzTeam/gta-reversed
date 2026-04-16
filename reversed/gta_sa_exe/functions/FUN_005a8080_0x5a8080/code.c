/*
 * Decompiled function
 * Entry address: 0x5a8080
 * Signature: undefined FUN_005a8080(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0053cf30 @ 0x53cf30 | (global)
 * CALLEE: FUN_005a7ea0 @ 0x5a7ea0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

void FUN_005a8080(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int in_ECX;
  int extraout_ECX;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  uVar2 = 0;
  if (param_1 != 0) {
    uVar3 = FUN_0053cf30(param_1);
  }
  if (param_2 != 0) {
    uVar2 = FUN_0053cf30(param_2);
  }
  iVar1 = FUN_005a7ea0(param_3);
  *(undefined4 *)(in_ECX + 0x28 + extraout_ECX * 4) = uVar3;
  if (iVar1 != 10) {
    *(undefined4 *)(in_ECX + iVar1 * 4) = uVar2;
  }
  return;
}

