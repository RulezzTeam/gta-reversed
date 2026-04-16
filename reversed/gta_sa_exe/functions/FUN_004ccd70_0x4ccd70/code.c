/*
 * Decompiled function
 * Entry address: 0x4ccd70
 * Signature: undefined FUN_004ccd70(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004cbd80 @ 0x4cbd80 | (global)
 * CALLEE: ? @ 0x858304 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: /WinDef.h/tagRECT
pack()
Structure tagRECT {
   0   LONG   4   left   ""
   4   LONG   4   top   ""
 | /WinDef.h/tagRECT
pack()
Structure tagRECT {
   0   LONG   4   left   ""
   4   LONG   4   top   ""
   8   LONG   4   right   ""
   12   LONG   4   bottom   ""
}
Length: 16 Alignment: 4
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xc97c28 | DAT_00c97c28 | read | type:— | value:../../data/globals/DAT_00c97c28/code.c | xrefs:../../data/globals/DAT_00c97c28/references.md
 */

undefined4 FUN_004ccd70(void)

{
  int iVar1;
  undefined4 *unaff_ESI;
  int unaff_EDI;
  tagRECT tStack_10;
  
  if (DAT_00c9befc == 0x10) {
    iVar1 = FUN_004cbd80(0x49);
    iVar1 = (-(uint)(iVar1 != 0) & 0xfffffff9) + 0x50;
  }
  else {
    if (DAT_00c9befc != 0x20) goto LAB_004ccddd;
    iVar1 = FUN_004cbd80(0x4b);
    if (iVar1 != 0) {
      unaff_ESI[6] = 0x4b;
      goto LAB_004ccddd;
    }
    iVar1 = FUN_004cbd80(0x4f);
    if (iVar1 != 0) {
      unaff_ESI[6] = 0x4f;
      goto LAB_004ccddd;
    }
    iVar1 = FUN_004cbd80(0x47);
    iVar1 = (-(uint)(iVar1 != 0) & 0xfffffffa) + 0x4d;
  }
  unaff_ESI[6] = iVar1;
LAB_004ccddd:
  *(undefined1 *)(unaff_ESI + 2) = 0;
  GetClientRect(DAT_00c97c1c,&tStack_10);
  if ((tStack_10.right == *(int *)(unaff_EDI + 0xc)) &&
     (tStack_10.bottom == *(int *)(unaff_EDI + 0x10))) {
    *unaff_ESI = DAT_00c97c2c;
  }
  else {
    (**(code **)(*DAT_00c97c28 + 0x14))(DAT_00c97c28);
    iVar1 = (**(code **)(*DAT_00c97c28 + 0x74))
                      (DAT_00c97c28,*(undefined4 *)(unaff_EDI + 0xc),
                       *(undefined4 *)(unaff_EDI + 0x10),unaff_ESI[6],DAT_00c9c050,DAT_00c9c054,0);
    if ((iVar1 == -0x7789fe84) || (iVar1 < 0)) {
      return 0;
    }
  }
  return 1;
}

