/*
 * Decompiled function
 * Entry address: 0x739a40
 * Signature: undefined FUN_00739a40(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004aa3f0 @ 0x4aa3f0 | (global)
 * CALLEE: FUN_00587c60 @ 0x587c60 | (global)
 * CALLEE: FUN_00563280 @ 0x563280 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int | int
 * TYPE: char * | char
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xb7449c | DAT_00b7449c | read | type:— | value:../../data/globals/DAT_00b7449c/code.c | xrefs:../../data/globals/DAT_00b7449c/references.md
 */

undefined4 FUN_00739a40(int param_1)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  
  iVar3 = 0;
  pcVar2 = &DAT_00c891b8;
  while (((&DAT_00c89110)[iVar3] != param_1 || (*pcVar2 == '\0'))) {
    iVar3 = iVar3 + 1;
    pcVar2 = pcVar2 + 0x24;
    if (0x1f < iVar3) {
      return 0;
    }
  }
  (&DAT_00c891b8)[iVar3 * 0x24] = 0;
  if ((&DAT_00c891c8)[iVar3 * 9] != 0) {
    FUN_004aa3f0();
    (&DAT_00c891c8)[iVar3 * 9] = 0;
  }
  iVar1 = ((&DAT_00c89110)[iVar3] - *DAT_00b7449c) / 0x19c;
  FUN_00587c60(3,(uint)*(byte *)(DAT_00b7449c[1] + iVar1) + iVar1 * 0x100);
  FUN_00563280((&DAT_00c89110)[iVar3]);
  if ((undefined4 *)(&DAT_00c89110)[iVar3] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)(&DAT_00c89110)[iVar3])(1);
  }
  (&DAT_00c89110)[iVar3] = 0;
  return 1;
}

