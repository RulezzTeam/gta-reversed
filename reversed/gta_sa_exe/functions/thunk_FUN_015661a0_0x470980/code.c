/*
 * Decompiled function
 * Entry address: 0x470980
 * Signature: undefined thunk_FUN_015661a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xb7449c | DAT_00b7449c | read | type:— | value:../../data/globals/DAT_00b7449c/code.c | xrefs:../../data/globals/DAT_00b7449c/references.md
 */

void thunk_FUN_015661a0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iStack_4;
  
  iVar1 = (param_1 - *DAT_00b7449c) / 0x19c;
  iVar2 = (uint)*(byte *)(iVar1 + DAT_00b7449c[1]) + iVar1 * 0x100;
  iVar1 = (param_2 - *DAT_00b7449c) / 0x19c;
  iVar3 = 0;
  iStack_4 = -1;
  iVar1 = (uint)*(byte *)(iVar1 + DAT_00b7449c[1]) + iVar1 * 0x100;
  do {
    if (((&DAT_00a44800)[iVar3 * 2] == iVar2) && ((&DAT_00a44804)[iVar3 * 2] == iVar1)) {
      return;
    }
    if ((&DAT_00a44800)[iVar3 * 2] == -1) {
      iStack_4 = iVar3;
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 < 10);
  if (iStack_4 != -1) {
    (&DAT_00a44800)[iStack_4 * 2] = iVar2;
    (&DAT_00a44804)[iStack_4 * 2] = iVar1;
  }
  return;
}

