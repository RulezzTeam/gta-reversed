/*
 * Decompiled function
 * Entry address: 0x7b1f01
 * Signature: undefined FUN_007b1f01(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007af123 @ 0x7af123 | (global)
 * CALLEE: FUN_007ae7bb @ 0x7ae7bb | (global)
 * TYPE: int * | int
 * TYPE: uint | uint
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_007b1f01(void)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int in_ECX;
  int *piVar9;
  uint uVar10;
  undefined1 auStack_1c [8];
  int iStack_14;
  uint uStack_10;
  undefined4 uStack_8;
  
  puVar2 = *(uint **)(in_ECX + 0x98);
  uVar10 = *puVar2 & 0xffffff;
  if ((*puVar2 & 0xff000000) == 0xf5000000) {
    uStack_8 = *(undefined4 *)(in_ECX + 0x94);
    FUN_007af123(uVar10 | 0x25000000,puVar2,auStack_1c,2);
    if (iStack_14 != 0) {
      uStack_10 = 0;
      if (uVar10 != 0) {
        piVar9 = *(int **)(iStack_14 + 0x10);
        piVar5 = (int *)(puVar2[2] + uVar10 * 8);
        do {
          if (*piVar5 != *piVar9) {
            return 1;
          }
          uStack_10 = uStack_10 + 1;
          piVar5 = piVar5 + 1;
          piVar9 = piVar9 + 1;
        } while (uStack_10 < uVar10);
      }
      uVar3 = puVar2[2];
      iVar4 = *(int *)(iStack_14 + 8);
      iVar1 = uVar10 * 4 + uVar3;
      iVar6 = uVar10 * 4 + iVar4;
      iVar7 = FUN_007ae7bb(uVar3,iVar1,iVar4,iVar6,iStack_14,puVar2,uStack_8);
      if ((((iVar7 != 0) &&
           (iVar7 = FUN_007ae7bb(iVar1,uVar3,iVar4,iVar6,iStack_14,puVar2,uStack_8), iVar7 != 0)) &&
          (iVar7 = FUN_007ae7bb(uVar3,iVar1,iVar6,iVar4,iStack_14,puVar2,uStack_8), iVar7 != 0)) &&
         (((iVar7 = FUN_007ae7bb(iVar1,uVar3,iVar6,iVar4,iStack_14,puVar2,uStack_8), iVar7 != 0 &&
           (iVar7 = FUN_007ae7bb(iVar4,iVar6,uVar3,iVar1,iStack_14,puVar2,uStack_8), iVar7 != 0)) &&
          ((iVar7 = FUN_007ae7bb(iVar6,iVar4,uVar3,iVar1,iStack_14,puVar2,uStack_8), iVar7 != 0 &&
           (iVar7 = FUN_007ae7bb(iVar4,iVar6,iVar1,uVar3,iStack_14,puVar2,uStack_8), iVar7 != 0)))))
         ) {
        uVar8 = FUN_007ae7bb(iVar6,iVar4,iVar1,uVar3,iStack_14,puVar2,uStack_8);
        return uVar8;
      }
      return 0;
    }
  }
  return 1;
}

