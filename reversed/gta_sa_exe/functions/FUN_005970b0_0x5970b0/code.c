/*
 * Decompiled function
 * Entry address: 0x5970b0
 * Signature: undefined FUN_005970b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00591700 @ 0x591700 | (global)
 * CALLEE: FUN_00591d20 @ 0x591d20 | (global)
 * CALLEE: FUN_00591220 @ 0x591220 | (global)
 * CALLEE: FUN_00596930 @ 0x596930 | (global)
 * CALLEE: FUN_005911e0 @ 0x5911e0 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_00592aa0 @ 0x592aa0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: int | int
 */

void FUN_005970b0(void)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int in_ECX;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  undefined4 uVar13;
  undefined1 auStack_8 [4];
  undefined1 auStack_4 [4];
  
  FUN_00591700(*(char *)(*(int *)(in_ECX + 0x14) + 5) + -1,0,2,1,7,0);
  iVar7 = *(byte *)(*(int *)(in_ECX + 0x14) + 2) - 2;
  iVar6 = 1;
  iVar5 = *(byte *)(*(int *)(in_ECX + 0x14) + 3) - 2;
  if (0 < iVar7) {
    do {
      FUN_00591700(iVar6,iVar5,1,1,3,0);
      FUN_00591700(iVar6,0,1,1,3,0);
      iVar6 = iVar6 + 1;
    } while (iVar6 <= iVar7);
  }
  iVar6 = 0;
  if (-1 < iVar5) {
    do {
      FUN_00591700(1,iVar6,1,1,3,0);
      FUN_00591700(iVar7,iVar6,1,1,3,0);
      iVar6 = iVar6 + 1;
    } while (iVar6 <= iVar5);
  }
  FUN_00591d20(1,1,0,0);
  FUN_00591d20(1,iVar5,0,0);
  FUN_00591d20(iVar7,1,0,0);
  FUN_00591d20(iVar7,iVar5,0,0);
  uVar1 = FUN_00591220(4,0,*(undefined1 *)(*(int *)(in_ECX + 0x14) + 0x1f));
  *(undefined1 *)(in_ECX + 0x791) = uVar1;
  FUN_00596930();
  uVar2 = FUN_005911e0(8,1,0xffffffff,*(undefined1 *)(*(int *)(in_ECX + 0x14) + 0x1f));
  uVar13 = 0;
  puVar12 = auStack_8;
  puVar11 = auStack_4;
  uVar10 = 0;
  uVar9 = 0;
  uVar8 = 0;
  uVar3 = FUN_00821b40(0,0,0,puVar11,puVar12,0);
  uVar4 = FUN_00821b40(uVar3);
  FUN_00592aa0(uVar2,uVar4,uVar3,uVar8,uVar9,uVar10,puVar11,puVar12,uVar13);
  return;
}

