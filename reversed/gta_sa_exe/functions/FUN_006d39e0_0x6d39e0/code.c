/*
 * Decompiled function
 * Entry address: 0x6d39e0
 * Signature: undefined FUN_006d39e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004c53c0 @ 0x4c53c0 | (global)
 * CALLEE: FUN_007f1200 @ 0x7f1200 | (global)
 * CALLEE: FUN_007f0dc0 @ 0x7f0dc0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

void FUN_006d39e0(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int in_ECX;
  
  uVar2 = param_1;
  uVar1 = FUN_004c53c0(*(undefined4 *)(in_ECX + 0x18),param_1);
  param_1 = 0;
  FUN_007f1200(uVar1,&LAB_006d33b0,&param_1);
  FUN_007f0dc0(uVar1,FUN_006d3420,&param_1);
  uVar2 = FUN_004c53c0(*(undefined4 *)((&DAT_00a9b0c8)[*(short *)(in_ECX + 0x22)] + 0x1c),uVar2);
  DAT_00c1cb58 = *(undefined4 *)(in_ECX + 0x18);
  FUN_007f1200(uVar2,FUN_006d3450,uVar1);
  return;
}

