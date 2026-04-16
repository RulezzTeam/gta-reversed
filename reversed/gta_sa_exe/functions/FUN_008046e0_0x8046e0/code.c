/*
 * Decompiled function
 * Entry address: 0x8046e0
 * Signature: undefined FUN_008046e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007ed2d0 @ 0x7ed2d0 | (global)
 * CALLEE: FUN_007ec9d0 @ 0x7ec9d0 | (global)
 * CALLEE: FUN_007f3550 @ 0x7f3550 | (global)
 * CALLEE: FUN_007f3580 @ 0x7f3580 | (global)
 * CALLEE: FUN_007f3530 @ 0x7f3530 | (global)
 * CALLEE: FUN_007f3560 @ 0x7f3560 | (global)
 * CALLEE: FUN_0080a510 @ 0x80a510 | (global)
 * CALLEE: FUN_007f3ac0 @ 0x7f3ac0 | (global)
 * CALLEE: FUN_00808c10 @ 0x808c10 | (global)
 * CALLEE: FUN_00808980 @ 0x808980 | (global)
 * CALLEE: FUN_008088d0 @ 0x8088d0 | (global)
 * CALLEE: FUN_00808820 @ 0x808820 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: uint | uint
 */

uint FUN_008046e0(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uStack_110;
  undefined4 uStack_10c;
  int iStack_108;
  uint uStack_104;
  undefined1 auStack_100 [128];
  undefined1 auStack_80 [128];
  
  iVar2 = FUN_007ed2d0(param_1,1,&iStack_108,&uStack_104);
  if (iVar2 != 0) {
    if ((uStack_104 < 0x34000) || (0x36003 < uStack_104)) {
      uStack_110 = 1;
      uStack_10c = FUN_008088d0(0x80000004);
      FUN_00808820(&uStack_110);
    }
    else {
      uStack_110 = 0;
      iVar2 = FUN_007ec9d0(param_1,&uStack_110,iStack_108);
      if (iVar2 == iStack_108) {
        uVar5 = uStack_110 & 0xff;
        if ((uStack_110 & 0xf000) == 0) {
          uStack_110 = uStack_110 | (uStack_110 & 0xf00) << 4;
        }
        uVar1 = uStack_110;
        uVar3 = FUN_007f3550();
        uVar4 = FUN_007f3580();
        if ((((uVar5 == 3) || (uVar5 == 4)) || (uVar5 == 5)) || (uVar5 == 6)) {
          FUN_007f3530(1);
          FUN_007f3560((uVar1 & 0x10000) == 0);
        }
        else {
          FUN_007f3530(0);
          FUN_007f3560(0);
        }
        iVar2 = FUN_0080a510(auStack_80,param_1);
        if (iVar2 == 0) {
          FUN_007f3530(uVar3);
          FUN_007f3560(uVar4);
          return 0;
        }
        iVar2 = FUN_0080a510(auStack_100,param_1);
        if (iVar2 == 0) {
          FUN_007f3530(uVar3);
          FUN_007f3560(uVar4);
          return 0;
        }
        uVar5 = FUN_007f3ac0(auStack_80,auStack_100);
        if (uVar5 == 0) {
          FUN_00808c10(&DAT_008e23cc,param_1);
          FUN_007f3530(uVar3);
          FUN_007f3560(uVar4);
          return 0;
        }
        if (*(int *)(uVar5 + 0x54) == 1) {
          *(uint *)(uVar5 + 0x50) = uStack_110 & 0xffff;
        }
        FUN_007f3530(uVar3);
        FUN_007f3560(uVar4);
        iVar2 = FUN_00808980(&DAT_008e23cc,param_1,uVar5);
        return -(uint)(iVar2 != 0) & uVar5;
      }
    }
  }
  return 0;
}

