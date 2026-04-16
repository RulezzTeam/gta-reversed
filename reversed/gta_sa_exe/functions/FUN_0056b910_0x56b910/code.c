/*
 * Decompiled function
 * Entry address: 0x56b910
 * Signature: undefined FUN_0056b910(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00569e20 @ 0x569e20 | (global)
 * CALLEE: FUN_005397f0 @ 0x5397f0 | (global)
 * CALLEE: FUN_00539f00 @ 0x539f00 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

void FUN_0056b910(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_c = param_1;
  uStack_8 = param_2;
  uStack_4 = param_3;
  iVar1 = FUN_00569e20(param_1,param_2,param_3,param_4,0,1,0,0,1,0,0);
  if (iVar1 != 0) {
    iVar1 = FUN_005397f0(&uStack_c,0x40000000);
    if (iVar1 == 0) {
      FUN_00539f00(uStack_c,uStack_8,uStack_4,0x3f4ccccd,1,0,7000,100,1);
    }
  }
  return;
}

