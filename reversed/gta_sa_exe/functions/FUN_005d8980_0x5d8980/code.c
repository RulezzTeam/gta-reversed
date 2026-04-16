/*
 * Decompiled function
 * Entry address: 0x5d8980
 * Signature: undefined FUN_005d8980(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007fad20 @ 0x7fad20 | (global)
 * TYPE: int | int
 */

uint FUN_005d8980(void)

{
  int iVar1;
  
  iVar1 = FUN_007fad20();
  if (1 < *(int *)(iVar1 + 0x94)) {
    if (((1 < *(uint *)(iVar1 + 0x98)) && ((*(uint *)(iVar1 + 0x90) >> 0xd & 1) != 0)) &&
       ((*(uint *)(iVar1 + 0x90) & 0x1000000) != 0)) {
      return *(uint *)(iVar1 + 0x38) >> 9 & 1;
    }
  }
  return 0;
}

