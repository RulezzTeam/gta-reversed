/*
 * Decompiled function
 * Entry address: 0x72fbd0
 * Signature: undefined FUN_0072fbd0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0074bda0 @ 0x74bda0 | (global)
 * CALLEE: FUN_0074be00 @ 0x74be00 | (global)
 * TYPE: int | int
 */

bool FUN_0072fbd0(void)

{
  int iVar1;
  
  DAT_008d6080 = FUN_0074bda0(4,0x253f2f3,&LAB_0072fb50,0,&LAB_0072fb70);
  if ((DAT_008d6080 != -1) &&
     (iVar1 = FUN_0074be00(0x253f2f3,&LAB_0072fb90,0,&LAB_0072fbc0), iVar1 < 0)) {
    DAT_008d6080 = 0xffffffff;
    return false;
  }
  return DAT_008d6080 != -1;
}

