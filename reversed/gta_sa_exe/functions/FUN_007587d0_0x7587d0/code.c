/*
 * Decompiled function
 * Entry address: 0x7587d0
 * Signature: undefined FUN_007587d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007f2bb0 @ 0x7f2bb0 | (global)
 * CALLEE: FUN_0074cd70 @ 0x74cd70 | (global)
 * CALLEE: FUN_00761c90 @ 0x761c90 | (global)
 * TYPE: int | int
 */

bool FUN_007587d0(void)

{
  int iVar1;
  
  iVar1 = FUN_007f2bb0(0,0x50f,&LAB_00758890,&LAB_007588a0);
  if (iVar1 < 0) {
    return false;
  }
  DAT_00c926e8 = FUN_0074cd70(4,0x50f,&LAB_00758850,&LAB_00758860,&LAB_00758870);
  if (DAT_00c926e8 < 0) {
    return false;
  }
  DAT_00c926ec = FUN_00761c90(4,0x50f,&LAB_00758850,&LAB_00758860,&LAB_00758870);
  return -1 < DAT_00c926ec;
}

