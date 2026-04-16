/*
 * Decompiled function
 * Entry address: 0x5f7db0
 * Signature: undefined FUN_005f7db0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00600ee0 @ 0x600ee0 | (global)
 * TYPE: int | int
 */

undefined4 FUN_005f7db0(int param_1)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  int *piVar3;
  
  iVar2 = 0;
  piVar3 = (int *)(in_ECX + 0xc);
  do {
    iVar1 = *piVar3;
    if (iVar1 != 0) {
      if (((*(int *)(iVar1 + 0x58c) != 0) && ((*(uint *)(iVar1 + 0x46c) & 0x100) != 0)) &&
         (*(int *)(iVar1 + 0x58c) == param_1)) {
        return 1;
      }
      iVar1 = FUN_00600ee0(0x2bd);
      if ((iVar1 != 0) && (*(int *)(iVar1 + 0xc) == param_1)) {
        return 1;
      }
      iVar1 = FUN_00600ee0(700);
      if ((iVar1 != 0) && (*(int *)(iVar1 + 0xc) == param_1)) {
        return 1;
      }
    }
    iVar2 = iVar2 + 1;
    piVar3 = piVar3 + 1;
    if (7 < iVar2) {
      return 0;
    }
  } while( true );
}

