/*
 * Decompiled function
 * Entry address: 0x5d54a0
 * Signature: undefined FUN_005d54a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005d1300 @ 0x5d1300 | (global)
 * CALLEE: thunk_FUN_01565190 @ 0x405850 | (global)
 * CALLEE: thunk_FUN_0156a140 @ 0x405890 | (global)
 * TYPE: undefined3 | undefined3
 * TYPE: char | char
 * TYPE: int | int
 * TYPE: uint | uint
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0x8e3fb0 | DAT_008e3fb0 | read | type:— | value:../../data/globals/DAT_008e3fb0/code.c | xrefs:../../data/globals/DAT_008e3fb0/references.md
 */

undefined4 FUN_005d54a0(void)

{
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined3 extraout_var_01;
  undefined3 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  char cStack_5;
  undefined1 auStack_4 [4];
  
  FUN_005d1300(auStack_4,4);
  iVar2 = 1;
  uVar4 = 0x34;
  do {
    if (*(char *)(iVar2 + DAT_008e3fb0[1]) < '\0') {
      iVar3 = 0;
    }
    else {
      iVar3 = *DAT_008e3fb0 + uVar4;
    }
    FUN_005d1300(&cStack_5,1);
    uVar1 = extraout_var;
    if (iVar3 != 0) {
      if (cStack_5 == '\0') {
        if ((*(char *)(iVar3 + 0x2d) != '\0') && (*(char *)(iVar3 + 0x2f) != '\0')) {
          thunk_FUN_0156a140(iVar2);
          uVar1 = extraout_var_01;
        }
      }
      else {
        thunk_FUN_01565190(iVar2);
        uVar1 = extraout_var_00;
      }
    }
    uVar4 = uVar4 + 0x34;
    iVar2 = iVar2 + 1;
  } while (uVar4 < 0x3400);
  return CONCAT31(uVar1,1);
}

