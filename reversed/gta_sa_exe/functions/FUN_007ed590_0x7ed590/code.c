/*
 * Decompiled function
 * Entry address: 0x7ed590
 * Signature: undefined FUN_007ed590(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007ed0f0 @ 0x7ed0f0 | (global)
 * CALLEE: FUN_007ed1e0 @ 0x7ed1e0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

undefined4 FUN_007ed590(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int extraout_ECX;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uVar1 = param_1;
  iVar2 = FUN_007ed0f0(param_1,&param_1,&uStack_c,&uStack_8,&uStack_4);
  if (iVar2 == 0) {
    return 0;
  }
  *param_2 = param_1;
  param_2[1] = uStack_c;
  param_2[2] = uStack_8;
  param_2[3] = uStack_4;
  uVar3 = FUN_007ed1e0(param_2);
  *(undefined4 *)(extraout_ECX + 0x10) = uVar3;
  return uVar1;
}

