/*
 * Decompiled function
 * Entry address: 0x5d4940
 * Signature: undefined FUN_005d4940(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005d1270 @ 0x5d1270 | (global)
 * CALLEE: FUN_00550020 @ 0x550020 | (global)
 * CALLEE: FUN_005d2160 @ 0x5d2160 | (global)
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: int[2] | int[2
 * TYPE: undefined4 | undefined4
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xb7449c | DAT_00b7449c | read | type:— | value:../../data/globals/DAT_00b7449c/code.c | xrefs:../../data/globals/DAT_00b7449c/references.md
 */

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_005d4940(void)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iStack_40;
  undefined4 uStack_3c;
  int aiStack_38 [2];
  undefined1 auStack_30 [48];
  
  iVar4 = 0;
  iStack_40 = 0;
  uVar1 = DAT_00b7449c[2];
  uVar2 = 0;
  if (uVar1 != 0) {
    iVar5 = 0;
    do {
      if ((((*(byte *)(uVar2 + DAT_00b7449c[1]) & 0x80) == 0) && (*DAT_00b7449c + iVar5 != 0)) &&
         (*(char *)(*DAT_00b7449c + iVar5 + 0x13c) == '\x02')) {
        iStack_40 = iStack_40 + 1;
      }
      uVar2 = uVar2 + 1;
      iVar5 = iVar5 + 0x19c;
    } while (uVar2 < uVar1);
  }
  FUN_005d1270(&iStack_40,4);
  uVar2 = 0;
  piVar3 = DAT_00b7449c;
  if (uVar1 != 0) {
    do {
      if (((-1 < *(char *)(uVar2 + piVar3[1])) && (iVar5 = *piVar3 + iVar4, iVar5 != 0)) &&
         (*(char *)(iVar5 + 0x13c) == '\x02')) {
        uStack_3c = FUN_00550020(iVar5);
        aiStack_38[0] = (int)*(short *)(iVar5 + 0x22);
        FUN_005d1270(&uStack_3c,4);
        FUN_005d1270(aiStack_38,4);
        aiStack_38[1] = 0x30;
        FUN_005d2160(iVar5);
        FUN_005d1270(aiStack_38 + 1,4);
        FUN_005d1270(auStack_30,0x30);
        piVar3 = DAT_00b7449c;
      }
      uVar2 = uVar2 + 1;
      iVar4 = iVar4 + 0x19c;
    } while (uVar2 < uVar1);
  }
  return 1;
}

