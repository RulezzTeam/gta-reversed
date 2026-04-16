/*
 * Decompiled function
 * Entry address: 0x638ae0
 * Signature: undefined FUN_00638ae0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006fa840 @ 0x6fa840 | (global)
 * CALLEE: FUN_005ee190 @ 0x5ee190 | (global)
 * CALLEE: FUN_005ebe50 @ 0x5ebe50 | (global)
 * CALLEE: FUN_00681740 @ 0x681740 | (global)
 * CALLEE: FUN_006331f0 @ 0x6331f0 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: undefined * | undefined
 * TYPE: uint | uint
 */

void FUN_00638ae0(undefined4 param_1)

{
  int *piVar1;
  int *piVar2;
  undefined *puVar3;
  int iVar4;
  int iVar5;
  int in_ECX;
  uint uVar6;
  undefined4 uVar7;
  int iStack_8;
  
  piVar2 = (int *)FUN_006fa840(*(undefined4 *)(*(int *)(in_ECX + 0xc) + 4));
  if (0 < *piVar2) {
    iStack_8 = 0;
    do {
      uVar6 = *(int *)(in_ECX + 0x1c) + 4 + iStack_8 & 0x80000003;
      if ((int)uVar6 < 0) {
        uVar6 = (uVar6 - 1 | 0xfffffffc) + 1;
      }
      piVar1 = piVar2 + uVar6 * 9 + 1;
      if ((*piVar1 != -1) && (piVar1[4] != -1)) {
        puVar3 = &DAT_00c3ab00 + piVar1[4] * 0x40;
        uVar7 = 0;
        FUN_005ee190(puVar3,0);
        iVar4 = FUN_005ebe50(puVar3,uVar7);
        if ((iVar4 != 0) &&
           (((iVar5 = FUN_00681740(0xf6), iVar5 != 0 && (*(int *)(iVar5 + 0x10) == 0)) &&
            (*(int *)(in_ECX + 0x10) == 0)))) {
          *(uint *)(in_ECX + 0x1c) = uVar6;
          FUN_006331f0(iVar4,1,piVar1);
          FUN_006331f0(param_1,0,piVar1);
        }
      }
      iStack_8 = iStack_8 + 1;
    } while (iStack_8 < 4);
  }
  return;
}

