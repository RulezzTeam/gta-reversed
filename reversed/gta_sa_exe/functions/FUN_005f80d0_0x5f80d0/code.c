/*
 * Decompiled function
 * Entry address: 0x5f80d0
 * Signature: undefined FUN_005f80d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00571a00 @ 0x571a00 | (global)
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * CALLEE: FUN_00587c60 @ 0x587c60 | (global)
 * CALLEE: FUN_00600bc0 @ 0x600bc0 | (global)
 * TYPE: int | int
 * TYPE: char | char
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xb74490 | DAT_00b74490 | read | type:— | value:../../data/globals/DAT_00b74490/code.c | xrefs:../../data/globals/DAT_00b74490/references.md
 */

void FUN_005f80d0(int param_1)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  int in_ECX;
  
  piVar1 = (int *)(in_ECX + 4 + param_1 * 4);
  if (*(int *)(in_ECX + 4 + param_1 * 4) != 0) {
    FUN_00571a00(piVar1);
  }
  cVar3 = FUN_005df8f0();
  if (cVar3 == '\0') {
    if ((*(uint *)(*piVar1 + 0x474) & 0x2000) != 0) {
      iVar2 = (*piVar1 - *DAT_00b74490) / 0x7c4;
      FUN_00587c60(2,(uint)*(byte *)(DAT_00b74490[1] + iVar2) + iVar2 * 0x100);
      *(uint *)(*piVar1 + 0x474) = *(uint *)(*piVar1 + 0x474) & 0xffffdfff;
    }
    FUN_00600bc0();
    if ((*(int *)(in_ECX + 0x20) != 0) && (*(int *)(*(int *)(in_ECX + 0x20) + 0x480) != 0)) {
      *(uint *)(*piVar1 + 0x470) = *(uint *)(*piVar1 + 0x470) | 0x100000;
    }
  }
  *piVar1 = 0;
  return;
}

