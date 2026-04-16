/*
 * Decompiled function
 * Entry address: 0x72e620
 * Signature: undefined FUN_0072e620(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0074a290 @ 0x74a290 | (global)
 * CALLEE: FUN_007ecd00 @ 0x7ecd00 | (global)
 * CALLEE: FUN_0072e220 @ 0x72e220 | (global)
 * CALLEE: FUN_0072e360 @ 0x72e360 | (global)
 * CALLEE: FUN_00807720 @ 0x807720 | (global)
 * CALLEE: FUN_0074a310 @ 0x74a310 | (global)
 * CALLEE: FUN_007ed2d0 @ 0x7ed2d0 | (global)
 * CALLEE: FUN_0072e270 @ 0x72e270 | (global)
 * CALLEE: FUN_0074a490 @ 0x74a490 | (global)
 * TYPE: int | int
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xc87af4 | DAT_00c87af4 | read | type:— | value:../../data/globals/DAT_00c87af4/code.c | xrefs:../../data/globals/DAT_00c87af4/references.md
 */

int FUN_0072e620(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_4 [4];
  
  iVar1 = FUN_0074a290();
  if (iVar1 == 0) {
    return 0;
  }
  FUN_007ecd00(param_1,DAT_00c87afc - *(int *)(param_1 + 0xc));
  iVar2 = FUN_0072e220();
  if (iVar2 == 0) {
LAB_0072e65b:
    FUN_0072e360();
    FUN_00807720(&DAT_00c87af4);
    FUN_0074a310(iVar1);
    return 0;
  }
  *(undefined4 *)(iVar1 + 4) = *DAT_00c87af4;
  iVar2 = 0;
  if (0 < DAT_00c87ae8) {
    do {
      iVar3 = FUN_007ed2d0(param_1,0x14,0,auStack_4);
      if (iVar3 == 0) goto LAB_0072e65b;
      iVar3 = FUN_0072e270(&DAT_00c87b00);
      if (iVar3 == 0) goto LAB_0072e65b;
      FUN_0074a490(iVar1,iVar3);
      iVar2 = iVar2 + 1;
    } while (iVar2 < DAT_00c87ae8);
  }
  FUN_0072e360();
  FUN_00807720(&DAT_00c87af4);
  return iVar1;
}

