/*
 * Decompiled function
 * Entry address: 0x5d72e0
 * Signature: undefined FUN_005d72e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0074cd70 @ 0x74cd70 | (global)
 * CALLEE: FUN_0074cda0 @ 0x74cda0 | (global)
 * TYPE: int | int
 */

bool FUN_005d72e0(void)

{
  int iVar1;
  
  DAT_008d12bc = 0xffffffff;
  DAT_008d12bc = FUN_0074cd70(0xc,0x253f2f9,&LAB_005d6d10,&LAB_005d6d30,0);
  if ((DAT_008d12bc != -1) &&
     (iVar1 = FUN_0074cda0(0x253f2f9,&LAB_005d6de0,&LAB_005d6d80,&LAB_005d6dc0), iVar1 < 0)) {
    DAT_008d12bc = 0xffffffff;
    return false;
  }
  return DAT_008d12bc != -1;
}

