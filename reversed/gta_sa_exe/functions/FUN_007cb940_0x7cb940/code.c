/*
 * Decompiled function
 * Entry address: 0x7cb940
 * Signature: undefined FUN_007cb940(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007f2bb0 @ 0x7f2bb0 | (global)
 * CALLEE: FUN_0074dbf0 @ 0x74dbf0 | (global)
 * CALLEE: FUN_0074dc20 @ 0x74dc20 | (global)
 * TYPE: int | int
 */

undefined4 FUN_007cb940(void)

{
  int iVar1;
  
  iVar1 = FUN_007f2bb0(0,0x135,&LAB_007cb9b0,&LAB_007cba20);
  if (-1 < iVar1) {
    DAT_00c9b8d0 = FUN_0074dbf0(0x28,0x135,&LAB_007cba80,&LAB_007cbaa0,&LAB_007cbb30);
    iVar1 = FUN_0074dc20(0x135,&LAB_007cbc20,FUN_007cbb70,&LAB_007cbf20);
    if ((-1 < iVar1) && (-1 < DAT_00c9b8d0)) {
      return 1;
    }
  }
  return 0;
}

