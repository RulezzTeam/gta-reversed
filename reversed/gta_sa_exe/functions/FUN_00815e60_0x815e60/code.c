/*
 * Decompiled function
 * Entry address: 0x815e60
 * Signature: undefined FUN_00815e60(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_008057b0 @ 0x8057b0 | (global)
 * CALLEE: FUN_00806990 @ 0x806990 | (global)
 * CALLEE: FUN_007582e0 @ 0x7582e0 | (global)
 * CALLEE: FUN_00806be0 @ 0x806be0 | (global)
 * CALLEE: FUN_00805f40 @ 0x805f40 | (global)
 * CALLEE: FUN_00805820 @ 0x805820 | (global)
 * CALLEE: FUN_00806b30 @ 0x806b30 | (global)
 * CALLEE: FUN_00757390 @ 0x757390 | (global)
 * CALLEE: FUN_00757380 @ 0x757380 | (global)
 * CALLEE: FUN_007573e0 @ 0x7573e0 | (global)
 * CALLEE: FUN_0075e9f0 @ 0x75e9f0 | (global)
 * CALLEE: FUN_007fad20 @ 0x7fad20 | (global)
 * CALLEE: FUN_007facc0 @ 0x7facc0 | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 */

undefined4 FUN_00815e60(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  
  iVar1 = FUN_008057b0();
  if (iVar1 == 0) {
LAB_00815ea8:
    iVar1 = 0;
  }
  else {
    *(undefined4 *)(iVar1 + 0x2c) = 0x120;
    iVar2 = FUN_00806990(iVar1);
    if (iVar2 == 0) {
      FUN_00805820(iVar1);
      goto LAB_00815ea8;
    }
    uVar3 = FUN_007582e0();
    uVar3 = FUN_00806be0(iVar2,0,uVar3,0);
    FUN_00805f40(uVar3);
  }
  DAT_00c9ab8c = iVar1;
  puVar4 = (undefined4 *)FUN_007582e0();
  uVar3 = FUN_00806b30(DAT_00c9ab8c,*puVar4,0,0);
  DAT_00c9abc4 = FUN_00757390(uVar3);
  FUN_00757380(uVar3,&LAB_008160a0);
  FUN_007573e0(uVar3,&LAB_00815c20);
  iVar1 = FUN_008057b0();
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x2c) = 0x120;
    iVar2 = FUN_00806990(iVar1);
    if (iVar2 != 0) {
      uVar3 = FUN_0075e9f0();
      uVar3 = FUN_00806be0(iVar2,0,uVar3,0);
      FUN_00805f40(uVar3);
      goto LAB_00815f31;
    }
    FUN_00805820(iVar1);
  }
  iVar1 = 0;
LAB_00815f31:
  DAT_00c9ab90 = iVar1;
  puVar4 = (undefined4 *)FUN_0075e9f0();
  uVar3 = FUN_00806b30(DAT_00c9ab90,*puVar4,0,0);
  DAT_00c9abc8 = FUN_00757390(uVar3);
  FUN_00757380(uVar3,&LAB_00816120);
  FUN_007573e0(uVar3,&LAB_00815c20);
  iVar1 = FUN_007fad20();
  DAT_00c9abbc = *(uint *)(iVar1 + 0x94);
  if (DAT_00c9abbc < 2) {
    DAT_00c9abac = 0;
    DAT_00c9abb0 = 0;
    DAT_00c9abb4 = 0;
    DAT_00c9abb8 = 0;
    DAT_008e29c0 = 0;
    DAT_008e29c4 = 0;
  }
  else {
    DAT_00c9abac = (uint)(1 < *(uint *)(iVar1 + 0x98));
    DAT_00c9abb0 = *(uint *)(iVar1 + 0x90) & 0x1000000;
    DAT_00c9abb4 = *(uint *)(iVar1 + 0x90) & 0x10;
  }
  if (0x100 < (*(uint *)(iVar1 + 0xcc) & 0xffff)) {
    DAT_00c9abc0 = 1;
    FUN_007facc0(&DAT_008852f0,&DAT_00c9ab94);
    FUN_007facc0(&DAT_00885350,&DAT_00c9ab98);
    FUN_007facc0(&DAT_008853a0,&DAT_00c9ab9c);
    FUN_007facc0(&DAT_008853e0,&DAT_00c9aba0);
    FUN_007facc0(&DAT_00885468,&DAT_00c9aba4);
    FUN_007facc0(&DAT_00885518,&DAT_00c9aba8);
    return 1;
  }
  DAT_00c9abc0 = 0;
  DAT_00c9ab94 = 0;
  DAT_00c9ab98 = 0;
  DAT_00c9ab9c = 0;
  DAT_00c9aba0 = 0;
  DAT_00c9aba4 = 0;
  DAT_00c9aba8 = 0;
  return 1;
}

