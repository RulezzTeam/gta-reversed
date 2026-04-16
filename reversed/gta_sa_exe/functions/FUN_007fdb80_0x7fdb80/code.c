/*
 * Decompiled function
 * Entry address: 0x7fdb80
 * Signature: undefined FUN_007fdb80(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xc97c28 | DAT_00c97c28 | read | type:— | value:../../data/globals/DAT_00c97c28/code.c | xrefs:../../data/globals/DAT_00c97c28/references.md
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_007fdb80(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (1 < DAT_00c9a51c) {
    DAT_00c9a51c = 1;
    _DAT_00c98960 = 1;
    (**(code **)(*DAT_00c97c28 + 0x114))(DAT_00c97c28,0,10,1);
  }
  if (param_1 != DAT_00c9a514) {
    iVar1 = *(int *)(&DAT_00884954 + param_1 * 8);
    uVar2 = *(undefined4 *)(&DAT_00884950 + param_1 * 8);
    DAT_00c9a514 = param_1;
    DAT_00c98950 = uVar2;
    (**(code **)(*DAT_00c97c28 + 0x114))(DAT_00c97c28,0,6,uVar2);
    _DAT_00c9894c = uVar2;
    (**(code **)(*DAT_00c97c28 + 0x114))(DAT_00c97c28,0,5,uVar2);
    if (DAT_00c98954 != iVar1) {
      DAT_00c98954 = iVar1;
      (**(code **)(*DAT_00c97c28 + 0x114))(DAT_00c97c28,0,7,iVar1);
    }
  }
  return 1;
}

