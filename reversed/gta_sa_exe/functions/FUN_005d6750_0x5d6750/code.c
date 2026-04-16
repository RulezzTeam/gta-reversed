/*
 * Decompiled function
 * Entry address: 0x5d6750
 * Signature: undefined FUN_005d6750(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_008057b0 @ 0x8057b0 | (global)
 * CALLEE: FUN_007582e0 @ 0x7582e0 | (global)
 * CALLEE: FUN_00806990 @ 0x806990 | (global)
 * CALLEE: FUN_00806be0 @ 0x806be0 | (global)
 * CALLEE: FUN_00805f40 @ 0x805f40 | (global)
 * CALLEE: FUN_00806b30 @ 0x806b30 | (global)
 * CALLEE: FUN_00757390 @ 0x757390 | (global)
 * CALLEE: FUN_00757380 @ 0x757380 | (global)
 * CALLEE: FUN_007573a0 @ 0x7573a0 | (global)
 * CALLEE: FUN_007573b0 @ 0x7573b0 | (global)
 * CALLEE: FUN_007573e0 @ 0x7573e0 | (global)
 * CALLEE: FUN_00805820 @ 0x805820 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

int FUN_005d6750(void)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  iVar1 = FUN_008057b0();
  puVar2 = (undefined4 *)FUN_007582e0();
  if (iVar1 != 0) {
    iVar3 = FUN_00806990(iVar1);
    if (iVar3 != 0) {
      iVar4 = FUN_00806be0(iVar3,0,puVar2,0);
      if (iVar4 != 0) {
        iVar3 = FUN_00805f40(iVar3);
        if (iVar3 != 0) {
          uVar5 = FUN_00806b30(iVar1,*puVar2,0,0);
          if (DAT_00c02c20 == 0) {
            uVar6 = FUN_00757390(uVar5);
            FUN_00757380(uVar5,uVar6);
            uVar6 = FUN_007573b0(uVar5);
            FUN_007573a0(uVar5,uVar6);
          }
          else {
            uVar6 = FUN_00757390(uVar5);
            FUN_00757380(uVar5,uVar6);
            FUN_007573a0(uVar5,&LAB_005d63e0);
          }
          FUN_007573e0(uVar5,&LAB_005d6480);
          *(undefined4 *)(iVar1 + 0x2c) = 0x53f20098;
          *(undefined4 *)(iVar1 + 0x30) = 0x53f20098;
          return iVar1;
        }
      }
    }
    FUN_00805820(iVar1);
  }
  return 0;
}

