/*
 * Decompiled function
 * Entry address: 0x801f90
 * Signature: undefined FUN_00801f90(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00801e00 @ 0x801e00 | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 */

int FUN_00801f90(void)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  for (puVar1 = DAT_00c9a604; (undefined4 **)puVar1 != &DAT_00c9a604; puVar1 = (undefined4 *)*puVar1
      ) {
    iVar2 = FUN_00801e00(puVar1 + -7);
    if (0 < iVar2) {
      iVar3 = iVar3 + iVar2;
    }
  }
  return iVar3;
}

