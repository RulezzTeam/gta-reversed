/*
 * Decompiled function
 * Entry address: 0x7c88b0
 * Signature: undefined FUN_007c88b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007ed2d0 @ 0x7ed2d0 | (global)
 * CALLEE: FUN_007ed540 @ 0x7ed540 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_007c7560 @ 0x7c7560 | (global)
 * CALLEE: FUN_008088d0 @ 0x8088d0 | (global)
 * CALLEE: FUN_00808820 @ 0x808820 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: uint | uint
 */

uint FUN_007c88b0(uint param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iStack_10;
  undefined1 auStack_c [4];
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uVar1 = param_1;
  iVar2 = FUN_007ed2d0(param_1,1,auStack_c,&param_1);
  if (iVar2 != 0) {
    if ((param_1 < 0x34000) || (0x36003 < param_1)) {
      uStack_8 = 0x116;
      uStack_4 = FUN_008088d0(0x80000004);
      FUN_00808820(&uStack_8);
    }
    else {
      iVar2 = FUN_007ed540(uVar1,&iStack_10,4);
      if ((iVar2 != 0) && (iStack_10 == 9)) {
        puVar3 = (undefined4 *)(**(code **)(DAT_00c97b24 + 0x144))(DAT_00c978b8,0x30116);
        puVar4 = puVar3;
        for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
          *puVar4 = 0;
          puVar4 = puVar4 + 1;
        }
        iVar2 = FUN_007ed540(uVar1,puVar3,4);
        if (iVar2 != 0) {
          FUN_007c7560(param_2,puVar3);
          return uVar1;
        }
      }
    }
  }
  return 0;
}

