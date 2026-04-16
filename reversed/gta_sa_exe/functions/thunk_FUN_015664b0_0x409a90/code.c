/*
 * Decompiled function
 * Entry address: 0x409a90
 * Signature: undefined thunk_FUN_015664b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_015700a0 @ 0x408370 | (global)
 * TYPE: short | short
 * TYPE: int | int
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0x8e4c58 | DAT_008e4c58 | read | type:— | value:../../data/globals/DAT_008e4c58/code.c | xrefs:../../data/globals/DAT_008e4c58/references.md
 * GLOBAL: 0xc8800c | DAT_00c8800c | read | type:— | value:../../data/globals/DAT_00c8800c/code.c | xrefs:../../data/globals/DAT_00c8800c/references.md
 */

undefined4 thunk_FUN_015664b0(int param_1)

{
  short sVar1;
  int iVar2;
  short *psVar3;
  int *piVar4;
  
  if (*DAT_008e4c58 == -1) {
    psVar3 = (short *)0x0;
  }
  else {
    psVar3 = (short *)(DAT_009654b4 + *DAT_008e4c58 * 0x14);
  }
  while (psVar3 != DAT_008e4c54) {
    iVar2 = (int)(psVar3 + -0x472660) / 0x14;
    if (iVar2 < 20000) {
      sVar1 = *(short *)((&DAT_00a9b0c8)[iVar2] + 10);
LAB_0156654c:
      if (sVar1 == param_1) {
        return 1;
      }
    }
    else if (iVar2 < 25000) {
      if (*(char *)(DAT_00c8800c[1] + -20000 + iVar2) < '\0') {
        iVar2 = 0;
      }
      else {
        iVar2 = *DAT_00c8800c + (iVar2 * 3 + -60000) * 4;
      }
      sVar1 = *(short *)(iVar2 + 6);
      goto LAB_0156654c;
    }
    if (*psVar3 == -1) {
      psVar3 = (short *)0x0;
    }
    else {
      psVar3 = (short *)(DAT_009654b4 + *psVar3 * 0x14);
    }
  }
  piVar4 = &DAT_008e4af8;
  do {
    iVar2 = piVar4[-0x26];
    if (iVar2 != -1) {
      if (iVar2 < 20000) {
        iVar2 = (int)*(short *)((&DAT_00a9b0c8)[iVar2] + 10);
      }
      else {
        if (((int)piVar4 < 0x8f8378) || (0x8fd197 < (int)piVar4)) goto LAB_015665bb;
        iVar2 = thunk_FUN_015700a0(iVar2 + -20000);
      }
      if (iVar2 == param_1) {
        return 1;
      }
    }
LAB_015665bb:
    iVar2 = *piVar4;
    if (iVar2 != -1) {
      if (iVar2 < 20000) {
        iVar2 = (int)*(short *)((&DAT_00a9b0c8)[iVar2] + 10);
      }
      else {
        if (((int)piVar4 < 0x8f8378) || (0x8fd197 < (int)piVar4)) goto LAB_01566600;
        iVar2 = thunk_FUN_015700a0(iVar2 + -20000);
      }
      if (iVar2 == param_1) {
        return 1;
      }
    }
LAB_01566600:
    piVar4 = piVar4 + 1;
    if (0x8e4b37 < (int)piVar4) {
      return 0;
    }
  } while( true );
}

