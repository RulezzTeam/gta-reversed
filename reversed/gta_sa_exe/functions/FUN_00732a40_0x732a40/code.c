/*
 * Decompiled function
 * Entry address: 0x732a40
 * Signature: undefined FUN_00732a40(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007f0990 @ 0x7f0990 | (global)
 * CALLEE: FUN_007edd90 @ 0x7edd90 | (global)
 * CALLEE: FUN_007ee2d0 @ 0x7ee2d0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

bool FUN_00732a40(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar2 = *(int *)(DAT_008d6090 + *(int *)(param_1 + 4));
  uStack_4 = *(undefined4 *)(*(int *)(iVar2 + 0x14) + 0x24);
  uStack_10 = *(undefined4 *)(*(int *)(iVar2 + 0x14) + 0x18);
  uStack_c = *(undefined4 *)(*(int *)(iVar2 + 0x14) + 0x1c);
  uStack_8 = *(undefined4 *)(*(int *)(iVar2 + 0x14) + 0x20);
  uVar1 = FUN_007f0990(*(int *)(param_1 + 4));
  FUN_007edd90(&uStack_10,&uStack_10,1,uVar1);
  iVar2 = FUN_007ee2d0(DAT_00c8804c,&uStack_10);
  return iVar2 != 0;
}

