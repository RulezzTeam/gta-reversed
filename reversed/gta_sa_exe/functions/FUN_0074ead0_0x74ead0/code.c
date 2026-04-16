/*
 * Decompiled function
 * Entry address: 0x74ead0
 * Signature: undefined FUN_0074ead0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_008057b0 @ 0x8057b0 | (global)
 * CALLEE: FUN_00806990 @ 0x806990 | (global)
 * CALLEE: FUN_0075e9f0 @ 0x75e9f0 | (global)
 * CALLEE: FUN_00806be0 @ 0x806be0 | (global)
 * CALLEE: FUN_00805f40 @ 0x805f40 | (global)
 * CALLEE: FUN_0075e270 @ 0x75e270 | (global)
 * CALLEE: FUN_00805820 @ 0x805820 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_0074ead0(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_008057b0();
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x2c) = 2;
    iVar2 = FUN_00806990(iVar1);
    if (iVar2 != 0) {
      uVar3 = FUN_0075e9f0(0);
      uVar3 = FUN_00806be0(iVar2,0,uVar3);
      iVar2 = FUN_00805f40(uVar3);
      if (iVar2 != 0) {
        *(int *)(DAT_00c9bc60 + 0x58 + DAT_00c97b24) = iVar1;
        FUN_0075e270(iVar1);
        return 1;
      }
    }
    FUN_00805820(iVar1);
  }
  return 0;
}

