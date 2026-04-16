/*
 * Decompiled function
 * Entry address: 0x7f2c60
 * Signature: undefined FUN_007f2c60(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007f2ab0 @ 0x7f2ab0 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_007f2c60(void)

{
  int iVar1;
  undefined4 uStack_4;
  
  iVar1 = FUN_007f2ab0(DAT_00c97b24 + 0x10,0xf,&uStack_4,0,0);
  if (iVar1 != 0) {
    return uStack_4;
  }
  return 0xffffffff;
}

