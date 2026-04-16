/*
 * Decompiled function
 * Entry address: 0x5da450
 * Signature: undefined FUN_005da450(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0074dbf0 @ 0x74dbf0 | (global)
 * CALLEE: FUN_0074dc20 @ 0x74dc20 | (global)
 * CALLEE: FUN_0074bda0 @ 0x74bda0 | (global)
 * TYPE: int | int
 */

undefined4 FUN_005da450(void)

{
  int iVar1;
  
  DAT_008d12c4 = FUN_0074dbf0(4,0x253f2fc,&LAB_005d8bd0,FUN_005d95b0,&LAB_005d9600);
  if (-1 < DAT_008d12c4) {
    iVar1 = FUN_0074dc20(0x253f2fc,&LAB_005d9660,&LAB_005d8cd0,&LAB_005d8d10);
    if (iVar1 < 0) {
      DAT_008d12c4 = 0xffffffff;
      return 0;
    }
    DAT_00c02d18._0_1_ = 8;
    DAT_00c02d18._1_1_ = 8;
    DAT_00c02d18._2_1_ = 8;
    DAT_00c02d18._3_1_ = 8;
    DAT_00c02d1c._0_1_ = 0xff;
    DAT_00c02d20 = 0;
    DAT_00c02d1c._2_2_ = 0;
    DAT_008d12c8 = FUN_0074bda0(4,0x253f2f4,&LAB_005d8d30,FUN_005d9730,&LAB_005d9780);
    if (-1 < DAT_008d12c8) {
      DAT_008d12cc = FUN_0074dbf0(4,0x253f2f6,&LAB_005d8d40,&LAB_005d97d0,&LAB_005d9830);
      if (-1 < DAT_008d12cc) {
        iVar1 = FUN_0074dc20(0x253f2f6,&LAB_005d9880,&LAB_005d8d60,&LAB_005d8dd0);
        if (-1 < iVar1) {
          return 1;
        }
        DAT_008d12cc = -1;
      }
    }
  }
  return 0;
}

