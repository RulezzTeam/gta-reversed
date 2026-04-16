/*
 * Decompiled function
 * Entry address: 0x405780
 * Signature: undefined FUN_00405780(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_0040220f @ 0x5b2ac0 | (global)
 * CALLEE: FUN_005b2ef0 @ 0x5b2ef0 | (global)
 * CALLEE: FUN_00552cd0 @ 0x552cd0 | (global)
 * CALLEE: FUN_004087e0 @ 0x4087e0 | (global)
 * CALLEE: thunk_FUN_0040ea15 @ 0x40ea10 | (global)
 * CALLEE: FUN_004089a0 @ 0x4089a0 | (global)
 * TYPE: float * | float
 * TYPE: char | char
 * TYPE: int | int
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0x8e3fb0 | DAT_008e3fb0 | read | type:— | value:../../data/globals/DAT_008e3fb0/code.c | xrefs:../../data/globals/DAT_008e3fb0/references.md
 */

void FUN_00405780(void)

{
  char cVar1;
  float *pfVar2;
  int iVar3;
  int iVar4;
  float *pfVar5;
  float *pfVar6;
  int iStack_38;
  undefined1 auStack_34 [52];
  
  iVar4 = 1;
  iStack_38 = 0x34;
  do {
    if (((-1 < *(char *)(iVar4 + DAT_008e3fb0[1])) &&
        (pfVar5 = (float *)(*DAT_008e3fb0 + iStack_38), pfVar5 != (float *)0x0)) &&
       ((pfVar5[2] < *pfVar5 || (pfVar5[1] < pfVar5[3])))) {
      cVar1 = thunk_FUN_0040220f();
      if (cVar1 == '\0') {
        FUN_004087e0(iVar4 + 0x62a7,0x18);
        thunk_FUN_0040ea15(1);
        FUN_004089a0(iVar4 + 0x62a7);
      }
      else {
        pfVar2 = (float *)FUN_005b2ef0(auStack_34,iVar4);
        pfVar6 = pfVar5;
        for (iVar3 = 0xd; iVar3 != 0; iVar3 = iVar3 + -1) {
          *pfVar6 = *pfVar2;
          pfVar2 = pfVar2 + 1;
          pfVar6 = pfVar6 + 1;
        }
        *(undefined1 *)((int)pfVar5 + 0x2d) = 0;
        FUN_00552cd0(pfVar5,pfVar5);
      }
    }
    iStack_38 = iStack_38 + 0x34;
    iVar4 = iVar4 + 1;
  } while (iStack_38 < 0x3400);
  return;
}

