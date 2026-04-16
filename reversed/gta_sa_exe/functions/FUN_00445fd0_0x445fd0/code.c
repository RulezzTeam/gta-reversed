/*
 * Decompiled function
 * Entry address: 0x445fd0
 * Signature: undefined FUN_00445fd0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0055c180 @ 0x55c180 | (global)
 * TYPE: char | char
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: bool | bool
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0x96ab8c | DAT_0096ab8c | read | type:— | value:../../data/globals/DAT_0096ab8c/code.c | xrefs:../../data/globals/DAT_0096ab8c/references.md
 */

void FUN_00445fd0(int param_1,char param_2)

{
  bool bVar1;
  uint uVar2;
  
  uVar2 = (uint)DAT_0096ab8c[1];
  if ((uVar2 == 0) || (uVar2 < (uint)DAT_0096ab8c[2] + (uint)*DAT_0096ab8c)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if ((uint)*DAT_0096ab8c + uVar2 + DAT_0096ab8c[2] != 0) {
    DAT_0096ab8c[param_1] = DAT_0096ab8c[param_1] + param_2;
    DAT_0096ab8c[1] = DAT_0096ab8c[1];
    if (bVar1) {
      if ((DAT_0096ab8c[1] == 0) ||
         ((uint)DAT_0096ab8c[1] < (uint)DAT_0096ab8c[2] + (uint)*DAT_0096ab8c)) {
        FUN_0055c180();
        return;
      }
    }
  }
  return;
}

