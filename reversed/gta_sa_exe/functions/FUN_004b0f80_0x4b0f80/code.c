/*
 * Decompiled function
 * Entry address: 0x4b0f80
 * Signature: undefined FUN_004b0f80(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005f69b0 @ 0x5f69b0 | (global)
 * CALLEE: FUN_005f69a0 @ 0x5f69a0 | (global)
 * CALLEE: FUN_00600ee0 @ 0x600ee0 | (global)
 * TYPE: int | int
 */

undefined4 FUN_004b0f80(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  do {
    iVar1 = FUN_005f69b0(iVar3);
    if (iVar1 != 0) {
      if (((*(int *)(iVar1 + 0x58c) != 0) && ((*(uint *)(iVar1 + 0x46c) & 0x100) != 0)) &&
         (iVar2 = FUN_005f69a0(), *(int *)(iVar1 + 0x58c) == *(int *)(iVar2 + 0x58c))) {
        return 1;
      }
      iVar1 = FUN_00600ee0(700);
      if (iVar1 != 0) {
        return 1;
      }
      iVar1 = FUN_00600ee0(0x2ce);
      if (iVar1 != 0) {
        return 1;
      }
    }
    iVar3 = iVar3 + 1;
    if (6 < iVar3) {
      return 0;
    }
  } while( true );
}

