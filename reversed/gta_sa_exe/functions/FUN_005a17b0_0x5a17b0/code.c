/*
 * Decompiled function
 * Entry address: 0x5a17b0
 * Signature: undefined FUN_005a17b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00563280 @ 0x563280 | (global)
 * CALLEE: FUN_0059ad70 @ 0x59ad70 | (global)
 * CALLEE: FUN_00532b00 @ 0x532b00 | (global)
 * CALLEE: FUN_00563220 @ 0x563220 | (global)
 * CALLEE: FUN_0054ef40 @ 0x54ef40 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

void FUN_005a17b0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int in_ECX;
  
  FUN_00563280();
  if (*(int *)(in_ECX + 0x14) == 0) {
    *(undefined4 *)(in_ECX + 4) = param_1;
    *(undefined4 *)(in_ECX + 8) = param_2;
    *(undefined4 *)(in_ECX + 0xc) = param_3;
  }
  else {
    *(undefined4 *)(*(int *)(in_ECX + 0x14) + 0x30) = param_1;
    *(undefined4 *)(*(int *)(in_ECX + 0x14) + 0x34) = param_2;
    *(undefined4 *)(*(int *)(in_ECX + 0x14) + 0x38) = param_3;
  }
  if (*(int *)(in_ECX + 0x18) != 0) {
    iVar1 = *(int *)(*(int *)(in_ECX + 0x18) + 4) + 0x10;
    if (*(int *)(in_ECX + 0x14) != 0) {
      FUN_0059ad70(iVar1);
      FUN_00532b00();
      FUN_00563220();
      return;
    }
    FUN_0054ef40(iVar1);
  }
  FUN_00532b00();
  FUN_00563220();
  return;
}

