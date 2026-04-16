/*
 * Decompiled function
 * Entry address: 0x7cbb70
 * Signature: undefined FUN_007cbb70(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007ed270 @ 0x7ed270 | (global)
 * CALLEE: FUN_007ed460 @ 0x7ed460 | (global)
 * CALLEE: FUN_007ecb30 @ 0x7ecb30 | (global)
 * TYPE: int * | int
 * TYPE: uint | uint
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_007cbb70(undefined4 param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  uint uStack_4;
  
  uStack_4 = 0;
  piVar4 = (int *)(DAT_00c9b8d0 + 8 + param_3);
  iVar3 = 4;
  uVar2 = 0;
  piVar1 = piVar4;
  do {
    if (*piVar1 != 0) {
      uStack_4 = uStack_4 | 1 << ((byte)uVar2 & 0x1f);
      iVar3 = iVar3 + 0x20;
    }
    uVar2 = uVar2 + 1;
    piVar1 = piVar1 + 1;
  } while (uVar2 < 8);
  iVar3 = FUN_007ed270(param_1,1,iVar3,0x36003,0xffff);
  if (iVar3 == 0) {
    return 0;
  }
  iVar3 = FUN_007ed460(param_1,&uStack_4,4);
  if (iVar3 == 0) {
    return 0;
  }
  iVar3 = 8;
  do {
    if ((int *)*piVar4 != (int *)0x0) {
      FUN_007ecb30(param_1,*(undefined4 *)(*(int *)*piVar4 + 0x14),0x20);
    }
    piVar4 = piVar4 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return param_1;
}

