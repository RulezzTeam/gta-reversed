/*
 * Decompiled function
 * Entry address: 0x6d3a50
 * Signature: undefined FUN_006d3a50(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004c53c0 @ 0x4c53c0 | (global)
 * CALLEE: FUN_007f1200 @ 0x7f1200 | (global)
 * CALLEE: FUN_00732250 @ 0x732250 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_006d3a50(undefined4 param_1)

{
  undefined4 uVar1;
  int in_ECX;
  undefined4 uStack_8;
  int iStack_4;
  
  uVar1 = FUN_004c53c0(*(undefined4 *)(in_ECX + 0x18),param_1);
  uStack_8 = param_1;
  iStack_4 = 0;
  FUN_007f1200(uVar1,FUN_006d3490,&uStack_8);
  if (iStack_4 != 0) {
    uVar1 = FUN_00732250(iStack_4);
    return uVar1;
  }
  return 0xffffffff;
}

