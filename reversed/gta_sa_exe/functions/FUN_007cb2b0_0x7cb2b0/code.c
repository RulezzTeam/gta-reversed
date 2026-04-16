/*
 * Decompiled function
 * Entry address: 0x7cb2b0
 * Signature: undefined FUN_007cb2b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007fad20 @ 0x7fad20 | (global)
 * CALLEE: FUN_008057b0 @ 0x8057b0 | (global)
 * CALLEE: FUN_00806990 @ 0x806990 | (global)
 * CALLEE: FUN_00806be0 @ 0x806be0 | (global)
 * CALLEE: FUN_00805f40 @ 0x805f40 | (global)
 * CALLEE: FUN_00805820 @ 0x805820 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_007cb2b0(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_007fad20();
  DAT_00c978e0 = *(byte *)(iVar1 + 0x1e) & 1;
  if ((((*(byte *)(iVar1 + 0x1e) & 1) == 0) || ((*(uint *)(iVar1 + 0xc4) & 0xffff) < 0x101)) ||
     ((*(uint *)(iVar1 + 0xcc) & 0xffff) < 0x101)) {
    DAT_00c978e4 = 0;
    DAT_00c978e8 = 0;
    _DAT_00c978ec = 0;
  }
  else {
    DAT_00c978e4 = 1;
    _DAT_00c978ec = *(int *)(iVar1 + 200);
    DAT_00c978e8 = (_DAT_00c978ec - 0xcU) / 3;
  }
  iVar1 = FUN_008057b0();
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x2c) = 0x116;
    *(undefined4 *)(iVar1 + 0x30) = 1;
    iVar2 = FUN_00806990(iVar1);
    if (iVar2 != 0) {
      uVar3 = FUN_00806be0(iVar2,0,&PTR_s_nodeD3D9SkinAtomicAllInOne_csl_008ded08,0);
      FUN_00805f40(uVar3);
      return iVar1;
    }
    FUN_00805820(iVar1);
  }
  return 0;
}

