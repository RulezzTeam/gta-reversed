/*
 * Decompiled function
 * Entry address: 0x4ca540
 * Signature: undefined FUN_004ca540(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: byte | byte
 * TYPE: int | int
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xc97c28 | DAT_00c97c28 | read | type:— | value:../../data/globals/DAT_00c97c28/code.c | xrefs:../../data/globals/DAT_00c97c28/references.md
 */

undefined4 FUN_004ca540(undefined4 param_1,int param_2)

{
  int iVar1;
  byte bVar2;
  
  bVar2 = *(byte *)(param_2 + 0x20) & 7;
  if (((*(byte *)(param_2 + 0x20) & 7) != 0) && ((bVar2 < 4 || (5 < bVar2)))) {
    return 0;
  }
  if ((*(byte *)(param_2 + 0x22) & 0x10) != 0) {
    iVar1 = *(int *)(DAT_00b4e9e0 + 4 + param_2);
    (**(code **)(*DAT_00c97c28 + 0x11c))(DAT_00c97c28,*(undefined4 *)(iVar1 + 0x400),iVar1);
  }
  *(byte *)(param_2 + 0x22) = *(byte *)(param_2 + 0x22) & 0xe7;
  *(undefined4 *)(param_2 + 8) = 0;
  return 1;
}

