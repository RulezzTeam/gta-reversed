/*
 * Decompiled function
 * Entry address: 0x59d100
 * Signature: undefined FUN_0059d100(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0074cd70 @ 0x74cd70 | (global)
 * CALLEE: FUN_0074cda0 @ 0x74cda0 | (global)
 * TYPE: int | int
 */

bool FUN_0059d100(void)

{
  int iVar1;
  
  DAT_00bb4238 = FUN_0074cd70(4,0x253f2fd,&UNK_0059cd70,&UNK_0059cd90,0);
  if ((DAT_00bb4238 != -1) &&
     (iVar1 = FUN_0074cda0(0x253f2fd,&LAB_0059cec0,&LAB_0059cde0,&LAB_0059d0f0), iVar1 < 0)) {
    DAT_00bb4238 = 0xffffffff;
    return false;
  }
  return DAT_00bb4238 != -1;
}

