/*
 * Decompiled function
 * Entry address: 0x5d4b40
 * Signature: undefined FUN_005d4b40(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005d1270 @ 0x5d1270 | (global)
 * CALLEE: FUN_0054ff60 @ 0x54ff60 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int * | int
 * TYPE: uint | uint
 * TYPE: undefined4 | undefined4
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xb74490 | DAT_00b74490 | read | type:— | value:../../data/globals/DAT_00b74490/code.c | xrefs:../../data/globals/DAT_00b74490/references.md
 */

undefined4 FUN_005d4b40(void)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iStack_10;
  undefined4 uStack_c;
  int iStack_8;
  int iStack_4;
  
  iVar5 = 0;
  iStack_10 = 0;
  uVar1 = DAT_00b74490[2];
  uVar4 = 0;
  if (uVar1 != 0) {
    iVar6 = 0;
    do {
      if (((((*(byte *)(uVar4 + DAT_00b74490[1]) & 0x80) == 0) &&
           (iVar2 = *DAT_00b74490 + iVar6, iVar2 != 0)) && ((*(uint *)(iVar2 + 0x46c) & 0x100) == 0)
          ) && (*(int *)(iVar2 + 0x598) == 0)) {
        iStack_10 = iStack_10 + 1;
      }
      uVar4 = uVar4 + 1;
      iVar6 = iVar6 + 0x7c4;
    } while (uVar4 < uVar1);
  }
  FUN_005d1270(&iStack_10,4);
  uVar4 = 0;
  piVar3 = DAT_00b74490;
  if (uVar1 != 0) {
    do {
      if (((-1 < *(char *)(uVar4 + piVar3[1])) &&
          (piVar7 = (int *)(*piVar3 + iVar5), piVar7 != (int *)0x0)) &&
         (((piVar7[0x11b] & 0x100U) == 0 && (piVar7[0x166] == 0)))) {
        uStack_c = FUN_0054ff60(piVar7);
        iStack_8 = (int)*(short *)((int)piVar7 + 0x22);
        iStack_4 = piVar7[0x166];
        FUN_005d1270(&uStack_c,4);
        FUN_005d1270(&iStack_8,4);
        FUN_005d1270(&iStack_4,4);
        (**(code **)(*piVar7 + 0x60))();
        piVar3 = DAT_00b74490;
      }
      uVar4 = uVar4 + 1;
      iVar5 = iVar5 + 0x7c4;
    } while (uVar4 < uVar1);
  }
  return 1;
}

