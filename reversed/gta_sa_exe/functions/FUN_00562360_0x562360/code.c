/*
 * Decompiled function
 * Entry address: 0x562360
 * Signature: undefined FUN_00562360(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0056e230 @ 0x56e230 | (global)
 * TYPE: int | int
 */

void FUN_00562360(void)

{
  int iVar1;
  
  iVar1 = FUN_0056e230(0xffffffff);
  if (((*(byte *)(iVar1 + 0x1e) & 7) != 0) ||
     ((iVar1 = *(int *)(iVar1 + 0x2c), iVar1 != 3 && ((iVar1 < 4 || (6 < iVar1)))))) {
    DAT_00b7cb8c = 1;
  }
  return;
}

