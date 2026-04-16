/*
 * Decompiled function
 * Entry address: 0x808de0
 * Signature: undefined FUN_00808de0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007ed2d0 @ 0x7ed2d0 | (global)
 * CALLEE: FUN_007ec9d0 @ 0x7ec9d0 | (global)
 * CALLEE: FUN_007ee4f0 @ 0x7ee4f0 | (global)
 * CALLEE: FUN_00808980 @ 0x808980 | (global)
 * CALLEE: FUN_007ee410 @ 0x7ee410 | (global)
 * CALLEE: FUN_007ee1a0 @ 0x7ee1a0 | (global)
 * CALLEE: FUN_007ee1d0 @ 0x7ee1d0 | (global)
 * CALLEE: FUN_007ee2a0 @ 0x7ee2a0 | (global)
 * CALLEE: FUN_007ee3a0 @ 0x7ee3a0 | (global)
 * CALLEE: FUN_008088d0 @ 0x8088d0 | (global)
 * CALLEE: FUN_00808820 @ 0x808820 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 * TYPE: uint[3] | uint[3
 */

/* WARNING: Type propagation algorithm not settling */

int FUN_00808de0(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  uint auStack_2c [3];
  undefined4 auStack_20 [2];
  undefined1 auStack_18 [8];
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar2 = param_1;
  iVar1 = FUN_007ed2d0(param_1,1,&param_1,auStack_2c);
  if (iVar1 != 0) {
    if ((auStack_2c[0] < 0x34000) || (0x36003 < auStack_2c[0])) {
      auStack_2c[1] = 1;
      auStack_2c[2] = FUN_008088d0(0x80000004);
      FUN_00808820(auStack_2c + 1);
    }
    else {
      puVar3 = auStack_20;
      for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar3 = 0;
        puVar3 = puVar3 + 1;
      }
      iVar1 = FUN_007ec9d0(iVar2,auStack_20,param_1);
      if (iVar1 == param_1) {
        iVar1 = FUN_007ee4f0();
        if (iVar1 != 0) {
          iVar2 = FUN_00808980(&DAT_008e222c,iVar2,iVar1);
          if (iVar2 != 0) {
            FUN_007ee410(iVar1,auStack_20);
            FUN_007ee1a0(iVar1,auStack_18);
            FUN_007ee1d0(iVar1,uStack_10);
            FUN_007ee2a0(iVar1,uStack_c);
            *(undefined4 *)(iVar1 + 0x88) = uStack_8;
            FUN_007ee3a0(iVar1,uStack_4);
            return iVar1;
          }
        }
      }
    }
  }
  return 0;
}

