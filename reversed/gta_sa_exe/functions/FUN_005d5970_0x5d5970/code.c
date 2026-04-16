/*
 * Decompiled function
 * Entry address: 0x5d5970
 * Signature: undefined FUN_005d5970(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005d1270 @ 0x5d1270 | (global)
 * TYPE: int | int
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0x96a7d8 | DAT_0096a7d8 | read | type:— | value:../../data/globals/DAT_0096a7d8/code.c | xrefs:../../data/globals/DAT_0096a7d8/references.md
 */

undefined4 FUN_005d5970(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iStack_8;
  int iStack_4;
  
  FUN_005d1270(&DAT_0096a7c4,4);
  iVar2 = 0;
  if (0 < DAT_0096a7c4) {
    do {
      iStack_8 = ((&DAT_0096a720)[iVar2] - *DAT_0096a7d8) / 0x3c;
      FUN_005d1270(&iStack_8,2);
      iVar2 = iVar2 + 1;
    } while (iVar2 < DAT_0096a7c4);
  }
  iVar2 = 0;
  iVar1 = 0;
  piVar3 = DAT_0096a7d8;
  do {
    if ((-1 < *(char *)(iVar2 + piVar3[1])) && (iVar4 = *piVar3 + iVar1, iVar4 != 0)) {
      if (*(int *)(iVar4 + 0x38) == 0) {
LAB_005d5a27:
        iStack_4 = -1;
      }
      else {
        iStack_4 = (*(int *)(iVar4 + 0x38) - *piVar3) / 0x3c;
        if (((iStack_4 < 0) || (piVar3[2] <= iStack_4)) || (*(char *)(iStack_4 + piVar3[1]) < '\0'))
        goto LAB_005d5a27;
      }
      iStack_8 = iVar2;
      FUN_005d1270(&iStack_8,2);
      FUN_005d1270(iVar4 + 0x30,2);
      FUN_005d1270(&iStack_4,2);
      piVar3 = DAT_0096a7d8;
    }
    iVar1 = iVar1 + 0x3c;
    iVar2 = iVar2 + 1;
    if (23999 < iVar1) {
      iStack_8 = -1;
      FUN_005d1270(&iStack_8,2);
      return 1;
    }
  } while( true );
}

