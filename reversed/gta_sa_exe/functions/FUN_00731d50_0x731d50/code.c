/*
 * Decompiled function
 * Entry address: 0x731d50
 * Signature: undefined FUN_00731d50(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 * TYPE: ushort | ushort
 * TYPE: short * | short
 * TYPE: uint | uint
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xc8800c | DAT_00c8800c | read | type:— | value:../../data/globals/DAT_00c8800c/code.c | xrefs:../../data/globals/DAT_00c8800c/references.md
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_00731d50(int param_1)

{
  short *psVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  int *piVar7;
  
  if (*(char *)(DAT_00c8800c[1] + param_1) < '\0') {
    piVar7 = (int *)0x0;
  }
  else {
    piVar7 = (int *)(*DAT_00c8800c + param_1 * 0xc);
  }
  uVar2 = *(ushort *)((int)piVar7 + 6);
  uVar4 = (uint)uVar2;
  if (uVar2 != 0xffff) {
    if (*(char *)(DAT_00c8800c[1] + (int)(short)uVar2) < '\0') {
      puVar5 = (undefined4 *)0x0;
    }
    else {
      puVar5 = (undefined4 *)(*DAT_00c8800c + (short)uVar2 * 0xc);
    }
    *(undefined4 *)(DAT_00c88018 + *piVar7) = *puVar5;
    iVar6 = (int)*(short *)((int)piVar7 + 6);
    if (*(char *)(iVar6 + DAT_00c8800c[1]) < '\0') {
      _DAT_00000004 = _DAT_00000004 + 1;
      return 0;
    }
    iVar3 = *DAT_00c8800c;
    psVar1 = (short *)(iVar3 + 4 + iVar6 * 0xc);
    *psVar1 = *psVar1 + 1;
    uVar4 = iVar3 + iVar6 * 0xc;
  }
  return uVar4;
}

