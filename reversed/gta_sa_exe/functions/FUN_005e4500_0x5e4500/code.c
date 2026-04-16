/*
 * Decompiled function
 * Entry address: 0x5e4500
 * Signature: undefined FUN_005e4500(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00698ef0 @ 0x698ef0 | (global)
 * CALLEE: FUN_00587c60 @ 0x587c60 | (global)
 * TYPE: int | int
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xb74490 | DAT_00b74490 | read | type:— | value:../../data/globals/DAT_00b74490/code.c | xrefs:../../data/globals/DAT_00b74490/references.md
 */

void FUN_005e4500(int param_1)

{
  int iVar1;
  int in_ECX;
  
  if ((param_1 == 0x37) || (param_1 == 0x36)) {
    if (*(int *)(in_ECX + 0x788) != 0) {
      FUN_00698ef0();
      *(undefined4 *)(in_ECX + 0x788) = 0;
    }
    if ((*(uint *)(in_ECX + 0x474) & 0x2000) != 0) {
      iVar1 = (in_ECX - *DAT_00b74490) / 0x7c4;
      FUN_00587c60(2,(uint)*(byte *)(DAT_00b74490[1] + iVar1) + iVar1 * 0x100);
    }
  }
  *(int *)(in_ECX + 0x530) = param_1;
  return;
}

