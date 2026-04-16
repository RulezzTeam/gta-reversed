/*
 * Decompiled function
 * Entry address: 0x705bf0
 * Signature: undefined FUN_00705bf0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007ee340 @ 0x7ee340 | (global)
 * CALLEE: FUN_007ee190 @ 0x7ee190 | (global)
 * CALLEE: FUN_00734820 @ 0x734820 | (global)
 * CALLEE: FUN_00749b70 @ 0x749b70 | (global)
 * CALLEE: FUN_00705660 @ 0x705660 | (global)
 * CALLEE: FUN_007ee180 @ 0x7ee180 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 * TYPE: int | int
 */

undefined4 FUN_00705bf0(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 *in_ECX;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffff;
  FUN_007ee340(*in_ECX,&uStack_4,3);
  iVar2 = FUN_007ee190(*in_ECX);
  if (iVar2 != 0) {
    iVar2 = FUN_00734820(param_1);
    iVar2 = *(int *)(iVar2 + 0x18);
    uVar1 = *(uint *)(iVar2 + 8);
    *(uint *)(iVar2 + 8) = uVar1 & 0xffffff13;
    FUN_00749b70(param_1,FUN_00705620,0);
    *(uint *)(iVar2 + 8) = uVar1;
    FUN_00705660();
    FUN_007ee180(*in_ECX);
  }
  return *in_ECX;
}

