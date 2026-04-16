/*
 * Decompiled function
 * Entry address: 0x732e30
 * Signature: undefined FUN_00732e30(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0074bda0 @ 0x74bda0 | (global)
 * CALLEE: FUN_007f1260 @ 0x7f1260 | (global)
 * CALLEE: FUN_0074bdd0 @ 0x74bdd0 | (global)
 */

undefined4 FUN_00732e30(void)

{
  DAT_008d608c = FUN_0074bda0(4,0x253f200,&LAB_00732150,&LAB_007321a0,&LAB_00732170);
  DAT_008d6090 = FUN_007f1260(4,0x253f202,&LAB_007321b0,&LAB_007321f0,&LAB_007321d0);
  DAT_008d6094 = FUN_0074bdd0(8,0x253f201,&LAB_00732e10,&LAB_00732220,&LAB_00732200);
  if ((DAT_008d608c != -1) && (DAT_008d6094 != -1)) {
    return 1;
  }
  return 0;
}

