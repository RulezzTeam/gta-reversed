/*
 * Decompiled function
 * Entry address: 0x80a0a0
 * Signature: undefined FUN_0080a0a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_008057b0 @ 0x8057b0 | (global)
 * CALLEE: FUN_00806990 @ 0x806990 | (global)
 * CALLEE: FUN_0080e990 @ 0x80e990 | (global)
 * CALLEE: FUN_00806be0 @ 0x806be0 | (global)
 * CALLEE: FUN_00805f40 @ 0x805f40 | (global)
 * CALLEE: FUN_007efac0 @ 0x7efac0 | (global)
 * CALLEE: FUN_00805820 @ 0x805820 | (global)
 * TYPE: int * | int
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_0080a0a0(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_008057b0();
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x2c) = 1;
    iVar2 = FUN_00806990(iVar1);
    if (iVar2 != 0) {
      uVar3 = FUN_0080e990(0);
      uVar3 = FUN_00806be0(iVar2,0,uVar3);
      iVar2 = FUN_00805f40(uVar3);
      iVar1 = 0;
      if (iVar2 != 0) {
        *param_1 = iVar2;
        FUN_007efac0(iVar2);
        return 1;
      }
    }
    FUN_00805820(iVar1);
  }
  return 0;
}

