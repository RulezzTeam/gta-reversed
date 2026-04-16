/*
 * Decompiled function
 * Entry address: 0x470a20
 * Signature: undefined thunk_FUN_0156d9f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00563280 @ 0x563280 | (global)
 * CALLEE: FUN_00533150 @ 0x533150 | (global)
 * CALLEE: FUN_00563220 @ 0x563220 | (global)
 * TYPE: int | int
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xb7449c | DAT_00b7449c | read | type:— | value:../../data/globals/DAT_00b7449c/code.c | xrefs:../../data/globals/DAT_00b7449c/references.md
 */

void thunk_FUN_0156d9f0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  if (*(char *)((param_1 >> 8) + DAT_00b7449c[1]) == (char)param_1) {
    iVar1 = (param_1 >> 8) * 0x19c + *DAT_00b7449c;
  }
  else {
    iVar1 = 0;
  }
  if (*(char *)(DAT_00b7449c[1] + (param_2 >> 8)) == (char)param_2) {
    iVar2 = (param_2 >> 8) * 0x19c + *DAT_00b7449c;
  }
  else {
    iVar2 = 0;
  }
  *(int *)(iVar1 + 0x30) = iVar2;
  *(char *)(iVar2 + 0x34) = *(char *)(iVar2 + 0x34) + '\x01';
  FUN_00563280(iVar2);
  FUN_00533150();
  FUN_00563220(iVar2);
  return;
}

