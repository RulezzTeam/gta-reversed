/*
 * Decompiled function
 * Entry address: 0x619780
 * Signature: undefined FUN_00619780(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007f10b0 @ 0x7f10b0 | (global)
 * CALLEE: FUN_007f1010 @ 0x7f1010 | (global)
 * CALLEE: FUN_007f0e30 @ 0x7f0e30 | (global)
 * CALLEE: FUN_007f0910 @ 0x7f0910 | (global)
 * CALLEE: FUN_007ee1d0 @ 0x7ee1d0 | (global)
 * CALLEE: FUN_007ee2a0 @ 0x7ee2a0 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00619780(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if ((((param_1 != 0) && (DAT_00c17080 != 0)) && (param_2 < DAT_00c17080)) && (-1 < param_2)) {
    iVar3 = DAT_00c17080 - param_2;
    uVar1 = *(undefined4 *)(param_1 + 4);
    _DAT_008d2e30 = param_2;
    for (iVar2 = DAT_00c1707c;
        (iVar3 = iVar3 + -1, iVar4 = iVar2, 0 < iVar3 && (iVar4 = 0, iVar2 != 0));
        iVar2 = *(int *)(iVar2 + 0x20)) {
    }
    FUN_007f10b0(uVar1);
    FUN_007f1010(uVar1,&DAT_008d2e00,-*(float *)(iVar4 + 0xc),0);
    FUN_007f1010(uVar1,&DAT_008d2e0c,*(undefined4 *)(iVar4 + 0x10),2);
    FUN_007f0e30(uVar1,iVar4,2);
    FUN_007f0910(uVar1);
    FUN_007ee1d0(param_1,*(undefined4 *)(iVar4 + 0x14));
    FUN_007ee2a0(param_1,*(undefined4 *)(iVar4 + 0x18));
    return 1;
  }
  return 0;
}

