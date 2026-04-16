/*
 * Decompiled function
 * Entry address: 0x80a1a0
 * Signature: undefined FUN_0080a1a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_008057b0 @ 0x8057b0 | (global)
 * CALLEE: FUN_00806990 @ 0x806990 | (global)
 * CALLEE: FUN_0080e9a0 @ 0x80e9a0 | (global)
 * CALLEE: FUN_00806be0 @ 0x806be0 | (global)
 * CALLEE: FUN_00805f40 @ 0x805f40 | (global)
 * CALLEE: FUN_007efb10 @ 0x7efb10 | (global)
 * CALLEE: FUN_0080e020 @ 0x80e020 | (global)
 * CALLEE: FUN_00805820 @ 0x805820 | (global)
 * TYPE: int * | int
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_0080a1a0(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_008057b0();
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x2c) = 1;
    iVar2 = FUN_00806990(iVar1);
    if (iVar2 != 0) {
      uVar3 = FUN_0080e9a0(0);
      uVar3 = FUN_00806be0(iVar2,0,uVar3);
      iVar2 = FUN_00805f40(uVar3);
      iVar1 = 0;
      if (iVar2 != 0) {
        *param_1 = iVar2;
        param_1[1] = iVar2;
        param_1[2] = iVar2;
        param_1[3] = iVar2;
        param_1[4] = iVar2;
        FUN_007efb10(iVar2,3);
        FUN_007efb10(iVar2,5);
        FUN_007efb10(iVar2,4);
        FUN_007efb10(iVar2,1);
        FUN_007efb10(iVar2,2);
        uVar3 = FUN_0080e020();
        return uVar3;
      }
    }
    FUN_00805820(iVar1);
  }
  return 0;
}

