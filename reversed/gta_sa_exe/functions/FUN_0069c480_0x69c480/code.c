/*
 * Decompiled function
 * Entry address: 0x69c480
 * Signature: undefined FUN_0069c480(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_0069c240 @ 0x69c240 | (global)
 * TYPE: undefined4 | undefined4
 */

void FUN_0069c480(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  
  uVar1 = FUN_0056e210(0xffffffff);
  FUN_0069c240(param_1,param_2,uVar1);
  *in_ECX = &PTR_FUN_00870e78;
  in_ECX[7] = param_3;
  return;
}

