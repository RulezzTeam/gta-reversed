/*
 * Decompiled function
 * Entry address: 0x5d9f80
 * Signature: undefined FUN_005d9f80(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_008057b0 @ 0x8057b0 | (global)
 * CALLEE: FUN_00806990 @ 0x806990 | (global)
 * CALLEE: FUN_007582e0 @ 0x7582e0 | (global)
 * CALLEE: FUN_00806be0 @ 0x806be0 | (global)
 * CALLEE: FUN_00805f40 @ 0x805f40 | (global)
 * CALLEE: FUN_00806b30 @ 0x806b30 | (global)
 * CALLEE: FUN_00757390 @ 0x757390 | (global)
 * CALLEE: FUN_00757380 @ 0x757380 | (global)
 * CALLEE: FUN_007573a0 @ 0x7573a0 | (global)
 * CALLEE: FUN_007573e0 @ 0x7573e0 | (global)
 * CALLEE: FUN_00805820 @ 0x805820 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

int FUN_005d9f80(void)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  iVar1 = FUN_008057b0();
  if (iVar1 != 0) {
    iVar2 = FUN_00806990(iVar1);
    if (iVar2 != 0) {
      puVar3 = (undefined4 *)FUN_007582e0();
      uVar4 = FUN_00806be0(iVar2,0,puVar3,0);
      iVar2 = FUN_00805f40(uVar4);
      if (iVar2 != 0) {
        uVar4 = FUN_00806b30(iVar1,*puVar3,0,0);
        uVar5 = FUN_00757390(uVar4);
        FUN_00757380(uVar4,uVar5);
        FUN_007573a0(uVar4,&LAB_005d8490);
        FUN_007573e0(uVar4,&LAB_005d9900);
        *(undefined4 *)(iVar1 + 0x2c) = 0x53f2009a;
        *(undefined4 *)(iVar1 + 0x30) = 0x53f2009a;
        return iVar1;
      }
    }
    FUN_00805820(iVar1);
  }
  return 0;
}

