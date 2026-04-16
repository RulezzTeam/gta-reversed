/*
 * Decompiled function
 * Entry address: 0x7ed3d0
 * Signature: undefined FUN_007ed3d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007ecb30 @ 0x7ecb30 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: uint | uint
 * TYPE: int | int
 */

undefined4 FUN_007ed3d0(undefined4 param_1,undefined4 *param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 auStack_100 [64];
  
  while( true ) {
    if (param_3 == 0) {
      return param_1;
    }
    uVar3 = 0x100;
    if (param_3 < 0x100) {
      uVar3 = param_3;
    }
    puVar4 = param_2;
    puVar5 = auStack_100;
    for (uVar2 = uVar3 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    }
    for (uVar2 = uVar3 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
      *(undefined1 *)puVar5 = *(undefined1 *)puVar4;
      puVar4 = (undefined4 *)((int)puVar4 + 1);
      puVar5 = (undefined4 *)((int)puVar5 + 1);
    }
    iVar1 = FUN_007ecb30(param_1,auStack_100,uVar3);
    if (iVar1 == 0) break;
    param_3 = param_3 - uVar3;
    param_2 = (undefined4 *)((int)param_2 + uVar3);
  }
  return 0;
}

