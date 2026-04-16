/*
 * Decompiled function
 * Entry address: 0x43ecf0
 * Signature: undefined thunk_FUN_01560930(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00554c60 @ 0x554c60 | (global)
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * TYPE: int | int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_01560930(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  
  piVar5 = &DAT_00c8e1c8;
  iVar2 = FUN_00554c60(&DAT_00c8e1c8,0x40c00000,0);
  iVar3 = FUN_0056e210(0xffffffff);
  iVar4 = 0;
  DAT_0096a7dc = 0;
  _DAT_0096a734 = DAT_00b72914;
  if (iVar2 == 0) {
    return;
  }
  do {
    iVar2 = iVar2 + -1;
    if (0x1f < iVar4) {
      return;
    }
    iVar1 = *piVar5;
    if ((*(byte *)(iVar1 + 0x2f) == _DAT_0096a734) && (iVar1 != iVar3)) {
      (&DAT_0096a738)[iVar4] = iVar1;
      DAT_0096a7dc = iVar4 + 1;
      *(undefined1 *)(iVar1 + 0x2f) = 0xd;
      iVar4 = DAT_0096a7dc;
      _DAT_0096a734 = DAT_00b72914;
    }
    piVar5 = piVar5 + 1;
  } while (iVar2 != 0);
  return;
}

