/*
 * Decompiled function
 * Entry address: 0x705c80
 * Signature: undefined FUN_00705c80(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007ee340 @ 0x7ee340 | (global)
 * CALLEE: FUN_007ee190 @ 0x7ee190 | (global)
 * CALLEE: FUN_007491c0 @ 0x7491c0 | (global)
 * CALLEE: FUN_00705660 @ 0x705660 | (global)
 * CALLEE: FUN_007ee180 @ 0x7ee180 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: uint | uint
 */

/* WARNING: Removing unreachable block (ram,0x00705cdf) */

undefined4 FUN_00705c80(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 *in_ECX;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffff;
  FUN_007ee340(*in_ECX,&uStack_4,3);
  iVar3 = FUN_007ee190(*in_ECX);
  if (iVar3 != 0) {
    iVar3 = *(int *)(param_1 + 0x18);
    uVar1 = *(uint *)(iVar3 + 8);
    *(uint *)(iVar3 + 8) = uVar1 & 0xffffff03;
    iVar2 = *(int *)(param_1 + 0x48);
    *(code **)(param_1 + 0x48) = FUN_007491c0;
    FUN_007491c0(param_1);
    *(int *)(param_1 + 0x48) = iVar2;
    if (iVar2 == 0) {
      *(code **)(param_1 + 0x48) = FUN_007491c0;
    }
    *(uint *)(iVar3 + 8) = uVar1;
    FUN_00705660();
    FUN_007ee180(*in_ECX);
  }
  return *in_ECX;
}

