/*
 * Decompiled function
 * Entry address: 0x8101b0
 * Signature: undefined4 * FUN_008101b0(undefined4 param_1, int param_2, int param_3)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_008100c0 @ 0x8100c0 | (global)
 * TYPE: uint | uint
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 */

undefined4 * FUN_008101b0(undefined4 param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  
  uVar3 = param_2 * param_3;
  puVar1 = (undefined4 *)FUN_008100c0(param_1,uVar3);
  if (puVar1 != (undefined4 *)0x0) {
    puVar4 = puVar1;
    for (uVar2 = uVar3 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar4 = 0;
      puVar4 = puVar4 + 1;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *(undefined1 *)puVar4 = 0;
      puVar4 = (undefined4 *)((int)puVar4 + 1);
    }
  }
  return puVar1;
}

